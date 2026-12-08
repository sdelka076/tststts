//
// Group: AllianceManager
// Total functions: 77
//

//----- (00000000001A1494) ----------------------------------------------------
__int64 __fastcall AllianceManager::getMyAllianceData(__int64 a1)
{
  return *(*a1 + 144LL);
}

//----- (00000000001AD7DC) ----------------------------------------------------
void __fastcall AllianceManager::removeAllianceTeam(__int64 a1, _DWORD *a2)
{
  int v2; // w9
  int v5; // w22
  _DWORD **v6; // x21
  int v7; // w10
  __int64 v8; // x9
  int v9; // w8
  unsigned __int64 v10; // x10
  __int64 v11; // x12
  __int64 v12; // x9
  _OWORD *v13; // x12
  __int64 v14; // x13
  __int128 v15; // q1
  _QWORD *v16; // x9

  v2 = *(a1 + 60);
  ++*(a1 + 96);
  if ( v2 >= 1 )
  {
    v5 = 0;
    while ( 1 )
    {
      v6 = *(*(a1 + 48) + 8LL * v5);
      if ( LogicLong::equals(v6[1], a2) )
        break;
      ++v5;
LABEL_4:
      if ( v5 >= *(a1 + 60) )
        return;
    }
    v7 = *(a1 + 60);
    v8 = *(a1 + 48);
    v9 = v7 - 1 - v5;
    *(a1 + 60) = v7 - 1;
    if ( v7 - 1 > v5 && v9 >= 1 )
    {
      v10 = (v7 - v5 - 2) + 1LL;
      v11 = v8 + 8LL * v5;
      if ( v10 >= 4 )
      {
        v9 -= v10 & 0xFFFFFFFC;
        v12 = v11 + 8 * (v10 & 0x1FFFFFFFCLL);
        v13 = (v11 + 16);
        v14 = v10 & 0x1FFFFFFFCLL;
        do
        {
          v15 = *(v13 + 8);
          v14 -= 4;
          *(v13 - 1) = *(v13 - 8);
          *v13 = v15;
          v13 += 2;
        }
        while ( v14 );
        if ( v10 == (v10 & 0x1FFFFFFFCLL) )
          goto LABEL_15;
      }
      else
      {
        v12 = v8 + 8LL * v5;
      }
      v16 = (v12 + 8);
      do
      {
        --v9;
        *(v16 - 1) = *v16;
        ++v16;
      }
      while ( v9 > 0 );
    }
LABEL_15:
    if ( v6 )
    {
      AllianceTeamEntry::destruct(v6);
      ___ZdlPv(v6);
    }
    goto LABEL_4;
  }
}

//----- (00000000001B6CC0) ----------------------------------------------------
__int64 __fastcall AllianceManager::showPopup(__int64 a1)
{
  __int64 Popup; // x0

  Popup = AllianceManager::createPopup();
  return AlliancePopup::pushScreen(Popup, a1);
}

//----- (000000000023BFC4) ----------------------------------------------------
__int64 __fastcall AllianceManager::setIdSeenTime(__int64 result)
{
  __int64 v1; // x19
  __int64 Instance; // x0

  if ( result )
  {
    v1 = result;
    Instance = HomeMode::getInstance();
    result = LogicHomeMode::getServerTimeInSecondsSinceEpoch(*(Instance + 48), 0);
    *(v1 + 8) = result;
  }
  return result;
}

//----- (000000000023F0D8) ----------------------------------------------------
__int64 __fastcall AllianceManager::setFriendAsSeen(__int64 a1, _DWORD *a2)
{
  return AllianceManager::setIdSeen(*(a1 + 120), a2);
}

//----- (00000000002501AC) ----------------------------------------------------
__int64 __fastcall AllianceManager::getIdSeen(__int64 a1, _DWORD *a2)
{
  __int64 v4; // x21

  if ( *(a1 + 12) < 1 )
    return 0;
  v4 = 0;
  while ( !LogicLong::equals(**(*a1 + 8 * v4), a2) )
  {
    if ( ++v4 >= *(a1 + 12) )
      return 0;
  }
  return *(*a1 + 8 * v4);
}

//----- (0000000000257E7C) ----------------------------------------------------
__int64 __fastcall AllianceManager::isIdSeen(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 v5; // x21
  __int64 v6; // x19
  __int64 Instance; // x0
  int ServerTimeInSecondsSinceEpoch; // w0
  int v9; // w19

  if ( *(a2 + 12) < 1 )
    return 0;
  v5 = 0;
  while ( !LogicLong::equals(**(*a2 + 8 * v5), a3) )
  {
    if ( ++v5 >= *(a2 + 12) )
      return 0;
  }
  v6 = *(*a2 + 8 * v5);
  if ( v6
    && ((Instance = HomeMode::getInstance(),
         ServerTimeInSecondsSinceEpoch = LogicHomeMode::getServerTimeInSecondsSinceEpoch(*(Instance + 48), 0),
         *(v6 + 12))
     || (v9 = ServerTimeInSecondsSinceEpoch - *(v6 + 8), v9 <= *(LogicDataTables::getClientGlobals() + 1444))) )
  {
    return 1;
  }
  else
  {
    return 0;
  }
}

//----- (000000000025F048) ----------------------------------------------------
__int64 __fastcall AllianceManager::getPlayer(__int64 a1, _DWORD *a2)
{
  __int64 v4; // x22
  __int64 v5; // x21

  if ( *(a1 + 12) < 1 )
    return 0;
  v4 = 0;
  while ( 1 )
  {
    v5 = *(*a1 + 8 * v4);
    if ( LogicLong::equals(*(v5 + 8), a2) )
      break;
    if ( ++v4 >= *(a1 + 12) )
      return 0;
  }
  return v5;
}

//----- (0000000000275CC8) ----------------------------------------------------
unsigned __int64 *__fastcall AllianceManager::createSortedTeamList(__int64 *a1)
{
  unsigned __int64 *v2; // x0
  __int64 v3; // x10
  unsigned __int64 *v4; // x20
  int v5; // w24
  unsigned int v6; // w22
  int v7; // w27
  _OWORD *v8; // x8
  __int64 v9; // x25
  _DWORD *v10; // x21
  int v11; // w27
  __int64 v12; // x26
  __int64 v13; // x11
  int v14; // w26
  __int64 *v15; // x9
  __int64 v16; // x25
  int v17; // w8
  unsigned __int64 v18; // x10
  _OWORD *v19; // x11
  __int64 v20; // x13
  __int128 v21; // q1
  _QWORD *v22; // x9
  __int64 v23; // x0
  unsigned __int64 v24; // x0
  __int128 *v25; // x8
  __int64 v26; // x9
  unsigned __int64 v27; // x21
  __int64 v28; // x11
  __int64 v29; // x9
  __int64 *v30; // x9
  _QWORD *v31; // x10
  __int64 v32; // t1
  __int64 v33; // x10
  _OWORD *v34; // x13
  __int128 *v35; // x8
  __int64 v36; // x14
  __int128 v37; // q0
  __int128 v38; // q1

  v2 = ___Znwm(0x10u);
  *v2 = 0;
  v2[1] = 0;
  LODWORD(v3) = *(a1 + 3);
  v4 = v2;
  if ( v3 )
  {
    v5 = 0;
    v6 = 0;
    if ( v3 >= 1 )
      goto LABEL_7;
LABEL_13:
    v11 = -1;
    while ( 1 )
    {
      v13 = *a1;
      v14 = v3 - 1;
      v15 = (*a1 + 8LL * v11);
      v16 = *v15;
      *(a1 + 3) = v3 - 1;
      if ( v3 - 1 > v11 )
      {
        v17 = v14 - v11;
        if ( v14 - v11 >= 1 )
        {
          v18 = (v3 - v11 - 2) + 1LL;
          if ( v18 < 4 )
            goto LABEL_20;
          v17 -= v18 & 0xFFFFFFFC;
          v15 += v18 & 0x1FFFFFFFCLL;
          v19 = (v13 + 8LL * v11 + 16);
          v20 = v18 & 0x1FFFFFFFCLL;
          do
          {
            v21 = *(v19 + 8);
            v20 -= 4;
            *(v19 - 1) = *(v19 - 8);
            *v19 = v21;
            v19 += 2;
          }
          while ( v20 );
          if ( v18 != (v18 & 0x1FFFFFFFCLL) )
          {
LABEL_20:
            v22 = v15 + 1;
            do
            {
              --v17;
              *(v22 - 1) = *v22;
              ++v22;
            }
            while ( v17 > 0 );
          }
        }
      }
      if ( v6 != v5 || (2 * v5 ? (v7 = 2 * v5) : (v7 = 5), v5 >= v7) )
      {
        v7 = v5;
        goto LABEL_5;
      }
      v23 = v7 >> 61 ? -1LL : 8LL * v7;
      v24 = ___Znam(v23);
      v25 = *v4;
      v26 = (v5 - 1);
      v27 = v24;
      if ( v5 >= 1 )
        break;
LABEL_37:
      if ( v25 )
      {
        ___ZdaPv(v25);
        v14 = *(a1 + 3);
      }
      *v4 = v27;
      *(v4 + 2) = v7;
LABEL_5:
      v8 = *v4;
      *(v4 + 3) = v6 + 1;
      v5 = v7;
      *(v8 + v6++) = v16;
      LODWORD(v3) = v14;
      if ( !v14 )
        return v4;
      if ( v14 < 1 )
        goto LABEL_13;
LABEL_7:
      v9 = 0;
      v10 = 0;
      v11 = -1;
      do
      {
        v12 = *(*a1 + 8 * v9);
        if ( v11 == -1 || LogicLong::greaterThan(*(v12 + 8), v10) )
        {
          v10 = *(v12 + 8);
          v11 = v9;
        }
        v3 = *(a1 + 3);
        ++v9;
      }
      while ( v9 < v3 );
    }
    v28 = v26 + 1;
    if ( (v26 + 1) >= 4 && ((v29 = 8 * v26, v24 >= v25 + v29 + 8) || v24 + v29 + 8 <= v25) )
    {
      v33 = 8 * (v28 & 0x1FFFFFFFCLL);
      v34 = (v24 + 16);
      v5 -= v28 & 0xFFFFFFFC;
      v30 = (v25 + v33);
      v31 = (v24 + v33);
      v35 = v25 + 1;
      v36 = v28 & 0x1FFFFFFFCLL;
      do
      {
        v37 = *(v35 - 1);
        v38 = *v35;
        v36 -= 4;
        v35 += 2;
        *(v34 - 1) = v37;
        *v34 = v38;
        v34 += 2;
      }
      while ( v36 );
      if ( v28 == (v28 & 0x1FFFFFFFCLL) )
        goto LABEL_36;
    }
    else
    {
      v30 = *v4;
      v31 = v24;
    }
    do
    {
      v32 = *v30++;
      --v5;
      *v31++ = v32;
    }
    while ( v5 > 0 );
LABEL_36:
    v25 = *v4;
    goto LABEL_37;
  }
  return v4;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000284B6C) ----------------------------------------------------
void __fastcall AllianceManager::removeWarNode(__int64 a1, _DWORD *a2)
{
  __int64 v2; // x11
  __int64 v3; // x8
  int v4; // w12
  __int64 v5; // x9
  __int64 v6; // x10
  unsigned int i; // w13
  _QWORD *v8; // x19
  int v9; // w11
  unsigned __int64 v10; // x14
  __int64 v11; // x8
  __int64 v12; // x16
  _OWORD *v13; // x13
  unsigned __int64 v14; // x15
  int v15; // w11
  __int64 v16; // x9
  __int128 v17; // q1
  _QWORD *v18; // x8
  void *v19; // x0

  v2 = *(a1 + 160);
  v3 = *(v2 + 12);
  if ( v3 < 1 )
    return;
  v4 = v3 - 2;
  v5 = 0;
  v6 = -*v2;
  for ( i = v3 - 2; ; --i )
  {
    v8 = *(*v2 + 8 * v5);
    if ( *v8 == *a2 )
      break;
    ++v5;
    v6 -= 8;
    if ( v5 >= v3 )
      return;
  }
  *(v2 + 12) = v3 - 1;
  if ( v3 - 1 > v5 )
  {
    v9 = v3 - 1 - v5;
    if ( v9 >= 1 )
    {
      v10 = (v3 - v5 - 2) + 1LL;
      if ( v10 <= 3 )
      {
        v11 = -v6;
LABEL_13:
        v18 = (v11 + 8);
        do
        {
          --v9;
          *(v18 - 1) = *v18;
          ++v18;
        }
        while ( v9 > 0 );
        goto LABEL_15;
      }
      v12 = i;
      v13 = (16 - v6);
      v14 = (v12 + 1) >> 2;
      v15 = ~(4 * v14) + v3;
      v11 = 32 * v14 - v6;
      v9 = v15 - v5;
      v16 = ((v4 - v5) + 1LL) & 0x1FFFFFFFCLL;
      do
      {
        v17 = *(v13 + 8);
        v16 -= 4;
        *(v13 - 1) = *(v13 - 8);
        *v13 = v17;
        v13 += 2;
      }
      while ( v16 );
      if ( v10 != (v10 & 0x1FFFFFFFCLL) )
        goto LABEL_13;
    }
  }
LABEL_15:
  if ( v8 )
  {
    AllianceWarNode::destruct(v8);
    v19 = v8[5];
    if ( v19 )
      ___ZdaPv(v19);
    ___ZdlPv(v8);
  }
}

//----- (00000000002A6EA8) ----------------------------------------------------
__int64 __fastcall AllianceManager::getAllianceTeam(__int64 a1, _DWORD *a2)
{
  __int64 v4; // x22
  __int64 v5; // x21

  v4 = 0;
  while ( v4 < *(a1 + 60) )
  {
    v5 = *(*(a1 + 48) + 8 * v4++);
    if ( LogicLong::equals(*(v5 + 8), a2) )
      return v5;
  }
  return 0;
}

//----- (00000000002B596C) ----------------------------------------------------
unsigned __int64 *__fastcall AllianceManager::createSortedPlayerList(__int64 *a1)
{
  unsigned __int64 *v2; // x0
  int v3; // w8
  unsigned __int64 *v4; // x20
  int v5; // w25
  unsigned int v6; // w22
  int v7; // w27
  _OWORD *v8; // x8
  __int64 v9; // x9
  int v10; // w24
  __int64 v11; // x11
  int v12; // w12
  int v13; // w10
  int v14; // w14
  _BOOL4 v15; // w15
  __int64 *v16; // x11
  __int64 v17; // x26
  __int64 v18; // x13
  int v19; // w10
  unsigned __int64 v20; // x8
  _OWORD *v21; // x9
  __int64 v22; // x13
  __int128 v23; // q1
  _QWORD *v24; // x8
  __int64 v25; // x0
  unsigned __int64 v26; // x0
  __int128 *v27; // x8
  __int64 v28; // x9
  unsigned __int64 v29; // x21
  __int64 v30; // x11
  __int64 v31; // x9
  __int64 *v32; // x9
  _QWORD *v33; // x10
  __int64 v34; // t1
  __int64 v35; // x10
  _OWORD *v36; // x13
  __int128 *v37; // x8
  __int64 v38; // x14
  __int128 v39; // q0
  __int128 v40; // q1

  v2 = ___Znwm(0x10u);
  *v2 = 0;
  v2[1] = 0;
  v3 = *(a1 + 3);
  v4 = v2;
  if ( v3 )
  {
    v5 = 0;
    v6 = 0;
    while ( 1 )
    {
      v9 = *a1;
      v10 = v3 - 1;
      if ( v3 < 1 )
      {
        v13 = -1;
      }
      else
      {
        v11 = 0;
        v12 = 0;
        v13 = -1;
        do
        {
          v14 = *(*(v9 + 8 * v11) + 16LL);
          v15 = v13 == -1 || v14 > v12;
          if ( v15 )
            v13 = v11;
          ++v11;
          if ( v15 )
            v12 = v14;
        }
        while ( v3 != v11 );
      }
      v16 = (v9 + 8LL * v13);
      v17 = *v16;
      *(a1 + 3) = v10;
      if ( v10 > v13 )
      {
        v18 = v13;
        v19 = v10 - v13;
        if ( v19 >= 1 )
        {
          v20 = (v3 - v18 - 2) + 1LL;
          if ( v20 < 4 )
            goto LABEL_20;
          v19 -= v20 & 0xFFFFFFFC;
          v16 += v20 & 0x1FFFFFFFCLL;
          v21 = (v9 + 8 * v18 + 16);
          v22 = v20 & 0x1FFFFFFFCLL;
          do
          {
            v23 = *(v21 + 8);
            v22 -= 4;
            *(v21 - 1) = *(v21 - 8);
            *v21 = v23;
            v21 += 2;
          }
          while ( v22 );
          if ( v20 != (v20 & 0x1FFFFFFFCLL) )
          {
LABEL_20:
            v24 = v16 + 1;
            do
            {
              --v19;
              *(v24 - 1) = *v24;
              ++v24;
            }
            while ( v19 > 0 );
          }
        }
      }
      if ( v6 == v5 )
      {
        v7 = 2 * v5 ? 2 * v5 : 5;
        if ( v5 < v7 )
          break;
      }
      v7 = v5;
LABEL_4:
      v8 = *v4;
      *(v4 + 3) = v6 + 1;
      v5 = v7;
      *(v8 + v6++) = v17;
      v3 = v10;
      if ( !v10 )
        return v4;
    }
    if ( v7 >> 61 )
      v25 = -1;
    else
      v25 = 8LL * v7;
    v26 = ___Znam(v25);
    v27 = *v4;
    v28 = (v5 - 1);
    v29 = v26;
    if ( v5 < 1 )
    {
LABEL_37:
      if ( v27 )
      {
        ___ZdaPv(v27);
        v10 = *(a1 + 3);
      }
      *v4 = v29;
      *(v4 + 2) = v7;
      goto LABEL_4;
    }
    v30 = v28 + 1;
    if ( (v28 + 1) >= 4 && ((v31 = 8 * v28, v26 >= v27 + v31 + 8) || v26 + v31 + 8 <= v27) )
    {
      v35 = 8 * (v30 & 0x1FFFFFFFCLL);
      v36 = (v26 + 16);
      v5 -= v30 & 0xFFFFFFFC;
      v32 = (v27 + v35);
      v33 = (v26 + v35);
      v37 = v27 + 1;
      v38 = v30 & 0x1FFFFFFFCLL;
      do
      {
        v39 = *(v37 - 1);
        v40 = *v37;
        v38 -= 4;
        v37 += 2;
        *(v36 - 1) = v39;
        *v36 = v40;
        v36 += 2;
      }
      while ( v38 );
      if ( v30 == (v30 & 0x1FFFFFFFCLL) )
        goto LABEL_36;
    }
    else
    {
      v32 = *v4;
      v33 = v26;
    }
    do
    {
      v34 = *v32++;
      --v5;
      *v33++ = v34;
    }
    while ( v5 > 0 );
LABEL_36:
    v27 = *v4;
    goto LABEL_37;
  }
  return v4;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000002C62F8) ----------------------------------------------------
_DWORD **__fastcall AllianceManager::getFriendOnlineStatus(__int64 a1, _DWORD *a2)
{
  __int64 v4; // x22
  _DWORD **v5; // x21

  if ( *(a1 + 76) < 1 )
    return 0;
  v4 = 0;
  while ( 1 )
  {
    v5 = *(*(a1 + 64) + 8 * v4);
    if ( LogicLong::equals(*v5, a2) )
      break;
    if ( ++v4 >= *(a1 + 76) )
      return 0;
  }
  return v5;
}

//----- (00000000002D59FC) ----------------------------------------------------
unsigned __int64 *AllianceManager::compileListOfAllFriends()
{
  unsigned __int64 *v0; // x0
  _QWORD *v1; // x21
  __int64 v2; // x8
  __int64 v3; // x9
  unsigned __int64 *v4; // x19
  signed __int64 v5; // x0
  __int64 v6; // x22
  char *v7; // x0
  const void *v8; // x1
  __int64 v9; // x8
  char *v10; // x20
  __int64 v11; // x21
  char *v12; // x8
  __int64 Instance; // x0
  __int64 v14; // x8
  __int64 v15; // x9
  __int64 v16; // x21
  signed __int64 v17; // x0
  __int64 v18; // x22
  char *v19; // x0
  const void *v20; // x1
  __int64 v21; // x8
  char *v22; // x20
  __int64 v23; // x21
  char *v24; // x8
  _BYTE *v25; // x8
  _BYTE *v26; // x22
  signed __int64 v27; // x21
  char *v28; // x0
  char *v29; // x20
  char *v30; // x8
  _BYTE *v31; // x8
  _BYTE *v32; // x22
  signed __int64 v33; // x21
  char *v34; // x0
  char *v35; // x20
  char *v36; // x8
  _BYTE *v37; // x8
  _BYTE *v38; // x22
  signed __int64 v39; // x21
  char *v40; // x0
  char *v41; // x20
  char *v42; // x8
  _BYTE *v43; // x8
  _BYTE *v44; // x22
  signed __int64 v45; // x21
  char *v46; // x0
  char *v47; // x20
  char *v48; // x8
  void *v50[3]; // [xsp+8h] [xbp-D8h] BYREF
  char *v51; // [xsp+20h] [xbp-C0h] BYREF
  char *v52; // [xsp+28h] [xbp-B8h]
  char *v53; // [xsp+30h] [xbp-B0h]
  char *v54; // [xsp+38h] [xbp-A8h] BYREF
  char *v55; // [xsp+40h] [xbp-A0h]
  char *v56; // [xsp+48h] [xbp-98h]
  char *v57; // [xsp+50h] [xbp-90h] BYREF
  char *v58; // [xsp+58h] [xbp-88h]
  char *v59; // [xsp+60h] [xbp-80h]
  char *v60; // [xsp+68h] [xbp-78h] BYREF
  char *v61; // [xsp+70h] [xbp-70h]
  char *v62; // [xsp+78h] [xbp-68h]
  char *v63; // [xsp+80h] [xbp-60h] BYREF
  char *v64; // [xsp+88h] [xbp-58h]
  char *v65; // [xsp+90h] [xbp-50h]
  char *v66; // [xsp+98h] [xbp-48h] BYREF
  char *v67; // [xsp+A0h] [xbp-40h]
  char *v68; // [xsp+A8h] [xbp-38h]

  v0 = ___Znwm(0x10u);
  v1 = GameSCIDManager::sm_pInstance;
  *v0 = 0;
  v0[1] = 0;
  v67 = 0;
  v68 = 0;
  v66 = 0;
  v2 = v1[42];
  v3 = v1[43];
  v4 = v0;
  v5 = v3 - v2;
  if ( v3 == v2 )
  {
    AllianceManager::addFriends(v4, &v66, -1);
  }
  else
  {
    v6 = v5 >> 3;
    if ( (v5 >> 3) >> 61 )
      goto LABEL_46;
    v7 = ___Znwm(v5);
    v66 = v7;
    v67 = v7;
    v68 = &v7[8 * v6];
    v8 = v1[42];
    v9 = v1[43];
    v10 = v7;
    v11 = v9 - v8;
    if ( v9 - v8 < 1 )
    {
      v12 = v7;
    }
    else
    {
      __memcpy(v7, v8, v9 - v8);
      v12 = &v10[v11];
    }
    v67 = v12;
    AllianceManager::addFriends(v4, &v66, -1);
    v67 = v10;
    ___ZdlPv(v10);
  }
  Instance = TencentManager::getInstance();
  v64 = 0;
  v65 = 0;
  v63 = 0;
  v14 = *(Instance + 40);
  v15 = *(Instance + 48);
  v16 = Instance;
  v17 = v15 - v14;
  if ( v15 == v14 )
  {
    AllianceManager::addFriends(v4, &v63, -1);
  }
  else
  {
    v18 = v17 >> 3;
    if ( (v17 >> 3) >> 61 )
      goto LABEL_46;
    v19 = ___Znwm(v17);
    v63 = v19;
    v64 = v19;
    v65 = &v19[8 * v18];
    v20 = *(v16 + 40);
    v21 = *(v16 + 48);
    v22 = v19;
    v23 = v21 - v20;
    if ( v21 - v20 < 1 )
    {
      v24 = v19;
    }
    else
    {
      __memcpy(v19, v20, v21 - v20);
      v24 = &v22[v23];
    }
    v64 = v24;
    AllianceManager::addFriends(v4, &v63, -1);
    v64 = v22;
    ___ZdlPv(v22);
  }
  v61 = 0;
  v62 = 0;
  v60 = 0;
  v26 = *(FacebookManager::sm_pInstance + 160);
  v25 = *(FacebookManager::sm_pInstance + 168);
  v27 = v25 - v26;
  if ( v25 == v26 )
  {
    AllianceManager::addFriends(v4, &v60, -1);
  }
  else
  {
    if ( (v27 >> 3) >> 61 )
      goto LABEL_46;
    v28 = ___Znwm(v27);
    v29 = v28;
    v61 = v28;
    v62 = &v28[8 * (v27 >> 3)];
    v60 = v28;
    if ( v27 < 1 )
    {
      v30 = v28;
    }
    else
    {
      __memcpy(v28, v26, v27);
      v30 = &v29[v27];
    }
    v61 = v30;
    AllianceManager::addFriends(v4, &v60, -1);
    v61 = v29;
    ___ZdlPv(v29);
  }
  v58 = 0;
  v59 = 0;
  v57 = 0;
  v32 = *(GameCenterManager::sm_pInstance + 104);
  v31 = *(GameCenterManager::sm_pInstance + 112);
  v33 = v31 - v32;
  if ( v31 == v32 )
  {
    AllianceManager::addFriends(v4, &v57, -1);
  }
  else
  {
    if ( (v33 >> 3) >> 61 )
      goto LABEL_46;
    v34 = ___Znwm(v33);
    v35 = v34;
    v58 = v34;
    v59 = &v34[8 * (v33 >> 3)];
    v57 = v34;
    if ( v33 < 1 )
    {
      v36 = v34;
    }
    else
    {
      __memcpy(v34, v32, v33);
      v36 = &v35[v33];
    }
    v58 = v36;
    AllianceManager::addFriends(v4, &v57, -1);
    v58 = v35;
    ___ZdlPv(v35);
  }
  v55 = 0;
  v56 = 0;
  v54 = 0;
  v38 = *(KakaoManager::sm_pInstance + 120);
  v37 = *(KakaoManager::sm_pInstance + 128);
  v39 = v37 - v38;
  if ( v37 == v38 )
  {
    AllianceManager::addFriends(v4, &v54, -1);
  }
  else
  {
    if ( (v39 >> 3) >> 61 )
      goto LABEL_46;
    v40 = ___Znwm(v39);
    v41 = v40;
    v55 = v40;
    v56 = &v40[8 * (v39 >> 3)];
    v54 = v40;
    if ( v39 < 1 )
    {
      v42 = v40;
    }
    else
    {
      __memcpy(v40, v38, v39);
      v42 = &v41[v39];
    }
    v55 = v42;
    AllianceManager::addFriends(v4, &v54, -1);
    v55 = v41;
    ___ZdlPv(v41);
  }
  v52 = 0;
  v53 = 0;
  v51 = 0;
  v44 = *(LineManager::sm_pInstance + 128);
  v43 = *(LineManager::sm_pInstance + 136);
  v45 = v43 - v44;
  if ( v43 != v44 )
  {
    if ( !((v45 >> 3) >> 61) )
    {
      v46 = ___Znwm(v45);
      v47 = v46;
      v52 = v46;
      v53 = &v46[8 * (v45 >> 3)];
      v51 = v46;
      if ( v45 < 1 )
      {
        v48 = v46;
      }
      else
      {
        __memcpy(v46, v44, v45);
        v48 = &v47[v45];
      }
      v52 = v48;
      AllianceManager::addFriends(v4, &v51, -1);
      v52 = v47;
      ___ZdlPv(v47);
      goto LABEL_43;
    }
LABEL_46:
    __abort();
  }
  AllianceManager::addFriends(v4, &v51, -1);
LABEL_43:
  FriendsManager::getFriends(FriendsManager::sm_pInstance, v50);
  AllianceManager::addFriends(v4, v50, 4);
  if ( v50[0] )
  {
    v50[1] = v50[0];
    ___ZdlPv(v50[0]);
  }
  return v4;
}
// 11F04F0: using guessed type __int64 LineManager::sm_pInstance;
// 11F0590: using guessed type __int64 GameCenterManager::sm_pInstance;
// 11F2AE0: using guessed type __int64 FriendsManager::sm_pInstance;
// 11F7E68: using guessed type __int64 FacebookManager::sm_pInstance;
// 11FBC98: using guessed type __int64 KakaoManager::sm_pInstance;
// 120AD60: using guessed type _QWORD *GameSCIDManager::sm_pInstance;

//----- (00000000002D66B0) ----------------------------------------------------
int *AllianceManager::compileListOfAllPlayersFromFriends()
{
  int *v0; // x0
  _QWORD *v1; // x21
  __int64 v2; // x8
  __int64 v3; // x9
  int *v4; // x19
  signed __int64 v5; // x0
  __int64 v6; // x22
  char *v7; // x0
  const void *v8; // x1
  __int64 v9; // x8
  char *v10; // x20
  __int64 v11; // x21
  char *v12; // x8
  __int64 Instance; // x0
  __int64 v14; // x8
  __int64 v15; // x9
  __int64 v16; // x21
  signed __int64 v17; // x0
  __int64 v18; // x22
  char *v19; // x0
  const void *v20; // x1
  __int64 v21; // x8
  char *v22; // x20
  __int64 v23; // x21
  char *v24; // x8
  _BYTE *v25; // x8
  _BYTE *v26; // x22
  signed __int64 v27; // x21
  char *v28; // x0
  char *v29; // x20
  char *v30; // x8
  _BYTE *v31; // x8
  _BYTE *v32; // x22
  signed __int64 v33; // x21
  char *v34; // x0
  char *v35; // x20
  char *v36; // x8
  _BYTE *v37; // x8
  _BYTE *v38; // x22
  signed __int64 v39; // x21
  char *v40; // x0
  char *v41; // x20
  char *v42; // x8
  _BYTE *v43; // x8
  _BYTE *v44; // x22
  signed __int64 v45; // x21
  char *v46; // x0
  char *v47; // x20
  char *v48; // x8
  void *v50[3]; // [xsp+8h] [xbp-D8h] BYREF
  char *v51; // [xsp+20h] [xbp-C0h] BYREF
  char *v52; // [xsp+28h] [xbp-B8h]
  char *v53; // [xsp+30h] [xbp-B0h]
  char *v54; // [xsp+38h] [xbp-A8h] BYREF
  char *v55; // [xsp+40h] [xbp-A0h]
  char *v56; // [xsp+48h] [xbp-98h]
  char *v57; // [xsp+50h] [xbp-90h] BYREF
  char *v58; // [xsp+58h] [xbp-88h]
  char *v59; // [xsp+60h] [xbp-80h]
  char *v60; // [xsp+68h] [xbp-78h] BYREF
  char *v61; // [xsp+70h] [xbp-70h]
  char *v62; // [xsp+78h] [xbp-68h]
  char *v63; // [xsp+80h] [xbp-60h] BYREF
  char *v64; // [xsp+88h] [xbp-58h]
  char *v65; // [xsp+90h] [xbp-50h]
  char *v66; // [xsp+98h] [xbp-48h] BYREF
  char *v67; // [xsp+A0h] [xbp-40h]
  char *v68; // [xsp+A8h] [xbp-38h]

  v0 = ___Znwm(0x10u);
  v1 = GameSCIDManager::sm_pInstance;
  *v0 = 0;
  *(v0 + 1) = 0;
  v67 = 0;
  v68 = 0;
  v66 = 0;
  v2 = v1[42];
  v3 = v1[43];
  v4 = v0;
  v5 = v3 - v2;
  if ( v3 == v2 )
  {
    AllianceManager::addOnlinePlayersFromFriends(v4, &v66, -1);
  }
  else
  {
    v6 = v5 >> 3;
    if ( (v5 >> 3) >> 61 )
      goto LABEL_46;
    v7 = ___Znwm(v5);
    v66 = v7;
    v67 = v7;
    v68 = &v7[8 * v6];
    v8 = v1[42];
    v9 = v1[43];
    v10 = v7;
    v11 = v9 - v8;
    if ( v9 - v8 < 1 )
    {
      v12 = v7;
    }
    else
    {
      __memcpy(v7, v8, v9 - v8);
      v12 = &v10[v11];
    }
    v67 = v12;
    AllianceManager::addOnlinePlayersFromFriends(v4, &v66, -1);
    v67 = v10;
    ___ZdlPv(v10);
  }
  Instance = TencentManager::getInstance();
  v64 = 0;
  v65 = 0;
  v63 = 0;
  v14 = *(Instance + 40);
  v15 = *(Instance + 48);
  v16 = Instance;
  v17 = v15 - v14;
  if ( v15 == v14 )
  {
    AllianceManager::addOnlinePlayersFromFriends(v4, &v63, -1);
  }
  else
  {
    v18 = v17 >> 3;
    if ( (v17 >> 3) >> 61 )
      goto LABEL_46;
    v19 = ___Znwm(v17);
    v63 = v19;
    v64 = v19;
    v65 = &v19[8 * v18];
    v20 = *(v16 + 40);
    v21 = *(v16 + 48);
    v22 = v19;
    v23 = v21 - v20;
    if ( v21 - v20 < 1 )
    {
      v24 = v19;
    }
    else
    {
      __memcpy(v19, v20, v21 - v20);
      v24 = &v22[v23];
    }
    v64 = v24;
    AllianceManager::addOnlinePlayersFromFriends(v4, &v63, -1);
    v64 = v22;
    ___ZdlPv(v22);
  }
  v61 = 0;
  v62 = 0;
  v60 = 0;
  v26 = *(FacebookManager::sm_pInstance + 160);
  v25 = *(FacebookManager::sm_pInstance + 168);
  v27 = v25 - v26;
  if ( v25 == v26 )
  {
    AllianceManager::addOnlinePlayersFromFriends(v4, &v60, -1);
  }
  else
  {
    if ( (v27 >> 3) >> 61 )
      goto LABEL_46;
    v28 = ___Znwm(v27);
    v29 = v28;
    v61 = v28;
    v62 = &v28[8 * (v27 >> 3)];
    v60 = v28;
    if ( v27 < 1 )
    {
      v30 = v28;
    }
    else
    {
      __memcpy(v28, v26, v27);
      v30 = &v29[v27];
    }
    v61 = v30;
    AllianceManager::addOnlinePlayersFromFriends(v4, &v60, -1);
    v61 = v29;
    ___ZdlPv(v29);
  }
  v58 = 0;
  v59 = 0;
  v57 = 0;
  v32 = *(GameCenterManager::sm_pInstance + 104);
  v31 = *(GameCenterManager::sm_pInstance + 112);
  v33 = v31 - v32;
  if ( v31 == v32 )
  {
    AllianceManager::addOnlinePlayersFromFriends(v4, &v57, -1);
  }
  else
  {
    if ( (v33 >> 3) >> 61 )
      goto LABEL_46;
    v34 = ___Znwm(v33);
    v35 = v34;
    v58 = v34;
    v59 = &v34[8 * (v33 >> 3)];
    v57 = v34;
    if ( v33 < 1 )
    {
      v36 = v34;
    }
    else
    {
      __memcpy(v34, v32, v33);
      v36 = &v35[v33];
    }
    v58 = v36;
    AllianceManager::addOnlinePlayersFromFriends(v4, &v57, -1);
    v58 = v35;
    ___ZdlPv(v35);
  }
  v55 = 0;
  v56 = 0;
  v54 = 0;
  v38 = *(KakaoManager::sm_pInstance + 120);
  v37 = *(KakaoManager::sm_pInstance + 128);
  v39 = v37 - v38;
  if ( v37 == v38 )
  {
    AllianceManager::addOnlinePlayersFromFriends(v4, &v54, -1);
  }
  else
  {
    if ( (v39 >> 3) >> 61 )
      goto LABEL_46;
    v40 = ___Znwm(v39);
    v41 = v40;
    v55 = v40;
    v56 = &v40[8 * (v39 >> 3)];
    v54 = v40;
    if ( v39 < 1 )
    {
      v42 = v40;
    }
    else
    {
      __memcpy(v40, v38, v39);
      v42 = &v41[v39];
    }
    v55 = v42;
    AllianceManager::addOnlinePlayersFromFriends(v4, &v54, -1);
    v55 = v41;
    ___ZdlPv(v41);
  }
  v52 = 0;
  v53 = 0;
  v51 = 0;
  v44 = *(LineManager::sm_pInstance + 128);
  v43 = *(LineManager::sm_pInstance + 136);
  v45 = v43 - v44;
  if ( v43 != v44 )
  {
    if ( !((v45 >> 3) >> 61) )
    {
      v46 = ___Znwm(v45);
      v47 = v46;
      v52 = v46;
      v53 = &v46[8 * (v45 >> 3)];
      v51 = v46;
      if ( v45 < 1 )
      {
        v48 = v46;
      }
      else
      {
        __memcpy(v46, v44, v45);
        v48 = &v47[v45];
      }
      v52 = v48;
      AllianceManager::addOnlinePlayersFromFriends(v4, &v51, -1);
      v52 = v47;
      ___ZdlPv(v47);
      goto LABEL_43;
    }
LABEL_46:
    __abort();
  }
  AllianceManager::addOnlinePlayersFromFriends(v4, &v51, -1);
LABEL_43:
  FriendsManager::getFriends(FriendsManager::sm_pInstance, v50);
  AllianceManager::addOnlinePlayersFromFriends(v4, v50, 4);
  if ( v50[0] )
  {
    v50[1] = v50[0];
    ___ZdlPv(v50[0]);
  }
  return v4;
}
// 11F04F0: using guessed type __int64 LineManager::sm_pInstance;
// 11F0590: using guessed type __int64 GameCenterManager::sm_pInstance;
// 11F2AE0: using guessed type __int64 FriendsManager::sm_pInstance;
// 11F7E68: using guessed type __int64 FacebookManager::sm_pInstance;
// 11FBC98: using guessed type __int64 KakaoManager::sm_pInstance;
// 120AD60: using guessed type _QWORD *GameSCIDManager::sm_pInstance;

//----- (0000000000317A48) ----------------------------------------------------
bool __fastcall AllianceManager::isCurrentAlliance(__int64 a1, _DWORD *a2)
{
  __int64 v2; // x0
  _DWORD *AllianceId; // x0

  return *a1
      && (v2 = *(*a1 + 144LL)) != 0
      && (AllianceId = AllianceHeaderEntry::getAllianceId(v2)) != 0
      && LogicLong::equals(AllianceId, a2);
}

//----- (0000000000321004) ----------------------------------------------------
void __fastcall AllianceManager::deleteWarFactions(__int64 a1)
{
  __int64 v1; // x20
  __int64 v3; // x22
  void *v4; // x21

  v1 = *(a1 + 168);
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
        AllianceWarFaction::destruct(*(*v1 + 8 * v3));
        ___ZdlPv(v4);
        v1 = *(a1 + 168);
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
    *(a1 + 168) = 0;
  }
}

//----- (000000000039054C) ----------------------------------------------------
__int64 AllianceManager::closePopup()
{
  __int64 result; // x0
  __int64 Instance; // x0

  result = GUI::getInstance();
  if ( result )
  {
    Instance = GUI::getInstance();
    result = GUI::getPopupByType(Instance, 5);
    if ( result )
      return (*(*result + 392LL))(result);
  }
  return result;
}

//----- (0000000000395188) ----------------------------------------------------
void __fastcall AllianceManager::setMemberStatus(__int64 a1, unsigned int *a2, int a3)
{
  __int64 v3; // x8
  __int64 v7; // x25
  __int64 v8; // x23
  int v9; // [xsp+0h] [xbp-60h]
  _QWORD v10[3]; // [xsp+8h] [xbp-58h] BYREF

  v10[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v3 = *(a1 + 8);
  if ( v3 && *(v3 + 12) >= 1 )
  {
    v7 = 0;
    do
    {
      v8 = *(*v3 + 8 * v7);
      if ( LogicLong::equals(*(v8 + 32), a2) )
      {
        *(v8 + 60) = a3;
        LogicLong::getHigherInt(a2);
        LogicLong::getLowerInt(a2);
        String::format(v10, "MEMBER STATUS SET: (%i,%i), new status: %i", v9);
        String::~String(v10);
      }
      v3 = *(a1 + 8);
      ++v7;
    }
    while ( v7 < *(v3 + 12) );
  }
}
// 395238: variable 'v9' is possibly undefined

//----- (000000000039CC88) ----------------------------------------------------
unsigned __int64 *__fastcall AllianceManager::getSortedList(__int64 a1, __int64 a2)
{
  __int64 v2; // x21
  __int64 v4; // x20
  unsigned __int64 *v5; // x20
  int v6; // w26
  unsigned int v7; // w22
  int v8; // w27
  unsigned __int64 v9; // x8
  __int64 *v10; // x8
  int v11; // w24
  __int64 v12; // x9
  __int64 v13; // x12
  __int64 v14; // x25
  int v15; // w10
  int v16; // w9
  unsigned __int64 v17; // x12
  __int64 *v18; // x11
  __int64 *v19; // x8
  __int64 v20; // x13
  __int128 v21; // q1
  _QWORD *v22; // x8
  __int64 v23; // x0
  unsigned __int64 v24; // x0
  __int128 *v25; // x8
  __int64 v26; // x9
  unsigned __int64 v27; // x21
  __int64 v28; // x11
  __int64 v29; // x9
  __int64 *v30; // x9
  _QWORD *v31; // x10
  __int64 v32; // t1
  __int64 v33; // x10
  _OWORD *v34; // x13
  __int128 *v35; // x8
  __int64 v36; // x14
  __int128 v37; // q0
  __int128 v38; // q1

  LODWORD(v2) = *(a2 + 12);
  if ( v2 >= 1 )
  {
    v4 = 0;
    do
    {
      AllianceTeamEntry::refreshSortScore(*(*a2 + 8 * v4));
      v2 = *(a2 + 12);
      ++v4;
    }
    while ( v4 < v2 );
  }
  v5 = ___Znwm(0x10u);
  *v5 = 0;
  v5[1] = 0;
  if ( v2 )
  {
    v6 = 0;
    v7 = 0;
    while ( 1 )
    {
      v10 = *a2;
      v11 = v2 - 1;
      if ( v2 < 1 )
      {
        v14 = 0;
        v15 = -1;
      }
      else
      {
        v12 = 0;
        v13 = *v10;
LABEL_10:
        v14 = v13;
        v15 = v12;
        while ( v2 != ++v12 )
        {
          v13 = v10[v12];
          if ( !v14 || *(v13 + 60) < *(v14 + 60) )
            goto LABEL_10;
        }
      }
      v16 = v11 - v15;
      *(a2 + 12) = v11;
      if ( v11 > v15 && v16 >= 1 )
      {
        v17 = (v2 - v15 - 2) + 1LL;
        v18 = &v10[v15];
        if ( v17 < 4 )
          goto LABEL_22;
        v16 -= (v2 - v15 - 1) & 0xFFFFFFFC;
        v18 += v17 & 0x1FFFFFFFCLL;
        v19 = &v10[v15 + 2];
        v20 = v17 & 0x1FFFFFFFCLL;
        do
        {
          v21 = *(v19 + 1);
          v20 -= 4;
          *(v19 - 1) = *(v19 - 1);
          *v19 = v21;
          v19 += 4;
        }
        while ( v20 );
        if ( v17 != (v17 & 0x1FFFFFFFCLL) )
        {
LABEL_22:
          v22 = v18 + 1;
          do
          {
            --v16;
            *(v22 - 1) = *v22;
            ++v22;
          }
          while ( v16 > 0 );
        }
      }
      if ( v7 == v6 )
      {
        v8 = 2 * v6 ? 2 * v6 : 5;
        if ( v6 < v8 )
          break;
      }
      v8 = v6;
LABEL_7:
      v9 = *v5;
      *(v5 + 3) = v7 + 1;
      v6 = v8;
      *(v9 + 8LL * v7++) = v14;
      LODWORD(v2) = v11;
      if ( !v11 )
        goto LABEL_46;
    }
    if ( v8 >> 61 )
      v23 = -1;
    else
      v23 = 8LL * v8;
    v24 = ___Znam(v23);
    v25 = *v5;
    v26 = (v6 - 1);
    v27 = v24;
    if ( v6 < 1 )
    {
LABEL_39:
      if ( v25 )
      {
        ___ZdaPv(v25);
        v11 = *(a2 + 12);
      }
      *v5 = v27;
      *(v5 + 2) = v8;
      goto LABEL_7;
    }
    v28 = v26 + 1;
    if ( (v26 + 1) >= 4 && ((v29 = 8 * v26, v24 >= v25 + v29 + 8) || v24 + v29 + 8 <= v25) )
    {
      v33 = 8 * (v28 & 0x1FFFFFFFCLL);
      v34 = (v24 + 16);
      v6 -= v28 & 0xFFFFFFFC;
      v30 = (v25 + v33);
      v31 = (v24 + v33);
      v35 = v25 + 1;
      v36 = v28 & 0x1FFFFFFFCLL;
      do
      {
        v37 = *(v35 - 1);
        v38 = *v35;
        v36 -= 4;
        v35 += 2;
        *(v34 - 1) = v37;
        *v34 = v38;
        v34 += 2;
      }
      while ( v36 );
      if ( v28 == (v28 & 0x1FFFFFFFCLL) )
        goto LABEL_38;
    }
    else
    {
      v30 = *v5;
      v31 = v24;
    }
    do
    {
      v32 = *v30++;
      --v6;
      *v31++ = v32;
    }
    while ( v6 > 0 );
LABEL_38:
    v25 = *v5;
    goto LABEL_39;
  }
LABEL_46:
  if ( *a2 )
    ___ZdaPv(*a2);
  ___ZdlPv(a2);
  return v5;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000039EED4) ----------------------------------------------------
__int64 __fastcall AllianceManager::receiveExternalInviteRequestToken(__int64 a1, __int64 a2)
{
  void *v2; // x21
  __int64 Instance; // x0
  int ServerTimeInSecondsSinceEpoch; // w20
  __int64 result; // x0

  v2 = *(a1 + 32);
  if ( v2 )
  {
    String::~String(*(a1 + 32));
    ___ZdlPv(v2);
  }
  *(a1 + 32) = a2;
  Instance = HomeMode::getInstance();
  ServerTimeInSecondsSinceEpoch = LogicHomeMode::getServerTimeInSecondsSinceEpoch(*(Instance + 48), 0);
  result = LogicDataTables::getClientGlobals();
  *(a1 + 40) = *(result + 1420) + ServerTimeInSecondsSinceEpoch;
  return result;
}

//----- (00000000003E85E0) ----------------------------------------------------
__int64 __fastcall AllianceManager::setTeamAsSeen(__int64 a1, _DWORD *a2)
{
  return AllianceManager::setIdSeen(*(a1 + 112), a2);
}

//----- (00000000003EDBE0) ----------------------------------------------------
void __fastcall AllianceManager::addOfflinePlayersFromFriends(int *a1, __int64 a2, int a3)
{
  __int64 *v3; // x8
  __int64 v7; // x25
  __int64 v8; // x23
  __int64 *v9; // x8
  __int64 v10; // x22
  _QWORD *v11; // x0
  _QWORD *v12; // x0
  _DWORD *v13; // x24
  __int64 v14; // x28
  _DWORD **v15; // x27
  _DWORD *v16; // x22
  __int64 v17; // x24
  __int64 v18; // x27
  __int64 v19; // x22
  int v20; // w24
  int v21; // w28
  __int64 v22; // x0
  unsigned __int64 v23; // x0
  __int64 *v24; // x8
  __int64 v25; // x9
  unsigned __int64 v26; // x23
  __int64 v27; // x11
  int v28; // w9
  _QWORD *v29; // x10
  __int64 v30; // x9
  bool v31; // cc
  __int64 v32; // x10
  _OWORD *v33; // x14
  __int64 *v34; // x13
  __int128 *v35; // x8
  __int64 v36; // x15
  __int128 v37; // q0
  __int128 v38; // q1
  __int64 v39; // t1

  v3 = *a2;
  if ( ((*(a2 + 8) - *a2) >> 3) >= 1 )
  {
    v7 = 0;
    v8 = *v3;
    if ( *v3 )
      goto LABEL_8;
    while ( 1 )
    {
      do
      {
        while ( 1 )
        {
          do
          {
            do
            {
              if ( ++v7 >= ((*(a2 + 8) - *a2) >> 3) )
                return;
              v8 = *(*a2 + 8 * v7);
            }
            while ( !v8 );
LABEL_8:
            v10 = AllianceManager::sm_pInstance;
            if ( !AllianceManager::sm_pInstance )
            {
              v10 = ___Znwm(0xB0u);
              *(v10 + 144) = 0;
              *(v10 + 152) = 0;
              *(v10 + 8) = 0;
              *(v10 + 16) = 0;
              *v10 = 0;
              *(v10 + 24) = 0;
              *(v10 + 32) = 0;
              *(v10 + 38) = 0;
              *(v10 + 128) = 0;
              *(v10 + 136) = 0;
              *(v10 + 160) = 0;
              *(v10 + 168) = 0;
              *(v10 + 48) = 0u;
              *(v10 + 64) = 0u;
              *(v10 + 80) = 0u;
              *(v10 + 92) = 0u;
              v11 = ___Znwm(0x10u);
              *v11 = 0;
              v11[1] = 0;
              *(v10 + 112) = v11;
              v12 = ___Znwm(0x10u);
              *v12 = 0;
              v12[1] = 0;
              *(v10 + 120) = v12;
              AllianceManager::sm_pInstance = v10;
            }
            if ( *(v10 + 76) < 1 )
              break;
            v13 = *(v8 + 64);
            v14 = 0;
            while ( 1 )
            {
              v15 = *(*(v10 + 64) + 8 * v14);
              if ( LogicLong::equals(*v15, v13) )
                break;
              if ( ++v14 >= *(v10 + 76) )
                goto LABEL_16;
            }
          }
          while ( v15 );
LABEL_16:
          if ( a3 == -1 || Friend::getFriendState(v8) == a3 )
          {
            if ( a1[3] < 1 )
              break;
            v16 = *(v8 + 64);
            v17 = 0;
            while ( 1 )
            {
              v18 = *(*a1 + 8 * v17);
              if ( LogicLong::equals(*(v18 + 8), v16) )
                break;
              if ( ++v17 >= a1[3] )
                goto LABEL_24;
            }
            if ( !v18 )
              break;
          }
        }
LABEL_24:
        ;
      }
      while ( !**(v8 + 272) );
      v19 = ___Znwm(0x48u);
      OnlinePlayer::OnlinePlayer(v19);
      OnlinePlayer::setDataFromFriend(v19, v8);
      v20 = a1[3];
      if ( v20 == a1[2] )
      {
        v21 = 2 * v20 ? 2 * v20 : 5;
        if ( v20 < v21 )
          break;
      }
LABEL_5:
      v9 = *a1;
      a1[3] = v20 + 1;
      v9[v20] = v19;
    }
    if ( v21 >> 61 )
      v22 = -1;
    else
      v22 = 8LL * v21;
    v23 = ___Znam(v22);
    v24 = *a1;
    v25 = (v20 - 1);
    v26 = v23;
    if ( v20 < 1 )
    {
LABEL_43:
      if ( v24 )
      {
        ___ZdaPv(v24);
        v20 = a1[3];
      }
      *a1 = v26;
      a1[2] = v21;
      goto LABEL_5;
    }
    v27 = v25 + 1;
    if ( (v25 + 1) >= 4 )
    {
      v30 = v25;
      if ( v23 >= &v24[v30 + 1] || (v31 = v23 + v30 * 8 + 8 > v24, v28 = v20, v29 = v23, !v31) )
      {
        v32 = v27 & 0x1FFFFFFFCLL;
        v33 = (v23 + 16);
        v28 = v20 - (v27 & 0xFFFFFFFC);
        v34 = &v24[v32];
        v29 = (v23 + v32 * 8);
        v35 = (v24 + 2);
        v36 = v27 & 0x1FFFFFFFCLL;
        do
        {
          v37 = *(v35 - 1);
          v38 = *v35;
          v36 -= 4;
          v35 += 2;
          *(v33 - 1) = v37;
          *v33 = v38;
          v33 += 2;
        }
        while ( v36 );
        v24 = v34;
        if ( v27 == (v27 & 0x1FFFFFFFCLL) )
          goto LABEL_42;
      }
    }
    else
    {
      v28 = v20;
      v29 = v23;
    }
    do
    {
      v39 = *v24++;
      --v28;
      *v29++ = v39;
    }
    while ( v28 > 0 );
LABEL_42:
    v24 = *a1;
    goto LABEL_43;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 11F6738: using guessed type __int64 AllianceManager::sm_pInstance;

//----- (00000000003F8F48) ----------------------------------------------------
__int64 __fastcall AllianceManager::copyAndRemoveFriendStatus(__int64 a1, _DWORD **a2)
{
  int v2; // w9
  _DWORD *v3; // x20
  int v5; // w22
  char v6; // w21
  __int64 v7; // x12
  int v8; // w10
  void **v9; // x9
  void *v10; // x21
  int v11; // w8
  unsigned __int64 v12; // x10
  _OWORD *v13; // x12
  __int64 v14; // x13
  __int128 v15; // q1
  _QWORD *v16; // x9

  v2 = *(a1 + 76);
  ++*(a1 + 96);
  if ( v2 < 1 )
  {
    v6 = 0;
  }
  else
  {
    v3 = *a2;
    v5 = 0;
    v6 = 0;
    do
    {
      if ( LogicLong::equals(**(*(a1 + 64) + 8LL * v5), v3) )
      {
        v7 = *(a1 + 64);
        v8 = *(a1 + 76);
        v9 = (v7 + 8LL * v5);
        v10 = *v9;
        v11 = v8 - 1 - v5;
        *(a1 + 76) = v8 - 1;
        if ( v8 - 1 > v5 && v11 >= 1 )
        {
          v12 = (v8 - v5 - 2) + 1LL;
          if ( v12 < 4 )
            goto LABEL_12;
          v11 -= v12 & 0xFFFFFFFC;
          v9 += v12 & 0x1FFFFFFFCLL;
          v13 = (v7 + 8LL * v5 + 16);
          v14 = v12 & 0x1FFFFFFFCLL;
          do
          {
            v15 = *(v13 + 8);
            v14 -= 4;
            *(v13 - 1) = *(v13 - 8);
            *v13 = v15;
            v13 += 2;
          }
          while ( v14 );
          if ( v12 != (v12 & 0x1FFFFFFFCLL) )
          {
LABEL_12:
            v16 = v9 + 1;
            do
            {
              --v11;
              *(v16 - 1) = *v16;
              ++v16;
            }
            while ( v11 > 0 );
          }
        }
        if ( v10 )
        {
          FriendOnlineStatusEntry::destruct(v10);
          ___ZdlPv(v10);
        }
        v6 = 1;
        --*(a1 + 20);
      }
      else
      {
        ++v5;
      }
    }
    while ( v5 < *(a1 + 76) );
  }
  return v6 & 1;
}

//----- (000000000040F1E8) ----------------------------------------------------
__int64 __fastcall AllianceManager::hasFriendBeenOnlineDuringThisSession(__int64 a1, _DWORD *a2)
{
  __int64 v4; // x21

  if ( *(a1 + 92) < 1 )
    return 0;
  v4 = 0;
  while ( !LogicLong::equals(*(*(a1 + 80) + 8 * v4), a2) )
  {
    if ( ++v4 >= *(a1 + 92) )
      return 0;
  }
  return 1;
}

//----- (0000000000411B0C) ----------------------------------------------------
__int64 __fastcall AllianceManager::getIndexOfBestPlayer(__int64 result)
{
  __int64 v1; // x8
  __int64 v2; // x11
  __int64 v3; // x9
  int v4; // w10
  int v5; // w12
  _BOOL4 v6; // w13

  v1 = *(result + 12);
  if ( v1 < 1 )
    return 0xFFFFFFFFLL;
  v2 = *result;
  v3 = 0;
  v4 = 0;
  LODWORD(result) = -1;
  do
  {
    v5 = *(*(v2 + 8 * v3) + 16LL);
    v6 = result == -1 || v5 > v4;
    if ( v6 )
      result = v3;
    else
      result = result;
    ++v3;
    if ( v6 )
      v4 = v5;
  }
  while ( v3 < v1 );
  return result;
}

//----- (000000000041F340) ----------------------------------------------------
__int64 __fastcall AllianceManager::getMyAllianceId(__int64 a1)
{
  __int64 v1; // x0

  if ( *a1 && (v1 = *(*a1 + 144LL)) != 0 )
    return AllianceHeaderEntry::getAllianceId(v1);
  else
    return 0;
}

//----- (0000000000440484) ----------------------------------------------------
void __fastcall AllianceManager::clearFriendsSeenOnline(__int64 a1)
{
  int v1; // w9
  void **v3; // x13
  int v4; // w8
  void *v5; // x0
  unsigned __int64 v6; // x10
  int v7; // w9
  void **v8; // x11
  _OWORD *v9; // x13
  __int64 v10; // x14
  __int128 v11; // q1
  _QWORD *v12; // x10

  v1 = *(a1 + 92);
  if ( v1 )
  {
    do
    {
      v3 = *(a1 + 80);
      v4 = v1 - 1;
      v5 = *v3;
      *(a1 + 92) = v1 - 1;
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
        ___ZdlPv(v5);
        v4 = *(a1 + 92);
      }
      v1 = v4;
    }
    while ( v4 );
  }
}

//----- (00000000004475D0) ----------------------------------------------------
__int64 __fastcall AllianceManager::getMyAllianceName(__int64 a1)
{
  __int64 v1; // x0

  if ( *a1 && (v1 = *(*a1 + 144LL)) != 0 )
    return AllianceHeaderEntry::getAllianceName(v1);
  else
    return 0;
}

//----- (000000000045432C) ----------------------------------------------------
__int64 __fastcall AllianceManager::getFeaturingWeight(__int64 a1)
{
  __int64 *v1; // x20
  __int64 *v3; // x20
  int v5; // w21
  __int64 v6; // x20
  _QWORD *v7; // x0
  _QWORD *v8; // x0
  __int64 PlayerAvatar; // x0
  __int64 v10; // x0
  int v11; // w0
  __int64 v12; // x20
  int v13; // w21

  v1 = TeamManager::sm_pInstance;
  if ( TeamManager::sm_pInstance )
  {
    if ( !*TeamManager::sm_pInstance )
      goto LABEL_10;
  }
  else
  {
    v1 = ___Znwm(0xB8u);
    TeamManager::TeamManager(v1);
    TeamManager::sm_pInstance = v1;
    if ( !*v1 )
      goto LABEL_10;
  }
  if ( TeamEntry::hasMember(*v1, *(a1 + 8)) )
    return 0xFFFFFFFFLL;
  v3 = TeamManager::sm_pInstance;
  if ( !TeamManager::sm_pInstance )
  {
    v3 = ___Znwm(0xB8u);
    TeamManager::TeamManager(v3);
    TeamManager::sm_pInstance = v3;
  }
  if ( TeamEntry::getInviteFor(*v3, *(a1 + 8)) )
    return 0xFFFFFFFFLL;
LABEL_10:
  if ( *(a1 + 33) )
  {
    v5 = -5;
  }
  else if ( (OnlinePlayer::isReadyToPlay(a1) & 1) != 0 )
  {
    v5 = 0;
  }
  else
  {
    v5 = -3;
  }
  v6 = AllianceManager::sm_pInstance;
  if ( !AllianceManager::sm_pInstance )
  {
    v6 = ___Znwm(0xB0u);
    *(v6 + 144) = 0;
    *(v6 + 152) = 0;
    *(v6 + 8) = 0;
    *(v6 + 16) = 0;
    *v6 = 0;
    *(v6 + 24) = 0;
    *(v6 + 32) = 0;
    *(v6 + 38) = 0;
    *(v6 + 128) = 0;
    *(v6 + 136) = 0;
    *(v6 + 160) = 0;
    *(v6 + 168) = 0;
    *(v6 + 48) = 0u;
    *(v6 + 64) = 0u;
    *(v6 + 80) = 0u;
    *(v6 + 92) = 0u;
    v7 = ___Znwm(0x10u);
    *v7 = 0;
    v7[1] = 0;
    *(v6 + 112) = v7;
    v8 = ___Znwm(0x10u);
    *v8 = 0;
    v8[1] = 0;
    *(v6 + 120) = v8;
    AllianceManager::sm_pInstance = v6;
  }
  if ( *(v6 + 136) < 5.0 && LogicLong::equals(*(a1 + 8), *(v6 + 128)) )
    return 10000000;
  HomeMode::getInstance();
  PlayerAvatar = HomeMode::getPlayerAvatar();
  v10 = LogicClientAvatar::getScore(PlayerAvatar) - *(a1 + 16);
  if ( *(a1 + 24) )
    v5 += 10;
  v11 = LogicMath::abs(v10);
  v12 = BattleLogManager::sm_pInstance;
  if ( v5 - v11 / 50 + 30 < 0 )
    v13 = 1;
  else
    v13 = v5 - v11 / 50 + 30;
  if ( !BattleLogManager::sm_pInstance )
  {
    v12 = ___Znwm(0x10u);
    BattleLogManager::BattleLogManager(v12);
    BattleLogManager::sm_pInstance = v12;
  }
  return 3 * BattleLogManager::getTimesPlayedTogether(v12, *(a1 + 8)) + v13;
}
// 11EE830: using guessed type __int64 TeamManager::sm_pInstance;
// 11F6738: using guessed type __int64 AllianceManager::sm_pInstance;
// 11F68B8: using guessed type __int64 BattleLogManager::sm_pInstance;

//----- (0000000000466B60) ----------------------------------------------------
__int64 __fastcall AllianceManager::getMyAllianceRole(__int64 a1)
{
  if ( *a1 )
    return *(*a1 + 136LL);
  else
    return 0;
}

//----- (000000000047AA88) ----------------------------------------------------
__int64 __fastcall AllianceManager::removeFriendStatus(__int64 a1, _DWORD *a2)
{
  int v2; // w9
  int v5; // w24
  char v6; // w21
  __int64 v7; // x11
  int v8; // w10
  _QWORD ***v9; // x9
  _QWORD **v10; // x21
  int v11; // w8
  unsigned __int64 v12; // x10
  _OWORD *v13; // x11
  __int64 v14; // x13
  __int128 v15; // q1
  _QWORD *v16; // x9
  _QWORD *v17; // x0
  int v18; // w26
  _QWORD *v19; // x22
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
  __int64 v39; // x8

  v2 = *(a1 + 76);
  ++*(a1 + 96);
  if ( v2 >= 1 )
  {
    v5 = 0;
    v6 = 0;
    while ( !LogicLong::equals(**(*(a1 + 64) + 8LL * v5), a2) )
    {
      ++v5;
LABEL_4:
      if ( v5 >= *(a1 + 76) )
        return v6 & 1;
    }
    v7 = *(a1 + 64);
    v8 = *(a1 + 76);
    v9 = (v7 + 8LL * v5);
    v10 = *v9;
    v11 = v8 - 1 - v5;
    *(a1 + 76) = v8 - 1;
    if ( v8 - 1 > v5 && v11 >= 1 )
    {
      v12 = (v8 - v5 - 2) + 1LL;
      if ( v12 < 4 )
        goto LABEL_12;
      v11 -= v12 & 0xFFFFFFFC;
      v9 += v12 & 0x1FFFFFFFCLL;
      v13 = (v7 + 8LL * v5 + 16);
      v14 = v12 & 0x1FFFFFFFCLL;
      do
      {
        v15 = *(v13 + 8);
        v14 -= 4;
        *(v13 - 1) = *(v13 - 8);
        *v13 = v15;
        v13 += 2;
      }
      while ( v14 );
      if ( v12 != (v12 & 0x1FFFFFFFCLL) )
      {
LABEL_12:
        v16 = v9 + 1;
        do
        {
          --v11;
          *(v16 - 1) = *v16;
          ++v16;
        }
        while ( v11 > 0 );
      }
    }
    v17 = LogicLong::clone(*v10);
    v18 = *(a1 + 92);
    v19 = v17;
    if ( v18 != *(a1 + 88) || (2 * v18 ? (v20 = 2 * v18) : (v20 = 5), v18 >= v20) )
    {
LABEL_35:
      v39 = *(a1 + 80);
      *(a1 + 92) = v18 + 1;
      *(v39 + 8LL * v18) = v19;
      if ( v10 )
      {
        FriendOnlineStatusEntry::destruct(v10);
        ___ZdlPv(v10);
      }
      v6 = 1;
      --*(a1 + 20);
      goto LABEL_4;
    }
    if ( v20 >> 61 )
      v21 = -1;
    else
      v21 = 8LL * v20;
    v22 = ___Znam(v21);
    v23 = *(a1 + 80);
    v24 = (v18 - 1);
    v25 = v22;
    if ( v18 < 1 )
    {
LABEL_32:
      if ( v23 )
      {
        ___ZdaPv(v23);
        v18 = *(a1 + 92);
      }
      *(a1 + 80) = v25;
      *(a1 + 88) = v20;
      goto LABEL_35;
    }
    v26 = v24 + 1;
    if ( (v24 + 1) >= 4 )
    {
      v29 = v24;
      if ( v22 >= &v23[v29 + 1] || (v30 = v22 + v29 * 8 + 8 > v23, v27 = v18, v28 = v22, !v30) )
      {
        v31 = v26 & 0x1FFFFFFFCLL;
        v32 = (v22 + 16);
        v27 = v18 - (v26 & 0xFFFFFFFC);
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
          goto LABEL_31;
      }
    }
    else
    {
      v27 = v18;
      v28 = v22;
    }
    do
    {
      v38 = *v23++;
      --v27;
      *v28++ = v38;
    }
    while ( v27 > 0 );
LABEL_31:
    v23 = *(a1 + 80);
    goto LABEL_32;
  }
  v6 = 0;
  return v6 & 1;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000047F3FC) ----------------------------------------------------
_QWORD *__fastcall AllianceManager::compileListOfOnlinePlayers(int *a1)
{
  int *v1; // x19
  __int64 v2; // x20
  _QWORD *v3; // x0
  _QWORD *v4; // x0
  __int64 v5; // x23
  __int64 v6; // x24
  __int64 *v7; // x8
  __int64 v8; // x20
  unsigned int v9; // w8
  _DWORD *v10; // x21
  __int64 PlayerAvatar; // x0
  _DWORD *Id; // x0
  _DWORD *v13; // x22
  __int64 v14; // x25
  __int64 v15; // x21
  int v16; // w25
  int v17; // w26
  __int64 v18; // x0
  unsigned __int64 v19; // x0
  __int64 *v20; // x8
  __int64 v21; // x9
  unsigned __int64 v22; // x22
  __int64 v23; // x11
  int v24; // w9
  _QWORD *v25; // x10
  __int64 v26; // x9
  bool v27; // cc
  __int64 v28; // x10
  _OWORD *v29; // x14
  __int64 *v30; // x13
  __int128 *v31; // x8
  __int64 v32; // x15
  __int128 v33; // q0
  __int128 v34; // q1
  __int64 v35; // t1
  _QWORD *v36; // x0
  int *v37; // x11
  char *v38; // x24
  char *v39; // x20
  int v40; // w28
  __int64 v41; // x19
  int v42; // w27
  __int64 v43; // x21
  char *v44; // x23
  int v45; // w26
  __int64 v46; // x25
  int FeaturingWeight; // w0
  __int64 v48; // x22
  __int64 v49; // x0
  unsigned __int64 v50; // x0
  __int64 v51; // x8
  __int64 v52; // x10
  __int64 v53; // x8
  __int64 *v54; // x8
  _QWORD *v55; // x9
  __int64 v56; // t1
  __int64 v57; // x9
  _OWORD *v58; // x12
  __int128 *v59; // x13
  __int64 v60; // x14
  __int128 v61; // q0
  __int128 v62; // q1
  __int64 v63; // x22
  void **v64; // x19
  __int64 v65; // x8
  _QWORD *v66; // x0
  _QWORD *v67; // x0
  __int64 v68; // x0
  _QWORD *v69; // x0
  _QWORD *v70; // x0
  __int64 v71; // x23
  int v73; // [xsp+4h] [xbp-6Ch]
  unsigned __int64 v74; // [xsp+8h] [xbp-68h]
  int *v75; // [xsp+10h] [xbp-60h]
  _QWORD *v76; // [xsp+18h] [xbp-58h]

  if ( a1 )
  {
    v1 = a1;
    v73 = 0;
  }
  else
  {
    v73 = 1;
    v1 = AllianceManager::compileListOfAllPlayersFromFriends();
  }
  v2 = AllianceManager::sm_pInstance;
  if ( !AllianceManager::sm_pInstance )
  {
    v2 = ___Znwm(0xB0u);
    *(v2 + 144) = 0;
    *(v2 + 152) = 0;
    *(v2 + 8) = 0;
    *(v2 + 16) = 0;
    *v2 = 0;
    *(v2 + 24) = 0;
    *(v2 + 32) = 0;
    *(v2 + 38) = 0;
    *(v2 + 128) = 0;
    *(v2 + 136) = 0;
    *(v2 + 160) = 0;
    *(v2 + 168) = 0;
    *(v2 + 48) = 0u;
    *(v2 + 64) = 0u;
    *(v2 + 80) = 0u;
    *(v2 + 92) = 0u;
    v3 = ___Znwm(0x10u);
    *v3 = 0;
    v3[1] = 0;
    *(v2 + 112) = v3;
    v4 = ___Znwm(0x10u);
    *v4 = 0;
    v4[1] = 0;
    *(v2 + 120) = v4;
    AllianceManager::sm_pInstance = v2;
  }
  v5 = *(v2 + 8);
  if ( v5 && *(v5 + 12) >= 1 )
  {
    v6 = 0;
    while ( 1 )
    {
      v8 = *(*v5 + 8 * v6);
      if ( !v8 )
        goto LABEL_12;
      if ( !**(v8 + 48) )
        goto LABEL_12;
      v9 = *(v8 + 60);
      if ( v9 > 0xF )
        goto LABEL_12;
      if ( ((1 << v9) & 0xFFBE) == 0 )
        goto LABEL_12;
      v10 = *(v8 + 32);
      HomeMode::getInstance();
      PlayerAvatar = HomeMode::getPlayerAvatar();
      Id = LogicClientAvatar::getId(PlayerAvatar);
      if ( LogicLong::equals(v10, Id) )
        goto LABEL_12;
      if ( v1[3] < 1 )
        break;
      v13 = *(v8 + 32);
      v14 = 0;
      while ( 1 )
      {
        v15 = *(*v1 + 8 * v14);
        if ( LogicLong::equals(*(v15 + 8), v13) )
          break;
        if ( ++v14 >= v1[3] )
          goto LABEL_24;
      }
      if ( !v15 )
        break;
LABEL_11:
      OnlinePlayer::setDataFromAllianceMember(v15, v8);
LABEL_12:
      if ( ++v6 >= *(v5 + 12) )
        goto LABEL_44;
    }
LABEL_24:
    v15 = ___Znwm(0x48u);
    OnlinePlayer::OnlinePlayer(v15);
    v16 = v1[3];
    if ( v16 != v1[2] || (2 * v16 ? (v17 = 2 * v16) : (v17 = 5), v16 >= v17) )
    {
LABEL_10:
      v7 = *v1;
      v1[3] = v16 + 1;
      v7[v16] = v15;
      goto LABEL_11;
    }
    if ( v17 >> 61 )
      v18 = -1;
    else
      v18 = 8LL * v17;
    v19 = ___Znam(v18);
    v20 = *v1;
    v21 = (v16 - 1);
    v22 = v19;
    if ( v16 < 1 )
    {
LABEL_42:
      if ( v20 )
      {
        ___ZdaPv(v20);
        v16 = v1[3];
      }
      *v1 = v22;
      v1[2] = v17;
      goto LABEL_10;
    }
    v23 = v21 + 1;
    if ( (v21 + 1) >= 4 )
    {
      v26 = v21;
      if ( v19 >= &v20[v26 + 1] || (v27 = v19 + v26 * 8 + 8 > v20, v24 = v16, v25 = v19, !v27) )
      {
        v28 = v23 & 0x1FFFFFFFCLL;
        v29 = (v19 + 16);
        v24 = v16 - (v23 & 0xFFFFFFFC);
        v30 = &v20[v28];
        v25 = (v19 + v28 * 8);
        v31 = (v20 + 2);
        v32 = v23 & 0x1FFFFFFFCLL;
        do
        {
          v33 = *(v31 - 1);
          v34 = *v31;
          v32 -= 4;
          v31 += 2;
          *(v29 - 1) = v33;
          *v29 = v34;
          v29 += 2;
        }
        while ( v32 );
        v20 = v30;
        if ( v23 == (v23 & 0x1FFFFFFFCLL) )
          goto LABEL_41;
      }
    }
    else
    {
      v24 = v16;
      v25 = v19;
    }
    do
    {
      v35 = *v20++;
      --v24;
      *v25++ = v35;
    }
    while ( v24 > 0 );
LABEL_41:
    v20 = *v1;
    goto LABEL_42;
  }
LABEL_44:
  v36 = ___Znwm(0x10u);
  *v36 = 0;
  v36[1] = 0;
  v75 = v1;
  v76 = v36;
  if ( v1[3] >= 1 )
  {
    v37 = v1;
    v38 = 0;
    v39 = 0;
    v40 = 0;
    v41 = 0;
    v42 = 0;
    v43 = 0;
    v74 = 0;
    while ( 1 )
    {
      v48 = *(*v37 + 8 * v41);
      if ( v41 == v40 )
      {
        v45 = 2 * v40 ? 2 * v40 : 5;
        if ( v40 < v45 )
          break;
      }
      v44 = v38;
      v45 = v40;
LABEL_47:
      v46 = v41 + 1;
      *(v76 + 3) = v41 + 1;
      *&v39[8 * v41] = v48;
      FeaturingWeight = AllianceManager::getFeaturingWeight(v48);
      v37 = v75;
      if ( FeaturingWeight > 0 && FeaturingWeight > v42 )
      {
        v43 = v48;
        v42 = FeaturingWeight;
      }
      v38 = v44;
      v40 = v45;
      ++v41;
      if ( v46 >= v75[3] )
        goto LABEL_73;
    }
    if ( v45 >> 61 )
      v49 = -1;
    else
      v49 = 8LL * v45;
    v50 = ___Znam(v49);
    v51 = (v40 - 1);
    v44 = v50;
    if ( v40 < 1 )
    {
LABEL_65:
      if ( v39 )
        ___ZdaPv(v38);
      v39 = v44;
      v74 = v44;
      *v76 = v44;
      *(v76 + 2) = v45;
      goto LABEL_47;
    }
    v52 = v51 + 1;
    if ( (v51 + 1) >= 4 && ((v53 = 8 * v51, v50 >= &v39[v53 + 8]) || v74 >= v50 + v53 + 8) )
    {
      v57 = 8 * (v52 & 0x1FFFFFFFCLL);
      v58 = (v50 + 16);
      v40 -= v52 & 0xFFFFFFFC;
      v54 = &v39[v57];
      v55 = (v50 + v57);
      v59 = (v39 + 16);
      v60 = v52 & 0x1FFFFFFFCLL;
      do
      {
        v61 = *(v59 - 1);
        v62 = *v59;
        v60 -= 4;
        v59 += 2;
        *(v58 - 1) = v61;
        *v58 = v62;
        v58 += 2;
      }
      while ( v60 );
      if ( v52 == (v52 & 0x1FFFFFFFCLL) )
        goto LABEL_64;
    }
    else
    {
      v54 = v39;
      v55 = v50;
    }
    do
    {
      v56 = *v54++;
      --v40;
      *v55++ = v56;
    }
    while ( v40 > 0 );
LABEL_64:
    v38 = *v76;
    v39 = *v76;
    goto LABEL_65;
  }
  v43 = 0;
LABEL_73:
  v63 = AllianceManager::sm_pInstance;
  if ( AllianceManager::sm_pInstance )
  {
    v64 = v75;
    if ( !v43 )
      goto LABEL_81;
  }
  else
  {
    v63 = ___Znwm(0xB0u);
    *(v63 + 144) = 0;
    *(v63 + 152) = 0;
    *(v63 + 8) = 0;
    *(v63 + 16) = 0;
    *v63 = 0;
    *(v63 + 24) = 0;
    *(v63 + 32) = 0;
    *(v63 + 38) = 0;
    *(v63 + 128) = 0;
    *(v63 + 136) = 0;
    *(v63 + 160) = 0;
    *(v63 + 168) = 0;
    *(v63 + 48) = 0u;
    *(v63 + 64) = 0u;
    *(v63 + 80) = 0u;
    *(v63 + 92) = 0u;
    v69 = ___Znwm(0x10u);
    *v69 = 0;
    v69[1] = 0;
    *(v63 + 112) = v69;
    v70 = ___Znwm(0x10u);
    *v70 = 0;
    v70[1] = 0;
    *(v63 + 120) = v70;
    AllianceManager::sm_pInstance = v63;
    v64 = v75;
    if ( !v43 )
      goto LABEL_81;
  }
  v65 = *(v63 + 128);
  if ( v65 )
  {
    if ( LogicLong::equals(*(v43 + 8), *(v65 + 8)) )
      goto LABEL_86;
    v63 = AllianceManager::sm_pInstance;
    if ( !AllianceManager::sm_pInstance )
    {
      v63 = ___Znwm(0xB0u);
      *(v63 + 144) = 0;
      *(v63 + 152) = 0;
      *(v63 + 8) = 0;
      *(v63 + 16) = 0;
      *v63 = 0;
      *(v63 + 24) = 0;
      *(v63 + 32) = 0;
      *(v63 + 38) = 0;
      *(v63 + 128) = 0;
      *(v63 + 136) = 0;
      *(v63 + 160) = 0;
      *(v63 + 168) = 0;
      *(v63 + 48) = 0u;
      *(v63 + 64) = 0u;
      *(v63 + 80) = 0u;
      *(v63 + 92) = 0u;
      v66 = ___Znwm(0x10u);
      *v66 = 0;
      v66[1] = 0;
      *(v63 + 112) = v66;
      v67 = ___Znwm(0x10u);
      *v67 = 0;
      v67[1] = 0;
      *(v63 + 120) = v67;
      AllianceManager::sm_pInstance = v63;
      v68 = *(v63 + 128);
      if ( !v68 )
        goto LABEL_83;
      goto LABEL_82;
    }
  }
LABEL_81:
  v68 = *(v63 + 128);
  if ( v68 )
LABEL_82:
    (*(*v68 + 8LL))(v68);
LABEL_83:
  *(v63 + 128) = 0;
  if ( v43 )
  {
    v71 = ___Znwm(0x48u);
    OnlinePlayer::OnlinePlayer(v71);
    *(v63 + 128) = v71;
    OnlinePlayer::setDataFromOnlinePlayer(v71, v43);
  }
  *(v63 + 136) = 0;
LABEL_86:
  if ( v73 )
  {
    if ( *v64 )
      ___ZdaPv(*v64);
    ___ZdlPv(v64);
  }
  return v76;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 11F6738: using guessed type __int64 AllianceManager::sm_pInstance;

//----- (000000000049F6F4) ----------------------------------------------------
__int64 __fastcall AllianceManager::isAcceptTeamForDisplay(__int64 a1, int a2, __int64 a3, int a4, char a5)
{
  __int64 v9; // x23
  __int64 v11; // x0
  _DWORD *v12; // x22
  _DWORD *AllianceId; // x0

  if ( (a5 & 1) == 0 )
  {
    v9 = TeamManager::sm_pInstance;
    if ( TeamManager::sm_pInstance )
    {
      if ( !*TeamManager::sm_pInstance )
        goto LABEL_7;
LABEL_6:
      if ( LogicLong::equals(*(a3 + 8), *(*v9 + 16LL)) )
        return 0;
      goto LABEL_7;
    }
    v9 = ___Znwm(0xB8u);
    TeamManager::TeamManager(v9);
    TeamManager::sm_pInstance = v9;
    if ( *v9 )
      goto LABEL_6;
  }
LABEL_7:
  if ( *(a3 + 40) && FriendsManager::getFriend(FriendsManager::sm_pInstance, *(a3 + 24))
    || *(a3 + 41)
    && *a1
    && (v11 = *(*a1 + 144LL)) != 0
    && (v12 = *(a3 + 32), (AllianceId = AllianceHeaderEntry::getAllianceId(v11)) != 0)
    && LogicLong::equals(AllianceId, v12) )
  {
    if ( *(a3 + 16) )
      return (a2 == 0) | (a2 == a4);
  }
  return 0;
}
// 11EE830: using guessed type __int64 TeamManager::sm_pInstance;
// 11F2AE0: using guessed type __int64 FriendsManager::sm_pInstance;

//----- (0000000000556E58) ----------------------------------------------------
SocialPopup *AllianceManager::refreshUI()
{
  SocialPopup *result; // x0
  __int64 Instance; // x0
  ClanPopup *ClanPopup; // x0
  __int64 v3; // x0

  result = GUI::getInstance();
  if ( result )
  {
    Instance = GUI::getInstance();
    ClanPopup = GUI::getClanPopup(Instance);
    if ( ClanPopup )
      ClanPopup::refresh(ClanPopup);
    v3 = GUI::getInstance();
    result = GUI::getSocialPopup(v3);
    if ( result )
      return SocialPopup::refresh(result);
  }
  return result;
}
// 52F274: using guessed type _QWORD SocialPopup::refresh(SocialPopup *__hidden this);
// 5E2DFC: using guessed type _QWORD ClanPopup::refresh(ClanPopup *__hidden this);

//----- (000000000055909C) ----------------------------------------------------
bool __fastcall AllianceManager::isJoinableForPlayer(__int64 a1, __int64 a2)
{
  _BOOL8 result; // x0
  __int64 v5; // x0
  _DWORD *v6; // x19
  _DWORD *AllianceId; // x0

  result = 1;
  if ( !*(a2 + 40) || !FriendsManager::getFriend(FriendsManager::sm_pInstance, *(a2 + 24)) )
  {
    if ( !*(a2 + 41) )
      return 0;
    if ( !*a1 )
      return 0;
    v5 = *(*a1 + 144LL);
    if ( !v5 )
      return 0;
    v6 = *(a2 + 32);
    AllianceId = AllianceHeaderEntry::getAllianceId(v5);
    if ( !AllianceId || !LogicLong::equals(AllianceId, v6) )
      return 0;
  }
  return result;
}
// 11F2AE0: using guessed type __int64 FriendsManager::sm_pInstance;

//----- (00000000005596B4) ----------------------------------------------------
__int64 __fastcall AllianceManager::checkSeenOnlineStatuses(__int64 a1)
{
  __int64 Instance; // x0
  __int64 result; // x0
  __int64 *v4; // x9
  __int64 v5; // x8
  __int64 v6; // x9
  __int64 i; // x10
  __int64 v8; // x11
  __int64 *v9; // x9
  __int64 v10; // x8
  __int64 v11; // x9
  __int64 j; // x10
  __int64 v13; // x11

  Instance = HomeMode::getInstance();
  result = LogicHomeMode::getServerTimeInSecondsSinceEpoch(*(Instance + 48), 0);
  v4 = *(a1 + 120);
  v5 = *(v4 + 3);
  if ( v5 >= 1 )
  {
    v6 = *v4;
    for ( i = 0; i < v5; ++i )
    {
      v8 = *(v6 + 8 * i);
      if ( *(v8 + 8) < result )
        *(v8 + 12) = 0;
    }
  }
  v9 = *(a1 + 112);
  v10 = *(v9 + 3);
  if ( v10 >= 1 )
  {
    v11 = *v9;
    for ( j = 0; j < v10; ++j )
    {
      v13 = *(v11 + 8 * j);
      if ( *(v13 + 8) < result )
        *(v13 + 12) = 0;
    }
  }
  return result;
}

//----- (00000000005746B8) ----------------------------------------------------
__int64 __fastcall AllianceManager::getMyAllianceMessage(__int64 a1)
{
  return *a1;
}

//----- (0000000000585F58) ----------------------------------------------------
void __fastcall AllianceManager::addFriendStatus(int32x2_t *a1, __int64 a2)
{
  int v2; // w8
  _DWORD *v5; // x21
  signed __int32 v6; // w23
  char v7; // w22
  unsigned __int64 v8; // x12
  unsigned __int32 v9; // w10
  void **v10; // x9
  void *v11; // x22
  int v12; // w8
  unsigned __int64 v13; // x10
  _OWORD *v14; // x12
  __int64 v15; // x13
  __int128 v16; // q1
  _QWORD *v17; // x9
  time_t SecondsSince1970; // x0
  __int64 v19; // x8
  int v20; // w23
  int v21; // w24
  __int64 v22; // x0
  unsigned __int64 v23; // x0
  __int64 *v24; // x8
  __int64 v25; // x9
  unsigned __int64 v26; // x21
  __int64 v27; // x11
  int v28; // w9
  _QWORD *v29; // x10
  __int64 v30; // x9
  bool v31; // cc
  __int64 v32; // x10
  _OWORD *v33; // x14
  __int64 *v34; // x13
  __int128 *v35; // x8
  __int64 v36; // x15
  __int128 v37; // q0
  __int128 v38; // q1
  __int64 v39; // t1
  unsigned __int64 v40; // x8

  v2 = a1[9].n64_i32[1];
  a1[12].n64_u64[0] = vadd_s32(a1[12], 0x100000002LL).n64_u64[0];
  if ( v2 < 1 )
  {
    v7 = 0;
  }
  else
  {
    v5 = *a2;
    v6 = 0;
    v7 = 0;
    do
    {
      if ( LogicLong::equals(**(a1[8].n64_u64[0] + 8LL * v6), v5) )
      {
        v8 = a1[8].n64_u64[0];
        v9 = a1[9].n64_u32[1];
        v10 = (v8 + 8LL * v6);
        v11 = *v10;
        v12 = v9 - 1 - v6;
        a1[9].n64_u32[1] = v9 - 1;
        if ( (v9 - 1) > v6 && v12 >= 1 )
        {
          v13 = v9 - v6 - 2 + 1LL;
          if ( v13 < 4 )
            goto LABEL_12;
          v12 -= v13 & 0xFFFFFFFC;
          v10 += v13 & 0x1FFFFFFFCLL;
          v14 = (v8 + 8LL * v6 + 16);
          v15 = v13 & 0x1FFFFFFFCLL;
          do
          {
            v16 = *(v14 + 8);
            v15 -= 4;
            *(v14 - 1) = *(v14 - 8);
            *v14 = v16;
            v14 += 2;
          }
          while ( v15 );
          if ( v13 != (v13 & 0x1FFFFFFFCLL) )
          {
LABEL_12:
            v17 = v10 + 1;
            do
            {
              --v12;
              *(v17 - 1) = *v17;
              ++v17;
            }
            while ( v12 > 0 );
          }
        }
        if ( v11 )
        {
          FriendOnlineStatusEntry::destruct(v11);
          ___ZdlPv(v11);
        }
        v7 = 1;
        --a1[2].n64_u32[1];
      }
      else
      {
        ++v6;
      }
    }
    while ( v6 < a1[9].n64_u32[1] );
  }
  SecondsSince1970 = xTimer::getSecondsSince1970();
  v19 = *(a2 + 8);
  *(a2 + 32) = SecondsSince1970;
  if ( v19 )
    *(v19 + 56) = 1;
  v20 = a1[9].n64_i32[1];
  if ( v20 == a1[9].n64_u32[0] )
  {
    v21 = 2 * v20 ? 2 * v20 : 5;
    if ( v20 < v21 )
    {
      if ( v21 >> 61 )
        v22 = -1;
      else
        v22 = 8LL * v21;
      v23 = ___Znam(v22);
      v24 = a1[8].n64_u64[0];
      v25 = (v20 - 1);
      v26 = v23;
      if ( v20 < 1 )
        goto LABEL_38;
      v27 = v25 + 1;
      if ( (v25 + 1) >= 4 )
      {
        v30 = 8 * v25 + 8;
        if ( v23 >= v24 + v30 || (v31 = v23 + v30 > v24, v28 = v20, v29 = v23, !v31) )
        {
          v32 = v27 & 0x1FFFFFFFCLL;
          v33 = (v23 + 16);
          v28 = v20 - (v27 & 0xFFFFFFFC);
          v34 = &v24[v32];
          v29 = (v23 + v32 * 8);
          v35 = (v24 + 2);
          v36 = v27 & 0x1FFFFFFFCLL;
          do
          {
            v37 = *(v35 - 1);
            v38 = *v35;
            v36 -= 4;
            v35 += 2;
            *(v33 - 1) = v37;
            *v33 = v38;
            v33 += 2;
          }
          while ( v36 );
          v24 = v34;
          if ( v27 == (v27 & 0x1FFFFFFFCLL) )
            goto LABEL_37;
        }
      }
      else
      {
        v28 = v20;
        v29 = v23;
      }
      do
      {
        v39 = *v24++;
        --v28;
        *v29++ = v39;
      }
      while ( v28 > 0 );
LABEL_37:
      v24 = a1[8].n64_u64[0];
LABEL_38:
      if ( v24 )
      {
        ___ZdaPv(v24);
        v20 = a1[9].n64_i32[1];
      }
      a1[8].n64_u64[0] = v26;
      a1[9].n64_u32[0] = v21;
    }
  }
  v40 = a1[8].n64_u64[0];
  a1[9].n64_u32[1] = v20 + 1;
  *(v40 + 8LL * v20) = a2;
  ++a1[2].n64_u32[1];
  if ( (v7 & 1) == 0 )
    *(a2 + 25) = 1;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000058DF9C) ----------------------------------------------------
__int64 __fastcall AllianceManager::cancelPendingExternalInviteRequest(__int64 result)
{
  *(result + 44) = 0;
  return result;
}

//----- (000000000059BE40) ----------------------------------------------------
__int64 __fastcall AllianceManager::resetSpectateStatus(__int64 result)
{
  *(result + 45) = 0;
  return result;
}

//----- (000000000059E084) ----------------------------------------------------
void **AllianceManager::compileListOfAllSCIDFriends()
{
  unsigned __int64 *v0; // x19
  void **v1; // x0
  int v2; // w23
  void **v3; // x9
  _QWORD *v4; // x0
  _QWORD *v5; // x21
  unsigned __int64 v6; // x1
  void *v7; // x22
  unsigned __int64 v8; // x20
  _QWORD *v9; // x19
  int v10; // w27
  int v11; // w26
  __int64 v12; // x24
  int v13; // w25
  __int64 v14; // x28
  __int64 v15; // x0
  unsigned __int64 v16; // x0
  __int64 v17; // x8
  __int64 v18; // x10
  __int64 v19; // x8
  unsigned __int64 *v20; // x20
  __int64 *v21; // x8
  _QWORD *v22; // x9
  __int64 v23; // t1
  __int64 v24; // x9
  _OWORD *v25; // x12
  __int128 *v26; // x13
  __int64 v27; // x14
  __int128 v28; // q0
  __int128 v29; // q1
  unsigned __int64 *v31; // [xsp+0h] [xbp-60h]
  void **v32; // [xsp+8h] [xbp-58h]

  v0 = AllianceManager::compileListOfAllFriends();
  v1 = ___Znwm(0x10u);
  v2 = *(v0 + 3);
  v3 = v1;
  v4 = *v0;
  v31 = v0;
  v32 = v3;
  *v3 = 0;
  v3[1] = 0;
  if ( v2 >= 1 )
  {
    v5 = 0;
    v6 = 0;
    v7 = 0;
    v8 = 0;
    v9 = 0;
    v10 = 0;
    v11 = 0;
    v12 = 0;
    while ( 1 )
    {
      v14 = v4[v12];
      if ( *(v14 + 184) )
        goto LABEL_5;
      if ( v11 == v10 )
      {
        v13 = 2 * v10 ? 2 * v10 : 5;
        if ( v10 < v13 )
          break;
      }
      v13 = v10;
LABEL_4:
      *(v3 + 3) = v11 + 1;
      v5[v11] = v14;
      v7 = v5;
      v8 = v6;
      v9 = v5;
      v10 = v13;
      ++v11;
LABEL_5:
      if ( ++v12 >= v2 )
        goto LABEL_30;
    }
    if ( v13 >> 61 )
      v15 = -1;
    else
      v15 = 8LL * v13;
    v16 = ___Znam(v15);
    v17 = (v10 - 1);
    v5 = v16;
    if ( v10 < 1 )
    {
      v20 = v31;
      v3 = v32;
      if ( !v9 )
        goto LABEL_23;
      goto LABEL_22;
    }
    v18 = v17 + 1;
    if ( (v17 + 1) >= 4 && ((v19 = v17, v16 >= &v9[v19 + 1]) || v8 >= v16 + v19 * 8 + 8) )
    {
      v24 = v18 & 0x1FFFFFFFCLL;
      v25 = (v16 + 16);
      v10 -= v18 & 0xFFFFFFFC;
      v21 = &v9[v24];
      v22 = (v16 + v24 * 8);
      v26 = (v9 + 2);
      v27 = v18 & 0x1FFFFFFFCLL;
      do
      {
        v28 = *(v26 - 1);
        v29 = *v26;
        v27 -= 4;
        v26 += 2;
        *(v25 - 1) = v28;
        *v25 = v29;
        v25 += 2;
      }
      while ( v27 );
      v20 = v31;
      if ( v18 == (v18 & 0x1FFFFFFFCLL) )
      {
LABEL_21:
        v3 = v32;
        v7 = *v32;
        if ( !*v32 )
        {
LABEL_23:
          v4 = *v20;
          v6 = v5;
          *v3 = v5;
          *(v3 + 2) = v13;
          goto LABEL_4;
        }
LABEL_22:
        ___ZdaPv(v7);
        v3 = v32;
        v2 = *(v20 + 3);
        goto LABEL_23;
      }
    }
    else
    {
      v20 = v31;
      v21 = v9;
      v22 = v16;
    }
    do
    {
      v23 = *v21++;
      --v10;
      *v22++ = v23;
    }
    while ( v10 > 0 );
    goto LABEL_21;
  }
LABEL_30:
  if ( v4 )
    ___ZdaPv(v4);
  ___ZdlPv(v31);
  return v32;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000005C295C) ----------------------------------------------------
__int64 __fastcall AllianceManager::isFriendSeen(__int64 a1, _DWORD *a2)
{
  __int64 v2; // x20
  __int64 v4; // x21
  __int64 v5; // x19
  __int64 Instance; // x0
  int ServerTimeInSecondsSinceEpoch; // w0
  int v8; // w19

  v2 = *(a1 + 120);
  if ( *(v2 + 12) < 1 )
    return 0;
  v4 = 0;
  while ( !LogicLong::equals(**(*v2 + 8 * v4), a2) )
  {
    if ( ++v4 >= *(v2 + 12) )
      return 0;
  }
  v5 = *(*v2 + 8 * v4);
  if ( v5
    && ((Instance = HomeMode::getInstance(),
         ServerTimeInSecondsSinceEpoch = LogicHomeMode::getServerTimeInSecondsSinceEpoch(*(Instance + 48), 0),
         *(v5 + 12))
     || (v8 = ServerTimeInSecondsSinceEpoch - *(v5 + 8), v8 <= *(LogicDataTables::getClientGlobals() + 1444))) )
  {
    return 1;
  }
  else
  {
    return 0;
  }
}

//----- (00000000005E5E28) ----------------------------------------------------
__int64 AllianceManager::isExternalInviteRequestEnabled()
{
  return *(LogicDataTables::getClientGlobals() + 1428);
}

//----- (00000000005EAB6C) ----------------------------------------------------
__int64 __fastcall AllianceManager::isTeamSeen(__int64 a1, _DWORD *a2)
{
  __int64 v2; // x20
  __int64 v4; // x21
  __int64 v5; // x19
  __int64 Instance; // x0
  int ServerTimeInSecondsSinceEpoch; // w0
  int v8; // w19

  v2 = *(a1 + 112);
  if ( *(v2 + 12) < 1 )
    return 0;
  v4 = 0;
  while ( !LogicLong::equals(**(*v2 + 8 * v4), a2) )
  {
    if ( ++v4 >= *(v2 + 12) )
      return 0;
  }
  v5 = *(*v2 + 8 * v4);
  if ( v5
    && ((Instance = HomeMode::getInstance(),
         ServerTimeInSecondsSinceEpoch = LogicHomeMode::getServerTimeInSecondsSinceEpoch(*(Instance + 48), 0),
         *(v5 + 12))
     || (v8 = ServerTimeInSecondsSinceEpoch - *(v5 + 8), v8 <= *(LogicDataTables::getClientGlobals() + 1444))) )
  {
    return 1;
  }
  else
  {
    return 0;
  }
}

//----- (000000000060B8E8) ----------------------------------------------------
__int64 __fastcall AllianceManager::containsTeam(__int64 a1, __int64 a2)
{
  __int64 v4; // x21

  if ( *(a1 + 12) < 1 )
    return 0;
  v4 = 0;
  while ( !LogicLong::equals(*(a2 + 8), *(*(*a1 + 8 * v4) + 8LL)) )
  {
    if ( ++v4 >= *(a1 + 12) )
      return 0;
  }
  return 1;
}

//----- (000000000060FB50) ----------------------------------------------------
bool __fastcall AllianceManager::isMyAllianceID(__int64 a1, _DWORD *a2)
{
  __int64 v2; // x0
  _DWORD *AllianceId; // x0

  return *a1
      && (v2 = *(*a1 + 144LL)) != 0
      && (AllianceId = AllianceHeaderEntry::getAllianceId(v2)) != 0
      && LogicLong::equals(AllianceId, a2);
}

//----- (0000000000617148) ----------------------------------------------------
__int64 __fastcall AllianceManager::getIndexOfFirstTeam(__int64 a1)
{
  __int64 v2; // x22
  _DWORD *v3; // x20
  unsigned int v4; // w21
  __int64 v5; // x23

  if ( *(a1 + 12) < 1 )
  {
    return -1;
  }
  else
  {
    v2 = 0;
    v3 = 0;
    v4 = -1;
    do
    {
      v5 = *(*a1 + 8 * v2);
      if ( v4 == -1 || LogicLong::greaterThan(*(v5 + 8), v3) )
      {
        v3 = *(v5 + 8);
        v4 = v2;
      }
      ++v2;
    }
    while ( v2 < *(a1 + 12) );
  }
  return v4;
}

//----- (00000000006254D0) ----------------------------------------------------
void __fastcall AllianceManager::clearAllianceTeams(__int64 a1)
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

  v1 = *(a1 + 60);
  ++*(a1 + 96);
  if ( v1 )
  {
    do
    {
      v3 = *(a1 + 48);
      v4 = v1 - 1;
      v5 = *v3;
      *(a1 + 60) = v1 - 1;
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
        AllianceTeamEntry::destruct(v5);
        ___ZdlPv(v5);
        v4 = *(a1 + 60);
      }
      v1 = v4;
    }
    while ( v4 );
  }
}

//----- (0000000000635894) ----------------------------------------------------
__int64 __fastcall AllianceManager::notifyUI(__int64 a1, __int64 a2)
{
  __int64 result; // x0
  __int64 Instance; // x0
  __int64 ClanPopup; // x0
  __int64 v6; // x0

  result = GUI::getInstance();
  if ( result )
  {
    Instance = GUI::getInstance();
    ClanPopup = GUI::getClanPopup(Instance);
    if ( ClanPopup )
    {
      return ClanPopup::onMessage(ClanPopup, a2);
    }
    else
    {
      v6 = GUI::getInstance();
      result = GUI::getSocialPopup(v6);
      if ( result )
        return SocialPopup::onMessage(result, a2);
    }
  }
  return result;
}

//----- (00000000006C2090) ----------------------------------------------------
__int64 __fastcall AllianceManager::getIndexOfBestFriend(__int64 result)
{
  __int64 v1; // x8
  __int64 v2; // x11
  __int64 v3; // x9
  int v4; // w10
  int v5; // w12
  _BOOL4 v6; // w13

  v1 = *(result + 12);
  if ( v1 < 1 )
    return 0xFFFFFFFFLL;
  v2 = *result;
  v3 = 0;
  v4 = 0;
  LODWORD(result) = -1;
  do
  {
    v5 = *(*(v2 + 8 * v3) + 200LL);
    v6 = result == -1 || v5 > v4;
    if ( v6 )
      result = v3;
    else
      result = result;
    ++v3;
    if ( v6 )
      v4 = v5;
  }
  while ( v3 < v1 );
  return result;
}

//----- (00000000006C3EE4) ----------------------------------------------------
_QWORD *__fastcall AllianceManager::compileListOfOnlineFriends(unsigned __int64 *a1)
{
  unsigned __int64 *v1; // x19
  _QWORD *v2; // x0
  int v3; // w25
  int v4; // w28
  __int64 v5; // x26
  void *v6; // x21
  _QWORD *v7; // x10
  int v8; // w23
  __int64 v9; // x23
  __int64 v10; // x20
  _QWORD *v11; // x0
  _QWORD *v12; // x0
  _DWORD *v13; // x24
  __int64 v14; // x22
  _DWORD **v15; // x21
  __int64 v16; // x0
  unsigned __int64 v17; // x0
  __int64 v18; // x8
  __int64 v19; // x10
  __int64 *v20; // x8
  _QWORD *v21; // x9
  void *v22; // x9
  __int64 v23; // x8
  __int64 v24; // x9
  _OWORD *v25; // x12
  __int128 *v26; // x13
  __int64 v27; // x14
  __int128 v28; // q0
  __int128 v29; // q1
  __int64 v30; // t1
  unsigned __int64 v32; // [xsp+0h] [xbp-80h]
  char v33; // [xsp+Ch] [xbp-74h]
  void *v34; // [xsp+10h] [xbp-70h]
  void *v35; // [xsp+18h] [xbp-68h]
  _QWORD *v36; // [xsp+20h] [xbp-60h]
  _OWORD *v37; // [xsp+28h] [xbp-58h]

  if ( a1 )
  {
    v1 = a1;
    v33 = 0;
  }
  else
  {
    v33 = 1;
    v1 = AllianceManager::compileListOfAllFriends();
  }
  v2 = ___Znwm(0x10u);
  *v2 = 0;
  v2[1] = 0;
  v36 = v2;
  if ( *(v1 + 3) >= 1 )
  {
    v3 = 0;
    v4 = 0;
    v5 = 0;
    v34 = 0;
    v35 = 0;
    v32 = 0;
    v37 = 0;
    while ( 1 )
    {
      v9 = AllianceManager::sm_pInstance;
      v10 = *(*v1 + 8 * v5);
      if ( !AllianceManager::sm_pInstance )
      {
        v9 = ___Znwm(0xB0u);
        *(v9 + 144) = 0;
        *(v9 + 152) = 0;
        *(v9 + 8) = 0;
        *(v9 + 16) = 0;
        *v9 = 0;
        *(v9 + 24) = 0;
        *(v9 + 32) = 0;
        *(v9 + 38) = 0;
        *(v9 + 128) = 0;
        *(v9 + 136) = 0;
        *(v9 + 160) = 0;
        *(v9 + 168) = 0;
        *(v9 + 48) = 0u;
        *(v9 + 64) = 0u;
        *(v9 + 80) = 0u;
        *(v9 + 92) = 0u;
        v11 = ___Znwm(0x10u);
        *v11 = 0;
        v11[1] = 0;
        *(v9 + 112) = v11;
        v12 = ___Znwm(0x10u);
        *v12 = 0;
        v12[1] = 0;
        *(v9 + 120) = v12;
        AllianceManager::sm_pInstance = v9;
      }
      if ( *(v9 + 76) < 1 )
        goto LABEL_8;
      v13 = *(v10 + 64);
      v14 = 0;
      while ( 1 )
      {
        v15 = *(*(v9 + 64) + 8 * v14);
        if ( LogicLong::equals(*v15, v13) )
          break;
        if ( ++v14 >= *(v9 + 76) )
          goto LABEL_8;
      }
      if ( !v15 )
        goto LABEL_8;
      if ( v4 == v3 )
      {
        v8 = 2 * v3 ? 2 * v3 : 5;
        if ( v3 < v8 )
          break;
      }
      v6 = v35;
      v7 = v37;
      v8 = v3;
LABEL_7:
      v3 = v8;
      v37 = v7;
      *(v36 + 3) = v4 + 1;
      v7[v4++] = v10;
      v34 = v6;
      v35 = v6;
LABEL_8:
      if ( ++v5 >= *(v1 + 3) )
        goto LABEL_40;
    }
    if ( v8 >> 61 )
      v16 = -1;
    else
      v16 = 8LL * v8;
    v17 = ___Znam(v16);
    v18 = (v3 - 1);
    if ( v3 < 1 )
    {
      v22 = v34;
      v6 = v17;
      if ( !v37 )
        goto LABEL_39;
      goto LABEL_38;
    }
    v19 = v18 + 1;
    if ( (v18 + 1) >= 4 )
    {
      v23 = 8 * v18;
      if ( v17 >= v37 + v23 + 8 || v32 >= v17 + v23 + 8 )
      {
        v24 = 8 * (v19 & 0x1FFFFFFFCLL);
        v25 = (v17 + 16);
        v3 -= v19 & 0xFFFFFFFC;
        v20 = (v37 + v24);
        v21 = (v17 + v24);
        v26 = v37 + 1;
        v27 = v19 & 0x1FFFFFFFCLL;
        do
        {
          v28 = *(v26 - 1);
          v29 = *v26;
          v27 -= 4;
          v26 += 2;
          *(v25 - 1) = v28;
          *v25 = v29;
          v25 += 2;
        }
        while ( v27 );
        if ( v19 == (v19 & 0x1FFFFFFFCLL) )
        {
LABEL_37:
          v22 = *v36;
          v6 = v17;
          if ( !*v36 )
          {
LABEL_39:
            v7 = v6;
            v32 = v6;
            *v36 = v6;
            *(v36 + 2) = v8;
            goto LABEL_7;
          }
LABEL_38:
          ___ZdaPv(v22);
          goto LABEL_39;
        }
      }
      else
      {
        v20 = v37;
        v21 = v17;
      }
    }
    else
    {
      v20 = v37;
      v21 = v17;
    }
    do
    {
      v30 = *v20++;
      --v3;
      *v21++ = v30;
    }
    while ( v3 > 0 );
    goto LABEL_37;
  }
LABEL_40:
  if ( (v33 & 1) != 0 )
  {
    if ( *v1 )
      ___ZdaPv(*v1);
    ___ZdlPv(v1);
  }
  return v36;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 11F6738: using guessed type __int64 AllianceManager::sm_pInstance;

//----- (00000000006D05D8) ----------------------------------------------------
void __fastcall AllianceManager::clearSeenStatuses(__int64 a1)
{
  __int64 v1; // x10
  int v3; // w9
  void ***v4; // x12
  int v5; // w8
  void **v6; // x20
  unsigned __int64 v7; // x10
  void ***v8; // x9
  _OWORD *v9; // x12
  __int64 v10; // x13
  __int128 v11; // q1
  _QWORD *v12; // x9
  __int64 v13; // x10
  int v14; // w9
  void ***v15; // x12
  int v16; // w8
  void **v17; // x20
  unsigned __int64 v18; // x10
  void ***v19; // x9
  _OWORD *v20; // x12
  __int64 v21; // x13
  __int128 v22; // q1
  _QWORD *v23; // x9

  v1 = *(a1 + 112);
  v3 = *(v1 + 12);
  if ( !v3 )
    goto LABEL_17;
  do
  {
    v4 = *v1;
    v5 = v3 - 1;
    v6 = **v1;
    *(v1 + 12) = v3 - 1;
    if ( v3 - 1 < 1 )
      goto LABEL_13;
    v7 = (v3 - 2) + 1LL;
    if ( v7 < 4 )
    {
      v8 = v4;
LABEL_11:
      v12 = v8 + 1;
      do
      {
        --v5;
        *(v12 - 1) = *v12;
        ++v12;
      }
      while ( v5 > 0 );
      goto LABEL_13;
    }
    v5 -= (v3 - 1) & 0xFFFFFFFC;
    v8 = &v4[v7 & 0x1FFFFFFFCLL];
    v9 = v4 + 2;
    v10 = v7 & 0x1FFFFFFFCLL;
    do
    {
      v11 = *(v9 + 8);
      v10 -= 4;
      *(v9 - 1) = *(v9 - 8);
      *v9 = v11;
      v9 += 2;
    }
    while ( v10 );
    if ( v7 != (v7 & 0x1FFFFFFFCLL) )
      goto LABEL_11;
LABEL_13:
    if ( v6 )
    {
      if ( *v6 )
        ___ZdlPv(*v6);
      ___ZdlPv(v6);
    }
    v1 = *(a1 + 112);
    v3 = *(v1 + 12);
  }
  while ( v3 );
LABEL_17:
  while ( 1 )
  {
    v13 = *(a1 + 120);
    v14 = *(v13 + 12);
    if ( !v14 )
      break;
    v15 = *v13;
    v16 = v14 - 1;
    v17 = **v13;
    *(v13 + 12) = v14 - 1;
    if ( v14 - 1 >= 1 )
    {
      v18 = (v14 - 2) + 1LL;
      if ( v18 >= 4 )
      {
        v16 -= (v14 - 1) & 0xFFFFFFFC;
        v19 = &v15[v18 & 0x1FFFFFFFCLL];
        v20 = v15 + 2;
        v21 = v18 & 0x1FFFFFFFCLL;
        do
        {
          v22 = *(v20 + 8);
          v21 -= 4;
          *(v20 - 1) = *(v20 - 8);
          *v20 = v22;
          v20 += 2;
        }
        while ( v21 );
        if ( v18 == (v18 & 0x1FFFFFFFCLL) )
          goto LABEL_26;
      }
      else
      {
        v19 = v15;
      }
      v23 = v19 + 1;
      do
      {
        --v16;
        *(v23 - 1) = *v23;
        ++v23;
      }
      while ( v16 > 0 );
    }
LABEL_26:
    if ( v17 )
    {
      if ( *v17 )
        ___ZdlPv(*v17);
      ___ZdlPv(v17);
    }
  }
}

//----- (00000000006D6738) ----------------------------------------------------
void __fastcall AllianceManager::setFeaturedPlayer(__int64 a1, __int64 a2)
{
  __int64 v3; // x0
  __int64 v5; // x21

  v3 = *(a1 + 128);
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  *(a1 + 128) = 0;
  if ( a2 )
  {
    v5 = ___Znwm(0x48u);
    OnlinePlayer::OnlinePlayer(v5);
    *(a1 + 128) = v5;
    OnlinePlayer::setDataFromOnlinePlayer(v5, a2);
  }
  *(a1 + 136) = 0;
}

//----- (00000000006D8BC4) ----------------------------------------------------
unsigned __int64 *__fastcall AllianceManager::getTeams(__int64 a1, int a2, char a3)
{
  unsigned __int64 isAcceptTeamForDisplay; // x0
  __int64 v7; // x22
  __int64 v8; // x25
  __int64 *v9; // x8
  __int64 v10; // x8
  __int64 v11; // x23
  __int64 v12; // x27
  __int64 v13; // x24
  int v14; // w28
  __int64 v15; // x0
  __int64 *v16; // x8
  __int64 v17; // x9
  unsigned __int64 v18; // x24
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
  __int64 v32; // x25
  __int64 *v33; // x8
  __int64 v34; // x23
  __int64 v35; // x27
  __int64 v36; // x24
  int v37; // w28
  __int64 v38; // x0
  __int64 *v39; // x8
  __int64 v40; // x9
  unsigned __int64 v41; // x24
  __int64 v42; // x11
  int v43; // w9
  _QWORD *v44; // x10
  __int64 v45; // x9
  __int64 v46; // x10
  _OWORD *v47; // x14
  __int64 *v48; // x13
  __int128 *v49; // x8
  __int64 v50; // x15
  __int128 v51; // q0
  __int128 v52; // q1
  __int64 v53; // t1

  isAcceptTeamForDisplay = ___Znwm(0x10u);
  *isAcceptTeamForDisplay = 0;
  *(isAcceptTeamForDisplay + 8) = 0;
  v7 = isAcceptTeamForDisplay;
  if ( *(a1 + 76) >= 1 )
  {
    v8 = 0;
    while ( 1 )
    {
      v10 = *(*(a1 + 64) + 8 * v8);
      v11 = *(v10 + 8);
      if ( !v11 )
        goto LABEL_5;
      isAcceptTeamForDisplay = AllianceManager::isAcceptTeamForDisplay(a1, a2, *(v10 + 8), 2, a3 & 1);
      if ( (isAcceptTeamForDisplay & 1) == 0 )
        goto LABEL_5;
      LODWORD(v12) = *(v7 + 12);
      if ( v12 >= 1 )
      {
        v13 = 0;
        do
        {
          isAcceptTeamForDisplay = LogicLong::equals(*(v11 + 8), *(*(*v7 + 8 * v13) + 8LL));
          if ( (isAcceptTeamForDisplay & 1) != 0 )
            goto LABEL_5;
          v12 = *(v7 + 12);
        }
        while ( ++v13 < v12 );
      }
      if ( v12 == *(v7 + 8) )
      {
        v14 = 2 * v12 ? 2 * v12 : 5;
        if ( v12 < v14 )
          break;
      }
LABEL_4:
      v9 = *v7;
      *(v7 + 12) = v12 + 1;
      v9[v12] = v11;
LABEL_5:
      if ( ++v8 >= *(a1 + 76) )
        goto LABEL_32;
    }
    if ( v14 >> 61 )
      v15 = -1;
    else
      v15 = 8LL * v14;
    isAcceptTeamForDisplay = ___Znam(v15);
    v16 = *v7;
    v17 = (v12 - 1);
    v18 = isAcceptTeamForDisplay;
    if ( v12 < 1 )
    {
LABEL_30:
      if ( v16 )
      {
        ___ZdaPv(v16);
        LODWORD(v12) = *(v7 + 12);
      }
      *v7 = v18;
      *(v7 + 8) = v14;
      goto LABEL_4;
    }
    v19 = v17 + 1;
    if ( (v17 + 1) >= 4 )
    {
      v22 = v17;
      if ( isAcceptTeamForDisplay >= &v16[v22 + 1]
        || (v23 = isAcceptTeamForDisplay + v22 * 8 + 8 > v16, v20 = v12, v21 = isAcceptTeamForDisplay, !v23) )
      {
        v24 = v19 & 0x1FFFFFFFCLL;
        v25 = (isAcceptTeamForDisplay + 16);
        v20 = v12 - (v19 & 0xFFFFFFFC);
        v26 = &v16[v24];
        v21 = (isAcceptTeamForDisplay + v24 * 8);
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
          goto LABEL_29;
      }
    }
    else
    {
      v20 = v12;
      v21 = isAcceptTeamForDisplay;
    }
    do
    {
      v31 = *v16++;
      --v20;
      *v21++ = v31;
    }
    while ( v20 > 0 );
LABEL_29:
    v16 = *v7;
    goto LABEL_30;
  }
LABEL_32:
  if ( *(a1 + 60) >= 1 )
  {
    v32 = 0;
    while ( 1 )
    {
      v34 = *(*(a1 + 48) + 8 * v32);
      isAcceptTeamForDisplay = AllianceManager::isAcceptTeamForDisplay(a1, a2, v34, 1, a3 & 1);
      if ( (isAcceptTeamForDisplay & 1) == 0 )
        goto LABEL_36;
      LODWORD(v35) = *(v7 + 12);
      if ( v35 >= 1 )
      {
        v36 = 0;
        do
        {
          isAcceptTeamForDisplay = LogicLong::equals(*(v34 + 8), *(*(*v7 + 8 * v36) + 8LL));
          if ( (isAcceptTeamForDisplay & 1) != 0 )
            goto LABEL_36;
          v35 = *(v7 + 12);
        }
        while ( ++v36 < v35 );
      }
      if ( v35 == *(v7 + 8) )
      {
        v37 = 2 * v35 ? 2 * v35 : 5;
        if ( v35 < v37 )
          break;
      }
LABEL_35:
      v33 = *v7;
      *(v7 + 12) = v35 + 1;
      v33[v35] = v34;
LABEL_36:
      if ( ++v32 >= *(a1 + 60) )
        return AllianceManager::getSortedList(isAcceptTeamForDisplay, v7);
    }
    if ( v37 >> 61 )
      v38 = -1;
    else
      v38 = 8LL * v37;
    isAcceptTeamForDisplay = ___Znam(v38);
    v39 = *v7;
    v40 = (v35 - 1);
    v41 = isAcceptTeamForDisplay;
    if ( v35 < 1 )
    {
LABEL_60:
      if ( v39 )
      {
        ___ZdaPv(v39);
        LODWORD(v35) = *(v7 + 12);
      }
      *v7 = v41;
      *(v7 + 8) = v37;
      goto LABEL_35;
    }
    v42 = v40 + 1;
    if ( (v40 + 1) >= 4 )
    {
      v45 = v40;
      if ( isAcceptTeamForDisplay >= &v39[v45 + 1]
        || (v23 = isAcceptTeamForDisplay + v45 * 8 + 8 > v39, v43 = v35, v44 = isAcceptTeamForDisplay, !v23) )
      {
        v46 = v42 & 0x1FFFFFFFCLL;
        v47 = (isAcceptTeamForDisplay + 16);
        v43 = v35 - (v42 & 0xFFFFFFFC);
        v48 = &v39[v46];
        v44 = (isAcceptTeamForDisplay + v46 * 8);
        v49 = (v39 + 2);
        v50 = v42 & 0x1FFFFFFFCLL;
        do
        {
          v51 = *(v49 - 1);
          v52 = *v49;
          v50 -= 4;
          v49 += 2;
          *(v47 - 1) = v51;
          *v47 = v52;
          v47 += 2;
        }
        while ( v50 );
        v39 = v48;
        if ( v42 == (v42 & 0x1FFFFFFFCLL) )
          goto LABEL_59;
      }
    }
    else
    {
      v43 = v35;
      v44 = isAcceptTeamForDisplay;
    }
    do
    {
      v53 = *v39++;
      --v43;
      *v44++ = v53;
    }
    while ( v43 > 0 );
LABEL_59:
    v39 = *v7;
    goto LABEL_60;
  }
  return AllianceManager::getSortedList(isAcceptTeamForDisplay, v7);
}
// 6D8F48: variable 'isAcceptTeamForDisplay' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000006F395C) ----------------------------------------------------
void __fastcall AllianceManager::clearFriendOnlineStatuses(__int64 a1)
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

  v1 = *(a1 + 76);
  if ( v1 )
  {
    do
    {
      v3 = *(a1 + 64);
      v4 = v1 - 1;
      v5 = *v3;
      *(a1 + 76) = v1 - 1;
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
        FriendOnlineStatusEntry::destruct(v5);
        ___ZdlPv(v5);
        v4 = *(a1 + 76);
      }
      v1 = v4;
    }
    while ( v4 );
  }
}

//----- (00000000006F546C) ----------------------------------------------------
void __fastcall AllianceManager::addOrUpdateAllianceTeam(__int64 a1, __int64 a2)
{
  __int64 v2; // x23
  __int64 v5; // x24
  __int64 v6; // x22
  int v7; // w25
  _DWORD **v8; // x21
  int v9; // w22
  __int64 v10; // x0
  unsigned __int64 v11; // x0
  __int64 *v12; // x8
  __int64 v13; // x9
  unsigned __int64 v14; // x21
  __int64 v15; // x11
  int v16; // w9
  _QWORD *v17; // x10
  int v18; // w11
  __int64 v19; // x9
  int v20; // w23
  int v21; // w8
  unsigned __int64 v22; // x10
  __int64 v23; // x13
  int v24; // w8
  __int64 v25; // x15
  __int64 v26; // x11
  __int64 v27; // x9
  _OWORD *v28; // x13
  __int128 v29; // q1
  _QWORD *v30; // x9
  int v31; // w24
  __int64 v32; // x0
  unsigned __int64 v33; // x0
  __int64 *v34; // x8
  __int64 v35; // x9
  unsigned __int64 v36; // x21
  __int64 v37; // x11
  int v38; // w9
  _QWORD *v39; // x10
  __int64 v40; // x9
  bool v41; // cc
  __int64 v42; // x10
  _OWORD *v43; // x14
  __int64 *v44; // x13
  __int128 *v45; // x8
  __int64 v46; // x15
  __int128 v47; // q0
  __int128 v48; // q1
  __int64 v49; // t1
  __int64 v50; // x8
  __int64 v51; // x9
  __int64 v52; // x10
  _OWORD *v53; // x14
  __int64 *v54; // x13
  __int128 *v55; // x8
  __int64 v56; // x15
  __int128 v57; // q0
  __int128 v58; // q1
  __int64 v59; // t1
  __int64 v60; // x8
  _QWORD *v61; // x9

  LODWORD(v2) = *(a1 + 60);
  ++*(a1 + 96);
  if ( v2 < 1 )
  {
LABEL_5:
    if ( v2 != *(a1 + 56) )
      goto LABEL_48;
    v9 = 2 * v2 ? 2 * v2 : 5;
    if ( v2 >= v9 )
      goto LABEL_48;
    if ( v9 >> 61 )
      v10 = -1;
    else
      v10 = 8LL * v9;
    v11 = ___Znam(v10);
    v12 = *(a1 + 48);
    v13 = (v2 - 1);
    v14 = v11;
    if ( v2 < 1 )
    {
LABEL_45:
      if ( v12 )
      {
        ___ZdaPv(v12);
        LODWORD(v2) = *(a1 + 60);
      }
      *(a1 + 48) = v14;
      *(a1 + 56) = v9;
LABEL_48:
      v50 = *(a1 + 48);
      *(a1 + 60) = v2 + 1;
      *(v50 + 8LL * v2) = a2;
      return;
    }
    v15 = v13 + 1;
    if ( (v13 + 1) >= 4 )
    {
      v40 = 8 * v13 + 8;
      if ( v11 >= v12 + v40 || (v41 = v11 + v40 > v12, v16 = v2, v17 = v11, !v41) )
      {
        v42 = v15 & 0x1FFFFFFFCLL;
        v43 = (v11 + 16);
        v16 = v2 - (v15 & 0xFFFFFFFC);
        v44 = &v12[v42];
        v17 = (v11 + v42 * 8);
        v45 = (v12 + 2);
        v46 = v15 & 0x1FFFFFFFCLL;
        do
        {
          v47 = *(v45 - 1);
          v48 = *v45;
          v46 -= 4;
          v45 += 2;
          *(v43 - 1) = v47;
          *v43 = v48;
          v43 += 2;
        }
        while ( v46 );
        v12 = v44;
        if ( v15 == (v15 & 0x1FFFFFFFCLL) )
          goto LABEL_44;
      }
    }
    else
    {
      v16 = v2;
      v17 = v11;
    }
    do
    {
      v49 = *v12++;
      --v16;
      *v17++ = v49;
    }
    while ( v16 > 0 );
LABEL_44:
    v12 = *(a1 + 48);
    goto LABEL_45;
  }
  v5 = 0;
  v6 = 0;
  v7 = -2;
  while ( 1 )
  {
    v8 = *(*(a1 + 48) + 8 * v6);
    if ( LogicLong::equals(v8[1], *(a2 + 8)) )
      break;
    v2 = *(a1 + 60);
    ++v6;
    --v7;
    v5 -= 8;
    if ( v6 >= v2 )
      goto LABEL_5;
  }
  v18 = *(a1 + 60);
  v19 = *(a1 + 48);
  v20 = v18 - 1;
  *(a1 + 60) = v18 - 1;
  if ( v18 - 1 > v6 )
  {
    v21 = ~v6 + v18;
    if ( v21 >= 1 )
    {
      v22 = (v18 - v6 - 2) + 1LL;
      v23 = v19 - v5;
      if ( v22 <= 3 )
        goto LABEL_23;
      v24 = v18 - ((v18 + v7 + 1) & 0xFFFFFFFC);
      v25 = (8LL * (v18 + v7) + 8) & 0xFFFFFFFE0LL;
      v26 = ((v18 - v6 - 2) + 1LL) & 0x1FFFFFFFCLL;
      v21 = ~v6 + v24;
      v27 = v19 + v25 - v5;
      v28 = (v23 + 16);
      do
      {
        v29 = *(v28 + 8);
        v26 -= 4;
        *(v28 - 1) = *(v28 - 8);
        *v28 = v29;
        v28 += 2;
      }
      while ( v26 );
      if ( v22 != (v22 & 0x1FFFFFFFCLL) )
      {
        v23 = v27;
LABEL_23:
        v30 = (v23 + 8);
        do
        {
          --v21;
          *(v30 - 1) = *v30;
          ++v30;
        }
        while ( v21 > 0 );
      }
    }
  }
  if ( v8 )
  {
    AllianceTeamEntry::destruct(v8);
    ___ZdlPv(v8);
    v20 = *(a1 + 60);
  }
  if ( v20 != *(a1 + 56) )
    goto LABEL_59;
  v31 = 2 * v20 ? 2 * v20 : 5;
  if ( v20 >= v31 )
    goto LABEL_59;
  if ( v31 >> 61 )
    v32 = -1;
  else
    v32 = 8LL * v31;
  v33 = ___Znam(v32);
  v34 = *(a1 + 48);
  v35 = (v20 - 1);
  v36 = v33;
  if ( v20 >= 1 )
  {
    v37 = v35 + 1;
    if ( (v35 + 1) >= 4 )
    {
      v51 = 8 * v35 + 8;
      if ( v33 >= v34 + v51 || (v41 = v33 + v51 > v34, v38 = v20, v39 = v33, !v41) )
      {
        v52 = v37 & 0x1FFFFFFFCLL;
        v53 = (v33 + 16);
        v38 = v20 - (v37 & 0xFFFFFFFC);
        v54 = &v34[v52];
        v39 = (v33 + v52 * 8);
        v55 = (v34 + 2);
        v56 = v37 & 0x1FFFFFFFCLL;
        do
        {
          v57 = *(v55 - 1);
          v58 = *v55;
          v56 -= 4;
          v55 += 2;
          *(v53 - 1) = v57;
          *v53 = v58;
          v53 += 2;
        }
        while ( v56 );
        v34 = v54;
        if ( v37 == (v37 & 0x1FFFFFFFCLL) )
          goto LABEL_55;
      }
    }
    else
    {
      v38 = v20;
      v39 = v33;
    }
    do
    {
      v59 = *v34++;
      --v38;
      *v39++ = v59;
    }
    while ( v38 > 0 );
LABEL_55:
    v34 = *(a1 + 48);
  }
  if ( v34 )
  {
    ___ZdaPv(v34);
    v20 = *(a1 + 60);
  }
  *(a1 + 48) = v36;
  *(a1 + 56) = v31;
LABEL_59:
  if ( v20 > v6 )
  {
    v60 = v20;
    do
    {
      v61 = (*(a1 + 48) + 8 * v60--);
      *v61 = *(v61 - 1);
    }
    while ( v60 > v6 );
  }
  *(*(a1 + 48) + 8 * v6) = a2;
  *(a1 + 60) = v20 + 1;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000007034D4) ----------------------------------------------------
unsigned __int64 *AllianceManager::getTeamsForEvent()
{
  _QWORD *v0; // x0

  v0 = ___Znwm(0x10u);
  *v0 = 0;
  v0[1] = 0;
  return AllianceManager::getSortedList(v0, v0);
}

//----- (0000000000709E50) ----------------------------------------------------
unsigned __int64 *__fastcall AllianceManager::createSortedFriendList(__int64 *a1)
{
  unsigned __int64 *v2; // x0
  int v3; // w8
  unsigned __int64 *v4; // x20
  int v5; // w25
  unsigned int v6; // w22
  int v7; // w27
  _OWORD *v8; // x8
  __int64 v9; // x9
  int v10; // w24
  __int64 v11; // x11
  int v12; // w12
  int v13; // w10
  int v14; // w14
  _BOOL4 v15; // w15
  __int64 *v16; // x11
  __int64 v17; // x26
  __int64 v18; // x13
  int v19; // w10
  unsigned __int64 v20; // x8
  _OWORD *v21; // x9
  __int64 v22; // x13
  __int128 v23; // q1
  _QWORD *v24; // x8
  __int64 v25; // x0
  unsigned __int64 v26; // x0
  __int128 *v27; // x8
  __int64 v28; // x9
  unsigned __int64 v29; // x21
  __int64 v30; // x11
  __int64 v31; // x9
  __int64 *v32; // x9
  _QWORD *v33; // x10
  __int64 v34; // t1
  __int64 v35; // x10
  _OWORD *v36; // x13
  __int128 *v37; // x8
  __int64 v38; // x14
  __int128 v39; // q0
  __int128 v40; // q1

  v2 = ___Znwm(0x10u);
  *v2 = 0;
  v2[1] = 0;
  v3 = *(a1 + 3);
  v4 = v2;
  if ( v3 )
  {
    v5 = 0;
    v6 = 0;
    while ( 1 )
    {
      v9 = *a1;
      v10 = v3 - 1;
      if ( v3 < 1 )
      {
        v13 = -1;
      }
      else
      {
        v11 = 0;
        v12 = 0;
        v13 = -1;
        do
        {
          v14 = *(*(v9 + 8 * v11) + 200LL);
          v15 = v13 == -1 || v14 > v12;
          if ( v15 )
            v13 = v11;
          ++v11;
          if ( v15 )
            v12 = v14;
        }
        while ( v3 != v11 );
      }
      v16 = (v9 + 8LL * v13);
      v17 = *v16;
      *(a1 + 3) = v10;
      if ( v10 > v13 )
      {
        v18 = v13;
        v19 = v10 - v13;
        if ( v19 >= 1 )
        {
          v20 = (v3 - v18 - 2) + 1LL;
          if ( v20 < 4 )
            goto LABEL_20;
          v19 -= v20 & 0xFFFFFFFC;
          v16 += v20 & 0x1FFFFFFFCLL;
          v21 = (v9 + 8 * v18 + 16);
          v22 = v20 & 0x1FFFFFFFCLL;
          do
          {
            v23 = *(v21 + 8);
            v22 -= 4;
            *(v21 - 1) = *(v21 - 8);
            *v21 = v23;
            v21 += 2;
          }
          while ( v22 );
          if ( v20 != (v20 & 0x1FFFFFFFCLL) )
          {
LABEL_20:
            v24 = v16 + 1;
            do
            {
              --v19;
              *(v24 - 1) = *v24;
              ++v24;
            }
            while ( v19 > 0 );
          }
        }
      }
      if ( v6 == v5 )
      {
        v7 = 2 * v5 ? 2 * v5 : 5;
        if ( v5 < v7 )
          break;
      }
      v7 = v5;
LABEL_4:
      v8 = *v4;
      *(v4 + 3) = v6 + 1;
      v5 = v7;
      *(v8 + v6++) = v17;
      v3 = v10;
      if ( !v10 )
        return v4;
    }
    if ( v7 >> 61 )
      v25 = -1;
    else
      v25 = 8LL * v7;
    v26 = ___Znam(v25);
    v27 = *v4;
    v28 = (v5 - 1);
    v29 = v26;
    if ( v5 < 1 )
    {
LABEL_37:
      if ( v27 )
      {
        ___ZdaPv(v27);
        v10 = *(a1 + 3);
      }
      *v4 = v29;
      *(v4 + 2) = v7;
      goto LABEL_4;
    }
    v30 = v28 + 1;
    if ( (v28 + 1) >= 4 && ((v31 = 8 * v28, v26 >= v27 + v31 + 8) || v26 + v31 + 8 <= v27) )
    {
      v35 = 8 * (v30 & 0x1FFFFFFFCLL);
      v36 = (v26 + 16);
      v5 -= v30 & 0xFFFFFFFC;
      v32 = (v27 + v35);
      v33 = (v26 + v35);
      v37 = v27 + 1;
      v38 = v30 & 0x1FFFFFFFCLL;
      do
      {
        v39 = *(v37 - 1);
        v40 = *v37;
        v38 -= 4;
        v37 += 2;
        *(v36 - 1) = v39;
        *v36 = v40;
        v36 += 2;
      }
      while ( v38 );
      if ( v30 == (v30 & 0x1FFFFFFFCLL) )
        goto LABEL_36;
    }
    else
    {
      v32 = *v4;
      v33 = v26;
    }
    do
    {
      v34 = *v32++;
      --v5;
      *v33++ = v34;
    }
    while ( v5 > 0 );
LABEL_36:
    v27 = *v4;
    goto LABEL_37;
  }
  return v4;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000007BD748) ----------------------------------------------------
__int64 AllianceManager::removeTopScreen()
{
  __int64 result; // x0
  __int64 Instance; // x0
  __int64 v2; // x0
  __int64 PopupByType; // x0

  result = GUI::getInstance();
  if ( result )
  {
    Instance = GUI::getInstance();
    result = GUI::getPopupByType(Instance, 5);
    if ( result )
    {
      GUI::getInstance();
      v2 = GUI::getInstance();
      PopupByType = GUI::getPopupByType(v2, 5);
      return (*(*PopupByType + 456LL))(PopupByType);
    }
  }
  return result;
}

//----- (00000000007CAEDC) ----------------------------------------------------
__int64 __fastcall AllianceManager::triggerExternalInviteRequest(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        int a9,
        __int64 a10,
        int a11,
        int a12,
        int a13,
        pthread_mutex_t *a14,
        __int16 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        int a19,
        int a20,
        int a21,
        int a22,
        int a23,
        int a24,
        __int64 a25,
        int a26,
        __int64 a27,
        int a28,
        __int64 a29,
        int a30,
        int a31,
        int a32,
        int a33,
        int a34,
        int a35,
        int a36,
        int a37,
        int a38,
        int a39)
{
  __int64 Instance; // x0
  __int64 result; // x0
  void *v42; // x20
  __int64 v43; // x19
  _QWORD *v44; // x20
  __int64 v45; // x2
  __int64 v46; // x3
  __int64 v47; // x4
  __int64 v48; // x5
  __int64 v49; // x6
  __int64 v50; // x7

  *(a1 + 44) = 1;
  *(a1 + 24) = a2;
  Instance = HomeMode::getInstance();
  result = LogicHomeMode::getServerTimeInSecondsSinceEpoch(*(Instance + 48), 0);
  v42 = *(a1 + 32);
  if ( result <= *(a1 + 40) )
  {
    if ( v42 )
      return result;
  }
  else
  {
    if ( v42 )
    {
      String::~String(*(a1 + 32));
      ___ZdlPv(v42);
    }
    *(a1 + 32) = 0;
  }
  v43 = MessageManager::sm_pInstance;
  v44 = ___Znwm(0x88u);
  GetAllianceInviteTokenMessage::GetAllianceInviteTokenMessage(v44);
  return MessageManager::sendMessage(
           v43,
           v44,
           v45,
           v46,
           v47,
           v48,
           v49,
           v50,
           a9,
           a10,
           a11,
           a12,
           a13,
           a14,
           a15,
           a16,
           a17,
           a18,
           a19,
           a20,
           a21,
           a22,
           a23,
           a24,
           a25,
           a26,
           a27,
           a28,
           a29,
           a30,
           a31,
           a32,
           a33,
           a34,
           a35,
           a36,
           a37,
           a38,
           a39);
}
// 7CAF6C: variable 'v45' is possibly undefined
// 7CAF6C: variable 'v46' is possibly undefined
// 7CAF6C: variable 'v47' is possibly undefined
// 7CAF6C: variable 'v48' is possibly undefined
// 7CAF6C: variable 'v49' is possibly undefined
// 7CAF6C: variable 'v50' is possibly undefined
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (00000000007E104C) ----------------------------------------------------
void __fastcall AllianceManager::addFriends(unsigned __int64 *a1, __int64 a2, int a3)
{
  __int64 *v3; // x8
  __int64 v7; // x24
  __int64 v8; // x22
  unsigned __int64 v9; // x8
  __int64 v10; // x26
  _DWORD *v11; // x23
  __int64 v12; // x27
  int v13; // w27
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
  __int64 v32; // x22
  __int64 v33; // x24
  unsigned __int64 v34; // x8
  __int64 v35; // x25
  _DWORD *v36; // x21
  __int64 v37; // x26
  int v38; // w26
  __int64 v39; // x0
  unsigned __int64 v40; // x0
  __int64 *v41; // x8
  __int64 v42; // x9
  unsigned __int64 v43; // x21
  __int64 v44; // x11
  int v45; // w9
  _QWORD *v46; // x10
  __int64 v47; // x9
  __int64 v48; // x10
  _OWORD *v49; // x14
  __int64 *v50; // x13
  __int128 *v51; // x8
  __int64 v52; // x15
  __int128 v53; // q0
  __int128 v54; // q1
  __int64 v55; // t1

  v3 = *a2;
  if ( ((*(a2 + 8) - *a2) >> 3) >= 1 )
  {
    if ( a3 != -1 )
    {
      v7 = 0;
      v8 = *v3;
      if ( *v3 )
        goto LABEL_9;
      while ( 1 )
      {
        do
        {
          while ( 1 )
          {
            do
            {
              do
              {
                if ( ++v7 >= ((*(a2 + 8) - *a2) >> 3) )
                  return;
                v8 = *(*a2 + 8 * v7);
              }
              while ( !v8 );
LABEL_9:
              ;
            }
            while ( Friend::getFriendState(v8) != a3 );
            LODWORD(v10) = *(a1 + 3);
            if ( v10 < 1 )
              break;
            v11 = *(v8 + 64);
            v12 = 0;
            while ( !LogicLong::equals(*(*(*a1 + 8 * v12) + 64LL), v11) )
            {
              v10 = *(a1 + 3);
              if ( ++v12 >= v10 )
                goto LABEL_14;
            }
          }
LABEL_14:
          ;
        }
        while ( !**(v8 + 272) );
        if ( v10 == *(a1 + 2) )
        {
          v13 = 2 * v10 ? 2 * v10 : 5;
          if ( v10 < v13 )
            break;
        }
LABEL_6:
        v9 = *a1;
        *(a1 + 3) = v10 + 1;
        *(v9 + 8LL * v10) = v8;
      }
      if ( v13 >> 61 )
        v14 = -1;
      else
        v14 = 8LL * v13;
      v15 = ___Znam(v14);
      v16 = *a1;
      v17 = (v10 - 1);
      v18 = v15;
      if ( v10 < 1 )
      {
LABEL_33:
        if ( v16 )
        {
          ___ZdaPv(v16);
          LODWORD(v10) = *(a1 + 3);
        }
        *a1 = v18;
        *(a1 + 2) = v13;
        goto LABEL_6;
      }
      v19 = v17 + 1;
      if ( (v17 + 1) >= 4 )
      {
        v22 = v17;
        if ( v15 >= &v16[v22 + 1] || (v23 = v15 + v22 * 8 + 8 > v16, v20 = v10, v21 = v15, !v23) )
        {
          v24 = v19 & 0x1FFFFFFFCLL;
          v25 = (v15 + 16);
          v20 = v10 - (v19 & 0xFFFFFFFC);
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
            goto LABEL_32;
        }
      }
      else
      {
        v20 = v10;
        v21 = v15;
      }
      do
      {
        v31 = *v16++;
        --v20;
        *v21++ = v31;
      }
      while ( v20 > 0 );
LABEL_32:
      v16 = *a1;
      goto LABEL_33;
    }
    v32 = 0;
    v33 = *v3;
    if ( *v3 )
      goto LABEL_41;
    while ( 1 )
    {
      do
      {
        while ( 1 )
        {
          do
          {
            if ( ++v32 >= ((*(a2 + 8) - *a2) >> 3) )
              return;
            v33 = *(*a2 + 8 * v32);
          }
          while ( !v33 );
LABEL_41:
          LODWORD(v35) = *(a1 + 3);
          if ( v35 < 1 )
            break;
          v36 = *(v33 + 64);
          v37 = 0;
          while ( !LogicLong::equals(*(*(*a1 + 8 * v37) + 64LL), v36) )
          {
            v35 = *(a1 + 3);
            if ( ++v37 >= v35 )
              goto LABEL_45;
          }
        }
LABEL_45:
        ;
      }
      while ( !**(v33 + 272) );
      if ( v35 == *(a1 + 2) )
      {
        v38 = 2 * v35 ? 2 * v35 : 5;
        if ( v35 < v38 )
          break;
      }
LABEL_38:
      v34 = *a1;
      *(a1 + 3) = v35 + 1;
      *(v34 + 8LL * v35) = v33;
    }
    if ( v38 >> 61 )
      v39 = -1;
    else
      v39 = 8LL * v38;
    v40 = ___Znam(v39);
    v41 = *a1;
    v42 = (v35 - 1);
    v43 = v40;
    if ( v35 < 1 )
    {
LABEL_64:
      if ( v41 )
      {
        ___ZdaPv(v41);
        LODWORD(v35) = *(a1 + 3);
      }
      *a1 = v43;
      *(a1 + 2) = v38;
      goto LABEL_38;
    }
    v44 = v42 + 1;
    if ( (v42 + 1) >= 4 )
    {
      v47 = v42;
      if ( v40 >= &v41[v47 + 1] || (v23 = v40 + v47 * 8 + 8 > v41, v45 = v35, v46 = v40, !v23) )
      {
        v48 = v44 & 0x1FFFFFFFCLL;
        v49 = (v40 + 16);
        v45 = v35 - (v44 & 0xFFFFFFFC);
        v50 = &v41[v48];
        v46 = (v40 + v48 * 8);
        v51 = (v41 + 2);
        v52 = v44 & 0x1FFFFFFFCLL;
        do
        {
          v53 = *(v51 - 1);
          v54 = *v51;
          v52 -= 4;
          v51 += 2;
          *(v49 - 1) = v53;
          *v49 = v54;
          v49 += 2;
        }
        while ( v52 );
        v41 = v50;
        if ( v44 == (v44 & 0x1FFFFFFFCLL) )
          goto LABEL_63;
      }
    }
    else
    {
      v45 = v35;
      v46 = v40;
    }
    do
    {
      v55 = *v41++;
      --v45;
      *v46++ = v55;
    }
    while ( v45 > 0 );
LABEL_63:
    v41 = *a1;
    goto LABEL_64;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000007EE0F8) ----------------------------------------------------
void __fastcall AllianceManager::addOnlinePlayersFromFriends(int *a1, __int64 a2, int a3)
{
  __int64 *v3; // x8
  __int64 v7; // x25
  __int64 v8; // x23
  __int64 *v9; // x8
  __int64 v10; // x22
  _QWORD *v11; // x0
  _QWORD *v12; // x0
  _DWORD *v13; // x24
  __int64 v14; // x28
  __int64 v15; // x27
  unsigned int v16; // w8
  _DWORD *v17; // x22
  __int64 v18; // x24
  __int64 v19; // x28
  __int64 v20; // x22
  int v21; // w24
  int v22; // w27
  __int64 v23; // x0
  unsigned __int64 v24; // x0
  __int64 *v25; // x8
  __int64 v26; // x9
  unsigned __int64 v27; // x23
  __int64 v28; // x11
  int v29; // w9
  _QWORD *v30; // x10
  __int64 v31; // x9
  bool v32; // cc
  __int64 v33; // x10
  _OWORD *v34; // x14
  __int64 *v35; // x13
  __int128 *v36; // x8
  __int64 v37; // x15
  __int128 v38; // q0
  __int128 v39; // q1
  __int64 v40; // t1

  v3 = *a2;
  if ( ((*(a2 + 8) - *a2) >> 3) >= 1 )
  {
    v7 = 0;
    v8 = *v3;
    if ( *v3 )
      goto LABEL_8;
    while ( 1 )
    {
      do
      {
        while ( 1 )
        {
          do
          {
LABEL_6:
            if ( ++v7 >= ((*(a2 + 8) - *a2) >> 3) )
              return;
            v8 = *(*a2 + 8 * v7);
          }
          while ( !v8 );
LABEL_8:
          v10 = AllianceManager::sm_pInstance;
          if ( !AllianceManager::sm_pInstance )
          {
            v10 = ___Znwm(0xB0u);
            *(v10 + 144) = 0;
            *(v10 + 152) = 0;
            *(v10 + 8) = 0;
            *(v10 + 16) = 0;
            *v10 = 0;
            *(v10 + 24) = 0;
            *(v10 + 32) = 0;
            *(v10 + 38) = 0;
            *(v10 + 128) = 0;
            *(v10 + 136) = 0;
            *(v10 + 160) = 0;
            *(v10 + 168) = 0;
            *(v10 + 48) = 0u;
            *(v10 + 64) = 0u;
            *(v10 + 80) = 0u;
            *(v10 + 92) = 0u;
            v11 = ___Znwm(0x10u);
            *v11 = 0;
            v11[1] = 0;
            *(v10 + 112) = v11;
            v12 = ___Znwm(0x10u);
            *v12 = 0;
            v12[1] = 0;
            *(v10 + 120) = v12;
            AllianceManager::sm_pInstance = v10;
          }
          if ( *(v10 + 76) >= 1 )
          {
            v13 = *(v8 + 64);
            v14 = 0;
            while ( 1 )
            {
              v15 = *(*(v10 + 64) + 8 * v14);
              if ( LogicLong::equals(*v15, v13) )
                break;
              if ( ++v14 >= *(v10 + 76) )
                goto LABEL_6;
            }
            if ( v15 )
            {
              v16 = *(v15 + 16);
              if ( v16 <= 0xF && ((1 << v16) & 0xFFBE) != 0 && (a3 == -1 || Friend::getFriendState(v8) == a3) )
              {
                if ( a1[3] < 1 )
                  break;
                v17 = *(v8 + 64);
                v18 = 0;
                while ( 1 )
                {
                  v19 = *(*a1 + 8 * v18);
                  if ( LogicLong::equals(*(v19 + 8), v17) )
                    break;
                  if ( ++v18 >= a1[3] )
                    goto LABEL_26;
                }
                if ( !v19 )
                  break;
              }
            }
          }
        }
LABEL_26:
        ;
      }
      while ( !**(v8 + 272) );
      v20 = ___Znwm(0x48u);
      OnlinePlayer::OnlinePlayer(v20);
      OnlinePlayer::setDataFromFriend(v20, v8);
      *(v20 + 28) = *(v15 + 16);
      *(v20 + 32) = *(v15 + 24);
      v21 = a1[3];
      if ( v21 == a1[2] )
      {
        v22 = 2 * v21 ? 2 * v21 : 5;
        if ( v21 < v22 )
          break;
      }
LABEL_5:
      v9 = *a1;
      a1[3] = v21 + 1;
      v9[v21] = v20;
    }
    if ( v22 >> 61 )
      v23 = -1;
    else
      v23 = 8LL * v22;
    v24 = ___Znam(v23);
    v25 = *a1;
    v26 = (v21 - 1);
    v27 = v24;
    if ( v21 < 1 )
    {
LABEL_45:
      if ( v25 )
      {
        ___ZdaPv(v25);
        v21 = a1[3];
      }
      *a1 = v27;
      a1[2] = v22;
      goto LABEL_5;
    }
    v28 = v26 + 1;
    if ( (v26 + 1) >= 4 )
    {
      v31 = v26;
      if ( v24 >= &v25[v31 + 1] || (v32 = v24 + v31 * 8 + 8 > v25, v29 = v21, v30 = v24, !v32) )
      {
        v33 = v28 & 0x1FFFFFFFCLL;
        v34 = (v24 + 16);
        v29 = v21 - (v28 & 0xFFFFFFFC);
        v35 = &v25[v33];
        v30 = (v24 + v33 * 8);
        v36 = (v25 + 2);
        v37 = v28 & 0x1FFFFFFFCLL;
        do
        {
          v38 = *(v36 - 1);
          v39 = *v36;
          v37 -= 4;
          v36 += 2;
          *(v34 - 1) = v38;
          *v34 = v39;
          v34 += 2;
        }
        while ( v37 );
        v25 = v35;
        if ( v28 == (v28 & 0x1FFFFFFFCLL) )
          goto LABEL_44;
      }
    }
    else
    {
      v29 = v21;
      v30 = v24;
    }
    do
    {
      v40 = *v25++;
      --v29;
      *v30++ = v40;
    }
    while ( v29 > 0 );
LABEL_44:
    v25 = *a1;
    goto LABEL_45;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 11F6738: using guessed type __int64 AllianceManager::sm_pInstance;

//----- (00000000007EE400) ----------------------------------------------------
__int64 __fastcall AllianceManager::onMessage(int32x2_t *a1, _DWORD **a2)
{
  int v4; // w0
  unsigned int v5; // w21
  __int64 v6; // x0
  int v7; // w21
  __int64 v8; // x20
  __int64 Instance; // x0
  __int64 v10; // x0
  __int64 ClanPopup; // x0
  __int64 v12; // x21
  __int64 *v13; // x0
  __int64 v14; // x0
  __int64 SocialPopup; // x0
  __int64 v16; // x21
  __int64 *v17; // x0
  unsigned __int64 v18; // x21
  __int64 v19; // x23
  void *v20; // x22
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x0
  void *v25; // x0
  unsigned __int64 v26; // x21
  __int64 v27; // x23
  void *v28; // x22
  int v29; // w9
  _DWORD *v30; // x20
  signed __int32 v31; // w22
  _DWORD **v32; // x21
  unsigned __int32 v33; // w10
  unsigned __int64 v34; // x9
  int v35; // w8
  unsigned __int64 v36; // x10
  unsigned __int64 v37; // x12
  unsigned __int64 v38; // x9
  _OWORD *v39; // x12
  __int64 v40; // x13
  __int128 v41; // q1
  _QWORD *v42; // x9
  __int64 v43; // x19
  __int64 v44; // x20
  __int64 v45; // x0
  __int64 v46; // x0
  int v47; // w8
  unsigned __int32 v48; // w9
  void **v49; // x13
  unsigned __int32 v50; // w8
  void *v51; // x21
  unsigned __int64 v52; // x10
  int v53; // w9
  void **v54; // x11
  _OWORD *v55; // x13
  __int64 v56; // x14
  __int128 v57; // q1
  _QWORD *v58; // x10
  _QWORD *v59; // x0
  __int64 v60; // x21
  __int64 v61; // x0
  __int64 v62; // x0
  __int64 v63; // x0
  __int64 v64; // x0
  unsigned __int64 v65; // x8
  __int64 v66; // x0
  __int64 v67; // x0
  unsigned __int64 v68; // x8
  __int64 v69; // x0
  __int64 v70; // x0
  __int64 v71; // x0
  StreamItemList *v72; // x19
  StreamEntry *v73; // x0
  __int64 v74; // x19
  _DWORD *StreamEntryId; // x0
  __int64 v76; // x0
  __int64 v77; // x0
  __int64 v78; // x0
  __int64 v79; // x0
  __int64 v80; // x0
  __int64 v81; // x0
  __int64 v82; // x0
  __int64 v83; // x0
  __int64 v84; // x0
  __int64 v86; // x0
  __int64 v87; // x0
  __int64 v88; // x0
  __int64 v89; // x0
  __int64 v90; // x0
  __int64 v91; // x0
  void *v92; // x21
  __int64 v93; // x20
  __int64 v94; // x0
  int ServerTimeInSecondsSinceEpoch; // w20
  unsigned int **v96; // x21
  __int64 v97; // x0
  __int64 PopupByType; // x0
  __int64 v99; // x19
  __int64 *v100; // x0
  __int64 v101; // x0
  __int64 v102; // x0
  __int64 v103; // x19
  __int64 *v104; // x0
  __int64 v105; // x0
  __int64 v106; // x0
  __int64 v107; // x19
  __int64 *v108; // x0
  __int64 v109; // x0
  __int64 v110; // x0
  __int64 v111; // x21
  __int64 *v112; // x19
  std::__shared_weak_count *v113; // x19
  unsigned __int64 *v114; // x8
  unsigned __int64 v115; // x9
  std::__shared_weak_count *v116; // x19
  unsigned __int64 *v117; // x8
  unsigned __int64 v118; // x9
  _DWORD *v119; // x20
  __int64 NativeTime; // x0
  signed __int64 v121; // x8
  __int64 v122; // x9
  signed __int64 i; // x10
  __int64 *v124; // x11
  unsigned __int64 v125; // x12
  __int64 v126; // x13
  __int64 v127; // x14
  __int64 v128; // x11
  __int64 v129; // x0
  __int64 v130; // x21
  __int64 v131; // x0
  __int64 v132; // x0
  __int64 v133; // x0
  __int64 v134; // x0
  __int64 v135; // x0
  _DWORD *v136; // x21
  _DWORD *AllianceId; // x0
  unsigned __int64 v138; // x21
  _DWORD *v139; // x22
  int v140; // w23
  int v141; // w24
  __int64 v142; // x0
  unsigned __int64 v143; // x0
  __int64 *v144; // x8
  __int64 v145; // x9
  unsigned __int64 v146; // x20
  __int64 v147; // x11
  int v148; // w9
  _QWORD *v149; // x10
  __int64 v150; // x0
  __int64 v151; // x0
  __int64 v152; // x0
  _DWORD *v153; // x21
  _DWORD *v154; // x0
  __int64 v155; // x0
  __int64 v156; // x0
  int v157; // w19
  __int64 v158; // x0
  _QWORD *v159; // x19
  __int64 v160; // x0
  __int64 v161; // x19
  void *String; // x21
  int32x2_t v163; // d1
  int v164; // w8
  __int64 v165; // x0
  __int64 v166; // x0
  __int64 v167; // x0
  __int64 v168; // x0
  __int64 Home; // x0
  __int64 PlayerData; // x0
  __int64 v171; // x0
  __int64 v172; // x0
  __int64 v173; // x0
  __int64 v174; // x0
  _QWORD *v175; // x8
  __int64 v176; // x0
  __int64 v177; // x0
  _BOOL4 v178; // w21
  _BOOL4 v179; // w21
  int v180; // w22
  __int64 v181; // x0
  __int64 v182; // x0
  __int64 v183; // x0
  __int64 v184; // x0
  __int64 v185; // x0
  __int64 v186; // x0
  __int64 v187; // x0
  __int64 v188; // x0
  int v189; // w9
  unsigned __int64 v190; // x8
  __int64 v191; // x26
  __int64 v192; // x27
  int *v193; // x9
  unsigned int *v194; // x22
  int v195; // w23
  __int64 v196; // x24
  int v197; // w9
  _QWORD *v198; // x0
  __int64 *v199; // x8
  _DWORD *v200; // x22
  int v201; // w8
  unsigned __int64 v202; // x10
  _QWORD *v203; // x9
  _OWORD *v204; // x12
  __int64 v205; // x13
  __int128 v206; // q1
  _QWORD *v207; // x9
  unsigned __int64 v208; // x12
  __int64 v209; // x8
  __int64 v210; // x11
  unsigned int v211; // w10
  __int64 v212; // x9
  unsigned int v213; // w13
  _QWORD *v214; // x23
  int v215; // w12
  unsigned __int64 v216; // x15
  __int64 v217; // x14
  __int64 v218; // x11
  unsigned __int64 v219; // x10
  int v220; // w8
  __int64 v221; // x10
  _OWORD *v222; // x8
  __int128 v223; // q1
  _QWORD *v224; // x8
  void *v225; // x0
  unsigned __int64 v226; // x27
  int v227; // w28
  int v228; // w24
  __int64 v229; // x0
  unsigned __int64 v230; // x0
  __int64 *v231; // x8
  __int64 v232; // x9
  unsigned __int64 v233; // x23
  __int64 v234; // x11
  int v235; // w9
  _QWORD *v236; // x10
  __int64 v237; // x9
  bool v238; // cc
  __int64 v239; // x10
  _OWORD *v240; // x14
  __int64 *v241; // x13
  __int128 *v242; // x8
  __int64 v243; // x15
  __int128 v244; // q0
  __int128 v245; // q1
  __int64 v246; // t1
  __int64 v247; // x19
  char *v248; // x0
  void *v249; // x0
  int32x2_t v250; // d1
  __int64 v251; // x0
  ClanPopup *v252; // x0
  __int64 v253; // x0
  SocialPopup *v254; // x0
  __int64 v255; // x0
  long double v256; // q0
  __int64 v257; // x20
  __n128 **v258; // x22
  unsigned __int64 v259; // x20
  __int64 v260; // x22
  void *v261; // x21
  __int64 v262; // x9
  __int64 v263; // x10
  _OWORD *v264; // x14
  __int64 *v265; // x13
  __int128 *v266; // x8
  __int64 v267; // x15
  __int128 v268; // q0
  __int128 v269; // q1
  __int64 v270; // t1
  __int64 *v271; // x8
  __int64 v272; // [xsp+0h] [xbp-170h] BYREF
  int v273; // [xsp+8h] [xbp-168h]
  _QWORD v274[2]; // [xsp+10h] [xbp-160h] BYREF
  _QWORD v275[2]; // [xsp+20h] [xbp-150h] BYREF
  int v276[4]; // [xsp+30h] [xbp-140h] BYREF
  _BYTE v277[16]; // [xsp+40h] [xbp-130h] BYREF
  _QWORD v278[2]; // [xsp+50h] [xbp-120h] BYREF
  _BYTE v279[16]; // [xsp+60h] [xbp-110h] BYREF
  _QWORD v280[2]; // [xsp+70h] [xbp-100h] BYREF
  _QWORD v281[11]; // [xsp+80h] [xbp-F0h] BYREF
  unsigned __int64 *v282; // [xsp+D8h] [xbp-98h]
  unsigned __int64 *v283; // [xsp+E8h] [xbp-88h]
  __int64 v284; // [xsp+110h] [xbp-60h]

  v284 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v4 = (*(*a2 + 5))(a2);
  v5 = 0;
  if ( v4 > 24300 )
  {
    switch ( v4 )
    {
      case 24301:
        v6 = AllianceDataMessage::removeAllianceFullEntry(a2);
        v7 = *(a2 + 132);
        v8 = v6;
        Instance = GUI::getInstance();
        if ( v7 )
        {
          if ( Instance )
          {
            v10 = GUI::getInstance();
            ClanPopup = GUI::getClanPopup(v10);
            if ( ClanPopup )
            {
              v12 = ClanPopup;
              v13 = AllianceFullEntry::clone(v8);
              ClanPopup::setAllianceFullEntry(v12, v13);
            }
            v14 = GUI::getInstance();
            SocialPopup = GUI::getSocialPopup(v14);
            if ( SocialPopup )
            {
              v16 = SocialPopup;
              v17 = AllianceFullEntry::clone(v8);
              SocialPopup::setAllianceFullEntry(v16, v17);
            }
          }
          v18 = a1[1].n64_u64[0];
          if ( v18 )
          {
            if ( *(v18 + 12) < 1 )
              goto LABEL_365;
            v19 = 0;
            do
            {
              v20 = *(*v18 + 8 * v19);
              if ( v20 )
              {
                AllianceMemberEntry::destruct(*(*v18 + 8 * v19));
                ___ZdlPv(v20);
                v18 = a1[1].n64_u64[0];
              }
              ++v19;
            }
            while ( v19 < *(v18 + 12) );
            if ( v18 )
            {
LABEL_365:
              if ( *v18 )
                ___ZdaPv(*v18);
              ___ZdlPv(v18);
            }
            a1[1].n64_u64[0] = 0;
          }
          a1[1].n64_u64[0] = AllianceFullEntry::getAllianceMembers(v8);
          AllianceFullEntry::setAllianceMembers(v8, 0);
          ++a1[13].n64_u32[0];
          String::format(v275, "GOT CONNECT PUSH WITH %i MEMBERS", v272);
          String::~String(v275);
        }
        else if ( Instance )
        {
          v97 = GUI::getInstance();
          PopupByType = GUI::getPopupByType(v97, 49);
          if ( PopupByType )
          {
            v99 = PopupByType;
            v100 = AllianceFullEntry::clone(v8);
            ConfirmChangeClanPopup::setAllianceFullEntry(v99, v100);
          }
          v101 = GUI::getInstance();
          v102 = GUI::getClanPopup(v101);
          if ( v102 )
          {
            v103 = v102;
            v104 = AllianceFullEntry::clone(v8);
            ClanPopup::setAllianceFullEntry(v103, v104);
          }
          v105 = GUI::getInstance();
          v106 = GUI::getSocialPopup(v105);
          if ( v106 )
          {
            v107 = v106;
            v108 = AllianceFullEntry::clone(v8);
            SocialPopup::setAllianceFullEntry(v107, v108);
          }
          if ( GUI::getInstance() )
          {
            v109 = GUI::getInstance();
            v110 = GUI::getPopupByType(v109, 5);
            if ( v110 )
            {
              v111 = v110;
              v112 = AllianceFullEntry::clone(v8);
              AllianceDataMessage::AllianceDataMessage(v281);
              AllianceDataMessage::setAllianceFullEntry(v281, v112);
              AlliancePopup::setData(v111, v281);
              AllianceDataMessage::removeAllianceFullEntry(v281);
              AllianceDataMessage::destruct(v281);
              if ( v112 )
              {
                AllianceFullEntry::destruct(v112);
                ___ZdlPv(v112);
              }
              v113 = v283;
              v281[0] = off_D22E28;
              v281[9] = off_D78020;
              v281[2] = off_D5C468;
              if ( v283 )
              {
                v114 = v283 + 1;
                do
                  v115 = __ldaxr(v114);
                while ( __stlxr(v115 - 1, v114) );
                if ( !v115 )
                {
                  (*(*v113 + 16LL))(v113);
                  ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v113);
                }
              }
              v116 = v282;
              if ( v282 )
              {
                v117 = v282 + 1;
                do
                  v118 = __ldaxr(v117);
                while ( __stlxr(v118 - 1, v117) );
                if ( !v118 )
                {
                  (*(*v116 + 16LL))(v116);
                  ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v116);
                  if ( !v8 )
                    return 1;
                  goto LABEL_175;
                }
              }
            }
          }
        }
        if ( !v8 )
          return 1;
LABEL_175:
        AllianceFullEntry::destruct(v8);
LABEL_176:
        ___ZdlPv(v8);
        return 1;
      case 24302:
      case 24303:
      case 24305:
      case 24306:
      case 24307:
      case 24314:
      case 24315:
      case 24316:
      case 24317:
      case 24319:
      case 24320:
      case 24321:
      case 24322:
      case 24323:
      case 24324:
      case 24325:
      case 24326:
      case 24327:
      case 24328:
      case 24329:
      case 24330:
      case 24331:
      case 24332:
      case 24334:
      case 24335:
      case 24336:
      case 24337:
      case 24338:
      case 24339:
      case 24340:
      case 24341:
      case 24342:
      case 24343:
      case 24344:
      case 24345:
      case 24346:
      case 24347:
      case 24348:
      case 24349:
      case 24350:
      case 24351:
      case 24352:
      case 24353:
      case 24354:
      case 24355:
      case 24356:
      case 24357:
      case 24358:
      case 24359:
      case 24360:
      case 24361:
      case 24362:
      case 24363:
      case 24366:
      case 24367:
      case 24368:
      case 24369:
      case 24370:
      case 24371:
      case 24372:
      case 24373:
      case 24374:
      case 24375:
      case 24376:
      case 24377:
      case 24378:
      case 24379:
      case 24380:
      case 24381:
      case 24382:
      case 24383:
      case 24384:
      case 24385:
      case 24386:
      case 24387:
      case 24388:
      case 24389:
      case 24390:
      case 24391:
      case 24392:
      case 24393:
      case 24394:
      case 24395:
      case 24396:
      case 24397:
      case 24398:
      case 24400:
      case 24401:
      case 24402:
        return v5;
      case 24304:
        if ( GUI::getInstance() )
        {
          v61 = GUI::getInstance();
          v62 = GUI::getClanPopup(v61);
          if ( v62 )
          {
            ClanPopup::setJoinableAlliances(v62, a2);
          }
          else
          {
            v131 = GUI::getInstance();
            v132 = GUI::getSocialPopup(v131);
            if ( v132 )
              SocialPopup::setJoinableAlliances(v132, a2);
          }
        }
        return 1;
      case 24308:
        if ( !GUI::getInstance() )
          goto LABEL_181;
        v63 = GUI::getInstance();
        v64 = GUI::getClanPopup(v63);
        if ( v64 )
        {
          ClanPopup::onMessage(v64, a2);
          v65 = a1->n64_u64[0];
          if ( !a1->n64_u64[0] )
            return 1;
        }
        else
        {
          v133 = GUI::getInstance();
          v134 = GUI::getSocialPopup(v133);
          if ( v134 )
            SocialPopup::onMessage(v134, a2);
LABEL_181:
          v65 = a1->n64_u64[0];
          if ( !a1->n64_u64[0] )
            return 1;
        }
        v135 = *(v65 + 144);
        if ( v135 )
        {
          v136 = a2[17];
          AllianceId = AllianceHeaderEntry::getAllianceId(v135);
          if ( AllianceId )
          {
            if ( LogicLong::equals(AllianceId, v136) && a1[1].n64_u64[0] )
            {
              AllianceManager::removeMember(a1, *(a2[18] + 4));
              v138 = a1[1].n64_u64[0];
              v139 = a2[18];
              a2[18] = 0;
              v140 = *(v138 + 12);
              if ( v140 != *(v138 + 8) || (2 * v140 ? (v141 = 2 * v140) : (v141 = 5), v140 >= v141) )
              {
LABEL_359:
                v271 = *v138;
                *(v138 + 12) = v140 + 1;
                v271[v140] = v139;
                goto LABEL_360;
              }
              if ( v141 >> 61 )
                v142 = -1;
              else
                v142 = 8LL * v141;
              v143 = ___Znam(v142);
              v144 = *v138;
              v145 = (v140 - 1);
              v146 = v143;
              if ( v140 < 1 )
              {
LABEL_356:
                if ( v144 )
                {
                  ___ZdaPv(v144);
                  v140 = *(v138 + 12);
                }
                *v138 = v146;
                *(v138 + 8) = v141;
                goto LABEL_359;
              }
              v147 = v145 + 1;
              if ( (v145 + 1) >= 4 )
              {
                v262 = 8 * v145 + 8;
                if ( v143 >= v144 + v262 || (v238 = v143 + v262 > v144, v148 = v140, v149 = v143, !v238) )
                {
                  v263 = v147 & 0x1FFFFFFFCLL;
                  v264 = (v143 + 16);
                  v148 = v140 - (v147 & 0xFFFFFFFC);
                  v265 = &v144[v263];
                  v149 = (v143 + v263 * 8);
                  v266 = (v144 + 2);
                  v267 = v147 & 0x1FFFFFFFCLL;
                  do
                  {
                    v268 = *(v266 - 1);
                    v269 = *v266;
                    v267 -= 4;
                    v266 += 2;
                    *(v264 - 1) = v268;
                    *v264 = v269;
                    v264 += 2;
                  }
                  while ( v267 );
                  v144 = v265;
                  if ( v147 == (v147 & 0x1FFFFFFFCLL) )
                    goto LABEL_355;
                }
              }
              else
              {
                v148 = v140;
                v149 = v143;
              }
              do
              {
                v270 = *v144++;
                --v148;
                *v149++ = v270;
              }
              while ( v148 > 0 );
LABEL_355:
              v144 = *v138;
              goto LABEL_356;
            }
          }
        }
        return 1;
      case 24309:
        if ( !GUI::getInstance() )
          goto LABEL_199;
        v66 = GUI::getInstance();
        v67 = GUI::getClanPopup(v66);
        if ( v67 )
        {
          ClanPopup::onMessage(v67, a2);
          v68 = a1->n64_u64[0];
          if ( !a1->n64_u64[0] )
            return 1;
        }
        else
        {
          v150 = GUI::getInstance();
          v151 = GUI::getSocialPopup(v150);
          if ( v151 )
            SocialPopup::onMessage(v151, a2);
LABEL_199:
          v68 = a1->n64_u64[0];
          if ( !a1->n64_u64[0] )
            return 1;
        }
        v152 = *(v68 + 144);
        if ( v152 )
        {
          v153 = a2[17];
          v154 = AllianceHeaderEntry::getAllianceId(v152);
          if ( v154 )
          {
            if ( LogicLong::equals(v154, v153) )
            {
              AllianceManager::removeMember(a1, a2[18]);
              goto LABEL_360;
            }
          }
        }
        return 1;
      case 24310:
        if ( GUI::getInstance() )
        {
          v69 = GUI::getInstance();
          if ( GUI::getPopupByType(v69, 5) )
          {
            v70 = GUI::getInstance();
            if ( v70 )
            {
              v71 = GUI::getInstance();
              v70 = GUI::getPopupByType(v71, 5);
            }
            AlliancePopup::setData(v70, a2);
          }
        }
        return 1;
      case 24311:
        if ( !AllianceStream::getInstance() )
          goto LABEL_127;
        v43 = AllianceStreamMessage::removeStreamEntries(a2);
        if ( *(v43 + 12) >= 1 )
        {
          v44 = 0;
          do
          {
            v45 = AllianceStream::getInstance();
            StreamItemList::addEntry(*(v45 + 144), *(*v43 + 8 * v44++));
          }
          while ( v44 < *(v43 + 12) );
        }
        if ( *v43 )
          ___ZdaPv(*v43);
        ___ZdlPv(v43);
        return 1;
      case 24312:
        if ( AllianceStream::getInstance() )
        {
          v72 = *(AllianceStream::getInstance() + 144);
          v73 = AllianceStreamEntryMessage::removeStreamEntry(a2);
          StreamItemList::addEntry(v72, v73);
        }
        else
        {
LABEL_127:
          Debugger::warning();
        }
        return 1;
      case 24313:
        if ( GUI::getInstance() )
        {
          v80 = GUI::getInstance();
          v81 = GUI::getClanPopup(v80);
          if ( v81 )
          {
            ClanPopup::onMessage(v81, a2);
          }
          else
          {
            v181 = GUI::getInstance();
            v182 = GUI::getSocialPopup(v181);
            if ( v182 )
              SocialPopup::onMessage(v182, a2);
          }
        }
        return 1;
      case 24318:
        if ( AllianceStream::getInstance() )
        {
          v74 = *(AllianceStream::getInstance() + 144);
          StreamEntryId = AllianceStreamEntryRemovedMessage::getStreamEntryId(a2);
          StreamItemList::removeEntry(v74, StreamEntryId);
        }
        return 1;
      case 24333:
        if ( GUI::getInstance() )
        {
          v76 = GUI::getInstance();
          v77 = GUI::getClanPopup(v76);
          if ( v77 )
          {
            ClanPopup::onMessage(v77, a2);
          }
          else
          {
            v155 = GUI::getInstance();
            v156 = GUI::getSocialPopup(v155);
            if ( v156 )
              SocialPopup::onMessage(v156, a2);
          }
        }
        v157 = *(a2 + 33);
        v158 = GUI::getInstance();
        if ( v157 != 114 )
        {
          if ( v158 )
          {
            v161 = GUI::getInstance();
            String::format(v278, "TID_CLAN_RESPONSE_%i", v272);
            String = StringTable::getString(v278);
            String::String(v277, "<TIME>");
            TimeUtil::getTimeString(*(a2 + 34), 0, 0, v276);
            String::replace(String, v277, v276, v279);
            GUI::showCenteredFloaterText(v161, v279, -1, 0.0, v163);
            String::~String(v279);
            String::~String(v276);
            String::~String(v277);
            String::~String(v278);
          }
          v164 = *(a2 + 33);
          if ( (v164 - 70) <= 0xC && ((1 << (v164 - 70)) & 0x1801) != 0 )
          {
            if ( GUI::getInstance() )
            {
              v165 = GUI::getInstance();
              if ( GUI::getPopupByType(v165, 5) )
              {
                GUI::getInstance();
                v166 = GUI::getInstance();
                v167 = GUI::getPopupByType(v166, 5);
                (*(*v167 + 456LL))(v167);
              }
            }
            v164 = *(a2 + 33);
          }
          if ( v164 == 20 )
          {
            v168 = HomeMode::getInstance();
            Home = LogicHomeMode::getHome(*(v168 + 48));
            PlayerData = LogicClientHome::getPlayerData(Home);
            LogicDailyData::setClanCreatedToday(PlayerData);
            v164 = *(a2 + 33);
          }
          if ( v164 == 113 )
          {
            v171 = GUI::getInstance();
            v172 = GUI::getPopupByType(v171, 71);
            if ( v172 )
              (*(*v172 + 392LL))(v172);
          }
          return 1;
        }
        if ( GUI::getPopupByType(v158, 71) )
          return 1;
        v159 = ___Znwm(0x178u);
        BandMailPopup::BandMailPopup(v159);
        v160 = GUI::getInstance();
        v5 = 1;
        GUI::showPopup(v160, v159, 1, 0, 1);
        return v5;
      case 24364:
        v46 = AllianceTeamsMessage::removeTeams(a2);
        v47 = *(a2 + 132);
        v8 = v46;
        if ( v47 )
        {
          v48 = a1[7].n64_u32[1];
          ++a1[12].n64_u32[0];
          if ( v48 )
          {
            do
            {
              v49 = a1[6].n64_u64[0];
              v50 = v48 - 1;
              v51 = *v49;
              a1[7].n64_u32[1] = v48 - 1;
              if ( (v48 - 1) >= 1 )
              {
                v52 = v48 - 2 + 1LL;
                v53 = v48 - 1;
                v54 = v49;
                if ( v52 < 4 )
                  goto LABEL_68;
                v53 = v50 - (v52 & 0xFFFFFFFC);
                v54 = &v49[v52 & 0x1FFFFFFFCLL];
                v55 = v49 + 2;
                v56 = v52 & 0x1FFFFFFFCLL;
                do
                {
                  v57 = *(v55 + 8);
                  v56 -= 4;
                  *(v55 - 1) = *(v55 - 8);
                  *v55 = v57;
                  v55 += 2;
                }
                while ( v56 );
                if ( v52 != (v52 & 0x1FFFFFFFCLL) )
                {
LABEL_68:
                  v58 = v54 + 1;
                  do
                  {
                    --v53;
                    *(v58 - 1) = *v58;
                    ++v58;
                  }
                  while ( v53 > 0 );
                }
              }
              if ( v51 )
              {
                AllianceTeamEntry::destruct(v51);
                ___ZdlPv(v51);
                v50 = a1[7].n64_u32[1];
              }
              v48 = v50;
            }
            while ( v50 );
          }
        }
        v59 = *v8;
        if ( *(v8 + 12) >= 1 )
        {
          v60 = 0;
          do
          {
            AllianceManager::addOrUpdateAllianceTeam(a1, v59[v60]);
            v59 = *v8;
            ++v60;
          }
          while ( v60 < *(v8 + 12) );
        }
        if ( v59 )
          ___ZdaPv(v59);
        goto LABEL_176;
      case 24365:
        v29 = a1[7].n64_i32[1];
        v30 = a2[17];
        ++a1[12].n64_u32[0];
        if ( v29 < 1 )
          return 1;
        v31 = 0;
        while ( 1 )
        {
          v32 = *(a1[6].n64_u64[0] + 8LL * v31);
          if ( LogicLong::equals(v32[1], v30) )
            break;
          ++v31;
LABEL_39:
          if ( v31 >= a1[7].n64_u32[1] )
            return 1;
        }
        v33 = a1[7].n64_u32[1];
        v34 = a1[6].n64_u64[0];
        v35 = v33 - 1 - v31;
        a1[7].n64_u32[1] = v33 - 1;
        if ( (v33 - 1) <= v31 || v35 < 1 )
          goto LABEL_50;
        v36 = v33 - v31 - 2 + 1LL;
        v37 = v34 + 8LL * v31;
        if ( v36 >= 4 )
        {
          v35 -= v36 & 0xFFFFFFFC;
          v38 = v37 + 8 * (v36 & 0x1FFFFFFFCLL);
          v39 = (v37 + 16);
          v40 = v36 & 0x1FFFFFFFCLL;
          do
          {
            v41 = *(v39 + 8);
            v40 -= 4;
            *(v39 - 1) = *(v39 - 8);
            *v39 = v41;
            v39 += 2;
          }
          while ( v40 );
          if ( v36 == (v36 & 0x1FFFFFFFCLL) )
          {
LABEL_50:
            if ( v32 )
            {
              AllianceTeamEntry::destruct(v32);
              ___ZdlPv(v32);
            }
            goto LABEL_39;
          }
        }
        else
        {
          v38 = v34 + 8LL * v31;
        }
        v42 = (v38 + 8);
        do
        {
          --v35;
          *(v42 - 1) = *v42;
          ++v42;
        }
        while ( v35 > 0 );
        goto LABEL_50;
      case 24399:
        if ( GUI::getInstance() )
        {
          v78 = GUI::getInstance();
          v79 = GUI::getClanPopup(v78);
          if ( v79 )
          {
            ClanPopup::onMessage(v79, a2);
          }
          else
          {
            v173 = GUI::getInstance();
            v174 = GUI::getSocialPopup(v173);
            if ( v174 )
              SocialPopup::onMessage(v174, a2);
          }
        }
        v175 = a1->n64_u64[0];
        a1[2].n64_u32[0] = *(a2 + 33);
        if ( !v175 )
          goto LABEL_227;
        v176 = v175[18];
        if ( v176 )
        {
          v177 = AllianceHeaderEntry::getAllianceId(v176);
          v175 = a1->n64_u64[0];
          v178 = v177 != 0;
          if ( !a1->n64_u64[0] )
          {
LABEL_227:
            v179 = 0;
            v180 = 0;
            a1->n64_u64[0] = a2;
            if ( !GUI::getInstance() )
              goto LABEL_327;
            goto LABEL_323;
          }
        }
        else
        {
          v178 = 0;
        }
        (*(*v175 + 56LL))(v175, v175);
        if ( a1->n64_u64[0] )
          (*(*a1->n64_u64[0] + 8LL))(a1->n64_u64[0]);
        a1->n64_u64[0] = a2;
        if ( v178 )
        {
          v183 = a2[18];
          if ( v183 )
          {
            v180 = 0;
            v179 = AllianceHeaderEntry::getAllianceId(v183) == 0;
            if ( !GUI::getInstance() )
              goto LABEL_327;
          }
          else
          {
            v180 = 0;
            v179 = 1;
            if ( !GUI::getInstance() )
              goto LABEL_327;
          }
          goto LABEL_323;
        }
        if ( !a1->n64_u64[0] || (v184 = *(a1->n64_u64[0] + 144)) == 0 || !AllianceHeaderEntry::getAllianceId(v184) )
        {
          v179 = 0;
          v180 = 0;
          if ( !GUI::getInstance() )
            goto LABEL_327;
          goto LABEL_323;
        }
        if ( GUI::getInstance() )
        {
          v185 = GUI::getInstance();
          v186 = GUI::getPopupByType(v185, 5);
          if ( v186 )
            (*(*v186 + 392LL))(v186);
        }
        v179 = 0;
        v180 = 1;
        if ( GUI::getInstance() )
        {
LABEL_323:
          v251 = GUI::getInstance();
          v252 = GUI::getClanPopup(v251);
          if ( v252 )
            ClanPopup::refresh(v252);
          v253 = GUI::getInstance();
          v254 = GUI::getSocialPopup(v253);
          if ( v254 )
            SocialPopup::refresh(v254);
        }
LABEL_327:
        v255 = AllianceStream::getInstance();
        if ( !v255 )
          goto LABEL_336;
        v257 = v255;
        if ( v179 )
        {
          v258 = (v255 + 144);
          StreamItemList::removeAllEntries(*(v255 + 144));
        }
        else
        {
          if ( !v180 )
            goto LABEL_333;
          v258 = (v255 + 144);
        }
        *&v256 = StreamItemList::clearLastSeenItem(*v258);
LABEL_333:
        if ( *(a1->n64_u64[0] + 144) )
        {
          AllianceStream::setAllianceInfo(v257, v256);
          if ( !v179 )
            return 2;
        }
        else
        {
LABEL_336:
          if ( !v179 )
            return 2;
        }
        v259 = a1[1].n64_u64[0];
        if ( v259 )
        {
          if ( *(v259 + 12) < 1 )
            goto LABEL_366;
          v260 = 0;
          do
          {
            v261 = *(*v259 + 8 * v260);
            if ( v261 )
            {
              AllianceMemberEntry::destruct(*(*v259 + 8 * v260));
              ___ZdlPv(v261);
              v259 = a1[1].n64_u64[0];
            }
            ++v260;
          }
          while ( v260 < *(v259 + 12) );
          if ( v259 )
          {
LABEL_366:
            if ( *v259 )
              ___ZdaPv(*v259);
            ___ZdlPv(v259);
          }
          a1[1].n64_u64[0] = 0;
        }
        return 2;
      case 24403:
        if ( GUI::getInstance() )
        {
          v82 = GUI::getInstance();
          if ( GUI::getPopupByType(v82, 5) )
          {
            if ( (*(a2 + 33) - 1) <= 1 )
              goto LABEL_109;
          }
        }
        return 0;
      default:
        if ( v4 != 24555 )
        {
          if ( v4 != 24776 )
            return v5;
          v25 = a1[18].n64_u64[0];
          if ( v25 )
            ___ZdlPv(v25);
          a1[18].n64_u64[0] = 0;
          a1[18].n64_u64[0] = LogicLong::clone(a2[17]);
          v26 = a1[21].n64_u64[0];
          a1[19].n64_u32[0] = *(a2 + 36);
          if ( v26 )
          {
            if ( *(v26 + 12) < 1 )
              goto LABEL_367;
            v27 = 0;
            do
            {
              v28 = *(*v26 + 8 * v27);
              if ( v28 )
              {
                AllianceWarFaction::destruct(*(*v26 + 8 * v27));
                ___ZdlPv(v28);
                v26 = a1[21].n64_u64[0];
              }
              ++v27;
            }
            while ( v27 < *(v26 + 12) );
            if ( v26 )
            {
LABEL_367:
              if ( *v26 )
                ___ZdaPv(*v26);
              ___ZdlPv(v26);
            }
            a1[21].n64_u64[0] = 0;
          }
          a1[21].n64_u64[0] = AllianceWarMessage::removeFactions(a2);
          v119 = AllianceWarMessage::removeNodes(a2);
          NativeTime = xTimer::getNativeTime();
          v121 = v119[3];
          if ( v121 >= 1 )
          {
            v122 = *v119;
            if ( v121 == 1 )
            {
              for ( i = 0; i < v121; ++i )
              {
LABEL_163:
                v128 = *(v122 + 8 * i);
                *(v128 + 56) = NativeTime;
              }
              goto LABEL_164;
            }
            i = v121 & 0xFFFFFFFFFFFFFFFELL;
            v124 = (v122 + 8);
            v125 = v121 & 0xFFFFFFFFFFFFFFFELL;
            do
            {
              v126 = *(v124 - 1);
              v127 = *v124;
              v125 -= 2LL;
              v124 += 2;
              *(v126 + 56) = NativeTime;
              *(v127 + 56) = NativeTime;
            }
            while ( v125 );
            if ( i != v121 )
              goto LABEL_163;
          }
LABEL_164:
          if ( !a1[20].n64_u64[0] )
          {
            a1[20].n64_u64[0] = v119;
            return 1;
          }
          if ( GUI::getInstance() )
          {
            v129 = GUI::getInstance();
            v130 = GUI::getPopupByType(v129, 76);
          }
          else
          {
            v130 = 0;
          }
          v197 = v119[3];
          v198 = *v119;
          if ( !v197 )
          {
LABEL_311:
            if ( v198 )
              ___ZdaPv(v198);
            ___ZdlPv(v119);
            if ( v130 )
              AllianceWarPopup::afterMapChange(v130);
            return 1;
          }
          while ( 1 )
          {
            v200 = *v198;
            v201 = v197 - 1;
            v119[3] = v197 - 1;
            if ( v197 - 1 < 1 )
              goto LABEL_272;
            v202 = (v197 - 2) + 1LL;
            if ( v202 < 4 )
              break;
            v201 -= (v197 - 1) & 0xFFFFFFFC;
            v203 = &v198[v202 & 0x1FFFFFFFCLL];
            v204 = v198 + 2;
            v205 = v202 & 0x1FFFFFFFCLL;
            do
            {
              v206 = *(v204 + 8);
              v205 -= 4;
              *(v204 - 1) = *(v204 - 8);
              *v204 = v206;
              v204 += 2;
            }
            while ( v205 );
            if ( v202 != (v202 & 0x1FFFFFFFCLL) )
              goto LABEL_270;
LABEL_272:
            if ( v130 )
              AllianceWarPopup::refreshItem(v130, v200);
            v208 = a1[20].n64_u64[0];
            v209 = *(v208 + 12);
            if ( v209 >= 1 )
            {
              v210 = *v208;
              v211 = 0;
              v212 = 0;
              v213 = v209 - 2;
              while ( 1 )
              {
                v214 = *(v210 + 8 * v212);
                if ( *v214 == *v200 )
                  break;
                ++v212;
                --v213;
                ++v211;
                if ( v209 == v212 )
                  goto LABEL_291;
              }
              *(v208 + 12) = v209 - 1;
              if ( v209 - 1 > v212 )
              {
                v215 = v209 - 1 - v212;
                if ( v215 >= 1 )
                {
                  v216 = (v209 - v212 - 2) + 1LL;
                  v217 = v210 + 8LL * v212;
                  if ( v216 <= 3 )
                    goto LABEL_285;
                  v218 = v210 + 8LL * v211;
                  v219 = (v213 + 1) >> 2;
                  v220 = ~(4 * v219) + v209;
                  v217 += 8 * (v216 & 0x1FFFFFFFCLL);
                  v221 = 4 * v219;
                  v215 = v220 - v212;
                  v222 = (v218 + 16);
                  do
                  {
                    v223 = *(v222 + 8);
                    v221 -= 4;
                    *(v222 - 1) = *(v222 - 8);
                    *v222 = v223;
                    v222 += 2;
                  }
                  while ( v221 );
                  if ( v216 != (v216 & 0x1FFFFFFFCLL) )
                  {
LABEL_285:
                    v224 = (v217 + 8);
                    do
                    {
                      --v215;
                      *(v224 - 1) = *v224;
                      ++v224;
                    }
                    while ( v215 > 0 );
                  }
                }
              }
              if ( v214 )
              {
                AllianceWarNode::destruct(v214);
                v225 = v214[5];
                if ( v225 )
                  ___ZdaPv(v225);
                ___ZdlPv(v214);
              }
            }
LABEL_291:
            v226 = a1[20].n64_u64[0];
            v227 = *(v226 + 12);
            if ( v227 != *(v226 + 8) )
              goto LABEL_263;
            v228 = 2 * v227 ? 2 * v227 : 5;
            if ( v227 >= v228 )
              goto LABEL_263;
            if ( v228 >> 61 )
              v229 = -1;
            else
              v229 = 8LL * v228;
            v230 = ___Znam(v229);
            v231 = *v226;
            v232 = (v227 - 1);
            v233 = v230;
            if ( v227 >= 1 )
            {
              v234 = v232 + 1;
              if ( (v232 + 1) < 4 )
              {
                v235 = v227;
                v236 = v230;
                goto LABEL_307;
              }
              v237 = v232;
              if ( v230 < &v231[v237 + 1] )
              {
                v238 = v230 + v237 * 8 + 8 > v231;
                v235 = v227;
                v236 = v230;
                if ( v238 )
                  goto LABEL_368;
              }
              v239 = v234 & 0x1FFFFFFFCLL;
              v240 = (v230 + 16);
              v235 = v227 - (v234 & 0xFFFFFFFC);
              v241 = &v231[v239];
              v236 = (v230 + v239 * 8);
              v242 = (v231 + 2);
              v243 = v234 & 0x1FFFFFFFCLL;
              do
              {
                v244 = *(v242 - 1);
                v245 = *v242;
                v243 -= 4;
                v242 += 2;
                *(v240 - 1) = v244;
                *v240 = v245;
                v240 += 2;
              }
              while ( v243 );
              v231 = v241;
              if ( v234 != (v234 & 0x1FFFFFFFCLL) )
              {
LABEL_368:
                do
                {
LABEL_307:
                  v246 = *v231++;
                  --v235;
                  *v236++ = v246;
                }
                while ( v235 > 0 );
              }
              v231 = *v226;
            }
            if ( v231 )
            {
              ___ZdaPv(v231);
              v227 = *(v226 + 12);
            }
            *v226 = v233;
            *(v226 + 8) = v228;
LABEL_263:
            v199 = *v226;
            *(v226 + 12) = v227 + 1;
            v199[v227] = v200;
            v197 = v119[3];
            v198 = *v119;
            if ( !v197 )
              goto LABEL_311;
          }
          v203 = v198;
LABEL_270:
          v207 = v203 + 1;
          do
          {
            --v201;
            *(v207 - 1) = *v207;
            ++v207;
          }
          while ( v201 > 0 );
          goto LABEL_272;
        }
        v96 = a2[18];
        if ( v96 )
        {
          a2[18] = 0;
          LogicLong::getHigherInt(*v96);
          LogicLong::getLowerInt(*v96);
          String::format(v274, "Adding/updating online friend: (%i,%i)", v272, v273);
          String::~String(v274);
          AllianceManager::addFriendStatus(a1, v96);
        }
        else
        {
          LogicLong::getHigherInt(a2[17]);
          LogicLong::getLowerInt(a2[17]);
          String::format(&v272, "Removing online friend: (%i,%i)");
          String::~String(&v272);
          if ( (AllianceManager::removeFriendStatus(a1, a2[17]) & 1) != 0 )
            ++a1[12].n64_u32[1];
        }
        break;
    }
    return 1;
  }
  if ( v4 == 20207 )
  {
    a1[2].n64_u32[0] = *(a2 + 33);
    if ( GUI::getInstance() )
    {
      v86 = GUI::getInstance();
      if ( GUI::getPopupByType(v86, 5) )
      {
        v87 = GUI::getInstance();
        if ( v87 )
        {
          v88 = GUI::getInstance();
          v87 = GUI::getPopupByType(v88, 5);
        }
        AlliancePopup::setData(v87, a2);
      }
    }
    if ( GUI::getInstance() )
    {
      v89 = GUI::getInstance();
      v90 = GUI::getClanPopup(v89);
      if ( v90 )
      {
        ClanPopup::onMessage(v90, a2);
      }
      else
      {
        v187 = GUI::getInstance();
        v188 = GUI::getSocialPopup(v187);
        if ( v188 )
          SocialPopup::onMessage(v188, a2);
      }
    }
    v189 = *(a2 + 37);
    if ( v189 >= 1 )
    {
      v190 = a1[1].n64_u64[0];
      v191 = 0;
      if ( v190 )
        goto LABEL_254;
      while ( ++v191 < v189 )
      {
        if ( v190 )
        {
LABEL_254:
          if ( *(v190 + 12) >= 1 )
          {
            v192 = 0;
            v193 = *&a2[17][2 * v191];
            v194 = *(v193 + 1);
            v195 = *v193;
            do
            {
              v196 = *(*v190 + 8 * v192);
              if ( LogicLong::equals(*(v196 + 32), v194) )
              {
                *(v196 + 60) = v195;
                LogicLong::getHigherInt(v194);
                LogicLong::getLowerInt(v194);
                String::format(v280, "MEMBER STATUS SET: (%i,%i), new status: %i", v272, v273, LODWORD(v274[0]));
                String::~String(v280);
              }
              v190 = a1[1].n64_u64[0];
              ++v192;
            }
            while ( v192 < *(v190 + 12) );
            v189 = *(a2 + 37);
          }
        }
      }
    }
LABEL_360:
    ++a1[13].n64_u32[0];
    return 1;
  }
  if ( v4 == 23302 )
  {
    switch ( GetAllianceInviteTokenResultMessage::getResultCode(a2) )
    {
      case 1u:
        v91 = GetAllianceInviteTokenResultMessage::removeToken(a2);
        v92 = a1[4].n64_u64[0];
        v93 = v91;
        if ( v92 )
        {
          String::~String(a1[4].n64_i64[0]);
          ___ZdlPv(v92);
        }
        a1[4].n64_u64[0] = v93;
        v94 = HomeMode::getInstance();
        ServerTimeInSecondsSinceEpoch = LogicHomeMode::getServerTimeInSecondsSinceEpoch(*(v94 + 48), 0);
        a1[5].n64_u32[0] = *(LogicDataTables::getClientGlobals() + 1420) + ServerTimeInSecondsSinceEpoch;
        return 1;
      case 3u:
        v247 = GUI::getInstance();
        v248 = "TID_INVITE_CLAN_TOKEN_ERROR_FULL";
        goto LABEL_319;
      case 4u:
        v247 = GUI::getInstance();
        v248 = "TID_INVITE_CLAN_TOKEN_ERROR_TOO_MANY_INVITES";
        goto LABEL_319;
      case 5u:
        v247 = GUI::getInstance();
        v248 = "TID_INVITE_CLAN_TOKEN_ERROR_NO_PERMISSION";
        goto LABEL_319;
      default:
        v247 = GUI::getInstance();
        v248 = "TID_INVITE_CLAN_TOKEN_ERROR";
LABEL_319:
        v249 = StringTable::getString(v248);
        GUI::showCenteredFloaterText(v247, v249, -1, 0.0, v250);
        break;
    }
    return 1;
  }
  if ( v4 != 24113 )
    return v5;
  if ( GUI::getInstance() )
  {
    v21 = GUI::getInstance();
    if ( GUI::getRankPopUp(v21) )
    {
      v5 = RankPopup::setData();
      if ( v5 )
        return v5;
    }
    v22 = GUI::getInstance();
    v23 = GUI::getPopupByType(v22, 86);
    if ( v23 )
    {
      if ( (SuggestBrawlerPopup::setData(v23, a2) & 1) != 0 )
        return 2;
    }
  }
  if ( !GUI::getInstance() )
    return 1;
  v24 = GUI::getInstance();
  if ( !GUI::getPopupByType(v24, 5) )
    return 1;
LABEL_109:
  v83 = GUI::getInstance();
  if ( v83 )
  {
    v84 = GUI::getInstance();
    v83 = GUI::getPopupByType(v84, 5);
  }
  return AlliancePopup::setData(v83, a2);
}
// 7EF0A0: variable 'v163' is possibly undefined
// 7EF6A8: variable 'v250' is possibly undefined
// 7EF734: variable 'v256' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 52C650: using guessed type __int64 __fastcall AllianceStream::setAllianceInfo(_QWORD, long double);
// 52F274: using guessed type _QWORD SocialPopup::refresh(SocialPopup *__hidden this);
// 5E2DFC: using guessed type _QWORD ClanPopup::refresh(ClanPopup *__hidden this);
// 6FEB20: using guessed type _QWORD StreamItemList::addEntry(StreamItemList *__hidden this, StreamEntry *);
// D22E28: using guessed type void (__fastcall *off_D22E28[2])(PiranhaMessage *__hidden this);
// D5C468: using guessed type void (__fastcall *off_D5C468[2])(ByteStream *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

//----- (00000000007FE2E8) ----------------------------------------------------
void AllianceManager::destructInstance()
{
  void *v0; // x19

  v0 = AllianceManager::sm_pInstance;
  if ( AllianceManager::sm_pInstance )
  {
    AllianceManager::~AllianceManager(AllianceManager::sm_pInstance);
    ___ZdlPv(v0);
  }
  AllianceManager::sm_pInstance = 0;
}
// 11F6738: using guessed type __int64 AllianceManager::sm_pInstance;

//----- (0000000000868CF8) ----------------------------------------------------
// Alternative name is '_ZN15AllianceManagerD1Ev'
void __fastcall AllianceManager::~AllianceManager(__int64 *a1)
{
  __int64 v1; // x20
  __int64 *v2; // x22
  __int64 v4; // x23
  _QWORD *v5; // x21
  void *v6; // x0
  __int64 v7; // x20
  __int64 v8; // x23
  void *v9; // x21
  void *v10; // x0
  __int64 v11; // x0
  __int64 v12; // x0
  __int64 v13; // x20
  __int64 v14; // x23
  void *v15; // x21
  int v16; // w9
  int v17; // w9
  int v18; // w9
  void **v19; // x13
  int v20; // w8
  void *v21; // x20
  unsigned __int64 v22; // x10
  int v23; // w9
  void **v24; // x11
  _OWORD *v25; // x13
  __int64 v26; // x14
  __int128 v27; // q1
  _QWORD *v28; // x10
  void **v29; // x13
  int v30; // w8
  void *v31; // x20
  unsigned __int64 v32; // x10
  int v33; // w9
  void **v34; // x11
  _OWORD *v35; // x13
  __int64 v36; // x14
  __int128 v37; // q1
  _QWORD *v38; // x10
  void **v39; // x13
  int v40; // w8
  void *v41; // x0
  unsigned __int64 v42; // x10
  int v43; // w9
  void **v44; // x11
  _OWORD *v45; // x13
  __int64 v46; // x14
  __int128 v47; // q1
  _QWORD *v48; // x10
  void **v49; // x20
  void **v50; // x20
  void *v51; // x20
  void *v52; // x0
  void *v53; // x0
  void *v54; // x0
  _QWORD *v55; // x19
  void *v56; // t1

  v2 = a1 + 20;
  v1 = a1[20];
  if ( v1 )
  {
    if ( *(v1 + 12) < 1 )
      goto LABEL_97;
    v4 = 0;
    do
    {
      v5 = *(*v1 + 8 * v4);
      if ( v5 )
      {
        AllianceWarNode::destruct(*(*v1 + 8 * v4));
        v6 = v5[5];
        if ( v6 )
          ___ZdaPv(v6);
        ___ZdlPv(v5);
        v1 = *v2;
      }
      ++v4;
    }
    while ( v4 < *(v1 + 12) );
    if ( v1 )
    {
LABEL_97:
      if ( *v1 )
        ___ZdaPv(*v1);
      ___ZdlPv(v1);
    }
    *v2 = 0;
  }
  v7 = a1[21];
  if ( v7 )
  {
    if ( *(v7 + 12) < 1 )
      goto LABEL_98;
    v8 = 0;
    do
    {
      v9 = *(*v7 + 8 * v8);
      if ( v9 )
      {
        AllianceWarFaction::destruct(*(*v7 + 8 * v8));
        ___ZdlPv(v9);
        v7 = a1[21];
      }
      ++v8;
    }
    while ( v8 < *(v7 + 12) );
    if ( v7 )
    {
LABEL_98:
      if ( *v7 )
        ___ZdaPv(*v7);
      ___ZdlPv(v7);
    }
    a1[21] = 0;
  }
  v10 = a1[18];
  if ( v10 )
    ___ZdlPv(v10);
  v11 = a1[16];
  a1[18] = 0;
  if ( v11 )
    (*(*v11 + 8LL))(v11);
  v12 = *a1;
  a1[16] = 0;
  if ( v12 )
  {
    (*(*v12 + 56LL))(v12);
    if ( *a1 )
      (*(**a1 + 8LL))(*a1);
    *a1 = 0;
  }
  v13 = a1[1];
  if ( v13 )
  {
    if ( *(v13 + 12) < 1 )
      goto LABEL_99;
    v14 = 0;
    do
    {
      v15 = *(*v13 + 8 * v14);
      if ( v15 )
      {
        AllianceMemberEntry::destruct(*(*v13 + 8 * v14));
        ___ZdlPv(v15);
        v13 = a1[1];
      }
      ++v14;
    }
    while ( v14 < *(v13 + 12) );
    if ( v13 )
    {
LABEL_99:
      if ( *v13 )
        ___ZdaPv(*v13);
      ___ZdlPv(v13);
    }
    a1[1] = 0;
  }
  v16 = *(a1 + 15);
  ++*(a1 + 24);
  if ( v16 )
  {
    do
    {
      v19 = a1[6];
      v20 = v16 - 1;
      v21 = *v19;
      *(a1 + 15) = v16 - 1;
      if ( v16 - 1 >= 1 )
      {
        v22 = (v16 - 2) + 1LL;
        v23 = v16 - 1;
        v24 = v19;
        if ( v22 < 4 )
          goto LABEL_54;
        v23 = v20 - (v22 & 0xFFFFFFFC);
        v24 = &v19[v22 & 0x1FFFFFFFCLL];
        v25 = v19 + 2;
        v26 = v22 & 0x1FFFFFFFCLL;
        do
        {
          v27 = *(v25 + 8);
          v26 -= 4;
          *(v25 - 1) = *(v25 - 8);
          *v25 = v27;
          v25 += 2;
        }
        while ( v26 );
        if ( v22 != (v22 & 0x1FFFFFFFCLL) )
        {
LABEL_54:
          v28 = v24 + 1;
          do
          {
            --v23;
            *(v28 - 1) = *v28;
            ++v28;
          }
          while ( v23 > 0 );
        }
      }
      if ( v21 )
      {
        AllianceTeamEntry::destruct(v21);
        ___ZdlPv(v21);
        v20 = *(a1 + 15);
      }
      v16 = v20;
    }
    while ( v20 );
  }
  v17 = *(a1 + 19);
  if ( v17 )
  {
    do
    {
      v29 = a1[8];
      v30 = v17 - 1;
      v31 = *v29;
      *(a1 + 19) = v17 - 1;
      if ( v17 - 1 >= 1 )
      {
        v32 = (v17 - 2) + 1LL;
        v33 = v17 - 1;
        v34 = v29;
        if ( v32 < 4 )
          goto LABEL_64;
        v33 = v30 - (v32 & 0xFFFFFFFC);
        v34 = &v29[v32 & 0x1FFFFFFFCLL];
        v35 = v29 + 2;
        v36 = v32 & 0x1FFFFFFFCLL;
        do
        {
          v37 = *(v35 + 8);
          v36 -= 4;
          *(v35 - 1) = *(v35 - 8);
          *v35 = v37;
          v35 += 2;
        }
        while ( v36 );
        if ( v32 != (v32 & 0x1FFFFFFFCLL) )
        {
LABEL_64:
          v38 = v34 + 1;
          do
          {
            --v33;
            *(v38 - 1) = *v38;
            ++v38;
          }
          while ( v33 > 0 );
        }
      }
      if ( v31 )
      {
        FriendOnlineStatusEntry::destruct(v31);
        ___ZdlPv(v31);
        v30 = *(a1 + 19);
      }
      v17 = v30;
    }
    while ( v30 );
  }
  v18 = *(a1 + 23);
  if ( v18 )
  {
    do
    {
      v39 = a1[10];
      v40 = v18 - 1;
      v41 = *v39;
      *(a1 + 23) = v18 - 1;
      if ( v18 - 1 >= 1 )
      {
        v42 = (v18 - 2) + 1LL;
        v43 = v18 - 1;
        v44 = v39;
        if ( v42 < 4 )
          goto LABEL_74;
        v43 = v40 - (v42 & 0xFFFFFFFC);
        v44 = &v39[v42 & 0x1FFFFFFFCLL];
        v45 = v39 + 2;
        v46 = v42 & 0x1FFFFFFFCLL;
        do
        {
          v47 = *(v45 + 8);
          v46 -= 4;
          *(v45 - 1) = *(v45 - 8);
          *v45 = v47;
          v45 += 2;
        }
        while ( v46 );
        if ( v42 != (v42 & 0x1FFFFFFFCLL) )
        {
LABEL_74:
          v48 = v44 + 1;
          do
          {
            --v43;
            *(v48 - 1) = *v48;
            ++v48;
          }
          while ( v43 > 0 );
        }
      }
      if ( v41 )
      {
        ___ZdlPv(v41);
        v40 = *(a1 + 23);
      }
      v18 = v40;
    }
    while ( v40 );
  }
  AllianceManager::clearSeenStatuses(a1);
  v49 = a1[14];
  if ( v49 )
  {
    if ( *v49 )
      ___ZdaPv(*v49);
    ___ZdlPv(v49);
  }
  v50 = a1[15];
  a1[14] = 0;
  if ( v50 )
  {
    if ( *v50 )
      ___ZdaPv(*v50);
    ___ZdlPv(v50);
  }
  v51 = a1[4];
  a1[15] = 0;
  if ( v51 )
  {
    String::~String(v51);
    ___ZdlPv(v51);
  }
  a1[12] = 0;
  *(a1 + 26) = 0;
  a1[18] = 0;
  *(a1 + 38) = 0;
  a1[1] = 0;
  a1[2] = 0;
  *a1 = 0;
  *(a1 + 6) = 0;
  *(a1 + 34) = 0;
  a1[14] = 0;
  a1[15] = 0;
  a1[16] = 0;
  *v2 = 0;
  v2[1] = 0;
  *(a1 + 38) = 0;
  a1[4] = 0;
  v52 = a1[10];
  if ( v52 )
    ___ZdaPv(v52);
  a1[10] = 0;
  a1[11] = 0;
  v53 = a1[8];
  if ( v53 )
    ___ZdaPv(v53);
  a1[8] = 0;
  a1[9] = 0;
  v56 = a1[6];
  v55 = a1 + 6;
  v54 = v56;
  if ( v56 )
    ___ZdaPv(v54);
  *v55 = 0;
  v55[1] = 0;
}

//----- (000000000088FED4) ----------------------------------------------------
__int64 __fastcall AllianceManager::containsFriend(__int64 a1, _DWORD *a2)
{
  __int64 v4; // x21

  if ( *(a1 + 12) < 1 )
    return 0;
  v4 = 0;
  while ( !LogicLong::equals(*(*(*a1 + 8 * v4) + 64LL), a2) )
  {
    if ( ++v4 >= *(a1 + 12) )
      return 0;
  }
  return 1;
}

//----- (00000000008B1E4C) ----------------------------------------------------
__int64 AllianceManager::createPopup()
{
  __int64 Instance; // x0
  __int64 PopupByType; // x0
  __int64 v2; // x19
  __int64 v3; // x0

  if ( GUI::getInstance() )
  {
    Instance = GUI::getInstance();
    PopupByType = GUI::getPopupByType(Instance, 5);
    if ( PopupByType )
      (*(*PopupByType + 392LL))(PopupByType);
  }
  v2 = ___Znwm(0x180u);
  AlliancePopup::AlliancePopup(v2);
  v3 = GUI::getInstance();
  GUI::showPopup(v3, v2, 0, 0, 0);
  MovieClipHelper::autoAdjustChildTexts(v2, 1, 0, 1);
  return v2;
}

//----- (00000000008B58C0) ----------------------------------------------------
void __fastcall AllianceManager::removeMember(__int64 a1, _DWORD *a2)
{
  __int64 v2; // x8
  int v5; // w24
  _DWORD **v6; // x22
  __int64 *v7; // x11
  int v8; // w10
  __int64 v9; // x9
  int v10; // w8
  unsigned __int64 v11; // x10
  __int64 v12; // x12
  __int64 v13; // x9
  _OWORD *v14; // x12
  __int64 v15; // x13
  __int128 v16; // q1
  _QWORD *v17; // x9
  int v18; // [xsp+0h] [xbp-50h]
  _QWORD v19[3]; // [xsp+8h] [xbp-48h] BYREF

  v19[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = *(a1 + 8);
  if ( v2 && *(v2 + 12) >= 1 )
  {
    v5 = 0;
    while ( 1 )
    {
      v6 = *(*v2 + 8LL * v5);
      if ( LogicLong::equals(v6[4], a2) )
        break;
      ++v5;
LABEL_5:
      v2 = *(a1 + 8);
      if ( v5 >= *(v2 + 12) )
        return;
    }
    v7 = *(a1 + 8);
    v8 = *(v7 + 3);
    v9 = *v7;
    v10 = v8 - 1 - v5;
    *(v7 + 3) = v8 - 1;
    if ( v8 - 1 > v5 && v10 >= 1 )
    {
      v11 = (v8 - v5 - 2) + 1LL;
      v12 = v9 + 8LL * v5;
      if ( v11 < 4 )
      {
        v13 = v9 + 8LL * v5;
LABEL_14:
        v17 = (v13 + 8);
        do
        {
          --v10;
          *(v17 - 1) = *v17;
          ++v17;
        }
        while ( v10 > 0 );
        goto LABEL_16;
      }
      v10 -= v11 & 0xFFFFFFFC;
      v13 = v12 + 8 * (v11 & 0x1FFFFFFFCLL);
      v14 = (v12 + 16);
      v15 = v11 & 0x1FFFFFFFCLL;
      do
      {
        v16 = *(v14 + 8);
        v15 -= 4;
        *(v14 - 1) = *(v14 - 8);
        *v14 = v16;
        v14 += 2;
      }
      while ( v15 );
      if ( v11 != (v11 & 0x1FFFFFFFCLL) )
        goto LABEL_14;
    }
LABEL_16:
    if ( v6 )
    {
      AllianceMemberEntry::destruct(v6);
      ___ZdlPv(v6);
    }
    String::format(v19, "DELETED MEMBER. NEW MEMBER COUNT: %i", v18);
    String::~String(v19);
    goto LABEL_5;
  }
}
// 8B59F8: variable 'v18' is possibly undefined

//----- (00000000008E5FE4) ----------------------------------------------------
__int64 AllianceManager::compileListOfInvitePlayers()
{
  __int64 v0; // x19
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 ConfData; // x20
  int IntValue; // w21
  int v5; // w20
  _BYTE *v6; // x8
  _BYTE *v7; // x24
  signed __int64 v8; // x23
  char *v9; // x0
  char *v10; // x22
  char *v11; // x8
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x8
  __int64 v18; // x9
  __int64 v19; // x21
  signed __int64 v20; // x0
  __int64 v21; // x22
  char *v22; // x0
  const void *v23; // x1
  __int64 v24; // x8
  char *v25; // x20
  __int64 v26; // x21
  char *v27; // x8
  char *v29; // [xsp+0h] [xbp-70h] BYREF
  char *v30; // [xsp+8h] [xbp-68h]
  char *v31; // [xsp+10h] [xbp-60h]
  char *v32; // [xsp+18h] [xbp-58h] BYREF
  char *v33; // [xsp+20h] [xbp-50h]
  char *v34; // [xsp+28h] [xbp-48h]

  v0 = ___Znwm(0x10u);
  *v0 = 0;
  *(v0 + 8) = 0;
  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  ConfData = LogicClientHome::getConfData(Home);
  IntValue = LogicConfData::getIntValue(ConfData, 52, 0);
  v33 = 0;
  v34 = 0;
  v32 = 0;
  v5 = LogicConfData::getIntValue(ConfData, 53, 0);
  v7 = *(KakaoManager::sm_pInstance + 120);
  v6 = *(KakaoManager::sm_pInstance + 128);
  v8 = v6 - v7;
  if ( v6 == v7 )
  {
    AllianceManager::addOfflinePlayersFromFriends(v0, &v32, -1);
    if ( !IntValue )
      goto LABEL_9;
  }
  else
  {
    if ( (v8 >> 3) >> 61 )
      goto LABEL_22;
    v9 = ___Znwm(v8);
    v10 = v9;
    v33 = v9;
    v34 = &v9[8 * (v8 >> 3)];
    v32 = v9;
    if ( v8 < 1 )
    {
      v11 = v9;
    }
    else
    {
      __memcpy(v9, v7, v8);
      v11 = &v10[v8];
    }
    v33 = v11;
    AllianceManager::addOfflinePlayersFromFriends(v0, &v32, -1);
    v33 = v10;
    ___ZdlPv(v10);
    if ( !IntValue )
    {
LABEL_9:
      v12 = TencentManager::getInstance();
      if ( TencentManager::getLoggedInPlatform(v12) == 1 )
      {
        v13 = TencentManager::getInstance();
        if ( TencentManager::isPlatformInstalled(v13, 1u) )
          goto LABEL_14;
      }
    }
  }
  if ( v5 )
    return v0;
  v14 = TencentManager::getInstance();
  if ( TencentManager::getLoggedInPlatform(v14) != 2 )
    return v0;
  v15 = TencentManager::getInstance();
  if ( !TencentManager::isPlatformInstalled(v15, 2u) )
    return v0;
LABEL_14:
  v16 = TencentManager::getInstance();
  v30 = 0;
  v31 = 0;
  v29 = 0;
  v17 = *(v16 + 40);
  v18 = *(v16 + 48);
  v19 = v16;
  v20 = v18 - v17;
  if ( v18 == v17 )
  {
    AllianceManager::addOfflinePlayersFromFriends(v0, &v29, -1);
    return v0;
  }
  v21 = v20 >> 3;
  if ( (v20 >> 3) >> 61 )
LABEL_22:
    __abort();
  v22 = ___Znwm(v20);
  v29 = v22;
  v30 = v22;
  v31 = &v22[8 * v21];
  v23 = *(v19 + 40);
  v24 = *(v19 + 48);
  v25 = v22;
  v26 = v24 - v23;
  if ( v24 - v23 < 1 )
  {
    v27 = v22;
  }
  else
  {
    __memcpy(v22, v23, v24 - v23);
    v27 = &v25[v26];
  }
  v30 = v27;
  AllianceManager::addOfflinePlayersFromFriends(v0, &v29, -1);
  v30 = v25;
  ___ZdlPv(v25);
  return v0;
}
// 11FBC98: using guessed type __int64 KakaoManager::sm_pInstance;

//----- (00000000008F0238) ----------------------------------------------------
__int64 AllianceManager::getPopup()
{
  __int64 result; // x0
  __int64 Instance; // x0

  result = GUI::getInstance();
  if ( result )
  {
    Instance = GUI::getInstance();
    return GUI::getPopupByType(Instance, 5);
  }
  return result;
}

//----- (0000000000911228) ----------------------------------------------------
__int64 __fastcall AllianceManager::isInAlliance(__int64 a1)
{
  __int64 result; // x0

  if ( !*a1 )
    return 0;
  result = *(*a1 + 144LL);
  if ( result )
    return AllianceHeaderEntry::getAllianceId(result) != 0;
  return result;
}

//----- (000000000092BDD4) ----------------------------------------------------
// Alternative name is '_ZN15AllianceManagerC1Ev'
_QWORD *__fastcall AllianceManager::AllianceManager(__int64 a1)
{
  _QWORD *v2; // x0
  _QWORD *result; // x0

  *(a1 + 144) = 0;
  *(a1 + 152) = 0;
  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
  *a1 = 0;
  *(a1 + 24) = 0;
  *(a1 + 32) = 0;
  *(a1 + 38) = 0;
  *(a1 + 128) = 0;
  *(a1 + 136) = 0;
  *(a1 + 160) = 0;
  *(a1 + 168) = 0;
  *(a1 + 48) = 0u;
  *(a1 + 64) = 0u;
  *(a1 + 80) = 0u;
  *(a1 + 92) = 0u;
  v2 = ___Znwm(0x10u);
  *v2 = 0;
  v2[1] = 0;
  *(a1 + 112) = v2;
  result = ___Znwm(0x10u);
  *result = 0;
  result[1] = 0;
  *(a1 + 120) = result;
  return result;
}

//----- (000000000093D690) ----------------------------------------------------
void __fastcall AllianceManager::destructAllianceMembers(__int64 a1)
{
  __int64 v1; // x20
  __int64 v3; // x22
  void *v4; // x21

  v1 = *(a1 + 8);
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
        AllianceMemberEntry::destruct(*(*v1 + 8 * v3));
        ___ZdlPv(v4);
        v1 = *(a1 + 8);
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
    *(a1 + 8) = 0;
  }
}

//----- (000000000093EC5C) ----------------------------------------------------
__int64 __fastcall AllianceManager::getTeamForPlayer(__int64 a1, __int64 a2)
{
  return AllianceManager::getTeamForPlayerId(a1, *(a2 + 8), *(a2 + 24), *(a2 + 25));
}

//----- (0000000000941BEC) ----------------------------------------------------
__int64 __fastcall AllianceManager::getTeamForPlayerId(__int64 a1, _DWORD *a2, char a3, char a4)
{
  __int64 v7; // x21
  __int64 v8; // x23
  __int64 v9; // x22
  __int64 v10; // x21
  __int64 v11; // x8
  __int64 v12; // x23

  if ( (a3 & 1) == 0 || *(a1 + 76) < 1 )
  {
LABEL_6:
    if ( (a4 & 1) == 0 )
      return 0;
    goto LABEL_7;
  }
  v7 = 0;
  while ( 1 )
  {
    v8 = *(*(a1 + 64) + 8 * v7);
    if ( LogicLong::equals(*v8, a2) )
      break;
    if ( ++v7 >= *(a1 + 76) )
      goto LABEL_6;
  }
  v10 = *(v8 + 8);
  if ( !v10 && (a4 & 1) != 0 )
  {
LABEL_7:
    if ( *(a1 + 60) >= 1 )
    {
      v9 = 0;
      while ( 1 )
      {
        v10 = *(*(a1 + 48) + 8 * v9);
        if ( LogicLong::equals(*(v10 + 24), a2) )
          return v10;
        v11 = *(v10 + 48);
        if ( *(v11 + 12) >= 1 )
        {
          v12 = 0;
          while ( !LogicLong::equals(*(*v11 + 8 * v12), a2) )
          {
            v11 = *(v10 + 48);
            if ( ++v12 >= *(v11 + 12) )
              goto LABEL_10;
          }
          return v10;
        }
LABEL_10:
        ++v9;
        v10 = 0;
        if ( v9 >= *(a1 + 60) )
          return v10;
      }
    }
    return 0;
  }
  return v10;
}

//----- (0000000000963730) ----------------------------------------------------
__int64 __fastcall AllianceManager::setIdSeen(int *a1, _DWORD *a2)
{
  __int64 v4; // x20
  __int64 v5; // x20
  int v6; // w22
  int v7; // w23
  __int64 v8; // x0
  unsigned __int64 v9; // x0
  __int64 *v10; // x8
  __int64 v11; // x9
  unsigned __int64 v12; // x21
  __int64 v13; // x11
  int v14; // w9
  _QWORD *v15; // x10
  __int64 v16; // x9
  bool v17; // cc
  __int64 v18; // x10
  _OWORD *v19; // x14
  __int64 *v20; // x13
  __int128 *v21; // x8
  __int64 v22; // x15
  __int128 v23; // q0
  __int128 v24; // q1
  __int64 v25; // t1
  __int64 *v26; // x8
  __int64 Instance; // x0
  __int64 result; // x0

  if ( a1[3] < 1 )
    goto LABEL_7;
  v4 = 0;
  while ( !LogicLong::equals(**(*a1 + 8 * v4), a2) )
  {
    if ( ++v4 >= a1[3] )
      goto LABEL_7;
  }
  v5 = *(*a1 + 8 * v4);
  if ( !v5 )
  {
LABEL_7:
    v5 = ___Znwm(0x10u);
    *v5 = LogicLong::clone(a2);
    *(v5 + 8) = 0;
    *(v5 + 12) = 1;
    v6 = a1[3];
    if ( v6 != a1[2] || (2 * v6 ? (v7 = 2 * v6) : (v7 = 5), v6 >= v7) )
    {
LABEL_28:
      v26 = *a1;
      a1[3] = v6 + 1;
      v26[v6] = v5;
      goto LABEL_29;
    }
    if ( v7 >> 61 )
      v8 = -1;
    else
      v8 = 8LL * v7;
    v9 = ___Znam(v8);
    v10 = *a1;
    v11 = (v6 - 1);
    v12 = v9;
    if ( v6 < 1 )
    {
LABEL_25:
      if ( v10 )
      {
        ___ZdaPv(v10);
        v6 = a1[3];
      }
      *a1 = v12;
      a1[2] = v7;
      goto LABEL_28;
    }
    v13 = v11 + 1;
    if ( (v11 + 1) >= 4 )
    {
      v16 = 8 * v11 + 8;
      if ( v9 >= v10 + v16 || (v17 = v9 + v16 > v10, v14 = v6, v15 = v9, !v17) )
      {
        v18 = v13 & 0x1FFFFFFFCLL;
        v19 = (v9 + 16);
        v14 = v6 - (v13 & 0xFFFFFFFC);
        v20 = &v10[v18];
        v15 = (v9 + v18 * 8);
        v21 = (v10 + 2);
        v22 = v13 & 0x1FFFFFFFCLL;
        do
        {
          v23 = *(v21 - 1);
          v24 = *v21;
          v22 -= 4;
          v21 += 2;
          *(v19 - 1) = v23;
          *v19 = v24;
          v19 += 2;
        }
        while ( v22 );
        v10 = v20;
        if ( v13 == (v13 & 0x1FFFFFFFCLL) )
          goto LABEL_24;
      }
    }
    else
    {
      v14 = v6;
      v15 = v9;
    }
    do
    {
      v25 = *v10++;
      --v14;
      *v15++ = v25;
    }
    while ( v14 > 0 );
LABEL_24:
    v10 = *a1;
    goto LABEL_25;
  }
LABEL_29:
  Instance = HomeMode::getInstance();
  result = LogicHomeMode::getServerTimeInSecondsSinceEpoch(*(Instance + 48), 0);
  *(v5 + 8) = result;
  *(v5 + 12) = 1;
  return result;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
