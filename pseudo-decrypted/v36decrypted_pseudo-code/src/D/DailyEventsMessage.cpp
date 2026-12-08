//
// Group: DailyEventsMessage
// Total functions: 10
//

//----- (00000000003B1634) ----------------------------------------------------
void __fastcall DailyEventsMessage::encode(__int64 a1)
{
  __int64 v2; // x21

  PiranhaMessage::encode();
  ByteStream::writeVInt(a1 + 16, *(a1 + 132));
  ByteStream::writeVInt(a1 + 16, *(a1 + 136));
  ByteStream::writeVInt(a1 + 16, *(a1 + 156));
  if ( *(a1 + 156) >= 1 )
  {
    v2 = 0;
    do
      EventData::encode(*(*(a1 + 144) + 8 * v2++), a1 + 16);
    while ( v2 < *(a1 + 156) );
  }
}

//----- (000000000053E73C) ----------------------------------------------------
__int64 DailyEventsMessage::getServiceNodeType()
{
  return 9;
}

//----- (0000000000627064) ----------------------------------------------------
// Alternative name is '_ZN18DailyEventsMessageC1Ev'
__n128 __fastcall DailyEventsMessage::DailyEventsMessage(_QWORD *a1)
{
  __n128 result; // q0

  PiranhaMessage::PiranhaMessage();
  result.n128_u64[0] = -1;
  result.n128_u64[1] = -1;
  a1[18] = 0;
  a1[19] = 0;
  *a1 = off_D5D008;
  *(a1 + 132) = -1;
  return result;
}
// D5D008: using guessed type void (__fastcall *off_D5D008[2])(DailyEventsMessage *__hidden this);

//----- (000000000063D428) ----------------------------------------------------
__int64 DailyEventsMessage::getMessageType()
{
  return 24123;
}

//----- (000000000068FEE0) ----------------------------------------------------
void __fastcall DailyEventsMessage::clearEventList(__int64 a1)
{
  int v1; // w8
  __int64 i; // x21
  __int64 v4; // x9
  void *v5; // x20

  v1 = *(a1 + 156);
  if ( v1 >= 1 )
  {
    for ( i = 0; i < v1; ++i )
    {
      v4 = *(a1 + 144);
      v5 = *(v4 + 8 * i);
      if ( v5 )
      {
        EventData::destruct(*(v4 + 8 * i));
        ___ZdlPv(v5);
        v1 = *(a1 + 156);
      }
    }
  }
  *(a1 + 156) = 0;
}

//----- (00000000007253F4) ----------------------------------------------------
// Alternative name is '_ZN18DailyEventsMessageC1Ei'
__n128 __fastcall DailyEventsMessage::DailyEventsMessage(_QWORD *a1)
{
  __n128 result; // q0

  PiranhaMessage::PiranhaMessage();
  result.n128_u64[0] = -1;
  result.n128_u64[1] = -1;
  a1[18] = 0;
  a1[19] = 0;
  *a1 = off_D5D008;
  *(a1 + 132) = -1;
  return result;
}
// D5D008: using guessed type void (__fastcall *off_D5D008[2])(DailyEventsMessage *__hidden this);

//----- (000000000076FEB0) ----------------------------------------------------
__n128 __fastcall DailyEventsMessage::destruct(__int64 a1)
{
  int v2; // w8
  __int64 i; // x21
  __int64 v4; // x9
  void *v5; // x20
  __n128 result; // q0

  PiranhaMessage::destruct(a1);
  v2 = *(a1 + 156);
  if ( v2 >= 1 )
  {
    for ( i = 0; i < v2; ++i )
    {
      v4 = *(a1 + 144);
      v5 = *(v4 + 8 * i);
      if ( v5 )
      {
        EventData::destruct(*(v4 + 8 * i));
        ___ZdlPv(v5);
        v2 = *(a1 + 156);
      }
    }
  }
  result.n128_u64[0] = -1;
  result.n128_u64[1] = -1;
  *(a1 + 156) = 0;
  *(a1 + 132) = -1;
  return result;
}

//----- (000000000094C1FC) ----------------------------------------------------
void __fastcall DailyEventsMessage::decode(__int64 a1)
{
  int VInt; // w0
  int v3; // w8
  __int64 i; // x22
  __int64 v5; // x9
  void *v6; // x21
  int v7; // w0
  int v8; // w21
  int v9; // w24
  __int64 v10; // x8
  __int64 v11; // x22
  _QWORD *v12; // x0
  int v13; // w27
  int v14; // w28
  __int64 v15; // x0
  unsigned __int64 v16; // x0
  __int64 *v17; // x8
  __int64 v18; // x9
  unsigned __int64 v19; // x23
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

  PiranhaMessage::decode(a1);
  *(a1 + 132) = ByteStream::readVInt(a1 + 16);
  VInt = ByteStream::readVInt(a1 + 16);
  v3 = *(a1 + 156);
  *(a1 + 136) = VInt;
  if ( v3 >= 1 )
  {
    for ( i = 0; i < v3; ++i )
    {
      v5 = *(a1 + 144);
      v6 = *(v5 + 8 * i);
      if ( v6 )
      {
        EventData::destruct(*(v5 + 8 * i));
        ___ZdlPv(v6);
        v3 = *(a1 + 156);
      }
    }
  }
  *(a1 + 156) = 0;
  v7 = ByteStream::readVInt(a1 + 16);
  if ( v7 >= 1 )
  {
    v8 = v7;
    v9 = 0;
    while ( 1 )
    {
      v11 = ___Znwm(0x90u);
      *(v11 + 16) = 0;
      *(v11 + 24) = 0;
      *v11 = xmmword_B99650;
      *(v11 + 32) = -1;
      *(v11 + 36) = 0u;
      *(v11 + 52) = 0u;
      *(v11 + 68) = 0u;
      *(v11 + 84) = 0u;
      *(v11 + 100) = 0u;
      *(v11 + 116) = 0u;
      *(v11 + 128) = 0u;
      v12 = ___Znwm(0x10u);
      *v12 = 0;
      v12[1] = 0;
      *(v11 + 64) = v12;
      EventData::decode(v11, a1 + 16);
      v13 = *(a1 + 156);
      if ( v13 != *(a1 + 152) )
        goto LABEL_9;
      v14 = 2 * v13 ? 2 * v13 : 5;
      if ( v13 >= v14 )
        goto LABEL_9;
      v15 = v14 >> 61 ? -1LL : 8LL * v14;
      v16 = ___Znam(v15);
      v17 = *(a1 + 144);
      v18 = (v13 - 1);
      v19 = v16;
      if ( v13 >= 1 )
        break;
LABEL_28:
      if ( v17 )
      {
        ___ZdaPv(v17);
        v13 = *(a1 + 156);
      }
      *(a1 + 144) = v19;
      *(a1 + 152) = v14;
LABEL_9:
      v10 = *(a1 + 144);
      ++v9;
      *(a1 + 156) = v13 + 1;
      *(v10 + 8LL * v13) = v11;
      if ( v9 == v8 )
        return;
    }
    v20 = v18 + 1;
    if ( (v18 + 1) >= 4 )
    {
      v23 = v18;
      if ( v16 >= &v17[v23 + 1] || (v24 = v16 + v23 * 8 + 8 > v17, v21 = v13, v22 = v16, !v24) )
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
          goto LABEL_27;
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
LABEL_27:
    v17 = *(a1 + 144);
    goto LABEL_28;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);
// B99650: using guessed type __int128 xmmword_B99650;

//----- (00000000009A27C4) ----------------------------------------------------
void __fastcall DailyEventsMessage::~DailyEventsMessage(_QWORD *a1)
{
  void *v2; // x0
  _QWORD *v3; // x20
  std::__shared_weak_count *v4; // x20
  unsigned __int64 *v5; // x8
  unsigned __int64 v6; // x9
  std::__shared_weak_count *v7; // x20
  unsigned __int64 *v8; // x8
  unsigned __int64 v9; // x9

  *a1 = off_D5D008;
  v3 = a1 + 18;
  v2 = a1[18];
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
// D5D008: using guessed type void (__fastcall *off_D5D008[2])(DailyEventsMessage *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

//----- (00000000009C2730) ----------------------------------------------------
void __fastcall DailyEventsMessage::~DailyEventsMessage(_QWORD *a1)
{
  void *v2; // x0
  _QWORD *v3; // x20
  std::__shared_weak_count *v4; // x20
  unsigned __int64 *v5; // x8
  unsigned __int64 v6; // x9
  std::__shared_weak_count *v7; // x19
  unsigned __int64 *v8; // x8
  unsigned __int64 v9; // x9

  *a1 = off_D5D008;
  v3 = a1 + 18;
  v2 = a1[18];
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
// D5D008: using guessed type void (__fastcall *off_D5D008[2])(DailyEventsMessage *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);
