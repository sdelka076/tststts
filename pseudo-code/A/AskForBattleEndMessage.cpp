//
// Group: AskForBattleEndMessage
// Total functions: 11
//

//----- (0000000000198240) ----------------------------------------------------
void __fastcall AskForBattleEndMessage::encode(__int64 a1)
{
  __int64 v2; // x21
  __int64 i; // x22

  PiranhaMessage::encode();
  ByteStream::writeVInt(a1 + 16, *(a1 + 132));
  ByteStream::writeVInt(a1 + 16, *(a1 + 136));
  ByteStream::writeVInt(a1 + 16, *(a1 + 140));
  ByteStreamHelper::writeDataReference((a1 + 16), *(a1 + 144));
  v2 = *(a1 + 164);
  ByteStream::writeVInt(a1 + 16, *(a1 + 164));
  if ( v2 >= 1 )
  {
    for ( i = 0; i != v2; ++i )
      HeroDataEntry::encode(*(*(a1 + 152) + 8 * i), (a1 + 16));
  }
}

//----- (000000000025FD74) ----------------------------------------------------
// Alternative name is '_ZN22AskForBattleEndMessageC1Ei'
long double __fastcall AskForBattleEndMessage::AskForBattleEndMessage(__int64 a1)
{
  long double result; // q0

  PiranhaMessage::PiranhaMessage();
  *a1 = off_D4ABC0;
  *(a1 + 132) = 0u;
  *(a1 + 148) = 0u;
  *(a1 + 164) = 0;
  *&result = 0u;
  return result;
}
// D4ABC0: using guessed type void (__fastcall *off_D4ABC0[2])(AskForBattleEndMessage *__hidden this);

//----- (00000000002BD0DC) ----------------------------------------------------
void __fastcall AskForBattleEndMessage::decode(__int64 a1)
{
  __int64 v2; // x21
  __int64 i; // x22
  __int64 v4; // x8
  void *v5; // x20
  int VInt; // w0
  int v7; // w21
  int v8; // w24
  __int64 v9; // x8
  _QWORD *v10; // x22
  int v11; // w26
  int v12; // w27
  __int64 v13; // x0
  unsigned __int64 v14; // x0
  __int64 *v15; // x8
  __int64 v16; // x9
  unsigned __int64 v17; // x23
  __int64 v18; // x11
  int v19; // w9
  _QWORD *v20; // x10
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

  PiranhaMessage::decode(a1);
  v2 = *(a1 + 164);
  if ( v2 >= 1 )
  {
    for ( i = 0; i != v2; ++i )
    {
      v4 = *(a1 + 152);
      v5 = *(v4 + 8 * i);
      if ( v5 )
      {
        HeroDataEntry::destruct(*(v4 + 8 * i));
        ___ZdlPv(v5);
      }
    }
  }
  *(a1 + 164) = 0;
  *(a1 + 132) = ByteStream::readVInt(a1 + 16);
  *(a1 + 136) = ByteStream::readVInt(a1 + 16);
  *(a1 + 140) = ByteStream::readVInt(a1 + 16);
  *(a1 + 144) = ByteStreamHelper::readDataReference(a1 + 16, 15);
  VInt = ByteStream::readVInt(a1 + 16);
  if ( VInt >= 1 )
  {
    v7 = VInt;
    v8 = 0;
    while ( 1 )
    {
      v10 = ___Znwm(0x20u);
      HeroDataEntry::HeroDataEntry(v10);
      HeroDataEntry::decode(v10, a1 + 16);
      v11 = *(a1 + 164);
      if ( v11 != *(a1 + 160) )
        goto LABEL_9;
      v12 = 2 * v11 ? 2 * v11 : 5;
      if ( v11 >= v12 )
        goto LABEL_9;
      v13 = v12 >> 61 ? -1LL : 8LL * v12;
      v14 = ___Znam(v13);
      v15 = *(a1 + 152);
      v16 = (v11 - 1);
      v17 = v14;
      if ( v11 >= 1 )
        break;
LABEL_28:
      if ( v15 )
      {
        ___ZdaPv(v15);
        v11 = *(a1 + 164);
      }
      *(a1 + 152) = v17;
      *(a1 + 160) = v12;
LABEL_9:
      v9 = *(a1 + 152);
      ++v8;
      *(a1 + 164) = v11 + 1;
      *(v9 + 8LL * v11) = v10;
      if ( v8 == v7 )
        return;
    }
    v18 = v16 + 1;
    if ( (v16 + 1) >= 4 )
    {
      v21 = v16;
      if ( v14 >= &v15[v21 + 1] || (v22 = v14 + v21 * 8 + 8 > v15, v19 = v11, v20 = v14, !v22) )
      {
        v23 = v18 & 0x1FFFFFFFCLL;
        v24 = (v14 + 16);
        v19 = v11 - (v18 & 0xFFFFFFFC);
        v25 = &v15[v23];
        v20 = (v14 + v23 * 8);
        v26 = (v15 + 2);
        v27 = v18 & 0x1FFFFFFFCLL;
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
        v15 = v25;
        if ( v18 == (v18 & 0x1FFFFFFFCLL) )
          goto LABEL_27;
      }
    }
    else
    {
      v19 = v11;
      v20 = v14;
    }
    do
    {
      v30 = *v15++;
      --v19;
      *v20++ = v30;
    }
    while ( v19 > 0 );
LABEL_27:
    v15 = *(a1 + 152);
    goto LABEL_28;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (0000000000461E30) ----------------------------------------------------
void __fastcall AskForBattleEndMessage::clearHeroes(__int64 a1)
{
  __int64 v1; // x21
  __int64 i; // x22
  __int64 v4; // x8
  void *v5; // x20

  v1 = *(a1 + 164);
  if ( v1 >= 1 )
  {
    for ( i = 0; i != v1; ++i )
    {
      v4 = *(a1 + 152);
      v5 = *(v4 + 8 * i);
      if ( v5 )
      {
        HeroDataEntry::destruct(*(v4 + 8 * i));
        ___ZdlPv(v5);
      }
    }
  }
  *(a1 + 164) = 0;
}

//----- (0000000000496ACC) ----------------------------------------------------
// Alternative name is '_ZN22AskForBattleEndMessageC1Ev'
long double __fastcall AskForBattleEndMessage::AskForBattleEndMessage(__int64 a1)
{
  long double result; // q0

  PiranhaMessage::PiranhaMessage();
  *a1 = off_D4ABC0;
  *(a1 + 132) = 0u;
  *(a1 + 148) = 0u;
  *(a1 + 164) = 0;
  *&result = 0u;
  return result;
}
// D4ABC0: using guessed type void (__fastcall *off_D4ABC0[2])(AskForBattleEndMessage *__hidden this);

//----- (0000000000523DFC) ----------------------------------------------------
void __fastcall AskForBattleEndMessage::destruct(__int64 a1)
{
  __int64 v2; // x21
  __int64 i; // x22
  __int64 v4; // x8
  void *v5; // x20

  PiranhaMessage::destruct(a1);
  v2 = *(a1 + 164);
  if ( v2 >= 1 )
  {
    for ( i = 0; i != v2; ++i )
    {
      v4 = *(a1 + 152);
      v5 = *(v4 + 8 * i);
      if ( v5 )
      {
        HeroDataEntry::destruct(*(v4 + 8 * i));
        ___ZdlPv(v5);
      }
    }
  }
  *(a1 + 164) = 0;
  *(a1 + 140) = 0;
  *(a1 + 132) = 0;
  *(a1 + 148) = 0;
}

//----- (000000000066EAAC) ----------------------------------------------------
__int64 AskForBattleEndMessage::getServiceNodeType()
{
  return 9;
}

//----- (0000000000723628) ----------------------------------------------------
__int64 AskForBattleEndMessage::getMessageType()
{
  return 14110;
}

//----- (00000000009737A8) ----------------------------------------------------
void __fastcall AskForBattleEndMessage::addHero(__int64 a1, __int64 a2, __int64 a3, int a4, char a5, __int64 a6)
{
  __int64 v12; // x20
  int v13; // w22
  int v14; // w23
  __int64 v15; // x0
  unsigned __int64 v16; // x0
  __int64 *v17; // x8
  __int64 v18; // x9
  unsigned __int64 v19; // x21
  __int64 v20; // x11
  int v21; // w9
  _QWORD *v22; // x10
  __int64 v23; // x9
  bool v24; // cc
  __int64 v25; // x10
  _OWORD *v26; // x14
  __int64 *v27; // x13
  __int128 *v28; // x8
  __int64 v29; // x15
  __int128 v30; // q0
  __int128 v31; // q1
  __int64 v32; // t1
  __int64 v33; // x8

  v12 = ___Znwm(0x20u);
  HeroDataEntry::HeroDataEntry(v12, a2, a3, a4, a5 & 1, a6);
  v13 = *(a1 + 164);
  if ( v13 != *(a1 + 160) )
    goto LABEL_22;
  v14 = 2 * v13 ? 2 * v13 : 5;
  if ( v13 >= v14 )
    goto LABEL_22;
  if ( v14 >> 61 )
    v15 = -1;
  else
    v15 = 8LL * v14;
  v16 = ___Znam(v15);
  v17 = *(a1 + 152);
  v18 = (v13 - 1);
  v19 = v16;
  if ( v13 >= 1 )
  {
    v20 = v18 + 1;
    if ( (v18 + 1) >= 4 )
    {
      v23 = 8 * v18 + 8;
      if ( v16 >= v17 + v23 || (v24 = v16 + v23 > v17, v21 = v13, v22 = v16, !v24) )
      {
        v25 = v20 & 0x1FFFFFFFCLL;
        v26 = (v16 + 16);
        v21 = v13 - (v20 & 0xFFFFFFFC);
        v27 = &v17[v25];
        v22 = (v16 + v25 * 8);
        v28 = (v17 + 2);
        v29 = v20 & 0x1FFFFFFFCLL;
        do
        {
          v30 = *(v28 - 1);
          v31 = *v28;
          v29 -= 4;
          v28 += 2;
          *(v26 - 1) = v30;
          *v26 = v31;
          v26 += 2;
        }
        while ( v29 );
        v17 = v27;
        if ( v20 == (v20 & 0x1FFFFFFFCLL) )
          goto LABEL_18;
      }
    }
    else
    {
      v21 = v13;
      v22 = v16;
    }
    do
    {
      v32 = *v17++;
      --v21;
      *v22++ = v32;
    }
    while ( v21 > 0 );
LABEL_18:
    v17 = *(a1 + 152);
  }
  if ( v17 )
  {
    ___ZdaPv(v17);
    v13 = *(a1 + 164);
  }
  *(a1 + 152) = v19;
  *(a1 + 160) = v14;
LABEL_22:
  v33 = *(a1 + 152);
  *(a1 + 164) = v13 + 1;
  *(v33 + 8LL * v13) = v12;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000992BA4) ----------------------------------------------------
void __fastcall AskForBattleEndMessage::~AskForBattleEndMessage(_QWORD *a1)
{
  void *v2; // x0
  _QWORD *v3; // x20
  std::__shared_weak_count *v4; // x20
  unsigned __int64 *v5; // x8
  unsigned __int64 v6; // x9
  std::__shared_weak_count *v7; // x19
  unsigned __int64 *v8; // x8
  unsigned __int64 v9; // x9

  *a1 = off_D4ABC0;
  v3 = a1 + 19;
  v2 = a1[19];
  if ( v2 )
    ___ZdaPv(v2);
  *v3 = 0;
  v3[1] = 0;
  *a1 = off_D22E28;
  v4 = a1[13];
  a1[2] = off_D5C468;
  a1[9] = off_D78020;
  if ( !v4 )
    goto LABEL_7;
  v5 = (v4 + 8);
  do
    v6 = __ldaxr(v5);
  while ( __stlxr(v6 - 1, v5) );
  if ( !v6 )
  {
    (*(*v4 + 16LL))(v4);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v4);
    v7 = a1[11];
    if ( !v7 )
      return;
  }
  else
  {
LABEL_7:
    v7 = a1[11];
    if ( !v7 )
      return;
  }
  v8 = (v7 + 8);
  do
    v9 = __ldaxr(v8);
  while ( __stlxr(v9 - 1, v8) );
  if ( !v9 )
  {
    (*(*v7 + 16LL))(v7);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v7);
  }
}
// D22E28: using guessed type void (__fastcall *off_D22E28[2])(PiranhaMessage *__hidden this);
// D4ABC0: using guessed type void (__fastcall *off_D4ABC0[2])(AskForBattleEndMessage *__hidden this);
// D5C468: using guessed type void (__fastcall *off_D5C468[2])(ByteStream *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

//----- (00000000009FD38C) ----------------------------------------------------
void __fastcall AskForBattleEndMessage::~AskForBattleEndMessage(_QWORD *a1)
{
  void *v2; // x0
  _QWORD *v3; // x20
  std::__shared_weak_count *v4; // x20
  unsigned __int64 *v5; // x8
  unsigned __int64 v6; // x9
  std::__shared_weak_count *v7; // x20
  unsigned __int64 *v8; // x8
  unsigned __int64 v9; // x9

  *a1 = off_D4ABC0;
  v3 = a1 + 19;
  v2 = a1[19];
  if ( v2 )
    ___ZdaPv(v2);
  *v3 = 0;
  v3[1] = 0;
  *a1 = off_D22E28;
  v4 = a1[13];
  a1[2] = off_D5C468;
  a1[9] = off_D78020;
  if ( !v4 )
    goto LABEL_7;
  v5 = (v4 + 8);
  do
    v6 = __ldaxr(v5);
  while ( __stlxr(v6 - 1, v5) );
  if ( !v6 )
  {
    (*(*v4 + 16LL))(v4);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v4);
    v7 = a1[11];
    if ( !v7 )
      goto LABEL_13;
  }
  else
  {
LABEL_7:
    v7 = a1[11];
    if ( !v7 )
      goto LABEL_13;
  }
  v8 = (v7 + 8);
  do
    v9 = __ldaxr(v8);
  while ( __stlxr(v9 - 1, v8) );
  if ( !v9 )
  {
    (*(*v7 + 16LL))(v7);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v7);
  }
LABEL_13:
  ___ZdlPv(a1);
}
// D22E28: using guessed type void (__fastcall *off_D22E28[2])(PiranhaMessage *__hidden this);
// D4ABC0: using guessed type void (__fastcall *off_D4ABC0[2])(AskForBattleEndMessage *__hidden this);
// D5C468: using guessed type void (__fastcall *off_D5C468[2])(ByteStream *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);
