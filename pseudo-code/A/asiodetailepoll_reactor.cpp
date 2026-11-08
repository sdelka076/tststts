//
// Group: asiodetailepoll_reactor
// Total functions: 10
//

//----- (00000000009803D8) ----------------------------------------------------
__int64 __fastcall asio::detail::epoll_reactor::start_op(
        __int64 result,
        int a2,
        int a3,
        __int64 *a4,
        __int64 a5,
        char a6,
        char a7)
{
  __int64 v7; // x26
  __int64 v10; // x20
  __int64 v15; // x8
  int v16; // w27
  unsigned __int8 v17; // w8
  __int128 v18; // q0
  __int64 v19; // x9
  _QWORD *v20; // x8
  _QWORD *v21; // x10
  int v22; // w9
  int v23; // w22
  unsigned __int8 v24; // w8
  unsigned __int64 *v25; // x8
  unsigned __int64 v26; // x9
  unsigned int v27; // w9
  unsigned __int8 v28; // w8
  __int128 v29; // q0
  _QWORD v30[2]; // [xsp+0h] [xbp-70h] BYREF
  _DWORD event[2]; // [xsp+10h] [xbp-60h] BYREF
  __int64 event_8; // [xsp+18h] [xbp-58h]

  v7 = *a4;
  v10 = result;
  if ( !*a4 )
  {
    v17 = atomic_load(&ZGVZN4asio15system_categoryEvE8instance);
    if ( (v17 & 1) == 0 && ____cxa_guard_acquire(&ZGVZN4asio15system_categoryEvE8instance) )
    {
      ____cxa_atexit(&__ZNSt6__ndk114error_categoryD2Ev, &ZZN4asio15system_categoryEvE8instance, &_dso_handle_const);
      ____cxa_guard_release(&ZGVZN4asio15system_categoryEvE8instance);
    }
    *&v18 = vdupq_n_s64(9u).n128_u64[0];
    *(&v18 + 1) = &ZZN4asio15system_categoryEvE8instance;
    *(a5 + 24) = v18;
    return ___ZN4asio6detail9scheduler25post_immediate_completionEPNS0_19scheduler_operationEb(*(v10 + 40), a5, a6 & 1);
  }
  if ( *(v7 + 84) )
  {
    result = __pthread_mutex_lock((v7 + 44));
    v15 = *a4;
    v16 = 1;
    if ( *(*a4 + 155) )
      goto LABEL_9;
  }
  else
  {
    v16 = 0;
    v15 = *a4;
    if ( *(v7 + 155) )
      goto LABEL_9;
  }
  if ( *(v15 + 16LL * a2 + 104) )
    goto LABEL_12;
  if ( (a7 & 1) != 0 && (a2 || !*(v15 + 136)) )
  {
    if ( !*(v15 + a2 + 152) )
      goto LABEL_20;
    result = (*(a5 + 48))(a5);
    if ( result == 2 )
    {
      if ( *(*a4 + 100) )
        *(*a4 + a2 + 152) = 0;
    }
    else if ( !result )
    {
      v15 = *a4;
LABEL_20:
      v22 = *(v15 + 100);
      if ( v22 )
      {
        if ( a2 != 1 || (v22 & 4) != 0 )
          goto LABEL_12;
        event[1] = 0;
        event_8 = v15;
        event[0] = v22 | 4;
        result = __epoll_ctl(*(v10 + 104), 3, a3, event);
        if ( !result )
        {
          v15 = *a4;
          *(*a4 + 100) |= event[0];
          goto LABEL_12;
        }
        v23 = *____errno(result);
        v24 = atomic_load(&ZGVZN4asio15system_categoryEvE8instance);
        if ( (v24 & 1) == 0 && ____cxa_guard_acquire(&ZGVZN4asio15system_categoryEvE8instance) )
        {
          ____cxa_atexit(&__ZNSt6__ndk114error_categoryD2Ev, &ZZN4asio15system_categoryEvE8instance, &_dso_handle_const);
          ____cxa_guard_release(&ZGVZN4asio15system_categoryEvE8instance);
        }
        *(a5 + 24) = v23;
        *(a5 + 32) = &ZZN4asio15system_categoryEvE8instance;
LABEL_9:
        result = ___ZN4asio6detail9scheduler25post_immediate_completionEPNS0_19scheduler_operationEb(
                   *(v10 + 40),
                   a5,
                   a6 & 1);
        if ( !v16 )
          return result;
        return __pthread_mutex_unlock((v7 + 44));
      }
LABEL_37:
      v28 = atomic_load(&ZGVZN4asio15system_categoryEvE8instance);
      if ( (v28 & 1) == 0 && ____cxa_guard_acquire(&ZGVZN4asio15system_categoryEvE8instance) )
      {
        ____cxa_atexit(&__ZNSt6__ndk114error_categoryD2Ev, &ZZN4asio15system_categoryEvE8instance, &_dso_handle_const);
        ____cxa_guard_release(&ZGVZN4asio15system_categoryEvE8instance);
      }
      *&v29 = vdupq_n_s64(0x5Fu).n128_u64[0];
      *(&v29 + 1) = &ZZN4asio15system_categoryEvE8instance;
      *(a5 + 24) = v29;
      goto LABEL_9;
    }
    if ( v16 && *(v7 + 84) )
      __pthread_mutex_unlock((v7 + 44));
    return ___ZN4asio6detail9scheduler25post_immediate_completionEPNS0_19scheduler_operationEb(*(v10 + 40), a5, a6 & 1);
  }
  v27 = *(v15 + 100);
  if ( !v27 )
    goto LABEL_37;
  if ( a2 == 1 )
  {
    v27 |= 4u;
    *(v15 + 100) = v27;
  }
  v30[1] = v15;
  v30[0] = v27;
  result = __epoll_ctl(*(v10 + 104), 3, a3, v30);
  v15 = *a4;
LABEL_12:
  v19 = v15 + 16LL * a2;
  *a5 = 0;
  v20 = (v19 + 112);
  v21 = *(v19 + 112);
  if ( v21 )
  {
    *v21 = a5;
  }
  else
  {
    *v20 = a5;
    v20 = (v19 + 104);
  }
  *v20 = a5;
  v25 = (*(v10 + 40) + 200LL);
  do
    v26 = __ldaxr(v25);
  while ( __stlxr(v26 + 1, v25) );
  if ( v16 )
    return __pthread_mutex_unlock((v7 + 44));
  return result;
}
// 17F810: using guessed type __int64 __fastcall ____errno(_QWORD);
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 11EE0D8: using guessed type _UNKNOWN *ZZN4asio15system_categoryEvE8instance;
// 1215DA0: using guessed type void (*__ZNSt6__ndk114error_categoryD2Ev)(std::error_category *__hidden this);

//----- (0000000000991C74) ----------------------------------------------------
__int64 __fastcall asio::detail::epoll_reactor::register_descriptor(__int64 a1, int a2, __int64 *a3)
{
  int v6; // w24
  __int64 v7; // x22
  char v8; // w23
  __int64 v9; // x8
  __int64 v10; // x9
  char v11; // w8
  __int64 v12; // x9
  __int64 v13; // x9
  __int64 result; // x0
  _QWORD v15[2]; // [xsp+0h] [xbp-40h] BYREF

  if ( *(a1 + 168) )
  {
    __pthread_mutex_lock((a1 + 128));
    v6 = 1;
    v7 = *(a1 + 184);
    if ( v7 )
    {
LABEL_3:
      *(a1 + 184) = *(v7 + 24);
      goto LABEL_6;
    }
  }
  else
  {
    v6 = 0;
    v7 = *(a1 + 184);
    if ( v7 )
      goto LABEL_3;
  }
  v8 = (*(*(a1 + 40) + 228LL) & 0xFFFF0004) != -1525678080;
  v7 = ___Znwm(0xA0u);
  *(v7 + 16) = 0;
  *v7 = 0;
  *(v7 + 8) = asio::detail::epoll_reactor::descriptor_state::do_complete;
  ___ZN4asio6detail27conditionally_enabled_mutexC2Eb(v7 + 40, v8);
  *(v7 + 136) = 0u;
  *(v7 + 120) = 0u;
  *(v7 + 104) = 0u;
LABEL_6:
  *(v7 + 24) = *(a1 + 176);
  *(v7 + 32) = 0;
  v9 = *(a1 + 176);
  if ( v9 )
    *(v9 + 32) = v7;
  *(a1 + 176) = v7;
  if ( v6 )
    __pthread_mutex_unlock((a1 + 128));
  *a3 = v7;
  if ( *(v7 + 84) )
  {
    __pthread_mutex_lock((v7 + 44));
    v10 = *a3;
    v11 = 0;
  }
  else
  {
    v11 = 1;
    v10 = v7;
  }
  *(v10 + 88) = a1;
  v12 = *a3;
  *(v12 + 96) = a2;
  *(v12 + 152) = 65793;
  if ( (v11 & 1) == 0 )
    __pthread_mutex_unlock((v7 + 44));
  v13 = *a3;
  *(v13 + 100) = -2147483621;
  v15[0] = 2147483675LL;
  v15[1] = v13;
  result = __epoll_ctl(*(a1 + 104), 1, a2, v15);
  if ( result )
  {
    result = *____errno(result);
    if ( result == 1 )
    {
      *(*a3 + 100) = 0;
      return 0;
    }
  }
  return result;
}
// 17F810: using guessed type __int64 __fastcall ____errno(_QWORD);

//----- (00000000009D418C) ----------------------------------------------------
__int64 __fastcall asio::detail::epoll_reactor::run(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v5; // x21
  int v6; // w23
  _QWORD *v7; // x22
  __int64 v8; // x0
  __int64 result; // x0
  __int64 v10; // x9
  struct epoll_event *v11; // x10
  uint32_t events; // w12
  __int64 v13; // x11
  _QWORD *v14; // x13
  int v15; // w22
  _QWORD *i; // x21
  struct epoll_event v17[170]; // [xsp+0h] [xbp-830h] BYREF

  if ( a2 )
  {
    if ( a2 < 0 )
      LODWORD(v5) = -1;
    else
      LODWORD(v5) = (a2 - 1) / 1000 + 1;
    if ( *(a1 + 108) == -1 )
    {
      if ( *(a1 + 92) )
      {
        __pthread_mutex_lock((a1 + 52));
        v6 = 1;
      }
      else
      {
        v6 = 0;
      }
      v7 = *(a1 + 112);
      if ( v5 >= 0x493E0 )
        v5 = 300000;
      else
        v5 = v5;
      for ( ; v7; v5 = v8 )
      {
        v8 = (*(*v7 + 24LL))(v7, v5);
        v7 = v7[1];
      }
      if ( v6 )
        __pthread_mutex_unlock((a1 + 52));
    }
  }
  else
  {
    LODWORD(v5) = 0;
  }
  result = __epoll_wait(*(a1 + 104), v17, 128, v5);
  if ( result >= 1 )
  {
    v10 = result;
    v11 = v17;
    do
    {
      v13 = *(&v11->data.u64 + 4);
      if ( v13 != a1 + 96 )
      {
        if ( *v13 )
        {
          events = v11->events;
        }
        else
        {
          v14 = a3[1];
          events = v11->events;
          if ( v14 != v13 )
          {
            *(v13 + 16) = events;
            *v13 = 0;
            if ( v14 )
              *v14 = v13;
            else
              *a3 = v13;
            a3[1] = v13;
            goto LABEL_21;
          }
        }
        *(v13 + 16) |= events;
      }
LABEL_21:
      --v10;
      v11 = (v11 + 16);
    }
    while ( v10 );
  }
  if ( *(a1 + 92) )
  {
    result = __pthread_mutex_lock((a1 + 52));
    v15 = 1;
    i = *(a1 + 112);
    if ( i )
      goto LABEL_31;
  }
  else
  {
    v15 = 0;
    for ( i = *(a1 + 112); i; i = i[1] )
LABEL_31:
      result = (*(*i + 40LL))(i, a3);
  }
  if ( v15 )
    return __pthread_mutex_unlock((a1 + 52));
  return result;
}

//----- (00000000009D5994) ----------------------------------------------------
__int64 __fastcall asio::detail::epoll_reactor::deregister_descriptor(__int64 result, int a2, __int64 *a3, char a4)
{
  __int64 v4; // x23
  __int64 v8; // x19
  __int64 v9; // x9
  int v10; // w24
  __int64 v11; // x10
  __int64 *v12; // x8
  __guard *v13; // x12
  _UNKNOWN **v14; // x11
  __int128 v15; // q0
  unsigned __int8 v16; // w9
  __int64 *v17; // x9
  unsigned __int8 v18; // w9
  __int64 v19; // x13
  __int64 *v20; // x9
  __int64 v21; // x14
  __guard *v22; // x21
  _UNKNOWN **v23; // x22
  int v24; // w0
  __int64 v25; // x10
  __guard *v26; // x12
  _UNKNOWN **v27; // x11
  __int128 v28; // q0
  unsigned __int8 v29; // w9
  __int64 *v30; // x9
  unsigned __int8 v31; // w9
  __int64 v32; // x13
  __int64 *v33; // x9
  __int64 v34; // x14
  __guard *v35; // x21
  _UNKNOWN **v36; // x22
  int v37; // w0
  __int64 v38; // x10
  __guard *v39; // x12
  _UNKNOWN **v40; // x11
  __int128 v41; // q0
  unsigned __int8 v42; // w9
  __int64 *v43; // x9
  unsigned __int8 v44; // w9
  __int64 v45; // x13
  __int64 *v46; // x9
  __int64 v47; // x14
  __guard *v48; // x21
  _UNKNOWN **v49; // x22
  int v50; // w0
  __int64 *i; // x19
  __int64 (__fastcall *v52)(_QWORD, __int64 *, int *, _QWORD); // x20
  __int128 v53; // [xsp+0h] [xbp-80h]
  __int128 v54; // [xsp+0h] [xbp-80h]
  __int128 v55; // [xsp+0h] [xbp-80h]
  __int64 v56; // [xsp+10h] [xbp-70h]
  __int64 v57; // [xsp+10h] [xbp-70h]
  __int64 v58; // [xsp+10h] [xbp-70h]
  __int64 *v59; // [xsp+18h] [xbp-68h]
  __int64 *v60; // [xsp+18h] [xbp-68h]
  __int64 *v61; // [xsp+18h] [xbp-68h]
  __int64 *v62; // [xsp+20h] [xbp-60h] BYREF
  _QWORD *v63; // [xsp+28h] [xbp-58h] BYREF
  __int128 event; // [xsp+30h] [xbp-50h] BYREF
  int v65; // [xsp+40h] [xbp-40h] BYREF
  __int64 v66; // [xsp+48h] [xbp-38h]

  v4 = *a3;
  if ( *a3 )
  {
    v8 = result;
    if ( *(v4 + 84) )
    {
      result = __pthread_mutex_lock((v4 + 44));
      v9 = *a3;
      v10 = 1;
      if ( *(*a3 + 155) )
        goto LABEL_4;
    }
    else
    {
      v10 = 0;
      v9 = *a3;
      if ( *(v4 + 155) )
      {
LABEL_4:
        *a3 = 0;
        if ( v10 )
          return __pthread_mutex_unlock((v4 + 44));
        return result;
      }
    }
    if ( (a4 & 1) == 0 && *(v9 + 100) )
    {
      event = 0u;
      __epoll_ctl(*(v8 + 104), 2, a2, &event);
      v9 = *a3;
    }
    v62 = 0;
    v63 = 0;
    v11 = *(v9 + 104);
    v12 = &v63;
    if ( v11 )
    {
      v13 = &ZGVZN4asio15system_categoryEvE8instance;
      *&v15 = vdupq_n_s64(0x7Du).n128_u64[0];
      v14 = &_dso_handle_const;
      *(&v15 + 1) = &ZZN4asio15system_categoryEvE8instance;
      v16 = atomic_load(&ZGVZN4asio15system_categoryEvE8instance);
      if ( (v16 & 1) != 0 )
        goto LABEL_16;
LABEL_22:
      v22 = v13;
      v23 = v14;
      v56 = v11;
      v59 = v12;
      v53 = v15;
      v24 = ____cxa_guard_acquire(v13);
      v15 = v53;
      v11 = v56;
      v12 = v59;
      v14 = v23;
      v13 = v22;
      if ( v24 )
      {
        ____cxa_atexit(&__ZNSt6__ndk114error_categoryD2Ev, &ZZN4asio15system_categoryEvE8instance, v23);
        ____cxa_guard_release(v22);
        v15 = v53;
        v11 = v56;
        v12 = v59;
        v14 = v23;
        v13 = v22;
      }
      while ( 1 )
      {
LABEL_16:
        *(v11 + 24) = v15;
        v19 = *a3;
        v20 = *(*a3 + 104);
        if ( v20 )
        {
          v21 = *v20;
          *(v19 + 104) = *v20;
          if ( !v21 )
            *(v19 + 112) = 0;
          *v20 = 0;
        }
        *v11 = 0;
        if ( v63 )
        {
          *v63 = v11;
          v17 = v12;
        }
        else
        {
          v17 = &v62;
          v63 = v11;
        }
        *v17 = v11;
        v9 = *a3;
        v11 = *(*a3 + 104);
        if ( !v11 )
          break;
        v18 = atomic_load(v13);
        if ( (v18 & 1) == 0 )
          goto LABEL_22;
      }
    }
    v25 = *(v9 + 120);
    if ( v25 )
    {
      v26 = &ZGVZN4asio15system_categoryEvE8instance;
      *&v28 = vdupq_n_s64(0x7Du).n128_u64[0];
      v27 = &_dso_handle_const;
      *(&v28 + 1) = &ZZN4asio15system_categoryEvE8instance;
      v29 = atomic_load(&ZGVZN4asio15system_categoryEvE8instance);
      if ( (v29 & 1) != 0 )
        goto LABEL_30;
LABEL_36:
      v35 = v26;
      v36 = v27;
      v57 = v25;
      v60 = v12;
      v54 = v28;
      v37 = ____cxa_guard_acquire(v26);
      v28 = v54;
      v25 = v57;
      v12 = v60;
      v27 = v36;
      v26 = v35;
      if ( v37 )
      {
        ____cxa_atexit(&__ZNSt6__ndk114error_categoryD2Ev, &ZZN4asio15system_categoryEvE8instance, v36);
        ____cxa_guard_release(v35);
        v28 = v54;
        v25 = v57;
        v12 = v60;
        v27 = v36;
        v26 = v35;
      }
      while ( 1 )
      {
LABEL_30:
        *(v25 + 24) = v28;
        v32 = *a3;
        v33 = *(*a3 + 120);
        if ( v33 )
        {
          v34 = *v33;
          *(v32 + 120) = *v33;
          if ( !v34 )
            *(v32 + 128) = 0;
          *v33 = 0;
        }
        *v25 = 0;
        if ( v63 )
        {
          *v63 = v25;
          v30 = v12;
        }
        else
        {
          v30 = &v62;
          v63 = v25;
        }
        *v30 = v25;
        v9 = *a3;
        v25 = *(*a3 + 120);
        if ( !v25 )
          break;
        v31 = atomic_load(v26);
        if ( (v31 & 1) == 0 )
          goto LABEL_36;
      }
    }
    v38 = *(v9 + 136);
    if ( v38 )
    {
      v39 = &ZGVZN4asio15system_categoryEvE8instance;
      *&v41 = vdupq_n_s64(0x7Du).n128_u64[0];
      v40 = &_dso_handle_const;
      *(&v41 + 1) = &ZZN4asio15system_categoryEvE8instance;
      v42 = atomic_load(&ZGVZN4asio15system_categoryEvE8instance);
      if ( (v42 & 1) != 0 )
        goto LABEL_44;
LABEL_50:
      v48 = v39;
      v49 = v40;
      v58 = v38;
      v61 = v12;
      v55 = v41;
      v50 = ____cxa_guard_acquire(v39);
      v41 = v55;
      v38 = v58;
      v12 = v61;
      v40 = v49;
      v39 = v48;
      if ( v50 )
      {
        ____cxa_atexit(&__ZNSt6__ndk114error_categoryD2Ev, &ZZN4asio15system_categoryEvE8instance, v49);
        ____cxa_guard_release(v48);
        v41 = v55;
        v38 = v58;
        v12 = v61;
        v40 = v49;
        v39 = v48;
      }
      while ( 1 )
      {
LABEL_44:
        *(v38 + 24) = v41;
        v45 = *a3;
        v46 = *(*a3 + 136);
        if ( v46 )
        {
          v47 = *v46;
          *(v45 + 136) = *v46;
          if ( !v47 )
            *(v45 + 144) = 0;
          *v46 = 0;
        }
        *v38 = 0;
        if ( v63 )
        {
          *v63 = v38;
          v43 = v12;
        }
        else
        {
          v43 = &v62;
          v63 = v38;
        }
        *v43 = v38;
        v9 = *a3;
        v38 = *(*a3 + 136);
        if ( !v38 )
          break;
        v44 = atomic_load(v39);
        if ( (v44 & 1) == 0 )
          goto LABEL_50;
      }
    }
    *(v9 + 96) = -1;
    *(v9 + 155) = 1;
    if ( v10 && *(v4 + 84) )
      __pthread_mutex_unlock((v4 + 44));
    result = ___ZN4asio6detail9scheduler25post_deferred_completionsERNS0_8op_queueINS0_19scheduler_operationEEE(
               *(v8 + 40),
               &v62);
    for ( i = v62; v62; i = v62 )
    {
      v62 = *i;
      if ( !v62 )
        v63 = 0;
      v52 = i[1];
      *i = 0;
      v65 = 0;
      v66 = ___ZNSt6__ndk115system_categoryEv();
      result = v52(0, i, &v65, 0);
    }
  }
  return result;
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 11EE0D8: using guessed type _UNKNOWN *ZZN4asio15system_categoryEvE8instance;
// 1215DA0: using guessed type void (*__ZNSt6__ndk114error_categoryD2Ev)(std::error_category *__hidden this);

//----- (00000000009E7A88) ----------------------------------------------------
void __fastcall asio::detail::epoll_reactor::~epoll_reactor(void *a1)
{
  ___ZN4asio6detail13epoll_reactorD2Ev(a1);
  ___ZdlPv(a1);
}

//----- (0000000000A0C4CC) ----------------------------------------------------
ssize_t __fastcall asio::detail::epoll_reactor::epoll_reactor(__int64 a1, __int64 *a2)
{
  __int64 v3; // x0
  __int64 v4; // x0
  asio::detail::epoll_reactor *v5; // x0
  int Ev; // w0
  char v7; // w1
  ssize_t result; // x0
  int v9; // w2
  __int64 v10; // [xsp+0h] [xbp-40h] BYREF
  __int64 v11; // [xsp+8h] [xbp-38h]
  __int64 v12[2]; // [xsp+10h] [xbp-30h] BYREF
  __int64 buf; // [xsp+28h] [xbp-18h] BYREF

  *(a1 + 16) = 0;
  *(a1 + 24) = a2;
  *(a1 + 32) = 0;
  *a1 = off_D7C718;
  *(a1 + 8) = 0;
  v3 = *a2;
  v12[0] = 0;
  v12[1] = &ZN4asio6detail30execution_context_service_baseINS0_9schedulerEE2idE;
  v4 = ___ZN4asio6detail16service_registry14do_use_serviceERKNS_17execution_context7service3keyEPFPS3_PvES8_(
         v3,
         v12,
         asio::detail::service_registry::create<asio::detail::scheduler,asio::execution_context>,
         *(v3 + 48));
  *(a1 + 40) = v4;
  ___ZN4asio6detail27conditionally_enabled_mutexC2Eb(a1 + 48, (*(v4 + 228) & 0xFFFF0002) != -1525678080);
  ___ZN4asio6detail26eventfd_select_interrupter16open_descriptorsEv((a1 + 96));
  Ev = ___ZN4asio6detail13epoll_reactor15do_epoll_createEv(v5);
  *(a1 + 108) = -1;
  v7 = *(a1 + 92);
  *(a1 + 104) = Ev;
  *(a1 + 112) = 0;
  *(a1 + 120) = 0;
  ___ZN4asio6detail27conditionally_enabled_mutexC2Eb(a1 + 124, v7);
  *(a1 + 184) = 0;
  *(a1 + 176) = 0;
  v10 = 2147483657LL;
  v11 = a1 + 96;
  __epoll_ctl(*(a1 + 104), 1, *(a1 + 96), &v10);
  buf = 1;
  result = __write(*(a1 + 100), &buf, 8u);
  v9 = *(a1 + 108);
  if ( v9 != -1 )
  {
    LODWORD(v10) = 9;
    v11 = a1 + 108;
    return __epoll_ctl(*(a1 + 104), 1, v9, &v10);
  }
  return result;
}
// A0C550: variable 'v5' is possibly undefined
// D7C718: using guessed type void (__fastcall *[2])(asio::detail::epoll_reactor *__hidden this);

//----- (0000000000A29DAC) ----------------------------------------------------
__int64 __fastcall asio::detail::epoll_reactor::shutdown(__int64 result)
{
  __int64 v1; // x19
  int v2; // w8
  __int64 v3; // x8
  _QWORD *v4; // x11
  __int64 v5; // x13
  __int64 v6; // x13
  __int64 v7; // x13
  __int64 v8; // x12
  __int64 v9; // x12
  _QWORD *i; // x19
  _QWORD *v11; // x19
  _QWORD *v12; // x20
  __int64 (__fastcall *v13)(_QWORD, _QWORD *, int *, _QWORD); // x21
  __int64 (__fastcall *v14)(_QWORD, _QWORD *, int *, _QWORD); // x20
  _QWORD *v15; // x19
  _QWORD *v16; // [xsp+0h] [xbp-50h] BYREF
  _QWORD *v17; // [xsp+8h] [xbp-48h]
  int v18; // [xsp+10h] [xbp-40h] BYREF
  __int64 v19; // [xsp+18h] [xbp-38h]
  int v20; // [xsp+20h] [xbp-30h] BYREF
  __int64 v21; // [xsp+28h] [xbp-28h]

  v1 = result;
  if ( *(result + 92) )
  {
    result = __pthread_mutex_lock((result + 52));
    v2 = *(v1 + 92);
    *(v1 + 120) = 1;
    if ( v2 )
      result = __pthread_mutex_unlock((v1 + 52));
  }
  else
  {
    *(result + 120) = 1;
  }
  v16 = 0;
  v17 = 0;
  v3 = *(v1 + 176);
  if ( v3 )
  {
    v4 = 0;
    while ( 1 )
    {
      v5 = *(v3 + 104);
      if ( v5 )
      {
        if ( !v4 )
          v4 = &v16;
        *v4 = v5;
        v4 = *(v3 + 112);
        v17 = v4;
        *(v3 + 104) = 0;
        *(v3 + 112) = 0;
      }
      v6 = *(v3 + 120);
      if ( v6 )
      {
        if ( !v4 )
          v4 = &v16;
        *v4 = v6;
        v4 = *(v3 + 128);
        v17 = v4;
        *(v3 + 120) = 0;
        *(v3 + 128) = 0;
      }
      v7 = *(v3 + 136);
      if ( v7 )
      {
        if ( !v4 )
          v4 = &v16;
        *v4 = v7;
        v4 = *(v3 + 144);
        v17 = v4;
        *(v3 + 136) = 0;
        *(v3 + 144) = 0;
      }
      *(v3 + 155) = 1;
      if ( *(v1 + 176) == v3 )
        break;
      v8 = *(v3 + 32);
      if ( v8 )
        goto LABEL_22;
LABEL_23:
      v9 = *(v3 + 24);
      if ( v9 )
        *(v9 + 32) = *(v3 + 32);
      *(v3 + 24) = *(v1 + 184);
      *(v3 + 32) = 0;
      *(v1 + 184) = v3;
      v3 = *(v1 + 176);
      if ( !v3 )
        goto LABEL_27;
    }
    *(v1 + 176) = *(v3 + 24);
    v8 = *(v3 + 32);
    if ( !v8 )
      goto LABEL_23;
LABEL_22:
    *(v8 + 24) = *(v3 + 24);
    goto LABEL_23;
  }
LABEL_27:
  for ( i = *(v1 + 112); i; i = i[1] )
    result = (*(*i + 48LL))(i, &v16);
  v11 = v16;
  if ( v16 )
  {
    v16 = 0;
    v17 = 0;
    do
    {
      v12 = *v11;
      v13 = v11[1];
      *v11 = 0;
      v20 = 0;
      v21 = ___ZNSt6__ndk115system_categoryEv();
      result = v13(0, v11, &v20, 0);
      v11 = v12;
    }
    while ( v12 );
    while ( 1 )
    {
      v15 = v16;
      if ( !v16 )
        break;
      v16 = *v16;
      if ( !v16 )
        v17 = 0;
      v14 = v15[1];
      *v15 = 0;
      v18 = 0;
      v19 = ___ZNSt6__ndk115system_categoryEv();
      result = v14(0, v15, &v18, 0);
    }
  }
  return result;
}

//----- (0000000000A2D01C) ----------------------------------------------------
__int64 asio::detail::epoll_reactor::do_epoll_create()
{
  __int64 v0; // x0
  unsigned int v1; // w19
  unsigned int *v2; // x0
  unsigned int v3; // w19
  unsigned int *v4; // x20
  int v5; // w0
  unsigned __int8 v6; // w8
  _BYTE v8[32]; // [xsp+0h] [xbp-30h] BYREF
  std::error_code v9; // 0:x1.16

  v0 = __epoll_create1(0x80000);
  v1 = v0;
  if ( v0 == -1 )
  {
    v2 = ____errno(v0);
    v3 = *v2;
    v4 = v2;
    if ( *v2 == 38 || v3 == 22 )
    {
      v5 = __epoll_create(20000);
      if ( v5 != -1 )
      {
        v1 = v5;
        __fcntl(v5, 2, 1);
        return v1;
      }
      v3 = *v4;
    }
    v6 = atomic_load(&ZGVZN4asio15system_categoryEvE8instance);
    if ( (v6 & 1) != 0 || !____cxa_guard_acquire(&ZGVZN4asio15system_categoryEvE8instance) )
    {
      if ( !v3 )
        return -1;
    }
    else
    {
      ____cxa_atexit(&__ZNSt6__ndk114error_categoryD2Ev, &ZZN4asio15system_categoryEvE8instance, &_dso_handle_const);
      ____cxa_guard_release(&ZGVZN4asio15system_categoryEvE8instance);
      if ( !v3 )
        return -1;
    }
    v9.__cat_ = &ZZN4asio15system_categoryEvE8instance;
    *&v9.__val_ = v3;
    ___ZNSt6__ndk112system_errorC1ENS_10error_codeEPKc(v8, v9, "epoll");
    ___ZNSt6__ndk112system_errorD1Ev(v8);
    return -1;
  }
  return v1;
}
// 17F810: using guessed type __int64 __fastcall ____errno(_QWORD);
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 11EE0D8: using guessed type _UNKNOWN *ZZN4asio15system_categoryEvE8instance;
// 1215DA0: using guessed type void (*__ZNSt6__ndk114error_categoryD2Ev)(std::error_category *__hidden this);

//----- (0000000000A3A644) ----------------------------------------------------
__int64 __fastcall asio::detail::epoll_reactor::~epoll_reactor(__int64 a1)
{
  int v2; // w0
  int v3; // w0
  _QWORD *v4; // x20
  _QWORD *v5; // x21
  _QWORD *v6; // x20
  _QWORD *v7; // x21
  int v8; // w0
  int v9; // w0

  v2 = *(a1 + 104);
  *a1 = off_D7C718;
  if ( v2 != -1 )
    __close(v2);
  v3 = *(a1 + 108);
  if ( v3 != -1 )
    __close(v3);
  v4 = *(a1 + 176);
  if ( v4 )
  {
    do
    {
      v5 = v4[3];
      ___ZN4asio6detail13epoll_reactor16descriptor_stateD2Ev(v4);
      ___ZdlPv(v4);
      v4 = v5;
    }
    while ( v5 );
  }
  v6 = *(a1 + 184);
  if ( v6 )
  {
    do
    {
      v7 = v6[3];
      ___ZN4asio6detail13epoll_reactor16descriptor_stateD2Ev(v6);
      ___ZdlPv(v6);
      v6 = v7;
    }
    while ( v7 );
  }
  __pthread_mutex_destroy((a1 + 128));
  v8 = *(a1 + 100);
  if ( v8 != -1 && v8 != *(a1 + 96) )
    __close(v8);
  v9 = *(a1 + 96);
  if ( v9 != -1 )
    __close(v9);
  return __pthread_mutex_destroy((a1 + 52));
}
// D7C718: using guessed type void (__fastcall *off_D7C718[2])(asio::detail::epoll_reactor *__hidden this);

//----- (0000000000A46778) ----------------------------------------------------
void __fastcall asio::detail::epoll_reactor::notify_fork(__int64 a1, int a2)
{
  __int64 v2; // x29
  __int64 v3; // x30
  asio::detail::epoll_reactor *v5; // x0
  int v6; // w0
  int v7; // w0
  int *v8; // x20
  int v9; // w2
  int v10; // w25
  __int64 v11; // x26
  int v12; // w2
  int v13; // w8
  __int64 v14; // x0
  unsigned __int8 v15; // w8
  int v16; // w0
  __int64 v17; // [xsp+0h] [xbp-A0h]
  __int64 event; // [xsp+8h] [xbp-98h] BYREF
  __int64 event_8; // [xsp+10h] [xbp-90h]
  _BYTE v20[32]; // [xsp+18h] [xbp-88h] BYREF
  __int64 buf; // [xsp+38h] [xbp-68h] BYREF
  _QWORD v22[12]; // [xsp+40h] [xbp-60h] BYREF
  std::error_code v23; // 0:x1.16

  if ( a2 == 2 )
  {
    v22[10] = v2;
    v22[11] = v3;
    v5 = *(a1 + 104);
    if ( v5 != -1 )
      v5 = __close(v5);
    *(a1 + 104) = -1;
    *(a1 + 104) = ___ZN4asio6detail13epoll_reactor15do_epoll_createEv(v5);
    v6 = *(a1 + 108);
    if ( v6 != -1 )
      __close(v6);
    v7 = *(a1 + 100);
    *(a1 + 108) = -1;
    v8 = (a1 + 96);
    if ( v7 != -1 && v7 != *v8 )
      __close(v7);
    if ( *v8 != -1 )
      __close(*v8);
    *(a1 + 96) = -1;
    ___ZN4asio6detail26eventfd_select_interrupter16open_descriptorsEv((a1 + 96));
    event = 2147483657LL;
    event_8 = a1 + 96;
    __epoll_ctl(*(a1 + 104), 1, *(a1 + 96), &event);
    buf = 1;
    __write(*(a1 + 100), &buf, 8u);
    v9 = *(a1 + 108);
    if ( v9 != -1 )
    {
      LODWORD(event) = 9;
      event_8 = a1 + 108;
      __epoll_ctl(*(a1 + 104), 1, v9, &event);
    }
    v22[0] = 2147483657LL;
    v22[1] = a1 + 96;
    __epoll_ctl(*(a1 + 104), 3, *(a1 + 96), v22);
    if ( *(a1 + 168) )
    {
      __pthread_mutex_lock((a1 + 128));
      v10 = 1;
      v11 = *(a1 + 176);
      if ( v11 )
        goto LABEL_19;
      goto LABEL_26;
    }
    v10 = 0;
    v11 = *(a1 + 176);
    if ( !v11 )
    {
LABEL_26:
      if ( v10 )
        __pthread_mutex_unlock((a1 + 128));
      return;
    }
    while ( 1 )
    {
LABEL_19:
      v12 = *(v11 + 96);
      v13 = *(v11 + 100);
      event_8 = v11;
      LODWORD(event) = v13;
      v14 = __epoll_ctl(*(a1 + 104), 1, v12, &event);
      if ( v14 )
      {
        *&v23.__val_ = *____errno(v14);
        v15 = atomic_load(&ZGVZN4asio15system_categoryEvE8instance);
        if ( (v15 & 1) == 0 )
        {
          v17 = *&v23.__val_;
          v16 = ____cxa_guard_acquire(&ZGVZN4asio15system_categoryEvE8instance);
          *&v23.__val_ = v17;
          if ( v16 )
          {
            ____cxa_atexit(
              &__ZNSt6__ndk114error_categoryD2Ev,
              &ZZN4asio15system_categoryEvE8instance,
              &_dso_handle_const);
            ____cxa_guard_release(&ZGVZN4asio15system_categoryEvE8instance);
            *&v23.__val_ = v17;
            if ( !v17 )
              goto LABEL_18;
LABEL_22:
            v23.__cat_ = &ZZN4asio15system_categoryEvE8instance;
            ___ZNSt6__ndk112system_errorC1ENS_10error_codeEPKc(v20, v23, "epoll re-registration");
            ___ZNSt6__ndk112system_errorD1Ev(v20);
            goto LABEL_18;
          }
        }
        if ( v23.__val_ )
          goto LABEL_22;
      }
LABEL_18:
      v11 = *(v11 + 24);
      if ( !v11 )
        goto LABEL_26;
    }
  }
}
// A46794: variable 'v2' is possibly undefined
// A46794: variable 'v3' is possibly undefined
// 17F810: using guessed type __int64 __fastcall ____errno(_QWORD);
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 11EE0D8: using guessed type _UNKNOWN *ZZN4asio15system_categoryEvE8instance;
// 1215DA0: using guessed type void (*__ZNSt6__ndk114error_categoryD2Ev)(std::error_category *__hidden this);
