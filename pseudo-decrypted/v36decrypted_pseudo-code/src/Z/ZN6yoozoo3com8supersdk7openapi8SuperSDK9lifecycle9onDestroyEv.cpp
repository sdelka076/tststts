//
// Group: ZN6yoozoo3com8supersdk7openapi8SuperSDK9lifecycle9onDestroyEv
// Total functions: 2
//

//----- (000000000017E1B0) ----------------------------------------------------
// attributes: thunk
void __cdecl ___ZN6yoozoo3com8supersdk7openapi8SuperSDK9lifecycle9onDestroyEv()
{
  __ZN6yoozoo3com8supersdk7openapi8SuperSDK9lifecycle9onDestroyEv();
}

//----- (0000000000A78A54) ----------------------------------------------------
void __cdecl __ZN6yoozoo3com8supersdk7openapi8SuperSDK9lifecycle9onDestroyEv()
{
  unsigned __int8 v0; // w8

  v0 = atomic_load(&`guard variable for'yoozoo::com::supersdk::openapi::SuperSDK::lifecycle::onDestroy(void)::method);
  if ( (v0 & 1) == 0
    && ____cxa_guard_acquire(&`guard variable for'yoozoo::com::supersdk::openapi::SuperSDK::lifecycle::onDestroy(void)::method) )
  {
    yoozoo::com::supersdk::openapi::SuperSDK::lifecycle::onDestroy(void)::method.fieldName = "onDestroy";
    unk_1211C48 = 0;
    ____cxa_guard_release(&`guard variable for'yoozoo::com::supersdk::openapi::SuperSDK::lifecycle::onDestroy(void)::method);
  }
  ___ZN8safe_jni15static_functionIN6yoozoo3com8supersdk7openapi8SuperSDK9lifecycleEvEclIJEEEvDpT_(&yoozoo::com::supersdk::openapi::SuperSDK::lifecycle::onDestroy(void)::method);
}
// 1211C50: using guessed type __guard `guard variable for'yoozoo::com::supersdk::openapi::SuperSDK::lifecycle::onDestroy(void)::method;
