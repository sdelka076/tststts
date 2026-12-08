//
// Group: UdpPacket
// Total functions: 14
//

//----- (000000000027ACE8) ----------------------------------------------------
void __fastcall UdpPacket::destruct(__int64 a1)
{
  __int64 v1; // x21
  __int64 i; // x22
  __int64 v4; // x8
  void *v5; // x20

  v1 = *(a1 + 28);
  if ( v1 >= 1 )
  {
    for ( i = 0; i != v1; ++i )
    {
      v4 = *(a1 + 16);
      v5 = *(v4 + 8 * i);
      if ( v5 )
      {
        UdpMessage::destruct(*(v4 + 8 * i));
        ___ZdlPv(v5);
      }
    }
  }
  if ( *a1 )
    ___ZdaPv(*a1);
  *a1 = 0;
  *(a1 + 8) = 0;
  *(a1 + 28) = 0;
  *(a1 + 32) = 0;
}

//----- (0000000000405B3C) ----------------------------------------------------
// Alternative name is '_ZN9UdpPacketC1Ev'
__int64 __fastcall UdpPacket::UdpPacket(__int64 result)
{
  *result = 0;
  *(result + 8) = 0;
  *(result + 24) = 0;
  *(result + 32) = 0;
  *(result + 16) = 0;
  return result;
}

//----- (00000000004678E0) ----------------------------------------------------
__int64 __fastcall UdpPacket::getAckMessageIds(__int64 a1)
{
  return *a1;
}

//----- (0000000000504088) ----------------------------------------------------
__int64 __fastcall UdpPacket::decode(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5)
{
  unsigned int v5; // w22
  int VInt; // w0
  signed int v9; // w0
  int v10; // w21
  unsigned __int64 v11; // x0
  int v12; // w9
  __int64 *v13; // x8
  unsigned __int64 v14; // x22
  __int64 v15; // x10
  __int64 v16; // x11
  _QWORD *v17; // x10
  __int64 v18; // x10
  bool v19; // cc
  __int64 v20; // x10
  _OWORD *v21; // x14
  __int64 *v22; // x13
  __int128 *v23; // x8
  __int64 v24; // x15
  __int128 v25; // q0
  __int128 v26; // q1
  __int64 v27; // t1
  int v28; // w24
  __int64 v29; // x8
  void *v30; // x22
  int v31; // w26
  int v32; // w27
  __int64 v33; // x0
  unsigned __int64 v34; // x0
  __int64 *v35; // x8
  __int64 v36; // x9
  unsigned __int64 v37; // x23
  __int64 v38; // x11
  int v39; // w9
  _QWORD *v40; // x10
  __int64 v41; // x9
  __int64 v42; // x10
  _OWORD *v43; // x14
  __int64 *v44; // x13
  __int128 *v45; // x8
  __int64 v46; // x15
  __int128 v47; // q0
  __int128 v48; // q1
  __int64 v49; // t1
  std::__shared_weak_count *v50; // x19
  unsigned __int64 *v51; // x8
  unsigned __int64 v52; // x9
  std::__shared_weak_count *v53; // x19
  unsigned __int64 *v54; // x8
  unsigned __int64 v55; // x9
  _QWORD v57[9]; // [xsp+0h] [xbp-C0h] BYREF
  unsigned __int64 *v58; // [xsp+48h] [xbp-78h]
  unsigned __int64 *v59; // [xsp+58h] [xbp-68h]

  *(a1 + 32) = a2;
  if ( a4 > 1440 )
    return 0;
  ByteStream::ByteStream(v57, a3, a4);
  if ( ByteStream::isAtEnd(v57) )
  {
    *(a1 + 8) = 0;
    v5 = 1;
    goto LABEL_50;
  }
  VInt = ByteStream::readVInt(v57);
  *(a1 + 8) = VInt;
  if ( (VInt + 1) > 0x5AA )
    goto LABEL_49;
  *a1 = ByteStream::readBytes(v57, VInt, 1450);
  if ( ByteStream::isAtEnd(v57) )
  {
LABEL_7:
    v5 = 1;
    goto LABEL_50;
  }
  v9 = ByteStream::readVInt(v57);
  if ( v9 > 0x5AA )
    goto LABEL_49;
  v10 = v9;
  if ( *(a1 + 24) >= v9 )
    goto LABEL_23;
  v11 = ___Znam(8LL * v9);
  v12 = *(a1 + 28);
  v13 = *(a1 + 16);
  v14 = v11;
  v15 = (v12 - 1);
  if ( v12 >= 1 )
  {
    v16 = v15 + 1;
    if ( (v15 + 1) >= 4 )
    {
      v18 = 8 * v15 + 8;
      if ( v11 >= v13 + v18 || (v19 = v11 + v18 > v13, v17 = v11, !v19) )
      {
        v20 = v16 & 0x1FFFFFFFCLL;
        v21 = (v11 + 16);
        v12 -= v16 & 0xFFFFFFFC;
        v22 = &v13[v20];
        v17 = (v11 + v20 * 8);
        v23 = (v13 + 2);
        v24 = v16 & 0x1FFFFFFFCLL;
        do
        {
          v25 = *(v23 - 1);
          v26 = *v23;
          v24 -= 4;
          v23 += 2;
          *(v21 - 1) = v25;
          *v21 = v26;
          v21 += 2;
        }
        while ( v24 );
        v13 = v22;
        if ( v16 == (v16 & 0x1FFFFFFFCLL) )
          goto LABEL_19;
      }
    }
    else
    {
      v17 = v11;
    }
    do
    {
      v27 = *v13++;
      --v12;
      *v17++ = v27;
    }
    while ( v12 > 0 );
LABEL_19:
    v13 = *(a1 + 16);
  }
  if ( v13 )
    ___ZdaPv(v13);
  *(a1 + 16) = v14;
  *(a1 + 24) = v10;
LABEL_23:
  if ( v10 < 1 )
    goto LABEL_7;
  v28 = 0;
  while ( 1 )
  {
    v30 = ___Znwm(0x10u);
    UdpMessage::UdpMessage(v30);
    UdpMessage::decode(v30, v57, a5);
    if ( !UdpMessage::getPiranhaMessage(v30) )
      break;
    v31 = *(a1 + 28);
    if ( v31 == *(a1 + 24) )
    {
      v32 = 2 * v31 ? 2 * v31 : 5;
      if ( v31 < v32 )
      {
        if ( v32 >> 61 )
          v33 = -1;
        else
          v33 = 8LL * v32;
        v34 = ___Znam(v33);
        v35 = *(a1 + 16);
        v36 = (v31 - 1);
        v37 = v34;
        if ( v31 >= 1 )
        {
          v38 = v36 + 1;
          if ( (v36 + 1) < 4 )
          {
            v39 = v31;
            v40 = v34;
            goto LABEL_44;
          }
          v41 = v36;
          if ( v34 < &v35[v41 + 1] )
          {
            v19 = v34 + v41 * 8 + 8 > v35;
            v39 = v31;
            v40 = v34;
            if ( v19 )
              goto LABEL_63;
          }
          v42 = v38 & 0x1FFFFFFFCLL;
          v43 = (v34 + 16);
          v39 = v31 - (v38 & 0xFFFFFFFC);
          v44 = &v35[v42];
          v40 = (v34 + v42 * 8);
          v45 = (v35 + 2);
          v46 = v38 & 0x1FFFFFFFCLL;
          do
          {
            v47 = *(v45 - 1);
            v48 = *v45;
            v46 -= 4;
            v45 += 2;
            *(v43 - 1) = v47;
            *v43 = v48;
            v43 += 2;
          }
          while ( v46 );
          v35 = v44;
          if ( v38 != (v38 & 0x1FFFFFFFCLL) )
          {
LABEL_63:
            do
            {
LABEL_44:
              v49 = *v35++;
              --v39;
              *v40++ = v49;
            }
            while ( v39 > 0 );
          }
          v35 = *(a1 + 16);
        }
        if ( v35 )
        {
          ___ZdaPv(v35);
          v31 = *(a1 + 28);
        }
        *(a1 + 16) = v37;
        *(a1 + 24) = v32;
      }
    }
    v29 = *(a1 + 16);
    ++v28;
    *(a1 + 28) = v31 + 1;
    *(v29 + 8LL * v31) = v30;
    v5 = 1;
    if ( v28 == v10 )
      goto LABEL_50;
  }
  UdpMessage::destruct(v30);
  ___ZdlPv(v30);
LABEL_49:
  v5 = 0;
LABEL_50:
  ByteStream::destruct(v57);
  v50 = v59;
  v57[7] = off_D78020;
  v57[0] = off_D5C468;
  if ( v59 )
  {
    v51 = v59 + 1;
    do
      v52 = __ldaxr(v51);
    while ( __stlxr(v52 - 1, v51) );
    if ( !v52 )
    {
      (*(*v50 + 16LL))(v50);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v50);
    }
  }
  v53 = v58;
  if ( v58 )
  {
    v54 = v58 + 1;
    do
      v55 = __ldaxr(v54);
    while ( __stlxr(v55 - 1, v54) );
    if ( !v55 )
    {
      (*(*v53 + 16LL))(v53);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v53);
    }
  }
  return v5;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// D5C468: using guessed type void (__fastcall *off_D5C468[2])(ByteStream *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

//----- (00000000005C3F24) ----------------------------------------------------
__int64 __fastcall UdpPacket::getSender(__int64 a1)
{
  return *(a1 + 32);
}

//----- (000000000067ECF0) ----------------------------------------------------
void __fastcall UdpPacket::addMessage(__int64 a1, __int64 a2)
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

  v2 = *(a1 + 28);
  if ( v2 != *(a1 + 24) )
    goto LABEL_22;
  v5 = 2 * v2 ? 2 * v2 : 5;
  if ( v2 >= v5 )
    goto LABEL_22;
  if ( v5 >> 61 )
    v6 = -1;
  else
    v6 = 8LL * v5;
  v7 = ___Znam(v6);
  v8 = *(a1 + 16);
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
    v8 = *(a1 + 16);
  }
  if ( v8 )
  {
    ___ZdaPv(v8);
    v2 = *(a1 + 28);
  }
  *(a1 + 16) = v10;
  *(a1 + 24) = v5;
LABEL_22:
  v24 = *(a1 + 16);
  *(a1 + 28) = v2 + 1;
  *(v24 + 8LL * v2) = a2;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000006DF278) ----------------------------------------------------
__int64 __fastcall UdpPacket::clearMessagesDontDestruct(__int64 result)
{
  *(result + 28) = 0;
  return result;
}

//----- (00000000007706F4) ----------------------------------------------------
__int64 __fastcall UdpPacket::setAckMessageIds(__int64 result, __int64 a2, int a3)
{
  *result = a2;
  *(result + 8) = a3;
  return result;
}

//----- (00000000007BACAC) ----------------------------------------------------
__int64 __fastcall UdpPacket::getAckMessageIdCount(__int64 a1)
{
  return *(a1 + 8);
}

//----- (0000000000890DC0) ----------------------------------------------------
__int64 __fastcall UdpPacket::setSender(__int64 result, __int64 a2)
{
  *(result + 32) = a2;
  return result;
}

//----- (000000000089C748) ----------------------------------------------------
void __usercall UdpPacket::toString(__int64 a1@<X0>, _QWORD *a2@<X8>)
{
  __int64 v4; // x23
  __int64 i; // x24
  unsigned __int8 *v6; // x22
  char MessageId; // w0
  _QWORD v8[2]; // [xsp+0h] [xbp-80h] BYREF
  _BYTE v9[16]; // [xsp+10h] [xbp-70h] BYREF
  _QWORD v10[2]; // [xsp+20h] [xbp-60h] BYREF
  _QWORD v11[2]; // [xsp+30h] [xbp-50h] BYREF
  int v12[4]; // [xsp+40h] [xbp-40h] BYREF

  StringBuilder::StringBuilder(v12);
  v4 = *(a1 + 28);
  if ( v4 >= 1 )
  {
    for ( i = 0; i != v4; ++i )
    {
      v6 = *(*(a1 + 16) + 8 * i);
      StringBuilder::append(v12, ",mid: ");
      MessageId = UdpMessage::getMessageId(v6);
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

//----- (000000000091448C) ----------------------------------------------------
__int64 __fastcall UdpPacket::encode(__int64 a1, __int64 a2, int a3)
{
  unsigned int v3; // w8
  int v4; // w21
  int Offset; // w0
  unsigned __int8 *v8; // x23
  unsigned int v9; // w20
  __int64 v10; // x24
  unsigned int Length; // w0
  unsigned __int8 *v12; // x23
  unsigned int v13; // w22
  __int64 v14; // x0
  std::__shared_weak_count *v15; // x21
  unsigned __int64 *v16; // x8
  unsigned __int64 v17; // x9
  std::__shared_weak_count *v18; // x21
  unsigned __int64 *v19; // x8
  unsigned __int64 v20; // x9
  _QWORD v22[9]; // [xsp+0h] [xbp-B0h] BYREF
  unsigned __int64 *v23; // [xsp+48h] [xbp-68h]
  unsigned __int64 *v24; // [xsp+58h] [xbp-58h]

  v3 = *(a1 + 8);
  v4 = a3;
  if ( v3 || *(a1 + 28) )
  {
    if ( a3 < 0 )
      v4 = *(a1 + 28);
    (*(*a2 + 128LL))(a2, v3);
    (*(*a2 + 288LL))(a2, *a1, *(a1 + 8));
    Offset = ByteStream::getOffset(a2);
    ByteStream::ByteStream(v22, 1450 - Offset);
    if ( v4 < 1 )
    {
      v9 = 0;
    }
    else
    {
      v8 = *(*(a1 + 16) + 8LL * v4 - 8);
      ByteStream::getLength(v22);
      UdpMessage::encode(v8, v22);
      LODWORD(v8) = ByteStream::getLength(a2);
      if ( (ByteStream::getLength(v22) + v8) <= 1449 )
      {
        v10 = 0;
        do
        {
          Length = ByteStream::getLength(v22);
          if ( v4 + v10 == 1 )
          {
            v13 = Length;
            v9 = v4 + v10 - 1;
            goto LABEL_13;
          }
          v12 = *(*(a1 + 16) + 8LL * v4 - 16 + 8 * v10);
          v13 = ByteStream::getLength(v22);
          UdpMessage::encode(v12, v22);
          LODWORD(v12) = ByteStream::getLength(a2);
          --v10;
        }
        while ( (ByteStream::getLength(v22) + v12) <= 1449 );
        v9 = v4 + v10;
        v4 = -v10;
        if ( !v10 )
          goto LABEL_14;
LABEL_13:
        (*(*a2 + 128LL))(a2, v4);
        ByteStream::getByteArray();
        (*(*a2 + 288LL))(a2, v14, v13);
      }
      else
      {
        v9 = 0;
      }
    }
LABEL_14:
    ByteStream::destruct(v22);
    v15 = v24;
    v22[7] = off_D78020;
    v22[0] = off_D5C468;
    if ( v24 )
    {
      v16 = v24 + 1;
      do
        v17 = __ldaxr(v16);
      while ( __stlxr(v17 - 1, v16) );
      if ( !v17 )
      {
        (*(*v15 + 16LL))(v15);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v15);
      }
    }
    v18 = v23;
    if ( v23 )
    {
      v19 = v23 + 1;
      do
        v20 = __ldaxr(v19);
      while ( __stlxr(v20 - 1, v19) );
      if ( !v20 )
      {
        (*(*v18 + 16LL))(v18);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v18);
      }
    }
    if ( ByteStream::getLength(a2) >= 1451 )
      Debugger::warning();
  }
  else
  {
    return 0;
  }
  return v9;
}
// 914704: conditional instruction was optimized away because w21.4>=1
// 914620: variable 'v14' is possibly undefined
// D5C468: using guessed type void (__fastcall *off_D5C468[2])(ByteStream *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

//----- (0000000000914714) ----------------------------------------------------
__int64 __fastcall UdpPacket::getMessages(__int64 a1)
{
  return a1 + 16;
}

//----- (000000000092DA48) ----------------------------------------------------
__int64 __fastcall UdpPacket::encode(__int64 a1, __int64 a2)
{
  return UdpPacket::encode(a1, a2, -1);
}
