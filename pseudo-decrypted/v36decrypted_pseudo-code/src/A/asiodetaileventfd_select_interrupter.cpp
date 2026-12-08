//
// Group: asiodetaileventfd_select_interrupter
// Total functions: 1
//

//----- (0000000000A42B38) ----------------------------------------------------
void __fastcall asio::detail::eventfd_select_interrupter::open_descriptors(int *a1)
{
  __int64 v2; // x0
  _DWORD *v3; // x20
  int v4; // w0
  __int64 v5; // x19
  unsigned __int8 v6; // w8
  int v7; // w0
  int v8; // w0
  int pipedes[2]; // [xsp+8h] [xbp-38h] BYREF
  _BYTE v10[32]; // [xsp+10h] [xbp-30h] BYREF
  std::error_code v11; // 0:x1.16

  v2 = __eventfd(0, 526336);
  *a1 = v2;
  a1[1] = v2;
  if ( v2 == -1 )
  {
    v3 = ____errno(v2);
    if ( *v3 != 22
      || (v4 = __eventfd(0, 0), *a1 = v4, a1[1] = v4, v4 == -1)
      || (__fcntl(v4, 4, 2048), __fcntl(*a1, 2, 1), *a1 == -1) )
    {
      if ( !__pipe(pipedes) )
      {
        v7 = pipedes[0];
        *a1 = pipedes[0];
        __fcntl(v7, 4, 2048);
        __fcntl(*a1, 2, 1);
        v8 = pipedes[1];
        a1[1] = pipedes[1];
        __fcntl(v8, 4, 2048);
        __fcntl(a1[1], 2, 1);
        return;
      }
      v5 = *v3;
      v6 = atomic_load(&ZGVZN4asio15system_categoryEvE8instance);
      if ( (v6 & 1) == 0 && ____cxa_guard_acquire(&ZGVZN4asio15system_categoryEvE8instance) )
      {
        ____cxa_atexit(&__ZNSt6__ndk114error_categoryD2Ev, &ZZN4asio15system_categoryEvE8instance, &_dso_handle_const);
        ____cxa_guard_release(&ZGVZN4asio15system_categoryEvE8instance);
        if ( !v5 )
          return;
LABEL_9:
        v11.__cat_ = &ZZN4asio15system_categoryEvE8instance;
        *&v11.__val_ = v5;
        ___ZNSt6__ndk112system_errorC1ENS_10error_codeEPKc(v10, v11, "eventfd_select_interrupter");
        ___ZNSt6__ndk112system_errorD1Ev(v10);
        return;
      }
      if ( v5 )
        goto LABEL_9;
    }
  }
}
// 17F810: using guessed type __int64 __fastcall ____errno(_QWORD);
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 11EE0D8: using guessed type _UNKNOWN *ZZN4asio15system_categoryEvE8instance;
// 1215DA0: using guessed type void (*__ZNSt6__ndk114error_categoryD2Ev)(std::error_category *__hidden this);
