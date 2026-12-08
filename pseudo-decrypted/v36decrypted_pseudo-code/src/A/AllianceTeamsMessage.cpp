//
// Group: AllianceTeamsMessage
// Total functions: 11
//

//----- (000000000019530C) ----------------------------------------------------
__int64 __fastcall AllianceTeamsMessage::removeTeams(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 136);
  *(a1 + 136) = 0;
  return v1;
}

//----- (00000000002B3B18) ----------------------------------------------------
void __fastcall AllianceTeamsMessage::decode(__int64 a1)
{
  int VInt; // w0
  __int64 v3; // x22
  int v4; // w21
  __int64 v5; // x24
  void *v6; // x23
  _QWORD *v7; // x0
  int v8; // w24
  __int64 *v9; // x8
  __int64 v10; // x22
  __int64 v11; // x26
  int v12; // w27
  int v13; // w28
  __int64 v14; // x0
  unsigned __int64 v15; // x0
  __int64 *v16; // x8
  __int64 v17; // x9
  unsigned __int64 v18; // x23
  __int64 v19; // x11
  int v20; // w9
  _QWORD *v21; // x10
  __int64 v22; // x9
  bool v23; // cc
  __int64 v24; // x10
  _OWORD *v25; // x14
  __int64 *v26; // x13
  __int128 *v27; // x8
  __int64 v28; // x15
  __int128 v29; // q0
  __int128 v30; // q1
  __int64 v31; // t1

  PiranhaMessage::decode(a1);
  *(a1 + 132) = ByteStream::readBoolean(a1 + 16);
  VInt = ByteStream::readVInt(a1 + 16);
  v3 = *(a1 + 136);
  v4 = VInt;
  if ( v3 )
  {
    if ( *(v3 + 12) < 1 )
      goto LABEL_38;
    v5 = 0;
    do
    {
      v6 = *(*v3 + 8 * v5);
      if ( v6 )
      {
        AllianceTeamEntry::destruct(*(*v3 + 8 * v5));
        ___ZdlPv(v6);
        v3 = *(a1 + 136);
      }
      ++v5;
    }
    while ( v5 < *(v3 + 12) );
    if ( v3 )
    {
LABEL_38:
      if ( *v3 )
        ___ZdaPv(*v3);
      ___ZdlPv(v3);
    }
    *(a1 + 136) = 0;
  }
  v7 = ___Znwm(0x10u);
  *v7 = 0;
  v7[1] = 0;
  *(a1 + 136) = v7;
  if ( v4 >= 1 )
  {
    v8 = 0;
    while ( 1 )
    {
      v10 = ___Znwm(0x40u);
      AllianceTeamEntry::AllianceTeamEntry(v10);
      v11 = *(a1 + 136);
      v12 = *(v11 + 12);
      if ( v12 != *(v11 + 8) )
        goto LABEL_15;
      v13 = 2 * v12 ? 2 * v12 : 5;
      if ( v12 >= v13 )
        goto LABEL_15;
      v14 = v13 >> 61 ? -1LL : 8LL * v13;
      v15 = ___Znam(v14);
      v16 = *v11;
      v17 = (v12 - 1);
      v18 = v15;
      if ( v12 >= 1 )
        break;
LABEL_34:
      if ( v16 )
      {
        ___ZdaPv(v16);
        v12 = *(v11 + 12);
      }
      *v11 = v18;
      *(v11 + 8) = v13;
LABEL_15:
      v9 = *v11;
      *(v11 + 12) = v12 + 1;
      v9[v12] = v10;
      AllianceTeamEntry::decode(v10, a1 + 16);
      if ( ++v8 == v4 )
        return;
    }
    v19 = v17 + 1;
    if ( (v17 + 1) >= 4 )
    {
      v22 = v17;
      if ( v15 >= &v16[v22 + 1] || (v23 = v15 + v22 * 8 + 8 > v16, v20 = v12, v21 = v15, !v23) )
      {
        v24 = v19 & 0x1FFFFFFFCLL;
        v25 = (v15 + 16);
        v20 = v12 - (v19 & 0xFFFFFFFC);
        v26 = &v16[v24];
        v21 = (v15 + v24 * 8);
        v27 = (v16 + 2);
        v28 = v19 & 0x1FFFFFFFCLL;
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
        v16 = v26;
        if ( v19 == (v19 & 0x1FFFFFFFCLL) )
          goto LABEL_33;
      }
    }
    else
    {
      v20 = v12;
      v21 = v15;
    }
    do
    {
      v31 = *v16++;
      --v20;
      *v21++ = v31;
    }
    while ( v20 > 0 );
LABEL_33:
    v16 = *v11;
    goto LABEL_34;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (00000000002BE9D8) ----------------------------------------------------
// Alternative name is '_ZN20AllianceTeamsMessageC1Eb'
_QWORD *__fastcall AllianceTeamsMessage::AllianceTeamsMessage(__int64 a1, char a2)
{
  char v2; // w20
  _QWORD *result; // x0

  v2 = a2 & 1;
  PiranhaMessage::PiranhaMessage();
  *a1 = off_D503B8;
  *(a1 + 132) = v2;
  result = ___Znwm(0x10u);
  *result = 0;
  result[1] = 0;
  *(a1 + 136) = result;
  return result;
}
// D503B8: using guessed type void (__fastcall *off_D503B8[2])(PiranhaMessage *__hidden this);

//----- (00000000005226C4) ----------------------------------------------------
void __fastcall AllianceTeamsMessage::encode(__int64 a1)
{
  __int64 v2; // x8
  __int64 v3; // x21

  PiranhaMessage::encode();
  ByteStream::writeBoolean(a1 + 16, *(a1 + 132));
  ByteStream::writeVInt(a1 + 16, *(*(a1 + 136) + 12LL));
  v2 = *(a1 + 136);
  if ( *(v2 + 12) >= 1 )
  {
    v3 = 0;
    do
    {
      AllianceTeamEntry::encode(*(*v2 + 8 * v3), a1 + 16);
      v2 = *(a1 + 136);
      ++v3;
    }
    while ( v3 < *(v2 + 12) );
  }
}

//----- (000000000052C104) ----------------------------------------------------
__int64 AllianceTeamsMessage::getMessageType()
{
  return 24364;
}

//----- (000000000056A85C) ----------------------------------------------------
__int64 AllianceTeamsMessage::getServiceNodeType()
{
  return 11;
}

//----- (0000000000606420) ----------------------------------------------------
// Alternative name is '_ZN20AllianceTeamsMessageC1Ev'
__int64 __fastcall AllianceTeamsMessage::AllianceTeamsMessage(__int64 a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *(a1 + 132) = 0;
  *a1 = off_D503B8;
  *(a1 + 136) = 0;
  return result;
}
// D503B8: using guessed type void (__fastcall *off_D503B8[2])(PiranhaMessage *__hidden this);

//----- (000000000063A65C) ----------------------------------------------------
void __fastcall AllianceTeamsMessage::deleteTeams(__int64 a1)
{
  __int64 v1; // x20
  __int64 v3; // x22
  void *v4; // x21

  v1 = *(a1 + 136);
  if ( v1 )
  {
    if ( *(v1 + 12) < 1 )
      goto LABEL_14;
    v3 = 0;
    do
    {
      v4 = *(*v1 + 8 * v3);
      if ( v4 )
      {
        AllianceTeamEntry::destruct(*(*v1 + 8 * v3));
        ___ZdlPv(v4);
        v1 = *(a1 + 136);
      }
      ++v3;
    }
    while ( v3 < *(v1 + 12) );
    if ( v1 )
    {
LABEL_14:
      if ( *v1 )
        ___ZdaPv(*v1);
      ___ZdlPv(v1);
    }
    *(a1 + 136) = 0;
  }
}

//----- (000000000090F784) ----------------------------------------------------
void __fastcall AllianceTeamsMessage::destruct(__int64 a1)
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
        AllianceTeamEntry::destruct(*(*v2 + 8 * v3));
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
  *(a1 + 132) = 0;
  *(a1 + 136) = 0;
}

//----- (0000000000978B84) ----------------------------------------------------
void __fastcall AllianceTeamsMessage::addTeam(__int64 a1, __int64 a2)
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

  v2 = *(a1 + 136);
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

//----- (00000000009EF000) ----------------------------------------------------
void __fastcall AllianceTeamsMessage::~AllianceTeamsMessage(_QWORD *a1)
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
