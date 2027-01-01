// Oyun → widget: günün bulmacası ve seri, uygulama ile widget'ın ortak anahtar zincirine yazılır (App Group gerekmez).
// C#: HomeWidget.cs. Okuyan: NativeiOS/ZenWidget/ZenWidget.swift.
import Foundation
import Security
import WidgetKit

@_cdecl("ZenWidget_Update")
public func ZenWidget_Update(_ day: UnsafePointer<CChar>?, _ streak: Int32, _ english: Int32) {
    let value = "\(day.map { String(cString: $0) } ?? "")|\(streak)|\(english)"
    let q: [String: Any] = [kSecClass as String: kSecClassGenericPassword, kSecAttrService as String: "zen.widget", kSecAttrAccount as String: "state"]
    let data: [String: Any] = [kSecValueData as String: Data(value.utf8), kSecAttrAccessible as String: kSecAttrAccessibleAfterFirstUnlock]
    if SecItemUpdate(q as CFDictionary, data as CFDictionary) == errSecItemNotFound {
        SecItemAdd(q.merging(data) { $1 } as CFDictionary, nil)
    }
    if #available(iOS 14.0, *) { WidgetCenter.shared.reloadAllTimelines() }
}
