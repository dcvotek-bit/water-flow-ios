#include "pch-cpp.hpp"





template <typename T1>
struct VirtualActionInvoker1Invoker;
template <typename T1>
struct VirtualActionInvoker1Invoker<T1*>
{
	static inline void Invoke (Il2CppMethodSlot slot, RuntimeObject* obj, T1* p1)
	{
		const VirtualInvokeData& invokeData = il2cpp_codegen_get_virtual_invoke_data(slot, obj);
		void* params[1] = { p1 };
		invokeData.method->invoker_method(il2cpp_codegen_get_method_pointer(invokeData.method), invokeData.method, obj, params, params[0]);
	}
};
template <typename T1, typename T2>
struct VirtualActionInvoker2Invoker;
template <typename T1, typename T2>
struct VirtualActionInvoker2Invoker<T1*, T2*>
{
	static inline void Invoke (Il2CppMethodSlot slot, RuntimeObject* obj, T1* p1, T2* p2)
	{
		const VirtualInvokeData& invokeData = il2cpp_codegen_get_virtual_invoke_data(slot, obj);
		void* params[2] = { p1, p2 };
		invokeData.method->invoker_method(il2cpp_codegen_get_method_pointer(invokeData.method), invokeData.method, obj, params, params[1]);
	}
};
template <typename R>
struct VirtualFuncInvoker0
{
	typedef R (*Func)(void*,const RuntimeMethod*);

	static inline R Invoke (Il2CppMethodSlot slot, RuntimeObject* obj)
	{
		const VirtualInvokeData& invokeData = il2cpp_codegen_get_virtual_invoke_data(slot, obj);
		return ((Func)invokeData.methodPtr)(obj,invokeData.method);
	}
};
struct GenericInterfaceActionInvoker0
{
	typedef void (*Action)(void*,const RuntimeMethod*);

	static inline void Invoke (const RuntimeMethod* method, RuntimeObject* obj)
	{
		VirtualInvokeData invokeData;
		il2cpp_codegen_get_generic_interface_invoke_data(method, obj, &invokeData);
		((Action)invokeData.methodPtr)(obj,invokeData.method);
	}
};
template <typename T1, typename T2>
struct GenericInterfaceActionInvoker2
{
	typedef void (*Action)(void*,T1,T2,const RuntimeMethod*);

	static inline void Invoke (const RuntimeMethod* method, RuntimeObject* obj, T1 p1, T2 p2)
	{
		VirtualInvokeData invokeData;
		il2cpp_codegen_get_generic_interface_invoke_data(method, obj, &invokeData);
		((Action)invokeData.methodPtr)(obj,p1,p2,invokeData.method);
	}
};

struct Dictionary_2_t29FB78C9E5DF443E2A5880E4E9B7C86E516670E0;
struct IEnumerable_1_t5C44357F6823EA78E35F0F1BD4086AA0F3408934;
struct IEnumerable_1_tD812E1F441800A1F228EE78FB23A163292743F77;
struct IEnumerable_1_t56F12DA073DC04074E2A46656A20FE93606A260A;
struct IEnumerable_1_t68A117418470FEA5734F898D270C8264EA574798;
struct IEnumerable_1_tBD3F12B09972411E244B42CF2923A0BE0E978510;
struct IEnumerable_1_t9404873DC921EEB676731F0C1B55FF8819DF978D;
struct IEnumerable_1_t62085359AD21A62A23483D64F1DF420E496F4248;
struct IEnumerable_1_tA593E9B83EB0AE7A8AAEBFA360C3F4F94B980E3A;
struct IEnumerable_1_t1BDC4B47607BC048ED9F212A014FF51363F65E49;
struct IEnumerable_1_t0BC806F01E8C7E892C1E30AEE6CB4680536915DC;
struct IEnumerable_1_t3D7AB9A32C3C29690A4B2E05FC9303474BF81915;
struct IEnumerable_1_t590A5DAAA70B298697E188449DB6FE0D2CB771C9;
struct IEnumerable_1_t11E60CF40F13705906522A656438E54AB7F148F1;
struct IEnumerable_1_tD4A8466FF6C5498F5BAC9F4811DD1A2272FB168E;
struct IEnumerable_1_tF763FD1ACFE451EE914D3E4F9F6DE034A55A07DF;
struct IEnumerable_1_tDFF411E615765C947FC4538AF1353EBA2BC37D64;
struct IEnumerable_1_tB9789C0B106F8E2B497676D6778CAEFBAC9ABAE0;
struct IEnumerable_1_tA8FBA2C3307EF835728C76A979133FB532CFA5D8;
struct IEnumerable_1_t3FBAC64903E66EB5BE89F91C4B47B6F40922DFF3;
struct IEnumerable_1_t411A4F1A12F029545620A0E7523BA2C8CE2E7518;
struct IEnumerable_1_t15BF0E03F9FD402128E36E7AB4676B5E13204BF8;
struct IEnumerable_1_t4DB1517E87F784FED872EF0F15F360829CE0FF50;
struct IEnumerable_1_tE52D58A5E417E17BAF4E08329A4E3410AA0DB0C7;
struct IEnumerable_1_t7F5142FC65DC3AD9C5645A3A0E4380E7E75E1AC4;
struct IEnumerable_1_tAF5C5631BEA6192743A2583A64C117312EBB9D01;
struct IEnumerable_1_t7A279889898F9346462C50E40CD274F4BED7D141;
struct IEnumerable_1_tBC1041F6708F98C39C3E3B4FFE79654629DA8CC4;
struct IEnumerable_1_t17A88566514BADB6668E0B66DDC0A64977636EF2;
struct IEnumerable_1_tF5BAE34F311180FDB8BBE1B8FA55C1F38E5A1EF1;
struct IEnumerable_1_t147995B260A6F602168C8379554FAB09EF658CFF;
struct IEnumerable_1_t5CBFE0353CCBAE1783ED8FB92AC8B46BB3EE1C6C;
struct IEnumerable_1_t656FE846963D4B6CC038D80144F2FE53A522AA8A;
struct IEnumerable_1_tD317BB472ED43945C16BD7A3631FA41417E37877;
struct IEnumerable_1_t96666EEA357352CBF21679D9845DE259F1D3F276;
struct IEnumerable_1_t1DA01AAAAA9D47222D147A0BAA4830D25F8DA3B8;
struct IEnumerable_1_tDA3DB14A8C53E0EFBEA9554E60CD303E733E672C;
struct IIndexedCollectionPropertyBagEnumerator_1_t218933170637CF5A1E8CB4453FFBF1668C543F16;
struct IIndexedCollectionPropertyBagEnumerator_1_t6B0CBDF76B7A74D14E91F0E734F3EC671A18EA12;
struct IIndexedCollectionPropertyBagEnumerator_1_t567D33BCD71C0C8FA81086D4821844FC9E402D9D;
struct IIndexedCollectionPropertyBagEnumerator_1_t1A21FD9D5276E9FC4EFC4A70A01EA81AD44289F0;
struct IIndexedCollectionPropertyBagEnumerator_1_t5C72E58DF92A663BCED9DE92DF26F4381474050C;
struct IIndexedCollectionPropertyBagEnumerator_1_t3E29646A8184273DF78B1A0C4213B9DF2EE91BF4;
struct IIndexedCollectionPropertyBagEnumerator_1_t5BA2C035C907564DC74E2173695C6D72DA907A3C;
struct IIndexedCollectionPropertyBagEnumerator_1_tAFECB68A82939BB1809693E415EE7CA0E0C60436;
struct IIndexedCollectionPropertyBagEnumerator_1_tFAF151A14CA8715BF77222CEE8ACD1EC4D762F0C;
struct IIndexedCollectionPropertyBagEnumerator_1_t28593DC39E62B87F597EFB7182910C7BF8437693;
struct IIndexedCollectionPropertyBagEnumerator_1_t89A8C68C0D7916947528C30A534F9E5DECF747C8;
struct IIndexedCollectionPropertyBagEnumerator_1_t30317BD6EBFDADCB2B326A5AD13588207AB0F387;
struct IIndexedCollectionPropertyBagEnumerator_1_tC9A9167FC818EC3F0499699972FA86E87C9AD901;
struct IIndexedCollectionPropertyBagEnumerator_1_t572FB962EA7457D33C86485B9644A1E32D22E259;
struct IIndexedCollectionPropertyBagEnumerator_1_t411A34B86C2D5BF40153830323247F575442A073;
struct IIndexedCollectionPropertyBagEnumerator_1_t92F543C1696612986C544085D22C4B0208D15487;
struct IIndexedCollectionPropertyBagEnumerator_1_tEC561AB31123608F8E675C1B6D898B4651DC8115;
struct IIndexedCollectionPropertyBagEnumerator_1_t936278DFE1E98E343153AE54FC6AFE4C79A99AB9;
struct IIndexedCollectionPropertyBagEnumerator_1_t4A1DF8459518A3369B7ECD31A7B1DAAAB65EC5F1;
struct IIndexedCollectionPropertyBagEnumerator_1_t84565C039104AB33BE63A7CD86911594CD351C53;
struct IIndexedCollectionPropertyBagEnumerator_1_tE20A1D5EA422E4561AFD744B66AFC96D0EFE55B9;
struct IIndexedCollectionPropertyBagEnumerator_1_t437AAF946A7D93B3A8D6EE4C0D5DA2B7341CAEE8;
struct IIndexedCollectionPropertyBagEnumerator_1_t98A743CF707AB69CD40794688A83824BC3EE8353;
struct IIndexedCollectionPropertyBagEnumerator_1_t742109DEEC8358919DBC0D30D11FF19068DE72C2;
struct IIndexedCollectionPropertyBagEnumerator_1_t4BB1651EFFB7C42AF26EE5C73A932708DCF0217A;
struct IIndexedCollectionPropertyBagEnumerator_1_t102ADA9AB9FC7EA8156686E1CF59FEA28A87ED5F;
struct IIndexedCollectionPropertyBagEnumerator_1_t4B291257C3682D2A9F97DB0B1EB11B8E9CCCE8C6;
struct IIndexedCollectionPropertyBagEnumerator_1_t4731F3488D45DFA7B6E94597BDBE10D84AE63F73;
struct IIndexedCollectionPropertyBagEnumerator_1_tA0A96BAD0359A2F490E0AC2751C8652021892855;
struct IIndexedCollectionPropertyBagEnumerator_1_t976048BA6FAE771EF0F301492618F73B59720E6B;
struct IIndexedCollectionPropertyBagEnumerator_1_t42AB75598FCF693E3A217989F50E078041AB72C4;
struct IIndexedCollectionPropertyBagEnumerator_1_tEA891559AAADCB6DD424A02C66949B673B12F1B2;
struct IIndexedCollectionPropertyBagEnumerator_1_tA9BA29298F9D294372C22CB4C34EC7DF2B852F62;
struct IIndexedCollectionPropertyBagEnumerator_1_t80A98294BDB53B596F27C19296A28835329641AB;
struct IIndexedCollectionPropertyBagEnumerator_1_t9EA5494157AB8C82DC1EB8DBFB5D9ED370E6DCD1;
struct IIndexedCollectionPropertyBagEnumerator_1_t10A3FE79120150E0A39D2649E6366925E3E7977A;
struct IPropertyBag_1_t36BB94A0E64BDC3C7B44E3C33CD0562C77748D3F;
struct LessOrEqual_t9223CA4F63316B0C8CB7E7A818C3ACFC23195A8E;
struct List_1_t90FE00BB2B99D64D0FC5C3B71BF96BC3FFA23AF9;
struct List_1_t4B846D5AA2F21AD00EE16A815E0984EC65E357A5;
struct List_1_t90F3642AD1F9EB0EFD8C9CA962DA5BF608F75F01;
struct List_1_t06B1FE7600ED836E578C78E5167054E37028525F;
struct List_1_t131FCECCFE1CD1D02B7AEC29B28DEF31A3C85E13;
struct List_1_t4C381CC647F49373C4F525438F2ABBFA0C7C974F;
struct List_1_tEBBDAF47FCA5A1F94556535B533E718EF9672648;
struct List_1_tF49B179896A4E1F2B9AC67D99A18AE1937845AD8;
struct List_1_tCB830066AAC18E2D651BC9D6ACAA8763104BBD98;
struct List_1_t7D5EC63DFD03F27D82C73958671405E61EA85588;
struct List_1_tAA5BA1E624C0AA64809E397FAD095D30E38ED9D2;
struct List_1_t6DBAD9773D9372D659705ECE8F212F847D51DFBB;
struct List_1_tF044FCD73D244FF3FD22E08722D474CDE4D9CCFB;
struct List_1_t78EE2331731AEB66BC5F6911A09A26B7DC3B62BE;
struct List_1_t10B3685FF81BA72F6ADBE42F1AD87EFC3B57B4DF;
struct List_1_tE7833B8A8C7064F63125A68BBBCD16BD6EDAC80C;
struct List_1_tBB3040BB018F726BD5902FB124AEF9A9C1E9C1E6;
struct List_1_t4BBF7F2FFBA9953971270602E8BF41D65435772C;
struct List_1_t26EDFDC65FC81ACEE3BA05F16DFA9AF45A4A6E86;
struct List_1_tE65321AC4E8340865C87D1A89C7684CE0472A719;
struct List_1_t5BB00C46234994C8A58EEA970C38EF75F5CDFDF1;
struct List_1_t9235DC2B0C2984F96D69F4ECB31625F38ECC14D4;
struct List_1_tA590050C2F7913C61B064A640E9BF955A995612E;
struct List_1_tDD494D344F11DD6D6E47FB6794635C7CBD737022;
struct List_1_tF3064CB6487998058BB680B32D26638CBBD66A77;
struct List_1_t42439BC4D933D6DE2219753ECC4A674696A9B788;
struct List_1_t8973E7D95DDAF81785EFAC31612A98CE078EB91B;
struct List_1_t179A764797A939748E0A3B687BA4A0E09E3335D9;
struct List_1_tA277DF6E372990202E6992461F8737D089DD59DE;
struct List_1_tADD613F1D77B178332AF7D0FDF7DACD28A0A3D6A;
struct List_1_t23F5BBB2E1FF48A820F3975845CFF724F3DEF09C;
struct List_1_t0B1CD5EC523AD51049E5BCEF30AF7ADB8A09DE27;
struct List_1_t95955E49E2CAA2956C04ABE04FA8D76DB746DB08;
struct List_1_t1807B2458B78A0EA22F7DF151C7DC8681DE1C2DB;
struct List_1_tB3875941EB9C31B6A1EE0576F969C79D850E686B;
struct List_1_t8C03D59AE9CBDEDECDE563570171B47DCB063CF4;
struct List_1_tE7FB077B3CEA6371A27F72CC60962491AB71490B;
struct List_1_tBD2E4781BB0BD1FCD30E6D3586CA13AFD0ABE6F7;
struct List_1_tD6F1685FEE5A196B3002ACC649A1DF5C65162268;
struct List_1_t437B6C3879E969156A381BDC3C459CF809D39DDF;
struct PriorityHeap_1_t479A82584B269C1AFAD7E2AF32318A4695961104;
struct PriorityQueue_1_t9BB8C48DA8C00FA702EFB4995BC789C4EC77D2C4;
struct PropertyBag_1_t74F4963AD6B656900B7CACFC37AC3CDDDF818409;
struct StackItem_tB773502C928ACDEED4C44A56AEFCCC6136843A6A;
struct Stack_1_t8C458D9E51035EBC322F988588DD27207004BF20;
struct Stack_1_tF3E5E7101E929741300A1CF7C159A6ED9B61621A;
struct HandleElemU5BU5D_t9E0F6133D78508916DDBD33EA3F0496B767ED3C9;
struct StackItemU5BU5D_t0E4DBF90E9CB89D0D5E2296D5E99067F4A4DC82F;
struct CharU5BU5D_t799905CF001DD5F13F7DBB310181FC4D8B7D0AAB;
struct DelegateU5BU5D_tC5AB7E8F745616680F337909D3A8E6C722CDF771;
struct Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C;
struct IntPtrU5BU5D_tFD177F8C806A6921AD7150264CCC62FA00CAD832;
struct StackTraceU5BU5D_t32FBCB20930EAF5BAE3F450FF75228E5450DA0DF;
struct TypeU5BU5D_t97234E1129B564EB38B8D85CAC2AD8B5B9522FFB;
struct __CanonU5BU5D_tFF96AE6C231BB36A6CEE54CEEB72ED8E90201979;
struct __Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC;
struct ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263;
struct ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129;
struct AsyncCallback_t7FEF460CBDCFB9C5FA2EF776984778B9A4145F4C;
struct Binder_t91BFCE95A7057FADF4D8A1A342AFE52872246235;
struct DelegateData_t9B286B493293CD2D23A5B2B5EF0E5B1324C2B77E;
struct IAsyncResult_t7B9B5A0ECB35DCEC31B8A8122C37D687369253B5;
struct IDictionary_t6D03155AF1FA9083817AA5B6AD7DEEACC26AB220;
struct IPropertyBagVisitor_tE8B9B7E14DBF946E6E65BD0ECC8679268715BF5A;
struct ITypeVisitor_tCB238D641EEE5D928DA9FEF70EDB7C2C13ED1599;
struct InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB;
struct MemberFilter_tF644F1AE82F611B677CE1964D5A3277DDA21D553;
struct MethodInfo_t;
struct RenderTexture_tBA90C4C3AD9EECCFDDCC632D97C29FAB80D60D27;
struct SafeSerializationManager_tCBB85B95DFD1634237140CD892E82D06ECB3F5E6;
struct Sprite_tAFF74BC83CD68037494CB0B4F28CBDF8971CAB99;
struct String_t;
struct Texture2D_tE6505BC111DD8A424A9DBE8E05D7D09E11FFFCF4;
struct Type_t;
struct VectorImage_t7BD8CE948377FFE95FCA0C48014ACDFC13B8F8FC;
struct Void_t4861ACF8F4594C3437BB48B6E56783494B843915;

IL2CPP_EXTERN_C RuntimeClass* ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* PropertyBagStore_tF76E67D0FF5460D8B59B033B6EB4E2A2E446024C_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Type_t_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C String_t* _stringLiteral0074C49CE7D7ED9232C28459AA9DB19B1D06C223;
IL2CPP_EXTERN_C String_t* _stringLiteral146E57E580085C49FA4D7B226DB5FF8C1F7C5518;
IL2CPP_EXTERN_C String_t* _stringLiteralBFD0F59F9F38A92660652CA5BE172EFCA8501E47;
IL2CPP_EXTERN_C String_t* _stringLiteralC23725EE1ACD9996F8909AD0C76D39D2B4CB3ACA;
struct Delegate_t_marshaled_com;
struct Delegate_t_marshaled_pinvoke;
struct Exception_t_marshaled_com;
struct Exception_t_marshaled_pinvoke;

struct Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C;
struct __CanonU5BU5D_tFF96AE6C231BB36A6CEE54CEEB72ED8E90201979;

IL2CPP_EXTERN_C_BEGIN
IL2CPP_EXTERN_C_END

#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
struct PriorityHeap_1_t479A82584B269C1AFAD7E2AF32318A4695961104  : public RuntimeObject
{
	LessOrEqual_t9223CA4F63316B0C8CB7E7A818C3ACFC23195A8E* ____leq;
	Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* ____nodes;
	HandleElemU5BU5D_t9E0F6133D78508916DDBD33EA3F0496B767ED3C9* ____handles;
	int32_t ____size;
	int32_t ____max;
	int32_t ____freeList;
	bool ____initialized;
};
struct PriorityQueue_1_t9BB8C48DA8C00FA702EFB4995BC789C4EC77D2C4  : public RuntimeObject
{
	LessOrEqual_t9223CA4F63316B0C8CB7E7A818C3ACFC23195A8E* ____leq;
	PriorityHeap_1_t479A82584B269C1AFAD7E2AF32318A4695961104* ____heap;
	__CanonU5BU5D_tFF96AE6C231BB36A6CEE54CEEB72ED8E90201979* ____keys;
	Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* ____order;
	int32_t ____size;
	int32_t ____max;
	bool ____initialized;
};
struct StackItem_tB773502C928ACDEED4C44A56AEFCCC6136843A6A  : public RuntimeObject
{
	int32_t ___p;
	int32_t ___r;
};
struct Stack_1_t8C458D9E51035EBC322F988588DD27207004BF20  : public RuntimeObject
{
	StackItemU5BU5D_t0E4DBF90E9CB89D0D5E2296D5E99067F4A4DC82F* ____array;
	int32_t ____size;
	int32_t ____version;
	RuntimeObject* ____syncRoot;
};
struct Stack_1_tF3E5E7101E929741300A1CF7C159A6ED9B61621A  : public RuntimeObject
{
	__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* ____array;
	int32_t ____size;
	int32_t ____version;
	RuntimeObject* ____syncRoot;
};
struct MemberInfo_t  : public RuntimeObject
{
};
struct String_t  : public RuntimeObject
{
	int32_t ____stringLength;
	Il2CppChar ____firstChar;
};
struct ValueType_t6D9B272BD21782F0A9A14F2E41F85A50E97A986F  : public RuntimeObject
{
};
struct ValueType_t6D9B272BD21782F0A9A14F2E41F85A50E97A986F_marshaled_pinvoke
{
};
struct ValueType_t6D9B272BD21782F0A9A14F2E41F85A50E97A986F_marshaled_com
{
};
struct AutoScope_tC7219C223F5B6227F8A7551EB90151A435FCE5FB 
{
	union
	{
		struct
		{
		};
		uint8_t AutoScope_tCA6F1E1B6B13B79779640F123E2716AC2422755A__padding[1];
	};
};
struct AutoScope_tD73850F963D47CA96D0D3B643C720BDF69DCE43A 
{
	union
	{
		struct
		{
		};
		uint8_t AutoScope_t8B0F812B587290D8B3F9100D929CFF31FB60F1CD__padding[1];
	};
};
struct AutoScope_t629C3F6C246FA69A48E1863056FB2D55711FD126 
{
	union
	{
		struct
		{
		};
		uint8_t AutoScope_t72729415BDF30E25C11C6935A21D8737322BA4AD__padding[1];
	};
};
typedef Il2CppFullySharedGenericStruct IndexedCollectionPropertyBagEnumerable_1_t2B3DE6D978823100869CD2618FBDF5807E3B997E;
typedef Il2CppFullySharedGenericStruct KeyValuePair_2_t28EF90BF7804CE5D7F99A364266351E7DC652669;
struct ProfilerCounterValue_1_tBDDA3FED817E45C8F5AEAFCA9A6AC487DEBF29B7 
{
	union
	{
		struct
		{
		};
		uint8_t ProfilerCounterValue_1_tBB35A6A34F978A9543846AE7275745F3C588928A__padding[1];
	};
};
struct ProfilerCounterValue_1_t83A85DB82AFFCFD2CF3AEF7012D7794FEDC031D7 
{
	union
	{
		struct
		{
		};
		uint8_t ProfilerCounterValue_1_tBB35A6A34F978A9543846AE7275745F3C588928A__padding[1];
	};
};
struct ProfilerCounter_1_t0E7F171E488DA91FBC871E5A5C2492269E86B579 
{
};
struct ProfilerMarker_1_tCA89FA9FA48F67E4AC54BF3BFD09F0A62F5D54E4 
{
	union
	{
		struct
		{
		};
		uint8_t ProfilerMarker_1_tF414A56896C1119D6BAFC0F14ECFC50FB5A64947__padding[1];
	};
};
struct ProfilerMarker_2_tBDA2EAB383E153521662F12E4F56AEA21DF3B5F4 
{
	union
	{
		struct
		{
		};
		uint8_t ProfilerMarker_2_t718BA82D91C8A31732199E78C3803AADD64A2BF8__padding[1];
	};
};
struct ProfilerMarker_3_t434A9A9C27DC5A2259825239C015D71DB1EA35AF 
{
	union
	{
		struct
		{
		};
		uint8_t ProfilerMarker_3_t72891BD96FDC28A461BE53182AACDFBAF43AE525__padding[1];
	};
};
struct Background_t3C720DED4FAF016332D29FB86C9BE8D5D0D8F0C8 
{
	Texture2D_tE6505BC111DD8A424A9DBE8E05D7D09E11FFFCF4* ___m_Texture;
	Sprite_tAFF74BC83CD68037494CB0B4F28CBDF8971CAB99* ___m_Sprite;
	RenderTexture_tBA90C4C3AD9EECCFDDCC632D97C29FAB80D60D27* ___m_RenderTexture;
	VectorImage_t7BD8CE948377FFE95FCA0C48014ACDFC13B8F8FC* ___m_VectorImage;
};
struct Background_t3C720DED4FAF016332D29FB86C9BE8D5D0D8F0C8_marshaled_pinvoke
{
	Texture2D_tE6505BC111DD8A424A9DBE8E05D7D09E11FFFCF4* ___m_Texture;
	Sprite_tAFF74BC83CD68037494CB0B4F28CBDF8971CAB99* ___m_Sprite;
	RenderTexture_tBA90C4C3AD9EECCFDDCC632D97C29FAB80D60D27* ___m_RenderTexture;
	VectorImage_t7BD8CE948377FFE95FCA0C48014ACDFC13B8F8FC* ___m_VectorImage;
};
struct Background_t3C720DED4FAF016332D29FB86C9BE8D5D0D8F0C8_marshaled_com
{
	Texture2D_tE6505BC111DD8A424A9DBE8E05D7D09E11FFFCF4* ___m_Texture;
	Sprite_tAFF74BC83CD68037494CB0B4F28CBDF8971CAB99* ___m_Sprite;
	RenderTexture_tBA90C4C3AD9EECCFDDCC632D97C29FAB80D60D27* ___m_RenderTexture;
	VectorImage_t7BD8CE948377FFE95FCA0C48014ACDFC13B8F8FC* ___m_VectorImage;
};
struct Boolean_t09A6377A54BE2F9E6985A8149F19234FD7DDFE22 
{
	bool ___m_value;
};
struct Enum_t2A1A94B24E3B776EEF4E5E485E290BB9D4D072E2  : public ValueType_t6D9B272BD21782F0A9A14F2E41F85A50E97A986F
{
};
struct Enum_t2A1A94B24E3B776EEF4E5E485E290BB9D4D072E2_marshaled_pinvoke
{
};
struct Enum_t2A1A94B24E3B776EEF4E5E485E290BB9D4D072E2_marshaled_com
{
};
struct Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C 
{
	int32_t ___m_value;
};
struct IntPtr_t 
{
	void* ___m_value;
};
struct PQHandle_tD8B673DD5F9F2EF4E72C8A86AD41A78DE7F6C42F 
{
	int32_t ____handle;
};
#pragma pack(push, tp, 1)
struct ProfilerCategory_tA55212CD512C618AF6D2147791F20319896592AC 
{
	union
	{
		struct
		{
			union
			{
				#pragma pack(push, tp, 1)
				struct
				{
					uint16_t ___m_CategoryId;
				};
				#pragma pack(pop, tp)
				struct
				{
					uint16_t ___m_CategoryId_forAlignmentOnly;
				};
			};
		};
		uint8_t ProfilerCategory_tA55212CD512C618AF6D2147791F20319896592AC__padding[2];
	};
};
#pragma pack(pop, tp)
struct UInt32_t1833D51FFA667B18A5AA4B8D34DE284F8495D29B 
{
	uint32_t ___m_value;
};
struct Void_t4861ACF8F4594C3437BB48B6E56783494B843915 
{
	union
	{
		struct
		{
		};
		uint8_t Void_t4861ACF8F4594C3437BB48B6E56783494B843915__padding[1];
	};
};
struct EnumeratorType_tF9B38F775993F372FAFD0B91B3CAF0EA72BBBAD2 
{
	int32_t ___value__;
};
struct EnumeratorType_t485827C413BC30C2D7020F107121D70CB8AB8F69 
{
	int32_t ___value__;
};
struct EnumeratorType_t2CF2CC28C8A83C948ED3D7CCBC095EE010D23786 
{
	int32_t ___value__;
};
struct EnumeratorType_tA64147D7AA64150AC78BB7288029B847DE619B2E 
{
	int32_t ___value__;
};
struct EnumeratorType_t859EB7A64DC4871EA509FE071BDB5FAE0E84E94D 
{
	int32_t ___value__;
};
struct EnumeratorType_t93A50BAAE679752E328DEF669D100F42E189EAEC 
{
	int32_t ___value__;
};
struct EnumeratorType_t2F449174C338A098A07DDD4048F344C7B56118DA 
{
	int32_t ___value__;
};
struct EnumeratorType_tCA1F03149C8003378461E1AC9C13793FCB82014D 
{
	int32_t ___value__;
};
struct EnumeratorType_tDB5B138D8A1C8B3B4B448DC4E88336FAA308AC5F 
{
	int32_t ___value__;
};
struct EnumeratorType_tD8E64E136EE04F81A3806E77B38633F5E53F7D47 
{
	int32_t ___value__;
};
struct EnumeratorType_t9ADC8DE4012F22835601C0F8BCC18D3301BFC1C9 
{
	int32_t ___value__;
};
struct EnumeratorType_t0B4F483F168B9DCA66E46C008C7586483FF7D61D 
{
	int32_t ___value__;
};
struct EnumeratorType_t715845571E4FFE54A0380EB1B51E99B8A2DC5229 
{
	int32_t ___value__;
};
struct EnumeratorType_t963040885409F0842C92D72A96BF51C14F79DA06 
{
	int32_t ___value__;
};
struct EnumeratorType_t5AB2EB236E3C37889ED58AFE48959C01881AD68E 
{
	int32_t ___value__;
};
struct EnumeratorType_t117CE56E9B865A25BFCBBA790B4731C38D2648DE 
{
	int32_t ___value__;
};
struct EnumeratorType_t31CBF36611A97EDE4A1A04313C9A00BD825AD603 
{
	int32_t ___value__;
};
struct EnumeratorType_tE9B80BCC3DC99871CC66644B22525F97F7A6A46C 
{
	int32_t ___value__;
};
struct EnumeratorType_tBE8CE6E76F3E719F271368D4D7424E129F6062F6 
{
	int32_t ___value__;
};
struct EnumeratorType_t4D6AA0CD5711E61B50DADE79A50E80736ADFC326 
{
	int32_t ___value__;
};
struct EnumeratorType_tA60CA42A0CC97AC7D10D5D394008FCA60C9E7D60 
{
	int32_t ___value__;
};
struct EnumeratorType_t3BDA5BCE5EDCC6CD3AC9523C0115FD860DCE3C09 
{
	int32_t ___value__;
};
struct EnumeratorType_t5F02F62585D88E00A16F599EDFB96F5F929A5CE2 
{
	int32_t ___value__;
};
struct EnumeratorType_t382E7F4469202A5F7B7E274AE231E5587CECBB8C 
{
	int32_t ___value__;
};
struct EnumeratorType_t09FB877DB954850AC952BACC49264E467250CF79 
{
	int32_t ___value__;
};
struct EnumeratorType_tCE671B4CBF373C630F4A2425448C669758A79CCE 
{
	int32_t ___value__;
};
struct EnumeratorType_t83F753C18B5DEE4C13D561BC7DE174A728D733B2 
{
	int32_t ___value__;
};
struct EnumeratorType_tA01F9EB041D0E9D1096E7233F241C160FF194619 
{
	int32_t ___value__;
};
struct EnumeratorType_t57383F4EA73A68F64C23844856E9F11282FEEF0D 
{
	int32_t ___value__;
};
struct EnumeratorType_t8060DFDE5F05EFCB4A2FB94F23DFA35ED7402141 
{
	int32_t ___value__;
};
struct EnumeratorType_tD6A9F8AC5E7B873394296A3D9F9A1DC23E154F08 
{
	int32_t ___value__;
};
struct EnumeratorType_tED928AE156CF8D861CF156134E6D62C92815ABD0 
{
	int32_t ___value__;
};
struct EnumeratorType_t56A1A39572F78A9A2F80B82991202AAF68228011 
{
	int32_t ___value__;
};
struct EnumeratorType_tC9A35C1A16D2E0CCF9FBC814FD8A0DE9D34F6F71 
{
	int32_t ___value__;
};
struct EnumeratorType_tBC05AD0F0720908C44E000756644A0DEE29F6E6C 
{
	int32_t ___value__;
};
struct EnumeratorType_t213060DC702D8C5D779B12D7E6CE6AFC2D7BB6CA 
{
	int32_t ___value__;
};
typedef Il2CppFullySharedGenericStruct IndexedCollectionPropertyBagEnumerable_1_tF48235F7DD263F1A98B33EBEFC4E192DAC3E2DE8;
struct IndexedCollectionPropertyBagEnumerable_1_tE254CF2D0A8DE4E5CDA4A024CE13F19EDB254982 
{
	RuntimeObject* ___m_Impl;
	Background_t3C720DED4FAF016332D29FB86C9BE8D5D0D8F0C8 ___m_Container;
};
struct Align_t293AAB5F8D4239F304F48DA84CAAB4071C78902C 
{
	int32_t ___value__;
};
struct AngleUnit_tBF6F2F35C63DB0F3F4AD8C279B515D1FED86B59F 
{
	int32_t ___value__;
};
struct AnimationPlayState_t0379C839FFED72546E418CB2F8721A8FF574F944 
{
	int32_t ___value__;
};
struct BackgroundPositionKeyword_tE680A05B983D256AADC8E2CF1CA169D004B8641B 
{
	int32_t ___value__;
};
struct Delegate_t  : public RuntimeObject
{
	intptr_t ___method_ptr;
	intptr_t ___invoke_impl;
	RuntimeObject* ___m_target;
	intptr_t ___method;
	intptr_t ___delegate_trampoline;
	intptr_t ___extra_arg;
	intptr_t ___method_code;
	intptr_t ___interp_method;
	intptr_t ___interp_invoke_impl;
	MethodInfo_t* ___method_info;
	MethodInfo_t* ___original_method_info;
	DelegateData_t9B286B493293CD2D23A5B2B5EF0E5B1324C2B77E* ___data;
	bool ___method_is_virtual;
};
struct Delegate_t_marshaled_pinvoke
{
	intptr_t ___method_ptr;
	intptr_t ___invoke_impl;
	Il2CppIUnknown* ___m_target;
	intptr_t ___method;
	intptr_t ___delegate_trampoline;
	intptr_t ___extra_arg;
	intptr_t ___method_code;
	intptr_t ___interp_method;
	intptr_t ___interp_invoke_impl;
	MethodInfo_t* ___method_info;
	MethodInfo_t* ___original_method_info;
	DelegateData_t9B286B493293CD2D23A5B2B5EF0E5B1324C2B77E* ___data;
	int32_t ___method_is_virtual;
};
struct Delegate_t_marshaled_com
{
	intptr_t ___method_ptr;
	intptr_t ___invoke_impl;
	Il2CppIUnknown* ___m_target;
	intptr_t ___method;
	intptr_t ___delegate_trampoline;
	intptr_t ___extra_arg;
	intptr_t ___method_code;
	intptr_t ___interp_method;
	intptr_t ___interp_invoke_impl;
	MethodInfo_t* ___method_info;
	MethodInfo_t* ___original_method_info;
	DelegateData_t9B286B493293CD2D23A5B2B5EF0E5B1324C2B77E* ___data;
	int32_t ___method_is_virtual;
};
struct DisplayStyle_t87BEDA2F78F764785ED41FC5E622ECB0091B2459 
{
	int32_t ___value__;
};
struct EasingMode_tEF87477B9B9EB2524525550AE5ABEBC00FC7B0DF 
{
	int32_t ___value__;
};
struct EditorTextRenderingMode_tDAF3F89A6026D9F460A8C3DA671388E2E7DC2636 
{
	int32_t ___value__;
};
struct Exception_t  : public RuntimeObject
{
	String_t* ____className;
	String_t* ____message;
	RuntimeObject* ____data;
	Exception_t* ____innerException;
	String_t* ____helpURL;
	RuntimeObject* ____stackTrace;
	String_t* ____stackTraceString;
	String_t* ____remoteStackTraceString;
	int32_t ____remoteStackIndex;
	RuntimeObject* ____dynamicMethods;
	int32_t ____HResult;
	String_t* ____source;
	SafeSerializationManager_tCBB85B95DFD1634237140CD892E82D06ECB3F5E6* ____safeSerializationManager;
	StackTraceU5BU5D_t32FBCB20930EAF5BAE3F450FF75228E5450DA0DF* ___captured_traces;
	IntPtrU5BU5D_tFD177F8C806A6921AD7150264CCC62FA00CAD832* ___native_trace_ips;
	int32_t ___caught_in_unmanaged;
};
struct Exception_t_marshaled_pinvoke
{
	char* ____className;
	char* ____message;
	RuntimeObject* ____data;
	Exception_t_marshaled_pinvoke* ____innerException;
	char* ____helpURL;
	Il2CppIUnknown* ____stackTrace;
	char* ____stackTraceString;
	char* ____remoteStackTraceString;
	int32_t ____remoteStackIndex;
	Il2CppIUnknown* ____dynamicMethods;
	int32_t ____HResult;
	char* ____source;
	SafeSerializationManager_tCBB85B95DFD1634237140CD892E82D06ECB3F5E6* ____safeSerializationManager;
	StackTraceU5BU5D_t32FBCB20930EAF5BAE3F450FF75228E5450DA0DF* ___captured_traces;
	Il2CppSafeArray* ___native_trace_ips;
	int32_t ___caught_in_unmanaged;
};
struct Exception_t_marshaled_com
{
	Il2CppChar* ____className;
	Il2CppChar* ____message;
	RuntimeObject* ____data;
	Exception_t_marshaled_com* ____innerException;
	Il2CppChar* ____helpURL;
	Il2CppIUnknown* ____stackTrace;
	Il2CppChar* ____stackTraceString;
	Il2CppChar* ____remoteStackTraceString;
	int32_t ____remoteStackIndex;
	Il2CppIUnknown* ____dynamicMethods;
	int32_t ____HResult;
	Il2CppChar* ____source;
	SafeSerializationManager_tCBB85B95DFD1634237140CD892E82D06ECB3F5E6* ____safeSerializationManager;
	StackTraceU5BU5D_t32FBCB20930EAF5BAE3F450FF75228E5450DA0DF* ___captured_traces;
	Il2CppSafeArray* ___native_trace_ips;
	int32_t ___caught_in_unmanaged;
};
struct FlexDirection_t0B086E97C9B1B8F1D94B51CBEAE6564B2A7C15DC 
{
	int32_t ___value__;
};
struct FontStyle_tDD46734FA9BCB99FB315CD7CAD1137EE536136D1 
{
	int32_t ___value__;
};
struct InstantiationKind_t9B77929786BCA193B4A916F2F25793598CF0DF7D 
{
	int32_t ___value__;
};
struct Justify_t91B96D47B47940372289EFCB244DDB5F1F7BD057 
{
	int32_t ___value__;
};
struct LayoutUnit_tF18EC17FE8588A01C72784546410EA0D9B1D2F22 
{
	int32_t ___value__;
};
struct Overflow_t8BBC4C69CC6DB71F146838364AFDB5C80FA6BE08 
{
	int32_t ___value__;
};
struct OverflowClipBox_t216E14FDAB321AF2B7F0DB6E22760D7724BDAA83 
{
	int32_t ___value__;
};
struct OverflowInternal_t6A74561363466CCB7905A65D3E5E24887AE0F11F 
{
	int32_t ___value__;
};
struct Position_t066B59B8657DAFCFBEDDAE8CBCE96E88796E1319 
{
	int32_t ___value__;
};
struct ProfilerCounterOptions_tA8DF3BEB57016991677DF3D3CF3B8D61F3378A52 
{
	uint16_t ___value__;
};
struct ProfilerMarkerDataUnit_t541C3F1456660AC98D107E8F64DA0E613A2F7753 
{
	uint8_t ___value__;
};
struct Repeat_tC0330B75B12D24B063BA5151AF3BB73B85D8B840 
{
	int32_t ___value__;
};
struct RuntimeTypeHandle_t332A452B8B6179E4469B69525D0FE82A88030F7B 
{
	intptr_t ___value;
};
struct ScaleMode_t16AD656758EE54C56B3DA34FE4F2033C9C2EE13D 
{
	int32_t ___value__;
};
struct SliceType_t3B956F5238654377429A4450F777895156359AD3 
{
	int32_t ___value__;
};
struct StyleKeyword_t2812E72266C15CBA8927586972DC2FD27B10E705 
{
	int32_t ___value__;
};
struct TextAnchor_tA46E794186AC1CD0F22888652F589EBF7DFDF830 
{
	int32_t ___value__;
};
struct TextGeneratorType_tECF6375E835B62343CEDA8229619FCE1B887C52B 
{
	int32_t ___value__;
};
struct TextOverflow_tF5F972A9B8C1DF48FD3E878216CE6B4F94B94ADA 
{
	int32_t ___value__;
};
struct TextOverflowPosition_tB30616AE6E61CCEF425E41C8CD5110EC2547DF02 
{
	int32_t ___value__;
};
struct TransformOriginOffset_t026F521F682175D23489076487A5C3E088AE03DA 
{
	int32_t ___value__;
};
struct Visibility_t1AEE2D871B126DD95D6F1D3B36EC92FE0D489F47 
{
	int32_t ___value__;
};
struct WhiteSpace_t05265AA4B0C087FAE778422383EA36AF84EDCDD2 
{
	int32_t ___value__;
};
struct Wrap_tDDCA30F27EC4967717380ECCC67C0818EFA8BC53 
{
	int32_t ___value__;
};
struct Unit_t21DCD5C095F7DC1A0B9A47CAF8CAD3E7776CD3DB 
{
	int32_t ___value__;
};
struct IndexedCollectionPropertyBagEnumerable_1_t673FAB25B2BA8199AB13E213DB8AC3BECBB7D0ED 
{
	RuntimeObject* ___m_Impl;
	int32_t ___m_Container;
};
struct IndexedCollectionPropertyBagEnumerable_1_tC36A303604606DC72525937A8D5FFFFB7251086F 
{
	RuntimeObject* ___m_Impl;
	int32_t ___m_Container;
};
struct IndexedCollectionPropertyBagEnumerable_1_t3DEE99F754AF68DCBF4C192782107EAFCB15B606 
{
	RuntimeObject* ___m_Impl;
	int32_t ___m_Container;
};
struct IndexedCollectionPropertyBagEnumerable_1_t258DDA1D4E0F6EA5EE31512D9085E72D567FF90B 
{
	RuntimeObject* ___m_Impl;
	int32_t ___m_Container;
};
struct PropertyBag_1_t9B0D7D63F90D24F16F87AF8413E98E8C803A81B9  : public RuntimeObject
{
	int32_t ___U3CInstantiationKindU3Ek__BackingField;
};
struct PropertyBag_1_tDEB93F9DA6A09C131EDA3412D2CB2A9D59362E63  : public RuntimeObject
{
	int32_t ___U3CInstantiationKindU3Ek__BackingField;
};
struct PropertyBag_1_t774BA651AE026236E6A4E65130C94C68A8F12F78  : public RuntimeObject
{
	int32_t ___U3CInstantiationKindU3Ek__BackingField;
};
struct PropertyBag_1_t6840AB631DC79C250350FC6827D8311C898DE53A  : public RuntimeObject
{
	int32_t ___U3CInstantiationKindU3Ek__BackingField;
};
struct PropertyBag_1_t1550A83788F13679513F394B6EDAEFDEF6DD83FD  : public RuntimeObject
{
	int32_t ___U3CInstantiationKindU3Ek__BackingField;
};
struct PropertyBag_1_tD0DAAE89362D31371D9DECC2D7E4DBDEBC53E162  : public RuntimeObject
{
	int32_t ___U3CInstantiationKindU3Ek__BackingField;
};
struct PropertyBag_1_t33E0C79EE0DA59E6A729E1B1A25242F129FCCEBB  : public RuntimeObject
{
	int32_t ___U3CInstantiationKindU3Ek__BackingField;
};
struct PropertyBag_1_tC461C1DF80AEBE5BEB34543E22B80EDFE0D3C889  : public RuntimeObject
{
	int32_t ___U3CInstantiationKindU3Ek__BackingField;
};
struct PropertyBag_1_tED064263A4CFD78CB222F5605696BFF1B974B371  : public RuntimeObject
{
	int32_t ___U3CInstantiationKindU3Ek__BackingField;
};
struct PropertyBag_1_t080089E1968463ADDF3E4DCB431FDE05A2D57747  : public RuntimeObject
{
	int32_t ___U3CInstantiationKindU3Ek__BackingField;
};
struct PropertyBag_1_t6958B8552CBAAD57D1EF84C1998729D995FC69C5  : public RuntimeObject
{
	int32_t ___U3CInstantiationKindU3Ek__BackingField;
};
struct PropertyBag_1_t6143A06D3AE8F1E0B639EA443C13E7134182E552  : public RuntimeObject
{
	int32_t ___U3CInstantiationKindU3Ek__BackingField;
};
struct PropertyBag_1_t4B28206939893D408035FF34E371970CE4A1E245  : public RuntimeObject
{
	int32_t ___U3CInstantiationKindU3Ek__BackingField;
};
struct PropertyBag_1_tA2FF87306E115C430547366EF4C8AA32D97A6D9F  : public RuntimeObject
{
	int32_t ___U3CInstantiationKindU3Ek__BackingField;
};
struct PropertyBag_1_tF45B9967ECAFBD74FBF226B8F821A80DB0966401  : public RuntimeObject
{
	int32_t ___U3CInstantiationKindU3Ek__BackingField;
};
struct PropertyBag_1_tBA75029F0EAC25262FF2324AD8A9D84BC4CEAA7F  : public RuntimeObject
{
	int32_t ___U3CInstantiationKindU3Ek__BackingField;
};
struct PropertyBag_1_tE1A06D66E8EAF44E81429199F4BAA9305FEAFFBE  : public RuntimeObject
{
	int32_t ___U3CInstantiationKindU3Ek__BackingField;
};
struct PropertyBag_1_tBC60655FD5B03AF2B55D6D9739D6A08235F8294B  : public RuntimeObject
{
	int32_t ___U3CInstantiationKindU3Ek__BackingField;
};
struct PropertyBag_1_tC597301DD23D1ED18DB72BC2061DF03BBC80D080  : public RuntimeObject
{
	int32_t ___U3CInstantiationKindU3Ek__BackingField;
};
struct PropertyBag_1_t429DB594FC95EC58ACC43CC3D23876DF36F2A810  : public RuntimeObject
{
	int32_t ___U3CInstantiationKindU3Ek__BackingField;
};
struct PropertyBag_1_t53B39CDBD832B82FEFFA488A8665E13C56DF497F  : public RuntimeObject
{
	int32_t ___U3CInstantiationKindU3Ek__BackingField;
};
struct PropertyBag_1_t536F58B4E191D94DA01052EB645043A671219893  : public RuntimeObject
{
	int32_t ___U3CInstantiationKindU3Ek__BackingField;
};
struct PropertyBag_1_t2D6A83576337049E1AA7A3AA7ACF2E3C905EFE6D  : public RuntimeObject
{
	int32_t ___U3CInstantiationKindU3Ek__BackingField;
};
struct PropertyBag_1_t9EBF6DD4A021A9C01A37D0E549408B477F19C782  : public RuntimeObject
{
	int32_t ___U3CInstantiationKindU3Ek__BackingField;
};
struct PropertyBag_1_tE874D3A323BEABED684696DA1FA1468E93D0CB6B  : public RuntimeObject
{
	int32_t ___U3CInstantiationKindU3Ek__BackingField;
};
struct PropertyBag_1_t955906E20F3B8466D7B35BE8B781E5920A1641E9  : public RuntimeObject
{
	int32_t ___U3CInstantiationKindU3Ek__BackingField;
};
struct PropertyBag_1_tFA29634A8AE6BDFDB406A9F297A6694DD535D13B  : public RuntimeObject
{
	int32_t ___U3CInstantiationKindU3Ek__BackingField;
};
struct PropertyBag_1_t17FCC86BDC7CD460253D82E14B883AFAB2B58B69  : public RuntimeObject
{
	int32_t ___U3CInstantiationKindU3Ek__BackingField;
};
struct PropertyBag_1_t48EB69946F071258B7E302B1CB1587E51AA4899B  : public RuntimeObject
{
	int32_t ___U3CInstantiationKindU3Ek__BackingField;
};
struct PropertyBag_1_t3A8292E5FBAA78A4CD9958267F21BD8415907356  : public RuntimeObject
{
	int32_t ___U3CInstantiationKindU3Ek__BackingField;
};
struct PropertyBag_1_tC8CC13C3835F60C196349ED876C10B1831B80321  : public RuntimeObject
{
	int32_t ___U3CInstantiationKindU3Ek__BackingField;
};
struct PropertyBag_1_tFE99C1C91147C2FF5914A52ED138C48BB9F455E4  : public RuntimeObject
{
	int32_t ___U3CInstantiationKindU3Ek__BackingField;
};
struct PropertyBag_1_tD413081183D831D5FD1DB047C6388E9EA8522318  : public RuntimeObject
{
	int32_t ___U3CInstantiationKindU3Ek__BackingField;
};
struct PropertyBag_1_tFA4D14E31A2A501D102D88481DCBC9501A6EF390  : public RuntimeObject
{
	int32_t ___U3CInstantiationKindU3Ek__BackingField;
};
struct PropertyBag_1_t0967321B2D6F146150A7805676EB01A1FD0E97B6  : public RuntimeObject
{
	int32_t ___U3CInstantiationKindU3Ek__BackingField;
};
struct PropertyBag_1_tD4671A56749A7DF13214BCC142E5B63DD08DC6E2  : public RuntimeObject
{
	int32_t ___U3CInstantiationKindU3Ek__BackingField;
};
struct PropertyBag_1_t24AD2D6DD8A94A3CAAAC2BF19CE9CC5FF2A5EF01  : public RuntimeObject
{
	int32_t ___U3CInstantiationKindU3Ek__BackingField;
};
struct PropertyBag_1_t3A964CBC1C006687152955ADCE5E079A16FCAA64  : public RuntimeObject
{
	int32_t ___U3CInstantiationKindU3Ek__BackingField;
};
struct PropertyBag_1_tB1D433798A416CD27C6D857D5ACBCE66F96F75D2  : public RuntimeObject
{
	int32_t ___U3CInstantiationKindU3Ek__BackingField;
};
struct PropertyBag_1_tB5C03C61F7EE85ED25192EB102A1DD0C34FE1659  : public RuntimeObject
{
	int32_t ___U3CInstantiationKindU3Ek__BackingField;
};
struct PropertyBag_1_tA8F2E4659F4B05E9EE432E67D41DF7D34D00ACBA  : public RuntimeObject
{
	int32_t ___U3CInstantiationKindU3Ek__BackingField;
};
struct PropertyBag_1_t2F1387D95A1E9B93E66C397645BFB8BCD265219B  : public RuntimeObject
{
	int32_t ___U3CInstantiationKindU3Ek__BackingField;
};
struct PropertyBag_1_tC24A0A7B21F69286D618A79A4F7CD6F8E9E64E46  : public RuntimeObject
{
	int32_t ___U3CInstantiationKindU3Ek__BackingField;
};
struct PropertyBag_1_tBB54188F9777697633AEB26C10FCD9F2DD2069F0  : public RuntimeObject
{
	int32_t ___U3CInstantiationKindU3Ek__BackingField;
};
struct PropertyBag_1_tB29236CBC4D16E03D6222DA324AB2ACF0D43B0A9  : public RuntimeObject
{
	int32_t ___U3CInstantiationKindU3Ek__BackingField;
};
struct PropertyBag_1_tC860F51F8C5A65926877A98F7783DC6A935F7D1E  : public RuntimeObject
{
	int32_t ___U3CInstantiationKindU3Ek__BackingField;
};
struct PropertyBag_1_t71AE3FABA64C0BDFD0A5C88C96C610D75DADFAA0  : public RuntimeObject
{
	int32_t ___U3CInstantiationKindU3Ek__BackingField;
};
struct PropertyBag_1_tE41DECCC84B37A676AD4FB470E116D565F158E50  : public RuntimeObject
{
	int32_t ___U3CInstantiationKindU3Ek__BackingField;
};
struct PropertyBag_1_t9A8DE563390AAE72BC4CD365302E3CF81023F56C  : public RuntimeObject
{
	int32_t ___U3CInstantiationKindU3Ek__BackingField;
};
struct PropertyBag_1_tDDE34409F54B0316C92D71544B1048DCAB2C32E8  : public RuntimeObject
{
	int32_t ___U3CInstantiationKindU3Ek__BackingField;
};
struct PropertyBag_1_tADBFBB103D4F7E1831F1D56F47B4A8F7909E4881  : public RuntimeObject
{
	int32_t ___U3CInstantiationKindU3Ek__BackingField;
};
struct PropertyBag_1_tD0122DC44A710DD49FC41629A18C8D134C18FE98  : public RuntimeObject
{
	int32_t ___U3CInstantiationKindU3Ek__BackingField;
};
struct PropertyBag_1_tB2D9FD6EEDEDCE81095EB5FE5BEDEB85C19FC587  : public RuntimeObject
{
	int32_t ___U3CInstantiationKindU3Ek__BackingField;
};
struct PropertyBag_1_tE7CC94CF3AF5DBFA7C323C057A4FF56BDB716B60  : public RuntimeObject
{
	int32_t ___U3CInstantiationKindU3Ek__BackingField;
};
struct PropertyBag_1_t8F79254FE423213DBAF2A7C950F4E481BC1E91B8  : public RuntimeObject
{
	int32_t ___U3CInstantiationKindU3Ek__BackingField;
};
struct PropertyBag_1_t2DD9317B040ECE7B24AB61C113E75B4797E4E7F4  : public RuntimeObject
{
	int32_t ___U3CInstantiationKindU3Ek__BackingField;
};
struct PropertyBag_1_t4C5B9B18BDE2E252F9CF8A6D1C186898A9930B77  : public RuntimeObject
{
	int32_t ___U3CInstantiationKindU3Ek__BackingField;
};
struct PropertyBag_1_t770A3AEB214F16F29BBF110D9AC8426DF02198B2  : public RuntimeObject
{
	int32_t ___U3CInstantiationKindU3Ek__BackingField;
};
struct PropertyBag_1_tF4B0D70F4EB5D361ECC58809FECA24A1759A522A  : public RuntimeObject
{
	int32_t ___U3CInstantiationKindU3Ek__BackingField;
};
struct PropertyBag_1_t91769598ADBCE14E41CA455BE2D09EE13091BA08  : public RuntimeObject
{
	int32_t ___U3CInstantiationKindU3Ek__BackingField;
};
struct PropertyBag_1_t5715FD36AD784697BBF54C75B9ED405E6B911E38  : public RuntimeObject
{
	int32_t ___U3CInstantiationKindU3Ek__BackingField;
};
struct PropertyBag_1_t52FC6BE3D9818DD0B9B8BA9533F01AD2ECAA3A09  : public RuntimeObject
{
	int32_t ___U3CInstantiationKindU3Ek__BackingField;
};
struct PropertyBag_1_tBDA52190085C86D7FEDC7F89C457AB561BD49D0C  : public RuntimeObject
{
	int32_t ___U3CInstantiationKindU3Ek__BackingField;
};
struct PropertyBag_1_t2C5513E651D543BF3C3283FCF36634A508575D83  : public RuntimeObject
{
	int32_t ___U3CInstantiationKindU3Ek__BackingField;
};
struct PropertyBag_1_t2EB8D9AC8781E653B6B2A84E2D2C949898F4C4B5  : public RuntimeObject
{
	int32_t ___U3CInstantiationKindU3Ek__BackingField;
};
struct PropertyBag_1_t2832F2D954294F5B599B02A21FEC3063A91E345A  : public RuntimeObject
{
	int32_t ___U3CInstantiationKindU3Ek__BackingField;
};
struct PropertyBag_1_t4C4BDE02A1DD1B90FCDA3BF929C73B897578522D  : public RuntimeObject
{
	int32_t ___U3CInstantiationKindU3Ek__BackingField;
};
struct PropertyBag_1_t745C8514C16F4952BDE7FBF86BD26A02ECF946C7  : public RuntimeObject
{
	int32_t ___U3CInstantiationKindU3Ek__BackingField;
};
struct PropertyBag_1_t79C20308C23C01C45762F8911B97E810F0515397  : public RuntimeObject
{
	int32_t ___U3CInstantiationKindU3Ek__BackingField;
};
struct PropertyBag_1_tE6546B1D6A1EF896304F7F2A106E54AB94E036B7  : public RuntimeObject
{
	int32_t ___U3CInstantiationKindU3Ek__BackingField;
};
struct PropertyBag_1_t3CE274E3A37C54E3388A75382A5881356D49E132  : public RuntimeObject
{
	int32_t ___U3CInstantiationKindU3Ek__BackingField;
};
struct PropertyBag_1_t1E23861777A25A773264A698434477DCE18B34CF  : public RuntimeObject
{
	int32_t ___U3CInstantiationKindU3Ek__BackingField;
};
struct PropertyBag_1_tA16FBB091D74A21AC539D829F65E5E8FAF2DB075  : public RuntimeObject
{
	int32_t ___U3CInstantiationKindU3Ek__BackingField;
};
struct PropertyBag_1_t91378217184AE0BD640D9A003EF2CB208071D593  : public RuntimeObject
{
	int32_t ___U3CInstantiationKindU3Ek__BackingField;
};
struct PropertyBag_1_tDA117C10FEABA385803A90E976050FB2D270FAD2  : public RuntimeObject
{
	int32_t ___U3CInstantiationKindU3Ek__BackingField;
};
struct PropertyBag_1_tD11940BE9DAD74F61B141A397F3D5722E7FF2601  : public RuntimeObject
{
	int32_t ___U3CInstantiationKindU3Ek__BackingField;
};
struct PropertyBag_1_t74F4963AD6B656900B7CACFC37AC3CDDDF818409  : public RuntimeObject
{
	int32_t ___U3CInstantiationKindU3Ek__BackingField;
};
typedef Il2CppFullySharedGenericStruct PropertyCollection_1_t1A85A11A534CEDAC54B3831121B533C068ACD85C;
struct PropertyCollection_1_tEA87734C1D3CD4DFFA79347A5D1415D7F696E486 
{
	int32_t ___m_Type;
	RuntimeObject* ___m_Enumerable;
	List_1_t0B1CD5EC523AD51049E5BCEF30AF7ADB8A09DE27* ___m_Properties;
	IndexedCollectionPropertyBagEnumerable_1_tE254CF2D0A8DE4E5CDA4A024CE13F19EDB254982 ___m_IndexedCollectionPropertyBag;
};
typedef Il2CppFullySharedGenericStruct PropertyCollection_1_t5813F70F52FEC5B64A85FE040869894365CCF94D;
struct StyleEnum_1_t5578A741DA42584CA127D6AF3539B91F3E8CD180 
{
	int32_t ___m_Value;
	int32_t ___m_Keyword;
};
struct StyleEnum_1_t77F383B8CB033853D8496A71CB7B6EF5333A5459 
{
	int32_t ___m_Value;
	int32_t ___m_Keyword;
};
struct StyleEnum_1_t3B02FFF55849C9C8E6A7C0AA9C7E5F65F10C9C69 
{
	int32_t ___m_Value;
	int32_t ___m_Keyword;
};
struct StyleEnum_1_t680B537FD207DA87F7310C74D3AA9E0FCBC40EB5 
{
	int32_t ___m_Value;
	int32_t ___m_Keyword;
};
struct StyleEnum_1_t1B1D3ACF2F4579D9EB5C2F4A322680D1E17E3B29 
{
	int32_t ___m_Value;
	int32_t ___m_Keyword;
};
struct StyleEnum_1_t4C47F320FF81E91A50EC2AD0D70A3D620362BBAE 
{
	int32_t ___m_Value;
	int32_t ___m_Keyword;
};
struct StyleEnum_1_t630D2707E7AE53091B41095FD2A6F4C5163DF9B8 
{
	int32_t ___m_Value;
	int32_t ___m_Keyword;
};
struct StyleEnum_1_t34BA4FFF165BCD81079E00E954FA752C1047ABBF 
{
	int32_t ___m_Value;
	int32_t ___m_Keyword;
};
struct StyleEnum_1_tFD98CA17238874382648721187F3EECC7595961E 
{
	int32_t ___m_Value;
	int32_t ___m_Keyword;
};
struct StyleEnum_1_t8C936CCF2B1C193C0DA63C5C8DEDD72153462B3C 
{
	int32_t ___m_Value;
	int32_t ___m_Keyword;
};
struct StyleEnum_1_t649B4F502B707B42E38186C434A9D147312BDEE2 
{
	int32_t ___m_Value;
	int32_t ___m_Keyword;
};
struct StyleEnum_1_tDDEAB09F1AAFEA72821D32D702E5349040FF46D9 
{
	int32_t ___m_Value;
	int32_t ___m_Keyword;
};
struct StyleEnum_1_tBEC07A4EA31392571EF3DAC75585C85AD2048E8A 
{
	int32_t ___m_Value;
	int32_t ___m_Keyword;
};
struct StyleEnum_1_tCAE1179D55BA6F22249E1B7D9801455D52FFD1B6 
{
	int32_t ___m_Value;
	int32_t ___m_Keyword;
};
struct StyleEnum_1_t2F8C00EB33835C80CE2797790C7B05012C4B545D 
{
	int32_t ___m_Value;
	int32_t ___m_Keyword;
};
struct StyleEnum_1_tCF4A8D057DFE6A1259EB13BA1683858A24D961E5 
{
	int32_t ___m_Value;
	int32_t ___m_Keyword;
};
struct StyleEnum_1_t614F8C724C9170A5F65DB65E806EBC7B9865E77A 
{
	int32_t ___m_Value;
	int32_t ___m_Keyword;
};
struct StyleEnum_1_t2C90F18B8BCF19326B0CFED4217EED9CDB3CD0BE 
{
	int32_t ___m_Value;
	int32_t ___m_Keyword;
};
struct StyleEnum_1_t799BED4C4C7DB6C6AB6609A66F102F16E1688BAF 
{
	int32_t ___m_Value;
	int32_t ___m_Keyword;
};
struct StyleEnum_1_t4ADD569E34B475D3DC8CA33E13A80CA59AA1C07D 
{
	int32_t ___m_Value;
	int32_t ___m_Keyword;
};
struct StyleEnum_1_t51D7E66C8AB4DE362954A97F01141AD6D749CAE2 
{
	int32_t ___m_Value;
	int32_t ___m_Keyword;
};
struct StyleEnum_1_t53F89DE5109A41E08DEB3249147677816AE150A5 
{
	int32_t ___m_Value;
	int32_t ___m_Keyword;
};
struct StyleList_1_t5D2FA4535A553635ADCE6E1E3758E1FA02160E6F 
{
	int32_t ___m_Keyword;
	List_1_tE7FB077B3CEA6371A27F72CC60962491AB71490B* ___m_Value;
};
struct StyleList_1_t8C83D4A5BF11A124E8127624CA6DC7ED436CA356 
{
	int32_t ___m_Keyword;
	List_1_tBD2E4781BB0BD1FCD30E6D3586CA13AFD0ABE6F7* ___m_Value;
};
struct StyleList_1_tABF3DD9EB70CDF59829924CBA26ACDD1FBDD4C3C 
{
	int32_t ___m_Keyword;
	List_1_tD6F1685FEE5A196B3002ACC649A1DF5C65162268* ___m_Value;
};
struct StyleList_1_t15E0FB58274532956EB643D58F1F7B95BED5B7C4 
{
	int32_t ___m_Keyword;
	List_1_t437B6C3879E969156A381BDC3C459CF809D39DDF* ___m_Value;
};
struct Angle_t0229F612898D65B3CC646C40A32D93D8A33C1DFC 
{
	float ___m_Value;
	int32_t ___m_Unit;
};
struct BackgroundRepeat_t446EC7315DED2C6822F1047B7587C3018BFB277F 
{
	int32_t ___x;
	int32_t ___y;
};
struct Length_t90BB06D47DD6DB461ED21BD3E3241FAB6C824256 
{
	float ___m_Value;
	int32_t ___m_Unit;
};
struct MulticastDelegate_t  : public Delegate_t
{
	DelegateU5BU5D_tC5AB7E8F745616680F337909D3A8E6C722CDF771* ___delegates;
};
struct MulticastDelegate_t_marshaled_pinvoke : public Delegate_t_marshaled_pinvoke
{
	Delegate_t_marshaled_pinvoke** ___delegates;
};
struct MulticastDelegate_t_marshaled_com : public Delegate_t_marshaled_com
{
	Delegate_t_marshaled_com** ___delegates;
};
struct SystemException_tCC48D868298F4C0705279823E34B00F4FBDB7295  : public Exception_t
{
};
struct Type_t  : public MemberInfo_t
{
	RuntimeTypeHandle_t332A452B8B6179E4469B69525D0FE82A88030F7B ____impl;
};
struct IndexedCollectionPropertyBagEnumerable_1_t25D3E23348A8FB961FD509BA4EA1E5F7E7F00C86 
{
	RuntimeObject* ___m_Impl;
	StyleEnum_1_t5578A741DA42584CA127D6AF3539B91F3E8CD180 ___m_Container;
};
struct IndexedCollectionPropertyBagEnumerable_1_tF08CF58F37F195DAB19A7DB4567188C980033D9E 
{
	RuntimeObject* ___m_Impl;
	StyleEnum_1_t77F383B8CB033853D8496A71CB7B6EF5333A5459 ___m_Container;
};
struct IndexedCollectionPropertyBagEnumerable_1_tA158438DAAD0F739225960802601B686A8CEBD25 
{
	RuntimeObject* ___m_Impl;
	StyleEnum_1_t3B02FFF55849C9C8E6A7C0AA9C7E5F65F10C9C69 ___m_Container;
};
struct IndexedCollectionPropertyBagEnumerable_1_tEEF56456D76FEDDCEF5992B25914AFF11A64DB59 
{
	RuntimeObject* ___m_Impl;
	StyleEnum_1_t680B537FD207DA87F7310C74D3AA9E0FCBC40EB5 ___m_Container;
};
struct IndexedCollectionPropertyBagEnumerable_1_t5FEB360FFF202F2CC41C0B5C7F63C279868174AC 
{
	RuntimeObject* ___m_Impl;
	StyleEnum_1_t1B1D3ACF2F4579D9EB5C2F4A322680D1E17E3B29 ___m_Container;
};
struct IndexedCollectionPropertyBagEnumerable_1_t8B133200C57489EE89ECC81A639386394DE4FA3D 
{
	RuntimeObject* ___m_Impl;
	StyleEnum_1_t4C47F320FF81E91A50EC2AD0D70A3D620362BBAE ___m_Container;
};
struct IndexedCollectionPropertyBagEnumerable_1_tA5BE09525C86396D3E7C74BCC3D81536576742B1 
{
	RuntimeObject* ___m_Impl;
	StyleEnum_1_t630D2707E7AE53091B41095FD2A6F4C5163DF9B8 ___m_Container;
};
struct IndexedCollectionPropertyBagEnumerable_1_tF572CC1FB99EC156EEB412FF668BDA84B50FE857 
{
	RuntimeObject* ___m_Impl;
	StyleEnum_1_t34BA4FFF165BCD81079E00E954FA752C1047ABBF ___m_Container;
};
struct IndexedCollectionPropertyBagEnumerable_1_t2783132C0E65FEB40A480C39548EB50A3A26608E 
{
	RuntimeObject* ___m_Impl;
	StyleEnum_1_tFD98CA17238874382648721187F3EECC7595961E ___m_Container;
};
struct IndexedCollectionPropertyBagEnumerable_1_t3B3F3B70F152960E56C890321A51C119FD744210 
{
	RuntimeObject* ___m_Impl;
	StyleEnum_1_t8C936CCF2B1C193C0DA63C5C8DEDD72153462B3C ___m_Container;
};
struct IndexedCollectionPropertyBagEnumerable_1_t392C9E6BE6174E49EA85E6463390F1F344261279 
{
	RuntimeObject* ___m_Impl;
	StyleEnum_1_t649B4F502B707B42E38186C434A9D147312BDEE2 ___m_Container;
};
struct IndexedCollectionPropertyBagEnumerable_1_t041C30CF77B19A586CF457B543F9940F2A2CD68C 
{
	RuntimeObject* ___m_Impl;
	StyleEnum_1_tDDEAB09F1AAFEA72821D32D702E5349040FF46D9 ___m_Container;
};
struct IndexedCollectionPropertyBagEnumerable_1_t0ADD27AF1D8AE29A1B18FB5C49D646C53E879E4E 
{
	RuntimeObject* ___m_Impl;
	StyleEnum_1_tBEC07A4EA31392571EF3DAC75585C85AD2048E8A ___m_Container;
};
struct IndexedCollectionPropertyBagEnumerable_1_t51B7BAD60DAD14A88B014169791C62C44AD0BB61 
{
	RuntimeObject* ___m_Impl;
	StyleEnum_1_tCAE1179D55BA6F22249E1B7D9801455D52FFD1B6 ___m_Container;
};
struct IndexedCollectionPropertyBagEnumerable_1_t03425A8AD999B7712321C6573F826CA5DEF7EF9E 
{
	RuntimeObject* ___m_Impl;
	StyleEnum_1_t2F8C00EB33835C80CE2797790C7B05012C4B545D ___m_Container;
};
struct IndexedCollectionPropertyBagEnumerable_1_t9D8C1EA82CCB57FDF5FD083443F5B675ED8B03B9 
{
	RuntimeObject* ___m_Impl;
	StyleEnum_1_tCF4A8D057DFE6A1259EB13BA1683858A24D961E5 ___m_Container;
};
struct IndexedCollectionPropertyBagEnumerable_1_t398980CB2262E29EA91B9F451B32C6D975B79675 
{
	RuntimeObject* ___m_Impl;
	StyleEnum_1_t614F8C724C9170A5F65DB65E806EBC7B9865E77A ___m_Container;
};
struct IndexedCollectionPropertyBagEnumerable_1_tE56FE84F847F78FDDE29B1C44B2EA429BEC8CF54 
{
	RuntimeObject* ___m_Impl;
	StyleEnum_1_t2C90F18B8BCF19326B0CFED4217EED9CDB3CD0BE ___m_Container;
};
struct IndexedCollectionPropertyBagEnumerable_1_t92725B470EDB4D63EAD05FF292FDDCD718AC6534 
{
	RuntimeObject* ___m_Impl;
	StyleEnum_1_t799BED4C4C7DB6C6AB6609A66F102F16E1688BAF ___m_Container;
};
struct IndexedCollectionPropertyBagEnumerable_1_tF2553106D575EFB5034C24F5C345EAEF3E57E294 
{
	RuntimeObject* ___m_Impl;
	StyleEnum_1_t4ADD569E34B475D3DC8CA33E13A80CA59AA1C07D ___m_Container;
};
struct IndexedCollectionPropertyBagEnumerable_1_tB55D240D074FDC8707F71C6A3B20A59BC522A790 
{
	RuntimeObject* ___m_Impl;
	StyleEnum_1_t51D7E66C8AB4DE362954A97F01141AD6D749CAE2 ___m_Container;
};
struct IndexedCollectionPropertyBagEnumerable_1_tC7F1CEF81F4A1CA63407CB1C982B9414653A78E4 
{
	RuntimeObject* ___m_Impl;
	StyleEnum_1_t53F89DE5109A41E08DEB3249147677816AE150A5 ___m_Container;
};
struct IndexedCollectionPropertyBagEnumerable_1_tF9AEEC9CC4CE34CDC357D5372CB09DB6B51FFEFD 
{
	RuntimeObject* ___m_Impl;
	StyleList_1_t5D2FA4535A553635ADCE6E1E3758E1FA02160E6F ___m_Container;
};
struct IndexedCollectionPropertyBagEnumerable_1_t922D740F64519DA3F56F1EDDAA50397603E10754 
{
	RuntimeObject* ___m_Impl;
	StyleList_1_t8C83D4A5BF11A124E8127624CA6DC7ED436CA356 ___m_Container;
};
struct IndexedCollectionPropertyBagEnumerable_1_t49603B661ACD5F5B954A332060A3B7BD09BA2C43 
{
	RuntimeObject* ___m_Impl;
	StyleList_1_tABF3DD9EB70CDF59829924CBA26ACDD1FBDD4C3C ___m_Container;
};
struct IndexedCollectionPropertyBagEnumerable_1_t32AE6CE56DFA25B29B6EE3818DA319A07D791BB3 
{
	RuntimeObject* ___m_Impl;
	StyleList_1_t15E0FB58274532956EB643D58F1F7B95BED5B7C4 ___m_Container;
};
struct IndexedCollectionPropertyBagEnumerable_1_t998B2F6622E767CC77F2BAC6A853B4536F902333 
{
	RuntimeObject* ___m_Impl;
	Angle_t0229F612898D65B3CC646C40A32D93D8A33C1DFC ___m_Container;
};
struct IndexedCollectionPropertyBagEnumerable_1_t40F00EC198F107BD5F76914B1BB49C6446AEE8D8 
{
	RuntimeObject* ___m_Impl;
	BackgroundRepeat_t446EC7315DED2C6822F1047B7587C3018BFB277F ___m_Container;
};
struct LessOrEqual_t9223CA4F63316B0C8CB7E7A818C3ACFC23195A8E  : public MulticastDelegate_t
{
};
struct PropertyCollection_1_tAA6099D688B4BA9AD43A553E49849E8A4C497D6A 
{
	int32_t ___m_Type;
	RuntimeObject* ___m_Enumerable;
	List_1_t179A764797A939748E0A3B687BA4A0E09E3335D9* ___m_Properties;
	IndexedCollectionPropertyBagEnumerable_1_t673FAB25B2BA8199AB13E213DB8AC3BECBB7D0ED ___m_IndexedCollectionPropertyBag;
};
struct PropertyCollection_1_t398155FA54D6738EDBA227612B18B67BC192FF32 
{
	int32_t ___m_Type;
	RuntimeObject* ___m_Enumerable;
	List_1_tADD613F1D77B178332AF7D0FDF7DACD28A0A3D6A* ___m_Properties;
	IndexedCollectionPropertyBagEnumerable_1_tC36A303604606DC72525937A8D5FFFFB7251086F ___m_IndexedCollectionPropertyBag;
};
struct PropertyCollection_1_tC7099342A9A3FD997F165A4DD26410F29EB050E8 
{
	int32_t ___m_Type;
	RuntimeObject* ___m_Enumerable;
	List_1_t23F5BBB2E1FF48A820F3975845CFF724F3DEF09C* ___m_Properties;
	IndexedCollectionPropertyBagEnumerable_1_t3DEE99F754AF68DCBF4C192782107EAFCB15B606 ___m_IndexedCollectionPropertyBag;
};
struct PropertyCollection_1_tE866D6FCDCAF853F88B9DA01A51F14AE0DF5AC19 
{
	int32_t ___m_Type;
	RuntimeObject* ___m_Enumerable;
	List_1_t1807B2458B78A0EA22F7DF151C7DC8681DE1C2DB* ___m_Properties;
	IndexedCollectionPropertyBagEnumerable_1_t258DDA1D4E0F6EA5EE31512D9085E72D567FF90B ___m_IndexedCollectionPropertyBag;
};
struct ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263  : public SystemException_tCC48D868298F4C0705279823E34B00F4FBDB7295
{
	String_t* ____paramName;
};
struct BackgroundPosition_tF0822B29FC27A67205A9893EBE03D03B799B8B56 
{
	int32_t ___keyword;
	Length_t90BB06D47DD6DB461ED21BD3E3241FAB6C824256 ___offset;
};
struct InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB  : public SystemException_tCC48D868298F4C0705279823E34B00F4FBDB7295
{
};
struct IndexedCollectionPropertyBagEnumerable_1_tF2D3139A4FAE5BC5ACA780A1346884F5D16FFEBB 
{
	RuntimeObject* ___m_Impl;
	BackgroundPosition_tF0822B29FC27A67205A9893EBE03D03B799B8B56 ___m_Container;
};
struct PropertyCollection_1_t0B49E2F40FE959B1BD3004AC443133FB2334425C 
{
	int32_t ___m_Type;
	RuntimeObject* ___m_Enumerable;
	List_1_t4B846D5AA2F21AD00EE16A815E0984EC65E357A5* ___m_Properties;
	IndexedCollectionPropertyBagEnumerable_1_t25D3E23348A8FB961FD509BA4EA1E5F7E7F00C86 ___m_IndexedCollectionPropertyBag;
};
struct PropertyCollection_1_t91D76A44D231D3212DFE4EB9DFB70B11FAE9D3A6 
{
	int32_t ___m_Type;
	RuntimeObject* ___m_Enumerable;
	List_1_t90F3642AD1F9EB0EFD8C9CA962DA5BF608F75F01* ___m_Properties;
	IndexedCollectionPropertyBagEnumerable_1_tF08CF58F37F195DAB19A7DB4567188C980033D9E ___m_IndexedCollectionPropertyBag;
};
struct PropertyCollection_1_tBF0A607966E965C3CA4FD2D0ADDBCC0114D33110 
{
	int32_t ___m_Type;
	RuntimeObject* ___m_Enumerable;
	List_1_t06B1FE7600ED836E578C78E5167054E37028525F* ___m_Properties;
	IndexedCollectionPropertyBagEnumerable_1_tA158438DAAD0F739225960802601B686A8CEBD25 ___m_IndexedCollectionPropertyBag;
};
struct PropertyCollection_1_t20485260F22659E3BD070B29BE3A8FBD38060038 
{
	int32_t ___m_Type;
	RuntimeObject* ___m_Enumerable;
	List_1_t131FCECCFE1CD1D02B7AEC29B28DEF31A3C85E13* ___m_Properties;
	IndexedCollectionPropertyBagEnumerable_1_tEEF56456D76FEDDCEF5992B25914AFF11A64DB59 ___m_IndexedCollectionPropertyBag;
};
struct PropertyCollection_1_t347066AA63678D22490DFD7AD8B1B30D5793D926 
{
	int32_t ___m_Type;
	RuntimeObject* ___m_Enumerable;
	List_1_t4C381CC647F49373C4F525438F2ABBFA0C7C974F* ___m_Properties;
	IndexedCollectionPropertyBagEnumerable_1_t5FEB360FFF202F2CC41C0B5C7F63C279868174AC ___m_IndexedCollectionPropertyBag;
};
struct PropertyCollection_1_tF023C72B1F05AF4FD4F88D3431E0553F6635D44C 
{
	int32_t ___m_Type;
	RuntimeObject* ___m_Enumerable;
	List_1_tEBBDAF47FCA5A1F94556535B533E718EF9672648* ___m_Properties;
	IndexedCollectionPropertyBagEnumerable_1_t8B133200C57489EE89ECC81A639386394DE4FA3D ___m_IndexedCollectionPropertyBag;
};
struct PropertyCollection_1_t79FADB2DD118AE2E66DB3C5E385163DD6745191A 
{
	int32_t ___m_Type;
	RuntimeObject* ___m_Enumerable;
	List_1_tF49B179896A4E1F2B9AC67D99A18AE1937845AD8* ___m_Properties;
	IndexedCollectionPropertyBagEnumerable_1_tA5BE09525C86396D3E7C74BCC3D81536576742B1 ___m_IndexedCollectionPropertyBag;
};
struct PropertyCollection_1_tD487683A4E4D07CE6CFC509EF4829E13AECC6D5A 
{
	int32_t ___m_Type;
	RuntimeObject* ___m_Enumerable;
	List_1_tCB830066AAC18E2D651BC9D6ACAA8763104BBD98* ___m_Properties;
	IndexedCollectionPropertyBagEnumerable_1_tF572CC1FB99EC156EEB412FF668BDA84B50FE857 ___m_IndexedCollectionPropertyBag;
};
struct PropertyCollection_1_tECB931BBD22B1B7842FA80DE33ACC54210E19395 
{
	int32_t ___m_Type;
	RuntimeObject* ___m_Enumerable;
	List_1_t7D5EC63DFD03F27D82C73958671405E61EA85588* ___m_Properties;
	IndexedCollectionPropertyBagEnumerable_1_t2783132C0E65FEB40A480C39548EB50A3A26608E ___m_IndexedCollectionPropertyBag;
};
struct PropertyCollection_1_t5BA3D7F29B96B7EDABE067DDDEE2CB55CBD7F5AB 
{
	int32_t ___m_Type;
	RuntimeObject* ___m_Enumerable;
	List_1_tAA5BA1E624C0AA64809E397FAD095D30E38ED9D2* ___m_Properties;
	IndexedCollectionPropertyBagEnumerable_1_t3B3F3B70F152960E56C890321A51C119FD744210 ___m_IndexedCollectionPropertyBag;
};
struct PropertyCollection_1_t7BE0B85141FB73B73A6645AB7D3355F74E0CD0B2 
{
	int32_t ___m_Type;
	RuntimeObject* ___m_Enumerable;
	List_1_t6DBAD9773D9372D659705ECE8F212F847D51DFBB* ___m_Properties;
	IndexedCollectionPropertyBagEnumerable_1_t392C9E6BE6174E49EA85E6463390F1F344261279 ___m_IndexedCollectionPropertyBag;
};
struct PropertyCollection_1_tDE546975F5D2F021541EC6B120301D9EEC66450D 
{
	int32_t ___m_Type;
	RuntimeObject* ___m_Enumerable;
	List_1_tF044FCD73D244FF3FD22E08722D474CDE4D9CCFB* ___m_Properties;
	IndexedCollectionPropertyBagEnumerable_1_t041C30CF77B19A586CF457B543F9940F2A2CD68C ___m_IndexedCollectionPropertyBag;
};
struct PropertyCollection_1_tBF8C94246C777CC459339B81572CC2B94CDD4759 
{
	int32_t ___m_Type;
	RuntimeObject* ___m_Enumerable;
	List_1_t78EE2331731AEB66BC5F6911A09A26B7DC3B62BE* ___m_Properties;
	IndexedCollectionPropertyBagEnumerable_1_t0ADD27AF1D8AE29A1B18FB5C49D646C53E879E4E ___m_IndexedCollectionPropertyBag;
};
struct PropertyCollection_1_t79647E423DEA33B515D240FF26634E28FEA60BDB 
{
	int32_t ___m_Type;
	RuntimeObject* ___m_Enumerable;
	List_1_t10B3685FF81BA72F6ADBE42F1AD87EFC3B57B4DF* ___m_Properties;
	IndexedCollectionPropertyBagEnumerable_1_t51B7BAD60DAD14A88B014169791C62C44AD0BB61 ___m_IndexedCollectionPropertyBag;
};
struct PropertyCollection_1_t04D17F9069A233D3A9BD7B2170AD2F661AAF4083 
{
	int32_t ___m_Type;
	RuntimeObject* ___m_Enumerable;
	List_1_tE7833B8A8C7064F63125A68BBBCD16BD6EDAC80C* ___m_Properties;
	IndexedCollectionPropertyBagEnumerable_1_t03425A8AD999B7712321C6573F826CA5DEF7EF9E ___m_IndexedCollectionPropertyBag;
};
struct PropertyCollection_1_t4BFB452072B758EB7FB1269CEAAB26B8C8483C2F 
{
	int32_t ___m_Type;
	RuntimeObject* ___m_Enumerable;
	List_1_tBB3040BB018F726BD5902FB124AEF9A9C1E9C1E6* ___m_Properties;
	IndexedCollectionPropertyBagEnumerable_1_t9D8C1EA82CCB57FDF5FD083443F5B675ED8B03B9 ___m_IndexedCollectionPropertyBag;
};
struct PropertyCollection_1_t9F9861E64284932968717280C6FFC00D6CE50955 
{
	int32_t ___m_Type;
	RuntimeObject* ___m_Enumerable;
	List_1_t4BBF7F2FFBA9953971270602E8BF41D65435772C* ___m_Properties;
	IndexedCollectionPropertyBagEnumerable_1_t398980CB2262E29EA91B9F451B32C6D975B79675 ___m_IndexedCollectionPropertyBag;
};
struct PropertyCollection_1_t95CF78670E8D608C73FE272832261FD3767BFC64 
{
	int32_t ___m_Type;
	RuntimeObject* ___m_Enumerable;
	List_1_t26EDFDC65FC81ACEE3BA05F16DFA9AF45A4A6E86* ___m_Properties;
	IndexedCollectionPropertyBagEnumerable_1_tE56FE84F847F78FDDE29B1C44B2EA429BEC8CF54 ___m_IndexedCollectionPropertyBag;
};
struct PropertyCollection_1_t1CA30226184F53FF31DD216A2D0D3072F3B3F5DA 
{
	int32_t ___m_Type;
	RuntimeObject* ___m_Enumerable;
	List_1_tE65321AC4E8340865C87D1A89C7684CE0472A719* ___m_Properties;
	IndexedCollectionPropertyBagEnumerable_1_t92725B470EDB4D63EAD05FF292FDDCD718AC6534 ___m_IndexedCollectionPropertyBag;
};
struct PropertyCollection_1_t7A183AE7623BF2249205DDE610FC4CC5BA88F85E 
{
	int32_t ___m_Type;
	RuntimeObject* ___m_Enumerable;
	List_1_t5BB00C46234994C8A58EEA970C38EF75F5CDFDF1* ___m_Properties;
	IndexedCollectionPropertyBagEnumerable_1_tF2553106D575EFB5034C24F5C345EAEF3E57E294 ___m_IndexedCollectionPropertyBag;
};
struct PropertyCollection_1_t7A316F7A505C08EF1FB2D41CB1A0C6A29AC48234 
{
	int32_t ___m_Type;
	RuntimeObject* ___m_Enumerable;
	List_1_t9235DC2B0C2984F96D69F4ECB31625F38ECC14D4* ___m_Properties;
	IndexedCollectionPropertyBagEnumerable_1_tB55D240D074FDC8707F71C6A3B20A59BC522A790 ___m_IndexedCollectionPropertyBag;
};
struct PropertyCollection_1_t2D74D42C11D25869DB8C1AD294214E2786983DC4 
{
	int32_t ___m_Type;
	RuntimeObject* ___m_Enumerable;
	List_1_tA590050C2F7913C61B064A640E9BF955A995612E* ___m_Properties;
	IndexedCollectionPropertyBagEnumerable_1_tC7F1CEF81F4A1CA63407CB1C982B9414653A78E4 ___m_IndexedCollectionPropertyBag;
};
struct PropertyCollection_1_t41DA8EAD20A010C22EBFA2EC7462BB11CB90DE55 
{
	int32_t ___m_Type;
	RuntimeObject* ___m_Enumerable;
	List_1_tDD494D344F11DD6D6E47FB6794635C7CBD737022* ___m_Properties;
	IndexedCollectionPropertyBagEnumerable_1_tF9AEEC9CC4CE34CDC357D5372CB09DB6B51FFEFD ___m_IndexedCollectionPropertyBag;
};
struct PropertyCollection_1_t42406DF21850919439861BD109A614BB4F6F6516 
{
	int32_t ___m_Type;
	RuntimeObject* ___m_Enumerable;
	List_1_tF3064CB6487998058BB680B32D26638CBBD66A77* ___m_Properties;
	IndexedCollectionPropertyBagEnumerable_1_t922D740F64519DA3F56F1EDDAA50397603E10754 ___m_IndexedCollectionPropertyBag;
};
struct PropertyCollection_1_t38EF76A7C3CEAA54EFBA77C99B94C014F791FA13 
{
	int32_t ___m_Type;
	RuntimeObject* ___m_Enumerable;
	List_1_t42439BC4D933D6DE2219753ECC4A674696A9B788* ___m_Properties;
	IndexedCollectionPropertyBagEnumerable_1_t49603B661ACD5F5B954A332060A3B7BD09BA2C43 ___m_IndexedCollectionPropertyBag;
};
struct PropertyCollection_1_t7415350DFFCF7B59120A66892A01E43373218162 
{
	int32_t ___m_Type;
	RuntimeObject* ___m_Enumerable;
	List_1_t8973E7D95DDAF81785EFAC31612A98CE078EB91B* ___m_Properties;
	IndexedCollectionPropertyBagEnumerable_1_t32AE6CE56DFA25B29B6EE3818DA319A07D791BB3 ___m_IndexedCollectionPropertyBag;
};
struct PropertyCollection_1_t7B1F6F7CD7DDA9062C74D469A2511AB47AB3B248 
{
	int32_t ___m_Type;
	RuntimeObject* ___m_Enumerable;
	List_1_tA277DF6E372990202E6992461F8737D089DD59DE* ___m_Properties;
	IndexedCollectionPropertyBagEnumerable_1_t998B2F6622E767CC77F2BAC6A853B4536F902333 ___m_IndexedCollectionPropertyBag;
};
struct PropertyCollection_1_tEAF3652EA2DFE0F11DAB5F4E6DE7D59C2E9DC274 
{
	int32_t ___m_Type;
	RuntimeObject* ___m_Enumerable;
	List_1_tB3875941EB9C31B6A1EE0576F969C79D850E686B* ___m_Properties;
	IndexedCollectionPropertyBagEnumerable_1_t40F00EC198F107BD5F76914B1BB49C6446AEE8D8 ___m_IndexedCollectionPropertyBag;
};
struct ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129  : public ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263
{
};
struct PropertyCollection_1_t89A7A8D977964C1E959381AD26D9A1A3F4731E9A 
{
	int32_t ___m_Type;
	RuntimeObject* ___m_Enumerable;
	List_1_t95955E49E2CAA2956C04ABE04FA8D76DB746DB08* ___m_Properties;
	IndexedCollectionPropertyBagEnumerable_1_tF2D3139A4FAE5BC5ACA780A1346884F5D16FFEBB ___m_IndexedCollectionPropertyBag;
};
struct String_t_StaticFields
{
	String_t* ___Empty;
};
struct Boolean_t09A6377A54BE2F9E6985A8149F19234FD7DDFE22_StaticFields
{
	String_t* ___TrueString;
	String_t* ___FalseString;
};
struct PQHandle_tD8B673DD5F9F2EF4E72C8A86AD41A78DE7F6C42F_StaticFields
{
	int32_t ___Invalid;
};
struct PropertyCollection_1_tEA87734C1D3CD4DFFA79347A5D1415D7F696E486_StaticFields
{
	PropertyCollection_1_tEA87734C1D3CD4DFFA79347A5D1415D7F696E486 ___U3CEmptyU3Ek__BackingField;
};
struct Type_t_StaticFields
{
	Binder_t91BFCE95A7057FADF4D8A1A342AFE52872246235* ___s_defaultBinder;
	Il2CppChar ___Delimiter;
	TypeU5BU5D_t97234E1129B564EB38B8D85CAC2AD8B5B9522FFB* ___EmptyTypes;
	RuntimeObject* ___Missing;
	MemberFilter_tF644F1AE82F611B677CE1964D5A3277DDA21D553* ___FilterAttribute;
	MemberFilter_tF644F1AE82F611B677CE1964D5A3277DDA21D553* ___FilterName;
	MemberFilter_tF644F1AE82F611B677CE1964D5A3277DDA21D553* ___FilterNameIgnoreCase;
};
struct PropertyCollection_1_tAA6099D688B4BA9AD43A553E49849E8A4C497D6A_StaticFields
{
	PropertyCollection_1_tAA6099D688B4BA9AD43A553E49849E8A4C497D6A ___U3CEmptyU3Ek__BackingField;
};
struct PropertyCollection_1_t398155FA54D6738EDBA227612B18B67BC192FF32_StaticFields
{
	PropertyCollection_1_t398155FA54D6738EDBA227612B18B67BC192FF32 ___U3CEmptyU3Ek__BackingField;
};
struct PropertyCollection_1_tC7099342A9A3FD997F165A4DD26410F29EB050E8_StaticFields
{
	PropertyCollection_1_tC7099342A9A3FD997F165A4DD26410F29EB050E8 ___U3CEmptyU3Ek__BackingField;
};
struct PropertyCollection_1_tE866D6FCDCAF853F88B9DA01A51F14AE0DF5AC19_StaticFields
{
	PropertyCollection_1_tE866D6FCDCAF853F88B9DA01A51F14AE0DF5AC19 ___U3CEmptyU3Ek__BackingField;
};
struct PropertyCollection_1_t0B49E2F40FE959B1BD3004AC443133FB2334425C_StaticFields
{
	PropertyCollection_1_t0B49E2F40FE959B1BD3004AC443133FB2334425C ___U3CEmptyU3Ek__BackingField;
};
struct PropertyCollection_1_t91D76A44D231D3212DFE4EB9DFB70B11FAE9D3A6_StaticFields
{
	PropertyCollection_1_t91D76A44D231D3212DFE4EB9DFB70B11FAE9D3A6 ___U3CEmptyU3Ek__BackingField;
};
struct PropertyCollection_1_tBF0A607966E965C3CA4FD2D0ADDBCC0114D33110_StaticFields
{
	PropertyCollection_1_tBF0A607966E965C3CA4FD2D0ADDBCC0114D33110 ___U3CEmptyU3Ek__BackingField;
};
struct PropertyCollection_1_t20485260F22659E3BD070B29BE3A8FBD38060038_StaticFields
{
	PropertyCollection_1_t20485260F22659E3BD070B29BE3A8FBD38060038 ___U3CEmptyU3Ek__BackingField;
};
struct PropertyCollection_1_t347066AA63678D22490DFD7AD8B1B30D5793D926_StaticFields
{
	PropertyCollection_1_t347066AA63678D22490DFD7AD8B1B30D5793D926 ___U3CEmptyU3Ek__BackingField;
};
struct PropertyCollection_1_tF023C72B1F05AF4FD4F88D3431E0553F6635D44C_StaticFields
{
	PropertyCollection_1_tF023C72B1F05AF4FD4F88D3431E0553F6635D44C ___U3CEmptyU3Ek__BackingField;
};
struct PropertyCollection_1_t79FADB2DD118AE2E66DB3C5E385163DD6745191A_StaticFields
{
	PropertyCollection_1_t79FADB2DD118AE2E66DB3C5E385163DD6745191A ___U3CEmptyU3Ek__BackingField;
};
struct PropertyCollection_1_tD487683A4E4D07CE6CFC509EF4829E13AECC6D5A_StaticFields
{
	PropertyCollection_1_tD487683A4E4D07CE6CFC509EF4829E13AECC6D5A ___U3CEmptyU3Ek__BackingField;
};
struct PropertyCollection_1_tECB931BBD22B1B7842FA80DE33ACC54210E19395_StaticFields
{
	PropertyCollection_1_tECB931BBD22B1B7842FA80DE33ACC54210E19395 ___U3CEmptyU3Ek__BackingField;
};
struct PropertyCollection_1_t5BA3D7F29B96B7EDABE067DDDEE2CB55CBD7F5AB_StaticFields
{
	PropertyCollection_1_t5BA3D7F29B96B7EDABE067DDDEE2CB55CBD7F5AB ___U3CEmptyU3Ek__BackingField;
};
struct PropertyCollection_1_t7BE0B85141FB73B73A6645AB7D3355F74E0CD0B2_StaticFields
{
	PropertyCollection_1_t7BE0B85141FB73B73A6645AB7D3355F74E0CD0B2 ___U3CEmptyU3Ek__BackingField;
};
struct PropertyCollection_1_tDE546975F5D2F021541EC6B120301D9EEC66450D_StaticFields
{
	PropertyCollection_1_tDE546975F5D2F021541EC6B120301D9EEC66450D ___U3CEmptyU3Ek__BackingField;
};
struct PropertyCollection_1_tBF8C94246C777CC459339B81572CC2B94CDD4759_StaticFields
{
	PropertyCollection_1_tBF8C94246C777CC459339B81572CC2B94CDD4759 ___U3CEmptyU3Ek__BackingField;
};
struct PropertyCollection_1_t79647E423DEA33B515D240FF26634E28FEA60BDB_StaticFields
{
	PropertyCollection_1_t79647E423DEA33B515D240FF26634E28FEA60BDB ___U3CEmptyU3Ek__BackingField;
};
struct PropertyCollection_1_t04D17F9069A233D3A9BD7B2170AD2F661AAF4083_StaticFields
{
	PropertyCollection_1_t04D17F9069A233D3A9BD7B2170AD2F661AAF4083 ___U3CEmptyU3Ek__BackingField;
};
struct PropertyCollection_1_t4BFB452072B758EB7FB1269CEAAB26B8C8483C2F_StaticFields
{
	PropertyCollection_1_t4BFB452072B758EB7FB1269CEAAB26B8C8483C2F ___U3CEmptyU3Ek__BackingField;
};
struct PropertyCollection_1_t9F9861E64284932968717280C6FFC00D6CE50955_StaticFields
{
	PropertyCollection_1_t9F9861E64284932968717280C6FFC00D6CE50955 ___U3CEmptyU3Ek__BackingField;
};
struct PropertyCollection_1_t95CF78670E8D608C73FE272832261FD3767BFC64_StaticFields
{
	PropertyCollection_1_t95CF78670E8D608C73FE272832261FD3767BFC64 ___U3CEmptyU3Ek__BackingField;
};
struct PropertyCollection_1_t1CA30226184F53FF31DD216A2D0D3072F3B3F5DA_StaticFields
{
	PropertyCollection_1_t1CA30226184F53FF31DD216A2D0D3072F3B3F5DA ___U3CEmptyU3Ek__BackingField;
};
struct PropertyCollection_1_t7A183AE7623BF2249205DDE610FC4CC5BA88F85E_StaticFields
{
	PropertyCollection_1_t7A183AE7623BF2249205DDE610FC4CC5BA88F85E ___U3CEmptyU3Ek__BackingField;
};
struct PropertyCollection_1_t7A316F7A505C08EF1FB2D41CB1A0C6A29AC48234_StaticFields
{
	PropertyCollection_1_t7A316F7A505C08EF1FB2D41CB1A0C6A29AC48234 ___U3CEmptyU3Ek__BackingField;
};
struct PropertyCollection_1_t2D74D42C11D25869DB8C1AD294214E2786983DC4_StaticFields
{
	PropertyCollection_1_t2D74D42C11D25869DB8C1AD294214E2786983DC4 ___U3CEmptyU3Ek__BackingField;
};
struct PropertyCollection_1_t41DA8EAD20A010C22EBFA2EC7462BB11CB90DE55_StaticFields
{
	PropertyCollection_1_t41DA8EAD20A010C22EBFA2EC7462BB11CB90DE55 ___U3CEmptyU3Ek__BackingField;
};
struct PropertyCollection_1_t42406DF21850919439861BD109A614BB4F6F6516_StaticFields
{
	PropertyCollection_1_t42406DF21850919439861BD109A614BB4F6F6516 ___U3CEmptyU3Ek__BackingField;
};
struct PropertyCollection_1_t38EF76A7C3CEAA54EFBA77C99B94C014F791FA13_StaticFields
{
	PropertyCollection_1_t38EF76A7C3CEAA54EFBA77C99B94C014F791FA13 ___U3CEmptyU3Ek__BackingField;
};
struct PropertyCollection_1_t7415350DFFCF7B59120A66892A01E43373218162_StaticFields
{
	PropertyCollection_1_t7415350DFFCF7B59120A66892A01E43373218162 ___U3CEmptyU3Ek__BackingField;
};
struct PropertyCollection_1_t7B1F6F7CD7DDA9062C74D469A2511AB47AB3B248_StaticFields
{
	PropertyCollection_1_t7B1F6F7CD7DDA9062C74D469A2511AB47AB3B248 ___U3CEmptyU3Ek__BackingField;
};
struct PropertyCollection_1_tEAF3652EA2DFE0F11DAB5F4E6DE7D59C2E9DC274_StaticFields
{
	PropertyCollection_1_tEAF3652EA2DFE0F11DAB5F4E6DE7D59C2E9DC274 ___U3CEmptyU3Ek__BackingField;
};
struct PropertyCollection_1_t89A7A8D977964C1E959381AD26D9A1A3F4731E9A_StaticFields
{
	PropertyCollection_1_t89A7A8D977964C1E959381AD26D9A1A3F4731E9A ___U3CEmptyU3Ek__BackingField;
};
#ifdef __clang__
#pragma clang diagnostic pop
#endif
struct __CanonU5BU5D_tFF96AE6C231BB36A6CEE54CEEB72ED8E90201979  : public RuntimeArray
{
	ALIGN_FIELD (8) Il2CppSharedGenericObject* m_Items[1];

	inline Il2CppSharedGenericObject* GetAt(il2cpp_array_size_t index) const
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items[index];
	}
	inline Il2CppSharedGenericObject** GetAddressAt(il2cpp_array_size_t index)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items + index;
	}
	inline void SetAt(il2cpp_array_size_t index, Il2CppSharedGenericObject* value)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		m_Items[index] = value;
		Il2CppCodeGenWriteBarrier((void**)m_Items + index, (void*)value);
	}
	inline Il2CppSharedGenericObject* GetAtUnchecked(il2cpp_array_size_t index) const
	{
		return m_Items[index];
	}
	inline Il2CppSharedGenericObject** GetAddressAtUnchecked(il2cpp_array_size_t index)
	{
		return m_Items + index;
	}
	inline void SetAtUnchecked(il2cpp_array_size_t index, Il2CppSharedGenericObject* value)
	{
		m_Items[index] = value;
		Il2CppCodeGenWriteBarrier((void**)m_Items + index, (void*)value);
	}
};
struct Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C  : public RuntimeArray
{
	ALIGN_FIELD (8) int32_t m_Items[1];

	inline int32_t GetAt(il2cpp_array_size_t index) const
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items[index];
	}
	inline int32_t* GetAddressAt(il2cpp_array_size_t index)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items + index;
	}
	inline void SetAt(il2cpp_array_size_t index, int32_t value)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		m_Items[index] = value;
	}
	inline int32_t GetAtUnchecked(il2cpp_array_size_t index) const
	{
		return m_Items[index];
	}
	inline int32_t* GetAddressAtUnchecked(il2cpp_array_size_t index)
	{
		return m_Items + index;
	}
	inline void SetAtUnchecked(il2cpp_array_size_t index, int32_t value)
	{
		m_Items[index] = value;
	}
};


IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool PriorityHeap_1_get_Empty_mAB1FE34E33C96A74B8495EC73C27BD1BAE307D6D_gshared (PriorityHeap_1_t479A82584B269C1AFAD7E2AF32318A4695961104* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void PriorityHeap_1__ctor_m404B1174AB708DEAA67A355FC14D0C20AC37A8E3_gshared (PriorityHeap_1_t479A82584B269C1AFAD7E2AF32318A4695961104* __this, int32_t ___0_initialSize, LessOrEqual_t9223CA4F63316B0C8CB7E7A818C3ACFC23195A8E* ___1_leq, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Stack_1__ctor_m5C333061E1285AC5B22F556173FBE157EF1A37B7_fshared (Stack_1_tF3E5E7101E929741300A1CF7C159A6ED9B61621A* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void StackItem__ctor_mEFEA9014C002A43DB9F6C31B82273768028C7E38_gshared (StackItem_tB773502C928ACDEED4C44A56AEFCCC6136843A6A* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Stack_1_Push_m072EF82431D7D7E164213D822010141A4C00050D_fshared (Stack_1_tF3E5E7101E929741300A1CF7C159A6ED9B61621A* __this, Il2CppFullySharedGenericAny ___0_item, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Stack_1_Pop_m8E5FF1B4CFD9ADF4D8A7C4CFF4713C83E163A34A_fshared (Stack_1_tF3E5E7101E929741300A1CF7C159A6ED9B61621A* __this, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool LessOrEqual_Invoke_mAA8FF1EA4893BDFD70D0835CA847FC2071099C1B_gshared_inline (LessOrEqual_t9223CA4F63316B0C8CB7E7A818C3ACFC23195A8E* __this, Il2CppSharedGenericObject* ___0_lhs, Il2CppSharedGenericObject* ___1_rhs, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void PriorityQueue_1_Swap_m505AC2722E3D347A0BADA61886C2996B1FB296F3_gshared (int32_t* ___0_a, int32_t* ___1_b, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR int32_t Stack_1_get_Count_mCAD00A69587F884F88C36DE7423C3C329166144E_fshared_inline (Stack_1_tF3E5E7101E929741300A1CF7C159A6ED9B61621A* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void PriorityHeap_1_Init_m0FEAF05C5BC1D10864549569B1188EB0B0ECAC52_gshared (PriorityHeap_1_t479A82584B269C1AFAD7E2AF32318A4695961104* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR PQHandle_tD8B673DD5F9F2EF4E72C8A86AD41A78DE7F6C42F PriorityHeap_1_Insert_m9FD54E2AECAE24744F029D84BF6EAFB58C34B0BF_gshared (PriorityHeap_1_t479A82584B269C1AFAD7E2AF32318A4695961104* __this, Il2CppSharedGenericObject* ___0_value, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Array_Resize_TisIl2CppFullySharedGenericAny_m263FC41C8DB989397C43C86556D63CEBE13F4712_fshared (__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC** ___0_array, int32_t ___1_newSize, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Il2CppSharedGenericObject* PriorityHeap_1_ExtractMin_m9E362C33FD48F6129D51C42CE1D593A40D5B0AC6_gshared (PriorityHeap_1_t479A82584B269C1AFAD7E2AF32318A4695961104* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Il2CppSharedGenericObject* PriorityHeap_1_Minimum_m0BB1816D623D514009FC4820909D1F65B92E92B7_gshared (PriorityHeap_1_t479A82584B269C1AFAD7E2AF32318A4695961104* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void PriorityHeap_1_Remove_mED9F949316AEF8F512926D176876F9595C7658BE_gshared (PriorityHeap_1_t479A82584B269C1AFAD7E2AF32318A4695961104* __this, PQHandle_tD8B673DD5F9F2EF4E72C8A86AD41A78DE7F6C42F ___0_handle, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void PropertyBagStore_AddPropertyBag_TisIl2CppFullySharedGenericAny_mB0AA53F19CB33A3C2A29AC822452167CB955F19D_fshared (RuntimeObject* ___0_propertyBag, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void PropertyBag_AcceptWithSpecializedVisitor_TisIl2CppFullySharedGenericAny_mDB91562B01F9A25F2996347A1981D24A0DFBBFF1_fshared (RuntimeObject* ___0_properties, RuntimeObject* ___1_visitor, Il2CppFullySharedGenericAny* ___2_container, const RuntimeMethod* method) ;

inline bool PriorityHeap_1_get_Empty_mAB1FE34E33C96A74B8495EC73C27BD1BAE307D6D (PriorityHeap_1_t479A82584B269C1AFAD7E2AF32318A4695961104* __this, const RuntimeMethod* method)
{
	return ((  bool (*) (PriorityHeap_1_t479A82584B269C1AFAD7E2AF32318A4695961104*, const RuntimeMethod*))PriorityHeap_1_get_Empty_mAB1FE34E33C96A74B8495EC73C27BD1BAE307D6D_gshared)(__this, method);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2 (RuntimeObject* __this, const RuntimeMethod* method) ;
inline void PriorityHeap_1__ctor_m404B1174AB708DEAA67A355FC14D0C20AC37A8E3 (PriorityHeap_1_t479A82584B269C1AFAD7E2AF32318A4695961104* __this, int32_t ___0_initialSize, LessOrEqual_t9223CA4F63316B0C8CB7E7A818C3ACFC23195A8E* ___1_leq, const RuntimeMethod* method)
{
	((  void (*) (PriorityHeap_1_t479A82584B269C1AFAD7E2AF32318A4695961104*, int32_t, LessOrEqual_t9223CA4F63316B0C8CB7E7A818C3ACFC23195A8E*, const RuntimeMethod*))PriorityHeap_1__ctor_m404B1174AB708DEAA67A355FC14D0C20AC37A8E3_gshared)(__this, ___0_initialSize, ___1_leq, method);
}
inline void Stack_1__ctor_mE7517DB8D0D29AFAC6AB7EFC6759983FE098207D (Stack_1_t8C458D9E51035EBC322F988588DD27207004BF20* __this, const RuntimeMethod* method)
{
	((  void (*) (Stack_1_t8C458D9E51035EBC322F988588DD27207004BF20*, const RuntimeMethod*))Stack_1__ctor_m5C333061E1285AC5B22F556173FBE157EF1A37B7_fshared)(__this, method);
}
inline void StackItem__ctor_mEFEA9014C002A43DB9F6C31B82273768028C7E38 (StackItem_tB773502C928ACDEED4C44A56AEFCCC6136843A6A* __this, const RuntimeMethod* method)
{
	((  void (*) (StackItem_tB773502C928ACDEED4C44A56AEFCCC6136843A6A*, const RuntimeMethod*))StackItem__ctor_mEFEA9014C002A43DB9F6C31B82273768028C7E38_gshared)(__this, method);
}
inline void Stack_1_Push_m0DC95C47CDC9040A04E8E5E9961289ACB3F29581 (Stack_1_t8C458D9E51035EBC322F988588DD27207004BF20* __this, StackItem_tB773502C928ACDEED4C44A56AEFCCC6136843A6A* ___0_item, const RuntimeMethod* method)
{
	((  void (*) (Stack_1_tF3E5E7101E929741300A1CF7C159A6ED9B61621A*, Il2CppFullySharedGenericAny, const RuntimeMethod*))Stack_1_Push_m072EF82431D7D7E164213D822010141A4C00050D_fshared)((Stack_1_tF3E5E7101E929741300A1CF7C159A6ED9B61621A*)__this, (Il2CppFullySharedGenericAny)___0_item, method);
}
inline StackItem_tB773502C928ACDEED4C44A56AEFCCC6136843A6A* Stack_1_Pop_m7BAB8D569A0286FF4095C300887D4728E07EED33 (Stack_1_t8C458D9E51035EBC322F988588DD27207004BF20* __this, const RuntimeMethod* method)
{
	StackItem_tB773502C928ACDEED4C44A56AEFCCC6136843A6A* il2cppRetVal;
	((  void (*) (Stack_1_tF3E5E7101E929741300A1CF7C159A6ED9B61621A*, Il2CppFullySharedGenericAny*, const RuntimeMethod*))Stack_1_Pop_m8E5FF1B4CFD9ADF4D8A7C4CFF4713C83E163A34A_fshared)((Stack_1_tF3E5E7101E929741300A1CF7C159A6ED9B61621A*)__this, (Il2CppFullySharedGenericAny*)&il2cppRetVal, method);
	return il2cppRetVal;
}
inline bool LessOrEqual_Invoke_mAA8FF1EA4893BDFD70D0835CA847FC2071099C1B_inline (LessOrEqual_t9223CA4F63316B0C8CB7E7A818C3ACFC23195A8E* __this, Il2CppSharedGenericObject* ___0_lhs, Il2CppSharedGenericObject* ___1_rhs, const RuntimeMethod* method)
{
	return ((  bool (*) (LessOrEqual_t9223CA4F63316B0C8CB7E7A818C3ACFC23195A8E*, Il2CppSharedGenericObject*, Il2CppSharedGenericObject*, const RuntimeMethod*))LessOrEqual_Invoke_mAA8FF1EA4893BDFD70D0835CA847FC2071099C1B_gshared_inline)(__this, ___0_lhs, ___1_rhs, method);
}
inline void PriorityQueue_1_Swap_m505AC2722E3D347A0BADA61886C2996B1FB296F3 (int32_t* ___0_a, int32_t* ___1_b, const RuntimeMethod* method)
{
	((  void (*) (int32_t*, int32_t*, const RuntimeMethod*))PriorityQueue_1_Swap_m505AC2722E3D347A0BADA61886C2996B1FB296F3_gshared)(___0_a, ___1_b, method);
}
inline int32_t Stack_1_get_Count_m085255880CDBAB0FB60838D61ACC8E6AEA45043A_inline (Stack_1_t8C458D9E51035EBC322F988588DD27207004BF20* __this, const RuntimeMethod* method)
{
	return ((  int32_t (*) (Stack_1_t8C458D9E51035EBC322F988588DD27207004BF20*, const RuntimeMethod*))Stack_1_get_Count_mCAD00A69587F884F88C36DE7423C3C329166144E_fshared_inline)(__this, method);
}
inline void PriorityHeap_1_Init_m0FEAF05C5BC1D10864549569B1188EB0B0ECAC52 (PriorityHeap_1_t479A82584B269C1AFAD7E2AF32318A4695961104* __this, const RuntimeMethod* method)
{
	((  void (*) (PriorityHeap_1_t479A82584B269C1AFAD7E2AF32318A4695961104*, const RuntimeMethod*))PriorityHeap_1_Init_m0FEAF05C5BC1D10864549569B1188EB0B0ECAC52_gshared)(__this, method);
}
inline PQHandle_tD8B673DD5F9F2EF4E72C8A86AD41A78DE7F6C42F PriorityHeap_1_Insert_m9FD54E2AECAE24744F029D84BF6EAFB58C34B0BF (PriorityHeap_1_t479A82584B269C1AFAD7E2AF32318A4695961104* __this, Il2CppSharedGenericObject* ___0_value, const RuntimeMethod* method)
{
	return ((  PQHandle_tD8B673DD5F9F2EF4E72C8A86AD41A78DE7F6C42F (*) (PriorityHeap_1_t479A82584B269C1AFAD7E2AF32318A4695961104*, Il2CppSharedGenericObject*, const RuntimeMethod*))PriorityHeap_1_Insert_m9FD54E2AECAE24744F029D84BF6EAFB58C34B0BF_gshared)(__this, ___0_value, method);
}
inline void Array_Resize_TisIl2CppSharedGenericObject_m2368EE7266665D349010E73D8C23E09C635C3038 (__CanonU5BU5D_tFF96AE6C231BB36A6CEE54CEEB72ED8E90201979** ___0_array, int32_t ___1_newSize, const RuntimeMethod* method)
{
	((  void (*) (__CanonU5BU5D_tFF96AE6C231BB36A6CEE54CEEB72ED8E90201979**, int32_t, const RuntimeMethod*))Array_Resize_TisIl2CppFullySharedGenericAny_m263FC41C8DB989397C43C86556D63CEBE13F4712_fshared)(___0_array, ___1_newSize, method);
}
inline Il2CppSharedGenericObject* PriorityHeap_1_ExtractMin_m9E362C33FD48F6129D51C42CE1D593A40D5B0AC6 (PriorityHeap_1_t479A82584B269C1AFAD7E2AF32318A4695961104* __this, const RuntimeMethod* method)
{
	return ((  Il2CppSharedGenericObject* (*) (PriorityHeap_1_t479A82584B269C1AFAD7E2AF32318A4695961104*, const RuntimeMethod*))PriorityHeap_1_ExtractMin_m9E362C33FD48F6129D51C42CE1D593A40D5B0AC6_gshared)(__this, method);
}
inline Il2CppSharedGenericObject* PriorityHeap_1_Minimum_m0BB1816D623D514009FC4820909D1F65B92E92B7 (PriorityHeap_1_t479A82584B269C1AFAD7E2AF32318A4695961104* __this, const RuntimeMethod* method)
{
	return ((  Il2CppSharedGenericObject* (*) (PriorityHeap_1_t479A82584B269C1AFAD7E2AF32318A4695961104*, const RuntimeMethod*))PriorityHeap_1_Minimum_m0BB1816D623D514009FC4820909D1F65B92E92B7_gshared)(__this, method);
}
inline void PriorityHeap_1_Remove_mED9F949316AEF8F512926D176876F9595C7658BE (PriorityHeap_1_t479A82584B269C1AFAD7E2AF32318A4695961104* __this, PQHandle_tD8B673DD5F9F2EF4E72C8A86AD41A78DE7F6C42F ___0_handle, const RuntimeMethod* method)
{
	((  void (*) (PriorityHeap_1_t479A82584B269C1AFAD7E2AF32318A4695961104*, PQHandle_tD8B673DD5F9F2EF4E72C8A86AD41A78DE7F6C42F, const RuntimeMethod*))PriorityHeap_1_Remove_mED9F949316AEF8F512926D176876F9595C7658BE_gshared)(__this, ___0_handle, method);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Type_t* Type_GetTypeFromHandle_m6062B81682F79A4D6DF2640692EE6D9987858C57 (RuntimeTypeHandle_t332A452B8B6179E4469B69525D0FE82A88030F7B ___0_handle, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool TypeTraits_IsContainer_m46D04F3E3219371CC5F133E2CC54BCA46FD72505 (Type_t* ___0_type, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* String_Format_mA8DBB4C2516B9723C5A41E6CB1E2FAF4BBE96DD8 (String_t* ___0_format, RuntimeObject* ___1_arg0, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void InvalidOperationException__ctor_mE4CB6F4712AB6D99A2358FBAE2E052B3EE976162 (InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB* __this, String_t* ___0_message, const RuntimeMethod* method) ;
inline void PropertyBagStore_AddPropertyBag_TisIl2CppFullySharedGenericAny_mB0AA53F19CB33A3C2A29AC822452167CB955F19D (RuntimeObject* ___0_propertyBag, const RuntimeMethod* method)
{
	((  void (*) (RuntimeObject*, const RuntimeMethod*))PropertyBagStore_AddPropertyBag_TisIl2CppFullySharedGenericAny_mB0AA53F19CB33A3C2A29AC822452167CB955F19D_fshared)(___0_propertyBag, method);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ArgumentNullException__ctor_m444AE141157E333844FC1A9500224C2F9FD24F4B (ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129* __this, String_t* ___0_paramName, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* String_Format_mFB7DA489BD99F4670881FF50EC017BFB0A5C0987 (String_t* ___0_format, RuntimeObject* ___1_arg0, RuntimeObject* ___2_arg1, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ArgumentException__ctor_m026938A67AF9D36BB7ED27F80425D7194B514465 (ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263* __this, String_t* ___0_message, const RuntimeMethod* method) ;
inline void PropertyBag_AcceptWithSpecializedVisitor_TisIl2CppFullySharedGenericAny_mDB91562B01F9A25F2996347A1981D24A0DFBBFF1 (RuntimeObject* ___0_properties, RuntimeObject* ___1_visitor, Il2CppFullySharedGenericAny* ___2_container, const RuntimeMethod* method)
{
	((  void (*) (RuntimeObject*, RuntimeObject*, Il2CppFullySharedGenericAny*, const RuntimeMethod*))PropertyBag_AcceptWithSpecializedVisitor_TisIl2CppFullySharedGenericAny_mDB91562B01F9A25F2996347A1981D24A0DFBBFF1_fshared)(___0_properties, ___1_visitor, ___2_container, method);
}
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 51530
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool PriorityQueue_1_get_Empty_mD371A877588BD9A413BEB128F14EC75FFEE9816A_gshared (PriorityQueue_1_t9BB8C48DA8C00FA702EFB4995BC789C4EC77D2C4* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		int32_t L_0 = __this->____size;
		if (L_0)
		{
			goto IL_0014;
		}
	}
	{
		PriorityHeap_1_t479A82584B269C1AFAD7E2AF32318A4695961104* L_1 = __this->____heap;
		NullCheck(L_1);
		bool L_2;
		L_2 = PriorityHeap_1_get_Empty_mAB1FE34E33C96A74B8495EC73C27BD1BAE307D6D(L_1, NULL);
		return L_2;
	}

IL_0014:
	{
		return (bool)0;
	}
}
// Method Definition Index: 51531
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void PriorityQueue_1__ctor_mFD3E3FD052280BE45E827223DE94422EA67E2EDA_gshared (PriorityQueue_1_t9BB8C48DA8C00FA702EFB4995BC789C4EC77D2C4* __this, int32_t ___0_initialSize, LessOrEqual_t9223CA4F63316B0C8CB7E7A818C3ACFC23195A8E* ___1_leq, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2((RuntimeObject*)__this, NULL);
		LessOrEqual_t9223CA4F63316B0C8CB7E7A818C3ACFC23195A8E* L_0 = ___1_leq;
		__this->____leq = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&__this->____leq), (void*)L_0);
		int32_t L_1 = ___0_initialSize;
		LessOrEqual_t9223CA4F63316B0C8CB7E7A818C3ACFC23195A8E* L_2 = ___1_leq;
		PriorityHeap_1_t479A82584B269C1AFAD7E2AF32318A4695961104* L_3 = (PriorityHeap_1_t479A82584B269C1AFAD7E2AF32318A4695961104*)il2cpp_codegen_object_new(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 1));
		PriorityHeap_1__ctor_m404B1174AB708DEAA67A355FC14D0C20AC37A8E3(L_3, L_1, L_2, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 2));
		__this->____heap = L_3;
		Il2CppCodeGenWriteBarrier((void**)(&__this->____heap), (void*)L_3);
		int32_t L_4 = ___0_initialSize;
		__CanonU5BU5D_tFF96AE6C231BB36A6CEE54CEEB72ED8E90201979* L_5 = (__CanonU5BU5D_tFF96AE6C231BB36A6CEE54CEEB72ED8E90201979*)(__CanonU5BU5D_tFF96AE6C231BB36A6CEE54CEEB72ED8E90201979*)SZArrayNew(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 3), (uint32_t)L_4);
		__this->____keys = L_5;
		Il2CppCodeGenWriteBarrier((void**)(&__this->____keys), (void*)L_5);
		__this->____size = 0;
		int32_t L_6 = ___0_initialSize;
		__this->____max = L_6;
		__this->____initialized = (bool)0;
		return;
	}
}
// Method Definition Index: 51532
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void PriorityQueue_1_Swap_m505AC2722E3D347A0BADA61886C2996B1FB296F3_gshared (int32_t* ___0_a, int32_t* ___1_b, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	int32_t V_0 = 0;
	{
		int32_t* L_0 = ___0_a;
		int32_t L_1 = *(L_0);
		V_0 = L_1;
		int32_t* L_2 = ___0_a;
		int32_t* L_3 = ___1_b;
		int32_t L_4 = *(L_3);
		*(L_2) = L_4;
		int32_t* L_5 = ___1_b;
		int32_t L_6 = V_0;
		*(L_5) = L_6;
		return;
	}
}
// Method Definition Index: 51533
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void PriorityQueue_1_Init_m92AD864AFA012389493EAAB6CF7C4047A48759F7_gshared (PriorityQueue_1_t9BB8C48DA8C00FA702EFB4995BC789C4EC77D2C4* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	//<source_info:<no-source>:1>
	Stack_1_t8C458D9E51035EBC322F988588DD27207004BF20* V_0 = NULL;
	int32_t V_1 = 0;
	int32_t V_2 = 0;
	int32_t V_3 = 0;
	int32_t V_4 = 0;
	int32_t V_5 = 0;
	uint32_t V_6 = 0;
	{
		Stack_1_t8C458D9E51035EBC322F988588DD27207004BF20* L_0 = (Stack_1_t8C458D9E51035EBC322F988588DD27207004BF20*)il2cpp_codegen_object_new(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 4));
		Stack_1__ctor_mE7517DB8D0D29AFAC6AB7EFC6759983FE098207D(L_0, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 5));
		V_0 = L_0;
		V_6 = ((int32_t)2016473283);
		V_1 = 0;
		int32_t L_1 = __this->____size;
		V_2 = ((int32_t)il2cpp_codegen_subtract(L_1, 1));
		int32_t L_2 = __this->____size;
		Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* L_3 = (Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C*)(Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C*)SZArrayNew(Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C_il2cpp_TypeInfo_var, (uint32_t)((int32_t)il2cpp_codegen_add(L_2, 1)));
		__this->____order = L_3;
		Il2CppCodeGenWriteBarrier((void**)(&__this->____order), (void*)L_3);
		V_5 = 0;
		int32_t L_4 = V_1;
		V_3 = L_4;
		goto IL_0046;
	}

IL_0032:
	{
		Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* L_5 = __this->____order;
		int32_t L_6 = V_3;
		int32_t L_7 = V_5;
		NullCheck(L_5);
		(L_5)->SetAt(static_cast<il2cpp_array_size_t>(L_6), (int32_t)L_7);
		int32_t L_8 = V_5;
		V_5 = ((int32_t)il2cpp_codegen_add(L_8, 1));
		int32_t L_9 = V_3;
		V_3 = ((int32_t)il2cpp_codegen_add(L_9, 1));
	}

IL_0046:
	{
		int32_t L_10 = V_3;
		int32_t L_11 = V_2;
		if ((((int32_t)L_10) <= ((int32_t)L_11)))
		{
			goto IL_0032;
		}
	}
	{
		Stack_1_t8C458D9E51035EBC322F988588DD27207004BF20* L_12 = V_0;
		StackItem_tB773502C928ACDEED4C44A56AEFCCC6136843A6A* L_13 = (StackItem_tB773502C928ACDEED4C44A56AEFCCC6136843A6A*)il2cpp_codegen_object_new(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 6));
		StackItem__ctor_mEFEA9014C002A43DB9F6C31B82273768028C7E38(L_13, NULL);
		StackItem_tB773502C928ACDEED4C44A56AEFCCC6136843A6A* L_14 = L_13;
		int32_t L_15 = V_1;
		NullCheck(L_14);
		L_14->___p = L_15;
		StackItem_tB773502C928ACDEED4C44A56AEFCCC6136843A6A* L_16 = L_14;
		int32_t L_17 = V_2;
		NullCheck(L_16);
		L_16->___r = L_17;
		NullCheck(L_12);
		Stack_1_Push_m0DC95C47CDC9040A04E8E5E9961289ACB3F29581(L_12, L_16, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 8));
		goto IL_023c;
	}

IL_0068:
	{
		Stack_1_t8C458D9E51035EBC322F988588DD27207004BF20* L_18 = V_0;
		NullCheck(L_18);
		StackItem_tB773502C928ACDEED4C44A56AEFCCC6136843A6A* L_19;
		L_19 = Stack_1_Pop_m7BAB8D569A0286FF4095C300887D4728E07EED33(L_18, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 9));
		StackItem_tB773502C928ACDEED4C44A56AEFCCC6136843A6A* L_20 = L_19;
		NullCheck(L_20);
		int32_t L_21 = L_20->___p;
		V_1 = L_21;
		NullCheck(L_20);
		int32_t L_22 = L_20->___r;
		V_2 = L_22;
		goto IL_01bb;
	}

IL_0080:
	{
		uint32_t L_23 = V_6;
		V_6 = ((int32_t)il2cpp_codegen_add(((int32_t)il2cpp_codegen_multiply((int32_t)L_23, ((int32_t)1539415821))), 1));
		int32_t L_24 = V_1;
		uint32_t L_25 = V_6;
		uint64_t L_26 = (il2cpp_codegen_conv<uint64_t,uint32_t,int32_t,false,false>(L_25,NULL));
		int32_t L_27 = V_2;
		int32_t L_28 = V_1;
		int64_t L_29 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(((int32_t)il2cpp_codegen_add(((int32_t)il2cpp_codegen_subtract(L_27, L_28)), 1)),NULL));
		int32_t L_30 = (il2cpp_codegen_conv<int32_t,int64_t,int64_t,false,false>(((int64_t)((int64_t)L_26%L_29)),NULL));
		V_3 = ((int32_t)il2cpp_codegen_add(L_24, L_30));
		Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* L_31 = __this->____order;
		int32_t L_32 = V_3;
		NullCheck(L_31);
		int32_t L_33 = L_32;
		int32_t L_34 = (L_31)->GetAt(static_cast<il2cpp_array_size_t>(L_33));
		V_5 = L_34;
		Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* L_35 = __this->____order;
		int32_t L_36 = V_3;
		Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* L_37 = __this->____order;
		int32_t L_38 = V_1;
		NullCheck(L_37);
		int32_t L_39 = L_38;
		int32_t L_40 = (L_37)->GetAt(static_cast<il2cpp_array_size_t>(L_39));
		NullCheck(L_35);
		(L_35)->SetAt(static_cast<il2cpp_array_size_t>(L_36), (int32_t)L_40);
		Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* L_41 = __this->____order;
		int32_t L_42 = V_1;
		int32_t L_43 = V_5;
		NullCheck(L_41);
		(L_41)->SetAt(static_cast<il2cpp_array_size_t>(L_42), (int32_t)L_43);
		int32_t L_44 = V_1;
		V_3 = ((int32_t)il2cpp_codegen_subtract(L_44, 1));
		int32_t L_45 = V_2;
		V_4 = ((int32_t)il2cpp_codegen_add(L_45, 1));
	}

IL_00c7:
	{
		int32_t L_46 = V_3;
		V_3 = ((int32_t)il2cpp_codegen_add(L_46, 1));
		LessOrEqual_t9223CA4F63316B0C8CB7E7A818C3ACFC23195A8E* L_47 = __this->____leq;
		__CanonU5BU5D_tFF96AE6C231BB36A6CEE54CEEB72ED8E90201979* L_48 = __this->____keys;
		Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* L_49 = __this->____order;
		int32_t L_50 = V_3;
		NullCheck(L_49);
		int32_t L_51 = L_50;
		int32_t L_52 = (L_49)->GetAt(static_cast<il2cpp_array_size_t>(L_51));
		NullCheck(L_48);
		int32_t L_53 = L_52;
		Il2CppSharedGenericObject* L_54 = (L_48)->GetAt(static_cast<il2cpp_array_size_t>(L_53));
		__CanonU5BU5D_tFF96AE6C231BB36A6CEE54CEEB72ED8E90201979* L_55 = __this->____keys;
		int32_t L_56 = V_5;
		NullCheck(L_55);
		int32_t L_57 = L_56;
		Il2CppSharedGenericObject* L_58 = (L_55)->GetAt(static_cast<il2cpp_array_size_t>(L_57));
		NullCheck(L_47);
		bool L_59;
		L_59 = LessOrEqual_Invoke_mAA8FF1EA4893BDFD70D0835CA847FC2071099C1B_inline(L_47, L_54, L_58, NULL);
		if (!L_59)
		{
			goto IL_00c7;
		}
	}

IL_00f8:
	{
		int32_t L_60 = V_4;
		V_4 = ((int32_t)il2cpp_codegen_subtract(L_60, 1));
		LessOrEqual_t9223CA4F63316B0C8CB7E7A818C3ACFC23195A8E* L_61 = __this->____leq;
		__CanonU5BU5D_tFF96AE6C231BB36A6CEE54CEEB72ED8E90201979* L_62 = __this->____keys;
		int32_t L_63 = V_5;
		NullCheck(L_62);
		int32_t L_64 = L_63;
		Il2CppSharedGenericObject* L_65 = (L_62)->GetAt(static_cast<il2cpp_array_size_t>(L_64));
		__CanonU5BU5D_tFF96AE6C231BB36A6CEE54CEEB72ED8E90201979* L_66 = __this->____keys;
		Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* L_67 = __this->____order;
		int32_t L_68 = V_4;
		NullCheck(L_67);
		int32_t L_69 = L_68;
		int32_t L_70 = (L_67)->GetAt(static_cast<il2cpp_array_size_t>(L_69));
		NullCheck(L_66);
		int32_t L_71 = L_70;
		Il2CppSharedGenericObject* L_72 = (L_66)->GetAt(static_cast<il2cpp_array_size_t>(L_71));
		NullCheck(L_61);
		bool L_73;
		L_73 = LessOrEqual_Invoke_mAA8FF1EA4893BDFD70D0835CA847FC2071099C1B_inline(L_61, L_65, L_72, NULL);
		if (!L_73)
		{
			goto IL_00f8;
		}
	}
	{
		Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* L_74 = __this->____order;
		int32_t L_75 = V_3;
		NullCheck(L_74);
		Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* L_76 = __this->____order;
		int32_t L_77 = V_4;
		NullCheck(L_76);
		PriorityQueue_1_Swap_m505AC2722E3D347A0BADA61886C2996B1FB296F3(((L_74)->GetAddressAt(static_cast<il2cpp_array_size_t>(L_75))), ((L_76)->GetAddressAt(static_cast<il2cpp_array_size_t>(L_77))), NULL);
		int32_t L_78 = V_3;
		int32_t L_79 = V_4;
		if ((((int32_t)L_78) < ((int32_t)L_79)))
		{
			goto IL_00c7;
		}
	}
	{
		Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* L_80 = __this->____order;
		int32_t L_81 = V_3;
		NullCheck(L_80);
		Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* L_82 = __this->____order;
		int32_t L_83 = V_4;
		NullCheck(L_82);
		PriorityQueue_1_Swap_m505AC2722E3D347A0BADA61886C2996B1FB296F3(((L_80)->GetAddressAt(static_cast<il2cpp_array_size_t>(L_81))), ((L_82)->GetAddressAt(static_cast<il2cpp_array_size_t>(L_83))), NULL);
		int32_t L_84 = V_3;
		int32_t L_85 = V_1;
		int32_t L_86 = V_2;
		int32_t L_87 = V_4;
		if ((((int32_t)((int32_t)il2cpp_codegen_subtract(L_84, L_85))) >= ((int32_t)((int32_t)il2cpp_codegen_subtract(L_86, L_87)))))
		{
			goto IL_019b;
		}
	}
	{
		Stack_1_t8C458D9E51035EBC322F988588DD27207004BF20* L_88 = V_0;
		StackItem_tB773502C928ACDEED4C44A56AEFCCC6136843A6A* L_89 = (StackItem_tB773502C928ACDEED4C44A56AEFCCC6136843A6A*)il2cpp_codegen_object_new(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 6));
		StackItem__ctor_mEFEA9014C002A43DB9F6C31B82273768028C7E38(L_89, NULL);
		StackItem_tB773502C928ACDEED4C44A56AEFCCC6136843A6A* L_90 = L_89;
		int32_t L_91 = V_4;
		NullCheck(L_90);
		L_90->___p = ((int32_t)il2cpp_codegen_add(L_91, 1));
		StackItem_tB773502C928ACDEED4C44A56AEFCCC6136843A6A* L_92 = L_90;
		int32_t L_93 = V_2;
		NullCheck(L_92);
		L_92->___r = L_93;
		NullCheck(L_88);
		Stack_1_Push_m0DC95C47CDC9040A04E8E5E9961289ACB3F29581(L_88, L_92, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 8));
		int32_t L_94 = V_3;
		V_2 = ((int32_t)il2cpp_codegen_subtract(L_94, 1));
		goto IL_01bb;
	}

IL_019b:
	{
		Stack_1_t8C458D9E51035EBC322F988588DD27207004BF20* L_95 = V_0;
		StackItem_tB773502C928ACDEED4C44A56AEFCCC6136843A6A* L_96 = (StackItem_tB773502C928ACDEED4C44A56AEFCCC6136843A6A*)il2cpp_codegen_object_new(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 6));
		StackItem__ctor_mEFEA9014C002A43DB9F6C31B82273768028C7E38(L_96, NULL);
		StackItem_tB773502C928ACDEED4C44A56AEFCCC6136843A6A* L_97 = L_96;
		int32_t L_98 = V_1;
		NullCheck(L_97);
		L_97->___p = L_98;
		StackItem_tB773502C928ACDEED4C44A56AEFCCC6136843A6A* L_99 = L_97;
		int32_t L_100 = V_3;
		NullCheck(L_99);
		L_99->___r = ((int32_t)il2cpp_codegen_subtract(L_100, 1));
		NullCheck(L_95);
		Stack_1_Push_m0DC95C47CDC9040A04E8E5E9961289ACB3F29581(L_95, L_99, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 8));
		int32_t L_101 = V_4;
		V_1 = ((int32_t)il2cpp_codegen_add(L_101, 1));
	}

IL_01bb:
	{
		int32_t L_102 = V_2;
		int32_t L_103 = V_1;
		if ((((int32_t)L_102) > ((int32_t)((int32_t)il2cpp_codegen_add(L_103, ((int32_t)10))))))
		{
			goto IL_0080;
		}
	}
	{
		int32_t L_104 = V_1;
		V_3 = ((int32_t)il2cpp_codegen_add(L_104, 1));
		goto IL_0238;
	}

IL_01cb:
	{
		Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* L_105 = __this->____order;
		int32_t L_106 = V_3;
		NullCheck(L_105);
		int32_t L_107 = L_106;
		int32_t L_108 = (L_105)->GetAt(static_cast<il2cpp_array_size_t>(L_107));
		V_5 = L_108;
		int32_t L_109 = V_3;
		V_4 = L_109;
		goto IL_01f4;
	}

IL_01da:
	{
		Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* L_110 = __this->____order;
		int32_t L_111 = V_4;
		Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* L_112 = __this->____order;
		int32_t L_113 = V_4;
		NullCheck(L_112);
		int32_t L_114 = ((int32_t)il2cpp_codegen_subtract(L_113, 1));
		int32_t L_115 = (L_112)->GetAt(static_cast<il2cpp_array_size_t>(L_114));
		NullCheck(L_110);
		(L_110)->SetAt(static_cast<il2cpp_array_size_t>(L_111), (int32_t)L_115);
		int32_t L_116 = V_4;
		V_4 = ((int32_t)il2cpp_codegen_subtract(L_116, 1));
	}

IL_01f4:
	{
		int32_t L_117 = V_4;
		int32_t L_118 = V_1;
		if ((((int32_t)L_117) <= ((int32_t)L_118)))
		{
			goto IL_0229;
		}
	}
	{
		LessOrEqual_t9223CA4F63316B0C8CB7E7A818C3ACFC23195A8E* L_119 = __this->____leq;
		__CanonU5BU5D_tFF96AE6C231BB36A6CEE54CEEB72ED8E90201979* L_120 = __this->____keys;
		int32_t L_121 = V_5;
		NullCheck(L_120);
		int32_t L_122 = L_121;
		Il2CppSharedGenericObject* L_123 = (L_120)->GetAt(static_cast<il2cpp_array_size_t>(L_122));
		__CanonU5BU5D_tFF96AE6C231BB36A6CEE54CEEB72ED8E90201979* L_124 = __this->____keys;
		Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* L_125 = __this->____order;
		int32_t L_126 = V_4;
		NullCheck(L_125);
		int32_t L_127 = ((int32_t)il2cpp_codegen_subtract(L_126, 1));
		int32_t L_128 = (L_125)->GetAt(static_cast<il2cpp_array_size_t>(L_127));
		NullCheck(L_124);
		int32_t L_129 = L_128;
		Il2CppSharedGenericObject* L_130 = (L_124)->GetAt(static_cast<il2cpp_array_size_t>(L_129));
		NullCheck(L_119);
		bool L_131;
		L_131 = LessOrEqual_Invoke_mAA8FF1EA4893BDFD70D0835CA847FC2071099C1B_inline(L_119, L_123, L_130, NULL);
		if (!L_131)
		{
			goto IL_01da;
		}
	}

IL_0229:
	{
		Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* L_132 = __this->____order;
		int32_t L_133 = V_4;
		int32_t L_134 = V_5;
		NullCheck(L_132);
		(L_132)->SetAt(static_cast<il2cpp_array_size_t>(L_133), (int32_t)L_134);
		int32_t L_135 = V_3;
		V_3 = ((int32_t)il2cpp_codegen_add(L_135, 1));
	}

IL_0238:
	{
		int32_t L_136 = V_3;
		int32_t L_137 = V_2;
		if ((((int32_t)L_136) <= ((int32_t)L_137)))
		{
			goto IL_01cb;
		}
	}

IL_023c:
	{
		Stack_1_t8C458D9E51035EBC322F988588DD27207004BF20* L_138 = V_0;
		NullCheck(L_138);
		int32_t L_139;
		L_139 = Stack_1_get_Count_m085255880CDBAB0FB60838D61ACC8E6AEA45043A_inline(L_138, NULL);
		if ((((int32_t)L_139) > ((int32_t)0)))
		{
			goto IL_0068;
		}
	}
	{
		int32_t L_140 = __this->____size;
		__this->____max = L_140;
		__this->____initialized = (bool)1;
		PriorityHeap_1_t479A82584B269C1AFAD7E2AF32318A4695961104* L_141 = __this->____heap;
		NullCheck(L_141);
		PriorityHeap_1_Init_m0FEAF05C5BC1D10864549569B1188EB0B0ECAC52(L_141, NULL);
		return;
	}
}
// Method Definition Index: 51534
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR PQHandle_tD8B673DD5F9F2EF4E72C8A86AD41A78DE7F6C42F PriorityQueue_1_Insert_m1FFF7EBDC8634A6729AC3736CFCB73E026469E6A_gshared (PriorityQueue_1_t9BB8C48DA8C00FA702EFB4995BC789C4EC77D2C4* __this, Il2CppSharedGenericObject* ___0_value, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	int32_t V_0 = 0;
	int32_t V_1 = 0;
	PQHandle_tD8B673DD5F9F2EF4E72C8A86AD41A78DE7F6C42F V_2;
	memset((&V_2), 0, sizeof(V_2));
	{
		bool L_0 = __this->____initialized;
		if (!L_0)
		{
			goto IL_0015;
		}
	}
	{
		PriorityHeap_1_t479A82584B269C1AFAD7E2AF32318A4695961104* L_1 = __this->____heap;
		Il2CppSharedGenericObject* L_2 = ___0_value;
		NullCheck(L_1);
		PQHandle_tD8B673DD5F9F2EF4E72C8A86AD41A78DE7F6C42F L_3;
		L_3 = PriorityHeap_1_Insert_m9FD54E2AECAE24744F029D84BF6EAFB58C34B0BF(L_1, L_2, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 14));
		return L_3;
	}

IL_0015:
	{
		int32_t L_4 = __this->____size;
		V_0 = L_4;
		int32_t L_5 = __this->____size;
		V_1 = ((int32_t)il2cpp_codegen_add(L_5, 1));
		int32_t L_6 = V_1;
		__this->____size = L_6;
		int32_t L_7 = V_1;
		int32_t L_8 = __this->____max;
		if ((((int32_t)L_7) < ((int32_t)L_8)))
		{
			goto IL_0054;
		}
	}
	{
		int32_t L_9 = __this->____max;
		__this->____max = ((int32_t)(L_9<<1));
		__CanonU5BU5D_tFF96AE6C231BB36A6CEE54CEEB72ED8E90201979** L_10 = (__CanonU5BU5D_tFF96AE6C231BB36A6CEE54CEEB72ED8E90201979**)(&__this->____keys);
		int32_t L_11 = __this->____max;
		Array_Resize_TisIl2CppSharedGenericObject_m2368EE7266665D349010E73D8C23E09C635C3038(L_10, L_11, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 15));
	}

IL_0054:
	{
		__CanonU5BU5D_tFF96AE6C231BB36A6CEE54CEEB72ED8E90201979* L_12 = __this->____keys;
		int32_t L_13 = V_0;
		Il2CppSharedGenericObject* L_14 = ___0_value;
		NullCheck(L_12);
		(L_12)->SetAt(static_cast<il2cpp_array_size_t>(L_13), (Il2CppSharedGenericObject*)L_14);
		il2cpp_codegen_initobj((&V_2), sizeof(PQHandle_tD8B673DD5F9F2EF4E72C8A86AD41A78DE7F6C42F));
		int32_t L_15 = V_0;
		(&V_2)->____handle = ((-((int32_t)il2cpp_codegen_add(L_15, 1))));
		PQHandle_tD8B673DD5F9F2EF4E72C8A86AD41A78DE7F6C42F L_16 = V_2;
		return L_16;
	}
}
// Method Definition Index: 51535
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Il2CppSharedGenericObject* PriorityQueue_1_ExtractMin_m87EE71DF9673BD7AB7D83DF413F58C86B991D99A_gshared (PriorityQueue_1_t9BB8C48DA8C00FA702EFB4995BC789C4EC77D2C4* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	Il2CppSharedGenericObject* V_0 = NULL;
	Il2CppSharedGenericObject* V_1 = NULL;
	{
		int32_t L_0 = __this->____size;
		if (L_0)
		{
			goto IL_0014;
		}
	}
	{
		PriorityHeap_1_t479A82584B269C1AFAD7E2AF32318A4695961104* L_1 = __this->____heap;
		NullCheck(L_1);
		Il2CppSharedGenericObject* L_2;
		L_2 = PriorityHeap_1_ExtractMin_m9E362C33FD48F6129D51C42CE1D593A40D5B0AC6(L_1, NULL);
		return L_2;
	}

IL_0014:
	{
		__CanonU5BU5D_tFF96AE6C231BB36A6CEE54CEEB72ED8E90201979* L_3 = __this->____keys;
		Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* L_4 = __this->____order;
		int32_t L_5 = __this->____size;
		NullCheck(L_4);
		int32_t L_6 = ((int32_t)il2cpp_codegen_subtract(L_5, 1));
		int32_t L_7 = (L_4)->GetAt(static_cast<il2cpp_array_size_t>(L_6));
		NullCheck(L_3);
		int32_t L_8 = L_7;
		Il2CppSharedGenericObject* L_9 = (L_3)->GetAt(static_cast<il2cpp_array_size_t>(L_8));
		V_0 = L_9;
		PriorityHeap_1_t479A82584B269C1AFAD7E2AF32318A4695961104* L_10 = __this->____heap;
		NullCheck(L_10);
		bool L_11;
		L_11 = PriorityHeap_1_get_Empty_mAB1FE34E33C96A74B8495EC73C27BD1BAE307D6D(L_10, NULL);
		if (L_11)
		{
			goto IL_0063;
		}
	}
	{
		PriorityHeap_1_t479A82584B269C1AFAD7E2AF32318A4695961104* L_12 = __this->____heap;
		NullCheck(L_12);
		Il2CppSharedGenericObject* L_13;
		L_13 = PriorityHeap_1_Minimum_m0BB1816D623D514009FC4820909D1F65B92E92B7(L_12, NULL);
		V_1 = L_13;
		LessOrEqual_t9223CA4F63316B0C8CB7E7A818C3ACFC23195A8E* L_14 = __this->____leq;
		Il2CppSharedGenericObject* L_15 = V_1;
		Il2CppSharedGenericObject* L_16 = V_0;
		NullCheck(L_14);
		bool L_17;
		L_17 = LessOrEqual_Invoke_mAA8FF1EA4893BDFD70D0835CA847FC2071099C1B_inline(L_14, L_15, L_16, NULL);
		if (!L_17)
		{
			goto IL_0063;
		}
	}
	{
		PriorityHeap_1_t479A82584B269C1AFAD7E2AF32318A4695961104* L_18 = __this->____heap;
		NullCheck(L_18);
		Il2CppSharedGenericObject* L_19;
		L_19 = PriorityHeap_1_ExtractMin_m9E362C33FD48F6129D51C42CE1D593A40D5B0AC6(L_18, NULL);
		return L_19;
	}

IL_0063:
	{
		int32_t L_20 = __this->____size;
		__this->____size = ((int32_t)il2cpp_codegen_subtract(L_20, 1));
		int32_t L_21 = __this->____size;
		if ((((int32_t)L_21) <= ((int32_t)0)))
		{
			goto IL_009b;
		}
	}
	{
		__CanonU5BU5D_tFF96AE6C231BB36A6CEE54CEEB72ED8E90201979* L_22 = __this->____keys;
		Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* L_23 = __this->____order;
		int32_t L_24 = __this->____size;
		NullCheck(L_23);
		int32_t L_25 = ((int32_t)il2cpp_codegen_subtract(L_24, 1));
		int32_t L_26 = (L_23)->GetAt(static_cast<il2cpp_array_size_t>(L_25));
		NullCheck(L_22);
		int32_t L_27 = L_26;
		Il2CppSharedGenericObject* L_28 = (L_22)->GetAt(static_cast<il2cpp_array_size_t>(L_27));
		if (!L_28)
		{
			goto IL_0063;
		}
	}

IL_009b:
	{
		Il2CppSharedGenericObject* L_29 = V_0;
		return L_29;
	}
}
// Method Definition Index: 51536
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Il2CppSharedGenericObject* PriorityQueue_1_Minimum_m3CACE160557CA87C00BAB68E547368F41A8AC587_gshared (PriorityQueue_1_t9BB8C48DA8C00FA702EFB4995BC789C4EC77D2C4* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	Il2CppSharedGenericObject* V_0 = NULL;
	Il2CppSharedGenericObject* V_1 = NULL;
	{
		int32_t L_0 = __this->____size;
		if (L_0)
		{
			goto IL_0014;
		}
	}
	{
		PriorityHeap_1_t479A82584B269C1AFAD7E2AF32318A4695961104* L_1 = __this->____heap;
		NullCheck(L_1);
		Il2CppSharedGenericObject* L_2;
		L_2 = PriorityHeap_1_Minimum_m0BB1816D623D514009FC4820909D1F65B92E92B7(L_1, NULL);
		return L_2;
	}

IL_0014:
	{
		__CanonU5BU5D_tFF96AE6C231BB36A6CEE54CEEB72ED8E90201979* L_3 = __this->____keys;
		Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* L_4 = __this->____order;
		int32_t L_5 = __this->____size;
		NullCheck(L_4);
		int32_t L_6 = ((int32_t)il2cpp_codegen_subtract(L_5, 1));
		int32_t L_7 = (L_4)->GetAt(static_cast<il2cpp_array_size_t>(L_6));
		NullCheck(L_3);
		int32_t L_8 = L_7;
		Il2CppSharedGenericObject* L_9 = (L_3)->GetAt(static_cast<il2cpp_array_size_t>(L_8));
		V_0 = L_9;
		PriorityHeap_1_t479A82584B269C1AFAD7E2AF32318A4695961104* L_10 = __this->____heap;
		NullCheck(L_10);
		bool L_11;
		L_11 = PriorityHeap_1_get_Empty_mAB1FE34E33C96A74B8495EC73C27BD1BAE307D6D(L_10, NULL);
		if (L_11)
		{
			goto IL_0059;
		}
	}
	{
		PriorityHeap_1_t479A82584B269C1AFAD7E2AF32318A4695961104* L_12 = __this->____heap;
		NullCheck(L_12);
		Il2CppSharedGenericObject* L_13;
		L_13 = PriorityHeap_1_Minimum_m0BB1816D623D514009FC4820909D1F65B92E92B7(L_12, NULL);
		V_1 = L_13;
		LessOrEqual_t9223CA4F63316B0C8CB7E7A818C3ACFC23195A8E* L_14 = __this->____leq;
		Il2CppSharedGenericObject* L_15 = V_1;
		Il2CppSharedGenericObject* L_16 = V_0;
		NullCheck(L_14);
		bool L_17;
		L_17 = LessOrEqual_Invoke_mAA8FF1EA4893BDFD70D0835CA847FC2071099C1B_inline(L_14, L_15, L_16, NULL);
		if (!L_17)
		{
			goto IL_0059;
		}
	}
	{
		Il2CppSharedGenericObject* L_18 = V_1;
		return L_18;
	}

IL_0059:
	{
		Il2CppSharedGenericObject* L_19 = V_0;
		return L_19;
	}
}
// Method Definition Index: 51537
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void PriorityQueue_1_Remove_m9A8BE5F888D5CDAE7EEE7E42B2EDD23FC3A6346B_gshared (PriorityQueue_1_t9BB8C48DA8C00FA702EFB4995BC789C4EC77D2C4* __this, PQHandle_tD8B673DD5F9F2EF4E72C8A86AD41A78DE7F6C42F ___0_handle, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	int32_t V_0 = 0;
	Il2CppSharedGenericObject* V_1 = NULL;
	{
		PQHandle_tD8B673DD5F9F2EF4E72C8A86AD41A78DE7F6C42F L_0 = ___0_handle;
		int32_t L_1 = L_0.____handle;
		V_0 = L_1;
		int32_t L_2 = V_0;
		if ((((int32_t)L_2) < ((int32_t)0)))
		{
			goto IL_0018;
		}
	}
	{
		PriorityHeap_1_t479A82584B269C1AFAD7E2AF32318A4695961104* L_3 = __this->____heap;
		PQHandle_tD8B673DD5F9F2EF4E72C8A86AD41A78DE7F6C42F L_4 = ___0_handle;
		NullCheck(L_3);
		PriorityHeap_1_Remove_mED9F949316AEF8F512926D176876F9595C7658BE(L_3, L_4, NULL);
		return;
	}

IL_0018:
	{
		int32_t L_5 = V_0;
		V_0 = ((-((int32_t)il2cpp_codegen_add(L_5, 1))));
		__CanonU5BU5D_tFF96AE6C231BB36A6CEE54CEEB72ED8E90201979* L_6 = __this->____keys;
		int32_t L_7 = V_0;
		il2cpp_codegen_initobj((&V_1), sizeof(Il2CppSharedGenericObject*));
		Il2CppSharedGenericObject* L_8 = V_1;
		NullCheck(L_6);
		(L_6)->SetAt(static_cast<il2cpp_array_size_t>(L_7), (Il2CppSharedGenericObject*)L_8);
		goto IL_0042;
	}

IL_0034:
	{
		int32_t L_9 = __this->____size;
		__this->____size = ((int32_t)il2cpp_codegen_subtract(L_9, 1));
	}

IL_0042:
	{
		int32_t L_10 = __this->____size;
		if ((((int32_t)L_10) <= ((int32_t)0)))
		{
			goto IL_006c;
		}
	}
	{
		__CanonU5BU5D_tFF96AE6C231BB36A6CEE54CEEB72ED8E90201979* L_11 = __this->____keys;
		Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* L_12 = __this->____order;
		int32_t L_13 = __this->____size;
		NullCheck(L_12);
		int32_t L_14 = ((int32_t)il2cpp_codegen_subtract(L_13, 1));
		int32_t L_15 = (L_12)->GetAt(static_cast<il2cpp_array_size_t>(L_14));
		NullCheck(L_11);
		int32_t L_16 = L_15;
		Il2CppSharedGenericObject* L_17 = (L_11)->GetAt(static_cast<il2cpp_array_size_t>(L_16));
		if (!L_17)
		{
			goto IL_0034;
		}
	}

IL_006c:
	{
		return;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 58433
// Method Definition Index: 58434
// Method Definition Index: 58435
// Method Definition Index: 58436
// Method Definition Index: 58437
// Method Definition Index: 58438
// Method Definition Index: 58439
// Method Definition Index: 58440
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 58433
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ProfilerCounterValue_1__ctor_m87705CA320DA1EAD16E9CD082F16F70BB99EA900_fshared (ProfilerCounterValue_1_t83A85DB82AFFCFD2CF3AEF7012D7794FEDC031D7* __this, String_t* ___0_name, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		return;
	}
}
// Method Definition Index: 58434
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ProfilerCounterValue_1__ctor_m0583811869311C9AEA0EA10A5F92E5E93C5D46E6_fshared (ProfilerCounterValue_1_t83A85DB82AFFCFD2CF3AEF7012D7794FEDC031D7* __this, String_t* ___0_name, uint8_t ___1_dataUnit, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		return;
	}
}
// Method Definition Index: 58435
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ProfilerCounterValue_1__ctor_m380440132DF641C5D01A790C6A5B33F27F6DBDE6_fshared (ProfilerCounterValue_1_t83A85DB82AFFCFD2CF3AEF7012D7794FEDC031D7* __this, String_t* ___0_name, uint8_t ___1_dataUnit, uint16_t ___2_counterOptions, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		return;
	}
}
// Method Definition Index: 58436
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ProfilerCounterValue_1__ctor_m9F0A37EF02729B913386213C3CC469058D716C10_fshared (ProfilerCounterValue_1_t83A85DB82AFFCFD2CF3AEF7012D7794FEDC031D7* __this, ProfilerCategory_tA55212CD512C618AF6D2147791F20319896592AC ___0_category, String_t* ___1_name, uint8_t ___2_dataUnit, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		return;
	}
}
// Method Definition Index: 58437
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ProfilerCounterValue_1__ctor_mAE7E1C99FD4CC68319C5BA7AC7176C810C2993DC_fshared (ProfilerCounterValue_1_t83A85DB82AFFCFD2CF3AEF7012D7794FEDC031D7* __this, ProfilerCategory_tA55212CD512C618AF6D2147791F20319896592AC ___0_category, String_t* ___1_name, uint8_t ___2_dataUnit, uint16_t ___3_counterOptions, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		return;
	}
}
// Method Definition Index: 58438
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ProfilerCounterValue_1_get_Value_mBA7A1605D4A0514BB9933489BDBA74D5D63D4D5F_fshared (ProfilerCounterValue_1_t83A85DB82AFFCFD2CF3AEF7012D7794FEDC031D7* __this, Il2CppFullySharedGenericStruct* il2cppRetVal, const RuntimeMethod* method) 
{
	CHECKED_LOCAL(classRgctxInit);
	const uint32_t SizeOf_T_t6C33577F5E4CC8B13F2D85B6FE3D88C79BDFA66A = il2cpp_codegen_sizeof(il2cpp_rgctx_data(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 0));
	const Il2CppFullySharedGenericStruct L_0 = alloca(SizeOf_T_t6C33577F5E4CC8B13F2D85B6FE3D88C79BDFA66A);
	//<source_info:<no-source>:1>
	Il2CppFullySharedGenericStruct V_0 = alloca(SizeOf_T_t6C33577F5E4CC8B13F2D85B6FE3D88C79BDFA66A);
	memset(V_0, 0, SizeOf_T_t6C33577F5E4CC8B13F2D85B6FE3D88C79BDFA66A);
	{
		il2cpp_codegen_initobj((Il2CppFullySharedGenericStruct*)V_0, SizeOf_T_t6C33577F5E4CC8B13F2D85B6FE3D88C79BDFA66A);
		il2cpp_codegen_memcpy(L_0, V_0, SizeOf_T_t6C33577F5E4CC8B13F2D85B6FE3D88C79BDFA66A);
		il2cpp_codegen_memcpy(il2cppRetVal, L_0, SizeOf_T_t6C33577F5E4CC8B13F2D85B6FE3D88C79BDFA66A);
		return;
	}
}
// Method Definition Index: 58439
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ProfilerCounterValue_1_set_Value_mC3F486A4815076B763B0260DE22C5A3C0DA2B411_fshared (ProfilerCounterValue_1_t83A85DB82AFFCFD2CF3AEF7012D7794FEDC031D7* __this, Il2CppFullySharedGenericStruct ___0_value, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		return;
	}
}
// Method Definition Index: 58440
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ProfilerCounterValue_1_Sample_m00D82473DAE880EC81AF59FEDEDF3D23D706D760_fshared (ProfilerCounterValue_1_t83A85DB82AFFCFD2CF3AEF7012D7794FEDC031D7* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		return;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 58431
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ProfilerCounter_1__ctor_mFE75350BBEBA66D493A737F2F97B0BE6557CCBEF_fshared (ProfilerCounter_1_t0E7F171E488DA91FBC871E5A5C2492269E86B579* __this, ProfilerCategory_tA55212CD512C618AF6D2147791F20319896592AC ___0_category, String_t* ___1_name, uint8_t ___2_dataUnit, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		return;
	}
}
// Method Definition Index: 58432
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ProfilerCounter_1_Sample_m5D8331C0619B25292EF21FB2EF4B60AB983572E1_fshared (ProfilerCounter_1_t0E7F171E488DA91FBC871E5A5C2492269E86B579* __this, Il2CppFullySharedGenericStruct ___0_value, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		return;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 58441
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ProfilerMarker_1__ctor_m0BCF4A07F709C86021936DA1BB8894682C1FFCF1_fshared (ProfilerMarker_1_tCA89FA9FA48F67E4AC54BF3BFD09F0A62F5D54E4* __this, String_t* ___0_name, String_t* ___1_param1Name, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		return;
	}
}
// Method Definition Index: 58442
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ProfilerMarker_1__ctor_mEE6AC6CD897AE808D57F1BF731F1C16D0593287B_fshared (ProfilerMarker_1_tCA89FA9FA48F67E4AC54BF3BFD09F0A62F5D54E4* __this, ProfilerCategory_tA55212CD512C618AF6D2147791F20319896592AC ___0_category, String_t* ___1_name, String_t* ___2_param1Name, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		return;
	}
}
// Method Definition Index: 58443
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ProfilerMarker_1_Begin_m03E913BD59C5414D05D642C659857E6A48972907_fshared (ProfilerMarker_1_tCA89FA9FA48F67E4AC54BF3BFD09F0A62F5D54E4* __this, Il2CppFullySharedGenericStruct ___0_p1, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		return;
	}
}
// Method Definition Index: 58444
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ProfilerMarker_1_End_mC7FD2E5CAA31B16FA6C5B1FA9D9E299DF9426136_fshared (ProfilerMarker_1_tCA89FA9FA48F67E4AC54BF3BFD09F0A62F5D54E4* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		return;
	}
}
// Method Definition Index: 58445
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR AutoScope_tC7219C223F5B6227F8A7551EB90151A435FCE5FB ProfilerMarker_1_Auto_mB048CE8D925A279D4A7928095D5C34FB4E98A074_fshared (ProfilerMarker_1_tCA89FA9FA48F67E4AC54BF3BFD09F0A62F5D54E4* __this, Il2CppFullySharedGenericStruct ___0_p1, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	AutoScope_tC7219C223F5B6227F8A7551EB90151A435FCE5FB V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		il2cpp_codegen_initobj((&V_0), sizeof(AutoScope_tC7219C223F5B6227F8A7551EB90151A435FCE5FB));
		AutoScope_tC7219C223F5B6227F8A7551EB90151A435FCE5FB L_0 = V_0;
		return L_0;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 58448
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ProfilerMarker_2__ctor_mD4F6251FB2369B8EA038F4F59F3641F24E7FE870_fshared (ProfilerMarker_2_tBDA2EAB383E153521662F12E4F56AEA21DF3B5F4* __this, String_t* ___0_name, String_t* ___1_param1Name, String_t* ___2_param2Name, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		return;
	}
}
// Method Definition Index: 58449
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ProfilerMarker_2__ctor_m483EE922A70264BA280805DA63A398A96AF04726_fshared (ProfilerMarker_2_tBDA2EAB383E153521662F12E4F56AEA21DF3B5F4* __this, ProfilerCategory_tA55212CD512C618AF6D2147791F20319896592AC ___0_category, String_t* ___1_name, String_t* ___2_param1Name, String_t* ___3_param2Name, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		return;
	}
}
// Method Definition Index: 58450
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ProfilerMarker_2_Begin_m955947C9F07B1249AB2106BE22FC0880BCAC9137_fshared (ProfilerMarker_2_tBDA2EAB383E153521662F12E4F56AEA21DF3B5F4* __this, Il2CppFullySharedGenericStruct ___0_p1, Il2CppFullySharedGenericStruct ___1_p2, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		return;
	}
}
// Method Definition Index: 58451
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ProfilerMarker_2_End_mD28AB65BC2E9AAAE87F9DBA9DB530F75752DEE79_fshared (ProfilerMarker_2_tBDA2EAB383E153521662F12E4F56AEA21DF3B5F4* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		return;
	}
}
// Method Definition Index: 58452
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR AutoScope_tD73850F963D47CA96D0D3B643C720BDF69DCE43A ProfilerMarker_2_Auto_m9B96A08BB8A4E5CFBB41B97253157E8384FD9415_fshared (ProfilerMarker_2_tBDA2EAB383E153521662F12E4F56AEA21DF3B5F4* __this, Il2CppFullySharedGenericStruct ___0_p1, Il2CppFullySharedGenericStruct ___1_p2, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	AutoScope_tD73850F963D47CA96D0D3B643C720BDF69DCE43A V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		il2cpp_codegen_initobj((&V_0), sizeof(AutoScope_tD73850F963D47CA96D0D3B643C720BDF69DCE43A));
		AutoScope_tD73850F963D47CA96D0D3B643C720BDF69DCE43A L_0 = V_0;
		return L_0;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 58455
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ProfilerMarker_3__ctor_m7B9BA17BBB0D4247C660676C8A6BDDF939640036_fshared (ProfilerMarker_3_t434A9A9C27DC5A2259825239C015D71DB1EA35AF* __this, String_t* ___0_name, String_t* ___1_param1Name, String_t* ___2_param2Name, String_t* ___3_param3Name, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		return;
	}
}
// Method Definition Index: 58456
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ProfilerMarker_3__ctor_m8C8AE069EF2379D89986133FE563A004EA8DA5C8_fshared (ProfilerMarker_3_t434A9A9C27DC5A2259825239C015D71DB1EA35AF* __this, ProfilerCategory_tA55212CD512C618AF6D2147791F20319896592AC ___0_category, String_t* ___1_name, String_t* ___2_param1Name, String_t* ___3_param2Name, String_t* ___4_param3Name, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		return;
	}
}
// Method Definition Index: 58457
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ProfilerMarker_3_Begin_m4EC09ACCC76309D7537F144E145070C0C99CA7E9_fshared (ProfilerMarker_3_t434A9A9C27DC5A2259825239C015D71DB1EA35AF* __this, Il2CppFullySharedGenericStruct ___0_p1, Il2CppFullySharedGenericStruct ___1_p2, Il2CppFullySharedGenericStruct ___2_p3, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		return;
	}
}
// Method Definition Index: 58458
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ProfilerMarker_3_End_m2DF4E0A0FA3E703C81E7320ED937C19C3505AE72_fshared (ProfilerMarker_3_t434A9A9C27DC5A2259825239C015D71DB1EA35AF* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		return;
	}
}
// Method Definition Index: 58459
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR AutoScope_t629C3F6C246FA69A48E1863056FB2D55711FD126 ProfilerMarker_3_Auto_m07268C63116AD09F7F00102BD707FC84086B584C_fshared (ProfilerMarker_3_t434A9A9C27DC5A2259825239C015D71DB1EA35AF* __this, Il2CppFullySharedGenericStruct ___0_p1, Il2CppFullySharedGenericStruct ___1_p2, Il2CppFullySharedGenericStruct ___2_p3, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	AutoScope_t629C3F6C246FA69A48E1863056FB2D55711FD126 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		il2cpp_codegen_initobj((&V_0), sizeof(AutoScope_t629C3F6C246FA69A48E1863056FB2D55711FD126));
		AutoScope_t629C3F6C246FA69A48E1863056FB2D55711FD126 L_0 = V_0;
		return L_0;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 53159
// Method Definition Index: 53160
// Method Definition Index: 53161
// Method Definition Index: 53162
// Method Definition Index: 53163
// Method Definition Index: 53164
// Method Definition Index: 53165
// Method Definition Index: 53166
// Method Definition Index: 53167
// Method Definition Index: 53170
// Method Definition Index: 53171
// Method Definition Index: 53172
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 53159
// Method Definition Index: 53160
// Method Definition Index: 53161
// Method Definition Index: 53162
// Method Definition Index: 53163
// Method Definition Index: 53164
// Method Definition Index: 53165
// Method Definition Index: 53166
// Method Definition Index: 53167
// Method Definition Index: 53170
// Method Definition Index: 53171
// Method Definition Index: 53172
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 53159
// Method Definition Index: 53160
// Method Definition Index: 53161
// Method Definition Index: 53162
// Method Definition Index: 53163
// Method Definition Index: 53164
// Method Definition Index: 53165
// Method Definition Index: 53166
// Method Definition Index: 53167
// Method Definition Index: 53170
// Method Definition Index: 53171
// Method Definition Index: 53172
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 53159
// Method Definition Index: 53160
// Method Definition Index: 53161
// Method Definition Index: 53162
// Method Definition Index: 53163
// Method Definition Index: 53164
// Method Definition Index: 53165
// Method Definition Index: 53166
// Method Definition Index: 53167
// Method Definition Index: 53170
// Method Definition Index: 53171
// Method Definition Index: 53172
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 53159
// Method Definition Index: 53160
// Method Definition Index: 53161
// Method Definition Index: 53162
// Method Definition Index: 53163
// Method Definition Index: 53164
// Method Definition Index: 53165
// Method Definition Index: 53166
// Method Definition Index: 53167
// Method Definition Index: 53170
// Method Definition Index: 53171
// Method Definition Index: 53172
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 53159
// Method Definition Index: 53160
// Method Definition Index: 53161
// Method Definition Index: 53162
// Method Definition Index: 53163
// Method Definition Index: 53164
// Method Definition Index: 53165
// Method Definition Index: 53166
// Method Definition Index: 53167
// Method Definition Index: 53170
// Method Definition Index: 53171
// Method Definition Index: 53172
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 53159
// Method Definition Index: 53160
// Method Definition Index: 53161
// Method Definition Index: 53162
// Method Definition Index: 53163
// Method Definition Index: 53164
// Method Definition Index: 53165
// Method Definition Index: 53166
// Method Definition Index: 53167
// Method Definition Index: 53170
// Method Definition Index: 53171
// Method Definition Index: 53172
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 53159
// Method Definition Index: 53160
// Method Definition Index: 53161
// Method Definition Index: 53162
// Method Definition Index: 53163
// Method Definition Index: 53164
// Method Definition Index: 53165
// Method Definition Index: 53166
// Method Definition Index: 53167
// Method Definition Index: 53170
// Method Definition Index: 53171
// Method Definition Index: 53172
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 53159
// Method Definition Index: 53160
// Method Definition Index: 53161
// Method Definition Index: 53162
// Method Definition Index: 53163
// Method Definition Index: 53164
// Method Definition Index: 53165
// Method Definition Index: 53166
// Method Definition Index: 53167
// Method Definition Index: 53170
// Method Definition Index: 53171
// Method Definition Index: 53172
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 53159
// Method Definition Index: 53160
// Method Definition Index: 53161
// Method Definition Index: 53162
// Method Definition Index: 53163
// Method Definition Index: 53164
// Method Definition Index: 53165
// Method Definition Index: 53166
// Method Definition Index: 53167
// Method Definition Index: 53170
// Method Definition Index: 53171
// Method Definition Index: 53172
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 53159
// Method Definition Index: 53160
// Method Definition Index: 53161
// Method Definition Index: 53162
// Method Definition Index: 53163
// Method Definition Index: 53164
// Method Definition Index: 53165
// Method Definition Index: 53166
// Method Definition Index: 53167
// Method Definition Index: 53170
// Method Definition Index: 53171
// Method Definition Index: 53172
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 53159
// Method Definition Index: 53160
// Method Definition Index: 53161
// Method Definition Index: 53162
// Method Definition Index: 53163
// Method Definition Index: 53164
// Method Definition Index: 53165
// Method Definition Index: 53166
// Method Definition Index: 53167
// Method Definition Index: 53170
// Method Definition Index: 53171
// Method Definition Index: 53172
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 53159
// Method Definition Index: 53160
// Method Definition Index: 53161
// Method Definition Index: 53162
// Method Definition Index: 53163
// Method Definition Index: 53164
// Method Definition Index: 53165
// Method Definition Index: 53166
// Method Definition Index: 53167
// Method Definition Index: 53170
// Method Definition Index: 53171
// Method Definition Index: 53172
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 53159
// Method Definition Index: 53160
// Method Definition Index: 53161
// Method Definition Index: 53162
// Method Definition Index: 53163
// Method Definition Index: 53164
// Method Definition Index: 53165
// Method Definition Index: 53166
// Method Definition Index: 53167
// Method Definition Index: 53170
// Method Definition Index: 53171
// Method Definition Index: 53172
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 53159
// Method Definition Index: 53160
// Method Definition Index: 53161
// Method Definition Index: 53162
// Method Definition Index: 53163
// Method Definition Index: 53164
// Method Definition Index: 53165
// Method Definition Index: 53166
// Method Definition Index: 53167
// Method Definition Index: 53170
// Method Definition Index: 53171
// Method Definition Index: 53172
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 53159
// Method Definition Index: 53160
// Method Definition Index: 53161
// Method Definition Index: 53162
// Method Definition Index: 53163
// Method Definition Index: 53164
// Method Definition Index: 53165
// Method Definition Index: 53166
// Method Definition Index: 53167
// Method Definition Index: 53170
// Method Definition Index: 53171
// Method Definition Index: 53172
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 53159
// Method Definition Index: 53160
// Method Definition Index: 53161
// Method Definition Index: 53162
// Method Definition Index: 53163
// Method Definition Index: 53164
// Method Definition Index: 53165
// Method Definition Index: 53166
// Method Definition Index: 53167
// Method Definition Index: 53170
// Method Definition Index: 53171
// Method Definition Index: 53172
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 53159
// Method Definition Index: 53160
// Method Definition Index: 53161
// Method Definition Index: 53162
// Method Definition Index: 53163
// Method Definition Index: 53164
// Method Definition Index: 53165
// Method Definition Index: 53166
// Method Definition Index: 53167
// Method Definition Index: 53170
// Method Definition Index: 53171
// Method Definition Index: 53172
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 53159
// Method Definition Index: 53160
// Method Definition Index: 53161
// Method Definition Index: 53162
// Method Definition Index: 53163
// Method Definition Index: 53164
// Method Definition Index: 53165
// Method Definition Index: 53166
// Method Definition Index: 53167
// Method Definition Index: 53170
// Method Definition Index: 53171
// Method Definition Index: 53172
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 53159
// Method Definition Index: 53160
// Method Definition Index: 53161
// Method Definition Index: 53162
// Method Definition Index: 53163
// Method Definition Index: 53164
// Method Definition Index: 53165
// Method Definition Index: 53166
// Method Definition Index: 53167
// Method Definition Index: 53170
// Method Definition Index: 53171
// Method Definition Index: 53172
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 53159
// Method Definition Index: 53160
// Method Definition Index: 53161
// Method Definition Index: 53162
// Method Definition Index: 53163
// Method Definition Index: 53164
// Method Definition Index: 53165
// Method Definition Index: 53166
// Method Definition Index: 53167
// Method Definition Index: 53170
// Method Definition Index: 53171
// Method Definition Index: 53172
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 53159
// Method Definition Index: 53160
// Method Definition Index: 53161
// Method Definition Index: 53162
// Method Definition Index: 53163
// Method Definition Index: 53164
// Method Definition Index: 53165
// Method Definition Index: 53166
// Method Definition Index: 53167
// Method Definition Index: 53170
// Method Definition Index: 53171
// Method Definition Index: 53172
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 53159
// Method Definition Index: 53160
// Method Definition Index: 53161
// Method Definition Index: 53162
// Method Definition Index: 53163
// Method Definition Index: 53164
// Method Definition Index: 53165
// Method Definition Index: 53166
// Method Definition Index: 53167
// Method Definition Index: 53170
// Method Definition Index: 53171
// Method Definition Index: 53172
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 53159
// Method Definition Index: 53160
// Method Definition Index: 53161
// Method Definition Index: 53162
// Method Definition Index: 53163
// Method Definition Index: 53164
// Method Definition Index: 53165
// Method Definition Index: 53166
// Method Definition Index: 53167
// Method Definition Index: 53170
// Method Definition Index: 53171
// Method Definition Index: 53172
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 53159
// Method Definition Index: 53160
// Method Definition Index: 53161
// Method Definition Index: 53162
// Method Definition Index: 53163
// Method Definition Index: 53164
// Method Definition Index: 53165
// Method Definition Index: 53166
// Method Definition Index: 53167
// Method Definition Index: 53170
// Method Definition Index: 53171
// Method Definition Index: 53172
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 53159
// Method Definition Index: 53160
// Method Definition Index: 53161
// Method Definition Index: 53162
// Method Definition Index: 53163
// Method Definition Index: 53164
// Method Definition Index: 53165
// Method Definition Index: 53166
// Method Definition Index: 53167
// Method Definition Index: 53170
// Method Definition Index: 53171
// Method Definition Index: 53172
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 53159
// Method Definition Index: 53160
// Method Definition Index: 53161
// Method Definition Index: 53162
// Method Definition Index: 53163
// Method Definition Index: 53164
// Method Definition Index: 53165
// Method Definition Index: 53166
// Method Definition Index: 53167
// Method Definition Index: 53170
// Method Definition Index: 53171
// Method Definition Index: 53172
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 53159
// Method Definition Index: 53160
// Method Definition Index: 53161
// Method Definition Index: 53162
// Method Definition Index: 53163
// Method Definition Index: 53164
// Method Definition Index: 53165
// Method Definition Index: 53166
// Method Definition Index: 53167
// Method Definition Index: 53170
// Method Definition Index: 53171
// Method Definition Index: 53172
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 53159
// Method Definition Index: 53160
// Method Definition Index: 53161
// Method Definition Index: 53162
// Method Definition Index: 53163
// Method Definition Index: 53164
// Method Definition Index: 53165
// Method Definition Index: 53166
// Method Definition Index: 53167
// Method Definition Index: 53170
// Method Definition Index: 53171
// Method Definition Index: 53172
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 53159
// Method Definition Index: 53160
// Method Definition Index: 53161
// Method Definition Index: 53162
// Method Definition Index: 53163
// Method Definition Index: 53164
// Method Definition Index: 53165
// Method Definition Index: 53166
// Method Definition Index: 53167
// Method Definition Index: 53170
// Method Definition Index: 53171
// Method Definition Index: 53172
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 53159
// Method Definition Index: 53160
// Method Definition Index: 53161
// Method Definition Index: 53162
// Method Definition Index: 53163
// Method Definition Index: 53164
// Method Definition Index: 53165
// Method Definition Index: 53166
// Method Definition Index: 53167
// Method Definition Index: 53170
// Method Definition Index: 53171
// Method Definition Index: 53172
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 53159
// Method Definition Index: 53160
// Method Definition Index: 53161
// Method Definition Index: 53162
// Method Definition Index: 53163
// Method Definition Index: 53164
// Method Definition Index: 53165
// Method Definition Index: 53166
// Method Definition Index: 53167
// Method Definition Index: 53170
// Method Definition Index: 53171
// Method Definition Index: 53172
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 53159
// Method Definition Index: 53160
// Method Definition Index: 53161
// Method Definition Index: 53162
// Method Definition Index: 53163
// Method Definition Index: 53164
// Method Definition Index: 53165
// Method Definition Index: 53166
// Method Definition Index: 53167
// Method Definition Index: 53170
// Method Definition Index: 53171
// Method Definition Index: 53172
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 53159
// Method Definition Index: 53160
// Method Definition Index: 53161
// Method Definition Index: 53162
// Method Definition Index: 53163
// Method Definition Index: 53164
// Method Definition Index: 53165
// Method Definition Index: 53166
// Method Definition Index: 53167
// Method Definition Index: 53170
// Method Definition Index: 53171
// Method Definition Index: 53172
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 53159
// Method Definition Index: 53160
// Method Definition Index: 53161
// Method Definition Index: 53162
// Method Definition Index: 53163
// Method Definition Index: 53164
// Method Definition Index: 53165
// Method Definition Index: 53166
// Method Definition Index: 53167
// Method Definition Index: 53170
// Method Definition Index: 53171
// Method Definition Index: 53172
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 53159
// Method Definition Index: 53160
// Method Definition Index: 53161
// Method Definition Index: 53162
// Method Definition Index: 53163
// Method Definition Index: 53164
// Method Definition Index: 53165
// Method Definition Index: 53166
// Method Definition Index: 53167
// Method Definition Index: 53170
// Method Definition Index: 53171
// Method Definition Index: 53172
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 53159
// Method Definition Index: 53160
// Method Definition Index: 53161
// Method Definition Index: 53162
// Method Definition Index: 53163
// Method Definition Index: 53164
// Method Definition Index: 53165
// Method Definition Index: 53166
// Method Definition Index: 53167
// Method Definition Index: 53170
// Method Definition Index: 53171
// Method Definition Index: 53172
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 53159
// Method Definition Index: 53160
// Method Definition Index: 53161
// Method Definition Index: 53162
// Method Definition Index: 53163
// Method Definition Index: 53164
// Method Definition Index: 53165
// Method Definition Index: 53166
// Method Definition Index: 53167
// Method Definition Index: 53170
// Method Definition Index: 53171
// Method Definition Index: 53172
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 53159
// Method Definition Index: 53160
// Method Definition Index: 53161
// Method Definition Index: 53162
// Method Definition Index: 53163
// Method Definition Index: 53164
// Method Definition Index: 53165
// Method Definition Index: 53166
// Method Definition Index: 53167
// Method Definition Index: 53170
// Method Definition Index: 53171
// Method Definition Index: 53172
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 53159
// Method Definition Index: 53160
// Method Definition Index: 53161
// Method Definition Index: 53162
// Method Definition Index: 53163
// Method Definition Index: 53164
// Method Definition Index: 53165
// Method Definition Index: 53166
// Method Definition Index: 53167
// Method Definition Index: 53170
// Method Definition Index: 53171
// Method Definition Index: 53172
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 53159
// Method Definition Index: 53160
// Method Definition Index: 53161
// Method Definition Index: 53162
// Method Definition Index: 53163
// Method Definition Index: 53164
// Method Definition Index: 53165
// Method Definition Index: 53166
// Method Definition Index: 53167
// Method Definition Index: 53170
// Method Definition Index: 53171
// Method Definition Index: 53172
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 53159
// Method Definition Index: 53160
// Method Definition Index: 53161
// Method Definition Index: 53162
// Method Definition Index: 53163
// Method Definition Index: 53164
// Method Definition Index: 53165
// Method Definition Index: 53166
// Method Definition Index: 53167
// Method Definition Index: 53170
// Method Definition Index: 53171
// Method Definition Index: 53172
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 53159
// Method Definition Index: 53160
// Method Definition Index: 53161
// Method Definition Index: 53162
// Method Definition Index: 53163
// Method Definition Index: 53164
// Method Definition Index: 53165
// Method Definition Index: 53166
// Method Definition Index: 53167
// Method Definition Index: 53170
// Method Definition Index: 53171
// Method Definition Index: 53172
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 53159
// Method Definition Index: 53160
// Method Definition Index: 53161
// Method Definition Index: 53162
// Method Definition Index: 53163
// Method Definition Index: 53164
// Method Definition Index: 53165
// Method Definition Index: 53166
// Method Definition Index: 53167
// Method Definition Index: 53170
// Method Definition Index: 53171
// Method Definition Index: 53172
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 53159
// Method Definition Index: 53160
// Method Definition Index: 53161
// Method Definition Index: 53162
// Method Definition Index: 53163
// Method Definition Index: 53164
// Method Definition Index: 53165
// Method Definition Index: 53166
// Method Definition Index: 53167
// Method Definition Index: 53170
// Method Definition Index: 53171
// Method Definition Index: 53172
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 53159
// Method Definition Index: 53160
// Method Definition Index: 53161
// Method Definition Index: 53162
// Method Definition Index: 53163
// Method Definition Index: 53164
// Method Definition Index: 53165
// Method Definition Index: 53166
// Method Definition Index: 53167
// Method Definition Index: 53170
// Method Definition Index: 53171
// Method Definition Index: 53172
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 53159
// Method Definition Index: 53160
// Method Definition Index: 53161
// Method Definition Index: 53162
// Method Definition Index: 53163
// Method Definition Index: 53164
// Method Definition Index: 53165
// Method Definition Index: 53166
// Method Definition Index: 53167
// Method Definition Index: 53170
// Method Definition Index: 53171
// Method Definition Index: 53172
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 53159
// Method Definition Index: 53160
// Method Definition Index: 53161
// Method Definition Index: 53162
// Method Definition Index: 53163
// Method Definition Index: 53164
// Method Definition Index: 53165
// Method Definition Index: 53166
// Method Definition Index: 53167
// Method Definition Index: 53170
// Method Definition Index: 53171
// Method Definition Index: 53172
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 53159
// Method Definition Index: 53160
// Method Definition Index: 53161
// Method Definition Index: 53162
// Method Definition Index: 53163
// Method Definition Index: 53164
// Method Definition Index: 53165
// Method Definition Index: 53166
// Method Definition Index: 53167
// Method Definition Index: 53170
// Method Definition Index: 53171
// Method Definition Index: 53172
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 53159
// Method Definition Index: 53160
// Method Definition Index: 53161
// Method Definition Index: 53162
// Method Definition Index: 53163
// Method Definition Index: 53164
// Method Definition Index: 53165
// Method Definition Index: 53166
// Method Definition Index: 53167
// Method Definition Index: 53170
// Method Definition Index: 53171
// Method Definition Index: 53172
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 53159
// Method Definition Index: 53160
// Method Definition Index: 53161
// Method Definition Index: 53162
// Method Definition Index: 53163
// Method Definition Index: 53164
// Method Definition Index: 53165
// Method Definition Index: 53166
// Method Definition Index: 53167
// Method Definition Index: 53170
// Method Definition Index: 53171
// Method Definition Index: 53172
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 53159
// Method Definition Index: 53160
// Method Definition Index: 53161
// Method Definition Index: 53162
// Method Definition Index: 53163
// Method Definition Index: 53164
// Method Definition Index: 53165
// Method Definition Index: 53166
// Method Definition Index: 53167
// Method Definition Index: 53170
// Method Definition Index: 53171
// Method Definition Index: 53172
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 53159
// Method Definition Index: 53160
// Method Definition Index: 53161
// Method Definition Index: 53162
// Method Definition Index: 53163
// Method Definition Index: 53164
// Method Definition Index: 53165
// Method Definition Index: 53166
// Method Definition Index: 53167
// Method Definition Index: 53170
// Method Definition Index: 53171
// Method Definition Index: 53172
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 53159
// Method Definition Index: 53160
// Method Definition Index: 53161
// Method Definition Index: 53162
// Method Definition Index: 53163
// Method Definition Index: 53164
// Method Definition Index: 53165
// Method Definition Index: 53166
// Method Definition Index: 53167
// Method Definition Index: 53170
// Method Definition Index: 53171
// Method Definition Index: 53172
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 53159
// Method Definition Index: 53160
// Method Definition Index: 53161
// Method Definition Index: 53162
// Method Definition Index: 53163
// Method Definition Index: 53164
// Method Definition Index: 53165
// Method Definition Index: 53166
// Method Definition Index: 53167
// Method Definition Index: 53170
// Method Definition Index: 53171
// Method Definition Index: 53172
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 53159
// Method Definition Index: 53160
// Method Definition Index: 53161
// Method Definition Index: 53162
// Method Definition Index: 53163
// Method Definition Index: 53164
// Method Definition Index: 53165
// Method Definition Index: 53166
// Method Definition Index: 53167
// Method Definition Index: 53170
// Method Definition Index: 53171
// Method Definition Index: 53172
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 53159
// Method Definition Index: 53160
// Method Definition Index: 53161
// Method Definition Index: 53162
// Method Definition Index: 53163
// Method Definition Index: 53164
// Method Definition Index: 53165
// Method Definition Index: 53166
// Method Definition Index: 53167
// Method Definition Index: 53170
// Method Definition Index: 53171
// Method Definition Index: 53172
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 53159
// Method Definition Index: 53160
// Method Definition Index: 53161
// Method Definition Index: 53162
// Method Definition Index: 53163
// Method Definition Index: 53164
// Method Definition Index: 53165
// Method Definition Index: 53166
// Method Definition Index: 53167
// Method Definition Index: 53170
// Method Definition Index: 53171
// Method Definition Index: 53172
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 53159
// Method Definition Index: 53160
// Method Definition Index: 53161
// Method Definition Index: 53162
// Method Definition Index: 53163
// Method Definition Index: 53164
// Method Definition Index: 53165
// Method Definition Index: 53166
// Method Definition Index: 53167
// Method Definition Index: 53170
// Method Definition Index: 53171
// Method Definition Index: 53172
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 53159
// Method Definition Index: 53160
// Method Definition Index: 53161
// Method Definition Index: 53162
// Method Definition Index: 53163
// Method Definition Index: 53164
// Method Definition Index: 53165
// Method Definition Index: 53166
// Method Definition Index: 53167
// Method Definition Index: 53170
// Method Definition Index: 53171
// Method Definition Index: 53172
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 53159
// Method Definition Index: 53160
// Method Definition Index: 53161
// Method Definition Index: 53162
// Method Definition Index: 53163
// Method Definition Index: 53164
// Method Definition Index: 53165
// Method Definition Index: 53166
// Method Definition Index: 53167
// Method Definition Index: 53170
// Method Definition Index: 53171
// Method Definition Index: 53172
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 53159
// Method Definition Index: 53160
// Method Definition Index: 53161
// Method Definition Index: 53162
// Method Definition Index: 53163
// Method Definition Index: 53164
// Method Definition Index: 53165
// Method Definition Index: 53166
// Method Definition Index: 53167
// Method Definition Index: 53170
// Method Definition Index: 53171
// Method Definition Index: 53172
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 53159
// Method Definition Index: 53160
// Method Definition Index: 53161
// Method Definition Index: 53162
// Method Definition Index: 53163
// Method Definition Index: 53164
// Method Definition Index: 53165
// Method Definition Index: 53166
// Method Definition Index: 53167
// Method Definition Index: 53170
// Method Definition Index: 53171
// Method Definition Index: 53172
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 53159
// Method Definition Index: 53160
// Method Definition Index: 53161
// Method Definition Index: 53162
// Method Definition Index: 53163
// Method Definition Index: 53164
// Method Definition Index: 53165
// Method Definition Index: 53166
// Method Definition Index: 53167
// Method Definition Index: 53170
// Method Definition Index: 53171
// Method Definition Index: 53172
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 53159
// Method Definition Index: 53160
// Method Definition Index: 53161
// Method Definition Index: 53162
// Method Definition Index: 53163
// Method Definition Index: 53164
// Method Definition Index: 53165
// Method Definition Index: 53166
// Method Definition Index: 53167
// Method Definition Index: 53170
// Method Definition Index: 53171
// Method Definition Index: 53172
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 53159
// Method Definition Index: 53160
// Method Definition Index: 53161
// Method Definition Index: 53162
// Method Definition Index: 53163
// Method Definition Index: 53164
// Method Definition Index: 53165
// Method Definition Index: 53166
// Method Definition Index: 53167
// Method Definition Index: 53170
// Method Definition Index: 53171
// Method Definition Index: 53172
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 53159
// Method Definition Index: 53160
// Method Definition Index: 53161
// Method Definition Index: 53162
// Method Definition Index: 53163
// Method Definition Index: 53164
// Method Definition Index: 53165
// Method Definition Index: 53166
// Method Definition Index: 53167
// Method Definition Index: 53170
// Method Definition Index: 53171
// Method Definition Index: 53172
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 53159
// Method Definition Index: 53160
// Method Definition Index: 53161
// Method Definition Index: 53162
// Method Definition Index: 53163
// Method Definition Index: 53164
// Method Definition Index: 53165
// Method Definition Index: 53166
// Method Definition Index: 53167
// Method Definition Index: 53170
// Method Definition Index: 53171
// Method Definition Index: 53172
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 53159
// Method Definition Index: 53160
// Method Definition Index: 53161
// Method Definition Index: 53162
// Method Definition Index: 53163
// Method Definition Index: 53164
// Method Definition Index: 53165
// Method Definition Index: 53166
// Method Definition Index: 53167
// Method Definition Index: 53170
// Method Definition Index: 53171
// Method Definition Index: 53172
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 53159
// Method Definition Index: 53160
// Method Definition Index: 53161
// Method Definition Index: 53162
// Method Definition Index: 53163
// Method Definition Index: 53164
// Method Definition Index: 53165
// Method Definition Index: 53166
// Method Definition Index: 53167
// Method Definition Index: 53170
// Method Definition Index: 53171
// Method Definition Index: 53172
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 53159
// Method Definition Index: 53160
// Method Definition Index: 53161
// Method Definition Index: 53162
// Method Definition Index: 53163
// Method Definition Index: 53164
// Method Definition Index: 53165
// Method Definition Index: 53166
// Method Definition Index: 53167
// Method Definition Index: 53170
// Method Definition Index: 53171
// Method Definition Index: 53172
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 53159
// Method Definition Index: 53160
// Method Definition Index: 53161
// Method Definition Index: 53162
// Method Definition Index: 53163
// Method Definition Index: 53164
// Method Definition Index: 53165
// Method Definition Index: 53166
// Method Definition Index: 53167
// Method Definition Index: 53170
// Method Definition Index: 53171
// Method Definition Index: 53172
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 53159
// Method Definition Index: 53160
// Method Definition Index: 53161
// Method Definition Index: 53162
// Method Definition Index: 53163
// Method Definition Index: 53164
// Method Definition Index: 53165
// Method Definition Index: 53166
// Method Definition Index: 53167
// Method Definition Index: 53170
// Method Definition Index: 53171
// Method Definition Index: 53172
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 53159
// Method Definition Index: 53160
// Method Definition Index: 53161
// Method Definition Index: 53162
// Method Definition Index: 53163
// Method Definition Index: 53164
// Method Definition Index: 53165
// Method Definition Index: 53166
// Method Definition Index: 53167
// Method Definition Index: 53170
// Method Definition Index: 53171
// Method Definition Index: 53172
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 53159
// Method Definition Index: 53160
// Method Definition Index: 53161
// Method Definition Index: 53162
// Method Definition Index: 53163
// Method Definition Index: 53164
// Method Definition Index: 53165
// Method Definition Index: 53166
// Method Definition Index: 53167
// Method Definition Index: 53170
// Method Definition Index: 53171
// Method Definition Index: 53172
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 53159
// Method Definition Index: 53160
// Method Definition Index: 53161
// Method Definition Index: 53162
// Method Definition Index: 53163
// Method Definition Index: 53164
// Method Definition Index: 53165
// Method Definition Index: 53166
// Method Definition Index: 53167
// Method Definition Index: 53170
// Method Definition Index: 53171
// Method Definition Index: 53172
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 53159
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void PropertyBag_1__cctor_m7132EB86C61D9CFCD8D60094ABF4791FCB0CD0B5_fshared (const RuntimeMethod* method) 
{
	CHECKED_LOCAL(classRgctxInit);
	CHECKED_LOCAL(Type_t_StaticInit);
	//<source_info:<no-source>:1>
	{
		RuntimeTypeHandle_t332A452B8B6179E4469B69525D0FE82A88030F7B L_0 = { reinterpret_cast<intptr_t> (il2cpp_rgctx_type(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 0)) };
		CHECKED_LOCAL_INIT(Type_t_StaticInit,(Type_t_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		Type_t* L_1;
		L_1 = Type_GetTypeFromHandle_m6062B81682F79A4D6DF2640692EE6D9987858C57(L_0, NULL);
		bool L_2;
		L_2 = TypeTraits_IsContainer_m46D04F3E3219371CC5F133E2CC54BCA46FD72505(L_1, NULL);
		if (L_2)
		{
			goto IL_002b;
		}
	}
	{
		RuntimeTypeHandle_t332A452B8B6179E4469B69525D0FE82A88030F7B L_3 = { reinterpret_cast<intptr_t> (il2cpp_rgctx_type(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 0)) };
		CHECKED_LOCAL_INIT(Type_t_StaticInit,(Type_t_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		Type_t* L_4;
		L_4 = Type_GetTypeFromHandle_m6062B81682F79A4D6DF2640692EE6D9987858C57(L_3, NULL);
		String_t* L_5;
		L_5 = String_Format_mA8DBB4C2516B9723C5A41E6CB1E2FAF4BBE96DD8(((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralBFD0F59F9F38A92660652CA5BE172EFCA8501E47)), L_4, NULL);
		InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB* L_6 = (InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB_il2cpp_TypeInfo_var)));
		InvalidOperationException__ctor_mE4CB6F4712AB6D99A2358FBAE2E052B3EE976162(L_6, L_5, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_6, method);
	}

IL_002b:
	{
		return;
	}
}
// Method Definition Index: 53160
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void PropertyBag_1_Unity_Properties_Internal_IPropertyBagRegister_Register_m54B6F69083B35A3F7C301A639D48050B235A6D7F_fshared (PropertyBag_1_t74F4963AD6B656900B7CACFC37AC3CDDDF818409* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&PropertyBagStore_tF76E67D0FF5460D8B59B033B6EB4E2A2E446024C_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	CHECKED_LOCAL(PropertyBagStore_tF76E67D0FF5460D8B59B033B6EB4E2A2E446024C_StaticInit);
	//<source_info:<no-source>:1>
	{
		CHECKED_LOCAL_INIT(PropertyBagStore_tF76E67D0FF5460D8B59B033B6EB4E2A2E446024C_StaticInit,(PropertyBagStore_tF76E67D0FF5460D8B59B033B6EB4E2A2E446024C_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		PropertyBagStore_AddPropertyBag_TisIl2CppFullySharedGenericAny_mB0AA53F19CB33A3C2A29AC822452167CB955F19D((RuntimeObject*)__this, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 2));
		return;
	}
}
// Method Definition Index: 53161
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void PropertyBag_1_Accept_mB0872E61EC1AD02FC6F72F936F04557118FF271A_fshared (PropertyBag_1_t74F4963AD6B656900B7CACFC37AC3CDDDF818409* __this, RuntimeObject* ___0_visitor, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		RuntimeObject* L_0 = ___0_visitor;
		if (L_0)
		{
			goto IL_000e;
		}
	}
	{
		ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129* L_1 = (ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129_il2cpp_TypeInfo_var)));
		ArgumentNullException__ctor_m444AE141157E333844FC1A9500224C2F9FD24F4B(L_1, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralC23725EE1ACD9996F8909AD0C76D39D2B4CB3ACA)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, method);
	}

IL_000e:
	{
		RuntimeObject* L_2 = ___0_visitor;
		NullCheck(L_2);
		GenericInterfaceActionInvoker0::Invoke(il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 3), L_2);
		return;
	}
}
// Method Definition Index: 53162
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void PropertyBag_1_Unity_Properties_IPropertyBag_Accept_mF954ED782F35F4B80660336C424100D6B458F975_fshared (PropertyBag_1_t74F4963AD6B656900B7CACFC37AC3CDDDF818409* __this, RuntimeObject* ___0_visitor, RuntimeObject** ___1_container, const RuntimeMethod* method) 
{
	const uint32_t SizeOf_TContainer_tDD41E5BDFD434E31190676C56EDFF26DCF9FB837 = il2cpp_codegen_sizeof(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 1));
	CHECKED_LOCAL(Type_t_StaticInit);
	const Il2CppFullySharedGenericAny L_7 = alloca(SizeOf_TContainer_tDD41E5BDFD434E31190676C56EDFF26DCF9FB837);
	const Il2CppFullySharedGenericAny L_18 = L_7;
	//<source_info:<no-source>:1>
	Il2CppFullySharedGenericAny V_0 = alloca(SizeOf_TContainer_tDD41E5BDFD434E31190676C56EDFF26DCF9FB837);
	memset(V_0, 0, SizeOf_TContainer_tDD41E5BDFD434E31190676C56EDFF26DCF9FB837);
	RuntimeObject* V_1 = NULL;
	{
		RuntimeObject** L_0 = ___1_container;
		RuntimeObject* L_1 = *(L_0);
		if (L_1)
		{
			goto IL_000f;
		}
	}
	{
		ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129* L_2 = (ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129_il2cpp_TypeInfo_var)));
		ArgumentNullException__ctor_m444AE141157E333844FC1A9500224C2F9FD24F4B(L_2, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral0074C49CE7D7ED9232C28459AA9DB19B1D06C223)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_2, method);
	}

IL_000f:
	{
		RuntimeObject** L_3 = ___1_container;
		RuntimeObject* L_4 = *(L_3);
		V_1 = L_4;
		RuntimeObject* L_5 = V_1;
		if (!((RuntimeObject*)IsInst((RuntimeObject*)L_5, il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 1))))
		{
			goto IL_0023;
		}
	}
	{
		RuntimeObject* L_6 = V_1;
		void* L_8 = UnBox_Any(L_6, il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 1), L_7);
		il2cpp_codegen_memcpy(V_0, (((Il2CppFullySharedGenericAny)(Il2CppFullySharedGenericAny*)L_8)), SizeOf_TContainer_tDD41E5BDFD434E31190676C56EDFF26DCF9FB837);
		goto IL_0044;
	}

IL_0023:
	{
		RuntimeObject** L_9 = ___1_container;
		RuntimeObject* L_10 = *(L_9);
		NullCheck(L_10);
		Type_t* L_11;
		L_11 = il2cpp_codegen_object_get_type(L_10);
		RuntimeTypeHandle_t332A452B8B6179E4469B69525D0FE82A88030F7B L_12 = { reinterpret_cast<intptr_t> (il2cpp_rgctx_type(il2cpp_codegen_method_rgctx(method), 0)) };
		CHECKED_LOCAL_INIT(Type_t_StaticInit,(Type_t_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		Type_t* L_13;
		L_13 = Type_GetTypeFromHandle_m6062B81682F79A4D6DF2640692EE6D9987858C57(L_12, NULL);
		String_t* L_14;
		L_14 = String_Format_mFB7DA489BD99F4670881FF50EC017BFB0A5C0987(((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral146E57E580085C49FA4D7B226DB5FF8C1F7C5518)), L_11, L_13, NULL);
		ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263* L_15 = (ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263_il2cpp_TypeInfo_var)));
		ArgumentException__ctor_m026938A67AF9D36BB7ED27F80425D7194B514465(L_15, L_14, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_15, method);
	}

IL_0044:
	{
		RuntimeObject* L_16 = ___0_visitor;
		PropertyBag_AcceptWithSpecializedVisitor_TisIl2CppFullySharedGenericAny_mDB91562B01F9A25F2996347A1981D24A0DFBBFF1((RuntimeObject*)__this, L_16, (Il2CppFullySharedGenericAny*)V_0, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 4));
		RuntimeObject** L_17 = ___1_container;
		il2cpp_codegen_memcpy(L_18, V_0, SizeOf_TContainer_tDD41E5BDFD434E31190676C56EDFF26DCF9FB837);
		RuntimeObject* L_19 = Box(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 1), L_18);
		*(L_17) = L_19;
		Il2CppCodeGenWriteBarrier((void**)L_17, (void*)L_19);
		return;
	}
}
// Method Definition Index: 53163
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void PropertyBag_1_Unity_Properties_IPropertyBagU3CTContainerU3E_Accept_m0947C6DD88E15158A0D96620D397C94711A31657_fshared (PropertyBag_1_t74F4963AD6B656900B7CACFC37AC3CDDDF818409* __this, RuntimeObject* ___0_visitor, Il2CppFullySharedGenericAny* ___1_container, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		RuntimeObject* L_0 = ___0_visitor;
		Il2CppFullySharedGenericAny* L_1 = ___1_container;
		NullCheck(L_0);
		GenericInterfaceActionInvoker2< RuntimeObject*, Il2CppFullySharedGenericAny* >::Invoke(il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 5), L_0, (RuntimeObject*)__this, L_1);
		return;
	}
}
// Method Definition Index: 53164
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void PropertyBag_1_Unity_Properties_IPropertyBagU3CTContainerU3E_GetProperties_m1F6375B2ED52299AEBC0E2B190FD958394F8BB46_fshared (PropertyBag_1_t74F4963AD6B656900B7CACFC37AC3CDDDF818409* __this, PropertyCollection_1_t5813F70F52FEC5B64A85FE040869894365CCF94D* il2cppRetVal, const RuntimeMethod* method) 
{
	const uint32_t SizeOf_PropertyCollection_1_t023CA0F2B326ED320DF74F5E011F7F8008A5DC80 = il2cpp_codegen_sizeof(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 6));
	const PropertyCollection_1_t5813F70F52FEC5B64A85FE040869894365CCF94D L_0 = alloca(SizeOf_PropertyCollection_1_t023CA0F2B326ED320DF74F5E011F7F8008A5DC80);
	//<source_info:<no-source>:1>
	{
		VirtualActionInvoker1Invoker< PropertyCollection_1_t5813F70F52FEC5B64A85FE040869894365CCF94D* >::Invoke(12, __this, (PropertyCollection_1_t5813F70F52FEC5B64A85FE040869894365CCF94D*)L_0);
		il2cpp_codegen_memcpy(il2cppRetVal, L_0, SizeOf_PropertyCollection_1_t023CA0F2B326ED320DF74F5E011F7F8008A5DC80);
		return;
	}
}
// Method Definition Index: 53165
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void PropertyBag_1_Unity_Properties_IPropertyBagU3CTContainerU3E_GetProperties_mF6BCB70A56083644373C4BEC94C1F6745E0FBE99_fshared (PropertyBag_1_t74F4963AD6B656900B7CACFC37AC3CDDDF818409* __this, Il2CppFullySharedGenericAny* ___0_container, PropertyCollection_1_t5813F70F52FEC5B64A85FE040869894365CCF94D* il2cppRetVal, const RuntimeMethod* method) 
{
	const uint32_t SizeOf_PropertyCollection_1_t023CA0F2B326ED320DF74F5E011F7F8008A5DC80 = il2cpp_codegen_sizeof(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 6));
	const PropertyCollection_1_t5813F70F52FEC5B64A85FE040869894365CCF94D L_1 = alloca(SizeOf_PropertyCollection_1_t023CA0F2B326ED320DF74F5E011F7F8008A5DC80);
	//<source_info:<no-source>:1>
	{
		Il2CppFullySharedGenericAny* L_0 = ___0_container;
		VirtualActionInvoker2Invoker< Il2CppFullySharedGenericAny*, PropertyCollection_1_t5813F70F52FEC5B64A85FE040869894365CCF94D* >::Invoke(13, __this, L_0, (PropertyCollection_1_t5813F70F52FEC5B64A85FE040869894365CCF94D*)L_1);
		il2cpp_codegen_memcpy(il2cppRetVal, L_1, SizeOf_PropertyCollection_1_t023CA0F2B326ED320DF74F5E011F7F8008A5DC80);
		return;
	}
}
// Method Definition Index: 53166
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t PropertyBag_1_Unity_Properties_IConstructor_get_InstantiationKind_m2C299F894780F5CCB18B26BEF99C95EAC40D2C95_fshared (PropertyBag_1_t74F4963AD6B656900B7CACFC37AC3CDDDF818409* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		int32_t L_0;
		L_0 = VirtualFuncInvoker0< int32_t >::Invoke(14, __this);
		return L_0;
	}
}
// Method Definition Index: 53167
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void PropertyBag_1_Unity_Properties_IConstructorU3CTContainerU3E_Instantiate_m8AB68F3EC8FB382C1A64FD54DF8E23CC2543E5EA_fshared (PropertyBag_1_t74F4963AD6B656900B7CACFC37AC3CDDDF818409* __this, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method) 
{
	const uint32_t SizeOf_TContainer_tDD41E5BDFD434E31190676C56EDFF26DCF9FB837 = il2cpp_codegen_sizeof(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 1));
	const Il2CppFullySharedGenericAny L_0 = alloca(SizeOf_TContainer_tDD41E5BDFD434E31190676C56EDFF26DCF9FB837);
	//<source_info:<no-source>:1>
	{
		VirtualActionInvoker1Invoker< Il2CppFullySharedGenericAny* >::Invoke(15, __this, (Il2CppFullySharedGenericAny*)L_0);
		il2cpp_codegen_memcpy(il2cppRetVal, L_0, SizeOf_TContainer_tDD41E5BDFD434E31190676C56EDFF26DCF9FB837);
		return;
	}
}
// Method Definition Index: 53170
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t PropertyBag_1_get_InstantiationKind_m12E943B094001EC2736190825F084562FBE84235_fshared (PropertyBag_1_t74F4963AD6B656900B7CACFC37AC3CDDDF818409* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		int32_t L_0 = __this->___U3CInstantiationKindU3Ek__BackingField;
		return L_0;
	}
}
// Method Definition Index: 53171
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void PropertyBag_1_Instantiate_mD74F4CF48BC2E122C974C038AB838190C3988783_fshared (PropertyBag_1_t74F4963AD6B656900B7CACFC37AC3CDDDF818409* __this, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method) 
{
	const uint32_t SizeOf_TContainer_tDD41E5BDFD434E31190676C56EDFF26DCF9FB837 = il2cpp_codegen_sizeof(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 1));
	const Il2CppFullySharedGenericAny L_0 = alloca(SizeOf_TContainer_tDD41E5BDFD434E31190676C56EDFF26DCF9FB837);
	//<source_info:<no-source>:1>
	Il2CppFullySharedGenericAny V_0 = alloca(SizeOf_TContainer_tDD41E5BDFD434E31190676C56EDFF26DCF9FB837);
	memset(V_0, 0, SizeOf_TContainer_tDD41E5BDFD434E31190676C56EDFF26DCF9FB837);
	{
		il2cpp_codegen_initobj((Il2CppFullySharedGenericAny*)V_0, SizeOf_TContainer_tDD41E5BDFD434E31190676C56EDFF26DCF9FB837);
		il2cpp_codegen_memcpy(L_0, V_0, SizeOf_TContainer_tDD41E5BDFD434E31190676C56EDFF26DCF9FB837);
		il2cpp_codegen_memcpy(il2cppRetVal, L_0, SizeOf_TContainer_tDD41E5BDFD434E31190676C56EDFF26DCF9FB837);
		return;
	}
}
// Method Definition Index: 53172
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void PropertyBag_1__ctor_mF9D3CBA5488FDEB46B255A12E5CF4DDF4BD76175_fshared (PropertyBag_1_t74F4963AD6B656900B7CACFC37AC3CDDDF818409* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2((RuntimeObject*)__this, NULL);
		return;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 53173
// Method Definition Index: 53174
// Method Definition Index: 53175
// Method Definition Index: 53176
// Method Definition Index: 53177
// Method Definition Index: 53178
// Method Definition Index: 53179
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 53173
// Method Definition Index: 53174
// Method Definition Index: 53175
// Method Definition Index: 53176
// Method Definition Index: 53177
// Method Definition Index: 53178
// Method Definition Index: 53179
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 53173
// Method Definition Index: 53174
// Method Definition Index: 53175
// Method Definition Index: 53176
// Method Definition Index: 53177
// Method Definition Index: 53178
// Method Definition Index: 53179
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 53173
// Method Definition Index: 53174
// Method Definition Index: 53175
// Method Definition Index: 53176
// Method Definition Index: 53177
// Method Definition Index: 53178
// Method Definition Index: 53179
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 53173
// Method Definition Index: 53174
// Method Definition Index: 53175
// Method Definition Index: 53176
// Method Definition Index: 53177
// Method Definition Index: 53178
// Method Definition Index: 53179
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 53173
// Method Definition Index: 53174
// Method Definition Index: 53175
// Method Definition Index: 53176
// Method Definition Index: 53177
// Method Definition Index: 53178
// Method Definition Index: 53179
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 53173
// Method Definition Index: 53174
// Method Definition Index: 53175
// Method Definition Index: 53176
// Method Definition Index: 53177
// Method Definition Index: 53178
// Method Definition Index: 53179
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 53173
// Method Definition Index: 53174
// Method Definition Index: 53175
// Method Definition Index: 53176
// Method Definition Index: 53177
// Method Definition Index: 53178
// Method Definition Index: 53179
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 53173
// Method Definition Index: 53174
// Method Definition Index: 53175
// Method Definition Index: 53176
// Method Definition Index: 53177
// Method Definition Index: 53178
// Method Definition Index: 53179
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 53173
// Method Definition Index: 53174
// Method Definition Index: 53175
// Method Definition Index: 53176
// Method Definition Index: 53177
// Method Definition Index: 53178
// Method Definition Index: 53179
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 53173
// Method Definition Index: 53174
// Method Definition Index: 53175
// Method Definition Index: 53176
// Method Definition Index: 53177
// Method Definition Index: 53178
// Method Definition Index: 53179
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 53173
// Method Definition Index: 53174
// Method Definition Index: 53175
// Method Definition Index: 53176
// Method Definition Index: 53177
// Method Definition Index: 53178
// Method Definition Index: 53179
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 53173
// Method Definition Index: 53174
// Method Definition Index: 53175
// Method Definition Index: 53176
// Method Definition Index: 53177
// Method Definition Index: 53178
// Method Definition Index: 53179
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 53173
// Method Definition Index: 53174
// Method Definition Index: 53175
// Method Definition Index: 53176
// Method Definition Index: 53177
// Method Definition Index: 53178
// Method Definition Index: 53179
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 53173
// Method Definition Index: 53174
// Method Definition Index: 53175
// Method Definition Index: 53176
// Method Definition Index: 53177
// Method Definition Index: 53178
// Method Definition Index: 53179
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 53173
// Method Definition Index: 53174
// Method Definition Index: 53175
// Method Definition Index: 53176
// Method Definition Index: 53177
// Method Definition Index: 53178
// Method Definition Index: 53179
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 53173
// Method Definition Index: 53174
// Method Definition Index: 53175
// Method Definition Index: 53176
// Method Definition Index: 53177
// Method Definition Index: 53178
// Method Definition Index: 53179
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 53173
// Method Definition Index: 53174
// Method Definition Index: 53175
// Method Definition Index: 53176
// Method Definition Index: 53177
// Method Definition Index: 53178
// Method Definition Index: 53179
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 53173
// Method Definition Index: 53174
// Method Definition Index: 53175
// Method Definition Index: 53176
// Method Definition Index: 53177
// Method Definition Index: 53178
// Method Definition Index: 53179
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 53173
// Method Definition Index: 53174
// Method Definition Index: 53175
// Method Definition Index: 53176
// Method Definition Index: 53177
// Method Definition Index: 53178
// Method Definition Index: 53179
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 53173
// Method Definition Index: 53174
// Method Definition Index: 53175
// Method Definition Index: 53176
// Method Definition Index: 53177
// Method Definition Index: 53178
// Method Definition Index: 53179
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 53173
// Method Definition Index: 53174
// Method Definition Index: 53175
// Method Definition Index: 53176
// Method Definition Index: 53177
// Method Definition Index: 53178
// Method Definition Index: 53179
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 53173
// Method Definition Index: 53174
// Method Definition Index: 53175
// Method Definition Index: 53176
// Method Definition Index: 53177
// Method Definition Index: 53178
// Method Definition Index: 53179
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 53173
// Method Definition Index: 53174
// Method Definition Index: 53175
// Method Definition Index: 53176
// Method Definition Index: 53177
// Method Definition Index: 53178
// Method Definition Index: 53179
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 53173
// Method Definition Index: 53174
// Method Definition Index: 53175
// Method Definition Index: 53176
// Method Definition Index: 53177
// Method Definition Index: 53178
// Method Definition Index: 53179
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 53173
// Method Definition Index: 53174
// Method Definition Index: 53175
// Method Definition Index: 53176
// Method Definition Index: 53177
// Method Definition Index: 53178
// Method Definition Index: 53179
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 53173
// Method Definition Index: 53174
// Method Definition Index: 53175
// Method Definition Index: 53176
// Method Definition Index: 53177
// Method Definition Index: 53178
// Method Definition Index: 53179
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 53173
// Method Definition Index: 53174
// Method Definition Index: 53175
// Method Definition Index: 53176
// Method Definition Index: 53177
// Method Definition Index: 53178
// Method Definition Index: 53179
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 53173
// Method Definition Index: 53174
// Method Definition Index: 53175
// Method Definition Index: 53176
// Method Definition Index: 53177
// Method Definition Index: 53178
// Method Definition Index: 53179
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 53173
// Method Definition Index: 53174
// Method Definition Index: 53175
// Method Definition Index: 53176
// Method Definition Index: 53177
// Method Definition Index: 53178
// Method Definition Index: 53179
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 53173
// Method Definition Index: 53174
// Method Definition Index: 53175
// Method Definition Index: 53176
// Method Definition Index: 53177
// Method Definition Index: 53178
// Method Definition Index: 53179
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 53173
// Method Definition Index: 53174
// Method Definition Index: 53175
// Method Definition Index: 53176
// Method Definition Index: 53177
// Method Definition Index: 53178
// Method Definition Index: 53179
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 53173
// Method Definition Index: 53174
// Method Definition Index: 53175
// Method Definition Index: 53176
// Method Definition Index: 53177
// Method Definition Index: 53178
// Method Definition Index: 53179
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 53173
// Method Definition Index: 53174
// Method Definition Index: 53175
// Method Definition Index: 53176
// Method Definition Index: 53177
// Method Definition Index: 53178
// Method Definition Index: 53179
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 53173
// Method Definition Index: 53174
// Method Definition Index: 53175
// Method Definition Index: 53176
// Method Definition Index: 53177
// Method Definition Index: 53178
// Method Definition Index: 53179
#ifdef __clang__
#pragma clang diagnostic pop
#endif
// Method Definition Index: 51526
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool LessOrEqual_Invoke_mAA8FF1EA4893BDFD70D0835CA847FC2071099C1B_gshared_inline (LessOrEqual_t9223CA4F63316B0C8CB7E7A818C3ACFC23195A8E* __this, Il2CppSharedGenericObject* ___0_lhs, Il2CppSharedGenericObject* ___1_rhs, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	typedef bool (*FunctionPointerType) (RuntimeObject*, Il2CppSharedGenericObject*, Il2CppSharedGenericObject*, const RuntimeMethod*);
	return ((FunctionPointerType)__this->___invoke_impl)((Il2CppObject*)__this->___method_code, ___0_lhs, ___1_rhs, reinterpret_cast<RuntimeMethod*>(__this->___method));
}
// Method Definition Index: 9063
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR int32_t Stack_1_get_Count_mCAD00A69587F884F88C36DE7423C3C329166144E_fshared_inline (Stack_1_tF3E5E7101E929741300A1CF7C159A6ED9B61621A* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		int32_t L_0 = __this->____size;
		return L_0;
	}
}
