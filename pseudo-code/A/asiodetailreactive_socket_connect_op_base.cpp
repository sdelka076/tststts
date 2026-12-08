//
// Group: asiodetailreactive_socket_connect_op_base
// Total functions: 1
//

//----- (00000000009B8218) ----------------------------------------------------
__int64 __fastcall asio::detail::reactive_socket_connect_op_base::do_perform(__int64 a1)
{
  int v1; // w20
  __int64 result; // x0
  std::error_code *v4; // x7
  int v5; // w20
  unsigned __int8 v6; // w8
  __int64 v7; // [xsp+0h] [xbp-30h] BYREF
  int v8; // [xsp+Ch] [xbp-24h] BYREF
  struct pollfd fds; // [xsp+18h] [xbp-18h] BYREF

  v1 = *(a1 + 56);
  fds.fd = v1;
  *&fds.events = 4;
  result = __poll(&fds, 1u, 0);
  if ( result )
  {
    v8 = 0;
    v7 = 4;
    if ( !___ZN4asio6detail10socket_ops10getsockoptEihiiPvPmRNSt6__ndk110error_codeE(v1, 0, 1, 4, &v8, &v7, a1 + 24, v4) )
    {
      v5 = v8;
      if ( v8 )
      {
        v6 = atomic_load(&ZGVZN4asio15system_categoryEvE8instance);
        if ( (v6 & 1) == 0 )
        {
          if ( ____cxa_guard_acquire(&ZGVZN4asio15system_categoryEvE8instance) )
          {
            ____cxa_atexit(
              &__ZNSt6__ndk114error_categoryD2Ev,
              &ZZN4asio15system_categoryEvE8instance,
              &_dso_handle_const);
            ____cxa_guard_release(&ZGVZN4asio15system_categoryEvE8instance);
          }
        }
        *(a1 + 24) = v5;
        *(a1 + 32) = &ZZN4asio15system_categoryEvE8instance;
      }
      else
      {
        *(a1 + 24) = 0;
      }
    }
    return 1;
  }
  return result;
}
// 9B827C: variable 'v4' is possibly undefined
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 11EE0D8: using guessed type _UNKNOWN *ZZN4asio15system_categoryEvE8instance;
// 1215DA0: using guessed type void (*__ZNSt6__ndk114error_categoryD2Ev)(std::error_category *__hidden this);
