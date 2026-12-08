//
// Group: ZN6yoozoo3com8supersdk7openapi8SuperSDK9lifecycle7onStartEv
// Total functions: 2
//

//----- (0000000000180D20) ----------------------------------------------------
// attributes: thunk
void __cdecl ___ZN6yoozoo3com8supersdk7openapi8SuperSDK9lifecycle7onStartEv()
{
  __ZN6yoozoo3com8supersdk7openapi8SuperSDK9lifecycle7onStartEv();
}

//----- (0000000000A78FF0) ----------------------------------------------------
void __cdecl __ZN6yoozoo3com8supersdk7openapi8SuperSDK9lifecycle7onStartEv()
{
  unsigned __int8 v0; // w8

  v0 = atomic_load(&`guard variable for'yoozoo::com::supersdk::openapi::SuperSDK::lifecycle::onStart(void)::method);
  if ( (v0 & 1) == 0
    && ____cxa_guard_acquire(&`guard variable for'yoozoo::com::supersdk::openapi::SuperSDK::lifecycle::onStart(void)::method) )
  {
    yoozoo::com::supersdk::openapi::SuperSDK::lifecycle::onStart(void)::method.fieldName = "onStart";
    unk_1211CC0 = 0;
    ____cxa_guard_release(&`guard variable for'yoozoo::com::supersdk::openapi::SuperSDK::lifecycle::onStart(void)::method);
  }
  ___ZN8safe_jni15static_functionIN6yoozoo3com8supersdk7openapi8SuperSDK9lifecycleEvEclIJEEEvDpT_(&yoozoo::com::supersdk::openapi::SuperSDK::lifecycle::onStart(void)::method);
}
// 1211CC8: using guessed type __guard `guard variable for'yoozoo::com::supersdk::openapi::SuperSDK::lifecycle::onStart(void)::method;
