//
// Group: EventData
// Total functions: 9
//

//----- (0000000000237294) ----------------------------------------------------
void __fastcall EventData::decode(__int64 a1, __int64 a2)
{
  int v4; // w0
  int v5; // w21
  int v6; // w24
  int v7; // w27
  int *v8; // x8
  __int64 v9; // x26
  int v10; // w0
  int v11; // w22
  int v12; // w28
  __int64 v13; // x0
  unsigned __int64 v14; // x0
  int *v15; // x8
  __int64 v16; // x9
  unsigned __int64 v17; // x23
  __int64 v18; // x11
  int *v19; // x9
  _DWORD *v20; // x10
  __int64 v21; // x9
  bool v22; // cc
  __int64 v23; // x10
  _OWORD *v24; // x13
  __int128 *v25; // x14
  __int64 v26; // x15
  __int128 v27; // q0
  __int128 v28; // q1
  int v29; // t1
  __int64 v30; // x21
  _DWORD *v31; // x21
  _DWORD *v32; // x21
  __int64 v33; // x21
  int v34; // w0
  int v35; // w21
  unsigned __int64 *v36; // x0
  unsigned __int64 *v37; // x22
  int v38; // w25
  int v39; // w0
  int v40; // w27
  int v41; // w23
  int v42; // w28
  __int64 v43; // x0
  unsigned __int64 v44; // x0
  __int128 *v45; // x8
  __int64 v46; // x9
  unsigned __int64 v47; // x24
  __int64 v48; // x11
  int *v49; // x9
  _DWORD *v50; // x10
  __int64 v51; // x9
  __int64 v52; // x10
  _OWORD *v53; // x13
  __int128 *v54; // x14
  __int64 v55; // x15
  __int128 v56; // q0
  __int128 v57; // q1
  int v58; // t1
  _DWORD *v59; // x8
  int *v60; // x21

  *a1 = (*(*a2 + 248LL))(a2);
  *(a1 + 4) = (*(*a2 + 248LL))(a2);
  *(a1 + 8) = (*(*a2 + 248LL))(a2);
  *(a1 + 12) = (*(*a2 + 248LL))(a2);
  *(a1 + 16) = (*(*a2 + 248LL))(a2);
  *(a1 + 24) = ByteStreamHelper::readDataReference(a2);
  *(a1 + 32) = (*(*a2 + 248LL))(a2);
  *(a1 + 36) = (*(*a2 + 248LL))(a2);
  *(a1 + 40) = (*(*a2 + 176LL))(a2, 900000);
  *(a1 + 48) = (*(*a2 + 248LL))(a2);
  *(a1 + 52) = (*(*a2 + 248LL))(a2);
  *(a1 + 56) = (*(*a2 + 248LL))(a2);
  v4 = (*(*a2 + 248LL))(a2);
  if ( v4 >= 1 )
  {
    v5 = v4;
    v6 = 0;
    while ( 1 )
    {
      v9 = *(a1 + 64);
      v10 = (*(*a2 + 248LL))(a2);
      v7 = *(v9 + 12);
      v11 = v10;
      if ( v7 == *(v9 + 8) )
      {
        v12 = 2 * v7 ? 2 * v7 : 5;
        if ( v7 < v12 )
          break;
      }
LABEL_4:
      v8 = *v9;
      ++v6;
      *(v9 + 12) = v7 + 1;
      v8[v7] = v11;
      if ( v6 == v5 )
        goto LABEL_24;
    }
    if ( v12 >> 62 )
      v13 = -1;
    else
      v13 = 4LL * v12;
    v14 = ___Znam(v13);
    v15 = *v9;
    v16 = (v7 - 1);
    v17 = v14;
    if ( v7 >= 1 )
    {
      v18 = v16 + 1;
      if ( (v16 + 1) >= 8 )
      {
        v21 = v16;
        if ( v14 >= &v15[v21 + 1] || (v22 = v14 + v21 * 4 + 4 > v15, v19 = *v9, v20 = v14, !v22) )
        {
          v23 = v18 & 0x1FFFFFFF8LL;
          v24 = (v14 + 16);
          v7 -= v18 & 0xFFFFFFF8;
          v19 = &v15[v23];
          v20 = (v14 + v23 * 4);
          v25 = (v15 + 4);
          v26 = v18 & 0x1FFFFFFF8LL;
          do
          {
            v27 = *(v25 - 1);
            v28 = *v25;
            v26 -= 8;
            v25 += 2;
            *(v24 - 1) = v27;
            *v24 = v28;
            v24 += 2;
          }
          while ( v26 );
          if ( v18 == (v18 & 0x1FFFFFFF8LL) )
            goto LABEL_22;
        }
      }
      else
      {
        v19 = *v9;
        v20 = v14;
      }
      do
      {
        v29 = *v19++;
        --v7;
        *v20++ = v29;
      }
      while ( v7 > 0 );
    }
LABEL_22:
    if ( v15 )
      ___ZdaPv(v15);
    v7 = *(v9 + 12);
    *v9 = v17;
    *(v9 + 8) = v12;
    goto LABEL_4;
  }
LABEL_24:
  *(a1 + 80) = (*(*a2 + 248LL))(a2);
  *(a1 + 92) = (*(*a2 + 248LL))(a2);
  *(a1 + 120) = ByteStreamHelper::readBattlePlayerMap(a2);
  *(a1 + 60) = (*(*a2 + 248LL))(a2);
  if ( ((*(*a2 + 208LL))(a2) & 1) != 0 )
  {
    v30 = ___Znwm(0x40u);
    LogicRankedSeason::LogicRankedSeason(v30);
    *(a1 + 128) = v30;
    LogicRankedSeason::decode(v30, a2);
  }
  *(a1 + 84) = (*(*a2 + 248LL))(a2);
  *(a1 + 88) = (*(*a2 + 248LL))(a2);
  if ( ((*(*a2 + 208LL))(a2) & 1) != 0 )
  {
    v31 = ___Znwm(0x18u);
    ChronosTextEntry::ChronosTextEntry(v31, a2);
    *(a1 + 96) = v31;
  }
  if ( ((*(*a2 + 208LL))(a2) & 1) != 0 )
  {
    v32 = ___Znwm(0x18u);
    ChronosTextEntry::ChronosTextEntry(v32, a2);
    *(a1 + 104) = v32;
  }
  if ( ((*(*a2 + 208LL))(a2) & 1) != 0 )
  {
    v33 = ___Znwm(0x18u);
    LogicGemOffer::LogicGemOffer(v33, a2);
    *(a1 + 136) = v33;
  }
  else
  {
    *(a1 + 136) = 0;
  }
  v34 = (*(*a2 + 248LL))(a2);
  if ( (v34 & 0x80000000) == 0 )
  {
    v35 = v34;
    v36 = ___Znwm(0x10u);
    *v36 = 0;
    v36[1] = 0;
    *(a1 + 72) = v36;
    if ( v35 )
    {
      v37 = v36;
      v38 = 0;
      while ( 1 )
      {
        v39 = (*(*a2 + 248LL))(a2);
        v40 = *(v37 + 3);
        v41 = v39;
        if ( v40 != *(v37 + 2) )
          goto LABEL_56;
        v42 = 2 * v40 ? 2 * v40 : 5;
        if ( v40 >= v42 )
          goto LABEL_56;
        if ( v42 >> 62 )
          v43 = -1;
        else
          v43 = 4LL * v42;
        v44 = ___Znam(v43);
        v45 = *v37;
        v46 = (v40 - 1);
        v47 = v44;
        if ( v40 >= 1 )
        {
          v48 = v46 + 1;
          if ( (v46 + 1) >= 8 )
          {
            v51 = 4 * v46;
            if ( v44 >= v45 + v51 + 4 || (v22 = v44 + v51 + 4 > v45, v49 = *v37, v50 = v44, !v22) )
            {
              v52 = 4 * (v48 & 0x1FFFFFFF8LL);
              v53 = (v44 + 16);
              v40 -= v48 & 0xFFFFFFF8;
              v49 = (v45 + v52);
              v50 = (v44 + v52);
              v54 = v45 + 1;
              v55 = v48 & 0x1FFFFFFF8LL;
              do
              {
                v56 = *(v54 - 1);
                v57 = *v54;
                v55 -= 8;
                v54 += 2;
                *(v53 - 1) = v56;
                *v53 = v57;
                v53 += 2;
              }
              while ( v55 );
              if ( v48 == (v48 & 0x1FFFFFFF8LL) )
                goto LABEL_53;
            }
          }
          else
          {
            v49 = *v37;
            v50 = v44;
          }
          do
          {
            v58 = *v49++;
            --v40;
            *v50++ = v58;
          }
          while ( v40 > 0 );
        }
LABEL_53:
        if ( v45 )
          ___ZdaPv(v45);
        v40 = *(v37 + 3);
        *v37 = v47;
        *(v37 + 2) = v42;
LABEL_56:
        v59 = *v37;
        ++v38;
        *(v37 + 3) = v40 + 1;
        v59[v40] = v41;
        if ( v38 == v35 )
          break;
        v37 = *(a1 + 72);
      }
    }
  }
  if ( ((*(*a2 + 208LL))(a2) & 1) != 0 )
  {
    v60 = ___Znwm(0x20u);
    ChronosFileEntry::ChronosFileEntry(v60, a2);
    *(a1 + 112) = v60;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000247168) ----------------------------------------------------
__int64 __fastcall EventData::encode(unsigned int *a1, __int64 a2)
{
  __int64 v4; // x8
  __int64 v5; // x21
  void (__fastcall *v6)(__int64, __int64); // x8
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x8
  __int64 v11; // x1
  __int64 v12; // x8
  __int64 v13; // x21
  __int64 result; // x0

  (*(*a2 + 128LL))(a2, *a1);
  (*(*a2 + 128LL))(a2, a1[1]);
  (*(*a2 + 128LL))(a2, a1[2]);
  (*(*a2 + 128LL))(a2, a1[3]);
  (*(*a2 + 128LL))(a2, a1[4]);
  ByteStreamHelper::writeDataReference(a2, *(a1 + 3));
  (*(*a2 + 128LL))(a2, a1[8]);
  (*(*a2 + 128LL))(a2, a1[9]);
  (*(*a2 + 56LL))(a2, *(a1 + 5));
  (*(*a2 + 128LL))(a2, a1[12]);
  (*(*a2 + 128LL))(a2, a1[13]);
  (*(*a2 + 128LL))(a2, a1[14]);
  (*(*a2 + 128LL))(a2, *(*(a1 + 8) + 12LL));
  v4 = *(a1 + 8);
  if ( *(v4 + 12) >= 1 )
  {
    v5 = 0;
    do
    {
      (*(*a2 + 128LL))(a2, *(*v4 + 4 * v5));
      v4 = *(a1 + 8);
      ++v5;
    }
    while ( v5 < *(v4 + 12) );
  }
  (*(*a2 + 128LL))(a2, a1[20]);
  (*(*a2 + 128LL))(a2, a1[23]);
  ByteStreamHelper::writeBattlePlayerMap(a2, *(a1 + 15));
  (*(*a2 + 128LL))(a2, a1[15]);
  v6 = *(*a2 + 64LL);
  if ( *(a1 + 16) )
  {
    v6(a2, 1);
    LogicRankedSeason::encode(*(a1 + 16), a2);
  }
  else
  {
    v6(a2, 0);
  }
  (*(*a2 + 128LL))(a2, a1[21]);
  (*(*a2 + 128LL))(a2, a1[22]);
  (*(*a2 + 64LL))(a2, *(a1 + 12) != 0);
  v7 = *(a1 + 12);
  if ( v7 )
    ChronosTextEntry::encode(v7, a2);
  (*(*a2 + 64LL))(a2, *(a1 + 13) != 0);
  v8 = *(a1 + 13);
  if ( v8 )
    ChronosTextEntry::encode(v8, a2);
  (*(*a2 + 64LL))(a2, *(a1 + 17) != 0);
  v9 = *(a1 + 17);
  if ( v9 )
    LogicGemOffer::encode(v9, a2);
  v10 = *(a1 + 9);
  if ( v10 )
    v11 = *(v10 + 12);
  else
    v11 = 0xFFFFFFFFLL;
  (*(*a2 + 128LL))(a2, v11);
  v12 = *(a1 + 9);
  if ( v12 && *(v12 + 12) >= 1 )
  {
    v13 = 0;
    do
    {
      (*(*a2 + 128LL))(a2, *(*v12 + 4 * v13));
      v12 = *(a1 + 9);
      ++v13;
    }
    while ( v13 < *(v12 + 12) );
  }
  (*(*a2 + 64LL))(a2, *(a1 + 14) != 0);
  result = *(a1 + 14);
  if ( result )
    return ChronosFileEntry::encode(result, a2);
  return result;
}
// 2A66B0: using guessed type __int64 __fastcall LogicRankedSeason::encode(_QWORD, _QWORD);
// 3A5DEC: using guessed type __int64 __fastcall ByteStreamHelper::writeDataReference(_QWORD, _QWORD);
// 639E40: using guessed type __int64 __fastcall ChronosFileEntry::encode(_QWORD, _QWORD);
// 7B6D10: using guessed type __int64 __fastcall ChronosTextEntry::encode(_QWORD, _QWORD);
// 8688D0: using guessed type __int64 __fastcall ByteStreamHelper::writeBattlePlayerMap(_QWORD, _QWORD);
// 93ED54: using guessed type __int64 __fastcall LogicGemOffer::encode(_QWORD, _QWORD);

//----- (00000000002BC75C) ----------------------------------------------------
long double __fastcall EventData::destruct(__int64 a1)
{
  void *v1; // x20
  void **v3; // x20
  __int64 v4; // x0
  void *v5; // x0
  __int64 v6; // x0
  __int64 v7; // x0
  _DWORD *v8; // x0
  void *v9; // x20
  _DWORD *v10; // x0
  void *v11; // x20
  __int64 v12; // x0
  void *v13; // x0
  void **v14; // x20
  __int64 v15; // x0
  void *v16; // x20
  long double result; // q0

  v1 = *(a1 + 40);
  if ( v1 )
  {
    String::~String(*(a1 + 40));
    ___ZdlPv(v1);
  }
  v3 = *(a1 + 64);
  *(a1 + 40) = 0;
  if ( v3 )
  {
    if ( *v3 )
      ___ZdaPv(*v3);
    ___ZdlPv(v3);
  }
  v4 = *(a1 + 120);
  *(a1 + 64) = 0;
  if ( v4 )
  {
    LogicBattlePlayerMap::destruct(v4);
    v5 = *(a1 + 120);
    if ( v5 )
      ___ZdlPv(v5);
    *(a1 + 120) = 0;
  }
  v6 = *(a1 + 128);
  if ( v6 )
  {
    LogicRankedSeason::destruct(v6);
    v7 = *(a1 + 128);
    if ( v7 )
      (*(*v7 + 8LL))(v7);
    *(a1 + 128) = 0;
  }
  v8 = *(a1 + 96);
  if ( v8 )
  {
    ChronosTextEntry::destruct(v8);
    v9 = *(a1 + 96);
    if ( v9 )
    {
      String::~String(v9 + 8);
      ___ZdlPv(v9);
    }
    *(a1 + 96) = 0;
  }
  v10 = *(a1 + 104);
  if ( v10 )
  {
    ChronosTextEntry::destruct(v10);
    v11 = *(a1 + 104);
    if ( v11 )
    {
      String::~String(v11 + 8);
      ___ZdlPv(v11);
    }
    *(a1 + 104) = 0;
  }
  v12 = *(a1 + 136);
  if ( v12 )
  {
    LogicGemOffer::destruct(v12);
    v13 = *(a1 + 136);
    if ( v13 )
      ___ZdlPv(v13);
    *(a1 + 136) = 0;
  }
  v14 = *(a1 + 72);
  if ( v14 )
  {
    if ( *v14 )
      ___ZdaPv(*v14);
    ___ZdlPv(v14);
  }
  v15 = *(a1 + 112);
  *(a1 + 72) = 0;
  if ( v15 )
  {
    ChronosFileEntry::destruct(v15);
    v16 = *(a1 + 112);
    if ( v16 )
    {
      String::~String(v16 + 16);
      String::~String(v16);
      ___ZdlPv(v16);
    }
    *(a1 + 112) = 0;
  }
  *(a1 + 16) = 0;
  *(a1 + 24) = 0;
  *a1 = xmmword_B99650;
  *(a1 + 32) = -1;
  *(a1 + 36) = 0u;
  *(a1 + 52) = 0u;
  *(a1 + 68) = 0u;
  *(a1 + 84) = 0u;
  *(a1 + 100) = 0u;
  *(a1 + 116) = 0u;
  *(a1 + 128) = 0u;
  *&result = 0u;
  return result;
}
// B99650: using guessed type __int128 xmmword_B99650;

//----- (0000000000396834) ----------------------------------------------------
__int64 __fastcall EventData::setRankedSeason(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  result = *(a1 + 128);
  if ( result )
  {
    LogicRankedSeason::destruct(result);
    result = *(a1 + 128);
    if ( result )
      result = (*(*result + 8LL))(result);
    *(a1 + 128) = 0;
  }
  *(a1 + 128) = a2;
  return result;
}

//----- (000000000042DF40) ----------------------------------------------------
void __fastcall EventData::setPlayerMap(__int64 a1, __int64 a2)
{
  __int64 v3; // x0
  void *v5; // x0

  v3 = *(a1 + 120);
  if ( v3 )
  {
    LogicBattlePlayerMap::destruct(v3);
    v5 = *(a1 + 120);
    if ( v5 )
      ___ZdlPv(v5);
    *(a1 + 120) = 0;
  }
  *(a1 + 120) = a2;
}

//----- (0000000000442418) ----------------------------------------------------
__int64 __fastcall EventData::getGameModeVariation(__int64 a1)
{
  __int64 v2; // x0

  v2 = *(a1 + 24);
  if ( v2 )
    return LogicLocationData::getGameModeVariation(v2);
  else
    return *(a1 + 32);
}

//----- (000000000053818C) ----------------------------------------------------
__int64 __fastcall EventData::getLocation(__int64 a1)
{
  return *(a1 + 24);
}

//----- (00000000006B96A0) ----------------------------------------------------
__int64 __fastcall EventData::getLocationThemeData(__int64 a1)
{
  __int64 v1; // x8
  __int64 GameModeVariationData; // x0

  v1 = *(a1 + 24);
  if ( v1 )
    return *(v1 + 88);
  GameModeVariationData = LogicDataTables::getGameModeVariationData(*(a1 + 32));
  return LogicGameModeVariationData::tryFindFallbackPlayerMapLocationThemeData(GameModeVariationData);
}

//----- (0000000000977E40) ----------------------------------------------------
void __fastcall EventData::addModifier(__int64 a1, int a2)
{
  __int64 v2; // x21
  int v4; // w22
  int v5; // w23
  __int64 v6; // x0
  unsigned __int64 v7; // x0
  int *v8; // x8
  __int64 v9; // x9
  unsigned __int64 v10; // x20
  __int64 v11; // x11
  int *v12; // x9
  _DWORD *v13; // x10
  __int64 v14; // x9
  bool v15; // cc
  __int64 v16; // x10
  _OWORD *v17; // x13
  __int128 *v18; // x14
  __int64 v19; // x15
  __int128 v20; // q0
  __int128 v21; // q1
  int v22; // t1
  int *v23; // x8

  v2 = *(a1 + 64);
  v4 = *(v2 + 12);
  if ( v4 != *(v2 + 8) )
    goto LABEL_21;
  v5 = 2 * v4 ? 2 * v4 : 5;
  if ( v4 >= v5 )
    goto LABEL_21;
  if ( v5 >> 62 )
    v6 = -1;
  else
    v6 = 4LL * v5;
  v7 = ___Znam(v6);
  v8 = *v2;
  v9 = (v4 - 1);
  v10 = v7;
  if ( v4 >= 1 )
  {
    v11 = v9 + 1;
    if ( (v9 + 1) < 8 )
    {
      v12 = *v2;
      v13 = v7;
      do
      {
LABEL_17:
        v22 = *v12++;
        --v4;
        *v13++ = v22;
      }
      while ( v4 > 0 );
      goto LABEL_18;
    }
    v14 = 4 * v9 + 4;
    if ( v7 < v8 + v14 )
    {
      v15 = v7 + v14 > v8;
      v12 = *v2;
      v13 = v7;
      if ( v15 )
        goto LABEL_17;
    }
    v16 = v11 & 0x1FFFFFFF8LL;
    v17 = (v7 + 16);
    v4 -= v11 & 0xFFFFFFF8;
    v12 = &v8[v16];
    v13 = (v7 + v16 * 4);
    v18 = (v8 + 4);
    v19 = v11 & 0x1FFFFFFF8LL;
    do
    {
      v20 = *(v18 - 1);
      v21 = *v18;
      v19 -= 8;
      v18 += 2;
      *(v17 - 1) = v20;
      *v17 = v21;
      v17 += 2;
    }
    while ( v19 );
    if ( v11 != (v11 & 0x1FFFFFFF8LL) )
      goto LABEL_17;
  }
LABEL_18:
  if ( v8 )
    ___ZdaPv(v8);
  v4 = *(v2 + 12);
  *v2 = v10;
  *(v2 + 8) = v5;
LABEL_21:
  v23 = *v2;
  *(v2 + 12) = v4 + 1;
  v23[v4] = a2;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
