//
// Group: asiodetailposix_thread
// Total functions: 2
//

//----- (0000000000A06DB8) ----------------------------------------------------
void __fastcall asio::detail::posix_thread::posix_thread<asio::detail::scheduler::thread_function>(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v4; // x20
  int v5; // w0
  unsigned int v6; // w19
  unsigned __int8 v7; // w8
  _BYTE v8[32]; // [xsp+0h] [xbp-40h] BYREF
  std::error_code v9; // 0:x1.16

  *(a1 + 8) = 0;
  v4 = ___Znwm(0x10u);
  *v4 = &off_D7EF60;
  v4[1] = a2;
  v5 = __pthread_create(a1, 0, _asio_detail_posix_thread_function, v4);
  if ( v5 )
  {
    v6 = v5;
    (*(*v4 + 8LL))(v4);
    v7 = atomic_load(&ZGVZN4asio15system_categoryEvE8instance);
    if ( (v7 & 1) == 0 )
    {
      if ( ____cxa_guard_acquire(&ZGVZN4asio15system_categoryEvE8instance) )
      {
        ____cxa_atexit(&__ZNSt6__ndk114error_categoryD2Ev, &ZZN4asio15system_categoryEvE8instance, &_dso_handle_const);
        ____cxa_guard_release(&ZGVZN4asio15system_categoryEvE8instance);
      }
    }
    v9.__cat_ = &ZZN4asio15system_categoryEvE8instance;
    *&v9.__val_ = v6;
    ___ZNSt6__ndk112system_errorC1ENS_10error_codeEPKc(v8, v9, "thread");
    ___ZNSt6__ndk112system_errorD1Ev(v8);
  }
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// D7EF60: using guessed type void (__fastcall *)(asio::detail::posix_thread::func_base *__hidden this);
// 11EE0D8: using guessed type _UNKNOWN *ZZN4asio15system_categoryEvE8instance;
// 1215DA0: using guessed type void (*__ZNSt6__ndk114error_categoryD2Ev)(std::error_category *__hidden this);

//----- (0000000000A0B0F0) ----------------------------------------------------
void __fastcall asio::detail::posix_thread::posix_thread<asio::detail::resolver_service_base::work_scheduler_runner>(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v4; // x20
  int v5; // w0
  unsigned int v6; // w19
  unsigned __int8 v7; // w8
  _BYTE v8[32]; // [xsp+0h] [xbp-40h] BYREF
  std::error_code v9; // 0:x1.16

  *(a1 + 8) = 0;
  v4 = ___Znwm(0x10u);
  *v4 = &off_D792A8;
  v4[1] = a2;
  v5 = __pthread_create(a1, 0, _asio_detail_posix_thread_function, v4);
  if ( v5 )
  {
    v6 = v5;
    (*(*v4 + 8LL))(v4);
    v7 = atomic_load(&ZGVZN4asio15system_categoryEvE8instance);
    if ( (v7 & 1) == 0 )
    {
      if ( ____cxa_guard_acquire(&ZGVZN4asio15system_categoryEvE8instance) )
      {
        ____cxa_atexit(&__ZNSt6__ndk114error_categoryD2Ev, &ZZN4asio15system_categoryEvE8instance, &_dso_handle_const);
        ____cxa_guard_release(&ZGVZN4asio15system_categoryEvE8instance);
      }
    }
    v9.__cat_ = &ZZN4asio15system_categoryEvE8instance;
    *&v9.__val_ = v6;
    ___ZNSt6__ndk112system_errorC1ENS_10error_codeEPKc(v8, v9, "thread");
    ___ZNSt6__ndk112system_errorD1Ev(v8);
  }
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// D792A8: using guessed type void (__fastcall *)(asio::detail::posix_thread::func_base *__hidden this);
// 11EE0D8: using guessed type _UNKNOWN *ZZN4asio15system_categoryEvE8instance;
// 1215DA0: using guessed type void (*__ZNSt6__ndk114error_categoryD2Ev)(std::error_category *__hidden this);
