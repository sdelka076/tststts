//
// Group: JNI_OnLoad
// Total functions: 1
//

//----- (00000000006C710C) ----------------------------------------------------
jint _JNI_OnLoad(JavaVM *vm, void *reserved)
{
  g_javaVM = vm;
  ___ZN8safe_jni15SetGlobalJavaVMEP7_JavaVM(vm);
  titan::registerJavaNativeFunction();
  return 65542;
}
// 11F6708: using guessed type __int64 g_javaVM;
