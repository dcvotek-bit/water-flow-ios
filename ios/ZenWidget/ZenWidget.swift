// Zen Bahçe ana ekran ve kilit ekranı widget'ı: günün bulmacası bekliyor mu, seri kaç gün.
// Veri oyundan paylaşılan anahtar zinciriyle gelir (ZenWidgetBridge.swift). Ağ kullanılmaz.
import WidgetKit
import SwiftUI
import Security

struct ZenState {
    var day = ""
    var streak = 0
    var english = !(Locale.preferredLanguages.first ?? "en").hasPrefix("tr")

    static func load() -> ZenState {
        var s = ZenState()
        let q: [String: Any] = [kSecClass as String: kSecClassGenericPassword, kSecAttrService as String: "zen.widget",
                                kSecAttrAccount as String: "state", kSecReturnData as String: true, kSecMatchLimit as String: kSecMatchLimitOne]
        var out: CFTypeRef?
        guard SecItemCopyMatching(q as CFDictionary, &out) == errSecSuccess, let d = out as? Data,
              let p = String(data: d, encoding: .utf8)?.components(separatedBy: "|"), p.count == 3 else { return s }
        s.day = p[0]; s.streak = Int(p[1]) ?? 0; s.english = p[2] == "1"
        return s
    }
}

struct ZenEntry: TimelineEntry {
    let date: Date
    let state: ZenState

    private static let calendar = Calendar(identifier: .gregorian)
    private static func key(_ d: Date) -> String {
        let c = calendar.dateComponents([.year, .month, .day], from: d)
        return String(format: "%04d-%02d-%02d", c.year ?? 0, c.month ?? 0, c.day ?? 0)
    }
    var done: Bool { state.day == ZenEntry.key(date) }
    /// Bugün ya da dün çözülmediyse seri bitmiştir.
    var streak: Int {
        let yesterday = ZenEntry.calendar.date(byAdding: .day, value: -1, to: date) ?? date
        return done || state.day == ZenEntry.key(yesterday) ? state.streak : 0
    }
    var month: Int { ZenEntry.calendar.component(.month, from: date) }

    func t(_ tr: String, _ en: String) -> String { state.english ? en : tr }
    var title: String { done ? t("Bugün çözüldü", "Solved today") : t("Günün bulmacası", "Daily puzzle") }
    var line: String {
        if done { return t("Yarın yenisi geliyor", "New one tomorrow") }
        return streak > 0 ? t("Serini sürdür", "Keep your streak") : t("Çiçeğin su bekliyor", "Your flower is thirsty")
    }
    var streakText: String { t("\(streak) gün", streak == 1 ? "1 day" : "\(streak) days") }
}

struct ZenProvider: TimelineProvider {
    func placeholder(in context: Context) -> ZenEntry { ZenEntry(date: Date(), state: ZenState()) }
    func getSnapshot(in context: Context, completion: @escaping (ZenEntry) -> Void) { completion(ZenEntry(date: Date(), state: ZenState.load())) }
    func getTimeline(in context: Context, completion: @escaping (Timeline<ZenEntry>) -> Void) {
        let s = ZenState.load(), now = Date(), cal = Calendar(identifier: .gregorian)
        var entries = [ZenEntry(date: now, state: s)]
        for i in 1...3 {   // gece yarısı kendiliğinden "yeni bulmaca"ya döner
            if let d = cal.date(byAdding: .day, value: i, to: cal.startOfDay(for: now)) { entries.append(ZenEntry(date: d, state: s)) }
        }
        completion(Timeline(entries: entries, policy: .atEnd))
    }
}

private func art(_ name: String, _ ext: String) -> UIImage {
    Bundle.main.path(forResource: name, ofType: ext).flatMap { UIImage(contentsOfFile: $0) } ?? UIImage()
}

private struct Flower: View {
    let entry: ZenEntry
    var body: some View {
        Image(uiImage: art("zen_flower_\(entry.month)", "png")).resizable().scaledToFit()
            .saturation(entry.done ? 1 : 0.35).opacity(entry.done ? 1 : 0.85)
            .overlay(alignment: .bottomTrailing) {
                Image(systemName: entry.done ? "checkmark.circle.fill" : "drop.fill")
                    .font(.system(size: 20, weight: .bold)).foregroundStyle(.white, entry.done ? .green : .blue)
                    .shadow(color: .black.opacity(0.35), radius: 2)
            }
    }
}

struct ZenView: View {
    @Environment(\.widgetFamily) private var family
    let entry: ZenEntry
    private let ink = Color(red: 0.20, green: 0.25, blue: 0.18)

    private var streak: some View {
        Label(entry.streakText, systemImage: "flame.fill").font(.system(size: 14, weight: .bold, design: .rounded))
            .foregroundStyle(.white).padding(.horizontal, 9).padding(.vertical, 4)
            .background(Capsule().fill(Color(red: 0.95, green: 0.50, blue: 0.16)))
    }
    private func words(_ center: Bool) -> some View {
        VStack(alignment: center ? .center : .leading, spacing: 2) {
            Text(entry.title).font(.system(size: center ? 15 : 19, weight: .heavy, design: .rounded))
            Text(entry.line).font(.system(size: center ? 12 : 14, weight: .semibold, design: .rounded)).opacity(0.8)
        }
        .foregroundStyle(ink).lineLimit(1).minimumScaleFactor(0.7)
        .padding(.horizontal, 10).padding(.vertical, 6)
        .background(RoundedRectangle(cornerRadius: 12, style: .continuous).fill(.white.opacity(0.88)))
    }

    var body: some View {
        content
            .widgetURL(URL(string: "zengarden://daily"))
            .containerBackground(for: .widget) {
                if family == .systemSmall || family == .systemMedium {
                    Image(uiImage: art("zen_bg_\(entry.month)", "jpg")).resizable().scaledToFill()
                }
            }
    }

    @ViewBuilder private var content: some View {
        switch family {
        case .systemMedium:
            HStack(spacing: 14) {
                Flower(entry: entry).frame(maxWidth: 110, maxHeight: 110)
                VStack(alignment: .leading, spacing: 8) {
                    words(false)
                    if entry.streak > 0 { streak }
                }
                Spacer(minLength: 0)
            }.padding(14)
        case .accessoryCircular:
            Gauge(value: entry.done ? 1 : 0) { Image(systemName: entry.done ? "checkmark" : "drop.fill") } currentValueLabel: { Text("\(entry.streak)") }
                .gaugeStyle(.accessoryCircular)
        case .accessoryRectangular:
            VStack(alignment: .leading, spacing: 1) {
                Label(entry.title, systemImage: entry.done ? "checkmark.circle.fill" : "drop.fill").font(.headline).widgetAccentable()
                Text(entry.line)
                if entry.streak > 0 { Label(entry.streakText, systemImage: "flame.fill") }
            }.frame(maxWidth: .infinity, alignment: .leading).lineLimit(1).minimumScaleFactor(0.7)
        case .accessoryInline:
            Label(entry.title, systemImage: entry.done ? "checkmark.circle.fill" : "drop.fill")
        default:
            VStack(spacing: 5) {
                HStack { Spacer(minLength: 0); if entry.streak > 0 { streak } }.frame(height: 24)
                Flower(entry: entry)
                words(true)
            }.padding(10)
        }
    }
}

@main
struct ZenWidget: Widget {
    var body: some WidgetConfiguration {
        StaticConfiguration(kind: "ZenDaily", provider: ZenProvider()) { ZenView(entry: $0) }
            .configurationDisplayName(Text(verbatim: ZenState().english ? "Daily Puzzle" : "Günün Bulmacası"))
            .description(Text(verbatim: ZenState().english ? "Today's puzzle and your streak." : "Günün bulmacası ve serin."))
            .supportedFamilies([.systemSmall, .systemMedium, .accessoryCircular, .accessoryRectangular, .accessoryInline])
            .contentMarginsDisabled()
    }
}
