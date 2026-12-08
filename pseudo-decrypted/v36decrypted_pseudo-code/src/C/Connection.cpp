//
// Group: Connection
// Total functions: 15
//

//----- (0000000000197DCC) ----------------------------------------------------
// Alternative name is '_ZN10ConnectionD1Ev'
__int64 __fastcall Connection::~Connection(__int64 a1)
{
  __int64 v2; // x0
  __int64 result; // x0

  if ( *(a1 + 4) )
  {
    __close(*a1);
    if ( *(a1 + 4) )
    {
      v2 = *(a1 + 8);
      if ( v2 )
        (*(*v2 + 32LL))(v2, a1);
    }
  }
  result = *(a1 + 16);
  *a1 = -1;
  *(a1 + 4) = 0;
  if ( result )
  {
    __close(result);
    result = __close(*(a1 + 20));
  }
  *a1 = -1;
  *(a1 + 4) = 0;
  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
  return result;
}

//----- (00000000002BBB88) ----------------------------------------------------
__int64 __fastcall Connection::threadFunc(__int64 a1)
{
  __int64 v2; // x0

  v2 = *(a1 + 8);
  if ( v2 )
    (*(*v2 + 16LL))(v2, a1);
  return 0;
}

//----- (00000000004533E0) ----------------------------------------------------
void __usercall Connection::getInterfaceName(int *a1@<X0>, __int64 a2@<X8>)
{
  void *v4; // x21
  _WORD *v5; // x8
  __int64 v6; // x9
  void *v7; // [xsp+8h] [xbp-B8h] BYREF
  struct sockaddr v8; // [xsp+10h] [xbp-B0h] BYREF
  _BYTE v9[16]; // [xsp+90h] [xbp-30h] BYREF
  socklen_t v10; // [xsp+ACh] [xbp-14h] BYREF

  if ( Connection::s_messaging )
  {
    Messaging::getInterfaceName(Connection::s_messaging, a2);
    return;
  }
  String::String(v9, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13994);
  v10 = 128;
  __getsockname(*a1, &v8, &v10);
  getifaddrs(&v7);
  v4 = v7;
  if ( v7 )
  {
    if ( v8.sa_family == 2 )
    {
      while ( 1 )
      {
        v6 = *(v4 + 3);
        if ( *v6 == 2 && *&v8.sa_data[2] == *(v6 + 4) )
          break;
        v4 = *v4;
        if ( !v4 )
          goto LABEL_17;
      }
    }
    else
    {
      if ( v8.sa_family != 10 )
      {
        do
          v4 = *v4;
        while ( v4 );
        goto LABEL_17;
      }
      while ( 1 )
      {
        v5 = *(v4 + 3);
        if ( *v5 == 10 && !__memcmp(&v8.sa_data[6], v5 + 4, 0x10u) )
          break;
        v4 = *v4;
        if ( !v4 )
          goto LABEL_17;
      }
    }
    String::operator=(v9, *(v4 + 1));
  }
LABEL_17:
  freeifaddrs(v7);
  String::String(a2, v9);
  String::~String(v9);
}
// 11FFA70: using guessed type __int64 Connection::s_messaging;

//----- (000000000045A9B4) ----------------------------------------------------
__int64 __fastcall Connection::writeBlocking(int *a1, __int64 a2, int a3)
{
  int v6; // w22
  int v7; // w0

  if ( a3 >= 1 )
  {
    v6 = 0;
    do
    {
      v7 = __sendto(*a1, (a2 + v6), a3 - v6, 0, 0, 0);
      if ( v7 < 0 )
      {
        if ( (Connection::handleErrno(a1) & 1) != 0 )
          return 0;
      }
      else
      {
        v6 += v7;
      }
    }
    while ( v6 < a3 );
  }
  return 1;
}

//----- (00000000004604DC) ----------------------------------------------------
__int64 __fastcall Connection::start(void *arg)
{
  pthread_t newthread; // [xsp+8h] [xbp-8h] BYREF

  return __pthread_create(&newthread, 0, Connection::threadFunc, arg);
}

//----- (00000000005E6668) ----------------------------------------------------
// Alternative name is '_ZN10ConnectionC1Ev'
__int64 __fastcall Connection::Connection(__int64 a1)
{
  int *v1; // x20

  *(a1 + 4) = 0;
  *a1 = -1;
  *(a1 + 16) = 0;
  v1 = (a1 + 16);
  *(a1 + 8) = 0;
  __socketpair(1, 1, 0, (a1 + 16));
  __fcntl(*v1, 4, 2048);
  return __fcntl(*(a1 + 20), 4, 2048);
}

//----- (00000000005F5940) ----------------------------------------------------
__int64 __fastcall Connection::markClosed(__int64 result)
{
  __int64 v1; // x19

  v1 = result;
  if ( *(result + 4) )
  {
    result = *(result + 8);
    if ( result )
      result = (*(*result + 32LL))(result, v1);
  }
  *v1 = -1;
  *(v1 + 4) = 0;
  return result;
}

//----- (0000000000647744) ----------------------------------------------------
__int64 __fastcall Connection::connect(__int64 a1, char *a2, char *a3)
{
  __int64 v6; // x0
  struct addrinfo *v7; // x21
  int v8; // w20
  struct sockaddr *ai_addr; // x1
  unsigned int v10; // w8
  unsigned int v11; // w9
  struct addrinfo *v12; // x0
  __int64 v13; // x0
  __int64 result; // x0
  struct addrinfo v15; // [xsp+0h] [xbp-70h] BYREF
  struct addrinfo *v16; // [xsp+38h] [xbp-38h] BYREF

  if ( *(a1 + 4) )
  {
    __close(*a1);
    if ( *(a1 + 4) )
    {
      v6 = *(a1 + 8);
      if ( v6 )
        (*(*v6 + 32LL))(v6, a1);
    }
  }
  *(a1 + 4) = 0;
  *a1 = -1;
  *&v15.ai_flags = 0;
  memset(&v15.ai_addrlen, 0, 32);
  ++Connection::connect(char const*,char const*)::attempts;
  *&v15.ai_socktype = 0x600000001LL;
  __getaddrinfo(a2, a3, &v15, &v16);
  v7 = v16;
  if ( !v16 )
    goto LABEL_23;
  while ( 1 )
  {
    v8 = __socket(v7->ai_family, v7->ai_socktype, v7->ai_protocol);
    if ( v7->ai_family == 2 )
    {
      ai_addr = v7->ai_addr;
      v10 = bswap32(*&ai_addr->sa_data[2]);
      v11 = v10 & 0xFF000000;
      if ( (v10 & 0xFF000000) == 0xAC000000 )
      {
        if ( (v10 & 0xE00000) == 0 )
          goto LABEL_23;
      }
      else if ( v11 == 167772160 || v11 == 2130706432 )
      {
        goto LABEL_23;
      }
      if ( HIWORD(v10) == 49320 )
        goto LABEL_23;
    }
    else
    {
      ai_addr = v7->ai_addr;
    }
    if ( __connect(v8, ai_addr, v7->ai_addrlen) != -1 )
      break;
    __close(v8);
    v7 = v7->ai_next;
    if ( !v7 )
    {
      v12 = v16;
      if ( !v16 )
        goto LABEL_18;
      goto LABEL_17;
    }
  }
  LODWORD(v7) = 1;
  v12 = v16;
  if ( v16 )
LABEL_17:
    __freeaddrinfo(v12);
LABEL_18:
  if ( v7 )
  {
    v13 = *(a1 + 8);
    *(a1 + 4) = 1;
    *a1 = v8;
    if ( v13 )
      (*(*v13 + 24LL))(v13, a1);
    result = __setsockopt(v8, 6, 1, &ZZN10Connection7connectEPKcS1_E4kOne, 4u);
    if ( (result & 0x80000000) != 0 )
      return Connection::handleErrno(a1);
  }
  else
  {
LABEL_23:
    result = *(a1 + 8);
    if ( result )
      return (*(*result + 56LL))(result, a1);
  }
  return result;
}
// 11EFE8C: using guessed type int Connection::connect(char const*,char const*)::attempts;

//----- (000000000073CC28) ----------------------------------------------------
__int64 __fastcall Connection::setListener(__int64 result, __int64 a2)
{
  *(result + 8) = a2;
  return result;
}

//----- (00000000008A0698) ----------------------------------------------------
__int64 __fastcall Connection::isConnected(__int64 a1)
{
  return *(a1 + 4);
}

//----- (00000000008B2F70) ----------------------------------------------------
bool __fastcall Connection::readBlocking(__int64 a1, void *a2, int a3)
{
  int v5; // w0
  int v6; // w21
  __int64 v8; // x0

  if ( !a3 )
    return 1;
  v5 = __recvfrom(*a1, a2, a3, 256, 0, 0);
  v6 = v5;
  if ( v5 )
  {
    if ( v5 < 0 )
    {
      Connection::handleErrno(a1);
      return 0;
    }
  }
  else
  {
    if ( *(a1 + 4) )
    {
      __close(*a1);
      if ( *(a1 + 4) )
      {
        v8 = *(a1 + 8);
        if ( v8 )
          (*(*v8 + 32LL))(v8, a1);
      }
    }
    *a1 = -1;
    *(a1 + 4) = 0;
  }
  return v6 == a3;
}

//----- (00000000008BEA7C) ----------------------------------------------------
__int64 __fastcall Connection::handleErrno(__int64 a1)
{
  int v2; // w8
  __int64 v4; // x0

  v2 = *____errno();
  if ( ((v2 - 88) > 0x16 || ((1 << (v2 - 88)) & 0x490001) == 0) && v2 != 32 )
  {
    if ( v2 != 9 )
      return 0;
    goto LABEL_8;
  }
  if ( *(a1 + 4) )
  {
    __close(*a1);
LABEL_8:
    if ( *(a1 + 4) )
    {
      v4 = *(a1 + 8);
      if ( v4 )
        (*(*v4 + 32LL))(v4, a1);
    }
  }
  *(a1 + 4) = 0;
  *a1 = -1;
  return 1;
}
// 17F810: using guessed type __int64 ____errno(void);

//----- (0000000000928314) ----------------------------------------------------
__int64 __fastcall Connection::close(__int64 result)
{
  __int64 v1; // x19

  v1 = result;
  if ( *(result + 4) )
  {
    result = __close(*result);
    if ( *(v1 + 4) )
    {
      result = *(v1 + 8);
      if ( result )
        result = (*(*result + 32LL))(result, v1);
    }
  }
  *v1 = -1;
  *(v1 + 4) = 0;
  return result;
}

//----- (0000000000955DD0) ----------------------------------------------------
ssize_t __fastcall Connection::wakeup(__int64 a1)
{
  char v2[4]; // [xsp+Ch] [xbp-4h] BYREF

  v2[0] = 1;
  return __sendto(*(a1 + 16), v2, 1u, 0, 0, 0);
}

//----- (0000000000976A3C) ----------------------------------------------------
bool __fastcall Connection::wait(unsigned int *a1, int a2)
{
  __int64 v3; // x0
  int v5; // w8
  struct timeval *v6; // x4
  int v7; // w0
  int v8; // w20
  __int64 v9; // x0
  __int64 v10; // x0
  _BYTE v12[4]; // [xsp+Ch] [xbp-1B4h] BYREF
  _QWORD v13[2]; // [xsp+10h] [xbp-1B0h] BYREF
  fd_set exceptfds; // [xsp+20h] [xbp-1A0h] BYREF
  fd_set readfds; // [xsp+A0h] [xbp-120h] BYREF
  fd_set v16; // [xsp+120h] [xbp-A0h] BYREF

  memset(&v16, 0, sizeof(v16));
  v3 = *a1;
  if ( v3 != -1 )
    ____FD_SET_chk(v3, &v16, 128);
  ____FD_SET_chk(a1[5], &v16, 128);
  v13[0] = a2;
  v13[1] = 0;
  readfds = v16;
  exceptfds = v16;
  v5 = *a1;
  if ( a1[5] > *a1 )
    v5 = a1[5];
  if ( a2 >= 0 )
    v6 = v13;
  else
    v6 = 0;
  v7 = __select(v5 + 1, &readfds, 0, &exceptfds, v6);
  if ( v7 < 0 )
  {
    Connection::handleErrno(a1);
    return 0;
  }
  else
  {
    v8 = v7;
    if ( v7 )
    {
      if ( ____FD_ISSET_chk(*a1, &readfds, 128) )
      {
        v9 = *(a1 + 1);
        if ( v9 )
          (*(*v9 + 48LL))(v9, a1);
      }
      if ( ____FD_ISSET_chk(a1[5], &readfds, 128) )
      {
        while ( __recvfrom(a1[5], v12, 1u, 0, 0, 0) == 1 )
          ;
        v10 = *(a1 + 1);
        if ( v10 )
          (*(*v10 + 40LL))(v10, a1);
      }
    }
    return v8 != 0;
  }
}
// 17E4D0: using guessed type __int64 __fastcall ____FD_SET_chk(_QWORD, _QWORD, _QWORD);
// 17EC50: using guessed type __int64 __fastcall ____FD_ISSET_chk(_QWORD, _QWORD, _QWORD);
