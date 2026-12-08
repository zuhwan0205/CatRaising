#include "pch-cpp.hpp"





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
template <typename R, typename T1>
struct VirtualFuncInvoker1
{
	typedef R (*Func)(void*,T1,const RuntimeMethod*);

	static inline R Invoke (Il2CppMethodSlot slot, RuntimeObject* obj, T1 p1)
	{
		const VirtualInvokeData& invokeData = il2cpp_codegen_get_virtual_invoke_data(slot, obj);
		return ((Func)invokeData.methodPtr)(obj,p1,invokeData.method);
	}
};
template <typename R, typename T1, typename T2, typename T3>
struct VirtualFuncInvoker3
{
	typedef R (*Func)(void*,T1,T2,T3,const RuntimeMethod*);

	static inline R Invoke (Il2CppMethodSlot slot, RuntimeObject* obj, T1 p1, T2 p2, T3 p3)
	{
		const VirtualInvokeData& invokeData = il2cpp_codegen_get_virtual_invoke_data(slot, obj);
		return ((Func)invokeData.methodPtr)(obj,p1,p2,p3,invokeData.method);
	}
};
template <typename R, typename T1, typename T2, typename T3>
struct VirtualFuncInvoker3Invoker;
template <typename R, typename T1, typename T2, typename T3>
struct VirtualFuncInvoker3Invoker<R, T1*, T2*, T3*>
{
	static inline R Invoke (Il2CppMethodSlot slot, RuntimeObject* obj, T1* p1, T2* p2, T3* p3)
	{
		const VirtualInvokeData& invokeData = il2cpp_codegen_get_virtual_invoke_data(slot, obj);
		R ret;
		void* params[3] = { p1, p2, p3 };
		invokeData.method->invoker_method(il2cpp_codegen_get_method_pointer(invokeData.method), invokeData.method, obj, params, &ret);
		return ret;
	}
};
struct InterfaceActionInvoker0
{
	typedef void (*Action)(void*,const RuntimeMethod*);

	static inline void Invoke (Il2CppMethodSlot slot, RuntimeClass* declaringInterface, RuntimeObject* obj)
	{
		const VirtualInvokeData& invokeData = il2cpp_codegen_get_interface_invoke_data(slot, obj, declaringInterface);
		((Action)invokeData.methodPtr)(obj,invokeData.method);
	}
};
template <typename T1>
struct InterfaceActionInvoker1
{
	typedef void (*Action)(void*,T1,const RuntimeMethod*);

	static inline void Invoke (Il2CppMethodSlot slot, RuntimeClass* declaringInterface, RuntimeObject* obj, T1 p1)
	{
		const VirtualInvokeData& invokeData = il2cpp_codegen_get_interface_invoke_data(slot, obj, declaringInterface);
		((Action)invokeData.methodPtr)(obj,p1,invokeData.method);
	}
};
template <typename T1>
struct InterfaceActionInvoker1Invoker;
template <typename T1>
struct InterfaceActionInvoker1Invoker<T1*>
{
	static inline void Invoke (Il2CppMethodSlot slot, RuntimeClass* declaringInterface, RuntimeObject* obj, T1* p1)
	{
		const VirtualInvokeData& invokeData = il2cpp_codegen_get_interface_invoke_data(slot, obj, declaringInterface);
		void* params[1] = { p1 };
		invokeData.method->invoker_method(il2cpp_codegen_get_method_pointer(invokeData.method), invokeData.method, obj, params, params[0]);
	}
};
template <typename T1, typename T2>
struct InterfaceActionInvoker2
{
	typedef void (*Action)(void*,T1,T2,const RuntimeMethod*);

	static inline void Invoke (Il2CppMethodSlot slot, RuntimeClass* declaringInterface, RuntimeObject* obj, T1 p1, T2 p2)
	{
		const VirtualInvokeData& invokeData = il2cpp_codegen_get_interface_invoke_data(slot, obj, declaringInterface);
		((Action)invokeData.methodPtr)(obj,p1,p2,invokeData.method);
	}
};
template <typename T1, typename T2>
struct InterfaceActionInvoker2Invoker;
template <typename T1, typename T2>
struct InterfaceActionInvoker2Invoker<T1*, T2*>
{
	static inline void Invoke (Il2CppMethodSlot slot, RuntimeClass* declaringInterface, RuntimeObject* obj, T1* p1, T2* p2)
	{
		const VirtualInvokeData& invokeData = il2cpp_codegen_get_interface_invoke_data(slot, obj, declaringInterface);
		void* params[2] = { p1, p2 };
		invokeData.method->invoker_method(il2cpp_codegen_get_method_pointer(invokeData.method), invokeData.method, obj, params, params[1]);
	}
};
template <typename R>
struct InterfaceFuncInvoker0
{
	typedef R (*Func)(void*,const RuntimeMethod*);

	static inline R Invoke (Il2CppMethodSlot slot, RuntimeClass* declaringInterface, RuntimeObject* obj)
	{
		const VirtualInvokeData& invokeData = il2cpp_codegen_get_interface_invoke_data(slot, obj, declaringInterface);
		return ((Func)invokeData.methodPtr)(obj,invokeData.method);
	}
};
template <typename R, typename T1>
struct InterfaceFuncInvoker1
{
	typedef R (*Func)(void*,T1,const RuntimeMethod*);

	static inline R Invoke (Il2CppMethodSlot slot, RuntimeClass* declaringInterface, RuntimeObject* obj, T1 p1)
	{
		const VirtualInvokeData& invokeData = il2cpp_codegen_get_interface_invoke_data(slot, obj, declaringInterface);
		return ((Func)invokeData.methodPtr)(obj,p1,invokeData.method);
	}
};
template <typename R, typename T1>
struct InterfaceFuncInvoker1Invoker;
template <typename R, typename T1>
struct InterfaceFuncInvoker1Invoker<R, T1*>
{
	static inline R Invoke (Il2CppMethodSlot slot, RuntimeClass* declaringInterface, RuntimeObject* obj, T1* p1)
	{
		const VirtualInvokeData& invokeData = il2cpp_codegen_get_interface_invoke_data(slot, obj, declaringInterface);
		R ret;
		void* params[1] = { p1 };
		invokeData.method->invoker_method(il2cpp_codegen_get_method_pointer(invokeData.method), invokeData.method, obj, params, &ret);
		return ret;
	}
};
template <typename R, typename T1, typename T2>
struct InterfaceFuncInvoker2Invoker;
template <typename R, typename T1, typename T2>
struct InterfaceFuncInvoker2Invoker<R, T1*, T2*>
{
	static inline R Invoke (Il2CppMethodSlot slot, RuntimeClass* declaringInterface, RuntimeObject* obj, T1* p1, T2* p2)
	{
		const VirtualInvokeData& invokeData = il2cpp_codegen_get_interface_invoke_data(slot, obj, declaringInterface);
		R ret;
		void* params[2] = { p1, p2 };
		invokeData.method->invoker_method(il2cpp_codegen_get_method_pointer(invokeData.method), invokeData.method, obj, params, &ret);
		return ret;
	}
};
template <typename T1>
struct InvokerActionInvoker1;
template <typename T1>
struct InvokerActionInvoker1<T1*>
{
	static inline void Invoke (Il2CppMethodPointer methodPtr, const RuntimeMethod* method, void* obj, T1* p1)
	{
		void* params[1] = { p1 };
		method->invoker_method(methodPtr, method, obj, params, params[0]);
	}
};
template <typename T1, typename T2>
struct InvokerActionInvoker2;
template <typename T1, typename T2>
struct InvokerActionInvoker2<T1*, T2*>
{
	static inline void Invoke (Il2CppMethodPointer methodPtr, const RuntimeMethod* method, void* obj, T1* p1, T2* p2)
	{
		void* params[2] = { p1, p2 };
		method->invoker_method(methodPtr, method, obj, params, params[1]);
	}
};
template <typename T1, typename T2, typename T3>
struct InvokerActionInvoker3;
template <typename T1, typename T2, typename T3>
struct InvokerActionInvoker3<T1*, T2*, T3*>
{
	static inline void Invoke (Il2CppMethodPointer methodPtr, const RuntimeMethod* method, void* obj, T1* p1, T2* p2, T3* p3)
	{
		void* params[3] = { p1, p2, p3 };
		method->invoker_method(methodPtr, method, obj, params, params[2]);
	}
};
template <typename R, typename T1, typename T2>
struct InvokerFuncInvoker2;
template <typename R, typename T1, typename T2>
struct InvokerFuncInvoker2<R, T1, T2*>
{
	static inline R Invoke (Il2CppMethodPointer methodPtr, const RuntimeMethod* method, void* obj, T1 p1, T2* p2)
	{
		R ret;
		void* params[2] = { &p1, p2 };
		method->invoker_method(methodPtr, method, obj, params, &ret);
		return ret;
	}
};
template <typename R, typename T1, typename T2>
struct InvokerFuncInvoker2<R, T1*, T2*>
{
	static inline R Invoke (Il2CppMethodPointer methodPtr, const RuntimeMethod* method, void* obj, T1* p1, T2* p2)
	{
		R ret;
		void* params[2] = { p1, p2 };
		method->invoker_method(methodPtr, method, obj, params, &ret);
		return ret;
	}
};
template <typename R, typename T1, typename T2, typename T3>
struct InvokerFuncInvoker3;
template <typename R, typename T1, typename T2, typename T3>
struct InvokerFuncInvoker3<R, T1*, T2*, T3*>
{
	static inline R Invoke (Il2CppMethodPointer methodPtr, const RuntimeMethod* method, void* obj, T1* p1, T2* p2, T3* p3)
	{
		R ret;
		void* params[3] = { p1, p2, p3 };
		method->invoker_method(methodPtr, method, obj, params, &ret);
		return ret;
	}
};

struct U3CEnumerateU3Ed__38_t9D98C5B4F0E3AB13D934F48C4990568E7180F093;
struct U3CEnumerateU3Ed__38_t7671DEF8F9AB4230B8E4351F5F8269323C9C3863;
struct U3CEnumerateU3Ed__38_tEB743251B14E0133F46BCDF7CC5E8BD27A890AE3;
struct U3CGetEnumeratorU3Ed__37_tEA3007BF42FE6624EFE1AEC10ED112DB9A2C4837;
struct U3CGetEnumeratorU3Ed__37_tBDC59B56BDEE3495246D90DB41144BA35DF54C16;
struct U3CGetEnumeratorU3Ed__37_t1D2A43BA84438F8ED3EFF0F2DFCC5220037284EE;
struct Comparison_1_t5F2397E8FC06297DD58D9D492BACC919461A85FD;
struct Comparison_1_tF15DB3AEC82E2B8B1BF7E34C4EAB7D1031840D68;
struct Comparison_1_tC9FBFF747FA0455CD35BD7D097691DE20DDCC2B5;
struct Comparison_1_tE94B5C4AE59DE10B7A54AD7C3291462A05D5CD49;
struct Dictionary_2_tB3BF685342B8A1AB5995EE46B7014CBC0B281D5C;
struct Dictionary_2_t5C32AF17A5801FB3109E5B0E622BA8402A04E08E;
struct Dictionary_2_t8D8158EBAFC2E9A84841B0AC23A1BE93DAC7F06B;
struct Dictionary_2_t621970E3080C6D2C5027D8807658D79210F489AF;
struct Func_2_tCF2B6702148DF79B408F0FFB9B8AE5B305C1FE17;
struct Func_2_tBE6BE5A4E4F7FED7B1EE3446A907877305B72A87;
struct Func_2_t7F5F5324CE2DDB7001B68FFE29A5D9F907139FB0;
struct Func_2_tBBE7F7C30C9EDE23492A2C5345810C85BEAEA28B;
struct Func_2_t41F5CC0E55F9AB255A87B6F762A8027F2ED7BB0B;
struct ICollection_1_tB388ED908E2D241F56264CA971F25D9ADC1ADEC3;
struct IDictionary_2_tA7C64E0E0D78C574FF3CE43046AB02336D49C929;
struct IDictionary_2_t4D3B65115D85F2C21975A2BBF4A23860F8BCD02F;
struct IDictionary_2_tBE85ADDD90B9118B7D2411E923E317AC496CDAB2;
struct IDictionary_2_t1105AE48BEA6C34D4FDD9D941B7A8EC2275BA35D;
struct IEnumerable_1_tF1728A83D51A4E2E13A310C284DEEF7EC59293B3;
struct IEnumerable_1_tFCB3E41202F3CC65C7DE9B40C22F196A081E84D6;
struct IEnumerable_1_t1EC9EB35B0A130CF2CBCDE9C7A237D8621D4FCC6;
struct IEnumerable_1_t6D5FFB1B4A97F30426C5D394135AD0D2FAEAE680;
struct IEnumerable_1_t29E7244AE33B71FA0981E50D5BC73B7938F35C66;
struct IEnumerator_1_tDFDA733A40523681099DF822E97AA4397205F8E5;
struct IEnumerator_1_tFABD3B897F1296469E9A2DB9BCF6C89439049208;
struct IEnumerator_1_t48F4900A82CAF9059C2FEB04454888B64E155362;
struct IEnumerator_1_tB41B292FAFD525FC5C54D7E469F0BA1A193CA8B1;
struct IEnumerator_1_t75CB2681E18F7F2791528FA2CA60361FDB5DA08D;
struct IEqualityComparer_1_t95351C62AE7A3DC1F5A634C37AF7444A078B5B99;
struct IEqualityComparer_1_t47CC0B235E693652D181B679FF6D61A469ECC122;
struct IEqualityComparer_1_t94D5B2FB65FC47D589EBE9D672B2F4E91A12E74E;
struct IEqualityComparer_1_t2A813D3F2774C05517F0C152C066B070644474C6;
struct KeiI9b30AtBrKWg9qvp_t79CB719FE9C0F93F518D5D46218C079E3C647C25;
struct KeiI9b30AtBrKWg9qvp_t761AA99EF63C9C0EC2E38702FD922DAE82457F3E;
struct KeiI9b30AtBrKWg9qvp_t067328BD4D71BCE7019193A0565AA9D9898CBD05;
struct KeyCollection_t01E910B589B2FCCEE43E8ACE96FCB486754C1EB1;
struct KeyCollection_tB792ACBAE0B99278B0B7B0F7440B4788E98F0D55;
struct KeyCollection_t85F88FC76CA510F2CABA8953EA66D346A9777EEB;
struct KeyCollection_t0C2E879D86E9397282A335E90850C2051E0F205D;
struct Stack_1_t66899280F2884DCE9C933EDA340F37B92C92BE91;
struct Stack_1_tB12CE6CBB0F24FD241FC8C9F367D91BFE4850B73;
struct Stack_1_t176DBBD16B271DAF1F31CA1E8223A5E3B6BAFE89;
struct Stack_1_tC6D3B1CCEACC806E95FB313A6D8CBDE790D0EF46;
struct ValueCollection_tCB5F9A2AD458F6739B3FAB98D32DEE8132392AB9;
struct ValueCollection_tC492596681BD51AB34FC76FA76C15C9B3FFB7B40;
struct ValueCollection_tF1DA503199EFD44FAD8D358F508EB4897CC9EA44;
struct ValueCollection_t936D2BE4681E15D47D06BB6FAB8449BFB603E6BB;
struct fsvVEL3XCK1TfDMSB22_t4D87A52BFC660390B15C83504E4B7E249CE05895;
struct fsvVEL3XCK1TfDMSB22_tBEECF814D3CE2E32B1742858143865B829F7A759;
struct fsvVEL3XCK1TfDMSB22_tA379A60D028FCADE449A4E600AA108B42F10F3B9;
struct trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7;
struct trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E;
struct trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67;
struct trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04;
struct vidL3DsH4E96BjEd9UH_2_tDAAB9FE2B13863FAAA1C42EA246B754E4921DB86;
struct vidL3DsH4E96BjEd9UH_2_t4433FC9C7D2088518F6001E28BB2868B367F48E9;
struct vidL3DsH4E96BjEd9UH_2_tDE145DF78E8481B1DD8690908012B608343AA4C4;
struct vidL3DsH4E96BjEd9UH_2_t102B23F623EEE972FAE335C6E60CE2E403547EFD;
struct zvjcJSqwDd98hxFcxJL_2_t39B92566EB0FE2FC9171C2B7328D5F9DE7A75AA0;
struct EntryU5BU5D_t6FB35BEE9735474391139F6B5FAE8F37E389DC7E;
struct EntryU5BU5D_tF740C626B28CBB6757BD70F46E0AFB6A991253E3;
struct EntryU5BU5D_tBEEDAFB381F72858008826DD9A146D0FB0B6AD96;
struct EntryU5BU5D_t56AF440DE36F5AD4D60F9EA96A83330860E9C6C3;
struct KeyValuePair_2U5BU5D_t885F2E060B0261B18E97D336746D53BA61338F57;
struct DelegateU5BU5D_tC5AB7E8F745616680F337909D3A8E6C722CDF771;
struct Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C;
struct IntPtrU5BU5D_tFD177F8C806A6921AD7150264CCC62FA00CAD832;
struct StackTraceU5BU5D_t32FBCB20930EAF5BAE3F450FF75228E5450DA0DF;
struct __Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC;
struct ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129;
struct DelegateData_t9B286B493293CD2D23A5B2B5EF0E5B1324C2B77E;
struct Exception_t;
struct ICollection_t37E7B9DC5B4EF41D190D607F92835BF1171C0E8E;
struct IDictionary_t6D03155AF1FA9083817AA5B6AD7DEEACC26AB220;
struct IDictionaryEnumerator_tE129D608FCDB7207E0F0ECE33473CC950A83AD16;
struct IDisposable_t030E0496B4E0E4E4F086825007979AF51F7248C5;
struct IEnumerable_t6331596D5DD37C462B1B8D49CF6B319B00AB7131;
struct IEnumerator_t7B609C2FFA6EB5167D9C62A0C32A21DE2F666DAA;
struct MethodInfo_t;
struct NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A;
struct SafeSerializationManager_tCBB85B95DFD1634237140CD892E82D06ECB3F5E6;
struct String_t;
struct Type_t;
struct Void_t4861ACF8F4594C3437BB48B6E56783494B843915;

IL2CPP_EXTERN_C RuntimeClass* ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Exception_t_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* ICollection_t37E7B9DC5B4EF41D190D607F92835BF1171C0E8E_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* IDictionaryEnumerator_tE129D608FCDB7207E0F0ECE33473CC950A83AD16_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* IDictionary_t6D03155AF1FA9083817AA5B6AD7DEEACC26AB220_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* IDisposable_t030E0496B4E0E4E4F086825007979AF51F7248C5_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* IEnumerator_t7B609C2FFA6EB5167D9C62A0C32A21DE2F666DAA_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* IList_t1C522956D79B7DC92B5B01053DF1AC058C8B598D_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Math_tEB65DE7CA8B083C412C969C92981C030865486CE_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* RuntimeObject_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C String_t* _stringLiteral143455DCBF2BDA343E27FE3A8B95974B8EB1BFEC;
IL2CPP_EXTERN_C String_t* _stringLiteralBEB143582873996A06E0091CE75E826862A8D743;
IL2CPP_EXTERN_C String_t* _stringLiteralC0E02A0440A6BB4475B7E59901C37A6A25E773C8;
IL2CPP_EXTERN_C String_t* _stringLiteralF152D9FF145C02638C3A1C1C199FDCB227AD9B2D;
IL2CPP_EXTERN_C const RuntimeMethod* Enumerable_Cast_TisDictionaryEntry_t171080F37B311C25AA9E75888F9C9D703FA721BB_m6DC5AE0678BB43B49AC178004FA3167907385B01_RuntimeMethod_var;
struct Delegate_t_marshaled_com;
struct Delegate_t_marshaled_pinvoke;
struct Exception_t_marshaled_com;
struct Exception_t_marshaled_pinvoke;

struct KeyValuePair_2U5BU5D_t885F2E060B0261B18E97D336746D53BA61338F57;

IL2CPP_EXTERN_C_BEGIN
IL2CPP_EXTERN_C_END

#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
struct U3CU3Ec_t8BD8C13BF0663DC2955F288BBE4AB6B6B46FBEA8  : public RuntimeObject
{
};
struct U3CEnumerateU3Ed__38_t7671DEF8F9AB4230B8E4351F5F8269323C9C3863  : public RuntimeObject
{
	int32_t ___U3CU3E1__state;
	bool ___U3CU3E2__current;
	int32_t ___U3CU3El__initialThreadId;
	int32_t ___index;
	int32_t ___U3CU3E3__index;
	int32_t ___count;
	int32_t ___U3CU3E3__count;
	bool ___reverse;
	bool ___U3CU3E3__reverse;
	trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* ___U3CU3E4__this;
	int32_t ___U3CiU3E5__1;
	RuntimeObject* ___U3CeU3E5__2;
};
struct U3CEnumerateU3Ed__38_tEB743251B14E0133F46BCDF7CC5E8BD27A890AE3  : public RuntimeObject
{
	int32_t ___U3CU3E1__state;
	Il2CppSharedGenericObject* ___U3CU3E2__current;
	int32_t ___U3CU3El__initialThreadId;
	int32_t ___index;
	int32_t ___U3CU3E3__index;
	int32_t ___count;
	int32_t ___U3CU3E3__count;
	bool ___reverse;
	bool ___U3CU3E3__reverse;
	trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* ___U3CU3E4__this;
	int32_t ___U3CiU3E5__1;
	RuntimeObject* ___U3CeU3E5__2;
};
struct U3CEnumerateU3Ed__38_t9A35D44E6A94922909A77F5A2588AB99097BCEB7 : public RuntimeObject {};
struct U3CGetEnumeratorU3Ed__37_tBDC59B56BDEE3495246D90DB41144BA35DF54C16  : public RuntimeObject
{
	int32_t ___U3CU3E1__state;
	bool ___U3CU3E2__current;
	bool ___reverse;
	trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* ___U3CU3E4__this;
	Stack_1_tB12CE6CBB0F24FD241FC8C9F367D91BFE4850B73* ___U3Cto_visitU3E5__1;
	trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* ___U3Cthis_dU3E5__2;
};
struct U3CGetEnumeratorU3Ed__37_t1D2A43BA84438F8ED3EFF0F2DFCC5220037284EE  : public RuntimeObject
{
	int32_t ___U3CU3E1__state;
	Il2CppSharedGenericObject* ___U3CU3E2__current;
	bool ___reverse;
	trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* ___U3CU3E4__this;
	Stack_1_t176DBBD16B271DAF1F31CA1E8223A5E3B6BAFE89* ___U3Cto_visitU3E5__1;
	trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* ___U3Cthis_dU3E5__2;
};
struct U3CGetEnumeratorU3Ed__37_tDCF4ECB5EC9DBE4B7B3489835C905A8B6D226D76 : public RuntimeObject {};
struct Dictionary_2_tB3BF685342B8A1AB5995EE46B7014CBC0B281D5C  : public RuntimeObject
{
	Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* ____buckets;
	EntryU5BU5D_t6FB35BEE9735474391139F6B5FAE8F37E389DC7E* ____entries;
	int32_t ____count;
	int32_t ____freeList;
	int32_t ____freeCount;
	int32_t ____version;
	RuntimeObject* ____comparer;
	KeyCollection_t01E910B589B2FCCEE43E8ACE96FCB486754C1EB1* ____keys;
	ValueCollection_tCB5F9A2AD458F6739B3FAB98D32DEE8132392AB9* ____values;
	RuntimeObject* ____syncRoot;
};
struct Dictionary_2_t5C32AF17A5801FB3109E5B0E622BA8402A04E08E  : public RuntimeObject
{
	Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* ____buckets;
	EntryU5BU5D_tF740C626B28CBB6757BD70F46E0AFB6A991253E3* ____entries;
	int32_t ____count;
	int32_t ____freeList;
	int32_t ____freeCount;
	int32_t ____version;
	RuntimeObject* ____comparer;
	KeyCollection_tB792ACBAE0B99278B0B7B0F7440B4788E98F0D55* ____keys;
	ValueCollection_tC492596681BD51AB34FC76FA76C15C9B3FFB7B40* ____values;
	RuntimeObject* ____syncRoot;
};
struct Dictionary_2_t8D8158EBAFC2E9A84841B0AC23A1BE93DAC7F06B  : public RuntimeObject
{
	Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* ____buckets;
	EntryU5BU5D_tBEEDAFB381F72858008826DD9A146D0FB0B6AD96* ____entries;
	int32_t ____count;
	int32_t ____freeList;
	int32_t ____freeCount;
	int32_t ____version;
	RuntimeObject* ____comparer;
	KeyCollection_t85F88FC76CA510F2CABA8953EA66D346A9777EEB* ____keys;
	ValueCollection_tF1DA503199EFD44FAD8D358F508EB4897CC9EA44* ____values;
	RuntimeObject* ____syncRoot;
};
struct Dictionary_2_t621970E3080C6D2C5027D8807658D79210F489AF  : public RuntimeObject
{
	Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* ____buckets;
	EntryU5BU5D_t56AF440DE36F5AD4D60F9EA96A83330860E9C6C3* ____entries;
	int32_t ____count;
	int32_t ____freeList;
	int32_t ____freeCount;
	int32_t ____version;
	RuntimeObject* ____comparer;
	KeyCollection_t0C2E879D86E9397282A335E90850C2051E0F205D* ____keys;
	ValueCollection_t936D2BE4681E15D47D06BB6FAB8449BFB603E6BB* ____values;
	RuntimeObject* ____syncRoot;
};
struct List_1_tDBA89B0E21BAC58CFBD3C1F76E4668E3B562761A  : public RuntimeObject
{
	__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* ____items;
	int32_t ____size;
	int32_t ____version;
	RuntimeObject* ____syncRoot;
};
struct trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E  : public RuntimeObject
{
	bool ___rsowjxnIj1;
	trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* ___KPxwqdr7vm;
	trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* ___sCDwuS50OT;
	int32_t ___N7WwxqvvMm;
	int32_t ___BkxwyG1awu;
};
struct trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67  : public RuntimeObject
{
	Il2CppSharedGenericObject* ___rsowjxnIj1;
	trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* ___KPxwqdr7vm;
	trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* ___sCDwuS50OT;
	int32_t ___N7WwxqvvMm;
	int32_t ___BkxwyG1awu;
};
struct trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04 : public RuntimeObject {};
struct vidL3DsH4E96BjEd9UH_2_tDAAB9FE2B13863FAAA1C42EA246B754E4921DB86  : public RuntimeObject
{
	RuntimeObject* ___TCksMDM0bA;
	Dictionary_2_tB3BF685342B8A1AB5995EE46B7014CBC0B281D5C* ___TR0svuNpWJ;
	Func_2_tBE6BE5A4E4F7FED7B1EE3446A907877305B72A87* ___hwss51nOIJ;
};
struct vidL3DsH4E96BjEd9UH_2_t4433FC9C7D2088518F6001E28BB2868B367F48E9  : public RuntimeObject
{
	RuntimeObject* ___TCksMDM0bA;
	Dictionary_2_t5C32AF17A5801FB3109E5B0E622BA8402A04E08E* ___TR0svuNpWJ;
	Func_2_t7F5F5324CE2DDB7001B68FFE29A5D9F907139FB0* ___hwss51nOIJ;
};
struct vidL3DsH4E96BjEd9UH_2_tDE145DF78E8481B1DD8690908012B608343AA4C4  : public RuntimeObject
{
	RuntimeObject* ___TCksMDM0bA;
	Dictionary_2_t8D8158EBAFC2E9A84841B0AC23A1BE93DAC7F06B* ___TR0svuNpWJ;
	Func_2_tBBE7F7C30C9EDE23492A2C5345810C85BEAEA28B* ___hwss51nOIJ;
};
struct vidL3DsH4E96BjEd9UH_2_t102B23F623EEE972FAE335C6E60CE2E403547EFD  : public RuntimeObject
{
	RuntimeObject* ___TCksMDM0bA;
	Dictionary_2_t621970E3080C6D2C5027D8807658D79210F489AF* ___TR0svuNpWJ;
	Func_2_t41F5CC0E55F9AB255A87B6F762A8027F2ED7BB0B* ___hwss51nOIJ;
};
struct zvjcJSqwDd98hxFcxJL_2_t39B92566EB0FE2FC9171C2B7328D5F9DE7A75AA0  : public RuntimeObject
{
	RuntimeObject* ___OxIqq0XCoB;
	RuntimeObject* ___DCequlZp7n;
	RuntimeObject* ___NCiqx6AHfv;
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
struct KeiI9b30AtBrKWg9qvp_t761AA99EF63C9C0EC2E38702FD922DAE82457F3E  : public trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E
{
};
struct KeiI9b30AtBrKWg9qvp_t067328BD4D71BCE7019193A0565AA9D9898CBD05  : public trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67
{
};
struct KeiI9b30AtBrKWg9qvp_t96529851179E33F4774D523FFE267622084DD32E : public RuntimeObject {};
struct KeyValuePair_2_tEB5CFC17B6D8F2A082613AF75FCB091A2A4EB826 
{
	Il2CppSharedGenericObject* ___key;
	Il2CppSharedGenericObject* ___value;
};
typedef Il2CppFullySharedGenericStruct KeyValuePair_2_t28EF90BF7804CE5D7F99A364266351E7DC652669;
struct fsvVEL3XCK1TfDMSB22_tBEECF814D3CE2E32B1742858143865B829F7A759  : public trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E
{
};
struct fsvVEL3XCK1TfDMSB22_tA379A60D028FCADE449A4E600AA108B42F10F3B9  : public trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67
{
};
struct fsvVEL3XCK1TfDMSB22_t601E2D59AC103C5E3B3A1839A6BEC027628A6003 : public RuntimeObject {};
struct pZmRKgz7lyhuXpWlEUn_2_t9C5D631ECF4EB6A37BDA01EE19B271A76D3F9C75 
{
	RuntimeObject* ___MHMzB3putX;
};
struct Boolean_t09A6377A54BE2F9E6985A8149F19234FD7DDFE22 
{
	bool ___m_value;
};
struct DictionaryEntry_t171080F37B311C25AA9E75888F9C9D703FA721BB 
{
	RuntimeObject* ____key;
	RuntimeObject* ____value;
};
struct DictionaryEntry_t171080F37B311C25AA9E75888F9C9D703FA721BB_marshaled_pinvoke
{
	Il2CppIUnknown* ____key;
	Il2CppIUnknown* ____value;
};
struct DictionaryEntry_t171080F37B311C25AA9E75888F9C9D703FA721BB_marshaled_com
{
	Il2CppIUnknown* ____key;
	Il2CppIUnknown* ____value;
};
struct Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C 
{
	int32_t ___m_value;
};
struct IntPtr_t 
{
	void* ___m_value;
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
struct VOT4d6FFPH1Gtv42RMNy_tD2714404642DD9632968173CF2EF10E2AE4D30CF 
{
	String_t* ___oYbFF6ZPTDQ;
	String_t* ___GRpFFw1j5iK;
};
struct VOT4d6FFPH1Gtv42RMNy_tD2714404642DD9632968173CF2EF10E2AE4D30CF_marshaled_pinvoke
{
	char* ___oYbFF6ZPTDQ;
	char* ___GRpFFw1j5iK;
};
struct VOT4d6FFPH1Gtv42RMNy_tD2714404642DD9632968173CF2EF10E2AE4D30CF_marshaled_com
{
	Il2CppChar* ___oYbFF6ZPTDQ;
	Il2CppChar* ___GRpFFw1j5iK;
};
struct XFcsvjzg8YPVu8hqeMO_t55C5991AC4ED21586C98349E6820420D09285D2E 
{
	Type_t* ___D51zQHgssf;
	Type_t* ___VPUzJS2CBM;
};
struct XFcsvjzg8YPVu8hqeMO_t55C5991AC4ED21586C98349E6820420D09285D2E_marshaled_pinvoke
{
	Type_t* ___D51zQHgssf;
	Type_t* ___VPUzJS2CBM;
};
struct XFcsvjzg8YPVu8hqeMO_t55C5991AC4ED21586C98349E6820420D09285D2E_marshaled_com
{
	Type_t* ___D51zQHgssf;
	Type_t* ___VPUzJS2CBM;
};
struct U3CEnumerateU3Ed__38_t9D98C5B4F0E3AB13D934F48C4990568E7180F093  : public RuntimeObject
{
	int32_t ___U3CU3E1__state;
	KeyValuePair_2_tEB5CFC17B6D8F2A082613AF75FCB091A2A4EB826 ___U3CU3E2__current;
	int32_t ___U3CU3El__initialThreadId;
	int32_t ___index;
	int32_t ___U3CU3E3__index;
	int32_t ___count;
	int32_t ___U3CU3E3__count;
	bool ___reverse;
	bool ___U3CU3E3__reverse;
	trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* ___U3CU3E4__this;
	int32_t ___U3CiU3E5__1;
	RuntimeObject* ___U3CeU3E5__2;
};
struct U3CGetEnumeratorU3Ed__37_tEA3007BF42FE6624EFE1AEC10ED112DB9A2C4837  : public RuntimeObject
{
	int32_t ___U3CU3E1__state;
	KeyValuePair_2_tEB5CFC17B6D8F2A082613AF75FCB091A2A4EB826 ___U3CU3E2__current;
	bool ___reverse;
	trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* ___U3CU3E4__this;
	Stack_1_t66899280F2884DCE9C933EDA340F37B92C92BE91* ___U3Cto_visitU3E5__1;
	trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* ___U3Cthis_dU3E5__2;
};
struct trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7  : public RuntimeObject
{
	KeyValuePair_2_tEB5CFC17B6D8F2A082613AF75FCB091A2A4EB826 ___rsowjxnIj1;
	trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* ___KPxwqdr7vm;
	trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* ___sCDwuS50OT;
	int32_t ___N7WwxqvvMm;
	int32_t ___BkxwyG1awu;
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
struct KeiI9b30AtBrKWg9qvp_t79CB719FE9C0F93F518D5D46218C079E3C647C25  : public trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7
{
};
struct fsvVEL3XCK1TfDMSB22_t4D87A52BFC660390B15C83504E4B7E249CE05895  : public trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7
{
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
struct Comparison_1_t5F2397E8FC06297DD58D9D492BACC919461A85FD  : public MulticastDelegate_t
{
};
struct Comparison_1_tF15DB3AEC82E2B8B1BF7E34C4EAB7D1031840D68  : public MulticastDelegate_t
{
};
struct Comparison_1_tC9FBFF747FA0455CD35BD7D097691DE20DDCC2B5  : public MulticastDelegate_t
{
};
struct Comparison_1_tE94B5C4AE59DE10B7A54AD7C3291462A05D5CD49  : public MulticastDelegate_t
{
};
struct Func_2_tCF2B6702148DF79B408F0FFB9B8AE5B305C1FE17  : public MulticastDelegate_t
{
};
struct Func_2_tBE6BE5A4E4F7FED7B1EE3446A907877305B72A87  : public MulticastDelegate_t
{
};
struct Func_2_t7F5F5324CE2DDB7001B68FFE29A5D9F907139FB0  : public MulticastDelegate_t
{
};
struct Func_2_tBBE7F7C30C9EDE23492A2C5345810C85BEAEA28B  : public MulticastDelegate_t
{
};
struct Func_2_t41F5CC0E55F9AB255A87B6F762A8027F2ED7BB0B  : public MulticastDelegate_t
{
};
struct ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263  : public SystemException_tCC48D868298F4C0705279823E34B00F4FBDB7295
{
	String_t* ____paramName;
};
struct NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A  : public SystemException_tCC48D868298F4C0705279823E34B00F4FBDB7295
{
};
struct ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129  : public ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263
{
};
struct U3CU3Ec_t8BD8C13BF0663DC2955F288BBE4AB6B6B46FBEA8_StaticFields
{
	U3CU3Ec_t8BD8C13BF0663DC2955F288BBE4AB6B6B46FBEA8* ___U3CU3E9;
	Func_2_tCF2B6702148DF79B408F0FFB9B8AE5B305C1FE17* ___U3CU3E9__25_0;
};
struct List_1_tDBA89B0E21BAC58CFBD3C1F76E4668E3B562761A_StaticFields
{
	__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* ___s_emptyArray;
};
struct trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E_StaticFields
{
	trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* ___tegw5Vhboh;
};
struct trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67_StaticFields
{
	trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* ___tegw5Vhboh;
};
struct trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04_StaticFields
{
	trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* ___tegw5Vhboh;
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
struct IntPtr_t_StaticFields
{
	intptr_t ___Zero;
};
struct trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7_StaticFields
{
	trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* ___tegw5Vhboh;
};
struct Exception_t_StaticFields
{
	RuntimeObject* ___s_EDILock;
};
#ifdef __clang__
#pragma clang diagnostic pop
#endif
struct KeyValuePair_2U5BU5D_t885F2E060B0261B18E97D336746D53BA61338F57  : public RuntimeArray
{
	ALIGN_FIELD (8) uint8_t m_Items[1];

	inline uint8_t* GetAddressAt(il2cpp_array_size_t index)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items + il2cpp_array_calc_byte_offset(this, index);
	}
	inline uint8_t* GetAddressAtUnchecked(il2cpp_array_size_t index)
	{
		return m_Items + il2cpp_array_calc_byte_offset(this, index);
	}
};


IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void trvU7C6JIHf3uvwpI1j_1__ctor_mE92B8519C859941598C6102D11544E5000770860_gshared (trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* __this, KeyValuePair_2_tEB5CFC17B6D8F2A082613AF75FCB091A2A4EB826 ___0_U3s8BN6cjuO8stNOsLb, trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* ___1_U20, trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* ___2_U20, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t trvU7C6JIHf3uvwpI1j_1_vOgwpBUq7M_mB8AD9477A997755D0BB2B13CF025F50D14742E62_gshared (trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* trvU7C6JIHf3uvwpI1j_1_rK0wRWGkTf_m0A4EE9EFE023B28754CD7892D1CE1C4428B92497_gshared (trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* trvU7C6JIHf3uvwpI1j_1_jWCwnIj7hX_m5887629925B915771DC11F2D09828CE5075FB58E_gshared (trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* __this, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR int32_t Comparison_1_Invoke_m1EB79CE0E7CDEE242ECC574F6177BAA66EE72C60_gshared_inline (Comparison_1_t5F2397E8FC06297DD58D9D492BACC919461A85FD* __this, KeyValuePair_2_tEB5CFC17B6D8F2A082613AF75FCB091A2A4EB826 ___0_x, KeyValuePair_2_tEB5CFC17B6D8F2A082613AF75FCB091A2A4EB826 ___1_y, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void trvU7C6JIHf3uvwpI1j_1__ctor_mD6304EB675729BF838C8B61D2867D6E61A6175B6_gshared (trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* __this, KeyValuePair_2_tEB5CFC17B6D8F2A082613AF75FCB091A2A4EB826 ___0_gLNiIL6m1PPXs6F3OvH, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* trvU7C6JIHf3uvwpI1j_1_oZO6VycvgE_m9F846D9191FE52385B340B950EC07AB6CEBE5757_gshared (trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* __this, int32_t ___0_U20, KeyValuePair_2_tEB5CFC17B6D8F2A082613AF75FCB091A2A4EB826 ___1_fAyQM76TR9wjdhwt88l, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* trvU7C6JIHf3uvwpI1j_1_DN864o3LCp_m13747C6EDCC3E72CFAB3DD104D5455D0CE3C72AA_gshared (trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* trvU7C6JIHf3uvwpI1j_1_Flv6LZuAIN_m9BB62A195BD9D2575355046035BF8C003B9B256B_gshared (trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* __this, KeyValuePair_2_tEB5CFC17B6D8F2A082613AF75FCB091A2A4EB826 ___0_kDu7H56YynNf4s5OkTB, Comparison_1_t5F2397E8FC06297DD58D9D492BACC919461A85FD* ___1_U20, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* trvU7C6JIHf3uvwpI1j_1_ucl6fTcerl_m090D74315C28FA87093D0266998C5C89D658E212_gshared (trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* __this, int32_t ___0_U20, KeyValuePair_2_tEB5CFC17B6D8F2A082613AF75FCB091A2A4EB826 ___1_diZpAV6ak0aN7BycRmP, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* trvU7C6JIHf3uvwpI1j_1_P4C60TwQru_mF0F6D863EB227F562F31A2EBCB7E55799ECCB4E0_gshared (trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* __this, int32_t ___0_U20, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* trvU7C6JIHf3uvwpI1j_1_cuC63uTKtH_mC48AA08F0645FE884588CB1B615CDD3B86E0468F_gshared (trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* __this, int32_t ___0_U20, bool* ___1_U20, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* trvU7C6JIHf3uvwpI1j_1_M2DwFpjVes_mD5084DE1F983B0715C5C11146D920699C6E51E52_gshared (trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* trvU7C6JIHf3uvwpI1j_1_XGM6UvBbym_mE66BDE41D8CC99763F4748EA2E0FA44BCF65BBB3_gshared (trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* __this, KeyValuePair_2_tEB5CFC17B6D8F2A082613AF75FCB091A2A4EB826 ___0_p7xN736XWuiJFLbGVSq, Comparison_1_t5F2397E8FC06297DD58D9D492BACC919461A85FD* ___1_U20, bool* ___2_U20, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* trvU7C6JIHf3uvwpI1j_1_Qr46z0dUJ1_m3EF5B4A22474A6678D899FBCA4482B85AD8868A8_gshared (trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* __this, trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7** ___0_U20, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* trvU7C6JIHf3uvwpI1j_1_mkxwDZZnFf_m85ACAC105265F841FEF55153340530A81693C4A5_gshared (trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* __this, trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7** ___0_U20, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetEnumeratorU3Ed__37__ctor_mAD9246231312EA06923C7ACAD31344E9EB0798FA_gshared (U3CGetEnumeratorU3Ed__37_tEA3007BF42FE6624EFE1AEC10ED112DB9A2C4837* __this, int32_t ___0_U3CU3E1__state, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CEnumerateU3Ed__38__ctor_m5B53A4F1686F1DB630A54A764802D3DC5DD91B3F_gshared (U3CEnumerateU3Ed__38_t9D98C5B4F0E3AB13D934F48C4990568E7180F093* __this, int32_t ___0_U3CU3E1__state, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void fsvVEL3XCK1TfDMSB22__ctor_m2688C88BFAF3B87C8D94F322723254B260D51F27_gshared (fsvVEL3XCK1TfDMSB22_t4D87A52BFC660390B15C83504E4B7E249CE05895* __this, KeyValuePair_2_tEB5CFC17B6D8F2A082613AF75FCB091A2A4EB826 ___0_U8OTolUFLZCslxRsEAN, trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* ___1_U20, trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* ___2_U20, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void KeiI9b30AtBrKWg9qvp__ctor_mDCC53A94DABC14357666314A02E705700F986CBD_gshared (KeiI9b30AtBrKWg9qvp_t79CB719FE9C0F93F518D5D46218C079E3C647C25* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void trvU7C6JIHf3uvwpI1j_1__ctor_m3E0FBC6AC63A3DE75887C4FF847CAF3586C52006 (trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* __this, bool ___0_U3s8BN6cjuO8stNOsLb, trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* ___1_U20, trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* ___2_U20, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t trvU7C6JIHf3uvwpI1j_1_vOgwpBUq7M_m1EF57C37BB10079B3582AEF2EC4CD3AA6DE59798 (trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* trvU7C6JIHf3uvwpI1j_1_rK0wRWGkTf_mC98179A0162BD50C2375ED03191AE6EF3BBF7D25 (trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* trvU7C6JIHf3uvwpI1j_1_jWCwnIj7hX_m6074BE8C7918B04C7BA2EAB4FF925FACAD5C5CE0 (trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* __this, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR int32_t Comparison_1_Invoke_mA69CD5DDCCC3FC4E4FC04B222440D419998AC8A5_inline (Comparison_1_tF15DB3AEC82E2B8B1BF7E34C4EAB7D1031840D68* __this, bool ___0_x, bool ___1_y, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void trvU7C6JIHf3uvwpI1j_1__ctor_m10D12134B3AF01014DB029A71672308BE318308E (trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* __this, bool ___0_gLNiIL6m1PPXs6F3OvH, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* trvU7C6JIHf3uvwpI1j_1_oZO6VycvgE_m8956E08ECCA68970CF396FF2AD6DFD8DBF959DC7 (trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* __this, int32_t ___0_U20, bool ___1_fAyQM76TR9wjdhwt88l, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* trvU7C6JIHf3uvwpI1j_1_DN864o3LCp_mB71F3320D799AAA29694CC5E92EBA78330270508 (trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* trvU7C6JIHf3uvwpI1j_1_Flv6LZuAIN_m9991A22450DE2DBF7DEF01194BAE5A543C9B9E8D (trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* __this, bool ___0_kDu7H56YynNf4s5OkTB, Comparison_1_tF15DB3AEC82E2B8B1BF7E34C4EAB7D1031840D68* ___1_U20, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* trvU7C6JIHf3uvwpI1j_1_ucl6fTcerl_m38314B25F1B2CF24B600004E802D81EAC8EFB2D6 (trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* __this, int32_t ___0_U20, bool ___1_diZpAV6ak0aN7BycRmP, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* trvU7C6JIHf3uvwpI1j_1_P4C60TwQru_mEF9DD65B92C9518FF263A595FBCE074FE6F9E708 (trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* __this, int32_t ___0_U20, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* trvU7C6JIHf3uvwpI1j_1_cuC63uTKtH_mFE3ED39D06AA7BEBDC725753BB89861CF5854AE6 (trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* __this, int32_t ___0_U20, bool* ___1_U20, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* trvU7C6JIHf3uvwpI1j_1_M2DwFpjVes_m10D71B3239AC921E30AEDC5C4638C19AB52C97AF (trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* trvU7C6JIHf3uvwpI1j_1_XGM6UvBbym_m1634DF820C58EDA5074BF456E0F9980B5ABCD275 (trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* __this, bool ___0_p7xN736XWuiJFLbGVSq, Comparison_1_tF15DB3AEC82E2B8B1BF7E34C4EAB7D1031840D68* ___1_U20, bool* ___2_U20, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* trvU7C6JIHf3uvwpI1j_1_Qr46z0dUJ1_mE5FF77F0E54322000FCC056B713DB2B7E8FFDACA (trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* __this, trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E** ___0_U20, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* trvU7C6JIHf3uvwpI1j_1_mkxwDZZnFf_mD28CB794FC8E618E80D9BD7ACCE853D42E9B81A3 (trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* __this, trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E** ___0_U20, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetEnumeratorU3Ed__37__ctor_mD352F8E8D389F7BADFE7D8145698C7E5C4DC7677 (U3CGetEnumeratorU3Ed__37_tBDC59B56BDEE3495246D90DB41144BA35DF54C16* __this, int32_t ___0_U3CU3E1__state, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CEnumerateU3Ed__38__ctor_m9845A6F8787CBB207A4F8855272B38D1652F9BAC (U3CEnumerateU3Ed__38_t7671DEF8F9AB4230B8E4351F5F8269323C9C3863* __this, int32_t ___0_U3CU3E1__state, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void fsvVEL3XCK1TfDMSB22__ctor_m636CF0CEEC1248C78E32A7895FE4F9A647EDB1FC (fsvVEL3XCK1TfDMSB22_tBEECF814D3CE2E32B1742858143865B829F7A759* __this, bool ___0_U8OTolUFLZCslxRsEAN, trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* ___1_U20, trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* ___2_U20, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void KeiI9b30AtBrKWg9qvp__ctor_m5E27B3B44BD8722DE914ACC234161D014419C393 (KeiI9b30AtBrKWg9qvp_t761AA99EF63C9C0EC2E38702FD922DAE82457F3E* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void trvU7C6JIHf3uvwpI1j_1__ctor_mF7F02CA9DD353690763D7A692206954253A101A3_gshared (trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* __this, Il2CppSharedGenericObject* ___0_U3s8BN6cjuO8stNOsLb, trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* ___1_U20, trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* ___2_U20, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t trvU7C6JIHf3uvwpI1j_1_vOgwpBUq7M_m79D635409D1261123E7ABEAB791BE1692D059240_gshared (trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* trvU7C6JIHf3uvwpI1j_1_rK0wRWGkTf_m3A548A7EC73FF1FF653FA7FA3BA6360BB5C460EE_gshared (trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* trvU7C6JIHf3uvwpI1j_1_jWCwnIj7hX_mEAB8B5EC18202EE3CA3BF7B1346642E93CF0169F_gshared (trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* __this, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR int32_t Comparison_1_Invoke_m32D28244EBE211150BF32895EB6AE481C5CF5DE5_gshared_inline (Comparison_1_tC9FBFF747FA0455CD35BD7D097691DE20DDCC2B5* __this, Il2CppSharedGenericObject* ___0_x, Il2CppSharedGenericObject* ___1_y, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void trvU7C6JIHf3uvwpI1j_1__ctor_m4FCA4ABE3ED713433213C39403AD94C3C6478F58_gshared (trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* __this, Il2CppSharedGenericObject* ___0_gLNiIL6m1PPXs6F3OvH, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* trvU7C6JIHf3uvwpI1j_1_oZO6VycvgE_m9A2D0F241C9F221507F125DCA160B8EE6FA7BFCD_gshared (trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* __this, int32_t ___0_U20, Il2CppSharedGenericObject* ___1_fAyQM76TR9wjdhwt88l, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* trvU7C6JIHf3uvwpI1j_1_DN864o3LCp_mF84798BDDA6217798C4D9F67C59752F8595D0D86_gshared (trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* trvU7C6JIHf3uvwpI1j_1_Flv6LZuAIN_mD4D56DB5A4DFF7457EF22EB0531ADC57FCF2FE6C_gshared (trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* __this, Il2CppSharedGenericObject* ___0_kDu7H56YynNf4s5OkTB, Comparison_1_tC9FBFF747FA0455CD35BD7D097691DE20DDCC2B5* ___1_U20, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* trvU7C6JIHf3uvwpI1j_1_ucl6fTcerl_m3120B556AF066E36B31F498380FF76247285323D_gshared (trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* __this, int32_t ___0_U20, Il2CppSharedGenericObject* ___1_diZpAV6ak0aN7BycRmP, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* trvU7C6JIHf3uvwpI1j_1_P4C60TwQru_mE7E69D85B29B7E471C9892DE2D19995982A04A80_gshared (trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* __this, int32_t ___0_U20, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* trvU7C6JIHf3uvwpI1j_1_cuC63uTKtH_m709C17924BF9A8798E04B5AE0B587DD90B642494_gshared (trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* __this, int32_t ___0_U20, bool* ___1_U20, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* trvU7C6JIHf3uvwpI1j_1_M2DwFpjVes_m0EAD121FE95B8DCC921A64F9426C6BCCF48F27D9_gshared (trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* trvU7C6JIHf3uvwpI1j_1_XGM6UvBbym_m945B4C094F3F7944B714066F03F85745A3AE297D_gshared (trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* __this, Il2CppSharedGenericObject* ___0_p7xN736XWuiJFLbGVSq, Comparison_1_tC9FBFF747FA0455CD35BD7D097691DE20DDCC2B5* ___1_U20, bool* ___2_U20, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* trvU7C6JIHf3uvwpI1j_1_Qr46z0dUJ1_m5BB9262AC0014E15FC0CD911625C276B67414458_gshared (trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* __this, trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67** ___0_U20, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* trvU7C6JIHf3uvwpI1j_1_mkxwDZZnFf_m588751C3C643EF3EA1A2B1A4A9B8E221D7F91056_gshared (trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* __this, trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67** ___0_U20, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetEnumeratorU3Ed__37__ctor_m7BD5F5C8EBA18CAAA71745EE6DCC86F6A3616786_gshared (U3CGetEnumeratorU3Ed__37_t1D2A43BA84438F8ED3EFF0F2DFCC5220037284EE* __this, int32_t ___0_U3CU3E1__state, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CEnumerateU3Ed__38__ctor_m2615765C371D2307B0A7EF69976A59BA4AB7C229_gshared (U3CEnumerateU3Ed__38_tEB743251B14E0133F46BCDF7CC5E8BD27A890AE3* __this, int32_t ___0_U3CU3E1__state, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void fsvVEL3XCK1TfDMSB22__ctor_m877B4FE714CCED1E92D2F6BD11AC68B6DF6E3093_gshared (fsvVEL3XCK1TfDMSB22_tA379A60D028FCADE449A4E600AA108B42F10F3B9* __this, Il2CppSharedGenericObject* ___0_U8OTolUFLZCslxRsEAN, trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* ___1_U20, trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* ___2_U20, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void KeiI9b30AtBrKWg9qvp__ctor_m70F06ABA1D49350FD758C3B051B0A10E9C4DF414_gshared (KeiI9b30AtBrKWg9qvp_t067328BD4D71BCE7019193A0565AA9D9898CBD05* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Dictionary_2__ctor_mE9A1CF09D5006AC41488691817533288065B42FF_gshared (Dictionary_2_tB3BF685342B8A1AB5995EE46B7014CBC0B281D5C* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Dictionary_2_TryGetValue_mEB1F53213D9DBB5055E1D48D152CB9B8A5A10437_gshared (Dictionary_2_tB3BF685342B8A1AB5995EE46B7014CBC0B281D5C* __this, Il2CppSharedGenericObject* ___0_key, Il2CppSharedGenericObject** ___1_value, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Il2CppSharedGenericObject* vidL3DsH4E96BjEd9UH_2_AVZs9qB71u_m0151F7EB22C8BE5FDAD16EA89D124D97B9D951B4_gshared (vidL3DsH4E96BjEd9UH_2_tDAAB9FE2B13863FAAA1C42EA246B754E4921DB86* __this, Il2CppSharedGenericObject* ___0_S7lcYxsNT7ijLpHHvKH, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR Il2CppSharedGenericObject* Func_2_Invoke_m0E8D5B2914DF50FFC02B2CFEF6FF956D55AC12DE_gshared_inline (Func_2_tBE6BE5A4E4F7FED7B1EE3446A907877305B72A87* __this, Il2CppSharedGenericObject* ___0_arg, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Dictionary_2_set_Item_m970F39957AA13F57797915183F66166CF35746AD_gshared (Dictionary_2_tB3BF685342B8A1AB5995EE46B7014CBC0B281D5C* __this, Il2CppSharedGenericObject* ___0_key, Il2CppSharedGenericObject* ___1_value, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Dictionary_2__ctor_mD28B551D45DDF8C90C5595A1F111E2F2AA231FEE_gshared (Dictionary_2_tB3BF685342B8A1AB5995EE46B7014CBC0B281D5C* __this, RuntimeObject* ___0_dictionary, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Dictionary_2__ctor_m434DD5B05AD93945F1EDF62E15EC7C099577E5BA_gshared (Dictionary_2_t8D8158EBAFC2E9A84841B0AC23A1BE93DAC7F06B* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Dictionary_2_TryGetValue_mA5A853F7D7433C21D04370D82B209E54EF111999_gshared (Dictionary_2_t8D8158EBAFC2E9A84841B0AC23A1BE93DAC7F06B* __this, VOT4d6FFPH1Gtv42RMNy_tD2714404642DD9632968173CF2EF10E2AE4D30CF ___0_key, Il2CppSharedGenericObject** ___1_value, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Il2CppSharedGenericObject* vidL3DsH4E96BjEd9UH_2_AVZs9qB71u_mF9A4539DE5787A6A85119FE83B9F6B101E37B0C5_gshared (vidL3DsH4E96BjEd9UH_2_tDE145DF78E8481B1DD8690908012B608343AA4C4* __this, VOT4d6FFPH1Gtv42RMNy_tD2714404642DD9632968173CF2EF10E2AE4D30CF ___0_S7lcYxsNT7ijLpHHvKH, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR Il2CppSharedGenericObject* Func_2_Invoke_mAC47AE77406141CEEE1D60918022BCBA73CD32DF_gshared_inline (Func_2_tBBE7F7C30C9EDE23492A2C5345810C85BEAEA28B* __this, VOT4d6FFPH1Gtv42RMNy_tD2714404642DD9632968173CF2EF10E2AE4D30CF ___0_arg, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Dictionary_2_set_Item_m2B126FA187B04CECA85C9AEC3978CEDD6AC29F58_gshared (Dictionary_2_t8D8158EBAFC2E9A84841B0AC23A1BE93DAC7F06B* __this, VOT4d6FFPH1Gtv42RMNy_tD2714404642DD9632968173CF2EF10E2AE4D30CF ___0_key, Il2CppSharedGenericObject* ___1_value, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Dictionary_2__ctor_mDF06BA9DA5BC5EF4BF251F298F6621B73598BD89_gshared (Dictionary_2_t8D8158EBAFC2E9A84841B0AC23A1BE93DAC7F06B* __this, RuntimeObject* ___0_dictionary, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Dictionary_2__ctor_m78CB7FC9A41D6EFE8306642050DD5A60594B257D_gshared (Dictionary_2_t621970E3080C6D2C5027D8807658D79210F489AF* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Dictionary_2_TryGetValue_m9DD558518B10604189507ED0806347DA4351A313_gshared (Dictionary_2_t621970E3080C6D2C5027D8807658D79210F489AF* __this, XFcsvjzg8YPVu8hqeMO_t55C5991AC4ED21586C98349E6820420D09285D2E ___0_key, Il2CppSharedGenericObject** ___1_value, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Il2CppSharedGenericObject* vidL3DsH4E96BjEd9UH_2_AVZs9qB71u_m64CDC593B1D49AA4C90AFF651A0039C2B4436913_gshared (vidL3DsH4E96BjEd9UH_2_t102B23F623EEE972FAE335C6E60CE2E403547EFD* __this, XFcsvjzg8YPVu8hqeMO_t55C5991AC4ED21586C98349E6820420D09285D2E ___0_S7lcYxsNT7ijLpHHvKH, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR Il2CppSharedGenericObject* Func_2_Invoke_m06485833685C5B2265E0BA21976B74B161F8079E_gshared_inline (Func_2_t41F5CC0E55F9AB255A87B6F762A8027F2ED7BB0B* __this, XFcsvjzg8YPVu8hqeMO_t55C5991AC4ED21586C98349E6820420D09285D2E ___0_arg, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Dictionary_2_set_Item_m94714E2A4FC114C00298CEC33A7989E97037B266_gshared (Dictionary_2_t621970E3080C6D2C5027D8807658D79210F489AF* __this, XFcsvjzg8YPVu8hqeMO_t55C5991AC4ED21586C98349E6820420D09285D2E ___0_key, Il2CppSharedGenericObject* ___1_value, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Dictionary_2__ctor_mDDBEC8DAB31193C6762E231B32AAE2FCD2F062FA_gshared (Dictionary_2_t621970E3080C6D2C5027D8807658D79210F489AF* __this, RuntimeObject* ___0_dictionary, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void KeyValuePair_2__ctor_mD82E516936D2BDE6D46C8C45270250647986231E_fshared (KeyValuePair_2_t28EF90BF7804CE5D7F99A364266351E7DC652669* __this, Il2CppFullySharedGenericAny ___0_key, Il2CppFullySharedGenericAny ___1_value, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* Enumerable_Cast_TisDictionaryEntry_t171080F37B311C25AA9E75888F9C9D703FA721BB_m6DC5AE0678BB43B49AC178004FA3167907385B01 (RuntimeObject* ___0_source, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void pZmRKgz7lyhuXpWlEUn_2__ctor_mAC9EF1F72047F93F88B567E088994154F77B6E89_fshared (pZmRKgz7lyhuXpWlEUn_2_t9C5D631ECF4EB6A37BDA01EE19B271A76D3F9C75* __this, RuntimeObject* ___0_U20, const RuntimeMethod* method) ;

IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void XZnnwMFxNaQO9Fnc4AIv_BabFoetprCu_m4FDBEA2720A4CB4966F76A1C6D3339F142EB0ABE (const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2 (RuntimeObject* __this, const RuntimeMethod* method) ;
inline void trvU7C6JIHf3uvwpI1j_1__ctor_mE92B8519C859941598C6102D11544E5000770860 (trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* __this, KeyValuePair_2_tEB5CFC17B6D8F2A082613AF75FCB091A2A4EB826 ___0_U3s8BN6cjuO8stNOsLb, trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* ___1_U20, trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* ___2_U20, const RuntimeMethod* method)
{
	((  void (*) (trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7*, KeyValuePair_2_tEB5CFC17B6D8F2A082613AF75FCB091A2A4EB826, trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7*, trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7*, const RuntimeMethod*))trvU7C6JIHf3uvwpI1j_1__ctor_mE92B8519C859941598C6102D11544E5000770860_gshared)(__this, ___0_U3s8BN6cjuO8stNOsLb, ___1_U20, ___2_U20, method);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Math_Max_m530EBA549AFD98CFC2BD29FE86C6376E67DF11CF (int32_t ___0_val1, int32_t ___1_val2, const RuntimeMethod* method) ;
inline int32_t trvU7C6JIHf3uvwpI1j_1_vOgwpBUq7M_mB8AD9477A997755D0BB2B13CF025F50D14742E62 (trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* __this, const RuntimeMethod* method)
{
	return ((  int32_t (*) (trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7*, const RuntimeMethod*))trvU7C6JIHf3uvwpI1j_1_vOgwpBUq7M_mB8AD9477A997755D0BB2B13CF025F50D14742E62_gshared)(__this, method);
}
inline trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* trvU7C6JIHf3uvwpI1j_1_rK0wRWGkTf_m0A4EE9EFE023B28754CD7892D1CE1C4428B92497 (trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* __this, const RuntimeMethod* method)
{
	return ((  trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* (*) (trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7*, const RuntimeMethod*))trvU7C6JIHf3uvwpI1j_1_rK0wRWGkTf_m0A4EE9EFE023B28754CD7892D1CE1C4428B92497_gshared)(__this, method);
}
inline trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* trvU7C6JIHf3uvwpI1j_1_jWCwnIj7hX_m5887629925B915771DC11F2D09828CE5075FB58E (trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* __this, const RuntimeMethod* method)
{
	return ((  trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* (*) (trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7*, const RuntimeMethod*))trvU7C6JIHf3uvwpI1j_1_jWCwnIj7hX_m5887629925B915771DC11F2D09828CE5075FB58E_gshared)(__this, method);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* String_Format_mA8DBB4C2516B9723C5A41E6CB1E2FAF4BBE96DD8 (String_t* ___0_format, RuntimeObject* ___1_arg0, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Exception__ctor_m9B2BD92CD68916245A75109105D9071C9D430E7F (Exception_t* __this, String_t* ___0_message, const RuntimeMethod* method) ;
inline int32_t Comparison_1_Invoke_m1EB79CE0E7CDEE242ECC574F6177BAA66EE72C60_inline (Comparison_1_t5F2397E8FC06297DD58D9D492BACC919461A85FD* __this, KeyValuePair_2_tEB5CFC17B6D8F2A082613AF75FCB091A2A4EB826 ___0_x, KeyValuePair_2_tEB5CFC17B6D8F2A082613AF75FCB091A2A4EB826 ___1_y, const RuntimeMethod* method)
{
	return ((  int32_t (*) (Comparison_1_t5F2397E8FC06297DD58D9D492BACC919461A85FD*, KeyValuePair_2_tEB5CFC17B6D8F2A082613AF75FCB091A2A4EB826, KeyValuePair_2_tEB5CFC17B6D8F2A082613AF75FCB091A2A4EB826, const RuntimeMethod*))Comparison_1_Invoke_m1EB79CE0E7CDEE242ECC574F6177BAA66EE72C60_gshared_inline)(__this, ___0_x, ___1_y, method);
}
inline void trvU7C6JIHf3uvwpI1j_1__ctor_mD6304EB675729BF838C8B61D2867D6E61A6175B6 (trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* __this, KeyValuePair_2_tEB5CFC17B6D8F2A082613AF75FCB091A2A4EB826 ___0_gLNiIL6m1PPXs6F3OvH, const RuntimeMethod* method)
{
	((  void (*) (trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7*, KeyValuePair_2_tEB5CFC17B6D8F2A082613AF75FCB091A2A4EB826, const RuntimeMethod*))trvU7C6JIHf3uvwpI1j_1__ctor_mD6304EB675729BF838C8B61D2867D6E61A6175B6_gshared)(__this, ___0_gLNiIL6m1PPXs6F3OvH, method);
}
inline trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* trvU7C6JIHf3uvwpI1j_1_oZO6VycvgE_m9F846D9191FE52385B340B950EC07AB6CEBE5757 (trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* __this, int32_t ___0_U20, KeyValuePair_2_tEB5CFC17B6D8F2A082613AF75FCB091A2A4EB826 ___1_fAyQM76TR9wjdhwt88l, const RuntimeMethod* method)
{
	return ((  trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* (*) (trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7*, int32_t, KeyValuePair_2_tEB5CFC17B6D8F2A082613AF75FCB091A2A4EB826, const RuntimeMethod*))trvU7C6JIHf3uvwpI1j_1_oZO6VycvgE_m9F846D9191FE52385B340B950EC07AB6CEBE5757_gshared)(__this, ___0_U20, ___1_fAyQM76TR9wjdhwt88l, method);
}
inline trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* trvU7C6JIHf3uvwpI1j_1_DN864o3LCp_m13747C6EDCC3E72CFAB3DD104D5455D0CE3C72AA (trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* __this, const RuntimeMethod* method)
{
	return ((  trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* (*) (trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7*, const RuntimeMethod*))trvU7C6JIHf3uvwpI1j_1_DN864o3LCp_m13747C6EDCC3E72CFAB3DD104D5455D0CE3C72AA_gshared)(__this, method);
}
inline trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* trvU7C6JIHf3uvwpI1j_1_Flv6LZuAIN_m9BB62A195BD9D2575355046035BF8C003B9B256B (trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* __this, KeyValuePair_2_tEB5CFC17B6D8F2A082613AF75FCB091A2A4EB826 ___0_kDu7H56YynNf4s5OkTB, Comparison_1_t5F2397E8FC06297DD58D9D492BACC919461A85FD* ___1_U20, const RuntimeMethod* method)
{
	return ((  trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* (*) (trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7*, KeyValuePair_2_tEB5CFC17B6D8F2A082613AF75FCB091A2A4EB826, Comparison_1_t5F2397E8FC06297DD58D9D492BACC919461A85FD*, const RuntimeMethod*))trvU7C6JIHf3uvwpI1j_1_Flv6LZuAIN_m9BB62A195BD9D2575355046035BF8C003B9B256B_gshared)(__this, ___0_kDu7H56YynNf4s5OkTB, ___1_U20, method);
}
inline trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* trvU7C6JIHf3uvwpI1j_1_ucl6fTcerl_m090D74315C28FA87093D0266998C5C89D658E212 (trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* __this, int32_t ___0_U20, KeyValuePair_2_tEB5CFC17B6D8F2A082613AF75FCB091A2A4EB826 ___1_diZpAV6ak0aN7BycRmP, const RuntimeMethod* method)
{
	return ((  trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* (*) (trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7*, int32_t, KeyValuePair_2_tEB5CFC17B6D8F2A082613AF75FCB091A2A4EB826, const RuntimeMethod*))trvU7C6JIHf3uvwpI1j_1_ucl6fTcerl_m090D74315C28FA87093D0266998C5C89D658E212_gshared)(__this, ___0_U20, ___1_diZpAV6ak0aN7BycRmP, method);
}
inline trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* trvU7C6JIHf3uvwpI1j_1_P4C60TwQru_mF0F6D863EB227F562F31A2EBCB7E55799ECCB4E0 (trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* __this, int32_t ___0_U20, const RuntimeMethod* method)
{
	return ((  trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* (*) (trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7*, int32_t, const RuntimeMethod*))trvU7C6JIHf3uvwpI1j_1_P4C60TwQru_mF0F6D863EB227F562F31A2EBCB7E55799ECCB4E0_gshared)(__this, ___0_U20, method);
}
inline trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* trvU7C6JIHf3uvwpI1j_1_cuC63uTKtH_mC48AA08F0645FE884588CB1B615CDD3B86E0468F (trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* __this, int32_t ___0_U20, bool* ___1_U20, const RuntimeMethod* method)
{
	return ((  trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* (*) (trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7*, int32_t, bool*, const RuntimeMethod*))trvU7C6JIHf3uvwpI1j_1_cuC63uTKtH_mC48AA08F0645FE884588CB1B615CDD3B86E0468F_gshared)(__this, ___0_U20, ___1_U20, method);
}
inline trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* trvU7C6JIHf3uvwpI1j_1_M2DwFpjVes_mD5084DE1F983B0715C5C11146D920699C6E51E52 (trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* __this, const RuntimeMethod* method)
{
	return ((  trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* (*) (trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7*, const RuntimeMethod*))trvU7C6JIHf3uvwpI1j_1_M2DwFpjVes_mD5084DE1F983B0715C5C11146D920699C6E51E52_gshared)(__this, method);
}
inline trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* trvU7C6JIHf3uvwpI1j_1_XGM6UvBbym_mE66BDE41D8CC99763F4748EA2E0FA44BCF65BBB3 (trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* __this, KeyValuePair_2_tEB5CFC17B6D8F2A082613AF75FCB091A2A4EB826 ___0_p7xN736XWuiJFLbGVSq, Comparison_1_t5F2397E8FC06297DD58D9D492BACC919461A85FD* ___1_U20, bool* ___2_U20, const RuntimeMethod* method)
{
	return ((  trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* (*) (trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7*, KeyValuePair_2_tEB5CFC17B6D8F2A082613AF75FCB091A2A4EB826, Comparison_1_t5F2397E8FC06297DD58D9D492BACC919461A85FD*, bool*, const RuntimeMethod*))trvU7C6JIHf3uvwpI1j_1_XGM6UvBbym_mE66BDE41D8CC99763F4748EA2E0FA44BCF65BBB3_gshared)(__this, ___0_p7xN736XWuiJFLbGVSq, ___1_U20, ___2_U20, method);
}
inline trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* trvU7C6JIHf3uvwpI1j_1_Qr46z0dUJ1_m3EF5B4A22474A6678D899FBCA4482B85AD8868A8 (trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* __this, trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7** ___0_U20, const RuntimeMethod* method)
{
	return ((  trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* (*) (trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7*, trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7**, const RuntimeMethod*))trvU7C6JIHf3uvwpI1j_1_Qr46z0dUJ1_m3EF5B4A22474A6678D899FBCA4482B85AD8868A8_gshared)(__this, ___0_U20, method);
}
inline trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* trvU7C6JIHf3uvwpI1j_1_mkxwDZZnFf_m85ACAC105265F841FEF55153340530A81693C4A5 (trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* __this, trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7** ___0_U20, const RuntimeMethod* method)
{
	return ((  trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* (*) (trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7*, trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7**, const RuntimeMethod*))trvU7C6JIHf3uvwpI1j_1_mkxwDZZnFf_m85ACAC105265F841FEF55153340530A81693C4A5_gshared)(__this, ___0_U20, method);
}
inline void U3CGetEnumeratorU3Ed__37__ctor_mAD9246231312EA06923C7ACAD31344E9EB0798FA (U3CGetEnumeratorU3Ed__37_tEA3007BF42FE6624EFE1AEC10ED112DB9A2C4837* __this, int32_t ___0_U3CU3E1__state, const RuntimeMethod* method)
{
	((  void (*) (U3CGetEnumeratorU3Ed__37_tEA3007BF42FE6624EFE1AEC10ED112DB9A2C4837*, int32_t, const RuntimeMethod*))U3CGetEnumeratorU3Ed__37__ctor_mAD9246231312EA06923C7ACAD31344E9EB0798FA_gshared)(__this, ___0_U3CU3E1__state, method);
}
inline void U3CEnumerateU3Ed__38__ctor_m5B53A4F1686F1DB630A54A764802D3DC5DD91B3F (U3CEnumerateU3Ed__38_t9D98C5B4F0E3AB13D934F48C4990568E7180F093* __this, int32_t ___0_U3CU3E1__state, const RuntimeMethod* method)
{
	((  void (*) (U3CEnumerateU3Ed__38_t9D98C5B4F0E3AB13D934F48C4990568E7180F093*, int32_t, const RuntimeMethod*))U3CEnumerateU3Ed__38__ctor_m5B53A4F1686F1DB630A54A764802D3DC5DD91B3F_gshared)(__this, ___0_U3CU3E1__state, method);
}
inline void fsvVEL3XCK1TfDMSB22__ctor_m2688C88BFAF3B87C8D94F322723254B260D51F27 (fsvVEL3XCK1TfDMSB22_t4D87A52BFC660390B15C83504E4B7E249CE05895* __this, KeyValuePair_2_tEB5CFC17B6D8F2A082613AF75FCB091A2A4EB826 ___0_U8OTolUFLZCslxRsEAN, trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* ___1_U20, trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* ___2_U20, const RuntimeMethod* method)
{
	((  void (*) (fsvVEL3XCK1TfDMSB22_t4D87A52BFC660390B15C83504E4B7E249CE05895*, KeyValuePair_2_tEB5CFC17B6D8F2A082613AF75FCB091A2A4EB826, trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7*, trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7*, const RuntimeMethod*))fsvVEL3XCK1TfDMSB22__ctor_m2688C88BFAF3B87C8D94F322723254B260D51F27_gshared)(__this, ___0_U8OTolUFLZCslxRsEAN, ___1_U20, ___2_U20, method);
}
inline void KeiI9b30AtBrKWg9qvp__ctor_mDCC53A94DABC14357666314A02E705700F986CBD (KeiI9b30AtBrKWg9qvp_t79CB719FE9C0F93F518D5D46218C079E3C647C25* __this, const RuntimeMethod* method)
{
	((  void (*) (KeiI9b30AtBrKWg9qvp_t79CB719FE9C0F93F518D5D46218C079E3C647C25*, const RuntimeMethod*))KeiI9b30AtBrKWg9qvp__ctor_mDCC53A94DABC14357666314A02E705700F986CBD_gshared)(__this, method);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void trvU7C6JIHf3uvwpI1j_1__ctor_m3E0FBC6AC63A3DE75887C4FF847CAF3586C52006 (trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* __this, bool ___0_U3s8BN6cjuO8stNOsLb, trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* ___1_U20, trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* ___2_U20, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t trvU7C6JIHf3uvwpI1j_1_vOgwpBUq7M_m1EF57C37BB10079B3582AEF2EC4CD3AA6DE59798 (trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* trvU7C6JIHf3uvwpI1j_1_rK0wRWGkTf_mC98179A0162BD50C2375ED03191AE6EF3BBF7D25 (trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* trvU7C6JIHf3uvwpI1j_1_jWCwnIj7hX_m6074BE8C7918B04C7BA2EAB4FF925FACAD5C5CE0 (trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* __this, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR int32_t Comparison_1_Invoke_mA69CD5DDCCC3FC4E4FC04B222440D419998AC8A5_inline (Comparison_1_tF15DB3AEC82E2B8B1BF7E34C4EAB7D1031840D68* __this, bool ___0_x, bool ___1_y, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void trvU7C6JIHf3uvwpI1j_1__ctor_m10D12134B3AF01014DB029A71672308BE318308E (trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* __this, bool ___0_gLNiIL6m1PPXs6F3OvH, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* trvU7C6JIHf3uvwpI1j_1_oZO6VycvgE_m8956E08ECCA68970CF396FF2AD6DFD8DBF959DC7 (trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* __this, int32_t ___0_U20, bool ___1_fAyQM76TR9wjdhwt88l, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* trvU7C6JIHf3uvwpI1j_1_DN864o3LCp_mB71F3320D799AAA29694CC5E92EBA78330270508 (trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* trvU7C6JIHf3uvwpI1j_1_Flv6LZuAIN_m9991A22450DE2DBF7DEF01194BAE5A543C9B9E8D (trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* __this, bool ___0_kDu7H56YynNf4s5OkTB, Comparison_1_tF15DB3AEC82E2B8B1BF7E34C4EAB7D1031840D68* ___1_U20, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* trvU7C6JIHf3uvwpI1j_1_ucl6fTcerl_m38314B25F1B2CF24B600004E802D81EAC8EFB2D6 (trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* __this, int32_t ___0_U20, bool ___1_diZpAV6ak0aN7BycRmP, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* trvU7C6JIHf3uvwpI1j_1_P4C60TwQru_mEF9DD65B92C9518FF263A595FBCE074FE6F9E708 (trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* __this, int32_t ___0_U20, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* trvU7C6JIHf3uvwpI1j_1_cuC63uTKtH_mFE3ED39D06AA7BEBDC725753BB89861CF5854AE6 (trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* __this, int32_t ___0_U20, bool* ___1_U20, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* trvU7C6JIHf3uvwpI1j_1_M2DwFpjVes_m10D71B3239AC921E30AEDC5C4638C19AB52C97AF (trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* trvU7C6JIHf3uvwpI1j_1_XGM6UvBbym_m1634DF820C58EDA5074BF456E0F9980B5ABCD275 (trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* __this, bool ___0_p7xN736XWuiJFLbGVSq, Comparison_1_tF15DB3AEC82E2B8B1BF7E34C4EAB7D1031840D68* ___1_U20, bool* ___2_U20, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* trvU7C6JIHf3uvwpI1j_1_Qr46z0dUJ1_mE5FF77F0E54322000FCC056B713DB2B7E8FFDACA (trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* __this, trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E** ___0_U20, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* trvU7C6JIHf3uvwpI1j_1_mkxwDZZnFf_mD28CB794FC8E618E80D9BD7ACCE853D42E9B81A3 (trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* __this, trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E** ___0_U20, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetEnumeratorU3Ed__37__ctor_mD352F8E8D389F7BADFE7D8145698C7E5C4DC7677 (U3CGetEnumeratorU3Ed__37_tBDC59B56BDEE3495246D90DB41144BA35DF54C16* __this, int32_t ___0_U3CU3E1__state, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CEnumerateU3Ed__38__ctor_m9845A6F8787CBB207A4F8855272B38D1652F9BAC (U3CEnumerateU3Ed__38_t7671DEF8F9AB4230B8E4351F5F8269323C9C3863* __this, int32_t ___0_U3CU3E1__state, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void fsvVEL3XCK1TfDMSB22__ctor_m636CF0CEEC1248C78E32A7895FE4F9A647EDB1FC (fsvVEL3XCK1TfDMSB22_tBEECF814D3CE2E32B1742858143865B829F7A759* __this, bool ___0_U8OTolUFLZCslxRsEAN, trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* ___1_U20, trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* ___2_U20, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void KeiI9b30AtBrKWg9qvp__ctor_m5E27B3B44BD8722DE914ACC234161D014419C393 (KeiI9b30AtBrKWg9qvp_t761AA99EF63C9C0EC2E38702FD922DAE82457F3E* __this, const RuntimeMethod* method) ;
inline void trvU7C6JIHf3uvwpI1j_1__ctor_mF7F02CA9DD353690763D7A692206954253A101A3 (trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* __this, Il2CppSharedGenericObject* ___0_U3s8BN6cjuO8stNOsLb, trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* ___1_U20, trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* ___2_U20, const RuntimeMethod* method)
{
	((  void (*) (trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67*, Il2CppSharedGenericObject*, trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67*, trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67*, const RuntimeMethod*))trvU7C6JIHf3uvwpI1j_1__ctor_mF7F02CA9DD353690763D7A692206954253A101A3_gshared)(__this, ___0_U3s8BN6cjuO8stNOsLb, ___1_U20, ___2_U20, method);
}
inline int32_t trvU7C6JIHf3uvwpI1j_1_vOgwpBUq7M_m79D635409D1261123E7ABEAB791BE1692D059240 (trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* __this, const RuntimeMethod* method)
{
	return ((  int32_t (*) (trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67*, const RuntimeMethod*))trvU7C6JIHf3uvwpI1j_1_vOgwpBUq7M_m79D635409D1261123E7ABEAB791BE1692D059240_gshared)(__this, method);
}
inline trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* trvU7C6JIHf3uvwpI1j_1_rK0wRWGkTf_m3A548A7EC73FF1FF653FA7FA3BA6360BB5C460EE (trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* __this, const RuntimeMethod* method)
{
	return ((  trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* (*) (trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67*, const RuntimeMethod*))trvU7C6JIHf3uvwpI1j_1_rK0wRWGkTf_m3A548A7EC73FF1FF653FA7FA3BA6360BB5C460EE_gshared)(__this, method);
}
inline trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* trvU7C6JIHf3uvwpI1j_1_jWCwnIj7hX_mEAB8B5EC18202EE3CA3BF7B1346642E93CF0169F (trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* __this, const RuntimeMethod* method)
{
	return ((  trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* (*) (trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67*, const RuntimeMethod*))trvU7C6JIHf3uvwpI1j_1_jWCwnIj7hX_mEAB8B5EC18202EE3CA3BF7B1346642E93CF0169F_gshared)(__this, method);
}
inline int32_t Comparison_1_Invoke_m32D28244EBE211150BF32895EB6AE481C5CF5DE5_inline (Comparison_1_tC9FBFF747FA0455CD35BD7D097691DE20DDCC2B5* __this, Il2CppSharedGenericObject* ___0_x, Il2CppSharedGenericObject* ___1_y, const RuntimeMethod* method)
{
	return ((  int32_t (*) (Comparison_1_tC9FBFF747FA0455CD35BD7D097691DE20DDCC2B5*, Il2CppSharedGenericObject*, Il2CppSharedGenericObject*, const RuntimeMethod*))Comparison_1_Invoke_m32D28244EBE211150BF32895EB6AE481C5CF5DE5_gshared_inline)(__this, ___0_x, ___1_y, method);
}
inline void trvU7C6JIHf3uvwpI1j_1__ctor_m4FCA4ABE3ED713433213C39403AD94C3C6478F58 (trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* __this, Il2CppSharedGenericObject* ___0_gLNiIL6m1PPXs6F3OvH, const RuntimeMethod* method)
{
	((  void (*) (trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67*, Il2CppSharedGenericObject*, const RuntimeMethod*))trvU7C6JIHf3uvwpI1j_1__ctor_m4FCA4ABE3ED713433213C39403AD94C3C6478F58_gshared)(__this, ___0_gLNiIL6m1PPXs6F3OvH, method);
}
inline trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* trvU7C6JIHf3uvwpI1j_1_oZO6VycvgE_m9A2D0F241C9F221507F125DCA160B8EE6FA7BFCD (trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* __this, int32_t ___0_U20, Il2CppSharedGenericObject* ___1_fAyQM76TR9wjdhwt88l, const RuntimeMethod* method)
{
	return ((  trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* (*) (trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67*, int32_t, Il2CppSharedGenericObject*, const RuntimeMethod*))trvU7C6JIHf3uvwpI1j_1_oZO6VycvgE_m9A2D0F241C9F221507F125DCA160B8EE6FA7BFCD_gshared)(__this, ___0_U20, ___1_fAyQM76TR9wjdhwt88l, method);
}
inline trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* trvU7C6JIHf3uvwpI1j_1_DN864o3LCp_mF84798BDDA6217798C4D9F67C59752F8595D0D86 (trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* __this, const RuntimeMethod* method)
{
	return ((  trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* (*) (trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67*, const RuntimeMethod*))trvU7C6JIHf3uvwpI1j_1_DN864o3LCp_mF84798BDDA6217798C4D9F67C59752F8595D0D86_gshared)(__this, method);
}
inline trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* trvU7C6JIHf3uvwpI1j_1_Flv6LZuAIN_mD4D56DB5A4DFF7457EF22EB0531ADC57FCF2FE6C (trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* __this, Il2CppSharedGenericObject* ___0_kDu7H56YynNf4s5OkTB, Comparison_1_tC9FBFF747FA0455CD35BD7D097691DE20DDCC2B5* ___1_U20, const RuntimeMethod* method)
{
	return ((  trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* (*) (trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67*, Il2CppSharedGenericObject*, Comparison_1_tC9FBFF747FA0455CD35BD7D097691DE20DDCC2B5*, const RuntimeMethod*))trvU7C6JIHf3uvwpI1j_1_Flv6LZuAIN_mD4D56DB5A4DFF7457EF22EB0531ADC57FCF2FE6C_gshared)(__this, ___0_kDu7H56YynNf4s5OkTB, ___1_U20, method);
}
inline trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* trvU7C6JIHf3uvwpI1j_1_ucl6fTcerl_m3120B556AF066E36B31F498380FF76247285323D (trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* __this, int32_t ___0_U20, Il2CppSharedGenericObject* ___1_diZpAV6ak0aN7BycRmP, const RuntimeMethod* method)
{
	return ((  trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* (*) (trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67*, int32_t, Il2CppSharedGenericObject*, const RuntimeMethod*))trvU7C6JIHf3uvwpI1j_1_ucl6fTcerl_m3120B556AF066E36B31F498380FF76247285323D_gshared)(__this, ___0_U20, ___1_diZpAV6ak0aN7BycRmP, method);
}
inline trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* trvU7C6JIHf3uvwpI1j_1_P4C60TwQru_mE7E69D85B29B7E471C9892DE2D19995982A04A80 (trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* __this, int32_t ___0_U20, const RuntimeMethod* method)
{
	return ((  trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* (*) (trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67*, int32_t, const RuntimeMethod*))trvU7C6JIHf3uvwpI1j_1_P4C60TwQru_mE7E69D85B29B7E471C9892DE2D19995982A04A80_gshared)(__this, ___0_U20, method);
}
inline trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* trvU7C6JIHf3uvwpI1j_1_cuC63uTKtH_m709C17924BF9A8798E04B5AE0B587DD90B642494 (trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* __this, int32_t ___0_U20, bool* ___1_U20, const RuntimeMethod* method)
{
	return ((  trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* (*) (trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67*, int32_t, bool*, const RuntimeMethod*))trvU7C6JIHf3uvwpI1j_1_cuC63uTKtH_m709C17924BF9A8798E04B5AE0B587DD90B642494_gshared)(__this, ___0_U20, ___1_U20, method);
}
inline trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* trvU7C6JIHf3uvwpI1j_1_M2DwFpjVes_m0EAD121FE95B8DCC921A64F9426C6BCCF48F27D9 (trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* __this, const RuntimeMethod* method)
{
	return ((  trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* (*) (trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67*, const RuntimeMethod*))trvU7C6JIHf3uvwpI1j_1_M2DwFpjVes_m0EAD121FE95B8DCC921A64F9426C6BCCF48F27D9_gshared)(__this, method);
}
inline trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* trvU7C6JIHf3uvwpI1j_1_XGM6UvBbym_m945B4C094F3F7944B714066F03F85745A3AE297D (trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* __this, Il2CppSharedGenericObject* ___0_p7xN736XWuiJFLbGVSq, Comparison_1_tC9FBFF747FA0455CD35BD7D097691DE20DDCC2B5* ___1_U20, bool* ___2_U20, const RuntimeMethod* method)
{
	return ((  trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* (*) (trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67*, Il2CppSharedGenericObject*, Comparison_1_tC9FBFF747FA0455CD35BD7D097691DE20DDCC2B5*, bool*, const RuntimeMethod*))trvU7C6JIHf3uvwpI1j_1_XGM6UvBbym_m945B4C094F3F7944B714066F03F85745A3AE297D_gshared)(__this, ___0_p7xN736XWuiJFLbGVSq, ___1_U20, ___2_U20, method);
}
inline trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* trvU7C6JIHf3uvwpI1j_1_Qr46z0dUJ1_m5BB9262AC0014E15FC0CD911625C276B67414458 (trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* __this, trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67** ___0_U20, const RuntimeMethod* method)
{
	return ((  trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* (*) (trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67*, trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67**, const RuntimeMethod*))trvU7C6JIHf3uvwpI1j_1_Qr46z0dUJ1_m5BB9262AC0014E15FC0CD911625C276B67414458_gshared)(__this, ___0_U20, method);
}
inline trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* trvU7C6JIHf3uvwpI1j_1_mkxwDZZnFf_m588751C3C643EF3EA1A2B1A4A9B8E221D7F91056 (trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* __this, trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67** ___0_U20, const RuntimeMethod* method)
{
	return ((  trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* (*) (trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67*, trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67**, const RuntimeMethod*))trvU7C6JIHf3uvwpI1j_1_mkxwDZZnFf_m588751C3C643EF3EA1A2B1A4A9B8E221D7F91056_gshared)(__this, ___0_U20, method);
}
inline void U3CGetEnumeratorU3Ed__37__ctor_m7BD5F5C8EBA18CAAA71745EE6DCC86F6A3616786 (U3CGetEnumeratorU3Ed__37_t1D2A43BA84438F8ED3EFF0F2DFCC5220037284EE* __this, int32_t ___0_U3CU3E1__state, const RuntimeMethod* method)
{
	((  void (*) (U3CGetEnumeratorU3Ed__37_t1D2A43BA84438F8ED3EFF0F2DFCC5220037284EE*, int32_t, const RuntimeMethod*))U3CGetEnumeratorU3Ed__37__ctor_m7BD5F5C8EBA18CAAA71745EE6DCC86F6A3616786_gshared)(__this, ___0_U3CU3E1__state, method);
}
inline void U3CEnumerateU3Ed__38__ctor_m2615765C371D2307B0A7EF69976A59BA4AB7C229 (U3CEnumerateU3Ed__38_tEB743251B14E0133F46BCDF7CC5E8BD27A890AE3* __this, int32_t ___0_U3CU3E1__state, const RuntimeMethod* method)
{
	((  void (*) (U3CEnumerateU3Ed__38_tEB743251B14E0133F46BCDF7CC5E8BD27A890AE3*, int32_t, const RuntimeMethod*))U3CEnumerateU3Ed__38__ctor_m2615765C371D2307B0A7EF69976A59BA4AB7C229_gshared)(__this, ___0_U3CU3E1__state, method);
}
inline void fsvVEL3XCK1TfDMSB22__ctor_m877B4FE714CCED1E92D2F6BD11AC68B6DF6E3093 (fsvVEL3XCK1TfDMSB22_tA379A60D028FCADE449A4E600AA108B42F10F3B9* __this, Il2CppSharedGenericObject* ___0_U8OTolUFLZCslxRsEAN, trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* ___1_U20, trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* ___2_U20, const RuntimeMethod* method)
{
	((  void (*) (fsvVEL3XCK1TfDMSB22_tA379A60D028FCADE449A4E600AA108B42F10F3B9*, Il2CppSharedGenericObject*, trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67*, trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67*, const RuntimeMethod*))fsvVEL3XCK1TfDMSB22__ctor_m877B4FE714CCED1E92D2F6BD11AC68B6DF6E3093_gshared)(__this, ___0_U8OTolUFLZCslxRsEAN, ___1_U20, ___2_U20, method);
}
inline void KeiI9b30AtBrKWg9qvp__ctor_m70F06ABA1D49350FD758C3B051B0A10E9C4DF414 (KeiI9b30AtBrKWg9qvp_t067328BD4D71BCE7019193A0565AA9D9898CBD05* __this, const RuntimeMethod* method)
{
	((  void (*) (KeiI9b30AtBrKWg9qvp_t067328BD4D71BCE7019193A0565AA9D9898CBD05*, const RuntimeMethod*))KeiI9b30AtBrKWg9qvp__ctor_m70F06ABA1D49350FD758C3B051B0A10E9C4DF414_gshared)(__this, method);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ArgumentNullException__ctor_m444AE141157E333844FC1A9500224C2F9FD24F4B (ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129* __this, String_t* ___0_paramName, const RuntimeMethod* method) ;
inline void Dictionary_2__ctor_mE9A1CF09D5006AC41488691817533288065B42FF (Dictionary_2_tB3BF685342B8A1AB5995EE46B7014CBC0B281D5C* __this, const RuntimeMethod* method)
{
	((  void (*) (Dictionary_2_tB3BF685342B8A1AB5995EE46B7014CBC0B281D5C*, const RuntimeMethod*))Dictionary_2__ctor_mE9A1CF09D5006AC41488691817533288065B42FF_gshared)(__this, method);
}
inline bool Dictionary_2_TryGetValue_mEB1F53213D9DBB5055E1D48D152CB9B8A5A10437 (Dictionary_2_tB3BF685342B8A1AB5995EE46B7014CBC0B281D5C* __this, Il2CppSharedGenericObject* ___0_key, Il2CppSharedGenericObject** ___1_value, const RuntimeMethod* method)
{
	return ((  bool (*) (Dictionary_2_tB3BF685342B8A1AB5995EE46B7014CBC0B281D5C*, Il2CppSharedGenericObject*, Il2CppSharedGenericObject**, const RuntimeMethod*))Dictionary_2_TryGetValue_mEB1F53213D9DBB5055E1D48D152CB9B8A5A10437_gshared)(__this, ___0_key, ___1_value, method);
}
inline Il2CppSharedGenericObject* vidL3DsH4E96BjEd9UH_2_AVZs9qB71u_m0151F7EB22C8BE5FDAD16EA89D124D97B9D951B4 (vidL3DsH4E96BjEd9UH_2_tDAAB9FE2B13863FAAA1C42EA246B754E4921DB86* __this, Il2CppSharedGenericObject* ___0_S7lcYxsNT7ijLpHHvKH, const RuntimeMethod* method)
{
	return ((  Il2CppSharedGenericObject* (*) (vidL3DsH4E96BjEd9UH_2_tDAAB9FE2B13863FAAA1C42EA246B754E4921DB86*, Il2CppSharedGenericObject*, const RuntimeMethod*))vidL3DsH4E96BjEd9UH_2_AVZs9qB71u_m0151F7EB22C8BE5FDAD16EA89D124D97B9D951B4_gshared)(__this, ___0_S7lcYxsNT7ijLpHHvKH, method);
}
inline Il2CppSharedGenericObject* Func_2_Invoke_m0E8D5B2914DF50FFC02B2CFEF6FF956D55AC12DE_inline (Func_2_tBE6BE5A4E4F7FED7B1EE3446A907877305B72A87* __this, Il2CppSharedGenericObject* ___0_arg, const RuntimeMethod* method)
{
	return ((  Il2CppSharedGenericObject* (*) (Func_2_tBE6BE5A4E4F7FED7B1EE3446A907877305B72A87*, Il2CppSharedGenericObject*, const RuntimeMethod*))Func_2_Invoke_m0E8D5B2914DF50FFC02B2CFEF6FF956D55AC12DE_gshared_inline)(__this, ___0_arg, method);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Monitor_Exit_m05B2CF037E2214B3208198C282490A2A475653FA (RuntimeObject* ___0_obj, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Monitor_Enter_m3CDB589DA1300B513D55FDCFB52B63E879794149 (RuntimeObject* ___0_obj, bool* ___1_lockTaken, const RuntimeMethod* method) ;
inline void Dictionary_2_set_Item_m970F39957AA13F57797915183F66166CF35746AD (Dictionary_2_tB3BF685342B8A1AB5995EE46B7014CBC0B281D5C* __this, Il2CppSharedGenericObject* ___0_key, Il2CppSharedGenericObject* ___1_value, const RuntimeMethod* method)
{
	((  void (*) (Dictionary_2_tB3BF685342B8A1AB5995EE46B7014CBC0B281D5C*, Il2CppSharedGenericObject*, Il2CppSharedGenericObject*, const RuntimeMethod*))Dictionary_2_set_Item_m970F39957AA13F57797915183F66166CF35746AD_gshared)(__this, ___0_key, ___1_value, method);
}
inline void Dictionary_2__ctor_mD28B551D45DDF8C90C5595A1F111E2F2AA231FEE (Dictionary_2_tB3BF685342B8A1AB5995EE46B7014CBC0B281D5C* __this, RuntimeObject* ___0_dictionary, const RuntimeMethod* method)
{
	((  void (*) (Dictionary_2_tB3BF685342B8A1AB5995EE46B7014CBC0B281D5C*, RuntimeObject*, const RuntimeMethod*))Dictionary_2__ctor_mD28B551D45DDF8C90C5595A1F111E2F2AA231FEE_gshared)(__this, ___0_dictionary, method);
}
inline void Dictionary_2__ctor_m434DD5B05AD93945F1EDF62E15EC7C099577E5BA (Dictionary_2_t8D8158EBAFC2E9A84841B0AC23A1BE93DAC7F06B* __this, const RuntimeMethod* method)
{
	((  void (*) (Dictionary_2_t8D8158EBAFC2E9A84841B0AC23A1BE93DAC7F06B*, const RuntimeMethod*))Dictionary_2__ctor_m434DD5B05AD93945F1EDF62E15EC7C099577E5BA_gshared)(__this, method);
}
inline bool Dictionary_2_TryGetValue_mA5A853F7D7433C21D04370D82B209E54EF111999 (Dictionary_2_t8D8158EBAFC2E9A84841B0AC23A1BE93DAC7F06B* __this, VOT4d6FFPH1Gtv42RMNy_tD2714404642DD9632968173CF2EF10E2AE4D30CF ___0_key, Il2CppSharedGenericObject** ___1_value, const RuntimeMethod* method)
{
	return ((  bool (*) (Dictionary_2_t8D8158EBAFC2E9A84841B0AC23A1BE93DAC7F06B*, VOT4d6FFPH1Gtv42RMNy_tD2714404642DD9632968173CF2EF10E2AE4D30CF, Il2CppSharedGenericObject**, const RuntimeMethod*))Dictionary_2_TryGetValue_mA5A853F7D7433C21D04370D82B209E54EF111999_gshared)(__this, ___0_key, ___1_value, method);
}
inline Il2CppSharedGenericObject* vidL3DsH4E96BjEd9UH_2_AVZs9qB71u_mF9A4539DE5787A6A85119FE83B9F6B101E37B0C5 (vidL3DsH4E96BjEd9UH_2_tDE145DF78E8481B1DD8690908012B608343AA4C4* __this, VOT4d6FFPH1Gtv42RMNy_tD2714404642DD9632968173CF2EF10E2AE4D30CF ___0_S7lcYxsNT7ijLpHHvKH, const RuntimeMethod* method)
{
	return ((  Il2CppSharedGenericObject* (*) (vidL3DsH4E96BjEd9UH_2_tDE145DF78E8481B1DD8690908012B608343AA4C4*, VOT4d6FFPH1Gtv42RMNy_tD2714404642DD9632968173CF2EF10E2AE4D30CF, const RuntimeMethod*))vidL3DsH4E96BjEd9UH_2_AVZs9qB71u_mF9A4539DE5787A6A85119FE83B9F6B101E37B0C5_gshared)(__this, ___0_S7lcYxsNT7ijLpHHvKH, method);
}
inline Il2CppSharedGenericObject* Func_2_Invoke_mAC47AE77406141CEEE1D60918022BCBA73CD32DF_inline (Func_2_tBBE7F7C30C9EDE23492A2C5345810C85BEAEA28B* __this, VOT4d6FFPH1Gtv42RMNy_tD2714404642DD9632968173CF2EF10E2AE4D30CF ___0_arg, const RuntimeMethod* method)
{
	return ((  Il2CppSharedGenericObject* (*) (Func_2_tBBE7F7C30C9EDE23492A2C5345810C85BEAEA28B*, VOT4d6FFPH1Gtv42RMNy_tD2714404642DD9632968173CF2EF10E2AE4D30CF, const RuntimeMethod*))Func_2_Invoke_mAC47AE77406141CEEE1D60918022BCBA73CD32DF_gshared_inline)(__this, ___0_arg, method);
}
inline void Dictionary_2_set_Item_m2B126FA187B04CECA85C9AEC3978CEDD6AC29F58 (Dictionary_2_t8D8158EBAFC2E9A84841B0AC23A1BE93DAC7F06B* __this, VOT4d6FFPH1Gtv42RMNy_tD2714404642DD9632968173CF2EF10E2AE4D30CF ___0_key, Il2CppSharedGenericObject* ___1_value, const RuntimeMethod* method)
{
	((  void (*) (Dictionary_2_t8D8158EBAFC2E9A84841B0AC23A1BE93DAC7F06B*, VOT4d6FFPH1Gtv42RMNy_tD2714404642DD9632968173CF2EF10E2AE4D30CF, Il2CppSharedGenericObject*, const RuntimeMethod*))Dictionary_2_set_Item_m2B126FA187B04CECA85C9AEC3978CEDD6AC29F58_gshared)(__this, ___0_key, ___1_value, method);
}
inline void Dictionary_2__ctor_mDF06BA9DA5BC5EF4BF251F298F6621B73598BD89 (Dictionary_2_t8D8158EBAFC2E9A84841B0AC23A1BE93DAC7F06B* __this, RuntimeObject* ___0_dictionary, const RuntimeMethod* method)
{
	((  void (*) (Dictionary_2_t8D8158EBAFC2E9A84841B0AC23A1BE93DAC7F06B*, RuntimeObject*, const RuntimeMethod*))Dictionary_2__ctor_mDF06BA9DA5BC5EF4BF251F298F6621B73598BD89_gshared)(__this, ___0_dictionary, method);
}
inline void Dictionary_2__ctor_m78CB7FC9A41D6EFE8306642050DD5A60594B257D (Dictionary_2_t621970E3080C6D2C5027D8807658D79210F489AF* __this, const RuntimeMethod* method)
{
	((  void (*) (Dictionary_2_t621970E3080C6D2C5027D8807658D79210F489AF*, const RuntimeMethod*))Dictionary_2__ctor_m78CB7FC9A41D6EFE8306642050DD5A60594B257D_gshared)(__this, method);
}
inline bool Dictionary_2_TryGetValue_m9DD558518B10604189507ED0806347DA4351A313 (Dictionary_2_t621970E3080C6D2C5027D8807658D79210F489AF* __this, XFcsvjzg8YPVu8hqeMO_t55C5991AC4ED21586C98349E6820420D09285D2E ___0_key, Il2CppSharedGenericObject** ___1_value, const RuntimeMethod* method)
{
	return ((  bool (*) (Dictionary_2_t621970E3080C6D2C5027D8807658D79210F489AF*, XFcsvjzg8YPVu8hqeMO_t55C5991AC4ED21586C98349E6820420D09285D2E, Il2CppSharedGenericObject**, const RuntimeMethod*))Dictionary_2_TryGetValue_m9DD558518B10604189507ED0806347DA4351A313_gshared)(__this, ___0_key, ___1_value, method);
}
inline Il2CppSharedGenericObject* vidL3DsH4E96BjEd9UH_2_AVZs9qB71u_m64CDC593B1D49AA4C90AFF651A0039C2B4436913 (vidL3DsH4E96BjEd9UH_2_t102B23F623EEE972FAE335C6E60CE2E403547EFD* __this, XFcsvjzg8YPVu8hqeMO_t55C5991AC4ED21586C98349E6820420D09285D2E ___0_S7lcYxsNT7ijLpHHvKH, const RuntimeMethod* method)
{
	return ((  Il2CppSharedGenericObject* (*) (vidL3DsH4E96BjEd9UH_2_t102B23F623EEE972FAE335C6E60CE2E403547EFD*, XFcsvjzg8YPVu8hqeMO_t55C5991AC4ED21586C98349E6820420D09285D2E, const RuntimeMethod*))vidL3DsH4E96BjEd9UH_2_AVZs9qB71u_m64CDC593B1D49AA4C90AFF651A0039C2B4436913_gshared)(__this, ___0_S7lcYxsNT7ijLpHHvKH, method);
}
inline Il2CppSharedGenericObject* Func_2_Invoke_m06485833685C5B2265E0BA21976B74B161F8079E_inline (Func_2_t41F5CC0E55F9AB255A87B6F762A8027F2ED7BB0B* __this, XFcsvjzg8YPVu8hqeMO_t55C5991AC4ED21586C98349E6820420D09285D2E ___0_arg, const RuntimeMethod* method)
{
	return ((  Il2CppSharedGenericObject* (*) (Func_2_t41F5CC0E55F9AB255A87B6F762A8027F2ED7BB0B*, XFcsvjzg8YPVu8hqeMO_t55C5991AC4ED21586C98349E6820420D09285D2E, const RuntimeMethod*))Func_2_Invoke_m06485833685C5B2265E0BA21976B74B161F8079E_gshared_inline)(__this, ___0_arg, method);
}
inline void Dictionary_2_set_Item_m94714E2A4FC114C00298CEC33A7989E97037B266 (Dictionary_2_t621970E3080C6D2C5027D8807658D79210F489AF* __this, XFcsvjzg8YPVu8hqeMO_t55C5991AC4ED21586C98349E6820420D09285D2E ___0_key, Il2CppSharedGenericObject* ___1_value, const RuntimeMethod* method)
{
	((  void (*) (Dictionary_2_t621970E3080C6D2C5027D8807658D79210F489AF*, XFcsvjzg8YPVu8hqeMO_t55C5991AC4ED21586C98349E6820420D09285D2E, Il2CppSharedGenericObject*, const RuntimeMethod*))Dictionary_2_set_Item_m94714E2A4FC114C00298CEC33A7989E97037B266_gshared)(__this, ___0_key, ___1_value, method);
}
inline void Dictionary_2__ctor_mDDBEC8DAB31193C6762E231B32AAE2FCD2F062FA (Dictionary_2_t621970E3080C6D2C5027D8807658D79210F489AF* __this, RuntimeObject* ___0_dictionary, const RuntimeMethod* method)
{
	((  void (*) (Dictionary_2_t621970E3080C6D2C5027D8807658D79210F489AF*, RuntimeObject*, const RuntimeMethod*))Dictionary_2__ctor_mDDBEC8DAB31193C6762E231B32AAE2FCD2F062FA_gshared)(__this, ___0_dictionary, method);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void JdPCWqs4vjT4WYxXitk_pkFsBOJZEW_m01682DFE6DBE662519694ED4669B9D4F6CA496E4 (RuntimeObject* ___0_U20, String_t* ___1_U20, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void NotSupportedException__ctor_m1398D0CDE19B36AA3DE9392879738C1EA2439CDF (NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A* __this, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR RuntimeObject* DictionaryEntry_get_Key_m09845C00732E530E6FCB9042079E90D3912215FE_inline (DictionaryEntry_t171080F37B311C25AA9E75888F9C9D703FA721BB* __this, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR RuntimeObject* DictionaryEntry_get_Value_m75FD18FE968AE131F28AA2CB0DF4895EBA39075E_inline (DictionaryEntry_t171080F37B311C25AA9E75888F9C9D703FA721BB* __this, const RuntimeMethod* method) ;
inline void KeyValuePair_2__ctor_mD82E516936D2BDE6D46C8C45270250647986231E (KeyValuePair_2_t28EF90BF7804CE5D7F99A364266351E7DC652669* __this, Il2CppFullySharedGenericAny ___0_key, Il2CppFullySharedGenericAny ___1_value, const RuntimeMethod* method)
{
	((  void (*) (KeyValuePair_2_t28EF90BF7804CE5D7F99A364266351E7DC652669*, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, const RuntimeMethod*))KeyValuePair_2__ctor_mD82E516936D2BDE6D46C8C45270250647986231E_fshared)((KeyValuePair_2_t28EF90BF7804CE5D7F99A364266351E7DC652669*)__this, ___0_key, ___1_value, method);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Object_Equals_m434DF93FDA204D5C06E889A9CB53BC2E5D39ABF7 (RuntimeObject* ___0_objA, RuntimeObject* ___1_objB, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* Enumerable_Cast_TisDictionaryEntry_t171080F37B311C25AA9E75888F9C9D703FA721BB_m6DC5AE0678BB43B49AC178004FA3167907385B01 (RuntimeObject* ___0_source, const RuntimeMethod* method) ;
inline void pZmRKgz7lyhuXpWlEUn_2__ctor_mAC9EF1F72047F93F88B567E088994154F77B6E89 (pZmRKgz7lyhuXpWlEUn_2_t9C5D631ECF4EB6A37BDA01EE19B271A76D3F9C75* __this, RuntimeObject* ___0_U20, const RuntimeMethod* method)
{
	((  void (*) (pZmRKgz7lyhuXpWlEUn_2_t9C5D631ECF4EB6A37BDA01EE19B271A76D3F9C75*, RuntimeObject*, const RuntimeMethod*))pZmRKgz7lyhuXpWlEUn_2__ctor_mAC9EF1F72047F93F88B567E088994154F77B6E89_fshared)(__this, ___0_U20, method);
}
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 24403
// Method Definition Index: 24404
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* trvU7C6JIHf3uvwpI1j_1_URawClepFV_m2A3BABA01A591B1B7D5F2F80C516575378E48E72_gshared (trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* V_0 = NULL;
	{
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_0 = __this->___KPxwqdr7vm;
		V_0 = L_0;
		goto IL_000a;
	}

IL_000a:
	{
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_1 = V_0;
		return L_1;
	}
}
// Method Definition Index: 24405
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* trvU7C6JIHf3uvwpI1j_1_leXwHkLenb_m40C60BB92DDA982DDDD26865AA25DADB01EAFEA1_gshared (trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* V_0 = NULL;
	{
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_0 = __this->___sCDwuS50OT;
		V_0 = L_0;
		goto IL_000a;
	}

IL_000a:
	{
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_1 = V_0;
		return L_1;
	}
}
// Method Definition Index: 24406
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t trvU7C6JIHf3uvwpI1j_1_ql8wwF9icZ_m4BAEB6FECAC9C1ABB9355D769FFBAA947248B5B3_gshared (trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	int32_t V_0 = 0;
	{
		int32_t L_0 = __this->___N7WwxqvvMm;
		V_0 = L_0;
		goto IL_000a;
	}

IL_000a:
	{
		int32_t L_1 = V_0;
		return L_1;
	}
}
// Method Definition Index: 24407
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t trvU7C6JIHf3uvwpI1j_1_vOgwpBUq7M_mB8AD9477A997755D0BB2B13CF025F50D14742E62_gshared (trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	bool V_0 = false;
	int32_t V_1 = 0;
	{
		bool L_0;
		L_0 = VirtualFuncInvoker0< bool >::Invoke(4, __this);
		V_0 = L_0;
		bool L_1 = V_0;
		if (!L_1)
		{
			goto IL_0010;
		}
	}
	{
		V_1 = 0;
		goto IL_002a;
	}

IL_0010:
	{
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_2 = __this->___KPxwqdr7vm;
		NullCheck(L_2);
		int32_t L_3 = L_2->___BkxwyG1awu;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_4 = __this->___sCDwuS50OT;
		NullCheck(L_4);
		int32_t L_5 = L_4->___BkxwyG1awu;
		V_1 = ((int32_t)il2cpp_codegen_subtract(L_3, L_5));
		goto IL_002a;
	}

IL_002a:
	{
		int32_t L_6 = V_1;
		return L_6;
	}
}
// Method Definition Index: 24408
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t trvU7C6JIHf3uvwpI1j_1_Hutw9ST0rv_m946236BC436655402D54505932A631D7D46AFC5D_gshared (trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	int32_t V_0 = 0;
	{
		int32_t L_0 = __this->___BkxwyG1awu;
		V_0 = L_0;
		goto IL_000a;
	}

IL_000a:
	{
		int32_t L_1 = V_0;
		return L_1;
	}
}
// Method Definition Index: 24409
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void trvU7C6JIHf3uvwpI1j_1__ctor_m390784EF72B9DC9BAD18F3607C52089C3BDEA680_gshared (trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* __this, const RuntimeMethod* method) 
{
	CHECKED_LOCAL(trvU7C6JIHf3uvwpI1j_1_t54D9F93CB750123C2605D36018BAEC56A50C736D_StaticInit);
	//<source_info:<no-source>:1>
	{
		XZnnwMFxNaQO9Fnc4AIv_BabFoetprCu_m4FDBEA2720A4CB4966F76A1C6D3339F142EB0ABE(NULL);
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2((RuntimeObject*)__this, NULL);
		CHECKED_LOCAL_INIT(trvU7C6JIHf3uvwpI1j_1_t54D9F93CB750123C2605D36018BAEC56A50C736D_StaticInit,(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)),il2cpp_codegen_runtime_class_init_inline);
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_0 = ((trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)))->___tegw5Vhboh;
		__this->___sCDwuS50OT = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___sCDwuS50OT), (void*)L_0);
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_1 = ((trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)))->___tegw5Vhboh;
		__this->___KPxwqdr7vm = L_1;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___KPxwqdr7vm), (void*)L_1);
		return;
	}
}
// Method Definition Index: 24410
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void trvU7C6JIHf3uvwpI1j_1__ctor_mD6304EB675729BF838C8B61D2867D6E61A6175B6_gshared (trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* __this, KeyValuePair_2_tEB5CFC17B6D8F2A082613AF75FCB091A2A4EB826 ___0_gLNiIL6m1PPXs6F3OvH, const RuntimeMethod* method) 
{
	CHECKED_LOCAL(trvU7C6JIHf3uvwpI1j_1_t54D9F93CB750123C2605D36018BAEC56A50C736D_StaticInit);
	//<source_info:<no-source>:1>
	{
		XZnnwMFxNaQO9Fnc4AIv_BabFoetprCu_m4FDBEA2720A4CB4966F76A1C6D3339F142EB0ABE(NULL);
		KeyValuePair_2_tEB5CFC17B6D8F2A082613AF75FCB091A2A4EB826 L_0 = ___0_gLNiIL6m1PPXs6F3OvH;
		CHECKED_LOCAL_INIT(trvU7C6JIHf3uvwpI1j_1_t54D9F93CB750123C2605D36018BAEC56A50C736D_StaticInit,(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)),il2cpp_codegen_runtime_class_init_inline);
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_1 = ((trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)))->___tegw5Vhboh;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_2 = ((trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)))->___tegw5Vhboh;
		trvU7C6JIHf3uvwpI1j_1__ctor_mE92B8519C859941598C6102D11544E5000770860(__this, L_0, L_1, L_2, NULL);
		return;
	}
}
// Method Definition Index: 24411
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void trvU7C6JIHf3uvwpI1j_1__ctor_mE92B8519C859941598C6102D11544E5000770860_gshared (trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* __this, KeyValuePair_2_tEB5CFC17B6D8F2A082613AF75FCB091A2A4EB826 ___0_U3s8BN6cjuO8stNOsLb, trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* ___1_U20, trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* ___2_U20, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Math_tEB65DE7CA8B083C412C969C92981C030865486CE_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	CHECKED_LOCAL(Math_tEB65DE7CA8B083C412C969C92981C030865486CE_StaticInit);
	//<source_info:<no-source>:1>
	{
		XZnnwMFxNaQO9Fnc4AIv_BabFoetprCu_m4FDBEA2720A4CB4966F76A1C6D3339F142EB0ABE(NULL);
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2((RuntimeObject*)__this, NULL);
		KeyValuePair_2_tEB5CFC17B6D8F2A082613AF75FCB091A2A4EB826 L_0 = ___0_U3s8BN6cjuO8stNOsLb;
		__this->___rsowjxnIj1 = L_0;
		Il2CppCodeGenWriteBarrier((void**)&(((&__this->___rsowjxnIj1))->___key), (void*)NULL);
		#if IL2CPP_ENABLE_STRICT_WRITE_BARRIERS
		Il2CppCodeGenWriteBarrier((void**)&(((&__this->___rsowjxnIj1))->___value), (void*)NULL);
		#endif
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_1 = ___1_U20;
		__this->___KPxwqdr7vm = L_1;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___KPxwqdr7vm), (void*)L_1);
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_2 = ___2_U20;
		__this->___sCDwuS50OT = L_2;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___sCDwuS50OT), (void*)L_2);
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_3 = __this->___KPxwqdr7vm;
		NullCheck(L_3);
		int32_t L_4 = L_3->___N7WwxqvvMm;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_5 = __this->___sCDwuS50OT;
		NullCheck(L_5);
		int32_t L_6 = L_5->___N7WwxqvvMm;
		__this->___N7WwxqvvMm = ((int32_t)il2cpp_codegen_add(((int32_t)il2cpp_codegen_add(1, L_4)), L_6));
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_7 = __this->___KPxwqdr7vm;
		NullCheck(L_7);
		int32_t L_8 = L_7->___BkxwyG1awu;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_9 = __this->___sCDwuS50OT;
		NullCheck(L_9);
		int32_t L_10 = L_9->___BkxwyG1awu;
		CHECKED_LOCAL_INIT(Math_tEB65DE7CA8B083C412C969C92981C030865486CE_StaticInit,(Math_tEB65DE7CA8B083C412C969C92981C030865486CE_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		int32_t L_11;
		L_11 = Math_Max_m530EBA549AFD98CFC2BD29FE86C6376E67DF11CF(L_8, L_10, NULL);
		__this->___BkxwyG1awu = ((int32_t)il2cpp_codegen_add(1, L_11));
		return;
	}
}
// Method Definition Index: 24412
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* trvU7C6JIHf3uvwpI1j_1_UVkwMkgyHX_m7A6D460B5FAE1E21DEEE9A6087CF4555D04AC740_gshared (trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* __this, const RuntimeMethod* method) 
{
	CHECKED_LOCAL(trvU7C6JIHf3uvwpI1j_1_t54D9F93CB750123C2605D36018BAEC56A50C736D_StaticInit);
	//<source_info:<no-source>:1>
	trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* V_0 = NULL;
	trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* V_1 = NULL;
	bool V_2 = false;
	trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* V_3 = NULL;
	bool V_4 = false;
	{
		bool L_0;
		L_0 = VirtualFuncInvoker0< bool >::Invoke(4, __this);
		V_2 = L_0;
		bool L_1 = V_2;
		if (!L_1)
		{
			goto IL_0013;
		}
	}
	{
		CHECKED_LOCAL_INIT(trvU7C6JIHf3uvwpI1j_1_t54D9F93CB750123C2605D36018BAEC56A50C736D_StaticInit,(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)),il2cpp_codegen_runtime_class_init_inline);
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_2 = ((trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)))->___tegw5Vhboh;
		V_3 = L_2;
		goto IL_003e;
	}

IL_0013:
	{
		V_0 = __this;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_3 = V_0;
		NullCheck(L_3);
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_4 = L_3->___KPxwqdr7vm;
		V_1 = L_4;
		goto IL_0029;
	}

IL_001e:
	{
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_5 = V_1;
		V_0 = L_5;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_6 = V_0;
		NullCheck(L_6);
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_7 = L_6->___KPxwqdr7vm;
		V_1 = L_7;
	}

IL_0029:
	{
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_8 = V_1;
		CHECKED_LOCAL_INIT(trvU7C6JIHf3uvwpI1j_1_t54D9F93CB750123C2605D36018BAEC56A50C736D_StaticInit,(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)),il2cpp_codegen_runtime_class_init_inline);
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_9 = ((trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)))->___tegw5Vhboh;
		V_4 = (bool)((((int32_t)((((RuntimeObject*)(trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7*)L_8) == ((RuntimeObject*)(trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7*)L_9))? 1 : 0)) == ((int32_t)0))? 1 : 0);
		bool L_10 = V_4;
		if (L_10)
		{
			goto IL_001e;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_11 = V_0;
		V_3 = L_11;
		goto IL_003e;
	}

IL_003e:
	{
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_12 = V_3;
		return L_12;
	}
}
// Method Definition Index: 24413
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* trvU7C6JIHf3uvwpI1j_1_DN864o3LCp_m13747C6EDCC3E72CFAB3DD104D5455D0CE3C72AA_gshared (trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Math_tEB65DE7CA8B083C412C969C92981C030865486CE_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	CHECKED_LOCAL(Math_tEB65DE7CA8B083C412C969C92981C030865486CE_StaticInit);
	//<source_info:<no-source>:1>
	int32_t V_0 = 0;
	bool V_1 = false;
	trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* V_2 = NULL;
	bool V_3 = false;
	bool V_4 = false;
	bool V_5 = false;
	trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* V_6 = NULL;
	trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* V_7 = NULL;
	bool V_8 = false;
	bool V_9 = false;
	bool V_10 = false;
	trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* V_11 = NULL;
	trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* V_12 = NULL;
	int32_t G_B6_0 = 0;
	int32_t G_B15_0 = 0;
	{
		int32_t L_0;
		L_0 = trvU7C6JIHf3uvwpI1j_1_vOgwpBUq7M_mB8AD9477A997755D0BB2B13CF025F50D14742E62(__this, NULL);
		V_0 = L_0;
		int32_t L_1 = V_0;
		CHECKED_LOCAL_INIT(Math_tEB65DE7CA8B083C412C969C92981C030865486CE_StaticInit,(Math_tEB65DE7CA8B083C412C969C92981C030865486CE_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		int32_t L_2;
		L_2 = il2cpp_codegen_abs(L_1);
		V_1 = (bool)((((int32_t)L_2) < ((int32_t)2))? 1 : 0);
		bool L_3 = V_1;
		if (!L_3)
		{
			goto IL_001c;
		}
	}
	{
		V_2 = __this;
		goto IL_0189;
	}

IL_001c:
	{
		int32_t L_4 = V_0;
		V_3 = (bool)((((int32_t)L_4) == ((int32_t)2))? 1 : 0);
		bool L_5 = V_3;
		if (!L_5)
		{
			goto IL_00c5;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_6 = __this->___KPxwqdr7vm;
		NullCheck(L_6);
		int32_t L_7;
		L_7 = trvU7C6JIHf3uvwpI1j_1_vOgwpBUq7M_mB8AD9477A997755D0BB2B13CF025F50D14742E62(L_6, NULL);
		if ((((int32_t)L_7) == ((int32_t)1)))
		{
			goto IL_0046;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_8 = __this->___KPxwqdr7vm;
		NullCheck(L_8);
		int32_t L_9;
		L_9 = trvU7C6JIHf3uvwpI1j_1_vOgwpBUq7M_mB8AD9477A997755D0BB2B13CF025F50D14742E62(L_8, NULL);
		G_B6_0 = ((((int32_t)L_9) == ((int32_t)0))? 1 : 0);
		goto IL_0047;
	}

IL_0046:
	{
		G_B6_0 = 1;
	}

IL_0047:
	{
		V_4 = (bool)G_B6_0;
		bool L_10 = V_4;
		if (!L_10)
		{
			goto IL_005a;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_11;
		L_11 = trvU7C6JIHf3uvwpI1j_1_rK0wRWGkTf_m0A4EE9EFE023B28754CD7892D1CE1C4428B92497(__this, NULL);
		V_2 = L_11;
		goto IL_0189;
	}

IL_005a:
	{
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_12 = __this->___KPxwqdr7vm;
		NullCheck(L_12);
		int32_t L_13;
		L_13 = trvU7C6JIHf3uvwpI1j_1_vOgwpBUq7M_mB8AD9477A997755D0BB2B13CF025F50D14742E62(L_12, NULL);
		V_5 = (bool)((((int32_t)L_13) == ((int32_t)(-1)))? 1 : 0);
		bool L_14 = V_5;
		if (!L_14)
		{
			goto IL_00a5;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_15 = __this->___KPxwqdr7vm;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_16;
		L_16 = VirtualFuncInvoker1< trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7*, trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* >::Invoke(8, __this, L_15);
		NullCheck(L_16);
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_17;
		L_17 = trvU7C6JIHf3uvwpI1j_1_jWCwnIj7hX_m5887629925B915771DC11F2D09828CE5075FB58E(L_16, NULL);
		V_6 = L_17;
		KeyValuePair_2_tEB5CFC17B6D8F2A082613AF75FCB091A2A4EB826 L_18 = __this->___rsowjxnIj1;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_19 = V_6;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_20 = __this->___sCDwuS50OT;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_21;
		L_21 = VirtualFuncInvoker3< trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7*, KeyValuePair_2_tEB5CFC17B6D8F2A082613AF75FCB091A2A4EB826, trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7*, trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* >::Invoke(6, __this, L_18, L_19, L_20);
		V_7 = L_21;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_22 = V_7;
		NullCheck(L_22);
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_23;
		L_23 = trvU7C6JIHf3uvwpI1j_1_rK0wRWGkTf_m0A4EE9EFE023B28754CD7892D1CE1C4428B92497(L_22, NULL);
		V_2 = L_23;
		goto IL_0189;
	}

IL_00a5:
	{
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_24 = __this->___KPxwqdr7vm;
		NullCheck(L_24);
		int32_t L_25;
		L_25 = trvU7C6JIHf3uvwpI1j_1_vOgwpBUq7M_mB8AD9477A997755D0BB2B13CF025F50D14742E62(L_24, NULL);
		int32_t L_26 = L_25;
		RuntimeObject* L_27 = Box(Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var, &L_26);
		String_t* L_28;
		L_28 = String_Format_mA8DBB4C2516B9723C5A41E6CB1E2FAF4BBE96DD8(((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral143455DCBF2BDA343E27FE3A8B95974B8EB1BFEC)), L_27, NULL);
		Exception_t* L_29 = (Exception_t*)il2cpp_codegen_object_new(Exception_t_il2cpp_TypeInfo_var);
		Exception__ctor_m9B2BD92CD68916245A75109105D9071C9D430E7F(L_29, L_28, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_29, method);
	}

IL_00c5:
	{
		int32_t L_30 = V_0;
		V_8 = (bool)((((int32_t)L_30) == ((int32_t)((int32_t)-2)))? 1 : 0);
		bool L_31 = V_8;
		if (!L_31)
		{
			goto IL_016e;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_32 = __this->___sCDwuS50OT;
		NullCheck(L_32);
		int32_t L_33;
		L_33 = trvU7C6JIHf3uvwpI1j_1_vOgwpBUq7M_mB8AD9477A997755D0BB2B13CF025F50D14742E62(L_32, NULL);
		if ((((int32_t)L_33) == ((int32_t)(-1))))
		{
			goto IL_00f2;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_34 = __this->___sCDwuS50OT;
		NullCheck(L_34);
		int32_t L_35;
		L_35 = trvU7C6JIHf3uvwpI1j_1_vOgwpBUq7M_mB8AD9477A997755D0BB2B13CF025F50D14742E62(L_34, NULL);
		G_B15_0 = ((((int32_t)L_35) == ((int32_t)0))? 1 : 0);
		goto IL_00f3;
	}

IL_00f2:
	{
		G_B15_0 = 1;
	}

IL_00f3:
	{
		V_9 = (bool)G_B15_0;
		bool L_36 = V_9;
		if (!L_36)
		{
			goto IL_0106;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_37;
		L_37 = trvU7C6JIHf3uvwpI1j_1_jWCwnIj7hX_m5887629925B915771DC11F2D09828CE5075FB58E(__this, NULL);
		V_2 = L_37;
		goto IL_0189;
	}

IL_0106:
	{
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_38 = __this->___sCDwuS50OT;
		NullCheck(L_38);
		int32_t L_39;
		L_39 = trvU7C6JIHf3uvwpI1j_1_vOgwpBUq7M_mB8AD9477A997755D0BB2B13CF025F50D14742E62(L_38, NULL);
		V_10 = (bool)((((int32_t)L_39) == ((int32_t)1))? 1 : 0);
		bool L_40 = V_10;
		if (!L_40)
		{
			goto IL_014e;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_41 = __this->___sCDwuS50OT;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_42;
		L_42 = VirtualFuncInvoker1< trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7*, trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* >::Invoke(8, __this, L_41);
		NullCheck(L_42);
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_43;
		L_43 = trvU7C6JIHf3uvwpI1j_1_rK0wRWGkTf_m0A4EE9EFE023B28754CD7892D1CE1C4428B92497(L_42, NULL);
		V_11 = L_43;
		KeyValuePair_2_tEB5CFC17B6D8F2A082613AF75FCB091A2A4EB826 L_44 = __this->___rsowjxnIj1;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_45 = __this->___KPxwqdr7vm;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_46 = V_11;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_47;
		L_47 = VirtualFuncInvoker3< trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7*, KeyValuePair_2_tEB5CFC17B6D8F2A082613AF75FCB091A2A4EB826, trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7*, trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* >::Invoke(6, __this, L_44, L_45, L_46);
		V_12 = L_47;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_48 = V_12;
		NullCheck(L_48);
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_49;
		L_49 = trvU7C6JIHf3uvwpI1j_1_jWCwnIj7hX_m5887629925B915771DC11F2D09828CE5075FB58E(L_48, NULL);
		V_2 = L_49;
		goto IL_0189;
	}

IL_014e:
	{
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_50 = __this->___KPxwqdr7vm;
		NullCheck(L_50);
		int32_t L_51;
		L_51 = trvU7C6JIHf3uvwpI1j_1_vOgwpBUq7M_mB8AD9477A997755D0BB2B13CF025F50D14742E62(L_50, NULL);
		int32_t L_52 = L_51;
		RuntimeObject* L_53 = Box(Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var, &L_52);
		String_t* L_54;
		L_54 = String_Format_mA8DBB4C2516B9723C5A41E6CB1E2FAF4BBE96DD8(((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral143455DCBF2BDA343E27FE3A8B95974B8EB1BFEC)), L_53, NULL);
		Exception_t* L_55 = (Exception_t*)il2cpp_codegen_object_new(Exception_t_il2cpp_TypeInfo_var);
		Exception__ctor_m9B2BD92CD68916245A75109105D9071C9D430E7F(L_55, L_54, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_55, method);
	}

IL_016e:
	{
		int32_t L_56;
		L_56 = trvU7C6JIHf3uvwpI1j_1_vOgwpBUq7M_mB8AD9477A997755D0BB2B13CF025F50D14742E62(__this, NULL);
		int32_t L_57 = L_56;
		RuntimeObject* L_58 = Box(Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var, &L_57);
		String_t* L_59;
		L_59 = String_Format_mA8DBB4C2516B9723C5A41E6CB1E2FAF4BBE96DD8(((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralBEB143582873996A06E0091CE75E826862A8D743)), L_58, NULL);
		Exception_t* L_60 = (Exception_t*)il2cpp_codegen_object_new(Exception_t_il2cpp_TypeInfo_var);
		Exception__ctor_m9B2BD92CD68916245A75109105D9071C9D430E7F(L_60, L_59, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_60, method);
	}

IL_0189:
	{
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_61 = V_2;
		return L_61;
	}
}
// Method Definition Index: 24414
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* trvU7C6JIHf3uvwpI1j_1_awF6WF2ovu_m0813474B627EEFDF44B0B4F5AAA38B663A107A5C_gshared (trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* __this, KeyValuePair_2_tEB5CFC17B6D8F2A082613AF75FCB091A2A4EB826 ___0_ISYHl86B4jhpY5RVKLO, Comparison_1_t5F2397E8FC06297DD58D9D492BACC919461A85FD* ___1_U20, const RuntimeMethod* method) 
{
	CHECKED_LOCAL(trvU7C6JIHf3uvwpI1j_1_t54D9F93CB750123C2605D36018BAEC56A50C736D_StaticInit);
	//<source_info:<no-source>:1>
	trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* V_0 = NULL;
	int32_t V_1 = 0;
	bool V_2 = false;
	bool V_3 = false;
	trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* V_4 = NULL;
	bool V_5 = false;
	{
		V_0 = __this;
		goto IL_0041;
	}

IL_0005:
	{
		Comparison_1_t5F2397E8FC06297DD58D9D492BACC919461A85FD* L_0 = ___1_U20;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_1 = V_0;
		NullCheck(L_1);
		KeyValuePair_2_tEB5CFC17B6D8F2A082613AF75FCB091A2A4EB826 L_2 = L_1->___rsowjxnIj1;
		KeyValuePair_2_tEB5CFC17B6D8F2A082613AF75FCB091A2A4EB826 L_3 = ___0_ISYHl86B4jhpY5RVKLO;
		NullCheck(L_0);
		int32_t L_4;
		L_4 = Comparison_1_Invoke_m1EB79CE0E7CDEE242ECC574F6177BAA66EE72C60_inline(L_0, L_2, L_3, NULL);
		V_1 = L_4;
		int32_t L_5 = V_1;
		V_2 = (bool)((((int32_t)L_5) < ((int32_t)0))? 1 : 0);
		bool L_6 = V_2;
		if (!L_6)
		{
			goto IL_0027;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_7 = V_0;
		NullCheck(L_7);
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_8 = L_7->___sCDwuS50OT;
		V_0 = L_8;
		goto IL_0040;
	}

IL_0027:
	{
		int32_t L_9 = V_1;
		V_3 = (bool)((((int32_t)L_9) > ((int32_t)0))? 1 : 0);
		bool L_10 = V_3;
		if (!L_10)
		{
			goto IL_003a;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_11 = V_0;
		NullCheck(L_11);
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_12 = L_11->___KPxwqdr7vm;
		V_0 = L_12;
		goto IL_0040;
	}

IL_003a:
	{
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_13 = V_0;
		V_4 = L_13;
		goto IL_005b;
	}

IL_0040:
	{
	}

IL_0041:
	{
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_14 = V_0;
		CHECKED_LOCAL_INIT(trvU7C6JIHf3uvwpI1j_1_t54D9F93CB750123C2605D36018BAEC56A50C736D_StaticInit,(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)),il2cpp_codegen_runtime_class_init_inline);
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_15 = ((trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)))->___tegw5Vhboh;
		V_5 = (bool)((((int32_t)((((RuntimeObject*)(trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7*)L_14) == ((RuntimeObject*)(trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7*)L_15))? 1 : 0)) == ((int32_t)0))? 1 : 0);
		bool L_16 = V_5;
		if (L_16)
		{
			goto IL_0005;
		}
	}
	{
		CHECKED_LOCAL_INIT(trvU7C6JIHf3uvwpI1j_1_t54D9F93CB750123C2605D36018BAEC56A50C736D_StaticInit,(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)),il2cpp_codegen_runtime_class_init_inline);
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_17 = ((trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)))->___tegw5Vhboh;
		V_4 = L_17;
		goto IL_005b;
	}

IL_005b:
	{
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_18 = V_4;
		return L_18;
	}
}
// Method Definition Index: 24415
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* trvU7C6JIHf3uvwpI1j_1_oZO6VycvgE_m9F846D9191FE52385B340B950EC07AB6CEBE5757_gshared (trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* __this, int32_t ___0_U20, KeyValuePair_2_tEB5CFC17B6D8F2A082613AF75FCB091A2A4EB826 ___1_fAyQM76TR9wjdhwt88l, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* V_0 = NULL;
	trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* V_1 = NULL;
	trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* V_2 = NULL;
	bool V_3 = false;
	trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* V_4 = NULL;
	bool V_5 = false;
	{
		bool L_0;
		L_0 = VirtualFuncInvoker0< bool >::Invoke(4, __this);
		V_3 = L_0;
		bool L_1 = V_3;
		if (!L_1)
		{
			goto IL_0015;
		}
	}
	{
		KeyValuePair_2_tEB5CFC17B6D8F2A082613AF75FCB091A2A4EB826 L_2 = ___1_fAyQM76TR9wjdhwt88l;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_3 = (trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7*)il2cpp_codegen_object_new(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0));
		trvU7C6JIHf3uvwpI1j_1__ctor_mD6304EB675729BF838C8B61D2867D6E61A6175B6(L_3, L_2, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 12));
		V_4 = L_3;
		goto IL_008f;
	}

IL_0015:
	{
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_4 = __this->___KPxwqdr7vm;
		V_0 = L_4;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_5 = __this->___sCDwuS50OT;
		V_1 = L_5;
		int32_t L_6 = ___0_U20;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_7 = __this->___KPxwqdr7vm;
		NullCheck(L_7);
		int32_t L_8 = L_7->___N7WwxqvvMm;
		V_5 = (bool)((((int32_t)((((int32_t)L_6) > ((int32_t)L_8))? 1 : 0)) == ((int32_t)0))? 1 : 0);
		bool L_9 = V_5;
		if (!L_9)
		{
			goto IL_0052;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_10 = __this->___KPxwqdr7vm;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_11;
		L_11 = VirtualFuncInvoker1< trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7*, trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* >::Invoke(8, __this, L_10);
		int32_t L_12 = ___0_U20;
		KeyValuePair_2_tEB5CFC17B6D8F2A082613AF75FCB091A2A4EB826 L_13 = ___1_fAyQM76TR9wjdhwt88l;
		NullCheck(L_11);
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_14;
		L_14 = trvU7C6JIHf3uvwpI1j_1_oZO6VycvgE_m9F846D9191FE52385B340B950EC07AB6CEBE5757(L_11, L_12, L_13, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 13));
		V_0 = L_14;
		goto IL_0076;
	}

IL_0052:
	{
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_15 = __this->___sCDwuS50OT;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_16;
		L_16 = VirtualFuncInvoker1< trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7*, trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* >::Invoke(8, __this, L_15);
		int32_t L_17 = ___0_U20;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_18 = __this->___KPxwqdr7vm;
		NullCheck(L_18);
		int32_t L_19 = L_18->___N7WwxqvvMm;
		KeyValuePair_2_tEB5CFC17B6D8F2A082613AF75FCB091A2A4EB826 L_20 = ___1_fAyQM76TR9wjdhwt88l;
		NullCheck(L_16);
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_21;
		L_21 = trvU7C6JIHf3uvwpI1j_1_oZO6VycvgE_m9F846D9191FE52385B340B950EC07AB6CEBE5757(L_16, ((int32_t)il2cpp_codegen_subtract(((int32_t)il2cpp_codegen_subtract(L_17, L_19)), 1)), L_20, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 13));
		V_1 = L_21;
	}

IL_0076:
	{
		KeyValuePair_2_tEB5CFC17B6D8F2A082613AF75FCB091A2A4EB826 L_22 = __this->___rsowjxnIj1;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_23 = V_0;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_24 = V_1;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_25;
		L_25 = VirtualFuncInvoker3< trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7*, KeyValuePair_2_tEB5CFC17B6D8F2A082613AF75FCB091A2A4EB826, trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7*, trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* >::Invoke(6, __this, L_22, L_23, L_24);
		V_2 = L_25;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_26 = V_2;
		NullCheck(L_26);
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_27;
		L_27 = trvU7C6JIHf3uvwpI1j_1_DN864o3LCp_m13747C6EDCC3E72CFAB3DD104D5455D0CE3C72AA(L_26, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 14));
		V_4 = L_27;
		goto IL_008f;
	}

IL_008f:
	{
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_28 = V_4;
		return L_28;
	}
}
// Method Definition Index: 24416
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* trvU7C6JIHf3uvwpI1j_1_Flv6LZuAIN_m9BB62A195BD9D2575355046035BF8C003B9B256B_gshared (trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* __this, KeyValuePair_2_tEB5CFC17B6D8F2A082613AF75FCB091A2A4EB826 ___0_kDu7H56YynNf4s5OkTB, Comparison_1_t5F2397E8FC06297DD58D9D492BACC919461A85FD* ___1_U20, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* V_0 = NULL;
	trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* V_1 = NULL;
	int32_t V_2 = 0;
	KeyValuePair_2_tEB5CFC17B6D8F2A082613AF75FCB091A2A4EB826 V_3;
	memset((&V_3), 0, sizeof(V_3));
	trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* V_4 = NULL;
	bool V_5 = false;
	trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* V_6 = NULL;
	bool V_7 = false;
	bool V_8 = false;
	{
		bool L_0;
		L_0 = VirtualFuncInvoker0< bool >::Invoke(4, __this);
		V_5 = L_0;
		bool L_1 = V_5;
		if (!L_1)
		{
			goto IL_001a;
		}
	}
	{
		KeyValuePair_2_tEB5CFC17B6D8F2A082613AF75FCB091A2A4EB826 L_2 = ___0_kDu7H56YynNf4s5OkTB;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_3 = (trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7*)il2cpp_codegen_object_new(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0));
		trvU7C6JIHf3uvwpI1j_1__ctor_mD6304EB675729BF838C8B61D2867D6E61A6175B6(L_3, L_2, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 12));
		V_6 = L_3;
		goto IL_009b;
	}

IL_001a:
	{
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_4 = __this->___KPxwqdr7vm;
		V_0 = L_4;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_5 = __this->___sCDwuS50OT;
		V_1 = L_5;
		Comparison_1_t5F2397E8FC06297DD58D9D492BACC919461A85FD* L_6 = ___1_U20;
		KeyValuePair_2_tEB5CFC17B6D8F2A082613AF75FCB091A2A4EB826 L_7 = __this->___rsowjxnIj1;
		KeyValuePair_2_tEB5CFC17B6D8F2A082613AF75FCB091A2A4EB826 L_8 = ___0_kDu7H56YynNf4s5OkTB;
		NullCheck(L_6);
		int32_t L_9;
		L_9 = Comparison_1_Invoke_m1EB79CE0E7CDEE242ECC574F6177BAA66EE72C60_inline(L_6, L_7, L_8, NULL);
		V_2 = L_9;
		KeyValuePair_2_tEB5CFC17B6D8F2A082613AF75FCB091A2A4EB826 L_10 = __this->___rsowjxnIj1;
		V_3 = L_10;
		int32_t L_11 = V_2;
		V_7 = (bool)((((int32_t)L_11) < ((int32_t)0))? 1 : 0);
		bool L_12 = V_7;
		if (!L_12)
		{
			goto IL_005f;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_13 = __this->___sCDwuS50OT;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_14;
		L_14 = VirtualFuncInvoker1< trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7*, trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* >::Invoke(8, __this, L_13);
		KeyValuePair_2_tEB5CFC17B6D8F2A082613AF75FCB091A2A4EB826 L_15 = ___0_kDu7H56YynNf4s5OkTB;
		Comparison_1_t5F2397E8FC06297DD58D9D492BACC919461A85FD* L_16 = ___1_U20;
		NullCheck(L_14);
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_17;
		L_17 = trvU7C6JIHf3uvwpI1j_1_Flv6LZuAIN_m9BB62A195BD9D2575355046035BF8C003B9B256B(L_14, L_15, L_16, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 15));
		V_1 = L_17;
		goto IL_0085;
	}

IL_005f:
	{
		int32_t L_18 = V_2;
		V_8 = (bool)((((int32_t)L_18) > ((int32_t)0))? 1 : 0);
		bool L_19 = V_8;
		if (!L_19)
		{
			goto IL_0081;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_20 = __this->___KPxwqdr7vm;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_21;
		L_21 = VirtualFuncInvoker1< trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7*, trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* >::Invoke(8, __this, L_20);
		KeyValuePair_2_tEB5CFC17B6D8F2A082613AF75FCB091A2A4EB826 L_22 = ___0_kDu7H56YynNf4s5OkTB;
		Comparison_1_t5F2397E8FC06297DD58D9D492BACC919461A85FD* L_23 = ___1_U20;
		NullCheck(L_21);
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_24;
		L_24 = trvU7C6JIHf3uvwpI1j_1_Flv6LZuAIN_m9BB62A195BD9D2575355046035BF8C003B9B256B(L_21, L_22, L_23, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 15));
		V_0 = L_24;
		goto IL_0085;
	}

IL_0081:
	{
		KeyValuePair_2_tEB5CFC17B6D8F2A082613AF75FCB091A2A4EB826 L_25 = ___0_kDu7H56YynNf4s5OkTB;
		V_3 = L_25;
	}

IL_0085:
	{
		KeyValuePair_2_tEB5CFC17B6D8F2A082613AF75FCB091A2A4EB826 L_26 = V_3;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_27 = V_0;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_28 = V_1;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_29;
		L_29 = VirtualFuncInvoker3< trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7*, KeyValuePair_2_tEB5CFC17B6D8F2A082613AF75FCB091A2A4EB826, trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7*, trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* >::Invoke(6, __this, L_26, L_27, L_28);
		V_4 = L_29;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_30 = V_4;
		NullCheck(L_30);
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_31;
		L_31 = trvU7C6JIHf3uvwpI1j_1_DN864o3LCp_m13747C6EDCC3E72CFAB3DD104D5455D0CE3C72AA(L_30, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 14));
		V_6 = L_31;
		goto IL_009b;
	}

IL_009b:
	{
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_32 = V_6;
		return L_32;
	}
}
// Method Definition Index: 24417
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* trvU7C6JIHf3uvwpI1j_1_ucl6fTcerl_m090D74315C28FA87093D0266998C5C89D658E212_gshared (trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* __this, int32_t ___0_U20, KeyValuePair_2_tEB5CFC17B6D8F2A082613AF75FCB091A2A4EB826 ___1_diZpAV6ak0aN7BycRmP, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* V_0 = NULL;
	trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* V_1 = NULL;
	bool V_2 = false;
	bool V_3 = false;
	trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* V_4 = NULL;
	{
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_0 = __this->___KPxwqdr7vm;
		V_0 = L_0;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_1 = __this->___sCDwuS50OT;
		V_1 = L_1;
		int32_t L_2 = ___0_U20;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_3 = __this->___KPxwqdr7vm;
		NullCheck(L_3);
		int32_t L_4 = L_3->___N7WwxqvvMm;
		V_2 = (bool)((((int32_t)L_2) < ((int32_t)L_4))? 1 : 0);
		bool L_5 = V_2;
		if (!L_5)
		{
			goto IL_0039;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_6 = __this->___KPxwqdr7vm;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_7;
		L_7 = VirtualFuncInvoker1< trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7*, trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* >::Invoke(8, __this, L_6);
		int32_t L_8 = ___0_U20;
		KeyValuePair_2_tEB5CFC17B6D8F2A082613AF75FCB091A2A4EB826 L_9 = ___1_diZpAV6ak0aN7BycRmP;
		NullCheck(L_7);
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_10;
		L_10 = trvU7C6JIHf3uvwpI1j_1_ucl6fTcerl_m090D74315C28FA87093D0266998C5C89D658E212(L_7, L_8, L_9, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 16));
		V_0 = L_10;
		goto IL_007f;
	}

IL_0039:
	{
		int32_t L_11 = ___0_U20;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_12 = __this->___KPxwqdr7vm;
		NullCheck(L_12);
		int32_t L_13 = L_12->___N7WwxqvvMm;
		V_3 = (bool)((((int32_t)L_11) > ((int32_t)L_13))? 1 : 0);
		bool L_14 = V_3;
		if (!L_14)
		{
			goto IL_0071;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_15 = __this->___sCDwuS50OT;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_16;
		L_16 = VirtualFuncInvoker1< trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7*, trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* >::Invoke(8, __this, L_15);
		int32_t L_17 = ___0_U20;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_18 = __this->___KPxwqdr7vm;
		NullCheck(L_18);
		int32_t L_19 = L_18->___N7WwxqvvMm;
		KeyValuePair_2_tEB5CFC17B6D8F2A082613AF75FCB091A2A4EB826 L_20 = ___1_diZpAV6ak0aN7BycRmP;
		NullCheck(L_16);
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_21;
		L_21 = trvU7C6JIHf3uvwpI1j_1_ucl6fTcerl_m090D74315C28FA87093D0266998C5C89D658E212(L_16, ((int32_t)il2cpp_codegen_subtract(((int32_t)il2cpp_codegen_subtract(L_17, L_19)), 1)), L_20, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 16));
		V_1 = L_21;
		goto IL_007f;
	}

IL_0071:
	{
		KeyValuePair_2_tEB5CFC17B6D8F2A082613AF75FCB091A2A4EB826 L_22 = ___1_diZpAV6ak0aN7BycRmP;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_23 = V_0;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_24 = V_1;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_25;
		L_25 = VirtualFuncInvoker3< trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7*, KeyValuePair_2_tEB5CFC17B6D8F2A082613AF75FCB091A2A4EB826, trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7*, trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* >::Invoke(6, __this, L_22, L_23, L_24);
		V_4 = L_25;
		goto IL_0091;
	}

IL_007f:
	{
		KeyValuePair_2_tEB5CFC17B6D8F2A082613AF75FCB091A2A4EB826 L_26 = __this->___rsowjxnIj1;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_27 = V_0;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_28 = V_1;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_29;
		L_29 = VirtualFuncInvoker3< trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7*, KeyValuePair_2_tEB5CFC17B6D8F2A082613AF75FCB091A2A4EB826, trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7*, trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* >::Invoke(6, __this, L_26, L_27, L_28);
		V_4 = L_29;
		goto IL_0091;
	}

IL_0091:
	{
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_30 = V_4;
		return L_30;
	}
}
// Method Definition Index: 24418
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* trvU7C6JIHf3uvwpI1j_1_P4C60TwQru_mF0F6D863EB227F562F31A2EBCB7E55799ECCB4E0_gshared (trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* __this, int32_t ___0_U20, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	bool V_0 = false;
	trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* V_1 = NULL;
	bool V_2 = false;
	{
		int32_t L_0 = ___0_U20;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_1 = __this->___KPxwqdr7vm;
		NullCheck(L_1);
		int32_t L_2 = L_1->___N7WwxqvvMm;
		V_0 = (bool)((((int32_t)L_0) < ((int32_t)L_2))? 1 : 0);
		bool L_3 = V_0;
		if (!L_3)
		{
			goto IL_0022;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_4 = __this->___KPxwqdr7vm;
		int32_t L_5 = ___0_U20;
		NullCheck(L_4);
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_6;
		L_6 = trvU7C6JIHf3uvwpI1j_1_P4C60TwQru_mF0F6D863EB227F562F31A2EBCB7E55799ECCB4E0(L_4, L_5, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 17));
		V_1 = L_6;
		goto IL_0055;
	}

IL_0022:
	{
		int32_t L_7 = ___0_U20;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_8 = __this->___KPxwqdr7vm;
		NullCheck(L_8);
		int32_t L_9 = L_8->___N7WwxqvvMm;
		V_2 = (bool)((((int32_t)L_7) > ((int32_t)L_9))? 1 : 0);
		bool L_10 = V_2;
		if (!L_10)
		{
			goto IL_0051;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_11 = __this->___sCDwuS50OT;
		int32_t L_12 = ___0_U20;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_13 = __this->___KPxwqdr7vm;
		NullCheck(L_13);
		int32_t L_14 = L_13->___N7WwxqvvMm;
		NullCheck(L_11);
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_15;
		L_15 = trvU7C6JIHf3uvwpI1j_1_P4C60TwQru_mF0F6D863EB227F562F31A2EBCB7E55799ECCB4E0(L_11, ((int32_t)il2cpp_codegen_subtract(((int32_t)il2cpp_codegen_subtract(L_12, L_14)), 1)), il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 17));
		V_1 = L_15;
		goto IL_0055;
	}

IL_0051:
	{
		V_1 = __this;
		goto IL_0055;
	}

IL_0055:
	{
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_16 = V_1;
		return L_16;
	}
}
// Method Definition Index: 24419
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* trvU7C6JIHf3uvwpI1j_1_cuC63uTKtH_mC48AA08F0645FE884588CB1B615CDD3B86E0468F_gshared (trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* __this, int32_t ___0_U20, bool* ___1_U20, const RuntimeMethod* method) 
{
	CHECKED_LOCAL(trvU7C6JIHf3uvwpI1j_1_t54D9F93CB750123C2605D36018BAEC56A50C736D_StaticInit);
	//<source_info:<no-source>:1>
	bool V_0 = false;
	trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* V_1 = NULL;
	bool V_2 = false;
	trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* V_3 = NULL;
	trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* V_4 = NULL;
	bool V_5 = false;
	bool V_6 = false;
	trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* V_7 = NULL;
	trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* V_8 = NULL;
	bool V_9 = false;
	{
		bool L_0;
		L_0 = VirtualFuncInvoker0< bool >::Invoke(4, __this);
		V_0 = L_0;
		bool L_1 = V_0;
		if (!L_1)
		{
			goto IL_001a;
		}
	}
	{
		bool* L_2 = ___1_U20;
		il2cpp_codegen_stind<int8_t>((int8_t*)L_2, (int8_t)0);
		CHECKED_LOCAL_INIT(trvU7C6JIHf3uvwpI1j_1_t54D9F93CB750123C2605D36018BAEC56A50C736D_StaticInit,(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)),il2cpp_codegen_runtime_class_init_inline);
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_3 = ((trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)))->___tegw5Vhboh;
		V_1 = L_3;
		goto IL_00e7;
	}

IL_001a:
	{
		int32_t L_4 = ___0_U20;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_5 = __this->___KPxwqdr7vm;
		NullCheck(L_5);
		int32_t L_6 = L_5->___N7WwxqvvMm;
		V_2 = (bool)((((int32_t)L_4) < ((int32_t)L_6))? 1 : 0);
		bool L_7 = V_2;
		if (!L_7)
		{
			goto IL_0073;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_8 = __this->___KPxwqdr7vm;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_9;
		L_9 = VirtualFuncInvoker1< trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7*, trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* >::Invoke(8, __this, L_8);
		int32_t L_10 = ___0_U20;
		bool* L_11 = ___1_U20;
		NullCheck(L_9);
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_12;
		L_12 = trvU7C6JIHf3uvwpI1j_1_cuC63uTKtH_mC48AA08F0645FE884588CB1B615CDD3B86E0468F(L_9, L_10, L_11, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 18));
		V_3 = L_12;
		bool* L_13 = ___1_U20;
		int32_t L_14 = il2cpp_codegen_ldind<int32_t, uint8_t>(((uint8_t*)L_13));
		V_5 = (bool)((((int32_t)L_14) == ((int32_t)0))? 1 : 0);
		bool L_15 = V_5;
		if (!L_15)
		{
			goto IL_0054;
		}
	}
	{
		V_1 = __this;
		goto IL_00e7;
	}

IL_0054:
	{
		KeyValuePair_2_tEB5CFC17B6D8F2A082613AF75FCB091A2A4EB826 L_16 = __this->___rsowjxnIj1;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_17 = V_3;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_18 = __this->___sCDwuS50OT;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_19;
		L_19 = VirtualFuncInvoker3< trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7*, KeyValuePair_2_tEB5CFC17B6D8F2A082613AF75FCB091A2A4EB826, trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7*, trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* >::Invoke(6, __this, L_16, L_17, L_18);
		V_4 = L_19;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_20 = V_4;
		NullCheck(L_20);
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_21;
		L_21 = trvU7C6JIHf3uvwpI1j_1_DN864o3LCp_m13747C6EDCC3E72CFAB3DD104D5455D0CE3C72AA(L_20, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 14));
		V_1 = L_21;
		goto IL_00e7;
	}

IL_0073:
	{
		int32_t L_22 = ___0_U20;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_23 = __this->___KPxwqdr7vm;
		NullCheck(L_23);
		int32_t L_24 = L_23->___N7WwxqvvMm;
		V_6 = (bool)((((int32_t)L_22) > ((int32_t)L_24))? 1 : 0);
		bool L_25 = V_6;
		if (!L_25)
		{
			goto IL_00db;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_26 = __this->___sCDwuS50OT;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_27;
		L_27 = VirtualFuncInvoker1< trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7*, trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* >::Invoke(8, __this, L_26);
		int32_t L_28 = ___0_U20;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_29 = __this->___KPxwqdr7vm;
		NullCheck(L_29);
		int32_t L_30 = L_29->___N7WwxqvvMm;
		bool* L_31 = ___1_U20;
		NullCheck(L_27);
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_32;
		L_32 = trvU7C6JIHf3uvwpI1j_1_cuC63uTKtH_mC48AA08F0645FE884588CB1B615CDD3B86E0468F(L_27, ((int32_t)il2cpp_codegen_subtract(((int32_t)il2cpp_codegen_subtract(L_28, L_30)), 1)), L_31, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 18));
		V_7 = L_32;
		bool* L_33 = ___1_U20;
		int32_t L_34 = il2cpp_codegen_ldind<int32_t, uint8_t>(((uint8_t*)L_33));
		V_9 = (bool)((((int32_t)L_34) == ((int32_t)0))? 1 : 0);
		bool L_35 = V_9;
		if (!L_35)
		{
			goto IL_00bb;
		}
	}
	{
		V_1 = __this;
		goto IL_00e7;
	}

IL_00bb:
	{
		KeyValuePair_2_tEB5CFC17B6D8F2A082613AF75FCB091A2A4EB826 L_36 = __this->___rsowjxnIj1;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_37 = __this->___KPxwqdr7vm;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_38 = V_7;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_39;
		L_39 = VirtualFuncInvoker3< trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7*, KeyValuePair_2_tEB5CFC17B6D8F2A082613AF75FCB091A2A4EB826, trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7*, trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* >::Invoke(6, __this, L_36, L_37, L_38);
		V_8 = L_39;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_40 = V_8;
		NullCheck(L_40);
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_41;
		L_41 = trvU7C6JIHf3uvwpI1j_1_DN864o3LCp_m13747C6EDCC3E72CFAB3DD104D5455D0CE3C72AA(L_40, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 14));
		V_1 = L_41;
		goto IL_00e7;
	}

IL_00db:
	{
		bool* L_42 = ___1_U20;
		il2cpp_codegen_stind<int8_t>((int8_t*)L_42, (int8_t)1);
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_43;
		L_43 = trvU7C6JIHf3uvwpI1j_1_M2DwFpjVes_mD5084DE1F983B0715C5C11146D920699C6E51E52(__this, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 19));
		V_1 = L_43;
		goto IL_00e7;
	}

IL_00e7:
	{
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_44 = V_1;
		return L_44;
	}
}
// Method Definition Index: 24420
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* trvU7C6JIHf3uvwpI1j_1_XGM6UvBbym_mE66BDE41D8CC99763F4748EA2E0FA44BCF65BBB3_gshared (trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* __this, KeyValuePair_2_tEB5CFC17B6D8F2A082613AF75FCB091A2A4EB826 ___0_p7xN736XWuiJFLbGVSq, Comparison_1_t5F2397E8FC06297DD58D9D492BACC919461A85FD* ___1_U20, bool* ___2_U20, const RuntimeMethod* method) 
{
	CHECKED_LOCAL(trvU7C6JIHf3uvwpI1j_1_t54D9F93CB750123C2605D36018BAEC56A50C736D_StaticInit);
	//<source_info:<no-source>:1>
	int32_t V_0 = 0;
	bool V_1 = false;
	trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* V_2 = NULL;
	bool V_3 = false;
	trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* V_4 = NULL;
	trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* V_5 = NULL;
	bool V_6 = false;
	bool V_7 = false;
	trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* V_8 = NULL;
	trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* V_9 = NULL;
	bool V_10 = false;
	{
		bool L_0;
		L_0 = VirtualFuncInvoker0< bool >::Invoke(4, __this);
		V_1 = L_0;
		bool L_1 = V_1;
		if (!L_1)
		{
			goto IL_001a;
		}
	}
	{
		bool* L_2 = ___2_U20;
		il2cpp_codegen_stind<int8_t>((int8_t*)L_2, (int8_t)0);
		CHECKED_LOCAL_INIT(trvU7C6JIHf3uvwpI1j_1_t54D9F93CB750123C2605D36018BAEC56A50C736D_StaticInit,(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)),il2cpp_codegen_runtime_class_init_inline);
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_3 = ((trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)))->___tegw5Vhboh;
		V_2 = L_3;
		goto IL_00d4;
	}

IL_001a:
	{
		Comparison_1_t5F2397E8FC06297DD58D9D492BACC919461A85FD* L_4 = ___1_U20;
		KeyValuePair_2_tEB5CFC17B6D8F2A082613AF75FCB091A2A4EB826 L_5 = __this->___rsowjxnIj1;
		KeyValuePair_2_tEB5CFC17B6D8F2A082613AF75FCB091A2A4EB826 L_6 = ___0_p7xN736XWuiJFLbGVSq;
		NullCheck(L_4);
		int32_t L_7;
		L_7 = Comparison_1_Invoke_m1EB79CE0E7CDEE242ECC574F6177BAA66EE72C60_inline(L_4, L_5, L_6, NULL);
		V_0 = L_7;
		int32_t L_8 = V_0;
		V_3 = (bool)((((int32_t)L_8) < ((int32_t)0))? 1 : 0);
		bool L_9 = V_3;
		if (!L_9)
		{
			goto IL_0077;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_10 = __this->___sCDwuS50OT;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_11;
		L_11 = VirtualFuncInvoker1< trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7*, trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* >::Invoke(8, __this, L_10);
		KeyValuePair_2_tEB5CFC17B6D8F2A082613AF75FCB091A2A4EB826 L_12 = ___0_p7xN736XWuiJFLbGVSq;
		Comparison_1_t5F2397E8FC06297DD58D9D492BACC919461A85FD* L_13 = ___1_U20;
		bool* L_14 = ___2_U20;
		NullCheck(L_11);
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_15;
		L_15 = trvU7C6JIHf3uvwpI1j_1_XGM6UvBbym_mE66BDE41D8CC99763F4748EA2E0FA44BCF65BBB3(L_11, L_12, L_13, L_14, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 20));
		V_4 = L_15;
		bool* L_16 = ___2_U20;
		int32_t L_17 = il2cpp_codegen_ldind<int32_t, uint8_t>(((uint8_t*)L_16));
		V_6 = (bool)((((int32_t)L_17) == ((int32_t)0))? 1 : 0);
		bool L_18 = V_6;
		if (!L_18)
		{
			goto IL_0057;
		}
	}
	{
		V_2 = __this;
		goto IL_00d4;
	}

IL_0057:
	{
		KeyValuePair_2_tEB5CFC17B6D8F2A082613AF75FCB091A2A4EB826 L_19 = __this->___rsowjxnIj1;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_20 = __this->___KPxwqdr7vm;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_21 = V_4;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_22;
		L_22 = VirtualFuncInvoker3< trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7*, KeyValuePair_2_tEB5CFC17B6D8F2A082613AF75FCB091A2A4EB826, trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7*, trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* >::Invoke(6, __this, L_19, L_20, L_21);
		V_5 = L_22;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_23 = V_5;
		NullCheck(L_23);
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_24;
		L_24 = trvU7C6JIHf3uvwpI1j_1_DN864o3LCp_m13747C6EDCC3E72CFAB3DD104D5455D0CE3C72AA(L_23, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 14));
		V_2 = L_24;
		goto IL_00d4;
	}

IL_0077:
	{
		int32_t L_25 = V_0;
		V_7 = (bool)((((int32_t)L_25) > ((int32_t)0))? 1 : 0);
		bool L_26 = V_7;
		if (!L_26)
		{
			goto IL_00c8;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_27 = __this->___KPxwqdr7vm;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_28;
		L_28 = VirtualFuncInvoker1< trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7*, trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* >::Invoke(8, __this, L_27);
		KeyValuePair_2_tEB5CFC17B6D8F2A082613AF75FCB091A2A4EB826 L_29 = ___0_p7xN736XWuiJFLbGVSq;
		Comparison_1_t5F2397E8FC06297DD58D9D492BACC919461A85FD* L_30 = ___1_U20;
		bool* L_31 = ___2_U20;
		NullCheck(L_28);
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_32;
		L_32 = trvU7C6JIHf3uvwpI1j_1_XGM6UvBbym_mE66BDE41D8CC99763F4748EA2E0FA44BCF65BBB3(L_28, L_29, L_30, L_31, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 20));
		V_8 = L_32;
		bool* L_33 = ___2_U20;
		int32_t L_34 = il2cpp_codegen_ldind<int32_t, uint8_t>(((uint8_t*)L_33));
		V_10 = (bool)((((int32_t)L_34) == ((int32_t)0))? 1 : 0);
		bool L_35 = V_10;
		if (!L_35)
		{
			goto IL_00a8;
		}
	}
	{
		V_2 = __this;
		goto IL_00d4;
	}

IL_00a8:
	{
		KeyValuePair_2_tEB5CFC17B6D8F2A082613AF75FCB091A2A4EB826 L_36 = __this->___rsowjxnIj1;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_37 = V_8;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_38 = __this->___sCDwuS50OT;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_39;
		L_39 = VirtualFuncInvoker3< trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7*, KeyValuePair_2_tEB5CFC17B6D8F2A082613AF75FCB091A2A4EB826, trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7*, trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* >::Invoke(6, __this, L_36, L_37, L_38);
		V_9 = L_39;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_40 = V_9;
		NullCheck(L_40);
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_41;
		L_41 = trvU7C6JIHf3uvwpI1j_1_DN864o3LCp_m13747C6EDCC3E72CFAB3DD104D5455D0CE3C72AA(L_40, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 14));
		V_2 = L_41;
		goto IL_00d4;
	}

IL_00c8:
	{
		bool* L_42 = ___2_U20;
		il2cpp_codegen_stind<int8_t>((int8_t*)L_42, (int8_t)1);
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_43;
		L_43 = trvU7C6JIHf3uvwpI1j_1_M2DwFpjVes_mD5084DE1F983B0715C5C11146D920699C6E51E52(__this, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 19));
		V_2 = L_43;
		goto IL_00d4;
	}

IL_00d4:
	{
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_44 = V_2;
		return L_44;
	}
}
// Method Definition Index: 24421
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* trvU7C6JIHf3uvwpI1j_1_Qr46z0dUJ1_m3EF5B4A22474A6678D899FBCA4482B85AD8868A8_gshared (trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* __this, trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7** ___0_U20, const RuntimeMethod* method) 
{
	CHECKED_LOCAL(trvU7C6JIHf3uvwpI1j_1_t54D9F93CB750123C2605D36018BAEC56A50C736D_StaticInit);
	//<source_info:<no-source>:1>
	bool V_0 = false;
	trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* V_1 = NULL;
	bool V_2 = false;
	trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* V_3 = NULL;
	trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* V_4 = NULL;
	{
		bool L_0;
		L_0 = VirtualFuncInvoker0< bool >::Invoke(4, __this);
		V_0 = L_0;
		bool L_1 = V_0;
		if (!L_1)
		{
			goto IL_001b;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7** L_2 = ___0_U20;
		CHECKED_LOCAL_INIT(trvU7C6JIHf3uvwpI1j_1_t54D9F93CB750123C2605D36018BAEC56A50C736D_StaticInit,(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)),il2cpp_codegen_runtime_class_init_inline);
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_3 = ((trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)))->___tegw5Vhboh;
		il2cpp_codegen_stind<RuntimeObject*>((RuntimeObject**)L_2, (RuntimeObject*)L_3);
		Il2CppCodeGenWriteBarrier((void**)(RuntimeObject**)L_2, (void*)(RuntimeObject*)L_3);
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_4 = ((trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)))->___tegw5Vhboh;
		V_1 = L_4;
		goto IL_006a;
	}

IL_001b:
	{
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_5 = __this->___sCDwuS50OT;
		NullCheck(L_5);
		bool L_6;
		L_6 = VirtualFuncInvoker0< bool >::Invoke(4, L_5);
		V_2 = L_6;
		bool L_7 = V_2;
		if (!L_7)
		{
			goto IL_0037;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7** L_8 = ___0_U20;
		il2cpp_codegen_stind<RuntimeObject*>((RuntimeObject**)L_8, (RuntimeObject*)__this);
		Il2CppCodeGenWriteBarrier((void**)(RuntimeObject**)L_8, (void*)(RuntimeObject*)__this);
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_9 = __this->___KPxwqdr7vm;
		V_1 = L_9;
		goto IL_006a;
	}

IL_0037:
	{
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_10 = __this->___sCDwuS50OT;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_11;
		L_11 = VirtualFuncInvoker1< trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7*, trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* >::Invoke(8, __this, L_10);
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7** L_12 = ___0_U20;
		NullCheck(L_11);
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_13;
		L_13 = trvU7C6JIHf3uvwpI1j_1_Qr46z0dUJ1_m3EF5B4A22474A6678D899FBCA4482B85AD8868A8(L_11, L_12, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 21));
		V_3 = L_13;
		KeyValuePair_2_tEB5CFC17B6D8F2A082613AF75FCB091A2A4EB826 L_14 = __this->___rsowjxnIj1;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_15 = __this->___KPxwqdr7vm;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_16 = V_3;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_17;
		L_17 = VirtualFuncInvoker3< trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7*, KeyValuePair_2_tEB5CFC17B6D8F2A082613AF75FCB091A2A4EB826, trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7*, trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* >::Invoke(6, __this, L_14, L_15, L_16);
		V_4 = L_17;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_18 = V_4;
		NullCheck(L_18);
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_19;
		L_19 = trvU7C6JIHf3uvwpI1j_1_DN864o3LCp_m13747C6EDCC3E72CFAB3DD104D5455D0CE3C72AA(L_18, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 14));
		V_1 = L_19;
		goto IL_006a;
	}

IL_006a:
	{
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_20 = V_1;
		return L_20;
	}
}
// Method Definition Index: 24422
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* trvU7C6JIHf3uvwpI1j_1_mkxwDZZnFf_m85ACAC105265F841FEF55153340530A81693C4A5_gshared (trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* __this, trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7** ___0_U20, const RuntimeMethod* method) 
{
	CHECKED_LOCAL(trvU7C6JIHf3uvwpI1j_1_t54D9F93CB750123C2605D36018BAEC56A50C736D_StaticInit);
	//<source_info:<no-source>:1>
	trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* V_0 = NULL;
	trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* V_1 = NULL;
	bool V_2 = false;
	trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* V_3 = NULL;
	bool V_4 = false;
	{
		bool L_0;
		L_0 = VirtualFuncInvoker0< bool >::Invoke(4, __this);
		V_2 = L_0;
		bool L_1 = V_2;
		if (!L_1)
		{
			goto IL_001b;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7** L_2 = ___0_U20;
		CHECKED_LOCAL_INIT(trvU7C6JIHf3uvwpI1j_1_t54D9F93CB750123C2605D36018BAEC56A50C736D_StaticInit,(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)),il2cpp_codegen_runtime_class_init_inline);
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_3 = ((trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)))->___tegw5Vhboh;
		il2cpp_codegen_stind<RuntimeObject*>((RuntimeObject**)L_2, (RuntimeObject*)L_3);
		Il2CppCodeGenWriteBarrier((void**)(RuntimeObject**)L_2, (void*)(RuntimeObject*)L_3);
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_4 = ((trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)))->___tegw5Vhboh;
		V_3 = L_4;
		goto IL_0069;
	}

IL_001b:
	{
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_5 = __this->___KPxwqdr7vm;
		NullCheck(L_5);
		bool L_6;
		L_6 = VirtualFuncInvoker0< bool >::Invoke(4, L_5);
		V_4 = L_6;
		bool L_7 = V_4;
		if (!L_7)
		{
			goto IL_0039;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7** L_8 = ___0_U20;
		il2cpp_codegen_stind<RuntimeObject*>((RuntimeObject**)L_8, (RuntimeObject*)__this);
		Il2CppCodeGenWriteBarrier((void**)(RuntimeObject**)L_8, (void*)(RuntimeObject*)__this);
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_9 = __this->___sCDwuS50OT;
		V_3 = L_9;
		goto IL_0069;
	}

IL_0039:
	{
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_10 = __this->___KPxwqdr7vm;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_11;
		L_11 = VirtualFuncInvoker1< trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7*, trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* >::Invoke(8, __this, L_10);
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7** L_12 = ___0_U20;
		NullCheck(L_11);
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_13;
		L_13 = trvU7C6JIHf3uvwpI1j_1_mkxwDZZnFf_m85ACAC105265F841FEF55153340530A81693C4A5(L_11, L_12, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 22));
		V_0 = L_13;
		KeyValuePair_2_tEB5CFC17B6D8F2A082613AF75FCB091A2A4EB826 L_14 = __this->___rsowjxnIj1;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_15 = V_0;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_16 = __this->___sCDwuS50OT;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_17;
		L_17 = VirtualFuncInvoker3< trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7*, KeyValuePair_2_tEB5CFC17B6D8F2A082613AF75FCB091A2A4EB826, trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7*, trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* >::Invoke(6, __this, L_14, L_15, L_16);
		V_1 = L_17;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_18 = V_1;
		NullCheck(L_18);
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_19;
		L_19 = trvU7C6JIHf3uvwpI1j_1_DN864o3LCp_m13747C6EDCC3E72CFAB3DD104D5455D0CE3C72AA(L_18, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 14));
		V_3 = L_19;
		goto IL_0069;
	}

IL_0069:
	{
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_20 = V_3;
		return L_20;
	}
}
// Method Definition Index: 24423
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* trvU7C6JIHf3uvwpI1j_1_M2DwFpjVes_mD5084DE1F983B0715C5C11146D920699C6E51E52_gshared (trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	bool V_0 = false;
	trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* V_1 = NULL;
	bool V_2 = false;
	bool V_3 = false;
	bool V_4 = false;
	trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* V_5 = NULL;
	trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* V_6 = NULL;
	trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* V_7 = NULL;
	trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* V_8 = NULL;
	trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* V_9 = NULL;
	trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* V_10 = NULL;
	{
		bool L_0;
		L_0 = VirtualFuncInvoker0< bool >::Invoke(4, __this);
		V_0 = L_0;
		bool L_1 = V_0;
		if (!L_1)
		{
			goto IL_0013;
		}
	}
	{
		V_1 = __this;
		goto IL_00d7;
	}

IL_0013:
	{
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_2 = __this->___KPxwqdr7vm;
		NullCheck(L_2);
		bool L_3;
		L_3 = VirtualFuncInvoker0< bool >::Invoke(4, L_2);
		V_2 = L_3;
		bool L_4 = V_2;
		if (!L_4)
		{
			goto IL_002f;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_5 = __this->___sCDwuS50OT;
		V_1 = L_5;
		goto IL_00d7;
	}

IL_002f:
	{
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_6 = __this->___sCDwuS50OT;
		NullCheck(L_6);
		bool L_7;
		L_7 = VirtualFuncInvoker0< bool >::Invoke(4, L_6);
		V_3 = L_7;
		bool L_8 = V_3;
		if (!L_8)
		{
			goto IL_004b;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_9 = __this->___KPxwqdr7vm;
		V_1 = L_9;
		goto IL_00d7;
	}

IL_004b:
	{
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_10 = __this->___KPxwqdr7vm;
		NullCheck(L_10);
		int32_t L_11 = L_10->___N7WwxqvvMm;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_12 = __this->___sCDwuS50OT;
		NullCheck(L_12);
		int32_t L_13 = L_12->___N7WwxqvvMm;
		V_4 = (bool)((((int32_t)L_11) < ((int32_t)L_13))? 1 : 0);
		bool L_14 = V_4;
		if (!L_14)
		{
			goto IL_00a0;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_15 = __this->___sCDwuS50OT;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_16;
		L_16 = VirtualFuncInvoker1< trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7*, trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* >::Invoke(8, __this, L_15);
		NullCheck(L_16);
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_17;
		L_17 = trvU7C6JIHf3uvwpI1j_1_mkxwDZZnFf_m85ACAC105265F841FEF55153340530A81693C4A5(L_16, (&V_5), il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 22));
		V_6 = L_17;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_18 = V_5;
		NullCheck(L_18);
		KeyValuePair_2_tEB5CFC17B6D8F2A082613AF75FCB091A2A4EB826 L_19 = L_18->___rsowjxnIj1;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_20 = __this->___KPxwqdr7vm;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_21 = V_6;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_22;
		L_22 = VirtualFuncInvoker3< trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7*, KeyValuePair_2_tEB5CFC17B6D8F2A082613AF75FCB091A2A4EB826, trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7*, trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* >::Invoke(6, __this, L_19, L_20, L_21);
		V_7 = L_22;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_23 = V_7;
		NullCheck(L_23);
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_24;
		L_24 = trvU7C6JIHf3uvwpI1j_1_DN864o3LCp_m13747C6EDCC3E72CFAB3DD104D5455D0CE3C72AA(L_23, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 14));
		V_1 = L_24;
		goto IL_00d7;
	}

IL_00a0:
	{
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_25 = __this->___KPxwqdr7vm;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_26;
		L_26 = VirtualFuncInvoker1< trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7*, trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* >::Invoke(8, __this, L_25);
		NullCheck(L_26);
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_27;
		L_27 = trvU7C6JIHf3uvwpI1j_1_Qr46z0dUJ1_m3EF5B4A22474A6678D899FBCA4482B85AD8868A8(L_26, (&V_8), il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 21));
		V_9 = L_27;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_28 = V_8;
		NullCheck(L_28);
		KeyValuePair_2_tEB5CFC17B6D8F2A082613AF75FCB091A2A4EB826 L_29 = L_28->___rsowjxnIj1;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_30 = V_9;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_31 = __this->___sCDwuS50OT;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_32;
		L_32 = VirtualFuncInvoker3< trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7*, KeyValuePair_2_tEB5CFC17B6D8F2A082613AF75FCB091A2A4EB826, trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7*, trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* >::Invoke(6, __this, L_29, L_30, L_31);
		V_10 = L_32;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_33 = V_10;
		NullCheck(L_33);
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_34;
		L_34 = trvU7C6JIHf3uvwpI1j_1_DN864o3LCp_m13747C6EDCC3E72CFAB3DD104D5455D0CE3C72AA(L_33, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 14));
		V_1 = L_34;
		goto IL_00d7;
	}

IL_00d7:
	{
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_35 = V_1;
		return L_35;
	}
}
// Method Definition Index: 24424
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* trvU7C6JIHf3uvwpI1j_1_rK0wRWGkTf_m0A4EE9EFE023B28754CD7892D1CE1C4428B92497_gshared (trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* V_0 = NULL;
	trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* V_1 = NULL;
	trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* V_2 = NULL;
	trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* V_3 = NULL;
	bool V_4 = false;
	trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* V_5 = NULL;
	int32_t G_B3_0 = 0;
	{
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_0 = __this->___KPxwqdr7vm;
		NullCheck(L_0);
		bool L_1;
		L_1 = VirtualFuncInvoker0< bool >::Invoke(4, L_0);
		if (L_1)
		{
			goto IL_0016;
		}
	}
	{
		bool L_2;
		L_2 = VirtualFuncInvoker0< bool >::Invoke(4, __this);
		G_B3_0 = ((int32_t)(L_2));
		goto IL_0017;
	}

IL_0016:
	{
		G_B3_0 = 1;
	}

IL_0017:
	{
		V_4 = (bool)G_B3_0;
		bool L_3 = V_4;
		if (!L_3)
		{
			goto IL_0023;
		}
	}
	{
		V_5 = __this;
		goto IL_0064;
	}

IL_0023:
	{
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_4 = __this->___KPxwqdr7vm;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_5;
		L_5 = VirtualFuncInvoker1< trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7*, trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* >::Invoke(8, __this, L_4);
		V_0 = L_5;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_6 = V_0;
		NullCheck(L_6);
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_7 = L_6->___KPxwqdr7vm;
		V_1 = L_7;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_8 = V_0;
		NullCheck(L_8);
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_9 = L_8->___sCDwuS50OT;
		V_2 = L_9;
		KeyValuePair_2_tEB5CFC17B6D8F2A082613AF75FCB091A2A4EB826 L_10 = __this->___rsowjxnIj1;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_11 = V_2;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_12 = __this->___sCDwuS50OT;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_13;
		L_13 = VirtualFuncInvoker3< trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7*, KeyValuePair_2_tEB5CFC17B6D8F2A082613AF75FCB091A2A4EB826, trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7*, trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* >::Invoke(6, __this, L_10, L_11, L_12);
		V_3 = L_13;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_14 = V_0;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_15 = V_0;
		NullCheck(L_15);
		KeyValuePair_2_tEB5CFC17B6D8F2A082613AF75FCB091A2A4EB826 L_16 = L_15->___rsowjxnIj1;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_17 = V_1;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_18 = V_3;
		NullCheck(L_14);
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_19;
		L_19 = VirtualFuncInvoker3< trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7*, KeyValuePair_2_tEB5CFC17B6D8F2A082613AF75FCB091A2A4EB826, trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7*, trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* >::Invoke(6, L_14, L_16, L_17, L_18);
		V_5 = L_19;
		goto IL_0064;
	}

IL_0064:
	{
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_20 = V_5;
		return L_20;
	}
}
// Method Definition Index: 24425
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* trvU7C6JIHf3uvwpI1j_1_jWCwnIj7hX_m5887629925B915771DC11F2D09828CE5075FB58E_gshared (trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* V_0 = NULL;
	trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* V_1 = NULL;
	trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* V_2 = NULL;
	trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* V_3 = NULL;
	bool V_4 = false;
	trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* V_5 = NULL;
	int32_t G_B3_0 = 0;
	{
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_0 = __this->___sCDwuS50OT;
		NullCheck(L_0);
		bool L_1;
		L_1 = VirtualFuncInvoker0< bool >::Invoke(4, L_0);
		if (L_1)
		{
			goto IL_0016;
		}
	}
	{
		bool L_2;
		L_2 = VirtualFuncInvoker0< bool >::Invoke(4, __this);
		G_B3_0 = ((int32_t)(L_2));
		goto IL_0017;
	}

IL_0016:
	{
		G_B3_0 = 1;
	}

IL_0017:
	{
		V_4 = (bool)G_B3_0;
		bool L_3 = V_4;
		if (!L_3)
		{
			goto IL_0023;
		}
	}
	{
		V_5 = __this;
		goto IL_0064;
	}

IL_0023:
	{
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_4 = __this->___sCDwuS50OT;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_5;
		L_5 = VirtualFuncInvoker1< trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7*, trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* >::Invoke(8, __this, L_4);
		V_0 = L_5;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_6 = V_0;
		NullCheck(L_6);
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_7 = L_6->___KPxwqdr7vm;
		V_1 = L_7;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_8 = V_0;
		NullCheck(L_8);
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_9 = L_8->___sCDwuS50OT;
		V_2 = L_9;
		KeyValuePair_2_tEB5CFC17B6D8F2A082613AF75FCB091A2A4EB826 L_10 = __this->___rsowjxnIj1;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_11 = __this->___KPxwqdr7vm;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_12 = V_1;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_13;
		L_13 = VirtualFuncInvoker3< trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7*, KeyValuePair_2_tEB5CFC17B6D8F2A082613AF75FCB091A2A4EB826, trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7*, trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* >::Invoke(6, __this, L_10, L_11, L_12);
		V_3 = L_13;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_14 = V_0;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_15 = V_0;
		NullCheck(L_15);
		KeyValuePair_2_tEB5CFC17B6D8F2A082613AF75FCB091A2A4EB826 L_16 = L_15->___rsowjxnIj1;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_17 = V_3;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_18 = V_2;
		NullCheck(L_14);
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_19;
		L_19 = VirtualFuncInvoker3< trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7*, KeyValuePair_2_tEB5CFC17B6D8F2A082613AF75FCB091A2A4EB826, trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7*, trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* >::Invoke(6, L_14, L_16, L_17, L_18);
		V_5 = L_19;
		goto IL_0064;
	}

IL_0064:
	{
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_20 = V_5;
		return L_20;
	}
}
// Method Definition Index: 24426
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* trvU7C6JIHf3uvwpI1j_1_XQLwtxgGP0_mECC6D0BD2BCDA9B68975A59A9748D0B9EB86E6ED_gshared (trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* __this, bool ___0_U20, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		U3CGetEnumeratorU3Ed__37_tEA3007BF42FE6624EFE1AEC10ED112DB9A2C4837* L_0 = (U3CGetEnumeratorU3Ed__37_tEA3007BF42FE6624EFE1AEC10ED112DB9A2C4837*)il2cpp_codegen_object_new(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 23));
		U3CGetEnumeratorU3Ed__37__ctor_mAD9246231312EA06923C7ACAD31344E9EB0798FA(L_0, 0, NULL);
		U3CGetEnumeratorU3Ed__37_tEA3007BF42FE6624EFE1AEC10ED112DB9A2C4837* L_1 = L_0;
		NullCheck(L_1);
		L_1->___U3CU3E4__this = __this;
		Il2CppCodeGenWriteBarrier((void**)(&L_1->___U3CU3E4__this), (void*)__this);
		U3CGetEnumeratorU3Ed__37_tEA3007BF42FE6624EFE1AEC10ED112DB9A2C4837* L_2 = L_1;
		bool L_3 = ___0_U20;
		NullCheck(L_2);
		L_2->___reverse = L_3;
		return (RuntimeObject*)L_2;
	}
}
// Method Definition Index: 24427
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* trvU7C6JIHf3uvwpI1j_1_Ksswd1B0q0_m2D15D28CC81E4B46AC0E428CBD43453259863DFB_gshared (trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* __this, int32_t ___0_U20, int32_t ___1_U20, bool ___2_U20, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		U3CEnumerateU3Ed__38_t9D98C5B4F0E3AB13D934F48C4990568E7180F093* L_0 = (U3CEnumerateU3Ed__38_t9D98C5B4F0E3AB13D934F48C4990568E7180F093*)il2cpp_codegen_object_new(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 27));
		U3CEnumerateU3Ed__38__ctor_m5B53A4F1686F1DB630A54A764802D3DC5DD91B3F(L_0, ((int32_t)-2), NULL);
		U3CEnumerateU3Ed__38_t9D98C5B4F0E3AB13D934F48C4990568E7180F093* L_1 = L_0;
		NullCheck(L_1);
		L_1->___U3CU3E4__this = __this;
		Il2CppCodeGenWriteBarrier((void**)(&L_1->___U3CU3E4__this), (void*)__this);
		U3CEnumerateU3Ed__38_t9D98C5B4F0E3AB13D934F48C4990568E7180F093* L_2 = L_1;
		int32_t L_3 = ___0_U20;
		NullCheck(L_2);
		L_2->___U3CU3E3__index = L_3;
		U3CEnumerateU3Ed__38_t9D98C5B4F0E3AB13D934F48C4990568E7180F093* L_4 = L_2;
		int32_t L_5 = ___1_U20;
		NullCheck(L_4);
		L_4->___U3CU3E3__count = L_5;
		U3CEnumerateU3Ed__38_t9D98C5B4F0E3AB13D934F48C4990568E7180F093* L_6 = L_4;
		bool L_7 = ___2_U20;
		NullCheck(L_6);
		L_6->___U3CU3E3__reverse = L_7;
		return (RuntimeObject*)L_6;
	}
}
// Method Definition Index: 24428
// Method Definition Index: 24429
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* trvU7C6JIHf3uvwpI1j_1_Bg7FEtt8GF3_m5A51BD80A079163CBAF8FEFC7ED9AEEFBE3441AE_gshared (trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* __this, KeyValuePair_2_tEB5CFC17B6D8F2A082613AF75FCB091A2A4EB826 ___0_CjmJvgwZJmMNxpqlecm, trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* ___1_U20, trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* ___2_U20, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* V_0 = NULL;
	{
		KeyValuePair_2_tEB5CFC17B6D8F2A082613AF75FCB091A2A4EB826 L_0 = ___0_CjmJvgwZJmMNxpqlecm;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_1 = ___1_U20;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_2 = ___2_U20;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_3 = (trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7*)il2cpp_codegen_object_new(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0));
		trvU7C6JIHf3uvwpI1j_1__ctor_mE92B8519C859941598C6102D11544E5000770860(L_3, L_0, L_1, L_2, NULL);
		V_0 = L_3;
		goto IL_000c;
	}

IL_000c:
	{
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_4 = V_0;
		return L_4;
	}
}
// Method Definition Index: 24430
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* trvU7C6JIHf3uvwpI1j_1_oKyFEdnAl61_mEAED46DFD415C4FB59FA721B52AE6495524402DA_gshared (trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* V_0 = NULL;
	{
		KeyValuePair_2_tEB5CFC17B6D8F2A082613AF75FCB091A2A4EB826 L_0 = __this->___rsowjxnIj1;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_1 = __this->___KPxwqdr7vm;
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_2 = __this->___sCDwuS50OT;
		fsvVEL3XCK1TfDMSB22_t4D87A52BFC660390B15C83504E4B7E249CE05895* L_3 = (fsvVEL3XCK1TfDMSB22_t4D87A52BFC660390B15C83504E4B7E249CE05895*)il2cpp_codegen_object_new(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 33));
		fsvVEL3XCK1TfDMSB22__ctor_m2688C88BFAF3B87C8D94F322723254B260D51F27(L_3, L_0, L_1, L_2, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 34));
		V_0 = (trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7*)L_3;
		goto IL_001b;
	}

IL_001b:
	{
		trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7* L_4 = V_0;
		return L_4;
	}
}
// Method Definition Index: 24431
// Method Definition Index: 24432
// Method Definition Index: 24433
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void trvU7C6JIHf3uvwpI1j_1__cctor_mC5015D0CE356255665A868FA9B6377B26F9ED421_gshared (const RuntimeMethod* method) 
{
	CHECKED_LOCAL(classRgctxInit);
	//<source_info:<no-source>:1>
	{
		XZnnwMFxNaQO9Fnc4AIv_BabFoetprCu_m4FDBEA2720A4CB4966F76A1C6D3339F142EB0ABE(NULL);
		KeiI9b30AtBrKWg9qvp_t79CB719FE9C0F93F518D5D46218C079E3C647C25* L_0 = (KeiI9b30AtBrKWg9qvp_t79CB719FE9C0F93F518D5D46218C079E3C647C25*)il2cpp_codegen_object_new(il2cpp_rgctx_data(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 35));
		KeiI9b30AtBrKWg9qvp__ctor_mDCC53A94DABC14357666314A02E705700F986CBD(L_0, il2cpp_rgctx_method(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 36));
		((trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 0)))->___tegw5Vhboh = (trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7*)L_0;
		Il2CppCodeGenWriteBarrier((void**)(&((trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 0)))->___tegw5Vhboh), (void*)(trvU7C6JIHf3uvwpI1j_1_tF16B3E68900BBD83EDFB2FBAF677F339B31E58E7*)L_0);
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
// Method Definition Index: 24403
// Method Definition Index: 24404
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* trvU7C6JIHf3uvwpI1j_1_URawClepFV_mF5C5CB9BCF7410E2DD39CF0ED8CBEAD443261FA3 (trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* V_0 = NULL;
	{
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_0 = __this->___KPxwqdr7vm;
		V_0 = L_0;
		goto IL_000a;
	}

IL_000a:
	{
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_1 = V_0;
		return L_1;
	}
}
// Method Definition Index: 24405
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* trvU7C6JIHf3uvwpI1j_1_leXwHkLenb_m29798FDABC66B67002141FAF32F927D088C3C68B (trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* V_0 = NULL;
	{
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_0 = __this->___sCDwuS50OT;
		V_0 = L_0;
		goto IL_000a;
	}

IL_000a:
	{
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_1 = V_0;
		return L_1;
	}
}
// Method Definition Index: 24406
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t trvU7C6JIHf3uvwpI1j_1_ql8wwF9icZ_m864863E02EEF135AF55AFFB1BCAA73B9506FA26C (trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	int32_t V_0 = 0;
	{
		int32_t L_0 = __this->___N7WwxqvvMm;
		V_0 = L_0;
		goto IL_000a;
	}

IL_000a:
	{
		int32_t L_1 = V_0;
		return L_1;
	}
}
// Method Definition Index: 24407
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t trvU7C6JIHf3uvwpI1j_1_vOgwpBUq7M_m1EF57C37BB10079B3582AEF2EC4CD3AA6DE59798 (trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	bool V_0 = false;
	int32_t V_1 = 0;
	{
		bool L_0;
		L_0 = VirtualFuncInvoker0< bool >::Invoke(4, __this);
		V_0 = L_0;
		bool L_1 = V_0;
		if (!L_1)
		{
			goto IL_0010;
		}
	}
	{
		V_1 = 0;
		goto IL_002a;
	}

IL_0010:
	{
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_2 = __this->___KPxwqdr7vm;
		NullCheck(L_2);
		int32_t L_3 = L_2->___BkxwyG1awu;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_4 = __this->___sCDwuS50OT;
		NullCheck(L_4);
		int32_t L_5 = L_4->___BkxwyG1awu;
		V_1 = ((int32_t)il2cpp_codegen_subtract(L_3, L_5));
		goto IL_002a;
	}

IL_002a:
	{
		int32_t L_6 = V_1;
		return L_6;
	}
}
// Method Definition Index: 24408
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t trvU7C6JIHf3uvwpI1j_1_Hutw9ST0rv_mE8C50EFCBE3D6427D4CEFA6F5D2019F1B0B79940 (trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	int32_t V_0 = 0;
	{
		int32_t L_0 = __this->___BkxwyG1awu;
		V_0 = L_0;
		goto IL_000a;
	}

IL_000a:
	{
		int32_t L_1 = V_0;
		return L_1;
	}
}
// Method Definition Index: 24409
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void trvU7C6JIHf3uvwpI1j_1__ctor_m956EBA285DB5044A04DEBC833A70749BBC7AF45D (trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* __this, const RuntimeMethod* method) 
{
	CHECKED_LOCAL(trvU7C6JIHf3uvwpI1j_1_t54D9F93CB750123C2605D36018BAEC56A50C736D_StaticInit);
	//<source_info:<no-source>:1>
	{
		XZnnwMFxNaQO9Fnc4AIv_BabFoetprCu_m4FDBEA2720A4CB4966F76A1C6D3339F142EB0ABE(NULL);
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(__this, NULL);
		CHECKED_LOCAL_INIT(trvU7C6JIHf3uvwpI1j_1_t54D9F93CB750123C2605D36018BAEC56A50C736D_StaticInit,(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)),il2cpp_codegen_runtime_class_init_inline);
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_0 = ((trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)))->___tegw5Vhboh;
		__this->___sCDwuS50OT = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___sCDwuS50OT), (void*)L_0);
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_1 = ((trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)))->___tegw5Vhboh;
		__this->___KPxwqdr7vm = L_1;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___KPxwqdr7vm), (void*)L_1);
		return;
	}
}
// Method Definition Index: 24410
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void trvU7C6JIHf3uvwpI1j_1__ctor_m10D12134B3AF01014DB029A71672308BE318308E (trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* __this, bool ___0_gLNiIL6m1PPXs6F3OvH, const RuntimeMethod* method) 
{
	CHECKED_LOCAL(trvU7C6JIHf3uvwpI1j_1_t54D9F93CB750123C2605D36018BAEC56A50C736D_StaticInit);
	//<source_info:<no-source>:1>
	{
		XZnnwMFxNaQO9Fnc4AIv_BabFoetprCu_m4FDBEA2720A4CB4966F76A1C6D3339F142EB0ABE(NULL);
		bool L_0 = ___0_gLNiIL6m1PPXs6F3OvH;
		CHECKED_LOCAL_INIT(trvU7C6JIHf3uvwpI1j_1_t54D9F93CB750123C2605D36018BAEC56A50C736D_StaticInit,(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)),il2cpp_codegen_runtime_class_init_inline);
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_1 = ((trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)))->___tegw5Vhboh;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_2 = ((trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)))->___tegw5Vhboh;
		trvU7C6JIHf3uvwpI1j_1__ctor_m3E0FBC6AC63A3DE75887C4FF847CAF3586C52006(__this, L_0, L_1, L_2, NULL);
		return;
	}
}
// Method Definition Index: 24411
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void trvU7C6JIHf3uvwpI1j_1__ctor_m3E0FBC6AC63A3DE75887C4FF847CAF3586C52006 (trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* __this, bool ___0_U3s8BN6cjuO8stNOsLb, trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* ___1_U20, trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* ___2_U20, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Math_tEB65DE7CA8B083C412C969C92981C030865486CE_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	CHECKED_LOCAL(Math_tEB65DE7CA8B083C412C969C92981C030865486CE_StaticInit);
	//<source_info:<no-source>:1>
	{
		XZnnwMFxNaQO9Fnc4AIv_BabFoetprCu_m4FDBEA2720A4CB4966F76A1C6D3339F142EB0ABE(NULL);
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(__this, NULL);
		bool L_0 = ___0_U3s8BN6cjuO8stNOsLb;
		__this->___rsowjxnIj1 = L_0;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_1 = ___1_U20;
		__this->___KPxwqdr7vm = L_1;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___KPxwqdr7vm), (void*)L_1);
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_2 = ___2_U20;
		__this->___sCDwuS50OT = L_2;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___sCDwuS50OT), (void*)L_2);
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_3 = __this->___KPxwqdr7vm;
		NullCheck(L_3);
		int32_t L_4 = L_3->___N7WwxqvvMm;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_5 = __this->___sCDwuS50OT;
		NullCheck(L_5);
		int32_t L_6 = L_5->___N7WwxqvvMm;
		__this->___N7WwxqvvMm = ((int32_t)il2cpp_codegen_add(((int32_t)il2cpp_codegen_add(1, L_4)), L_6));
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_7 = __this->___KPxwqdr7vm;
		NullCheck(L_7);
		int32_t L_8 = L_7->___BkxwyG1awu;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_9 = __this->___sCDwuS50OT;
		NullCheck(L_9);
		int32_t L_10 = L_9->___BkxwyG1awu;
		CHECKED_LOCAL_INIT(Math_tEB65DE7CA8B083C412C969C92981C030865486CE_StaticInit,(Math_tEB65DE7CA8B083C412C969C92981C030865486CE_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		int32_t L_11;
		L_11 = Math_Max_m530EBA549AFD98CFC2BD29FE86C6376E67DF11CF(L_8, L_10, NULL);
		__this->___BkxwyG1awu = ((int32_t)il2cpp_codegen_add(1, L_11));
		return;
	}
}
// Method Definition Index: 24412
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* trvU7C6JIHf3uvwpI1j_1_UVkwMkgyHX_m2CA474A110AC17F275515E3B2C1060D6B2BDFDD4 (trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* __this, const RuntimeMethod* method) 
{
	CHECKED_LOCAL(trvU7C6JIHf3uvwpI1j_1_t54D9F93CB750123C2605D36018BAEC56A50C736D_StaticInit);
	//<source_info:<no-source>:1>
	trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* V_0 = NULL;
	trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* V_1 = NULL;
	bool V_2 = false;
	trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* V_3 = NULL;
	bool V_4 = false;
	{
		bool L_0;
		L_0 = VirtualFuncInvoker0< bool >::Invoke(4, __this);
		V_2 = L_0;
		bool L_1 = V_2;
		if (!L_1)
		{
			goto IL_0013;
		}
	}
	{
		CHECKED_LOCAL_INIT(trvU7C6JIHf3uvwpI1j_1_t54D9F93CB750123C2605D36018BAEC56A50C736D_StaticInit,(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)),il2cpp_codegen_runtime_class_init_inline);
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_2 = ((trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)))->___tegw5Vhboh;
		V_3 = L_2;
		goto IL_003e;
	}

IL_0013:
	{
		V_0 = __this;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_3 = V_0;
		NullCheck(L_3);
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_4 = L_3->___KPxwqdr7vm;
		V_1 = L_4;
		goto IL_0029;
	}

IL_001e:
	{
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_5 = V_1;
		V_0 = L_5;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_6 = V_0;
		NullCheck(L_6);
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_7 = L_6->___KPxwqdr7vm;
		V_1 = L_7;
	}

IL_0029:
	{
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_8 = V_1;
		CHECKED_LOCAL_INIT(trvU7C6JIHf3uvwpI1j_1_t54D9F93CB750123C2605D36018BAEC56A50C736D_StaticInit,(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)),il2cpp_codegen_runtime_class_init_inline);
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_9 = ((trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)))->___tegw5Vhboh;
		V_4 = (bool)((((int32_t)((((RuntimeObject*)(trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E*)L_8) == ((RuntimeObject*)(trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E*)L_9))? 1 : 0)) == ((int32_t)0))? 1 : 0);
		bool L_10 = V_4;
		if (L_10)
		{
			goto IL_001e;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_11 = V_0;
		V_3 = L_11;
		goto IL_003e;
	}

IL_003e:
	{
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_12 = V_3;
		return L_12;
	}
}
// Method Definition Index: 24413
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* trvU7C6JIHf3uvwpI1j_1_DN864o3LCp_mB71F3320D799AAA29694CC5E92EBA78330270508 (trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Math_tEB65DE7CA8B083C412C969C92981C030865486CE_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	CHECKED_LOCAL(Math_tEB65DE7CA8B083C412C969C92981C030865486CE_StaticInit);
	//<source_info:<no-source>:1>
	int32_t V_0 = 0;
	bool V_1 = false;
	trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* V_2 = NULL;
	bool V_3 = false;
	bool V_4 = false;
	bool V_5 = false;
	trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* V_6 = NULL;
	trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* V_7 = NULL;
	bool V_8 = false;
	bool V_9 = false;
	bool V_10 = false;
	trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* V_11 = NULL;
	trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* V_12 = NULL;
	int32_t G_B6_0 = 0;
	int32_t G_B15_0 = 0;
	{
		int32_t L_0;
		L_0 = trvU7C6JIHf3uvwpI1j_1_vOgwpBUq7M_m1EF57C37BB10079B3582AEF2EC4CD3AA6DE59798(__this, NULL);
		V_0 = L_0;
		int32_t L_1 = V_0;
		CHECKED_LOCAL_INIT(Math_tEB65DE7CA8B083C412C969C92981C030865486CE_StaticInit,(Math_tEB65DE7CA8B083C412C969C92981C030865486CE_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		int32_t L_2;
		L_2 = il2cpp_codegen_abs(L_1);
		V_1 = (bool)((((int32_t)L_2) < ((int32_t)2))? 1 : 0);
		bool L_3 = V_1;
		if (!L_3)
		{
			goto IL_001c;
		}
	}
	{
		V_2 = __this;
		goto IL_0189;
	}

IL_001c:
	{
		int32_t L_4 = V_0;
		V_3 = (bool)((((int32_t)L_4) == ((int32_t)2))? 1 : 0);
		bool L_5 = V_3;
		if (!L_5)
		{
			goto IL_00c5;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_6 = __this->___KPxwqdr7vm;
		NullCheck(L_6);
		int32_t L_7;
		L_7 = trvU7C6JIHf3uvwpI1j_1_vOgwpBUq7M_m1EF57C37BB10079B3582AEF2EC4CD3AA6DE59798(L_6, NULL);
		if ((((int32_t)L_7) == ((int32_t)1)))
		{
			goto IL_0046;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_8 = __this->___KPxwqdr7vm;
		NullCheck(L_8);
		int32_t L_9;
		L_9 = trvU7C6JIHf3uvwpI1j_1_vOgwpBUq7M_m1EF57C37BB10079B3582AEF2EC4CD3AA6DE59798(L_8, NULL);
		G_B6_0 = ((((int32_t)L_9) == ((int32_t)0))? 1 : 0);
		goto IL_0047;
	}

IL_0046:
	{
		G_B6_0 = 1;
	}

IL_0047:
	{
		V_4 = (bool)G_B6_0;
		bool L_10 = V_4;
		if (!L_10)
		{
			goto IL_005a;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_11;
		L_11 = trvU7C6JIHf3uvwpI1j_1_rK0wRWGkTf_mC98179A0162BD50C2375ED03191AE6EF3BBF7D25(__this, NULL);
		V_2 = L_11;
		goto IL_0189;
	}

IL_005a:
	{
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_12 = __this->___KPxwqdr7vm;
		NullCheck(L_12);
		int32_t L_13;
		L_13 = trvU7C6JIHf3uvwpI1j_1_vOgwpBUq7M_m1EF57C37BB10079B3582AEF2EC4CD3AA6DE59798(L_12, NULL);
		V_5 = (bool)((((int32_t)L_13) == ((int32_t)(-1)))? 1 : 0);
		bool L_14 = V_5;
		if (!L_14)
		{
			goto IL_00a5;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_15 = __this->___KPxwqdr7vm;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_16;
		L_16 = VirtualFuncInvoker1< trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E*, trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* >::Invoke(8, __this, L_15);
		NullCheck(L_16);
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_17;
		L_17 = trvU7C6JIHf3uvwpI1j_1_jWCwnIj7hX_m6074BE8C7918B04C7BA2EAB4FF925FACAD5C5CE0(L_16, NULL);
		V_6 = L_17;
		bool L_18 = __this->___rsowjxnIj1;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_19 = V_6;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_20 = __this->___sCDwuS50OT;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_21;
		L_21 = VirtualFuncInvoker3< trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E*, bool, trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E*, trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* >::Invoke(6, __this, L_18, L_19, L_20);
		V_7 = L_21;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_22 = V_7;
		NullCheck(L_22);
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_23;
		L_23 = trvU7C6JIHf3uvwpI1j_1_rK0wRWGkTf_mC98179A0162BD50C2375ED03191AE6EF3BBF7D25(L_22, NULL);
		V_2 = L_23;
		goto IL_0189;
	}

IL_00a5:
	{
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_24 = __this->___KPxwqdr7vm;
		NullCheck(L_24);
		int32_t L_25;
		L_25 = trvU7C6JIHf3uvwpI1j_1_vOgwpBUq7M_m1EF57C37BB10079B3582AEF2EC4CD3AA6DE59798(L_24, NULL);
		int32_t L_26 = L_25;
		RuntimeObject* L_27 = Box(Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var, &L_26);
		String_t* L_28;
		L_28 = String_Format_mA8DBB4C2516B9723C5A41E6CB1E2FAF4BBE96DD8(((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral143455DCBF2BDA343E27FE3A8B95974B8EB1BFEC)), L_27, NULL);
		Exception_t* L_29 = (Exception_t*)il2cpp_codegen_object_new(Exception_t_il2cpp_TypeInfo_var);
		Exception__ctor_m9B2BD92CD68916245A75109105D9071C9D430E7F(L_29, L_28, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_29, method);
	}

IL_00c5:
	{
		int32_t L_30 = V_0;
		V_8 = (bool)((((int32_t)L_30) == ((int32_t)((int32_t)-2)))? 1 : 0);
		bool L_31 = V_8;
		if (!L_31)
		{
			goto IL_016e;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_32 = __this->___sCDwuS50OT;
		NullCheck(L_32);
		int32_t L_33;
		L_33 = trvU7C6JIHf3uvwpI1j_1_vOgwpBUq7M_m1EF57C37BB10079B3582AEF2EC4CD3AA6DE59798(L_32, NULL);
		if ((((int32_t)L_33) == ((int32_t)(-1))))
		{
			goto IL_00f2;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_34 = __this->___sCDwuS50OT;
		NullCheck(L_34);
		int32_t L_35;
		L_35 = trvU7C6JIHf3uvwpI1j_1_vOgwpBUq7M_m1EF57C37BB10079B3582AEF2EC4CD3AA6DE59798(L_34, NULL);
		G_B15_0 = ((((int32_t)L_35) == ((int32_t)0))? 1 : 0);
		goto IL_00f3;
	}

IL_00f2:
	{
		G_B15_0 = 1;
	}

IL_00f3:
	{
		V_9 = (bool)G_B15_0;
		bool L_36 = V_9;
		if (!L_36)
		{
			goto IL_0106;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_37;
		L_37 = trvU7C6JIHf3uvwpI1j_1_jWCwnIj7hX_m6074BE8C7918B04C7BA2EAB4FF925FACAD5C5CE0(__this, NULL);
		V_2 = L_37;
		goto IL_0189;
	}

IL_0106:
	{
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_38 = __this->___sCDwuS50OT;
		NullCheck(L_38);
		int32_t L_39;
		L_39 = trvU7C6JIHf3uvwpI1j_1_vOgwpBUq7M_m1EF57C37BB10079B3582AEF2EC4CD3AA6DE59798(L_38, NULL);
		V_10 = (bool)((((int32_t)L_39) == ((int32_t)1))? 1 : 0);
		bool L_40 = V_10;
		if (!L_40)
		{
			goto IL_014e;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_41 = __this->___sCDwuS50OT;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_42;
		L_42 = VirtualFuncInvoker1< trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E*, trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* >::Invoke(8, __this, L_41);
		NullCheck(L_42);
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_43;
		L_43 = trvU7C6JIHf3uvwpI1j_1_rK0wRWGkTf_mC98179A0162BD50C2375ED03191AE6EF3BBF7D25(L_42, NULL);
		V_11 = L_43;
		bool L_44 = __this->___rsowjxnIj1;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_45 = __this->___KPxwqdr7vm;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_46 = V_11;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_47;
		L_47 = VirtualFuncInvoker3< trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E*, bool, trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E*, trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* >::Invoke(6, __this, L_44, L_45, L_46);
		V_12 = L_47;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_48 = V_12;
		NullCheck(L_48);
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_49;
		L_49 = trvU7C6JIHf3uvwpI1j_1_jWCwnIj7hX_m6074BE8C7918B04C7BA2EAB4FF925FACAD5C5CE0(L_48, NULL);
		V_2 = L_49;
		goto IL_0189;
	}

IL_014e:
	{
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_50 = __this->___KPxwqdr7vm;
		NullCheck(L_50);
		int32_t L_51;
		L_51 = trvU7C6JIHf3uvwpI1j_1_vOgwpBUq7M_m1EF57C37BB10079B3582AEF2EC4CD3AA6DE59798(L_50, NULL);
		int32_t L_52 = L_51;
		RuntimeObject* L_53 = Box(Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var, &L_52);
		String_t* L_54;
		L_54 = String_Format_mA8DBB4C2516B9723C5A41E6CB1E2FAF4BBE96DD8(((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral143455DCBF2BDA343E27FE3A8B95974B8EB1BFEC)), L_53, NULL);
		Exception_t* L_55 = (Exception_t*)il2cpp_codegen_object_new(Exception_t_il2cpp_TypeInfo_var);
		Exception__ctor_m9B2BD92CD68916245A75109105D9071C9D430E7F(L_55, L_54, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_55, method);
	}

IL_016e:
	{
		int32_t L_56;
		L_56 = trvU7C6JIHf3uvwpI1j_1_vOgwpBUq7M_m1EF57C37BB10079B3582AEF2EC4CD3AA6DE59798(__this, NULL);
		int32_t L_57 = L_56;
		RuntimeObject* L_58 = Box(Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var, &L_57);
		String_t* L_59;
		L_59 = String_Format_mA8DBB4C2516B9723C5A41E6CB1E2FAF4BBE96DD8(((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralBEB143582873996A06E0091CE75E826862A8D743)), L_58, NULL);
		Exception_t* L_60 = (Exception_t*)il2cpp_codegen_object_new(Exception_t_il2cpp_TypeInfo_var);
		Exception__ctor_m9B2BD92CD68916245A75109105D9071C9D430E7F(L_60, L_59, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_60, method);
	}

IL_0189:
	{
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_61 = V_2;
		return L_61;
	}
}
// Method Definition Index: 24414
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* trvU7C6JIHf3uvwpI1j_1_awF6WF2ovu_mFE4059BB9C182E9F3D549F69FE34BE56082CAD61 (trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* __this, bool ___0_ISYHl86B4jhpY5RVKLO, Comparison_1_tF15DB3AEC82E2B8B1BF7E34C4EAB7D1031840D68* ___1_U20, const RuntimeMethod* method) 
{
	CHECKED_LOCAL(trvU7C6JIHf3uvwpI1j_1_t54D9F93CB750123C2605D36018BAEC56A50C736D_StaticInit);
	//<source_info:<no-source>:1>
	trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* V_0 = NULL;
	int32_t V_1 = 0;
	bool V_2 = false;
	bool V_3 = false;
	trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* V_4 = NULL;
	bool V_5 = false;
	{
		V_0 = __this;
		goto IL_0041;
	}

IL_0005:
	{
		Comparison_1_tF15DB3AEC82E2B8B1BF7E34C4EAB7D1031840D68* L_0 = ___1_U20;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_1 = V_0;
		NullCheck(L_1);
		bool L_2 = L_1->___rsowjxnIj1;
		bool L_3 = ___0_ISYHl86B4jhpY5RVKLO;
		NullCheck(L_0);
		int32_t L_4;
		L_4 = Comparison_1_Invoke_mA69CD5DDCCC3FC4E4FC04B222440D419998AC8A5_inline(L_0, L_2, L_3, NULL);
		V_1 = L_4;
		int32_t L_5 = V_1;
		V_2 = (bool)((((int32_t)L_5) < ((int32_t)0))? 1 : 0);
		bool L_6 = V_2;
		if (!L_6)
		{
			goto IL_0027;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_7 = V_0;
		NullCheck(L_7);
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_8 = L_7->___sCDwuS50OT;
		V_0 = L_8;
		goto IL_0040;
	}

IL_0027:
	{
		int32_t L_9 = V_1;
		V_3 = (bool)((((int32_t)L_9) > ((int32_t)0))? 1 : 0);
		bool L_10 = V_3;
		if (!L_10)
		{
			goto IL_003a;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_11 = V_0;
		NullCheck(L_11);
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_12 = L_11->___KPxwqdr7vm;
		V_0 = L_12;
		goto IL_0040;
	}

IL_003a:
	{
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_13 = V_0;
		V_4 = L_13;
		goto IL_005b;
	}

IL_0040:
	{
	}

IL_0041:
	{
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_14 = V_0;
		CHECKED_LOCAL_INIT(trvU7C6JIHf3uvwpI1j_1_t54D9F93CB750123C2605D36018BAEC56A50C736D_StaticInit,(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)),il2cpp_codegen_runtime_class_init_inline);
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_15 = ((trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)))->___tegw5Vhboh;
		V_5 = (bool)((((int32_t)((((RuntimeObject*)(trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E*)L_14) == ((RuntimeObject*)(trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E*)L_15))? 1 : 0)) == ((int32_t)0))? 1 : 0);
		bool L_16 = V_5;
		if (L_16)
		{
			goto IL_0005;
		}
	}
	{
		CHECKED_LOCAL_INIT(trvU7C6JIHf3uvwpI1j_1_t54D9F93CB750123C2605D36018BAEC56A50C736D_StaticInit,(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)),il2cpp_codegen_runtime_class_init_inline);
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_17 = ((trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)))->___tegw5Vhboh;
		V_4 = L_17;
		goto IL_005b;
	}

IL_005b:
	{
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_18 = V_4;
		return L_18;
	}
}
// Method Definition Index: 24415
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* trvU7C6JIHf3uvwpI1j_1_oZO6VycvgE_m8956E08ECCA68970CF396FF2AD6DFD8DBF959DC7 (trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* __this, int32_t ___0_U20, bool ___1_fAyQM76TR9wjdhwt88l, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* V_0 = NULL;
	trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* V_1 = NULL;
	trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* V_2 = NULL;
	bool V_3 = false;
	trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* V_4 = NULL;
	bool V_5 = false;
	{
		bool L_0;
		L_0 = VirtualFuncInvoker0< bool >::Invoke(4, __this);
		V_3 = L_0;
		bool L_1 = V_3;
		if (!L_1)
		{
			goto IL_0015;
		}
	}
	{
		bool L_2 = ___1_fAyQM76TR9wjdhwt88l;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_3 = (trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E*)il2cpp_codegen_object_new(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0));
		trvU7C6JIHf3uvwpI1j_1__ctor_m10D12134B3AF01014DB029A71672308BE318308E(L_3, L_2, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 12));
		V_4 = L_3;
		goto IL_008f;
	}

IL_0015:
	{
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_4 = __this->___KPxwqdr7vm;
		V_0 = L_4;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_5 = __this->___sCDwuS50OT;
		V_1 = L_5;
		int32_t L_6 = ___0_U20;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_7 = __this->___KPxwqdr7vm;
		NullCheck(L_7);
		int32_t L_8 = L_7->___N7WwxqvvMm;
		V_5 = (bool)((((int32_t)((((int32_t)L_6) > ((int32_t)L_8))? 1 : 0)) == ((int32_t)0))? 1 : 0);
		bool L_9 = V_5;
		if (!L_9)
		{
			goto IL_0052;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_10 = __this->___KPxwqdr7vm;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_11;
		L_11 = VirtualFuncInvoker1< trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E*, trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* >::Invoke(8, __this, L_10);
		int32_t L_12 = ___0_U20;
		bool L_13 = ___1_fAyQM76TR9wjdhwt88l;
		NullCheck(L_11);
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_14;
		L_14 = trvU7C6JIHf3uvwpI1j_1_oZO6VycvgE_m8956E08ECCA68970CF396FF2AD6DFD8DBF959DC7(L_11, L_12, L_13, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 13));
		V_0 = L_14;
		goto IL_0076;
	}

IL_0052:
	{
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_15 = __this->___sCDwuS50OT;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_16;
		L_16 = VirtualFuncInvoker1< trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E*, trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* >::Invoke(8, __this, L_15);
		int32_t L_17 = ___0_U20;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_18 = __this->___KPxwqdr7vm;
		NullCheck(L_18);
		int32_t L_19 = L_18->___N7WwxqvvMm;
		bool L_20 = ___1_fAyQM76TR9wjdhwt88l;
		NullCheck(L_16);
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_21;
		L_21 = trvU7C6JIHf3uvwpI1j_1_oZO6VycvgE_m8956E08ECCA68970CF396FF2AD6DFD8DBF959DC7(L_16, ((int32_t)il2cpp_codegen_subtract(((int32_t)il2cpp_codegen_subtract(L_17, L_19)), 1)), L_20, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 13));
		V_1 = L_21;
	}

IL_0076:
	{
		bool L_22 = __this->___rsowjxnIj1;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_23 = V_0;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_24 = V_1;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_25;
		L_25 = VirtualFuncInvoker3< trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E*, bool, trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E*, trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* >::Invoke(6, __this, L_22, L_23, L_24);
		V_2 = L_25;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_26 = V_2;
		NullCheck(L_26);
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_27;
		L_27 = trvU7C6JIHf3uvwpI1j_1_DN864o3LCp_mB71F3320D799AAA29694CC5E92EBA78330270508(L_26, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 14));
		V_4 = L_27;
		goto IL_008f;
	}

IL_008f:
	{
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_28 = V_4;
		return L_28;
	}
}
// Method Definition Index: 24416
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* trvU7C6JIHf3uvwpI1j_1_Flv6LZuAIN_m9991A22450DE2DBF7DEF01194BAE5A543C9B9E8D (trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* __this, bool ___0_kDu7H56YynNf4s5OkTB, Comparison_1_tF15DB3AEC82E2B8B1BF7E34C4EAB7D1031840D68* ___1_U20, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* V_0 = NULL;
	trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* V_1 = NULL;
	int32_t V_2 = 0;
	bool V_3 = false;
	trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* V_4 = NULL;
	bool V_5 = false;
	trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* V_6 = NULL;
	bool V_7 = false;
	bool V_8 = false;
	{
		bool L_0;
		L_0 = VirtualFuncInvoker0< bool >::Invoke(4, __this);
		V_5 = L_0;
		bool L_1 = V_5;
		if (!L_1)
		{
			goto IL_001a;
		}
	}
	{
		bool L_2 = ___0_kDu7H56YynNf4s5OkTB;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_3 = (trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E*)il2cpp_codegen_object_new(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0));
		trvU7C6JIHf3uvwpI1j_1__ctor_m10D12134B3AF01014DB029A71672308BE318308E(L_3, L_2, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 12));
		V_6 = L_3;
		goto IL_009b;
	}

IL_001a:
	{
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_4 = __this->___KPxwqdr7vm;
		V_0 = L_4;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_5 = __this->___sCDwuS50OT;
		V_1 = L_5;
		Comparison_1_tF15DB3AEC82E2B8B1BF7E34C4EAB7D1031840D68* L_6 = ___1_U20;
		bool L_7 = __this->___rsowjxnIj1;
		bool L_8 = ___0_kDu7H56YynNf4s5OkTB;
		NullCheck(L_6);
		int32_t L_9;
		L_9 = Comparison_1_Invoke_mA69CD5DDCCC3FC4E4FC04B222440D419998AC8A5_inline(L_6, L_7, L_8, NULL);
		V_2 = L_9;
		bool L_10 = __this->___rsowjxnIj1;
		V_3 = L_10;
		int32_t L_11 = V_2;
		V_7 = (bool)((((int32_t)L_11) < ((int32_t)0))? 1 : 0);
		bool L_12 = V_7;
		if (!L_12)
		{
			goto IL_005f;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_13 = __this->___sCDwuS50OT;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_14;
		L_14 = VirtualFuncInvoker1< trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E*, trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* >::Invoke(8, __this, L_13);
		bool L_15 = ___0_kDu7H56YynNf4s5OkTB;
		Comparison_1_tF15DB3AEC82E2B8B1BF7E34C4EAB7D1031840D68* L_16 = ___1_U20;
		NullCheck(L_14);
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_17;
		L_17 = trvU7C6JIHf3uvwpI1j_1_Flv6LZuAIN_m9991A22450DE2DBF7DEF01194BAE5A543C9B9E8D(L_14, L_15, L_16, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 15));
		V_1 = L_17;
		goto IL_0085;
	}

IL_005f:
	{
		int32_t L_18 = V_2;
		V_8 = (bool)((((int32_t)L_18) > ((int32_t)0))? 1 : 0);
		bool L_19 = V_8;
		if (!L_19)
		{
			goto IL_0081;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_20 = __this->___KPxwqdr7vm;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_21;
		L_21 = VirtualFuncInvoker1< trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E*, trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* >::Invoke(8, __this, L_20);
		bool L_22 = ___0_kDu7H56YynNf4s5OkTB;
		Comparison_1_tF15DB3AEC82E2B8B1BF7E34C4EAB7D1031840D68* L_23 = ___1_U20;
		NullCheck(L_21);
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_24;
		L_24 = trvU7C6JIHf3uvwpI1j_1_Flv6LZuAIN_m9991A22450DE2DBF7DEF01194BAE5A543C9B9E8D(L_21, L_22, L_23, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 15));
		V_0 = L_24;
		goto IL_0085;
	}

IL_0081:
	{
		bool L_25 = ___0_kDu7H56YynNf4s5OkTB;
		V_3 = L_25;
	}

IL_0085:
	{
		bool L_26 = V_3;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_27 = V_0;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_28 = V_1;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_29;
		L_29 = VirtualFuncInvoker3< trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E*, bool, trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E*, trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* >::Invoke(6, __this, L_26, L_27, L_28);
		V_4 = L_29;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_30 = V_4;
		NullCheck(L_30);
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_31;
		L_31 = trvU7C6JIHf3uvwpI1j_1_DN864o3LCp_mB71F3320D799AAA29694CC5E92EBA78330270508(L_30, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 14));
		V_6 = L_31;
		goto IL_009b;
	}

IL_009b:
	{
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_32 = V_6;
		return L_32;
	}
}
// Method Definition Index: 24417
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* trvU7C6JIHf3uvwpI1j_1_ucl6fTcerl_m38314B25F1B2CF24B600004E802D81EAC8EFB2D6 (trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* __this, int32_t ___0_U20, bool ___1_diZpAV6ak0aN7BycRmP, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* V_0 = NULL;
	trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* V_1 = NULL;
	bool V_2 = false;
	bool V_3 = false;
	trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* V_4 = NULL;
	{
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_0 = __this->___KPxwqdr7vm;
		V_0 = L_0;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_1 = __this->___sCDwuS50OT;
		V_1 = L_1;
		int32_t L_2 = ___0_U20;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_3 = __this->___KPxwqdr7vm;
		NullCheck(L_3);
		int32_t L_4 = L_3->___N7WwxqvvMm;
		V_2 = (bool)((((int32_t)L_2) < ((int32_t)L_4))? 1 : 0);
		bool L_5 = V_2;
		if (!L_5)
		{
			goto IL_0039;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_6 = __this->___KPxwqdr7vm;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_7;
		L_7 = VirtualFuncInvoker1< trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E*, trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* >::Invoke(8, __this, L_6);
		int32_t L_8 = ___0_U20;
		bool L_9 = ___1_diZpAV6ak0aN7BycRmP;
		NullCheck(L_7);
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_10;
		L_10 = trvU7C6JIHf3uvwpI1j_1_ucl6fTcerl_m38314B25F1B2CF24B600004E802D81EAC8EFB2D6(L_7, L_8, L_9, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 16));
		V_0 = L_10;
		goto IL_007f;
	}

IL_0039:
	{
		int32_t L_11 = ___0_U20;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_12 = __this->___KPxwqdr7vm;
		NullCheck(L_12);
		int32_t L_13 = L_12->___N7WwxqvvMm;
		V_3 = (bool)((((int32_t)L_11) > ((int32_t)L_13))? 1 : 0);
		bool L_14 = V_3;
		if (!L_14)
		{
			goto IL_0071;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_15 = __this->___sCDwuS50OT;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_16;
		L_16 = VirtualFuncInvoker1< trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E*, trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* >::Invoke(8, __this, L_15);
		int32_t L_17 = ___0_U20;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_18 = __this->___KPxwqdr7vm;
		NullCheck(L_18);
		int32_t L_19 = L_18->___N7WwxqvvMm;
		bool L_20 = ___1_diZpAV6ak0aN7BycRmP;
		NullCheck(L_16);
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_21;
		L_21 = trvU7C6JIHf3uvwpI1j_1_ucl6fTcerl_m38314B25F1B2CF24B600004E802D81EAC8EFB2D6(L_16, ((int32_t)il2cpp_codegen_subtract(((int32_t)il2cpp_codegen_subtract(L_17, L_19)), 1)), L_20, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 16));
		V_1 = L_21;
		goto IL_007f;
	}

IL_0071:
	{
		bool L_22 = ___1_diZpAV6ak0aN7BycRmP;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_23 = V_0;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_24 = V_1;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_25;
		L_25 = VirtualFuncInvoker3< trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E*, bool, trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E*, trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* >::Invoke(6, __this, L_22, L_23, L_24);
		V_4 = L_25;
		goto IL_0091;
	}

IL_007f:
	{
		bool L_26 = __this->___rsowjxnIj1;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_27 = V_0;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_28 = V_1;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_29;
		L_29 = VirtualFuncInvoker3< trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E*, bool, trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E*, trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* >::Invoke(6, __this, L_26, L_27, L_28);
		V_4 = L_29;
		goto IL_0091;
	}

IL_0091:
	{
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_30 = V_4;
		return L_30;
	}
}
// Method Definition Index: 24418
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* trvU7C6JIHf3uvwpI1j_1_P4C60TwQru_mEF9DD65B92C9518FF263A595FBCE074FE6F9E708 (trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* __this, int32_t ___0_U20, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	bool V_0 = false;
	trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* V_1 = NULL;
	bool V_2 = false;
	{
		int32_t L_0 = ___0_U20;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_1 = __this->___KPxwqdr7vm;
		NullCheck(L_1);
		int32_t L_2 = L_1->___N7WwxqvvMm;
		V_0 = (bool)((((int32_t)L_0) < ((int32_t)L_2))? 1 : 0);
		bool L_3 = V_0;
		if (!L_3)
		{
			goto IL_0022;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_4 = __this->___KPxwqdr7vm;
		int32_t L_5 = ___0_U20;
		NullCheck(L_4);
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_6;
		L_6 = trvU7C6JIHf3uvwpI1j_1_P4C60TwQru_mEF9DD65B92C9518FF263A595FBCE074FE6F9E708(L_4, L_5, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 17));
		V_1 = L_6;
		goto IL_0055;
	}

IL_0022:
	{
		int32_t L_7 = ___0_U20;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_8 = __this->___KPxwqdr7vm;
		NullCheck(L_8);
		int32_t L_9 = L_8->___N7WwxqvvMm;
		V_2 = (bool)((((int32_t)L_7) > ((int32_t)L_9))? 1 : 0);
		bool L_10 = V_2;
		if (!L_10)
		{
			goto IL_0051;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_11 = __this->___sCDwuS50OT;
		int32_t L_12 = ___0_U20;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_13 = __this->___KPxwqdr7vm;
		NullCheck(L_13);
		int32_t L_14 = L_13->___N7WwxqvvMm;
		NullCheck(L_11);
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_15;
		L_15 = trvU7C6JIHf3uvwpI1j_1_P4C60TwQru_mEF9DD65B92C9518FF263A595FBCE074FE6F9E708(L_11, ((int32_t)il2cpp_codegen_subtract(((int32_t)il2cpp_codegen_subtract(L_12, L_14)), 1)), il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 17));
		V_1 = L_15;
		goto IL_0055;
	}

IL_0051:
	{
		V_1 = __this;
		goto IL_0055;
	}

IL_0055:
	{
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_16 = V_1;
		return L_16;
	}
}
// Method Definition Index: 24419
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* trvU7C6JIHf3uvwpI1j_1_cuC63uTKtH_mFE3ED39D06AA7BEBDC725753BB89861CF5854AE6 (trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* __this, int32_t ___0_U20, bool* ___1_U20, const RuntimeMethod* method) 
{
	CHECKED_LOCAL(trvU7C6JIHf3uvwpI1j_1_t54D9F93CB750123C2605D36018BAEC56A50C736D_StaticInit);
	//<source_info:<no-source>:1>
	bool V_0 = false;
	trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* V_1 = NULL;
	bool V_2 = false;
	trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* V_3 = NULL;
	trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* V_4 = NULL;
	bool V_5 = false;
	bool V_6 = false;
	trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* V_7 = NULL;
	trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* V_8 = NULL;
	bool V_9 = false;
	{
		bool L_0;
		L_0 = VirtualFuncInvoker0< bool >::Invoke(4, __this);
		V_0 = L_0;
		bool L_1 = V_0;
		if (!L_1)
		{
			goto IL_001a;
		}
	}
	{
		bool* L_2 = ___1_U20;
		il2cpp_codegen_stind<int8_t>((int8_t*)L_2, (int8_t)0);
		CHECKED_LOCAL_INIT(trvU7C6JIHf3uvwpI1j_1_t54D9F93CB750123C2605D36018BAEC56A50C736D_StaticInit,(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)),il2cpp_codegen_runtime_class_init_inline);
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_3 = ((trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)))->___tegw5Vhboh;
		V_1 = L_3;
		goto IL_00e7;
	}

IL_001a:
	{
		int32_t L_4 = ___0_U20;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_5 = __this->___KPxwqdr7vm;
		NullCheck(L_5);
		int32_t L_6 = L_5->___N7WwxqvvMm;
		V_2 = (bool)((((int32_t)L_4) < ((int32_t)L_6))? 1 : 0);
		bool L_7 = V_2;
		if (!L_7)
		{
			goto IL_0073;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_8 = __this->___KPxwqdr7vm;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_9;
		L_9 = VirtualFuncInvoker1< trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E*, trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* >::Invoke(8, __this, L_8);
		int32_t L_10 = ___0_U20;
		bool* L_11 = ___1_U20;
		NullCheck(L_9);
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_12;
		L_12 = trvU7C6JIHf3uvwpI1j_1_cuC63uTKtH_mFE3ED39D06AA7BEBDC725753BB89861CF5854AE6(L_9, L_10, L_11, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 18));
		V_3 = L_12;
		bool* L_13 = ___1_U20;
		int32_t L_14 = il2cpp_codegen_ldind<int32_t, uint8_t>(((uint8_t*)L_13));
		V_5 = (bool)((((int32_t)L_14) == ((int32_t)0))? 1 : 0);
		bool L_15 = V_5;
		if (!L_15)
		{
			goto IL_0054;
		}
	}
	{
		V_1 = __this;
		goto IL_00e7;
	}

IL_0054:
	{
		bool L_16 = __this->___rsowjxnIj1;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_17 = V_3;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_18 = __this->___sCDwuS50OT;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_19;
		L_19 = VirtualFuncInvoker3< trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E*, bool, trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E*, trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* >::Invoke(6, __this, L_16, L_17, L_18);
		V_4 = L_19;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_20 = V_4;
		NullCheck(L_20);
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_21;
		L_21 = trvU7C6JIHf3uvwpI1j_1_DN864o3LCp_mB71F3320D799AAA29694CC5E92EBA78330270508(L_20, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 14));
		V_1 = L_21;
		goto IL_00e7;
	}

IL_0073:
	{
		int32_t L_22 = ___0_U20;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_23 = __this->___KPxwqdr7vm;
		NullCheck(L_23);
		int32_t L_24 = L_23->___N7WwxqvvMm;
		V_6 = (bool)((((int32_t)L_22) > ((int32_t)L_24))? 1 : 0);
		bool L_25 = V_6;
		if (!L_25)
		{
			goto IL_00db;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_26 = __this->___sCDwuS50OT;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_27;
		L_27 = VirtualFuncInvoker1< trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E*, trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* >::Invoke(8, __this, L_26);
		int32_t L_28 = ___0_U20;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_29 = __this->___KPxwqdr7vm;
		NullCheck(L_29);
		int32_t L_30 = L_29->___N7WwxqvvMm;
		bool* L_31 = ___1_U20;
		NullCheck(L_27);
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_32;
		L_32 = trvU7C6JIHf3uvwpI1j_1_cuC63uTKtH_mFE3ED39D06AA7BEBDC725753BB89861CF5854AE6(L_27, ((int32_t)il2cpp_codegen_subtract(((int32_t)il2cpp_codegen_subtract(L_28, L_30)), 1)), L_31, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 18));
		V_7 = L_32;
		bool* L_33 = ___1_U20;
		int32_t L_34 = il2cpp_codegen_ldind<int32_t, uint8_t>(((uint8_t*)L_33));
		V_9 = (bool)((((int32_t)L_34) == ((int32_t)0))? 1 : 0);
		bool L_35 = V_9;
		if (!L_35)
		{
			goto IL_00bb;
		}
	}
	{
		V_1 = __this;
		goto IL_00e7;
	}

IL_00bb:
	{
		bool L_36 = __this->___rsowjxnIj1;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_37 = __this->___KPxwqdr7vm;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_38 = V_7;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_39;
		L_39 = VirtualFuncInvoker3< trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E*, bool, trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E*, trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* >::Invoke(6, __this, L_36, L_37, L_38);
		V_8 = L_39;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_40 = V_8;
		NullCheck(L_40);
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_41;
		L_41 = trvU7C6JIHf3uvwpI1j_1_DN864o3LCp_mB71F3320D799AAA29694CC5E92EBA78330270508(L_40, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 14));
		V_1 = L_41;
		goto IL_00e7;
	}

IL_00db:
	{
		bool* L_42 = ___1_U20;
		il2cpp_codegen_stind<int8_t>((int8_t*)L_42, (int8_t)1);
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_43;
		L_43 = trvU7C6JIHf3uvwpI1j_1_M2DwFpjVes_m10D71B3239AC921E30AEDC5C4638C19AB52C97AF(__this, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 19));
		V_1 = L_43;
		goto IL_00e7;
	}

IL_00e7:
	{
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_44 = V_1;
		return L_44;
	}
}
// Method Definition Index: 24420
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* trvU7C6JIHf3uvwpI1j_1_XGM6UvBbym_m1634DF820C58EDA5074BF456E0F9980B5ABCD275 (trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* __this, bool ___0_p7xN736XWuiJFLbGVSq, Comparison_1_tF15DB3AEC82E2B8B1BF7E34C4EAB7D1031840D68* ___1_U20, bool* ___2_U20, const RuntimeMethod* method) 
{
	CHECKED_LOCAL(trvU7C6JIHf3uvwpI1j_1_t54D9F93CB750123C2605D36018BAEC56A50C736D_StaticInit);
	//<source_info:<no-source>:1>
	int32_t V_0 = 0;
	bool V_1 = false;
	trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* V_2 = NULL;
	bool V_3 = false;
	trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* V_4 = NULL;
	trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* V_5 = NULL;
	bool V_6 = false;
	bool V_7 = false;
	trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* V_8 = NULL;
	trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* V_9 = NULL;
	bool V_10 = false;
	{
		bool L_0;
		L_0 = VirtualFuncInvoker0< bool >::Invoke(4, __this);
		V_1 = L_0;
		bool L_1 = V_1;
		if (!L_1)
		{
			goto IL_001a;
		}
	}
	{
		bool* L_2 = ___2_U20;
		il2cpp_codegen_stind<int8_t>((int8_t*)L_2, (int8_t)0);
		CHECKED_LOCAL_INIT(trvU7C6JIHf3uvwpI1j_1_t54D9F93CB750123C2605D36018BAEC56A50C736D_StaticInit,(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)),il2cpp_codegen_runtime_class_init_inline);
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_3 = ((trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)))->___tegw5Vhboh;
		V_2 = L_3;
		goto IL_00d4;
	}

IL_001a:
	{
		Comparison_1_tF15DB3AEC82E2B8B1BF7E34C4EAB7D1031840D68* L_4 = ___1_U20;
		bool L_5 = __this->___rsowjxnIj1;
		bool L_6 = ___0_p7xN736XWuiJFLbGVSq;
		NullCheck(L_4);
		int32_t L_7;
		L_7 = Comparison_1_Invoke_mA69CD5DDCCC3FC4E4FC04B222440D419998AC8A5_inline(L_4, L_5, L_6, NULL);
		V_0 = L_7;
		int32_t L_8 = V_0;
		V_3 = (bool)((((int32_t)L_8) < ((int32_t)0))? 1 : 0);
		bool L_9 = V_3;
		if (!L_9)
		{
			goto IL_0077;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_10 = __this->___sCDwuS50OT;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_11;
		L_11 = VirtualFuncInvoker1< trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E*, trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* >::Invoke(8, __this, L_10);
		bool L_12 = ___0_p7xN736XWuiJFLbGVSq;
		Comparison_1_tF15DB3AEC82E2B8B1BF7E34C4EAB7D1031840D68* L_13 = ___1_U20;
		bool* L_14 = ___2_U20;
		NullCheck(L_11);
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_15;
		L_15 = trvU7C6JIHf3uvwpI1j_1_XGM6UvBbym_m1634DF820C58EDA5074BF456E0F9980B5ABCD275(L_11, L_12, L_13, L_14, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 20));
		V_4 = L_15;
		bool* L_16 = ___2_U20;
		int32_t L_17 = il2cpp_codegen_ldind<int32_t, uint8_t>(((uint8_t*)L_16));
		V_6 = (bool)((((int32_t)L_17) == ((int32_t)0))? 1 : 0);
		bool L_18 = V_6;
		if (!L_18)
		{
			goto IL_0057;
		}
	}
	{
		V_2 = __this;
		goto IL_00d4;
	}

IL_0057:
	{
		bool L_19 = __this->___rsowjxnIj1;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_20 = __this->___KPxwqdr7vm;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_21 = V_4;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_22;
		L_22 = VirtualFuncInvoker3< trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E*, bool, trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E*, trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* >::Invoke(6, __this, L_19, L_20, L_21);
		V_5 = L_22;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_23 = V_5;
		NullCheck(L_23);
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_24;
		L_24 = trvU7C6JIHf3uvwpI1j_1_DN864o3LCp_mB71F3320D799AAA29694CC5E92EBA78330270508(L_23, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 14));
		V_2 = L_24;
		goto IL_00d4;
	}

IL_0077:
	{
		int32_t L_25 = V_0;
		V_7 = (bool)((((int32_t)L_25) > ((int32_t)0))? 1 : 0);
		bool L_26 = V_7;
		if (!L_26)
		{
			goto IL_00c8;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_27 = __this->___KPxwqdr7vm;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_28;
		L_28 = VirtualFuncInvoker1< trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E*, trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* >::Invoke(8, __this, L_27);
		bool L_29 = ___0_p7xN736XWuiJFLbGVSq;
		Comparison_1_tF15DB3AEC82E2B8B1BF7E34C4EAB7D1031840D68* L_30 = ___1_U20;
		bool* L_31 = ___2_U20;
		NullCheck(L_28);
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_32;
		L_32 = trvU7C6JIHf3uvwpI1j_1_XGM6UvBbym_m1634DF820C58EDA5074BF456E0F9980B5ABCD275(L_28, L_29, L_30, L_31, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 20));
		V_8 = L_32;
		bool* L_33 = ___2_U20;
		int32_t L_34 = il2cpp_codegen_ldind<int32_t, uint8_t>(((uint8_t*)L_33));
		V_10 = (bool)((((int32_t)L_34) == ((int32_t)0))? 1 : 0);
		bool L_35 = V_10;
		if (!L_35)
		{
			goto IL_00a8;
		}
	}
	{
		V_2 = __this;
		goto IL_00d4;
	}

IL_00a8:
	{
		bool L_36 = __this->___rsowjxnIj1;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_37 = V_8;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_38 = __this->___sCDwuS50OT;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_39;
		L_39 = VirtualFuncInvoker3< trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E*, bool, trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E*, trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* >::Invoke(6, __this, L_36, L_37, L_38);
		V_9 = L_39;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_40 = V_9;
		NullCheck(L_40);
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_41;
		L_41 = trvU7C6JIHf3uvwpI1j_1_DN864o3LCp_mB71F3320D799AAA29694CC5E92EBA78330270508(L_40, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 14));
		V_2 = L_41;
		goto IL_00d4;
	}

IL_00c8:
	{
		bool* L_42 = ___2_U20;
		il2cpp_codegen_stind<int8_t>((int8_t*)L_42, (int8_t)1);
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_43;
		L_43 = trvU7C6JIHf3uvwpI1j_1_M2DwFpjVes_m10D71B3239AC921E30AEDC5C4638C19AB52C97AF(__this, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 19));
		V_2 = L_43;
		goto IL_00d4;
	}

IL_00d4:
	{
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_44 = V_2;
		return L_44;
	}
}
// Method Definition Index: 24421
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* trvU7C6JIHf3uvwpI1j_1_Qr46z0dUJ1_mE5FF77F0E54322000FCC056B713DB2B7E8FFDACA (trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* __this, trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E** ___0_U20, const RuntimeMethod* method) 
{
	CHECKED_LOCAL(trvU7C6JIHf3uvwpI1j_1_t54D9F93CB750123C2605D36018BAEC56A50C736D_StaticInit);
	//<source_info:<no-source>:1>
	bool V_0 = false;
	trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* V_1 = NULL;
	bool V_2 = false;
	trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* V_3 = NULL;
	trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* V_4 = NULL;
	{
		bool L_0;
		L_0 = VirtualFuncInvoker0< bool >::Invoke(4, __this);
		V_0 = L_0;
		bool L_1 = V_0;
		if (!L_1)
		{
			goto IL_001b;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E** L_2 = ___0_U20;
		CHECKED_LOCAL_INIT(trvU7C6JIHf3uvwpI1j_1_t54D9F93CB750123C2605D36018BAEC56A50C736D_StaticInit,(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)),il2cpp_codegen_runtime_class_init_inline);
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_3 = ((trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)))->___tegw5Vhboh;
		il2cpp_codegen_stind<RuntimeObject*>((RuntimeObject**)L_2, (RuntimeObject*)L_3);
		Il2CppCodeGenWriteBarrier((void**)(RuntimeObject**)L_2, (void*)(RuntimeObject*)L_3);
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_4 = ((trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)))->___tegw5Vhboh;
		V_1 = L_4;
		goto IL_006a;
	}

IL_001b:
	{
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_5 = __this->___sCDwuS50OT;
		NullCheck(L_5);
		bool L_6;
		L_6 = VirtualFuncInvoker0< bool >::Invoke(4, L_5);
		V_2 = L_6;
		bool L_7 = V_2;
		if (!L_7)
		{
			goto IL_0037;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E** L_8 = ___0_U20;
		il2cpp_codegen_stind<RuntimeObject*>((RuntimeObject**)L_8, (RuntimeObject*)__this);
		Il2CppCodeGenWriteBarrier((void**)(RuntimeObject**)L_8, (void*)(RuntimeObject*)__this);
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_9 = __this->___KPxwqdr7vm;
		V_1 = L_9;
		goto IL_006a;
	}

IL_0037:
	{
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_10 = __this->___sCDwuS50OT;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_11;
		L_11 = VirtualFuncInvoker1< trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E*, trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* >::Invoke(8, __this, L_10);
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E** L_12 = ___0_U20;
		NullCheck(L_11);
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_13;
		L_13 = trvU7C6JIHf3uvwpI1j_1_Qr46z0dUJ1_mE5FF77F0E54322000FCC056B713DB2B7E8FFDACA(L_11, L_12, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 21));
		V_3 = L_13;
		bool L_14 = __this->___rsowjxnIj1;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_15 = __this->___KPxwqdr7vm;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_16 = V_3;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_17;
		L_17 = VirtualFuncInvoker3< trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E*, bool, trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E*, trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* >::Invoke(6, __this, L_14, L_15, L_16);
		V_4 = L_17;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_18 = V_4;
		NullCheck(L_18);
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_19;
		L_19 = trvU7C6JIHf3uvwpI1j_1_DN864o3LCp_mB71F3320D799AAA29694CC5E92EBA78330270508(L_18, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 14));
		V_1 = L_19;
		goto IL_006a;
	}

IL_006a:
	{
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_20 = V_1;
		return L_20;
	}
}
// Method Definition Index: 24422
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* trvU7C6JIHf3uvwpI1j_1_mkxwDZZnFf_mD28CB794FC8E618E80D9BD7ACCE853D42E9B81A3 (trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* __this, trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E** ___0_U20, const RuntimeMethod* method) 
{
	CHECKED_LOCAL(trvU7C6JIHf3uvwpI1j_1_t54D9F93CB750123C2605D36018BAEC56A50C736D_StaticInit);
	//<source_info:<no-source>:1>
	trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* V_0 = NULL;
	trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* V_1 = NULL;
	bool V_2 = false;
	trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* V_3 = NULL;
	bool V_4 = false;
	{
		bool L_0;
		L_0 = VirtualFuncInvoker0< bool >::Invoke(4, __this);
		V_2 = L_0;
		bool L_1 = V_2;
		if (!L_1)
		{
			goto IL_001b;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E** L_2 = ___0_U20;
		CHECKED_LOCAL_INIT(trvU7C6JIHf3uvwpI1j_1_t54D9F93CB750123C2605D36018BAEC56A50C736D_StaticInit,(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)),il2cpp_codegen_runtime_class_init_inline);
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_3 = ((trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)))->___tegw5Vhboh;
		il2cpp_codegen_stind<RuntimeObject*>((RuntimeObject**)L_2, (RuntimeObject*)L_3);
		Il2CppCodeGenWriteBarrier((void**)(RuntimeObject**)L_2, (void*)(RuntimeObject*)L_3);
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_4 = ((trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)))->___tegw5Vhboh;
		V_3 = L_4;
		goto IL_0069;
	}

IL_001b:
	{
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_5 = __this->___KPxwqdr7vm;
		NullCheck(L_5);
		bool L_6;
		L_6 = VirtualFuncInvoker0< bool >::Invoke(4, L_5);
		V_4 = L_6;
		bool L_7 = V_4;
		if (!L_7)
		{
			goto IL_0039;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E** L_8 = ___0_U20;
		il2cpp_codegen_stind<RuntimeObject*>((RuntimeObject**)L_8, (RuntimeObject*)__this);
		Il2CppCodeGenWriteBarrier((void**)(RuntimeObject**)L_8, (void*)(RuntimeObject*)__this);
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_9 = __this->___sCDwuS50OT;
		V_3 = L_9;
		goto IL_0069;
	}

IL_0039:
	{
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_10 = __this->___KPxwqdr7vm;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_11;
		L_11 = VirtualFuncInvoker1< trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E*, trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* >::Invoke(8, __this, L_10);
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E** L_12 = ___0_U20;
		NullCheck(L_11);
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_13;
		L_13 = trvU7C6JIHf3uvwpI1j_1_mkxwDZZnFf_mD28CB794FC8E618E80D9BD7ACCE853D42E9B81A3(L_11, L_12, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 22));
		V_0 = L_13;
		bool L_14 = __this->___rsowjxnIj1;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_15 = V_0;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_16 = __this->___sCDwuS50OT;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_17;
		L_17 = VirtualFuncInvoker3< trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E*, bool, trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E*, trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* >::Invoke(6, __this, L_14, L_15, L_16);
		V_1 = L_17;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_18 = V_1;
		NullCheck(L_18);
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_19;
		L_19 = trvU7C6JIHf3uvwpI1j_1_DN864o3LCp_mB71F3320D799AAA29694CC5E92EBA78330270508(L_18, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 14));
		V_3 = L_19;
		goto IL_0069;
	}

IL_0069:
	{
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_20 = V_3;
		return L_20;
	}
}
// Method Definition Index: 24423
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* trvU7C6JIHf3uvwpI1j_1_M2DwFpjVes_m10D71B3239AC921E30AEDC5C4638C19AB52C97AF (trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	bool V_0 = false;
	trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* V_1 = NULL;
	bool V_2 = false;
	bool V_3 = false;
	bool V_4 = false;
	trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* V_5 = NULL;
	trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* V_6 = NULL;
	trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* V_7 = NULL;
	trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* V_8 = NULL;
	trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* V_9 = NULL;
	trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* V_10 = NULL;
	{
		bool L_0;
		L_0 = VirtualFuncInvoker0< bool >::Invoke(4, __this);
		V_0 = L_0;
		bool L_1 = V_0;
		if (!L_1)
		{
			goto IL_0013;
		}
	}
	{
		V_1 = __this;
		goto IL_00d7;
	}

IL_0013:
	{
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_2 = __this->___KPxwqdr7vm;
		NullCheck(L_2);
		bool L_3;
		L_3 = VirtualFuncInvoker0< bool >::Invoke(4, L_2);
		V_2 = L_3;
		bool L_4 = V_2;
		if (!L_4)
		{
			goto IL_002f;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_5 = __this->___sCDwuS50OT;
		V_1 = L_5;
		goto IL_00d7;
	}

IL_002f:
	{
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_6 = __this->___sCDwuS50OT;
		NullCheck(L_6);
		bool L_7;
		L_7 = VirtualFuncInvoker0< bool >::Invoke(4, L_6);
		V_3 = L_7;
		bool L_8 = V_3;
		if (!L_8)
		{
			goto IL_004b;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_9 = __this->___KPxwqdr7vm;
		V_1 = L_9;
		goto IL_00d7;
	}

IL_004b:
	{
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_10 = __this->___KPxwqdr7vm;
		NullCheck(L_10);
		int32_t L_11 = L_10->___N7WwxqvvMm;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_12 = __this->___sCDwuS50OT;
		NullCheck(L_12);
		int32_t L_13 = L_12->___N7WwxqvvMm;
		V_4 = (bool)((((int32_t)L_11) < ((int32_t)L_13))? 1 : 0);
		bool L_14 = V_4;
		if (!L_14)
		{
			goto IL_00a0;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_15 = __this->___sCDwuS50OT;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_16;
		L_16 = VirtualFuncInvoker1< trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E*, trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* >::Invoke(8, __this, L_15);
		NullCheck(L_16);
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_17;
		L_17 = trvU7C6JIHf3uvwpI1j_1_mkxwDZZnFf_mD28CB794FC8E618E80D9BD7ACCE853D42E9B81A3(L_16, (&V_5), il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 22));
		V_6 = L_17;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_18 = V_5;
		NullCheck(L_18);
		bool L_19 = L_18->___rsowjxnIj1;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_20 = __this->___KPxwqdr7vm;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_21 = V_6;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_22;
		L_22 = VirtualFuncInvoker3< trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E*, bool, trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E*, trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* >::Invoke(6, __this, L_19, L_20, L_21);
		V_7 = L_22;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_23 = V_7;
		NullCheck(L_23);
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_24;
		L_24 = trvU7C6JIHf3uvwpI1j_1_DN864o3LCp_mB71F3320D799AAA29694CC5E92EBA78330270508(L_23, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 14));
		V_1 = L_24;
		goto IL_00d7;
	}

IL_00a0:
	{
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_25 = __this->___KPxwqdr7vm;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_26;
		L_26 = VirtualFuncInvoker1< trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E*, trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* >::Invoke(8, __this, L_25);
		NullCheck(L_26);
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_27;
		L_27 = trvU7C6JIHf3uvwpI1j_1_Qr46z0dUJ1_mE5FF77F0E54322000FCC056B713DB2B7E8FFDACA(L_26, (&V_8), il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 21));
		V_9 = L_27;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_28 = V_8;
		NullCheck(L_28);
		bool L_29 = L_28->___rsowjxnIj1;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_30 = V_9;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_31 = __this->___sCDwuS50OT;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_32;
		L_32 = VirtualFuncInvoker3< trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E*, bool, trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E*, trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* >::Invoke(6, __this, L_29, L_30, L_31);
		V_10 = L_32;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_33 = V_10;
		NullCheck(L_33);
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_34;
		L_34 = trvU7C6JIHf3uvwpI1j_1_DN864o3LCp_mB71F3320D799AAA29694CC5E92EBA78330270508(L_33, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 14));
		V_1 = L_34;
		goto IL_00d7;
	}

IL_00d7:
	{
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_35 = V_1;
		return L_35;
	}
}
// Method Definition Index: 24424
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* trvU7C6JIHf3uvwpI1j_1_rK0wRWGkTf_mC98179A0162BD50C2375ED03191AE6EF3BBF7D25 (trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* V_0 = NULL;
	trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* V_1 = NULL;
	trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* V_2 = NULL;
	trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* V_3 = NULL;
	bool V_4 = false;
	trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* V_5 = NULL;
	int32_t G_B3_0 = 0;
	{
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_0 = __this->___KPxwqdr7vm;
		NullCheck(L_0);
		bool L_1;
		L_1 = VirtualFuncInvoker0< bool >::Invoke(4, L_0);
		if (L_1)
		{
			goto IL_0016;
		}
	}
	{
		bool L_2;
		L_2 = VirtualFuncInvoker0< bool >::Invoke(4, __this);
		G_B3_0 = ((int32_t)(L_2));
		goto IL_0017;
	}

IL_0016:
	{
		G_B3_0 = 1;
	}

IL_0017:
	{
		V_4 = (bool)G_B3_0;
		bool L_3 = V_4;
		if (!L_3)
		{
			goto IL_0023;
		}
	}
	{
		V_5 = __this;
		goto IL_0064;
	}

IL_0023:
	{
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_4 = __this->___KPxwqdr7vm;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_5;
		L_5 = VirtualFuncInvoker1< trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E*, trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* >::Invoke(8, __this, L_4);
		V_0 = L_5;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_6 = V_0;
		NullCheck(L_6);
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_7 = L_6->___KPxwqdr7vm;
		V_1 = L_7;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_8 = V_0;
		NullCheck(L_8);
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_9 = L_8->___sCDwuS50OT;
		V_2 = L_9;
		bool L_10 = __this->___rsowjxnIj1;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_11 = V_2;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_12 = __this->___sCDwuS50OT;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_13;
		L_13 = VirtualFuncInvoker3< trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E*, bool, trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E*, trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* >::Invoke(6, __this, L_10, L_11, L_12);
		V_3 = L_13;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_14 = V_0;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_15 = V_0;
		NullCheck(L_15);
		bool L_16 = L_15->___rsowjxnIj1;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_17 = V_1;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_18 = V_3;
		NullCheck(L_14);
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_19;
		L_19 = VirtualFuncInvoker3< trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E*, bool, trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E*, trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* >::Invoke(6, L_14, L_16, L_17, L_18);
		V_5 = L_19;
		goto IL_0064;
	}

IL_0064:
	{
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_20 = V_5;
		return L_20;
	}
}
// Method Definition Index: 24425
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* trvU7C6JIHf3uvwpI1j_1_jWCwnIj7hX_m6074BE8C7918B04C7BA2EAB4FF925FACAD5C5CE0 (trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* V_0 = NULL;
	trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* V_1 = NULL;
	trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* V_2 = NULL;
	trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* V_3 = NULL;
	bool V_4 = false;
	trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* V_5 = NULL;
	int32_t G_B3_0 = 0;
	{
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_0 = __this->___sCDwuS50OT;
		NullCheck(L_0);
		bool L_1;
		L_1 = VirtualFuncInvoker0< bool >::Invoke(4, L_0);
		if (L_1)
		{
			goto IL_0016;
		}
	}
	{
		bool L_2;
		L_2 = VirtualFuncInvoker0< bool >::Invoke(4, __this);
		G_B3_0 = ((int32_t)(L_2));
		goto IL_0017;
	}

IL_0016:
	{
		G_B3_0 = 1;
	}

IL_0017:
	{
		V_4 = (bool)G_B3_0;
		bool L_3 = V_4;
		if (!L_3)
		{
			goto IL_0023;
		}
	}
	{
		V_5 = __this;
		goto IL_0064;
	}

IL_0023:
	{
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_4 = __this->___sCDwuS50OT;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_5;
		L_5 = VirtualFuncInvoker1< trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E*, trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* >::Invoke(8, __this, L_4);
		V_0 = L_5;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_6 = V_0;
		NullCheck(L_6);
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_7 = L_6->___KPxwqdr7vm;
		V_1 = L_7;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_8 = V_0;
		NullCheck(L_8);
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_9 = L_8->___sCDwuS50OT;
		V_2 = L_9;
		bool L_10 = __this->___rsowjxnIj1;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_11 = __this->___KPxwqdr7vm;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_12 = V_1;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_13;
		L_13 = VirtualFuncInvoker3< trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E*, bool, trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E*, trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* >::Invoke(6, __this, L_10, L_11, L_12);
		V_3 = L_13;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_14 = V_0;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_15 = V_0;
		NullCheck(L_15);
		bool L_16 = L_15->___rsowjxnIj1;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_17 = V_3;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_18 = V_2;
		NullCheck(L_14);
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_19;
		L_19 = VirtualFuncInvoker3< trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E*, bool, trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E*, trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* >::Invoke(6, L_14, L_16, L_17, L_18);
		V_5 = L_19;
		goto IL_0064;
	}

IL_0064:
	{
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_20 = V_5;
		return L_20;
	}
}
// Method Definition Index: 24426
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* trvU7C6JIHf3uvwpI1j_1_XQLwtxgGP0_mFA071D2E891CA604118AEE260E6C4103420DE7A5 (trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* __this, bool ___0_U20, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		U3CGetEnumeratorU3Ed__37_tBDC59B56BDEE3495246D90DB41144BA35DF54C16* L_0 = (U3CGetEnumeratorU3Ed__37_tBDC59B56BDEE3495246D90DB41144BA35DF54C16*)il2cpp_codegen_object_new(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 23));
		U3CGetEnumeratorU3Ed__37__ctor_mD352F8E8D389F7BADFE7D8145698C7E5C4DC7677(L_0, 0, NULL);
		U3CGetEnumeratorU3Ed__37_tBDC59B56BDEE3495246D90DB41144BA35DF54C16* L_1 = L_0;
		NullCheck(L_1);
		L_1->___U3CU3E4__this = __this;
		Il2CppCodeGenWriteBarrier((void**)(&L_1->___U3CU3E4__this), (void*)__this);
		U3CGetEnumeratorU3Ed__37_tBDC59B56BDEE3495246D90DB41144BA35DF54C16* L_2 = L_1;
		bool L_3 = ___0_U20;
		NullCheck(L_2);
		L_2->___reverse = L_3;
		return L_2;
	}
}
// Method Definition Index: 24427
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* trvU7C6JIHf3uvwpI1j_1_Ksswd1B0q0_m87583D5C59905A4A907B21437708AA3622DEFAC3 (trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* __this, int32_t ___0_U20, int32_t ___1_U20, bool ___2_U20, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		U3CEnumerateU3Ed__38_t7671DEF8F9AB4230B8E4351F5F8269323C9C3863* L_0 = (U3CEnumerateU3Ed__38_t7671DEF8F9AB4230B8E4351F5F8269323C9C3863*)il2cpp_codegen_object_new(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 27));
		U3CEnumerateU3Ed__38__ctor_m9845A6F8787CBB207A4F8855272B38D1652F9BAC(L_0, ((int32_t)-2), NULL);
		U3CEnumerateU3Ed__38_t7671DEF8F9AB4230B8E4351F5F8269323C9C3863* L_1 = L_0;
		NullCheck(L_1);
		L_1->___U3CU3E4__this = __this;
		Il2CppCodeGenWriteBarrier((void**)(&L_1->___U3CU3E4__this), (void*)__this);
		U3CEnumerateU3Ed__38_t7671DEF8F9AB4230B8E4351F5F8269323C9C3863* L_2 = L_1;
		int32_t L_3 = ___0_U20;
		NullCheck(L_2);
		L_2->___U3CU3E3__index = L_3;
		U3CEnumerateU3Ed__38_t7671DEF8F9AB4230B8E4351F5F8269323C9C3863* L_4 = L_2;
		int32_t L_5 = ___1_U20;
		NullCheck(L_4);
		L_4->___U3CU3E3__count = L_5;
		U3CEnumerateU3Ed__38_t7671DEF8F9AB4230B8E4351F5F8269323C9C3863* L_6 = L_4;
		bool L_7 = ___2_U20;
		NullCheck(L_6);
		L_6->___U3CU3E3__reverse = L_7;
		return L_6;
	}
}
// Method Definition Index: 24428
// Method Definition Index: 24429
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* trvU7C6JIHf3uvwpI1j_1_Bg7FEtt8GF3_mDDC5A1B48A4F5F61039BFADFCF93F7183AAA7A46 (trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* __this, bool ___0_CjmJvgwZJmMNxpqlecm, trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* ___1_U20, trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* ___2_U20, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* V_0 = NULL;
	{
		bool L_0 = ___0_CjmJvgwZJmMNxpqlecm;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_1 = ___1_U20;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_2 = ___2_U20;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_3 = (trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E*)il2cpp_codegen_object_new(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0));
		trvU7C6JIHf3uvwpI1j_1__ctor_m3E0FBC6AC63A3DE75887C4FF847CAF3586C52006(L_3, L_0, L_1, L_2, NULL);
		V_0 = L_3;
		goto IL_000c;
	}

IL_000c:
	{
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_4 = V_0;
		return L_4;
	}
}
// Method Definition Index: 24430
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* trvU7C6JIHf3uvwpI1j_1_oKyFEdnAl61_m6DACF78F48290A52796CC2ED82BE4BF0068AC476 (trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* V_0 = NULL;
	{
		bool L_0 = __this->___rsowjxnIj1;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_1 = __this->___KPxwqdr7vm;
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_2 = __this->___sCDwuS50OT;
		fsvVEL3XCK1TfDMSB22_tBEECF814D3CE2E32B1742858143865B829F7A759* L_3 = (fsvVEL3XCK1TfDMSB22_tBEECF814D3CE2E32B1742858143865B829F7A759*)il2cpp_codegen_object_new(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 33));
		fsvVEL3XCK1TfDMSB22__ctor_m636CF0CEEC1248C78E32A7895FE4F9A647EDB1FC(L_3, L_0, L_1, L_2, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 34));
		V_0 = L_3;
		goto IL_001b;
	}

IL_001b:
	{
		trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E* L_4 = V_0;
		return L_4;
	}
}
// Method Definition Index: 24431
// Method Definition Index: 24432
// Method Definition Index: 24433
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void trvU7C6JIHf3uvwpI1j_1__cctor_mEF4E12DF7081B140A0533CE4D46C55EA9F5A959D (const RuntimeMethod* method) 
{
	CHECKED_LOCAL(classRgctxInit);
	//<source_info:<no-source>:1>
	{
		XZnnwMFxNaQO9Fnc4AIv_BabFoetprCu_m4FDBEA2720A4CB4966F76A1C6D3339F142EB0ABE(NULL);
		KeiI9b30AtBrKWg9qvp_t761AA99EF63C9C0EC2E38702FD922DAE82457F3E* L_0 = (KeiI9b30AtBrKWg9qvp_t761AA99EF63C9C0EC2E38702FD922DAE82457F3E*)il2cpp_codegen_object_new(il2cpp_rgctx_data(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 35));
		KeiI9b30AtBrKWg9qvp__ctor_m5E27B3B44BD8722DE914ACC234161D014419C393(L_0, il2cpp_rgctx_method(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 36));
		((trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 0)))->___tegw5Vhboh = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&((trvU7C6JIHf3uvwpI1j_1_t8A6FF9B9C945A74D77D86C0A3EAFFBCF52A31E5E_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 0)))->___tegw5Vhboh), (void*)L_0);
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
// Method Definition Index: 24403
// Method Definition Index: 24404
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* trvU7C6JIHf3uvwpI1j_1_URawClepFV_m6521CC9BCA57F40F5A9C699D577DEC8EA11422C8_gshared (trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* V_0 = NULL;
	{
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_0 = __this->___KPxwqdr7vm;
		V_0 = L_0;
		goto IL_000a;
	}

IL_000a:
	{
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_1 = V_0;
		return L_1;
	}
}
// Method Definition Index: 24405
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* trvU7C6JIHf3uvwpI1j_1_leXwHkLenb_m4A8DF41DB3D062B312FCB21D09CC7F4310CC5DEB_gshared (trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* V_0 = NULL;
	{
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_0 = __this->___sCDwuS50OT;
		V_0 = L_0;
		goto IL_000a;
	}

IL_000a:
	{
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_1 = V_0;
		return L_1;
	}
}
// Method Definition Index: 24406
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t trvU7C6JIHf3uvwpI1j_1_ql8wwF9icZ_m5FB28141D6823CA1EB8247CF2E196246623268AA_gshared (trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	int32_t V_0 = 0;
	{
		int32_t L_0 = __this->___N7WwxqvvMm;
		V_0 = L_0;
		goto IL_000a;
	}

IL_000a:
	{
		int32_t L_1 = V_0;
		return L_1;
	}
}
// Method Definition Index: 24407
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t trvU7C6JIHf3uvwpI1j_1_vOgwpBUq7M_m79D635409D1261123E7ABEAB791BE1692D059240_gshared (trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	bool V_0 = false;
	int32_t V_1 = 0;
	{
		bool L_0;
		L_0 = VirtualFuncInvoker0< bool >::Invoke(4, __this);
		V_0 = L_0;
		bool L_1 = V_0;
		if (!L_1)
		{
			goto IL_0010;
		}
	}
	{
		V_1 = 0;
		goto IL_002a;
	}

IL_0010:
	{
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_2 = __this->___KPxwqdr7vm;
		NullCheck(L_2);
		int32_t L_3 = L_2->___BkxwyG1awu;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_4 = __this->___sCDwuS50OT;
		NullCheck(L_4);
		int32_t L_5 = L_4->___BkxwyG1awu;
		V_1 = ((int32_t)il2cpp_codegen_subtract(L_3, L_5));
		goto IL_002a;
	}

IL_002a:
	{
		int32_t L_6 = V_1;
		return L_6;
	}
}
// Method Definition Index: 24408
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t trvU7C6JIHf3uvwpI1j_1_Hutw9ST0rv_mC8417CF0E011E75289247C19C9CC60CD16816B45_gshared (trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	int32_t V_0 = 0;
	{
		int32_t L_0 = __this->___BkxwyG1awu;
		V_0 = L_0;
		goto IL_000a;
	}

IL_000a:
	{
		int32_t L_1 = V_0;
		return L_1;
	}
}
// Method Definition Index: 24409
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void trvU7C6JIHf3uvwpI1j_1__ctor_m025925A459DE39FCD5F58607B12AD39A046EB793_gshared (trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* __this, const RuntimeMethod* method) 
{
	CHECKED_LOCAL(trvU7C6JIHf3uvwpI1j_1_t54D9F93CB750123C2605D36018BAEC56A50C736D_StaticInit);
	//<source_info:<no-source>:1>
	{
		XZnnwMFxNaQO9Fnc4AIv_BabFoetprCu_m4FDBEA2720A4CB4966F76A1C6D3339F142EB0ABE(NULL);
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2((RuntimeObject*)__this, NULL);
		CHECKED_LOCAL_INIT(trvU7C6JIHf3uvwpI1j_1_t54D9F93CB750123C2605D36018BAEC56A50C736D_StaticInit,(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)),il2cpp_codegen_runtime_class_init_inline);
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_0 = ((trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)))->___tegw5Vhboh;
		__this->___sCDwuS50OT = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___sCDwuS50OT), (void*)L_0);
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_1 = ((trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)))->___tegw5Vhboh;
		__this->___KPxwqdr7vm = L_1;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___KPxwqdr7vm), (void*)L_1);
		return;
	}
}
// Method Definition Index: 24410
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void trvU7C6JIHf3uvwpI1j_1__ctor_m4FCA4ABE3ED713433213C39403AD94C3C6478F58_gshared (trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* __this, Il2CppSharedGenericObject* ___0_gLNiIL6m1PPXs6F3OvH, const RuntimeMethod* method) 
{
	CHECKED_LOCAL(trvU7C6JIHf3uvwpI1j_1_t54D9F93CB750123C2605D36018BAEC56A50C736D_StaticInit);
	//<source_info:<no-source>:1>
	{
		XZnnwMFxNaQO9Fnc4AIv_BabFoetprCu_m4FDBEA2720A4CB4966F76A1C6D3339F142EB0ABE(NULL);
		Il2CppSharedGenericObject* L_0 = ___0_gLNiIL6m1PPXs6F3OvH;
		CHECKED_LOCAL_INIT(trvU7C6JIHf3uvwpI1j_1_t54D9F93CB750123C2605D36018BAEC56A50C736D_StaticInit,(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)),il2cpp_codegen_runtime_class_init_inline);
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_1 = ((trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)))->___tegw5Vhboh;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_2 = ((trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)))->___tegw5Vhboh;
		trvU7C6JIHf3uvwpI1j_1__ctor_mF7F02CA9DD353690763D7A692206954253A101A3(__this, L_0, L_1, L_2, NULL);
		return;
	}
}
// Method Definition Index: 24411
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void trvU7C6JIHf3uvwpI1j_1__ctor_mF7F02CA9DD353690763D7A692206954253A101A3_gshared (trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* __this, Il2CppSharedGenericObject* ___0_U3s8BN6cjuO8stNOsLb, trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* ___1_U20, trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* ___2_U20, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Math_tEB65DE7CA8B083C412C969C92981C030865486CE_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	CHECKED_LOCAL(Math_tEB65DE7CA8B083C412C969C92981C030865486CE_StaticInit);
	//<source_info:<no-source>:1>
	{
		XZnnwMFxNaQO9Fnc4AIv_BabFoetprCu_m4FDBEA2720A4CB4966F76A1C6D3339F142EB0ABE(NULL);
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2((RuntimeObject*)__this, NULL);
		Il2CppSharedGenericObject* L_0 = ___0_U3s8BN6cjuO8stNOsLb;
		__this->___rsowjxnIj1 = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___rsowjxnIj1), (void*)L_0);
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_1 = ___1_U20;
		__this->___KPxwqdr7vm = L_1;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___KPxwqdr7vm), (void*)L_1);
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_2 = ___2_U20;
		__this->___sCDwuS50OT = L_2;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___sCDwuS50OT), (void*)L_2);
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_3 = __this->___KPxwqdr7vm;
		NullCheck(L_3);
		int32_t L_4 = L_3->___N7WwxqvvMm;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_5 = __this->___sCDwuS50OT;
		NullCheck(L_5);
		int32_t L_6 = L_5->___N7WwxqvvMm;
		__this->___N7WwxqvvMm = ((int32_t)il2cpp_codegen_add(((int32_t)il2cpp_codegen_add(1, L_4)), L_6));
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_7 = __this->___KPxwqdr7vm;
		NullCheck(L_7);
		int32_t L_8 = L_7->___BkxwyG1awu;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_9 = __this->___sCDwuS50OT;
		NullCheck(L_9);
		int32_t L_10 = L_9->___BkxwyG1awu;
		CHECKED_LOCAL_INIT(Math_tEB65DE7CA8B083C412C969C92981C030865486CE_StaticInit,(Math_tEB65DE7CA8B083C412C969C92981C030865486CE_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		int32_t L_11;
		L_11 = Math_Max_m530EBA549AFD98CFC2BD29FE86C6376E67DF11CF(L_8, L_10, NULL);
		__this->___BkxwyG1awu = ((int32_t)il2cpp_codegen_add(1, L_11));
		return;
	}
}
// Method Definition Index: 24412
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* trvU7C6JIHf3uvwpI1j_1_UVkwMkgyHX_m9994612F41CCA23D8D7765D224D4EEF37E5D65C3_gshared (trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* __this, const RuntimeMethod* method) 
{
	CHECKED_LOCAL(trvU7C6JIHf3uvwpI1j_1_t54D9F93CB750123C2605D36018BAEC56A50C736D_StaticInit);
	//<source_info:<no-source>:1>
	trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* V_0 = NULL;
	trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* V_1 = NULL;
	bool V_2 = false;
	trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* V_3 = NULL;
	bool V_4 = false;
	{
		bool L_0;
		L_0 = VirtualFuncInvoker0< bool >::Invoke(4, __this);
		V_2 = L_0;
		bool L_1 = V_2;
		if (!L_1)
		{
			goto IL_0013;
		}
	}
	{
		CHECKED_LOCAL_INIT(trvU7C6JIHf3uvwpI1j_1_t54D9F93CB750123C2605D36018BAEC56A50C736D_StaticInit,(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)),il2cpp_codegen_runtime_class_init_inline);
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_2 = ((trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)))->___tegw5Vhboh;
		V_3 = L_2;
		goto IL_003e;
	}

IL_0013:
	{
		V_0 = __this;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_3 = V_0;
		NullCheck(L_3);
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_4 = L_3->___KPxwqdr7vm;
		V_1 = L_4;
		goto IL_0029;
	}

IL_001e:
	{
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_5 = V_1;
		V_0 = L_5;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_6 = V_0;
		NullCheck(L_6);
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_7 = L_6->___KPxwqdr7vm;
		V_1 = L_7;
	}

IL_0029:
	{
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_8 = V_1;
		CHECKED_LOCAL_INIT(trvU7C6JIHf3uvwpI1j_1_t54D9F93CB750123C2605D36018BAEC56A50C736D_StaticInit,(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)),il2cpp_codegen_runtime_class_init_inline);
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_9 = ((trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)))->___tegw5Vhboh;
		V_4 = (bool)((((int32_t)((((RuntimeObject*)(trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67*)L_8) == ((RuntimeObject*)(trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67*)L_9))? 1 : 0)) == ((int32_t)0))? 1 : 0);
		bool L_10 = V_4;
		if (L_10)
		{
			goto IL_001e;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_11 = V_0;
		V_3 = L_11;
		goto IL_003e;
	}

IL_003e:
	{
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_12 = V_3;
		return L_12;
	}
}
// Method Definition Index: 24413
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* trvU7C6JIHf3uvwpI1j_1_DN864o3LCp_mF84798BDDA6217798C4D9F67C59752F8595D0D86_gshared (trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Math_tEB65DE7CA8B083C412C969C92981C030865486CE_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	CHECKED_LOCAL(Math_tEB65DE7CA8B083C412C969C92981C030865486CE_StaticInit);
	//<source_info:<no-source>:1>
	int32_t V_0 = 0;
	bool V_1 = false;
	trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* V_2 = NULL;
	bool V_3 = false;
	bool V_4 = false;
	bool V_5 = false;
	trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* V_6 = NULL;
	trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* V_7 = NULL;
	bool V_8 = false;
	bool V_9 = false;
	bool V_10 = false;
	trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* V_11 = NULL;
	trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* V_12 = NULL;
	int32_t G_B6_0 = 0;
	int32_t G_B15_0 = 0;
	{
		int32_t L_0;
		L_0 = trvU7C6JIHf3uvwpI1j_1_vOgwpBUq7M_m79D635409D1261123E7ABEAB791BE1692D059240(__this, NULL);
		V_0 = L_0;
		int32_t L_1 = V_0;
		CHECKED_LOCAL_INIT(Math_tEB65DE7CA8B083C412C969C92981C030865486CE_StaticInit,(Math_tEB65DE7CA8B083C412C969C92981C030865486CE_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		int32_t L_2;
		L_2 = il2cpp_codegen_abs(L_1);
		V_1 = (bool)((((int32_t)L_2) < ((int32_t)2))? 1 : 0);
		bool L_3 = V_1;
		if (!L_3)
		{
			goto IL_001c;
		}
	}
	{
		V_2 = __this;
		goto IL_0189;
	}

IL_001c:
	{
		int32_t L_4 = V_0;
		V_3 = (bool)((((int32_t)L_4) == ((int32_t)2))? 1 : 0);
		bool L_5 = V_3;
		if (!L_5)
		{
			goto IL_00c5;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_6 = __this->___KPxwqdr7vm;
		NullCheck(L_6);
		int32_t L_7;
		L_7 = trvU7C6JIHf3uvwpI1j_1_vOgwpBUq7M_m79D635409D1261123E7ABEAB791BE1692D059240(L_6, NULL);
		if ((((int32_t)L_7) == ((int32_t)1)))
		{
			goto IL_0046;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_8 = __this->___KPxwqdr7vm;
		NullCheck(L_8);
		int32_t L_9;
		L_9 = trvU7C6JIHf3uvwpI1j_1_vOgwpBUq7M_m79D635409D1261123E7ABEAB791BE1692D059240(L_8, NULL);
		G_B6_0 = ((((int32_t)L_9) == ((int32_t)0))? 1 : 0);
		goto IL_0047;
	}

IL_0046:
	{
		G_B6_0 = 1;
	}

IL_0047:
	{
		V_4 = (bool)G_B6_0;
		bool L_10 = V_4;
		if (!L_10)
		{
			goto IL_005a;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_11;
		L_11 = trvU7C6JIHf3uvwpI1j_1_rK0wRWGkTf_m3A548A7EC73FF1FF653FA7FA3BA6360BB5C460EE(__this, NULL);
		V_2 = L_11;
		goto IL_0189;
	}

IL_005a:
	{
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_12 = __this->___KPxwqdr7vm;
		NullCheck(L_12);
		int32_t L_13;
		L_13 = trvU7C6JIHf3uvwpI1j_1_vOgwpBUq7M_m79D635409D1261123E7ABEAB791BE1692D059240(L_12, NULL);
		V_5 = (bool)((((int32_t)L_13) == ((int32_t)(-1)))? 1 : 0);
		bool L_14 = V_5;
		if (!L_14)
		{
			goto IL_00a5;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_15 = __this->___KPxwqdr7vm;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_16;
		L_16 = VirtualFuncInvoker1< trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67*, trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* >::Invoke(8, __this, L_15);
		NullCheck(L_16);
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_17;
		L_17 = trvU7C6JIHf3uvwpI1j_1_jWCwnIj7hX_mEAB8B5EC18202EE3CA3BF7B1346642E93CF0169F(L_16, NULL);
		V_6 = L_17;
		Il2CppSharedGenericObject* L_18 = __this->___rsowjxnIj1;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_19 = V_6;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_20 = __this->___sCDwuS50OT;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_21;
		L_21 = VirtualFuncInvoker3< trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67*, Il2CppSharedGenericObject*, trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67*, trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* >::Invoke(6, __this, L_18, L_19, L_20);
		V_7 = L_21;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_22 = V_7;
		NullCheck(L_22);
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_23;
		L_23 = trvU7C6JIHf3uvwpI1j_1_rK0wRWGkTf_m3A548A7EC73FF1FF653FA7FA3BA6360BB5C460EE(L_22, NULL);
		V_2 = L_23;
		goto IL_0189;
	}

IL_00a5:
	{
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_24 = __this->___KPxwqdr7vm;
		NullCheck(L_24);
		int32_t L_25;
		L_25 = trvU7C6JIHf3uvwpI1j_1_vOgwpBUq7M_m79D635409D1261123E7ABEAB791BE1692D059240(L_24, NULL);
		int32_t L_26 = L_25;
		RuntimeObject* L_27 = Box(Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var, &L_26);
		String_t* L_28;
		L_28 = String_Format_mA8DBB4C2516B9723C5A41E6CB1E2FAF4BBE96DD8(((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral143455DCBF2BDA343E27FE3A8B95974B8EB1BFEC)), L_27, NULL);
		Exception_t* L_29 = (Exception_t*)il2cpp_codegen_object_new(Exception_t_il2cpp_TypeInfo_var);
		Exception__ctor_m9B2BD92CD68916245A75109105D9071C9D430E7F(L_29, L_28, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_29, method);
	}

IL_00c5:
	{
		int32_t L_30 = V_0;
		V_8 = (bool)((((int32_t)L_30) == ((int32_t)((int32_t)-2)))? 1 : 0);
		bool L_31 = V_8;
		if (!L_31)
		{
			goto IL_016e;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_32 = __this->___sCDwuS50OT;
		NullCheck(L_32);
		int32_t L_33;
		L_33 = trvU7C6JIHf3uvwpI1j_1_vOgwpBUq7M_m79D635409D1261123E7ABEAB791BE1692D059240(L_32, NULL);
		if ((((int32_t)L_33) == ((int32_t)(-1))))
		{
			goto IL_00f2;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_34 = __this->___sCDwuS50OT;
		NullCheck(L_34);
		int32_t L_35;
		L_35 = trvU7C6JIHf3uvwpI1j_1_vOgwpBUq7M_m79D635409D1261123E7ABEAB791BE1692D059240(L_34, NULL);
		G_B15_0 = ((((int32_t)L_35) == ((int32_t)0))? 1 : 0);
		goto IL_00f3;
	}

IL_00f2:
	{
		G_B15_0 = 1;
	}

IL_00f3:
	{
		V_9 = (bool)G_B15_0;
		bool L_36 = V_9;
		if (!L_36)
		{
			goto IL_0106;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_37;
		L_37 = trvU7C6JIHf3uvwpI1j_1_jWCwnIj7hX_mEAB8B5EC18202EE3CA3BF7B1346642E93CF0169F(__this, NULL);
		V_2 = L_37;
		goto IL_0189;
	}

IL_0106:
	{
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_38 = __this->___sCDwuS50OT;
		NullCheck(L_38);
		int32_t L_39;
		L_39 = trvU7C6JIHf3uvwpI1j_1_vOgwpBUq7M_m79D635409D1261123E7ABEAB791BE1692D059240(L_38, NULL);
		V_10 = (bool)((((int32_t)L_39) == ((int32_t)1))? 1 : 0);
		bool L_40 = V_10;
		if (!L_40)
		{
			goto IL_014e;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_41 = __this->___sCDwuS50OT;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_42;
		L_42 = VirtualFuncInvoker1< trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67*, trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* >::Invoke(8, __this, L_41);
		NullCheck(L_42);
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_43;
		L_43 = trvU7C6JIHf3uvwpI1j_1_rK0wRWGkTf_m3A548A7EC73FF1FF653FA7FA3BA6360BB5C460EE(L_42, NULL);
		V_11 = L_43;
		Il2CppSharedGenericObject* L_44 = __this->___rsowjxnIj1;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_45 = __this->___KPxwqdr7vm;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_46 = V_11;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_47;
		L_47 = VirtualFuncInvoker3< trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67*, Il2CppSharedGenericObject*, trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67*, trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* >::Invoke(6, __this, L_44, L_45, L_46);
		V_12 = L_47;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_48 = V_12;
		NullCheck(L_48);
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_49;
		L_49 = trvU7C6JIHf3uvwpI1j_1_jWCwnIj7hX_mEAB8B5EC18202EE3CA3BF7B1346642E93CF0169F(L_48, NULL);
		V_2 = L_49;
		goto IL_0189;
	}

IL_014e:
	{
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_50 = __this->___KPxwqdr7vm;
		NullCheck(L_50);
		int32_t L_51;
		L_51 = trvU7C6JIHf3uvwpI1j_1_vOgwpBUq7M_m79D635409D1261123E7ABEAB791BE1692D059240(L_50, NULL);
		int32_t L_52 = L_51;
		RuntimeObject* L_53 = Box(Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var, &L_52);
		String_t* L_54;
		L_54 = String_Format_mA8DBB4C2516B9723C5A41E6CB1E2FAF4BBE96DD8(((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral143455DCBF2BDA343E27FE3A8B95974B8EB1BFEC)), L_53, NULL);
		Exception_t* L_55 = (Exception_t*)il2cpp_codegen_object_new(Exception_t_il2cpp_TypeInfo_var);
		Exception__ctor_m9B2BD92CD68916245A75109105D9071C9D430E7F(L_55, L_54, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_55, method);
	}

IL_016e:
	{
		int32_t L_56;
		L_56 = trvU7C6JIHf3uvwpI1j_1_vOgwpBUq7M_m79D635409D1261123E7ABEAB791BE1692D059240(__this, NULL);
		int32_t L_57 = L_56;
		RuntimeObject* L_58 = Box(Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var, &L_57);
		String_t* L_59;
		L_59 = String_Format_mA8DBB4C2516B9723C5A41E6CB1E2FAF4BBE96DD8(((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralBEB143582873996A06E0091CE75E826862A8D743)), L_58, NULL);
		Exception_t* L_60 = (Exception_t*)il2cpp_codegen_object_new(Exception_t_il2cpp_TypeInfo_var);
		Exception__ctor_m9B2BD92CD68916245A75109105D9071C9D430E7F(L_60, L_59, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_60, method);
	}

IL_0189:
	{
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_61 = V_2;
		return L_61;
	}
}
// Method Definition Index: 24414
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* trvU7C6JIHf3uvwpI1j_1_awF6WF2ovu_mAAED12C56336302CDE1C18989391DD219D4EECEC_gshared (trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* __this, Il2CppSharedGenericObject* ___0_ISYHl86B4jhpY5RVKLO, Comparison_1_tC9FBFF747FA0455CD35BD7D097691DE20DDCC2B5* ___1_U20, const RuntimeMethod* method) 
{
	CHECKED_LOCAL(trvU7C6JIHf3uvwpI1j_1_t54D9F93CB750123C2605D36018BAEC56A50C736D_StaticInit);
	//<source_info:<no-source>:1>
	trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* V_0 = NULL;
	int32_t V_1 = 0;
	bool V_2 = false;
	bool V_3 = false;
	trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* V_4 = NULL;
	bool V_5 = false;
	{
		V_0 = __this;
		goto IL_0041;
	}

IL_0005:
	{
		Comparison_1_tC9FBFF747FA0455CD35BD7D097691DE20DDCC2B5* L_0 = ___1_U20;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_1 = V_0;
		NullCheck(L_1);
		Il2CppSharedGenericObject* L_2 = L_1->___rsowjxnIj1;
		Il2CppSharedGenericObject* L_3 = ___0_ISYHl86B4jhpY5RVKLO;
		NullCheck(L_0);
		int32_t L_4;
		L_4 = Comparison_1_Invoke_m32D28244EBE211150BF32895EB6AE481C5CF5DE5_inline(L_0, L_2, L_3, NULL);
		V_1 = L_4;
		int32_t L_5 = V_1;
		V_2 = (bool)((((int32_t)L_5) < ((int32_t)0))? 1 : 0);
		bool L_6 = V_2;
		if (!L_6)
		{
			goto IL_0027;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_7 = V_0;
		NullCheck(L_7);
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_8 = L_7->___sCDwuS50OT;
		V_0 = L_8;
		goto IL_0040;
	}

IL_0027:
	{
		int32_t L_9 = V_1;
		V_3 = (bool)((((int32_t)L_9) > ((int32_t)0))? 1 : 0);
		bool L_10 = V_3;
		if (!L_10)
		{
			goto IL_003a;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_11 = V_0;
		NullCheck(L_11);
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_12 = L_11->___KPxwqdr7vm;
		V_0 = L_12;
		goto IL_0040;
	}

IL_003a:
	{
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_13 = V_0;
		V_4 = L_13;
		goto IL_005b;
	}

IL_0040:
	{
	}

IL_0041:
	{
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_14 = V_0;
		CHECKED_LOCAL_INIT(trvU7C6JIHf3uvwpI1j_1_t54D9F93CB750123C2605D36018BAEC56A50C736D_StaticInit,(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)),il2cpp_codegen_runtime_class_init_inline);
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_15 = ((trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)))->___tegw5Vhboh;
		V_5 = (bool)((((int32_t)((((RuntimeObject*)(trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67*)L_14) == ((RuntimeObject*)(trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67*)L_15))? 1 : 0)) == ((int32_t)0))? 1 : 0);
		bool L_16 = V_5;
		if (L_16)
		{
			goto IL_0005;
		}
	}
	{
		CHECKED_LOCAL_INIT(trvU7C6JIHf3uvwpI1j_1_t54D9F93CB750123C2605D36018BAEC56A50C736D_StaticInit,(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)),il2cpp_codegen_runtime_class_init_inline);
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_17 = ((trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)))->___tegw5Vhboh;
		V_4 = L_17;
		goto IL_005b;
	}

IL_005b:
	{
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_18 = V_4;
		return L_18;
	}
}
// Method Definition Index: 24415
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* trvU7C6JIHf3uvwpI1j_1_oZO6VycvgE_m9A2D0F241C9F221507F125DCA160B8EE6FA7BFCD_gshared (trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* __this, int32_t ___0_U20, Il2CppSharedGenericObject* ___1_fAyQM76TR9wjdhwt88l, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* V_0 = NULL;
	trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* V_1 = NULL;
	trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* V_2 = NULL;
	bool V_3 = false;
	trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* V_4 = NULL;
	bool V_5 = false;
	{
		bool L_0;
		L_0 = VirtualFuncInvoker0< bool >::Invoke(4, __this);
		V_3 = L_0;
		bool L_1 = V_3;
		if (!L_1)
		{
			goto IL_0015;
		}
	}
	{
		Il2CppSharedGenericObject* L_2 = ___1_fAyQM76TR9wjdhwt88l;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_3 = (trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67*)il2cpp_codegen_object_new(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0));
		trvU7C6JIHf3uvwpI1j_1__ctor_m4FCA4ABE3ED713433213C39403AD94C3C6478F58(L_3, L_2, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 12));
		V_4 = L_3;
		goto IL_008f;
	}

IL_0015:
	{
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_4 = __this->___KPxwqdr7vm;
		V_0 = L_4;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_5 = __this->___sCDwuS50OT;
		V_1 = L_5;
		int32_t L_6 = ___0_U20;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_7 = __this->___KPxwqdr7vm;
		NullCheck(L_7);
		int32_t L_8 = L_7->___N7WwxqvvMm;
		V_5 = (bool)((((int32_t)((((int32_t)L_6) > ((int32_t)L_8))? 1 : 0)) == ((int32_t)0))? 1 : 0);
		bool L_9 = V_5;
		if (!L_9)
		{
			goto IL_0052;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_10 = __this->___KPxwqdr7vm;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_11;
		L_11 = VirtualFuncInvoker1< trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67*, trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* >::Invoke(8, __this, L_10);
		int32_t L_12 = ___0_U20;
		Il2CppSharedGenericObject* L_13 = ___1_fAyQM76TR9wjdhwt88l;
		NullCheck(L_11);
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_14;
		L_14 = trvU7C6JIHf3uvwpI1j_1_oZO6VycvgE_m9A2D0F241C9F221507F125DCA160B8EE6FA7BFCD(L_11, L_12, L_13, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 13));
		V_0 = L_14;
		goto IL_0076;
	}

IL_0052:
	{
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_15 = __this->___sCDwuS50OT;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_16;
		L_16 = VirtualFuncInvoker1< trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67*, trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* >::Invoke(8, __this, L_15);
		int32_t L_17 = ___0_U20;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_18 = __this->___KPxwqdr7vm;
		NullCheck(L_18);
		int32_t L_19 = L_18->___N7WwxqvvMm;
		Il2CppSharedGenericObject* L_20 = ___1_fAyQM76TR9wjdhwt88l;
		NullCheck(L_16);
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_21;
		L_21 = trvU7C6JIHf3uvwpI1j_1_oZO6VycvgE_m9A2D0F241C9F221507F125DCA160B8EE6FA7BFCD(L_16, ((int32_t)il2cpp_codegen_subtract(((int32_t)il2cpp_codegen_subtract(L_17, L_19)), 1)), L_20, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 13));
		V_1 = L_21;
	}

IL_0076:
	{
		Il2CppSharedGenericObject* L_22 = __this->___rsowjxnIj1;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_23 = V_0;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_24 = V_1;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_25;
		L_25 = VirtualFuncInvoker3< trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67*, Il2CppSharedGenericObject*, trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67*, trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* >::Invoke(6, __this, L_22, L_23, L_24);
		V_2 = L_25;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_26 = V_2;
		NullCheck(L_26);
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_27;
		L_27 = trvU7C6JIHf3uvwpI1j_1_DN864o3LCp_mF84798BDDA6217798C4D9F67C59752F8595D0D86(L_26, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 14));
		V_4 = L_27;
		goto IL_008f;
	}

IL_008f:
	{
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_28 = V_4;
		return L_28;
	}
}
// Method Definition Index: 24416
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* trvU7C6JIHf3uvwpI1j_1_Flv6LZuAIN_mD4D56DB5A4DFF7457EF22EB0531ADC57FCF2FE6C_gshared (trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* __this, Il2CppSharedGenericObject* ___0_kDu7H56YynNf4s5OkTB, Comparison_1_tC9FBFF747FA0455CD35BD7D097691DE20DDCC2B5* ___1_U20, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* V_0 = NULL;
	trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* V_1 = NULL;
	int32_t V_2 = 0;
	Il2CppSharedGenericObject* V_3 = NULL;
	trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* V_4 = NULL;
	bool V_5 = false;
	trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* V_6 = NULL;
	bool V_7 = false;
	bool V_8 = false;
	{
		bool L_0;
		L_0 = VirtualFuncInvoker0< bool >::Invoke(4, __this);
		V_5 = L_0;
		bool L_1 = V_5;
		if (!L_1)
		{
			goto IL_001a;
		}
	}
	{
		Il2CppSharedGenericObject* L_2 = ___0_kDu7H56YynNf4s5OkTB;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_3 = (trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67*)il2cpp_codegen_object_new(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0));
		trvU7C6JIHf3uvwpI1j_1__ctor_m4FCA4ABE3ED713433213C39403AD94C3C6478F58(L_3, L_2, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 12));
		V_6 = L_3;
		goto IL_009b;
	}

IL_001a:
	{
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_4 = __this->___KPxwqdr7vm;
		V_0 = L_4;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_5 = __this->___sCDwuS50OT;
		V_1 = L_5;
		Comparison_1_tC9FBFF747FA0455CD35BD7D097691DE20DDCC2B5* L_6 = ___1_U20;
		Il2CppSharedGenericObject* L_7 = __this->___rsowjxnIj1;
		Il2CppSharedGenericObject* L_8 = ___0_kDu7H56YynNf4s5OkTB;
		NullCheck(L_6);
		int32_t L_9;
		L_9 = Comparison_1_Invoke_m32D28244EBE211150BF32895EB6AE481C5CF5DE5_inline(L_6, L_7, L_8, NULL);
		V_2 = L_9;
		Il2CppSharedGenericObject* L_10 = __this->___rsowjxnIj1;
		V_3 = L_10;
		int32_t L_11 = V_2;
		V_7 = (bool)((((int32_t)L_11) < ((int32_t)0))? 1 : 0);
		bool L_12 = V_7;
		if (!L_12)
		{
			goto IL_005f;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_13 = __this->___sCDwuS50OT;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_14;
		L_14 = VirtualFuncInvoker1< trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67*, trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* >::Invoke(8, __this, L_13);
		Il2CppSharedGenericObject* L_15 = ___0_kDu7H56YynNf4s5OkTB;
		Comparison_1_tC9FBFF747FA0455CD35BD7D097691DE20DDCC2B5* L_16 = ___1_U20;
		NullCheck(L_14);
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_17;
		L_17 = trvU7C6JIHf3uvwpI1j_1_Flv6LZuAIN_mD4D56DB5A4DFF7457EF22EB0531ADC57FCF2FE6C(L_14, L_15, L_16, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 15));
		V_1 = L_17;
		goto IL_0085;
	}

IL_005f:
	{
		int32_t L_18 = V_2;
		V_8 = (bool)((((int32_t)L_18) > ((int32_t)0))? 1 : 0);
		bool L_19 = V_8;
		if (!L_19)
		{
			goto IL_0081;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_20 = __this->___KPxwqdr7vm;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_21;
		L_21 = VirtualFuncInvoker1< trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67*, trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* >::Invoke(8, __this, L_20);
		Il2CppSharedGenericObject* L_22 = ___0_kDu7H56YynNf4s5OkTB;
		Comparison_1_tC9FBFF747FA0455CD35BD7D097691DE20DDCC2B5* L_23 = ___1_U20;
		NullCheck(L_21);
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_24;
		L_24 = trvU7C6JIHf3uvwpI1j_1_Flv6LZuAIN_mD4D56DB5A4DFF7457EF22EB0531ADC57FCF2FE6C(L_21, L_22, L_23, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 15));
		V_0 = L_24;
		goto IL_0085;
	}

IL_0081:
	{
		Il2CppSharedGenericObject* L_25 = ___0_kDu7H56YynNf4s5OkTB;
		V_3 = L_25;
	}

IL_0085:
	{
		Il2CppSharedGenericObject* L_26 = V_3;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_27 = V_0;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_28 = V_1;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_29;
		L_29 = VirtualFuncInvoker3< trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67*, Il2CppSharedGenericObject*, trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67*, trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* >::Invoke(6, __this, L_26, L_27, L_28);
		V_4 = L_29;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_30 = V_4;
		NullCheck(L_30);
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_31;
		L_31 = trvU7C6JIHf3uvwpI1j_1_DN864o3LCp_mF84798BDDA6217798C4D9F67C59752F8595D0D86(L_30, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 14));
		V_6 = L_31;
		goto IL_009b;
	}

IL_009b:
	{
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_32 = V_6;
		return L_32;
	}
}
// Method Definition Index: 24417
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* trvU7C6JIHf3uvwpI1j_1_ucl6fTcerl_m3120B556AF066E36B31F498380FF76247285323D_gshared (trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* __this, int32_t ___0_U20, Il2CppSharedGenericObject* ___1_diZpAV6ak0aN7BycRmP, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* V_0 = NULL;
	trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* V_1 = NULL;
	bool V_2 = false;
	bool V_3 = false;
	trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* V_4 = NULL;
	{
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_0 = __this->___KPxwqdr7vm;
		V_0 = L_0;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_1 = __this->___sCDwuS50OT;
		V_1 = L_1;
		int32_t L_2 = ___0_U20;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_3 = __this->___KPxwqdr7vm;
		NullCheck(L_3);
		int32_t L_4 = L_3->___N7WwxqvvMm;
		V_2 = (bool)((((int32_t)L_2) < ((int32_t)L_4))? 1 : 0);
		bool L_5 = V_2;
		if (!L_5)
		{
			goto IL_0039;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_6 = __this->___KPxwqdr7vm;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_7;
		L_7 = VirtualFuncInvoker1< trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67*, trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* >::Invoke(8, __this, L_6);
		int32_t L_8 = ___0_U20;
		Il2CppSharedGenericObject* L_9 = ___1_diZpAV6ak0aN7BycRmP;
		NullCheck(L_7);
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_10;
		L_10 = trvU7C6JIHf3uvwpI1j_1_ucl6fTcerl_m3120B556AF066E36B31F498380FF76247285323D(L_7, L_8, L_9, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 16));
		V_0 = L_10;
		goto IL_007f;
	}

IL_0039:
	{
		int32_t L_11 = ___0_U20;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_12 = __this->___KPxwqdr7vm;
		NullCheck(L_12);
		int32_t L_13 = L_12->___N7WwxqvvMm;
		V_3 = (bool)((((int32_t)L_11) > ((int32_t)L_13))? 1 : 0);
		bool L_14 = V_3;
		if (!L_14)
		{
			goto IL_0071;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_15 = __this->___sCDwuS50OT;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_16;
		L_16 = VirtualFuncInvoker1< trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67*, trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* >::Invoke(8, __this, L_15);
		int32_t L_17 = ___0_U20;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_18 = __this->___KPxwqdr7vm;
		NullCheck(L_18);
		int32_t L_19 = L_18->___N7WwxqvvMm;
		Il2CppSharedGenericObject* L_20 = ___1_diZpAV6ak0aN7BycRmP;
		NullCheck(L_16);
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_21;
		L_21 = trvU7C6JIHf3uvwpI1j_1_ucl6fTcerl_m3120B556AF066E36B31F498380FF76247285323D(L_16, ((int32_t)il2cpp_codegen_subtract(((int32_t)il2cpp_codegen_subtract(L_17, L_19)), 1)), L_20, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 16));
		V_1 = L_21;
		goto IL_007f;
	}

IL_0071:
	{
		Il2CppSharedGenericObject* L_22 = ___1_diZpAV6ak0aN7BycRmP;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_23 = V_0;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_24 = V_1;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_25;
		L_25 = VirtualFuncInvoker3< trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67*, Il2CppSharedGenericObject*, trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67*, trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* >::Invoke(6, __this, L_22, L_23, L_24);
		V_4 = L_25;
		goto IL_0091;
	}

IL_007f:
	{
		Il2CppSharedGenericObject* L_26 = __this->___rsowjxnIj1;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_27 = V_0;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_28 = V_1;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_29;
		L_29 = VirtualFuncInvoker3< trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67*, Il2CppSharedGenericObject*, trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67*, trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* >::Invoke(6, __this, L_26, L_27, L_28);
		V_4 = L_29;
		goto IL_0091;
	}

IL_0091:
	{
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_30 = V_4;
		return L_30;
	}
}
// Method Definition Index: 24418
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* trvU7C6JIHf3uvwpI1j_1_P4C60TwQru_mE7E69D85B29B7E471C9892DE2D19995982A04A80_gshared (trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* __this, int32_t ___0_U20, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	bool V_0 = false;
	trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* V_1 = NULL;
	bool V_2 = false;
	{
		int32_t L_0 = ___0_U20;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_1 = __this->___KPxwqdr7vm;
		NullCheck(L_1);
		int32_t L_2 = L_1->___N7WwxqvvMm;
		V_0 = (bool)((((int32_t)L_0) < ((int32_t)L_2))? 1 : 0);
		bool L_3 = V_0;
		if (!L_3)
		{
			goto IL_0022;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_4 = __this->___KPxwqdr7vm;
		int32_t L_5 = ___0_U20;
		NullCheck(L_4);
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_6;
		L_6 = trvU7C6JIHf3uvwpI1j_1_P4C60TwQru_mE7E69D85B29B7E471C9892DE2D19995982A04A80(L_4, L_5, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 17));
		V_1 = L_6;
		goto IL_0055;
	}

IL_0022:
	{
		int32_t L_7 = ___0_U20;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_8 = __this->___KPxwqdr7vm;
		NullCheck(L_8);
		int32_t L_9 = L_8->___N7WwxqvvMm;
		V_2 = (bool)((((int32_t)L_7) > ((int32_t)L_9))? 1 : 0);
		bool L_10 = V_2;
		if (!L_10)
		{
			goto IL_0051;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_11 = __this->___sCDwuS50OT;
		int32_t L_12 = ___0_U20;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_13 = __this->___KPxwqdr7vm;
		NullCheck(L_13);
		int32_t L_14 = L_13->___N7WwxqvvMm;
		NullCheck(L_11);
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_15;
		L_15 = trvU7C6JIHf3uvwpI1j_1_P4C60TwQru_mE7E69D85B29B7E471C9892DE2D19995982A04A80(L_11, ((int32_t)il2cpp_codegen_subtract(((int32_t)il2cpp_codegen_subtract(L_12, L_14)), 1)), il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 17));
		V_1 = L_15;
		goto IL_0055;
	}

IL_0051:
	{
		V_1 = __this;
		goto IL_0055;
	}

IL_0055:
	{
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_16 = V_1;
		return L_16;
	}
}
// Method Definition Index: 24419
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* trvU7C6JIHf3uvwpI1j_1_cuC63uTKtH_m709C17924BF9A8798E04B5AE0B587DD90B642494_gshared (trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* __this, int32_t ___0_U20, bool* ___1_U20, const RuntimeMethod* method) 
{
	CHECKED_LOCAL(trvU7C6JIHf3uvwpI1j_1_t54D9F93CB750123C2605D36018BAEC56A50C736D_StaticInit);
	//<source_info:<no-source>:1>
	bool V_0 = false;
	trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* V_1 = NULL;
	bool V_2 = false;
	trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* V_3 = NULL;
	trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* V_4 = NULL;
	bool V_5 = false;
	bool V_6 = false;
	trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* V_7 = NULL;
	trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* V_8 = NULL;
	bool V_9 = false;
	{
		bool L_0;
		L_0 = VirtualFuncInvoker0< bool >::Invoke(4, __this);
		V_0 = L_0;
		bool L_1 = V_0;
		if (!L_1)
		{
			goto IL_001a;
		}
	}
	{
		bool* L_2 = ___1_U20;
		il2cpp_codegen_stind<int8_t>((int8_t*)L_2, (int8_t)0);
		CHECKED_LOCAL_INIT(trvU7C6JIHf3uvwpI1j_1_t54D9F93CB750123C2605D36018BAEC56A50C736D_StaticInit,(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)),il2cpp_codegen_runtime_class_init_inline);
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_3 = ((trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)))->___tegw5Vhboh;
		V_1 = L_3;
		goto IL_00e7;
	}

IL_001a:
	{
		int32_t L_4 = ___0_U20;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_5 = __this->___KPxwqdr7vm;
		NullCheck(L_5);
		int32_t L_6 = L_5->___N7WwxqvvMm;
		V_2 = (bool)((((int32_t)L_4) < ((int32_t)L_6))? 1 : 0);
		bool L_7 = V_2;
		if (!L_7)
		{
			goto IL_0073;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_8 = __this->___KPxwqdr7vm;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_9;
		L_9 = VirtualFuncInvoker1< trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67*, trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* >::Invoke(8, __this, L_8);
		int32_t L_10 = ___0_U20;
		bool* L_11 = ___1_U20;
		NullCheck(L_9);
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_12;
		L_12 = trvU7C6JIHf3uvwpI1j_1_cuC63uTKtH_m709C17924BF9A8798E04B5AE0B587DD90B642494(L_9, L_10, L_11, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 18));
		V_3 = L_12;
		bool* L_13 = ___1_U20;
		int32_t L_14 = il2cpp_codegen_ldind<int32_t, uint8_t>(((uint8_t*)L_13));
		V_5 = (bool)((((int32_t)L_14) == ((int32_t)0))? 1 : 0);
		bool L_15 = V_5;
		if (!L_15)
		{
			goto IL_0054;
		}
	}
	{
		V_1 = __this;
		goto IL_00e7;
	}

IL_0054:
	{
		Il2CppSharedGenericObject* L_16 = __this->___rsowjxnIj1;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_17 = V_3;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_18 = __this->___sCDwuS50OT;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_19;
		L_19 = VirtualFuncInvoker3< trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67*, Il2CppSharedGenericObject*, trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67*, trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* >::Invoke(6, __this, L_16, L_17, L_18);
		V_4 = L_19;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_20 = V_4;
		NullCheck(L_20);
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_21;
		L_21 = trvU7C6JIHf3uvwpI1j_1_DN864o3LCp_mF84798BDDA6217798C4D9F67C59752F8595D0D86(L_20, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 14));
		V_1 = L_21;
		goto IL_00e7;
	}

IL_0073:
	{
		int32_t L_22 = ___0_U20;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_23 = __this->___KPxwqdr7vm;
		NullCheck(L_23);
		int32_t L_24 = L_23->___N7WwxqvvMm;
		V_6 = (bool)((((int32_t)L_22) > ((int32_t)L_24))? 1 : 0);
		bool L_25 = V_6;
		if (!L_25)
		{
			goto IL_00db;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_26 = __this->___sCDwuS50OT;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_27;
		L_27 = VirtualFuncInvoker1< trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67*, trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* >::Invoke(8, __this, L_26);
		int32_t L_28 = ___0_U20;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_29 = __this->___KPxwqdr7vm;
		NullCheck(L_29);
		int32_t L_30 = L_29->___N7WwxqvvMm;
		bool* L_31 = ___1_U20;
		NullCheck(L_27);
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_32;
		L_32 = trvU7C6JIHf3uvwpI1j_1_cuC63uTKtH_m709C17924BF9A8798E04B5AE0B587DD90B642494(L_27, ((int32_t)il2cpp_codegen_subtract(((int32_t)il2cpp_codegen_subtract(L_28, L_30)), 1)), L_31, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 18));
		V_7 = L_32;
		bool* L_33 = ___1_U20;
		int32_t L_34 = il2cpp_codegen_ldind<int32_t, uint8_t>(((uint8_t*)L_33));
		V_9 = (bool)((((int32_t)L_34) == ((int32_t)0))? 1 : 0);
		bool L_35 = V_9;
		if (!L_35)
		{
			goto IL_00bb;
		}
	}
	{
		V_1 = __this;
		goto IL_00e7;
	}

IL_00bb:
	{
		Il2CppSharedGenericObject* L_36 = __this->___rsowjxnIj1;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_37 = __this->___KPxwqdr7vm;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_38 = V_7;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_39;
		L_39 = VirtualFuncInvoker3< trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67*, Il2CppSharedGenericObject*, trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67*, trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* >::Invoke(6, __this, L_36, L_37, L_38);
		V_8 = L_39;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_40 = V_8;
		NullCheck(L_40);
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_41;
		L_41 = trvU7C6JIHf3uvwpI1j_1_DN864o3LCp_mF84798BDDA6217798C4D9F67C59752F8595D0D86(L_40, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 14));
		V_1 = L_41;
		goto IL_00e7;
	}

IL_00db:
	{
		bool* L_42 = ___1_U20;
		il2cpp_codegen_stind<int8_t>((int8_t*)L_42, (int8_t)1);
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_43;
		L_43 = trvU7C6JIHf3uvwpI1j_1_M2DwFpjVes_m0EAD121FE95B8DCC921A64F9426C6BCCF48F27D9(__this, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 19));
		V_1 = L_43;
		goto IL_00e7;
	}

IL_00e7:
	{
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_44 = V_1;
		return L_44;
	}
}
// Method Definition Index: 24420
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* trvU7C6JIHf3uvwpI1j_1_XGM6UvBbym_m945B4C094F3F7944B714066F03F85745A3AE297D_gshared (trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* __this, Il2CppSharedGenericObject* ___0_p7xN736XWuiJFLbGVSq, Comparison_1_tC9FBFF747FA0455CD35BD7D097691DE20DDCC2B5* ___1_U20, bool* ___2_U20, const RuntimeMethod* method) 
{
	CHECKED_LOCAL(trvU7C6JIHf3uvwpI1j_1_t54D9F93CB750123C2605D36018BAEC56A50C736D_StaticInit);
	//<source_info:<no-source>:1>
	int32_t V_0 = 0;
	bool V_1 = false;
	trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* V_2 = NULL;
	bool V_3 = false;
	trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* V_4 = NULL;
	trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* V_5 = NULL;
	bool V_6 = false;
	bool V_7 = false;
	trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* V_8 = NULL;
	trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* V_9 = NULL;
	bool V_10 = false;
	{
		bool L_0;
		L_0 = VirtualFuncInvoker0< bool >::Invoke(4, __this);
		V_1 = L_0;
		bool L_1 = V_1;
		if (!L_1)
		{
			goto IL_001a;
		}
	}
	{
		bool* L_2 = ___2_U20;
		il2cpp_codegen_stind<int8_t>((int8_t*)L_2, (int8_t)0);
		CHECKED_LOCAL_INIT(trvU7C6JIHf3uvwpI1j_1_t54D9F93CB750123C2605D36018BAEC56A50C736D_StaticInit,(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)),il2cpp_codegen_runtime_class_init_inline);
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_3 = ((trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)))->___tegw5Vhboh;
		V_2 = L_3;
		goto IL_00d4;
	}

IL_001a:
	{
		Comparison_1_tC9FBFF747FA0455CD35BD7D097691DE20DDCC2B5* L_4 = ___1_U20;
		Il2CppSharedGenericObject* L_5 = __this->___rsowjxnIj1;
		Il2CppSharedGenericObject* L_6 = ___0_p7xN736XWuiJFLbGVSq;
		NullCheck(L_4);
		int32_t L_7;
		L_7 = Comparison_1_Invoke_m32D28244EBE211150BF32895EB6AE481C5CF5DE5_inline(L_4, L_5, L_6, NULL);
		V_0 = L_7;
		int32_t L_8 = V_0;
		V_3 = (bool)((((int32_t)L_8) < ((int32_t)0))? 1 : 0);
		bool L_9 = V_3;
		if (!L_9)
		{
			goto IL_0077;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_10 = __this->___sCDwuS50OT;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_11;
		L_11 = VirtualFuncInvoker1< trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67*, trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* >::Invoke(8, __this, L_10);
		Il2CppSharedGenericObject* L_12 = ___0_p7xN736XWuiJFLbGVSq;
		Comparison_1_tC9FBFF747FA0455CD35BD7D097691DE20DDCC2B5* L_13 = ___1_U20;
		bool* L_14 = ___2_U20;
		NullCheck(L_11);
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_15;
		L_15 = trvU7C6JIHf3uvwpI1j_1_XGM6UvBbym_m945B4C094F3F7944B714066F03F85745A3AE297D(L_11, L_12, L_13, L_14, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 20));
		V_4 = L_15;
		bool* L_16 = ___2_U20;
		int32_t L_17 = il2cpp_codegen_ldind<int32_t, uint8_t>(((uint8_t*)L_16));
		V_6 = (bool)((((int32_t)L_17) == ((int32_t)0))? 1 : 0);
		bool L_18 = V_6;
		if (!L_18)
		{
			goto IL_0057;
		}
	}
	{
		V_2 = __this;
		goto IL_00d4;
	}

IL_0057:
	{
		Il2CppSharedGenericObject* L_19 = __this->___rsowjxnIj1;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_20 = __this->___KPxwqdr7vm;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_21 = V_4;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_22;
		L_22 = VirtualFuncInvoker3< trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67*, Il2CppSharedGenericObject*, trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67*, trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* >::Invoke(6, __this, L_19, L_20, L_21);
		V_5 = L_22;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_23 = V_5;
		NullCheck(L_23);
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_24;
		L_24 = trvU7C6JIHf3uvwpI1j_1_DN864o3LCp_mF84798BDDA6217798C4D9F67C59752F8595D0D86(L_23, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 14));
		V_2 = L_24;
		goto IL_00d4;
	}

IL_0077:
	{
		int32_t L_25 = V_0;
		V_7 = (bool)((((int32_t)L_25) > ((int32_t)0))? 1 : 0);
		bool L_26 = V_7;
		if (!L_26)
		{
			goto IL_00c8;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_27 = __this->___KPxwqdr7vm;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_28;
		L_28 = VirtualFuncInvoker1< trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67*, trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* >::Invoke(8, __this, L_27);
		Il2CppSharedGenericObject* L_29 = ___0_p7xN736XWuiJFLbGVSq;
		Comparison_1_tC9FBFF747FA0455CD35BD7D097691DE20DDCC2B5* L_30 = ___1_U20;
		bool* L_31 = ___2_U20;
		NullCheck(L_28);
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_32;
		L_32 = trvU7C6JIHf3uvwpI1j_1_XGM6UvBbym_m945B4C094F3F7944B714066F03F85745A3AE297D(L_28, L_29, L_30, L_31, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 20));
		V_8 = L_32;
		bool* L_33 = ___2_U20;
		int32_t L_34 = il2cpp_codegen_ldind<int32_t, uint8_t>(((uint8_t*)L_33));
		V_10 = (bool)((((int32_t)L_34) == ((int32_t)0))? 1 : 0);
		bool L_35 = V_10;
		if (!L_35)
		{
			goto IL_00a8;
		}
	}
	{
		V_2 = __this;
		goto IL_00d4;
	}

IL_00a8:
	{
		Il2CppSharedGenericObject* L_36 = __this->___rsowjxnIj1;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_37 = V_8;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_38 = __this->___sCDwuS50OT;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_39;
		L_39 = VirtualFuncInvoker3< trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67*, Il2CppSharedGenericObject*, trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67*, trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* >::Invoke(6, __this, L_36, L_37, L_38);
		V_9 = L_39;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_40 = V_9;
		NullCheck(L_40);
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_41;
		L_41 = trvU7C6JIHf3uvwpI1j_1_DN864o3LCp_mF84798BDDA6217798C4D9F67C59752F8595D0D86(L_40, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 14));
		V_2 = L_41;
		goto IL_00d4;
	}

IL_00c8:
	{
		bool* L_42 = ___2_U20;
		il2cpp_codegen_stind<int8_t>((int8_t*)L_42, (int8_t)1);
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_43;
		L_43 = trvU7C6JIHf3uvwpI1j_1_M2DwFpjVes_m0EAD121FE95B8DCC921A64F9426C6BCCF48F27D9(__this, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 19));
		V_2 = L_43;
		goto IL_00d4;
	}

IL_00d4:
	{
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_44 = V_2;
		return L_44;
	}
}
// Method Definition Index: 24421
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* trvU7C6JIHf3uvwpI1j_1_Qr46z0dUJ1_m5BB9262AC0014E15FC0CD911625C276B67414458_gshared (trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* __this, trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67** ___0_U20, const RuntimeMethod* method) 
{
	CHECKED_LOCAL(trvU7C6JIHf3uvwpI1j_1_t54D9F93CB750123C2605D36018BAEC56A50C736D_StaticInit);
	//<source_info:<no-source>:1>
	bool V_0 = false;
	trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* V_1 = NULL;
	bool V_2 = false;
	trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* V_3 = NULL;
	trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* V_4 = NULL;
	{
		bool L_0;
		L_0 = VirtualFuncInvoker0< bool >::Invoke(4, __this);
		V_0 = L_0;
		bool L_1 = V_0;
		if (!L_1)
		{
			goto IL_001b;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67** L_2 = ___0_U20;
		CHECKED_LOCAL_INIT(trvU7C6JIHf3uvwpI1j_1_t54D9F93CB750123C2605D36018BAEC56A50C736D_StaticInit,(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)),il2cpp_codegen_runtime_class_init_inline);
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_3 = ((trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)))->___tegw5Vhboh;
		il2cpp_codegen_stind<RuntimeObject*>((RuntimeObject**)L_2, (RuntimeObject*)L_3);
		Il2CppCodeGenWriteBarrier((void**)(RuntimeObject**)L_2, (void*)(RuntimeObject*)L_3);
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_4 = ((trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)))->___tegw5Vhboh;
		V_1 = L_4;
		goto IL_006a;
	}

IL_001b:
	{
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_5 = __this->___sCDwuS50OT;
		NullCheck(L_5);
		bool L_6;
		L_6 = VirtualFuncInvoker0< bool >::Invoke(4, L_5);
		V_2 = L_6;
		bool L_7 = V_2;
		if (!L_7)
		{
			goto IL_0037;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67** L_8 = ___0_U20;
		il2cpp_codegen_stind<RuntimeObject*>((RuntimeObject**)L_8, (RuntimeObject*)__this);
		Il2CppCodeGenWriteBarrier((void**)(RuntimeObject**)L_8, (void*)(RuntimeObject*)__this);
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_9 = __this->___KPxwqdr7vm;
		V_1 = L_9;
		goto IL_006a;
	}

IL_0037:
	{
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_10 = __this->___sCDwuS50OT;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_11;
		L_11 = VirtualFuncInvoker1< trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67*, trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* >::Invoke(8, __this, L_10);
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67** L_12 = ___0_U20;
		NullCheck(L_11);
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_13;
		L_13 = trvU7C6JIHf3uvwpI1j_1_Qr46z0dUJ1_m5BB9262AC0014E15FC0CD911625C276B67414458(L_11, L_12, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 21));
		V_3 = L_13;
		Il2CppSharedGenericObject* L_14 = __this->___rsowjxnIj1;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_15 = __this->___KPxwqdr7vm;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_16 = V_3;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_17;
		L_17 = VirtualFuncInvoker3< trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67*, Il2CppSharedGenericObject*, trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67*, trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* >::Invoke(6, __this, L_14, L_15, L_16);
		V_4 = L_17;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_18 = V_4;
		NullCheck(L_18);
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_19;
		L_19 = trvU7C6JIHf3uvwpI1j_1_DN864o3LCp_mF84798BDDA6217798C4D9F67C59752F8595D0D86(L_18, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 14));
		V_1 = L_19;
		goto IL_006a;
	}

IL_006a:
	{
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_20 = V_1;
		return L_20;
	}
}
// Method Definition Index: 24422
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* trvU7C6JIHf3uvwpI1j_1_mkxwDZZnFf_m588751C3C643EF3EA1A2B1A4A9B8E221D7F91056_gshared (trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* __this, trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67** ___0_U20, const RuntimeMethod* method) 
{
	CHECKED_LOCAL(trvU7C6JIHf3uvwpI1j_1_t54D9F93CB750123C2605D36018BAEC56A50C736D_StaticInit);
	//<source_info:<no-source>:1>
	trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* V_0 = NULL;
	trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* V_1 = NULL;
	bool V_2 = false;
	trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* V_3 = NULL;
	bool V_4 = false;
	{
		bool L_0;
		L_0 = VirtualFuncInvoker0< bool >::Invoke(4, __this);
		V_2 = L_0;
		bool L_1 = V_2;
		if (!L_1)
		{
			goto IL_001b;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67** L_2 = ___0_U20;
		CHECKED_LOCAL_INIT(trvU7C6JIHf3uvwpI1j_1_t54D9F93CB750123C2605D36018BAEC56A50C736D_StaticInit,(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)),il2cpp_codegen_runtime_class_init_inline);
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_3 = ((trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)))->___tegw5Vhboh;
		il2cpp_codegen_stind<RuntimeObject*>((RuntimeObject**)L_2, (RuntimeObject*)L_3);
		Il2CppCodeGenWriteBarrier((void**)(RuntimeObject**)L_2, (void*)(RuntimeObject*)L_3);
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_4 = ((trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)))->___tegw5Vhboh;
		V_3 = L_4;
		goto IL_0069;
	}

IL_001b:
	{
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_5 = __this->___KPxwqdr7vm;
		NullCheck(L_5);
		bool L_6;
		L_6 = VirtualFuncInvoker0< bool >::Invoke(4, L_5);
		V_4 = L_6;
		bool L_7 = V_4;
		if (!L_7)
		{
			goto IL_0039;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67** L_8 = ___0_U20;
		il2cpp_codegen_stind<RuntimeObject*>((RuntimeObject**)L_8, (RuntimeObject*)__this);
		Il2CppCodeGenWriteBarrier((void**)(RuntimeObject**)L_8, (void*)(RuntimeObject*)__this);
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_9 = __this->___sCDwuS50OT;
		V_3 = L_9;
		goto IL_0069;
	}

IL_0039:
	{
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_10 = __this->___KPxwqdr7vm;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_11;
		L_11 = VirtualFuncInvoker1< trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67*, trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* >::Invoke(8, __this, L_10);
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67** L_12 = ___0_U20;
		NullCheck(L_11);
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_13;
		L_13 = trvU7C6JIHf3uvwpI1j_1_mkxwDZZnFf_m588751C3C643EF3EA1A2B1A4A9B8E221D7F91056(L_11, L_12, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 22));
		V_0 = L_13;
		Il2CppSharedGenericObject* L_14 = __this->___rsowjxnIj1;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_15 = V_0;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_16 = __this->___sCDwuS50OT;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_17;
		L_17 = VirtualFuncInvoker3< trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67*, Il2CppSharedGenericObject*, trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67*, trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* >::Invoke(6, __this, L_14, L_15, L_16);
		V_1 = L_17;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_18 = V_1;
		NullCheck(L_18);
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_19;
		L_19 = trvU7C6JIHf3uvwpI1j_1_DN864o3LCp_mF84798BDDA6217798C4D9F67C59752F8595D0D86(L_18, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 14));
		V_3 = L_19;
		goto IL_0069;
	}

IL_0069:
	{
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_20 = V_3;
		return L_20;
	}
}
// Method Definition Index: 24423
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* trvU7C6JIHf3uvwpI1j_1_M2DwFpjVes_m0EAD121FE95B8DCC921A64F9426C6BCCF48F27D9_gshared (trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	bool V_0 = false;
	trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* V_1 = NULL;
	bool V_2 = false;
	bool V_3 = false;
	bool V_4 = false;
	trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* V_5 = NULL;
	trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* V_6 = NULL;
	trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* V_7 = NULL;
	trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* V_8 = NULL;
	trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* V_9 = NULL;
	trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* V_10 = NULL;
	{
		bool L_0;
		L_0 = VirtualFuncInvoker0< bool >::Invoke(4, __this);
		V_0 = L_0;
		bool L_1 = V_0;
		if (!L_1)
		{
			goto IL_0013;
		}
	}
	{
		V_1 = __this;
		goto IL_00d7;
	}

IL_0013:
	{
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_2 = __this->___KPxwqdr7vm;
		NullCheck(L_2);
		bool L_3;
		L_3 = VirtualFuncInvoker0< bool >::Invoke(4, L_2);
		V_2 = L_3;
		bool L_4 = V_2;
		if (!L_4)
		{
			goto IL_002f;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_5 = __this->___sCDwuS50OT;
		V_1 = L_5;
		goto IL_00d7;
	}

IL_002f:
	{
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_6 = __this->___sCDwuS50OT;
		NullCheck(L_6);
		bool L_7;
		L_7 = VirtualFuncInvoker0< bool >::Invoke(4, L_6);
		V_3 = L_7;
		bool L_8 = V_3;
		if (!L_8)
		{
			goto IL_004b;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_9 = __this->___KPxwqdr7vm;
		V_1 = L_9;
		goto IL_00d7;
	}

IL_004b:
	{
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_10 = __this->___KPxwqdr7vm;
		NullCheck(L_10);
		int32_t L_11 = L_10->___N7WwxqvvMm;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_12 = __this->___sCDwuS50OT;
		NullCheck(L_12);
		int32_t L_13 = L_12->___N7WwxqvvMm;
		V_4 = (bool)((((int32_t)L_11) < ((int32_t)L_13))? 1 : 0);
		bool L_14 = V_4;
		if (!L_14)
		{
			goto IL_00a0;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_15 = __this->___sCDwuS50OT;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_16;
		L_16 = VirtualFuncInvoker1< trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67*, trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* >::Invoke(8, __this, L_15);
		NullCheck(L_16);
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_17;
		L_17 = trvU7C6JIHf3uvwpI1j_1_mkxwDZZnFf_m588751C3C643EF3EA1A2B1A4A9B8E221D7F91056(L_16, (&V_5), il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 22));
		V_6 = L_17;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_18 = V_5;
		NullCheck(L_18);
		Il2CppSharedGenericObject* L_19 = L_18->___rsowjxnIj1;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_20 = __this->___KPxwqdr7vm;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_21 = V_6;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_22;
		L_22 = VirtualFuncInvoker3< trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67*, Il2CppSharedGenericObject*, trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67*, trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* >::Invoke(6, __this, L_19, L_20, L_21);
		V_7 = L_22;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_23 = V_7;
		NullCheck(L_23);
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_24;
		L_24 = trvU7C6JIHf3uvwpI1j_1_DN864o3LCp_mF84798BDDA6217798C4D9F67C59752F8595D0D86(L_23, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 14));
		V_1 = L_24;
		goto IL_00d7;
	}

IL_00a0:
	{
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_25 = __this->___KPxwqdr7vm;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_26;
		L_26 = VirtualFuncInvoker1< trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67*, trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* >::Invoke(8, __this, L_25);
		NullCheck(L_26);
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_27;
		L_27 = trvU7C6JIHf3uvwpI1j_1_Qr46z0dUJ1_m5BB9262AC0014E15FC0CD911625C276B67414458(L_26, (&V_8), il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 21));
		V_9 = L_27;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_28 = V_8;
		NullCheck(L_28);
		Il2CppSharedGenericObject* L_29 = L_28->___rsowjxnIj1;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_30 = V_9;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_31 = __this->___sCDwuS50OT;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_32;
		L_32 = VirtualFuncInvoker3< trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67*, Il2CppSharedGenericObject*, trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67*, trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* >::Invoke(6, __this, L_29, L_30, L_31);
		V_10 = L_32;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_33 = V_10;
		NullCheck(L_33);
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_34;
		L_34 = trvU7C6JIHf3uvwpI1j_1_DN864o3LCp_mF84798BDDA6217798C4D9F67C59752F8595D0D86(L_33, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 14));
		V_1 = L_34;
		goto IL_00d7;
	}

IL_00d7:
	{
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_35 = V_1;
		return L_35;
	}
}
// Method Definition Index: 24424
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* trvU7C6JIHf3uvwpI1j_1_rK0wRWGkTf_m3A548A7EC73FF1FF653FA7FA3BA6360BB5C460EE_gshared (trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* V_0 = NULL;
	trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* V_1 = NULL;
	trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* V_2 = NULL;
	trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* V_3 = NULL;
	bool V_4 = false;
	trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* V_5 = NULL;
	int32_t G_B3_0 = 0;
	{
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_0 = __this->___KPxwqdr7vm;
		NullCheck(L_0);
		bool L_1;
		L_1 = VirtualFuncInvoker0< bool >::Invoke(4, L_0);
		if (L_1)
		{
			goto IL_0016;
		}
	}
	{
		bool L_2;
		L_2 = VirtualFuncInvoker0< bool >::Invoke(4, __this);
		G_B3_0 = ((int32_t)(L_2));
		goto IL_0017;
	}

IL_0016:
	{
		G_B3_0 = 1;
	}

IL_0017:
	{
		V_4 = (bool)G_B3_0;
		bool L_3 = V_4;
		if (!L_3)
		{
			goto IL_0023;
		}
	}
	{
		V_5 = __this;
		goto IL_0064;
	}

IL_0023:
	{
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_4 = __this->___KPxwqdr7vm;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_5;
		L_5 = VirtualFuncInvoker1< trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67*, trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* >::Invoke(8, __this, L_4);
		V_0 = L_5;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_6 = V_0;
		NullCheck(L_6);
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_7 = L_6->___KPxwqdr7vm;
		V_1 = L_7;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_8 = V_0;
		NullCheck(L_8);
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_9 = L_8->___sCDwuS50OT;
		V_2 = L_9;
		Il2CppSharedGenericObject* L_10 = __this->___rsowjxnIj1;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_11 = V_2;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_12 = __this->___sCDwuS50OT;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_13;
		L_13 = VirtualFuncInvoker3< trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67*, Il2CppSharedGenericObject*, trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67*, trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* >::Invoke(6, __this, L_10, L_11, L_12);
		V_3 = L_13;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_14 = V_0;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_15 = V_0;
		NullCheck(L_15);
		Il2CppSharedGenericObject* L_16 = L_15->___rsowjxnIj1;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_17 = V_1;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_18 = V_3;
		NullCheck(L_14);
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_19;
		L_19 = VirtualFuncInvoker3< trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67*, Il2CppSharedGenericObject*, trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67*, trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* >::Invoke(6, L_14, L_16, L_17, L_18);
		V_5 = L_19;
		goto IL_0064;
	}

IL_0064:
	{
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_20 = V_5;
		return L_20;
	}
}
// Method Definition Index: 24425
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* trvU7C6JIHf3uvwpI1j_1_jWCwnIj7hX_mEAB8B5EC18202EE3CA3BF7B1346642E93CF0169F_gshared (trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* V_0 = NULL;
	trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* V_1 = NULL;
	trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* V_2 = NULL;
	trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* V_3 = NULL;
	bool V_4 = false;
	trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* V_5 = NULL;
	int32_t G_B3_0 = 0;
	{
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_0 = __this->___sCDwuS50OT;
		NullCheck(L_0);
		bool L_1;
		L_1 = VirtualFuncInvoker0< bool >::Invoke(4, L_0);
		if (L_1)
		{
			goto IL_0016;
		}
	}
	{
		bool L_2;
		L_2 = VirtualFuncInvoker0< bool >::Invoke(4, __this);
		G_B3_0 = ((int32_t)(L_2));
		goto IL_0017;
	}

IL_0016:
	{
		G_B3_0 = 1;
	}

IL_0017:
	{
		V_4 = (bool)G_B3_0;
		bool L_3 = V_4;
		if (!L_3)
		{
			goto IL_0023;
		}
	}
	{
		V_5 = __this;
		goto IL_0064;
	}

IL_0023:
	{
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_4 = __this->___sCDwuS50OT;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_5;
		L_5 = VirtualFuncInvoker1< trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67*, trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* >::Invoke(8, __this, L_4);
		V_0 = L_5;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_6 = V_0;
		NullCheck(L_6);
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_7 = L_6->___KPxwqdr7vm;
		V_1 = L_7;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_8 = V_0;
		NullCheck(L_8);
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_9 = L_8->___sCDwuS50OT;
		V_2 = L_9;
		Il2CppSharedGenericObject* L_10 = __this->___rsowjxnIj1;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_11 = __this->___KPxwqdr7vm;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_12 = V_1;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_13;
		L_13 = VirtualFuncInvoker3< trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67*, Il2CppSharedGenericObject*, trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67*, trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* >::Invoke(6, __this, L_10, L_11, L_12);
		V_3 = L_13;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_14 = V_0;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_15 = V_0;
		NullCheck(L_15);
		Il2CppSharedGenericObject* L_16 = L_15->___rsowjxnIj1;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_17 = V_3;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_18 = V_2;
		NullCheck(L_14);
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_19;
		L_19 = VirtualFuncInvoker3< trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67*, Il2CppSharedGenericObject*, trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67*, trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* >::Invoke(6, L_14, L_16, L_17, L_18);
		V_5 = L_19;
		goto IL_0064;
	}

IL_0064:
	{
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_20 = V_5;
		return L_20;
	}
}
// Method Definition Index: 24426
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* trvU7C6JIHf3uvwpI1j_1_XQLwtxgGP0_m574B0A24F2615441967C54CBB9386AAB004AAAFE_gshared (trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* __this, bool ___0_U20, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		U3CGetEnumeratorU3Ed__37_t1D2A43BA84438F8ED3EFF0F2DFCC5220037284EE* L_0 = (U3CGetEnumeratorU3Ed__37_t1D2A43BA84438F8ED3EFF0F2DFCC5220037284EE*)il2cpp_codegen_object_new(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 23));
		U3CGetEnumeratorU3Ed__37__ctor_m7BD5F5C8EBA18CAAA71745EE6DCC86F6A3616786(L_0, 0, NULL);
		U3CGetEnumeratorU3Ed__37_t1D2A43BA84438F8ED3EFF0F2DFCC5220037284EE* L_1 = L_0;
		NullCheck(L_1);
		L_1->___U3CU3E4__this = __this;
		Il2CppCodeGenWriteBarrier((void**)(&L_1->___U3CU3E4__this), (void*)__this);
		U3CGetEnumeratorU3Ed__37_t1D2A43BA84438F8ED3EFF0F2DFCC5220037284EE* L_2 = L_1;
		bool L_3 = ___0_U20;
		NullCheck(L_2);
		L_2->___reverse = L_3;
		return (RuntimeObject*)L_2;
	}
}
// Method Definition Index: 24427
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* trvU7C6JIHf3uvwpI1j_1_Ksswd1B0q0_m153414B7ACA34ED01E82E553A3DC6D1BF04FB99B_gshared (trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* __this, int32_t ___0_U20, int32_t ___1_U20, bool ___2_U20, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		U3CEnumerateU3Ed__38_tEB743251B14E0133F46BCDF7CC5E8BD27A890AE3* L_0 = (U3CEnumerateU3Ed__38_tEB743251B14E0133F46BCDF7CC5E8BD27A890AE3*)il2cpp_codegen_object_new(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 27));
		U3CEnumerateU3Ed__38__ctor_m2615765C371D2307B0A7EF69976A59BA4AB7C229(L_0, ((int32_t)-2), NULL);
		U3CEnumerateU3Ed__38_tEB743251B14E0133F46BCDF7CC5E8BD27A890AE3* L_1 = L_0;
		NullCheck(L_1);
		L_1->___U3CU3E4__this = __this;
		Il2CppCodeGenWriteBarrier((void**)(&L_1->___U3CU3E4__this), (void*)__this);
		U3CEnumerateU3Ed__38_tEB743251B14E0133F46BCDF7CC5E8BD27A890AE3* L_2 = L_1;
		int32_t L_3 = ___0_U20;
		NullCheck(L_2);
		L_2->___U3CU3E3__index = L_3;
		U3CEnumerateU3Ed__38_tEB743251B14E0133F46BCDF7CC5E8BD27A890AE3* L_4 = L_2;
		int32_t L_5 = ___1_U20;
		NullCheck(L_4);
		L_4->___U3CU3E3__count = L_5;
		U3CEnumerateU3Ed__38_tEB743251B14E0133F46BCDF7CC5E8BD27A890AE3* L_6 = L_4;
		bool L_7 = ___2_U20;
		NullCheck(L_6);
		L_6->___U3CU3E3__reverse = L_7;
		return (RuntimeObject*)L_6;
	}
}
// Method Definition Index: 24428
// Method Definition Index: 24429
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* trvU7C6JIHf3uvwpI1j_1_Bg7FEtt8GF3_mD096F7C09C9EC7818AE3FF106B03EF34B2D57DC1_gshared (trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* __this, Il2CppSharedGenericObject* ___0_CjmJvgwZJmMNxpqlecm, trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* ___1_U20, trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* ___2_U20, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* V_0 = NULL;
	{
		Il2CppSharedGenericObject* L_0 = ___0_CjmJvgwZJmMNxpqlecm;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_1 = ___1_U20;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_2 = ___2_U20;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_3 = (trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67*)il2cpp_codegen_object_new(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0));
		trvU7C6JIHf3uvwpI1j_1__ctor_mF7F02CA9DD353690763D7A692206954253A101A3(L_3, L_0, L_1, L_2, NULL);
		V_0 = L_3;
		goto IL_000c;
	}

IL_000c:
	{
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_4 = V_0;
		return L_4;
	}
}
// Method Definition Index: 24430
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* trvU7C6JIHf3uvwpI1j_1_oKyFEdnAl61_m9CBF9CA69099CB51615FAFDD3CE8D6CCE90F33ED_gshared (trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* V_0 = NULL;
	{
		Il2CppSharedGenericObject* L_0 = __this->___rsowjxnIj1;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_1 = __this->___KPxwqdr7vm;
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_2 = __this->___sCDwuS50OT;
		fsvVEL3XCK1TfDMSB22_tA379A60D028FCADE449A4E600AA108B42F10F3B9* L_3 = (fsvVEL3XCK1TfDMSB22_tA379A60D028FCADE449A4E600AA108B42F10F3B9*)il2cpp_codegen_object_new(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 33));
		fsvVEL3XCK1TfDMSB22__ctor_m877B4FE714CCED1E92D2F6BD11AC68B6DF6E3093(L_3, L_0, L_1, L_2, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 34));
		V_0 = (trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67*)L_3;
		goto IL_001b;
	}

IL_001b:
	{
		trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67* L_4 = V_0;
		return L_4;
	}
}
// Method Definition Index: 24431
// Method Definition Index: 24432
// Method Definition Index: 24433
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void trvU7C6JIHf3uvwpI1j_1__cctor_m1F7417D11A8E48A9491C84122D12798DE8AD14DC_gshared (const RuntimeMethod* method) 
{
	CHECKED_LOCAL(classRgctxInit);
	//<source_info:<no-source>:1>
	{
		XZnnwMFxNaQO9Fnc4AIv_BabFoetprCu_m4FDBEA2720A4CB4966F76A1C6D3339F142EB0ABE(NULL);
		KeiI9b30AtBrKWg9qvp_t067328BD4D71BCE7019193A0565AA9D9898CBD05* L_0 = (KeiI9b30AtBrKWg9qvp_t067328BD4D71BCE7019193A0565AA9D9898CBD05*)il2cpp_codegen_object_new(il2cpp_rgctx_data(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 35));
		KeiI9b30AtBrKWg9qvp__ctor_m70F06ABA1D49350FD758C3B051B0A10E9C4DF414(L_0, il2cpp_rgctx_method(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 36));
		((trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 0)))->___tegw5Vhboh = (trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67*)L_0;
		Il2CppCodeGenWriteBarrier((void**)(&((trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 0)))->___tegw5Vhboh), (void*)(trvU7C6JIHf3uvwpI1j_1_tF97675FE6589012021B13AA76C3A595EBBA34A67*)L_0);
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
// Method Definition Index: 24403
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool trvU7C6JIHf3uvwpI1j_1_get_IsEmpty_m7E2F42DC8D5D3E446FEF5A97120F76AFFE4AB584_fshared (trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	bool V_0 = false;
	{
		V_0 = (bool)0;
		goto IL_0005;
	}

IL_0005:
	{
		bool L_0 = V_0;
		return L_0;
	}
}
// Method Definition Index: 24404
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* trvU7C6JIHf3uvwpI1j_1_URawClepFV_m11A1B50594BD73E84631A431FC922ABA4AB2F7DE_fshared (trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* V_0 = NULL;
	{
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_0 = *(trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04**)il2cpp_codegen_get_field_data_pointer(__this, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 1));
		V_0 = L_0;
		goto IL_000a;
	}

IL_000a:
	{
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_1 = V_0;
		return L_1;
	}
}
// Method Definition Index: 24405
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* trvU7C6JIHf3uvwpI1j_1_leXwHkLenb_mB40EBE37246ED66CBF7669AB7F3FEBD2C9855A64_fshared (trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* V_0 = NULL;
	{
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_0 = *(trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04**)il2cpp_codegen_get_field_data_pointer(__this, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 2));
		V_0 = L_0;
		goto IL_000a;
	}

IL_000a:
	{
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_1 = V_0;
		return L_1;
	}
}
// Method Definition Index: 24406
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t trvU7C6JIHf3uvwpI1j_1_ql8wwF9icZ_m1B780BCD476FBD7B4CB56B57FFD53CE7383D6A9B_fshared (trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	int32_t V_0 = 0;
	{
		int32_t L_0 = *(int32_t*)il2cpp_codegen_get_field_data_pointer(__this, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 3));
		V_0 = L_0;
		goto IL_000a;
	}

IL_000a:
	{
		int32_t L_1 = V_0;
		return L_1;
	}
}
// Method Definition Index: 24407
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t trvU7C6JIHf3uvwpI1j_1_vOgwpBUq7M_m4F6EF46BD7CFB35F017469335261C1D9C123F62B_fshared (trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	bool V_0 = false;
	int32_t V_1 = 0;
	{
		bool L_0;
		L_0 = VirtualFuncInvoker0< bool >::Invoke(4, __this);
		V_0 = L_0;
		bool L_1 = V_0;
		if (!L_1)
		{
			goto IL_0010;
		}
	}
	{
		V_1 = 0;
		goto IL_002a;
	}

IL_0010:
	{
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_2 = *(trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04**)il2cpp_codegen_get_field_data_pointer(__this, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 1));
		int32_t L_3 = *(int32_t*)il2cpp_codegen_get_field_data_pointer(L_2, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 4));
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_4 = *(trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04**)il2cpp_codegen_get_field_data_pointer(__this, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 2));
		int32_t L_5 = *(int32_t*)il2cpp_codegen_get_field_data_pointer(L_4, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 4));
		V_1 = ((int32_t)il2cpp_codegen_subtract(L_3, L_5));
		goto IL_002a;
	}

IL_002a:
	{
		int32_t L_6 = V_1;
		return L_6;
	}
}
// Method Definition Index: 24408
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t trvU7C6JIHf3uvwpI1j_1_Hutw9ST0rv_m406DFBD91628B397AEE78847C1FA22B497BE51A1_fshared (trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	int32_t V_0 = 0;
	{
		int32_t L_0 = *(int32_t*)il2cpp_codegen_get_field_data_pointer(__this, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 4));
		V_0 = L_0;
		goto IL_000a;
	}

IL_000a:
	{
		int32_t L_1 = V_0;
		return L_1;
	}
}
// Method Definition Index: 24409
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void trvU7C6JIHf3uvwpI1j_1__ctor_mC6D210EECCE3771DFB73BB13BB6B37776D3483CC_fshared (trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* __this, const RuntimeMethod* method) 
{
	CHECKED_LOCAL(trvU7C6JIHf3uvwpI1j_1_t54D9F93CB750123C2605D36018BAEC56A50C736D_StaticInit);
	//<source_info:<no-source>:1>
	{
		XZnnwMFxNaQO9Fnc4AIv_BabFoetprCu_m4FDBEA2720A4CB4966F76A1C6D3339F142EB0ABE(NULL);
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2((RuntimeObject*)__this, NULL);
		CHECKED_LOCAL_INIT(trvU7C6JIHf3uvwpI1j_1_t54D9F93CB750123C2605D36018BAEC56A50C736D_StaticInit,(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)),il2cpp_codegen_runtime_class_init_inline);
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_0 = ((trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)))->___tegw5Vhboh;
		il2cpp_codegen_write_field_data<trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*, true>(__this, il2cpp_rgctx_field(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0),3), il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 2), L_0);
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_1 = ((trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)))->___tegw5Vhboh;
		il2cpp_codegen_write_field_data<trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*, true>(__this, il2cpp_rgctx_field(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0),2), il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 1), L_1);
		return;
	}
}
// Method Definition Index: 24410
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void trvU7C6JIHf3uvwpI1j_1__ctor_mC2A976AB90B36F54210FFD41841B3A530D608C3F_fshared (trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* __this, Il2CppFullySharedGenericAny ___0_gLNiIL6m1PPXs6F3OvH, const RuntimeMethod* method) 
{
	const uint32_t SizeOf_P3FGI468cYMH4YkBhS3_t2EC1BBDF66C300EA12437D4A1E81D57A72E86D3D = il2cpp_codegen_sizeof(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 5));
	CHECKED_LOCAL(trvU7C6JIHf3uvwpI1j_1_t54D9F93CB750123C2605D36018BAEC56A50C736D_StaticInit);
	const Il2CppFullySharedGenericAny L_0 = alloca(SizeOf_P3FGI468cYMH4YkBhS3_t2EC1BBDF66C300EA12437D4A1E81D57A72E86D3D);
	//<source_info:<no-source>:1>
	{
		XZnnwMFxNaQO9Fnc4AIv_BabFoetprCu_m4FDBEA2720A4CB4966F76A1C6D3339F142EB0ABE(NULL);
		il2cpp_codegen_memcpy(L_0, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 5)) ? ___0_gLNiIL6m1PPXs6F3OvH : &___0_gLNiIL6m1PPXs6F3OvH), SizeOf_P3FGI468cYMH4YkBhS3_t2EC1BBDF66C300EA12437D4A1E81D57A72E86D3D);
		CHECKED_LOCAL_INIT(trvU7C6JIHf3uvwpI1j_1_t54D9F93CB750123C2605D36018BAEC56A50C736D_StaticInit,(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)),il2cpp_codegen_runtime_class_init_inline);
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_1 = ((trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)))->___tegw5Vhboh;
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_2 = ((trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)))->___tegw5Vhboh;
		InvokerActionInvoker3< Il2CppFullySharedGenericAny, trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*, trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 6)), il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 6), __this, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 5)) ? L_0: *(void**)L_0), L_1, L_2);
		return;
	}
}
// Method Definition Index: 24411
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void trvU7C6JIHf3uvwpI1j_1__ctor_mEB2DF73E98CAC10734ED5A751BBCA53ADAB2F943_fshared (trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* __this, Il2CppFullySharedGenericAny ___0_U3s8BN6cjuO8stNOsLb, trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* ___1_U20, trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* ___2_U20, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Math_tEB65DE7CA8B083C412C969C92981C030865486CE_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	const uint32_t SizeOf_P3FGI468cYMH4YkBhS3_t2EC1BBDF66C300EA12437D4A1E81D57A72E86D3D = il2cpp_codegen_sizeof(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 5));
	CHECKED_LOCAL(Math_tEB65DE7CA8B083C412C969C92981C030865486CE_StaticInit);
	const Il2CppFullySharedGenericAny L_0 = alloca(SizeOf_P3FGI468cYMH4YkBhS3_t2EC1BBDF66C300EA12437D4A1E81D57A72E86D3D);
	//<source_info:<no-source>:1>
	{
		XZnnwMFxNaQO9Fnc4AIv_BabFoetprCu_m4FDBEA2720A4CB4966F76A1C6D3339F142EB0ABE(NULL);
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2((RuntimeObject*)__this, NULL);
		il2cpp_codegen_memcpy(L_0, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 5)) ? ___0_U3s8BN6cjuO8stNOsLb : &___0_U3s8BN6cjuO8stNOsLb), SizeOf_P3FGI468cYMH4YkBhS3_t2EC1BBDF66C300EA12437D4A1E81D57A72E86D3D);
		il2cpp_codegen_write_field_data<true>(__this, il2cpp_rgctx_field(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0),1), il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 7), L_0, SizeOf_P3FGI468cYMH4YkBhS3_t2EC1BBDF66C300EA12437D4A1E81D57A72E86D3D);
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_1 = ___1_U20;
		il2cpp_codegen_write_field_data<trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*, true>(__this, il2cpp_rgctx_field(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0),2), il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 1), L_1);
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_2 = ___2_U20;
		il2cpp_codegen_write_field_data<trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*, true>(__this, il2cpp_rgctx_field(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0),3), il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 2), L_2);
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_3 = *(trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04**)il2cpp_codegen_get_field_data_pointer(__this, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 1));
		int32_t L_4 = *(int32_t*)il2cpp_codegen_get_field_data_pointer(L_3, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 3));
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_5 = *(trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04**)il2cpp_codegen_get_field_data_pointer(__this, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 2));
		int32_t L_6 = *(int32_t*)il2cpp_codegen_get_field_data_pointer(L_5, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 3));
		il2cpp_codegen_write_field_data<int32_t, false>(__this, il2cpp_rgctx_field(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0),4), il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 3), ((int32_t)il2cpp_codegen_add(((int32_t)il2cpp_codegen_add(1, L_4)), L_6)));
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_7 = *(trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04**)il2cpp_codegen_get_field_data_pointer(__this, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 1));
		int32_t L_8 = *(int32_t*)il2cpp_codegen_get_field_data_pointer(L_7, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 4));
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_9 = *(trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04**)il2cpp_codegen_get_field_data_pointer(__this, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 2));
		int32_t L_10 = *(int32_t*)il2cpp_codegen_get_field_data_pointer(L_9, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 4));
		CHECKED_LOCAL_INIT(Math_tEB65DE7CA8B083C412C969C92981C030865486CE_StaticInit,(Math_tEB65DE7CA8B083C412C969C92981C030865486CE_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		int32_t L_11;
		L_11 = Math_Max_m530EBA549AFD98CFC2BD29FE86C6376E67DF11CF(L_8, L_10, NULL);
		il2cpp_codegen_write_field_data<int32_t, false>(__this, il2cpp_rgctx_field(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0),5), il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 4), ((int32_t)il2cpp_codegen_add(1, L_11)));
		return;
	}
}
// Method Definition Index: 24412
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* trvU7C6JIHf3uvwpI1j_1_UVkwMkgyHX_m978D9BDC661ABBC3AB036B71AE85472E120B0CF4_fshared (trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* __this, const RuntimeMethod* method) 
{
	CHECKED_LOCAL(trvU7C6JIHf3uvwpI1j_1_t54D9F93CB750123C2605D36018BAEC56A50C736D_StaticInit);
	//<source_info:<no-source>:1>
	trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* V_0 = NULL;
	trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* V_1 = NULL;
	bool V_2 = false;
	trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* V_3 = NULL;
	bool V_4 = false;
	{
		bool L_0;
		L_0 = VirtualFuncInvoker0< bool >::Invoke(4, __this);
		V_2 = L_0;
		bool L_1 = V_2;
		if (!L_1)
		{
			goto IL_0013;
		}
	}
	{
		CHECKED_LOCAL_INIT(trvU7C6JIHf3uvwpI1j_1_t54D9F93CB750123C2605D36018BAEC56A50C736D_StaticInit,(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)),il2cpp_codegen_runtime_class_init_inline);
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_2 = ((trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)))->___tegw5Vhboh;
		V_3 = L_2;
		goto IL_003e;
	}

IL_0013:
	{
		V_0 = __this;
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_3 = V_0;
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_4 = *(trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04**)il2cpp_codegen_get_field_data_pointer(L_3, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 1));
		V_1 = L_4;
		goto IL_0029;
	}

IL_001e:
	{
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_5 = V_1;
		V_0 = L_5;
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_6 = V_0;
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_7 = *(trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04**)il2cpp_codegen_get_field_data_pointer(L_6, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 1));
		V_1 = L_7;
	}

IL_0029:
	{
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_8 = V_1;
		CHECKED_LOCAL_INIT(trvU7C6JIHf3uvwpI1j_1_t54D9F93CB750123C2605D36018BAEC56A50C736D_StaticInit,(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)),il2cpp_codegen_runtime_class_init_inline);
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_9 = ((trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)))->___tegw5Vhboh;
		V_4 = (bool)((((int32_t)((((RuntimeObject*)(trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*)L_8) == ((RuntimeObject*)(trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*)L_9))? 1 : 0)) == ((int32_t)0))? 1 : 0);
		bool L_10 = V_4;
		if (L_10)
		{
			goto IL_001e;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_11 = V_0;
		V_3 = L_11;
		goto IL_003e;
	}

IL_003e:
	{
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_12 = V_3;
		return L_12;
	}
}
// Method Definition Index: 24413
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* trvU7C6JIHf3uvwpI1j_1_DN864o3LCp_mD524B868566683E57EEA3C4A69A0CD46A9333707_fshared (trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Math_tEB65DE7CA8B083C412C969C92981C030865486CE_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	CHECKED_LOCAL(Math_tEB65DE7CA8B083C412C969C92981C030865486CE_StaticInit);
	const uint32_t SizeOf_P3FGI468cYMH4YkBhS3_t2EC1BBDF66C300EA12437D4A1E81D57A72E86D3D = il2cpp_codegen_sizeof(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 5));
	const Il2CppFullySharedGenericAny L_18 = alloca(SizeOf_P3FGI468cYMH4YkBhS3_t2EC1BBDF66C300EA12437D4A1E81D57A72E86D3D);
	const Il2CppFullySharedGenericAny L_44 = L_18;
	//<source_info:<no-source>:1>
	int32_t V_0 = 0;
	bool V_1 = false;
	trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* V_2 = NULL;
	bool V_3 = false;
	bool V_4 = false;
	bool V_5 = false;
	trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* V_6 = NULL;
	trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* V_7 = NULL;
	bool V_8 = false;
	bool V_9 = false;
	bool V_10 = false;
	trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* V_11 = NULL;
	trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* V_12 = NULL;
	int32_t G_B6_0 = 0;
	int32_t G_B15_0 = 0;
	{
		int32_t L_0;
		L_0 = ((  int32_t (*) (trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 8)))(__this, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 8));
		V_0 = L_0;
		int32_t L_1 = V_0;
		CHECKED_LOCAL_INIT(Math_tEB65DE7CA8B083C412C969C92981C030865486CE_StaticInit,(Math_tEB65DE7CA8B083C412C969C92981C030865486CE_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		int32_t L_2;
		L_2 = il2cpp_codegen_abs(L_1);
		V_1 = (bool)((((int32_t)L_2) < ((int32_t)2))? 1 : 0);
		bool L_3 = V_1;
		if (!L_3)
		{
			goto IL_001c;
		}
	}
	{
		V_2 = __this;
		goto IL_0189;
	}

IL_001c:
	{
		int32_t L_4 = V_0;
		V_3 = (bool)((((int32_t)L_4) == ((int32_t)2))? 1 : 0);
		bool L_5 = V_3;
		if (!L_5)
		{
			goto IL_00c5;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_6 = *(trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04**)il2cpp_codegen_get_field_data_pointer(__this, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 1));
		NullCheck(L_6);
		int32_t L_7;
		L_7 = ((  int32_t (*) (trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 8)))(L_6, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 8));
		if ((((int32_t)L_7) == ((int32_t)1)))
		{
			goto IL_0046;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_8 = *(trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04**)il2cpp_codegen_get_field_data_pointer(__this, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 1));
		NullCheck(L_8);
		int32_t L_9;
		L_9 = ((  int32_t (*) (trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 8)))(L_8, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 8));
		G_B6_0 = ((((int32_t)L_9) == ((int32_t)0))? 1 : 0);
		goto IL_0047;
	}

IL_0046:
	{
		G_B6_0 = 1;
	}

IL_0047:
	{
		V_4 = (bool)G_B6_0;
		bool L_10 = V_4;
		if (!L_10)
		{
			goto IL_005a;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_11;
		L_11 = ((  trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* (*) (trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 9)))(__this, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 9));
		V_2 = L_11;
		goto IL_0189;
	}

IL_005a:
	{
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_12 = *(trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04**)il2cpp_codegen_get_field_data_pointer(__this, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 1));
		NullCheck(L_12);
		int32_t L_13;
		L_13 = ((  int32_t (*) (trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 8)))(L_12, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 8));
		V_5 = (bool)((((int32_t)L_13) == ((int32_t)(-1)))? 1 : 0);
		bool L_14 = V_5;
		if (!L_14)
		{
			goto IL_00a5;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_15 = *(trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04**)il2cpp_codegen_get_field_data_pointer(__this, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 1));
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_16;
		L_16 = VirtualFuncInvoker1< trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*, trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* >::Invoke(8, __this, L_15);
		NullCheck(L_16);
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_17;
		L_17 = ((  trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* (*) (trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 10)))(L_16, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 10));
		V_6 = L_17;
		il2cpp_codegen_memcpy(L_18, il2cpp_codegen_get_field_data_pointer(__this, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 7)), SizeOf_P3FGI468cYMH4YkBhS3_t2EC1BBDF66C300EA12437D4A1E81D57A72E86D3D);
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_19 = V_6;
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_20 = *(trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04**)il2cpp_codegen_get_field_data_pointer(__this, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 2));
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_21;
		L_21 = VirtualFuncInvoker3Invoker< trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*, Il2CppFullySharedGenericAny, trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*, trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* >::Invoke(6, __this, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 5)) ? L_18: *(void**)L_18), L_19, L_20);
		V_7 = L_21;
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_22 = V_7;
		NullCheck(L_22);
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_23;
		L_23 = ((  trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* (*) (trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 9)))(L_22, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 9));
		V_2 = L_23;
		goto IL_0189;
	}

IL_00a5:
	{
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_24 = *(trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04**)il2cpp_codegen_get_field_data_pointer(__this, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 1));
		NullCheck(L_24);
		int32_t L_25;
		L_25 = ((  int32_t (*) (trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 8)))(L_24, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 8));
		int32_t L_26 = L_25;
		RuntimeObject* L_27 = Box(Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var, &L_26);
		String_t* L_28;
		L_28 = String_Format_mA8DBB4C2516B9723C5A41E6CB1E2FAF4BBE96DD8(((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral143455DCBF2BDA343E27FE3A8B95974B8EB1BFEC)), L_27, NULL);
		Exception_t* L_29 = (Exception_t*)il2cpp_codegen_object_new(Exception_t_il2cpp_TypeInfo_var);
		Exception__ctor_m9B2BD92CD68916245A75109105D9071C9D430E7F(L_29, L_28, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_29, method);
	}

IL_00c5:
	{
		int32_t L_30 = V_0;
		V_8 = (bool)((((int32_t)L_30) == ((int32_t)((int32_t)-2)))? 1 : 0);
		bool L_31 = V_8;
		if (!L_31)
		{
			goto IL_016e;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_32 = *(trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04**)il2cpp_codegen_get_field_data_pointer(__this, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 2));
		NullCheck(L_32);
		int32_t L_33;
		L_33 = ((  int32_t (*) (trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 8)))(L_32, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 8));
		if ((((int32_t)L_33) == ((int32_t)(-1))))
		{
			goto IL_00f2;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_34 = *(trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04**)il2cpp_codegen_get_field_data_pointer(__this, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 2));
		NullCheck(L_34);
		int32_t L_35;
		L_35 = ((  int32_t (*) (trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 8)))(L_34, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 8));
		G_B15_0 = ((((int32_t)L_35) == ((int32_t)0))? 1 : 0);
		goto IL_00f3;
	}

IL_00f2:
	{
		G_B15_0 = 1;
	}

IL_00f3:
	{
		V_9 = (bool)G_B15_0;
		bool L_36 = V_9;
		if (!L_36)
		{
			goto IL_0106;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_37;
		L_37 = ((  trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* (*) (trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 10)))(__this, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 10));
		V_2 = L_37;
		goto IL_0189;
	}

IL_0106:
	{
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_38 = *(trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04**)il2cpp_codegen_get_field_data_pointer(__this, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 2));
		NullCheck(L_38);
		int32_t L_39;
		L_39 = ((  int32_t (*) (trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 8)))(L_38, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 8));
		V_10 = (bool)((((int32_t)L_39) == ((int32_t)1))? 1 : 0);
		bool L_40 = V_10;
		if (!L_40)
		{
			goto IL_014e;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_41 = *(trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04**)il2cpp_codegen_get_field_data_pointer(__this, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 2));
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_42;
		L_42 = VirtualFuncInvoker1< trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*, trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* >::Invoke(8, __this, L_41);
		NullCheck(L_42);
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_43;
		L_43 = ((  trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* (*) (trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 9)))(L_42, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 9));
		V_11 = L_43;
		il2cpp_codegen_memcpy(L_44, il2cpp_codegen_get_field_data_pointer(__this, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 7)), SizeOf_P3FGI468cYMH4YkBhS3_t2EC1BBDF66C300EA12437D4A1E81D57A72E86D3D);
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_45 = *(trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04**)il2cpp_codegen_get_field_data_pointer(__this, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 1));
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_46 = V_11;
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_47;
		L_47 = VirtualFuncInvoker3Invoker< trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*, Il2CppFullySharedGenericAny, trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*, trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* >::Invoke(6, __this, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 5)) ? L_44: *(void**)L_44), L_45, L_46);
		V_12 = L_47;
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_48 = V_12;
		NullCheck(L_48);
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_49;
		L_49 = ((  trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* (*) (trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 10)))(L_48, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 10));
		V_2 = L_49;
		goto IL_0189;
	}

IL_014e:
	{
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_50 = *(trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04**)il2cpp_codegen_get_field_data_pointer(__this, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 1));
		NullCheck(L_50);
		int32_t L_51;
		L_51 = ((  int32_t (*) (trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 8)))(L_50, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 8));
		int32_t L_52 = L_51;
		RuntimeObject* L_53 = Box(Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var, &L_52);
		String_t* L_54;
		L_54 = String_Format_mA8DBB4C2516B9723C5A41E6CB1E2FAF4BBE96DD8(((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral143455DCBF2BDA343E27FE3A8B95974B8EB1BFEC)), L_53, NULL);
		Exception_t* L_55 = (Exception_t*)il2cpp_codegen_object_new(Exception_t_il2cpp_TypeInfo_var);
		Exception__ctor_m9B2BD92CD68916245A75109105D9071C9D430E7F(L_55, L_54, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_55, method);
	}

IL_016e:
	{
		int32_t L_56;
		L_56 = ((  int32_t (*) (trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 8)))(__this, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 8));
		int32_t L_57 = L_56;
		RuntimeObject* L_58 = Box(Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var, &L_57);
		String_t* L_59;
		L_59 = String_Format_mA8DBB4C2516B9723C5A41E6CB1E2FAF4BBE96DD8(((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralBEB143582873996A06E0091CE75E826862A8D743)), L_58, NULL);
		Exception_t* L_60 = (Exception_t*)il2cpp_codegen_object_new(Exception_t_il2cpp_TypeInfo_var);
		Exception__ctor_m9B2BD92CD68916245A75109105D9071C9D430E7F(L_60, L_59, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_60, method);
	}

IL_0189:
	{
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_61 = V_2;
		return L_61;
	}
}
// Method Definition Index: 24414
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* trvU7C6JIHf3uvwpI1j_1_awF6WF2ovu_mEEB425F0D38C544B3E4BB263F07959DD9BA5BC78_fshared (trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* __this, Il2CppFullySharedGenericAny ___0_ISYHl86B4jhpY5RVKLO, Comparison_1_tE94B5C4AE59DE10B7A54AD7C3291462A05D5CD49* ___1_U20, const RuntimeMethod* method) 
{
	const uint32_t SizeOf_P3FGI468cYMH4YkBhS3_t2EC1BBDF66C300EA12437D4A1E81D57A72E86D3D = il2cpp_codegen_sizeof(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 5));
	CHECKED_LOCAL(trvU7C6JIHf3uvwpI1j_1_t54D9F93CB750123C2605D36018BAEC56A50C736D_StaticInit);
	const Il2CppFullySharedGenericAny L_2 = alloca(SizeOf_P3FGI468cYMH4YkBhS3_t2EC1BBDF66C300EA12437D4A1E81D57A72E86D3D);
	const Il2CppFullySharedGenericAny L_3 = alloca(SizeOf_P3FGI468cYMH4YkBhS3_t2EC1BBDF66C300EA12437D4A1E81D57A72E86D3D);
	//<source_info:<no-source>:1>
	trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* V_0 = NULL;
	int32_t V_1 = 0;
	bool V_2 = false;
	bool V_3 = false;
	trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* V_4 = NULL;
	bool V_5 = false;
	{
		V_0 = __this;
		goto IL_0041;
	}

IL_0005:
	{
		Comparison_1_tE94B5C4AE59DE10B7A54AD7C3291462A05D5CD49* L_0 = ___1_U20;
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_1 = V_0;
		il2cpp_codegen_memcpy(L_2, il2cpp_codegen_get_field_data_pointer(L_1, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 7)), SizeOf_P3FGI468cYMH4YkBhS3_t2EC1BBDF66C300EA12437D4A1E81D57A72E86D3D);
		il2cpp_codegen_memcpy(L_3, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 5)) ? ___0_ISYHl86B4jhpY5RVKLO : &___0_ISYHl86B4jhpY5RVKLO), SizeOf_P3FGI468cYMH4YkBhS3_t2EC1BBDF66C300EA12437D4A1E81D57A72E86D3D);
		NullCheck(L_0);
		int32_t L_4;
		L_4 = InvokerFuncInvoker2< int32_t, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 11)), il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 11), L_0, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 5)) ? L_2: *(void**)L_2), (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 5)) ? L_3: *(void**)L_3));
		V_1 = L_4;
		int32_t L_5 = V_1;
		V_2 = (bool)((((int32_t)L_5) < ((int32_t)0))? 1 : 0);
		bool L_6 = V_2;
		if (!L_6)
		{
			goto IL_0027;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_7 = V_0;
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_8 = *(trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04**)il2cpp_codegen_get_field_data_pointer(L_7, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 2));
		V_0 = L_8;
		goto IL_0040;
	}

IL_0027:
	{
		int32_t L_9 = V_1;
		V_3 = (bool)((((int32_t)L_9) > ((int32_t)0))? 1 : 0);
		bool L_10 = V_3;
		if (!L_10)
		{
			goto IL_003a;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_11 = V_0;
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_12 = *(trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04**)il2cpp_codegen_get_field_data_pointer(L_11, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 1));
		V_0 = L_12;
		goto IL_0040;
	}

IL_003a:
	{
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_13 = V_0;
		V_4 = L_13;
		goto IL_005b;
	}

IL_0040:
	{
	}

IL_0041:
	{
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_14 = V_0;
		CHECKED_LOCAL_INIT(trvU7C6JIHf3uvwpI1j_1_t54D9F93CB750123C2605D36018BAEC56A50C736D_StaticInit,(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)),il2cpp_codegen_runtime_class_init_inline);
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_15 = ((trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)))->___tegw5Vhboh;
		V_5 = (bool)((((int32_t)((((RuntimeObject*)(trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*)L_14) == ((RuntimeObject*)(trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*)L_15))? 1 : 0)) == ((int32_t)0))? 1 : 0);
		bool L_16 = V_5;
		if (L_16)
		{
			goto IL_0005;
		}
	}
	{
		CHECKED_LOCAL_INIT(trvU7C6JIHf3uvwpI1j_1_t54D9F93CB750123C2605D36018BAEC56A50C736D_StaticInit,(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)),il2cpp_codegen_runtime_class_init_inline);
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_17 = ((trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)))->___tegw5Vhboh;
		V_4 = L_17;
		goto IL_005b;
	}

IL_005b:
	{
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_18 = V_4;
		return L_18;
	}
}
// Method Definition Index: 24415
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* trvU7C6JIHf3uvwpI1j_1_oZO6VycvgE_m0A3A01C92C055141F1BBA737426CE07729C55C86_fshared (trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* __this, int32_t ___0_U20, Il2CppFullySharedGenericAny ___1_fAyQM76TR9wjdhwt88l, const RuntimeMethod* method) 
{
	const uint32_t SizeOf_P3FGI468cYMH4YkBhS3_t2EC1BBDF66C300EA12437D4A1E81D57A72E86D3D = il2cpp_codegen_sizeof(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 5));
	const Il2CppFullySharedGenericAny L_2 = alloca(SizeOf_P3FGI468cYMH4YkBhS3_t2EC1BBDF66C300EA12437D4A1E81D57A72E86D3D);
	const Il2CppFullySharedGenericAny L_13 = L_2;
	const Il2CppFullySharedGenericAny L_20 = L_2;
	const Il2CppFullySharedGenericAny L_22 = L_2;
	//<source_info:<no-source>:1>
	trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* V_0 = NULL;
	trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* V_1 = NULL;
	trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* V_2 = NULL;
	bool V_3 = false;
	trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* V_4 = NULL;
	bool V_5 = false;
	{
		bool L_0;
		L_0 = VirtualFuncInvoker0< bool >::Invoke(4, __this);
		V_3 = L_0;
		bool L_1 = V_3;
		if (!L_1)
		{
			goto IL_0015;
		}
	}
	{
		il2cpp_codegen_memcpy(L_2, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 5)) ? ___1_fAyQM76TR9wjdhwt88l : &___1_fAyQM76TR9wjdhwt88l), SizeOf_P3FGI468cYMH4YkBhS3_t2EC1BBDF66C300EA12437D4A1E81D57A72E86D3D);
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_3 = (trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*)il2cpp_codegen_object_new(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0));
		InvokerActionInvoker1< Il2CppFullySharedGenericAny >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 12)), il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 12), L_3, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 5)) ? L_2: *(void**)L_2));
		V_4 = L_3;
		goto IL_008f;
	}

IL_0015:
	{
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_4 = *(trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04**)il2cpp_codegen_get_field_data_pointer(__this, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 1));
		V_0 = L_4;
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_5 = *(trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04**)il2cpp_codegen_get_field_data_pointer(__this, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 2));
		V_1 = L_5;
		int32_t L_6 = ___0_U20;
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_7 = *(trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04**)il2cpp_codegen_get_field_data_pointer(__this, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 1));
		int32_t L_8 = *(int32_t*)il2cpp_codegen_get_field_data_pointer(L_7, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 3));
		V_5 = (bool)((((int32_t)((((int32_t)L_6) > ((int32_t)L_8))? 1 : 0)) == ((int32_t)0))? 1 : 0);
		bool L_9 = V_5;
		if (!L_9)
		{
			goto IL_0052;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_10 = *(trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04**)il2cpp_codegen_get_field_data_pointer(__this, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 1));
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_11;
		L_11 = VirtualFuncInvoker1< trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*, trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* >::Invoke(8, __this, L_10);
		int32_t L_12 = ___0_U20;
		il2cpp_codegen_memcpy(L_13, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 5)) ? ___1_fAyQM76TR9wjdhwt88l : &___1_fAyQM76TR9wjdhwt88l), SizeOf_P3FGI468cYMH4YkBhS3_t2EC1BBDF66C300EA12437D4A1E81D57A72E86D3D);
		NullCheck(L_11);
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_14;
		L_14 = InvokerFuncInvoker2< trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*, int32_t, Il2CppFullySharedGenericAny >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 13)), il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 13), L_11, L_12, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 5)) ? L_13: *(void**)L_13));
		V_0 = L_14;
		goto IL_0076;
	}

IL_0052:
	{
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_15 = *(trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04**)il2cpp_codegen_get_field_data_pointer(__this, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 2));
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_16;
		L_16 = VirtualFuncInvoker1< trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*, trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* >::Invoke(8, __this, L_15);
		int32_t L_17 = ___0_U20;
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_18 = *(trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04**)il2cpp_codegen_get_field_data_pointer(__this, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 1));
		int32_t L_19 = *(int32_t*)il2cpp_codegen_get_field_data_pointer(L_18, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 3));
		il2cpp_codegen_memcpy(L_20, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 5)) ? ___1_fAyQM76TR9wjdhwt88l : &___1_fAyQM76TR9wjdhwt88l), SizeOf_P3FGI468cYMH4YkBhS3_t2EC1BBDF66C300EA12437D4A1E81D57A72E86D3D);
		NullCheck(L_16);
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_21;
		L_21 = InvokerFuncInvoker2< trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*, int32_t, Il2CppFullySharedGenericAny >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 13)), il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 13), L_16, ((int32_t)il2cpp_codegen_subtract(((int32_t)il2cpp_codegen_subtract(L_17, L_19)), 1)), (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 5)) ? L_20: *(void**)L_20));
		V_1 = L_21;
	}

IL_0076:
	{
		il2cpp_codegen_memcpy(L_22, il2cpp_codegen_get_field_data_pointer(__this, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 7)), SizeOf_P3FGI468cYMH4YkBhS3_t2EC1BBDF66C300EA12437D4A1E81D57A72E86D3D);
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_23 = V_0;
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_24 = V_1;
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_25;
		L_25 = VirtualFuncInvoker3Invoker< trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*, Il2CppFullySharedGenericAny, trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*, trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* >::Invoke(6, __this, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 5)) ? L_22: *(void**)L_22), L_23, L_24);
		V_2 = L_25;
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_26 = V_2;
		NullCheck(L_26);
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_27;
		L_27 = ((  trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* (*) (trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 14)))(L_26, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 14));
		V_4 = L_27;
		goto IL_008f;
	}

IL_008f:
	{
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_28 = V_4;
		return L_28;
	}
}
// Method Definition Index: 24416
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* trvU7C6JIHf3uvwpI1j_1_Flv6LZuAIN_m05FCEB0ACF13B6ACA51BCC7ED4A0DF8044440E56_fshared (trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* __this, Il2CppFullySharedGenericAny ___0_kDu7H56YynNf4s5OkTB, Comparison_1_tE94B5C4AE59DE10B7A54AD7C3291462A05D5CD49* ___1_U20, const RuntimeMethod* method) 
{
	const uint32_t SizeOf_P3FGI468cYMH4YkBhS3_t2EC1BBDF66C300EA12437D4A1E81D57A72E86D3D = il2cpp_codegen_sizeof(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 5));
	const Il2CppFullySharedGenericAny L_2 = alloca(SizeOf_P3FGI468cYMH4YkBhS3_t2EC1BBDF66C300EA12437D4A1E81D57A72E86D3D);
	const Il2CppFullySharedGenericAny L_7 = L_2;
	const Il2CppFullySharedGenericAny L_15 = L_2;
	const Il2CppFullySharedGenericAny L_22 = L_2;
	const Il2CppFullySharedGenericAny L_25 = L_2;
	const Il2CppFullySharedGenericAny L_26 = L_2;
	const Il2CppFullySharedGenericAny L_8 = alloca(SizeOf_P3FGI468cYMH4YkBhS3_t2EC1BBDF66C300EA12437D4A1E81D57A72E86D3D);
	const Il2CppFullySharedGenericAny L_10 = alloca(SizeOf_P3FGI468cYMH4YkBhS3_t2EC1BBDF66C300EA12437D4A1E81D57A72E86D3D);
	//<source_info:<no-source>:1>
	trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* V_0 = NULL;
	trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* V_1 = NULL;
	int32_t V_2 = 0;
	Il2CppFullySharedGenericAny V_3 = alloca(SizeOf_P3FGI468cYMH4YkBhS3_t2EC1BBDF66C300EA12437D4A1E81D57A72E86D3D);
	memset(V_3, 0, SizeOf_P3FGI468cYMH4YkBhS3_t2EC1BBDF66C300EA12437D4A1E81D57A72E86D3D);
	trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* V_4 = NULL;
	bool V_5 = false;
	trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* V_6 = NULL;
	bool V_7 = false;
	bool V_8 = false;
	{
		bool L_0;
		L_0 = VirtualFuncInvoker0< bool >::Invoke(4, __this);
		V_5 = L_0;
		bool L_1 = V_5;
		if (!L_1)
		{
			goto IL_001a;
		}
	}
	{
		il2cpp_codegen_memcpy(L_2, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 5)) ? ___0_kDu7H56YynNf4s5OkTB : &___0_kDu7H56YynNf4s5OkTB), SizeOf_P3FGI468cYMH4YkBhS3_t2EC1BBDF66C300EA12437D4A1E81D57A72E86D3D);
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_3 = (trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*)il2cpp_codegen_object_new(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0));
		InvokerActionInvoker1< Il2CppFullySharedGenericAny >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 12)), il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 12), L_3, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 5)) ? L_2: *(void**)L_2));
		V_6 = L_3;
		goto IL_009b;
	}

IL_001a:
	{
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_4 = *(trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04**)il2cpp_codegen_get_field_data_pointer(__this, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 1));
		V_0 = L_4;
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_5 = *(trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04**)il2cpp_codegen_get_field_data_pointer(__this, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 2));
		V_1 = L_5;
		Comparison_1_tE94B5C4AE59DE10B7A54AD7C3291462A05D5CD49* L_6 = ___1_U20;
		il2cpp_codegen_memcpy(L_7, il2cpp_codegen_get_field_data_pointer(__this, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 7)), SizeOf_P3FGI468cYMH4YkBhS3_t2EC1BBDF66C300EA12437D4A1E81D57A72E86D3D);
		il2cpp_codegen_memcpy(L_8, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 5)) ? ___0_kDu7H56YynNf4s5OkTB : &___0_kDu7H56YynNf4s5OkTB), SizeOf_P3FGI468cYMH4YkBhS3_t2EC1BBDF66C300EA12437D4A1E81D57A72E86D3D);
		NullCheck(L_6);
		int32_t L_9;
		L_9 = InvokerFuncInvoker2< int32_t, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 11)), il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 11), L_6, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 5)) ? L_7: *(void**)L_7), (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 5)) ? L_8: *(void**)L_8));
		V_2 = L_9;
		il2cpp_codegen_memcpy(L_10, il2cpp_codegen_get_field_data_pointer(__this, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 7)), SizeOf_P3FGI468cYMH4YkBhS3_t2EC1BBDF66C300EA12437D4A1E81D57A72E86D3D);
		il2cpp_codegen_memcpy(V_3, L_10, SizeOf_P3FGI468cYMH4YkBhS3_t2EC1BBDF66C300EA12437D4A1E81D57A72E86D3D);
		int32_t L_11 = V_2;
		V_7 = (bool)((((int32_t)L_11) < ((int32_t)0))? 1 : 0);
		bool L_12 = V_7;
		if (!L_12)
		{
			goto IL_005f;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_13 = *(trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04**)il2cpp_codegen_get_field_data_pointer(__this, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 2));
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_14;
		L_14 = VirtualFuncInvoker1< trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*, trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* >::Invoke(8, __this, L_13);
		il2cpp_codegen_memcpy(L_15, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 5)) ? ___0_kDu7H56YynNf4s5OkTB : &___0_kDu7H56YynNf4s5OkTB), SizeOf_P3FGI468cYMH4YkBhS3_t2EC1BBDF66C300EA12437D4A1E81D57A72E86D3D);
		Comparison_1_tE94B5C4AE59DE10B7A54AD7C3291462A05D5CD49* L_16 = ___1_U20;
		NullCheck(L_14);
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_17;
		L_17 = InvokerFuncInvoker2< trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*, Il2CppFullySharedGenericAny, Comparison_1_tE94B5C4AE59DE10B7A54AD7C3291462A05D5CD49* >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 15)), il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 15), L_14, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 5)) ? L_15: *(void**)L_15), L_16);
		V_1 = L_17;
		goto IL_0085;
	}

IL_005f:
	{
		int32_t L_18 = V_2;
		V_8 = (bool)((((int32_t)L_18) > ((int32_t)0))? 1 : 0);
		bool L_19 = V_8;
		if (!L_19)
		{
			goto IL_0081;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_20 = *(trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04**)il2cpp_codegen_get_field_data_pointer(__this, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 1));
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_21;
		L_21 = VirtualFuncInvoker1< trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*, trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* >::Invoke(8, __this, L_20);
		il2cpp_codegen_memcpy(L_22, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 5)) ? ___0_kDu7H56YynNf4s5OkTB : &___0_kDu7H56YynNf4s5OkTB), SizeOf_P3FGI468cYMH4YkBhS3_t2EC1BBDF66C300EA12437D4A1E81D57A72E86D3D);
		Comparison_1_tE94B5C4AE59DE10B7A54AD7C3291462A05D5CD49* L_23 = ___1_U20;
		NullCheck(L_21);
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_24;
		L_24 = InvokerFuncInvoker2< trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*, Il2CppFullySharedGenericAny, Comparison_1_tE94B5C4AE59DE10B7A54AD7C3291462A05D5CD49* >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 15)), il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 15), L_21, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 5)) ? L_22: *(void**)L_22), L_23);
		V_0 = L_24;
		goto IL_0085;
	}

IL_0081:
	{
		il2cpp_codegen_memcpy(L_25, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 5)) ? ___0_kDu7H56YynNf4s5OkTB : &___0_kDu7H56YynNf4s5OkTB), SizeOf_P3FGI468cYMH4YkBhS3_t2EC1BBDF66C300EA12437D4A1E81D57A72E86D3D);
		il2cpp_codegen_memcpy(V_3, L_25, SizeOf_P3FGI468cYMH4YkBhS3_t2EC1BBDF66C300EA12437D4A1E81D57A72E86D3D);
	}

IL_0085:
	{
		il2cpp_codegen_memcpy(L_26, V_3, SizeOf_P3FGI468cYMH4YkBhS3_t2EC1BBDF66C300EA12437D4A1E81D57A72E86D3D);
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_27 = V_0;
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_28 = V_1;
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_29;
		L_29 = VirtualFuncInvoker3Invoker< trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*, Il2CppFullySharedGenericAny, trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*, trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* >::Invoke(6, __this, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 5)) ? L_26: *(void**)L_26), L_27, L_28);
		V_4 = L_29;
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_30 = V_4;
		NullCheck(L_30);
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_31;
		L_31 = ((  trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* (*) (trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 14)))(L_30, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 14));
		V_6 = L_31;
		goto IL_009b;
	}

IL_009b:
	{
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_32 = V_6;
		return L_32;
	}
}
// Method Definition Index: 24417
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* trvU7C6JIHf3uvwpI1j_1_ucl6fTcerl_m2C5D9866CFE8A7B6663005EC3BAE6B7D887C7A7B_fshared (trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* __this, int32_t ___0_U20, Il2CppFullySharedGenericAny ___1_diZpAV6ak0aN7BycRmP, const RuntimeMethod* method) 
{
	const uint32_t SizeOf_P3FGI468cYMH4YkBhS3_t2EC1BBDF66C300EA12437D4A1E81D57A72E86D3D = il2cpp_codegen_sizeof(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 5));
	const Il2CppFullySharedGenericAny L_9 = alloca(SizeOf_P3FGI468cYMH4YkBhS3_t2EC1BBDF66C300EA12437D4A1E81D57A72E86D3D);
	const Il2CppFullySharedGenericAny L_20 = L_9;
	const Il2CppFullySharedGenericAny L_22 = L_9;
	const Il2CppFullySharedGenericAny L_26 = L_9;
	//<source_info:<no-source>:1>
	trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* V_0 = NULL;
	trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* V_1 = NULL;
	bool V_2 = false;
	bool V_3 = false;
	trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* V_4 = NULL;
	{
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_0 = *(trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04**)il2cpp_codegen_get_field_data_pointer(__this, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 1));
		V_0 = L_0;
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_1 = *(trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04**)il2cpp_codegen_get_field_data_pointer(__this, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 2));
		V_1 = L_1;
		int32_t L_2 = ___0_U20;
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_3 = *(trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04**)il2cpp_codegen_get_field_data_pointer(__this, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 1));
		int32_t L_4 = *(int32_t*)il2cpp_codegen_get_field_data_pointer(L_3, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 3));
		V_2 = (bool)((((int32_t)L_2) < ((int32_t)L_4))? 1 : 0);
		bool L_5 = V_2;
		if (!L_5)
		{
			goto IL_0039;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_6 = *(trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04**)il2cpp_codegen_get_field_data_pointer(__this, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 1));
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_7;
		L_7 = VirtualFuncInvoker1< trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*, trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* >::Invoke(8, __this, L_6);
		int32_t L_8 = ___0_U20;
		il2cpp_codegen_memcpy(L_9, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 5)) ? ___1_diZpAV6ak0aN7BycRmP : &___1_diZpAV6ak0aN7BycRmP), SizeOf_P3FGI468cYMH4YkBhS3_t2EC1BBDF66C300EA12437D4A1E81D57A72E86D3D);
		NullCheck(L_7);
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_10;
		L_10 = InvokerFuncInvoker2< trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*, int32_t, Il2CppFullySharedGenericAny >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 16)), il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 16), L_7, L_8, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 5)) ? L_9: *(void**)L_9));
		V_0 = L_10;
		goto IL_007f;
	}

IL_0039:
	{
		int32_t L_11 = ___0_U20;
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_12 = *(trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04**)il2cpp_codegen_get_field_data_pointer(__this, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 1));
		int32_t L_13 = *(int32_t*)il2cpp_codegen_get_field_data_pointer(L_12, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 3));
		V_3 = (bool)((((int32_t)L_11) > ((int32_t)L_13))? 1 : 0);
		bool L_14 = V_3;
		if (!L_14)
		{
			goto IL_0071;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_15 = *(trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04**)il2cpp_codegen_get_field_data_pointer(__this, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 2));
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_16;
		L_16 = VirtualFuncInvoker1< trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*, trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* >::Invoke(8, __this, L_15);
		int32_t L_17 = ___0_U20;
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_18 = *(trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04**)il2cpp_codegen_get_field_data_pointer(__this, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 1));
		int32_t L_19 = *(int32_t*)il2cpp_codegen_get_field_data_pointer(L_18, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 3));
		il2cpp_codegen_memcpy(L_20, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 5)) ? ___1_diZpAV6ak0aN7BycRmP : &___1_diZpAV6ak0aN7BycRmP), SizeOf_P3FGI468cYMH4YkBhS3_t2EC1BBDF66C300EA12437D4A1E81D57A72E86D3D);
		NullCheck(L_16);
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_21;
		L_21 = InvokerFuncInvoker2< trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*, int32_t, Il2CppFullySharedGenericAny >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 16)), il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 16), L_16, ((int32_t)il2cpp_codegen_subtract(((int32_t)il2cpp_codegen_subtract(L_17, L_19)), 1)), (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 5)) ? L_20: *(void**)L_20));
		V_1 = L_21;
		goto IL_007f;
	}

IL_0071:
	{
		il2cpp_codegen_memcpy(L_22, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 5)) ? ___1_diZpAV6ak0aN7BycRmP : &___1_diZpAV6ak0aN7BycRmP), SizeOf_P3FGI468cYMH4YkBhS3_t2EC1BBDF66C300EA12437D4A1E81D57A72E86D3D);
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_23 = V_0;
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_24 = V_1;
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_25;
		L_25 = VirtualFuncInvoker3Invoker< trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*, Il2CppFullySharedGenericAny, trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*, trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* >::Invoke(6, __this, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 5)) ? L_22: *(void**)L_22), L_23, L_24);
		V_4 = L_25;
		goto IL_0091;
	}

IL_007f:
	{
		il2cpp_codegen_memcpy(L_26, il2cpp_codegen_get_field_data_pointer(__this, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 7)), SizeOf_P3FGI468cYMH4YkBhS3_t2EC1BBDF66C300EA12437D4A1E81D57A72E86D3D);
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_27 = V_0;
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_28 = V_1;
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_29;
		L_29 = VirtualFuncInvoker3Invoker< trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*, Il2CppFullySharedGenericAny, trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*, trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* >::Invoke(6, __this, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 5)) ? L_26: *(void**)L_26), L_27, L_28);
		V_4 = L_29;
		goto IL_0091;
	}

IL_0091:
	{
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_30 = V_4;
		return L_30;
	}
}
// Method Definition Index: 24418
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* trvU7C6JIHf3uvwpI1j_1_P4C60TwQru_mFBC9228B1E488F2100616759669857F7A4B05DBE_fshared (trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* __this, int32_t ___0_U20, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	bool V_0 = false;
	trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* V_1 = NULL;
	bool V_2 = false;
	{
		int32_t L_0 = ___0_U20;
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_1 = *(trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04**)il2cpp_codegen_get_field_data_pointer(__this, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 1));
		int32_t L_2 = *(int32_t*)il2cpp_codegen_get_field_data_pointer(L_1, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 3));
		V_0 = (bool)((((int32_t)L_0) < ((int32_t)L_2))? 1 : 0);
		bool L_3 = V_0;
		if (!L_3)
		{
			goto IL_0022;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_4 = *(trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04**)il2cpp_codegen_get_field_data_pointer(__this, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 1));
		int32_t L_5 = ___0_U20;
		NullCheck(L_4);
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_6;
		L_6 = ((  trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* (*) (trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*, int32_t, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 17)))(L_4, L_5, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 17));
		V_1 = L_6;
		goto IL_0055;
	}

IL_0022:
	{
		int32_t L_7 = ___0_U20;
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_8 = *(trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04**)il2cpp_codegen_get_field_data_pointer(__this, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 1));
		int32_t L_9 = *(int32_t*)il2cpp_codegen_get_field_data_pointer(L_8, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 3));
		V_2 = (bool)((((int32_t)L_7) > ((int32_t)L_9))? 1 : 0);
		bool L_10 = V_2;
		if (!L_10)
		{
			goto IL_0051;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_11 = *(trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04**)il2cpp_codegen_get_field_data_pointer(__this, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 2));
		int32_t L_12 = ___0_U20;
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_13 = *(trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04**)il2cpp_codegen_get_field_data_pointer(__this, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 1));
		int32_t L_14 = *(int32_t*)il2cpp_codegen_get_field_data_pointer(L_13, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 3));
		NullCheck(L_11);
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_15;
		L_15 = ((  trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* (*) (trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*, int32_t, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 17)))(L_11, ((int32_t)il2cpp_codegen_subtract(((int32_t)il2cpp_codegen_subtract(L_12, L_14)), 1)), il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 17));
		V_1 = L_15;
		goto IL_0055;
	}

IL_0051:
	{
		V_1 = __this;
		goto IL_0055;
	}

IL_0055:
	{
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_16 = V_1;
		return L_16;
	}
}
// Method Definition Index: 24419
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* trvU7C6JIHf3uvwpI1j_1_cuC63uTKtH_mF285D52201F1A93BCC75C4B24EDC4A6AE57061A1_fshared (trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* __this, int32_t ___0_U20, bool* ___1_U20, const RuntimeMethod* method) 
{
	CHECKED_LOCAL(trvU7C6JIHf3uvwpI1j_1_t54D9F93CB750123C2605D36018BAEC56A50C736D_StaticInit);
	const uint32_t SizeOf_P3FGI468cYMH4YkBhS3_t2EC1BBDF66C300EA12437D4A1E81D57A72E86D3D = il2cpp_codegen_sizeof(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 5));
	const Il2CppFullySharedGenericAny L_16 = alloca(SizeOf_P3FGI468cYMH4YkBhS3_t2EC1BBDF66C300EA12437D4A1E81D57A72E86D3D);
	const Il2CppFullySharedGenericAny L_36 = L_16;
	//<source_info:<no-source>:1>
	bool V_0 = false;
	trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* V_1 = NULL;
	bool V_2 = false;
	trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* V_3 = NULL;
	trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* V_4 = NULL;
	bool V_5 = false;
	bool V_6 = false;
	trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* V_7 = NULL;
	trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* V_8 = NULL;
	bool V_9 = false;
	{
		bool L_0;
		L_0 = VirtualFuncInvoker0< bool >::Invoke(4, __this);
		V_0 = L_0;
		bool L_1 = V_0;
		if (!L_1)
		{
			goto IL_001a;
		}
	}
	{
		bool* L_2 = ___1_U20;
		il2cpp_codegen_stind<int8_t>((int8_t*)L_2, (int8_t)0);
		CHECKED_LOCAL_INIT(trvU7C6JIHf3uvwpI1j_1_t54D9F93CB750123C2605D36018BAEC56A50C736D_StaticInit,(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)),il2cpp_codegen_runtime_class_init_inline);
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_3 = ((trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)))->___tegw5Vhboh;
		V_1 = L_3;
		goto IL_00e7;
	}

IL_001a:
	{
		int32_t L_4 = ___0_U20;
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_5 = *(trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04**)il2cpp_codegen_get_field_data_pointer(__this, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 1));
		int32_t L_6 = *(int32_t*)il2cpp_codegen_get_field_data_pointer(L_5, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 3));
		V_2 = (bool)((((int32_t)L_4) < ((int32_t)L_6))? 1 : 0);
		bool L_7 = V_2;
		if (!L_7)
		{
			goto IL_0073;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_8 = *(trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04**)il2cpp_codegen_get_field_data_pointer(__this, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 1));
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_9;
		L_9 = VirtualFuncInvoker1< trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*, trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* >::Invoke(8, __this, L_8);
		int32_t L_10 = ___0_U20;
		bool* L_11 = ___1_U20;
		NullCheck(L_9);
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_12;
		L_12 = ((  trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* (*) (trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*, int32_t, bool*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 18)))(L_9, L_10, L_11, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 18));
		V_3 = L_12;
		bool* L_13 = ___1_U20;
		int32_t L_14 = il2cpp_codegen_ldind<int32_t, uint8_t>(((uint8_t*)L_13));
		V_5 = (bool)((((int32_t)L_14) == ((int32_t)0))? 1 : 0);
		bool L_15 = V_5;
		if (!L_15)
		{
			goto IL_0054;
		}
	}
	{
		V_1 = __this;
		goto IL_00e7;
	}

IL_0054:
	{
		il2cpp_codegen_memcpy(L_16, il2cpp_codegen_get_field_data_pointer(__this, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 7)), SizeOf_P3FGI468cYMH4YkBhS3_t2EC1BBDF66C300EA12437D4A1E81D57A72E86D3D);
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_17 = V_3;
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_18 = *(trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04**)il2cpp_codegen_get_field_data_pointer(__this, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 2));
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_19;
		L_19 = VirtualFuncInvoker3Invoker< trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*, Il2CppFullySharedGenericAny, trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*, trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* >::Invoke(6, __this, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 5)) ? L_16: *(void**)L_16), L_17, L_18);
		V_4 = L_19;
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_20 = V_4;
		NullCheck(L_20);
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_21;
		L_21 = ((  trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* (*) (trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 14)))(L_20, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 14));
		V_1 = L_21;
		goto IL_00e7;
	}

IL_0073:
	{
		int32_t L_22 = ___0_U20;
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_23 = *(trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04**)il2cpp_codegen_get_field_data_pointer(__this, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 1));
		int32_t L_24 = *(int32_t*)il2cpp_codegen_get_field_data_pointer(L_23, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 3));
		V_6 = (bool)((((int32_t)L_22) > ((int32_t)L_24))? 1 : 0);
		bool L_25 = V_6;
		if (!L_25)
		{
			goto IL_00db;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_26 = *(trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04**)il2cpp_codegen_get_field_data_pointer(__this, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 2));
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_27;
		L_27 = VirtualFuncInvoker1< trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*, trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* >::Invoke(8, __this, L_26);
		int32_t L_28 = ___0_U20;
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_29 = *(trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04**)il2cpp_codegen_get_field_data_pointer(__this, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 1));
		int32_t L_30 = *(int32_t*)il2cpp_codegen_get_field_data_pointer(L_29, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 3));
		bool* L_31 = ___1_U20;
		NullCheck(L_27);
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_32;
		L_32 = ((  trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* (*) (trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*, int32_t, bool*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 18)))(L_27, ((int32_t)il2cpp_codegen_subtract(((int32_t)il2cpp_codegen_subtract(L_28, L_30)), 1)), L_31, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 18));
		V_7 = L_32;
		bool* L_33 = ___1_U20;
		int32_t L_34 = il2cpp_codegen_ldind<int32_t, uint8_t>(((uint8_t*)L_33));
		V_9 = (bool)((((int32_t)L_34) == ((int32_t)0))? 1 : 0);
		bool L_35 = V_9;
		if (!L_35)
		{
			goto IL_00bb;
		}
	}
	{
		V_1 = __this;
		goto IL_00e7;
	}

IL_00bb:
	{
		il2cpp_codegen_memcpy(L_36, il2cpp_codegen_get_field_data_pointer(__this, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 7)), SizeOf_P3FGI468cYMH4YkBhS3_t2EC1BBDF66C300EA12437D4A1E81D57A72E86D3D);
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_37 = *(trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04**)il2cpp_codegen_get_field_data_pointer(__this, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 1));
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_38 = V_7;
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_39;
		L_39 = VirtualFuncInvoker3Invoker< trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*, Il2CppFullySharedGenericAny, trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*, trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* >::Invoke(6, __this, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 5)) ? L_36: *(void**)L_36), L_37, L_38);
		V_8 = L_39;
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_40 = V_8;
		NullCheck(L_40);
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_41;
		L_41 = ((  trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* (*) (trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 14)))(L_40, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 14));
		V_1 = L_41;
		goto IL_00e7;
	}

IL_00db:
	{
		bool* L_42 = ___1_U20;
		il2cpp_codegen_stind<int8_t>((int8_t*)L_42, (int8_t)1);
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_43;
		L_43 = ((  trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* (*) (trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 19)))(__this, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 19));
		V_1 = L_43;
		goto IL_00e7;
	}

IL_00e7:
	{
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_44 = V_1;
		return L_44;
	}
}
// Method Definition Index: 24420
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* trvU7C6JIHf3uvwpI1j_1_XGM6UvBbym_m47F00AB105F5E2BF1182480156B5D7A4FD949C96_fshared (trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* __this, Il2CppFullySharedGenericAny ___0_p7xN736XWuiJFLbGVSq, Comparison_1_tE94B5C4AE59DE10B7A54AD7C3291462A05D5CD49* ___1_U20, bool* ___2_U20, const RuntimeMethod* method) 
{
	CHECKED_LOCAL(trvU7C6JIHf3uvwpI1j_1_t54D9F93CB750123C2605D36018BAEC56A50C736D_StaticInit);
	const uint32_t SizeOf_P3FGI468cYMH4YkBhS3_t2EC1BBDF66C300EA12437D4A1E81D57A72E86D3D = il2cpp_codegen_sizeof(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 5));
	const Il2CppFullySharedGenericAny L_5 = alloca(SizeOf_P3FGI468cYMH4YkBhS3_t2EC1BBDF66C300EA12437D4A1E81D57A72E86D3D);
	const Il2CppFullySharedGenericAny L_12 = L_5;
	const Il2CppFullySharedGenericAny L_19 = L_5;
	const Il2CppFullySharedGenericAny L_29 = L_5;
	const Il2CppFullySharedGenericAny L_36 = L_5;
	const Il2CppFullySharedGenericAny L_6 = alloca(SizeOf_P3FGI468cYMH4YkBhS3_t2EC1BBDF66C300EA12437D4A1E81D57A72E86D3D);
	//<source_info:<no-source>:1>
	int32_t V_0 = 0;
	bool V_1 = false;
	trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* V_2 = NULL;
	bool V_3 = false;
	trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* V_4 = NULL;
	trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* V_5 = NULL;
	bool V_6 = false;
	bool V_7 = false;
	trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* V_8 = NULL;
	trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* V_9 = NULL;
	bool V_10 = false;
	{
		bool L_0;
		L_0 = VirtualFuncInvoker0< bool >::Invoke(4, __this);
		V_1 = L_0;
		bool L_1 = V_1;
		if (!L_1)
		{
			goto IL_001a;
		}
	}
	{
		bool* L_2 = ___2_U20;
		il2cpp_codegen_stind<int8_t>((int8_t*)L_2, (int8_t)0);
		CHECKED_LOCAL_INIT(trvU7C6JIHf3uvwpI1j_1_t54D9F93CB750123C2605D36018BAEC56A50C736D_StaticInit,(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)),il2cpp_codegen_runtime_class_init_inline);
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_3 = ((trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)))->___tegw5Vhboh;
		V_2 = L_3;
		goto IL_00d4;
	}

IL_001a:
	{
		Comparison_1_tE94B5C4AE59DE10B7A54AD7C3291462A05D5CD49* L_4 = ___1_U20;
		il2cpp_codegen_memcpy(L_5, il2cpp_codegen_get_field_data_pointer(__this, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 7)), SizeOf_P3FGI468cYMH4YkBhS3_t2EC1BBDF66C300EA12437D4A1E81D57A72E86D3D);
		il2cpp_codegen_memcpy(L_6, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 5)) ? ___0_p7xN736XWuiJFLbGVSq : &___0_p7xN736XWuiJFLbGVSq), SizeOf_P3FGI468cYMH4YkBhS3_t2EC1BBDF66C300EA12437D4A1E81D57A72E86D3D);
		NullCheck(L_4);
		int32_t L_7;
		L_7 = InvokerFuncInvoker2< int32_t, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 11)), il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 11), L_4, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 5)) ? L_5: *(void**)L_5), (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 5)) ? L_6: *(void**)L_6));
		V_0 = L_7;
		int32_t L_8 = V_0;
		V_3 = (bool)((((int32_t)L_8) < ((int32_t)0))? 1 : 0);
		bool L_9 = V_3;
		if (!L_9)
		{
			goto IL_0077;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_10 = *(trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04**)il2cpp_codegen_get_field_data_pointer(__this, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 2));
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_11;
		L_11 = VirtualFuncInvoker1< trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*, trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* >::Invoke(8, __this, L_10);
		il2cpp_codegen_memcpy(L_12, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 5)) ? ___0_p7xN736XWuiJFLbGVSq : &___0_p7xN736XWuiJFLbGVSq), SizeOf_P3FGI468cYMH4YkBhS3_t2EC1BBDF66C300EA12437D4A1E81D57A72E86D3D);
		Comparison_1_tE94B5C4AE59DE10B7A54AD7C3291462A05D5CD49* L_13 = ___1_U20;
		bool* L_14 = ___2_U20;
		NullCheck(L_11);
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_15;
		L_15 = InvokerFuncInvoker3< trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*, Il2CppFullySharedGenericAny, Comparison_1_tE94B5C4AE59DE10B7A54AD7C3291462A05D5CD49*, bool* >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 20)), il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 20), L_11, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 5)) ? L_12: *(void**)L_12), L_13, L_14);
		V_4 = L_15;
		bool* L_16 = ___2_U20;
		int32_t L_17 = il2cpp_codegen_ldind<int32_t, uint8_t>(((uint8_t*)L_16));
		V_6 = (bool)((((int32_t)L_17) == ((int32_t)0))? 1 : 0);
		bool L_18 = V_6;
		if (!L_18)
		{
			goto IL_0057;
		}
	}
	{
		V_2 = __this;
		goto IL_00d4;
	}

IL_0057:
	{
		il2cpp_codegen_memcpy(L_19, il2cpp_codegen_get_field_data_pointer(__this, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 7)), SizeOf_P3FGI468cYMH4YkBhS3_t2EC1BBDF66C300EA12437D4A1E81D57A72E86D3D);
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_20 = *(trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04**)il2cpp_codegen_get_field_data_pointer(__this, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 1));
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_21 = V_4;
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_22;
		L_22 = VirtualFuncInvoker3Invoker< trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*, Il2CppFullySharedGenericAny, trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*, trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* >::Invoke(6, __this, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 5)) ? L_19: *(void**)L_19), L_20, L_21);
		V_5 = L_22;
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_23 = V_5;
		NullCheck(L_23);
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_24;
		L_24 = ((  trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* (*) (trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 14)))(L_23, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 14));
		V_2 = L_24;
		goto IL_00d4;
	}

IL_0077:
	{
		int32_t L_25 = V_0;
		V_7 = (bool)((((int32_t)L_25) > ((int32_t)0))? 1 : 0);
		bool L_26 = V_7;
		if (!L_26)
		{
			goto IL_00c8;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_27 = *(trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04**)il2cpp_codegen_get_field_data_pointer(__this, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 1));
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_28;
		L_28 = VirtualFuncInvoker1< trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*, trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* >::Invoke(8, __this, L_27);
		il2cpp_codegen_memcpy(L_29, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 5)) ? ___0_p7xN736XWuiJFLbGVSq : &___0_p7xN736XWuiJFLbGVSq), SizeOf_P3FGI468cYMH4YkBhS3_t2EC1BBDF66C300EA12437D4A1E81D57A72E86D3D);
		Comparison_1_tE94B5C4AE59DE10B7A54AD7C3291462A05D5CD49* L_30 = ___1_U20;
		bool* L_31 = ___2_U20;
		NullCheck(L_28);
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_32;
		L_32 = InvokerFuncInvoker3< trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*, Il2CppFullySharedGenericAny, Comparison_1_tE94B5C4AE59DE10B7A54AD7C3291462A05D5CD49*, bool* >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 20)), il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 20), L_28, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 5)) ? L_29: *(void**)L_29), L_30, L_31);
		V_8 = L_32;
		bool* L_33 = ___2_U20;
		int32_t L_34 = il2cpp_codegen_ldind<int32_t, uint8_t>(((uint8_t*)L_33));
		V_10 = (bool)((((int32_t)L_34) == ((int32_t)0))? 1 : 0);
		bool L_35 = V_10;
		if (!L_35)
		{
			goto IL_00a8;
		}
	}
	{
		V_2 = __this;
		goto IL_00d4;
	}

IL_00a8:
	{
		il2cpp_codegen_memcpy(L_36, il2cpp_codegen_get_field_data_pointer(__this, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 7)), SizeOf_P3FGI468cYMH4YkBhS3_t2EC1BBDF66C300EA12437D4A1E81D57A72E86D3D);
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_37 = V_8;
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_38 = *(trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04**)il2cpp_codegen_get_field_data_pointer(__this, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 2));
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_39;
		L_39 = VirtualFuncInvoker3Invoker< trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*, Il2CppFullySharedGenericAny, trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*, trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* >::Invoke(6, __this, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 5)) ? L_36: *(void**)L_36), L_37, L_38);
		V_9 = L_39;
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_40 = V_9;
		NullCheck(L_40);
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_41;
		L_41 = ((  trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* (*) (trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 14)))(L_40, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 14));
		V_2 = L_41;
		goto IL_00d4;
	}

IL_00c8:
	{
		bool* L_42 = ___2_U20;
		il2cpp_codegen_stind<int8_t>((int8_t*)L_42, (int8_t)1);
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_43;
		L_43 = ((  trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* (*) (trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 19)))(__this, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 19));
		V_2 = L_43;
		goto IL_00d4;
	}

IL_00d4:
	{
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_44 = V_2;
		return L_44;
	}
}
// Method Definition Index: 24421
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* trvU7C6JIHf3uvwpI1j_1_Qr46z0dUJ1_m28849BB56F3746030A72F5BCF653287744CF31D8_fshared (trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* __this, trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04** ___0_U20, const RuntimeMethod* method) 
{
	CHECKED_LOCAL(trvU7C6JIHf3uvwpI1j_1_t54D9F93CB750123C2605D36018BAEC56A50C736D_StaticInit);
	const uint32_t SizeOf_P3FGI468cYMH4YkBhS3_t2EC1BBDF66C300EA12437D4A1E81D57A72E86D3D = il2cpp_codegen_sizeof(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 5));
	const Il2CppFullySharedGenericAny L_14 = alloca(SizeOf_P3FGI468cYMH4YkBhS3_t2EC1BBDF66C300EA12437D4A1E81D57A72E86D3D);
	//<source_info:<no-source>:1>
	bool V_0 = false;
	trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* V_1 = NULL;
	bool V_2 = false;
	trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* V_3 = NULL;
	trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* V_4 = NULL;
	{
		bool L_0;
		L_0 = VirtualFuncInvoker0< bool >::Invoke(4, __this);
		V_0 = L_0;
		bool L_1 = V_0;
		if (!L_1)
		{
			goto IL_001b;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04** L_2 = ___0_U20;
		CHECKED_LOCAL_INIT(trvU7C6JIHf3uvwpI1j_1_t54D9F93CB750123C2605D36018BAEC56A50C736D_StaticInit,(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)),il2cpp_codegen_runtime_class_init_inline);
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_3 = ((trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)))->___tegw5Vhboh;
		il2cpp_codegen_stind<RuntimeObject*>((RuntimeObject**)L_2, (RuntimeObject*)L_3);
		Il2CppCodeGenWriteBarrier((void**)(RuntimeObject**)L_2, (void*)(RuntimeObject*)L_3);
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_4 = ((trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)))->___tegw5Vhboh;
		V_1 = L_4;
		goto IL_006a;
	}

IL_001b:
	{
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_5 = *(trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04**)il2cpp_codegen_get_field_data_pointer(__this, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 2));
		NullCheck(L_5);
		bool L_6;
		L_6 = VirtualFuncInvoker0< bool >::Invoke(4, L_5);
		V_2 = L_6;
		bool L_7 = V_2;
		if (!L_7)
		{
			goto IL_0037;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04** L_8 = ___0_U20;
		il2cpp_codegen_stind<RuntimeObject*>((RuntimeObject**)L_8, (RuntimeObject*)__this);
		Il2CppCodeGenWriteBarrier((void**)(RuntimeObject**)L_8, (void*)(RuntimeObject*)__this);
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_9 = *(trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04**)il2cpp_codegen_get_field_data_pointer(__this, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 1));
		V_1 = L_9;
		goto IL_006a;
	}

IL_0037:
	{
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_10 = *(trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04**)il2cpp_codegen_get_field_data_pointer(__this, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 2));
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_11;
		L_11 = VirtualFuncInvoker1< trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*, trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* >::Invoke(8, __this, L_10);
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04** L_12 = ___0_U20;
		NullCheck(L_11);
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_13;
		L_13 = ((  trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* (*) (trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*, trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04**, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 21)))(L_11, L_12, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 21));
		V_3 = L_13;
		il2cpp_codegen_memcpy(L_14, il2cpp_codegen_get_field_data_pointer(__this, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 7)), SizeOf_P3FGI468cYMH4YkBhS3_t2EC1BBDF66C300EA12437D4A1E81D57A72E86D3D);
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_15 = *(trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04**)il2cpp_codegen_get_field_data_pointer(__this, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 1));
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_16 = V_3;
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_17;
		L_17 = VirtualFuncInvoker3Invoker< trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*, Il2CppFullySharedGenericAny, trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*, trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* >::Invoke(6, __this, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 5)) ? L_14: *(void**)L_14), L_15, L_16);
		V_4 = L_17;
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_18 = V_4;
		NullCheck(L_18);
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_19;
		L_19 = ((  trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* (*) (trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 14)))(L_18, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 14));
		V_1 = L_19;
		goto IL_006a;
	}

IL_006a:
	{
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_20 = V_1;
		return L_20;
	}
}
// Method Definition Index: 24422
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* trvU7C6JIHf3uvwpI1j_1_mkxwDZZnFf_mE395DB7F00980A165E24AABD369EE516269B5721_fshared (trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* __this, trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04** ___0_U20, const RuntimeMethod* method) 
{
	CHECKED_LOCAL(trvU7C6JIHf3uvwpI1j_1_t54D9F93CB750123C2605D36018BAEC56A50C736D_StaticInit);
	const uint32_t SizeOf_P3FGI468cYMH4YkBhS3_t2EC1BBDF66C300EA12437D4A1E81D57A72E86D3D = il2cpp_codegen_sizeof(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 5));
	const Il2CppFullySharedGenericAny L_14 = alloca(SizeOf_P3FGI468cYMH4YkBhS3_t2EC1BBDF66C300EA12437D4A1E81D57A72E86D3D);
	//<source_info:<no-source>:1>
	trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* V_0 = NULL;
	trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* V_1 = NULL;
	bool V_2 = false;
	trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* V_3 = NULL;
	bool V_4 = false;
	{
		bool L_0;
		L_0 = VirtualFuncInvoker0< bool >::Invoke(4, __this);
		V_2 = L_0;
		bool L_1 = V_2;
		if (!L_1)
		{
			goto IL_001b;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04** L_2 = ___0_U20;
		CHECKED_LOCAL_INIT(trvU7C6JIHf3uvwpI1j_1_t54D9F93CB750123C2605D36018BAEC56A50C736D_StaticInit,(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)),il2cpp_codegen_runtime_class_init_inline);
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_3 = ((trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)))->___tegw5Vhboh;
		il2cpp_codegen_stind<RuntimeObject*>((RuntimeObject**)L_2, (RuntimeObject*)L_3);
		Il2CppCodeGenWriteBarrier((void**)(RuntimeObject**)L_2, (void*)(RuntimeObject*)L_3);
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_4 = ((trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)))->___tegw5Vhboh;
		V_3 = L_4;
		goto IL_0069;
	}

IL_001b:
	{
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_5 = *(trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04**)il2cpp_codegen_get_field_data_pointer(__this, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 1));
		NullCheck(L_5);
		bool L_6;
		L_6 = VirtualFuncInvoker0< bool >::Invoke(4, L_5);
		V_4 = L_6;
		bool L_7 = V_4;
		if (!L_7)
		{
			goto IL_0039;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04** L_8 = ___0_U20;
		il2cpp_codegen_stind<RuntimeObject*>((RuntimeObject**)L_8, (RuntimeObject*)__this);
		Il2CppCodeGenWriteBarrier((void**)(RuntimeObject**)L_8, (void*)(RuntimeObject*)__this);
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_9 = *(trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04**)il2cpp_codegen_get_field_data_pointer(__this, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 2));
		V_3 = L_9;
		goto IL_0069;
	}

IL_0039:
	{
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_10 = *(trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04**)il2cpp_codegen_get_field_data_pointer(__this, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 1));
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_11;
		L_11 = VirtualFuncInvoker1< trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*, trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* >::Invoke(8, __this, L_10);
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04** L_12 = ___0_U20;
		NullCheck(L_11);
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_13;
		L_13 = ((  trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* (*) (trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*, trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04**, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 22)))(L_11, L_12, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 22));
		V_0 = L_13;
		il2cpp_codegen_memcpy(L_14, il2cpp_codegen_get_field_data_pointer(__this, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 7)), SizeOf_P3FGI468cYMH4YkBhS3_t2EC1BBDF66C300EA12437D4A1E81D57A72E86D3D);
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_15 = V_0;
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_16 = *(trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04**)il2cpp_codegen_get_field_data_pointer(__this, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 2));
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_17;
		L_17 = VirtualFuncInvoker3Invoker< trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*, Il2CppFullySharedGenericAny, trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*, trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* >::Invoke(6, __this, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 5)) ? L_14: *(void**)L_14), L_15, L_16);
		V_1 = L_17;
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_18 = V_1;
		NullCheck(L_18);
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_19;
		L_19 = ((  trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* (*) (trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 14)))(L_18, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 14));
		V_3 = L_19;
		goto IL_0069;
	}

IL_0069:
	{
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_20 = V_3;
		return L_20;
	}
}
// Method Definition Index: 24423
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* trvU7C6JIHf3uvwpI1j_1_M2DwFpjVes_mCF2F0858ACCD5EF325428187AEA2AB959BDEFA60_fshared (trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* __this, const RuntimeMethod* method) 
{
	const uint32_t SizeOf_P3FGI468cYMH4YkBhS3_t2EC1BBDF66C300EA12437D4A1E81D57A72E86D3D = il2cpp_codegen_sizeof(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 5));
	const Il2CppFullySharedGenericAny L_19 = alloca(SizeOf_P3FGI468cYMH4YkBhS3_t2EC1BBDF66C300EA12437D4A1E81D57A72E86D3D);
	const Il2CppFullySharedGenericAny L_29 = L_19;
	//<source_info:<no-source>:1>
	bool V_0 = false;
	trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* V_1 = NULL;
	bool V_2 = false;
	bool V_3 = false;
	bool V_4 = false;
	trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* V_5 = NULL;
	trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* V_6 = NULL;
	trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* V_7 = NULL;
	trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* V_8 = NULL;
	trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* V_9 = NULL;
	trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* V_10 = NULL;
	{
		bool L_0;
		L_0 = VirtualFuncInvoker0< bool >::Invoke(4, __this);
		V_0 = L_0;
		bool L_1 = V_0;
		if (!L_1)
		{
			goto IL_0013;
		}
	}
	{
		V_1 = __this;
		goto IL_00d7;
	}

IL_0013:
	{
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_2 = *(trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04**)il2cpp_codegen_get_field_data_pointer(__this, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 1));
		NullCheck(L_2);
		bool L_3;
		L_3 = VirtualFuncInvoker0< bool >::Invoke(4, L_2);
		V_2 = L_3;
		bool L_4 = V_2;
		if (!L_4)
		{
			goto IL_002f;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_5 = *(trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04**)il2cpp_codegen_get_field_data_pointer(__this, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 2));
		V_1 = L_5;
		goto IL_00d7;
	}

IL_002f:
	{
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_6 = *(trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04**)il2cpp_codegen_get_field_data_pointer(__this, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 2));
		NullCheck(L_6);
		bool L_7;
		L_7 = VirtualFuncInvoker0< bool >::Invoke(4, L_6);
		V_3 = L_7;
		bool L_8 = V_3;
		if (!L_8)
		{
			goto IL_004b;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_9 = *(trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04**)il2cpp_codegen_get_field_data_pointer(__this, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 1));
		V_1 = L_9;
		goto IL_00d7;
	}

IL_004b:
	{
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_10 = *(trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04**)il2cpp_codegen_get_field_data_pointer(__this, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 1));
		int32_t L_11 = *(int32_t*)il2cpp_codegen_get_field_data_pointer(L_10, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 3));
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_12 = *(trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04**)il2cpp_codegen_get_field_data_pointer(__this, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 2));
		int32_t L_13 = *(int32_t*)il2cpp_codegen_get_field_data_pointer(L_12, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 3));
		V_4 = (bool)((((int32_t)L_11) < ((int32_t)L_13))? 1 : 0);
		bool L_14 = V_4;
		if (!L_14)
		{
			goto IL_00a0;
		}
	}
	{
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_15 = *(trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04**)il2cpp_codegen_get_field_data_pointer(__this, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 2));
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_16;
		L_16 = VirtualFuncInvoker1< trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*, trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* >::Invoke(8, __this, L_15);
		NullCheck(L_16);
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_17;
		L_17 = ((  trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* (*) (trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*, trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04**, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 22)))(L_16, (&V_5), il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 22));
		V_6 = L_17;
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_18 = V_5;
		il2cpp_codegen_memcpy(L_19, il2cpp_codegen_get_field_data_pointer(L_18, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 7)), SizeOf_P3FGI468cYMH4YkBhS3_t2EC1BBDF66C300EA12437D4A1E81D57A72E86D3D);
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_20 = *(trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04**)il2cpp_codegen_get_field_data_pointer(__this, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 1));
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_21 = V_6;
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_22;
		L_22 = VirtualFuncInvoker3Invoker< trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*, Il2CppFullySharedGenericAny, trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*, trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* >::Invoke(6, __this, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 5)) ? L_19: *(void**)L_19), L_20, L_21);
		V_7 = L_22;
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_23 = V_7;
		NullCheck(L_23);
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_24;
		L_24 = ((  trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* (*) (trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 14)))(L_23, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 14));
		V_1 = L_24;
		goto IL_00d7;
	}

IL_00a0:
	{
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_25 = *(trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04**)il2cpp_codegen_get_field_data_pointer(__this, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 1));
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_26;
		L_26 = VirtualFuncInvoker1< trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*, trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* >::Invoke(8, __this, L_25);
		NullCheck(L_26);
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_27;
		L_27 = ((  trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* (*) (trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*, trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04**, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 21)))(L_26, (&V_8), il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 21));
		V_9 = L_27;
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_28 = V_8;
		il2cpp_codegen_memcpy(L_29, il2cpp_codegen_get_field_data_pointer(L_28, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 7)), SizeOf_P3FGI468cYMH4YkBhS3_t2EC1BBDF66C300EA12437D4A1E81D57A72E86D3D);
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_30 = V_9;
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_31 = *(trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04**)il2cpp_codegen_get_field_data_pointer(__this, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 2));
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_32;
		L_32 = VirtualFuncInvoker3Invoker< trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*, Il2CppFullySharedGenericAny, trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*, trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* >::Invoke(6, __this, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 5)) ? L_29: *(void**)L_29), L_30, L_31);
		V_10 = L_32;
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_33 = V_10;
		NullCheck(L_33);
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_34;
		L_34 = ((  trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* (*) (trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 14)))(L_33, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 14));
		V_1 = L_34;
		goto IL_00d7;
	}

IL_00d7:
	{
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_35 = V_1;
		return L_35;
	}
}
// Method Definition Index: 24424
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* trvU7C6JIHf3uvwpI1j_1_rK0wRWGkTf_mF7588ABCBBC8EC60CACC7BA48362EFC6A27345FB_fshared (trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* __this, const RuntimeMethod* method) 
{
	const uint32_t SizeOf_P3FGI468cYMH4YkBhS3_t2EC1BBDF66C300EA12437D4A1E81D57A72E86D3D = il2cpp_codegen_sizeof(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 5));
	const Il2CppFullySharedGenericAny L_10 = alloca(SizeOf_P3FGI468cYMH4YkBhS3_t2EC1BBDF66C300EA12437D4A1E81D57A72E86D3D);
	const Il2CppFullySharedGenericAny L_16 = alloca(SizeOf_P3FGI468cYMH4YkBhS3_t2EC1BBDF66C300EA12437D4A1E81D57A72E86D3D);
	//<source_info:<no-source>:1>
	trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* V_0 = NULL;
	trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* V_1 = NULL;
	trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* V_2 = NULL;
	trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* V_3 = NULL;
	bool V_4 = false;
	trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* V_5 = NULL;
	int32_t G_B3_0 = 0;
	{
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_0 = *(trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04**)il2cpp_codegen_get_field_data_pointer(__this, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 1));
		NullCheck(L_0);
		bool L_1;
		L_1 = VirtualFuncInvoker0< bool >::Invoke(4, L_0);
		if (L_1)
		{
			goto IL_0016;
		}
	}
	{
		bool L_2;
		L_2 = VirtualFuncInvoker0< bool >::Invoke(4, __this);
		G_B3_0 = ((int32_t)(L_2));
		goto IL_0017;
	}

IL_0016:
	{
		G_B3_0 = 1;
	}

IL_0017:
	{
		V_4 = (bool)G_B3_0;
		bool L_3 = V_4;
		if (!L_3)
		{
			goto IL_0023;
		}
	}
	{
		V_5 = __this;
		goto IL_0064;
	}

IL_0023:
	{
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_4 = *(trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04**)il2cpp_codegen_get_field_data_pointer(__this, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 1));
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_5;
		L_5 = VirtualFuncInvoker1< trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*, trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* >::Invoke(8, __this, L_4);
		V_0 = L_5;
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_6 = V_0;
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_7 = *(trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04**)il2cpp_codegen_get_field_data_pointer(L_6, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 1));
		V_1 = L_7;
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_8 = V_0;
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_9 = *(trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04**)il2cpp_codegen_get_field_data_pointer(L_8, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 2));
		V_2 = L_9;
		il2cpp_codegen_memcpy(L_10, il2cpp_codegen_get_field_data_pointer(__this, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 7)), SizeOf_P3FGI468cYMH4YkBhS3_t2EC1BBDF66C300EA12437D4A1E81D57A72E86D3D);
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_11 = V_2;
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_12 = *(trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04**)il2cpp_codegen_get_field_data_pointer(__this, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 2));
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_13;
		L_13 = VirtualFuncInvoker3Invoker< trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*, Il2CppFullySharedGenericAny, trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*, trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* >::Invoke(6, __this, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 5)) ? L_10: *(void**)L_10), L_11, L_12);
		V_3 = L_13;
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_14 = V_0;
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_15 = V_0;
		il2cpp_codegen_memcpy(L_16, il2cpp_codegen_get_field_data_pointer(L_15, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 7)), SizeOf_P3FGI468cYMH4YkBhS3_t2EC1BBDF66C300EA12437D4A1E81D57A72E86D3D);
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_17 = V_1;
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_18 = V_3;
		NullCheck(L_14);
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_19;
		L_19 = VirtualFuncInvoker3Invoker< trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*, Il2CppFullySharedGenericAny, trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*, trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* >::Invoke(6, L_14, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 5)) ? L_16: *(void**)L_16), L_17, L_18);
		V_5 = L_19;
		goto IL_0064;
	}

IL_0064:
	{
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_20 = V_5;
		return L_20;
	}
}
// Method Definition Index: 24425
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* trvU7C6JIHf3uvwpI1j_1_jWCwnIj7hX_m81F3BBD574554E10326D6F865D3353384F1F64A1_fshared (trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* __this, const RuntimeMethod* method) 
{
	const uint32_t SizeOf_P3FGI468cYMH4YkBhS3_t2EC1BBDF66C300EA12437D4A1E81D57A72E86D3D = il2cpp_codegen_sizeof(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 5));
	const Il2CppFullySharedGenericAny L_10 = alloca(SizeOf_P3FGI468cYMH4YkBhS3_t2EC1BBDF66C300EA12437D4A1E81D57A72E86D3D);
	const Il2CppFullySharedGenericAny L_16 = alloca(SizeOf_P3FGI468cYMH4YkBhS3_t2EC1BBDF66C300EA12437D4A1E81D57A72E86D3D);
	//<source_info:<no-source>:1>
	trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* V_0 = NULL;
	trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* V_1 = NULL;
	trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* V_2 = NULL;
	trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* V_3 = NULL;
	bool V_4 = false;
	trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* V_5 = NULL;
	int32_t G_B3_0 = 0;
	{
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_0 = *(trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04**)il2cpp_codegen_get_field_data_pointer(__this, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 2));
		NullCheck(L_0);
		bool L_1;
		L_1 = VirtualFuncInvoker0< bool >::Invoke(4, L_0);
		if (L_1)
		{
			goto IL_0016;
		}
	}
	{
		bool L_2;
		L_2 = VirtualFuncInvoker0< bool >::Invoke(4, __this);
		G_B3_0 = ((int32_t)(L_2));
		goto IL_0017;
	}

IL_0016:
	{
		G_B3_0 = 1;
	}

IL_0017:
	{
		V_4 = (bool)G_B3_0;
		bool L_3 = V_4;
		if (!L_3)
		{
			goto IL_0023;
		}
	}
	{
		V_5 = __this;
		goto IL_0064;
	}

IL_0023:
	{
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_4 = *(trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04**)il2cpp_codegen_get_field_data_pointer(__this, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 2));
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_5;
		L_5 = VirtualFuncInvoker1< trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*, trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* >::Invoke(8, __this, L_4);
		V_0 = L_5;
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_6 = V_0;
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_7 = *(trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04**)il2cpp_codegen_get_field_data_pointer(L_6, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 1));
		V_1 = L_7;
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_8 = V_0;
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_9 = *(trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04**)il2cpp_codegen_get_field_data_pointer(L_8, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 2));
		V_2 = L_9;
		il2cpp_codegen_memcpy(L_10, il2cpp_codegen_get_field_data_pointer(__this, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 7)), SizeOf_P3FGI468cYMH4YkBhS3_t2EC1BBDF66C300EA12437D4A1E81D57A72E86D3D);
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_11 = *(trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04**)il2cpp_codegen_get_field_data_pointer(__this, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 1));
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_12 = V_1;
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_13;
		L_13 = VirtualFuncInvoker3Invoker< trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*, Il2CppFullySharedGenericAny, trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*, trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* >::Invoke(6, __this, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 5)) ? L_10: *(void**)L_10), L_11, L_12);
		V_3 = L_13;
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_14 = V_0;
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_15 = V_0;
		il2cpp_codegen_memcpy(L_16, il2cpp_codegen_get_field_data_pointer(L_15, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 7)), SizeOf_P3FGI468cYMH4YkBhS3_t2EC1BBDF66C300EA12437D4A1E81D57A72E86D3D);
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_17 = V_3;
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_18 = V_2;
		NullCheck(L_14);
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_19;
		L_19 = VirtualFuncInvoker3Invoker< trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*, Il2CppFullySharedGenericAny, trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*, trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* >::Invoke(6, L_14, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 5)) ? L_16: *(void**)L_16), L_17, L_18);
		V_5 = L_19;
		goto IL_0064;
	}

IL_0064:
	{
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_20 = V_5;
		return L_20;
	}
}
// Method Definition Index: 24426
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* trvU7C6JIHf3uvwpI1j_1_XQLwtxgGP0_mE602A0B21245AB3C80377F1C871C2123F9EB672F_fshared (trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* __this, bool ___0_U20, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		U3CGetEnumeratorU3Ed__37_tDCF4ECB5EC9DBE4B7B3489835C905A8B6D226D76* L_0 = (U3CGetEnumeratorU3Ed__37_tDCF4ECB5EC9DBE4B7B3489835C905A8B6D226D76*)il2cpp_codegen_object_new(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 23));
		((  void (*) (U3CGetEnumeratorU3Ed__37_tDCF4ECB5EC9DBE4B7B3489835C905A8B6D226D76*, int32_t, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 24)))(L_0, 0, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 24));
		U3CGetEnumeratorU3Ed__37_tDCF4ECB5EC9DBE4B7B3489835C905A8B6D226D76* L_1 = L_0;
		NullCheck(L_1);
		il2cpp_codegen_write_field_data<trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*, true>(L_1, il2cpp_rgctx_field(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 23),3), il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 25), __this);
		U3CGetEnumeratorU3Ed__37_tDCF4ECB5EC9DBE4B7B3489835C905A8B6D226D76* L_2 = L_1;
		bool L_3 = ___0_U20;
		NullCheck(L_2);
		il2cpp_codegen_write_field_data<bool, false>(L_2, il2cpp_rgctx_field(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 23),2), il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 26), L_3);
		return (RuntimeObject*)L_2;
	}
}
// Method Definition Index: 24427
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* trvU7C6JIHf3uvwpI1j_1_Ksswd1B0q0_mBD6C6DE6C33F95D37B4A5A8B5724C827E1BD39F7_fshared (trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* __this, int32_t ___0_U20, int32_t ___1_U20, bool ___2_U20, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		U3CEnumerateU3Ed__38_t9A35D44E6A94922909A77F5A2588AB99097BCEB7* L_0 = (U3CEnumerateU3Ed__38_t9A35D44E6A94922909A77F5A2588AB99097BCEB7*)il2cpp_codegen_object_new(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 27));
		((  void (*) (U3CEnumerateU3Ed__38_t9A35D44E6A94922909A77F5A2588AB99097BCEB7*, int32_t, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 28)))(L_0, ((int32_t)-2), il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 28));
		U3CEnumerateU3Ed__38_t9A35D44E6A94922909A77F5A2588AB99097BCEB7* L_1 = L_0;
		NullCheck(L_1);
		il2cpp_codegen_write_field_data<trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*, true>(L_1, il2cpp_rgctx_field(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 27),9), il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 29), __this);
		U3CEnumerateU3Ed__38_t9A35D44E6A94922909A77F5A2588AB99097BCEB7* L_2 = L_1;
		int32_t L_3 = ___0_U20;
		NullCheck(L_2);
		il2cpp_codegen_write_field_data<int32_t, false>(L_2, il2cpp_rgctx_field(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 27),4), il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 30), L_3);
		U3CEnumerateU3Ed__38_t9A35D44E6A94922909A77F5A2588AB99097BCEB7* L_4 = L_2;
		int32_t L_5 = ___1_U20;
		NullCheck(L_4);
		il2cpp_codegen_write_field_data<int32_t, false>(L_4, il2cpp_rgctx_field(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 27),6), il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 31), L_5);
		U3CEnumerateU3Ed__38_t9A35D44E6A94922909A77F5A2588AB99097BCEB7* L_6 = L_4;
		bool L_7 = ___2_U20;
		NullCheck(L_6);
		il2cpp_codegen_write_field_data<bool, false>(L_6, il2cpp_rgctx_field(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 27),8), il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 32), L_7);
		return (RuntimeObject*)L_6;
	}
}
// Method Definition Index: 24428
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* trvU7C6JIHf3uvwpI1j_1_ImiFEnwQ7YR_m674178B6D1F8B11AEF0460AFCAE880C276C34B32_fshared (trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* V_0 = NULL;
	{
		V_0 = __this;
		goto IL_0005;
	}

IL_0005:
	{
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_0 = V_0;
		return L_0;
	}
}
// Method Definition Index: 24429
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* trvU7C6JIHf3uvwpI1j_1_Bg7FEtt8GF3_m43865A882EAC5A0BAEB59270F9BD93A1E49E24FE_fshared (trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* __this, Il2CppFullySharedGenericAny ___0_CjmJvgwZJmMNxpqlecm, trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* ___1_U20, trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* ___2_U20, const RuntimeMethod* method) 
{
	const uint32_t SizeOf_P3FGI468cYMH4YkBhS3_t2EC1BBDF66C300EA12437D4A1E81D57A72E86D3D = il2cpp_codegen_sizeof(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 5));
	const Il2CppFullySharedGenericAny L_0 = alloca(SizeOf_P3FGI468cYMH4YkBhS3_t2EC1BBDF66C300EA12437D4A1E81D57A72E86D3D);
	//<source_info:<no-source>:1>
	trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* V_0 = NULL;
	{
		il2cpp_codegen_memcpy(L_0, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 5)) ? ___0_CjmJvgwZJmMNxpqlecm : &___0_CjmJvgwZJmMNxpqlecm), SizeOf_P3FGI468cYMH4YkBhS3_t2EC1BBDF66C300EA12437D4A1E81D57A72E86D3D);
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_1 = ___1_U20;
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_2 = ___2_U20;
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_3 = (trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*)il2cpp_codegen_object_new(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0));
		InvokerActionInvoker3< Il2CppFullySharedGenericAny, trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*, trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 6)), il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 6), L_3, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 5)) ? L_0: *(void**)L_0), L_1, L_2);
		V_0 = L_3;
		goto IL_000c;
	}

IL_000c:
	{
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_4 = V_0;
		return L_4;
	}
}
// Method Definition Index: 24430
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* trvU7C6JIHf3uvwpI1j_1_oKyFEdnAl61_mA247F8B223007C817D34B9D974E44BADA4D41A27_fshared (trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* __this, const RuntimeMethod* method) 
{
	const uint32_t SizeOf_P3FGI468cYMH4YkBhS3_t2EC1BBDF66C300EA12437D4A1E81D57A72E86D3D = il2cpp_codegen_sizeof(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 5));
	const Il2CppFullySharedGenericAny L_0 = alloca(SizeOf_P3FGI468cYMH4YkBhS3_t2EC1BBDF66C300EA12437D4A1E81D57A72E86D3D);
	//<source_info:<no-source>:1>
	trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* V_0 = NULL;
	{
		il2cpp_codegen_memcpy(L_0, il2cpp_codegen_get_field_data_pointer(__this, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 7)), SizeOf_P3FGI468cYMH4YkBhS3_t2EC1BBDF66C300EA12437D4A1E81D57A72E86D3D);
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_1 = *(trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04**)il2cpp_codegen_get_field_data_pointer(__this, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 1));
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_2 = *(trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04**)il2cpp_codegen_get_field_data_pointer(__this, il2cpp_rgctx_offset(il2cpp_codegen_method_rgctx(method), 2));
		fsvVEL3XCK1TfDMSB22_t601E2D59AC103C5E3B3A1839A6BEC027628A6003* L_3 = (fsvVEL3XCK1TfDMSB22_t601E2D59AC103C5E3B3A1839A6BEC027628A6003*)il2cpp_codegen_object_new(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 33));
		InvokerActionInvoker3< Il2CppFullySharedGenericAny, trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*, trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 34)), il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 34), L_3, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 5)) ? L_0: *(void**)L_0), L_1, L_2);
		V_0 = (trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*)L_3;
		goto IL_001b;
	}

IL_001b:
	{
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_4 = V_0;
		return L_4;
	}
}
// Method Definition Index: 24431
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* trvU7C6JIHf3uvwpI1j_1_lpnFEZe8xIr_mBB1109CAB95FCAF8386C5D6277A1981DE0BE5F11_fshared (trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* __this, trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* ___0_U20, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* V_0 = NULL;
	{
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_0 = ___0_U20;
		V_0 = L_0;
		goto IL_0005;
	}

IL_0005:
	{
		trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* L_1 = V_0;
		return L_1;
	}
}
// Method Definition Index: 24432
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool trvU7C6JIHf3uvwpI1j_1_r0EFECcXJfl_m1DEFC0EE6000BDF1ED83F38A653140F8AB813BA5_fshared (trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	bool V_0 = false;
	{
		V_0 = (bool)0;
		goto IL_0005;
	}

IL_0005:
	{
		bool L_0 = V_0;
		return L_0;
	}
}
// Method Definition Index: 24433
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void trvU7C6JIHf3uvwpI1j_1__cctor_m3D9ABD64835CA87EBCF2786D0DF94FFB8A7BD897_fshared (const RuntimeMethod* method) 
{
	CHECKED_LOCAL(classRgctxInit);
	//<source_info:<no-source>:1>
	{
		XZnnwMFxNaQO9Fnc4AIv_BabFoetprCu_m4FDBEA2720A4CB4966F76A1C6D3339F142EB0ABE(NULL);
		KeiI9b30AtBrKWg9qvp_t96529851179E33F4774D523FFE267622084DD32E* L_0 = (KeiI9b30AtBrKWg9qvp_t96529851179E33F4774D523FFE267622084DD32E*)il2cpp_codegen_object_new(il2cpp_rgctx_data(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 35));
		((  void (*) (KeiI9b30AtBrKWg9qvp_t96529851179E33F4774D523FFE267622084DD32E*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 36)))(L_0, il2cpp_rgctx_method(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 36));
		((trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 0)))->___tegw5Vhboh = (trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*)L_0;
		Il2CppCodeGenWriteBarrier((void**)(&((trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 0)))->___tegw5Vhboh), (void*)(trvU7C6JIHf3uvwpI1j_1_t1D52A1DB760911DD2BDD0AEB507B6AE4AC2F3E04*)L_0);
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
// Method Definition Index: 26262
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vidL3DsH4E96BjEd9UH_2__ctor_m5CCE1C0B3AE86B7EC902C76D9C7355B575473F15_gshared (vidL3DsH4E96BjEd9UH_2_tDAAB9FE2B13863FAAA1C42EA246B754E4921DB86* __this, Func_2_tBE6BE5A4E4F7FED7B1EE3446A907877305B72A87* ___0_U20, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	vidL3DsH4E96BjEd9UH_2_tDAAB9FE2B13863FAAA1C42EA246B754E4921DB86* G_B2_0 = NULL;
	vidL3DsH4E96BjEd9UH_2_tDAAB9FE2B13863FAAA1C42EA246B754E4921DB86* G_B1_0 = NULL;
	{
		XZnnwMFxNaQO9Fnc4AIv_BabFoetprCu_m4FDBEA2720A4CB4966F76A1C6D3339F142EB0ABE(NULL);
		RuntimeObject* L_0 = (RuntimeObject*)il2cpp_codegen_object_new(RuntimeObject_il2cpp_TypeInfo_var);
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(L_0, NULL);
		__this->___TCksMDM0bA = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___TCksMDM0bA), (void*)L_0);
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2((RuntimeObject*)__this, NULL);
		Func_2_tBE6BE5A4E4F7FED7B1EE3446A907877305B72A87* L_1 = ___0_U20;
		if (L_1)
		{
			G_B2_0 = __this;
			goto IL_0027;
		}
		G_B1_0 = __this;
	}
	{
		ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129* L_2 = (ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129_il2cpp_TypeInfo_var)));
		ArgumentNullException__ctor_m444AE141157E333844FC1A9500224C2F9FD24F4B(L_2, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralF152D9FF145C02638C3A1C1C199FDCB227AD9B2D)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_2, method);
	}

IL_0027:
	{
		Func_2_tBE6BE5A4E4F7FED7B1EE3446A907877305B72A87* L_3 = ___0_U20;
		NullCheck(G_B2_0);
		G_B2_0->___hwss51nOIJ = L_3;
		Il2CppCodeGenWriteBarrier((void**)(&G_B2_0->___hwss51nOIJ), (void*)L_3);
		Dictionary_2_tB3BF685342B8A1AB5995EE46B7014CBC0B281D5C* L_4 = (Dictionary_2_tB3BF685342B8A1AB5995EE46B7014CBC0B281D5C*)il2cpp_codegen_object_new(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0));
		Dictionary_2__ctor_mE9A1CF09D5006AC41488691817533288065B42FF(L_4, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 1));
		__this->___TR0svuNpWJ = L_4;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___TR0svuNpWJ), (void*)L_4);
		return;
	}
}
// Method Definition Index: 26263
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Il2CppSharedGenericObject* vidL3DsH4E96BjEd9UH_2_yVHspl9qZV_m10A0B0E27A993983A71BE39EAA00FD30470E3987_gshared (vidL3DsH4E96BjEd9UH_2_tDAAB9FE2B13863FAAA1C42EA246B754E4921DB86* __this, Il2CppSharedGenericObject* ___0_RXCpCwsAZLkndO5Ip14, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	Il2CppSharedGenericObject* V_0 = NULL;
	Il2CppSharedGenericObject* V_1 = NULL;
	Il2CppSharedGenericObject* G_B3_0 = NULL;
	{
		Dictionary_2_tB3BF685342B8A1AB5995EE46B7014CBC0B281D5C* L_0 = __this->___TR0svuNpWJ;
		Il2CppSharedGenericObject* L_1 = ___0_RXCpCwsAZLkndO5Ip14;
		NullCheck(L_0);
		bool L_2;
		L_2 = Dictionary_2_TryGetValue_mEB1F53213D9DBB5055E1D48D152CB9B8A5A10437(L_0, L_1, (&V_0), il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 3));
		if (!L_2)
		{
			goto IL_0014;
		}
	}
	{
		Il2CppSharedGenericObject* L_3 = V_0;
		G_B3_0 = L_3;
		goto IL_001b;
	}

IL_0014:
	{
		Il2CppSharedGenericObject* L_4 = ___0_RXCpCwsAZLkndO5Ip14;
		Il2CppSharedGenericObject* L_5;
		L_5 = vidL3DsH4E96BjEd9UH_2_AVZs9qB71u_m0151F7EB22C8BE5FDAD16EA89D124D97B9D951B4(__this, L_4, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 4));
		G_B3_0 = L_5;
	}

IL_001b:
	{
		V_1 = G_B3_0;
		goto IL_001e;
	}

IL_001e:
	{
		Il2CppSharedGenericObject* L_6 = V_1;
		return L_6;
	}
}
// Method Definition Index: 26264
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Il2CppSharedGenericObject* vidL3DsH4E96BjEd9UH_2_AVZs9qB71u_m0151F7EB22C8BE5FDAD16EA89D124D97B9D951B4_gshared (vidL3DsH4E96BjEd9UH_2_tDAAB9FE2B13863FAAA1C42EA246B754E4921DB86* __this, Il2CppSharedGenericObject* ___0_S7lcYxsNT7ijLpHHvKH, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	Il2CppSharedGenericObject* V_0 = NULL;
	RuntimeObject* V_1 = NULL;
	bool V_2 = false;
	bool V_3 = false;
	Il2CppSharedGenericObject* V_4 = NULL;
	bool V_5 = false;
	Il2CppSharedGenericObject* V_6 = NULL;
	Il2CppSharedGenericObject* V_7 = NULL;
	{
		Func_2_tBE6BE5A4E4F7FED7B1EE3446A907877305B72A87* L_0 = __this->___hwss51nOIJ;
		Il2CppSharedGenericObject* L_1 = ___0_S7lcYxsNT7ijLpHHvKH;
		NullCheck(L_0);
		Il2CppSharedGenericObject* L_2;
		L_2 = Func_2_Invoke_m0E8D5B2914DF50FFC02B2CFEF6FF956D55AC12DE_inline(L_0, L_1, NULL);
		V_0 = L_2;
		RuntimeObject* L_3 = __this->___TCksMDM0bA;
		V_1 = L_3;
		V_2 = (bool)0;
	}
	{
		auto __finallyBlock = il2cpp::utils::Finally([&]
		{

FINALLY_008a:
			{
				{
					bool L_4 = V_2;
					if (!L_4)
					{
						goto IL_0094;
					}
				}
				{
					RuntimeObject* L_5 = V_1;
					Monitor_Exit_m05B2CF037E2214B3208198C282490A2A475653FA(L_5, NULL);
				}

IL_0094:
				{
					return;
				}
			}
		});
		try
		{
			{
				RuntimeObject* L_6 = V_1;
				Monitor_Enter_m3CDB589DA1300B513D55FDCFB52B63E879794149(L_6, (&V_2), NULL);
				Dictionary_2_tB3BF685342B8A1AB5995EE46B7014CBC0B281D5C* L_7 = __this->___TR0svuNpWJ;
				V_3 = (bool)((((RuntimeObject*)(Dictionary_2_tB3BF685342B8A1AB5995EE46B7014CBC0B281D5C*)L_7) == ((RuntimeObject*)(RuntimeObject*)NULL))? 1 : 0);
				bool L_8 = V_3;
				if (!L_8)
				{
					goto IL_004b_1;
				}
			}
			{
				Dictionary_2_tB3BF685342B8A1AB5995EE46B7014CBC0B281D5C* L_9 = (Dictionary_2_tB3BF685342B8A1AB5995EE46B7014CBC0B281D5C*)il2cpp_codegen_object_new(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0));
				Dictionary_2__ctor_mE9A1CF09D5006AC41488691817533288065B42FF(L_9, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 1));
				__this->___TR0svuNpWJ = L_9;
				Il2CppCodeGenWriteBarrier((void**)(&__this->___TR0svuNpWJ), (void*)L_9);
				Dictionary_2_tB3BF685342B8A1AB5995EE46B7014CBC0B281D5C* L_10 = __this->___TR0svuNpWJ;
				Il2CppSharedGenericObject* L_11 = ___0_S7lcYxsNT7ijLpHHvKH;
				Il2CppSharedGenericObject* L_12 = V_0;
				NullCheck(L_10);
				Dictionary_2_set_Item_m970F39957AA13F57797915183F66166CF35746AD(L_10, L_11, L_12, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 7));
				goto IL_0085_1;
			}

IL_004b_1:
			{
				Dictionary_2_tB3BF685342B8A1AB5995EE46B7014CBC0B281D5C* L_13 = __this->___TR0svuNpWJ;
				Il2CppSharedGenericObject* L_14 = ___0_S7lcYxsNT7ijLpHHvKH;
				NullCheck(L_13);
				bool L_15;
				L_15 = Dictionary_2_TryGetValue_mEB1F53213D9DBB5055E1D48D152CB9B8A5A10437(L_13, L_14, (&V_4), il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 3));
				V_5 = L_15;
				bool L_16 = V_5;
				if (!L_16)
				{
					goto IL_0066_1;
				}
			}
			{
				Il2CppSharedGenericObject* L_17 = V_4;
				V_6 = L_17;
				goto IL_0095;
			}

IL_0066_1:
			{
				Dictionary_2_tB3BF685342B8A1AB5995EE46B7014CBC0B281D5C* L_18 = __this->___TR0svuNpWJ;
				Dictionary_2_tB3BF685342B8A1AB5995EE46B7014CBC0B281D5C* L_19 = (Dictionary_2_tB3BF685342B8A1AB5995EE46B7014CBC0B281D5C*)il2cpp_codegen_object_new(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0));
				Dictionary_2__ctor_mD28B551D45DDF8C90C5595A1F111E2F2AA231FEE(L_19, (RuntimeObject*)L_18, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 8));
				Il2CppSharedGenericObject* L_20 = ___0_S7lcYxsNT7ijLpHHvKH;
				V_7 = L_20;
				Dictionary_2_tB3BF685342B8A1AB5995EE46B7014CBC0B281D5C* L_21 = L_19;
				Il2CppSharedGenericObject* L_22 = V_7;
				Il2CppSharedGenericObject* L_23 = V_0;
				NullCheck(L_21);
				Dictionary_2_set_Item_m970F39957AA13F57797915183F66166CF35746AD(L_21, L_22, L_23, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 7));
				__this->___TR0svuNpWJ = L_21;
				Il2CppCodeGenWriteBarrier((void**)(&__this->___TR0svuNpWJ), (void*)L_21);
			}

IL_0085_1:
			{
				Il2CppSharedGenericObject* L_24 = V_0;
				V_6 = L_24;
				goto IL_0095;
			}
		}
		catch(Il2CppNativeThreadAbortException&)
		{
			__finallyBlock.SetNativeThreadAbortOccurred();
		}
		catch(Il2CppExceptionWrapper& e)
		{
			__finallyBlock.StoreException(e.ex);
		}
	}

IL_0095:
	{
		Il2CppSharedGenericObject* L_25 = V_6;
		return L_25;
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
// Method Definition Index: 26262
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vidL3DsH4E96BjEd9UH_2__ctor_mF7726776B2D73A5EA58ED6C810791BB42CCF185E_fshared (vidL3DsH4E96BjEd9UH_2_t4433FC9C7D2088518F6001E28BB2868B367F48E9* __this, Func_2_t7F5F5324CE2DDB7001B68FFE29A5D9F907139FB0* ___0_U20, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	vidL3DsH4E96BjEd9UH_2_t4433FC9C7D2088518F6001E28BB2868B367F48E9* G_B2_0 = NULL;
	vidL3DsH4E96BjEd9UH_2_t4433FC9C7D2088518F6001E28BB2868B367F48E9* G_B1_0 = NULL;
	{
		XZnnwMFxNaQO9Fnc4AIv_BabFoetprCu_m4FDBEA2720A4CB4966F76A1C6D3339F142EB0ABE(NULL);
		RuntimeObject* L_0 = (RuntimeObject*)il2cpp_codegen_object_new(RuntimeObject_il2cpp_TypeInfo_var);
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(L_0, NULL);
		__this->___TCksMDM0bA = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___TCksMDM0bA), (void*)L_0);
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2((RuntimeObject*)__this, NULL);
		Func_2_t7F5F5324CE2DDB7001B68FFE29A5D9F907139FB0* L_1 = ___0_U20;
		if (L_1)
		{
			G_B2_0 = __this;
			goto IL_0027;
		}
		G_B1_0 = __this;
	}
	{
		ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129* L_2 = (ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129_il2cpp_TypeInfo_var)));
		ArgumentNullException__ctor_m444AE141157E333844FC1A9500224C2F9FD24F4B(L_2, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralF152D9FF145C02638C3A1C1C199FDCB227AD9B2D)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_2, method);
	}

IL_0027:
	{
		Func_2_t7F5F5324CE2DDB7001B68FFE29A5D9F907139FB0* L_3 = ___0_U20;
		NullCheck(G_B2_0);
		G_B2_0->___hwss51nOIJ = L_3;
		Il2CppCodeGenWriteBarrier((void**)(&G_B2_0->___hwss51nOIJ), (void*)L_3);
		Dictionary_2_t5C32AF17A5801FB3109E5B0E622BA8402A04E08E* L_4 = (Dictionary_2_t5C32AF17A5801FB3109E5B0E622BA8402A04E08E*)il2cpp_codegen_object_new(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0));
		((  void (*) (Dictionary_2_t5C32AF17A5801FB3109E5B0E622BA8402A04E08E*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 1)))(L_4, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 1));
		__this->___TR0svuNpWJ = L_4;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___TR0svuNpWJ), (void*)L_4);
		return;
	}
}
// Method Definition Index: 26263
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vidL3DsH4E96BjEd9UH_2_yVHspl9qZV_mFAA24008EFB8FCD8D670DB4DF7764BC761402FAD_fshared (vidL3DsH4E96BjEd9UH_2_t4433FC9C7D2088518F6001E28BB2868B367F48E9* __this, Il2CppFullySharedGenericAny ___0_RXCpCwsAZLkndO5Ip14, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method) 
{
	const uint32_t SizeOf_mojPqMsw7UNyurGmblP_t0649673D7FBB709A4A5EDCF9C2B8FB28B7A55E66 = il2cpp_codegen_sizeof(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 5));
	const uint32_t SizeOf_hiv9T7s6yD9vCQk7Rbb_t7F71919DCE683EFAB00F096AD7340538EFA30015 = il2cpp_codegen_sizeof(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 2));
	const Il2CppFullySharedGenericAny L_1 = alloca(SizeOf_hiv9T7s6yD9vCQk7Rbb_t7F71919DCE683EFAB00F096AD7340538EFA30015);
	const Il2CppFullySharedGenericAny L_4 = L_1;
	const Il2CppFullySharedGenericAny L_3 = alloca(SizeOf_mojPqMsw7UNyurGmblP_t0649673D7FBB709A4A5EDCF9C2B8FB28B7A55E66);
	const Il2CppFullySharedGenericAny L_5 = L_3;
	const Il2CppFullySharedGenericAny L_6 = L_3;
	//<source_info:<no-source>:1>
	Il2CppFullySharedGenericAny V_0 = alloca(SizeOf_mojPqMsw7UNyurGmblP_t0649673D7FBB709A4A5EDCF9C2B8FB28B7A55E66);
	memset(V_0, 0, SizeOf_mojPqMsw7UNyurGmblP_t0649673D7FBB709A4A5EDCF9C2B8FB28B7A55E66);
	Il2CppFullySharedGenericAny V_1 = alloca(SizeOf_mojPqMsw7UNyurGmblP_t0649673D7FBB709A4A5EDCF9C2B8FB28B7A55E66);
	memset(V_1, 0, SizeOf_mojPqMsw7UNyurGmblP_t0649673D7FBB709A4A5EDCF9C2B8FB28B7A55E66);
	Il2CppFullySharedGenericAny G_B3_0 = alloca(SizeOf_mojPqMsw7UNyurGmblP_t0649673D7FBB709A4A5EDCF9C2B8FB28B7A55E66);
	memset(G_B3_0, 0, SizeOf_mojPqMsw7UNyurGmblP_t0649673D7FBB709A4A5EDCF9C2B8FB28B7A55E66);
	{
		Dictionary_2_t5C32AF17A5801FB3109E5B0E622BA8402A04E08E* L_0 = __this->___TR0svuNpWJ;
		il2cpp_codegen_memcpy(L_1, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 2)) ? ___0_RXCpCwsAZLkndO5Ip14 : &___0_RXCpCwsAZLkndO5Ip14), SizeOf_hiv9T7s6yD9vCQk7Rbb_t7F71919DCE683EFAB00F096AD7340538EFA30015);
		NullCheck(L_0);
		bool L_2;
		L_2 = InvokerFuncInvoker2< bool, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny* >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 3)), il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 3), L_0, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 2)) ? L_1: *(void**)L_1), (Il2CppFullySharedGenericAny*)V_0);
		if (!L_2)
		{
			goto IL_0014;
		}
	}
	{
		il2cpp_codegen_memcpy(L_3, V_0, SizeOf_mojPqMsw7UNyurGmblP_t0649673D7FBB709A4A5EDCF9C2B8FB28B7A55E66);
		il2cpp_codegen_memcpy(G_B3_0, L_3, SizeOf_mojPqMsw7UNyurGmblP_t0649673D7FBB709A4A5EDCF9C2B8FB28B7A55E66);
		goto IL_001b;
	}

IL_0014:
	{
		il2cpp_codegen_memcpy(L_4, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 2)) ? ___0_RXCpCwsAZLkndO5Ip14 : &___0_RXCpCwsAZLkndO5Ip14), SizeOf_hiv9T7s6yD9vCQk7Rbb_t7F71919DCE683EFAB00F096AD7340538EFA30015);
		InvokerActionInvoker2< Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny* >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 4)), il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 4), __this, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 2)) ? L_4: *(void**)L_4), (Il2CppFullySharedGenericAny*)L_5);
		il2cpp_codegen_memcpy(G_B3_0, L_5, SizeOf_mojPqMsw7UNyurGmblP_t0649673D7FBB709A4A5EDCF9C2B8FB28B7A55E66);
	}

IL_001b:
	{
		il2cpp_codegen_memcpy(V_1, G_B3_0, SizeOf_mojPqMsw7UNyurGmblP_t0649673D7FBB709A4A5EDCF9C2B8FB28B7A55E66);
		goto IL_001e;
	}

IL_001e:
	{
		il2cpp_codegen_memcpy(L_6, V_1, SizeOf_mojPqMsw7UNyurGmblP_t0649673D7FBB709A4A5EDCF9C2B8FB28B7A55E66);
		il2cpp_codegen_memcpy(il2cppRetVal, L_6, SizeOf_mojPqMsw7UNyurGmblP_t0649673D7FBB709A4A5EDCF9C2B8FB28B7A55E66);
		return;
	}
}
// Method Definition Index: 26264
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vidL3DsH4E96BjEd9UH_2_AVZs9qB71u_mBF3848B9FD1B3293B54DC1531C0AA43EF723BA4F_fshared (vidL3DsH4E96BjEd9UH_2_t4433FC9C7D2088518F6001E28BB2868B367F48E9* __this, Il2CppFullySharedGenericAny ___0_S7lcYxsNT7ijLpHHvKH, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method) 
{
	const uint32_t SizeOf_mojPqMsw7UNyurGmblP_t0649673D7FBB709A4A5EDCF9C2B8FB28B7A55E66 = il2cpp_codegen_sizeof(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 5));
	const uint32_t SizeOf_hiv9T7s6yD9vCQk7Rbb_t7F71919DCE683EFAB00F096AD7340538EFA30015 = il2cpp_codegen_sizeof(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 2));
	const Il2CppFullySharedGenericAny L_1 = alloca(SizeOf_hiv9T7s6yD9vCQk7Rbb_t7F71919DCE683EFAB00F096AD7340538EFA30015);
	const Il2CppFullySharedGenericAny L_11 = L_1;
	const Il2CppFullySharedGenericAny L_14 = L_1;
	const Il2CppFullySharedGenericAny L_20 = L_1;
	const Il2CppFullySharedGenericAny L_22 = alloca(SizeOf_hiv9T7s6yD9vCQk7Rbb_t7F71919DCE683EFAB00F096AD7340538EFA30015);
	const Il2CppFullySharedGenericAny L_2 = alloca(SizeOf_mojPqMsw7UNyurGmblP_t0649673D7FBB709A4A5EDCF9C2B8FB28B7A55E66);
	const Il2CppFullySharedGenericAny L_12 = L_2;
	const Il2CppFullySharedGenericAny L_17 = L_2;
	const Il2CppFullySharedGenericAny L_23 = L_2;
	const Il2CppFullySharedGenericAny L_24 = L_2;
	const Il2CppFullySharedGenericAny L_25 = L_2;
	//<source_info:<no-source>:1>
	Il2CppFullySharedGenericAny V_0 = alloca(SizeOf_mojPqMsw7UNyurGmblP_t0649673D7FBB709A4A5EDCF9C2B8FB28B7A55E66);
	memset(V_0, 0, SizeOf_mojPqMsw7UNyurGmblP_t0649673D7FBB709A4A5EDCF9C2B8FB28B7A55E66);
	RuntimeObject* V_1 = NULL;
	bool V_2 = false;
	bool V_3 = false;
	Il2CppFullySharedGenericAny V_4 = alloca(SizeOf_mojPqMsw7UNyurGmblP_t0649673D7FBB709A4A5EDCF9C2B8FB28B7A55E66);
	memset(V_4, 0, SizeOf_mojPqMsw7UNyurGmblP_t0649673D7FBB709A4A5EDCF9C2B8FB28B7A55E66);
	bool V_5 = false;
	Il2CppFullySharedGenericAny V_6 = alloca(SizeOf_mojPqMsw7UNyurGmblP_t0649673D7FBB709A4A5EDCF9C2B8FB28B7A55E66);
	memset(V_6, 0, SizeOf_mojPqMsw7UNyurGmblP_t0649673D7FBB709A4A5EDCF9C2B8FB28B7A55E66);
	Il2CppFullySharedGenericAny V_7 = alloca(SizeOf_hiv9T7s6yD9vCQk7Rbb_t7F71919DCE683EFAB00F096AD7340538EFA30015);
	memset(V_7, 0, SizeOf_hiv9T7s6yD9vCQk7Rbb_t7F71919DCE683EFAB00F096AD7340538EFA30015);
	{
		Func_2_t7F5F5324CE2DDB7001B68FFE29A5D9F907139FB0* L_0 = __this->___hwss51nOIJ;
		il2cpp_codegen_memcpy(L_1, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 2)) ? ___0_S7lcYxsNT7ijLpHHvKH : &___0_S7lcYxsNT7ijLpHHvKH), SizeOf_hiv9T7s6yD9vCQk7Rbb_t7F71919DCE683EFAB00F096AD7340538EFA30015);
		NullCheck(L_0);
		InvokerActionInvoker2< Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny* >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 6)), il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 6), L_0, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 2)) ? L_1: *(void**)L_1), (Il2CppFullySharedGenericAny*)L_2);
		il2cpp_codegen_memcpy(V_0, L_2, SizeOf_mojPqMsw7UNyurGmblP_t0649673D7FBB709A4A5EDCF9C2B8FB28B7A55E66);
		RuntimeObject* L_3 = __this->___TCksMDM0bA;
		V_1 = L_3;
		V_2 = (bool)0;
	}
	{
		auto __finallyBlock = il2cpp::utils::Finally([&]
		{

FINALLY_008a:
			{
				{
					bool L_4 = V_2;
					if (!L_4)
					{
						goto IL_0094;
					}
				}
				{
					RuntimeObject* L_5 = V_1;
					Monitor_Exit_m05B2CF037E2214B3208198C282490A2A475653FA(L_5, NULL);
				}

IL_0094:
				{
					return;
				}
			}
		});
		try
		{
			{
				RuntimeObject* L_6 = V_1;
				Monitor_Enter_m3CDB589DA1300B513D55FDCFB52B63E879794149(L_6, (&V_2), NULL);
				Dictionary_2_t5C32AF17A5801FB3109E5B0E622BA8402A04E08E* L_7 = __this->___TR0svuNpWJ;
				V_3 = (bool)((((RuntimeObject*)(Dictionary_2_t5C32AF17A5801FB3109E5B0E622BA8402A04E08E*)L_7) == ((RuntimeObject*)(RuntimeObject*)NULL))? 1 : 0);
				bool L_8 = V_3;
				if (!L_8)
				{
					goto IL_004b_1;
				}
			}
			{
				Dictionary_2_t5C32AF17A5801FB3109E5B0E622BA8402A04E08E* L_9 = (Dictionary_2_t5C32AF17A5801FB3109E5B0E622BA8402A04E08E*)il2cpp_codegen_object_new(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0));
				((  void (*) (Dictionary_2_t5C32AF17A5801FB3109E5B0E622BA8402A04E08E*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 1)))(L_9, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 1));
				__this->___TR0svuNpWJ = L_9;
				Il2CppCodeGenWriteBarrier((void**)(&__this->___TR0svuNpWJ), (void*)L_9);
				Dictionary_2_t5C32AF17A5801FB3109E5B0E622BA8402A04E08E* L_10 = __this->___TR0svuNpWJ;
				il2cpp_codegen_memcpy(L_11, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 2)) ? ___0_S7lcYxsNT7ijLpHHvKH : &___0_S7lcYxsNT7ijLpHHvKH), SizeOf_hiv9T7s6yD9vCQk7Rbb_t7F71919DCE683EFAB00F096AD7340538EFA30015);
				il2cpp_codegen_memcpy(L_12, V_0, SizeOf_mojPqMsw7UNyurGmblP_t0649673D7FBB709A4A5EDCF9C2B8FB28B7A55E66);
				NullCheck(L_10);
				InvokerActionInvoker2< Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 7)), il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 7), L_10, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 2)) ? L_11: *(void**)L_11), (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 5)) ? L_12: *(void**)L_12));
				goto IL_0085_1;
			}

IL_004b_1:
			{
				Dictionary_2_t5C32AF17A5801FB3109E5B0E622BA8402A04E08E* L_13 = __this->___TR0svuNpWJ;
				il2cpp_codegen_memcpy(L_14, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 2)) ? ___0_S7lcYxsNT7ijLpHHvKH : &___0_S7lcYxsNT7ijLpHHvKH), SizeOf_hiv9T7s6yD9vCQk7Rbb_t7F71919DCE683EFAB00F096AD7340538EFA30015);
				NullCheck(L_13);
				bool L_15;
				L_15 = InvokerFuncInvoker2< bool, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny* >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 3)), il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 3), L_13, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 2)) ? L_14: *(void**)L_14), (Il2CppFullySharedGenericAny*)V_4);
				V_5 = L_15;
				bool L_16 = V_5;
				if (!L_16)
				{
					goto IL_0066_1;
				}
			}
			{
				il2cpp_codegen_memcpy(L_17, V_4, SizeOf_mojPqMsw7UNyurGmblP_t0649673D7FBB709A4A5EDCF9C2B8FB28B7A55E66);
				il2cpp_codegen_memcpy(V_6, L_17, SizeOf_mojPqMsw7UNyurGmblP_t0649673D7FBB709A4A5EDCF9C2B8FB28B7A55E66);
				goto IL_0095;
			}

IL_0066_1:
			{
				Dictionary_2_t5C32AF17A5801FB3109E5B0E622BA8402A04E08E* L_18 = __this->___TR0svuNpWJ;
				Dictionary_2_t5C32AF17A5801FB3109E5B0E622BA8402A04E08E* L_19 = (Dictionary_2_t5C32AF17A5801FB3109E5B0E622BA8402A04E08E*)il2cpp_codegen_object_new(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0));
				((  void (*) (Dictionary_2_t5C32AF17A5801FB3109E5B0E622BA8402A04E08E*, RuntimeObject*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 8)))(L_19, (RuntimeObject*)L_18, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 8));
				il2cpp_codegen_memcpy(L_20, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 2)) ? ___0_S7lcYxsNT7ijLpHHvKH : &___0_S7lcYxsNT7ijLpHHvKH), SizeOf_hiv9T7s6yD9vCQk7Rbb_t7F71919DCE683EFAB00F096AD7340538EFA30015);
				il2cpp_codegen_memcpy(V_7, L_20, SizeOf_hiv9T7s6yD9vCQk7Rbb_t7F71919DCE683EFAB00F096AD7340538EFA30015);
				Dictionary_2_t5C32AF17A5801FB3109E5B0E622BA8402A04E08E* L_21 = L_19;
				il2cpp_codegen_memcpy(L_22, V_7, SizeOf_hiv9T7s6yD9vCQk7Rbb_t7F71919DCE683EFAB00F096AD7340538EFA30015);
				il2cpp_codegen_memcpy(L_23, V_0, SizeOf_mojPqMsw7UNyurGmblP_t0649673D7FBB709A4A5EDCF9C2B8FB28B7A55E66);
				NullCheck(L_21);
				InvokerActionInvoker2< Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 7)), il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 7), L_21, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 2)) ? L_22: *(void**)L_22), (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 5)) ? L_23: *(void**)L_23));
				__this->___TR0svuNpWJ = L_21;
				Il2CppCodeGenWriteBarrier((void**)(&__this->___TR0svuNpWJ), (void*)L_21);
			}

IL_0085_1:
			{
				il2cpp_codegen_memcpy(L_24, V_0, SizeOf_mojPqMsw7UNyurGmblP_t0649673D7FBB709A4A5EDCF9C2B8FB28B7A55E66);
				il2cpp_codegen_memcpy(V_6, L_24, SizeOf_mojPqMsw7UNyurGmblP_t0649673D7FBB709A4A5EDCF9C2B8FB28B7A55E66);
				goto IL_0095;
			}
		}
		catch(Il2CppNativeThreadAbortException&)
		{
			__finallyBlock.SetNativeThreadAbortOccurred();
		}
		catch(Il2CppExceptionWrapper& e)
		{
			__finallyBlock.StoreException(e.ex);
		}
	}

IL_0095:
	{
		il2cpp_codegen_memcpy(L_25, V_6, SizeOf_mojPqMsw7UNyurGmblP_t0649673D7FBB709A4A5EDCF9C2B8FB28B7A55E66);
		il2cpp_codegen_memcpy(il2cppRetVal, L_25, SizeOf_mojPqMsw7UNyurGmblP_t0649673D7FBB709A4A5EDCF9C2B8FB28B7A55E66);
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
// Method Definition Index: 26262
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vidL3DsH4E96BjEd9UH_2__ctor_m5800F4AEEF0CE51BC2A3BE137ABE8FC28B67EACC_gshared (vidL3DsH4E96BjEd9UH_2_tDE145DF78E8481B1DD8690908012B608343AA4C4* __this, Func_2_tBBE7F7C30C9EDE23492A2C5345810C85BEAEA28B* ___0_U20, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	vidL3DsH4E96BjEd9UH_2_tDE145DF78E8481B1DD8690908012B608343AA4C4* G_B2_0 = NULL;
	vidL3DsH4E96BjEd9UH_2_tDE145DF78E8481B1DD8690908012B608343AA4C4* G_B1_0 = NULL;
	{
		XZnnwMFxNaQO9Fnc4AIv_BabFoetprCu_m4FDBEA2720A4CB4966F76A1C6D3339F142EB0ABE(NULL);
		RuntimeObject* L_0 = (RuntimeObject*)il2cpp_codegen_object_new(RuntimeObject_il2cpp_TypeInfo_var);
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(L_0, NULL);
		__this->___TCksMDM0bA = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___TCksMDM0bA), (void*)L_0);
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2((RuntimeObject*)__this, NULL);
		Func_2_tBBE7F7C30C9EDE23492A2C5345810C85BEAEA28B* L_1 = ___0_U20;
		if (L_1)
		{
			G_B2_0 = __this;
			goto IL_0027;
		}
		G_B1_0 = __this;
	}
	{
		ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129* L_2 = (ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129_il2cpp_TypeInfo_var)));
		ArgumentNullException__ctor_m444AE141157E333844FC1A9500224C2F9FD24F4B(L_2, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralF152D9FF145C02638C3A1C1C199FDCB227AD9B2D)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_2, method);
	}

IL_0027:
	{
		Func_2_tBBE7F7C30C9EDE23492A2C5345810C85BEAEA28B* L_3 = ___0_U20;
		NullCheck(G_B2_0);
		G_B2_0->___hwss51nOIJ = L_3;
		Il2CppCodeGenWriteBarrier((void**)(&G_B2_0->___hwss51nOIJ), (void*)L_3);
		Dictionary_2_t8D8158EBAFC2E9A84841B0AC23A1BE93DAC7F06B* L_4 = (Dictionary_2_t8D8158EBAFC2E9A84841B0AC23A1BE93DAC7F06B*)il2cpp_codegen_object_new(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0));
		Dictionary_2__ctor_m434DD5B05AD93945F1EDF62E15EC7C099577E5BA(L_4, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 1));
		__this->___TR0svuNpWJ = L_4;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___TR0svuNpWJ), (void*)L_4);
		return;
	}
}
// Method Definition Index: 26263
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Il2CppSharedGenericObject* vidL3DsH4E96BjEd9UH_2_yVHspl9qZV_m5905A22E5B1FF6901B09D797CE542AB8DDECDE33_gshared (vidL3DsH4E96BjEd9UH_2_tDE145DF78E8481B1DD8690908012B608343AA4C4* __this, VOT4d6FFPH1Gtv42RMNy_tD2714404642DD9632968173CF2EF10E2AE4D30CF ___0_RXCpCwsAZLkndO5Ip14, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	Il2CppSharedGenericObject* V_0 = NULL;
	Il2CppSharedGenericObject* V_1 = NULL;
	Il2CppSharedGenericObject* G_B3_0 = NULL;
	{
		Dictionary_2_t8D8158EBAFC2E9A84841B0AC23A1BE93DAC7F06B* L_0 = __this->___TR0svuNpWJ;
		VOT4d6FFPH1Gtv42RMNy_tD2714404642DD9632968173CF2EF10E2AE4D30CF L_1 = ___0_RXCpCwsAZLkndO5Ip14;
		NullCheck(L_0);
		bool L_2;
		L_2 = Dictionary_2_TryGetValue_mA5A853F7D7433C21D04370D82B209E54EF111999(L_0, L_1, (&V_0), il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 3));
		if (!L_2)
		{
			goto IL_0014;
		}
	}
	{
		Il2CppSharedGenericObject* L_3 = V_0;
		G_B3_0 = L_3;
		goto IL_001b;
	}

IL_0014:
	{
		VOT4d6FFPH1Gtv42RMNy_tD2714404642DD9632968173CF2EF10E2AE4D30CF L_4 = ___0_RXCpCwsAZLkndO5Ip14;
		Il2CppSharedGenericObject* L_5;
		L_5 = vidL3DsH4E96BjEd9UH_2_AVZs9qB71u_mF9A4539DE5787A6A85119FE83B9F6B101E37B0C5(__this, L_4, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 4));
		G_B3_0 = L_5;
	}

IL_001b:
	{
		V_1 = G_B3_0;
		goto IL_001e;
	}

IL_001e:
	{
		Il2CppSharedGenericObject* L_6 = V_1;
		return L_6;
	}
}
// Method Definition Index: 26264
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Il2CppSharedGenericObject* vidL3DsH4E96BjEd9UH_2_AVZs9qB71u_mF9A4539DE5787A6A85119FE83B9F6B101E37B0C5_gshared (vidL3DsH4E96BjEd9UH_2_tDE145DF78E8481B1DD8690908012B608343AA4C4* __this, VOT4d6FFPH1Gtv42RMNy_tD2714404642DD9632968173CF2EF10E2AE4D30CF ___0_S7lcYxsNT7ijLpHHvKH, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	Il2CppSharedGenericObject* V_0 = NULL;
	RuntimeObject* V_1 = NULL;
	bool V_2 = false;
	bool V_3 = false;
	Il2CppSharedGenericObject* V_4 = NULL;
	bool V_5 = false;
	Il2CppSharedGenericObject* V_6 = NULL;
	VOT4d6FFPH1Gtv42RMNy_tD2714404642DD9632968173CF2EF10E2AE4D30CF V_7;
	memset((&V_7), 0, sizeof(V_7));
	{
		Func_2_tBBE7F7C30C9EDE23492A2C5345810C85BEAEA28B* L_0 = __this->___hwss51nOIJ;
		VOT4d6FFPH1Gtv42RMNy_tD2714404642DD9632968173CF2EF10E2AE4D30CF L_1 = ___0_S7lcYxsNT7ijLpHHvKH;
		NullCheck(L_0);
		Il2CppSharedGenericObject* L_2;
		L_2 = Func_2_Invoke_mAC47AE77406141CEEE1D60918022BCBA73CD32DF_inline(L_0, L_1, NULL);
		V_0 = L_2;
		RuntimeObject* L_3 = __this->___TCksMDM0bA;
		V_1 = L_3;
		V_2 = (bool)0;
	}
	{
		auto __finallyBlock = il2cpp::utils::Finally([&]
		{

FINALLY_008a:
			{
				{
					bool L_4 = V_2;
					if (!L_4)
					{
						goto IL_0094;
					}
				}
				{
					RuntimeObject* L_5 = V_1;
					Monitor_Exit_m05B2CF037E2214B3208198C282490A2A475653FA(L_5, NULL);
				}

IL_0094:
				{
					return;
				}
			}
		});
		try
		{
			{
				RuntimeObject* L_6 = V_1;
				Monitor_Enter_m3CDB589DA1300B513D55FDCFB52B63E879794149(L_6, (&V_2), NULL);
				Dictionary_2_t8D8158EBAFC2E9A84841B0AC23A1BE93DAC7F06B* L_7 = __this->___TR0svuNpWJ;
				V_3 = (bool)((((RuntimeObject*)(Dictionary_2_t8D8158EBAFC2E9A84841B0AC23A1BE93DAC7F06B*)L_7) == ((RuntimeObject*)(RuntimeObject*)NULL))? 1 : 0);
				bool L_8 = V_3;
				if (!L_8)
				{
					goto IL_004b_1;
				}
			}
			{
				Dictionary_2_t8D8158EBAFC2E9A84841B0AC23A1BE93DAC7F06B* L_9 = (Dictionary_2_t8D8158EBAFC2E9A84841B0AC23A1BE93DAC7F06B*)il2cpp_codegen_object_new(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0));
				Dictionary_2__ctor_m434DD5B05AD93945F1EDF62E15EC7C099577E5BA(L_9, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 1));
				__this->___TR0svuNpWJ = L_9;
				Il2CppCodeGenWriteBarrier((void**)(&__this->___TR0svuNpWJ), (void*)L_9);
				Dictionary_2_t8D8158EBAFC2E9A84841B0AC23A1BE93DAC7F06B* L_10 = __this->___TR0svuNpWJ;
				VOT4d6FFPH1Gtv42RMNy_tD2714404642DD9632968173CF2EF10E2AE4D30CF L_11 = ___0_S7lcYxsNT7ijLpHHvKH;
				Il2CppSharedGenericObject* L_12 = V_0;
				NullCheck(L_10);
				Dictionary_2_set_Item_m2B126FA187B04CECA85C9AEC3978CEDD6AC29F58(L_10, L_11, L_12, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 7));
				goto IL_0085_1;
			}

IL_004b_1:
			{
				Dictionary_2_t8D8158EBAFC2E9A84841B0AC23A1BE93DAC7F06B* L_13 = __this->___TR0svuNpWJ;
				VOT4d6FFPH1Gtv42RMNy_tD2714404642DD9632968173CF2EF10E2AE4D30CF L_14 = ___0_S7lcYxsNT7ijLpHHvKH;
				NullCheck(L_13);
				bool L_15;
				L_15 = Dictionary_2_TryGetValue_mA5A853F7D7433C21D04370D82B209E54EF111999(L_13, L_14, (&V_4), il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 3));
				V_5 = L_15;
				bool L_16 = V_5;
				if (!L_16)
				{
					goto IL_0066_1;
				}
			}
			{
				Il2CppSharedGenericObject* L_17 = V_4;
				V_6 = L_17;
				goto IL_0095;
			}

IL_0066_1:
			{
				Dictionary_2_t8D8158EBAFC2E9A84841B0AC23A1BE93DAC7F06B* L_18 = __this->___TR0svuNpWJ;
				Dictionary_2_t8D8158EBAFC2E9A84841B0AC23A1BE93DAC7F06B* L_19 = (Dictionary_2_t8D8158EBAFC2E9A84841B0AC23A1BE93DAC7F06B*)il2cpp_codegen_object_new(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0));
				Dictionary_2__ctor_mDF06BA9DA5BC5EF4BF251F298F6621B73598BD89(L_19, (RuntimeObject*)L_18, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 8));
				VOT4d6FFPH1Gtv42RMNy_tD2714404642DD9632968173CF2EF10E2AE4D30CF L_20 = ___0_S7lcYxsNT7ijLpHHvKH;
				V_7 = L_20;
				Dictionary_2_t8D8158EBAFC2E9A84841B0AC23A1BE93DAC7F06B* L_21 = L_19;
				VOT4d6FFPH1Gtv42RMNy_tD2714404642DD9632968173CF2EF10E2AE4D30CF L_22 = V_7;
				Il2CppSharedGenericObject* L_23 = V_0;
				NullCheck(L_21);
				Dictionary_2_set_Item_m2B126FA187B04CECA85C9AEC3978CEDD6AC29F58(L_21, L_22, L_23, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 7));
				__this->___TR0svuNpWJ = L_21;
				Il2CppCodeGenWriteBarrier((void**)(&__this->___TR0svuNpWJ), (void*)L_21);
			}

IL_0085_1:
			{
				Il2CppSharedGenericObject* L_24 = V_0;
				V_6 = L_24;
				goto IL_0095;
			}
		}
		catch(Il2CppNativeThreadAbortException&)
		{
			__finallyBlock.SetNativeThreadAbortOccurred();
		}
		catch(Il2CppExceptionWrapper& e)
		{
			__finallyBlock.StoreException(e.ex);
		}
	}

IL_0095:
	{
		Il2CppSharedGenericObject* L_25 = V_6;
		return L_25;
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
// Method Definition Index: 26262
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void vidL3DsH4E96BjEd9UH_2__ctor_mF2D5D32337ECDBB9E14935A451255E77A54AEA72_gshared (vidL3DsH4E96BjEd9UH_2_t102B23F623EEE972FAE335C6E60CE2E403547EFD* __this, Func_2_t41F5CC0E55F9AB255A87B6F762A8027F2ED7BB0B* ___0_U20, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	vidL3DsH4E96BjEd9UH_2_t102B23F623EEE972FAE335C6E60CE2E403547EFD* G_B2_0 = NULL;
	vidL3DsH4E96BjEd9UH_2_t102B23F623EEE972FAE335C6E60CE2E403547EFD* G_B1_0 = NULL;
	{
		XZnnwMFxNaQO9Fnc4AIv_BabFoetprCu_m4FDBEA2720A4CB4966F76A1C6D3339F142EB0ABE(NULL);
		RuntimeObject* L_0 = (RuntimeObject*)il2cpp_codegen_object_new(RuntimeObject_il2cpp_TypeInfo_var);
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(L_0, NULL);
		__this->___TCksMDM0bA = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___TCksMDM0bA), (void*)L_0);
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2((RuntimeObject*)__this, NULL);
		Func_2_t41F5CC0E55F9AB255A87B6F762A8027F2ED7BB0B* L_1 = ___0_U20;
		if (L_1)
		{
			G_B2_0 = __this;
			goto IL_0027;
		}
		G_B1_0 = __this;
	}
	{
		ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129* L_2 = (ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129_il2cpp_TypeInfo_var)));
		ArgumentNullException__ctor_m444AE141157E333844FC1A9500224C2F9FD24F4B(L_2, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralF152D9FF145C02638C3A1C1C199FDCB227AD9B2D)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_2, method);
	}

IL_0027:
	{
		Func_2_t41F5CC0E55F9AB255A87B6F762A8027F2ED7BB0B* L_3 = ___0_U20;
		NullCheck(G_B2_0);
		G_B2_0->___hwss51nOIJ = L_3;
		Il2CppCodeGenWriteBarrier((void**)(&G_B2_0->___hwss51nOIJ), (void*)L_3);
		Dictionary_2_t621970E3080C6D2C5027D8807658D79210F489AF* L_4 = (Dictionary_2_t621970E3080C6D2C5027D8807658D79210F489AF*)il2cpp_codegen_object_new(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0));
		Dictionary_2__ctor_m78CB7FC9A41D6EFE8306642050DD5A60594B257D(L_4, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 1));
		__this->___TR0svuNpWJ = L_4;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___TR0svuNpWJ), (void*)L_4);
		return;
	}
}
// Method Definition Index: 26263
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Il2CppSharedGenericObject* vidL3DsH4E96BjEd9UH_2_yVHspl9qZV_m33A28AD1D6EE89CD38603766F31624EB2694E208_gshared (vidL3DsH4E96BjEd9UH_2_t102B23F623EEE972FAE335C6E60CE2E403547EFD* __this, XFcsvjzg8YPVu8hqeMO_t55C5991AC4ED21586C98349E6820420D09285D2E ___0_RXCpCwsAZLkndO5Ip14, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	Il2CppSharedGenericObject* V_0 = NULL;
	Il2CppSharedGenericObject* V_1 = NULL;
	Il2CppSharedGenericObject* G_B3_0 = NULL;
	{
		Dictionary_2_t621970E3080C6D2C5027D8807658D79210F489AF* L_0 = __this->___TR0svuNpWJ;
		XFcsvjzg8YPVu8hqeMO_t55C5991AC4ED21586C98349E6820420D09285D2E L_1 = ___0_RXCpCwsAZLkndO5Ip14;
		NullCheck(L_0);
		bool L_2;
		L_2 = Dictionary_2_TryGetValue_m9DD558518B10604189507ED0806347DA4351A313(L_0, L_1, (&V_0), il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 3));
		if (!L_2)
		{
			goto IL_0014;
		}
	}
	{
		Il2CppSharedGenericObject* L_3 = V_0;
		G_B3_0 = L_3;
		goto IL_001b;
	}

IL_0014:
	{
		XFcsvjzg8YPVu8hqeMO_t55C5991AC4ED21586C98349E6820420D09285D2E L_4 = ___0_RXCpCwsAZLkndO5Ip14;
		Il2CppSharedGenericObject* L_5;
		L_5 = vidL3DsH4E96BjEd9UH_2_AVZs9qB71u_m64CDC593B1D49AA4C90AFF651A0039C2B4436913(__this, L_4, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 4));
		G_B3_0 = L_5;
	}

IL_001b:
	{
		V_1 = G_B3_0;
		goto IL_001e;
	}

IL_001e:
	{
		Il2CppSharedGenericObject* L_6 = V_1;
		return L_6;
	}
}
// Method Definition Index: 26264
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Il2CppSharedGenericObject* vidL3DsH4E96BjEd9UH_2_AVZs9qB71u_m64CDC593B1D49AA4C90AFF651A0039C2B4436913_gshared (vidL3DsH4E96BjEd9UH_2_t102B23F623EEE972FAE335C6E60CE2E403547EFD* __this, XFcsvjzg8YPVu8hqeMO_t55C5991AC4ED21586C98349E6820420D09285D2E ___0_S7lcYxsNT7ijLpHHvKH, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	Il2CppSharedGenericObject* V_0 = NULL;
	RuntimeObject* V_1 = NULL;
	bool V_2 = false;
	bool V_3 = false;
	Il2CppSharedGenericObject* V_4 = NULL;
	bool V_5 = false;
	Il2CppSharedGenericObject* V_6 = NULL;
	XFcsvjzg8YPVu8hqeMO_t55C5991AC4ED21586C98349E6820420D09285D2E V_7;
	memset((&V_7), 0, sizeof(V_7));
	{
		Func_2_t41F5CC0E55F9AB255A87B6F762A8027F2ED7BB0B* L_0 = __this->___hwss51nOIJ;
		XFcsvjzg8YPVu8hqeMO_t55C5991AC4ED21586C98349E6820420D09285D2E L_1 = ___0_S7lcYxsNT7ijLpHHvKH;
		NullCheck(L_0);
		Il2CppSharedGenericObject* L_2;
		L_2 = Func_2_Invoke_m06485833685C5B2265E0BA21976B74B161F8079E_inline(L_0, L_1, NULL);
		V_0 = L_2;
		RuntimeObject* L_3 = __this->___TCksMDM0bA;
		V_1 = L_3;
		V_2 = (bool)0;
	}
	{
		auto __finallyBlock = il2cpp::utils::Finally([&]
		{

FINALLY_008a:
			{
				{
					bool L_4 = V_2;
					if (!L_4)
					{
						goto IL_0094;
					}
				}
				{
					RuntimeObject* L_5 = V_1;
					Monitor_Exit_m05B2CF037E2214B3208198C282490A2A475653FA(L_5, NULL);
				}

IL_0094:
				{
					return;
				}
			}
		});
		try
		{
			{
				RuntimeObject* L_6 = V_1;
				Monitor_Enter_m3CDB589DA1300B513D55FDCFB52B63E879794149(L_6, (&V_2), NULL);
				Dictionary_2_t621970E3080C6D2C5027D8807658D79210F489AF* L_7 = __this->___TR0svuNpWJ;
				V_3 = (bool)((((RuntimeObject*)(Dictionary_2_t621970E3080C6D2C5027D8807658D79210F489AF*)L_7) == ((RuntimeObject*)(RuntimeObject*)NULL))? 1 : 0);
				bool L_8 = V_3;
				if (!L_8)
				{
					goto IL_004b_1;
				}
			}
			{
				Dictionary_2_t621970E3080C6D2C5027D8807658D79210F489AF* L_9 = (Dictionary_2_t621970E3080C6D2C5027D8807658D79210F489AF*)il2cpp_codegen_object_new(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0));
				Dictionary_2__ctor_m78CB7FC9A41D6EFE8306642050DD5A60594B257D(L_9, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 1));
				__this->___TR0svuNpWJ = L_9;
				Il2CppCodeGenWriteBarrier((void**)(&__this->___TR0svuNpWJ), (void*)L_9);
				Dictionary_2_t621970E3080C6D2C5027D8807658D79210F489AF* L_10 = __this->___TR0svuNpWJ;
				XFcsvjzg8YPVu8hqeMO_t55C5991AC4ED21586C98349E6820420D09285D2E L_11 = ___0_S7lcYxsNT7ijLpHHvKH;
				Il2CppSharedGenericObject* L_12 = V_0;
				NullCheck(L_10);
				Dictionary_2_set_Item_m94714E2A4FC114C00298CEC33A7989E97037B266(L_10, L_11, L_12, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 7));
				goto IL_0085_1;
			}

IL_004b_1:
			{
				Dictionary_2_t621970E3080C6D2C5027D8807658D79210F489AF* L_13 = __this->___TR0svuNpWJ;
				XFcsvjzg8YPVu8hqeMO_t55C5991AC4ED21586C98349E6820420D09285D2E L_14 = ___0_S7lcYxsNT7ijLpHHvKH;
				NullCheck(L_13);
				bool L_15;
				L_15 = Dictionary_2_TryGetValue_m9DD558518B10604189507ED0806347DA4351A313(L_13, L_14, (&V_4), il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 3));
				V_5 = L_15;
				bool L_16 = V_5;
				if (!L_16)
				{
					goto IL_0066_1;
				}
			}
			{
				Il2CppSharedGenericObject* L_17 = V_4;
				V_6 = L_17;
				goto IL_0095;
			}

IL_0066_1:
			{
				Dictionary_2_t621970E3080C6D2C5027D8807658D79210F489AF* L_18 = __this->___TR0svuNpWJ;
				Dictionary_2_t621970E3080C6D2C5027D8807658D79210F489AF* L_19 = (Dictionary_2_t621970E3080C6D2C5027D8807658D79210F489AF*)il2cpp_codegen_object_new(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0));
				Dictionary_2__ctor_mDDBEC8DAB31193C6762E231B32AAE2FCD2F062FA(L_19, (RuntimeObject*)L_18, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 8));
				XFcsvjzg8YPVu8hqeMO_t55C5991AC4ED21586C98349E6820420D09285D2E L_20 = ___0_S7lcYxsNT7ijLpHHvKH;
				V_7 = L_20;
				Dictionary_2_t621970E3080C6D2C5027D8807658D79210F489AF* L_21 = L_19;
				XFcsvjzg8YPVu8hqeMO_t55C5991AC4ED21586C98349E6820420D09285D2E L_22 = V_7;
				Il2CppSharedGenericObject* L_23 = V_0;
				NullCheck(L_21);
				Dictionary_2_set_Item_m94714E2A4FC114C00298CEC33A7989E97037B266(L_21, L_22, L_23, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 7));
				__this->___TR0svuNpWJ = L_21;
				Il2CppCodeGenWriteBarrier((void**)(&__this->___TR0svuNpWJ), (void*)L_21);
			}

IL_0085_1:
			{
				Il2CppSharedGenericObject* L_24 = V_0;
				V_6 = L_24;
				goto IL_0095;
			}
		}
		catch(Il2CppNativeThreadAbortException&)
		{
			__finallyBlock.SetNativeThreadAbortOccurred();
		}
		catch(Il2CppExceptionWrapper& e)
		{
			__finallyBlock.StoreException(e.ex);
		}
	}

IL_0095:
	{
		Il2CppSharedGenericObject* L_25 = V_6;
		return L_25;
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
// Method Definition Index: 26007
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zvjcJSqwDd98hxFcxJL_2__ctor_m6143FBB884589DFA887FEC73066F7CEE6F54A11E_fshared (zvjcJSqwDd98hxFcxJL_2_t39B92566EB0FE2FC9171C2B7328D5F9DE7A75AA0* __this, RuntimeObject* ___0_U20, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralC0E02A0440A6BB4475B7E59901C37A6A25E773C8);
		s_Il2CppMethodInitialized = true;
	}
	//<source_info:<no-source>:1>
	{
		XZnnwMFxNaQO9Fnc4AIv_BabFoetprCu_m4FDBEA2720A4CB4966F76A1C6D3339F142EB0ABE(NULL);
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2((RuntimeObject*)__this, NULL);
		RuntimeObject* L_0 = ___0_U20;
		JdPCWqs4vjT4WYxXitk_pkFsBOJZEW_m01682DFE6DBE662519694ED4669B9D4F6CA496E4(L_0, _stringLiteralC0E02A0440A6BB4475B7E59901C37A6A25E773C8, NULL);
		RuntimeObject* L_1 = ___0_U20;
		__this->___OxIqq0XCoB = L_1;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___OxIqq0XCoB), (void*)L_1);
		return;
	}
}
// Method Definition Index: 26008
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zvjcJSqwDd98hxFcxJL_2__ctor_m941B4A4BB8A56FBCE830746BB19DABB53F2D6E3B_fshared (zvjcJSqwDd98hxFcxJL_2_t39B92566EB0FE2FC9171C2B7328D5F9DE7A75AA0* __this, RuntimeObject* ___0_U20, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralC0E02A0440A6BB4475B7E59901C37A6A25E773C8);
		s_Il2CppMethodInitialized = true;
	}
	//<source_info:<no-source>:1>
	{
		XZnnwMFxNaQO9Fnc4AIv_BabFoetprCu_m4FDBEA2720A4CB4966F76A1C6D3339F142EB0ABE(NULL);
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2((RuntimeObject*)__this, NULL);
		RuntimeObject* L_0 = ___0_U20;
		JdPCWqs4vjT4WYxXitk_pkFsBOJZEW_m01682DFE6DBE662519694ED4669B9D4F6CA496E4((RuntimeObject*)L_0, _stringLiteralC0E02A0440A6BB4475B7E59901C37A6A25E773C8, NULL);
		RuntimeObject* L_1 = ___0_U20;
		__this->___DCequlZp7n = L_1;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___DCequlZp7n), (void*)L_1);
		return;
	}
}
// Method Definition Index: 26009
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zvjcJSqwDd98hxFcxJL_2_Add_m364A879CEA89816A558D5C5D44B8E2AE4A8DF070_fshared (zvjcJSqwDd98hxFcxJL_2_t39B92566EB0FE2FC9171C2B7328D5F9DE7A75AA0* __this, Il2CppFullySharedGenericAny ___0_key, Il2CppFullySharedGenericAny ___1_value, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IDictionary_t6D03155AF1FA9083817AA5B6AD7DEEACC26AB220_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	const uint32_t SizeOf_vlmyIjqlCtTOrGGpNdq_t7681D8266D6177A6FE7A58F5D0F28AB6FD4F9DC3 = il2cpp_codegen_sizeof(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0));
	const uint32_t SizeOf_LsRYIXqpJedKCMAijTj_tCF81A9EA1093D9E066036ADA621C27F5A6A30597 = il2cpp_codegen_sizeof(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 1));
	const Il2CppFullySharedGenericAny L_3 = alloca(SizeOf_vlmyIjqlCtTOrGGpNdq_t7681D8266D6177A6FE7A58F5D0F28AB6FD4F9DC3);
	const Il2CppFullySharedGenericAny L_11 = L_3;
	const Il2CppFullySharedGenericAny L_5 = alloca(SizeOf_LsRYIXqpJedKCMAijTj_tCF81A9EA1093D9E066036ADA621C27F5A6A30597);
	const Il2CppFullySharedGenericAny L_12 = L_5;
	//<source_info:<no-source>:1>
	bool V_0 = false;
	bool V_1 = false;
	{
		RuntimeObject* L_0 = __this->___OxIqq0XCoB;
		V_0 = (bool)((!(((RuntimeObject*)(RuntimeObject*)L_0) <= ((RuntimeObject*)(RuntimeObject*)NULL)))? 1 : 0);
		bool L_1 = V_0;
		if (!L_1)
		{
			goto IL_002a;
		}
	}
	{
		RuntimeObject* L_2 = __this->___OxIqq0XCoB;
		il2cpp_codegen_memcpy(L_3, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)) ? ___0_key : &___0_key), SizeOf_vlmyIjqlCtTOrGGpNdq_t7681D8266D6177A6FE7A58F5D0F28AB6FD4F9DC3);
		RuntimeObject* L_4 = Box(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0), L_3);
		il2cpp_codegen_memcpy(L_5, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 1)) ? ___1_value : &___1_value), SizeOf_LsRYIXqpJedKCMAijTj_tCF81A9EA1093D9E066036ADA621C27F5A6A30597);
		RuntimeObject* L_6 = Box(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 1), L_5);
		NullCheck(L_2);
		InterfaceActionInvoker2< RuntimeObject*, RuntimeObject* >::Invoke(5, IDictionary_t6D03155AF1FA9083817AA5B6AD7DEEACC26AB220_il2cpp_TypeInfo_var, L_2, L_4, L_6);
		goto IL_004d;
	}

IL_002a:
	{
		RuntimeObject* L_7 = __this->___DCequlZp7n;
		V_1 = (bool)((((RuntimeObject*)(RuntimeObject*)L_7) == ((RuntimeObject*)(RuntimeObject*)NULL))? 1 : 0);
		bool L_8 = V_1;
		if (!L_8)
		{
			goto IL_003e;
		}
	}
	{
		NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A* L_9 = (NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A_il2cpp_TypeInfo_var)));
		NotSupportedException__ctor_m1398D0CDE19B36AA3DE9392879738C1EA2439CDF(L_9, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_9, method);
	}

IL_003e:
	{
		RuntimeObject* L_10 = __this->___DCequlZp7n;
		il2cpp_codegen_memcpy(L_11, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)) ? ___0_key : &___0_key), SizeOf_vlmyIjqlCtTOrGGpNdq_t7681D8266D6177A6FE7A58F5D0F28AB6FD4F9DC3);
		il2cpp_codegen_memcpy(L_12, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 1)) ? ___1_value : &___1_value), SizeOf_LsRYIXqpJedKCMAijTj_tCF81A9EA1093D9E066036ADA621C27F5A6A30597);
		NullCheck(L_10);
		InterfaceActionInvoker2Invoker< Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny >::Invoke(5, il2cpp_rgctx_data_init(il2cpp_codegen_method_rgctx(method), 2), L_10, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)) ? L_11: *(void**)L_11), (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 1)) ? L_12: *(void**)L_12));
	}

IL_004d:
	{
		return;
	}
}
// Method Definition Index: 26010
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool zvjcJSqwDd98hxFcxJL_2_ContainsKey_mDD986A6C9B1167B4705A13862616924788679ADF_fshared (zvjcJSqwDd98hxFcxJL_2_t39B92566EB0FE2FC9171C2B7328D5F9DE7A75AA0* __this, Il2CppFullySharedGenericAny ___0_IZAqFrq93LxHQKuCSDP, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IDictionary_t6D03155AF1FA9083817AA5B6AD7DEEACC26AB220_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	const uint32_t SizeOf_vlmyIjqlCtTOrGGpNdq_t7681D8266D6177A6FE7A58F5D0F28AB6FD4F9DC3 = il2cpp_codegen_sizeof(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0));
	const Il2CppFullySharedGenericAny L_2 = alloca(SizeOf_vlmyIjqlCtTOrGGpNdq_t7681D8266D6177A6FE7A58F5D0F28AB6FD4F9DC3);
	const Il2CppFullySharedGenericAny L_5 = L_2;
	//<source_info:<no-source>:1>
	bool V_0 = false;
	bool G_B3_0 = false;
	{
		RuntimeObject* L_0 = __this->___OxIqq0XCoB;
		if (L_0)
		{
			goto IL_0017;
		}
	}
	{
		RuntimeObject* L_1 = __this->___DCequlZp7n;
		il2cpp_codegen_memcpy(L_2, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)) ? ___0_IZAqFrq93LxHQKuCSDP : &___0_IZAqFrq93LxHQKuCSDP), SizeOf_vlmyIjqlCtTOrGGpNdq_t7681D8266D6177A6FE7A58F5D0F28AB6FD4F9DC3);
		NullCheck(L_1);
		bool L_3;
		L_3 = InterfaceFuncInvoker1Invoker< bool, Il2CppFullySharedGenericAny >::Invoke(4, il2cpp_rgctx_data_init(il2cpp_codegen_method_rgctx(method), 2), L_1, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)) ? L_2: *(void**)L_2));
		G_B3_0 = L_3;
		goto IL_0028;
	}

IL_0017:
	{
		RuntimeObject* L_4 = __this->___OxIqq0XCoB;
		il2cpp_codegen_memcpy(L_5, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)) ? ___0_IZAqFrq93LxHQKuCSDP : &___0_IZAqFrq93LxHQKuCSDP), SizeOf_vlmyIjqlCtTOrGGpNdq_t7681D8266D6177A6FE7A58F5D0F28AB6FD4F9DC3);
		RuntimeObject* L_6 = Box(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0), L_5);
		NullCheck(L_4);
		bool L_7;
		L_7 = InterfaceFuncInvoker1< bool, RuntimeObject* >::Invoke(4, IDictionary_t6D03155AF1FA9083817AA5B6AD7DEEACC26AB220_il2cpp_TypeInfo_var, L_4, L_6);
		G_B3_0 = L_7;
	}

IL_0028:
	{
		V_0 = G_B3_0;
		goto IL_002b;
	}

IL_002b:
	{
		bool L_8 = V_0;
		return L_8;
	}
}
// Method Definition Index: 26011
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* zvjcJSqwDd98hxFcxJL_2_get_Keys_m8BBF36BB995DBBB9B960A8844E5BEF9627EAFCB0_fshared (zvjcJSqwDd98hxFcxJL_2_t39B92566EB0FE2FC9171C2B7328D5F9DE7A75AA0* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IDictionary_t6D03155AF1FA9083817AA5B6AD7DEEACC26AB220_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	//<source_info:<no-source>:1>
	RuntimeObject* V_0 = NULL;
	RuntimeObject* V_1 = NULL;
	RuntimeObject* G_B3_0 = NULL;
	{
		RuntimeObject* L_0 = __this->___OxIqq0XCoB;
		if (L_0)
		{
			goto IL_0016;
		}
	}
	{
		RuntimeObject* L_1 = __this->___DCequlZp7n;
		NullCheck(L_1);
		RuntimeObject* L_2;
		L_2 = InterfaceFuncInvoker0< RuntimeObject* >::Invoke(2, il2cpp_rgctx_data_init(il2cpp_codegen_method_rgctx(method), 2), L_1);
		G_B3_0 = L_2;
		goto IL_002d;
	}

IL_0016:
	{
		RuntimeObject* L_3 = __this->___OxIqq0XCoB;
		NullCheck(L_3);
		RuntimeObject* L_4;
		L_4 = InterfaceFuncInvoker0< RuntimeObject* >::Invoke(2, IDictionary_t6D03155AF1FA9083817AA5B6AD7DEEACC26AB220_il2cpp_TypeInfo_var, L_3);
		RuntimeObject* L_5;
		L_5 = ((  RuntimeObject* (*) (RuntimeObject*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 6)))(L_4, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 6));
		List_1_tDBA89B0E21BAC58CFBD3C1F76E4668E3B562761A* L_6;
		L_6 = ((  List_1_tDBA89B0E21BAC58CFBD3C1F76E4668E3B562761A* (*) (RuntimeObject*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 7)))(L_5, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 7));
		V_0 = (RuntimeObject*)L_6;
		RuntimeObject* L_7 = V_0;
		G_B3_0 = L_7;
	}

IL_002d:
	{
		V_1 = G_B3_0;
		goto IL_0030;
	}

IL_0030:
	{
		RuntimeObject* L_8 = V_1;
		return L_8;
	}
}
// Method Definition Index: 26012
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool zvjcJSqwDd98hxFcxJL_2_Remove_m1BF8C70A98A3EAF3F885BCD91A36DAB511403B4E_fshared (zvjcJSqwDd98hxFcxJL_2_t39B92566EB0FE2FC9171C2B7328D5F9DE7A75AA0* __this, Il2CppFullySharedGenericAny ___0_g6CD3jqNAaNB8stWlsc, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IDictionary_t6D03155AF1FA9083817AA5B6AD7DEEACC26AB220_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	const uint32_t SizeOf_vlmyIjqlCtTOrGGpNdq_t7681D8266D6177A6FE7A58F5D0F28AB6FD4F9DC3 = il2cpp_codegen_sizeof(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0));
	const Il2CppFullySharedGenericAny L_3 = alloca(SizeOf_vlmyIjqlCtTOrGGpNdq_t7681D8266D6177A6FE7A58F5D0F28AB6FD4F9DC3);
	const Il2CppFullySharedGenericAny L_6 = L_3;
	const Il2CppFullySharedGenericAny L_11 = L_3;
	//<source_info:<no-source>:1>
	bool V_0 = false;
	bool V_1 = false;
	bool V_2 = false;
	{
		RuntimeObject* L_0 = __this->___OxIqq0XCoB;
		V_0 = (bool)((((RuntimeObject*)(RuntimeObject*)L_0) == ((RuntimeObject*)(RuntimeObject*)NULL))? 1 : 0);
		bool L_1 = V_0;
		if (!L_1)
		{
			goto IL_001d;
		}
	}
	{
		RuntimeObject* L_2 = __this->___DCequlZp7n;
		il2cpp_codegen_memcpy(L_3, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)) ? ___0_g6CD3jqNAaNB8stWlsc : &___0_g6CD3jqNAaNB8stWlsc), SizeOf_vlmyIjqlCtTOrGGpNdq_t7681D8266D6177A6FE7A58F5D0F28AB6FD4F9DC3);
		NullCheck(L_2);
		bool L_4;
		L_4 = InterfaceFuncInvoker1Invoker< bool, Il2CppFullySharedGenericAny >::Invoke(6, il2cpp_rgctx_data_init(il2cpp_codegen_method_rgctx(method), 2), L_2, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)) ? L_3: *(void**)L_3));
		V_1 = L_4;
		goto IL_004f;
	}

IL_001d:
	{
		RuntimeObject* L_5 = __this->___OxIqq0XCoB;
		il2cpp_codegen_memcpy(L_6, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)) ? ___0_g6CD3jqNAaNB8stWlsc : &___0_g6CD3jqNAaNB8stWlsc), SizeOf_vlmyIjqlCtTOrGGpNdq_t7681D8266D6177A6FE7A58F5D0F28AB6FD4F9DC3);
		RuntimeObject* L_7 = Box(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0), L_6);
		NullCheck(L_5);
		bool L_8;
		L_8 = InterfaceFuncInvoker1< bool, RuntimeObject* >::Invoke(4, IDictionary_t6D03155AF1FA9083817AA5B6AD7DEEACC26AB220_il2cpp_TypeInfo_var, L_5, L_7);
		V_2 = (bool)((((int32_t)L_8) == ((int32_t)0))? 1 : 0);
		bool L_9 = V_2;
		if (!L_9)
		{
			goto IL_0039;
		}
	}
	{
		V_1 = (bool)0;
		goto IL_004f;
	}

IL_0039:
	{
		RuntimeObject* L_10 = __this->___OxIqq0XCoB;
		il2cpp_codegen_memcpy(L_11, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)) ? ___0_g6CD3jqNAaNB8stWlsc : &___0_g6CD3jqNAaNB8stWlsc), SizeOf_vlmyIjqlCtTOrGGpNdq_t7681D8266D6177A6FE7A58F5D0F28AB6FD4F9DC3);
		RuntimeObject* L_12 = Box(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0), L_11);
		NullCheck(L_10);
		InterfaceActionInvoker1< RuntimeObject* >::Invoke(10, IDictionary_t6D03155AF1FA9083817AA5B6AD7DEEACC26AB220_il2cpp_TypeInfo_var, L_10, L_12);
		V_1 = (bool)1;
		goto IL_004f;
	}

IL_004f:
	{
		bool L_13 = V_1;
		return L_13;
	}
}
// Method Definition Index: 26013
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool zvjcJSqwDd98hxFcxJL_2_TryGetValue_mC2BF56AAA13347044CACF209038CDFF712CBB296_fshared (zvjcJSqwDd98hxFcxJL_2_t39B92566EB0FE2FC9171C2B7328D5F9DE7A75AA0* __this, Il2CppFullySharedGenericAny ___0_PouGwFqMZMDnAuKvM2C, Il2CppFullySharedGenericAny* ___1_U20, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IDictionary_t6D03155AF1FA9083817AA5B6AD7DEEACC26AB220_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	const uint32_t SizeOf_vlmyIjqlCtTOrGGpNdq_t7681D8266D6177A6FE7A58F5D0F28AB6FD4F9DC3 = il2cpp_codegen_sizeof(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0));
	const uint32_t SizeOf_LsRYIXqpJedKCMAijTj_tCF81A9EA1093D9E066036ADA621C27F5A6A30597 = il2cpp_codegen_sizeof(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 1));
	const Il2CppFullySharedGenericAny L_3 = alloca(SizeOf_vlmyIjqlCtTOrGGpNdq_t7681D8266D6177A6FE7A58F5D0F28AB6FD4F9DC3);
	const Il2CppFullySharedGenericAny L_7 = L_3;
	const Il2CppFullySharedGenericAny L_14 = L_3;
	const Il2CppFullySharedGenericAny L_17 = alloca(SizeOf_LsRYIXqpJedKCMAijTj_tCF81A9EA1093D9E066036ADA621C27F5A6A30597);
	//<source_info:<no-source>:1>
	bool V_0 = false;
	bool V_1 = false;
	bool V_2 = false;
	{
		RuntimeObject* L_0 = __this->___OxIqq0XCoB;
		V_0 = (bool)((((RuntimeObject*)(RuntimeObject*)L_0) == ((RuntimeObject*)(RuntimeObject*)NULL))? 1 : 0);
		bool L_1 = V_0;
		if (!L_1)
		{
			goto IL_001e;
		}
	}
	{
		RuntimeObject* L_2 = __this->___DCequlZp7n;
		il2cpp_codegen_memcpy(L_3, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)) ? ___0_PouGwFqMZMDnAuKvM2C : &___0_PouGwFqMZMDnAuKvM2C), SizeOf_vlmyIjqlCtTOrGGpNdq_t7681D8266D6177A6FE7A58F5D0F28AB6FD4F9DC3);
		Il2CppFullySharedGenericAny* L_4 = ___1_U20;
		NullCheck(L_2);
		bool L_5;
		L_5 = InterfaceFuncInvoker2Invoker< bool, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny* >::Invoke(7, il2cpp_rgctx_data_init(il2cpp_codegen_method_rgctx(method), 2), L_2, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)) ? L_3: *(void**)L_3), L_4);
		V_1 = L_5;
		goto IL_0062;
	}

IL_001e:
	{
		RuntimeObject* L_6 = __this->___OxIqq0XCoB;
		il2cpp_codegen_memcpy(L_7, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)) ? ___0_PouGwFqMZMDnAuKvM2C : &___0_PouGwFqMZMDnAuKvM2C), SizeOf_vlmyIjqlCtTOrGGpNdq_t7681D8266D6177A6FE7A58F5D0F28AB6FD4F9DC3);
		RuntimeObject* L_8 = Box(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0), L_7);
		NullCheck(L_6);
		bool L_9;
		L_9 = InterfaceFuncInvoker1< bool, RuntimeObject* >::Invoke(4, IDictionary_t6D03155AF1FA9083817AA5B6AD7DEEACC26AB220_il2cpp_TypeInfo_var, L_6, L_8);
		V_2 = (bool)((((int32_t)L_9) == ((int32_t)0))? 1 : 0);
		bool L_10 = V_2;
		if (!L_10)
		{
			goto IL_0042;
		}
	}
	{
		Il2CppFullySharedGenericAny* L_11 = ___1_U20;
		il2cpp_codegen_initobj(L_11, SizeOf_LsRYIXqpJedKCMAijTj_tCF81A9EA1093D9E066036ADA621C27F5A6A30597);
		V_1 = (bool)0;
		goto IL_0062;
	}

IL_0042:
	{
		Il2CppFullySharedGenericAny* L_12 = ___1_U20;
		RuntimeObject* L_13 = __this->___OxIqq0XCoB;
		il2cpp_codegen_memcpy(L_14, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)) ? ___0_PouGwFqMZMDnAuKvM2C : &___0_PouGwFqMZMDnAuKvM2C), SizeOf_vlmyIjqlCtTOrGGpNdq_t7681D8266D6177A6FE7A58F5D0F28AB6FD4F9DC3);
		RuntimeObject* L_15 = Box(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0), L_14);
		NullCheck(L_13);
		RuntimeObject* L_16;
		L_16 = InterfaceFuncInvoker1< RuntimeObject*, RuntimeObject* >::Invoke(0, IDictionary_t6D03155AF1FA9083817AA5B6AD7DEEACC26AB220_il2cpp_TypeInfo_var, L_13, L_15);
		void* L_18 = UnBox_Any(L_16, il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 1), L_17);
		il2cpp_codegen_memcpy((Il2CppFullySharedGenericAny*)L_12, (((Il2CppFullySharedGenericAny)(Il2CppFullySharedGenericAny*)L_18)), SizeOf_LsRYIXqpJedKCMAijTj_tCF81A9EA1093D9E066036ADA621C27F5A6A30597);
		Il2CppCodeGenWriteBarrierForClass(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 1), (void**)(Il2CppFullySharedGenericAny*)L_12, (void*)(((Il2CppFullySharedGenericAny)(Il2CppFullySharedGenericAny*)L_18)));
		V_1 = (bool)1;
		goto IL_0062;
	}

IL_0062:
	{
		bool L_19 = V_1;
		return L_19;
	}
}
// Method Definition Index: 26014
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* zvjcJSqwDd98hxFcxJL_2_get_Values_mDEBE3EACEE233D927A732100FCF3915ABA72A0C4_fshared (zvjcJSqwDd98hxFcxJL_2_t39B92566EB0FE2FC9171C2B7328D5F9DE7A75AA0* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IDictionary_t6D03155AF1FA9083817AA5B6AD7DEEACC26AB220_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	//<source_info:<no-source>:1>
	RuntimeObject* V_0 = NULL;
	RuntimeObject* V_1 = NULL;
	RuntimeObject* G_B3_0 = NULL;
	{
		RuntimeObject* L_0 = __this->___OxIqq0XCoB;
		if (L_0)
		{
			goto IL_0016;
		}
	}
	{
		RuntimeObject* L_1 = __this->___DCequlZp7n;
		NullCheck(L_1);
		RuntimeObject* L_2;
		L_2 = InterfaceFuncInvoker0< RuntimeObject* >::Invoke(3, il2cpp_rgctx_data_init(il2cpp_codegen_method_rgctx(method), 2), L_1);
		G_B3_0 = L_2;
		goto IL_002d;
	}

IL_0016:
	{
		RuntimeObject* L_3 = __this->___OxIqq0XCoB;
		NullCheck(L_3);
		RuntimeObject* L_4;
		L_4 = InterfaceFuncInvoker0< RuntimeObject* >::Invoke(3, IDictionary_t6D03155AF1FA9083817AA5B6AD7DEEACC26AB220_il2cpp_TypeInfo_var, L_3);
		RuntimeObject* L_5;
		L_5 = ((  RuntimeObject* (*) (RuntimeObject*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 11)))(L_4, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 11));
		List_1_tDBA89B0E21BAC58CFBD3C1F76E4668E3B562761A* L_6;
		L_6 = ((  List_1_tDBA89B0E21BAC58CFBD3C1F76E4668E3B562761A* (*) (RuntimeObject*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 12)))(L_5, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 12));
		V_0 = (RuntimeObject*)L_6;
		RuntimeObject* L_7 = V_0;
		G_B3_0 = L_7;
	}

IL_002d:
	{
		V_1 = G_B3_0;
		goto IL_0030;
	}

IL_0030:
	{
		RuntimeObject* L_8 = V_1;
		return L_8;
	}
}
// Method Definition Index: 26015
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zvjcJSqwDd98hxFcxJL_2_get_Item_m0090B3861D015F73C34D348AF091B994465AB6C9_fshared (zvjcJSqwDd98hxFcxJL_2_t39B92566EB0FE2FC9171C2B7328D5F9DE7A75AA0* __this, Il2CppFullySharedGenericAny ___0_gWiCWUqv36bAPGu4iHs, Il2CppFullySharedGenericAny* il2cppRetVal, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IDictionary_t6D03155AF1FA9083817AA5B6AD7DEEACC26AB220_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	const uint32_t SizeOf_LsRYIXqpJedKCMAijTj_tCF81A9EA1093D9E066036ADA621C27F5A6A30597 = il2cpp_codegen_sizeof(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 1));
	const uint32_t SizeOf_vlmyIjqlCtTOrGGpNdq_t7681D8266D6177A6FE7A58F5D0F28AB6FD4F9DC3 = il2cpp_codegen_sizeof(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0));
	const Il2CppFullySharedGenericAny L_2 = alloca(SizeOf_vlmyIjqlCtTOrGGpNdq_t7681D8266D6177A6FE7A58F5D0F28AB6FD4F9DC3);
	const Il2CppFullySharedGenericAny L_5 = L_2;
	const Il2CppFullySharedGenericAny L_3 = alloca(SizeOf_LsRYIXqpJedKCMAijTj_tCF81A9EA1093D9E066036ADA621C27F5A6A30597);
	const Il2CppFullySharedGenericAny L_8 = L_3;
	const Il2CppFullySharedGenericAny L_10 = L_3;
	//<source_info:<no-source>:1>
	Il2CppFullySharedGenericAny V_0 = alloca(SizeOf_LsRYIXqpJedKCMAijTj_tCF81A9EA1093D9E066036ADA621C27F5A6A30597);
	memset(V_0, 0, SizeOf_LsRYIXqpJedKCMAijTj_tCF81A9EA1093D9E066036ADA621C27F5A6A30597);
	Il2CppFullySharedGenericAny G_B3_0 = alloca(SizeOf_LsRYIXqpJedKCMAijTj_tCF81A9EA1093D9E066036ADA621C27F5A6A30597);
	memset(G_B3_0, 0, SizeOf_LsRYIXqpJedKCMAijTj_tCF81A9EA1093D9E066036ADA621C27F5A6A30597);
	{
		RuntimeObject* L_0 = __this->___OxIqq0XCoB;
		if (L_0)
		{
			goto IL_0017;
		}
	}
	{
		RuntimeObject* L_1 = __this->___DCequlZp7n;
		il2cpp_codegen_memcpy(L_2, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)) ? ___0_gWiCWUqv36bAPGu4iHs : &___0_gWiCWUqv36bAPGu4iHs), SizeOf_vlmyIjqlCtTOrGGpNdq_t7681D8266D6177A6FE7A58F5D0F28AB6FD4F9DC3);
		NullCheck(L_1);
		InterfaceActionInvoker2Invoker< Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny* >::Invoke(0, il2cpp_rgctx_data_init(il2cpp_codegen_method_rgctx(method), 2), L_1, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)) ? L_2: *(void**)L_2), (Il2CppFullySharedGenericAny*)L_3);
		il2cpp_codegen_memcpy(G_B3_0, L_3, SizeOf_LsRYIXqpJedKCMAijTj_tCF81A9EA1093D9E066036ADA621C27F5A6A30597);
		goto IL_002d;
	}

IL_0017:
	{
		RuntimeObject* L_4 = __this->___OxIqq0XCoB;
		il2cpp_codegen_memcpy(L_5, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)) ? ___0_gWiCWUqv36bAPGu4iHs : &___0_gWiCWUqv36bAPGu4iHs), SizeOf_vlmyIjqlCtTOrGGpNdq_t7681D8266D6177A6FE7A58F5D0F28AB6FD4F9DC3);
		RuntimeObject* L_6 = Box(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0), L_5);
		NullCheck(L_4);
		RuntimeObject* L_7;
		L_7 = InterfaceFuncInvoker1< RuntimeObject*, RuntimeObject* >::Invoke(0, IDictionary_t6D03155AF1FA9083817AA5B6AD7DEEACC26AB220_il2cpp_TypeInfo_var, L_4, L_6);
		void* L_9 = UnBox_Any(L_7, il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 1), L_8);
		il2cpp_codegen_memcpy(G_B3_0, (((Il2CppFullySharedGenericAny)(Il2CppFullySharedGenericAny*)L_9)), SizeOf_LsRYIXqpJedKCMAijTj_tCF81A9EA1093D9E066036ADA621C27F5A6A30597);
	}

IL_002d:
	{
		il2cpp_codegen_memcpy(V_0, G_B3_0, SizeOf_LsRYIXqpJedKCMAijTj_tCF81A9EA1093D9E066036ADA621C27F5A6A30597);
		goto IL_0030;
	}

IL_0030:
	{
		il2cpp_codegen_memcpy(L_10, V_0, SizeOf_LsRYIXqpJedKCMAijTj_tCF81A9EA1093D9E066036ADA621C27F5A6A30597);
		il2cpp_codegen_memcpy(il2cppRetVal, L_10, SizeOf_LsRYIXqpJedKCMAijTj_tCF81A9EA1093D9E066036ADA621C27F5A6A30597);
		return;
	}
}
// Method Definition Index: 26016
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zvjcJSqwDd98hxFcxJL_2_set_Item_m7E0769D121EC70DBBC8AC928804799F6A2C5A0BB_fshared (zvjcJSqwDd98hxFcxJL_2_t39B92566EB0FE2FC9171C2B7328D5F9DE7A75AA0* __this, Il2CppFullySharedGenericAny ___0_nbhcDxq5ShVjh4NqjNl, Il2CppFullySharedGenericAny ___1_uP3XFtqjpK7QTJZQLHY, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IDictionary_t6D03155AF1FA9083817AA5B6AD7DEEACC26AB220_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	const uint32_t SizeOf_vlmyIjqlCtTOrGGpNdq_t7681D8266D6177A6FE7A58F5D0F28AB6FD4F9DC3 = il2cpp_codegen_sizeof(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0));
	const uint32_t SizeOf_LsRYIXqpJedKCMAijTj_tCF81A9EA1093D9E066036ADA621C27F5A6A30597 = il2cpp_codegen_sizeof(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 1));
	const Il2CppFullySharedGenericAny L_3 = alloca(SizeOf_vlmyIjqlCtTOrGGpNdq_t7681D8266D6177A6FE7A58F5D0F28AB6FD4F9DC3);
	const Il2CppFullySharedGenericAny L_8 = L_3;
	const Il2CppFullySharedGenericAny L_5 = alloca(SizeOf_LsRYIXqpJedKCMAijTj_tCF81A9EA1093D9E066036ADA621C27F5A6A30597);
	const Il2CppFullySharedGenericAny L_9 = L_5;
	//<source_info:<no-source>:1>
	bool V_0 = false;
	{
		RuntimeObject* L_0 = __this->___OxIqq0XCoB;
		V_0 = (bool)((!(((RuntimeObject*)(RuntimeObject*)L_0) <= ((RuntimeObject*)(RuntimeObject*)NULL)))? 1 : 0);
		bool L_1 = V_0;
		if (!L_1)
		{
			goto IL_0028;
		}
	}
	{
		RuntimeObject* L_2 = __this->___OxIqq0XCoB;
		il2cpp_codegen_memcpy(L_3, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)) ? ___0_nbhcDxq5ShVjh4NqjNl : &___0_nbhcDxq5ShVjh4NqjNl), SizeOf_vlmyIjqlCtTOrGGpNdq_t7681D8266D6177A6FE7A58F5D0F28AB6FD4F9DC3);
		RuntimeObject* L_4 = Box(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0), L_3);
		il2cpp_codegen_memcpy(L_5, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 1)) ? ___1_uP3XFtqjpK7QTJZQLHY : &___1_uP3XFtqjpK7QTJZQLHY), SizeOf_LsRYIXqpJedKCMAijTj_tCF81A9EA1093D9E066036ADA621C27F5A6A30597);
		RuntimeObject* L_6 = Box(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 1), L_5);
		NullCheck(L_2);
		InterfaceActionInvoker2< RuntimeObject*, RuntimeObject* >::Invoke(1, IDictionary_t6D03155AF1FA9083817AA5B6AD7DEEACC26AB220_il2cpp_TypeInfo_var, L_2, L_4, L_6);
		goto IL_0036;
	}

IL_0028:
	{
		RuntimeObject* L_7 = __this->___DCequlZp7n;
		il2cpp_codegen_memcpy(L_8, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)) ? ___0_nbhcDxq5ShVjh4NqjNl : &___0_nbhcDxq5ShVjh4NqjNl), SizeOf_vlmyIjqlCtTOrGGpNdq_t7681D8266D6177A6FE7A58F5D0F28AB6FD4F9DC3);
		il2cpp_codegen_memcpy(L_9, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 1)) ? ___1_uP3XFtqjpK7QTJZQLHY : &___1_uP3XFtqjpK7QTJZQLHY), SizeOf_LsRYIXqpJedKCMAijTj_tCF81A9EA1093D9E066036ADA621C27F5A6A30597);
		NullCheck(L_7);
		InterfaceActionInvoker2Invoker< Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny >::Invoke(1, il2cpp_rgctx_data_init(il2cpp_codegen_method_rgctx(method), 2), L_7, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)) ? L_8: *(void**)L_8), (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 1)) ? L_9: *(void**)L_9));
	}

IL_0036:
	{
		return;
	}
}
// Method Definition Index: 26017
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zvjcJSqwDd98hxFcxJL_2_Add_m0F8A2C39A49C5C9D2949FCB3FAA196F41E7D1C5D_fshared (zvjcJSqwDd98hxFcxJL_2_t39B92566EB0FE2FC9171C2B7328D5F9DE7A75AA0* __this, KeyValuePair_2_t28EF90BF7804CE5D7F99A364266351E7DC652669 ___0_item, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IList_t1C522956D79B7DC92B5B01053DF1AC058C8B598D_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	const uint32_t SizeOf_KeyValuePair_2_t3770E71972AFD7A2CEA20F249F0A3205B9CEAA91 = il2cpp_codegen_sizeof(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 15));
	const KeyValuePair_2_t28EF90BF7804CE5D7F99A364266351E7DC652669 L_3 = alloca(SizeOf_KeyValuePair_2_t3770E71972AFD7A2CEA20F249F0A3205B9CEAA91);
	const KeyValuePair_2_t28EF90BF7804CE5D7F99A364266351E7DC652669 L_9 = L_3;
	//<source_info:<no-source>:1>
	bool V_0 = false;
	bool V_1 = false;
	{
		RuntimeObject* L_0 = __this->___OxIqq0XCoB;
		V_0 = (bool)((!(((RuntimeObject*)(RuntimeObject*)L_0) <= ((RuntimeObject*)(RuntimeObject*)NULL)))? 1 : 0);
		bool L_1 = V_0;
		if (!L_1)
		{
			goto IL_0029;
		}
	}
	{
		RuntimeObject* L_2 = __this->___OxIqq0XCoB;
		il2cpp_codegen_memcpy(L_3, ___0_item, SizeOf_KeyValuePair_2_t3770E71972AFD7A2CEA20F249F0A3205B9CEAA91);
		RuntimeObject* L_4 = Box(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 15), L_3);
		NullCheck(((RuntimeObject*)Castclass((RuntimeObject*)L_2, IList_t1C522956D79B7DC92B5B01053DF1AC058C8B598D_il2cpp_TypeInfo_var)));
		int32_t L_5;
		L_5 = InterfaceFuncInvoker1< int32_t, RuntimeObject* >::Invoke(2, IList_t1C522956D79B7DC92B5B01053DF1AC058C8B598D_il2cpp_TypeInfo_var, ((RuntimeObject*)Castclass((RuntimeObject*)L_2, IList_t1C522956D79B7DC92B5B01053DF1AC058C8B598D_il2cpp_TypeInfo_var)), L_4);
		goto IL_0047;
	}

IL_0029:
	{
		RuntimeObject* L_6 = __this->___DCequlZp7n;
		V_1 = (bool)((((RuntimeObject*)(RuntimeObject*)L_6) == ((RuntimeObject*)(RuntimeObject*)NULL))? 1 : 0);
		bool L_7 = V_1;
		if (!L_7)
		{
			goto IL_0039;
		}
	}
	{
		goto IL_0047;
	}

IL_0039:
	{
		RuntimeObject* L_8 = __this->___DCequlZp7n;
		il2cpp_codegen_memcpy(L_9, ___0_item, SizeOf_KeyValuePair_2_t3770E71972AFD7A2CEA20F249F0A3205B9CEAA91);
		NullCheck((RuntimeObject*)L_8);
		InterfaceActionInvoker1Invoker< KeyValuePair_2_t28EF90BF7804CE5D7F99A364266351E7DC652669 >::Invoke(2, il2cpp_rgctx_data_init(il2cpp_codegen_method_rgctx(method), 16), (RuntimeObject*)L_8, L_9);
	}

IL_0047:
	{
		return;
	}
}
// Method Definition Index: 26018
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zvjcJSqwDd98hxFcxJL_2_Clear_mD5A562B25C551A927EB1E75A50165E3AE3472167_fshared (zvjcJSqwDd98hxFcxJL_2_t39B92566EB0FE2FC9171C2B7328D5F9DE7A75AA0* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IDictionary_t6D03155AF1FA9083817AA5B6AD7DEEACC26AB220_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	//<source_info:<no-source>:1>
	bool V_0 = false;
	{
		RuntimeObject* L_0 = __this->___OxIqq0XCoB;
		V_0 = (bool)((!(((RuntimeObject*)(RuntimeObject*)L_0) <= ((RuntimeObject*)(RuntimeObject*)NULL)))? 1 : 0);
		bool L_1 = V_0;
		if (!L_1)
		{
			goto IL_001c;
		}
	}
	{
		RuntimeObject* L_2 = __this->___OxIqq0XCoB;
		NullCheck(L_2);
		InterfaceActionInvoker0::Invoke(6, IDictionary_t6D03155AF1FA9083817AA5B6AD7DEEACC26AB220_il2cpp_TypeInfo_var, L_2);
		goto IL_0028;
	}

IL_001c:
	{
		RuntimeObject* L_3 = __this->___DCequlZp7n;
		NullCheck((RuntimeObject*)L_3);
		InterfaceActionInvoker0::Invoke(3, il2cpp_rgctx_data_init(il2cpp_codegen_method_rgctx(method), 16), (RuntimeObject*)L_3);
	}

IL_0028:
	{
		return;
	}
}
// Method Definition Index: 26019
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool zvjcJSqwDd98hxFcxJL_2_Contains_m39257534330E6EA8D6497B278DE05279A2141698_fshared (zvjcJSqwDd98hxFcxJL_2_t39B92566EB0FE2FC9171C2B7328D5F9DE7A75AA0* __this, KeyValuePair_2_t28EF90BF7804CE5D7F99A364266351E7DC652669 ___0_U20, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IList_t1C522956D79B7DC92B5B01053DF1AC058C8B598D_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	const uint32_t SizeOf_KeyValuePair_2_t3770E71972AFD7A2CEA20F249F0A3205B9CEAA91 = il2cpp_codegen_sizeof(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 15));
	const KeyValuePair_2_t28EF90BF7804CE5D7F99A364266351E7DC652669 L_2 = alloca(SizeOf_KeyValuePair_2_t3770E71972AFD7A2CEA20F249F0A3205B9CEAA91);
	const KeyValuePair_2_t28EF90BF7804CE5D7F99A364266351E7DC652669 L_5 = L_2;
	//<source_info:<no-source>:1>
	bool V_0 = false;
	bool G_B3_0 = false;
	{
		RuntimeObject* L_0 = __this->___OxIqq0XCoB;
		if (L_0)
		{
			goto IL_0017;
		}
	}
	{
		RuntimeObject* L_1 = __this->___DCequlZp7n;
		il2cpp_codegen_memcpy(L_2, ___0_U20, SizeOf_KeyValuePair_2_t3770E71972AFD7A2CEA20F249F0A3205B9CEAA91);
		NullCheck((RuntimeObject*)L_1);
		bool L_3;
		L_3 = InterfaceFuncInvoker1Invoker< bool, KeyValuePair_2_t28EF90BF7804CE5D7F99A364266351E7DC652669 >::Invoke(4, il2cpp_rgctx_data_init(il2cpp_codegen_method_rgctx(method), 16), (RuntimeObject*)L_1, L_2);
		G_B3_0 = L_3;
		goto IL_002d;
	}

IL_0017:
	{
		RuntimeObject* L_4 = __this->___OxIqq0XCoB;
		il2cpp_codegen_memcpy(L_5, ___0_U20, SizeOf_KeyValuePair_2_t3770E71972AFD7A2CEA20F249F0A3205B9CEAA91);
		RuntimeObject* L_6 = Box(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 15), L_5);
		NullCheck(((RuntimeObject*)Castclass((RuntimeObject*)L_4, IList_t1C522956D79B7DC92B5B01053DF1AC058C8B598D_il2cpp_TypeInfo_var)));
		bool L_7;
		L_7 = InterfaceFuncInvoker1< bool, RuntimeObject* >::Invoke(3, IList_t1C522956D79B7DC92B5B01053DF1AC058C8B598D_il2cpp_TypeInfo_var, ((RuntimeObject*)Castclass((RuntimeObject*)L_4, IList_t1C522956D79B7DC92B5B01053DF1AC058C8B598D_il2cpp_TypeInfo_var)), L_6);
		G_B3_0 = L_7;
	}

IL_002d:
	{
		V_0 = G_B3_0;
		goto IL_0030;
	}

IL_0030:
	{
		bool L_8 = V_0;
		return L_8;
	}
}
// Method Definition Index: 26020
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zvjcJSqwDd98hxFcxJL_2_CopyTo_mD8BAC8ED034E7DD9ED81127CE483FDCF0C1DDB8E_fshared (zvjcJSqwDd98hxFcxJL_2_t39B92566EB0FE2FC9171C2B7328D5F9DE7A75AA0* __this, KeyValuePair_2U5BU5D_t885F2E060B0261B18E97D336746D53BA61338F57* ___0_U20, int32_t ___1_U20, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IDictionaryEnumerator_tE129D608FCDB7207E0F0ECE33473CC950A83AD16_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IDictionary_t6D03155AF1FA9083817AA5B6AD7DEEACC26AB220_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IDisposable_t030E0496B4E0E4E4F086825007979AF51F7248C5_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IEnumerator_t7B609C2FFA6EB5167D9C62A0C32A21DE2F666DAA_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	const uint32_t SizeOf_vlmyIjqlCtTOrGGpNdq_t7681D8266D6177A6FE7A58F5D0F28AB6FD4F9DC3 = il2cpp_codegen_sizeof(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0));
	const uint32_t SizeOf_LsRYIXqpJedKCMAijTj_tCF81A9EA1093D9E066036ADA621C27F5A6A30597 = il2cpp_codegen_sizeof(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 1));
	const uint32_t SizeOf_KeyValuePair_2_t3770E71972AFD7A2CEA20F249F0A3205B9CEAA91 = il2cpp_codegen_sizeof(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 15));
	const Il2CppFullySharedGenericAny L_14 = alloca(SizeOf_vlmyIjqlCtTOrGGpNdq_t7681D8266D6177A6FE7A58F5D0F28AB6FD4F9DC3);
	const Il2CppFullySharedGenericAny L_19 = alloca(SizeOf_vlmyIjqlCtTOrGGpNdq_t7681D8266D6177A6FE7A58F5D0F28AB6FD4F9DC3);
	const Il2CppFullySharedGenericAny L_17 = alloca(SizeOf_LsRYIXqpJedKCMAijTj_tCF81A9EA1093D9E066036ADA621C27F5A6A30597);
	const Il2CppFullySharedGenericAny L_20 = alloca(SizeOf_LsRYIXqpJedKCMAijTj_tCF81A9EA1093D9E066036ADA621C27F5A6A30597);
	const KeyValuePair_2_t28EF90BF7804CE5D7F99A364266351E7DC652669 L_21 = alloca(SizeOf_KeyValuePair_2_t3770E71972AFD7A2CEA20F249F0A3205B9CEAA91);
	//<source_info:<no-source>:1>
	bool V_0 = false;
	RuntimeObject* V_1 = NULL;
	DictionaryEntry_t171080F37B311C25AA9E75888F9C9D703FA721BB V_2;
	memset((&V_2), 0, sizeof(V_2));
	bool V_3 = false;
	RuntimeObject* V_4 = NULL;
	bool V_5 = false;
	{
		RuntimeObject* L_0 = __this->___OxIqq0XCoB;
		V_0 = (bool)((!(((RuntimeObject*)(RuntimeObject*)L_0) <= ((RuntimeObject*)(RuntimeObject*)NULL)))? 1 : 0);
		bool L_1 = V_0;
		if (!L_1)
		{
			goto IL_007e;
		}
	}
	{
		RuntimeObject* L_2 = __this->___OxIqq0XCoB;
		NullCheck(L_2);
		RuntimeObject* L_3;
		L_3 = InterfaceFuncInvoker0< RuntimeObject* >::Invoke(9, IDictionary_t6D03155AF1FA9083817AA5B6AD7DEEACC26AB220_il2cpp_TypeInfo_var, L_2);
		V_1 = L_3;
	}
	{
		auto __finallyBlock = il2cpp::utils::Finally([&]
		{

FINALLY_005d:
			{
				{
					RuntimeObject* L_4 = V_1;
					V_4 = ((RuntimeObject*)IsInst((RuntimeObject*)L_4, IDisposable_t030E0496B4E0E4E4F086825007979AF51F7248C5_il2cpp_TypeInfo_var));
					RuntimeObject* L_5 = V_4;
					V_5 = (bool)((!(((RuntimeObject*)(RuntimeObject*)L_5) <= ((RuntimeObject*)(RuntimeObject*)NULL)))? 1 : 0);
					bool L_6 = V_5;
					if (!L_6)
					{
						goto IL_0079;
					}
				}
				{
					RuntimeObject* L_7 = V_4;
					NullCheck(L_7);
					InterfaceActionInvoker0::Invoke(0, IDisposable_t030E0496B4E0E4E4F086825007979AF51F7248C5_il2cpp_TypeInfo_var, L_7);
				}

IL_0079:
				{
					return;
				}
			}
		});
		try
		{
			{
				goto IL_0050_1;
			}

IL_001e_1:
			{
				RuntimeObject* L_8 = V_1;
				NullCheck(L_8);
				DictionaryEntry_t171080F37B311C25AA9E75888F9C9D703FA721BB L_9;
				L_9 = InterfaceFuncInvoker0< DictionaryEntry_t171080F37B311C25AA9E75888F9C9D703FA721BB >::Invoke(2, IDictionaryEnumerator_tE129D608FCDB7207E0F0ECE33473CC950A83AD16_il2cpp_TypeInfo_var, L_8);
				V_2 = L_9;
				KeyValuePair_2U5BU5D_t885F2E060B0261B18E97D336746D53BA61338F57* L_10 = ___0_U20;
				int32_t L_11 = ___1_U20;
				int32_t L_12 = L_11;
				___1_U20 = ((int32_t)il2cpp_codegen_add(L_12, 1));
				RuntimeObject* L_13;
				L_13 = DictionaryEntry_get_Key_m09845C00732E530E6FCB9042079E90D3912215FE_inline((&V_2), NULL);
				void* L_15 = UnBox_Any(L_13, il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0), L_14);
				RuntimeObject* L_16;
				L_16 = DictionaryEntry_get_Value_m75FD18FE968AE131F28AA2CB0DF4895EBA39075E_inline((&V_2), NULL);
				void* L_18 = UnBox_Any(L_16, il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 1), L_17);
				memset(L_21, 0, SizeOf_KeyValuePair_2_t3770E71972AFD7A2CEA20F249F0A3205B9CEAA91);
				KeyValuePair_2__ctor_mD82E516936D2BDE6D46C8C45270250647986231E((KeyValuePair_2_t28EF90BF7804CE5D7F99A364266351E7DC652669*)L_21, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)) ? il2cpp_codegen_memcpy(L_19, (((Il2CppFullySharedGenericAny)(Il2CppFullySharedGenericAny*)L_15)), SizeOf_vlmyIjqlCtTOrGGpNdq_t7681D8266D6177A6FE7A58F5D0F28AB6FD4F9DC3): *(void**)(((Il2CppFullySharedGenericAny)(Il2CppFullySharedGenericAny*)L_15))), (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 1)) ? il2cpp_codegen_memcpy(L_20, (((Il2CppFullySharedGenericAny)(Il2CppFullySharedGenericAny*)L_18)), SizeOf_LsRYIXqpJedKCMAijTj_tCF81A9EA1093D9E066036ADA621C27F5A6A30597): *(void**)(((Il2CppFullySharedGenericAny)(Il2CppFullySharedGenericAny*)L_18))), il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 20));
				NullCheck(L_10);
				il2cpp_codegen_memcpy((L_10)->GetAddressAt(static_cast<il2cpp_array_size_t>(L_12)), L_21, SizeOf_KeyValuePair_2_t3770E71972AFD7A2CEA20F249F0A3205B9CEAA91);
				Il2CppCodeGenWriteBarrierForClass(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 15), (void**)(L_10)->GetAddressAt(static_cast<il2cpp_array_size_t>(L_12)), (void*)L_21);
			}

IL_0050_1:
			{
				RuntimeObject* L_22 = V_1;
				NullCheck(L_22);
				bool L_23;
				L_23 = InterfaceFuncInvoker0< bool >::Invoke(0, IEnumerator_t7B609C2FFA6EB5167D9C62A0C32A21DE2F666DAA_il2cpp_TypeInfo_var, L_22);
				V_3 = L_23;
				bool L_24 = V_3;
				if (L_24)
				{
					goto IL_001e_1;
				}
			}
			{
				goto IL_007b;
			}
		}
		catch(Il2CppNativeThreadAbortException&)
		{
			__finallyBlock.SetNativeThreadAbortOccurred();
		}
		catch(Il2CppExceptionWrapper& e)
		{
			__finallyBlock.StoreException(e.ex);
		}
	}

IL_007b:
	{
		goto IL_008c;
	}

IL_007e:
	{
		RuntimeObject* L_25 = __this->___DCequlZp7n;
		KeyValuePair_2U5BU5D_t885F2E060B0261B18E97D336746D53BA61338F57* L_26 = ___0_U20;
		int32_t L_27 = ___1_U20;
		NullCheck((RuntimeObject*)L_25);
		InterfaceActionInvoker2< KeyValuePair_2U5BU5D_t885F2E060B0261B18E97D336746D53BA61338F57*, int32_t >::Invoke(5, il2cpp_rgctx_data_init(il2cpp_codegen_method_rgctx(method), 16), (RuntimeObject*)L_25, L_26, L_27);
	}

IL_008c:
	{
		return;
	}
}
// Method Definition Index: 26021
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t zvjcJSqwDd98hxFcxJL_2_get_Count_m1B7FF01C0BEFF8B1F0837FA0F315D5BF1122C966_fshared (zvjcJSqwDd98hxFcxJL_2_t39B92566EB0FE2FC9171C2B7328D5F9DE7A75AA0* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&ICollection_t37E7B9DC5B4EF41D190D607F92835BF1171C0E8E_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	//<source_info:<no-source>:1>
	int32_t G_B3_0 = 0;
	{
		RuntimeObject* L_0 = __this->___OxIqq0XCoB;
		if (L_0)
		{
			goto IL_0015;
		}
	}
	{
		RuntimeObject* L_1 = __this->___DCequlZp7n;
		NullCheck((RuntimeObject*)L_1);
		int32_t L_2;
		L_2 = InterfaceFuncInvoker0< int32_t >::Invoke(0, il2cpp_rgctx_data_init(il2cpp_codegen_method_rgctx(method), 16), (RuntimeObject*)L_1);
		G_B3_0 = L_2;
		goto IL_0020;
	}

IL_0015:
	{
		RuntimeObject* L_3 = __this->___OxIqq0XCoB;
		NullCheck(L_3);
		int32_t L_4;
		L_4 = InterfaceFuncInvoker0< int32_t >::Invoke(1, ICollection_t37E7B9DC5B4EF41D190D607F92835BF1171C0E8E_il2cpp_TypeInfo_var, L_3);
		G_B3_0 = L_4;
	}

IL_0020:
	{
		return G_B3_0;
	}
}
// Method Definition Index: 26022
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool zvjcJSqwDd98hxFcxJL_2_get_IsReadOnly_mFC31BF601B3AB624B9A96FB2C29E446F9EBFB6F2_fshared (zvjcJSqwDd98hxFcxJL_2_t39B92566EB0FE2FC9171C2B7328D5F9DE7A75AA0* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IDictionary_t6D03155AF1FA9083817AA5B6AD7DEEACC26AB220_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	//<source_info:<no-source>:1>
	bool V_0 = false;
	bool G_B3_0 = false;
	{
		RuntimeObject* L_0 = __this->___OxIqq0XCoB;
		if (L_0)
		{
			goto IL_0016;
		}
	}
	{
		RuntimeObject* L_1 = __this->___DCequlZp7n;
		NullCheck((RuntimeObject*)L_1);
		bool L_2;
		L_2 = InterfaceFuncInvoker0< bool >::Invoke(1, il2cpp_rgctx_data_init(il2cpp_codegen_method_rgctx(method), 16), (RuntimeObject*)L_1);
		G_B3_0 = L_2;
		goto IL_0021;
	}

IL_0016:
	{
		RuntimeObject* L_3 = __this->___OxIqq0XCoB;
		NullCheck(L_3);
		bool L_4;
		L_4 = InterfaceFuncInvoker0< bool >::Invoke(7, IDictionary_t6D03155AF1FA9083817AA5B6AD7DEEACC26AB220_il2cpp_TypeInfo_var, L_3);
		G_B3_0 = L_4;
	}

IL_0021:
	{
		V_0 = G_B3_0;
		goto IL_0024;
	}

IL_0024:
	{
		bool L_5 = V_0;
		return L_5;
	}
}
// Method Definition Index: 26023
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool zvjcJSqwDd98hxFcxJL_2_Remove_mC076D767CD60AD90E5FBF0E2462406AC4C73B2E7_fshared (zvjcJSqwDd98hxFcxJL_2_t39B92566EB0FE2FC9171C2B7328D5F9DE7A75AA0* __this, KeyValuePair_2_t28EF90BF7804CE5D7F99A364266351E7DC652669 ___0_U20, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IDictionary_t6D03155AF1FA9083817AA5B6AD7DEEACC26AB220_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	const uint32_t SizeOf_KeyValuePair_2_t3770E71972AFD7A2CEA20F249F0A3205B9CEAA91 = il2cpp_codegen_sizeof(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 15));
	const uint32_t SizeOf_vlmyIjqlCtTOrGGpNdq_t7681D8266D6177A6FE7A58F5D0F28AB6FD4F9DC3 = il2cpp_codegen_sizeof(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0));
	const Il2CppFullySharedGenericAny L_6 = alloca(SizeOf_vlmyIjqlCtTOrGGpNdq_t7681D8266D6177A6FE7A58F5D0F28AB6FD4F9DC3);
	const Il2CppFullySharedGenericAny L_11 = L_6;
	const Il2CppFullySharedGenericAny L_19 = L_6;
	const uint32_t SizeOf_LsRYIXqpJedKCMAijTj_tCF81A9EA1093D9E066036ADA621C27F5A6A30597 = il2cpp_codegen_sizeof(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 1));
	const Il2CppFullySharedGenericAny L_14 = alloca(SizeOf_LsRYIXqpJedKCMAijTj_tCF81A9EA1093D9E066036ADA621C27F5A6A30597);
	const KeyValuePair_2_t28EF90BF7804CE5D7F99A364266351E7DC652669 L_3 = alloca(SizeOf_KeyValuePair_2_t3770E71972AFD7A2CEA20F249F0A3205B9CEAA91);
	//<source_info:<no-source>:1>
	bool V_0 = false;
	bool V_1 = false;
	bool V_2 = false;
	bool V_3 = false;
	{
		RuntimeObject* L_0 = __this->___OxIqq0XCoB;
		V_0 = (bool)((((RuntimeObject*)(RuntimeObject*)L_0) == ((RuntimeObject*)(RuntimeObject*)NULL))? 1 : 0);
		bool L_1 = V_0;
		if (!L_1)
		{
			goto IL_001d;
		}
	}
	{
		RuntimeObject* L_2 = __this->___DCequlZp7n;
		il2cpp_codegen_memcpy(L_3, ___0_U20, SizeOf_KeyValuePair_2_t3770E71972AFD7A2CEA20F249F0A3205B9CEAA91);
		NullCheck((RuntimeObject*)L_2);
		bool L_4;
		L_4 = InterfaceFuncInvoker1Invoker< bool, KeyValuePair_2_t28EF90BF7804CE5D7F99A364266351E7DC652669 >::Invoke(6, il2cpp_rgctx_data_init(il2cpp_codegen_method_rgctx(method), 16), (RuntimeObject*)L_2, L_3);
		V_1 = L_4;
		goto IL_008e;
	}

IL_001d:
	{
		RuntimeObject* L_5 = __this->___OxIqq0XCoB;
		InvokerActionInvoker1< Il2CppFullySharedGenericAny* >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 25)), il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 25), (KeyValuePair_2_t28EF90BF7804CE5D7F99A364266351E7DC652669*)___0_U20, (Il2CppFullySharedGenericAny*)L_6);
		RuntimeObject* L_7 = Box(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0), L_6);
		NullCheck(L_5);
		bool L_8;
		L_8 = InterfaceFuncInvoker1< bool, RuntimeObject* >::Invoke(4, IDictionary_t6D03155AF1FA9083817AA5B6AD7DEEACC26AB220_il2cpp_TypeInfo_var, L_5, L_7);
		V_2 = (bool)((((int32_t)L_8) == ((int32_t)0))? 1 : 0);
		bool L_9 = V_2;
		if (!L_9)
		{
			goto IL_003f;
		}
	}
	{
		V_1 = (bool)1;
		goto IL_008e;
	}

IL_003f:
	{
		RuntimeObject* L_10 = __this->___OxIqq0XCoB;
		InvokerActionInvoker1< Il2CppFullySharedGenericAny* >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 25)), il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 25), (KeyValuePair_2_t28EF90BF7804CE5D7F99A364266351E7DC652669*)___0_U20, (Il2CppFullySharedGenericAny*)L_11);
		RuntimeObject* L_12 = Box(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0), L_11);
		NullCheck(L_10);
		RuntimeObject* L_13;
		L_13 = InterfaceFuncInvoker1< RuntimeObject*, RuntimeObject* >::Invoke(0, IDictionary_t6D03155AF1FA9083817AA5B6AD7DEEACC26AB220_il2cpp_TypeInfo_var, L_10, L_12);
		InvokerActionInvoker1< Il2CppFullySharedGenericAny* >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 26)), il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 26), (KeyValuePair_2_t28EF90BF7804CE5D7F99A364266351E7DC652669*)___0_U20, (Il2CppFullySharedGenericAny*)L_14);
		RuntimeObject* L_15 = Box(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 1), L_14);
		bool L_16;
		L_16 = Object_Equals_m434DF93FDA204D5C06E889A9CB53BC2E5D39ABF7(L_13, L_15, NULL);
		V_3 = (bool)((((int32_t)L_16) == ((int32_t)0))? 1 : 0);
		bool L_17 = V_3;
		if (!L_17)
		{
			goto IL_0072;
		}
	}
	{
		V_1 = (bool)0;
		goto IL_008e;
	}

IL_0072:
	{
		RuntimeObject* L_18 = __this->___OxIqq0XCoB;
		InvokerActionInvoker1< Il2CppFullySharedGenericAny* >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 25)), il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 25), (KeyValuePair_2_t28EF90BF7804CE5D7F99A364266351E7DC652669*)___0_U20, (Il2CppFullySharedGenericAny*)L_19);
		RuntimeObject* L_20 = Box(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0), L_19);
		NullCheck(L_18);
		InterfaceActionInvoker1< RuntimeObject* >::Invoke(10, IDictionary_t6D03155AF1FA9083817AA5B6AD7DEEACC26AB220_il2cpp_TypeInfo_var, L_18, L_20);
		V_1 = (bool)1;
		goto IL_008e;
	}

IL_008e:
	{
		bool L_21 = V_1;
		return L_21;
	}
}
// Method Definition Index: 26024
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* zvjcJSqwDd98hxFcxJL_2_GetEnumerator_mB7FB31CCD9B39A335D77D0C0AC069CF4B0565335_fshared (zvjcJSqwDd98hxFcxJL_2_t39B92566EB0FE2FC9171C2B7328D5F9DE7A75AA0* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Enumerable_Cast_TisDictionaryEntry_t171080F37B311C25AA9E75888F9C9D703FA721BB_m6DC5AE0678BB43B49AC178004FA3167907385B01_RuntimeMethod_var);
		s_Il2CppMethodInitialized = true;
	}
	CHECKED_LOCAL(U3CU3Ec_t858148FAEAC6E723C3D107B855476FCF6F80B55B_StaticInit);
	//<source_info:<no-source>:1>
	RuntimeObject* V_0 = NULL;
	RuntimeObject* G_B5_0 = NULL;
	Func_2_tCF2B6702148DF79B408F0FFB9B8AE5B305C1FE17* G_B4_0 = NULL;
	RuntimeObject* G_B4_1 = NULL;
	Func_2_tCF2B6702148DF79B408F0FFB9B8AE5B305C1FE17* G_B3_0 = NULL;
	RuntimeObject* G_B3_1 = NULL;
	{
		RuntimeObject* L_0 = __this->___OxIqq0XCoB;
		if (L_0)
		{
			goto IL_0016;
		}
	}
	{
		RuntimeObject* L_1 = __this->___DCequlZp7n;
		NullCheck((RuntimeObject*)L_1);
		RuntimeObject* L_2;
		L_2 = InterfaceFuncInvoker0< RuntimeObject* >::Invoke(0, il2cpp_rgctx_data_init(il2cpp_codegen_method_rgctx(method), 27), (RuntimeObject*)L_1);
		G_B5_0 = L_2;
		goto IL_004a;
	}

IL_0016:
	{
		RuntimeObject* L_3 = __this->___OxIqq0XCoB;
		RuntimeObject* L_4;
		L_4 = Enumerable_Cast_TisDictionaryEntry_t171080F37B311C25AA9E75888F9C9D703FA721BB_m6DC5AE0678BB43B49AC178004FA3167907385B01(L_3, Enumerable_Cast_TisDictionaryEntry_t171080F37B311C25AA9E75888F9C9D703FA721BB_m6DC5AE0678BB43B49AC178004FA3167907385B01_RuntimeMethod_var);
		CHECKED_LOCAL_INIT(U3CU3Ec_t858148FAEAC6E723C3D107B855476FCF6F80B55B_StaticInit,(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 29)),il2cpp_codegen_runtime_class_init_inline);
		Func_2_tCF2B6702148DF79B408F0FFB9B8AE5B305C1FE17* L_5 = ((U3CU3Ec_t8BD8C13BF0663DC2955F288BBE4AB6B6B46FBEA8_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 29)))->___U3CU3E9__25_0;
		Func_2_tCF2B6702148DF79B408F0FFB9B8AE5B305C1FE17* L_6 = L_5;
		if (L_6)
		{
			G_B4_0 = L_6;
			G_B4_1 = L_4;
			goto IL_0040;
		}
		G_B3_0 = L_6;
		G_B3_1 = L_4;
	}
	{
		CHECKED_LOCAL_INIT(U3CU3Ec_t858148FAEAC6E723C3D107B855476FCF6F80B55B_StaticInit,(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 29)),il2cpp_codegen_runtime_class_init_inline);
		U3CU3Ec_t8BD8C13BF0663DC2955F288BBE4AB6B6B46FBEA8* L_7 = ((U3CU3Ec_t8BD8C13BF0663DC2955F288BBE4AB6B6B46FBEA8_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 29)))->___U3CU3E9;
		Func_2_tCF2B6702148DF79B408F0FFB9B8AE5B305C1FE17* L_8 = (Func_2_tCF2B6702148DF79B408F0FFB9B8AE5B305C1FE17*)il2cpp_codegen_object_new(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 31));
		((  void (*) (Func_2_tCF2B6702148DF79B408F0FFB9B8AE5B305C1FE17*, RuntimeObject*, intptr_t, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 32)))(L_8, (RuntimeObject*)L_7, (intptr_t)((void*)il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 30)), NULL);
		Func_2_tCF2B6702148DF79B408F0FFB9B8AE5B305C1FE17* L_9 = L_8;
		((U3CU3Ec_t8BD8C13BF0663DC2955F288BBE4AB6B6B46FBEA8_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 29)))->___U3CU3E9__25_0 = L_9;
		Il2CppCodeGenWriteBarrier((void**)(&((U3CU3Ec_t8BD8C13BF0663DC2955F288BBE4AB6B6B46FBEA8_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 29)))->___U3CU3E9__25_0), (void*)L_9);
		G_B4_0 = L_9;
		G_B4_1 = G_B3_1;
	}

IL_0040:
	{
		RuntimeObject* L_10;
		L_10 = ((  RuntimeObject* (*) (RuntimeObject*, Func_2_tCF2B6702148DF79B408F0FFB9B8AE5B305C1FE17*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 33)))(G_B4_1, G_B4_0, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 33));
		NullCheck(L_10);
		RuntimeObject* L_11;
		L_11 = InterfaceFuncInvoker0< RuntimeObject* >::Invoke(0, il2cpp_rgctx_data_init(il2cpp_codegen_method_rgctx(method), 27), L_10);
		G_B5_0 = L_11;
	}

IL_004a:
	{
		V_0 = G_B5_0;
		goto IL_004d;
	}

IL_004d:
	{
		RuntimeObject* L_12 = V_0;
		return L_12;
	}
}
// Method Definition Index: 26025
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* zvjcJSqwDd98hxFcxJL_2_System_Collections_IEnumerable_GetEnumerator_mF0EDFEA123EF75380658C5B19CA33D389DA69CB2_fshared (zvjcJSqwDd98hxFcxJL_2_t39B92566EB0FE2FC9171C2B7328D5F9DE7A75AA0* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		RuntimeObject* L_0;
		L_0 = ((  RuntimeObject* (*) (zvjcJSqwDd98hxFcxJL_2_t39B92566EB0FE2FC9171C2B7328D5F9DE7A75AA0*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 34)))(__this, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 34));
		return (RuntimeObject*)L_0;
	}
}
// Method Definition Index: 26026
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zvjcJSqwDd98hxFcxJL_2_System_Collections_IDictionary_Add_m42DF72B5C91547BEEE724226587BD5F37F4F872F_fshared (zvjcJSqwDd98hxFcxJL_2_t39B92566EB0FE2FC9171C2B7328D5F9DE7A75AA0* __this, RuntimeObject* ___0_U20, RuntimeObject* ___1_U20, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IDictionary_t6D03155AF1FA9083817AA5B6AD7DEEACC26AB220_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	const uint32_t SizeOf_vlmyIjqlCtTOrGGpNdq_t7681D8266D6177A6FE7A58F5D0F28AB6FD4F9DC3 = il2cpp_codegen_sizeof(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0));
	const Il2CppFullySharedGenericAny L_7 = alloca(SizeOf_vlmyIjqlCtTOrGGpNdq_t7681D8266D6177A6FE7A58F5D0F28AB6FD4F9DC3);
	const uint32_t SizeOf_LsRYIXqpJedKCMAijTj_tCF81A9EA1093D9E066036ADA621C27F5A6A30597 = il2cpp_codegen_sizeof(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 1));
	const Il2CppFullySharedGenericAny L_10 = alloca(SizeOf_LsRYIXqpJedKCMAijTj_tCF81A9EA1093D9E066036ADA621C27F5A6A30597);
	//<source_info:<no-source>:1>
	bool V_0 = false;
	{
		RuntimeObject* L_0 = __this->___OxIqq0XCoB;
		V_0 = (bool)((!(((RuntimeObject*)(RuntimeObject*)L_0) <= ((RuntimeObject*)(RuntimeObject*)NULL)))? 1 : 0);
		bool L_1 = V_0;
		if (!L_1)
		{
			goto IL_001e;
		}
	}
	{
		RuntimeObject* L_2 = __this->___OxIqq0XCoB;
		RuntimeObject* L_3 = ___0_U20;
		RuntimeObject* L_4 = ___1_U20;
		NullCheck(L_2);
		InterfaceActionInvoker2< RuntimeObject*, RuntimeObject* >::Invoke(5, IDictionary_t6D03155AF1FA9083817AA5B6AD7DEEACC26AB220_il2cpp_TypeInfo_var, L_2, L_3, L_4);
		goto IL_0036;
	}

IL_001e:
	{
		RuntimeObject* L_5 = __this->___DCequlZp7n;
		RuntimeObject* L_6 = ___0_U20;
		void* L_8 = UnBox_Any(L_6, il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0), L_7);
		RuntimeObject* L_9 = ___1_U20;
		void* L_11 = UnBox_Any(L_9, il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 1), L_10);
		NullCheck(L_5);
		InterfaceActionInvoker2Invoker< Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny >::Invoke(5, il2cpp_rgctx_data_init(il2cpp_codegen_method_rgctx(method), 2), L_5, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)) ? (((Il2CppFullySharedGenericAny)(Il2CppFullySharedGenericAny*)L_8)): *(void**)(((Il2CppFullySharedGenericAny)(Il2CppFullySharedGenericAny*)L_8))), (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 1)) ? (((Il2CppFullySharedGenericAny)(Il2CppFullySharedGenericAny*)L_11)): *(void**)(((Il2CppFullySharedGenericAny)(Il2CppFullySharedGenericAny*)L_11))));
	}

IL_0036:
	{
		return;
	}
}
// Method Definition Index: 26027
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* zvjcJSqwDd98hxFcxJL_2_System_Collections_IDictionary_get_Item_m255BCA6F3F10B65047D4613BF4F8B8ECB17ECE15_fshared (zvjcJSqwDd98hxFcxJL_2_t39B92566EB0FE2FC9171C2B7328D5F9DE7A75AA0* __this, RuntimeObject* ___0_U20, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IDictionary_t6D03155AF1FA9083817AA5B6AD7DEEACC26AB220_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	const uint32_t SizeOf_vlmyIjqlCtTOrGGpNdq_t7681D8266D6177A6FE7A58F5D0F28AB6FD4F9DC3 = il2cpp_codegen_sizeof(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0));
	const Il2CppFullySharedGenericAny L_3 = alloca(SizeOf_vlmyIjqlCtTOrGGpNdq_t7681D8266D6177A6FE7A58F5D0F28AB6FD4F9DC3);
	const uint32_t SizeOf_LsRYIXqpJedKCMAijTj_tCF81A9EA1093D9E066036ADA621C27F5A6A30597 = il2cpp_codegen_sizeof(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 1));
	const Il2CppFullySharedGenericAny L_5 = alloca(SizeOf_LsRYIXqpJedKCMAijTj_tCF81A9EA1093D9E066036ADA621C27F5A6A30597);
	//<source_info:<no-source>:1>
	RuntimeObject* V_0 = NULL;
	RuntimeObject* G_B3_0 = NULL;
	{
		RuntimeObject* L_0 = __this->___OxIqq0XCoB;
		if (L_0)
		{
			goto IL_0021;
		}
	}
	{
		RuntimeObject* L_1 = __this->___DCequlZp7n;
		RuntimeObject* L_2 = ___0_U20;
		void* L_4 = UnBox_Any(L_2, il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0), L_3);
		NullCheck(L_1);
		InterfaceActionInvoker2Invoker< Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny* >::Invoke(0, il2cpp_rgctx_data_init(il2cpp_codegen_method_rgctx(method), 2), L_1, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)) ? (((Il2CppFullySharedGenericAny)(Il2CppFullySharedGenericAny*)L_4)): *(void**)(((Il2CppFullySharedGenericAny)(Il2CppFullySharedGenericAny*)L_4))), (Il2CppFullySharedGenericAny*)L_5);
		RuntimeObject* L_6 = Box(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 1), L_5);
		G_B3_0 = L_6;
		goto IL_002d;
	}

IL_0021:
	{
		RuntimeObject* L_7 = __this->___OxIqq0XCoB;
		RuntimeObject* L_8 = ___0_U20;
		NullCheck(L_7);
		RuntimeObject* L_9;
		L_9 = InterfaceFuncInvoker1< RuntimeObject*, RuntimeObject* >::Invoke(0, IDictionary_t6D03155AF1FA9083817AA5B6AD7DEEACC26AB220_il2cpp_TypeInfo_var, L_7, L_8);
		G_B3_0 = L_9;
	}

IL_002d:
	{
		V_0 = G_B3_0;
		goto IL_0030;
	}

IL_0030:
	{
		RuntimeObject* L_10 = V_0;
		return L_10;
	}
}
// Method Definition Index: 26028
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zvjcJSqwDd98hxFcxJL_2_System_Collections_IDictionary_set_Item_m96AA5E1C072920004C7A2EB260B617FD4EE5DBA4_fshared (zvjcJSqwDd98hxFcxJL_2_t39B92566EB0FE2FC9171C2B7328D5F9DE7A75AA0* __this, RuntimeObject* ___0_U20, RuntimeObject* ___1_U20, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IDictionary_t6D03155AF1FA9083817AA5B6AD7DEEACC26AB220_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	const uint32_t SizeOf_vlmyIjqlCtTOrGGpNdq_t7681D8266D6177A6FE7A58F5D0F28AB6FD4F9DC3 = il2cpp_codegen_sizeof(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0));
	const Il2CppFullySharedGenericAny L_7 = alloca(SizeOf_vlmyIjqlCtTOrGGpNdq_t7681D8266D6177A6FE7A58F5D0F28AB6FD4F9DC3);
	const uint32_t SizeOf_LsRYIXqpJedKCMAijTj_tCF81A9EA1093D9E066036ADA621C27F5A6A30597 = il2cpp_codegen_sizeof(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 1));
	const Il2CppFullySharedGenericAny L_10 = alloca(SizeOf_LsRYIXqpJedKCMAijTj_tCF81A9EA1093D9E066036ADA621C27F5A6A30597);
	//<source_info:<no-source>:1>
	bool V_0 = false;
	{
		RuntimeObject* L_0 = __this->___OxIqq0XCoB;
		V_0 = (bool)((!(((RuntimeObject*)(RuntimeObject*)L_0) <= ((RuntimeObject*)(RuntimeObject*)NULL)))? 1 : 0);
		bool L_1 = V_0;
		if (!L_1)
		{
			goto IL_001e;
		}
	}
	{
		RuntimeObject* L_2 = __this->___OxIqq0XCoB;
		RuntimeObject* L_3 = ___0_U20;
		RuntimeObject* L_4 = ___1_U20;
		NullCheck(L_2);
		InterfaceActionInvoker2< RuntimeObject*, RuntimeObject* >::Invoke(1, IDictionary_t6D03155AF1FA9083817AA5B6AD7DEEACC26AB220_il2cpp_TypeInfo_var, L_2, L_3, L_4);
		goto IL_0036;
	}

IL_001e:
	{
		RuntimeObject* L_5 = __this->___DCequlZp7n;
		RuntimeObject* L_6 = ___0_U20;
		void* L_8 = UnBox_Any(L_6, il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0), L_7);
		RuntimeObject* L_9 = ___1_U20;
		void* L_11 = UnBox_Any(L_9, il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 1), L_10);
		NullCheck(L_5);
		InterfaceActionInvoker2Invoker< Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny >::Invoke(1, il2cpp_rgctx_data_init(il2cpp_codegen_method_rgctx(method), 2), L_5, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)) ? (((Il2CppFullySharedGenericAny)(Il2CppFullySharedGenericAny*)L_8)): *(void**)(((Il2CppFullySharedGenericAny)(Il2CppFullySharedGenericAny*)L_8))), (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 1)) ? (((Il2CppFullySharedGenericAny)(Il2CppFullySharedGenericAny*)L_11)): *(void**)(((Il2CppFullySharedGenericAny)(Il2CppFullySharedGenericAny*)L_11))));
	}

IL_0036:
	{
		return;
	}
}
// Method Definition Index: 26029
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* zvjcJSqwDd98hxFcxJL_2_System_Collections_IDictionary_GetEnumerator_m8A7F6FB6A353481D4E00FD21C27690773F840C81_fshared (zvjcJSqwDd98hxFcxJL_2_t39B92566EB0FE2FC9171C2B7328D5F9DE7A75AA0* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IDictionary_t6D03155AF1FA9083817AA5B6AD7DEEACC26AB220_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	//<source_info:<no-source>:1>
	RuntimeObject* V_0 = NULL;
	RuntimeObject* V_1 = NULL;
	RuntimeObject* G_B3_0 = NULL;
	{
		RuntimeObject* L_0 = __this->___OxIqq0XCoB;
		if (L_0)
		{
			goto IL_0022;
		}
	}
	{
		RuntimeObject* L_1 = __this->___DCequlZp7n;
		NullCheck((RuntimeObject*)L_1);
		RuntimeObject* L_2;
		L_2 = InterfaceFuncInvoker0< RuntimeObject* >::Invoke(0, il2cpp_rgctx_data_init(il2cpp_codegen_method_rgctx(method), 27), (RuntimeObject*)L_1);
		pZmRKgz7lyhuXpWlEUn_2_t9C5D631ECF4EB6A37BDA01EE19B271A76D3F9C75 L_3;
		memset((&L_3), 0, sizeof(L_3));
		pZmRKgz7lyhuXpWlEUn_2__ctor_mAC9EF1F72047F93F88B567E088994154F77B6E89((&L_3), L_2, NULL);
		pZmRKgz7lyhuXpWlEUn_2_t9C5D631ECF4EB6A37BDA01EE19B271A76D3F9C75 L_4 = L_3;
		RuntimeObject* L_5 = Box(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 36), &L_4);
		V_0 = (RuntimeObject*)L_5;
		RuntimeObject* L_6 = V_0;
		G_B3_0 = L_6;
		goto IL_002d;
	}

IL_0022:
	{
		RuntimeObject* L_7 = __this->___OxIqq0XCoB;
		NullCheck(L_7);
		RuntimeObject* L_8;
		L_8 = InterfaceFuncInvoker0< RuntimeObject* >::Invoke(9, IDictionary_t6D03155AF1FA9083817AA5B6AD7DEEACC26AB220_il2cpp_TypeInfo_var, L_7);
		G_B3_0 = L_8;
	}

IL_002d:
	{
		V_1 = G_B3_0;
		goto IL_0030;
	}

IL_0030:
	{
		RuntimeObject* L_9 = V_1;
		return L_9;
	}
}
// Method Definition Index: 26030
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool zvjcJSqwDd98hxFcxJL_2_System_Collections_IDictionary_Contains_mE842EF1285243C92B57579D48F9F328C299B9389_fshared (zvjcJSqwDd98hxFcxJL_2_t39B92566EB0FE2FC9171C2B7328D5F9DE7A75AA0* __this, RuntimeObject* ___0_U20, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IDictionary_t6D03155AF1FA9083817AA5B6AD7DEEACC26AB220_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	const uint32_t SizeOf_vlmyIjqlCtTOrGGpNdq_t7681D8266D6177A6FE7A58F5D0F28AB6FD4F9DC3 = il2cpp_codegen_sizeof(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0));
	const Il2CppFullySharedGenericAny L_6 = alloca(SizeOf_vlmyIjqlCtTOrGGpNdq_t7681D8266D6177A6FE7A58F5D0F28AB6FD4F9DC3);
	//<source_info:<no-source>:1>
	bool V_0 = false;
	bool G_B3_0 = false;
	{
		RuntimeObject* L_0 = __this->___DCequlZp7n;
		if (L_0)
		{
			goto IL_0017;
		}
	}
	{
		RuntimeObject* L_1 = __this->___OxIqq0XCoB;
		RuntimeObject* L_2 = ___0_U20;
		NullCheck(L_1);
		bool L_3;
		L_3 = InterfaceFuncInvoker1< bool, RuntimeObject* >::Invoke(4, IDictionary_t6D03155AF1FA9083817AA5B6AD7DEEACC26AB220_il2cpp_TypeInfo_var, L_1, L_2);
		G_B3_0 = L_3;
		goto IL_0028;
	}

IL_0017:
	{
		RuntimeObject* L_4 = __this->___DCequlZp7n;
		RuntimeObject* L_5 = ___0_U20;
		void* L_7 = UnBox_Any(L_5, il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0), L_6);
		NullCheck(L_4);
		bool L_8;
		L_8 = InterfaceFuncInvoker1Invoker< bool, Il2CppFullySharedGenericAny >::Invoke(4, il2cpp_rgctx_data_init(il2cpp_codegen_method_rgctx(method), 2), L_4, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)) ? (((Il2CppFullySharedGenericAny)(Il2CppFullySharedGenericAny*)L_7)): *(void**)(((Il2CppFullySharedGenericAny)(Il2CppFullySharedGenericAny*)L_7))));
		G_B3_0 = L_8;
	}

IL_0028:
	{
		V_0 = G_B3_0;
		goto IL_002b;
	}

IL_002b:
	{
		bool L_9 = V_0;
		return L_9;
	}
}
// Method Definition Index: 26031
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool zvjcJSqwDd98hxFcxJL_2_System_Collections_IDictionary_get_IsFixedSize_m3AFEA94BB39A8157F2B4E99859EB06FE79770303_fshared (zvjcJSqwDd98hxFcxJL_2_t39B92566EB0FE2FC9171C2B7328D5F9DE7A75AA0* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IDictionary_t6D03155AF1FA9083817AA5B6AD7DEEACC26AB220_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	//<source_info:<no-source>:1>
	int32_t G_B3_0 = 0;
	{
		RuntimeObject* L_0 = __this->___DCequlZp7n;
		if (L_0)
		{
			goto IL_0015;
		}
	}
	{
		RuntimeObject* L_1 = __this->___OxIqq0XCoB;
		NullCheck(L_1);
		bool L_2;
		L_2 = InterfaceFuncInvoker0< bool >::Invoke(8, IDictionary_t6D03155AF1FA9083817AA5B6AD7DEEACC26AB220_il2cpp_TypeInfo_var, L_1);
		G_B3_0 = ((int32_t)(L_2));
		goto IL_0016;
	}

IL_0015:
	{
		G_B3_0 = 0;
	}

IL_0016:
	{
		return (bool)G_B3_0;
	}
}
// Method Definition Index: 26032
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* zvjcJSqwDd98hxFcxJL_2_System_Collections_IDictionary_get_Keys_mA06502457BE4A76D733F39A1BEDE9742D459045A_fshared (zvjcJSqwDd98hxFcxJL_2_t39B92566EB0FE2FC9171C2B7328D5F9DE7A75AA0* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IDictionary_t6D03155AF1FA9083817AA5B6AD7DEEACC26AB220_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	//<source_info:<no-source>:1>
	RuntimeObject* V_0 = NULL;
	RuntimeObject* V_1 = NULL;
	RuntimeObject* G_B3_0 = NULL;
	{
		RuntimeObject* L_0 = __this->___DCequlZp7n;
		if (L_0)
		{
			goto IL_0016;
		}
	}
	{
		RuntimeObject* L_1 = __this->___OxIqq0XCoB;
		NullCheck(L_1);
		RuntimeObject* L_2;
		L_2 = InterfaceFuncInvoker0< RuntimeObject* >::Invoke(2, IDictionary_t6D03155AF1FA9083817AA5B6AD7DEEACC26AB220_il2cpp_TypeInfo_var, L_1);
		G_B3_0 = L_2;
		goto IL_0028;
	}

IL_0016:
	{
		RuntimeObject* L_3 = __this->___DCequlZp7n;
		NullCheck(L_3);
		RuntimeObject* L_4;
		L_4 = InterfaceFuncInvoker0< RuntimeObject* >::Invoke(2, il2cpp_rgctx_data_init(il2cpp_codegen_method_rgctx(method), 2), L_3);
		List_1_tDBA89B0E21BAC58CFBD3C1F76E4668E3B562761A* L_5;
		L_5 = ((  List_1_tDBA89B0E21BAC58CFBD3C1F76E4668E3B562761A* (*) (RuntimeObject*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 7)))((RuntimeObject*)L_4, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 7));
		V_0 = (RuntimeObject*)L_5;
		RuntimeObject* L_6 = V_0;
		G_B3_0 = L_6;
	}

IL_0028:
	{
		V_1 = G_B3_0;
		goto IL_002b;
	}

IL_002b:
	{
		RuntimeObject* L_7 = V_1;
		return L_7;
	}
}
// Method Definition Index: 26033
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zvjcJSqwDd98hxFcxJL_2_Remove_m9DCFEC2C553C0A18F57338BD74FD82C83F79D6DB_fshared (zvjcJSqwDd98hxFcxJL_2_t39B92566EB0FE2FC9171C2B7328D5F9DE7A75AA0* __this, RuntimeObject* ___0_U20, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IDictionary_t6D03155AF1FA9083817AA5B6AD7DEEACC26AB220_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	const uint32_t SizeOf_vlmyIjqlCtTOrGGpNdq_t7681D8266D6177A6FE7A58F5D0F28AB6FD4F9DC3 = il2cpp_codegen_sizeof(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0));
	const Il2CppFullySharedGenericAny L_6 = alloca(SizeOf_vlmyIjqlCtTOrGGpNdq_t7681D8266D6177A6FE7A58F5D0F28AB6FD4F9DC3);
	//<source_info:<no-source>:1>
	bool V_0 = false;
	{
		RuntimeObject* L_0 = __this->___OxIqq0XCoB;
		V_0 = (bool)((!(((RuntimeObject*)(RuntimeObject*)L_0) <= ((RuntimeObject*)(RuntimeObject*)NULL)))? 1 : 0);
		bool L_1 = V_0;
		if (!L_1)
		{
			goto IL_001d;
		}
	}
	{
		RuntimeObject* L_2 = __this->___OxIqq0XCoB;
		RuntimeObject* L_3 = ___0_U20;
		NullCheck(L_2);
		InterfaceActionInvoker1< RuntimeObject* >::Invoke(10, IDictionary_t6D03155AF1FA9083817AA5B6AD7DEEACC26AB220_il2cpp_TypeInfo_var, L_2, L_3);
		goto IL_002f;
	}

IL_001d:
	{
		RuntimeObject* L_4 = __this->___DCequlZp7n;
		RuntimeObject* L_5 = ___0_U20;
		void* L_7 = UnBox_Any(L_5, il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0), L_6);
		NullCheck(L_4);
		bool L_8;
		L_8 = InterfaceFuncInvoker1Invoker< bool, Il2CppFullySharedGenericAny >::Invoke(6, il2cpp_rgctx_data_init(il2cpp_codegen_method_rgctx(method), 2), L_4, (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0)) ? (((Il2CppFullySharedGenericAny)(Il2CppFullySharedGenericAny*)L_7)): *(void**)(((Il2CppFullySharedGenericAny)(Il2CppFullySharedGenericAny*)L_7))));
	}

IL_002f:
	{
		return;
	}
}
// Method Definition Index: 26034
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* zvjcJSqwDd98hxFcxJL_2_System_Collections_IDictionary_get_Values_m79345B5818FA136D6227FCDC1DF701D335272DD1_fshared (zvjcJSqwDd98hxFcxJL_2_t39B92566EB0FE2FC9171C2B7328D5F9DE7A75AA0* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IDictionary_t6D03155AF1FA9083817AA5B6AD7DEEACC26AB220_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	//<source_info:<no-source>:1>
	RuntimeObject* V_0 = NULL;
	RuntimeObject* V_1 = NULL;
	RuntimeObject* G_B3_0 = NULL;
	{
		RuntimeObject* L_0 = __this->___DCequlZp7n;
		if (L_0)
		{
			goto IL_0016;
		}
	}
	{
		RuntimeObject* L_1 = __this->___OxIqq0XCoB;
		NullCheck(L_1);
		RuntimeObject* L_2;
		L_2 = InterfaceFuncInvoker0< RuntimeObject* >::Invoke(3, IDictionary_t6D03155AF1FA9083817AA5B6AD7DEEACC26AB220_il2cpp_TypeInfo_var, L_1);
		G_B3_0 = L_2;
		goto IL_0028;
	}

IL_0016:
	{
		RuntimeObject* L_3 = __this->___DCequlZp7n;
		NullCheck(L_3);
		RuntimeObject* L_4;
		L_4 = InterfaceFuncInvoker0< RuntimeObject* >::Invoke(3, il2cpp_rgctx_data_init(il2cpp_codegen_method_rgctx(method), 2), L_3);
		List_1_tDBA89B0E21BAC58CFBD3C1F76E4668E3B562761A* L_5;
		L_5 = ((  List_1_tDBA89B0E21BAC58CFBD3C1F76E4668E3B562761A* (*) (RuntimeObject*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 12)))((RuntimeObject*)L_4, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 12));
		V_0 = (RuntimeObject*)L_5;
		RuntimeObject* L_6 = V_0;
		G_B3_0 = L_6;
	}

IL_0028:
	{
		V_1 = G_B3_0;
		goto IL_002b;
	}

IL_002b:
	{
		RuntimeObject* L_7 = V_1;
		return L_7;
	}
}
// Method Definition Index: 26035
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void zvjcJSqwDd98hxFcxJL_2_System_Collections_ICollection_CopyTo_m8059C4A11A36369B167D40909835D95DCA5B070E_fshared (zvjcJSqwDd98hxFcxJL_2_t39B92566EB0FE2FC9171C2B7328D5F9DE7A75AA0* __this, RuntimeArray* ___0_U20, int32_t ___1_U20, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&ICollection_t37E7B9DC5B4EF41D190D607F92835BF1171C0E8E_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	//<source_info:<no-source>:1>
	bool V_0 = false;
	{
		RuntimeObject* L_0 = __this->___OxIqq0XCoB;
		V_0 = (bool)((!(((RuntimeObject*)(RuntimeObject*)L_0) <= ((RuntimeObject*)(RuntimeObject*)NULL)))? 1 : 0);
		bool L_1 = V_0;
		if (!L_1)
		{
			goto IL_001e;
		}
	}
	{
		RuntimeObject* L_2 = __this->___OxIqq0XCoB;
		RuntimeArray* L_3 = ___0_U20;
		int32_t L_4 = ___1_U20;
		NullCheck(L_2);
		InterfaceActionInvoker2< RuntimeArray*, int32_t >::Invoke(0, ICollection_t37E7B9DC5B4EF41D190D607F92835BF1171C0E8E_il2cpp_TypeInfo_var, L_2, L_3, L_4);
		goto IL_0031;
	}

IL_001e:
	{
		RuntimeObject* L_5 = __this->___DCequlZp7n;
		RuntimeArray* L_6 = ___0_U20;
		int32_t L_7 = ___1_U20;
		NullCheck((RuntimeObject*)L_5);
		InterfaceActionInvoker2< KeyValuePair_2U5BU5D_t885F2E060B0261B18E97D336746D53BA61338F57*, int32_t >::Invoke(5, il2cpp_rgctx_data_init(il2cpp_codegen_method_rgctx(method), 16), (RuntimeObject*)L_5, ((KeyValuePair_2U5BU5D_t885F2E060B0261B18E97D336746D53BA61338F57*)CastclassSealed((RuntimeObject*)L_6, il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 37))), L_7);
	}

IL_0031:
	{
		return;
	}
}
// Method Definition Index: 26036
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool zvjcJSqwDd98hxFcxJL_2_System_Collections_ICollection_get_IsSynchronized_mAB4FDFF4A0A1807860BDAF8324EAC8BF249E6FA8_fshared (zvjcJSqwDd98hxFcxJL_2_t39B92566EB0FE2FC9171C2B7328D5F9DE7A75AA0* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&ICollection_t37E7B9DC5B4EF41D190D607F92835BF1171C0E8E_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	//<source_info:<no-source>:1>
	int32_t G_B3_0 = 0;
	{
		RuntimeObject* L_0 = __this->___OxIqq0XCoB;
		if (!L_0)
		{
			goto IL_0015;
		}
	}
	{
		RuntimeObject* L_1 = __this->___OxIqq0XCoB;
		NullCheck(L_1);
		bool L_2;
		L_2 = InterfaceFuncInvoker0< bool >::Invoke(3, ICollection_t37E7B9DC5B4EF41D190D607F92835BF1171C0E8E_il2cpp_TypeInfo_var, L_1);
		G_B3_0 = ((int32_t)(L_2));
		goto IL_0016;
	}

IL_0015:
	{
		G_B3_0 = 0;
	}

IL_0016:
	{
		return (bool)G_B3_0;
	}
}
// Method Definition Index: 26037
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* zvjcJSqwDd98hxFcxJL_2_System_Collections_ICollection_get_SyncRoot_mB08FB008377E04E2D99EC14FFB7142B23CDFB265_fshared (zvjcJSqwDd98hxFcxJL_2_t39B92566EB0FE2FC9171C2B7328D5F9DE7A75AA0* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	bool V_0 = false;
	RuntimeObject* V_1 = NULL;
	{
		RuntimeObject* L_0 = __this->___NCiqx6AHfv;
		V_0 = (bool)((((RuntimeObject*)(RuntimeObject*)L_0) == ((RuntimeObject*)(RuntimeObject*)NULL))? 1 : 0);
		bool L_1 = V_0;
		if (!L_1)
		{
			goto IL_0020;
		}
	}
	{
		RuntimeObject** L_2 = (RuntimeObject**)(&__this->___NCiqx6AHfv);
		RuntimeObject* L_3 = (RuntimeObject*)il2cpp_codegen_object_new(RuntimeObject_il2cpp_TypeInfo_var);
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(L_3, NULL);
		RuntimeObject* L_4;
		L_4 = il2cpp_intrinsic_interlocked_compare_exchange(L_2, L_3, NULL);
	}

IL_0020:
	{
		RuntimeObject* L_5 = __this->___NCiqx6AHfv;
		V_1 = L_5;
		goto IL_0029;
	}

IL_0029:
	{
		RuntimeObject* L_6 = V_1;
		return L_6;
	}
}
// Method Definition Index: 26038
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* zvjcJSqwDd98hxFcxJL_2_get_UnderlyingDictionary_mAFBFAE3F4CE3340BE89046DAC7C987352421A027_fshared (zvjcJSqwDd98hxFcxJL_2_t39B92566EB0FE2FC9171C2B7328D5F9DE7A75AA0* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	RuntimeObject* V_0 = NULL;
	RuntimeObject* G_B3_0 = NULL;
	{
		RuntimeObject* L_0 = __this->___OxIqq0XCoB;
		if (L_0)
		{
			goto IL_0011;
		}
	}
	{
		RuntimeObject* L_1 = __this->___DCequlZp7n;
		G_B3_0 = L_1;
		goto IL_0017;
	}

IL_0011:
	{
		RuntimeObject* L_2 = __this->___OxIqq0XCoB;
		G_B3_0 = ((RuntimeObject*)(L_2));
	}

IL_0017:
	{
		V_0 = (RuntimeObject*)G_B3_0;
		goto IL_001a;
	}

IL_001a:
	{
		RuntimeObject* L_3 = V_0;
		return L_3;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
// Method Definition Index: 10769
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR RuntimeObject* DictionaryEntry_get_Key_m09845C00732E530E6FCB9042079E90D3912215FE_inline (DictionaryEntry_t171080F37B311C25AA9E75888F9C9D703FA721BB* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		RuntimeObject* L_0 = __this->____key;
		return L_0;
	}
}
// Method Definition Index: 10770
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR RuntimeObject* DictionaryEntry_get_Value_m75FD18FE968AE131F28AA2CB0DF4895EBA39075E_inline (DictionaryEntry_t171080F37B311C25AA9E75888F9C9D703FA721BB* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		RuntimeObject* L_0 = __this->____value;
		return L_0;
	}
}
// Method Definition Index: 969
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR int32_t Comparison_1_Invoke_m1EB79CE0E7CDEE242ECC574F6177BAA66EE72C60_gshared_inline (Comparison_1_t5F2397E8FC06297DD58D9D492BACC919461A85FD* __this, KeyValuePair_2_tEB5CFC17B6D8F2A082613AF75FCB091A2A4EB826 ___0_x, KeyValuePair_2_tEB5CFC17B6D8F2A082613AF75FCB091A2A4EB826 ___1_y, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	typedef int32_t (*FunctionPointerType) (RuntimeObject*, KeyValuePair_2_tEB5CFC17B6D8F2A082613AF75FCB091A2A4EB826, KeyValuePair_2_tEB5CFC17B6D8F2A082613AF75FCB091A2A4EB826, const RuntimeMethod*);
	return ((FunctionPointerType)__this->___invoke_impl)((Il2CppObject*)__this->___method_code, ___0_x, ___1_y, reinterpret_cast<RuntimeMethod*>(__this->___method));
}
// Method Definition Index: 969
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR int32_t Comparison_1_Invoke_mA69CD5DDCCC3FC4E4FC04B222440D419998AC8A5_inline (Comparison_1_tF15DB3AEC82E2B8B1BF7E34C4EAB7D1031840D68* __this, bool ___0_x, bool ___1_y, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	typedef int32_t (*FunctionPointerType) (RuntimeObject*, bool, bool, const RuntimeMethod*);
	return ((FunctionPointerType)__this->___invoke_impl)((Il2CppObject*)__this->___method_code, ___0_x, ___1_y, reinterpret_cast<RuntimeMethod*>(__this->___method));
}
// Method Definition Index: 969
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR int32_t Comparison_1_Invoke_m32D28244EBE211150BF32895EB6AE481C5CF5DE5_gshared_inline (Comparison_1_tC9FBFF747FA0455CD35BD7D097691DE20DDCC2B5* __this, Il2CppSharedGenericObject* ___0_x, Il2CppSharedGenericObject* ___1_y, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	typedef int32_t (*FunctionPointerType) (RuntimeObject*, Il2CppSharedGenericObject*, Il2CppSharedGenericObject*, const RuntimeMethod*);
	return ((FunctionPointerType)__this->___invoke_impl)((Il2CppObject*)__this->___method_code, ___0_x, ___1_y, reinterpret_cast<RuntimeMethod*>(__this->___method));
}
// Method Definition Index: 953
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR Il2CppSharedGenericObject* Func_2_Invoke_m0E8D5B2914DF50FFC02B2CFEF6FF956D55AC12DE_gshared_inline (Func_2_tBE6BE5A4E4F7FED7B1EE3446A907877305B72A87* __this, Il2CppSharedGenericObject* ___0_arg, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	typedef Il2CppSharedGenericObject* (*FunctionPointerType) (RuntimeObject*, Il2CppSharedGenericObject*, const RuntimeMethod*);
	return ((FunctionPointerType)__this->___invoke_impl)((Il2CppObject*)__this->___method_code, ___0_arg, reinterpret_cast<RuntimeMethod*>(__this->___method));
}
// Method Definition Index: 953
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR Il2CppSharedGenericObject* Func_2_Invoke_mAC47AE77406141CEEE1D60918022BCBA73CD32DF_gshared_inline (Func_2_tBBE7F7C30C9EDE23492A2C5345810C85BEAEA28B* __this, VOT4d6FFPH1Gtv42RMNy_tD2714404642DD9632968173CF2EF10E2AE4D30CF ___0_arg, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	typedef Il2CppSharedGenericObject* (*FunctionPointerType) (RuntimeObject*, VOT4d6FFPH1Gtv42RMNy_tD2714404642DD9632968173CF2EF10E2AE4D30CF, const RuntimeMethod*);
	return ((FunctionPointerType)__this->___invoke_impl)((Il2CppObject*)__this->___method_code, ___0_arg, reinterpret_cast<RuntimeMethod*>(__this->___method));
}
// Method Definition Index: 953
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR Il2CppSharedGenericObject* Func_2_Invoke_m06485833685C5B2265E0BA21976B74B161F8079E_gshared_inline (Func_2_t41F5CC0E55F9AB255A87B6F762A8027F2ED7BB0B* __this, XFcsvjzg8YPVu8hqeMO_t55C5991AC4ED21586C98349E6820420D09285D2E ___0_arg, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	typedef Il2CppSharedGenericObject* (*FunctionPointerType) (RuntimeObject*, XFcsvjzg8YPVu8hqeMO_t55C5991AC4ED21586C98349E6820420D09285D2E, const RuntimeMethod*);
	return ((FunctionPointerType)__this->___invoke_impl)((Il2CppObject*)__this->___method_code, ___0_arg, reinterpret_cast<RuntimeMethod*>(__this->___method));
}
