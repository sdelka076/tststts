//
// Group: asiodetailscheduler
// Total functions: 10
//

//----- (000000000098F5A0) ----------------------------------------------------
__int64 __fastcall asio::detail::scheduler::post_deferred_completion(__int64 result, _QWORD *a2)
{
  __int64 v2; // x19
  __int64 v4; // x8
  _QWORD *v5; // x9
  int v6; // w21
  _QWORD *v7; // x8
  _QWORD *v8; // x9
  unsigned __int64 v9; // x8
  __int64 v10; // x8
  _QWORD v11[2]; // [xsp+0h] [xbp-30h] BYREF

  v2 = result;
  if ( !*(result + 40) )
    goto LABEL_10;
  result = __pthread_getspecific(ZN4asio6detail10call_stackINS0_14thread_contextENS0_16thread_info_baseEE4top_E);
  if ( !result )
    goto LABEL_10;
  while ( *result != v2 )
  {
    result = *(result + 16);
    if ( !result )
      goto LABEL_10;
  }
  v4 = *(result + 8);
  if ( v4 )
  {
    *a2 = 0;
    v5 = *(v4 + 32);
    if ( v5 )
      *v5 = a2;
    else
      *(v4 + 24) = a2;
    *(v4 + 32) = a2;
  }
  else
  {
LABEL_10:
    if ( *(v2 + 88) )
    {
      result = __pthread_mutex_lock((v2 + 48));
      v6 = 1;
    }
    else
    {
      v6 = 0;
    }
    *a2 = 0;
    v7 = (v2 + 216);
    v8 = *(v2 + 216);
    if ( v8 )
    {
      *v8 = a2;
    }
    else
    {
      v7 = (v2 + 208);
      *(v2 + 216) = a2;
    }
    *v7 = a2;
    if ( *(v2 + 88) && (v9 = *(v2 + 152), *(v2 + 152) = v9 | 1, v9 >= 2) )
    {
      if ( v6 )
        __pthread_mutex_unlock((v2 + 48));
      return __pthread_cond_signal((v2 + 104));
    }
    else
    {
      if ( !*(v2 + 192) )
      {
        v10 = *(v2 + 160);
        if ( v10 )
        {
          *(v2 + 192) = 1;
          v11[0] = 2147483657LL;
          v11[1] = v10 + 96;
          result = __epoll_ctl(*(v10 + 104), 3, *(v10 + 96), v11);
        }
      }
      if ( v6 && *(v2 + 88) )
        return __pthread_mutex_unlock((v2 + 48));
    }
  }
  return result;
}

//----- (00000000009C3470) ----------------------------------------------------
__int64 __fastcall asio::detail::scheduler::post_immediate_completion(__int64 result, _QWORD *a2, char a3)
{
  __int64 v3; // x19
  _QWORD *v5; // x8
  _QWORD *v6; // x9
  unsigned __int64 *v7; // x8
  unsigned __int64 v8; // x9
  int v9; // w21
  _QWORD *v10; // x8
  _QWORD *v11; // x9
  unsigned __int64 v12; // x8
  __int64 v13; // x8
  _QWORD v14[2]; // [xsp+0h] [xbp-30h] BYREF

  v3 = result;
  if ( !*(result + 40) && (a3 & 1) == 0 )
    goto LABEL_11;
  result = __pthread_getspecific(ZN4asio6detail10call_stackINS0_14thread_contextENS0_16thread_info_baseEE4top_E);
  if ( !result )
    goto LABEL_11;
  while ( *result != v3 )
  {
    result = *(result + 16);
    if ( !result )
      goto LABEL_11;
  }
  v5 = *(result + 8);
  if ( v5 )
  {
    ++v5[5];
    *a2 = 0;
    v6 = v5[4];
    if ( v6 )
      *v6 = a2;
    else
      v5[3] = a2;
    v5[4] = a2;
  }
  else
  {
LABEL_11:
    v7 = (v3 + 200);
    do
      v8 = __ldaxr(v7);
    while ( __stlxr(v8 + 1, v7) );
    if ( *(v3 + 88) )
    {
      result = __pthread_mutex_lock((v3 + 48));
      v9 = 1;
    }
    else
    {
      v9 = 0;
    }
    *a2 = 0;
    v10 = (v3 + 216);
    v11 = *(v3 + 216);
    if ( v11 )
    {
      *v11 = a2;
    }
    else
    {
      v10 = (v3 + 208);
      *(v3 + 216) = a2;
    }
    *v10 = a2;
    if ( *(v3 + 88) && (v12 = *(v3 + 152), *(v3 + 152) = v12 | 1, v12 >= 2) )
    {
      if ( v9 )
        __pthread_mutex_unlock((v3 + 48));
      return __pthread_cond_signal((v3 + 104));
    }
    else
    {
      if ( !*(v3 + 192) )
      {
        v13 = *(v3 + 160);
        if ( v13 )
        {
          *(v3 + 192) = 1;
          v14[0] = 2147483657LL;
          v14[1] = v13 + 96;
          result = __epoll_ctl(*(v13 + 104), 3, *(v13 + 96), v14);
        }
      }
      if ( v9 && *(v3 + 88) )
        return __pthread_mutex_unlock((v3 + 48));
    }
  }
  return result;
}

//----- (00000000009E3D70) ----------------------------------------------------
__int64 __fastcall asio::detail::scheduler::do_run_one(__int64 a1, _BYTE *a2, _QWORD *a3, __int64 a4)
{
  __int64 *v7; // x26
  pthread_cond_t *v8; // x23
  _QWORD *v9; // x21
  unsigned __int64 *v10; // x28
  __int64 *v11; // x25
  __int64 v12; // x27
  __int64 v13; // x1
  __int64 v14; // x8
  unsigned __int64 v15; // x9
  _QWORD *v16; // x9
  __int64 **v17; // x8
  pthread_mutex_t *v18; // x1
  __int64 v19; // x8
  __int64 v20; // x9
  __int64 v21; // x8
  unsigned __int64 v22; // x25
  __int64 result; // x0
  __int64 v24; // x26
  __int64 v25; // x8
  unsigned __int64 v26; // x9
  __int64 v27; // x24
  __int64 v28; // x8
  __int64 v29; // x8
  __int64 v30; // x8
  unsigned __int64 v31; // x9
  unsigned __int64 v32; // x8
  unsigned __int64 v33; // x8
  int v34; // w8
  int v35; // w24
  __int64 v36; // x8
  __int64 v37; // x8
  _QWORD *v38; // x9
  _QWORD *v40; // [xsp+8h] [xbp-78h]
  _QWORD v41[2]; // [xsp+10h] [xbp-70h] BYREF
  _QWORD event[2]; // [xsp+20h] [xbp-60h] BYREF

  if ( !*(a1 + 224) )
  {
    v7 = (a1 + 168);
    v8 = (a1 + 104);
    v9 = a3 + 3;
    v10 = (a1 + 200);
    v40 = (a1 + 208);
    v11 = *(a1 + 208);
    if ( v11 )
      goto LABEL_7;
LABEL_31:
    if ( *(*a2 + 44LL) )
    {
      v18 = (*a2 + 4LL);
      *(a1 + 152) = (*(a1 + 152) + 2LL) & 0xFFFFFFFFFFFFFFFELL;
      while ( 1 )
      {
        __pthread_cond_wait(v8, v18);
        v19 = *(a1 + 152) - 2LL;
        *(a1 + 152) = v19;
        if ( (v19 & 1) != 0 )
          break;
        v20 = *a2;
        *(a1 + 152) = v19 + 2;
        v18 = (v20 + 4);
      }
LABEL_5:
      if ( !*(a1 + 224) )
        goto LABEL_6;
      return 0;
    }
    __pause();
    if ( !*(a1 + 224) )
    {
      while ( 1 )
      {
LABEL_6:
        v11 = *(a1 + 208);
        if ( !v11 )
          goto LABEL_31;
LABEL_7:
        v12 = *v11;
        *(a1 + 208) = *v11;
        if ( !v12 )
          *(a1 + 216) = 0;
        *v11 = 0;
        if ( v11 != v7 )
          break;
        *(a1 + 192) = v12 != 0;
        if ( v12 && !*(a1 + 40) )
        {
          v21 = *a2;
          if ( *(*a2 + 44LL) )
          {
            v22 = *(a1 + 152);
            *(a1 + 152) = v22 | 1;
            if ( a2[8] )
            {
              __pthread_mutex_unlock((v21 + 4));
              a2[8] = 0;
            }
            if ( v22 >= 2 )
              __pthread_cond_signal(v8);
          }
        }
        else if ( a2[8] )
        {
          if ( *(*a2 + 44LL) )
            __pthread_mutex_unlock((*a2 + 4LL));
          a2[8] = 0;
        }
        if ( v12 )
          v13 = 0;
        else
          v13 = -1;
        ___ZN4asio6detail13epoll_reactor3runElRNS0_8op_queueINS0_19scheduler_operationEEE(*(a1 + 160), v13, v9);
        v14 = a3[5];
        if ( v14 >= 1 )
        {
          do
            v15 = __ldaxr(v10);
          while ( __stlxr(v15 + v14, v10) );
        }
        a3[5] = 0;
        if ( *(*a2 + 44LL) && !a2[8] )
        {
          __pthread_mutex_lock((*a2 + 4LL));
          a2[8] = 1;
        }
        *(a1 + 192) = 1;
        if ( *v9 )
        {
          v16 = *(a1 + 216);
          if ( !v16 )
            v16 = v40;
          *v16 = *v9;
          *(a1 + 216) = a3[4];
          *v9 = 0;
          v9[1] = 0;
        }
        v17 = *(a1 + 216);
        *(a1 + 168) = 0;
        if ( v17 )
        {
          *v17 = v7;
          *(a1 + 216) = v7;
          goto LABEL_5;
        }
        *(a1 + 208) = v7;
        *(a1 + 216) = v7;
        if ( *(a1 + 224) )
          return 0;
      }
      v24 = *(v11 + 4);
      if ( v12 && !*(a1 + 40) )
      {
        v25 = *a2;
        if ( *(*a2 + 44LL) )
        {
          v26 = *(a1 + 152);
          *(a1 + 152) = v26 | 1;
          if ( v26 >= 2 )
          {
            if ( a2[8] )
            {
              __pthread_mutex_unlock((v25 + 4));
              a2[8] = 0;
            }
            __pthread_cond_signal(v8);
            v27 = a4;
            goto LABEL_57;
          }
        }
        if ( !*(a1 + 192) )
        {
          v28 = *(a1 + 160);
          if ( v28 )
          {
            *(a1 + 192) = 1;
            event[0] = 2147483657LL;
            event[1] = v28 + 96;
            __epoll_ctl(*(v28 + 104), 3, *(v28 + 96), event);
          }
        }
      }
      v27 = a4;
      if ( a2[8] )
      {
        if ( *(*a2 + 44LL) )
          __pthread_mutex_unlock((*a2 + 4LL));
        a2[8] = 0;
      }
LABEL_57:
      (v11[1])(a1, v11, v27, v24);
      v29 = a3[5];
      if ( v29 >= 2 )
      {
        v30 = v29 - 1;
        do
          v31 = __ldaxr(v10);
        while ( __stlxr(v31 + v30, v10) );
        goto LABEL_74;
      }
      if ( v29 == 1 )
        goto LABEL_74;
      do
      {
        v32 = __ldaxr(v10);
        v33 = v32 - 1;
      }
      while ( __stlxr(v33, v10) );
      if ( v33 )
      {
LABEL_74:
        v37 = a3[3];
        a3[5] = 0;
        if ( !v37 )
          return 1;
        if ( !*(*a2 + 44LL) || a2[8] || (__pthread_mutex_lock((*a2 + 4LL)), result = 1, a2[8] = 1, (v37 = *v9) != 0) )
        {
          v38 = *(a1 + 216);
          result = 1;
          if ( !v38 )
            v38 = v40;
          *v38 = v37;
          *(a1 + 216) = a3[4];
          *v9 = 0;
          v9[1] = 0;
        }
        return result;
      }
      if ( *(a1 + 88) )
      {
        __pthread_mutex_lock((a1 + 48));
        v34 = *(a1 + 88);
        v35 = 1;
        *(a1 + 224) = 1;
        if ( v34 )
        {
          *(a1 + 152) |= 1uLL;
          __pthread_cond_broadcast(v8);
          v35 = 1;
          if ( !*(a1 + 192) )
          {
LABEL_70:
            v36 = *(a1 + 160);
            if ( v36 )
            {
              *(a1 + 192) = 1;
              v41[0] = 2147483657LL;
              v41[1] = v36 + 96;
              __epoll_ctl(*(v36 + 104), 3, *(v36 + 96), v41);
            }
          }
LABEL_72:
          if ( v35 )
            __pthread_mutex_unlock((a1 + 48));
          goto LABEL_74;
        }
      }
      else
      {
        v35 = 0;
        *(a1 + 224) = 1;
      }
      if ( !*(a1 + 192) )
        goto LABEL_70;
      goto LABEL_72;
    }
  }
  return 0;
}

//----- (00000000009E6F5C) ----------------------------------------------------
void __fastcall asio::detail::scheduler::~scheduler(void *a1)
{
  ___ZN4asio6detail9schedulerD2Ev(a1);
  ___ZdlPv(a1);
}

//----- (00000000009EEADC) ----------------------------------------------------
__int64 __fastcall asio::detail::scheduler::run(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  char v6; // w8
  __int64 v7; // x20
  void **i; // x19
  void (__fastcall *v9)(_QWORD, _QWORD, _QWORD, _QWORD); // x21
  int v10; // w8
  int v11; // w20
  __int64 v12; // x8
  __int64 v14; // [xsp+8h] [xbp-A8h] BYREF
  char v15; // [xsp+10h] [xbp-A0h]
  _QWORD pointer[2]; // [xsp+18h] [xbp-98h] BYREF
  void *v17; // [xsp+28h] [xbp-88h]
  void *v18[2]; // [xsp+30h] [xbp-80h] BYREF
  void *v19[2]; // [xsp+40h] [xbp-70h]
  __int128 v20; // [xsp+50h] [xbp-60h]
  int v21; // [xsp+60h] [xbp-50h] BYREF
  __int64 v22; // [xsp+68h] [xbp-48h]
  _QWORD event[2]; // [xsp+70h] [xbp-40h] BYREF

  v4 = ___ZNSt6__ndk115system_categoryEv();
  *a2 = 0;
  *(a2 + 8) = v4;
  if ( !atomic_load((a1 + 200)) )
  {
    if ( *(a1 + 88) )
    {
      __pthread_mutex_lock((a1 + 48));
      v10 = *(a1 + 88);
      v11 = 1;
      *(a1 + 224) = 1;
      if ( v10 )
      {
        *(a1 + 152) |= 1uLL;
        __pthread_cond_broadcast((a1 + 104));
        v11 = 1;
      }
      if ( *(a1 + 192) )
        goto LABEL_34;
    }
    else
    {
      v11 = 0;
      *(a1 + 224) = 1;
      if ( *(a1 + 192) )
        goto LABEL_34;
    }
    v12 = *(a1 + 160);
    if ( v12 )
    {
      *(a1 + 192) = 1;
      event[0] = 2147483657LL;
      event[1] = v12 + 96;
      __epoll_ctl(*(v12 + 104), 3, *(v12 + 96), event);
      if ( !v11 )
        return 0;
      goto LABEL_35;
    }
LABEL_34:
    if ( !v11 )
      return 0;
LABEL_35:
    __pthread_mutex_unlock((a1 + 48));
    return 0;
  }
  *v19 = 0u;
  v20 = 0u;
  *v18 = 0u;
  pointer[0] = a1;
  pointer[1] = v18;
  v17 = __pthread_getspecific(ZN4asio6detail10call_stackINS0_14thread_contextENS0_16thread_info_baseEE4top_E);
  __pthread_setspecific(ZN4asio6detail10call_stackINS0_14thread_contextENS0_16thread_info_baseEE4top_E, pointer);
  v14 = a1 + 44;
  v6 = *(a1 + 88);
  if ( v6 )
  {
    __pthread_mutex_lock((a1 + 48));
    v6 = 1;
  }
  v15 = v6;
  v7 = 0;
  while ( ___ZN4asio6detail9scheduler10do_run_oneERNS0_27conditionally_enabled_mutex11scoped_lockERNS0_21scheduler_thread_infoERKNSt6__ndk110error_codeE(
            a1,
            &v14,
            v18,
            a2) )
  {
    if ( v7 == -1 )
      v7 = -1;
    else
      ++v7;
    if ( *(v14 + 44) && !v15 )
    {
      __pthread_mutex_lock((v14 + 4));
      v15 = 1;
    }
  }
  if ( v15 )
    __pthread_mutex_unlock((v14 + 4));
  __pthread_setspecific(ZN4asio6detail10call_stackINS0_14thread_contextENS0_16thread_info_baseEE4top_E, v17);
  for ( i = v19[1]; v19[1]; i = v19[1] )
  {
    v19[1] = *i;
    if ( !v19[1] )
      *&v20 = 0;
    v9 = i[1];
    *i = 0;
    v21 = 0;
    v22 = ___ZNSt6__ndk115system_categoryEv();
    v9(0, i, &v21, 0);
  }
  if ( v18[0] )
    ___ZdlPv(v18[0]);
  if ( v18[1] )
    ___ZdlPv(v18[1]);
  if ( v19[0] )
    ___ZdlPv(v19[0]);
  return v7;
}
// 120CA30: using guessed type pthread_key_t ZN4asio6detail10call_stackINS0_14thread_contextENS0_16thread_info_baseEE4top_E;

//----- (0000000000A08A8C) ----------------------------------------------------
__int64 __fastcall asio::detail::scheduler::post_deferred_completions(__int64 result, __int64 *a2)
{
  __int64 v3; // x19
  __int64 v4; // x8
  __int64 *v5; // x10
  int v6; // w21
  __int64 v7; // x8
  _QWORD *v8; // x9
  unsigned __int64 v9; // x8
  __int64 v10; // x8
  _QWORD v11[2]; // [xsp+0h] [xbp-30h] BYREF

  if ( !*a2 )
    return result;
  v3 = result;
  if ( !*(result + 40) )
    goto LABEL_12;
  result = __pthread_getspecific(ZN4asio6detail10call_stackINS0_14thread_contextENS0_16thread_info_baseEE4top_E);
  if ( !result )
    goto LABEL_12;
  while ( *result != v3 )
  {
    result = *(result + 16);
    if ( !result )
      goto LABEL_12;
  }
  v4 = *(result + 8);
  if ( !v4 )
  {
LABEL_12:
    if ( *(v3 + 88) )
    {
      result = __pthread_mutex_lock((v3 + 48));
      v6 = 1;
      v7 = *a2;
      if ( *a2 )
      {
LABEL_14:
        v8 = *(v3 + 216);
        if ( !v8 )
          v8 = (v3 + 208);
        *v8 = v7;
        *(v3 + 216) = a2[1];
        *a2 = 0;
        a2[1] = 0;
      }
    }
    else
    {
      v6 = 0;
      v7 = *a2;
      if ( *a2 )
        goto LABEL_14;
    }
    if ( *(v3 + 88) && (v9 = *(v3 + 152), *(v3 + 152) = v9 | 1, v9 >= 2) )
    {
      if ( v6 )
        __pthread_mutex_unlock((v3 + 48));
      return __pthread_cond_signal((v3 + 104));
    }
    else
    {
      if ( !*(v3 + 192) )
      {
        v10 = *(v3 + 160);
        if ( v10 )
        {
          *(v3 + 192) = 1;
          v11[0] = 2147483657LL;
          v11[1] = v10 + 96;
          result = __epoll_ctl(*(v10 + 104), 3, *(v10 + 96), v11);
        }
      }
      if ( v6 && *(v3 + 88) )
        return __pthread_mutex_unlock((v3 + 48));
    }
    return result;
  }
  if ( *a2 )
  {
    v5 = *(v4 + 32);
    if ( !v5 )
      v5 = (v4 + 24);
    *v5 = *a2;
    *(v4 + 32) = a2[1];
    *a2 = 0;
    a2[1] = 0;
  }
  return result;
}

//----- (0000000000A0E9E0) ----------------------------------------------------
__int64 __fastcall asio::detail::scheduler::init_task(__int64 result)
{
  __int64 v1; // x19
  int v2; // w20
  __int64 v3; // x0
  __int64 *v4; // x8
  __int64 *v5; // x10
  __int64 v6; // x9
  unsigned __int64 v7; // x8
  __int64 v8[2]; // [xsp+0h] [xbp-30h] BYREF
  _QWORD event[2]; // [xsp+10h] [xbp-20h] BYREF

  v1 = result;
  if ( *(result + 88) )
  {
    result = __pthread_mutex_lock((result + 48));
    v2 = 1;
    if ( *(v1 + 225) )
      goto LABEL_7;
  }
  else
  {
    v2 = 0;
    if ( *(result + 225) )
      goto LABEL_7;
  }
  if ( !*(v1 + 160) )
  {
    v3 = **(v1 + 24);
    v8[0] = 0;
    v8[1] = &ZN4asio6detail30execution_context_service_baseINS0_13epoll_reactorEE2idE;
    result = ___ZN4asio6detail16service_registry14do_use_serviceERKNS_17execution_context7service3keyEPFPS3_PvES8_(
               v3,
               v8,
               asio::detail::service_registry::create<asio::detail::epoll_reactor,asio::execution_context>,
               *(v3 + 48));
    v4 = (v1 + 216);
    v5 = *(v1 + 216);
    *(v1 + 160) = result;
    *(v1 + 168) = 0;
    v6 = v1 + 168;
    if ( v5 )
    {
      *v5 = v6;
    }
    else
    {
      v4 = (v1 + 208);
      *(v1 + 216) = v6;
    }
    *v4 = v6;
    if ( *(v1 + 88) && (v7 = *(v1 + 152), *(v1 + 152) = v7 | 1, v7 >= 2) )
    {
      if ( v2 )
        __pthread_mutex_unlock((v1 + 48));
      return __pthread_cond_signal((v1 + 104));
    }
    else
    {
      if ( result && !*(v1 + 192) )
      {
        *(v1 + 192) = 1;
        event[0] = 2147483657LL;
        event[1] = result + 96;
        result = __epoll_ctl(*(result + 104), 3, *(result + 96), event);
      }
      if ( v2 && *(v1 + 88) )
        return __pthread_mutex_unlock((v1 + 48));
    }
    return result;
  }
LABEL_7:
  if ( v2 )
    return __pthread_mutex_unlock((v1 + 48));
  return result;
}

//----- (0000000000A2C4A4) ----------------------------------------------------
void __fastcall asio::detail::scheduler::scheduler(__int64 a1, __int64 a2, int a3, char a4)
{
  unsigned int v7; // w9
  bool v8; // w10
  unsigned __int64 *v9; // x8
  unsigned __int64 v10; // x9
  __int64 v11; // x21
  bool v12; // [xsp+8h] [xbp-38h]
  __int64 v13; // [xsp+10h] [xbp-30h] BYREF
  sigset_t set; // [xsp+18h] [xbp-28h] BYREF

  *(a1 + 16) = 0;
  *(a1 + 24) = a2;
  *(a1 + 32) = 0;
  v7 = a3 & 0xFFFF0001;
  *a1 = off_D7BFB8;
  *(a1 + 8) = 0;
  v8 = 1;
  if ( a3 != 1 && v7 != -1525678080 )
    v8 = (a3 & 0xFFFF0004) == -1525678080;
  *(a1 + 40) = v8;
  ___ZN4asio6detail27conditionally_enabled_mutexC2Eb(a1 + 44, v7 != -1525678080);
  ___ZN4asio6detail11posix_eventC2Ev(a1 + 104);
  *(a1 + 200) = 0;
  v9 = (a1 + 200);
  *(a1 + 160) = 0;
  *(a1 + 168) = 0;
  *(a1 + 184) = 0;
  *(a1 + 176) = 0;
  *(a1 + 192) = 1;
  *(a1 + 208) = 0;
  *(a1 + 216) = 0;
  *(a1 + 224) = 0;
  *(a1 + 228) = a3;
  *(a1 + 232) = 0;
  if ( (a4 & 1) != 0 )
  {
    do
      v10 = __ldaxr(v9);
    while ( __stlxr(v10 + 1, v9) );
    __sigfillset(&set);
    v12 = __pthread_sigmask(0, &set, &v13) == 0;
    v11 = ___Znwm(0x10u);
    ___ZN4asio6detail12posix_threadC2INS0_9scheduler15thread_functionEEET_j(v11, a1);
    *(a1 + 232) = v11;
    if ( v12 )
      __pthread_sigmask(2, &v13, 0);
  }
}
// D7BFB8: using guessed type void (__fastcall *off_D7BFB8[2])(asio::detail::scheduler *__hidden this);

//----- (0000000000A3D78C) ----------------------------------------------------
__int64 __fastcall asio::detail::scheduler::~scheduler(__int64 a1)
{
  __int64 v1; // x8
  int v3; // w8
  int v4; // w20
  __int64 v5; // x8
  __int64 v6; // x20
  __int64 *i; // x20
  void (__fastcall *v8)(_QWORD, __int64 *, int *, _QWORD); // x21
  __int64 v9; // x8
  _QWORD v11[2]; // [xsp+0h] [xbp-40h] BYREF
  int v12; // [xsp+10h] [xbp-30h] BYREF
  __int64 v13; // [xsp+18h] [xbp-28h]

  v1 = *(a1 + 232);
  *a1 = off_D7BFB8;
  if ( !v1 )
    goto LABEL_22;
  if ( *(a1 + 88) )
  {
    __pthread_mutex_lock((a1 + 48));
    v3 = *(a1 + 88);
    *(a1 + 224) = 257;
    if ( v3 )
    {
      *(a1 + 152) |= 1uLL;
      __pthread_cond_broadcast((a1 + 104));
    }
    v4 = 1;
    if ( *(a1 + 192) )
      goto LABEL_10;
  }
  else
  {
    v4 = 0;
    *(a1 + 224) = 257;
    if ( *(a1 + 192) )
      goto LABEL_10;
  }
  v5 = *(a1 + 160);
  if ( v5 )
  {
    *(a1 + 192) = 1;
    v11[0] = 2147483657LL;
    v11[1] = v5 + 96;
    __epoll_ctl(*(v5 + 104), 3, *(v5 + 96), v11);
    if ( !v4 )
      goto LABEL_13;
    goto LABEL_11;
  }
LABEL_10:
  if ( !v4 )
    goto LABEL_13;
LABEL_11:
  if ( *(a1 + 88) )
    __pthread_mutex_unlock((a1 + 48));
LABEL_13:
  v6 = *(a1 + 232);
  if ( *(v6 + 8) )
  {
    if ( !v6 )
      goto LABEL_22;
  }
  else
  {
    __pthread_join(*v6, 0);
    *(v6 + 8) = 1;
    v6 = *(a1 + 232);
    if ( !v6 )
      goto LABEL_22;
  }
  if ( !*(v6 + 8) )
    __pthread_detach(*v6);
  ___ZdlPv(v6);
  for ( i = *(a1 + 208); i; i = *(a1 + 208) )
  {
    v9 = *i;
    *(a1 + 208) = *i;
    if ( !v9 )
      *(a1 + 216) = 0;
    v8 = i[1];
    *i = 0;
    v12 = 0;
    v13 = ___ZNSt6__ndk115system_categoryEv();
    v8(0, i, &v12, 0);
LABEL_22:
    ;
  }
  __pthread_cond_destroy((a1 + 104));
  return __pthread_mutex_destroy((a1 + 48));
}
// D7BFB8: using guessed type void (__fastcall *[2])(asio::detail::scheduler *__hidden this);

//----- (0000000000A57A30) ----------------------------------------------------
void __fastcall asio::detail::scheduler::shutdown(__int64 a1)
{
  int v2; // w20
  __int64 v3; // x9
  int v4; // w9
  __int64 v5; // x8
  __int64 v6; // x20
  _QWORD *v7; // x20
  void (__fastcall *v8)(_QWORD, _QWORD *, int *, _QWORD); // x22
  _QWORD *v9; // x8
  _QWORD v10[2]; // [xsp+0h] [xbp-40h] BYREF
  int v11; // [xsp+10h] [xbp-30h] BYREF
  __int64 v12; // [xsp+18h] [xbp-28h]

  if ( *(a1 + 88) )
  {
    __pthread_mutex_lock((a1 + 48));
    v2 = 1;
  }
  else
  {
    v2 = 0;
  }
  v3 = *(a1 + 232);
  *(a1 + 225) = 1;
  if ( v3 )
  {
    v4 = *(a1 + 88);
    *(a1 + 224) = 1;
    if ( v4 )
    {
      *(a1 + 152) |= 1uLL;
      __pthread_cond_broadcast((a1 + 104));
    }
    if ( !*(a1 + 192) )
    {
      v5 = *(a1 + 160);
      if ( v5 )
      {
        *(a1 + 192) = 1;
        v10[0] = 2147483657LL;
        v10[1] = v5 + 96;
        __epoll_ctl(*(v5 + 104), 3, *(v5 + 96), v10);
      }
    }
  }
  if ( v2 && *(a1 + 88) )
    __pthread_mutex_unlock((a1 + 48));
  v6 = *(a1 + 232);
  if ( v6 )
  {
    if ( *(v6 + 8) || (__pthread_join(*v6, 0), *(v6 + 8) = 1, (v6 = *(a1 + 232)) != 0) )
    {
      if ( !*(v6 + 8) )
        __pthread_detach(*v6);
      ___ZdlPv(v6);
    }
    *(a1 + 232) = 0;
  }
  v7 = *(a1 + 208);
  if ( v7 )
  {
    do
    {
      while ( 1 )
      {
        v9 = *v7;
        *(a1 + 208) = *v7;
        if ( !v9 )
          *(a1 + 216) = 0;
        *v7 = 0;
        if ( v7 == (a1 + 168) )
          break;
        v8 = v7[1];
        v11 = 0;
        v12 = ___ZNSt6__ndk115system_categoryEv();
        v8(0, v7, &v11, 0);
        v7 = *(a1 + 208);
        if ( !v7 )
          goto LABEL_27;
      }
      v7 = v9;
    }
    while ( v9 );
  }
LABEL_27:
  *(a1 + 160) = 0;
}
