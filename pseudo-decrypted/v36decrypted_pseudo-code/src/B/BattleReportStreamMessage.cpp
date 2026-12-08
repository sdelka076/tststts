//
// Group: BattleReportStreamMessage
// Total functions: 12
//

//----- (00000000001AD5A8) ----------------------------------------------------
__int64 BattleReportStreamMessage::getMessageType()
{
  return 24413;
}

//----- (0000000000229214) ----------------------------------------------------
__int64 __fastcall BattleReportStreamMessage::setStreamEntries(__int64 result, __int64 a2)
{
  *(result + 144) = a2;
  return result;
}

//----- (000000000026D1EC) ----------------------------------------------------
// Alternative name is '_ZN25BattleReportStreamMessageC1Ev'
__int64 __fastcall BattleReportStreamMessage::BattleReportStreamMessage(_QWORD *a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *a1 = off_D4E150;
  a1[17] = 0;
  a1[18] = 0;
  return result;
}
// D4E150: using guessed type void (__fastcall *off_D4E150[2])(PiranhaMessage *__hidden this);

//----- (0000000000488940) ----------------------------------------------------
void __fastcall BattleReportStreamMessage::encode(__int64 a1)
{
  __int64 v2; // x8
  __int64 v3; // x21
  __int64 i; // x23
  __int64 v5; // x22
  int v6; // w0

  PiranhaMessage::encode();
  ChecksumEncoder::writeLong(a1 + 16, *(a1 + 136));
  v2 = *(a1 + 144);
  if ( v2 )
  {
    v3 = *(v2 + 12);
    ByteStream::writeVInt(a1 + 16, *(v2 + 12));
    if ( v3 >= 1 )
    {
      for ( i = 0; i != v3; ++i )
      {
        v5 = *(**(a1 + 144) + 8 * i);
        v6 = (*(*v5 + 32LL))(v5);
        ByteStream::writeVInt(a1 + 16, v6);
        (*(*v5 + 16LL))(v5, a1 + 16);
      }
    }
  }
  else
  {
    ByteStream::writeVInt(a1 + 16, -1);
  }
}

//----- (00000000005056A4) ----------------------------------------------------
__int64 __fastcall BattleReportStreamMessage::setHomeId(__int64 result, __int64 a2)
{
  *(result + 136) = a2;
  return result;
}

//----- (00000000005DA0F0) ----------------------------------------------------
__int64 __fastcall BattleReportStreamMessage::removeStreamEntries(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 144);
  *(a1 + 144) = 0;
  return v1;
}

//----- (000000000063D328) ----------------------------------------------------
__int64 __fastcall BattleReportStreamMessage::getHomeId(__int64 a1)
{
  return *(a1 + 136);
}

//----- (00000000006728D8) ----------------------------------------------------
void __fastcall BattleReportStreamMessage::destruct(__int64 a1)
{
  void *v2; // x0
  __int64 v3; // x20
  __int64 v4; // x23
  __int64 v5; // x21

  PiranhaMessage::destruct(a1);
  v2 = *(a1 + 136);
  if ( v2 )
    ___ZdlPv(v2);
  v3 = *(a1 + 144);
  *(a1 + 136) = 0;
  if ( v3 )
  {
    if ( *(v3 + 12) < 1 )
      goto LABEL_17;
    v4 = 0;
    do
    {
      v5 = *(*v3 + 8 * v4);
      if ( v5 )
      {
        (*(*v5 + 72LL))(*(*v3 + 8 * v4));
        (*(*v5 + 8LL))(v5);
        v3 = *(a1 + 144);
      }
      ++v4;
    }
    while ( v4 < *(v3 + 12) );
    if ( v3 )
    {
LABEL_17:
      if ( *v3 )
        ___ZdaPv(*v3);
      ___ZdlPv(v3);
    }
    *(a1 + 144) = 0;
  }
  *(a1 + 136) = 0;
  *(a1 + 144) = 0;
}

//----- (00000000006CCDC8) ----------------------------------------------------
__int64 __fastcall BattleReportStreamMessage::decode(PiranhaMessage *a1)
{
  __int64 result; // x0
  int v3; // w21
  __int64 *v4; // x22
  int v5; // w24
  __int64 *v6; // x8
  int VInt; // w23
  __int64 v8; // x22
  __int64 v9; // x26
  int v10; // w27
  int v11; // w28
  __int64 v12; // x0
  unsigned __int64 v13; // x0
  __int64 *v14; // x8
  __int64 v15; // x9
  unsigned __int64 v16; // x23
  __int64 v17; // x11
  int v18; // w9
  _QWORD *v19; // x10
  __int64 v20; // x9
  bool v21; // cc
  __int64 v22; // x10
  _OWORD *v23; // x14
  __int64 *v24; // x13
  __int128 *v25; // x8
  __int64 v26; // x15
  __int128 v27; // q0
  __int128 v28; // q1
  __int64 v29; // t1

  PiranhaMessage::decode(a1);
  *(a1 + 17) = ByteStream::readLong(a1 + 16);
  result = ByteStream::readVInt(a1 + 16);
  if ( (result & 0x80000000) != 0 )
  {
    *(a1 + 18) = 0;
  }
  else
  {
    v3 = result;
    v4 = ___Znwm(0x10u);
    *v4 = 0;
    v4[1] = 0;
    *(v4 + 2) = v3;
    result = ___Znam(8LL * v3);
    *v4 = result;
    *(a1 + 18) = v4;
    if ( v3 )
    {
      v5 = 0;
      while ( 1 )
      {
        VInt = ByteStream::readVInt(a1 + 16);
        v8 = ___Znwm(0x58u);
        BattleReportStreamEntry::BattleReportStreamEntry(v8, VInt);
        v9 = *(a1 + 18);
        v10 = *(v9 + 12);
        if ( v10 != *(v9 + 8) )
          goto LABEL_5;
        v11 = 2 * v10 ? 2 * v10 : 5;
        if ( v10 >= v11 )
          goto LABEL_5;
        v12 = v11 >> 61 ? -1LL : 8LL * v11;
        v13 = ___Znam(v12);
        v14 = *v9;
        v15 = (v10 - 1);
        v16 = v13;
        if ( v10 >= 1 )
          break;
LABEL_24:
        if ( v14 )
        {
          ___ZdaPv(v14);
          v10 = *(v9 + 12);
        }
        *v9 = v16;
        *(v9 + 8) = v11;
LABEL_5:
        v6 = *v9;
        *(v9 + 12) = v10 + 1;
        v6[v10] = v8;
        result = (*(*v8 + 24LL))(v8, a1 + 2);
        if ( ++v5 == v3 )
          return result;
      }
      v17 = v15 + 1;
      if ( (v15 + 1) >= 4 )
      {
        v20 = v15;
        if ( v13 >= &v14[v20 + 1] || (v21 = v13 + v20 * 8 + 8 > v14, v18 = v10, v19 = v13, !v21) )
        {
          v22 = v17 & 0x1FFFFFFFCLL;
          v23 = (v13 + 16);
          v18 = v10 - (v17 & 0xFFFFFFFC);
          v24 = &v14[v22];
          v19 = (v13 + v22 * 8);
          v25 = (v14 + 2);
          v26 = v17 & 0x1FFFFFFFCLL;
          do
          {
            v27 = *(v25 - 1);
            v28 = *v25;
            v26 -= 4;
            v25 += 2;
            *(v23 - 1) = v27;
            *v23 = v28;
            v23 += 2;
          }
          while ( v26 );
          v14 = v24;
          if ( v17 == (v17 & 0x1FFFFFFFCLL) )
            goto LABEL_23;
        }
      }
      else
      {
        v18 = v10;
        v19 = v13;
      }
      do
      {
        v29 = *v14++;
        --v18;
        *v19++ = v29;
      }
      while ( v18 > 0 );
LABEL_23:
      v14 = *v9;
      goto LABEL_24;
    }
  }
  return result;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (00000000008F0BC4) ----------------------------------------------------
__int64 BattleReportStreamMessage::getServiceNodeType()
{
  return 11;
}

//----- (000000000091699C) ----------------------------------------------------
// Alternative name is '_ZN25BattleReportStreamMessageC1Ei'
__int64 __fastcall BattleReportStreamMessage::BattleReportStreamMessage(_QWORD *a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *a1 = off_D4E150;
  a1[17] = 0;
  a1[18] = 0;
  return result;
}
// D4E150: using guessed type void (__fastcall *off_D4E150[2])(PiranhaMessage *__hidden this);

//----- (00000000009BB6C4) ----------------------------------------------------
void __fastcall BattleReportStreamMessage::~BattleReportStreamMessage(_QWORD *a1)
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
