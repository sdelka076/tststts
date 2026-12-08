//
// Group: asiodetailposix_event
// Total functions: 1
//

//----- (0000000000992148) ----------------------------------------------------
void __fastcall asio::detail::posix_event::posix_event(__int64 a1)
{
  unsigned int v2; // w19
  unsigned __int8 v3; // w8
  pthread_condattr_t attr; // [xsp+8h] [xbp-38h] BYREF
  _BYTE v5[32]; // [xsp+10h] [xbp-30h] BYREF
  std::error_code v6; // 0:x1.16

  *(a1 + 48) = 0;
  v2 = __pthread_condattr_init(&attr);
  if ( !v2 )
  {
    v2 = __pthread_condattr_setclock(&attr, 1);
    if ( !v2 )
      v2 = __pthread_cond_init(a1, &attr);
    __pthread_condattr_destroy(&attr);
  }
  v3 = atomic_load(&ZGVZN4asio15system_categoryEvE8instance);
  if ( (v3 & 1) != 0 || !____cxa_guard_acquire(&ZGVZN4asio15system_categoryEvE8instance) )
  {
    if ( !v2 )
      return;
  }
  else
  {
    ____cxa_atexit(&__ZNSt6__ndk114error_categoryD2Ev, &ZZN4asio15system_categoryEvE8instance, &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN4asio15system_categoryEvE8instance);
    if ( !v2 )
      return;
  }
  v6.__cat_ = &ZZN4asio15system_categoryEvE8instance;
  *&v6.__val_ = v2;
  ___ZNSt6__ndk112system_errorC1ENS_10error_codeEPKc(v5, v6, "event");
  ___ZNSt6__ndk112system_errorD1Ev(v5);
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 11EE0D8: using guessed type _UNKNOWN *ZZN4asio15system_categoryEvE8instance;
// 1215DA0: using guessed type void (*__ZNSt6__ndk114error_categoryD2Ev)(std::error_category *__hidden this);
