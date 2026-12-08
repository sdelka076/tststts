//
// Group: asiodetailservice_registry
// Total functions: 6
//

//----- (0000000000A039B0) ----------------------------------------------------
__int64 __fastcall asio::detail::service_registry::do_use_service(
        __int64 a1,
        __int64 *a2,
        __int64 (__fastcall *a3)(__int64),
        __int64 a4)
{
  pthread_mutex_t *v4; // x19
  __int64 v9; // x20
  __int64 v10; // x8
  __int64 v11; // x9
  __int64 v12; // x10
  __int64 v13; // x10
  __int64 v14; // x8
  __int64 v15; // x9
  __int64 v16; // x8
  __int64 v17; // x9
  __int64 v18; // x10
  _QWORD *v19; // x22
  __int64 v20; // x11
  __int64 v21; // x11
  __int64 v22; // x9
  __int64 v23; // x10
  __int64 v24; // x9

  v4 = (a1 + 4);
  __pthread_mutex_lock((a1 + 4));
  v9 = *(a1 + 56);
  if ( !v9 )
  {
LABEL_22:
    __pthread_mutex_unlock(v4);
    v9 = a3(a4);
    *(v9 + 8) = *a2;
    __pthread_mutex_lock(v4);
    v16 = *(a1 + 56);
    if ( v16 )
    {
      v17 = *a2;
      v18 = a2[1];
      if ( v18 )
      {
        v19 = *(a1 + 56);
        if ( v17 )
        {
          while ( 1 )
          {
            v20 = v19[2];
            if ( v20 )
            {
              if ( v20 == v18 )
                break;
            }
            v21 = v19[1];
            if ( v21 )
            {
              if ( *(v21 + 8) == *(v17 + 8) )
                break;
            }
            v19 = v19[4];
            if ( !v19 )
              goto LABEL_46;
          }
        }
        else
        {
          while ( 1 )
          {
            v22 = v19[2];
            if ( v22 )
            {
              if ( v22 == v18 )
                break;
            }
            v19 = v19[4];
            if ( !v19 )
              goto LABEL_46;
          }
        }
LABEL_41:
        if ( v9 )
          (*(*v9 + 8LL))(v9);
        v9 = v19;
        goto LABEL_47;
      }
      if ( v17 )
      {
        v19 = *(a1 + 56);
        v23 = *(v16 + 8);
        if ( v23 )
          goto LABEL_40;
        while ( 1 )
        {
          v19 = v19[4];
          if ( !v19 )
            break;
          v23 = v19[1];
          if ( v23 )
          {
LABEL_40:
            if ( *(v23 + 8) == *(v17 + 8) )
              goto LABEL_41;
          }
        }
      }
      else
      {
        v24 = *(a1 + 56);
        do
          v24 = *(v24 + 32);
        while ( v24 );
      }
    }
LABEL_46:
    *(v9 + 32) = v16;
    *(a1 + 56) = v9;
    goto LABEL_47;
  }
  v10 = *a2;
  v11 = a2[1];
  if ( v11 )
  {
    if ( v10 )
    {
      while ( 1 )
      {
        v12 = *(v9 + 16);
        if ( v12 )
        {
          if ( v12 == v11 )
            break;
        }
        v13 = *(v9 + 8);
        if ( v13 )
        {
          if ( *(v13 + 8) == *(v10 + 8) )
            break;
        }
        v9 = *(v9 + 32);
        if ( !v9 )
          goto LABEL_22;
      }
    }
    else
    {
      while ( 1 )
      {
        v14 = *(v9 + 16);
        if ( v14 )
        {
          if ( v14 == v11 )
            break;
        }
        v9 = *(v9 + 32);
        if ( !v9 )
          goto LABEL_22;
      }
    }
    goto LABEL_47;
  }
  if ( !v10 )
  {
    do
      v9 = *(v9 + 32);
    while ( v9 );
    goto LABEL_22;
  }
  while ( 1 )
  {
    v15 = *(v9 + 8);
    if ( v15 )
    {
      if ( *(v15 + 8) == *(v10 + 8) )
        break;
    }
    v9 = *(v9 + 32);
    if ( !v9 )
      goto LABEL_22;
  }
LABEL_47:
  __pthread_mutex_unlock(v4);
  return v9;
}

//----- (0000000000A068BC) ----------------------------------------------------
_QWORD *__fastcall asio::detail::service_registry::create<asio::detail::reactive_socket_service<asio::ip::tcp>,asio::io_context>(
        __int64 *a1)
{
  _QWORD *v2; // x0
  _QWORD *v3; // x20
  __int64 v4; // x0
  __int64 v5; // x19
  __int64 v7[2]; // [xsp+0h] [xbp-20h] BYREF

  v2 = ___Znwm(0x40u);
  v2[1] = 0;
  v2[2] = 0;
  v2[3] = a1;
  v2[4] = 0;
  v3 = v2;
  v4 = *a1;
  v7[0] = 0;
  v7[1] = &ZN4asio6detail30execution_context_service_baseINS0_13epoll_reactorEE2idE;
  v5 = ___ZN4asio6detail16service_registry14do_use_serviceERKNS_17execution_context7service3keyEPFPS3_PvES8_(
         v4,
         v7,
         asio::detail::service_registry::create<asio::detail::epoll_reactor,asio::execution_context>,
         *(v4 + 48));
  v3[5] = v5;
  *(v3 + 12) = 0;
  v3[7] = ___ZNSt6__ndk115system_categoryEv();
  ___ZN4asio6detail9scheduler9init_taskEv(*(v5 + 40));
  *v3 = &off_D79180;
  return v3;
}
// D79180: using guessed type void (__fastcall *)(asio::detail::noncopyable *__hidden this);

//----- (0000000000A0E788) ----------------------------------------------------
__int64 __fastcall asio::detail::service_registry::do_add_service(__int64 a1, _QWORD *a2, __int64 a3)
{
  _QWORD *v6; // x24
  __int64 v7; // x8
  __int64 v8; // x9
  __int64 v9; // x8
  _QWORD v11[2]; // [xsp+0h] [xbp-60h] BYREF
  _QWORD v12[2]; // [xsp+10h] [xbp-50h] BYREF

  if ( *(a1 + 48) != *(a3 + 24) )
  {
    ___ZNSt11logic_errorC2EPKc(v12, "Invalid service owner.");
    v12[0] = &off_D7F3E0;
    ___ZNSt11logic_errorD2Ev(v12);
  }
  __pthread_mutex_lock((a1 + 4));
  v6 = *(a1 + 56);
  if ( v6 )
  {
    v7 = v6[2];
    if ( !v7 )
      goto LABEL_11;
LABEL_9:
    v8 = a2[1];
    if ( !v8 || v7 != v8 )
    {
LABEL_11:
      while ( 1 )
      {
        v9 = v6[1];
        if ( v9 )
        {
          if ( *a2 && *(v9 + 8) == *(*a2 + 8LL) )
            break;
        }
LABEL_7:
        v6 = v6[4];
        if ( !v6 )
          goto LABEL_15;
        v7 = v6[2];
        if ( v7 )
          goto LABEL_9;
      }
    }
    ___ZNSt11logic_errorC2EPKc(v11, "Service already exists.");
    v11[0] = &off_D76768;
    ___ZNSt11logic_errorD2Ev(v11);
    goto LABEL_7;
  }
LABEL_15:
  *(a3 + 8) = *a2;
  *(a3 + 32) = *(a1 + 56);
  *(a1 + 56) = a3;
  return __pthread_mutex_unlock((a1 + 4));
}
// D76768: using guessed type _UNKNOWN *;
// D7F3E0: using guessed type _UNKNOWN *;

//----- (0000000000A525A4) ----------------------------------------------------
__int64 __fastcall asio::detail::service_registry::create<asio::detail::scheduler,asio::execution_context>(__int64 a1)
{
  __int64 v2; // x20

  v2 = ___Znwm(0xF0u);
  ___ZN4asio6detail9schedulerC2ERNS_17execution_contextEib(v2, a1, 0, 1);
  return v2;
}

//----- (0000000000A55984) ----------------------------------------------------
_QWORD *__fastcall asio::detail::service_registry::create<asio::detail::resolver_service<asio::ip::tcp>,asio::io_context>(
        __int64 *a1)
{
  _QWORD *v2; // x0
  _QWORD *v3; // x20

  v2 = ___Znwm(0x68u);
  v2[2] = 0;
  v2[3] = a1;
  v2[4] = 0;
  v3 = v2;
  *v2 = &off_D7C880;
  v2[1] = 0;
  ___ZN4asio6detail21resolver_service_baseC2ERNS_17execution_contextE((v2 + 5), a1);
  *v3 = off_D79928;
  return v3;
}
// D79928: using guessed type __int64 (__fastcall *[4])();
// D7C880: using guessed type void (__fastcall *)(asio::detail::noncopyable *__hidden this);

//----- (0000000000A5C6AC) ----------------------------------------------------
__int64 __fastcall asio::detail::service_registry::create<asio::detail::epoll_reactor,asio::execution_context>(
        __int64 *a1)
{
  __int64 v2; // x20

  v2 = ___Znwm(0xC0u);
  ___ZN4asio6detail13epoll_reactorC2ERNS_17execution_contextE(v2, a1);
  return v2;
}
