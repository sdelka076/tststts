//
// Group: BattleTutorial
// Total functions: 13
//

//----- (0000000000329868) ----------------------------------------------------
void __fastcall BattleTutorial::ultiCastedOnForbiddenSpot(__int64 a1)
{
  __int64 v1; // x19
  _QWORD *SoundByName; // x0
  __int64 Instance; // x19
  void *String; // x0
  _BYTE v5[16]; // [xsp+8h] [xbp-28h] BYREF
  __int64 v6; // [xsp+18h] [xbp-18h]

  v6 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *(a1 + 104) < *(a1 + 124) )
  {
    v1 = SoundManager::sm_pInstance;
    String::String(v5, "Bad_brawler");
    SoundByName = LogicDataTables::getSoundByName(v5, 0);
    SoundManager::playSound(v1, SoundByName, -1, -1, 1.0, 0.0, 1.0);
    String::~String(v5);
    Instance = GUI::getInstance();
    String = StringTable::getString("TID_CANT_DEACTIVATE_ULTI_DURING_TUTORIAL_1");
    GUI::showFloaterTextAtDefaultPos(Instance, String, -1, 0.0);
  }
}
// 11FD630: using guessed type __int64 SoundManager::sm_pInstance;

//----- (000000000039DD04) ----------------------------------------------------
bool __fastcall BattleTutorial::isOkSpotForUlti(__int64 a1, int a2, int a3, int a4, int a5, int a6)
{
  __int64 v6; // x8
  __int64 v10; // x25
  __int64 Instance; // x0
  __int64 TileMap; // x0
  int v16; // w24
  int v17; // w23
  int v18; // w0
  int v19; // w8
  __int64 v20; // x9
  __int64 v21; // x15
  int v22; // w11
  int v23; // w12
  int v24; // w9
  int v25; // w10

  v6 = *(a1 + 104);
  if ( v6 >= *(a1 + 124) )
    return 1;
  v10 = *(*(a1 + 112) + 8 * v6);
  Instance = BattleMode::getInstance();
  TileMap = LogicBattleModeClient::getTileMap(*(Instance + 48));
  if ( (LogicTileMap::isPlayerLineOfSightClearFromIndestructibleWall(TileMap, a2, a3, *(v10 + 72), *(v10 + 76)) & 1) == 0 )
    return 0;
  v16 = a4 - a2;
  v17 = a5 - a3;
  v18 = LogicMath::sqrt(v16 * v16 + v17 * v17);
  if ( v18 )
  {
    v19 = 100 * a6 + 200;
    v16 = v19 * v16 / v18;
    v17 = v19 * v17 / v18;
  }
  v20 = *(a1 + 104);
  if ( v20 >= *(a1 + 124) )
    return 1;
  v21 = *(*(a1 + 112) + 8 * v20);
  v22 = v16 / 10;
  v23 = v17 / 10;
  v24 = *(v21 + 72);
  v25 = *(v21 + 76);
  if ( ((a2 + 2 * v22 - v24) * (a2 + 2 * v22 - v24) + (a3 + 2 * v23 - v25) * (a3 + 2 * v23 - v25)) < 0x57E41
    || ((3 * v22 + a2 - v24) * (3 * v22 + a2 - v24) + (3 * v23 + a3 - v25) * (3 * v23 + a3 - v25)) < 0x57E41
    || ((a2 + 4 * v22 - v24) * (a2 + 4 * v22 - v24) + (a3 + 4 * v23 - v25) * (a3 + 4 * v23 - v25)) < 0x57E41
    || ((5 * v22 + a2 - v24) * (5 * v22 + a2 - v24) + (5 * v23 + a3 - v25) * (5 * v23 + a3 - v25)) < 0x57E41
    || ((a2 + 6 * v22 - v24) * (a2 + 6 * v22 - v24) + (a3 + 6 * v23 - v25) * (a3 + 6 * v23 - v25)) < 0x57E41
    || ((7 * v22 + a2 - v24) * (7 * v22 + a2 - v24) + (7 * v23 + a3 - v25) * (7 * v23 + a3 - v25)) < 0x57E41
    || ((a2 + 8 * v22 - v24) * (a2 + 8 * v22 - v24) + (a3 + 8 * v23 - v25) * (a3 + 8 * v23 - v25)) < 0x57E41 )
  {
    return 1;
  }
  return ((9 * v22 + a2 - v24) * (9 * v22 + a2 - v24) + (9 * v23 + a3 - v25) * (9 * v23 + a3 - v25)) < 0x57E41;
}

//----- (00000000003B67E0) ----------------------------------------------------
// Alternative name is '_ZN14BattleTutorialC1Ev'
__int64 __fastcall BattleTutorial::BattleTutorial(__int64 a1)
{
  __int64 **v2; // x24
  __int64 Table; // x20
  __int64 result; // x0
  int v5; // w21
  __int64 v6; // x8
  __int64 v7; // x23
  __int64 v8; // x22
  int v9; // w26
  int v10; // w27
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
  __int64 v29; // x9
  __int64 v30; // x8
  __int64 v31; // x19
  __int64 v32; // x20
  __int64 v33; // x22
  __int64 v34; // x23
  __int64 v35; // x25

  Sprite::Sprite(a1);
  *a1 = off_D3F2A0;
  *(a1 + 120) = 0;
  *(a1 + 96) = &off_D3F3E0;
  *(a1 + 112) = 0;
  v2 = (a1 + 112);
  *(a1 + 104) = 0;
  *(a1 + 128) = 0;
  Table = LogicDataTables::getTable(26);
  result = (*(*Table + 32LL))(Table);
  if ( result >= 1 )
  {
    v5 = 0;
    while ( 1 )
    {
      v7 = (*(*Table + 40LL))(Table, v5);
      v8 = ___Znwm(0xE8u);
      BattleTutorial::TutorialStep::TutorialStep(v8, v7);
      v9 = *(a1 + 124);
      if ( v9 == *(a1 + 120) )
      {
        v10 = 2 * v9 ? 2 * v9 : 5;
        if ( v9 < v10 )
          break;
      }
LABEL_4:
      v6 = *(a1 + 112);
      *(a1 + 124) = v9 + 1;
      *(v6 + 8LL * v9) = v8;
      ++v5;
      result = (*(*Table + 32LL))(Table);
      if ( v5 >= result )
        goto LABEL_25;
    }
    if ( v10 >> 61 )
      v11 = -1;
    else
      v11 = 8LL * v10;
    v12 = ___Znam(v11);
    v13 = *v2;
    v14 = (v9 - 1);
    v15 = v12;
    if ( v9 < 1 )
    {
LABEL_23:
      if ( v13 )
      {
        ___ZdaPv(v13);
        v9 = *(a1 + 124);
      }
      *(a1 + 112) = v15;
      *(a1 + 120) = v10;
      goto LABEL_4;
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
          goto LABEL_22;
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
LABEL_22:
    v13 = *v2;
    goto LABEL_23;
  }
LABEL_25:
  v29 = *(a1 + 124);
  if ( v29 >= 1 )
  {
    v30 = 0;
    v31 = v29 - 1;
    v32 = v29;
    do
    {
      v33 = v30 + 1;
      if ( v30 < v31 )
      {
        v34 = (*v2)[v30];
        if ( *(v34 + 156) >= 1 )
        {
          v35 = (*v2)[v30 + 1];
          if ( *(v35 + 156) >= 1 )
          {
            result = String::equals(*(v34 + 144), *(v35 + 144));
            if ( (result & 1) != 0 )
            {
              *(v34 + 196) = 1;
              *(v35 + 195) = 1;
            }
          }
        }
      }
      v30 = v33;
    }
    while ( v32 != v33 );
  }
  return result;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// D3F2A0: using guessed type void (__fastcall *off_D3F2A0[2])(BattleTutorial *__hidden this);
// D3F3E0: using guessed type __int64 (__fastcall *off_D3F3E0)(BattleTutorial *__hidden this);

//----- (00000000003ED358) ----------------------------------------------------
bool __fastcall BattleTutorial::isOkSpotForUltiInternal(__int64 a1, int a2, int a3, int a4)
{
  __int64 v4; // x8
  __int64 v5; // x8

  v4 = *(a1 + 104);
  if ( v4 >= *(a1 + 124) )
    return 1;
  v5 = *(*(a1 + 112) + 8 * v4);
  return (a2 - *(v5 + 72)) * (a2 - *(v5 + 72)) + (a3 - *(v5 + 76)) * (a3 - *(v5 + 76)) <= ((a4 + 600) * (a4 + 600));
}

//----- (0000000000448AEC) ----------------------------------------------------
// Alternative name is '_ZN14BattleTutorialD1Ev'
double __fastcall BattleTutorial::~BattleTutorial(__int64 a1)
{
  __int64 v1; // x21
  _QWORD *v3; // x20
  __int64 i; // x22
  __int64 v5; // x0
  void *v6; // x0

  v1 = *(a1 + 124);
  *a1 = off_D3F2A0;
  v3 = (a1 + 112);
  *(a1 + 96) = &off_D3F3E0;
  if ( v1 >= 1 )
  {
    for ( i = 0; i != v1; ++i )
    {
      v5 = *(*v3 + 8 * i);
      if ( v5 )
        (*(*v5 + 8LL))(v5);
    }
  }
  *(a1 + 124) = 0;
  SCWFile::clearMeshCaches();
  v6 = *(a1 + 112);
  *(a1 + 104) = 0;
  *(a1 + 128) = 0;
  if ( v6 )
    ___ZdaPv(v6);
  *v3 = 0;
  v3[1] = 0;
  return Sprite::~Sprite(a1);
}
// D3F2A0: using guessed type void (__fastcall *off_D3F2A0[2])(BattleTutorial *__hidden this);
// D3F3E0: using guessed type __int64 (__fastcall *off_D3F3E0)(BattleTutorial *__hidden this);

//----- (0000000000540368) ----------------------------------------------------
bool __fastcall BattleTutorial::canShowShootStick(__int64 a1)
{
  __int64 v1; // x9
  __int64 v2; // x8
  __int64 v3; // x10
  int v4; // w9

  v1 = *(a1 + 124);
  if ( v1 < 1 )
    return 0;
  v2 = 0;
  while ( 1 )
  {
    v3 = *(*(a1 + 112) + 8 * v2);
    if ( *(v3 + 194) )
      break;
    if ( v1 == ++v2 )
      return 0;
  }
  v4 = *(a1 + 104);
  if ( v4 > v2 )
    return 1;
  return v4 == v2 && *(v3 + 8) <= 0.001;
}

//----- (000000000059F9C0) ----------------------------------------------------
__int64 __fastcall BattleTutorial::shouldUseUltiShoot(__int64 a1)
{
  __int64 v1; // x8
  __int64 v2; // x10

  v1 = *(a1 + 124);
  if ( v1 < 1 )
    return 0;
  v2 = 0;
  while ( *(*(*(a1 + 112) + 8 * v2) + 56LL) != 3 || v2 != *(a1 + 104) )
  {
    if ( v1 == ++v2 )
      return 0;
  }
  return 1;
}

//----- (00000000005C3BF0) ----------------------------------------------------
void *BattleTutorial::getAnalyticsName()
{
  return &TITLE_BATTLE_TUTORIAL_HUD;
}

//----- (00000000005F59C4) ----------------------------------------------------
__int64 __fastcall BattleTutorial::shouldPanCamera(__int64 a1)
{
  __int64 v1; // x8
  __int64 v2; // x10

  v1 = *(a1 + 124);
  if ( v1 < 1 )
    return 0;
  v2 = 0;
  while ( *(*(*(a1 + 112) + 8 * v2) + 56LL) != 3 || v2 > *(a1 + 104) )
  {
    if ( v1 == ++v2 )
      return 0;
  }
  return 1;
}

//----- (000000000066422C) ----------------------------------------------------
bool __fastcall BattleTutorial::canShowUltiBar(__int64 a1)
{
  __int64 v1; // x9
  __int64 v2; // x8
  __int64 v3; // x10
  int v4; // w9

  v1 = *(a1 + 124);
  if ( v1 < 1 )
    return 0;
  v2 = 0;
  while ( 1 )
  {
    v3 = *(*(a1 + 112) + 8 * v2);
    if ( *(v3 + 193) )
      break;
    if ( v1 == ++v2 )
      return 0;
  }
  v4 = *(a1 + 104);
  if ( v4 > v2 )
    return 1;
  return v4 == v2 && *(v3 + 8) <= 0.001;
}

//----- (0000000000703B34) ----------------------------------------------------
bool __fastcall BattleTutorial::shouldUseManualShoot(__int64 a1)
{
  __int64 v1; // x8
  __int64 v2; // x10
  __int64 v3; // x11

  v1 = *(a1 + 124);
  if ( v1 < 1 )
    return 0;
  v2 = 0;
  while ( 1 )
  {
    v3 = *(*(a1 + 112) + 8 * v2);
    if ( !*(v3 + 197) && v2 == *(a1 + 104) )
      break;
    if ( v1 == ++v2 )
      return 0;
  }
  return (*(v3 + 56) | 1) == 3;
}

//----- (00000000007BD1F0) ----------------------------------------------------
void __fastcall BattleTutorial::~BattleTutorial(_QWORD *a1)
{
  __int64 v1; // x21
  _QWORD *v3; // x20
  __int64 i; // x22
  __int64 v5; // x0
  void *v6; // x0

  v1 = *(a1 + 31);
  *a1 = off_D3F2A0;
  v3 = a1 + 14;
  a1[12] = &off_D3F3E0;
  if ( v1 >= 1 )
  {
    for ( i = 0; i != v1; ++i )
    {
      v5 = *(*v3 + 8 * i);
      if ( v5 )
        (*(*v5 + 8LL))(v5);
    }
  }
  *(a1 + 31) = 0;
  SCWFile::clearMeshCaches();
  v6 = a1[14];
  *(a1 + 26) = 0;
  *(a1 + 64) = 0;
  if ( v6 )
    ___ZdaPv(v6);
  *v3 = 0;
  v3[1] = 0;
  Sprite::~Sprite(a1);
  ___ZdlPv(a1);
}
// D3F2A0: using guessed type void (__fastcall *off_D3F2A0[2])(BattleTutorial *__hidden this);
// D3F3E0: using guessed type __int64 (__fastcall *off_D3F3E0)(BattleTutorial *__hidden this);

//----- (0000000000894CAC) ----------------------------------------------------
__int64 __fastcall BattleTutorial::shouldUseAutoShoot(__int64 a1)
{
  __int64 v1; // x8
  __int64 v2; // x10

  v1 = *(a1 + 124);
  if ( v1 < 1 )
    return 0;
  v2 = 0;
  while ( !*(*(*(a1 + 112) + 8 * v2) + 197LL) || v2 != *(a1 + 104) )
  {
    if ( v1 == ++v2 )
      return 0;
  }
  return 1;
}
