//
// Group: UdpPacketHandler
// Total functions: 11
//

//----- (00000000001A7858) ----------------------------------------------------
__int64 __fastcall UdpPacketHandler::update(__int64 a1, float a2)
{
  float v2; // s2
  float v3; // s0

  v2 = *(a1 + 188);
  v3 = *(a1 + 184) + a2;
  *(a1 + 184) = v3;
  if ( v3 > v2 )
    return UdpPacketHandler::send(a1);
  return a1;
}

//----- (00000000001B9F3C) ----------------------------------------------------
// Alternative name is '_ZN16UdpPacketHandlerC1EP9UdpSocketPKc'
void __fastcall UdpPacketHandler::UdpPacketHandler(__int64 a1, __int64 a2, __int64 a3)
{
  __int128 v6; // q0
  __int128 v7; // q0
  __int128 v8; // q0
  __int64 v9; // x20
  __int64 v10; // x20
  __int128 v11; // [xsp+0h] [xbp-80h] BYREF
  __int64 v12; // [xsp+10h] [xbp-70h]
  __int128 v13; // [xsp+20h] [xbp-60h] BYREF
  __int64 v14; // [xsp+30h] [xbp-50h]
  _OWORD v15[2]; // [xsp+40h] [xbp-40h] BYREF

  UdpReceiveBuffer::UdpReceiveBuffer(a1);
  UdpSendBuffer::UdpSendBuffer(a1 + 40);
  UdpBigMessageHandler::UdpBigMessageHandler(a1 + 96);
  *(a1 + 224) = 0;
  *(a1 + 172) = 0u;
  *(a1 + 144) = 0u;
  *(a1 + 160) = 0u;
  *(a1 + 188) = 1045220557;
  *(a1 + 192) = 0u;
  *(a1 + 208) = 0u;
  *(a1 + 176) = a2;
  if ( (UdpSocket::isPassAllMessagesMode(a2) & 1) != 0 )
  {
    if ( (UdpSocket::isPassAllMessagesEncrypt(*(a1 + 176)) & 1) != 0 )
    {
      v6 = *(a3 + 16);
      v15[0] = *a3;
      v15[1] = v6;
      v7 = *(a3 + 32);
      v14 = *(a3 + 48);
      v13 = v7;
      v8 = *(a3 + 56);
      v12 = *(a3 + 72);
      v11 = v8;
      v9 = ___Znwm(0x150u);
      PepperPerMessageEncrypter::PepperPerMessageEncrypter(v9, v15, &v13, 4, 4);
      *(a1 + 208) = v9;
      v10 = ___Znwm(0x150u);
      PepperPerMessageEncrypter::PepperPerMessageEncrypter(v10, v15, &v11, 4, 4);
      *(a1 + 216) = v10;
    }
  }
  else
  {
    Debugger::error("Invalid UDP packet handler constructor called");
  }
  *(a1 + 33) = 1;
  *(a1 + 88) = 1;
}

//----- (0000000000280920) ----------------------------------------------------
bool __fastcall UdpPacketHandler::send(__int64 a1)
{
  unsigned int v2; // w21
  unsigned __int64 v3; // x0
  unsigned __int64 v4; // x8
  __int64 v5; // x9
  __int64 v6; // x10
  _BYTE *v7; // x11
  char *v8; // x8
  char v9; // t1
  __int64 v10; // x20
  __int64 NotAckedMessages; // x0
  __int64 v12; // x22
  _QWORD *v13; // x21
  __int64 i; // x23
  __int64 v15; // x0
  bool v16; // w0
  __int64 v17; // x8
  bool v18; // w19
  _OWORD *v20; // x10
  __int128 *v21; // x11
  __int64 v22; // x12
  __int128 v23; // q0
  __int128 v24; // q1
  _BYTE v25[16]; // [xsp+8h] [xbp-58h] BYREF
  void *v26; // [xsp+18h] [xbp-48h]

  *(a1 + 184) = 0;
  UdpPacket::UdpPacket(v25);
  v2 = *(a1 + 156);
  v3 = ___Znam(v2);
  if ( v2 >= 1 )
  {
    v4 = *(a1 + 144);
    if ( v2 <= 0x1F || v3 < v4 + v2 && v4 < v3 + v2 )
    {
      v5 = 0;
LABEL_6:
      v6 = v2 - v5;
      v7 = (v3 + v5);
      v8 = (v4 + v5);
      do
      {
        v9 = *v8++;
        --v6;
        *v7++ = v9;
      }
      while ( v6 );
      goto LABEL_8;
    }
    v5 = v2 & 0xFFFFFFE0;
    v20 = (v3 + 16);
    v21 = (v4 + 16);
    v22 = v5;
    do
    {
      v23 = *(v21 - 1);
      v24 = *v21;
      v22 -= 32;
      v21 += 2;
      *(v20 - 1) = v23;
      *v20 = v24;
      v20 += 2;
    }
    while ( v22 );
    if ( v5 != v2 )
      goto LABEL_6;
  }
LABEL_8:
  *(a1 + 156) = 0;
  UdpPacket::setAckMessageIds(v25, v3, v2);
  v10 = a1 + 40;
  NotAckedMessages = UdpSendBuffer::getNotAckedMessages(a1 + 40);
  v12 = *(NotAckedMessages + 12);
  if ( v12 >= 1 )
  {
    v13 = NotAckedMessages;
    for ( i = 0; i != v12; ++i )
      UdpPacket::addMessage(v25, *(*v13 + 8 * i));
  }
  v15 = *(a1 + 176);
  if ( *(a1 + 224) )
  {
    v16 = UdpSocket::send(v15, v25);
    v17 = *(a1 + 176);
    v18 = v16;
    if ( (UdpSocket::isPassAllMessagesMode(v17) & 1) != 0 )
      UdpSendBuffer::clearNotAckedMessages(v10);
  }
  else
  {
    v18 = UdpSocket::sendMaxPacket(v15, v25);
  }
  UdpPacket::clearMessagesDontDestruct(v25);
  UdpPacket::destruct(v25);
  if ( v26 )
    ___ZdaPv(v26);
  return v18;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000281278) ----------------------------------------------------
float __fastcall UdpPacketHandler::getPing(__int64 a1)
{
  return UdpSendBuffer::getPing(a1 + 40);
}

//----- (000000000035CE5C) ----------------------------------------------------
void __fastcall UdpPacketHandler::UdpPacketHandler(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD *v8; // x22
  _QWORD *v9; // x22

  UdpReceiveBuffer::UdpReceiveBuffer(a1);
  UdpSendBuffer::UdpSendBuffer(a1 + 40);
  UdpBigMessageHandler::UdpBigMessageHandler(a1 + 96);
  *(a1 + 224) = 0;
  *(a1 + 172) = 0u;
  *(a1 + 144) = 0u;
  *(a1 + 160) = 0u;
  *(a1 + 188) = 1045220557;
  *(a1 + 192) = 0u;
  *(a1 + 208) = 0u;
  *(a1 + 176) = a2;
  if ( (UdpSocket::isPassAllMessagesMode(a2) & 1) != 0 )
  {
    Debugger::error("Invalid UDP packet handler constructor called");
  }
  else
  {
    v8 = ___Znwm(0x110u);
    RC4Encrypter::RC4Encrypter(v8, a3, a4);
    *(a1 + 200) = v8;
    v9 = ___Znwm(0x110u);
    RC4Encrypter::RC4Encrypter(v9, a3, a4);
    *(a1 + 192) = v9;
  }
}

//----- (0000000000405B50) ----------------------------------------------------
void __fastcall UdpPacketHandler::handleMessage(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // x23
  __int64 v7; // x0
  __int64 v8; // x24
  __int64 v9; // x0
  __int64 v10; // x25
  unsigned int v11; // w0
  _QWORD *v12; // x8
  __int64 v13; // x23
  __int64 v14; // x0
  __int64 v15; // x24
  __int64 v16; // x0
  __int64 v17; // x25
  unsigned int v18; // w0
  __int64 MessageFactory; // x0
  __int64 v20; // x0

  if ( (UdpSocket::isPassAllMessagesMode(*(a1 + 176)) & 1) == 0 )
  {
    PiranhaMessage::getMessageBytes(a2);
    v13 = *(a1 + 192);
    ByteStream::getByteArray();
    v15 = v14;
    ByteStream::getByteArray();
    v17 = v16;
    PiranhaMessage::getEncodingLength();
    (*(*v13 + 16LL))(v13, v15, v17, v18);
    if ( (*(**(a1 + 192) + 32LL))(*(a1 + 192)) < 1 )
      goto LABEL_8;
    ByteStream::getByteArray();
    PiranhaMessage::getEncodingLength();
    v12 = *(a1 + 192);
    goto LABEL_7;
  }
  if ( (UdpSocket::isPassAllMessagesEncrypt(*(a1 + 176)) & 1) != 0 )
  {
    PiranhaMessage::getMessageBytes(a2);
    v6 = *(a1 + 208);
    ByteStream::getByteArray();
    v8 = v7;
    ByteStream::getByteArray();
    v10 = v9;
    PiranhaMessage::getEncodingLength();
    (*(*v6 + 16LL))(v6, v8, v10, v11);
    if ( (*(**(a1 + 208) + 32LL))(*(a1 + 208)) >= 1 )
    {
      ByteStream::getByteArray();
      PiranhaMessage::getEncodingLength();
      v12 = *(a1 + 208);
LABEL_7:
      (*(*v12 + 32LL))(v12, v12);
      ByteStream::setByteArray();
    }
  }
LABEL_8:
  if ( a3 )
  {
    (*(*a2 + 24LL))(a2);
    if ( (*(*a2 + 40LL))(a2) == 20101 )
    {
      MessageFactory = UdpSocket::getMessageFactory(*(a1 + 176));
      v20 = UdpBigMessageHandler::handleIncomingFragment((a1 + 96), a2, MessageFactory);
      if ( v20 )
        (*(*a3 + 16LL))(a3, v20);
    }
    else
    {
      (*(*a3 + 16LL))(a3, a2);
    }
  }
  else if ( a2 )
  {
    (*(*a2 + 56LL))(a2);
    (*(*a2 + 8LL))(a2);
  }
}
// 405BA0: variable 'v7' is possibly undefined
// 405BAC: variable 'v9' is possibly undefined
// 405BBC: variable 'v11' is possibly undefined
// 405C1C: variable 'v14' is possibly undefined
// 405C28: variable 'v16' is possibly undefined
// 405C38: variable 'v18' is possibly undefined

//----- (0000000000594774) ----------------------------------------------------
void __fastcall UdpPacketHandler::receive(__int64 a1, __int64 a2, __int64 a3, float a4)
{
  int AckMessageIdCount; // w21
  __int64 AckMessageIds; // x0
  __int64 Messages; // x0
  __int64 v11; // x26
  _QWORD *v12; // x22
  __int64 v13; // x27
  const char *v14; // x23
  void *v15; // x25
  __int64 v16; // x24
  unsigned __int8 MessageId; // w24
  int v18; // w28
  __int64 v19; // x8
  __int64 v20; // x9
  const char *v22; // x25
  int v23; // w23
  unsigned __int64 v24; // x0
  char *v25; // x8
  __int64 v26; // x9
  __int64 v27; // x10
  _BYTE *v28; // x9
  bool v29; // cf
  _OWORD *v30; // x13
  char *v31; // x12
  __int128 *v32; // x8
  __int64 v33; // x14
  __int128 v34; // q0
  __int128 v35; // q1
  char v36; // t1
  unsigned __int64 v37; // x28
  __int64 v38; // x9
  __int64 v39; // x24
  __int64 i; // x25
  void *v41; // x23
  __int64 v42; // x22

  *(a1 + 224) = 1;
  AckMessageIdCount = UdpPacket::getAckMessageIdCount(a2);
  AckMessageIds = UdpPacket::getAckMessageIds(a2);
  UdpSendBuffer::ackMessages((a1 + 40), AckMessageIds, AckMessageIdCount, a4);
  *(a1 + 172) = 0;
  Messages = UdpPacket::getMessages(a2);
  v11 = *(Messages + 12);
  if ( v11 >= 1 )
  {
    v12 = Messages;
    v13 = 0;
    v14 = "UdpPacketHandler::receive id already in buffer";
    while ( 1 )
    {
      v15 = *(*v12 + 8 * v13);
      *(*v12 + 8 * v13) = 0;
      if ( (UdpSocket::isPassAllMessagesMode(*(a1 + 176)) & 1) != 0 )
      {
        v16 = UdpMessage::removePiranhaMessage(v15);
        if ( v15 )
        {
          UdpMessage::destruct(v15);
          ___ZdlPv(v15);
        }
        UdpPacketHandler::handleMessage(a1, v16, a3);
        goto LABEL_4;
      }
      MessageId = UdpMessage::getMessageId(v15);
      UdpReceiveBuffer::processMessage(a1, v15, a1 + 160);
      v18 = *(a1 + 156);
      v19 = v18;
      v20 = v18;
      while ( v20 >= 1 )
      {
        if ( *(*(a1 + 144) + v20-- - 1) == MessageId )
        {
          Debugger::warning();
          goto LABEL_4;
        }
      }
      if ( v18 == *(a1 + 152) )
        break;
LABEL_33:
      v38 = *(a1 + 144);
      *(a1 + 156) = v18 + 1;
      *(v38 + v19) = MessageId;
LABEL_4:
      if ( ++v13 == v11 )
        goto LABEL_34;
    }
    v22 = v14;
    if ( 2 * v18 )
      v23 = 2 * v18;
    else
      v23 = 5;
    if ( v18 >= v23 )
    {
LABEL_32:
      v14 = v22;
      goto LABEL_33;
    }
    v24 = ___Znam(v23);
    v25 = *(a1 + 144);
    v26 = (v18 - 1);
    if ( v18 < 1 )
    {
LABEL_29:
      if ( v25 )
      {
        v37 = v24;
        ___ZdaPv(v25);
        v24 = v37;
      }
      v18 = *(a1 + 156);
      *(a1 + 144) = v24;
      *(a1 + 152) = v23;
      v19 = v18;
      goto LABEL_32;
    }
    v27 = v26 + 1;
    if ( (v26 + 1) >= 0x20 )
    {
      if ( v24 >= &v25[v26 + 1] || (v29 = v25 >= v24 + v26 + 1, v28 = v24, v29) )
      {
        v30 = (v24 + 16);
        v18 -= v27 & 0xFFFFFFE0;
        v31 = &v25[v27 & 0x1FFFFFFE0LL];
        v28 = (v24 + (v27 & 0x1FFFFFFE0LL));
        v32 = (v25 + 16);
        v33 = v27 & 0x1FFFFFFE0LL;
        do
        {
          v34 = *(v32 - 1);
          v35 = *v32;
          v33 -= 32;
          v32 += 2;
          *(v30 - 1) = v34;
          *v30 = v35;
          v30 += 2;
        }
        while ( v33 );
        v25 = v31;
        if ( v27 == (v27 & 0x1FFFFFFE0LL) )
          goto LABEL_28;
      }
    }
    else
    {
      v28 = v24;
    }
    do
    {
      v36 = *v25++;
      --v18;
      *v28++ = v36;
    }
    while ( v18 > 0 );
LABEL_28:
    v25 = *(a1 + 144);
    goto LABEL_29;
  }
LABEL_34:
  if ( *(a1 + 156) )
    UdpPacketHandler::send(a1);
  v39 = *(a1 + 172);
  if ( v39 >= 1 )
  {
    for ( i = 0; i != v39; ++i )
    {
      v41 = *(*(a1 + 160) + 8 * i);
      v42 = UdpMessage::removePiranhaMessage(v41);
      if ( v41 )
      {
        UdpMessage::destruct(v41);
        ___ZdlPv(v41);
      }
      if ( v42 )
        UdpPacketHandler::handleMessage(a1, v42, a3);
    }
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000006149A4) ----------------------------------------------------
__int64 __fastcall UdpPacketHandler::setHeartbeatTimeSetting(__int64 result, float a2)
{
  *(result + 188) = a2;
  return result;
}

//----- (000000000062B550) ----------------------------------------------------
bool __fastcall UdpPacketHandler::send(__int64 a1, __int64 a2, float a3)
{
  int v6; // w0
  int v7; // w0
  char *v8; // x0
  __int64 v9; // x20
  char *v11; // [xsp+8h] [xbp-48h] BYREF
  char *v12; // [xsp+10h] [xbp-40h]

  PiranhaMessage::getEncodingLength();
  if ( v6 )
  {
    UdpSendBuffer::addMessage(a1 + 40, a2, a3);
  }
  else
  {
    (*(*a2 + 16LL))(a2);
    PiranhaMessage::getEncodingLength();
    if ( v7 <= UdpBigMessageHandler::getMaxFragmentSize(a1 + 96) )
    {
      UdpPacketHandler::encryptAndSendMessage(a1, a2, a3);
    }
    else
    {
      UdpBigMessageHandler::createMessageFragments(a1 + 96, a2, &v11);
      v8 = v11;
      if ( ((v12 - v11) >> 3) >= 1 )
      {
        v9 = 0;
        do
        {
          UdpPacketHandler::encryptAndSendMessage(a1, *&v8[8 * v9], a3);
          v8 = v11;
          ++v9;
        }
        while ( v9 < ((v12 - v11) >> 3) );
      }
      if ( v8 )
      {
        v12 = v8;
        ___ZdlPv(v8);
      }
    }
  }
  return UdpPacketHandler::send(a1);
}
// 62B57C: variable 'v6' is possibly undefined
// 62B5C0: variable 'v7' is possibly undefined

//----- (00000000007006F8) ----------------------------------------------------
__int64 __fastcall UdpPacketHandler::encryptAndSendMessage(__int64 a1, __int64 a2, float a3)
{
  int v6; // w0
  int v7; // w21
  int v8; // w0
  __int64 v9; // x0
  __int64 v10; // x22
  int v11; // w21
  bool v12; // cc
  unsigned int v13; // w0
  unsigned int v14; // w21
  int v15; // w0
  __int64 v16; // x23
  __int64 v17; // x0
  __int64 v18; // x24
  unsigned int v19; // w0
  __int64 v20; // x0

  PiranhaMessage::getEncodingLength();
  if ( !v6 )
    (*(*a2 + 16LL))(a2);
  if ( (UdpSocket::isPassAllMessagesMode(*(a1 + 176)) & 1) == 0 )
  {
    v11 = (*(**(a1 + 200) + 32LL))(*(a1 + 200));
    PiranhaMessage::getEncodingLength();
    v12 = v11 < 1;
    v14 = v13;
    if ( v12 )
    {
      PiranhaMessage::getMessageBytes(a2);
      ByteStream::getByteArray();
      (*(**(a1 + 200) + 24LL))(*(a1 + 200), *(a1 + 200), v20, v20, v14);
      return UdpSendBuffer::addMessage(a1 + 40, a2, a3);
    }
    v15 = (*(**(a1 + 200) + 32LL))(*(a1 + 200));
    v9 = ___Znam((v15 + v14));
    v10 = *(a1 + 200);
    goto LABEL_8;
  }
  if ( (UdpSocket::isPassAllMessagesEncrypt(*(a1 + 176)) & 1) != 0 )
  {
    v7 = (*(**(a1 + 216) + 32LL))(*(a1 + 216));
    PiranhaMessage::getEncodingLength();
    v9 = ___Znam(v8 + v7);
    v10 = *(a1 + 216);
LABEL_8:
    v16 = v9;
    PiranhaMessage::getMessageBytes(a2);
    ByteStream::getByteArray();
    v18 = v17;
    PiranhaMessage::getEncodingLength();
    (*(*v10 + 24LL))(v10, v18, v16, v19);
    PiranhaMessage::getMessageBytes(a2);
    ByteStream::setByteArray();
  }
  return UdpSendBuffer::addMessage(a1 + 40, a2, a3);
}
// 700724: variable 'v6' is possibly undefined
// 70076C: variable 'v8' is possibly undefined
// 7007A0: variable 'v13' is possibly undefined
// 7007D8: variable 'v17' is possibly undefined
// 7007E8: variable 'v19' is possibly undefined
// 700840: variable 'v20' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000008C1E18) ----------------------------------------------------
// Alternative name is '_ZN16UdpPacketHandlerD1Ev'
void __fastcall UdpPacketHandler::~UdpPacketHandler(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x0
  void *v6; // x0
  void *v7; // x0

  v2 = *(a1 + 208);
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = *(a1 + 216);
  *(a1 + 208) = 0;
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  v4 = *(a1 + 192);
  *(a1 + 216) = 0;
  if ( v4 )
    (*(*v4 + 8LL))(v4);
  v5 = *(a1 + 200);
  *(a1 + 192) = 0;
  if ( v5 )
    (*(*v5 + 8LL))(v5);
  *(a1 + 156) = 0;
  *(a1 + 180) = 0;
  *(a1 + 172) = 0;
  *(a1 + 188) = 1045220557;
  *(a1 + 192) = 0u;
  *(a1 + 208) = 0u;
  *(a1 + 224) = 0;
  v6 = *(a1 + 160);
  if ( v6 )
    ___ZdaPv(v6);
  *(a1 + 160) = 0;
  *(a1 + 168) = 0;
  v7 = *(a1 + 144);
  if ( v7 )
    ___ZdaPv(v7);
  *(a1 + 144) = 0;
  *(a1 + 152) = 0;
  UdpBigMessageHandler::~UdpBigMessageHandler(a1 + 96);
  UdpSendBuffer::~UdpSendBuffer(a1 + 40);
  UdpReceiveBuffer::~UdpReceiveBuffer(a1);
}
