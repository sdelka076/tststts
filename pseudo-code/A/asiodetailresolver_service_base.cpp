//
// Group: asiodetailresolver_service_base
// Total functions: 4
//

//----- (00000000009AE2EC) ----------------------------------------------------
void __fastcall asio::detail::resolver_service_base::base_notify_fork(__int64 a1, int a2)
{
  __int64 v3; // x20
  int v4; // w8
  int v5; // w21
  __int64 v6; // x8
  __int64 v7; // x20
  __int64 v8; // x20
  _QWORD v9[2]; // [xsp+0h] [xbp-30h] BYREF

  if ( *(a1 + 56) )
  {
    if ( a2 )
      return;
    v3 = *(a1 + 48);
    if ( *(v3 + 88) )
    {
      __pthread_mutex_lock((v3 + 48));
      v4 = *(v3 + 88);
      v5 = 1;
      *(v3 + 224) = 1;
      if ( v4 )
      {
        *(v3 + 152) |= 1uLL;
        __pthread_cond_broadcast((v3 + 104));
        v5 = 1;
      }
      if ( *(v3 + 192) )
        goto LABEL_14;
    }
    else
    {
      v5 = 0;
      *(v3 + 224) = 1;
      if ( *(v3 + 192) )
        goto LABEL_14;
    }
    v6 = *(v3 + 160);
    if ( v6 )
    {
      *(v3 + 192) = 1;
      v9[0] = 2147483657LL;
      v9[1] = v6 + 96;
      __epoll_ctl(*(v6 + 104), 3, *(v6 + 96), v9);
      if ( !v5 )
        goto LABEL_16;
      goto LABEL_15;
    }
LABEL_14:
    if ( !v5 )
    {
LABEL_16:
      v8 = *(a1 + 56);
      if ( !*(v8 + 8) )
      {
        __pthread_join(*v8, 0);
        *(v8 + 8) = 1;
        v8 = *(a1 + 56);
      }
      if ( v8 )
      {
        if ( !*(v8 + 8) )
          __pthread_detach(*v8);
        ___ZdlPv(v8);
      }
      *(a1 + 56) = 0;
      return;
    }
LABEL_15:
    __pthread_mutex_unlock((v3 + 48));
    goto LABEL_16;
  }
  if ( a2 )
  {
    v7 = *(a1 + 48);
    if ( *(v7 + 88) )
    {
      __pthread_mutex_lock((v7 + 48));
      *(v7 + 224) = 0;
      __pthread_mutex_unlock((v7 + 48));
    }
    else
    {
      *(v7 + 224) = 0;
    }
  }
}

//----- (00000000009D2564) ----------------------------------------------------
__int64 __fastcall asio::detail::resolver_service_base::start_resolve_op(__int64 a1, __int64 a2)
{
  __int64 *v2; // x19
  unsigned __int8 v4; // w8
  __int128 v5; // q0
  __int64 v6; // x22
  __int64 v7; // x23
  unsigned __int64 *v8; // x8
  unsigned __int64 v9; // x9

  v2 = a1;
  if ( (*(*a1 + 228LL) & 0xFFFF0001) == 0xA5100000 )
  {
    v4 = atomic_load(&ZGVZN4asio15system_categoryEvE8instance);
    if ( (v4 & 1) == 0 && ____cxa_guard_acquire(&ZGVZN4asio15system_categoryEvE8instance) )
    {
      ____cxa_atexit(&__ZNSt6__ndk114error_categoryD2Ev, &ZZN4asio15system_categoryEvE8instance, &_dso_handle_const);
      ____cxa_guard_release(&ZGVZN4asio15system_categoryEvE8instance);
    }
    *&v5 = vdupq_n_s64(0x5Fu).n128_u64[0];
    *(&v5 + 1) = &ZZN4asio15system_categoryEvE8instance;
    *(a2 + 24) = v5;
  }
  else
  {
    __pthread_mutex_lock((a1 + 8));
    if ( !v2[7] )
    {
      v6 = ___Znwm(0x10u);
      ___ZN4asio6detail12posix_threadC2INS0_21resolver_service_base21work_scheduler_runnerEEET_j(v6, v2[6]);
      v7 = v2[7];
      if ( v7 )
      {
        if ( !*(v7 + 8) )
          __pthread_detach(*v7);
        ___ZdlPv(v7);
      }
      v2[7] = v6;
    }
    __pthread_mutex_unlock((v2 + 1));
    v8 = (*v2 + 200);
    do
      v9 = __ldaxr(v8);
    while ( __stlxr(v9 + 1, v8) );
    v2 += 6;
  }
  return ___ZN4asio6detail9scheduler25post_immediate_completionEPNS0_19scheduler_operationEb(*v2, a2, 0);
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 11EE0D8: using guessed type _UNKNOWN *ZZN4asio15system_categoryEvE8instance;
// 1215DA0: using guessed type void (*__ZNSt6__ndk114error_categoryD2Ev)(std::error_category *__hidden this);

//----- (00000000009EAD48) ----------------------------------------------------
void __fastcall asio::detail::resolver_service_base::resolver_service_base(__int64 a1, __int64 *a2)
{
  __int64 v2; // x8
  unsigned int v5; // w0
  unsigned __int8 v6; // w8
  __int64 v7; // x0
  __int64 v8; // x21
  unsigned __int64 *v9; // x8
  unsigned __int64 v10; // x9
  unsigned int v11; // w21
  int v12; // w8
  __int64 v13[2]; // [xsp+0h] [xbp-50h] BYREF
  _BYTE v14[32]; // [xsp+10h] [xbp-40h] BYREF
  std::error_code v15; // 0:x1.16

  v2 = *a2;
  v13[0] = 0;
  v13[1] = &ZN4asio6detail30execution_context_service_baseINS0_9schedulerEE2idE;
  *a1 = ___ZN4asio6detail16service_registry14do_use_serviceERKNS_17execution_context7service3keyEPFPS3_PvES8_(
          v2,
          v13,
          asio::detail::service_registry::create<asio::detail::scheduler,asio::execution_context>,
          *(v2 + 48));
  v5 = __pthread_mutex_init((a1 + 8), 0);
  v6 = atomic_load(&ZGVZN4asio15system_categoryEvE8instance);
  if ( (v6 & 1) == 0 )
  {
    v11 = v5;
    v12 = ____cxa_guard_acquire(&ZGVZN4asio15system_categoryEvE8instance);
    v5 = v11;
    if ( v12 )
    {
      ____cxa_atexit(&__ZNSt6__ndk114error_categoryD2Ev, &ZZN4asio15system_categoryEvE8instance, &_dso_handle_const);
      ____cxa_guard_release(&ZGVZN4asio15system_categoryEvE8instance);
      v5 = v11;
      if ( !v11 )
        goto LABEL_4;
      goto LABEL_3;
    }
  }
  if ( v5 )
  {
LABEL_3:
    v15.__cat_ = &ZZN4asio15system_categoryEvE8instance;
    *&v15.__val_ = v5;
    ___ZNSt6__ndk112system_errorC1ENS_10error_codeEPKc(v14, v15, "mutex");
    ___ZNSt6__ndk112system_errorD1Ev(v14);
  }
LABEL_4:
  v7 = ___Znwm(0xF0u);
  *(v7 + 16) = 0;
  *(v7 + 24) = a2;
  *(v7 + 32) = 0;
  v8 = v7;
  *(v7 + 40) = 0;
  *v7 = off_D7BFB8;
  *(v7 + 8) = 0;
  ___ZN4asio6detail27conditionally_enabled_mutexC2Eb(v7 + 44, 1);
  ___ZN4asio6detail11posix_eventC2Ev(v8 + 104);
  *(v8 + 184) = 0;
  *(v8 + 168) = 0;
  *(v8 + 176) = 0;
  *(v8 + 160) = 0;
  *(v8 + 192) = 1;
  *(v8 + 208) = 0;
  *(v8 + 216) = 0;
  *(v8 + 200) = 0;
  v9 = (v8 + 200);
  *(v8 + 224) = 0;
  *(v8 + 228) = -1;
  *(v8 + 232) = 0;
  *(a1 + 48) = v8;
  *(a1 + 56) = 0;
  do
    v10 = __ldaxr(v9);
  while ( __stlxr(v10 + 1, v9) );
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// D7BFB8: using guessed type void (__fastcall *off_D7BFB8[2])(asio::detail::scheduler *__hidden this);
// 11EE0D8: using guessed type _UNKNOWN *ZZN4asio15system_categoryEvE8instance;
// 1215DA0: using guessed type void (*__ZNSt6__ndk114error_categoryD2Ev)(std::error_category *__hidden this);

//----- (0000000000A0731C) ----------------------------------------------------
_QWORD *__fastcall asio::detail::resolver_service_base::base_shutdown(_QWORD *result)
{
  __int64 v1; // x20
  _QWORD *v2; // x19
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9
  unsigned __int64 v5; // x9
  int v6; // w8
  int v7; // w21
  __int64 v8; // x8
  __int64 v9; // x20
  int v10; // w8
  int v11; // w21
  __int64 v12; // x8
  __int64 v13; // x20
  _QWORD v14[2]; // [xsp+0h] [xbp-40h] BYREF
  _QWORD event[2]; // [xsp+10h] [xbp-30h] BYREF

  v1 = result[6];
  if ( !v1 )
    return result;
  v2 = result;
  v3 = (v1 + 200);
  do
  {
    v4 = __ldaxr(v3);
    v5 = v4 - 1;
  }
  while ( __stlxr(v5, v3) );
  if ( !v5 )
  {
    if ( *(v1 + 88) )
    {
      __pthread_mutex_lock((v1 + 48));
      v6 = *(v1 + 88);
      v7 = 1;
      *(v1 + 224) = 1;
      if ( v6 )
      {
        *(v1 + 152) |= 1uLL;
        __pthread_cond_broadcast((v1 + 104));
        v7 = 1;
      }
      if ( *(v1 + 192) )
        goto LABEL_13;
    }
    else
    {
      v7 = 0;
      *(v1 + 224) = 1;
      if ( *(v1 + 192) )
        goto LABEL_13;
    }
    v8 = *(v1 + 160);
    if ( v8 )
    {
      *(v1 + 192) = 1;
      v14[0] = 2147483657LL;
      v14[1] = v8 + 96;
      __epoll_ctl(*(v8 + 104), 3, *(v8 + 96), v14);
      if ( !v7 )
        goto LABEL_15;
LABEL_14:
      __pthread_mutex_unlock((v1 + 48));
      goto LABEL_15;
    }
LABEL_13:
    if ( !v7 )
      goto LABEL_15;
    goto LABEL_14;
  }
LABEL_15:
  v9 = v2[6];
  if ( *(v9 + 88) )
  {
    __pthread_mutex_lock((v9 + 48));
    v10 = *(v9 + 88);
    v11 = 1;
    *(v9 + 224) = 1;
    if ( v10 )
    {
      *(v9 + 152) |= 1uLL;
      __pthread_cond_broadcast((v9 + 104));
      v11 = 1;
    }
    if ( *(v9 + 192) )
      goto LABEL_23;
  }
  else
  {
    v11 = 0;
    *(v9 + 224) = 1;
    if ( *(v9 + 192) )
      goto LABEL_23;
  }
  v12 = *(v9 + 160);
  if ( v12 )
  {
    *(v9 + 192) = 1;
    event[0] = 2147483657LL;
    event[1] = v12 + 96;
    __epoll_ctl(*(v12 + 104), 3, *(v12 + 96), event);
    if ( !v11 )
      goto LABEL_25;
    goto LABEL_24;
  }
LABEL_23:
  if ( v11 )
LABEL_24:
    __pthread_mutex_unlock((v9 + 48));
LABEL_25:
  v13 = v2[7];
  if ( v13 )
  {
    if ( *(v13 + 8) || (__pthread_join(*v13, 0), *(v13 + 8) = 1, (v13 = v2[7]) != 0) )
    {
      if ( !*(v13 + 8) )
        __pthread_detach(*v13);
      ___ZdlPv(v13);
    }
    v2[7] = 0;
  }
  result = v2[6];
  if ( result )
    result = (*(*result + 8LL))(result);
  v2[6] = 0;
  return result;
}
