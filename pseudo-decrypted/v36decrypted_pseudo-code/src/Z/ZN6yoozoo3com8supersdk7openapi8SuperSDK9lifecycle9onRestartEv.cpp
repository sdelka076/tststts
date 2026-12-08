//
// Group: ZN6yoozoo3com8supersdk7openapi8SuperSDK9lifecycle9onRestartEv
// Total functions: 2
//

//----- (000000000017FBE0) ----------------------------------------------------
// attributes: thunk
void __cdecl ___ZN6yoozoo3com8supersdk7openapi8SuperSDK9lifecycle9onRestartEv()
{
  __ZN6yoozoo3com8supersdk7openapi8SuperSDK9lifecycle9onRestartEv();
}

//----- (0000000000A78F94) ----------------------------------------------------
void __cdecl __ZN6yoozoo3com8supersdk7openapi8SuperSDK9lifecycle9onRestartEv()
{
  unsigned __int8 v0; // w8

  v0 = atomic_load(&`guard variable for'yoozoo::com::supersdk::openapi::SuperSDK::lifecycle::onRestart(void)::method);
  if ( (v0 & 1) == 0
    && ____cxa_guard_acquire(&`guard variable for'yoozoo::com::supersdk::openapi::SuperSDK::lifecycle::onRestart(void)::method) )
  {
    yoozoo::com::supersdk::openapi::SuperSDK::lifecycle::onRestart(void)::method.fieldName = "onRestart";
    unk_1211CA8 = 0;
    ____cxa_guard_release(&`guard variable for'yoozoo::com::supersdk::openapi::SuperSDK::lifecycle::onRestart(void)::method);
  }
  ___ZN8safe_jni15static_functionIN6yoozoo3com8supersdk7openapi8SuperSDK9lifecycleEvEclIJEEEvDpT_(&yoozoo::com::supersdk::openapi::SuperSDK::lifecycle::onRestart(void)::method);
}
// 1211CB0: using guessed type __guard `guard variable for'yoozoo::com::supersdk::openapi::SuperSDK::lifecycle::onRestart(void)::method;
