//
// Group: asiodetailsocket_ops
// Total functions: 10
//

//----- (00000000009927D0) ----------------------------------------------------
__int64 __fastcall asio::detail::socket_ops::non_blocking_recv1(
        int a1,
        void *a2,
        size_t a3,
        int a4,
        char a5,
        __int64 a6,
        ssize_t *a7)
{
  ssize_t v14; // x0
  int v15; // w28
  unsigned __int8 v16; // w8
  unsigned __int8 v17; // w8
  unsigned __int8 v18; // w8
  __int128 v19; // q0
  unsigned __int8 v20; // w8
  unsigned __int8 v21; // w8

  do
  {
    v14 = __recvfrom(a1, a2, a3, a4, 0, 0);
    if ( (v14 & 0x8000000000000000LL) == 0 )
    {
      *a6 = 0;
      if ( v14 || (a5 & 1) == 0 )
      {
        *a7 = v14;
      }
      else
      {
        v18 = atomic_load(&str_120B2E8);
        if ( (v18 & 1) == 0 && ____cxa_guard_acquire(&str_120B2E8) )
        {
          ____cxa_atexit(
            &__ZNSt6__ndk114error_categoryD2Ev,
            ZZN4asio5error17get_misc_categoryEvE8instance,
            &_dso_handle_const);
          ____cxa_guard_release(&str_120B2E8);
        }
        *&v19 = vdupq_n_s64(2u).n128_u64[0];
        *(&v19 + 1) = ZZN4asio5error17get_misc_categoryEvE8instance;
        *a6 = v19;
      }
      return 1;
    }
    v15 = *____errno();
    v16 = atomic_load(&ZGVZN4asio15system_categoryEvE8instance);
    if ( (v16 & 1) == 0 && ____cxa_guard_acquire(&ZGVZN4asio15system_categoryEvE8instance) )
    {
      ____cxa_atexit(&__ZNSt6__ndk114error_categoryD2Ev, &ZZN4asio15system_categoryEvE8instance, &_dso_handle_const);
      ____cxa_guard_release(&ZGVZN4asio15system_categoryEvE8instance);
    }
    *a6 = v15;
    *(a6 + 8) = &ZZN4asio15system_categoryEvE8instance;
    v17 = atomic_load(&ZGVZN4asio15system_categoryEvE8instance);
    if ( (v17 & 1) == 0 && ____cxa_guard_acquire(&ZGVZN4asio15system_categoryEvE8instance) )
    {
      ____cxa_atexit(&__ZNSt6__ndk114error_categoryD2Ev, &ZZN4asio15system_categoryEvE8instance, &_dso_handle_const);
      ____cxa_guard_release(&ZGVZN4asio15system_categoryEvE8instance);
    }
  }
  while ( *(a6 + 8) == &ZZN4asio15system_categoryEvE8instance && *a6 == 4 );
  v20 = atomic_load(&ZGVZN4asio15system_categoryEvE8instance);
  if ( (v20 & 1) == 0 && ____cxa_guard_acquire(&ZGVZN4asio15system_categoryEvE8instance) )
  {
    ____cxa_atexit(&__ZNSt6__ndk114error_categoryD2Ev, &ZZN4asio15system_categoryEvE8instance, &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN4asio15system_categoryEvE8instance);
  }
  if ( *(a6 + 8) == &ZZN4asio15system_categoryEvE8instance && *a6 == 11 )
    return 0;
  v21 = atomic_load(&ZGVZN4asio15system_categoryEvE8instance);
  if ( (v21 & 1) == 0 && ____cxa_guard_acquire(&ZGVZN4asio15system_categoryEvE8instance) )
  {
    ____cxa_atexit(&__ZNSt6__ndk114error_categoryD2Ev, &ZZN4asio15system_categoryEvE8instance, &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN4asio15system_categoryEvE8instance);
  }
  if ( *(a6 + 8) == &ZZN4asio15system_categoryEvE8instance && *a6 == 11 )
    return 0;
  *a7 = 0;
  return 1;
}
// 17F810: using guessed type __int64 ____errno(void);
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 11EE0D0: using guessed type _UNKNOWN *ZZN4asio5error17get_misc_categoryEvE8instance[2];
// 11EE0D8: using guessed type _UNKNOWN *ZZN4asio15system_categoryEvE8instance;
// 120B2E8: using guessed type __guard str_120B2E8;
// 1215DA0: using guessed type void (*__ZNSt6__ndk114error_categoryD2Ev)(std::error_category *__hidden this);

//----- (000000000099B92C) ----------------------------------------------------
__n128 __fastcall asio::detail::socket_ops::set_internal_non_blocking(int a1, _BYTE *a2, char a3, __n128 *a4)
{
  __n128 result; // q0
  char v8; // w8
  unsigned __int8 v9; // w8
  unsigned __int64 v10; // x8
  unsigned __int32 v11; // w20
  unsigned __int8 v12; // w8
  unsigned __int8 v13; // w8
  int v14; // [xsp+Ch] [xbp-14h] BYREF

  if ( a1 == -1 )
  {
    v9 = atomic_load(&ZGVZN4asio15system_categoryEvE8instance);
    if ( (v9 & 1) == 0 && ____cxa_guard_acquire(&ZGVZN4asio15system_categoryEvE8instance) )
    {
      ____cxa_atexit(&__ZNSt6__ndk114error_categoryD2Ev, &ZZN4asio15system_categoryEvE8instance, &_dso_handle_const);
      ____cxa_guard_release(&ZGVZN4asio15system_categoryEvE8instance);
    }
    v10 = 9;
    goto LABEL_14;
  }
  if ( (a3 & 1) == 0 && (*a2 & 1) != 0 )
  {
    v13 = atomic_load(&ZGVZN4asio15system_categoryEvE8instance);
    if ( (v13 & 1) == 0 && ____cxa_guard_acquire(&ZGVZN4asio15system_categoryEvE8instance) )
    {
      ____cxa_atexit(&__ZNSt6__ndk114error_categoryD2Ev, &ZZN4asio15system_categoryEvE8instance, &_dso_handle_const);
      ____cxa_guard_release(&ZGVZN4asio15system_categoryEvE8instance);
    }
    v10 = 22;
LABEL_14:
    result.n128_u64[0] = vdupq_n_s64(v10).n128_u64[0];
    result.n128_u64[1] = &ZZN4asio15system_categoryEvE8instance;
    *a4 = result;
    return result;
  }
  v14 = a3 & 1;
  if ( __ioctl(a1, 0x5421u, &v14) < 0 )
  {
    v11 = *____errno();
    v12 = atomic_load(&ZGVZN4asio15system_categoryEvE8instance);
    if ( (v12 & 1) == 0 && ____cxa_guard_acquire(&ZGVZN4asio15system_categoryEvE8instance) )
    {
      ____cxa_atexit(&__ZNSt6__ndk114error_categoryD2Ev, &ZZN4asio15system_categoryEvE8instance, &_dso_handle_const);
      ____cxa_guard_release(&ZGVZN4asio15system_categoryEvE8instance);
    }
    a4->n128_u32[0] = v11;
    a4->n128_u64[1] = &ZZN4asio15system_categoryEvE8instance;
  }
  else
  {
    a4->n128_u32[0] = 0;
    v8 = *a2 | 2;
    if ( (a3 & 1) == 0 )
      v8 = *a2 & 0xFD;
    *a2 = v8;
  }
  return result;
}
// 17F810: using guessed type __int64 ____errno(void);
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 11EE0D8: using guessed type _UNKNOWN *ZZN4asio15system_categoryEvE8instance;
// 1215DA0: using guessed type void (*__ZNSt6__ndk114error_categoryD2Ev)(std::error_category *__hidden this);

//----- (00000000009BB49C) ----------------------------------------------------
__int64 __fastcall asio::detail::socket_ops::getsockopt(
        int a1,
        unsigned int a2,
        int a3,
        int a4,
        int *a5,
        _QWORD *a6,
        __int64 a7)
{
  unsigned int v12; // w20
  unsigned __int8 v13; // w8
  unsigned __int64 v14; // x8
  unsigned __int8 v15; // w8
  __int128 v16; // q0
  int v18; // w0
  socklen_t v19; // w8
  int v20; // w21
  unsigned __int8 v21; // w8
  socklen_t v22; // [xsp+Ch] [xbp-34h] BYREF

  if ( a1 == -1 )
  {
    v15 = atomic_load(&ZGVZN4asio15system_categoryEvE8instance);
    if ( (v15 & 1) == 0 && ____cxa_guard_acquire(&ZGVZN4asio15system_categoryEvE8instance) )
    {
      ____cxa_atexit(&__ZNSt6__ndk114error_categoryD2Ev, &ZZN4asio15system_categoryEvE8instance, &_dso_handle_const);
      ____cxa_guard_release(&ZGVZN4asio15system_categoryEvE8instance);
    }
    v14 = 9;
    goto LABEL_12;
  }
  if ( a3 == -1525678080 && a4 == 2 )
  {
LABEL_8:
    v13 = atomic_load(&ZGVZN4asio15system_categoryEvE8instance);
    if ( (v13 & 1) == 0 && ____cxa_guard_acquire(&ZGVZN4asio15system_categoryEvE8instance) )
    {
      ____cxa_atexit(&__ZNSt6__ndk114error_categoryD2Ev, &ZZN4asio15system_categoryEvE8instance, &_dso_handle_const);
      ____cxa_guard_release(&ZGVZN4asio15system_categoryEvE8instance);
    }
    v14 = 22;
LABEL_12:
    *&v16 = vdupq_n_s64(v14).n128_u64[0];
    v12 = -1;
    *(&v16 + 1) = &ZZN4asio15system_categoryEvE8instance;
    *a7 = v16;
    return v12;
  }
  if ( a3 == -1525678080 && a4 == 1 )
  {
    if ( *a6 == 4 )
    {
      v12 = 0;
      *a5 = (a2 >> 2) & 1;
      *a7 = 0;
      return v12;
    }
    goto LABEL_8;
  }
  v22 = *a6;
  v18 = __getsockopt(a1, a3, a4, a5, &v22);
  v19 = v22;
  v12 = v18;
  *a6 = v22;
  if ( v18 )
  {
    v20 = *____errno();
    v21 = atomic_load(&ZGVZN4asio15system_categoryEvE8instance);
    if ( (v21 & 1) == 0 && ____cxa_guard_acquire(&ZGVZN4asio15system_categoryEvE8instance) )
    {
      ____cxa_atexit(&__ZNSt6__ndk114error_categoryD2Ev, &ZZN4asio15system_categoryEvE8instance, &_dso_handle_const);
      ____cxa_guard_release(&ZGVZN4asio15system_categoryEvE8instance);
    }
    *a7 = v20;
    *(a7 + 8) = &ZZN4asio15system_categoryEvE8instance;
  }
  else
  {
    *a7 = 0;
    if ( a3 == 1 )
    {
      v12 = 0;
      if ( (a4 - 7) <= 1 && v19 == 4 )
      {
        v12 = 0;
        *a5 /= 2;
      }
    }
  }
  return v12;
}
// 17F810: using guessed type __int64 ____errno(void);
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 11EE0D8: using guessed type _UNKNOWN *ZZN4asio15system_categoryEvE8instance;
// 1215DA0: using guessed type void (*__ZNSt6__ndk114error_categoryD2Ev)(std::error_category *__hidden this);

//----- (00000000009BD36C) ----------------------------------------------------
__int64 __fastcall asio::detail::socket_ops::setsockopt(
        int a1,
        _BYTE *a2,
        int a3,
        int a4,
        _DWORD *a5,
        __int64 a6,
        __int64 a7)
{
  unsigned int v8; // w20
  char v9; // w8
  unsigned __int8 v10; // w8
  unsigned __int64 v11; // x8
  unsigned __int8 v12; // w8
  __int128 v13; // q0
  int v15; // w8
  unsigned __int8 v16; // w9
  int v17; // w0
  int v18; // [xsp+Ch] [xbp-14h]

  if ( a1 == -1 )
  {
    v12 = atomic_load(&ZGVZN4asio15system_categoryEvE8instance);
    if ( (v12 & 1) == 0 && ____cxa_guard_acquire(&ZGVZN4asio15system_categoryEvE8instance) )
    {
      ____cxa_atexit(&__ZNSt6__ndk114error_categoryD2Ev, &ZZN4asio15system_categoryEvE8instance, &_dso_handle_const);
      ____cxa_guard_release(&ZGVZN4asio15system_categoryEvE8instance);
    }
    v11 = 9;
    goto LABEL_14;
  }
  if ( a3 == -1525678080 && a4 == 2 )
  {
LABEL_10:
    v10 = atomic_load(&ZGVZN4asio15system_categoryEvE8instance);
    if ( (v10 & 1) == 0 && ____cxa_guard_acquire(&ZGVZN4asio15system_categoryEvE8instance) )
    {
      ____cxa_atexit(&__ZNSt6__ndk114error_categoryD2Ev, &ZZN4asio15system_categoryEvE8instance, &_dso_handle_const);
      ____cxa_guard_release(&ZGVZN4asio15system_categoryEvE8instance);
    }
    v11 = 22;
LABEL_14:
    *&v13 = vdupq_n_s64(v11).n128_u64[0];
    v8 = -1;
    *(&v13 + 1) = &ZZN4asio15system_categoryEvE8instance;
    *a7 = v13;
    return v8;
  }
  if ( a3 == -1525678080 && a4 == 1 )
  {
    if ( a6 == 4 )
    {
      v8 = 0;
      v9 = *a2 | 4;
      if ( !*a5 )
        v9 = *a2 & 0xFB;
      *a2 = v9;
      *a7 = 0;
      return v8;
    }
    goto LABEL_10;
  }
  if ( a3 == 1 && a4 == 13 )
    *a2 |= 8u;
  v8 = __setsockopt(a1, a3, a4, a5, a6);
  if ( v8 )
  {
    v15 = *____errno();
    v16 = atomic_load(&ZGVZN4asio15system_categoryEvE8instance);
    if ( (v16 & 1) == 0 )
    {
      v18 = v15;
      v17 = ____cxa_guard_acquire(&ZGVZN4asio15system_categoryEvE8instance);
      v15 = v18;
      if ( v17 )
      {
        ____cxa_atexit(&__ZNSt6__ndk114error_categoryD2Ev, &ZZN4asio15system_categoryEvE8instance, &_dso_handle_const);
        ____cxa_guard_release(&ZGVZN4asio15system_categoryEvE8instance);
        v15 = v18;
      }
    }
    *a7 = v15;
    *(a7 + 8) = &ZZN4asio15system_categoryEvE8instance;
  }
  else
  {
    *a7 = 0;
  }
  return v8;
}
// 17F810: using guessed type __int64 ____errno(void);
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 11EE0D8: using guessed type _UNKNOWN *ZZN4asio15system_categoryEvE8instance;
// 1215DA0: using guessed type void (*__ZNSt6__ndk114error_categoryD2Ev)(std::error_category *__hidden this);

//----- (00000000009CD7A4) ----------------------------------------------------
__int64 __fastcall asio::detail::socket_ops::non_blocking_send1(
        int a1,
        void *a2,
        size_t a3,
        int a4,
        __int64 a5,
        ssize_t *a6)
{
  int v11; // w26
  ssize_t v12; // x0
  int v13; // w27
  unsigned __int8 v14; // w8
  unsigned __int8 v15; // w8
  unsigned __int8 v17; // w8
  unsigned __int8 v18; // w8

  v11 = a4 | 0x4000;
  do
  {
    v12 = __sendto(a1, a2, a3, v11, 0, 0);
    if ( (v12 & 0x8000000000000000LL) == 0 )
    {
      *a5 = 0;
      *a6 = v12;
      return 1;
    }
    v13 = *____errno();
    v14 = atomic_load(&ZGVZN4asio15system_categoryEvE8instance);
    if ( (v14 & 1) == 0 && ____cxa_guard_acquire(&ZGVZN4asio15system_categoryEvE8instance) )
    {
      ____cxa_atexit(&__ZNSt6__ndk114error_categoryD2Ev, &ZZN4asio15system_categoryEvE8instance, &_dso_handle_const);
      ____cxa_guard_release(&ZGVZN4asio15system_categoryEvE8instance);
    }
    *a5 = v13;
    *(a5 + 8) = &ZZN4asio15system_categoryEvE8instance;
    v15 = atomic_load(&ZGVZN4asio15system_categoryEvE8instance);
    if ( (v15 & 1) == 0 && ____cxa_guard_acquire(&ZGVZN4asio15system_categoryEvE8instance) )
    {
      ____cxa_atexit(&__ZNSt6__ndk114error_categoryD2Ev, &ZZN4asio15system_categoryEvE8instance, &_dso_handle_const);
      ____cxa_guard_release(&ZGVZN4asio15system_categoryEvE8instance);
    }
  }
  while ( *(a5 + 8) == &ZZN4asio15system_categoryEvE8instance && *a5 == 4 );
  v17 = atomic_load(&ZGVZN4asio15system_categoryEvE8instance);
  if ( (v17 & 1) == 0 && ____cxa_guard_acquire(&ZGVZN4asio15system_categoryEvE8instance) )
  {
    ____cxa_atexit(&__ZNSt6__ndk114error_categoryD2Ev, &ZZN4asio15system_categoryEvE8instance, &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN4asio15system_categoryEvE8instance);
  }
  if ( *(a5 + 8) != &ZZN4asio15system_categoryEvE8instance || *a5 != 11 )
  {
    v18 = atomic_load(&ZGVZN4asio15system_categoryEvE8instance);
    if ( (v18 & 1) == 0 && ____cxa_guard_acquire(&ZGVZN4asio15system_categoryEvE8instance) )
    {
      ____cxa_atexit(&__ZNSt6__ndk114error_categoryD2Ev, &ZZN4asio15system_categoryEvE8instance, &_dso_handle_const);
      ____cxa_guard_release(&ZGVZN4asio15system_categoryEvE8instance);
    }
    if ( *(a5 + 8) != &ZZN4asio15system_categoryEvE8instance || *a5 != 11 )
    {
      *a6 = 0;
      return 1;
    }
  }
  return 0;
}
// 17F810: using guessed type __int64 ____errno(void);
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 11EE0D8: using guessed type _UNKNOWN *ZZN4asio15system_categoryEvE8instance;
// 1215DA0: using guessed type void (*__ZNSt6__ndk114error_categoryD2Ev)(std::error_category *__hidden this);

//----- (00000000009D2EDC) ----------------------------------------------------
__int64 __fastcall asio::detail::socket_ops::close(int fd, _BYTE *a2, char a3, __int64 a4)
{
  std::error_code *v7; // x7
  __int64 v8; // x0
  unsigned int v9; // w21
  int *v10; // x0
  int v11; // w25
  int *v12; // x23
  unsigned __int8 v13; // w8
  unsigned __int8 v14; // w8
  unsigned __int8 v15; // w8
  int v16; // w20
  unsigned __int8 v17; // w8
  int v19; // [xsp+Ch] [xbp-54h] BYREF
  int v20; // [xsp+10h] [xbp-50h] BYREF
  __int64 v21; // [xsp+18h] [xbp-48h]
  __int64 v22; // [xsp+28h] [xbp-38h] BYREF

  if ( fd == -1 )
    return 0;
  if ( (a3 & 1) != 0 && (*a2 & 8) != 0 )
  {
    v22 = 0;
    v20 = 0;
    v21 = ___ZNSt6__ndk115system_categoryEv();
    ___ZN4asio6detail10socket_ops10setsockoptEiRhiiPKvmRNSt6__ndk110error_codeE(
      fd,
      a2,
      &PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646 + 1,
      13,
      &v22,
      8,
      &v20,
      v7);
  }
  v8 = __close(fd);
  v9 = v8;
  if ( !v8 )
    goto LABEL_17;
  v10 = ____errno(v8);
  v11 = *v10;
  v12 = v10;
  v13 = atomic_load(&ZGVZN4asio15system_categoryEvE8instance);
  if ( (v13 & 1) == 0 && ____cxa_guard_acquire(&ZGVZN4asio15system_categoryEvE8instance) )
  {
    ____cxa_atexit(&__ZNSt6__ndk114error_categoryD2Ev, &ZZN4asio15system_categoryEvE8instance, &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN4asio15system_categoryEvE8instance);
  }
  *a4 = v11;
  *(a4 + 8) = &ZZN4asio15system_categoryEvE8instance;
  v14 = atomic_load(&ZGVZN4asio15system_categoryEvE8instance);
  if ( (v14 & 1) == 0 && ____cxa_guard_acquire(&ZGVZN4asio15system_categoryEvE8instance) )
  {
    ____cxa_atexit(&__ZNSt6__ndk114error_categoryD2Ev, &ZZN4asio15system_categoryEvE8instance, &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN4asio15system_categoryEvE8instance);
  }
  if ( *(a4 + 8) == &ZZN4asio15system_categoryEvE8instance && *a4 == 11 )
    goto LABEL_13;
  v15 = atomic_load(&ZGVZN4asio15system_categoryEvE8instance);
  if ( (v15 & 1) == 0 && ____cxa_guard_acquire(&ZGVZN4asio15system_categoryEvE8instance) )
  {
    ____cxa_atexit(&__ZNSt6__ndk114error_categoryD2Ev, &ZZN4asio15system_categoryEvE8instance, &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN4asio15system_categoryEvE8instance);
  }
  if ( *(a4 + 8) == &ZZN4asio15system_categoryEvE8instance && *a4 == 11 )
  {
LABEL_13:
    v19 = 0;
    __ioctl(fd, 0x5421u, &v19);
    *a2 &= 0xFCu;
    v9 = __close(fd);
    if ( v9 )
    {
      v16 = *v12;
      v17 = atomic_load(&ZGVZN4asio15system_categoryEvE8instance);
      if ( (v17 & 1) == 0 && ____cxa_guard_acquire(&ZGVZN4asio15system_categoryEvE8instance) )
      {
        ____cxa_atexit(&__ZNSt6__ndk114error_categoryD2Ev, &ZZN4asio15system_categoryEvE8instance, &_dso_handle_const);
        ____cxa_guard_release(&ZGVZN4asio15system_categoryEvE8instance);
      }
      *a4 = v16;
      *(a4 + 8) = &ZZN4asio15system_categoryEvE8instance;
      return v9;
    }
LABEL_17:
    *a4 = 0;
  }
  return v9;
}
// 9D2F44: variable 'v7' is possibly undefined
// 0: using guessed type __int64 (__fastcall *PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646)(_QWORD, _QWORD, _QWORD);
// 17F810: using guessed type __int64 __fastcall ____errno(_QWORD);
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 11EE0D8: using guessed type _UNKNOWN *ZZN4asio15system_categoryEvE8instance;
// 1215DA0: using guessed type void (*__ZNSt6__ndk114error_categoryD2Ev)(std::error_category *__hidden this);

//----- (00000000009D7C84) ----------------------------------------------------
void __fastcall asio::detail::socket_ops::translate_addrinfo_error(__int64 a1)
{
  unsigned __int8 v1; // w8
  unsigned __int8 v2; // w9
  unsigned __int8 v3; // w8
  unsigned __int8 v4; // w8
  unsigned __int8 v5; // w8
  unsigned __int8 v6; // w8
  unsigned __int8 v7; // w8
  unsigned __int8 v8; // w8
  unsigned __int8 v9; // w8

  switch ( a1 )
  {
    case 0:
      ___ZNSt6__ndk115system_categoryEv();
      break;
    case 1:
    case 7:
    case 8:
      v1 = atomic_load(&ZGVZN4asio5error18get_netdb_categoryEvE8instance);
      if ( (v1 & 1) == 0 && ____cxa_guard_acquire(&ZGVZN4asio5error18get_netdb_categoryEvE8instance) )
        goto LABEL_30;
      break;
    case 2:
      v3 = atomic_load(&ZGVZN4asio5error18get_netdb_categoryEvE8instance);
      if ( (v3 & 1) == 0 && ____cxa_guard_acquire(&ZGVZN4asio5error18get_netdb_categoryEvE8instance) )
        goto LABEL_30;
      break;
    case 3:
      v4 = atomic_load(&ZGVZN4asio15system_categoryEvE8instance);
      if ( (v4 & 1) == 0 && ____cxa_guard_acquire(&ZGVZN4asio15system_categoryEvE8instance) )
        goto LABEL_34;
      break;
    case 4:
      v5 = atomic_load(&ZGVZN4asio5error18get_netdb_categoryEvE8instance);
      if ( (v5 & 1) == 0 && ____cxa_guard_acquire(&ZGVZN4asio5error18get_netdb_categoryEvE8instance) )
      {
LABEL_30:
        ____cxa_atexit(
          &__ZNSt6__ndk114error_categoryD2Ev,
          ZZN4asio5error18get_netdb_categoryEvE8instance,
          &_dso_handle_const);
        ____cxa_guard_release(&ZGVZN4asio5error18get_netdb_categoryEvE8instance);
      }
      break;
    case 5:
      v6 = atomic_load(&ZGVZN4asio15system_categoryEvE8instance);
      if ( (v6 & 1) == 0 && ____cxa_guard_acquire(&ZGVZN4asio15system_categoryEvE8instance) )
        goto LABEL_34;
      break;
    case 6:
      v7 = atomic_load(&ZGVZN4asio15system_categoryEvE8instance);
      if ( (v7 & 1) == 0 && ____cxa_guard_acquire(&ZGVZN4asio15system_categoryEvE8instance) )
        goto LABEL_34;
      break;
    case 9:
      v8 = atomic_load(&ZGVZN4asio5error21get_addrinfo_categoryEvE8instance);
      if ( (v8 & 1) == 0 && ____cxa_guard_acquire(&ZGVZN4asio5error21get_addrinfo_categoryEvE8instance) )
        _e843419();
      break;
    case 10:
      v9 = atomic_load(&ZGVZN4asio5error21get_addrinfo_categoryEvE8instance);
      if ( (v9 & 1) == 0 && ____cxa_guard_acquire(&ZGVZN4asio5error21get_addrinfo_categoryEvE8instance) )
      {
        ____cxa_atexit(
          &__ZNSt6__ndk114error_categoryD2Ev,
          ZZN4asio5error21get_addrinfo_categoryEvE8instance,
          &_dso_handle_const);
        ____cxa_guard_release(&ZGVZN4asio5error21get_addrinfo_categoryEvE8instance);
      }
      break;
    default:
      ____errno(a1);
      v2 = atomic_load(&ZGVZN4asio15system_categoryEvE8instance);
      if ( (v2 & 1) == 0 && ____cxa_guard_acquire(&ZGVZN4asio15system_categoryEvE8instance) )
      {
LABEL_34:
        ____cxa_atexit(&__ZNSt6__ndk114error_categoryD2Ev, &ZZN4asio15system_categoryEvE8instance, &_dso_handle_const);
        ____cxa_guard_release(&ZGVZN4asio15system_categoryEvE8instance);
      }
      break;
  }
}
// 17F810: using guessed type __int64 __fastcall ____errno(_QWORD);
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 11EE0C0: using guessed type _UNKNOWN *ZZN4asio5error18get_netdb_categoryEvE8instance[4];
// 11EE0C8: using guessed type _UNKNOWN *ZZN4asio5error21get_addrinfo_categoryEvE8instance[3];
// 11EE0D8: using guessed type _UNKNOWN *ZZN4asio15system_categoryEvE8instance;
// 1210CC0: using guessed type __guard ZGVZN4asio5error21get_addrinfo_categoryEvE8instance;
// 12113D0: using guessed type __guard ZGVZN4asio5error18get_netdb_categoryEvE8instance;
// 1215DA0: using guessed type void (*__ZNSt6__ndk114error_categoryD2Ev)(std::error_category *__hidden this);

//----- (00000000009FB6EC) ----------------------------------------------------
__int64 __fastcall asio::detail::socket_ops::getsockname(int a1, struct sockaddr *a2, _QWORD *a3, __int64 a4)
{
  unsigned int v6; // w20
  int v7; // w21
  unsigned __int8 v8; // w8
  unsigned __int8 v9; // w8
  __int128 v10; // q0
  socklen_t v12; // [xsp+Ch] [xbp-14h] BYREF

  if ( a1 == -1 )
  {
    v9 = atomic_load(&ZGVZN4asio15system_categoryEvE8instance);
    if ( (v9 & 1) == 0 && ____cxa_guard_acquire(&ZGVZN4asio15system_categoryEvE8instance) )
    {
      ____cxa_atexit(&__ZNSt6__ndk114error_categoryD2Ev, &ZZN4asio15system_categoryEvE8instance, &_dso_handle_const);
      ____cxa_guard_release(&ZGVZN4asio15system_categoryEvE8instance);
    }
    *&v10 = vdupq_n_s64(9u).n128_u64[0];
    v6 = -1;
    *(&v10 + 1) = &ZZN4asio15system_categoryEvE8instance;
    *a4 = v10;
  }
  else
  {
    v12 = *a3;
    v6 = __getsockname(a1, a2, &v12);
    *a3 = v12;
    if ( v6 )
    {
      v7 = *____errno();
      v8 = atomic_load(&ZGVZN4asio15system_categoryEvE8instance);
      if ( (v8 & 1) == 0 && ____cxa_guard_acquire(&ZGVZN4asio15system_categoryEvE8instance) )
      {
        ____cxa_atexit(&__ZNSt6__ndk114error_categoryD2Ev, &ZZN4asio15system_categoryEvE8instance, &_dso_handle_const);
        ____cxa_guard_release(&ZGVZN4asio15system_categoryEvE8instance);
      }
      *a4 = v7;
      *(a4 + 8) = &ZZN4asio15system_categoryEvE8instance;
    }
    else
    {
      *a4 = 0;
    }
  }
  return v6;
}
// 17F810: using guessed type __int64 ____errno(void);
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 11EE0D8: using guessed type _UNKNOWN *ZZN4asio15system_categoryEvE8instance;
// 1215DA0: using guessed type void (*__ZNSt6__ndk114error_categoryD2Ev)(std::error_category *__hidden this);

//----- (0000000000A3F25C) ----------------------------------------------------
void __fastcall asio::detail::socket_ops::background_getaddrinfo(
        __int64 a1,
        const char *a2,
        const char *a3,
        const struct addrinfo *a4,
        struct addrinfo **a5,
        __int64 *a6)
{
  __int64 v6; // x8
  const char *v10; // x22
  const char *v11; // x23
  unsigned __int8 v12; // w8
  _UNKNOWN **v13; // x20
  __int64 v14; // x0
  __int64 v15; // x0
  _UNKNOWN **v16; // x1

  v6 = *(a1 + 8);
  if ( v6 && *(v6 + 8) != -1 )
  {
    if ( a2 )
    {
      if ( *a2 )
        v10 = a2;
      else
        v10 = 0;
      if ( a3 )
        goto LABEL_8;
    }
    else
    {
      v10 = 0;
      if ( a3 )
      {
LABEL_8:
        if ( *a3 )
          v11 = a3;
        else
          v11 = 0;
        goto LABEL_15;
      }
    }
    v11 = 0;
LABEL_15:
    *____errno(a1) = 0;
    v15 = __getaddrinfo(v10, v11, a4, a5);
    ___ZN4asio6detail10socket_ops24translate_addrinfo_errorEi(v15);
    v13 = v16;
    goto LABEL_16;
  }
  v12 = atomic_load(&ZGVZN4asio15system_categoryEvE8instance);
  if ( (v12 & 1) != 0 || !____cxa_guard_acquire(&ZGVZN4asio15system_categoryEvE8instance) )
  {
    v13 = &ZZN4asio15system_categoryEvE8instance;
    v14 = 125;
  }
  else
  {
    v13 = &ZZN4asio15system_categoryEvE8instance;
    ____cxa_atexit(&__ZNSt6__ndk114error_categoryD2Ev, &ZZN4asio15system_categoryEvE8instance, &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN4asio15system_categoryEvE8instance);
    v14 = 125;
  }
LABEL_16:
  *a6 = v14;
  a6[1] = v13;
}
// A3F300: variable 'v16' is possibly undefined
// A3F304: variable 'v14' is possibly undefined
// 17F810: using guessed type __int64 __fastcall ____errno(_QWORD);
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 11EE0D8: using guessed type _UNKNOWN *ZZN4asio15system_categoryEvE8instance;
// 1215DA0: using guessed type void (*__ZNSt6__ndk114error_categoryD2Ev)(std::error_category *__hidden this);

//----- (0000000000A66430) ----------------------------------------------------
__int64 __fastcall asio::detail::socket_ops::connect(int a1, const struct sockaddr *a2, socklen_t a3, __int64 a4)
{
  __int64 v5; // x0
  unsigned int v6; // w20
  int v7; // w8
  unsigned __int8 v8; // w10
  unsigned __int8 v9; // w10
  unsigned __int8 v10; // w9
  __int128 v11; // q0
  unsigned __int8 v12; // w8
  __int128 v13; // q0
  int v15; // w0
  int v16; // [xsp+Ch] [xbp-14h]

  if ( a1 == -1 )
  {
    v12 = atomic_load(&ZGVZN4asio15system_categoryEvE8instance);
    if ( (v12 & 1) == 0 && ____cxa_guard_acquire(&ZGVZN4asio15system_categoryEvE8instance) )
    {
      ____cxa_atexit(&__ZNSt6__ndk114error_categoryD2Ev, &ZZN4asio15system_categoryEvE8instance, &_dso_handle_const);
      ____cxa_guard_release(&ZGVZN4asio15system_categoryEvE8instance);
    }
    *&v13 = vdupq_n_s64(9u).n128_u64[0];
    v6 = -1;
    *(&v13 + 1) = &ZZN4asio15system_categoryEvE8instance;
    *a4 = v13;
  }
  else
  {
    v5 = __connect(a1, a2, a3);
    v6 = v5;
    if ( v5 )
    {
      v7 = *____errno(v5);
      v8 = atomic_load(&ZGVZN4asio15system_categoryEvE8instance);
      if ( (v8 & 1) == 0 )
      {
        v16 = v7;
        v15 = ____cxa_guard_acquire(&ZGVZN4asio15system_categoryEvE8instance);
        v7 = v16;
        if ( v15 )
        {
          ____cxa_atexit(&__ZNSt6__ndk114error_categoryD2Ev, &ZZN4asio15system_categoryEvE8instance, &_dso_handle_const);
          ____cxa_guard_release(&ZGVZN4asio15system_categoryEvE8instance);
          v7 = v16;
        }
      }
      *a4 = v7;
      *(a4 + 8) = &ZZN4asio15system_categoryEvE8instance;
      v9 = atomic_load(&ZGVZN4asio15system_categoryEvE8instance);
      if ( (v9 & 1) == 0 && ____cxa_guard_acquire(&ZGVZN4asio15system_categoryEvE8instance) )
      {
        ____cxa_atexit(&__ZNSt6__ndk114error_categoryD2Ev, &ZZN4asio15system_categoryEvE8instance, &_dso_handle_const);
        ____cxa_guard_release(&ZGVZN4asio15system_categoryEvE8instance);
      }
      if ( *(a4 + 8) == &ZZN4asio15system_categoryEvE8instance && *a4 == 11 )
      {
        v10 = atomic_load(&ZGVZN4asio15system_categoryEvE8instance);
        if ( (v10 & 1) == 0 && ____cxa_guard_acquire(&ZGVZN4asio15system_categoryEvE8instance) )
        {
          ____cxa_atexit(&__ZNSt6__ndk114error_categoryD2Ev, &ZZN4asio15system_categoryEvE8instance, &_dso_handle_const);
          ____cxa_guard_release(&ZGVZN4asio15system_categoryEvE8instance);
        }
        *&v11 = vdupq_n_s64(0x69u).n128_u64[0];
        *(&v11 + 1) = &ZZN4asio15system_categoryEvE8instance;
        *a4 = v11;
      }
    }
    else
    {
      *a4 = 0;
    }
  }
  return v6;
}
// 17F810: using guessed type __int64 __fastcall ____errno(_QWORD);
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 11EE0D8: using guessed type _UNKNOWN *ZZN4asio15system_categoryEvE8instance;
// 1215DA0: using guessed type void (*__ZNSt6__ndk114error_categoryD2Ev)(std::error_category *__hidden this);
