//
// Group: LobbyInfoMessage
// Total functions: 14
//

//----- (00000000001CE0A0) ----------------------------------------------------
// Alternative name is '_ZN16LobbyInfoMessageC1Ev'
__int64 __fastcall LobbyInfoMessage::LobbyInfoMessage(__int64 a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *(a1 + 132) = 0;
  *(a1 + 148) = 0;
  *(a1 + 140) = 0;
  *a1 = off_D3B9D0;
  *(a1 + 156) = 0;
  return result;
}
// D3B9D0: using guessed type void (__fastcall *off_D3B9D0[2])(LobbyInfoMessage *__hidden this);

//----- (00000000002D2384) ----------------------------------------------------
__int64 __fastcall LobbyInfoMessage::getPlayersInCoopMatchmake(__int64 a1, int a2)
{
  __int64 v2; // x8
  _QWORD *i; // x9
  _DWORD *v4; // x10

  v2 = *(a1 + 156);
  if ( v2 < 1 )
    return 0;
  for ( i = *(a1 + 144); ; ++i )
  {
    v4 = *i;
    if ( **i == a2 )
      break;
    if ( !--v2 )
      return 0;
  }
  if ( v4 )
    return v4[4];
  else
    return 0;
}

//----- (0000000000465D70) ----------------------------------------------------
__int64 __fastcall LobbyInfoMessage::getPlayersInMatchmake(__int64 a1)
{
  signed __int64 v1; // x8
  __int64 v2; // x9
  signed __int64 v3; // x10
  __int64 result; // x0
  int v5; // w11
  int v6; // w12
  __int64 *v7; // x13
  unsigned __int64 v8; // x14
  __int64 v9; // x15
  __int64 v10; // x16
  __int64 v11; // x11

  v1 = *(a1 + 156);
  if ( v1 < 1 )
    return 0;
  v2 = *(a1 + 144);
  if ( v1 == 1 )
  {
    v3 = 0;
    LODWORD(result) = 0;
    do
    {
LABEL_8:
      v11 = *(v2 + 8 * v3++);
      result = (*(v11 + 8) + result + *(v11 + 16));
    }
    while ( v3 < v1 );
    return result;
  }
  v3 = v1 & 0xFFFFFFFFFFFFFFFELL;
  v5 = 0;
  v6 = 0;
  v7 = (v2 + 8);
  v8 = v1 & 0xFFFFFFFFFFFFFFFELL;
  do
  {
    v9 = *(v7 - 1);
    v10 = *v7;
    v8 -= 2LL;
    v7 += 2;
    v5 += *(v9 + 8) + *(v9 + 16);
    v6 += *(v10 + 8) + *(v10 + 16);
  }
  while ( v8 );
  result = (v6 + v5);
  if ( v3 != v1 )
    goto LABEL_8;
  return result;
}

//----- (000000000049C3BC) ----------------------------------------------------
void __fastcall LobbyInfoMessage::destruct(__int64 a1)
{
  void *v2; // x20
  int v3; // w8
  __int64 i; // x20
  void *v5; // x0

  PiranhaMessage::destruct(a1);
  v2 = *(a1 + 136);
  if ( v2 )
  {
    String::~String(*(a1 + 136));
    ___ZdlPv(v2);
  }
  v3 = *(a1 + 156);
  *(a1 + 136) = 0;
  if ( v3 >= 1 )
  {
    for ( i = 0; i < v3; ++i )
    {
      v5 = *(*(a1 + 144) + 8 * i);
      if ( v5 )
      {
        ___ZdlPv(v5);
        v3 = *(a1 + 156);
      }
    }
  }
  *(a1 + 132) = 0;
  *(a1 + 136) = 0;
}

//----- (0000000000516D28) ----------------------------------------------------
void __fastcall LobbyInfoMessage::decode(__int64 a1)
{
  int VInt; // w0
  int v3; // w21
  int v4; // w24
  __int64 v5; // x8
  __int64 v6; // x22
  int v7; // w26
  int v8; // w27
  __int64 v9; // x0
  unsigned __int64 v10; // x0
  __int64 *v11; // x8
  __int64 v12; // x9
  unsigned __int64 v13; // x23
  __int64 v14; // x11
  int v15; // w9
  _QWORD *v16; // x10
  __int64 v17; // x9
  bool v18; // cc
  __int64 v19; // x10
  _OWORD *v20; // x14
  __int64 *v21; // x13
  __int128 *v22; // x8
  __int64 v23; // x15
  __int128 v24; // q0
  __int128 v25; // q1
  __int64 v26; // t1

  PiranhaMessage::decode(a1);
  *(a1 + 132) = ByteStream::readVInt(a1 + 16);
  *(a1 + 136) = ByteStream::readString(a1 + 16, 900000);
  VInt = ByteStream::readVInt(a1 + 16);
  if ( VInt >= 1 )
  {
    v3 = VInt;
    v4 = 0;
    while ( 1 )
    {
      v6 = ___Znwm(0x14u);
      LobbyInfoEntry::LobbyInfoEntry(v6, a1 + 16);
      v7 = *(a1 + 156);
      if ( v7 != *(a1 + 152) )
        goto LABEL_4;
      v8 = 2 * v7 ? 2 * v7 : 5;
      if ( v7 >= v8 )
        goto LABEL_4;
      v9 = v8 >> 61 ? -1LL : 8LL * v8;
      v10 = ___Znam(v9);
      v11 = *(a1 + 144);
      v12 = (v7 - 1);
      v13 = v10;
      if ( v7 >= 1 )
        break;
LABEL_23:
      if ( v11 )
      {
        ___ZdaPv(v11);
        v7 = *(a1 + 156);
      }
      *(a1 + 144) = v13;
      *(a1 + 152) = v8;
LABEL_4:
      v5 = *(a1 + 144);
      ++v4;
      *(a1 + 156) = v7 + 1;
      *(v5 + 8LL * v7) = v6;
      if ( v4 == v3 )
        return;
    }
    v14 = v12 + 1;
    if ( (v12 + 1) >= 4 )
    {
      v17 = v12;
      if ( v10 >= &v11[v17 + 1] || (v18 = v10 + v17 * 8 + 8 > v11, v15 = v7, v16 = v10, !v18) )
      {
        v19 = v14 & 0x1FFFFFFFCLL;
        v20 = (v10 + 16);
        v15 = v7 - (v14 & 0xFFFFFFFC);
        v21 = &v11[v19];
        v16 = (v10 + v19 * 8);
        v22 = (v11 + 2);
        v23 = v14 & 0x1FFFFFFFCLL;
        do
        {
          v24 = *(v22 - 1);
          v25 = *v22;
          v23 -= 4;
          v22 += 2;
          *(v20 - 1) = v24;
          *v20 = v25;
          v20 += 2;
        }
        while ( v23 );
        v11 = v21;
        if ( v14 == (v14 & 0x1FFFFFFFCLL) )
          goto LABEL_22;
      }
    }
    else
    {
      v15 = v7;
      v16 = v10;
    }
    do
    {
      v26 = *v11++;
      --v15;
      *v16++ = v26;
    }
    while ( v15 > 0 );
LABEL_22:
    v11 = *(a1 + 144);
    goto LABEL_23;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (00000000006834C4) ----------------------------------------------------
__int64 LobbyInfoMessage::getMessageType()
{
  return 23457;
}

//----- (00000000007206A8) ----------------------------------------------------
// Alternative name is '_ZN16LobbyInfoMessageC1EiP6String'
__int64 __fastcall LobbyInfoMessage::LobbyInfoMessage(__int64 a1, int a2, __int64 a3)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *(a1 + 144) = 0;
  *(a1 + 152) = 0;
  *(a1 + 136) = a3;
  *a1 = off_D3B9D0;
  *(a1 + 132) = a2;
  return result;
}
// D3B9D0: using guessed type void (__fastcall *off_D3B9D0[2])(LobbyInfoMessage *__hidden this);

//----- (0000000000890B6C) ----------------------------------------------------
_DWORD *__fastcall LobbyInfoMessage::findEntry(__int64 a1, int a2)
{
  __int64 v2; // x8
  __int64 v3; // x9
  __int64 v4; // x10
  _DWORD *result; // x0

  v2 = *(a1 + 156);
  if ( v2 < 1 )
    return 0;
  v3 = *(a1 + 144);
  v4 = 0;
  while ( 1 )
  {
    result = *(v3 + 8 * v4);
    if ( *result == a2 )
      break;
    if ( ++v4 >= v2 )
      return 0;
  }
  return result;
}

//----- (00000000008A1CFC) ----------------------------------------------------
__int64 LobbyInfoMessage::getServiceNodeType()
{
  return 27;
}

//----- (00000000008BCF74) ----------------------------------------------------
__int64 __fastcall LobbyInfoMessage::getPlayersInPvpMatchmake(__int64 a1, int a2)
{
  __int64 v2; // x8
  _QWORD *i; // x9
  _DWORD *v4; // x10

  v2 = *(a1 + 156);
  if ( v2 < 1 )
    return 0;
  for ( i = *(a1 + 144); ; ++i )
  {
    v4 = *i;
    if ( **i == a2 )
      break;
    if ( !--v2 )
      return 0;
  }
  if ( v4 )
    return v4[2];
  else
    return 0;
}

//----- (00000000008FF5EC) ----------------------------------------------------
void __fastcall LobbyInfoMessage::encode(__int64 a1)
{
  __int64 v2; // x21

  PiranhaMessage::encode();
  ByteStream::writeVInt(a1 + 16, *(a1 + 132));
  ByteStream::writeString(a1 + 16, *(a1 + 136));
  ByteStream::writeVInt(a1 + 16, *(a1 + 156));
  if ( *(a1 + 156) >= 1 )
  {
    v2 = 0;
    do
      LobbyInfoEntry::encode(*(*(a1 + 144) + 8 * v2++), a1 + 16);
    while ( v2 < *(a1 + 156) );
  }
}

//----- (0000000000964A7C) ----------------------------------------------------
__int64 __fastcall LobbyInfoMessage::getPlayersInCoopBattles(__int64 a1, int a2)
{
  __int64 v2; // x8
  _QWORD *i; // x9
  _DWORD *v4; // x10

  v2 = *(a1 + 156);
  if ( v2 < 1 )
    return 0;
  for ( i = *(a1 + 144); ; ++i )
  {
    v4 = *i;
    if ( **i == a2 )
      break;
    if ( !--v2 )
      return 0;
  }
  if ( v4 )
    return v4[3];
  else
    return 0;
}

//----- (0000000000A04288) ----------------------------------------------------
void __fastcall LobbyInfoMessage::~LobbyInfoMessage(_QWORD *a1)
{
  void *v2; // x0
  _QWORD *v3; // x20
  std::__shared_weak_count *v4; // x20
  unsigned __int64 *v5; // x8
  unsigned __int64 v6; // x9
  std::__shared_weak_count *v7; // x20
  unsigned __int64 *v8; // x8
  unsigned __int64 v9; // x9

  *a1 = off_D3B9D0;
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
// D3B9D0: using guessed type void (__fastcall *off_D3B9D0[2])(LobbyInfoMessage *__hidden this);
// D5C468: using guessed type void (__fastcall *off_D5C468[2])(ByteStream *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

//----- (0000000000A138B0) ----------------------------------------------------
void __fastcall LobbyInfoMessage::~LobbyInfoMessage(_QWORD *a1)
{
  void *v2; // x0
  _QWORD *v3; // x20
  std::__shared_weak_count *v4; // x20
  unsigned __int64 *v5; // x8
  unsigned __int64 v6; // x9
  std::__shared_weak_count *v7; // x19
  unsigned __int64 *v8; // x8
  unsigned __int64 v9; // x9

  *a1 = off_D3B9D0;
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
// D3B9D0: using guessed type void (__fastcall *off_D3B9D0[2])(LobbyInfoMessage *__hidden this);
// D5C468: using guessed type void (__fastcall *off_D5C468[2])(ByteStream *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);
