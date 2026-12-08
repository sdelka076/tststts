//
// Group: ZN6yoozoo3com8supersdk7openapi8SuperSDK9lifecycle6onStopEv
// Total functions: 2
//

//----- (000000000017E770) ----------------------------------------------------
// attributes: thunk
void __cdecl ___ZN6yoozoo3com8supersdk7openapi8SuperSDK9lifecycle6onStopEv()
{
  __ZN6yoozoo3com8supersdk7openapi8SuperSDK9lifecycle6onStopEv();
}

//----- (0000000000A78F38) ----------------------------------------------------
void __cdecl __ZN6yoozoo3com8supersdk7openapi8SuperSDK9lifecycle6onStopEv()
{
  unsigned __int8 v0; // w8

  v0 = atomic_load(&`guard variable for'yoozoo::com::supersdk::openapi::SuperSDK::lifecycle::onStop(void)::method);
  if ( (v0 & 1) == 0
    && ____cxa_guard_acquire(&`guard variable for'yoozoo::com::supersdk::openapi::SuperSDK::lifecycle::onStop(void)::method) )
  {
    yoozoo::com::supersdk::openapi::SuperSDK::lifecycle::onStop(void)::method.fieldName = "onStop";
    unk_1211C90 = 0;
    ____cxa_guard_release(&`guard variable for'yoozoo::com::supersdk::openapi::SuperSDK::lifecycle::onStop(void)::method);
  }
  ___ZN8safe_jni15static_functionIN6yoozoo3com8supersdk7openapi8SuperSDK9lifecycleEvEclIJEEEvDpT_(&yoozoo::com::supersdk::openapi::SuperSDK::lifecycle::onStop(void)::method);
}
// 1211C98: using guessed type __guard `guard variable for'yoozoo::com::supersdk::openapi::SuperSDK::lifecycle::onStop(void)::method;
