//
// Group: HighRateUdpPacketHandler
// Total functions: 15
//

//----- (000000000023D368) ----------------------------------------------------
// Alternative name is '_ZN24HighRateUdpPacketHandlerC1EP17HighRateUdpSocketRK6StringS4_'
void __fastcall HighRateUdpPacketHandler::HighRateUdpPacketHandler(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD *v8; // x22
  _QWORD *v9; // x22

  HighRateUdpReceiveBuffer::HighRateUdpReceiveBuffer(a1);
  HighRateUdpSendBuffer::HighRateUdpSendBuffer(a1 + 40);
  UdpBigMessageHandler::UdpBigMessageHandler(a1 + 136);
  *(a1 + 248) = 0u;
  *(a1 + 228) = 0u;
  *(a1 + 200) = 0u;
  *(a1 + 216) = 0u;
  *(a1 + 184) = 0u;
  *(a1 + 244) = 1045220557;
  *(a1 + 284) = 0;
  *(a1 + 228) = 0;
  *(a1 + 264) = 0u;
  *(a1 + 280) = 0;
  *(a1 + 232) = a2;
  if ( (HighRateUdpSocket::isPassAllMessagesMode(a2) & 1) != 0 )
  {
    Debugger::error("Invalid UDP packet handler constructor called");
  }
  else
  {
    v8 = ___Znwm(0x110u);
    RC4Encrypter::RC4Encrypter(v8, a3, a4);
    *(a1 + 256) = v8;
    v9 = ___Znwm(0x110u);
    RC4Encrypter::RC4Encrypter(v9, a3, a4);
    *(a1 + 248) = v9;
  }
}

//----- (0000000000250898) ----------------------------------------------------
__int64 __fastcall HighRateUdpPacketHandler::setHeartbeatTimeSetting(__int64 result, float a2)
{
  *(result + 244) = a2;
  return result;
}

//----- (0000000000428980) ----------------------------------------------------
float __fastcall HighRateUdpPacketHandler::getPing(__int64 a1)
{
  return HighRateUdpSendBuffer::getPing(a1 + 40);
}

//----- (000000000055B1C0) ----------------------------------------------------
__int64 __fastcall HighRateUdpPacketHandler::send(__int64 a1)
{
  int v1; // w8
  unsigned __int64 v3; // x21
  __int64 v4; // x0
  __int64 v5; // x20
  bool v6; // cc
  __int64 v7; // x21
  __int64 v8; // x23
  __int64 v9; // x20
  __int64 UnsentMessages; // x0
  __int64 v11; // x21
  _QWORD *v12; // x22
  __int64 i; // x23
  __int64 NotAckedMessages; // x0
  __int64 v15; // x23
  _QWORD *v16; // x22
  __int64 j; // x24
  bool v18; // w0
  __int64 v19; // x8
  char v20; // w19
  _QWORD v22[2]; // [xsp+0h] [xbp-70h] BYREF
  _BYTE v23[24]; // [xsp+10h] [xbp-60h] BYREF
  void *v24; // [xsp+28h] [xbp-48h]

  v1 = *(a1 + 284);
  *(a1 + 240) = 0;
  if ( v1 )
  {
    HighRateUdpPacket::HighRateUdpPacket(v23);
    v3 = *(a1 + 196);
    if ( v3 >> 62 )
      v4 = -1;
    else
      v4 = 4 * v3;
    v5 = *(a1 + 196);
    v6 = v3 < 1;
    v7 = ___Znam(v4);
    if ( !v6 )
    {
      v8 = 0;
      do
      {
        *(v7 + 4 * v8) = *(*(a1 + 184) + 4 * v8);
        String::format(v22, "Acking server messageid %d");
        String::~String(v22);
        ++v8;
      }
      while ( v5 != v8 );
    }
    *(a1 + 196) = 0;
    HighRateUdpPacket::setAckMessageIds(v23, v7, v5);
    v9 = a1 + 40;
    UnsentMessages = HighRateUdpSendBuffer::getUnsentMessages(a1 + 40);
    v11 = *(UnsentMessages + 12);
    if ( v11 >= 1 )
    {
      v12 = UnsentMessages;
      for ( i = 0; i != v11; ++i )
        HighRateUdpPacket::addMessage(v23, *(*v12 + 8 * i));
    }
    NotAckedMessages = HighRateUdpSendBuffer::getNotAckedMessages(a1 + 40);
    v15 = *(NotAckedMessages + 12);
    if ( v15 >= 1 )
    {
      v16 = NotAckedMessages;
      for ( j = 0; j != v15; ++j )
        HighRateUdpPacket::addMessage(v23, *(*v16 + 8 * j));
    }
    HighRateUdpSendBuffer::moveUnsentMessagesToNotAckedMessages(a1 + 40);
    v18 = HighRateUdpSocket::send(*(a1 + 232), v11, v23, *(a1 + 284));
    v19 = *(a1 + 232);
    v20 = v18;
    if ( (HighRateUdpSocket::isPassAllMessagesMode(v19) & 1) != 0 )
      HighRateUdpSendBuffer::clearNotAckedMessages(v9);
    HighRateUdpPacket::clearMessagesDontDestruct(v23);
    HighRateUdpPacket::destruct(v23);
    if ( v24 )
      ___ZdaPv(v24);
  }
  else
  {
    HighRateUdpPacketHandler::sendHandshakePackets(a1);
    v20 = 1;
  }
  return v20 & 1;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 3E9360: using guessed type __int64 __fastcall HighRateUdpSendBuffer::getUnsentMessages(_QWORD);

//----- (000000000055F7D0) ----------------------------------------------------
void __fastcall HighRateUdpPacketHandler::sendHandShakeReceivedOk(__int64 a1, int a2)
{
  _BYTE v4[24]; // [xsp+0h] [xbp-40h] BYREF
  void *v5; // [xsp+18h] [xbp-28h]

  HighRateUdpPacket::HighRateUdpPacket(v4);
  HighRateUdpPacket::setHandshakeOkPacketSize(v4, a2);
  HighRateUdpSocket::sendHandshakePacket(*(a1 + 232), v4);
  HighRateUdpPacket::destruct(v4);
  if ( v5 )
    ___ZdaPv(v5);
}

//----- (000000000059DB78) ----------------------------------------------------
void __fastcall HighRateUdpPacketHandler::receive(__int64 a1, __int64 a2, __int64 a3, float a4)
{
  int AckMessageIdCount; // w21
  __int64 AckMessageIds; // x0
  __int64 Messages; // x0
  __int64 v11; // x26
  _QWORD *v12; // x22
  __int64 v13; // x27
  void *v14; // x25
  __int64 v15; // x24
  int MessageId; // w24
  int v17; // w28
  __int64 v18; // x8
  __int64 v19; // x9
  int v21; // w23
  __int64 v22; // x0
  unsigned __int64 v23; // x0
  __int128 *v24; // x8
  __int64 v25; // x9
  unsigned __int64 v26; // x25
  __int64 v27; // x11
  int *v28; // x9
  _DWORD *v29; // x10
  __int64 v30; // x9
  bool v31; // cc
  __int64 v32; // x10
  _OWORD *v33; // x13
  __int128 *v34; // x14
  __int64 v35; // x15
  __int128 v36; // q0
  __int128 v37; // q1
  int v38; // t1
  __int64 v39; // x9
  __int64 v40; // x24
  __int64 i; // x25
  void *v42; // x23
  __int64 v43; // x22
  int HandshakeOkPacketSize; // w0
  __int64 v45; // x20
  int HandshakeTestPacketSize; // w20
  _QWORD v47[2]; // [xsp+0h] [xbp-C0h] BYREF
  _QWORD v48[2]; // [xsp+10h] [xbp-B0h] BYREF
  _QWORD v49[2]; // [xsp+20h] [xbp-A0h] BYREF
  _BYTE v50[24]; // [xsp+30h] [xbp-90h] BYREF
  void *v51; // [xsp+48h] [xbp-78h]

  *(a1 + 280) = 1;
  if ( HighRateUdpPacket::isHandshakePacket(a2) )
  {
    if ( HighRateUdpPacket::getHandshakeOkPacketSize(a2) <= *(a1 + 284) )
    {
      if ( HighRateUdpPacket::getHandshakeTestPacketSize(a2) >= 1 )
      {
        if ( HighRateUdpPacket::getHandshakeTestPacketSize(a2) < 1463 )
        {
          HandshakeTestPacketSize = HighRateUdpPacket::getHandshakeTestPacketSize(a2);
          HighRateUdpPacket::HighRateUdpPacket(v50);
          HighRateUdpPacket::setHandshakeOkPacketSize(v50, HandshakeTestPacketSize);
          HighRateUdpSocket::sendHandshakePacket(*(a1 + 232), v50);
          HighRateUdpPacket::destruct(v50);
          if ( v51 )
            ___ZdaPv(v51);
        }
        else
        {
          HighRateUdpPacket::getHandshakeTestPacketSize(a2);
          String::format(v47, "Received invalid handshake test packet of size %d");
          Debugger::warning();
          String::~String(v47);
        }
      }
    }
    else if ( HighRateUdpPacket::getHandshakeOkPacketSize(a2) < 1463 )
    {
      HandshakeOkPacketSize = HighRateUdpPacket::getHandshakeOkPacketSize(a2);
      *(a1 + 284) = HandshakeOkPacketSize;
      UdpBigMessageHandler::setMaxFragmementSize(a1 + 136, HandshakeOkPacketSize - 150);
      String::format(v48, "UdpPacketHandler setting verified max content size to %d", LODWORD(v47[0]));
      String::~String(v48);
      if ( *(a1 + 228) >= 1 )
      {
        v45 = 0;
        do
          HighRateUdpPacketHandler::send(a1, *(*(a1 + 216) + 8 * v45++), a4);
        while ( v45 < *(a1 + 228) );
      }
      *(a1 + 228) = 0;
      HighRateUdpPacketHandler::send(a1);
    }
    else
    {
      HighRateUdpPacket::getHandshakeOkPacketSize(a2);
      String::format(v49, "Received invalid UDP ok packet size %d", LODWORD(v47[0]));
      Debugger::warning();
      String::~String(v49);
    }
    return;
  }
  AckMessageIdCount = HighRateUdpPacket::getAckMessageIdCount(a2);
  AckMessageIds = HighRateUdpPacket::getAckMessageIds(a2);
  HighRateUdpSendBuffer::ackMessages(a1 + 40, AckMessageIds, AckMessageIdCount, a4);
  *(a1 + 212) = 0;
  Messages = HighRateUdpPacket::getMessages(a2);
  v11 = *(Messages + 12);
  if ( v11 >= 1 )
  {
    v12 = Messages;
    v13 = 0;
    while ( 1 )
    {
      v14 = *(*v12 + 8 * v13);
      *(*v12 + 8 * v13) = 0;
      if ( (HighRateUdpSocket::isPassAllMessagesMode(*(a1 + 232)) & 1) != 0 )
      {
        v15 = HighRateUdpMessage::removePiranhaMessage(v14);
        if ( v14 )
        {
          HighRateUdpMessage::destruct(v14);
          ___ZdlPv(v14);
        }
        HighRateUdpPacketHandler::handleMessage(a1, v15, a3);
        goto LABEL_8;
      }
      MessageId = HighRateUdpMessage::getMessageId(v14);
      HighRateUdpReceiveBuffer::processMessage(a1, v14, a1 + 200);
      v17 = *(a1 + 196);
      v18 = v17;
      v19 = v17;
      while ( v19 >= 1 )
      {
        if ( *(*(a1 + 184) + 4 * v19-- - 4) == MessageId )
        {
          Debugger::warning();
          goto LABEL_8;
        }
      }
      if ( v17 == *(a1 + 192) )
      {
        v21 = 2 * v17 ? 2 * v17 : 5;
        if ( v17 < v21 )
          break;
      }
LABEL_37:
      v39 = *(a1 + 184);
      *(a1 + 196) = v17 + 1;
      *(v39 + 4 * v18) = MessageId;
LABEL_8:
      if ( ++v13 == v11 )
        goto LABEL_38;
    }
    if ( v21 >> 62 )
      v22 = -1;
    else
      v22 = 4LL * v21;
    v23 = ___Znam(v22);
    v24 = *(a1 + 184);
    v25 = (v17 - 1);
    v26 = v23;
    if ( v17 >= 1 )
    {
      v27 = v25 + 1;
      if ( (v25 + 1) >= 8 )
      {
        v30 = 4 * v25;
        if ( v23 >= v24 + v30 + 4 || (v31 = v23 + v30 + 4 > v24, v28 = *(a1 + 184), v29 = v23, !v31) )
        {
          v32 = 4 * (v27 & 0x1FFFFFFF8LL);
          v33 = (v23 + 16);
          v17 -= v27 & 0xFFFFFFF8;
          v28 = (v24 + v32);
          v29 = (v23 + v32);
          v34 = v24 + 1;
          v35 = v27 & 0x1FFFFFFF8LL;
          do
          {
            v36 = *(v34 - 1);
            v37 = *v34;
            v35 -= 8;
            v34 += 2;
            *(v33 - 1) = v36;
            *v33 = v37;
            v33 += 2;
          }
          while ( v35 );
          if ( v27 == (v27 & 0x1FFFFFFF8LL) )
            goto LABEL_34;
        }
      }
      else
      {
        v28 = *(a1 + 184);
        v29 = v23;
      }
      do
      {
        v38 = *v28++;
        --v17;
        *v29++ = v38;
      }
      while ( v17 > 0 );
    }
LABEL_34:
    if ( v24 )
      ___ZdaPv(v24);
    v17 = *(a1 + 196);
    *(a1 + 184) = v26;
    *(a1 + 192) = v21;
    v18 = v17;
    goto LABEL_37;
  }
LABEL_38:
  if ( *(a1 + 196) )
    HighRateUdpPacketHandler::send(a1);
  v40 = *(a1 + 212);
  if ( v40 >= 1 )
  {
    for ( i = 0; i != v40; ++i )
    {
      v42 = *(*(a1 + 200) + 8 * i);
      v43 = HighRateUdpMessage::removePiranhaMessage(v42);
      if ( v42 )
      {
        HighRateUdpMessage::destruct(v42);
        ___ZdlPv(v42);
      }
      if ( v43 )
        HighRateUdpPacketHandler::handleMessage(a1, v43, a3);
    }
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000005EF4E0) ----------------------------------------------------
void __fastcall HighRateUdpPacketHandler::sendHandshakePackets(__int64 a1)
{
  _BYTE v2[24]; // [xsp+0h] [xbp-130h] BYREF
  void *v3; // [xsp+18h] [xbp-118h]
  _BYTE v4[24]; // [xsp+30h] [xbp-100h] BYREF
  void *v5; // [xsp+48h] [xbp-E8h]
  _BYTE v6[24]; // [xsp+60h] [xbp-D0h] BYREF
  void *v7; // [xsp+78h] [xbp-B8h]
  _BYTE v8[24]; // [xsp+90h] [xbp-A0h] BYREF
  void *v9; // [xsp+A8h] [xbp-88h]
  _BYTE v10[24]; // [xsp+C0h] [xbp-70h] BYREF
  void *v11; // [xsp+D8h] [xbp-58h]
  _BYTE v12[24]; // [xsp+F0h] [xbp-40h] BYREF
  void *v13; // [xsp+108h] [xbp-28h]

  HighRateUdpPacket::HighRateUdpPacket(v2);
  HighRateUdpPacket::setHandshakeTestPacketSize(v2, 1462);
  HighRateUdpSocket::sendHandshakePacket(*(a1 + 232), v2);
  HighRateUdpPacket::destruct(v2);
  if ( v3 )
    ___ZdaPv(v3);
  HighRateUdpPacket::HighRateUdpPacket(v4);
  HighRateUdpPacket::setHandshakeTestPacketSize(v4, 1362);
  HighRateUdpSocket::sendHandshakePacket(*(a1 + 232), v4);
  HighRateUdpPacket::destruct(v4);
  if ( v5 )
    ___ZdaPv(v5);
  HighRateUdpPacket::HighRateUdpPacket(v6);
  HighRateUdpPacket::setHandshakeTestPacketSize(v6, 1262);
  HighRateUdpSocket::sendHandshakePacket(*(a1 + 232), v6);
  HighRateUdpPacket::destruct(v6);
  if ( v7 )
    ___ZdaPv(v7);
  HighRateUdpPacket::HighRateUdpPacket(v8);
  HighRateUdpPacket::setHandshakeTestPacketSize(v8, 1162);
  HighRateUdpSocket::sendHandshakePacket(*(a1 + 232), v8);
  HighRateUdpPacket::destruct(v8);
  if ( v9 )
    ___ZdaPv(v9);
  HighRateUdpPacket::HighRateUdpPacket(v10);
  HighRateUdpPacket::setHandshakeTestPacketSize(v10, 1062);
  HighRateUdpSocket::sendHandshakePacket(*(a1 + 232), v10);
  HighRateUdpPacket::destruct(v10);
  if ( v11 )
    ___ZdaPv(v11);
  HighRateUdpPacket::HighRateUdpPacket(v12);
  HighRateUdpPacket::setHandshakeTestPacketSize(v12, 962);
  HighRateUdpSocket::sendHandshakePacket(*(a1 + 232), v12);
  HighRateUdpPacket::destruct(v12);
  if ( v13 )
    ___ZdaPv(v13);
}

//----- (0000000000660C48) ----------------------------------------------------
// Alternative name is '_ZN24HighRateUdpPacketHandlerD1Ev'
void __fastcall HighRateUdpPacketHandler::~HighRateUdpPacketHandler(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x0
  void *v6; // x0
  void *v7; // x0
  void *v8; // x0

  v2 = *(a1 + 264);
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = *(a1 + 272);
  *(a1 + 264) = 0;
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  v4 = *(a1 + 248);
  *(a1 + 272) = 0;
  if ( v4 )
    (*(*v4 + 8LL))(v4);
  v5 = *(a1 + 256);
  *(a1 + 248) = 0;
  if ( v5 )
    (*(*v5 + 8LL))(v5);
  *(a1 + 196) = 0;
  *(a1 + 232) = 0;
  *(a1 + 212) = 0;
  *(a1 + 284) = 0;
  *(a1 + 228) = 0;
  *(a1 + 240) = 0x3E4CCCCD00000000LL;
  *(a1 + 280) = 0;
  *(a1 + 248) = 0u;
  *(a1 + 264) = 0u;
  v6 = *(a1 + 216);
  if ( v6 )
    ___ZdaPv(v6);
  *(a1 + 216) = 0;
  *(a1 + 224) = 0;
  v7 = *(a1 + 200);
  if ( v7 )
    ___ZdaPv(v7);
  *(a1 + 200) = 0;
  *(a1 + 208) = 0;
  v8 = *(a1 + 184);
  if ( v8 )
    ___ZdaPv(v8);
  *(a1 + 184) = 0;
  *(a1 + 192) = 0;
  UdpBigMessageHandler::~UdpBigMessageHandler(a1 + 136);
  HighRateUdpSendBuffer::~HighRateUdpSendBuffer(a1 + 40);
  HighRateUdpReceiveBuffer::~HighRateUdpReceiveBuffer(a1);
}

//----- (0000000000662448) ----------------------------------------------------
__int64 __fastcall HighRateUdpPacketHandler::getVerifiedMaxContetSize(__int64 a1)
{
  return *(a1 + 284);
}

//----- (0000000000689A3C) ----------------------------------------------------
void __fastcall HighRateUdpPacketHandler::sendHandShakeTestPacket(__int64 a1, int a2)
{
  _BYTE v4[24]; // [xsp+0h] [xbp-40h] BYREF
  void *v5; // [xsp+18h] [xbp-28h]

  HighRateUdpPacket::HighRateUdpPacket(v4);
  HighRateUdpPacket::setHandshakeTestPacketSize(v4, a2);
  HighRateUdpSocket::sendHandshakePacket(*(a1 + 232), v4);
  HighRateUdpPacket::destruct(v4);
  if ( v5 )
    ___ZdaPv(v5);
}

//----- (0000000000697F94) ----------------------------------------------------
// Alternative name is '_ZN24HighRateUdpPacketHandlerC1EP17HighRateUdpSocketPKc'
void __fastcall HighRateUdpPacketHandler::HighRateUdpPacketHandler(__int64 a1, __int64 a2, __int64 a3)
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

  HighRateUdpReceiveBuffer::HighRateUdpReceiveBuffer(a1);
  HighRateUdpSendBuffer::HighRateUdpSendBuffer(a1 + 40);
  UdpBigMessageHandler::UdpBigMessageHandler(a1 + 136);
  *(a1 + 248) = 0u;
  *(a1 + 228) = 0u;
  *(a1 + 200) = 0u;
  *(a1 + 216) = 0u;
  *(a1 + 184) = 0u;
  *(a1 + 244) = 1045220557;
  *(a1 + 284) = 0;
  *(a1 + 228) = 0;
  *(a1 + 264) = 0u;
  *(a1 + 280) = 0;
  *(a1 + 232) = a2;
  if ( (HighRateUdpSocket::isPassAllMessagesMode(a2) & 1) != 0 )
  {
    if ( (HighRateUdpSocket::isPassAllMessagesEncrypt(*(a1 + 232)) & 1) != 0 )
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
      *(a1 + 264) = v9;
      v10 = ___Znwm(0x150u);
      PepperPerMessageEncrypter::PepperPerMessageEncrypter(v10, v15, &v11, 4, 4);
      *(a1 + 272) = v10;
    }
  }
  else
  {
    Debugger::error("Invalid UDP packet handler constructor called");
  }
  *(a1 + 36) = 1;
  *(a1 + 120) = 1;
}

//----- (00000000006CDB5C) ----------------------------------------------------
void __fastcall HighRateUdpPacketHandler::handleMessage(__int64 a1, __int64 a2, __int64 a3)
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

  if ( (HighRateUdpSocket::isPassAllMessagesMode(*(a1 + 232)) & 1) == 0 )
  {
    PiranhaMessage::getMessageBytes(a2);
    v13 = *(a1 + 248);
    ByteStream::getByteArray();
    v15 = v14;
    ByteStream::getByteArray();
    v17 = v16;
    PiranhaMessage::getEncodingLength();
    (*(*v13 + 16LL))(v13, v15, v17, v18);
    if ( (*(**(a1 + 248) + 32LL))(*(a1 + 248)) < 1 )
      goto LABEL_8;
    ByteStream::getByteArray();
    PiranhaMessage::getEncodingLength();
    v12 = *(a1 + 248);
    goto LABEL_7;
  }
  if ( (HighRateUdpSocket::isPassAllMessagesEncrypt(*(a1 + 232)) & 1) != 0 )
  {
    PiranhaMessage::getMessageBytes(a2);
    v6 = *(a1 + 264);
    ByteStream::getByteArray();
    v8 = v7;
    ByteStream::getByteArray();
    v10 = v9;
    PiranhaMessage::getEncodingLength();
    (*(*v6 + 16LL))(v6, v8, v10, v11);
    if ( (*(**(a1 + 264) + 32LL))(*(a1 + 264)) >= 1 )
    {
      ByteStream::getByteArray();
      PiranhaMessage::getEncodingLength();
      v12 = *(a1 + 264);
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
      MessageFactory = HighRateUdpSocket::getMessageFactory(*(a1 + 232));
      v20 = UdpBigMessageHandler::handleIncomingFragment((a1 + 136), a2, MessageFactory);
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
// 6CDBAC: variable 'v7' is possibly undefined
// 6CDBB8: variable 'v9' is possibly undefined
// 6CDBC8: variable 'v11' is possibly undefined
// 6CDC28: variable 'v14' is possibly undefined
// 6CDC34: variable 'v16' is possibly undefined
// 6CDC44: variable 'v18' is possibly undefined

//----- (000000000070A2DC) ----------------------------------------------------
__int64 __fastcall HighRateUdpPacketHandler::update(__int64 a1, float a2)
{
  float v2; // s2
  float v3; // s0

  v2 = *(a1 + 244);
  v3 = *(a1 + 240) + a2;
  *(a1 + 240) = v3;
  if ( v3 > v2 )
    return HighRateUdpPacketHandler::send(a1);
  return a1;
}

//----- (00000000007BC7E4) ----------------------------------------------------
__int64 __fastcall HighRateUdpPacketHandler::send(__int64 a1, __int64 a2, float a3)
{
  int v6; // w0
  int v7; // w22
  int v8; // w23
  __int64 v9; // x0
  unsigned __int64 v10; // x0
  __int64 *v11; // x8
  __int64 v12; // x9
  unsigned __int64 v13; // x21
  __int64 v14; // x11
  int v15; // w9
  _QWORD *v16; // x10
  int v17; // w0
  char *v18; // x0
  __int64 v19; // x20
  __int64 v21; // x9
  bool v22; // cc
  __int64 v23; // x10
  _OWORD *v24; // x14
  __int64 *v25; // x13
  __int128 *v26; // x8
  __int64 v27; // x15
  __int128 v28; // q0
  __int128 v29; // q1
  __int64 v30; // t1
  __int64 v31; // x8
  char *v32; // [xsp+8h] [xbp-48h] BYREF
  char *v33; // [xsp+10h] [xbp-40h]

  if ( !*(a1 + 284) )
  {
    v7 = *(a1 + 228);
    if ( v7 != *(a1 + 224) || (2 * v7 ? (v8 = 2 * v7) : (v8 = 5), v7 >= v8) )
    {
LABEL_33:
      v31 = *(a1 + 216);
      *(a1 + 228) = v7 + 1;
      *(v31 + 8LL * v7) = a2;
      return HighRateUdpPacketHandler::send(a1);
    }
    if ( v8 >> 61 )
      v9 = -1;
    else
      v9 = 8LL * v8;
    v10 = ___Znam(v9);
    v11 = *(a1 + 216);
    v12 = (v7 - 1);
    v13 = v10;
    if ( v7 < 1 )
    {
LABEL_30:
      if ( v11 )
      {
        ___ZdaPv(v11);
        v7 = *(a1 + 228);
      }
      *(a1 + 216) = v13;
      *(a1 + 224) = v8;
      goto LABEL_33;
    }
    v14 = v12 + 1;
    if ( (v12 + 1) >= 4 )
    {
      v21 = 8 * v12 + 8;
      if ( v10 >= v11 + v21 || (v22 = v10 + v21 > v11, v15 = v7, v16 = v10, !v22) )
      {
        v23 = v14 & 0x1FFFFFFFCLL;
        v24 = (v10 + 16);
        v15 = v7 - (v14 & 0xFFFFFFFC);
        v25 = &v11[v23];
        v16 = (v10 + v23 * 8);
        v26 = (v11 + 2);
        v27 = v14 & 0x1FFFFFFFCLL;
        do
        {
          v28 = *(v26 - 1);
          v29 = *v26;
          v27 -= 4;
          v26 += 2;
          *(v24 - 1) = v28;
          *v24 = v29;
          v24 += 2;
        }
        while ( v27 );
        v11 = v25;
        if ( v14 == (v14 & 0x1FFFFFFFCLL) )
          goto LABEL_29;
      }
    }
    else
    {
      v15 = v7;
      v16 = v10;
    }
    do
    {
      v30 = *v11++;
      --v15;
      *v16++ = v30;
    }
    while ( v15 > 0 );
LABEL_29:
    v11 = *(a1 + 216);
    goto LABEL_30;
  }
  PiranhaMessage::getEncodingLength();
  if ( v6 )
  {
    HighRateUdpSendBuffer::addMessage(a1 + 40, a2, a3);
    return HighRateUdpPacketHandler::send(a1);
  }
  (*(*a2 + 16LL))(a2);
  PiranhaMessage::getEncodingLength();
  if ( v17 <= UdpBigMessageHandler::getMaxFragmentSize(a1 + 136) )
  {
    HighRateUdpPacketHandler::encryptAndSendMessage(a1, a2, a3);
  }
  else
  {
    UdpBigMessageHandler::createMessageFragments(a1 + 136, a2, &v32);
    v18 = v32;
    if ( ((v33 - v32) >> 3) >= 1 )
    {
      v19 = 0;
      do
      {
        HighRateUdpPacketHandler::encryptAndSendMessage(a1, *&v18[8 * v19], a3);
        v18 = v32;
        ++v19;
      }
      while ( v19 < ((v33 - v32) >> 3) );
    }
    if ( v18 )
    {
      v33 = v18;
      ___ZdlPv(v18);
    }
  }
  return HighRateUdpPacketHandler::send(a1) & 1;
}
// 7BC81C: variable 'v6' is possibly undefined
// 7BC8C0: variable 'v17' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000910260) ----------------------------------------------------
void __fastcall HighRateUdpPacketHandler::encryptAndSendMessage(__int64 a1, __int64 a2, float a3)
{
  __int64 v3; // x20
  int v7; // w0
  int v8; // w22
  int v9; // w0
  __int64 v10; // x0
  __int64 v11; // x21
  int v12; // w22
  bool v13; // cc
  unsigned int v14; // w0
  unsigned int v15; // w22
  int v16; // w0
  __int64 v17; // x23
  __int64 v18; // x0
  __int64 v19; // x24
  unsigned int v20; // w0
  __int64 v21; // x0

  v3 = a1 + 40;
  if ( HighRateUdpSendBuffer::isFull(a1 + 40) )
  {
    Debugger::warning();
    return;
  }
  PiranhaMessage::getEncodingLength();
  if ( !v7 )
    (*(*a2 + 16LL))(a2);
  if ( (HighRateUdpSocket::isPassAllMessagesMode(*(a1 + 232)) & 1) == 0 )
  {
    v12 = (*(**(a1 + 256) + 32LL))(*(a1 + 256));
    PiranhaMessage::getEncodingLength();
    v13 = v12 < 1;
    v15 = v14;
    if ( v13 )
    {
      PiranhaMessage::getMessageBytes(a2);
      ByteStream::getByteArray();
      (*(**(a1 + 256) + 24LL))(*(a1 + 256), *(a1 + 256), v21, v21, v15);
      goto LABEL_12;
    }
    v16 = (*(**(a1 + 256) + 32LL))(*(a1 + 256));
    v10 = ___Znam((v16 + v15));
    v11 = *(a1 + 256);
    goto LABEL_10;
  }
  if ( (HighRateUdpSocket::isPassAllMessagesEncrypt(*(a1 + 232)) & 1) != 0 )
  {
    v8 = (*(**(a1 + 272) + 32LL))(*(a1 + 272));
    PiranhaMessage::getEncodingLength();
    v10 = ___Znam(v9 + v8);
    v11 = *(a1 + 272);
LABEL_10:
    v17 = v10;
    PiranhaMessage::getMessageBytes(a2);
    ByteStream::getByteArray();
    v19 = v18;
    PiranhaMessage::getEncodingLength();
    (*(*v11 + 24LL))(v11, v19, v17, v20);
    PiranhaMessage::getMessageBytes(a2);
    ByteStream::setByteArray();
  }
LABEL_12:
  HighRateUdpSendBuffer::addMessage(v3, a2, a3);
}
// 9102BC: variable 'v7' is possibly undefined
// 910304: variable 'v9' is possibly undefined
// 910338: variable 'v14' is possibly undefined
// 910370: variable 'v18' is possibly undefined
// 910380: variable 'v20' is possibly undefined
// 9103D8: variable 'v21' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
