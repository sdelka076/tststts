//
// Group: ZN6yoozoo3com8supersdk7openapi8SuperSDK9lifecycle7onPauseEv
// Total functions: 2
//

//----- (000000000017F4A0) ----------------------------------------------------
// attributes: thunk
void __cdecl ___ZN6yoozoo3com8supersdk7openapi8SuperSDK9lifecycle7onPauseEv()
{
  __ZN6yoozoo3com8supersdk7openapi8SuperSDK9lifecycle7onPauseEv();
}

//----- (0000000000A78EDC) ----------------------------------------------------
void __cdecl __ZN6yoozoo3com8supersdk7openapi8SuperSDK9lifecycle7onPauseEv()
{
  unsigned __int8 v0; // w8

  v0 = atomic_load(&`guard variable for'yoozoo::com::supersdk::openapi::SuperSDK::lifecycle::onPause(void)::method);
  if ( (v0 & 1) == 0
    && ____cxa_guard_acquire(&`guard variable for'yoozoo::com::supersdk::openapi::SuperSDK::lifecycle::onPause(void)::method) )
  {
    yoozoo::com::supersdk::openapi::SuperSDK::lifecycle::onPause(void)::method.fieldName = "onPause";
    unk_1211C78 = 0;
    ____cxa_guard_release(&`guard variable for'yoozoo::com::supersdk::openapi::SuperSDK::lifecycle::onPause(void)::method);
  }
  ___ZN8safe_jni15static_functionIN6yoozoo3com8supersdk7openapi8SuperSDK9lifecycleEvEclIJEEEvDpT_(&yoozoo::com::supersdk::openapi::SuperSDK::lifecycle::onPause(void)::method);
}
// 1211C80: using guessed type __guard `guard variable for'yoozoo::com::supersdk::openapi::SuperSDK::lifecycle::onPause(void)::method;
