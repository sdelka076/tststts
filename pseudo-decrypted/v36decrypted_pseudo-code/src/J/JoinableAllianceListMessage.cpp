//
// Group: JoinableAllianceListMessage
// Total functions: 10
//

//----- (0000000000287748) ----------------------------------------------------
// Alternative name is '_ZN27JoinableAllianceListMessageC1Ei'
__int64 __fastcall JoinableAllianceListMessage::JoinableAllianceListMessage(_QWORD *a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *a1 = off_D4F2B8;
  a1[17] = 0;
  return result;
}
// D4F2B8: using guessed type void (__fastcall *off_D4F2B8[2])(PiranhaMessage *__hidden this);

//----- (000000000039A3F8) ----------------------------------------------------
__int64 JoinableAllianceListMessage::getServiceNodeType()
{
  return 11;
}

//----- (000000000039AC7C) ----------------------------------------------------
void __fastcall JoinableAllianceListMessage::encode(__int64 a1)
{
  __int64 v2; // x8
  __int64 v3; // x20
  __int64 i; // x22

  PiranhaMessage::encode();
  v2 = *(a1 + 136);
  if ( v2 )
  {
    v3 = *(v2 + 12);
    ByteStream::writeVInt(a1 + 16, *(v2 + 12));
    if ( v3 >= 1 )
    {
      for ( i = 0; i != v3; ++i )
        AllianceHeaderEntry::encode(*(**(a1 + 136) + 8 * i), (a1 + 16));
    }
  }
  else
  {
    ByteStream::writeVInt(a1 + 16, -1);
  }
}

//----- (00000000007446B4) ----------------------------------------------------
__int64 __fastcall JoinableAllianceListMessage::removeJoinableAlliances(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 136);
  *(a1 + 136) = 0;
  return v1;
}

//----- (000000000086A908) ----------------------------------------------------
__int64 JoinableAllianceListMessage::getMessageType()
{
  return 24304;
}

//----- (0000000000893B0C) ----------------------------------------------------
// Alternative name is '_ZN27JoinableAllianceListMessageC1Ev'
__int64 __fastcall JoinableAllianceListMessage::JoinableAllianceListMessage(_QWORD *a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *a1 = off_D4F2B8;
  a1[17] = 0;
  return result;
}
// D4F2B8: using guessed type void (__fastcall *off_D4F2B8[2])(PiranhaMessage *__hidden this);

//----- (00000000008DEF40) ----------------------------------------------------
void __fastcall JoinableAllianceListMessage::destruct(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x22
  void *v4; // x21

  PiranhaMessage::destruct(a1);
  v2 = *(a1 + 136);
  if ( v2 )
  {
    if ( *(v2 + 12) < 1 )
      goto LABEL_15;
    v3 = 0;
    do
    {
      v4 = *(*v2 + 8 * v3);
      if ( v4 )
      {
        AllianceHeaderEntry::destruct(*(*v2 + 8 * v3));
        ___ZdlPv(v4);
        v2 = *(a1 + 136);
      }
      ++v3;
    }
    while ( v3 < *(v2 + 12) );
    if ( v2 )
    {
LABEL_15:
      if ( *v2 )
        ___ZdaPv(*v2);
      ___ZdlPv(v2);
    }
    *(a1 + 136) = 0;
  }
  *(a1 + 136) = 0;
}

//----- (0000000000907730) ----------------------------------------------------
__int64 __fastcall JoinableAllianceListMessage::decode(PiranhaMessage *a1)
{
  __int64 result; // x0
  int v3; // w21
  __int64 *v4; // x22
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

  PiranhaMessage::decode(a1);
  result = ByteStream::readVInt(a1 + 16);
  if ( (result & 0x80000000) != 0 )
  {
    *(a1 + 17) = 0;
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
    *(a1 + 17) = v4;
    if ( v3 )
    {
      v5 = 0;
      while ( 1 )
      {
        v7 = ___Znwm(0x48u);
        AllianceHeaderEntry::AllianceHeaderEntry(v7);
        v8 = *(a1 + 17);
        v9 = *(v8 + 12);
        if ( v9 != *(v8 + 8) )
          goto LABEL_5;
        v10 = 2 * v9 ? 2 * v9 : 5;
        if ( v9 >= v10 )
          goto LABEL_5;
        v11 = v10 >> 61 ? -1LL : 8LL * v10;
        v12 = ___Znam(v11);
        v13 = *v8;
        v14 = (v9 - 1);
        v15 = v12;
        if ( v9 >= 1 )
          break;
LABEL_24:
        if ( v13 )
        {
          ___ZdaPv(v13);
          v9 = *(v8 + 12);
        }
        *v8 = v15;
        *(v8 + 8) = v10;
LABEL_5:
        v6 = *v8;
        *(v8 + 12) = v9 + 1;
        v6[v9] = v7;
        result = AllianceHeaderEntry::decode(v7, a1 + 16);
        if ( ++v5 == v3 )
          return result;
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
            goto LABEL_23;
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
LABEL_23:
      v13 = *v8;
      goto LABEL_24;
    }
  }
  return result;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (0000000000958020) ----------------------------------------------------
__int64 __fastcall JoinableAllianceListMessage::setJoinableAlliances(__int64 result, __int64 a2)
{
  *(result + 136) = a2;
  return result;
}

//----- (0000000000A24188) ----------------------------------------------------
void __fastcall JoinableAllianceListMessage::~JoinableAllianceListMessage(_QWORD *a1)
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
