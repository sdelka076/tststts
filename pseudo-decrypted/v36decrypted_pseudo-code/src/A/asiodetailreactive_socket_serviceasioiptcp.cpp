//
// Group: asiodetailreactive_socket_serviceasioiptcp
// Total functions: 1
//

//----- (00000000009E8ADC) ----------------------------------------------------
long double __usercall asio::detail::reactive_socket_service<asio::ip::tcp>::local_endpoint@<Q0>(
        unsigned __int64 *a1@<X2>,
        int *a2@<X1>,
        std::error_code *a3@<X4>,
        __int64 a4@<X8>)
{
  long double result; // q0
  unsigned __int8 v6; // w8
  __int128 v7; // q1
  _BYTE v8[28]; // [xsp+0h] [xbp-50h] BYREF
  _BYTE v9[32]; // [xsp+20h] [xbp-30h] BYREF
  sockaddr var8; // [xsp+48h] [xbp-8h] BYREF
  std::error_code v11; // 0:x1.16

  *&v8[16] = 0;
  *&v8[24] = 0;
  *v8 = 2u;
  *&var8.sa_family = 28;
  if ( ___ZN4asio6detail10socket_ops11getsocknameEiP8sockaddrPmRNSt6__ndk110error_codeE(*a2, v8, &var8, a1, a3) )
  {
    *(a4 + 8) = 0;
    *(a4 + 16) = 0;
    *a4 = 2;
    *(a4 + 24) = 0;
  }
  else
  {
    if ( *&var8.sa_family >= 0x81u )
    {
      v6 = atomic_load(&ZGVZN4asio15system_categoryEvE8instance);
      if ( (v6 & 1) == 0 )
      {
        if ( ____cxa_guard_acquire(&ZGVZN4asio15system_categoryEvE8instance) )
        {
          ____cxa_atexit(&__ZNSt6__ndk114error_categoryD2Ev, &ZZN4asio15system_categoryEvE8instance, &_dso_handle_const);
          ____cxa_guard_release(&ZGVZN4asio15system_categoryEvE8instance);
        }
      }
      v11.__cat_ = &ZZN4asio15system_categoryEvE8instance;
      *&v11.__val_ = 22;
      ___ZNSt6__ndk112system_errorC1ENS_10error_codeE(v9, v11);
      ___ZNSt6__ndk112system_errorD1Ev(v9);
    }
    result = *&v8[12];
    v7 = *v8;
    *(a4 + 12) = *&v8[12];
    *a4 = v7;
  }
  return result;
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 11EE0D8: using guessed type _UNKNOWN *ZZN4asio15system_categoryEvE8instance;
// 1215DA0: using guessed type void (*__ZNSt6__ndk114error_categoryD2Ev)(std::error_category *__hidden this);
