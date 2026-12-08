//
// Group: ZN6yoozoo3com8supersdk7openapi8SuperSDK9lifecycle8onResumeEv
// Total functions: 2
//

//----- (00000000001822E0) ----------------------------------------------------
// attributes: thunk
void __cdecl ___ZN6yoozoo3com8supersdk7openapi8SuperSDK9lifecycle8onResumeEv()
{
  __ZN6yoozoo3com8supersdk7openapi8SuperSDK9lifecycle8onResumeEv();
}

//----- (0000000000A7904C) ----------------------------------------------------
void __cdecl __ZN6yoozoo3com8supersdk7openapi8SuperSDK9lifecycle8onResumeEv()
{
  unsigned __int8 v0; // w8

  v0 = atomic_load(&`guard variable for'yoozoo::com::supersdk::openapi::SuperSDK::lifecycle::onResume(void)::method);
  if ( (v0 & 1) == 0
    && ____cxa_guard_acquire(&`guard variable for'yoozoo::com::supersdk::openapi::SuperSDK::lifecycle::onResume(void)::method) )
  {
    yoozoo::com::supersdk::openapi::SuperSDK::lifecycle::onResume(void)::method.fieldName = "onResume";
    unk_1211CD8 = 0;
    ____cxa_guard_release(&`guard variable for'yoozoo::com::supersdk::openapi::SuperSDK::lifecycle::onResume(void)::method);
  }
  ___ZN8safe_jni15static_functionIN6yoozoo3com8supersdk7openapi8SuperSDK9lifecycleEvEclIJEEEvDpT_(&yoozoo::com::supersdk::openapi::SuperSDK::lifecycle::onResume(void)::method);
}
// 1211CE0: using guessed type __guard `guard variable for'yoozoo::com::supersdk::openapi::SuperSDK::lifecycle::onResume(void)::method;
