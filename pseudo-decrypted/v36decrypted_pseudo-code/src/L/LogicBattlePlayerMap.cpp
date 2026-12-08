//
// Group: LogicBattlePlayerMap
// Total functions: 27
//

//----- (00000000001BAEF8) ----------------------------------------------------
__int64 __fastcall LogicBattlePlayerMap::getMapDataStringClone(__int64 a1)
{
  __int64 result; // x0

  result = *(a1 + 32);
  if ( result )
    return LogicCompressedString::getString(result);
  return result;
}

//----- (000000000022C8D4) ----------------------------------------------------
void __fastcall LogicBattlePlayerMap::setMapName(__int64 a1, __int64 a2)
{
  void *v2; // x21

  v2 = *(a1 + 8);
  if ( v2 )
  {
    String::~String(*(a1 + 8));
    ___ZdlPv(v2);
  }
  *(a1 + 8) = a2;
}

//----- (000000000023BD54) ----------------------------------------------------
__int64 __fastcall LogicBattlePlayerMap::getMapName(__int64 a1)
{
  return *(a1 + 8);
}

//----- (00000000002A8A24) ----------------------------------------------------
void __fastcall LogicBattlePlayerMap::destruct(__int64 a1)
{
  void *v1; // x20
  __int64 v3; // x0
  void *v4; // x0
  void *v5; // x20
  int *v6; // x20
  int **v7; // x21
  __int64 v8; // x22
  void *v9; // x0
  void *v10; // x0
  void *v11; // x20

  v1 = *(a1 + 8);
  if ( v1 )
  {
    String::~String(*(a1 + 8));
    ___ZdlPv(v1);
  }
  v3 = *(a1 + 32);
  *(a1 + 8) = 0;
  if ( v3 )
  {
    LogicCompressedString::destruct(v3);
    v4 = *(a1 + 32);
    if ( v4 )
      ___ZdlPv(v4);
    *(a1 + 32) = 0;
  }
  v5 = *(a1 + 48);
  if ( v5 )
  {
    String::~String(*(a1 + 48));
    ___ZdlPv(v5);
  }
  v7 = (a1 + 64);
  v6 = *(a1 + 64);
  *(a1 + 48) = 0;
  if ( v6 )
  {
    if ( v6[3] < 1 )
    {
      v6[3] = 0;
      v10 = *v6;
      if ( !*v6 )
        goto LABEL_18;
    }
    else
    {
      v8 = 0;
      do
      {
        v9 = *(*v6 + 8 * v8);
        if ( v9 )
        {
          ___ZdlPv(v9);
          v6 = *v7;
        }
        ++v8;
      }
      while ( v8 < v6[3] );
      v6[3] = 0;
      if ( !v6 )
        goto LABEL_19;
      v10 = *v6;
      if ( !*v6 )
      {
LABEL_18:
        ___ZdlPv(v6);
LABEL_19:
        *v7 = 0;
        goto LABEL_20;
      }
    }
    ___ZdaPv(v10);
    goto LABEL_18;
  }
LABEL_20:
  v11 = *(a1 + 72);
  if ( v11 )
  {
    String::~String(*(a1 + 72));
    ___ZdlPv(v11);
  }
  *(a1 + 8) = 0;
  *(a1 + 48) = 0;
  *(a1 + 56) = 0;
  *(a1 + 24) = 0;
  *(a1 + 32) = 0;
  *(a1 + 16) = -1;
  *v7 = 0;
  *(a1 + 72) = 0;
}

//----- (00000000002AA3FC) ----------------------------------------------------
__int64 __fastcall LogicBattlePlayerMap::getMapEnvironmentData(__int64 a1)
{
  return *(a1 + 24);
}

//----- (00000000002B55DC) ----------------------------------------------------
void __usercall LogicBattlePlayerMap::toString(
        _QWORD *a1@<X8>,
        int a2,
        int a3,
        const char *a4,
        int a5,
        int a6,
        int a7,
        int a8)
{
  String::format(
    a1,
    "BattlePlayerMap{id=%d-%d, name='%s', gmv=%d, state=%d, accountId=%d-%d}",
    a2,
    a3,
    a4,
    a5,
    a6,
    a7,
    a8);
}

//----- (000000000035AE5C) ----------------------------------------------------
__int64 __fastcall LogicBattlePlayerMap::setMapEnvironmentData(__int64 result, __int64 a2)
{
  *(result + 24) = a2;
  return result;
}

//----- (0000000000398038) ----------------------------------------------------
__int64 __fastcall LogicBattlePlayerMap::setState(__int64 result, int a2)
{
  *(result + 56) = a2;
  return result;
}

//----- (00000000003AD448) ----------------------------------------------------
void __fastcall LogicBattlePlayerMap::destructFriendlySignoffAccountIds(__int64 a1)
{
  int *v1; // x20
  __int64 v3; // x21
  void *v4; // x0
  void *v5; // x0

  v1 = *(a1 + 64);
  if ( v1 )
  {
    if ( v1[3] < 1 )
    {
      v1[3] = 0;
      v5 = *v1;
      if ( !*v1 )
        goto LABEL_10;
    }
    else
    {
      v3 = 0;
      do
      {
        v4 = *(*v1 + 8 * v3);
        if ( v4 )
        {
          ___ZdlPv(v4);
          v1 = *(a1 + 64);
        }
        ++v3;
      }
      while ( v3 < v1[3] );
      v1[3] = 0;
      if ( !v1 )
        goto LABEL_11;
      v5 = *v1;
      if ( !*v1 )
      {
LABEL_10:
        ___ZdlPv(v1);
LABEL_11:
        *(a1 + 64) = 0;
        return;
      }
    }
    ___ZdaPv(v5);
    goto LABEL_10;
  }
}

//----- (00000000003EF390) ----------------------------------------------------
void __fastcall LogicBattlePlayerMap::setAvatarName(__int64 a1, __int64 a2)
{
  void *v2; // x21

  v2 = *(a1 + 48);
  if ( v2 )
  {
    String::~String(*(a1 + 48));
    ___ZdlPv(v2);
  }
  *(a1 + 48) = a2;
}

//----- (000000000051A458) ----------------------------------------------------
__int64 __fastcall LogicBattlePlayerMap::setAccountId(__int64 result, _QWORD *a2)
{
  *(result + 40) = *a2;
  return result;
}

//----- (0000000000520528) ----------------------------------------------------
void __fastcall LogicBattlePlayerMap::decode(__int64 a1, __int64 a2)
{
  int v4; // w0
  int v5; // w21
  _QWORD *v6; // x22
  int v7; // w24
  __int64 *v8; // x8
  _QWORD *v9; // x22
  __int64 v10; // x26
  int v11; // w27
  int v12; // w28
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

  ByteStreamHelper::decodeLogicLong(a2, a1);
  *(a1 + 8) = (*(*a2 + 176LL))(a2, 900000);
  *(a1 + 16) = (*(*a2 + 248LL))(a2);
  *(a1 + 24) = ByteStreamHelper::readDataReference(a2);
  *(a1 + 32) = LogicCompressedString::decode(a2);
  ByteStreamHelper::decodeLogicLong(a2, (a1 + 40));
  *(a1 + 48) = (*(*a2 + 176LL))(a2, 900000);
  *(a1 + 56) = (*(*a2 + 248LL))(a2);
  v4 = (*(*a2 + 248LL))(a2);
  if ( (v4 & 0x80000000) == 0 )
  {
    v5 = v4;
    v6 = ___Znwm(0x10u);
    *v6 = 0;
    v6[1] = 0;
    *(v6 + 2) = v5;
    *v6 = ___Znam(8LL * v5);
    *(a1 + 64) = v6;
    if ( v5 )
    {
      v7 = 0;
      while ( 1 )
      {
        v9 = ___Znwm(8u);
        LogicLong::LogicLong(v9);
        ByteStreamHelper::decodeLogicLong(a2, v9);
        v10 = *(a1 + 64);
        v11 = *(v10 + 12);
        if ( v11 != *(v10 + 8) )
          goto LABEL_5;
        v12 = 2 * v11 ? 2 * v11 : 5;
        if ( v11 >= v12 )
          goto LABEL_5;
        v13 = v12 >> 61 ? -1LL : 8LL * v12;
        v14 = ___Znam(v13);
        v15 = *v10;
        v16 = (v11 - 1);
        v17 = v14;
        if ( v11 >= 1 )
          break;
LABEL_24:
        if ( v15 )
        {
          ___ZdaPv(v15);
          v11 = *(v10 + 12);
        }
        *v10 = v17;
        *(v10 + 8) = v12;
LABEL_5:
        v8 = *v10;
        ++v7;
        *(v10 + 12) = v11 + 1;
        v8[v11] = v9;
        if ( v7 == v5 )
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
            goto LABEL_23;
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
LABEL_23:
      v15 = *v10;
      goto LABEL_24;
    }
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000596F5C) ----------------------------------------------------
__int64 __fastcall LogicBattlePlayerMap::getCompressedMapData(__int64 a1)
{
  return *(a1 + 32);
}

//----- (0000000000598C24) ----------------------------------------------------
__int64 __fastcall LogicBattlePlayerMap::getAccountId(__int64 a1)
{
  return a1 + 40;
}

//----- (00000000005F9B44) ----------------------------------------------------
__int64 __fastcall LogicBattlePlayerMap::getState(__int64 a1)
{
  return *(a1 + 56);
}

//----- (0000000000603090) ----------------------------------------------------
__int64 __fastcall LogicBattlePlayerMap::getLocationThemeData(__int64 a1)
{
  __int64 result; // x0

  result = *(a1 + 24);
  if ( result )
    return LogicPlayerMapEnvironmentData::getLocationThemeForVariation(result, *(a1 + 16));
  return result;
}

//----- (0000000000624A98) ----------------------------------------------------
// Alternative name is '_ZN20LogicBattlePlayerMapC1Ev'
_QWORD *__fastcall LogicBattlePlayerMap::LogicBattlePlayerMap(__int64 a1)
{
  _QWORD *result; // x0

  LogicLong::LogicLong(a1);
  result = LogicLong::LogicLong((a1 + 40));
  *(a1 + 8) = 0;
  *(a1 + 48) = 0;
  *(a1 + 56) = 0;
  *(a1 + 24) = 0;
  *(a1 + 32) = 0;
  *(a1 + 16) = -1;
  *(a1 + 64) = 0;
  *(a1 + 72) = 0;
  return result;
}

//----- (0000000000663040) ----------------------------------------------------
_QWORD *__fastcall LogicBattlePlayerMap::setMapId(_QWORD *result, _QWORD *a2)
{
  *result = *a2;
  return result;
}

//----- (00000000006A9FD4) ----------------------------------------------------
void __fastcall LogicBattlePlayerMap::setFriendlySignoffAccountIds(__int64 a1, __int64 a2)
{
  int *v2; // x21
  __int64 v5; // x22
  void *v6; // x0
  void *v7; // x0

  v2 = *(a1 + 64);
  if ( v2 )
  {
    if ( v2[3] < 1 )
    {
      v2[3] = 0;
      v7 = *v2;
      if ( !*v2 )
        goto LABEL_10;
    }
    else
    {
      v5 = 0;
      do
      {
        v6 = *(*v2 + 8 * v5);
        if ( v6 )
        {
          ___ZdlPv(v6);
          v2 = *(a1 + 64);
        }
        ++v5;
      }
      while ( v5 < v2[3] );
      v2[3] = 0;
      if ( !v2 )
        goto LABEL_11;
      v7 = *v2;
      if ( !*v2 )
      {
LABEL_10:
        ___ZdlPv(v2);
LABEL_11:
        *(a1 + 64) = 0;
        goto LABEL_12;
      }
    }
    ___ZdaPv(v7);
    goto LABEL_10;
  }
LABEL_12:
  *(a1 + 64) = a2;
}

//----- (00000000006B19B0) ----------------------------------------------------
__int64 __fastcall LogicBattlePlayerMap::getGameModeVariation(__int64 a1)
{
  return *(a1 + 16);
}

//----- (00000000006D7294) ----------------------------------------------------
__int64 __fastcall LogicBattlePlayerMap::hasPlayerSignedOff(__int64 a1, _DWORD *a2)
{
  __int64 v2; // x8
  __int64 v5; // x21

  v2 = *(a1 + 64);
  if ( !v2 || *(v2 + 12) < 1 )
    return 0;
  v5 = 0;
  while ( !LogicLong::equals(*(*v2 + 8 * v5), a2) )
  {
    v2 = *(a1 + 64);
    if ( ++v5 >= *(v2 + 12) )
      return 0;
  }
  return 1;
}

//----- (0000000000724354) ----------------------------------------------------
__int64 __fastcall LogicBattlePlayerMap::getAvatarName(__int64 a1)
{
  return *(a1 + 48);
}

//----- (000000000073C568) ----------------------------------------------------
__int64 __fastcall LogicBattlePlayerMap::clone(__int64 a1)
{
  __int64 v2; // x19
  std::__shared_weak_count *v3; // x20
  unsigned __int64 *v4; // x8
  unsigned __int64 v5; // x9
  std::__shared_weak_count *v6; // x20
  unsigned __int64 *v7; // x8
  unsigned __int64 v8; // x9
  _QWORD v10[9]; // [xsp+8h] [xbp-98h] BYREF
  unsigned __int64 *v11; // [xsp+50h] [xbp-50h]
  unsigned __int64 *v12; // [xsp+60h] [xbp-40h]
  __int64 v13; // [xsp+78h] [xbp-28h]

  v13 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  ByteStream::ByteStream(v10, 5000);
  v2 = ___Znwm(0x50u);
  LogicLong::LogicLong(v2);
  LogicLong::LogicLong((v2 + 40));
  *(v2 + 8) = 0;
  *(v2 + 48) = 0;
  *(v2 + 56) = 0;
  *(v2 + 24) = 0;
  *(v2 + 32) = 0;
  *(v2 + 16) = -1;
  *(v2 + 64) = 0;
  *(v2 + 72) = 0;
  LogicBattlePlayerMap::encode(a1, v10);
  ByteStream::setOffset(v10, 0, 0);
  LogicBattlePlayerMap::decode(v2, v10);
  ByteStream::destruct(v10);
  v3 = v12;
  v10[7] = off_D78020;
  v10[0] = off_D5C468;
  if ( v12 )
  {
    v4 = v12 + 1;
    do
      v5 = __ldaxr(v4);
    while ( __stlxr(v5 - 1, v4) );
    if ( !v5 )
    {
      (*(*v3 + 16LL))(v3);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v3);
    }
  }
  v6 = v11;
  if ( v11 )
  {
    v7 = v11 + 1;
    do
      v8 = __ldaxr(v7);
    while ( __stlxr(v8 - 1, v7) );
    if ( !v8 )
    {
      (*(*v6 + 16LL))(v6);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v6);
    }
  }
  return v2;
}
// D5C468: using guessed type void (__fastcall *off_D5C468[2])(ByteStream *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

//----- (00000000008B6C04) ----------------------------------------------------
__int64 __fastcall LogicBattlePlayerMap::setGameModeVariation(__int64 result, int a2)
{
  *(result + 16) = a2;
  return result;
}

//----- (00000000008D2D04) ----------------------------------------------------
__int64 __fastcall LogicBattlePlayerMap::getMapData(__int64 a1)
{
  __int64 result; // x0

  result = *(a1 + 72);
  if ( !result )
  {
    result = *(a1 + 32);
    if ( result )
    {
      result = LogicCompressedString::getString(result);
      *(a1 + 72) = result;
    }
  }
  return result;
}

//----- (0000000000911080) ----------------------------------------------------
void __fastcall LogicBattlePlayerMap::setCompressedMapData(__int64 a1, __int64 a2)
{
  __int64 v3; // x0
  void *v5; // x0
  void *v6; // x21

  v3 = *(a1 + 32);
  if ( v3 )
  {
    LogicCompressedString::destruct(v3);
    v5 = *(a1 + 32);
    if ( v5 )
      ___ZdlPv(v5);
    *(a1 + 32) = 0;
  }
  v6 = *(a1 + 72);
  if ( v6 )
  {
    String::~String(*(a1 + 72));
    ___ZdlPv(v6);
  }
  *(a1 + 72) = 0;
  *(a1 + 32) = a2;
}

//----- (0000000000972EE4) ----------------------------------------------------
__int64 __fastcall LogicBattlePlayerMap::encode(__int64 a1, _QWORD *a2)
{
  __int64 v4; // x8
  __int64 result; // x0
  __int64 v6; // x8
  __int64 v7; // x21

  ByteStreamHelper::encodeLogicLong(a2, a1);
  (*(*a2 + 56LL))(a2, *(a1 + 8));
  (*(*a2 + 128LL))(a2, *(a1 + 16));
  ByteStreamHelper::writeDataReference(a2, *(a1 + 24));
  LogicCompressedString::encode(*(a1 + 32), a2);
  ByteStreamHelper::encodeLogicLong(a2, (a1 + 40));
  (*(*a2 + 56LL))(a2, *(a1 + 48));
  (*(*a2 + 128LL))(a2, *(a1 + 56));
  v4 = *(a1 + 64);
  if ( !v4 )
    return (*(*a2 + 128LL))(a2, 0xFFFFFFFFLL);
  result = (*(*a2 + 128LL))(a2, *(v4 + 12));
  v6 = *(a1 + 64);
  if ( *(v6 + 12) >= 1 )
  {
    v7 = 0;
    do
    {
      result = ByteStreamHelper::encodeLogicLong(a2, *(*v6 + 8 * v7));
      v6 = *(a1 + 64);
      ++v7;
    }
    while ( v7 < *(v6 + 12) );
  }
  return result;
}
