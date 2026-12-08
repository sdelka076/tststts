//
// Group: UdpSocket
// Total functions: 21
//

//----- (0000000000191234) ----------------------------------------------------
float __fastcall UdpSocket::getPing(__int64 a1)
{
  __int64 v1; // x0

  v1 = *(a1 + 1488);
  if ( v1 )
    return UdpPacketHandler::getPing(v1);
  else
    return 0.0;
}

//----- (00000000001A4D58) ----------------------------------------------------
__int64 __fastcall UdpSocket::connect(__int64 a1, __int64 a2, unsigned int a3, _BYTE *a4, __int64 a5, __int64 a6)
{
  __int64 v9; // x22

  UdpSocket::init(a1, a2, a3, a4);
  if ( *a1 == -1 )
    return 0;
  v9 = ___Znwm(0xE8u);
  UdpPacketHandler::UdpPacketHandler(v9, a1, a5, a6);
  *(a1 + 1488) = v9;
  return 1;
}

//----- (00000000001AC98C) ----------------------------------------------------
__int64 __fastcall UdpSocket::setHeartbeatTimeSetting(__int64 a1, float a2)
{
  return UdpPacketHandler::setHeartbeatTimeSetting(*(a1 + 1488), a2);
}

//----- (000000000021ED50) ----------------------------------------------------
bool __fastcall UdpSocket::sendMaxPacket(__int64 a1, __int64 a2)
{
  void *v4; // x0
  const void *v5; // x19
  int v6; // w19
  std::__shared_weak_count *v7; // x20
  unsigned __int64 *v8; // x8
  unsigned __int64 v9; // x9
  std::__shared_weak_count *v10; // x20
  unsigned __int64 *v11; // x8
  unsigned __int64 v12; // x9
  _QWORD v14[9]; // [xsp+0h] [xbp-A0h] BYREF
  std::__shared_weak_count *v15; // [xsp+48h] [xbp-58h]
  unsigned __int64 *v16; // [xsp+58h] [xbp-48h]
  struct sockaddr v17; // [xsp+70h] [xbp-30h] BYREF

  ByteStream::ByteStream(v14, 1450);
  UdpPacket::encode(a2, v14);
  ByteStream::getByteArray();
  v5 = v4;
  __memset(v4, 0, 0x5A0u);
  v17.sa_family = 2;
  *&v17.sa_data[2] = *(a1 + 1480);
  *v17.sa_data = *(a1 + 8);
  *(a1 + 18) = *(a1 + 1468);
  *(a1 + 10) = *(a1 + 1460);
  __memcpy((a1 + 20), v5, 0x5A0u);
  v6 = __sendto(*a1, (a1 + 10), 0x5AAu, 0, &v17, 0x10u);
  ByteStream::destruct(v14);
  v7 = v16;
  v14[7] = off_D78020;
  v14[0] = off_D5C468;
  if ( !v16 )
    goto LABEL_5;
  v8 = v16 + 1;
  do
    v9 = __ldaxr(v8);
  while ( __stlxr(v9 - 1, v8) );
  if ( !v9 )
  {
    (*(*v7 + 16LL))(v7);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v7);
    v10 = v15;
    if ( !v15 )
      return v6 == 1450;
  }
  else
  {
LABEL_5:
    v10 = v15;
    if ( !v15 )
      return v6 == 1450;
  }
  v11 = (v10 + 8);
  do
    v12 = __ldaxr(v11);
  while ( __stlxr(v12 - 1, v11) );
  if ( !v12 )
  {
    (*(*v10 + 16LL))(v10);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v10);
  }
  return v6 == 1450;
}
// 21ED94: variable 'v4' is possibly undefined
// D5C468: using guessed type void (__fastcall *off_D5C468[2])(ByteStream *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

//----- (00000000002551A8) ----------------------------------------------------
// Alternative name is '_ZN9UdpSocketD1Ev'
void *__fastcall UdpSocket::~UdpSocket(__int64 a1)
{
  int v2; // w0
  void *v3; // x20
  __int64 v4; // x0
  __int64 v5; // x0
  void *result; // x0

  v2 = *a1;
  if ( v2 != -1 )
    __close(v2);
  *(a1 + 8) = 0;
  *(a1 + 1480) = 0;
  *a1 = -1;
  *(a1 + 1460) = 0;
  *(a1 + 1468) = 0;
  v3 = *(a1 + 1488);
  if ( v3 )
  {
    UdpPacketHandler::~UdpPacketHandler(*(a1 + 1488));
    ___ZdlPv(v3);
  }
  v4 = *(a1 + 1472);
  *(a1 + 1488) = 0;
  if ( v4 )
  {
    (*(*v4 + 16LL))(v4);
    v5 = *(a1 + 1472);
    if ( v5 )
      (*(*v5 + 8LL))(v5);
    *(a1 + 1472) = 0;
  }
  *(a1 + 1472) = 0;
  *(a1 + 1480) = 0;
  *(a1 + 1488) = 0;
  *a1 = -1;
  *(a1 + 1496) = 0;
  result = __memset((a1 + 4), 0, 0x5BAu);
  *(a1 + 1500) = 1092616192;
  *(a1 + 1484) = 0;
  return result;
}

//----- (0000000000278DF0) ----------------------------------------------------
__int64 __fastcall UdpSocket::setDisconnectedTimeSetting(__int64 result, float a2)
{
  *(result + 1500) = a2;
  return result;
}

//----- (00000000002B1D80) ----------------------------------------------------
__int64 __fastcall UdpSocket::isPassAllMessagesEncrypt(__int64 a1)
{
  return *(a1 + 1485);
}

//----- (00000000003F2378) ----------------------------------------------------
// Alternative name is '_ZN9UdpSocketC1Ev'
void *__fastcall UdpSocket::UdpSocket(__int64 a1)
{
  void *result; // x0

  *(a1 + 1472) = 0;
  *(a1 + 1480) = 0;
  *(a1 + 1488) = 0;
  *a1 = -1;
  *(a1 + 1496) = 0;
  result = __memset((a1 + 4), 0, 0x5BAu);
  *(a1 + 1500) = 1092616192;
  *(a1 + 1484) = 0;
  return result;
}

//----- (000000000040FA5C) ----------------------------------------------------
__int64 __fastcall UdpSocket::getMessageFactory(__int64 a1)
{
  return *(a1 + 1472);
}

//----- (0000000000442410) ----------------------------------------------------
__int64 __fastcall UdpSocket::getSessionId(__int64 a1)
{
  return a1 + 1460;
}

//----- (000000000045F74C) ----------------------------------------------------
void __fastcall UdpSocket::update(__int64 a1, __int64 a2, float a3, float a4)
{
  int v5; // w0
  _QWORD *v9; // x27
  unsigned int v10; // w28
  int v11; // w0
  int v12; // w25
  __int64 v13; // x0
  __int16 v14; // w8
  int v15; // w26
  void *v16; // x0
  void *v17; // x26
  void *v18; // x20
  _BYTE v19[16]; // [xsp+0h] [xbp-A0h] BYREF
  void *v20; // [xsp+10h] [xbp-90h]
  socklen_t v21; // [xsp+2Ch] [xbp-74h] BYREF
  struct sockaddr v22; // [xsp+30h] [xbp-70h] BYREF

  v5 = *a1;
  if ( v5 == -1 )
    return;
  v9 = (a1 + 1460);
  v10 = 1;
  *(a1 + 1496) = *(a1 + 1496) + a3;
  while ( 1 )
  {
    v21 = 16;
    *&v22.sa_family = 0;
    *&v22.sa_data[6] = 0;
    v11 = __recvfrom(v5, (a1 + 10), 0x5AAu, 0, &v22, &v21);
    v12 = v11;
    if ( v11 < 1 )
      goto LABEL_30;
    if ( v11 <= 9 || v11 >= 1451 )
    {
      Debugger::warning();
      if ( v10 > 9 )
        goto LABEL_31;
      goto LABEL_7;
    }
    if ( *(a1 + 8) != *v22.sa_data )
      goto LABEL_33;
    if ( *(a1 + 10) != *v9
      || *(a1 + 11) != *(a1 + 1461)
      || *(a1 + 12) != *(a1 + 1462)
      || *(a1 + 13) != *(a1 + 1463)
      || *(a1 + 14) != *(a1 + 1464)
      || *(a1 + 15) != *(a1 + 1465)
      || *(a1 + 16) != *(a1 + 1466)
      || *(a1 + 17) != *(a1 + 1467)
      || *(a1 + 18) != *(a1 + 1468)
      || *(a1 + 19) != *(a1 + 1469) )
    {
      break;
    }
    UdpPacket::UdpPacket(v19);
    if ( (UdpPacket::decode(v19, 0, a1 + 20, v12 - 10, *(a1 + 1472)) & 1) != 0 )
    {
      v13 = *(a1 + 1488);
      *(a1 + 1480) = *&v22.sa_data[2];
      v14 = *v22.sa_data;
      *(a1 + 1496) = 0;
      *(a1 + 8) = v14;
      UdpPacketHandler::receive(v13, v19, a2, a4);
      UdpPacket::destruct(v19);
      v15 = 0;
      v16 = v20;
      if ( v20 )
        goto LABEL_28;
    }
    else
    {
      UdpPacket::destruct(v19);
      if ( *a1 != -1 )
        __close(*a1);
      *a1 = -1;
      *(a1 + 8) = 0;
      *(a1 + 1480) = 0;
      *(a1 + 1468) = 0;
      *v9 = 0;
      v17 = *(a1 + 1488);
      if ( v17 )
      {
        UdpPacketHandler::~UdpPacketHandler(*(a1 + 1488));
        ___ZdlPv(v17);
      }
      *(a1 + 1488) = 0;
      v15 = 1;
      v16 = v20;
      if ( v20 )
LABEL_28:
        ___ZdaPv(v16);
    }
    if ( v15 )
      return;
LABEL_30:
    if ( v10 > 9 )
    {
LABEL_31:
      UdpPacketHandler::update(*(a1 + 1488), a3);
      return;
    }
LABEL_7:
    if ( v12 < 1 )
      goto LABEL_31;
    v5 = *a1;
    ++v10;
  }
  Debugger::warning();
LABEL_33:
  if ( *a1 != -1 )
    __close(*a1);
  *(a1 + 8) = 0;
  *(a1 + 1480) = 0;
  *a1 = -1;
  *(a1 + 1468) = 0;
  *v9 = 0;
  v18 = *(a1 + 1488);
  if ( v18 )
  {
    UdpPacketHandler::~UdpPacketHandler(*(a1 + 1488));
    ___ZdlPv(v18);
  }
  *(a1 + 1488) = 0;
}

//----- (000000000047C6D0) ----------------------------------------------------
void __fastcall UdpSocket::close(__int64 a1)
{
  int v2; // w0
  void *v3; // x20

  v2 = *a1;
  if ( v2 != -1 )
    __close(v2);
  *(a1 + 8) = 0;
  *(a1 + 1480) = 0;
  *a1 = -1;
  *(a1 + 1460) = 0;
  *(a1 + 1468) = 0;
  v3 = *(a1 + 1488);
  if ( v3 )
  {
    UdpPacketHandler::~UdpPacketHandler(*(a1 + 1488));
    ___ZdlPv(v3);
  }
  *(a1 + 1488) = 0;
}

//----- (00000000005C6FB8) ----------------------------------------------------
bool __fastcall UdpSocket::isValidConnection(__int64 a1)
{
  return *a1 != -1 && *(a1 + 1496) < *(a1 + 1500);
}

//----- (0000000000686674) ----------------------------------------------------
bool __fastcall UdpSocket::send(__int64 a1, const void *a2, int a3)
{
  struct sockaddr v7; // [xsp+0h] [xbp-30h] BYREF

  v7.sa_family = 2;
  *&v7.sa_data[2] = *(a1 + 1480);
  *v7.sa_data = *(a1 + 8);
  *(a1 + 18) = *(a1 + 1468);
  *(a1 + 10) = *(a1 + 1460);
  __memcpy((a1 + 20), a2, a3);
  return a3 + 10 == __sendto(*a1, (a1 + 10), a3 + 10, 0, &v7, 0x10u);
}

//----- (00000000006C096C) ----------------------------------------------------
bool __fastcall UdpSocket::send(__int64 a1, __int64 a2)
{
  int v4; // w26
  _WORD *v5; // x21
  __int64 *v6; // x27
  void *v7; // x22
  int v8; // w23
  const void *v9; // x0
  const void *v10; // x24
  int Offset; // w0
  int v12; // w25
  __int64 v13; // x9
  int v14; // w28
  int v15; // w24
  std::__shared_weak_count *v16; // x25
  unsigned __int64 *v17; // x8
  unsigned __int64 v18; // x9
  std::__shared_weak_count *v19; // x25
  unsigned __int64 *v20; // x8
  unsigned __int64 v21; // x9
  _BOOL4 v22; // w19
  std::__shared_weak_count *v23; // x20
  unsigned __int64 *v24; // x8
  unsigned __int64 v25; // x9
  std::__shared_weak_count *v26; // x20
  unsigned __int64 *v27; // x8
  unsigned __int64 v28; // x9
  _QWORD v30[7]; // [xsp+0h] [xbp-D0h] BYREF
  void (__fastcall **v31)(scMemoryHandle *__hidden); // [xsp+38h] [xbp-98h]
  unsigned __int64 *v32; // [xsp+48h] [xbp-88h]
  unsigned __int64 *v33; // [xsp+58h] [xbp-78h]
  struct sockaddr v34; // [xsp+70h] [xbp-60h] BYREF

  v4 = 0;
  v5 = (a1 + 10);
  v6 = (a1 + 1460);
  v7 = (a1 + 20);
  v8 = -1;
  while ( 1 )
  {
    ByteStream::ByteStream(v30, 128);
    v8 = UdpPacket::encode(a2, v30, v8);
    ByteStream::getByteArray();
    v10 = v9;
    Offset = ByteStream::getOffset(v30);
    v34.sa_family = 2;
    v12 = Offset;
    *&v34.sa_data[2] = *(a1 + 1480);
    *v34.sa_data = *(a1 + 8);
    v13 = *v6;
    v5[4] = *(v6 + 4);
    *v5 = v13;
    __memcpy(v7, v10, Offset);
    v14 = v12 + 10;
    v15 = __sendto(*a1, v5, v12 + 10, 0, &v34, 0x10u);
    ByteStream::destruct(v30);
    if ( v4 == 10 )
      break;
    v16 = v33;
    v31 = off_D78020;
    v30[0] = off_D5C468;
    if ( v33 )
    {
      v17 = v33 + 1;
      do
        v18 = __ldaxr(v17);
      while ( __stlxr(v18 - 1, v17) );
      if ( !v18 )
      {
        (*(*v16 + 16LL))(v16);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v16);
      }
    }
    v19 = v32;
    ++v4;
    if ( v32 )
    {
      v20 = v32 + 1;
      do
        v21 = __ldaxr(v20);
      while ( __stlxr(v21 - 1, v20) );
      if ( !v21 )
      {
        (*(*v19 + 16LL))(v19);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v19);
      }
    }
    if ( !v8 )
      return v14 == v15;
  }
  v22 = v14 == v15;
  Debugger::warning();
  v23 = v33;
  v31 = off_D78020;
  v30[0] = off_D5C468;
  if ( v33 )
  {
    v24 = v33 + 1;
    do
      v25 = __ldaxr(v24);
    while ( __stlxr(v25 - 1, v24) );
    if ( !v25 )
    {
      (*(*v23 + 16LL))(v23);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v23);
    }
  }
  v26 = v32;
  if ( v32 )
  {
    v27 = v32 + 1;
    do
      v28 = __ldaxr(v27);
    while ( __stlxr(v28 - 1, v27) );
    if ( !v28 )
    {
      (*(*v26 + 16LL))(v26);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v26);
    }
  }
  return v22;
}
// 6C09D8: variable 'v9' is possibly undefined
// D5C468: using guessed type void (__fastcall *off_D5C468[2])(ByteStream *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

//----- (00000000006C0C20) ----------------------------------------------------
__int64 __fastcall UdpSocket::init(__int64 a1, __int64 a2, unsigned int a3, _BYTE *a4)
{
  void *v8; // x23
  char **v9; // x20
  int v10; // w21
  int v11; // w22
  int v12; // w23
  char *v13; // x8
  __int64 v14; // x9
  char *v15; // x21
  __int64 v16; // x22
  char *v17; // x23
  int v18; // w0
  int v19; // w0
  int v20; // w8
  int v21; // w0
  void *v22; // x20
  struct sockaddr v24; // [xsp+0h] [xbp-50h] BYREF
  _BYTE v25[16]; // [xsp+10h] [xbp-40h] BYREF

  if ( a4 )
  {
    if ( *(a1 + 1472) )
      goto LABEL_4;
    goto LABEL_3;
  }
  Debugger::error("UDP pSessionId = NULL");
  if ( !*(a1 + 1472) )
LABEL_3:
    Debugger::error("UDP m_pFactory = NULL");
LABEL_4:
  if ( *a1 != -1 )
    __close(*a1);
  *(a1 + 8) = 0;
  *(a1 + 1480) = 0;
  *a1 = -1;
  *(a1 + 1460) = 0;
  *(a1 + 1468) = 0;
  v8 = *(a1 + 1488);
  if ( v8 )
  {
    UdpPacketHandler::~UdpPacketHandler(*(a1 + 1488));
    ___ZdlPv(v8);
  }
  *(a1 + 1488) = 0;
  *(a1 + 8) = bswap32(a3) >> 16;
  *(a1 + 1460) = *a4;
  *(a1 + 1461) = a4[1];
  *(a1 + 1462) = a4[2];
  *(a1 + 1463) = a4[3];
  *(a1 + 1464) = a4[4];
  *(a1 + 1465) = a4[5];
  *(a1 + 1466) = a4[6];
  *(a1 + 1467) = a4[7];
  *(a1 + 1468) = a4[8];
  *(a1 + 1469) = a4[9];
  String::String(v25, ".");
  v9 = LogicStringUtil::split(a2, v25, 0);
  String::~String(v25);
  v10 = LogicStringUtil::convertToInt(*v9);
  v11 = LogicStringUtil::convertToInt(*v9 + 16);
  v12 = LogicStringUtil::convertToInt(*v9 + 32);
  *(a1 + 1480) = bswap32((v11 << 16) | (v10 << 24) | (v12 << 8) | LogicStringUtil::convertToInt(*v9 + 48));
  if ( v9 )
  {
    v13 = *v9;
    if ( *v9 )
    {
      v15 = v13 - 8;
      v14 = *(v13 - 1);
      if ( v14 )
      {
        v16 = 16 * v14;
        v17 = v13 - 16;
        do
        {
          String::~String(&v17[v16]);
          v16 -= 16;
        }
        while ( v16 );
      }
      ___ZdaPv(v15);
    }
    ___ZdlPv(v9);
  }
  v18 = __socket(2, 2, 17);
  *a1 = v18;
  if ( v18 == -1 )
    goto LABEL_25;
  *&v24.sa_family = 2;
  *&v24.sa_data[6] = 0;
  v19 = __bind(v18, &v24, 16);
  v20 = *a1;
  if ( v19 < 0 )
  {
    if ( v20 == -1 )
      goto LABEL_25;
    v21 = *a1;
LABEL_24:
    __close(v21);
    goto LABEL_25;
  }
  if ( __fcntl(v20, 4, 2048, 1) != -1 )
    return 1;
  v21 = *a1;
  if ( *a1 != -1 )
    goto LABEL_24;
LABEL_25:
  *(a1 + 8) = 0;
  *(a1 + 1480) = 0;
  *a1 = -1;
  *(a1 + 1468) = 0;
  *(a1 + 1460) = 0;
  v22 = *(a1 + 1488);
  if ( v22 )
  {
    UdpPacketHandler::~UdpPacketHandler(*(a1 + 1488));
    ___ZdlPv(v22);
  }
  *(a1 + 1488) = 0;
  return 1;
}

//----- (00000000007CD618) ----------------------------------------------------
__int64 __fastcall UdpSocket::setMessageFactory(__int64 result, __int64 a2)
{
  *(result + 1472) = a2;
  return result;
}

//----- (0000000000870E98) ----------------------------------------------------
__int64 __fastcall UdpSocket::getPacketHandler(__int64 a1)
{
  return *(a1 + 1488);
}

//----- (0000000000899D7C) ----------------------------------------------------
__int64 __fastcall UdpSocket::connectNonAckMode(__int64 a1, __int64 a2, unsigned int a3, _BYTE *a4, __int64 a5)
{
  __int64 v7; // x21

  *(a1 + 1484) = 1;
  *(a1 + 1485) = a5 != 0;
  UdpSocket::init(a1, a2, a3, a4);
  if ( *a1 == -1 )
    return 0;
  v7 = ___Znwm(0xE8u);
  UdpPacketHandler::UdpPacketHandler(v7, a1, a5);
  *(a1 + 1488) = v7;
  return 1;
}

//----- (0000000000959988) ----------------------------------------------------
bool __fastcall UdpSocket::sendMessage(__int64 a1, __int64 a2, float a3)
{
  return UdpPacketHandler::send(*(a1 + 1488), a2, a3);
}

//----- (0000000000971958) ----------------------------------------------------
__int64 __fastcall UdpSocket::isPassAllMessagesMode(__int64 a1)
{
  return *(a1 + 1484);
}
