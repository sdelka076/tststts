//
// Group: asiodetailreactive_socket_service_base
// Total functions: 4
//

//----- (00000000009B3D28) ----------------------------------------------------
__int64 __fastcall asio::detail::reactive_socket_service_base::close(__int64 *a1, __int64 a2, _QWORD *a3)
{
  int v4; // w1
  std::error_code *v7; // x4
  __int64 v8; // x23
  __int64 v9; // x22
  int v10; // w8
  __int64 v11; // x9
  __int64 v12; // x9
  __int64 v13; // x0

  v4 = *a2;
  if ( v4 == -1 )
  {
    v13 = ___ZNSt6__ndk115system_categoryEv();
    *a3 = 0;
    a3[1] = v13;
  }
  else
  {
    ___ZN4asio6detail13epoll_reactor21deregister_descriptorEiRPNS1_16descriptor_stateEb(
      *a1,
      v4,
      (a2 + 8),
      (*(a2 + 4) & 0x40) == 0);
    ___ZN4asio6detail10socket_ops5closeEiRhbRNSt6__ndk110error_codeE(*a2, (a2 + 4), 0, a3, v7);
    v8 = *(a2 + 8);
    if ( v8 )
    {
      v9 = *a1;
      v10 = *(v9 + 168);
      if ( *(v9 + 168) )
      {
        __pthread_mutex_lock((v9 + 128));
        v10 = 1;
      }
      if ( *(v9 + 176) == v8 )
        *(v9 + 176) = *(v8 + 24);
      v11 = *(v8 + 32);
      if ( v11 )
        *(v11 + 24) = *(v8 + 24);
      v12 = *(v8 + 24);
      if ( v12 )
        *(v12 + 32) = *(v8 + 32);
      *(v8 + 24) = *(v9 + 184);
      *(v8 + 32) = 0;
      *(v9 + 184) = v8;
      if ( v10 )
        __pthread_mutex_unlock((v9 + 128));
      *(a2 + 8) = 0;
    }
  }
  *(a2 + 4) = 0;
  *a2 = -1;
  return *a3;
}
// 9B3D84: variable 'v7' is possibly undefined

//----- (00000000009B6ADC) ----------------------------------------------------
__int64 __fastcall asio::detail::reactive_socket_service_base::start_connect_op(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        char a4,
        std::error_code *a5,
        sockaddr *a6)
{
  _BYTE *v7; // x1
  char v8; // t1
  socklen_t v9; // w24
  char v14; // w0
  _DWORD *v15; // x23
  unsigned __int8 v16; // w8
  unsigned __int8 v17; // w8
  __int64 v18; // x0

  v8 = *(a2 + 4);
  v7 = (a2 + 4);
  v9 = a6;
  if ( (v8 & 3) == 0 )
  {
    ___ZN4asio6detail10socket_ops25set_internal_non_blockingEiRhbRNSt6__ndk110error_codeE(
      *a2,
      v7,
      &PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646 + 1,
      (a3 + 24),
      a5);
    if ( (v14 & 1) == 0 )
      return ___ZN4asio6detail9scheduler25post_immediate_completionEPNS0_19scheduler_operationEb(
               *(*a1 + 40),
               a3,
               a4 & 1);
  }
  v15 = (a3 + 24);
  if ( !___ZN4asio6detail10socket_ops7connectEiPK8sockaddrmRNSt6__ndk110error_codeE(*a2, a5, v9, a3 + 24, a5) )
    return ___ZN4asio6detail9scheduler25post_immediate_completionEPNS0_19scheduler_operationEb(*(*a1 + 40), a3, a4 & 1);
  v16 = atomic_load(&ZGVZN4asio15system_categoryEvE8instance);
  if ( (v16 & 1) == 0 && ____cxa_guard_acquire(&ZGVZN4asio15system_categoryEvE8instance) )
  {
    ____cxa_atexit(&__ZNSt6__ndk114error_categoryD2Ev, &ZZN4asio15system_categoryEvE8instance, &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN4asio15system_categoryEvE8instance);
  }
  if ( *(a3 + 32) != &ZZN4asio15system_categoryEvE8instance || *v15 != 115 )
  {
    v17 = atomic_load(&ZGVZN4asio15system_categoryEvE8instance);
    if ( (v17 & 1) == 0 && ____cxa_guard_acquire(&ZGVZN4asio15system_categoryEvE8instance) )
    {
      ____cxa_atexit(&__ZNSt6__ndk114error_categoryD2Ev, &ZZN4asio15system_categoryEvE8instance, &_dso_handle_const);
      ____cxa_guard_release(&ZGVZN4asio15system_categoryEvE8instance);
    }
    if ( *(a3 + 32) != &ZZN4asio15system_categoryEvE8instance || *v15 != 11 )
      return ___ZN4asio6detail9scheduler25post_immediate_completionEPNS0_19scheduler_operationEb(
               *(*a1 + 40),
               a3,
               a4 & 1);
  }
  v18 = ___ZNSt6__ndk115system_categoryEv();
  *(a3 + 24) = 0;
  *(a3 + 32) = v18;
  return ___ZN4asio6detail13epoll_reactor8start_opEiiRPNS1_16descriptor_stateEPNS0_10reactor_opEbb(
           *a1,
           1,
           *a2,
           (a2 + 8),
           a3,
           a4 & 1,
           0);
}
// 9B6B28: variable 'v14' is possibly undefined
// 9B6B40: variable 'a5' is possibly undefined
// 0: using guessed type __int64 (__fastcall *PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646)(_QWORD, _QWORD, _QWORD);
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 11EE0D8: using guessed type _UNKNOWN *ZZN4asio15system_categoryEvE8instance;
// 1215DA0: using guessed type void (*__ZNSt6__ndk114error_categoryD2Ev)(std::error_category *__hidden this);

//----- (0000000000A0B3D4) ----------------------------------------------------
__int64 __fastcall asio::detail::reactive_socket_service_base::destroy(__int64 result, __int64 a2)
{
  int v3; // w1
  __int64 *v4; // x20
  _QWORD *v5; // x19
  std::error_code *v6; // x4
  __int64 v7; // x21
  __int64 v8; // x20
  int v9; // w8
  __int64 v10; // x9
  __int64 v11; // x9
  int v12; // [xsp+0h] [xbp-30h] BYREF
  __int64 v13; // [xsp+8h] [xbp-28h]

  v3 = *a2;
  if ( v3 != -1 )
  {
    v4 = result;
    v5 = (a2 + 8);
    ___ZN4asio6detail13epoll_reactor21deregister_descriptorEiRPNS1_16descriptor_stateEb(
      *result,
      v3,
      (a2 + 8),
      (*(a2 + 4) & 0x40) == 0);
    v12 = 0;
    v13 = ___ZNSt6__ndk115system_categoryEv();
    result = ___ZN4asio6detail10socket_ops5closeEiRhbRNSt6__ndk110error_codeE(
               *a2,
               (a2 + 4),
               &PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646 + 1,
               &v12,
               v6);
    v7 = *(a2 + 8);
    if ( v7 )
    {
      v8 = *v4;
      v9 = *(v8 + 168);
      if ( *(v8 + 168) )
      {
        result = __pthread_mutex_lock((v8 + 128));
        v9 = 1;
      }
      if ( *(v8 + 176) == v7 )
        *(v8 + 176) = *(v7 + 24);
      v10 = *(v7 + 32);
      if ( v10 )
        *(v10 + 24) = *(v7 + 24);
      v11 = *(v7 + 24);
      if ( v11 )
        *(v11 + 32) = *(v7 + 32);
      *(v7 + 24) = *(v8 + 184);
      *(v7 + 32) = 0;
      *(v8 + 184) = v7;
      if ( v9 )
        result = __pthread_mutex_unlock((v8 + 128));
      *v5 = 0;
    }
  }
  return result;
}
// A0B438: variable 'v6' is possibly undefined
// 0: using guessed type __int64 (__fastcall *PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646)(_QWORD, _QWORD, _QWORD);

//----- (0000000000A63304) ----------------------------------------------------
__int64 __fastcall asio::detail::reactive_socket_service_base::do_open(
        __int64 *a1,
        __int64 a2,
        int a3,
        int a4,
        int a5,
        __int64 *a6)
{
  unsigned __int8 v7; // w8
  __int64 v8; // x22
  __int128 v9; // q0
  __int64 v13; // x0
  int v14; // w21
  int v15; // w8
  unsigned __int8 v16; // w9
  int v17; // w0
  unsigned __int8 v18; // w8
  int v19; // w24
  std::error_code *v20; // x4
  char v21; // w8
  __int64 v22; // x0
  int v24; // w0
  int v25; // [xsp+0h] [xbp-50h] BYREF
  __int64 v26; // [xsp+8h] [xbp-48h]
  int v27; // [xsp+18h] [xbp-38h]
  char v28[4]; // [xsp+1Ch] [xbp-34h] BYREF

  if ( *a2 == -1 )
  {
    v13 = __socket(a3, a4, a5);
    v14 = v13;
    if ( (v13 & 0x80000000) != 0 )
    {
      v15 = *____errno(v13);
      v16 = atomic_load(&ZGVZN4asio15system_categoryEvE8instance);
      if ( (v16 & 1) == 0 )
      {
        v27 = v15;
        v24 = ____cxa_guard_acquire(&ZGVZN4asio15system_categoryEvE8instance);
        v15 = v27;
        if ( v24 )
        {
          ____cxa_atexit(&__ZNSt6__ndk114error_categoryD2Ev, &ZZN4asio15system_categoryEvE8instance, &_dso_handle_const);
          ____cxa_guard_release(&ZGVZN4asio15system_categoryEvE8instance);
          v15 = v27;
        }
      }
      *a6 = v15;
      a6[1] = &ZZN4asio15system_categoryEvE8instance;
      if ( v14 == -1 )
        return *a6;
    }
    else
    {
      *a6 = 0;
    }
    v17 = ___ZN4asio6detail13epoll_reactor19register_descriptorEiRPNS1_16descriptor_stateE(*a1, v14, (a2 + 8));
    if ( v17 )
    {
      v18 = atomic_load(&ZGVZN4asio15system_categoryEvE8instance);
      v19 = v17;
      if ( (v18 & 1) == 0 && ____cxa_guard_acquire(&ZGVZN4asio15system_categoryEvE8instance) )
      {
        ____cxa_atexit(&__ZNSt6__ndk114error_categoryD2Ev, &ZZN4asio15system_categoryEvE8instance, &_dso_handle_const);
        ____cxa_guard_release(&ZGVZN4asio15system_categoryEvE8instance);
      }
      *a6 = v19;
      v8 = *a6;
      a6[1] = &ZZN4asio15system_categoryEvE8instance;
      v25 = 0;
      v26 = ___ZNSt6__ndk115system_categoryEv();
      v28[0] = 0;
      ___ZN4asio6detail10socket_ops5closeEiRhbRNSt6__ndk110error_codeE(
        v14,
        v28,
        &PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646 + 1,
        &v25,
        v20);
    }
    else
    {
      v21 = 32 * (a4 == 2);
      if ( a4 == 1 )
        v21 = 16;
      *a2 = v14;
      *(a2 + 4) = v21;
      v22 = ___ZNSt6__ndk115system_categoryEv();
      *a6 = 0;
      v8 = *a6;
      a6[1] = v22;
    }
  }
  else
  {
    v7 = atomic_load(&str_120B2E8);
    if ( (v7 & 1) == 0 && ____cxa_guard_acquire(&str_120B2E8) )
    {
      ____cxa_atexit(
        &__ZNSt6__ndk114error_categoryD2Ev,
        ZZN4asio5error17get_misc_categoryEvE8instance,
        &_dso_handle_const);
      ____cxa_guard_release(&str_120B2E8);
    }
    v8 = 1;
    *&v9 = vdupq_n_s64(1u).n128_u64[0];
    *(&v9 + 1) = ZZN4asio5error17get_misc_categoryEvE8instance;
    *a6 = v9;
  }
  return v8;
}
// A63404: variable 'v20' is possibly undefined
// 0: using guessed type __int64 (__fastcall *PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646)(_QWORD, _QWORD, _QWORD);
// 17F810: using guessed type __int64 __fastcall ____errno(_QWORD);
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 11EE0D0: using guessed type _UNKNOWN *ZZN4asio5error17get_misc_categoryEvE8instance[2];
// 11EE0D8: using guessed type _UNKNOWN *ZZN4asio15system_categoryEvE8instance;
// 120B2E8: using guessed type __guard str_120B2E8;
// 1215DA0: using guessed type void (*__ZNSt6__ndk114error_categoryD2Ev)(std::error_category *__hidden this);
