//
// Group: ClientInputMessage
// Total functions: 10
//

//----- (00000000002760F0) ----------------------------------------------------
__int64 ClientInputMessage::getServiceNodeType()
{
  return 27;
}

//----- (000000000049EE3C) ----------------------------------------------------
void __fastcall ClientInputMessage::encode(__int64 a1)
{
  unsigned int v2; // w0
  unsigned int v3; // w0
  unsigned int v4; // w0
  unsigned int v5; // w0
  unsigned int v6; // w0
  __int64 v7; // x20
  __int64 i; // x22
  __int64 ByteArray; // x20
  int Length; // w0
  _QWORD v11[6]; // [xsp+0h] [xbp-50h] BYREF

  v11[5] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  PiranhaMessage::encode();
  BitStream::BitStream(v11, 58);
  v2 = LogicMath::clamp(*(a1 + 132), 0, 0x3FFF);
  BitStream::writePositiveIntMax16383(v11, v2);
  v3 = LogicMath::clamp(*(a1 + 136), 0, 1023);
  BitStream::writePositiveIntMax1023(v11, v3);
  v4 = LogicMath::min(*(a1 + 140), 0x1FFF);
  BitStream::writePositiveIntMax8191(v11, v4);
  v5 = LogicMath::clamp(*(a1 + 144), 0, 1023);
  BitStream::writePositiveIntMax1023(v11, v5);
  v6 = LogicMath::clamp(*(a1 + 148), 0, 1023);
  BitStream::writePositiveIntMax1023(v11, v6);
  v7 = *(*(a1 + 152) + 12LL);
  BitStream::writePositiveIntMax31(v11, *(*(a1 + 152) + 12LL));
  if ( v7 >= 1 )
  {
    for ( i = 0; i != v7; ++i )
      ClientInput::encode(*(**(a1 + 152) + 8 * i), v11);
  }
  ByteArray = BitStream::getByteArray(v11);
  Length = BitStream::getLength(v11);
  ByteStream::writeBytesWithoutLength(a1 + 16, ByteArray, Length);
  BitStream::destruct(v11);
}

//----- (000000000053B394) ----------------------------------------------------
void __fastcall ClientInputMessage::addInput(__int64 a1, __int64 a2)
{
  __int64 v2; // x21
  int v4; // w22
  int v5; // w23
  __int64 v6; // x0
  unsigned __int64 v7; // x0
  __int64 *v8; // x8
  __int64 v9; // x9
  unsigned __int64 v10; // x20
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
  __int64 *v24; // x8

  v2 = *(a1 + 152);
  v4 = *(v2 + 12);
  if ( v4 != *(v2 + 8) )
    goto LABEL_22;
  v5 = 2 * v4 ? 2 * v4 : 5;
  if ( v4 >= v5 )
    goto LABEL_22;
  if ( v5 >> 61 )
    v6 = -1;
  else
    v6 = 8LL * v5;
  v7 = ___Znam(v6);
  v8 = *v2;
  v9 = (v4 - 1);
  v10 = v7;
  if ( v4 >= 1 )
  {
    v11 = v9 + 1;
    if ( (v9 + 1) >= 4 )
    {
      v14 = 8 * v9 + 8;
      if ( v7 >= v8 + v14 || (v15 = v7 + v14 > v8, v12 = v4, v13 = v7, !v15) )
      {
        v16 = v11 & 0x1FFFFFFFCLL;
        v17 = (v7 + 16);
        v12 = v4 - (v11 & 0xFFFFFFFC);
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
      v12 = v4;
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
    v8 = *v2;
  }
  if ( v8 )
  {
    ___ZdaPv(v8);
    v4 = *(v2 + 12);
  }
  *v2 = v10;
  *(v2 + 8) = v5;
LABEL_22:
  v24 = *v2;
  *(v2 + 12) = v4 + 1;
  v24[v4] = a2;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000006098C4) ----------------------------------------------------
// Alternative name is '_ZN18ClientInputMessageC1Ev'
_QWORD *__fastcall ClientInputMessage::ClientInputMessage(__int64 a1)
{
  _QWORD *result; // x0

  PiranhaMessage::PiranhaMessage();
  *(a1 + 140) = 0;
  *(a1 + 132) = 0;
  *a1 = off_D374E0;
  *(a1 + 148) = 0;
  result = ___Znwm(0x10u);
  *result = 0;
  result[1] = 0;
  *(a1 + 152) = result;
  return result;
}
// D374E0: using guessed type void (__fastcall *off_D374E0[2])(PiranhaMessage *__hidden this);

//----- (0000000000633910) ----------------------------------------------------
void __fastcall ClientInputMessage::destruct(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x21
  void *v4; // x0

  PiranhaMessage::destruct(a1);
  v2 = *(a1 + 152);
  if ( *(v2 + 12) >= 1 )
  {
    v3 = 0;
    do
    {
      v4 = *(*v2 + 8 * v3);
      if ( v4 )
      {
        ___ZdlPv(v4);
        v2 = *(a1 + 152);
      }
      ++v3;
    }
    while ( v3 < *(v2 + 12) );
  }
  *(v2 + 12) = 0;
  if ( v2 )
  {
    if ( *v2 )
      ___ZdaPv(*v2);
    ___ZdlPv(v2);
  }
  *(a1 + 140) = 0;
  *(a1 + 132) = 0;
  *(a1 + 156) = 0;
  *(a1 + 148) = 0;
}

//----- (00000000006A29B8) ----------------------------------------------------
// Alternative name is '_ZN18ClientInputMessageC1Ei'
_QWORD *__fastcall ClientInputMessage::ClientInputMessage(__int64 a1)
{
  _QWORD *result; // x0

  PiranhaMessage::PiranhaMessage();
  *(a1 + 140) = 0;
  *(a1 + 132) = 0;
  *a1 = off_D374E0;
  *(a1 + 148) = 0;
  result = ___Znwm(0x10u);
  *result = 0;
  result[1] = 0;
  *(a1 + 152) = result;
  return result;
}
// D374E0: using guessed type void (__fastcall *off_D374E0[2])(PiranhaMessage *__hidden this);

//----- (00000000006E8B5C) ----------------------------------------------------
void __fastcall ClientInputMessage::decode(__int64 a1)
{
  __int64 v2; // x0
  int PositiveIntMax1023; // w0
  __int64 v4; // x8
  _DWORD *v5; // x9
  __int64 v6; // x20
  void *v7; // x0
  signed int PositiveIntMax31; // w0
  int v9; // w0
  int v10; // w20
  int v11; // w24
  __int64 *v12; // x8
  __int64 v13; // x21
  __int64 v14; // x26
  int v15; // w27
  int v16; // w28
  __int64 v17; // x0
  unsigned __int64 v18; // x0
  __int64 *v19; // x8
  __int64 v20; // x9
  unsigned __int64 v21; // x22
  __int64 v22; // x11
  int v23; // w9
  _QWORD *v24; // x10
  __int64 v25; // x9
  bool v26; // cc
  __int64 v27; // x10
  _OWORD *v28; // x14
  __int64 *v29; // x13
  __int128 *v30; // x8
  __int64 v31; // x15
  __int128 v32; // q0
  __int128 v33; // q1
  __int64 v34; // t1
  _QWORD v35[6]; // [xsp+0h] [xbp-80h] BYREF

  v35[5] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  PiranhaMessage::decode(a1);
  ByteStream::getByteArray();
  BitStream::BitStream(v35, v2);
  *(a1 + 132) = BitStream::readPositiveIntMax16383(v35);
  *(a1 + 136) = BitStream::readPositiveIntMax1023(v35);
  *(a1 + 140) = BitStream::readPositiveIntMax8191(v35);
  *(a1 + 144) = BitStream::readPositiveIntMax1023(v35);
  PositiveIntMax1023 = BitStream::readPositiveIntMax1023(v35);
  v4 = *(a1 + 152);
  *(a1 + 148) = PositiveIntMax1023;
  v5 = (v4 + 12);
  if ( *(v4 + 12) >= 1 )
  {
    v6 = 0;
    do
    {
      v7 = *(*v4 + 8 * v6);
      if ( v7 )
      {
        ___ZdlPv(v7);
        v4 = *(a1 + 152);
      }
      ++v6;
    }
    while ( v6 < *(v4 + 12) );
    v5 = (v4 + 12);
  }
  *v5 = 0;
  PositiveIntMax31 = BitStream::readPositiveIntMax31(v35);
  v9 = LogicMath::clamp(PositiveIntMax31, 0, 30);
  if ( v9 >= 1 )
  {
    v10 = v9;
    v11 = 0;
    while ( 1 )
    {
      v13 = ___Znwm(0x24u);
      ClientInput::ClientInput(v13);
      ClientInput::decode(v13, v35);
      v14 = *(a1 + 152);
      v15 = *(v14 + 12);
      if ( v15 == *(v14 + 8) )
      {
        v16 = 2 * v15 ? 2 * v15 : 5;
        if ( v15 < v16 )
          break;
      }
LABEL_10:
      v12 = *v14;
      ++v11;
      *(v14 + 12) = v15 + 1;
      v12[v15] = v13;
      if ( v11 == v10 )
        goto LABEL_31;
    }
    if ( v16 >> 61 )
      v17 = -1;
    else
      v17 = 8LL * v16;
    v18 = ___Znam(v17);
    v19 = *v14;
    v20 = (v15 - 1);
    v21 = v18;
    if ( v15 < 1 )
    {
LABEL_29:
      if ( v19 )
      {
        ___ZdaPv(v19);
        v15 = *(v14 + 12);
      }
      *v14 = v21;
      *(v14 + 8) = v16;
      goto LABEL_10;
    }
    v22 = v20 + 1;
    if ( (v20 + 1) >= 4 )
    {
      v25 = v20;
      if ( v18 >= &v19[v25 + 1] || (v26 = v18 + v25 * 8 + 8 > v19, v23 = v15, v24 = v18, !v26) )
      {
        v27 = v22 & 0x1FFFFFFFCLL;
        v28 = (v18 + 16);
        v23 = v15 - (v22 & 0xFFFFFFFC);
        v29 = &v19[v27];
        v24 = (v18 + v27 * 8);
        v30 = (v19 + 2);
        v31 = v22 & 0x1FFFFFFFCLL;
        do
        {
          v32 = *(v30 - 1);
          v33 = *v30;
          v31 -= 4;
          v30 += 2;
          *(v28 - 1) = v32;
          *v28 = v33;
          v28 += 2;
        }
        while ( v31 );
        v19 = v29;
        if ( v22 == (v22 & 0x1FFFFFFFCLL) )
          goto LABEL_28;
      }
    }
    else
    {
      v23 = v15;
      v24 = v18;
    }
    do
    {
      v34 = *v19++;
      --v23;
      *v24++ = v34;
    }
    while ( v23 > 0 );
LABEL_28:
    v19 = *v14;
    goto LABEL_29;
  }
LABEL_31:
  BitStream::destruct(v35);
}
// 6E8BA0: variable 'v2' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (0000000000744F28) ----------------------------------------------------
__int64 ClientInputMessage::getMessageType()
{
  return 10555;
}

//----- (00000000008B823C) ----------------------------------------------------
void __fastcall ClientInputMessage::clearList(__int64 a1)
{
  __int64 v1; // x8
  _DWORD *v2; // x9
  __int64 v4; // x20
  void *v5; // x0

  v1 = *(a1 + 152);
  v2 = (v1 + 12);
  if ( *(v1 + 12) >= 1 )
  {
    v4 = 0;
    do
    {
      v5 = *(*v1 + 8 * v4);
      if ( v5 )
      {
        ___ZdlPv(v5);
        v1 = *(a1 + 152);
      }
      ++v4;
    }
    while ( v4 < *(v1 + 12) );
    v2 = (v1 + 12);
  }
  *v2 = 0;
}

//----- (0000000000A20438) ----------------------------------------------------
void __fastcall ClientInputMessage::~ClientInputMessage(_QWORD *a1)
{
  std::__shared_weak_count *v1; // x20
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9
  std::__shared_weak_count *v5; // x20
  unsigned __int64 *v6; // x8
  unsigned __int64 v7; // x9

  v1 = a1[13];
  *a1 = off_D22E28;
  a1[2] = off_D5C468;
  a1[9] = off_D78020;
  if ( !v1 )
    goto LABEL_5;
  v3 = (v1 + 8);
  do
    v4 = __ldaxr(v3);
  while ( __stlxr(v4 - 1, v3) );
  if ( !v4 )
  {
    (*(*v1 + 16LL))(v1);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v1);
    v5 = a1[11];
    if ( !v5 )
      goto LABEL_11;
  }
  else
  {
LABEL_5:
    v5 = a1[11];
    if ( !v5 )
      goto LABEL_11;
  }
  v6 = (v5 + 8);
  do
    v7 = __ldaxr(v6);
  while ( __stlxr(v7 - 1, v6) );
  if ( !v7 )
  {
    (*(*v5 + 16LL))(v5);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v5);
  }
LABEL_11:
  ___ZdlPv(a1);
}
// D22E28: using guessed type void (__fastcall *off_D22E28[2])(PiranhaMessage *__hidden this);
// D5C468: using guessed type void (__fastcall *off_D5C468[2])(ByteStream *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);
