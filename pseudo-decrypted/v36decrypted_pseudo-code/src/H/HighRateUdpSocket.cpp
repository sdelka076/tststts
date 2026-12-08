//
// Group: HighRateUdpSocket
// Total functions: 23
//

//----- (00000000001AC994) ----------------------------------------------------
__int64 __fastcall HighRateUdpSocket::init(__int64 a1, __int64 a2, unsigned int a3, _BYTE *a4)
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
    if ( *(a1 + 1488) )
      goto LABEL_4;
    goto LABEL_3;
  }
  Debugger::error("UDP pSessionId = NULL");
  if ( !*(a1 + 1488) )
LABEL_3:
    Debugger::error("UDP m_pFactory = NULL");
LABEL_4:
  if ( *a1 != -1 )
    __close(*a1);
  v8 = *(a1 + 1504);
  *a1 = -1;
  *(a1 + 8) = 0;
  *(a1 + 1496) = 0;
  *(a1 + 1480) = 0;
  if ( v8 )
  {
    HighRateUdpPacketHandler::~HighRateUdpPacketHandler(v8);
    ___ZdlPv(v8);
  }
  *(a1 + 1504) = 0;
  *(a1 + 8) = bswap32(a3) >> 16;
  *(a1 + 1480) = *a4;
  *(a1 + 1481) = a4[1];
  *(a1 + 1482) = a4[2];
  *(a1 + 1483) = a4[3];
  *(a1 + 1484) = a4[4];
  *(a1 + 1485) = a4[5];
  *(a1 + 1486) = a4[6];
  *(a1 + 1487) = a4[7];
  String::String(v25, ".");
  v9 = LogicStringUtil::split(a2, v25, 0);
  String::~String(v25);
  v10 = LogicStringUtil::convertToInt(*v9);
  v11 = LogicStringUtil::convertToInt(*v9 + 16);
  v12 = LogicStringUtil::convertToInt(*v9 + 32);
  *(a1 + 1496) = bswap32((v11 << 16) | (v10 << 24) | (v12 << 8) | LogicStringUtil::convertToInt(*v9 + 48));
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
  v22 = *(a1 + 1504);
  *a1 = -1;
  *(a1 + 8) = 0;
  *(a1 + 1496) = 0;
  *(a1 + 1480) = 0;
  if ( v22 )
  {
    HighRateUdpPacketHandler::~HighRateUdpPacketHandler(v22);
    ___ZdlPv(v22);
  }
  *(a1 + 1504) = 0;
  return 1;
}

//----- (000000000023CEC0) ----------------------------------------------------
__int64 __fastcall HighRateUdpSocket::getSessionId(__int64 a1)
{
  return a1 + 1480;
}

//----- (0000000000279310) ----------------------------------------------------
__int64 __fastcall HighRateUdpSocket::getVerifiedMaxPacketSize(__int64 a1)
{
  __int64 result; // x0

  result = *(a1 + 1504);
  if ( result )
    return HighRateUdpPacketHandler::getVerifiedMaxContetSize(result) + 8;
  return result;
}

//----- (00000000002C4164) ----------------------------------------------------
__int64 __fastcall HighRateUdpSocket::getMessageFactory(__int64 a1)
{
  return *(a1 + 1488);
}

//----- (00000000002CA09C) ----------------------------------------------------
bool __fastcall HighRateUdpSocket::send(__int64 a1, int a2, HighRateUdpPacket *a3, int a4)
{
  int v7; // w25
  bool v8; // w28
  const void *v9; // x23
  void *v10; // x24
  int v11; // w26
  int v12; // w0
  bool v13; // w21
  int v14; // w27
  const void *v15; // x0
  const void *v16; // x26
  int Offset; // w0
  int v18; // w28
  bool v19; // w9
  std::__shared_weak_count *v20; // x27
  unsigned __int64 *v21; // x8
  unsigned __int64 v22; // x9
  std::__shared_weak_count *v23; // x27
  unsigned __int64 *v24; // x8
  unsigned __int64 v25; // x9
  _QWORD v28[9]; // [xsp+10h] [xbp-D0h] BYREF
  std::__shared_weak_count *v29; // [xsp+58h] [xbp-88h]
  unsigned __int64 *v30; // [xsp+68h] [xbp-78h]
  struct sockaddr v31; // [xsp+80h] [xbp-60h] BYREF

  v7 = 0;
  v8 = 0;
  v9 = (a1 + 10);
  v10 = (a1 + 18);
  v11 = -2;
  do
  {
    ByteStream::ByteStream(v28, a4);
    v12 = HighRateUdpPacket::encode(a3, v28, v11, a4);
    if ( v12 == v11 )
    {
      Debugger::warning();
      v13 = 0;
    }
    else
    {
      v14 = v12;
      ByteStream::getByteArray();
      v16 = v15;
      Offset = ByteStream::getOffset(v28);
      v31.sa_family = 2;
      v18 = Offset;
      *&v31.sa_data[2] = *(a1 + 1496);
      *v31.sa_data = *(a1 + 8);
      *(a1 + 10) = *(a1 + 1480);
      __memcpy(v10, v16, Offset);
      v8 = v18 + 8 == __sendto(*a1, v9, v18 + 8, 0, &v31, 0x10u);
      ByteStream::destruct(v28);
      v11 = v14;
      v19 = v7++ < 10;
      v13 = v19 && v14 <= a2;
    }
    v20 = v30;
    v28[7] = off_D78020;
    v28[0] = off_D5C468;
    if ( !v30 )
      goto LABEL_11;
    v21 = v30 + 1;
    do
      v22 = __ldaxr(v21);
    while ( __stlxr(v22 - 1, v21) );
    if ( !v22 )
    {
      (*(*v20 + 16LL))(v20);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v20);
      v23 = v29;
      if ( !v29 )
        continue;
    }
    else
    {
LABEL_11:
      v23 = v29;
      if ( !v29 )
        continue;
    }
    v24 = (v23 + 8);
    do
      v25 = __ldaxr(v24);
    while ( __stlxr(v25 - 1, v24) );
    if ( !v25 )
    {
      (*(*v23 + 16LL))(v23);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v23);
    }
  }
  while ( v13 && v11 );
  return v8;
}
// 2CA138: variable 'v15' is possibly undefined
// 87E708: using guessed type _QWORD HighRateUdpPacket::encode(HighRateUdpPacket *__hidden this, ByteStream *, int, int);
// D5C468: using guessed type void (__fastcall *off_D5C468[2])(ByteStream *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

//----- (00000000002D4E7C) ----------------------------------------------------
__int64 __fastcall HighRateUdpSocket::getPacketHandler(__int64 a1)
{
  return *(a1 + 1504);
}

//----- (00000000003F8B10) ----------------------------------------------------
__int64 __fastcall HighRateUdpSocket::sendMessage(__int64 a1, __int64 a2, float a3)
{
  return HighRateUdpPacketHandler::send(*(a1 + 1504), a2, a3);
}

//----- (00000000004921B8) ----------------------------------------------------
// Alternative name is '_ZN17HighRateUdpSocketC1Ev'
void *__fastcall HighRateUdpSocket::HighRateUdpSocket(__int64 a1)
{
  void *result; // x0

  *(a1 + 1504) = 0;
  *a1 = -1;
  *(a1 + 1512) = 0;
  result = __memset((a1 + 4), 0, 0x5D8u);
  *(a1 + 1516) = 1092616192;
  *(a1 + 1500) = 0;
  return result;
}

//----- (0000000000494144) ----------------------------------------------------
__int64 __fastcall HighRateUdpSocket::setHeartbeatTimeSetting(__int64 a1, float a2)
{
  return HighRateUdpPacketHandler::setHeartbeatTimeSetting(*(a1 + 1504), a2);
}

//----- (0000000000558694) ----------------------------------------------------
__int64 __fastcall HighRateUdpSocket::setMessageFactory(__int64 result, __int64 a2)
{
  *(result + 1488) = a2;
  return result;
}

//----- (00000000005EBEF4) ----------------------------------------------------
void __fastcall HighRateUdpSocket::update(__int64 a1, __int64 a2, float a3, float a4)
{
  int v5; // w0
  unsigned int v9; // w21
  int v10; // w0
  int v11; // w27
  __int64 v12; // x0
  __int16 v13; // w8
  int v14; // w28
  void *v15; // x0
  void *v16; // x28
  void *v17; // x20
  int v18; // [xsp+0h] [xbp-C0h]
  _QWORD v19[2]; // [xsp+8h] [xbp-B8h] BYREF
  _BYTE v20[24]; // [xsp+18h] [xbp-A8h] BYREF
  void *v21; // [xsp+30h] [xbp-90h]
  socklen_t v22; // [xsp+4Ch] [xbp-74h] BYREF
  struct sockaddr v23; // [xsp+50h] [xbp-70h] BYREF

  v5 = *a1;
  if ( v5 == -1 )
    return;
  v9 = 1;
  *(a1 + 1512) = *(a1 + 1512) + a3;
  while ( 1 )
  {
    v22 = 16;
    *&v23.sa_family = 0;
    *&v23.sa_data[6] = 0;
    v10 = __recvfrom(v5, (a1 + 10), 0x5BEu, 0, &v23, &v22);
    v11 = v10;
    if ( v10 < 1 )
      goto LABEL_28;
    if ( v10 <= 7 || v10 >= 1471 )
    {
      Debugger::warning();
      if ( v9 > 0x3E7 )
        goto LABEL_29;
      goto LABEL_7;
    }
    if ( *(a1 + 8) != *v23.sa_data
      || *(a1 + 10) != *(a1 + 1480)
      || *(a1 + 11) != *(a1 + 1481)
      || *(a1 + 12) != *(a1 + 1482)
      || *(a1 + 13) != *(a1 + 1483)
      || *(a1 + 14) != *(a1 + 1484)
      || *(a1 + 15) != *(a1 + 1485)
      || *(a1 + 16) != *(a1 + 1486)
      || *(a1 + 17) != *(a1 + 1487) )
    {
      break;
    }
    HighRateUdpPacket::HighRateUdpPacket(v20);
    if ( (HighRateUdpPacket::decode(v20, 0, a1 + 18, v11 - 8, *(a1 + 1488)) & 1) != 0 )
    {
      v12 = *(a1 + 1504);
      *(a1 + 1496) = *&v23.sa_data[2];
      v13 = *v23.sa_data;
      *(a1 + 1512) = 0;
      *(a1 + 8) = v13;
      HighRateUdpPacketHandler::receive(v12, v20, a2, a4);
      HighRateUdpPacket::destruct(v20);
      v14 = 0;
      v15 = v21;
      if ( v21 )
        goto LABEL_26;
    }
    else
    {
      HighRateUdpPacket::destruct(v20);
      Debugger::warning();
      if ( *a1 != -1 )
        __close(*a1);
      v16 = *(a1 + 1504);
      *a1 = -1;
      *(a1 + 8) = 0;
      *(a1 + 1496) = 0;
      *(a1 + 1480) = 0;
      if ( v16 )
      {
        HighRateUdpPacketHandler::~HighRateUdpPacketHandler(v16);
        ___ZdlPv(v16);
      }
      *(a1 + 1504) = 0;
      v14 = 1;
      v15 = v21;
      if ( v21 )
LABEL_26:
        ___ZdaPv(v15);
    }
    if ( v14 )
      return;
LABEL_28:
    if ( v9 > 0x3E7 )
    {
LABEL_29:
      if ( v11 >= 1 )
      {
        String::format(v19, "Stopped reading UDP packets after %d received", v18);
        Debugger::warning();
        String::~String(v19);
      }
      HighRateUdpPacketHandler::update(*(a1 + 1504), a3);
      return;
    }
LABEL_7:
    if ( v11 < 1 )
      goto LABEL_29;
    v5 = *a1;
    ++v9;
  }
  Debugger::warning();
  if ( *a1 != -1 )
    __close(*a1);
  v17 = *(a1 + 1504);
  *a1 = -1;
  *(a1 + 8) = 0;
  *(a1 + 1496) = 0;
  *(a1 + 1480) = 0;
  if ( v17 )
  {
    HighRateUdpPacketHandler::~HighRateUdpPacketHandler(v17);
    ___ZdlPv(v17);
  }
  *(a1 + 1504) = 0;
}
// 5EC148: variable 'v18' is possibly undefined

//----- (00000000005ECC68) ----------------------------------------------------
__int64 __fastcall HighRateUdpSocket::connect(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        _BYTE *a4,
        __int64 a5,
        __int64 a6)
{
  __int64 v9; // x22

  HighRateUdpSocket::init(a1, a2, a3, a4);
  if ( *a1 == -1 )
    return 0;
  v9 = ___Znwm(0x120u);
  HighRateUdpPacketHandler::HighRateUdpPacketHandler(v9, a1, a5, a6);
  *(a1 + 1504) = v9;
  return 1;
}

//----- (00000000005FDD9C) ----------------------------------------------------
__int64 __fastcall HighRateUdpSocket::isPassAllMessagesEncrypt(__int64 a1)
{
  return *(a1 + 1501);
}

//----- (00000000006054F4) ----------------------------------------------------
bool __fastcall HighRateUdpSocket::isValidConnection(__int64 a1)
{
  return *a1 != -1 && *(a1 + 1512) < *(a1 + 1516);
}

//----- (000000000063CAA0) ----------------------------------------------------
bool __fastcall HighRateUdpSocket::send(__int64 a1, const void *a2, int a3)
{
  struct sockaddr v7; // [xsp+0h] [xbp-30h] BYREF

  v7.sa_family = 2;
  *&v7.sa_data[2] = *(a1 + 1496);
  *v7.sa_data = *(a1 + 8);
  *(a1 + 10) = *(a1 + 1480);
  __memcpy((a1 + 18), a2, a3);
  return a3 + 8 == __sendto(*a1, (a1 + 10), a3 + 8, 0, &v7, 0x10u);
}

//----- (000000000066B8A4) ----------------------------------------------------
__int64 __fastcall HighRateUdpSocket::setDisconnectedTimeSetting(__int64 result, float a2)
{
  *(result + 1516) = a2;
  return result;
}

//----- (00000000006C73F0) ----------------------------------------------------
bool __fastcall HighRateUdpSocket::sendMaxPacket(__int64 a1, __int64 a2)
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

  ByteStream::ByteStream(v14, 1470);
  HighRateUdpPacket::encode(a2, v14);
  ByteStream::getByteArray();
  v5 = v4;
  __memset(v4, 0, 0x5B6u);
  v17.sa_family = 2;
  *&v17.sa_data[2] = *(a1 + 1496);
  *v17.sa_data = *(a1 + 8);
  *(a1 + 10) = *(a1 + 1480);
  __memcpy((a1 + 18), v5, 0x5B6u);
  v6 = __sendto(*a1, (a1 + 10), 0x5BEu, 0, &v17, 0x10u);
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
      return v6 == 1470;
  }
  else
  {
LABEL_5:
    v10 = v15;
    if ( !v15 )
      return v6 == 1470;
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
  return v6 == 1470;
}
// 6C7434: variable 'v4' is possibly undefined
// D5C468: using guessed type void (__fastcall *off_D5C468[2])(ByteStream *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

//----- (00000000006D084C) ----------------------------------------------------
float __fastcall HighRateUdpSocket::getPing(__int64 a1)
{
  __int64 v1; // x0

  v1 = *(a1 + 1504);
  if ( v1 )
    return HighRateUdpPacketHandler::getPing(v1);
  else
    return 0.0;
}

//----- (0000000000891318) ----------------------------------------------------
// Alternative name is '_ZN17HighRateUdpSocketD1Ev'
void *__fastcall HighRateUdpSocket::~HighRateUdpSocket(__int64 a1)
{
  int v2; // w0
  void *v3; // x20
  __int64 v4; // x0
  __int64 v5; // x0
  void *result; // x0

  v2 = *a1;
  if ( v2 != -1 )
    __close(v2);
  v3 = *(a1 + 1504);
  *a1 = -1;
  *(a1 + 8) = 0;
  *(a1 + 1496) = 0;
  *(a1 + 1480) = 0;
  if ( v3 )
  {
    HighRateUdpPacketHandler::~HighRateUdpPacketHandler(v3);
    ___ZdlPv(v3);
  }
  v4 = *(a1 + 1488);
  *(a1 + 1504) = 0;
  if ( v4 )
  {
    (*(*v4 + 16LL))(v4);
    v5 = *(a1 + 1488);
    if ( v5 )
      (*(*v5 + 8LL))(v5);
    *(a1 + 1488) = 0;
  }
  *(a1 + 1504) = 0;
  *a1 = -1;
  *(a1 + 1512) = 0;
  result = __memset((a1 + 4), 0, 0x5D8u);
  *(a1 + 1516) = 1092616192;
  *(a1 + 1500) = 0;
  return result;
}

//----- (0000000000900AB4) ----------------------------------------------------
__int64 __fastcall HighRateUdpSocket::connectNonAckMode(__int64 a1, __int64 a2, unsigned int a3, _BYTE *a4, __int64 a5)
{
  __int64 v7; // x21

  *(a1 + 1500) = 1;
  *(a1 + 1501) = a5 != 0;
  HighRateUdpSocket::init(a1, a2, a3, a4);
  if ( *a1 == -1 )
    return 0;
  v7 = ___Znwm(0x120u);
  HighRateUdpPacketHandler::HighRateUdpPacketHandler(v7, a1, a5);
  *(a1 + 1504) = v7;
  return 1;
}

//----- (0000000000934454) ----------------------------------------------------
bool __fastcall HighRateUdpSocket::sendHandshakePacket(__int64 a1, __int64 a2)
{
  const void *v4; // x0
  const void *v5; // x19
  int Offset; // w0
  int v7; // w21
  int v8; // w21
  int v9; // w19
  std::__shared_weak_count *v10; // x20
  unsigned __int64 *v11; // x8
  unsigned __int64 v12; // x9
  std::__shared_weak_count *v13; // x20
  unsigned __int64 *v14; // x8
  unsigned __int64 v15; // x9
  _QWORD v17[9]; // [xsp+0h] [xbp-A0h] BYREF
  std::__shared_weak_count *v18; // [xsp+48h] [xbp-58h]
  unsigned __int64 *v19; // [xsp+58h] [xbp-48h]
  struct sockaddr v20; // [xsp+70h] [xbp-30h] BYREF

  ByteStream::ByteStream(v17, 1470);
  HighRateUdpPacket::encode(a2, v17);
  ByteStream::getByteArray();
  v5 = v4;
  Offset = ByteStream::getOffset(v17);
  v20.sa_family = 2;
  v7 = Offset;
  *&v20.sa_data[2] = *(a1 + 1496);
  *v20.sa_data = *(a1 + 8);
  *(a1 + 10) = *(a1 + 1480);
  __memcpy((a1 + 18), v5, Offset);
  v8 = v7 + 8;
  v9 = __sendto(*a1, (a1 + 10), v8, 0, &v20, 0x10u);
  ByteStream::destruct(v17);
  v10 = v19;
  v17[7] = off_D78020;
  v17[0] = off_D5C468;
  if ( !v19 )
    goto LABEL_5;
  v11 = v19 + 1;
  do
    v12 = __ldaxr(v11);
  while ( __stlxr(v12 - 1, v11) );
  if ( !v12 )
  {
    (*(*v10 + 16LL))(v10);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v10);
    v13 = v18;
    if ( !v18 )
      return v8 == v9;
  }
  else
  {
LABEL_5:
    v13 = v18;
    if ( !v18 )
      return v8 == v9;
  }
  v14 = (v13 + 8);
  do
    v15 = __ldaxr(v14);
  while ( __stlxr(v15 - 1, v14) );
  if ( !v15 )
  {
    (*(*v13 + 16LL))(v13);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v13);
  }
  return v8 == v9;
}
// 934490: variable 'v4' is possibly undefined
// D5C468: using guessed type void (__fastcall *off_D5C468[2])(ByteStream *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

//----- (00000000009472C8) ----------------------------------------------------
void __fastcall HighRateUdpSocket::close(__int64 a1)
{
  int v2; // w0
  void *v3; // x20

  v2 = *a1;
  if ( v2 != -1 )
    __close(v2);
  v3 = *(a1 + 1504);
  *a1 = -1;
  *(a1 + 8) = 0;
  *(a1 + 1496) = 0;
  *(a1 + 1480) = 0;
  if ( v3 )
  {
    HighRateUdpPacketHandler::~HighRateUdpPacketHandler(v3);
    ___ZdlPv(v3);
  }
  *(a1 + 1504) = 0;
}

//----- (0000000000947E80) ----------------------------------------------------
__int64 __fastcall HighRateUdpSocket::isPassAllMessagesMode(__int64 a1)
{
  return *(a1 + 1500);
}
