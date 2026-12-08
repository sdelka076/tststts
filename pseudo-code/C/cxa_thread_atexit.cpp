//
// Group: cxa_thread_atexit
// Total functions: 2
//

//----- (0000000000181890) ----------------------------------------------------
// attributes: thunk
int __fastcall ____cxa_thread_atexit(__cxxabiv1::Dtor dtor, void *obj, void *dso_symbol)
{
  return ___cxa_thread_atexit(dtor, obj, dso_symbol);
}

//----- (0000000000B93288) ----------------------------------------------------
int __fastcall ___cxa_thread_atexit(__cxxabiv1::Dtor dtor, void *obj, void *dso_symbol)
{
  unsigned __int8 v6; // w8
  _QWORD *v7; // x0
  _QWORD *v8; // x21
  __int64 *address; // x8
  __int64 v10; // x9

  if ( &___cxa_thread_atexit_impl )
    return ____cxa_thread_atexit_impl(dtor, obj, dso_symbol);
  v6 = atomic_load(&`guard variable for'__cxa_thread_atexit::manager);
  if ( (v6 & 1) == 0 && ____cxa_guard_acquire(&`guard variable for'__cxa_thread_atexit::manager) )
  {
    if ( __pthread_key_create(__cxxabiv1::`anonymous namespace'::dtors_key, __ZN10__cxxabiv112_GLOBAL__N_19run_dtorsEPv) )
      _abort_message("std::__libcpp_tls_create() failed in __cxa_thread_atexit()");
    ____cxa_atexit(__ZN10__cxxabiv112_GLOBAL__N_112DtorsManagerD2Ev, &__cxa_thread_atexit::manager, &_dso_handle_const);
    ____cxa_guard_release(&`guard variable for'__cxa_thread_atexit::manager);
  }
  if ( (*___emutls_get_address(&_emutls_v__ZN10__cxxabiv112_GLOBAL__N_111dtors_aliveE) & 1) == 0 )
  {
    if ( __pthread_setspecific(
           __cxxabiv1::`anonymous namespace'::dtors_key[0],
           __cxxabiv1::`anonymous namespace'::dtors_key) )
    {
      return -1;
    }
    *___emutls_get_address(&_emutls_v__ZN10__cxxabiv112_GLOBAL__N_111dtors_aliveE) = 1;
  }
  v7 = __malloc(0x18u);
  if ( v7 )
  {
    v8 = v7;
    *v7 = dtor;
    v7[1] = obj;
    address = ___emutls_get_address(&_emutls_v__ZN10__cxxabiv112_GLOBAL__N_15dtorsE);
    v10 = *address;
    *address = v8;
    v8[2] = v10;
    return 0;
  }
  return -1;
}
// 181CD0: using guessed type __int64 __fastcall ____cxa_thread_atexit_impl(_QWORD, _QWORD, _QWORD);
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 11EE628: using guessed type __emutls_object _emutls_v__ZN10__cxxabiv112_GLOBAL__N_111dtors_aliveE;
// 1212990: using guessed type __guard `guard variable for'__cxa_thread_atexit::manager;
// 1212998: using guessed type pthread_key_t __cxxabiv1::`anonymous namespace'::dtors_key[2];
