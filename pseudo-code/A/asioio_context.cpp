//
// Group: asioio_context
// Total functions: 1
//

//----- (0000000000A0D880) ----------------------------------------------------
__int64 __fastcall asio::io_context::io_context(__int64 *a1)
{
  __int64 v2; // x20
  unsigned int v3; // w0
  unsigned __int8 v4; // w8
  __int64 v5; // x0
  __int64 v6; // x20
  __int64 v7; // x0
  __int64 result; // x0
  int v9; // w8
  _BYTE v10[32]; // [xsp+0h] [xbp-50h] BYREF
  _QWORD v11[2]; // [xsp+20h] [xbp-30h] BYREF
  unsigned int v12; // [xsp+3Ch] [xbp-14h]
  std::error_code v13; // 0:x1.16

  v2 = ___Znwm(0x40u);
  v3 = __pthread_mutex_init((v2 + 4), 0);
  v4 = atomic_load(&ZGVZN4asio15system_categoryEvE8instance);
  if ( (v4 & 1) == 0 )
  {
    v12 = v3;
    v9 = ____cxa_guard_acquire(&ZGVZN4asio15system_categoryEvE8instance);
    v3 = v12;
    if ( v9 )
    {
      ____cxa_atexit(&__ZNSt6__ndk114error_categoryD2Ev, &ZZN4asio15system_categoryEvE8instance, &_dso_handle_const);
      ____cxa_guard_release(&ZGVZN4asio15system_categoryEvE8instance);
      v3 = v12;
      if ( !v12 )
        goto LABEL_4;
      goto LABEL_3;
    }
  }
  if ( v3 )
  {
LABEL_3:
    v13.__cat_ = &ZZN4asio15system_categoryEvE8instance;
    *&v13.__val_ = v3;
    ___ZNSt6__ndk112system_errorC1ENS_10error_codeEPKc(v10, v13, "mutex");
    ___ZNSt6__ndk112system_errorD1Ev(v10);
  }
LABEL_4:
  *(v2 + 48) = a1;
  *(v2 + 56) = 0;
  *a1 = v2;
  v5 = ___Znwm(0xF0u);
  *(v5 + 16) = 0;
  *(v5 + 24) = a1;
  *(v5 + 32) = 0;
  v6 = v5;
  *(v5 + 40) = 0;
  *v5 = off_D7BFB8;
  *(v5 + 8) = 0;
  ___ZN4asio6detail27conditionally_enabled_mutexC2Eb(v5 + 44, 1);
  ___ZN4asio6detail11posix_eventC2Ev(v6 + 104);
  *(v6 + 184) = 0;
  *(v6 + 168) = 0;
  *(v6 + 176) = 0;
  *(v6 + 160) = 0;
  *(v6 + 192) = 1;
  *(v6 + 208) = 0;
  *(v6 + 216) = 0;
  *(v6 + 200) = 0;
  *(v6 + 224) = 0;
  *(v6 + 228) = -1;
  *(v6 + 232) = 0;
  v7 = *a1;
  v11[0] = 0;
  v11[1] = &ZN4asio6detail30execution_context_service_baseINS0_9schedulerEE2idE;
  result = ___ZN4asio6detail16service_registry14do_add_serviceERKNS_17execution_context7service3keyEPS3_(v7, v11, v6);
  a1[1] = v6;
  return result;
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// D7BFB8: using guessed type void (__fastcall *off_D7BFB8[2])(asio::detail::scheduler *__hidden this);
// 11EE0D8: using guessed type _UNKNOWN *ZZN4asio15system_categoryEvE8instance;
// 1215DA0: using guessed type void (*__ZNSt6__ndk114error_categoryD2Ev)(std::error_category *__hidden this);
