//
// Group: asiodetailepoll_reactordescriptor_state
// Total functions: 3
//

//----- (00000000009B9FE4) ----------------------------------------------------
_QWORD *__fastcall asio::detail::epoll_reactor::descriptor_state::do_complete(
        _QWORD *result,
        asio::detail::epoll_reactor::descriptor_state *this,
        __int64 a3,
        char a4)
{
  _QWORD *v4; // x20

  if ( result )
  {
    v4 = result;
    result = ___ZN4asio6detail13epoll_reactor16descriptor_state10perform_ioEj(this, a4);
    if ( result )
      return (result[1])(v4, result, a3, 0);
  }
  return result;
}

//----- (0000000000A23F18) ----------------------------------------------------
_QWORD *__fastcall asio::detail::epoll_reactor::descriptor_state::perform_io(__int64 a1, char a2)
{
  int v4; // w23
  _QWORD *v5; // x20
  _QWORD *v6; // x24
  __int64 v7; // x22
  int v8; // w0
  __int64 *v9; // x9
  __int64 v10; // x8
  __int64 v11; // x22
  int v12; // w0
  __int64 *v13; // x9
  __int64 v14; // x8
  __int64 v15; // x21
  int v16; // w0
  __int64 *v17; // x9
  __int64 v18; // x8
  __int64 v20; // [xsp+0h] [xbp-50h] BYREF
  __int64 v21; // [xsp+8h] [xbp-48h]
  __int64 v22; // [xsp+10h] [xbp-40h]
  _QWORD *v23; // [xsp+18h] [xbp-38h]

  if ( *(a1 + 84) )
  {
    __pthread_mutex_lock((a1 + 44));
    v4 = *(a1 + 84);
  }
  else
  {
    v4 = 0;
  }
  v5 = 0;
  v6 = 0;
  v20 = *(a1 + 88);
  v21 = 0;
  v22 = 0;
  v23 = 0;
  if ( (a2 & 0x1A) != 0 )
  {
    v7 = *(a1 + 136);
    *(a1 + 154) = 1;
    if ( v7 )
    {
      do
      {
        v8 = (*(v7 + 48))(v7);
        if ( !v8 )
          break;
        v9 = *(a1 + 136);
        if ( v9 )
        {
          v10 = *v9;
          *(a1 + 136) = *v9;
          if ( !v10 )
            *(a1 + 144) = 0;
          *v9 = 0;
          *v7 = 0;
          if ( !v6 )
          {
LABEL_7:
            v5 = v7;
            v21 = v7;
            v22 = v7;
            goto LABEL_8;
          }
        }
        else
        {
          v10 = 0;
          *v7 = 0;
          if ( !v6 )
            goto LABEL_7;
        }
        *v6 = v7;
        v22 = v7;
LABEL_8:
        v6 = v7;
        v7 = v10;
        if ( v8 == 2 )
        {
          *(a1 + 154) = 0;
          break;
        }
      }
      while ( v10 );
    }
  }
  if ( (a2 & 0x1C) != 0 )
  {
    v11 = *(a1 + 120);
    *(a1 + 153) = 1;
    if ( v11 )
    {
      do
      {
        v12 = (*(v11 + 48))(v11);
        if ( !v12 )
          break;
        v13 = *(a1 + 120);
        if ( v13 )
        {
          v14 = *v13;
          *(a1 + 120) = *v13;
          if ( !v14 )
            *(a1 + 128) = 0;
          *v13 = 0;
          *v11 = 0;
          if ( !v6 )
          {
LABEL_22:
            v5 = v11;
            v21 = v11;
            v22 = v11;
            goto LABEL_23;
          }
        }
        else
        {
          v14 = 0;
          *v11 = 0;
          if ( !v6 )
            goto LABEL_22;
        }
        *v6 = v11;
        v22 = v11;
LABEL_23:
        v6 = v11;
        v11 = v14;
        if ( v12 == 2 )
        {
          *(a1 + 153) = 0;
          break;
        }
      }
      while ( v14 );
    }
  }
  if ( (a2 & 0x19) != 0 )
  {
    v15 = *(a1 + 104);
    *(a1 + 152) = 1;
    if ( v15 )
    {
      do
      {
        v16 = (*(v15 + 48))(v15);
        if ( !v16 )
          break;
        v17 = *(a1 + 104);
        if ( v17 )
        {
          v18 = *v17;
          *(a1 + 104) = *v17;
          if ( !v18 )
            *(a1 + 112) = 0;
          *v17 = 0;
          *v15 = 0;
          if ( !v6 )
          {
LABEL_37:
            v5 = v15;
            v21 = v15;
            v22 = v15;
            goto LABEL_38;
          }
        }
        else
        {
          v18 = 0;
          *v15 = 0;
          if ( !v6 )
            goto LABEL_37;
        }
        *v6 = v15;
        v22 = v15;
LABEL_38:
        v6 = v15;
        v15 = v18;
        if ( v16 == 2 )
        {
          *(a1 + 152) = 0;
          break;
        }
      }
      while ( v18 );
    }
  }
  v23 = v5;
  if ( v5 )
  {
    v21 = *v5;
    if ( !v21 )
      v22 = 0;
    *v5 = 0;
  }
  if ( v4 )
    __pthread_mutex_unlock((a1 + 44));
  ___ZN4asio6detail13epoll_reactor32perform_io_cleanup_on_block_exitD2Ev(&v20);
  return v5;
}

//----- (0000000000A57910) ----------------------------------------------------
__int64 __fastcall asio::detail::epoll_reactor::descriptor_state::~descriptor_state(__int64 a1)
{
  __int64 *i; // x20
  void (__fastcall *v3)(_QWORD, __int64 *, int *, _QWORD); // x21
  __int64 v4; // x8
  void (__fastcall *v5)(_QWORD, __int64 *, int *, _QWORD); // x21
  __int64 *v6; // x20
  __int64 v7; // x8
  void (__fastcall *v8)(_QWORD, __int64 *, int *, _QWORD); // x21
  __int64 *v9; // x20
  __int64 v10; // x8
  int v12; // [xsp+0h] [xbp-30h] BYREF
  __int64 v13; // [xsp+8h] [xbp-28h]

  for ( i = *(a1 + 136); i; i = *(a1 + 136) )
  {
    v4 = *i;
    *(a1 + 136) = *i;
    if ( !v4 )
      *(a1 + 144) = 0;
    v3 = i[1];
    *i = 0;
    v12 = 0;
    v13 = ___ZNSt6__ndk115system_categoryEv();
    v3(0, i, &v12, 0);
  }
  while ( 1 )
  {
    v6 = *(a1 + 120);
    if ( !v6 )
      break;
    v7 = *v6;
    *(a1 + 120) = *v6;
    if ( !v7 )
      *(a1 + 128) = 0;
    v5 = v6[1];
    *v6 = 0;
    v12 = 0;
    v13 = ___ZNSt6__ndk115system_categoryEv();
    v5(0, v6, &v12, 0);
  }
  while ( 1 )
  {
    v9 = *(a1 + 104);
    if ( !v9 )
      break;
    v10 = *v9;
    *(a1 + 104) = *v9;
    if ( !v10 )
      *(a1 + 112) = 0;
    v8 = v9[1];
    *v9 = 0;
    v12 = 0;
    v13 = ___ZNSt6__ndk115system_categoryEv();
    v8(0, v9, &v12, 0);
  }
  return __pthread_mutex_destroy((a1 + 44));
}
