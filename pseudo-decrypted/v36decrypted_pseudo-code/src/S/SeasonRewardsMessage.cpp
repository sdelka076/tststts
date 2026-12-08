//
// Group: SeasonRewardsMessage
// Total functions: 9
//

//----- (00000000001B2CCC) ----------------------------------------------------
unsigned int *__fastcall SeasonRewardsMessage::encode(__int64 a1)
{
  __int64 v2; // x21
  unsigned int *result; // x0

  PiranhaMessage::encode();
  ByteStream::writeVInt(a1 + 16, *(a1 + 132));
  ByteStream::writeVInt(a1 + 16, *(a1 + 148));
  if ( *(a1 + 148) >= 1 )
  {
    v2 = 0;
    do
      RewardEntry::encode(*(*(a1 + 136) + 8 * v2++), (a1 + 16));
    while ( v2 < *(a1 + 148) );
  }
  ByteStream::writeBoolean(a1 + 16, *(a1 + 152) != 0);
  result = *(a1 + 152);
  if ( result )
    return LogicGemOffer::encode(result, (a1 + 16));
  return result;
}

//----- (00000000001B6EB8) ----------------------------------------------------
void __fastcall SeasonRewardsMessage::destruct(__int64 a1)
{
  int v2; // w9
  __int64 v3; // x0
  void *v4; // x0
  void **v5; // x13
  int v6; // w8
  void *v7; // x20
  unsigned __int64 v8; // x10
  int v9; // w9
  void **v10; // x11
  _OWORD *v11; // x13
  __int64 v12; // x14
  __int128 v13; // q1
  _QWORD *v14; // x10

  PiranhaMessage::destruct(a1);
  v2 = *(a1 + 148);
  if ( v2 )
  {
    do
    {
      v5 = *(a1 + 136);
      v6 = v2 - 1;
      v7 = *v5;
      *(a1 + 148) = v2 - 1;
      if ( v2 - 1 >= 1 )
      {
        v8 = (v2 - 2) + 1LL;
        v9 = v2 - 1;
        v10 = v5;
        if ( v8 < 4 )
          goto LABEL_13;
        v9 = v6 - (v8 & 0xFFFFFFFC);
        v10 = &v5[v8 & 0x1FFFFFFFCLL];
        v11 = v5 + 2;
        v12 = v8 & 0x1FFFFFFFCLL;
        do
        {
          v13 = *(v11 + 8);
          v12 -= 4;
          *(v11 - 1) = *(v11 - 8);
          *v11 = v13;
          v11 += 2;
        }
        while ( v12 );
        if ( v8 != (v8 & 0x1FFFFFFFCLL) )
        {
LABEL_13:
          v14 = v10 + 1;
          do
          {
            --v9;
            *(v14 - 1) = *v14;
            ++v14;
          }
          while ( v9 > 0 );
        }
      }
      if ( v7 )
      {
        RewardEntry::destruct(v7);
        ___ZdlPv(v7);
        v6 = *(a1 + 148);
      }
      v2 = v6;
    }
    while ( v6 );
  }
  v3 = *(a1 + 152);
  if ( v3 )
  {
    LogicGemOffer::destruct(v3);
    v4 = *(a1 + 152);
    if ( v4 )
      ___ZdlPv(v4);
    *(a1 + 152) = 0;
  }
  *(a1 + 132) = 0;
  *(a1 + 152) = 0;
}

//----- (00000000002A6BD4) ----------------------------------------------------
__int64 SeasonRewardsMessage::getMessageType()
{
  return 24123;
}

//----- (0000000000538D38) ----------------------------------------------------
__int64 SeasonRewardsMessage::getServiceNodeType()
{
  return 9;
}

//----- (00000000006F927C) ----------------------------------------------------
__int64 __fastcall SeasonRewardsMessage::decode(__int64 a1)
{
  int VInt; // w0
  int v3; // w9
  void **v4; // x13
  int v5; // w8
  void *v6; // x21
  unsigned __int64 v7; // x10
  int v8; // w9
  void **v9; // x11
  _OWORD *v10; // x13
  __int64 v11; // x14
  __int128 v12; // q1
  _QWORD *v13; // x10
  int v14; // w0
  int v15; // w21
  int v16; // w24
  __int64 v17; // x8
  __int64 v18; // x22
  int v19; // w26
  int v20; // w27
  __int64 v21; // x0
  unsigned __int64 v22; // x0
  __int64 *v23; // x8
  __int64 v24; // x9
  unsigned __int64 v25; // x23
  __int64 v26; // x11
  int v27; // w9
  _QWORD *v28; // x10
  __int64 v29; // x9
  bool v30; // cc
  __int64 v31; // x10
  _OWORD *v32; // x14
  __int64 *v33; // x13
  __int128 *v34; // x8
  __int64 v35; // x15
  __int128 v36; // q0
  __int128 v37; // q1
  __int64 v38; // t1
  __int64 result; // x0
  __int64 v40; // x21

  PiranhaMessage::decode(a1);
  VInt = ByteStream::readVInt(a1 + 16);
  v3 = *(a1 + 148);
  *(a1 + 132) = VInt;
  if ( v3 )
  {
    do
    {
      v4 = *(a1 + 136);
      v5 = v3 - 1;
      v6 = *v4;
      *(a1 + 148) = v3 - 1;
      if ( v3 - 1 >= 1 )
      {
        v7 = (v3 - 2) + 1LL;
        v8 = v3 - 1;
        v9 = v4;
        if ( v7 < 4 )
          goto LABEL_9;
        v8 = v5 - (v7 & 0xFFFFFFFC);
        v9 = &v4[v7 & 0x1FFFFFFFCLL];
        v10 = v4 + 2;
        v11 = v7 & 0x1FFFFFFFCLL;
        do
        {
          v12 = *(v10 + 8);
          v11 -= 4;
          *(v10 - 1) = *(v10 - 8);
          *v10 = v12;
          v10 += 2;
        }
        while ( v11 );
        if ( v7 != (v7 & 0x1FFFFFFFCLL) )
        {
LABEL_9:
          v13 = v9 + 1;
          do
          {
            --v8;
            *(v13 - 1) = *v13;
            ++v13;
          }
          while ( v8 > 0 );
        }
      }
      if ( v6 )
      {
        RewardEntry::destruct(v6);
        ___ZdlPv(v6);
        v5 = *(a1 + 148);
      }
      v3 = v5;
    }
    while ( v5 );
  }
  v14 = ByteStream::readVInt(a1 + 16);
  if ( v14 >= 1 )
  {
    v15 = v14;
    v16 = 0;
    while ( 1 )
    {
      v18 = ___Znwm(0x28u);
      RewardEntry::RewardEntry(v18, a1 + 16);
      v19 = *(a1 + 148);
      if ( v19 == *(a1 + 144) )
      {
        v20 = 2 * v19 ? 2 * v19 : 5;
        if ( v19 < v20 )
          break;
      }
LABEL_16:
      v17 = *(a1 + 136);
      ++v16;
      *(a1 + 148) = v19 + 1;
      *(v17 + 8LL * v19) = v18;
      if ( v16 == v15 )
        goto LABEL_37;
    }
    if ( v20 >> 61 )
      v21 = -1;
    else
      v21 = 8LL * v20;
    v22 = ___Znam(v21);
    v23 = *(a1 + 136);
    v24 = (v19 - 1);
    v25 = v22;
    if ( v19 < 1 )
    {
LABEL_35:
      if ( v23 )
      {
        ___ZdaPv(v23);
        v19 = *(a1 + 148);
      }
      *(a1 + 136) = v25;
      *(a1 + 144) = v20;
      goto LABEL_16;
    }
    v26 = v24 + 1;
    if ( (v24 + 1) >= 4 )
    {
      v29 = v24;
      if ( v22 >= &v23[v29 + 1] || (v30 = v22 + v29 * 8 + 8 > v23, v27 = v19, v28 = v22, !v30) )
      {
        v31 = v26 & 0x1FFFFFFFCLL;
        v32 = (v22 + 16);
        v27 = v19 - (v26 & 0xFFFFFFFC);
        v33 = &v23[v31];
        v28 = (v22 + v31 * 8);
        v34 = (v23 + 2);
        v35 = v26 & 0x1FFFFFFFCLL;
        do
        {
          v36 = *(v34 - 1);
          v37 = *v34;
          v35 -= 4;
          v34 += 2;
          *(v32 - 1) = v36;
          *v32 = v37;
          v32 += 2;
        }
        while ( v35 );
        v23 = v33;
        if ( v26 == (v26 & 0x1FFFFFFFCLL) )
          goto LABEL_34;
      }
    }
    else
    {
      v27 = v19;
      v28 = v22;
    }
    do
    {
      v38 = *v23++;
      --v27;
      *v28++ = v38;
    }
    while ( v27 > 0 );
LABEL_34:
    v23 = *(a1 + 136);
    goto LABEL_35;
  }
LABEL_37:
  result = ByteStream::readBoolean(a1 + 16);
  if ( (result & 1) != 0 )
  {
    v40 = ___Znwm(0x18u);
    result = LogicGemOffer::LogicGemOffer(v40, a1 + 16);
    *(a1 + 152) = v40;
  }
  return result;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (000000000092B4E4) ----------------------------------------------------
void __fastcall SeasonRewardsMessage::clearEventList(__int64 a1)
{
  int v1; // w9
  void **v3; // x13
  int v4; // w8
  void *v5; // x20
  unsigned __int64 v6; // x10
  int v7; // w9
  void **v8; // x11
  _OWORD *v9; // x13
  __int64 v10; // x14
  __int128 v11; // q1
  _QWORD *v12; // x10

  v1 = *(a1 + 148);
  if ( v1 )
  {
    do
    {
      v3 = *(a1 + 136);
      v4 = v1 - 1;
      v5 = *v3;
      *(a1 + 148) = v1 - 1;
      if ( v1 - 1 >= 1 )
      {
        v6 = (v1 - 2) + 1LL;
        v7 = v1 - 1;
        v8 = v3;
        if ( v6 < 4 )
          goto LABEL_9;
        v7 = v4 - (v6 & 0xFFFFFFFC);
        v8 = &v3[v6 & 0x1FFFFFFFCLL];
        v9 = v3 + 2;
        v10 = v6 & 0x1FFFFFFFCLL;
        do
        {
          v11 = *(v9 + 8);
          v10 -= 4;
          *(v9 - 1) = *(v9 - 8);
          *v9 = v11;
          v9 += 2;
        }
        while ( v10 );
        if ( v6 != (v6 & 0x1FFFFFFFCLL) )
        {
LABEL_9:
          v12 = v8 + 1;
          do
          {
            --v7;
            *(v12 - 1) = *v12;
            ++v12;
          }
          while ( v7 > 0 );
        }
      }
      if ( v5 )
      {
        RewardEntry::destruct(v5);
        ___ZdlPv(v5);
        v4 = *(a1 + 148);
      }
      v1 = v4;
    }
    while ( v4 );
  }
}

//----- (0000000000957B6C) ----------------------------------------------------
// Alternative name is '_ZN20SeasonRewardsMessageC1Ei'
__int64 __fastcall SeasonRewardsMessage::SeasonRewardsMessage(__int64 a1, int a2)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *(a1 + 144) = 0;
  *(a1 + 152) = 0;
  *(a1 + 136) = 0;
  *a1 = off_D718E8;
  *(a1 + 132) = a2;
  return result;
}
// D718E8: using guessed type void (__fastcall *off_D718E8[2])(SeasonRewardsMessage *__hidden this);

//----- (00000000009BFBBC) ----------------------------------------------------
void __fastcall SeasonRewardsMessage::~SeasonRewardsMessage(_QWORD *a1)
{
  void *v2; // x0
  _QWORD *v3; // x20
  std::__shared_weak_count *v4; // x20
  unsigned __int64 *v5; // x8
  unsigned __int64 v6; // x9
  std::__shared_weak_count *v7; // x19
  unsigned __int64 *v8; // x8
  unsigned __int64 v9; // x9

  *a1 = off_D718E8;
  v3 = a1 + 17;
  v2 = a1[17];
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
// D5C468: using guessed type void (__fastcall *off_D5C468[2])(ByteStream *__hidden this);
// D718E8: using guessed type void (__fastcall *off_D718E8[2])(SeasonRewardsMessage *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

//----- (0000000000A5ECA8) ----------------------------------------------------
void __fastcall SeasonRewardsMessage::~SeasonRewardsMessage(_QWORD *a1)
{
  void *v2; // x0
  _QWORD *v3; // x20
  std::__shared_weak_count *v4; // x20
  unsigned __int64 *v5; // x8
  unsigned __int64 v6; // x9
  std::__shared_weak_count *v7; // x20
  unsigned __int64 *v8; // x8
  unsigned __int64 v9; // x9

  *a1 = off_D718E8;
  v3 = a1 + 17;
  v2 = a1[17];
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
// D5C468: using guessed type void (__fastcall *off_D5C468[2])(ByteStream *__hidden this);
// D718E8: using guessed type void (__fastcall *off_D718E8[2])(SeasonRewardsMessage *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);
