//
// Group: HighRateUdpPacket
// Total functions: 20
//

//----- (000000000025FE10) ----------------------------------------------------
__int64 __fastcall HighRateUdpPacket::encode(__int64 a1, __int64 a2, int a3)
{
  return HighRateUdpPacket::encodeOldestMessageFirst(a1, a2, a3, 1462);
}

//----- (00000000003180B4) ----------------------------------------------------
__int64 __fastcall HighRateUdpPacket::decode(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5)
{
  unsigned int v5; // w22
  int VInt; // w0
  int v10; // w22
  __int64 v11; // x0
  __int64 v12; // x21
  signed int v13; // w0
  int v14; // w21
  unsigned __int64 v15; // x0
  int v16; // w9
  __int64 *v17; // x8
  unsigned __int64 v18; // x22
  __int64 v19; // x10
  __int64 v20; // x11
  _QWORD *v21; // x10
  __int64 v22; // x10
  bool v23; // cc
  __int64 v24; // x10
  _OWORD *v25; // x14
  __int64 *v26; // x13
  __int128 *v27; // x8
  __int64 v28; // x15
  __int128 v29; // q0
  __int128 v30; // q1
  __int64 v31; // t1
  int v32; // w24
  __int64 v33; // x8
  void *v34; // x22
  int v35; // w26
  int v36; // w27
  __int64 v37; // x0
  unsigned __int64 v38; // x0
  __int64 *v39; // x8
  __int64 v40; // x9
  unsigned __int64 v41; // x23
  __int64 v42; // x11
  int v43; // w9
  _QWORD *v44; // x10
  __int64 v45; // x9
  __int64 v46; // x10
  _OWORD *v47; // x14
  __int64 *v48; // x13
  __int128 *v49; // x8
  __int64 v50; // x15
  __int128 v51; // q0
  __int128 v52; // q1
  __int64 v53; // t1
  std::__shared_weak_count *v54; // x19
  unsigned __int64 *v55; // x8
  unsigned __int64 v56; // x9
  std::__shared_weak_count *v57; // x19
  unsigned __int64 *v58; // x8
  unsigned __int64 v59; // x9
  _QWORD v61[9]; // [xsp+0h] [xbp-C0h] BYREF
  unsigned __int64 *v62; // [xsp+48h] [xbp-78h]
  unsigned __int64 *v63; // [xsp+58h] [xbp-68h]

  *(a1 + 40) = a2;
  if ( a4 >= 1471 )
  {
    Debugger::warning();
    return 0;
  }
  ByteStream::ByteStream(v61, a3, a4);
  if ( ByteStream::isAtEnd(v61) )
  {
    *(a1 + 8) = 0;
    v5 = 1;
    goto LABEL_61;
  }
  VInt = ByteStream::readVInt(v61);
  *(a1 + 8) = VInt;
  if ( VInt == -3 )
  {
    *(a1 + 12) = ByteStream::readInt(v61);
    v5 = 1;
    goto LABEL_61;
  }
  v10 = VInt;
  if ( VInt == -2 )
  {
    *(a1 + 16) = a4;
    v5 = 1;
    goto LABEL_61;
  }
  if ( (VInt + 3) >= 0x5B9 )
  {
LABEL_10:
    Debugger::warning();
    goto LABEL_60;
  }
  if ( VInt >> 62 )
    v11 = -1;
  else
    v11 = 4LL * VInt;
  *a1 = ___Znam(v11);
  if ( v10 >= 1 )
  {
    v12 = 0;
    do
      *(*a1 + 4 * v12++) = ByteStream::readShort(v61);
    while ( v12 < *(a1 + 8) );
  }
  if ( ByteStream::isAtEnd(v61) )
  {
LABEL_18:
    v5 = 1;
    goto LABEL_61;
  }
  v13 = ByteStream::readVInt(v61);
  if ( v13 >= 0x5B7 )
    goto LABEL_10;
  v14 = v13;
  if ( *(a1 + 32) >= v13 )
    goto LABEL_34;
  v15 = ___Znam(8LL * v13);
  v16 = *(a1 + 36);
  v17 = *(a1 + 24);
  v18 = v15;
  v19 = (v16 - 1);
  if ( v16 >= 1 )
  {
    v20 = v19 + 1;
    if ( (v19 + 1) >= 4 )
    {
      v22 = 8 * v19 + 8;
      if ( v15 >= v17 + v22 || (v23 = v15 + v22 > v17, v21 = v15, !v23) )
      {
        v24 = v20 & 0x1FFFFFFFCLL;
        v25 = (v15 + 16);
        v16 -= v20 & 0xFFFFFFFC;
        v26 = &v17[v24];
        v21 = (v15 + v24 * 8);
        v27 = (v17 + 2);
        v28 = v20 & 0x1FFFFFFFCLL;
        do
        {
          v29 = *(v27 - 1);
          v30 = *v27;
          v28 -= 4;
          v27 += 2;
          *(v25 - 1) = v29;
          *v25 = v30;
          v25 += 2;
        }
        while ( v28 );
        v17 = v26;
        if ( v20 == (v20 & 0x1FFFFFFFCLL) )
          goto LABEL_30;
      }
    }
    else
    {
      v21 = v15;
    }
    do
    {
      v31 = *v17++;
      --v16;
      *v21++ = v31;
    }
    while ( v16 > 0 );
LABEL_30:
    v17 = *(a1 + 24);
  }
  if ( v17 )
    ___ZdaPv(v17);
  *(a1 + 24) = v18;
  *(a1 + 32) = v14;
LABEL_34:
  if ( v14 < 1 )
    goto LABEL_18;
  v32 = 0;
  while ( 1 )
  {
    v34 = ___Znwm(0x10u);
    HighRateUdpMessage::HighRateUdpMessage(v34);
    HighRateUdpMessage::decode(v34, v61, a5);
    if ( !HighRateUdpMessage::getPiranhaMessage(v34) )
      break;
    v35 = *(a1 + 36);
    if ( v35 == *(a1 + 32) )
    {
      v36 = 2 * v35 ? 2 * v35 : 5;
      if ( v35 < v36 )
      {
        if ( v36 >> 61 )
          v37 = -1;
        else
          v37 = 8LL * v36;
        v38 = ___Znam(v37);
        v39 = *(a1 + 24);
        v40 = (v35 - 1);
        v41 = v38;
        if ( v35 >= 1 )
        {
          v42 = v40 + 1;
          if ( (v40 + 1) < 4 )
          {
            v43 = v35;
            v44 = v38;
            goto LABEL_55;
          }
          v45 = v40;
          if ( v38 < &v39[v45 + 1] )
          {
            v23 = v38 + v45 * 8 + 8 > v39;
            v43 = v35;
            v44 = v38;
            if ( v23 )
              goto LABEL_74;
          }
          v46 = v42 & 0x1FFFFFFFCLL;
          v47 = (v38 + 16);
          v43 = v35 - (v42 & 0xFFFFFFFC);
          v48 = &v39[v46];
          v44 = (v38 + v46 * 8);
          v49 = (v39 + 2);
          v50 = v42 & 0x1FFFFFFFCLL;
          do
          {
            v51 = *(v49 - 1);
            v52 = *v49;
            v50 -= 4;
            v49 += 2;
            *(v47 - 1) = v51;
            *v47 = v52;
            v47 += 2;
          }
          while ( v50 );
          v39 = v48;
          if ( v42 != (v42 & 0x1FFFFFFFCLL) )
          {
LABEL_74:
            do
            {
LABEL_55:
              v53 = *v39++;
              --v43;
              *v44++ = v53;
            }
            while ( v43 > 0 );
          }
          v39 = *(a1 + 24);
        }
        if ( v39 )
        {
          ___ZdaPv(v39);
          v35 = *(a1 + 36);
        }
        *(a1 + 24) = v41;
        *(a1 + 32) = v36;
      }
    }
    v33 = *(a1 + 24);
    ++v32;
    *(a1 + 36) = v35 + 1;
    *(v33 + 8LL * v35) = v34;
    v5 = 1;
    if ( v32 == v14 )
      goto LABEL_61;
  }
  Debugger::warning();
  HighRateUdpMessage::destruct(v34);
  ___ZdlPv(v34);
LABEL_60:
  v5 = 0;
LABEL_61:
  ByteStream::destruct(v61);
  v54 = v63;
  v61[7] = off_D78020;
  v61[0] = off_D5C468;
  if ( v63 )
  {
    v55 = v63 + 1;
    do
      v56 = __ldaxr(v55);
    while ( __stlxr(v56 - 1, v55) );
    if ( !v56 )
    {
      (*(*v54 + 16LL))(v54);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v54);
    }
  }
  v57 = v62;
  if ( v62 )
  {
    v58 = v62 + 1;
    do
      v59 = __ldaxr(v58);
    while ( __stlxr(v59 - 1, v58) );
    if ( !v59 )
    {
      (*(*v57 + 16LL))(v57);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v57);
    }
  }
  return v5;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// D5C468: using guessed type void (__fastcall *off_D5C468[2])(ByteStream *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

//----- (000000000044A6A8) ----------------------------------------------------
__int64 __fastcall HighRateUdpPacket::setSender(__int64 result, __int64 a2)
{
  *(result + 40) = a2;
  return result;
}

//----- (000000000047CA4C) ----------------------------------------------------
__int64 __fastcall HighRateUdpPacket::encode(__int64 a1, __int64 a2)
{
  return HighRateUdpPacket::encodeOldestMessageFirst(a1, a2, -1, 1462);
}

//----- (00000000004948BC) ----------------------------------------------------
__int64 __fastcall HighRateUdpPacket::getSender(__int64 a1)
{
  return *(a1 + 40);
}

//----- (000000000056C99C) ----------------------------------------------------
__int64 __fastcall HighRateUdpPacket::getHandshakeOkPacketSize(__int64 a1)
{
  return *(a1 + 12);
}

//----- (00000000005C4BB8) ----------------------------------------------------
__int64 __fastcall HighRateUdpPacket::getAckMessageIds(__int64 a1)
{
  return *a1;
}

//----- (00000000005C4EB0) ----------------------------------------------------
__int64 __fastcall HighRateUdpPacket::clearMessagesDontDestruct(__int64 result)
{
  *(result + 36) = 0;
  return result;
}

//----- (00000000005C7940) ----------------------------------------------------
void __fastcall HighRateUdpPacket::addMessage(__int64 a1, __int64 a2)
{
  int v2; // w22
  int v5; // w23
  __int64 v6; // x0
  unsigned __int64 v7; // x0
  __int64 *v8; // x8
  __int64 v9; // x9
  unsigned __int64 v10; // x21
  __int64 v11; // x11
  int v12; // w9
  _QWORD *v13; // x10
  __int64 v14; // x9
  bool v15; // cc
  __int64 v16; // x10
  _OWORD *v17; // x14
  __int64 *v18; // x13
  __int128 *v19; // x8
  __int64 v20; // x15
  __int128 v21; // q0
  __int128 v22; // q1
  __int64 v23; // t1
  __int64 v24; // x8

  v2 = *(a1 + 36);
  if ( v2 != *(a1 + 32) )
    goto LABEL_22;
  v5 = 2 * v2 ? 2 * v2 : 5;
  if ( v2 >= v5 )
    goto LABEL_22;
  if ( v5 >> 61 )
    v6 = -1;
  else
    v6 = 8LL * v5;
  v7 = ___Znam(v6);
  v8 = *(a1 + 24);
  v9 = (v2 - 1);
  v10 = v7;
  if ( v2 >= 1 )
  {
    v11 = v9 + 1;
    if ( (v9 + 1) >= 4 )
    {
      v14 = 8 * v9 + 8;
      if ( v7 >= v8 + v14 || (v15 = v7 + v14 > v8, v12 = v2, v13 = v7, !v15) )
      {
        v16 = v11 & 0x1FFFFFFFCLL;
        v17 = (v7 + 16);
        v12 = v2 - (v11 & 0xFFFFFFFC);
        v18 = &v8[v16];
        v13 = (v7 + v16 * 8);
        v19 = (v8 + 2);
        v20 = v11 & 0x1FFFFFFFCLL;
        do
        {
          v21 = *(v19 - 1);
          v22 = *v19;
          v20 -= 4;
          v19 += 2;
          *(v17 - 1) = v21;
          *v17 = v22;
          v17 += 2;
        }
        while ( v20 );
        v8 = v18;
        if ( v11 == (v11 & 0x1FFFFFFFCLL) )
          goto LABEL_18;
      }
    }
    else
    {
      v12 = v2;
      v13 = v7;
    }
    do
    {
      v23 = *v8++;
      --v12;
      *v13++ = v23;
    }
    while ( v12 > 0 );
LABEL_18:
    v8 = *(a1 + 24);
  }
  if ( v8 )
  {
    ___ZdaPv(v8);
    v2 = *(a1 + 36);
  }
  *(a1 + 24) = v10;
  *(a1 + 32) = v5;
LABEL_22:
  v24 = *(a1 + 24);
  *(a1 + 36) = v2 + 1;
  *(v24 + 8LL * v2) = a2;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000005F0A7C) ----------------------------------------------------
bool __fastcall HighRateUdpPacket::isHandshakePacket(__int64 a1)
{
  return *(a1 + 12) || *(a1 + 16) != 0;
}

//----- (0000000000693A48) ----------------------------------------------------
__int64 __fastcall HighRateUdpPacket::getHandshakeTestPacketSize(__int64 a1)
{
  return *(a1 + 16);
}

//----- (0000000000705500) ----------------------------------------------------
__int64 __fastcall HighRateUdpPacket::setAckMessageIds(__int64 result, __int64 a2, int a3)
{
  *result = a2;
  *(result + 8) = a3;
  return result;
}

//----- (00000000007649C4) ----------------------------------------------------
void __fastcall HighRateUdpPacket::destruct(__int64 a1)
{
  __int64 v1; // x21
  __int64 i; // x22
  __int64 v4; // x8
  void *v5; // x20

  v1 = *(a1 + 36);
  if ( v1 >= 1 )
  {
    for ( i = 0; i != v1; ++i )
    {
      v4 = *(a1 + 24);
      v5 = *(v4 + 8 * i);
      if ( v5 )
      {
        HighRateUdpMessage::destruct(*(v4 + 8 * i));
        ___ZdlPv(v5);
      }
    }
  }
  if ( *a1 )
    ___ZdaPv(*a1);
  *(a1 + 36) = 0;
  *(a1 + 40) = 0;
  *a1 = 0;
  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
}

//----- (00000000007BC2F0) ----------------------------------------------------
__int64 __fastcall HighRateUdpPacket::getAckMessageIdCount(__int64 a1)
{
  return *(a1 + 8);
}

//----- (0000000000893A94) ----------------------------------------------------
__int64 __fastcall HighRateUdpPacket::getMessages(__int64 a1)
{
  return a1 + 24;
}

//----- (00000000008A96F8) ----------------------------------------------------
// Alternative name is '_ZN17HighRateUdpPacketC1Ev'
__int64 __fastcall HighRateUdpPacket::HighRateUdpPacket(__int64 result)
{
  *result = 0;
  *(result + 8) = 0;
  *(result + 16) = 0;
  *(result + 32) = 0;
  *(result + 40) = 0;
  *(result + 24) = 0;
  return result;
}

//----- (00000000008D0590) ----------------------------------------------------
__int64 __fastcall HighRateUdpPacket::setHandshakeOkPacketSize(__int64 result, int a2)
{
  *(result + 12) = a2;
  return result;
}

//----- (00000000008F4D6C) ----------------------------------------------------
void __usercall HighRateUdpPacket::toString(__int64 a1@<X0>, _QWORD *a2@<X8>)
{
  __int64 v4; // x23
  __int64 i; // x24
  unsigned int *v6; // x22
  int MessageId; // w0
  _QWORD v8[2]; // [xsp+0h] [xbp-80h] BYREF
  _BYTE v9[16]; // [xsp+10h] [xbp-70h] BYREF
  _QWORD v10[2]; // [xsp+20h] [xbp-60h] BYREF
  _QWORD v11[2]; // [xsp+30h] [xbp-50h] BYREF
  int v12[4]; // [xsp+40h] [xbp-40h] BYREF

  StringBuilder::StringBuilder(v12);
  v4 = *(a1 + 36);
  if ( v4 >= 1 )
  {
    for ( i = 0; i != v4; ++i )
    {
      v6 = *(*(a1 + 24) + 8 * i);
      StringBuilder::append(v12, ",mid: ");
      MessageId = HighRateUdpMessage::getMessageId(v6);
      StringBuilder::append(v12, MessageId);
    }
  }
  String::String(v9, "UdpPacket{");
  operator+(v9, ", messages=", v10);
  StringBuilder::toString(v12, v8);
  operator+(v10, v8, v11);
  operator+(v11, 125, a2);
  String::~String(v11);
  String::~String(v8);
  String::~String(v10);
  String::~String(v9);
  StringBuilder::~StringBuilder(v12);
}

//----- (0000000000910AA0) ----------------------------------------------------
__int64 __fastcall HighRateUdpPacket::encodeOldestMessageFirst(__int64 a1, __int64 a2, int a3, int a4)
{
  void (__fastcall *v9)(_QWORD); // x8
  __int64 v10; // x23
  __int64 v11; // x25
  unsigned int v12; // w26
  int Offset; // w0
  unsigned int *v14; // x23
  int v15; // w24
  unsigned int v16; // w24
  __int64 v17; // x28
  unsigned int Length; // w0
  unsigned int v19; // w23
  unsigned int *v20; // x24
  unsigned int v21; // w22
  int v22; // w8
  __int64 v23; // x0
  std::__shared_weak_count *v24; // x21
  unsigned __int64 *v25; // x8
  unsigned __int64 v26; // x9
  std::__shared_weak_count *v27; // x21
  unsigned __int64 *v28; // x8
  unsigned __int64 v29; // x9
  _QWORD v30[9]; // [xsp+0h] [xbp-C0h] BYREF
  unsigned __int64 *v31; // [xsp+48h] [xbp-78h]
  unsigned __int64 *v32; // [xsp+58h] [xbp-68h]

  if ( *(a1 + 16) >= 1 )
  {
    (*(*a2 + 128LL))(a2, 4294967294LL);
    while ( ByteStream::getLength(a2) < *(a1 + 16) )
      (*(*a2 + 112LL))(a2, 0);
    return 0;
  }
  if ( *(a1 + 12) >= 1 )
  {
    (*(*a2 + 128LL))(a2, 4294967293LL);
    (*(*a2 + 72LL))(a2, *(a1 + 12));
    return 0;
  }
  if ( !*(a1 + 8) && !*(a1 + 36) )
    return 0;
  v9 = *(*a2 + 128LL);
  if ( a3 > -2 )
  {
    (v9)(a2, 0);
  }
  else
  {
    v9(a2);
    if ( *(a1 + 8) >= 1 )
    {
      v10 = 0;
      do
        (*(*a2 + 120LL))(a2, *(*a1 + 4 * v10++));
      while ( v10 < *(a1 + 8) );
    }
  }
  if ( ByteStream::getLength(a2) > a4 )
    Debugger::warning();
  v11 = *(a1 + 36);
  if ( !v11 )
    return 0;
  v12 = a3 & ~(a3 >> 31);
  Offset = ByteStream::getOffset(a2);
  ByteStream::ByteStream(v30, a4 - Offset);
  if ( v12 >= v11 )
  {
    v15 = -1;
  }
  else
  {
    v14 = *(*(a1 + 24) + 8LL * v12);
    ByteStream::getLength(v30);
    HighRateUdpMessage::encode(v14, v30);
    LODWORD(v14) = ByteStream::getLength(a2);
    if ( (ByteStream::getLength(v30) + v14) <= a4 - 2 )
    {
      v16 = 0;
      v17 = v12 + 1LL;
      do
      {
        Length = ByteStream::getLength(v30);
        v19 = v16 + 1;
        if ( v17 >= v11 )
        {
          v21 = Length;
          v15 = v12 + v16;
          goto LABEL_29;
        }
        v20 = *(*(a1 + 24) + 8 * v17);
        v21 = ByteStream::getLength(v30);
        HighRateUdpMessage::encode(v20, v30);
        LODWORD(v20) = ByteStream::getLength(a2);
        v22 = ByteStream::getLength(v30) + v20;
        ++v17;
        v16 = v19;
      }
      while ( v22 <= a4 - 2 );
      v15 = v12 + v19 - 1;
      if ( !v19 )
        goto LABEL_30;
LABEL_29:
      (*(*a2 + 128LL))(a2, v19);
      ByteStream::getByteArray();
      (*(*a2 + 288LL))(a2, v23, v21);
    }
    else
    {
      v15 = -1;
    }
  }
LABEL_30:
  ByteStream::destruct(v30);
  v24 = v32;
  v30[7] = off_D78020;
  v30[0] = off_D5C468;
  if ( v32 )
  {
    v25 = v32 + 1;
    do
      v26 = __ldaxr(v25);
    while ( __stlxr(v26 - 1, v25) );
    if ( !v26 )
    {
      (*(*v24 + 16LL))(v24);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v24);
    }
  }
  v27 = v31;
  if ( v31 )
  {
    v28 = v31 + 1;
    do
      v29 = __ldaxr(v28);
    while ( __stlxr(v29 - 1, v28) );
    if ( !v29 )
    {
      (*(*v27 + 16LL))(v27);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v27);
    }
  }
  if ( ByteStream::getLength(a2) > a4 )
    Debugger::warning();
  if ( v15 == v11 - 1 )
    return 0;
  return v15 + (v15 >= 0);
}
// 910D2C: variable 'v23' is possibly undefined
// D5C468: using guessed type void (__fastcall *off_D5C468[2])(ByteStream *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

//----- (00000000009745E4) ----------------------------------------------------
__int64 __fastcall HighRateUdpPacket::setHandshakeTestPacketSize(__int64 result, int a2)
{
  *(result + 16) = a2;
  return result;
}
