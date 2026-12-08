//
// Group: ZN8safe_jni15SetGlobalJavaVMEP7_JavaVM
// Total functions: 2
//

//----- (000000000017E180) ----------------------------------------------------
// attributes: thunk
void __fastcall ___ZN8safe_jni15SetGlobalJavaVMEP7_JavaVM(JavaVM *jvm)
{
  __ZN8safe_jni15SetGlobalJavaVMEP7_JavaVM(jvm);
}

//----- (0000000000A7A360) ----------------------------------------------------
void __fastcall __ZN8safe_jni15SetGlobalJavaVMEP7_JavaVM(JavaVM *jvm)
{
  if ( !safe_jni::Java_vm )
    safe_jni::Java_vm = &jvm->functions;
  ___ZN18safe_jni_generated26registerJavaNativeFunctionEv();
}
// 1211DB8: using guessed type _QWORD *safe_jni::Java_vm;
