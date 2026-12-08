//
// Group: asiodetailposix_tss_ptrasiodetailcall_stackasiodetailstrand_executor_servicestra
// Total functions: 2
//

//----- (000000000098D1C4) ----------------------------------------------------
__int64 __fastcall asio::detail::posix_tss_ptr<asio::detail::call_stack<asio::detail::strand_executor_service::strand_impl,unsigned char>::context>::~posix_tss_ptr(
        pthread_key_t *a1)
{
  return __pthread_key_delete(*a1);
}

//----- (0000000000A268B4) ----------------------------------------------------
void __fastcall asio::detail::posix_tss_ptr<asio::detail::call_stack<asio::detail::strand_executor_service::strand_impl,unsigned char>::context>::posix_tss_ptr(
        pthread_key_t *a1)
{
  unsigned int v1; // w0
  unsigned __int8 v2; // w8
  int v3; // w8
  unsigned int v4; // [xsp+Ch] [xbp-24h]
  _BYTE v5[32]; // [xsp+10h] [xbp-20h] BYREF
  std::error_code v6; // 0:x1.16

  v1 = __pthread_key_create(a1, 0);
  v2 = atomic_load(&ZGVZN4asio15system_categoryEvE8instance);
  if ( (v2 & 1) != 0 || (v4 = v1, v3 = ____cxa_guard_acquire(&ZGVZN4asio15system_categoryEvE8instance), v1 = v4, !v3) )
  {
    if ( !v1 )
      return;
  }
  else
  {
    ____cxa_atexit(&__ZNSt6__ndk114error_categoryD2Ev, &ZZN4asio15system_categoryEvE8instance, &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN4asio15system_categoryEvE8instance);
    v1 = v4;
    if ( !v4 )
      return;
  }
  v6.__cat_ = &ZZN4asio15system_categoryEvE8instance;
  *&v6.__val_ = v1;
  ___ZNSt6__ndk112system_errorC1ENS_10error_codeEPKc(v5, v6, "tss");
  ___ZNSt6__ndk112system_errorD1Ev(v5);
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 11EE0D8: using guessed type _UNKNOWN *ZZN4asio15system_categoryEvE8instance;
// 1215DA0: using guessed type void (*__ZNSt6__ndk114error_categoryD2Ev)(std::error_category *__hidden this);
