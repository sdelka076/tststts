//
// Group: asiodetailconditionally_enabled_mutex
// Total functions: 1
//

//----- (000000000098FD38) ----------------------------------------------------
void __fastcall asio::detail::conditionally_enabled_mutex::conditionally_enabled_mutex(__int64 a1, char a2)
{
  char v3; // w20
  unsigned int v4; // w0
  unsigned __int8 v5; // w8
  int v6; // w8
  unsigned int v7; // [xsp+Ch] [xbp-34h]
  _BYTE v8[32]; // [xsp+10h] [xbp-30h] BYREF
  std::error_code v9; // 0:x1.16

  v3 = a2 & 1;
  v4 = __pthread_mutex_init((a1 + 4), 0);
  v5 = atomic_load(&ZGVZN4asio15system_categoryEvE8instance);
  if ( (v5 & 1) == 0 )
  {
    v7 = v4;
    v6 = ____cxa_guard_acquire(&ZGVZN4asio15system_categoryEvE8instance);
    v4 = v7;
    if ( v6 )
    {
      ____cxa_atexit(&__ZNSt6__ndk114error_categoryD2Ev, &ZZN4asio15system_categoryEvE8instance, &_dso_handle_const);
      ____cxa_guard_release(&ZGVZN4asio15system_categoryEvE8instance);
      v4 = v7;
      if ( !v7 )
        goto LABEL_4;
      goto LABEL_3;
    }
  }
  if ( v4 )
  {
LABEL_3:
    v9.__cat_ = &ZZN4asio15system_categoryEvE8instance;
    *&v9.__val_ = v4;
    ___ZNSt6__ndk112system_errorC1ENS_10error_codeEPKc(v8, v9, "mutex");
    ___ZNSt6__ndk112system_errorD1Ev(v8);
  }
LABEL_4:
  *(a1 + 44) = v3;
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 11EE0D8: using guessed type _UNKNOWN *ZZN4asio15system_categoryEvE8instance;
// 1215DA0: using guessed type void (*__ZNSt6__ndk114error_categoryD2Ev)(std::error_category *__hidden this);
