//
// Group: LeaderboardMessage
// Total functions: 9
//

//----- (00000000002B1D44) ----------------------------------------------------
__int64 LeaderboardMessage::getMessageType()
{
  return 24403;
}

//----- (000000000035E7E4) ----------------------------------------------------
__int64 __fastcall LeaderboardMessage::decode(__int64 a1)
{
  int VInt; // w21
  _QWORD *v3; // x22
  __int64 v4; // x0
  int v5; // w24
  __int64 *v6; // x8
  __int64 v7; // x22
  __int64 v8; // x26
  int v9; // w27
  int v10; // w28
  __int64 v11; // x0
  unsigned __int64 v12; // x0
  __int64 *v13; // x8
  __int64 v14; // x9
  unsigned __int64 v15; // x23
  __int64 v16; // x11
  int v17; // w9
  _QWORD *v18; // x10
  __int64 v19; // x9
  bool v20; // cc
  __int64 v21; // x10
  _OWORD *v22; // x14
  __int64 *v23; // x13
  __int128 *v24; // x8
  __int64 v25; // x15
  __int128 v26; // q0
  __int128 v27; // q1
  __int64 v28; // t1
  __int64 result; // x0

  PiranhaMessage::decode(a1);
  LeaderboardMessage::deleteAll(a1);
  *(a1 + 132) = ByteStream::readVInt(a1 + 16);
  *(a1 + 136) = ByteStream::readVInt(a1 + 16);
  *(a1 + 144) = ByteStreamHelper::readDataReference(a1 + 16);
  *(a1 + 152) = ByteStream::readString(a1 + 16, 900000);
  VInt = ByteStream::readVInt(a1 + 16);
  v3 = ___Znwm(0x10u);
  *v3 = 0;
  v3[1] = 0;
  *(v3 + 2) = VInt;
  if ( VInt >> 61 )
    v4 = -1;
  else
    v4 = 8LL * VInt;
  *v3 = ___Znam(v4);
  *(a1 + 160) = v3;
  if ( VInt >= 1 )
  {
    v5 = 0;
    while ( 1 )
    {
      v7 = ___Znwm(0x28u);
      RankingEntry::RankingEntry(v7);
      v8 = *(a1 + 160);
      v9 = *(v8 + 12);
      if ( v9 == *(v8 + 8) )
      {
        v10 = 2 * v9 ? 2 * v9 : 5;
        if ( v9 < v10 )
          break;
      }
LABEL_7:
      v6 = *v8;
      *(v8 + 12) = v9 + 1;
      v6[v9] = v7;
      (*(*v7 + 24LL))(v7, a1 + 16);
      if ( ++v5 == VInt )
        goto LABEL_28;
    }
    if ( v10 >> 61 )
      v11 = -1;
    else
      v11 = 8LL * v10;
    v12 = ___Znam(v11);
    v13 = *v8;
    v14 = (v9 - 1);
    v15 = v12;
    if ( v9 < 1 )
    {
LABEL_26:
      if ( v13 )
      {
        ___ZdaPv(v13);
        v9 = *(v8 + 12);
      }
      *v8 = v15;
      *(v8 + 8) = v10;
      goto LABEL_7;
    }
    v16 = v14 + 1;
    if ( (v14 + 1) >= 4 )
    {
      v19 = v14;
      if ( v12 >= &v13[v19 + 1] || (v20 = v12 + v19 * 8 + 8 > v13, v17 = v9, v18 = v12, !v20) )
      {
        v21 = v16 & 0x1FFFFFFFCLL;
        v22 = (v12 + 16);
        v17 = v9 - (v16 & 0xFFFFFFFC);
        v23 = &v13[v21];
        v18 = (v12 + v21 * 8);
        v24 = (v13 + 2);
        v25 = v16 & 0x1FFFFFFFCLL;
        do
        {
          v26 = *(v24 - 1);
          v27 = *v24;
          v25 -= 4;
          v24 += 2;
          *(v22 - 1) = v26;
          *v22 = v27;
          v22 += 2;
        }
        while ( v25 );
        v13 = v23;
        if ( v16 == (v16 & 0x1FFFFFFFCLL) )
          goto LABEL_25;
      }
    }
    else
    {
      v17 = v9;
      v18 = v12;
    }
    do
    {
      v28 = *v13++;
      --v17;
      *v18++ = v28;
    }
    while ( v17 > 0 );
LABEL_25:
    v13 = *v8;
    goto LABEL_26;
  }
LABEL_28:
  *(a1 + 168) = ByteStream::readVInt(a1 + 16);
  *(a1 + 172) = ByteStream::readVInt(a1 + 16);
  *(a1 + 176) = ByteStream::readVInt(a1 + 16);
  *(a1 + 180) = ByteStream::readVInt(a1 + 16);
  result = ByteStream::readString(a1 + 16, 900000);
  *(a1 + 184) = result;
  return result;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (0000000000509D9C) ----------------------------------------------------
// Alternative name is '_ZN18LeaderboardMessageC1Ev'
__n128 __fastcall LeaderboardMessage::LeaderboardMessage(__int64 a1)
{
  __n128 result; // q0

  PiranhaMessage::PiranhaMessage();
  result.n128_u64[0] = -1;
  result.n128_u64[1] = -1;
  *(a1 + 132) = 0;
  *(a1 + 136) = 0;
  *(a1 + 152) = 0;
  *(a1 + 160) = 0;
  *(a1 + 144) = 0;
  *a1 = off_D5BA90;
  *(a1 + 168) = -1;
  *(a1 + 176) = 0;
  *(a1 + 184) = 0;
  return result;
}
// D5BA90: using guessed type void (__fastcall *off_D5BA90[2])(PiranhaMessage *__hidden this);

//----- (000000000051BD34) ----------------------------------------------------
// Alternative name is '_ZN18LeaderboardMessageC1EiiPK9LogicDataP6StringP14LogicArrayListIP12RankingEntryEiiiiS4_'
__int64 __fastcall LeaderboardMessage::LeaderboardMessage(
        __int64 a1,
        int a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int a7,
        int a8,
        int a9,
        int a10,
        __int64 a11)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *(a1 + 132) = a2;
  *(a1 + 136) = a3;
  *(a1 + 144) = a4;
  *(a1 + 152) = a5;
  *(a1 + 160) = a6;
  *(a1 + 168) = a7;
  *(a1 + 172) = a8;
  *(a1 + 176) = a9;
  *(a1 + 180) = a10;
  *a1 = off_D5BA90;
  *(a1 + 184) = a11;
  return result;
}
// D5BA90: using guessed type void (__fastcall *off_D5BA90[2])(PiranhaMessage *__hidden this);

//----- (000000000059DA9C) ----------------------------------------------------
void __fastcall LeaderboardMessage::encode(__int64 a1)
{
  __int64 v2; // x21
  __int64 i; // x22
  __int64 v4; // x0

  PiranhaMessage::encode();
  ByteStream::writeVInt(a1 + 16, *(a1 + 132));
  ByteStream::writeVInt(a1 + 16, *(a1 + 136));
  ByteStreamHelper::writeDataReference((a1 + 16), *(a1 + 144));
  ByteStream::writeString(a1 + 16, *(a1 + 152));
  v2 = *(*(a1 + 160) + 12LL);
  ByteStream::writeVInt(a1 + 16, *(*(a1 + 160) + 12LL));
  if ( v2 >= 1 )
  {
    for ( i = 0; i != v2; ++i )
    {
      v4 = *(**(a1 + 160) + 8 * i);
      (*(*v4 + 16LL))(v4, a1 + 16);
    }
  }
  ByteStream::writeVInt(a1 + 16, *(a1 + 168));
  ByteStream::writeVInt(a1 + 16, *(a1 + 172));
  ByteStream::writeVInt(a1 + 16, *(a1 + 176));
  ByteStream::writeVInt(a1 + 16, *(a1 + 180));
  ByteStream::writeString(a1 + 16, *(a1 + 184));
}

//----- (000000000063D488) ----------------------------------------------------
__n128 __fastcall LeaderboardMessage::destruct(__int64 a1)
{
  __n128 result; // q0

  PiranhaMessage::destruct(a1);
  LeaderboardMessage::deleteAll(a1);
  result.n128_u64[0] = -1;
  result.n128_u64[1] = -1;
  *(a1 + 132) = 0;
  *(a1 + 136) = 0;
  *(a1 + 152) = 0;
  *(a1 + 160) = 0;
  *(a1 + 144) = 0;
  *(a1 + 168) = -1;
  *(a1 + 176) = 0;
  *(a1 + 184) = 0;
  return result;
}

//----- (0000000000703944) ----------------------------------------------------
__int64 LeaderboardMessage::getServiceNodeType()
{
  return 13;
}

//----- (0000000000890EF4) ----------------------------------------------------
void __fastcall LeaderboardMessage::deleteAll(__int64 *a1)
{
  __int64 v1; // x20
  __int64 v3; // x22
  __int64 v4; // x21
  void *v5; // x20
  void *v6; // x20

  v1 = a1[20];
  if ( v1 )
  {
    if ( *(v1 + 12) < 1 )
      goto LABEL_19;
    v3 = 0;
    do
    {
      v4 = *(*v1 + 8 * v3);
      if ( v4 )
      {
        (*(*v4 + 32LL))(*(*v1 + 8 * v3));
        (*(*v4 + 8LL))(v4);
        v1 = a1[20];
      }
      ++v3;
    }
    while ( v3 < *(v1 + 12) );
    if ( v1 )
    {
LABEL_19:
      if ( *v1 )
        ___ZdaPv(*v1);
      ___ZdlPv(v1);
    }
    a1[20] = 0;
  }
  v5 = a1[19];
  if ( v5 )
  {
    String::~String(a1[19]);
    ___ZdlPv(v5);
  }
  v6 = a1[23];
  a1[19] = 0;
  if ( v6 )
  {
    String::~String(v6);
    ___ZdlPv(v6);
  }
  a1[23] = 0;
}

//----- (00000000009BE104) ----------------------------------------------------
void __fastcall LeaderboardMessage::~LeaderboardMessage(_QWORD *a1)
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
