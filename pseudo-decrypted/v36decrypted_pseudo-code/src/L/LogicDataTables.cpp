//
// Group: LogicDataTables
// Total functions: 210
//

//----- (000000000018C22C) ----------------------------------------------------
__int64 __fastcall LogicDataTables::getItemCountFor(__int64 a1, int a2, __int64 a3)
{
  __int64 v3; // x21
  unsigned int v7; // w22
  int v8; // w24
  __int64 v9; // x24
  __int64 v10; // x25
  __int64 Home; // x0
  __int64 ConfData; // x0
  _QWORD *ReleaseEntry; // x26

  v3 = qword_11EEC20;
  if ( (*(*qword_11EEC20 + 32LL))(qword_11EEC20) < 1 )
  {
    return 0;
  }
  else
  {
    v7 = 0;
    if ( a1 )
    {
      v8 = 0;
      do
      {
        v10 = (*(*v3 + 40LL))(v3, v8);
        if ( LogicCardData::getTarget(v10) == a3 && LogicCardData::getMetaType(v10) == a2 )
        {
          Home = LogicHomeMode::getHome(a1);
          ConfData = LogicClientHome::getConfData(Home);
          ReleaseEntry = LogicConfData::getReleaseEntry(ConfData, v10);
          if ( !LogicCardData::isDisabled(v10)
            && (!LogicCardData::isLockedForChronos(v10) || ReleaseEntry && !*(ReleaseEntry + 2)) )
          {
            ++v7;
          }
        }
        ++v8;
      }
      while ( v8 < (*(*v3 + 32LL))(v3) );
    }
    else
    {
      do
      {
        v9 = (*(*v3 + 40LL))(v3, a1);
        if ( LogicCardData::getTarget(v9) == a3
          && LogicCardData::getMetaType(v9) == a2
          && !LogicCardData::isDisabled(v9) )
        {
          v7 += !LogicCardData::isLockedForChronos(v9);
        }
        LODWORD(a1) = a1 + 1;
      }
      while ( a1 < (*(*v3 + 32LL))(v3) );
    }
  }
  return v7;
}
// 11EEC20: using guessed type __int64 qword_11EEC20;

//----- (000000000018F130) ----------------------------------------------------
__int64 LogicDataTables::getCrateTileData()
{
  return LogicDataTables::sm_pCrateTileData;
}
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F3830: using guessed type __int64 LogicDataTables::sm_pCrateTileData;

//----- (000000000018F4B4) ----------------------------------------------------
__int64 LogicDataTables::getTeleport3TileData()
{
  return LogicDataTables::sm_pTeleport3TileData;
}
// 11F06D8: using guessed type __int64 LogicDataTables::sm_pTeleport3TileData;

//----- (000000000019067C) ----------------------------------------------------
__int64 LogicDataTables::getOpenTileData()
{
  return LogicDataTables::sm_pOpenTileData;
}
// 11FD7E0: using guessed type __int64 LogicDataTables::sm_pOpenTileData;

//----- (00000000001971A4) ----------------------------------------------------
_QWORD *__fastcall LogicDataTables::getLocationByName(__int64 a1, __int64 a2)
{
  return (*(**(&xmmword_11EEBD8 + 1) + 48LL))(*(&xmmword_11EEBD8 + 1), *(&xmmword_11EEBD8 + 1), a1, a2);
}
// 11EEBD8: using guessed type __int128 xmmword_11EEBD8;

//----- (0000000000197600) ----------------------------------------------------
__int64 LogicDataTables::getIncreaseHealthAreaEffect()
{
  return LogicDataTables::sm_pIncreaseHealthEffect;
}
// 11F6968: using guessed type __int64 LogicDataTables::sm_pIncreaseHealthEffect;

//----- (000000000019CC40) ----------------------------------------------------
__int64 LogicDataTables::getLaserBallThrowUltiEffect()
{
  return LogicDataTables::sm_pLaserBallThrowUltiEffect;
}
// 11FF948: using guessed type __int64 LogicDataTables::sm_pLaserBallThrowUltiEffect;

//----- (000000000019CDD8) ----------------------------------------------------
__int64 LogicDataTables::getGlobals()
{
  return *(&xmmword_11EEB78 + 1);
}
// 11EEB78: using guessed type __int128 xmmword_11EEB78;

//----- (00000000001A1C38) ----------------------------------------------------
_QWORD *__fastcall LogicDataTables::getNonConstAnimationByName(__int64 a1, __int64 a2)
{
  return (*(*xmmword_11EEC28 + 48LL))(xmmword_11EEC28, xmmword_11EEC28, a1, a2);
}
// 11EEC28: using guessed type __int128 xmmword_11EEC28;

//----- (00000000001A38EC) ----------------------------------------------------
__int64 LogicDataTables::getRankedSkinCampaignData()
{
  return LogicDataTables::sm_pRankedSkinCampaignData;
}
// 11F2BB8: using guessed type __int64 LogicDataTables::sm_pRankedSkinCampaignData;

//----- (00000000001A4F04) ----------------------------------------------------
__int64 LogicDataTables::getTeleport1TileData()
{
  return LogicDataTables::sm_pTeleport1TileData;
}
// 11F80D8: using guessed type __int64 LogicDataTables::sm_pTeleport1TileData;

//----- (00000000001AD1F0) ----------------------------------------------------
__int64 LogicDataTables::getClientGlobals()
{
  return qword_11EEBB0;
}
// 11EEBB0: using guessed type __int64 qword_11EEBB0;

//----- (00000000001BE850) ----------------------------------------------------
__int64 __fastcall LogicDataTables::searchReferences(__int64 a1)
{
  __int64 result; // x0

  if ( !a1 )
    Debugger::error(&str_102_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10791);
  LogicDataTables::sm_pEditorSearchReferencesData = a1;
  HIDWORD(qword_11F2BA8) = 0;
  result = LogicDataTables::createReferences();
  LogicDataTables::sm_pEditorSearchReferencesData = 0;
  return result;
}
// 11F2BA8: using guessed type __int64 qword_11F2BA8;
// 11F4F10: using guessed type __int64 LogicDataTables::sm_pEditorSearchReferencesData;

//----- (00000000001CDBD8) ----------------------------------------------------
__int64 LogicDataTables::getBackButtonSound()
{
  return LogicDataTables::sm_pBackButtonSound;
}
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F3240: using guessed type __int64 LogicDataTables::sm_pBackButtonSound;

//----- (0000000000219720) ----------------------------------------------------
__int64 __fastcall LogicDataTables::getItemWithIndex(__int64 a1, int a2, __int64 a3, int a4)
{
  __int64 v4; // x22
  int v9; // w25
  int v10; // w27
  __int64 v11; // x24
  __int64 Home; // x0
  __int64 ConfData; // x0
  _QWORD *ReleaseEntry; // x26

  v4 = qword_11EEC20;
  if ( (*(*qword_11EEC20 + 32LL))(qword_11EEC20) >= 1 )
  {
    v9 = 0;
    if ( !a1 )
    {
      while ( 1 )
      {
        v11 = (*(*v4 + 40LL))(v4, a1);
        if ( LogicCardData::getTarget(v11) == a3
          && LogicCardData::getMetaType(v11) == a2
          && !LogicCardData::isDisabled(v11)
          && !LogicCardData::isLockedForChronos(v11) )
        {
          if ( v9 == a4 )
            return v11;
          ++v9;
        }
        LODWORD(a1) = a1 + 1;
        if ( a1 >= (*(*v4 + 32LL))(v4) )
          return 0;
      }
    }
    v10 = 0;
    do
    {
      v11 = (*(*v4 + 40LL))(v4, v9);
      if ( LogicCardData::getTarget(v11) == a3 && LogicCardData::getMetaType(v11) == a2 )
      {
        Home = LogicHomeMode::getHome(a1);
        ConfData = LogicClientHome::getConfData(Home);
        ReleaseEntry = LogicConfData::getReleaseEntry(ConfData, v11);
        if ( !LogicCardData::isDisabled(v11)
          && (!LogicCardData::isLockedForChronos(v11) || ReleaseEntry && !*(ReleaseEntry + 2)) )
        {
          if ( v10 == a4 )
            return v11;
          ++v10;
        }
      }
      ++v9;
    }
    while ( v9 < (*(*v4 + 32LL))(v4) );
  }
  return 0;
}
// 11EEC20: using guessed type __int64 qword_11EEC20;

//----- (0000000000222FEC) ----------------------------------------------------
__int64 LogicDataTables::getMenuMusic()
{
  return LogicDataTables::sm_pMenuMusic;
}

//----- (0000000000224C2C) ----------------------------------------------------
__int64 __fastcall LogicDataTables::getTotalHeroCount(__int64 a1, int a2, char a3)
{
  __int64 v3; // x21
  int v7; // w0
  int v8; // w22
  unsigned int v9; // w23
  unsigned int i; // w25
  int Rarity; // w0
  __int64 v12; // x26
  __int64 Target; // x27
  __int64 Home; // x0
  __int64 ConfData; // x0
  _QWORD *ReleaseEntry; // x28
  int v17; // w0
  __int64 v18; // x25
  __int64 v19; // x26

  v3 = qword_11EEC20;
  v7 = (*(*qword_11EEC20 + 32LL))(qword_11EEC20);
  if ( v7 < 1 )
  {
    return 0;
  }
  else
  {
    v8 = v7;
    v9 = 0;
    if ( a1 )
    {
      for ( i = 0; i != v8; ++i )
      {
        v12 = (*(*v3 + 40LL))(v3, i);
        if ( !LogicCardData::getType(v12) )
        {
          Target = LogicCardData::getTarget(v12);
          Home = LogicHomeMode::getHome(a1);
          ConfData = LogicClientHome::getConfData(Home);
          ReleaseEntry = LogicConfData::getReleaseEntry(ConfData, Target);
          if ( !LogicCharacterData::isDisabled(Target)
            && (!LogicCharacterData::isLockedForChronos(Target) || ReleaseEntry && !*(ReleaseEntry + 2)) )
          {
            if ( (a3 & 1) != 0 )
            {
              if ( *(v12 + 132) )
                Rarity = 6;
              else
                Rarity = *(v12 + 128);
            }
            else
            {
              Rarity = LogicCardData::getRarity(v12, a1);
            }
            if ( Rarity == a2 )
              ++v9;
          }
        }
      }
    }
    else
    {
      do
      {
        v18 = (*(*v3 + 40LL))(v3, a1);
        if ( !LogicCardData::getType(v18) )
        {
          v19 = LogicCardData::getTarget(v18);
          if ( !LogicCharacterData::isDisabled(v19) && !LogicCharacterData::isLockedForChronos(v19) )
          {
            if ( (a3 & 1) != 0 )
              v17 = *(v18 + 132) ? 6 : *(v18 + 128);
            else
              v17 = LogicCardData::getRarity(v18, 0);
            if ( v17 == a2 )
              ++v9;
          }
        }
        LODWORD(a1) = a1 + 1;
      }
      while ( v8 != a1 );
    }
  }
  return v9;
}
// 11EEC20: using guessed type __int64 qword_11EEC20;

//----- (0000000000226F48) ----------------------------------------------------
__int64 LogicDataTables::getDefaultNameColor()
{
  __int64 v0; // x19
  _BYTE v2[16]; // [xsp+8h] [xbp-28h] BYREF
  __int64 v3; // [xsp+18h] [xbp-18h]

  v3 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v2, "default");
  if ( *(&xmmword_11EECB8 + 1) )
    v0 = (*(**(&xmmword_11EECB8 + 1) + 48LL))(*(&xmmword_11EECB8 + 1), v2, 0);
  else
    v0 = 0;
  String::~String(v2);
  return v0;
}
// 11EECB8: using guessed type __int128 xmmword_11EECB8;

//----- (000000000022E2B4) ----------------------------------------------------
_QWORD *__fastcall LogicDataTables::getAllianceRoleByName(__int64 a1, __int64 a2)
{
  return (*(**(&xmmword_11EEC28 + 1) + 48LL))(*(&xmmword_11EEC28 + 1), *(&xmmword_11EEC28 + 1), a1, a2);
}
// 11EEC28: using guessed type __int128 xmmword_11EEC28;

//----- (0000000000230708) ----------------------------------------------------
__int64 LogicDataTables::getCollectBerserkEffect()
{
  return LogicDataTables::sm_pCollectBerserkEffect;
}
// 11F2FA8: using guessed type __int64 LogicDataTables::sm_pCollectBerserkEffect;

//----- (000000000023B004) ----------------------------------------------------
__int64 __fastcall LogicDataTables::getTotalHeroCountForProfile(__int64 a1, __int64 a2)
{
  __int64 v2; // x20
  int v5; // w0
  int v6; // w21
  unsigned int v7; // w22
  unsigned int i; // w24
  __int64 v9; // x25
  __int64 Target; // x26
  __int64 Home; // x0
  __int64 ConfData; // x0
  _QWORD *ReleaseEntry; // x27
  __int64 v14; // x0
  __int64 v15; // x24
  __int64 v16; // x25
  __int64 v17; // x0

  v2 = qword_11EEC20;
  v5 = (*(*qword_11EEC20 + 32LL))(qword_11EEC20);
  if ( v5 < 1 )
  {
    return 0;
  }
  else
  {
    v6 = v5;
    v7 = 0;
    if ( a1 )
    {
      for ( i = 0; i != v6; ++i )
      {
        v9 = (*(*v2 + 40LL))(v2, i);
        if ( !LogicCardData::getType(v9) )
        {
          if ( (Target = LogicCardData::getTarget(v9),
                Home = LogicHomeMode::getHome(a1),
                ConfData = LogicClientHome::getConfData(Home),
                ReleaseEntry = LogicConfData::getReleaseEntry(ConfData, Target),
                !LogicCharacterData::isDisabled(Target))
            && (!LogicCharacterData::isLockedForChronos(Target) || ReleaseEntry && !*(ReleaseEntry + 2))
            || (v14 = LogicCardData::getTarget(v9), (PlayerProfile::hasHero(a2, v14) & 1) != 0) )
          {
            ++v7;
          }
        }
      }
    }
    else
    {
      do
      {
        v15 = (*(*v2 + 40LL))(v2, a1);
        if ( !LogicCardData::getType(v15) )
        {
          if ( (v16 = LogicCardData::getTarget(v15), !LogicCharacterData::isDisabled(v16))
            && !LogicCharacterData::isLockedForChronos(v16)
            || (v17 = LogicCardData::getTarget(v15), (PlayerProfile::hasHero(a2, v17) & 1) != 0) )
          {
            ++v7;
          }
        }
        LODWORD(a1) = a1 + 1;
      }
      while ( v6 != a1 );
    }
  }
  return v7;
}
// 11EEC20: using guessed type __int64 qword_11EEC20;

//----- (0000000000242C9C) ----------------------------------------------------
__int64 __fastcall LogicDataTables::getSnakeOilPoisonEffect(int a1)
{
  __int64 *v1; // x8

  v1 = &LogicDataTables::sm_pSnakeOilPoisonEffect3;
  if ( a1 == 2 )
    v1 = &LogicDataTables::sm_pSnakeOilPoisonEffect2;
  if ( a1 == 1 )
    v1 = &LogicDataTables::sm_pSnakeOilPoisonEffect;
  return *v1;
}
// 11EED98: using guessed type __int64 LogicDataTables::sm_pSnakeOilPoisonEffect2;
// 11F6E08: using guessed type __int64 LogicDataTables::sm_pSnakeOilPoisonEffect;
// 11F77B8: using guessed type __int64 LogicDataTables::sm_pSnakeOilPoisonEffect3;

//----- (0000000000246C30) ----------------------------------------------------
bool __fastcall LogicDataTables::isEmoteAvailable(__int64 a1, __int64 a2)
{
  return !LogicEmoteData::getDisabled(a1)
      && LogicEmoteData::getRarity(a1) != -1
      && (!LogicEmoteData::isLockedForChronos(a1) || a2 && !*(a2 + 8));
}

//----- (0000000000252510) ----------------------------------------------------
__int64 __fastcall LogicDataTables::getAllDefaultRankedLocations(__int64 a1)
{
  __int64 v1; // x19
  __int64 result; // x0
  int v4; // w21
  __int64 *v5; // x8
  __int64 v6; // x0
  __int64 v7; // x22
  __int64 LocationData; // x0
  int v9; // w25
  __int64 v10; // x22
  int v11; // w26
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

  v1 = *(&xmmword_11EED38 + 1);
  result = (*(**(&xmmword_11EED38 + 1) + 32LL))(*(&xmmword_11EED38 + 1));
  if ( result >= 1 )
  {
    v4 = 0;
    while ( 1 )
    {
      v6 = (*(*v1 + 40LL))(v1, v4);
      if ( !v6 )
        goto LABEL_5;
      v7 = v6;
      if ( LogicRankedLocationData::isDisabled(v6) || !LogicRankedLocationData::getLocationData(v7) )
        goto LABEL_5;
      LocationData = LogicRankedLocationData::getLocationData(v7);
      v9 = *(a1 + 12);
      v10 = LocationData;
      if ( v9 == *(a1 + 8) )
      {
        v11 = 2 * v9 ? 2 * v9 : 5;
        if ( v9 < v11 )
          break;
      }
LABEL_4:
      v5 = *a1;
      *(a1 + 12) = v9 + 1;
      v5[v9] = v10;
LABEL_5:
      ++v4;
      result = (*(*v1 + 32LL))(v1);
      if ( v4 >= result )
        return result;
    }
    if ( v11 >> 61 )
      v12 = -1;
    else
      v12 = 8LL * v11;
    v13 = ___Znam(v12);
    v14 = *a1;
    v15 = (v9 - 1);
    v16 = v13;
    if ( v9 < 1 )
    {
LABEL_27:
      if ( v14 )
      {
        ___ZdaPv(v14);
        v9 = *(a1 + 12);
      }
      *a1 = v16;
      *(a1 + 8) = v11;
      goto LABEL_4;
    }
    v17 = v15 + 1;
    if ( (v15 + 1) >= 4 )
    {
      v20 = v15;
      if ( v13 >= &v14[v20 + 1] || (v21 = v13 + v20 * 8 + 8 > v14, v18 = v9, v19 = v13, !v21) )
      {
        v22 = v17 & 0x1FFFFFFFCLL;
        v23 = (v13 + 16);
        v18 = v9 - (v17 & 0xFFFFFFFC);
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
          goto LABEL_26;
      }
    }
    else
    {
      v18 = v9;
      v19 = v13;
    }
    do
    {
      v29 = *v14++;
      --v18;
      *v19++ = v29;
    }
    while ( v18 > 0 );
LABEL_26:
    v14 = *a1;
    goto LABEL_27;
  }
  return result;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 11EED38: using guessed type __int128 xmmword_11EED38;

//----- (00000000002587B4) ----------------------------------------------------
void __fastcall LogicDataTables::getObtainableEmotes(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // x20
  int v7; // w22
  __int64 Home; // x0
  __int64 PlayerData; // x0
  __int64 v10; // x23
  unsigned int v11; // w25
  __int64 *v12; // x8
  __int64 v13; // x26
  __int64 v14; // x0
  __int64 ConfData; // x0
  _QWORD *ReleaseEntry; // x27
  __int64 PlayerAvatar; // x27
  __int64 Character; // x0
  int v19; // w28
  int v20; // w27
  __int64 v21; // x0
  unsigned __int64 v22; // x0
  __int64 *v23; // x8
  __int64 v24; // x9
  __int64 v25; // x11
  int v26; // w9
  _QWORD *v27; // x10
  __int64 v28; // x9
  bool v29; // cc
  __int64 v30; // x10
  _OWORD *v31; // x14
  __int64 *v32; // x13
  __int128 *v33; // x8
  __int64 v34; // x15
  __int128 v35; // q0
  __int128 v36; // q1
  __int64 v37; // t1
  unsigned __int64 v38; // x28
  __int64 *v39; // x8
  __int64 v40; // x25
  __int64 v41; // x26
  __int64 v42; // x0
  int v43; // w28
  int v44; // w27
  __int64 v45; // x0
  unsigned __int64 v46; // x0
  __int64 *v47; // x8
  __int64 v48; // x9
  unsigned __int64 v49; // x26
  __int64 v50; // x11
  int v51; // w9
  _QWORD *v52; // x10
  __int64 v53; // x9
  __int64 v54; // x10
  _OWORD *v55; // x14
  __int64 *v56; // x13
  __int128 *v57; // x8
  __int64 v58; // x15
  __int128 v59; // q0
  __int128 v60; // q1
  __int64 v61; // t1

  v3 = xmmword_11EED08;
  v7 = (*(*xmmword_11EED08 + 32LL))(xmmword_11EED08);
  Home = LogicHomeMode::getHome(a2);
  PlayerData = LogicClientHome::getPlayerData(Home);
  if ( v7 >= 1 )
  {
    v10 = *(PlayerData + 392);
    if ( a2 )
    {
      v11 = 0;
      while ( 1 )
      {
        v13 = (*(*v3 + 40LL))(v3, v11);
        v14 = LogicHomeMode::getHome(a2);
        ConfData = LogicClientHome::getConfData(v14);
        ReleaseEntry = LogicConfData::getReleaseEntry(ConfData, v13);
        if ( LogicEmoteData::getDisabled(v13)
          || LogicEmoteData::getRarity(v13) == -1
          || LogicEmoteData::isLockedForChronos(v13) && (!ReleaseEntry || *(ReleaseEntry + 2)) )
        {
          goto LABEL_6;
        }
        if ( VanityItems::has(v10, v13) )
          goto LABEL_6;
        PlayerAvatar = LogicHomeMode::getPlayerAvatar(a2);
        Character = LogicEmoteData::getCharacter(v13);
        if ( !LogicClientAvatar::isHeroOrItemUnlocked(PlayerAvatar, Character)
          || a3 && LogicEmoteData::getCharacter(v13) != a3 )
        {
          goto LABEL_6;
        }
        v19 = *(a1 + 12);
        if ( v19 == *(a1 + 8) )
        {
          v20 = 2 * v19 ? 2 * v19 : 5;
          if ( v19 < v20 )
            break;
        }
LABEL_5:
        v12 = *a1;
        *(a1 + 12) = v19 + 1;
        v12[v19] = v13;
LABEL_6:
        if ( ++v11 == v7 )
          return;
      }
      if ( v20 >> 61 )
        v21 = -1;
      else
        v21 = 8LL * v20;
      v22 = ___Znam(v21);
      v23 = *a1;
      v24 = (v19 - 1);
      if ( v19 < 1 )
      {
LABEL_34:
        if ( v23 )
        {
          v38 = v22;
          ___ZdaPv(v23);
          v22 = v38;
          v19 = *(a1 + 12);
        }
        *a1 = v22;
        *(a1 + 8) = v20;
        goto LABEL_5;
      }
      v25 = v24 + 1;
      if ( (v24 + 1) >= 4 )
      {
        v28 = v24;
        if ( v22 >= &v23[v28 + 1] || (v29 = v22 + v28 * 8 + 8 > v23, v26 = v19, v27 = v22, !v29) )
        {
          v30 = v25 & 0x1FFFFFFFCLL;
          v31 = (v22 + 16);
          v26 = v19 - (v25 & 0xFFFFFFFC);
          v32 = &v23[v30];
          v27 = (v22 + v30 * 8);
          v33 = (v23 + 2);
          v34 = v25 & 0x1FFFFFFFCLL;
          do
          {
            v35 = *(v33 - 1);
            v36 = *v33;
            v34 -= 4;
            v33 += 2;
            *(v31 - 1) = v35;
            *v31 = v36;
            v31 += 2;
          }
          while ( v34 );
          v23 = v32;
          if ( v25 == (v25 & 0x1FFFFFFFCLL) )
            goto LABEL_33;
        }
      }
      else
      {
        v26 = v19;
        v27 = v22;
      }
      do
      {
        v37 = *v23++;
        --v26;
        *v27++ = v37;
      }
      while ( v26 > 0 );
LABEL_33:
      v23 = *a1;
      goto LABEL_34;
    }
    while ( 1 )
    {
      v40 = (*(*v3 + 40LL))(v3, a2);
      if ( LogicEmoteData::getDisabled(v40) )
        goto LABEL_38;
      if ( LogicEmoteData::getRarity(v40) == -1 )
        goto LABEL_38;
      if ( LogicEmoteData::isLockedForChronos(v40) )
        goto LABEL_38;
      if ( VanityItems::has(v10, v40) )
        goto LABEL_38;
      v41 = LogicHomeMode::getPlayerAvatar(0);
      v42 = LogicEmoteData::getCharacter(v40);
      if ( !LogicClientAvatar::isHeroOrItemUnlocked(v41, v42) || a3 && LogicEmoteData::getCharacter(v40) != a3 )
        goto LABEL_38;
      v43 = *(a1 + 12);
      if ( v43 == *(a1 + 8) )
      {
        v44 = 2 * v43 ? 2 * v43 : 5;
        if ( v43 < v44 )
          break;
      }
LABEL_37:
      v39 = *a1;
      *(a1 + 12) = v43 + 1;
      v39[v43] = v40;
LABEL_38:
      LODWORD(a2) = a2 + 1;
      if ( a2 == v7 )
        return;
    }
    if ( v44 >> 61 )
      v45 = -1;
    else
      v45 = 8LL * v44;
    v46 = ___Znam(v45);
    v47 = *a1;
    v48 = (v43 - 1);
    v49 = v46;
    if ( v43 < 1 )
    {
LABEL_64:
      if ( v47 )
      {
        ___ZdaPv(v47);
        v43 = *(a1 + 12);
      }
      *a1 = v49;
      *(a1 + 8) = v44;
      goto LABEL_37;
    }
    v50 = v48 + 1;
    if ( (v48 + 1) >= 4 )
    {
      v53 = v48;
      if ( v46 >= &v47[v53 + 1] || (v29 = v46 + v53 * 8 + 8 > v47, v51 = v43, v52 = v46, !v29) )
      {
        v54 = v50 & 0x1FFFFFFFCLL;
        v55 = (v46 + 16);
        v51 = v43 - (v50 & 0xFFFFFFFC);
        v56 = &v47[v54];
        v52 = (v46 + v54 * 8);
        v57 = (v47 + 2);
        v58 = v50 & 0x1FFFFFFFCLL;
        do
        {
          v59 = *(v57 - 1);
          v60 = *v57;
          v58 -= 4;
          v57 += 2;
          *(v55 - 1) = v59;
          *v55 = v60;
          v55 += 2;
        }
        while ( v58 );
        v47 = v56;
        if ( v50 == (v50 & 0x1FFFFFFFCLL) )
          goto LABEL_63;
      }
    }
    else
    {
      v51 = v43;
      v52 = v46;
    }
    do
    {
      v61 = *v47++;
      --v51;
      *v52++ = v61;
    }
    while ( v51 > 0 );
LABEL_63:
    v47 = *a1;
    goto LABEL_64;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 11EED08: using guessed type __int128 xmmword_11EED08;

//----- (000000000025CC4C) ----------------------------------------------------
_QWORD *__fastcall LogicDataTables::getCharacterByName(__int64 a1, __int64 a2)
{
  return (*(*xmmword_11EEBE8 + 48LL))(xmmword_11EEBE8, xmmword_11EEBE8, a1, a2);
}
// 11EEBE8: using guessed type __int128 xmmword_11EEBE8;

//----- (0000000000260E4C) ----------------------------------------------------
_QWORD *__fastcall LogicDataTables::getSkinConfByName(__int64 a1, __int64 a2)
{
  return (*(*qword_11EECC8 + 48LL))(qword_11EECC8, qword_11EECC8, a1, a2);
}
// 11EECC8: using guessed type __int64 qword_11EECC8;

//----- (00000000002663EC) ----------------------------------------------------
__int64 __fastcall LogicDataTables::getFirstEmoteForCharacterByBattleCategory(int a1, __int64 a2)
{
  __int64 v2; // x20
  unsigned int v5; // w22
  __int64 v6; // x23

  v2 = xmmword_11EED08;
  if ( (*(*xmmword_11EED08 + 32LL))(xmmword_11EED08) < 1 )
    return 0;
  v5 = 0;
  while ( 1 )
  {
    v6 = (*(*v2 + 40LL))(v2, v5);
    if ( LogicEmoteData::getBattleCategory(v6) == a1 && LogicEmoteData::getCharacter(v6) == a2 )
      break;
    if ( ++v5 >= (*(*v2 + 32LL))(v2) )
      return 0;
  }
  return v6;
}
// 11EED08: using guessed type __int128 xmmword_11EED08;

//----- (000000000026CF0C) ----------------------------------------------------
_QWORD *__fastcall LogicDataTables::getLocaleByName(__int64 a1, __int64 a2)
{
  return (*(*qword_11EEB70 + 48LL))(qword_11EEB70, qword_11EEB70, a1, a2);
}
// 11EEB70: using guessed type __int64 qword_11EEB70;

//----- (00000000002760AC) ----------------------------------------------------
__int64 LogicDataTables::getLoseMusic()
{
  return LogicDataTables::sm_pLoseMusic;
}
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F3598: using guessed type __int64 LogicDataTables::sm_pLoseMusic;

//----- (0000000000279B00) ----------------------------------------------------
__int64 __fastcall LogicDataTables::getAllSkinsForSkinSection(__int64 a1, __int64 a2)
{
  __int64 v2; // x20
  __int64 result; // x0
  int v6; // w22
  __int64 *v7; // x8
  __int64 v8; // x0
  __int64 v9; // x1
  __int64 v10; // x23
  int v11; // w26
  int v12; // w27
  __int64 v13; // x0
  unsigned __int64 v14; // x0
  __int64 *v15; // x8
  __int64 v16; // x9
  unsigned __int64 v17; // x24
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

  v2 = *(&xmmword_11EEC48 + 1);
  result = (*(**(&xmmword_11EEC48 + 1) + 32LL))(*(&xmmword_11EEC48 + 1));
  if ( result >= 1 )
  {
    v6 = 0;
    while ( 1 )
    {
      v8 = (*(*v2 + 40LL))(v2, v6);
      v9 = *(v8 + 200);
      if ( !v9 )
        goto LABEL_5;
      v10 = v8;
      if ( (LogicSeasonalSkinSectionData::isCampaignIncluded(a1, v9) & 1) == 0 )
        goto LABEL_5;
      v11 = *(a2 + 12);
      if ( v11 == *(a2 + 8) )
      {
        v12 = 2 * v11 ? 2 * v11 : 5;
        if ( v11 < v12 )
          break;
      }
LABEL_4:
      v7 = *a2;
      *(a2 + 12) = v11 + 1;
      v7[v11] = v10;
LABEL_5:
      ++v6;
      result = (*(*v2 + 32LL))(v2);
      if ( v6 >= result )
        return result;
    }
    if ( v12 >> 61 )
      v13 = -1;
    else
      v13 = 8LL * v12;
    v14 = ___Znam(v13);
    v15 = *a2;
    v16 = (v11 - 1);
    v17 = v14;
    if ( v11 < 1 )
    {
LABEL_26:
      if ( v15 )
      {
        ___ZdaPv(v15);
        v11 = *(a2 + 12);
      }
      *a2 = v17;
      *(a2 + 8) = v12;
      goto LABEL_4;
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
          goto LABEL_25;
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
LABEL_25:
    v15 = *a2;
    goto LABEL_26;
  }
  return result;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 11EEC48: using guessed type __int128 xmmword_11EEC48;

//----- (00000000002851A0) ----------------------------------------------------
__int64 __fastcall LogicDataTables::getGameModeVariationData(int a1)
{
  __int64 v1; // x20

  if ( a1 < 0 )
    return 0;
  v1 = xmmword_11EECE8;
  if ( (*(*xmmword_11EECE8 + 32LL))(xmmword_11EECE8) <= a1 )
    return 0;
  else
    return (*(*v1 + 40LL))(v1, a1);
}
// 11EECE8: using guessed type __int128 xmmword_11EECE8;

//----- (00000000002877DC) ----------------------------------------------------
__int64 __fastcall LogicDataTables::getPictoEmoteForSkin(__int64 a1)
{
  __int64 v1; // x19
  unsigned int v3; // w22
  __int64 v4; // x21
  __int64 v5; // x23

  v1 = xmmword_11EED08;
  if ( (*(*xmmword_11EED08 + 32LL))(xmmword_11EED08) < 1 )
    return 0;
  v3 = 0;
  v4 = 0;
  while ( 1 )
  {
    v5 = (*(*v1 + 40LL))(v1, v3);
    if ( LogicEmoteData::getSkin(v5) == a1 && LogicEmoteData::isPicto(v5) )
      break;
    if ( LogicEmoteData::getIsDefaultBattleEmote(v5) && !(v4 | LogicEmoteData::getCharacter(v5)) )
      v4 = v5;
    if ( ++v3 >= (*(*v1 + 32LL))(v1) )
      return v4;
  }
  return v5;
}
// 11EED08: using guessed type __int128 xmmword_11EED08;

//----- (00000000002880C0) ----------------------------------------------------
__int64 LogicDataTables::isLoaded()
{
  return LogicDataTables::sm_loaded;
}
// 11F76F0: using guessed type char LogicDataTables::sm_loaded;

//----- (000000000028FD70) ----------------------------------------------------
_QWORD *__fastcall LogicDataTables::getPlayerMapEnvironmentByName(__int64 a1, __int64 a2)
{
  return (*(*xmmword_11EED18 + 48LL))(xmmword_11EED18, xmmword_11EED18, a1, a2);
}
// 11EED18: using guessed type __int128 xmmword_11EED18;

//----- (000000000028FF10) ----------------------------------------------------
bool __fastcall LogicDataTables::isItemAvailable(__int64 a1, __int64 a2)
{
  __int64 Home; // x0
  __int64 ConfData; // x0
  _QWORD *ReleaseEntry; // x20

  if ( a1 )
  {
    Home = LogicHomeMode::getHome(a1);
    ConfData = LogicClientHome::getConfData(Home);
    ReleaseEntry = LogicConfData::getReleaseEntry(ConfData, a2);
  }
  else
  {
    ReleaseEntry = 0;
  }
  return !LogicCardData::isDisabled(a2)
      && (!LogicCardData::isLockedForChronos(a2) || ReleaseEntry && !*(ReleaseEntry + 2));
}

//----- (0000000000298248) ----------------------------------------------------
__int64 LogicDataTables::getCollectCleanseEffect()
{
  return LogicDataTables::sm_pCollectCleanseEffect;
}
// 11F8218: using guessed type __int64 LogicDataTables::sm_pCollectCleanseEffect;

//----- (00000000002A133C) ----------------------------------------------------
void __fastcall LogicDataTables::getAllPlayerEmotes(__int64 a1, __int64 a2)
{
  __int64 v2; // x20
  int v5; // w0
  int v6; // w22
  unsigned int v7; // w23
  __int64 *v8; // x8
  __int64 v9; // x24
  int v10; // w27
  int v11; // w28
  __int64 v12; // x0
  unsigned __int64 v13; // x0
  __int64 *v14; // x8
  __int64 v15; // x9
  unsigned __int64 v16; // x25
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

  v2 = xmmword_11EED08;
  v5 = (*(*xmmword_11EED08 + 32LL))(xmmword_11EED08);
  if ( v5 >= 1 )
  {
    v6 = v5;
    v7 = 0;
    while ( 1 )
    {
      v9 = (*(*v2 + 40LL))(v2, v7);
      if ( LogicEmoteData::getCharacter(v9)
        || LogicEmoteData::getDisabled(v9)
        || LogicEmoteData::getIsDefaultBattleEmote(v9)
        && LogicEmoteData::getBattleCategory(v9) != 5
        && LogicEmoteData::getBattleCategory(v9) != 6
        || LogicEmoteData::getRarity(v9) != -1 && !VanityItems::has(a2, v9) )
      {
        goto LABEL_5;
      }
      v10 = *(a1 + 12);
      if ( v10 == *(a1 + 8) )
      {
        v11 = 2 * v10 ? 2 * v10 : 5;
        if ( v10 < v11 )
          break;
      }
LABEL_4:
      v8 = *a1;
      *(a1 + 12) = v10 + 1;
      v8[v10] = v9;
LABEL_5:
      if ( ++v7 == v6 )
        return;
    }
    if ( v11 >> 61 )
      v12 = -1;
    else
      v12 = 8LL * v11;
    v13 = ___Znam(v12);
    v14 = *a1;
    v15 = (v10 - 1);
    v16 = v13;
    if ( v10 < 1 )
    {
LABEL_31:
      if ( v14 )
      {
        ___ZdaPv(v14);
        v10 = *(a1 + 12);
      }
      *a1 = v16;
      *(a1 + 8) = v11;
      goto LABEL_4;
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
          goto LABEL_30;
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
LABEL_30:
    v14 = *a1;
    goto LABEL_31;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 11EED08: using guessed type __int128 xmmword_11EED08;

//----- (00000000002AAFEC) ----------------------------------------------------
_QWORD *__fastcall LogicDataTables::getAccessoryByName(__int64 a1, __int64 a2)
{
  return (*(*xmmword_11EECF8 + 48LL))(xmmword_11EECF8, xmmword_11EECF8, a1, a2);
}
// 11EECF8: using guessed type __int128 xmmword_11EECF8;

//----- (00000000002AC370) ----------------------------------------------------
__int64 LogicDataTables::getBaseTileData()
{
  return LogicDataTables::sm_pBaseTileData;
}
// 11F7C68: using guessed type __int64 LogicDataTables::sm_pBaseTileData;

//----- (00000000002B3DA4) ----------------------------------------------------
__int64 __fastcall LogicDataTables::getHealOverTimeEffect(int a1)
{
  __int64 *v1; // x8

  v1 = &LogicDataTables::sm_pHealthRegenEffect3;
  if ( a1 == 2 )
    v1 = &LogicDataTables::sm_pHealthRegenEffect2;
  if ( a1 == 1 )
    v1 = &LogicDataTables::sm_pHealthRegenEffect;
  return *v1;
}
// 11F6378: using guessed type __int64 LogicDataTables::sm_pHealthRegenEffect3;
// 11F7AB8: using guessed type __int64 LogicDataTables::sm_pHealthRegenEffect2;
// 11FD6E0: using guessed type __int64 LogicDataTables::sm_pHealthRegenEffect;

//----- (00000000002B8410) ----------------------------------------------------
_QWORD *__fastcall LogicDataTables::getEmoteBundleByName(__int64 a1, __int64 a2)
{
  return (*(**(&xmmword_11EED08 + 1) + 48LL))(*(&xmmword_11EED08 + 1), *(&xmmword_11EED08 + 1), a1, a2);
}
// 11EED08: using guessed type __int128 xmmword_11EED08;

//----- (00000000002B8B44) ----------------------------------------------------
__int64 LogicDataTables::getSilverSkinCampaignData()
{
  return LogicDataTables::sm_pSilverSkinCampaignData;
}
// 11F7910: using guessed type __int64 LogicDataTables::sm_pSilverSkinCampaignData;

//----- (00000000002BB850) ----------------------------------------------------
_QWORD *__fastcall LogicDataTables::getAnimationByName(__int64 a1, __int64 a2)
{
  return (*(*xmmword_11EEC28 + 48LL))(xmmword_11EEC28, xmmword_11EEC28, a1, a2);
}
// 11EEC28: using guessed type __int128 xmmword_11EEC28;

//----- (00000000002BDB4C) ----------------------------------------------------
__int64 LogicDataTables::getSlowedEffect()
{
  return LogicDataTables::sm_pSlowedEffect;
}
// 11FD668: using guessed type __int64 LogicDataTables::sm_pSlowedEffect;

//----- (00000000002CF624) ----------------------------------------------------
__int64 __fastcall LogicDataTables::getCardPower(__int64 a1, __int64 a2, int a3)
{
  int CardCount; // w0

  CardCount = LogicClientAvatar::getCardCount(a1, a2);
  return LogicDataTables::getCardPower(CardCount, a2, a3);
}

//----- (00000000002DE2C4) ----------------------------------------------------
__int64 __fastcall LogicDataTables::getItemFor(__int64 a1, int a2)
{
  __int64 v2; // x20
  int v5; // w0
  int v6; // w22
  unsigned int v7; // w23
  __int64 v8; // x24
  __int64 Target; // x0

  v2 = qword_11EEC20;
  v5 = (*(*qword_11EEC20 + 32LL))(qword_11EEC20);
  if ( v5 < 1 )
    return 0;
  v6 = v5;
  v7 = 0;
  while ( 1 )
  {
    v8 = (*(*v2 + 40LL))(v2, v7);
    if ( !LogicCardData::isDisabled(v8) )
    {
      Target = LogicCardData::getTarget(v8);
      if ( !LogicCharacterData::isDisabled(Target)
        && LogicCardData::getTarget(v8) == a1
        && LogicCardData::getMetaType(v8) == a2 )
      {
        break;
      }
    }
    if ( v6 == ++v7 )
      return 0;
  }
  return v8;
}
// 11EEC20: using guessed type __int64 qword_11EEC20;

//----- (00000000002E5A60) ----------------------------------------------------
__int64 __fastcall LogicDataTables::getAddon(__int64 a1)
{
  __int64 v1; // x19
  int v3; // w0
  int v4; // w21
  unsigned int v5; // w22
  __int64 v6; // x23

  v1 = qword_11EEC20;
  v3 = (*(*qword_11EEC20 + 32LL))(qword_11EEC20);
  if ( v3 < 1 )
    return 0;
  v4 = v3;
  v5 = 0;
  while ( 1 )
  {
    v6 = (*(*v1 + 40LL))(v1, v5);
    if ( LogicCardData::getRequiredCard(v6) == a1 )
      break;
    if ( v4 == ++v5 )
      return 0;
  }
  return v6;
}
// 11EEC20: using guessed type __int64 qword_11EEC20;

//----- (00000000002E7E28) ----------------------------------------------------
__int64 LogicDataTables::getArchivedSkinCampaignData()
{
  return LogicDataTables::sm_pArchivedSkinCampaignData;
}
// 11F6C50: using guessed type __int64 LogicDataTables::sm_pArchivedSkinCampaignData;

//----- (00000000003161D0) ----------------------------------------------------
_QWORD *__fastcall LogicDataTables::getSkinByName(__int64 a1, __int64 a2)
{
  return (*(**(&xmmword_11EEC48 + 1) + 48LL))(*(&xmmword_11EEC48 + 1), *(&xmmword_11EEC48 + 1), a1, a2);
}
// 11EEC48: using guessed type __int128 xmmword_11EEC48;

//----- (0000000000319394) ----------------------------------------------------
__int64 LogicDataTables::getSuddenDeathMusic()
{
  return LogicDataTables::sm_pSuddenDeathMusic;
}
// 11F9B70: using guessed type __int64 LogicDataTables::sm_pSuddenDeathMusic;

//----- (0000000000323A3C) ----------------------------------------------------
__int64 LogicDataTables::getLaserBallEffectFlyHigh()
{
  return LogicDataTables::sm_pLaserBallEffectFlyHigh;
}
// 11F7148: using guessed type __int64 LogicDataTables::sm_pLaserBallEffectFlyHigh;

//----- (000000000032992C) ----------------------------------------------------
__int64 LogicDataTables::getDefaultCountry()
{
  _BYTE *v0; // x20
  __int64 v1; // x21
  int v2; // w0
  int v3; // w22
  unsigned int v4; // w20
  __int64 v5; // x0
  __int64 v6; // x19
  void *Name; // x0
  __int64 v8; // x21
  int v9; // w0
  int v10; // w22
  unsigned int v11; // w20
  __int64 v12; // x0
  void *v13; // x0
  _BYTE v15[16]; // [xsp+8h] [xbp-58h] BYREF
  _BYTE v16[16]; // [xsp+18h] [xbp-48h] BYREF
  __int64 v17; // [xsp+28h] [xbp-38h]

  v17 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( (LogicVersion::isChinaVersion() & 1) != 0 )
  {
    v0 = v16;
    String::String(v16, "CN");
    v1 = xmmword_11EEBD8;
    v2 = (*(*xmmword_11EEBD8 + 32LL))(xmmword_11EEBD8);
    if ( v2 >= 1 )
    {
      v3 = v2;
      v4 = 0;
      while ( 1 )
      {
        v5 = (*(*v1 + 40LL))(v1, v4);
        if ( *(v5 + 104) )
        {
          v6 = v5;
          Name = LogicData::getName(v5);
          if ( String::equals(Name, v16) )
            break;
        }
        if ( v3 == ++v4 )
        {
          v6 = 0;
          break;
        }
      }
      v0 = v16;
      goto LABEL_19;
    }
LABEL_14:
    v6 = 0;
    goto LABEL_19;
  }
  v0 = v15;
  String::String(v15, "US");
  v8 = xmmword_11EEBD8;
  v9 = (*(*xmmword_11EEBD8 + 32LL))(xmmword_11EEBD8);
  if ( v9 < 1 )
    goto LABEL_14;
  v10 = v9;
  v11 = 0;
  while ( 1 )
  {
    v12 = (*(*v8 + 40LL))(v8, v11);
    if ( *(v12 + 104) )
    {
      v6 = v12;
      v13 = LogicData::getName(v12);
      if ( String::equals(v13, v15) )
        break;
    }
    if ( v10 == ++v11 )
    {
      v6 = 0;
      break;
    }
  }
  v0 = v15;
LABEL_19:
  String::~String(v0);
  return v6;
}
// 11EEBD8: using guessed type __int128 xmmword_11EEBD8;

//----- (0000000000362BA4) ----------------------------------------------------
__int64 LogicDataTables::getUltiReadyEffect()
{
  return LogicDataTables::sm_pUltiReadyEffect;
}
// 11FBD60: using guessed type __int64 LogicDataTables::sm_pUltiReadyEffect;

//----- (000000000038A028) ----------------------------------------------------
bool __fastcall LogicDataTables::isItemAvailable(__int64 a1, __int64 a2)
{
  return !LogicCardData::isDisabled(a1) && (!LogicCardData::isLockedForChronos(a1) || a2 && !*(a2 + 8));
}

//----- (0000000000391A78) ----------------------------------------------------
__int64 __fastcall LogicDataTables::getShopItemByType(int a1)
{
  __int64 v1; // x19
  unsigned int v3; // w21
  __int64 v4; // x22

  v1 = qword_11EECD0;
  if ( (*(*qword_11EECD0 + 32LL))(qword_11EECD0) < 1 )
    return 0;
  v3 = 0;
  while ( 1 )
  {
    v4 = (*(*v1 + 40LL))(v1, v3);
    if ( LogicShopItemData::getOfferType(v4) == a1 )
      break;
    if ( ++v3 >= (*(*v1 + 32LL))(v1) )
      return 0;
  }
  return v4;
}
// 11EECD0: using guessed type __int64 qword_11EECD0;

//----- (0000000000391DB4) ----------------------------------------------------
__int64 __fastcall LogicDataTables::getDefaultEmoteForCharacter(int a1, __int64 a2, char a3)
{
  __int64 v3; // x19
  unsigned int v7; // w22
  __int64 v8; // x20
  __int64 v9; // x23
  int v10; // w21
  __int64 v11; // x23

  v3 = xmmword_11EED08;
  if ( (*(*xmmword_11EED08 + 32LL))(xmmword_11EED08) < 1 )
    return 0;
  if ( a1 == 1 && (a3 & 1) != 0 )
  {
    v7 = 0;
    v8 = 0;
    while ( 1 )
    {
      v9 = (*(*v3 + 40LL))(v3, v7);
      if ( !LogicEmoteData::getBattleCategory(v9)
        && LogicEmoteData::getCharacter(v9) == a2
        && (LogicEmoteData::getCharacter(v9) || LogicEmoteData::getIsDefaultBattleEmote(v9)) )
      {
        break;
      }
      if ( LogicEmoteData::getBattleCategory(v9) == 1
        && LogicEmoteData::getIsDefaultBattleEmote(v9)
        && !LogicEmoteData::getCharacter(v9) )
      {
        v8 = v9;
      }
      if ( !v8 )
      {
        if ( LogicEmoteData::getCharacter(v9) )
          v8 = 0;
        else
          v8 = v9;
      }
      if ( ++v7 >= (*(*v3 + 32LL))(v3) )
        return v8;
    }
    return v9;
  }
  else
  {
    v10 = 0;
    v8 = 0;
    do
    {
      v11 = (*(*v3 + 40LL))(v3, v10);
      if ( LogicEmoteData::getBattleCategory(v11) == a1
        && LogicEmoteData::getIsDefaultBattleEmote(v11)
        && !LogicEmoteData::getCharacter(v11) )
      {
        v8 = v11;
      }
      if ( !v8 )
      {
        if ( LogicEmoteData::getCharacter(v11) )
          v8 = 0;
        else
          v8 = v11;
      }
      ++v10;
    }
    while ( v10 < (*(*v3 + 32LL))(v3) );
  }
  return v8;
}
// 11EED08: using guessed type __int128 xmmword_11EED08;

//----- (00000000003962D8) ----------------------------------------------------
__int64 LogicDataTables::getGoldSkinCampaignData()
{
  return LogicDataTables::sm_pGoldSkinCampaignData;
}
// 11EF168: using guessed type __int64 LogicDataTables::sm_pGoldSkinCampaignData;

//----- (000000000039E41C) ----------------------------------------------------
__int64 LogicDataTables::getWaterTileData()
{
  return LogicDataTables::sm_pWaterTileData;
}
// 11F0A88: using guessed type __int64 LogicDataTables::sm_pWaterTileData;

//----- (00000000003A68D4) ----------------------------------------------------
_QWORD *__fastcall LogicDataTables::getProjectileByInstanceId(unsigned int a1)
{
  return (*(*xmmword_11EEB98 + 40LL))(xmmword_11EEB98, xmmword_11EEB98, a1);
}
// 11EEB98: using guessed type __int128 xmmword_11EEB98;

//----- (00000000003AC630) ----------------------------------------------------
void __fastcall LogicDataTables::getAllHeroes(__int64 a1, __int64 a2)
{
  __int64 v2; // x20
  int v5; // w0
  int v6; // w21
  unsigned int v7; // w23
  __int64 *v8; // x8
  __int64 v9; // x24
  __int64 Home; // x0
  __int64 ConfData; // x0
  _QWORD *ReleaseEntry; // x25
  int v13; // w27
  int v14; // w28
  __int64 v15; // x0
  unsigned __int64 v16; // x0
  __int64 *v17; // x8
  __int64 v18; // x9
  unsigned __int64 v19; // x25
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
  __int64 *v33; // x8
  __int64 v34; // x23
  int v35; // w26
  int v36; // w27
  __int64 v37; // x0
  unsigned __int64 v38; // x0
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

  v2 = xmmword_11EEBE8;
  v5 = (*(*xmmword_11EEBE8 + 32LL))(xmmword_11EEBE8);
  if ( v5 >= 1 )
  {
    v6 = v5;
    if ( a1 )
    {
      v7 = 0;
      while ( 1 )
      {
        v9 = (*(*v2 + 40LL))(v2, v7);
        if ( !LogicCharacterData::isHero(v9) )
          goto LABEL_6;
        Home = LogicHomeMode::getHome(a1);
        ConfData = LogicClientHome::getConfData(Home);
        ReleaseEntry = LogicConfData::getReleaseEntry(ConfData, v9);
        if ( LogicCharacterData::isDisabled(v9)
          || LogicCharacterData::isLockedForChronos(v9) && (!ReleaseEntry || *(ReleaseEntry + 2)) )
        {
          goto LABEL_6;
        }
        v13 = *(a2 + 12);
        if ( v13 == *(a2 + 8) )
        {
          v14 = 2 * v13 ? 2 * v13 : 5;
          if ( v13 < v14 )
            break;
        }
LABEL_5:
        v8 = *a2;
        *(a2 + 12) = v13 + 1;
        v8[v13] = v9;
LABEL_6:
        if ( ++v7 == v6 )
          return;
      }
      if ( v14 >> 61 )
        v15 = -1;
      else
        v15 = 8LL * v14;
      v16 = ___Znam(v15);
      v17 = *a2;
      v18 = (v13 - 1);
      v19 = v16;
      if ( v13 < 1 )
      {
LABEL_30:
        if ( v17 )
        {
          ___ZdaPv(v17);
          v13 = *(a2 + 12);
        }
        *a2 = v19;
        *(a2 + 8) = v14;
        goto LABEL_5;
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
            goto LABEL_29;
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
LABEL_29:
      v17 = *a2;
      goto LABEL_30;
    }
    while ( 1 )
    {
      v34 = (*(*v2 + 40LL))(v2, a1);
      if ( !LogicCharacterData::isHero(v34)
        || LogicCharacterData::isDisabled(v34)
        || LogicCharacterData::isLockedForChronos(v34) )
      {
        goto LABEL_35;
      }
      v35 = *(a2 + 12);
      if ( v35 == *(a2 + 8) )
      {
        v36 = 2 * v35 ? 2 * v35 : 5;
        if ( v35 < v36 )
          break;
      }
LABEL_34:
      v33 = *a2;
      *(a2 + 12) = v35 + 1;
      v33[v35] = v34;
LABEL_35:
      LODWORD(a1) = a1 + 1;
      if ( a1 == v6 )
        return;
    }
    if ( v36 >> 61 )
      v37 = -1;
    else
      v37 = 8LL * v36;
    v38 = ___Znam(v37);
    v39 = *a2;
    v40 = (v35 - 1);
    v41 = v38;
    if ( v35 < 1 )
    {
LABEL_57:
      if ( v39 )
      {
        ___ZdaPv(v39);
        v35 = *(a2 + 12);
      }
      *a2 = v41;
      *(a2 + 8) = v36;
      goto LABEL_34;
    }
    v42 = v40 + 1;
    if ( (v40 + 1) >= 4 )
    {
      v45 = v40;
      if ( v38 >= &v39[v45 + 1] || (v24 = v38 + v45 * 8 + 8 > v39, v43 = v35, v44 = v38, !v24) )
      {
        v46 = v42 & 0x1FFFFFFFCLL;
        v47 = (v38 + 16);
        v43 = v35 - (v42 & 0xFFFFFFFC);
        v48 = &v39[v46];
        v44 = (v38 + v46 * 8);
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
          goto LABEL_56;
      }
    }
    else
    {
      v43 = v35;
      v44 = v38;
    }
    do
    {
      v53 = *v39++;
      --v43;
      *v44++ = v53;
    }
    while ( v43 > 0 );
LABEL_56:
    v39 = *a2;
    goto LABEL_57;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 11EEBE8: using guessed type __int128 xmmword_11EEBE8;

//----- (00000000003B42C8) ----------------------------------------------------
__int64 LogicDataTables::getInvisibleTileData()
{
  return LogicDataTables::sm_pInvisibleTileData;
}
// 11F02A8: using guessed type __int64 LogicDataTables::sm_pInvisibleTileData;

//----- (00000000003F1A64) ----------------------------------------------------
void __fastcall LogicDataTables::getAllFaces(__int64 a1)
{
  __int64 v1; // x19
  int v3; // w0
  int v4; // w21
  unsigned int v5; // w22
  __int64 *v6; // x8
  __int64 v7; // x0
  int v8; // w26
  __int64 v9; // x23
  int v10; // w27
  __int64 v11; // x0
  unsigned __int64 v12; // x0
  __int64 *v13; // x8
  __int64 v14; // x9
  unsigned __int64 v15; // x24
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

  v1 = xmmword_11EEC58;
  v3 = (*(*xmmword_11EEC58 + 32LL))(xmmword_11EEC58);
  if ( v3 >= 1 )
  {
    v4 = v3;
    v5 = 0;
    while ( 1 )
    {
      v7 = (*(*v1 + 40LL))(v1, v5);
      v8 = *(a1 + 12);
      v9 = v7;
      if ( v8 != *(a1 + 8) )
        goto LABEL_4;
      v10 = 2 * v8 ? 2 * v8 : 5;
      if ( v8 >= v10 )
        goto LABEL_4;
      v11 = v10 >> 61 ? -1LL : 8LL * v10;
      v12 = ___Znam(v11);
      v13 = *a1;
      v14 = (v8 - 1);
      v15 = v12;
      if ( v8 >= 1 )
        break;
LABEL_23:
      if ( v13 )
      {
        ___ZdaPv(v13);
        v8 = *(a1 + 12);
      }
      *a1 = v15;
      *(a1 + 8) = v10;
LABEL_4:
      v6 = *a1;
      ++v5;
      *(a1 + 12) = v8 + 1;
      v6[v8] = v9;
      if ( v5 == v4 )
        return;
    }
    v16 = v14 + 1;
    if ( (v14 + 1) >= 4 )
    {
      v19 = v14;
      if ( v12 >= &v13[v19 + 1] || (v20 = v12 + v19 * 8 + 8 > v13, v17 = v8, v18 = v12, !v20) )
      {
        v21 = v16 & 0x1FFFFFFFCLL;
        v22 = (v12 + 16);
        v17 = v8 - (v16 & 0xFFFFFFFC);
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
      v17 = v8;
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
    v13 = *a1;
    goto LABEL_23;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 11EEC58: using guessed type __int128 xmmword_11EEC58;

//----- (00000000003F2DDC) ----------------------------------------------------
_QWORD *__fastcall LogicDataTables::getProjectileByName(__int64 a1, __int64 a2)
{
  return (*(*xmmword_11EEB98 + 48LL))(xmmword_11EEB98, xmmword_11EEB98, a1, a2);
}
// 11EEB98: using guessed type __int128 xmmword_11EEB98;

//----- (00000000003F5898) ----------------------------------------------------
__int64 LogicDataTables::getTeleport4TileData()
{
  return LogicDataTables::sm_pTeleport4TileData;
}

//----- (00000000004069F4) ----------------------------------------------------
__int64 LogicDataTables::getProtectedKingEffect()
{
  return LogicDataTables::sm_pProtectedKingEffect;
}
// 11F8270: using guessed type __int64 LogicDataTables::sm_pProtectedKingEffect;

//----- (000000000040732C) ----------------------------------------------------
void LogicDataTables::destructInstance()
{
  __int64 v0; // x19
  __int64 v1; // x0
  __int64 v2; // x0

  v0 = &PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17647;
  LogicDataTables::sm_loaded = 0;
  v1 = *(TABLES + v0);
  if ( v1 )
    goto LABEL_6;
  while ( 1 )
  {
    v0 += 8;
    if ( v0 == 488 )
      break;
    v1 = *(TABLES + v0);
    if ( v1 )
    {
LABEL_6:
      (*(*v1 + 16LL))(v1);
      v2 = *(TABLES + v0);
      if ( v2 )
        (*(*v2 + 8LL))(v2);
      *(TABLES + v0) = 0;
    }
  }
  s_pGoldData = 0;
  s_pDustData = 0;
  s_pUpgradiumData = 0;
  s_pBoltsData = 0;
  s_pHeroLvlUpMaterialData = 0;
  s_pFirstWinsData = 0;
  s_pStarPointsData = 0;
  s_pDiamondData = 0;
  LogicDataTables::sm_pSoundButtonClick2 = 0;
  LogicDataTables::sm_pMenuMusic = 0;
  LogicDataTables::sm_pWinMusic = 0;
  LogicDataTables::sm_pDrawMusic = 0;
  LogicDataTables::sm_pLoseMusic = 0;
  LogicDataTables::sm_pSuddenDeathMusic = 0;
  LogicDataTables::sm_pOverTimeMusic = 0;
  LogicDataTables::sm_pUltiReadyEffect = 0;
  LogicDataTables::sm_pUltiGainEffect = 0;
  LogicDataTables::sm_pHealEffect = 0;
  LogicDataTables::sm_pBigHealEffect = 0;
  LogicDataTables::sm_pCollectPointsEffect = 0;
  LogicDataTables::sm_pCollectPowerupEffect = 0;
  LogicDataTables::sm_pCollectSpeedEffect = 0;
  LogicDataTables::sm_pCollectBerserkEffect = 0;
  LogicDataTables::sm_pCollectShieldEffect = 0;
  LogicDataTables::sm_pCollectCleanseEffect = 0;
  LogicDataTables::sm_pPlasmoidSpawnEffect = 0;
  LogicDataTables::sm_pLaserBallCatchedEffect = 0;
  LogicDataTables::sm_pLaserBallCatchedOtherEffect = 0;
  LogicDataTables::sm_pLaserBallGoalEffect = 0;
  LogicDataTables::sm_pLaserBallThrowEffect = 0;
  LogicDataTables::sm_pLaserBallThrowUltiEffect = 0;
  LogicDataTables::sm_pBulletBounceEffect = 0;
  LogicDataTables::sm_pLowHealthEffect = 0;
  LogicDataTables::sm_pVeryLowHealthEffect = 0;
  LogicDataTables::sm_pPoisonedEffect = 0;
  LogicDataTables::sm_pPoisonedCrippleEffect = 0;
  LogicDataTables::sm_pBurningEffect = 0;
  LogicDataTables::sm_pShockEffect = 0;
  LogicDataTables::sm_pBossEffect = 0;
  LogicDataTables::sm_pRuffsBuffEffect = 0;
  LogicDataTables::sm_pCurseEffect = 0;
  LogicDataTables::sm_pProtectedKingEffect = 0;
  LogicDataTables::sm_pLaserBallEffect = 0;
  LogicDataTables::sm_pLaserBallEffectUlti = 0;
  LogicDataTables::sm_pLaserBallEffectFly = 0;
  LogicDataTables::sm_pLaserBallEffectFlyHigh = 0;
  LogicDataTables::sm_pLaserBallEffectFlyUlti = 0;
  LogicDataTables::sm_pHealWithMainAttack = 0;
  LogicDataTables::sm_pAutoHeal = 0;
  LogicDataTables::sm_pOpenTileData = 0;
  LogicDataTables::sm_pWaterTileData = 0;
  LogicDataTables::sm_pSpawnPoint1TileData = 0;
  LogicDataTables::sm_pSpawnPoint2TileData = 0;
  LogicDataTables::sm_pReSpawnPoint1TileData = 0;
  LogicDataTables::sm_pReSpawnPoint2TileData = 0;
  LogicDataTables::sm_pCrateTileData = 0;
  LogicDataTables::sm_pBaseTileData = 0;
  LogicDataTables::sm_pSpringBoardTileData = 0;
  LogicDataTables::sm_pTeleport1TileData = 0;
  LogicDataTables::sm_pTeleport2TileData = 0;
  LogicDataTables::sm_pTeleport3TileData = 0;
  LogicDataTables::sm_pTeleport4TileData = 0;
  LogicDataTables::sm_pInvisibleTileData = 0;
  LogicDataTables::sm_pSiegeBoltTileData = 0;
  LogicDataTables::sm_pHealingTileData = 0;
  LogicDataTables::sm_pIntervalDamageTileData = 0;
  LogicDataTables::sm_pBerserkEffect = 0;
  LogicDataTables::sm_pBuffShieldEffect = 0;
  LogicDataTables::sm_pConsumableShieldEffect = 0;
  LogicDataTables::sm_pSlowedEffect = 0;
  LogicDataTables::sm_pSpeedUpEffect = 0;
  LogicDataTables::sm_pStunnedEffect = 0;
  LogicDataTables::sm_pWeaklyStunnedEffect = 0;
  LogicDataTables::sm_pSpawnShieldEffect = 0;
  LogicDataTables::sm_pShieldEffectBossRace = 0;
  LogicDataTables::sm_pSnakeOilPoisonEffect = 0;
  LogicDataTables::sm_pSnakeOilPoisonEffect2 = 0;
  LogicDataTables::sm_pSnakeOilPoisonEffect3 = 0;
  LogicDataTables::sm_pHealthRegenEffect = 0;
  LogicDataTables::sm_pHealthRegenEffect2 = 0;
  LogicDataTables::sm_pHealthRegenEffect3 = 0;
  LogicDataTables::sm_pHealSuppressEffect = 0;
  LogicDataTables::sm_pSilenceEffect = 0;
  LogicDataTables::sm_pUltiChangedEffect = 0;
  HIDWORD(qword_11F2BA8) = 0;
  LogicDataTables::sm_pEditorSearchReferencesData = 0;
  LogicDataTables::sm_pUltiButtonClick = 0;
  LogicDataTables::sm_pUltiButtonCancel = 0;
  LogicDataTables::sm_pBackButtonSound = 0;
  LogicDataTables::sm_pCloseButtonSound = 0;
  LogicDataTables::sm_pWindSound = 0;
  LogicLocalization::destructInstance();
}
// 8: using guessed type char PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17647;
// 11EE748: using guessed type __int64 LogicDataTables::sm_pCollectPointsEffect;
// 11EE7D0: using guessed type __int64 LogicDataTables::sm_pSpringBoardTileData;
// 11EE9A0: using guessed type __int64 LogicDataTables::sm_pLowHealthEffect;
// 11EEB68: using guessed type _QWORD TABLES[1];
// 11EED98: using guessed type __int64 LogicDataTables::sm_pSnakeOilPoisonEffect2;
// 11EEDE8: using guessed type __int64 LogicDataTables::sm_pPlasmoidSpawnEffect;
// 11EEE20: using guessed type __int64 LogicDataTables::sm_pCloseButtonSound;
// 11EEEB8: using guessed type __int64 LogicDataTables::sm_pSpawnPoint1TileData;
// 11EEEE0: using guessed type __int64 LogicDataTables::sm_pSilenceEffect;
// 11EEF10: using guessed type __int64 LogicDataTables::sm_pWindSound;
// 11EF0D8: using guessed type __int64 LogicDataTables::sm_pShockEffect;
// 11EF118: using guessed type __int64 LogicDataTables::sm_pLaserBallEffectFlyUlti;
// 11EF2E8: using guessed type __int64 LogicDataTables::sm_pCollectSpeedEffect;
// 11EF328: using guessed type __int64 s_pUpgradiumData;
// 11EF330: using guessed type __int64 LogicDataTables::sm_pSpawnPoint2TileData;
// 11EFFA8: using guessed type __int64 s_pStarPointsData;
// 11F02A8: using guessed type __int64 LogicDataTables::sm_pInvisibleTileData;
// 11F02B8: using guessed type __int64 LogicDataTables::sm_pUltiButtonClick;
// 11F06D8: using guessed type __int64 LogicDataTables::sm_pTeleport3TileData;
// 11F06E8: using guessed type __int64 LogicDataTables::sm_pAutoHeal;
// 11F07A0: using guessed type __int64 LogicDataTables::sm_pLaserBallThrowEffect;
// 11F0818: using guessed type __int64 s_pBoltsData;
// 11F0900: using guessed type __int64 LogicDataTables::sm_pBulletBounceEffect;
// 11F0A88: using guessed type __int64 LogicDataTables::sm_pWaterTileData;
// 11F0AC8: using guessed type __int64 LogicDataTables::sm_pCurseEffect;
// 11F2BA8: using guessed type __int64 qword_11F2BA8;
// 11F2C20: using guessed type __int64 LogicDataTables::sm_pConsumableShieldEffect;
// 11F2C30: using guessed type __int64 s_pDustData;
// 11F2C80: using guessed type __int64 LogicDataTables::sm_pShieldEffectBossRace;
// 11F2DE0: using guessed type __int64 LogicDataTables::sm_pRuffsBuffEffect;
// 11F2FA8: using guessed type __int64 LogicDataTables::sm_pCollectBerserkEffect;
// 11F30F8: using guessed type __int64 LogicDataTables::sm_pCollectPowerupEffect;
// 11F3240: using guessed type __int64 LogicDataTables::sm_pBackButtonSound;
// 11F3598: using guessed type __int64 LogicDataTables::sm_pLoseMusic;
// 11F3700: using guessed type __int64 LogicDataTables::sm_pOverTimeMusic;
// 11F3830: using guessed type __int64 LogicDataTables::sm_pCrateTileData;
// 11F4F10: using guessed type __int64 LogicDataTables::sm_pEditorSearchReferencesData;
// 11F6378: using guessed type __int64 LogicDataTables::sm_pHealthRegenEffect3;
// 11F63D8: using guessed type __int64 LogicDataTables::sm_pWeaklyStunnedEffect;
// 11F66C0: using guessed type __int64 LogicDataTables::sm_pHealSuppressEffect;
// 11F66D8: using guessed type __int64 LogicDataTables::sm_pPoisonedCrippleEffect;
// 11F6960: using guessed type __int64 LogicDataTables::sm_pSoundButtonClick2;
// 11F69C0: using guessed type __int64 LogicDataTables::sm_pLaserBallEffectUlti;
// 11F6AE0: using guessed type __int64 LogicDataTables::sm_pIntervalDamageTileData;
// 11F6B08: using guessed type __int64 LogicDataTables::sm_pBuffShieldEffect;
// 11F6D20: using guessed type __int64 LogicDataTables::sm_pBigHealEffect;
// 11F6DB8: using guessed type __int64 LogicDataTables::sm_pTeleport2TileData;
// 11F6E08: using guessed type __int64 LogicDataTables::sm_pSnakeOilPoisonEffect;
// 11F6ED0: using guessed type __int64 LogicDataTables::sm_pLaserBallGoalEffect;
// 11F6F98: using guessed type __int64 LogicDataTables::sm_pBossEffect;
// 11F7140: using guessed type __int64 LogicDataTables::sm_pStunnedEffect;
// 11F7148: using guessed type __int64 LogicDataTables::sm_pLaserBallEffectFlyHigh;
// 11F73E0: using guessed type __int64 LogicDataTables::sm_pLaserBallCatchedEffect;
// 11F7480: using guessed type __int64 LogicDataTables::sm_pDrawMusic;
// 11F7520: using guessed type __int64 LogicDataTables::sm_pWinMusic;
// 11F7538: using guessed type __int64 LogicDataTables::sm_pLaserBallEffectFly;
// 11F76F0: using guessed type char LogicDataTables::sm_loaded;
// 11F77B8: using guessed type __int64 LogicDataTables::sm_pSnakeOilPoisonEffect3;
// 11F7AB8: using guessed type __int64 LogicDataTables::sm_pHealthRegenEffect2;
// 11F7AC0: using guessed type __int64 LogicDataTables::sm_pHealingTileData;
// 11F7B60: using guessed type __int64 s_pGoldData;
// 11F7C68: using guessed type __int64 LogicDataTables::sm_pBaseTileData;
// 11F7E98: using guessed type __int64 LogicDataTables::sm_pUltiButtonCancel;
// 11F80D8: using guessed type __int64 LogicDataTables::sm_pTeleport1TileData;
// 11F8150: using guessed type __int64 s_pHeroLvlUpMaterialData;
// 11F8218: using guessed type __int64 LogicDataTables::sm_pCollectCleanseEffect;
// 11F8270: using guessed type __int64 LogicDataTables::sm_pProtectedKingEffect;
// 11F8300: using guessed type __int64 LogicDataTables::sm_pLaserBallCatchedOtherEffect;
// 11F9B70: using guessed type __int64 LogicDataTables::sm_pSuddenDeathMusic;
// 11FBD60: using guessed type __int64 LogicDataTables::sm_pUltiReadyEffect;
// 11FBE38: using guessed type __int64 LogicDataTables::sm_pSiegeBoltTileData;
// 11FBEB0: using guessed type __int64 LogicDataTables::sm_pCollectShieldEffect;
// 11FC088: using guessed type __int64 LogicDataTables::sm_pUltiGainEffect;
// 11FC1A0: using guessed type __int64 LogicDataTables::sm_pSpawnShieldEffect;
// 11FD668: using guessed type __int64 LogicDataTables::sm_pSlowedEffect;
// 11FD698: using guessed type __int64 LogicDataTables::sm_pHealWithMainAttack;
// 11FD6E0: using guessed type __int64 LogicDataTables::sm_pHealthRegenEffect;
// 11FD730: using guessed type __int64 LogicDataTables::sm_pHealEffect;
// 11FD798: using guessed type __int64 LogicDataTables::sm_pPoisonedEffect;
// 11FD7A8: using guessed type __int64 LogicDataTables::sm_pSpeedUpEffect;
// 11FD7E0: using guessed type __int64 LogicDataTables::sm_pOpenTileData;
// 11FD808: using guessed type __int64 LogicDataTables::sm_pBurningEffect;
// 11FD888: using guessed type __int64 LogicDataTables::sm_pReSpawnPoint1TileData;
// 11FF948: using guessed type __int64 LogicDataTables::sm_pLaserBallThrowUltiEffect;
// 11FFA18: using guessed type __int64 s_pDiamondData;

//----- (000000000041FA7C) ----------------------------------------------------
_QWORD *__fastcall LogicDataTables::getResourceById(unsigned int a1)
{
  return (*(**(&xmmword_11EEB88 + 1) + 88LL))(*(&xmmword_11EEB88 + 1), *(&xmmword_11EEB88 + 1), a1);
}
// 11EEB88: using guessed type __int128 xmmword_11EEB88;

//----- (000000000042B32C) ----------------------------------------------------
_QWORD *__fastcall LogicDataTables::getCardByName(__int64 a1, __int64 a2)
{
  return (*(*qword_11EEC20 + 48LL))(qword_11EEC20, qword_11EEC20, a1, a2);
}
// 11EEC20: using guessed type __int64 qword_11EEC20;

//----- (000000000042BB60) ----------------------------------------------------
__int64 __fastcall LogicDataTables::findByCountryCode(__int64 a1)
{
  __int64 v1; // x19
  int v3; // w0
  int v4; // w21
  unsigned int v5; // w22
  __int64 v6; // x0
  __int64 v7; // x23
  void *Name; // x0

  v1 = xmmword_11EEBD8;
  v3 = (*(*xmmword_11EEBD8 + 32LL))(xmmword_11EEBD8);
  if ( v3 < 1 )
    return 0;
  v4 = v3;
  v5 = 0;
  while ( 1 )
  {
    v6 = (*(*v1 + 40LL))(v1, v5);
    if ( *(v6 + 104) )
    {
      v7 = v6;
      Name = LogicData::getName(v6);
      if ( String::equals(Name, a1) )
        break;
    }
    if ( v4 == ++v5 )
      return 0;
  }
  return v7;
}
// 11EEBD8: using guessed type __int128 xmmword_11EEBD8;

//----- (000000000043AD20) ----------------------------------------------------
_QWORD *__fastcall LogicDataTables::getDataByName(__int64 a1, int a2)
{
  _QWORD *v2; // x8

  v2 = TABLES[a2];
  if ( v2 )
    return (*(*v2 + 48LL))(v2, v2, a1);
  else
    return 0;
}
// 11EEB68: using guessed type _QWORD TABLES[1];

//----- (000000000043CD10) ----------------------------------------------------
bool __fastcall LogicDataTables::isHeroAvailable(__int64 a1, __int64 a2)
{
  return !LogicCharacterData::isDisabled(a1) && (!LogicCharacterData::isLockedForChronos(a1) || a2 && !*(a2 + 8));
}

//----- (000000000043DB28) ----------------------------------------------------
_QWORD *__fastcall LogicDataTables::getLinkByName(__int64 a1, __int64 a2)
{
  return (*(*xmmword_11EECB8 + 48LL))(xmmword_11EECB8, xmmword_11EECB8, a1, a2);
}
// 11EECB8: using guessed type __int128 xmmword_11EECB8;

//----- (000000000043F868) ----------------------------------------------------
_QWORD *__fastcall LogicDataTables::getEffectByName(__int64 a1, __int64 a2)
{
  return (*(**(&xmmword_11EEB98 + 1) + 48LL))(*(&xmmword_11EEB98 + 1), *(&xmmword_11EEB98 + 1), a1, a2);
}
// 11EEB98: using guessed type __int128 xmmword_11EEB98;

//----- (00000000004475EC) ----------------------------------------------------
__int64 LogicDataTables::getFirstWinsData()
{
  return s_pFirstWinsData;
}

//----- (000000000044BF88) ----------------------------------------------------
__int64 LogicDataTables::getWindSound()
{
  return LogicDataTables::sm_pWindSound;
}
// 11EEF10: using guessed type __int64 LogicDataTables::sm_pWindSound;

//----- (000000000044EFC4) ----------------------------------------------------
__int64 __fastcall LogicDataTables::getPictoEmoteForCharacter(__int64 a1)
{
  __int64 v1; // x19
  unsigned int v3; // w22
  __int64 v4; // x21
  __int64 v5; // x23

  v1 = xmmword_11EED08;
  if ( (*(*xmmword_11EED08 + 32LL))(xmmword_11EED08) < 1 )
    return 0;
  v3 = 0;
  v4 = 0;
  while ( 1 )
  {
    v5 = (*(*v1 + 40LL))(v1, v3);
    if ( LogicEmoteData::getCharacter(v5) == a1 && LogicEmoteData::isPicto(v5) )
      break;
    if ( LogicEmoteData::getIsDefaultBattleEmote(v5) && !(v4 | LogicEmoteData::getCharacter(v5)) )
      v4 = v5;
    if ( ++v3 >= (*(*v1 + 32LL))(v1) )
      return v4;
  }
  return v5;
}
// 11EED08: using guessed type __int128 xmmword_11EED08;

//----- (00000000004513A4) ----------------------------------------------------
void __fastcall LogicDataTables::getAllAnimations(__int64 a1)
{
  __int64 v1; // x19
  int v3; // w0
  int v4; // w21
  unsigned int v5; // w22
  __int64 *v6; // x8
  __int64 v7; // x0
  int v8; // w26
  __int64 v9; // x23
  int v10; // w27
  __int64 v11; // x0
  unsigned __int64 v12; // x0
  __int64 *v13; // x8
  __int64 v14; // x9
  unsigned __int64 v15; // x24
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

  v1 = xmmword_11EEC28;
  v3 = (*(*xmmword_11EEC28 + 32LL))(xmmword_11EEC28);
  if ( v3 >= 1 )
  {
    v4 = v3;
    v5 = 0;
    while ( 1 )
    {
      v7 = (*(*v1 + 40LL))(v1, v5);
      v8 = *(a1 + 12);
      v9 = v7;
      if ( v8 != *(a1 + 8) )
        goto LABEL_4;
      v10 = 2 * v8 ? 2 * v8 : 5;
      if ( v8 >= v10 )
        goto LABEL_4;
      v11 = v10 >> 61 ? -1LL : 8LL * v10;
      v12 = ___Znam(v11);
      v13 = *a1;
      v14 = (v8 - 1);
      v15 = v12;
      if ( v8 >= 1 )
        break;
LABEL_23:
      if ( v13 )
      {
        ___ZdaPv(v13);
        v8 = *(a1 + 12);
      }
      *a1 = v15;
      *(a1 + 8) = v10;
LABEL_4:
      v6 = *a1;
      ++v5;
      *(a1 + 12) = v8 + 1;
      v6[v8] = v9;
      if ( v5 == v4 )
        return;
    }
    v16 = v14 + 1;
    if ( (v14 + 1) >= 4 )
    {
      v19 = v14;
      if ( v12 >= &v13[v19 + 1] || (v20 = v12 + v19 * 8 + 8 > v13, v17 = v8, v18 = v12, !v20) )
      {
        v21 = v16 & 0x1FFFFFFFCLL;
        v22 = (v12 + 16);
        v17 = v8 - (v16 & 0xFFFFFFFC);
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
      v17 = v8;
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
    v13 = *a1;
    goto LABEL_23;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 11EEC28: using guessed type __int128 xmmword_11EEC28;

//----- (0000000000453144) ----------------------------------------------------
__int64 LogicDataTables::getUltiChangedEffect()
{
  return LogicDataTables::sm_pUltiChangedEffect;
}

//----- (000000000045F5E8) ----------------------------------------------------
__int64 __fastcall LogicDataTables::getDataById(unsigned int a1)
{
  int ClassID; // w0
  __int64 v3; // x0

  ClassID = GlobalID::getClassID(a1);
  if ( (ClassID - 1) <= 0x3B && (v3 = TABLES[ClassID]) != 0 )
    return (*(*v3 + 88LL))(v3, a1);
  else
    return 0;
}
// 11EEB68: using guessed type _QWORD TABLES[1];

//----- (0000000000461148) ----------------------------------------------------
_QWORD *__fastcall LogicDataTables::getLocalNotificationByName(__int64 a1, __int64 a2)
{
  return (*(**(&xmmword_11EECF8 + 1) + 48LL))(*(&xmmword_11EECF8 + 1), *(&xmmword_11EECF8 + 1), a1, a2);
}
// 11EECF8: using guessed type __int128 xmmword_11EECF8;

//----- (0000000000464444) ----------------------------------------------------
void __fastcall LogicDataTables::initDataTable(__int64 a1, unsigned int a2)
{
  _DWORD *v4; // x0
  __int64 Table; // x19
  __int64 FileName; // x0
  __int64 v7; // x0
  __int64 v8; // x21
  __int64 v9; // x21
  __int64 v10; // x21
  int v11; // [xsp+0h] [xbp-70h]
  _QWORD v12[2]; // [xsp+8h] [xbp-68h] BYREF
  _DWORD v13[4]; // [xsp+18h] [xbp-58h] BYREF
  _QWORD v14[3]; // [xsp+28h] [xbp-48h] BYREF

  v14[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( a2 < 0x3D )
  {
    Table = CSVNode::getTable(a1);
    if ( !Table )
    {
      FileName = CSVNode::getFileName(a1);
      operator+("Unable to find table from ", FileName, v12);
      Debugger::error(v12);
      String::~String(v12);
    }
    v7 = TABLES[a2];
    if ( v7 )
    {
      LogicDataTable::setTable(v7, Table);
    }
    else if ( a2 == 9 )
    {
      v9 = ___Znwm(0x630u);
      LogicClientGlobals::LogicClientGlobals(v9, Table, 9);
      qword_11EEBB0 = v9;
    }
    else if ( a2 == 3 )
    {
      v8 = ___Znwm(0x140u);
      LogicGlobals::LogicGlobals(v8, Table, 3);
      *(&xmmword_11EEB78 + 1) = v8;
    }
    else
    {
      v10 = ___Znwm(0x40u);
      LogicDataTable::LogicDataTable(v10, Table, a2);
      TABLES[a2] = v10;
    }
  }
  else
  {
    String::format(v14, "LogicDataTables::initDataTable invalid index %d/%d", v11, LODWORD(v12[0]));
    if ( a1 )
    {
      String::String(v13, ", ");
      String::operator+=(v14, v13);
      String::~String(v13);
      v4 = CSVNode::getFileName(a1);
      String::operator+=(v14, v4);
    }
    Debugger::error(v14);
    String::~String(v14);
  }
}
// 46448C: variable 'v11' is possibly undefined
// 11EEB68: using guessed type _QWORD TABLES[1];
// 11EEB78: using guessed type __int128 xmmword_11EEB78;
// 11EEBB0: using guessed type __int64 qword_11EEBB0;

//----- (0000000000469194) ----------------------------------------------------
__int64 LogicDataTables::getGoldData()
{
  return s_pGoldData;
}
// 11F7B60: using guessed type __int64 s_pGoldData;

//----- (000000000047BBD8) ----------------------------------------------------
__int64 LogicDataTables::getBigHealEffect()
{
  return LogicDataTables::sm_pBigHealEffect;
}
// 11F6D20: using guessed type __int64 LogicDataTables::sm_pBigHealEffect;

//----- (000000000047F9F0) ----------------------------------------------------
void __fastcall LogicDataTables::getAllHeroEmotesForPlayer(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // x21
  int v7; // w0
  int v8; // w23
  unsigned int v9; // w24
  __int64 *v10; // x8
  __int64 v11; // x25
  int v12; // w28
  int v13; // w27
  __int64 v14; // x0
  unsigned __int64 v15; // x0
  __int64 *v16; // x8
  __int64 v17; // x9
  unsigned __int64 v18; // x26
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

  v3 = xmmword_11EED08;
  v7 = (*(*xmmword_11EED08 + 32LL))(xmmword_11EED08);
  if ( v7 >= 1 )
  {
    v8 = v7;
    v9 = 0;
    while ( 1 )
    {
      v11 = (*(*v3 + 40LL))(v3, v9);
      if ( LogicEmoteData::getCharacter(v11) != a2
        || LogicEmoteData::getDisabled(v11)
        || LogicEmoteData::getRarity(v11) == 4 && !VanityItems::has(a3, v11) )
      {
        goto LABEL_5;
      }
      v12 = *(a1 + 12);
      if ( v12 == *(a1 + 8) )
      {
        v13 = 2 * v12 ? 2 * v12 : 5;
        if ( v12 < v13 )
          break;
      }
LABEL_4:
      v10 = *a1;
      *(a1 + 12) = v12 + 1;
      v10[v12] = v11;
LABEL_5:
      if ( ++v9 == v8 )
        return;
    }
    if ( v13 >> 61 )
      v14 = -1;
    else
      v14 = 8LL * v13;
    v15 = ___Znam(v14);
    v16 = *a1;
    v17 = (v12 - 1);
    v18 = v15;
    if ( v12 < 1 )
    {
LABEL_28:
      if ( v16 )
      {
        ___ZdaPv(v16);
        v12 = *(a1 + 12);
      }
      *a1 = v18;
      *(a1 + 8) = v13;
      goto LABEL_4;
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
          goto LABEL_27;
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
LABEL_27:
    v16 = *a1;
    goto LABEL_28;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 11EED08: using guessed type __int128 xmmword_11EED08;

//----- (00000000004825B8) ----------------------------------------------------
void __fastcall LogicDataTables::getAllEmotesByBattleCategory(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // x21
  int v7; // w0
  int v8; // w23
  unsigned int v9; // w24
  __int64 *v10; // x8
  __int64 v11; // x25
  int v12; // w28
  int v13; // w27
  __int64 v14; // x0
  unsigned __int64 v15; // x0
  __int64 *v16; // x8
  __int64 v17; // x9
  unsigned __int64 v18; // x26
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

  v3 = xmmword_11EED08;
  v7 = (*(*xmmword_11EED08 + 32LL))(xmmword_11EED08);
  if ( v7 >= 1 )
  {
    v8 = v7;
    v9 = 0;
    while ( 1 )
    {
      v11 = (*(*v3 + 40LL))(v3, v9);
      if ( LogicEmoteData::getCharacter(v11) != a2
        || LogicEmoteData::getBattleCategory(v11) != a3
        || LogicEmoteData::getDisabled(v11) )
      {
        goto LABEL_5;
      }
      v12 = *(a1 + 12);
      if ( v12 == *(a1 + 8) )
      {
        v13 = 2 * v12 ? 2 * v12 : 5;
        if ( v12 < v13 )
          break;
      }
LABEL_4:
      v10 = *a1;
      *(a1 + 12) = v12 + 1;
      v10[v12] = v11;
LABEL_5:
      if ( ++v9 == v8 )
        return;
    }
    if ( v13 >> 61 )
      v14 = -1;
    else
      v14 = 8LL * v13;
    v15 = ___Znam(v14);
    v16 = *a1;
    v17 = (v12 - 1);
    v18 = v15;
    if ( v12 < 1 )
    {
LABEL_27:
      if ( v16 )
      {
        ___ZdaPv(v16);
        v12 = *(a1 + 12);
      }
      *a1 = v18;
      *(a1 + 8) = v13;
      goto LABEL_4;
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
          goto LABEL_26;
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
LABEL_26:
    v16 = *a1;
    goto LABEL_27;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 11EED08: using guessed type __int128 xmmword_11EED08;

//----- (0000000000484E54) ----------------------------------------------------
void __fastcall LogicDataTables::getHeroes(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // x21
  int v7; // w0
  int v8; // w23
  unsigned int v9; // w24
  __int64 *v10; // x8
  __int64 v11; // x25
  __int64 Target; // x0
  bool v13; // w8
  __int64 v14; // x0
  int v15; // w28
  __int64 v16; // x25
  int v17; // w27
  __int64 v18; // x0
  unsigned __int64 v19; // x0
  __int64 *v20; // x8
  __int64 v21; // x9
  unsigned __int64 v22; // x26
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

  v3 = qword_11EEC20;
  v7 = (*(*qword_11EEC20 + 32LL))(qword_11EEC20);
  if ( v7 >= 1 )
  {
    v8 = v7;
    v9 = 0;
    while ( 1 )
    {
      v11 = (*(*v3 + 40LL))(v3, v9);
      Target = LogicCardData::getTarget(v11);
      if ( LogicCharacterData::isDisabled(Target) )
        goto LABEL_5;
      if ( LogicCardData::getType(v11) )
        goto LABEL_5;
      v13 = LogicClientAvatar::getCardCount(a2, v11) < 1;
      if ( (a3 != 1 || !v13) && (a3 != 0 || v13) )
        goto LABEL_5;
      v14 = LogicCardData::getTarget(v11);
      v15 = *(a1 + 12);
      v16 = v14;
      if ( v15 == *(a1 + 8) )
      {
        v17 = 2 * v15 ? 2 * v15 : 5;
        if ( v15 < v17 )
          break;
      }
LABEL_4:
      v10 = *a1;
      *(a1 + 12) = v15 + 1;
      v10[v15] = v16;
LABEL_5:
      if ( ++v9 == v8 )
        return;
    }
    if ( v17 >> 61 )
      v18 = -1;
    else
      v18 = 8LL * v17;
    v19 = ___Znam(v18);
    v20 = *a1;
    v21 = (v15 - 1);
    v22 = v19;
    if ( v15 < 1 )
    {
LABEL_28:
      if ( v20 )
      {
        ___ZdaPv(v20);
        v15 = *(a1 + 12);
      }
      *a1 = v22;
      *(a1 + 8) = v17;
      goto LABEL_4;
    }
    v23 = v21 + 1;
    if ( (v21 + 1) >= 4 )
    {
      v26 = v21;
      if ( v19 >= &v20[v26 + 1] || (v27 = v19 + v26 * 8 + 8 > v20, v24 = v15, v25 = v19, !v27) )
      {
        v28 = v23 & 0x1FFFFFFFCLL;
        v29 = (v19 + 16);
        v24 = v15 - (v23 & 0xFFFFFFFC);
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
          goto LABEL_27;
      }
    }
    else
    {
      v24 = v15;
      v25 = v19;
    }
    do
    {
      v35 = *v20++;
      --v24;
      *v25++ = v35;
    }
    while ( v24 > 0 );
LABEL_27:
    v20 = *a1;
    goto LABEL_28;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 11EEC20: using guessed type __int64 qword_11EEC20;

//----- (0000000000496BA8) ----------------------------------------------------
__int64 LogicDataTables::getCollectPowerupEffect()
{
  return LogicDataTables::sm_pCollectPowerupEffect;
}
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F30F8: using guessed type __int64 LogicDataTables::sm_pCollectPowerupEffect;

//----- (0000000000498998) ----------------------------------------------------
__int64 __fastcall LogicDataTables::getClosestGemPack(int a1)
{
  __int64 v1; // x19
  int v3; // w0
  int v4; // w21
  __int64 v5; // x22
  unsigned int i; // w23
  __int64 v7; // x0
  __int64 v8; // x24
  int v9; // w8
  int v10; // w25
  int v11; // w8

  v1 = xmmword_11EEB78;
  v3 = (*(*xmmword_11EEB78 + 32LL))(xmmword_11EEB78);
  if ( v3 < 1 )
    return 0;
  v4 = v3;
  v5 = 0;
  for ( i = 0; i != v4; ++i )
  {
    v7 = (*(*v1 + 40LL))(v1, i);
    if ( *(v7 + 176) == 1 )
    {
      v8 = v7;
      if ( !v5 )
        goto LABEL_3;
      v9 = a1 - LogicBillingPackagesData::getDiamonds(v7);
      v10 = v9 >= 0 ? v9 : -v9;
      v11 = a1 - LogicBillingPackagesData::getDiamonds(v5);
      if ( v11 < 0 )
        v11 = -v11;
      if ( v10 < v11 )
LABEL_3:
        v5 = v8;
    }
  }
  return v5;
}
// 11EEB78: using guessed type __int128 xmmword_11EEB78;

//----- (000000000049A3F4) ----------------------------------------------------
__int64 LogicDataTables::getLaserBallThrowEffect()
{
  return LogicDataTables::sm_pLaserBallThrowEffect;
}
// 11F07A0: using guessed type __int64 LogicDataTables::sm_pLaserBallThrowEffect;

//----- (000000000049BD0C) ----------------------------------------------------
_QWORD *__fastcall LogicDataTables::getResourceByName(__int64 a1, __int64 a2)
{
  return (*(**(&xmmword_11EEB88 + 1) + 48LL))(*(&xmmword_11EEB88 + 1), *(&xmmword_11EEB88 + 1), a1, a2);
}
// 11EEB88: using guessed type __int128 xmmword_11EEB88;

//----- (000000000049C3AC) ----------------------------------------------------
__int64 LogicDataTables::getConsumableShieldEffect()
{
  return LogicDataTables::sm_pConsumableShieldEffect;
}
// 11F2C20: using guessed type __int64 LogicDataTables::sm_pConsumableShieldEffect;

//----- (000000000049F62C) ----------------------------------------------------
__int64 LogicDataTables::getSpawnShieldEffect()
{
  return LogicDataTables::sm_pSpawnShieldEffect;
}
// 11FC1A0: using guessed type __int64 LogicDataTables::sm_pSpawnShieldEffect;

//----- (000000000050812C) ----------------------------------------------------
_QWORD *__fastcall LogicDataTables::getSkillByName(__int64 a1, __int64 a2)
{
  return (*(*xmmword_11EEC08 + 48LL))(xmmword_11EEC08, xmmword_11EEC08, a1, a2);
}
// 11EEC08: using guessed type __int128 xmmword_11EEC08;

//----- (0000000000511A70) ----------------------------------------------------
__int64 LogicDataTables::getHealSuppressEffect()
{
  return LogicDataTables::sm_pHealSuppressEffect;
}
// 11F66C0: using guessed type __int64 LogicDataTables::sm_pHealSuppressEffect;

//----- (0000000000513708) ----------------------------------------------------
__int64 LogicDataTables::getLowHealthEffect()
{
  return LogicDataTables::sm_pLowHealthEffect;
}
// 11EE9A0: using guessed type __int64 LogicDataTables::sm_pLowHealthEffect;

//----- (000000000051E960) ----------------------------------------------------
__int64 __fastcall LogicDataTables::getDataFromTable(int a1)
{
  __int64 v1; // x0

  if ( (a1 - 1) <= 0x3B && (v1 = TABLES[a1]) != 0 )
    return (*(*v1 + 40LL))(v1);
  else
    return 0;
}
// 11EEB68: using guessed type _QWORD TABLES[1];

//----- (000000000052E654) ----------------------------------------------------
__int64 LogicDataTables::getDustData()
{
  return s_pDustData;
}
// 11F2C30: using guessed type __int64 s_pDustData;

//----- (000000000052FE54) ----------------------------------------------------
__int64 __fastcall LogicDataTables::getRankedRankDataByRank(int a1)
{
  __int64 v1; // x19
  unsigned int v3; // w21
  __int64 v4; // x22

  v1 = xmmword_11EED38;
  if ( (*(*xmmword_11EED38 + 32LL))(xmmword_11EED38) < 1 )
    return 0;
  v3 = 0;
  while ( 1 )
  {
    v4 = (*(*v1 + 40LL))(v1, v3);
    if ( LogicRankedRankData::getRank(v4) == a1 )
      break;
    if ( ++v3 >= (*(*v1 + 32LL))(v1) )
      return 0;
  }
  return v4;
}
// 11EED38: using guessed type __int128 xmmword_11EED38;

//----- (0000000000535330) ----------------------------------------------------
__int64 __fastcall LogicDataTables::getCardForMetaType(__int64 a1, int a2)
{
  __int64 v2; // x20
  int v5; // w0
  int v6; // w22
  unsigned int v7; // w23
  __int64 v8; // x24
  __int64 Target; // x0

  v2 = qword_11EEC20;
  v5 = (*(*qword_11EEC20 + 32LL))(qword_11EEC20);
  if ( v5 < 1 )
    return 0;
  v6 = v5;
  v7 = 0;
  while ( 1 )
  {
    v8 = (*(*v2 + 40LL))(v2, v7);
    if ( !LogicCardData::isDisabled(v8) )
    {
      Target = LogicCardData::getTarget(v8);
      if ( !LogicCharacterData::isDisabled(Target)
        && LogicCardData::getTarget(v8) == a1
        && LogicCardData::getMetaType(v8) == a2 )
      {
        break;
      }
    }
    if ( v6 == ++v7 )
      return 0;
  }
  return v8;
}
// 11EEC20: using guessed type __int64 qword_11EEC20;

//----- (000000000053E7D8) ----------------------------------------------------
__int64 __fastcall LogicDataTables::getItemByIndex(__int64 a1, int a2, __int64 a3, int a4)
{
  __int64 v4; // x22
  int v9; // w25
  __int64 v10; // x24
  __int64 Home; // x0
  __int64 ConfData; // x0
  _QWORD *ReleaseEntry; // x26

  v4 = qword_11EEC20;
  if ( (*(*qword_11EEC20 + 32LL))(qword_11EEC20) >= 1 )
  {
    if ( !a1 )
    {
      while ( 1 )
      {
        v10 = (*(*v4 + 40LL))(v4, a1);
        if ( LogicCardData::getTarget(v10) == a3
          && LogicCardData::getMetaType(v10) == a2
          && !LogicCardData::isDisabled(v10)
          && !LogicCardData::isLockedForChronos(v10) )
        {
          if ( !a4 )
            return v10;
          --a4;
        }
        LODWORD(a1) = a1 + 1;
        if ( a1 >= (*(*v4 + 32LL))(v4) )
          return 0;
      }
    }
    v9 = 0;
    do
    {
      v10 = (*(*v4 + 40LL))(v4, v9);
      if ( LogicCardData::getTarget(v10) == a3 && LogicCardData::getMetaType(v10) == a2 )
      {
        Home = LogicHomeMode::getHome(a1);
        ConfData = LogicClientHome::getConfData(Home);
        ReleaseEntry = LogicConfData::getReleaseEntry(ConfData, v10);
        if ( !LogicCardData::isDisabled(v10)
          && (!LogicCardData::isLockedForChronos(v10) || ReleaseEntry && !*(ReleaseEntry + 2)) )
        {
          if ( !a4 )
            return v10;
          --a4;
        }
      }
      ++v9;
    }
    while ( v9 < (*(*v4 + 32LL))(v4) );
  }
  return 0;
}
// 11EEC20: using guessed type __int64 qword_11EEC20;

//----- (000000000053F848) ----------------------------------------------------
__int64 LogicDataTables::getIntervalDamageTileData()
{
  return LogicDataTables::sm_pIntervalDamageTileData;
}
// 11F6AE0: using guessed type __int64 LogicDataTables::sm_pIntervalDamageTileData;

//----- (0000000000542178) ----------------------------------------------------
__int64 LogicDataTables::getWinMusic()
{
  return LogicDataTables::sm_pWinMusic;
}
// 11F7520: using guessed type __int64 LogicDataTables::sm_pWinMusic;

//----- (000000000054ACCC) ----------------------------------------------------
__int64 LogicDataTables::getBurningEffect()
{
  return LogicDataTables::sm_pBurningEffect;
}
// 11FD808: using guessed type __int64 LogicDataTables::sm_pBurningEffect;

//----- (000000000054E174) ----------------------------------------------------
bool __fastcall LogicDataTables::isHeroAvailable(__int64 a1, __int64 a2)
{
  __int64 Home; // x0
  __int64 ConfData; // x0
  _QWORD *ReleaseEntry; // x20

  if ( a1 )
  {
    Home = LogicHomeMode::getHome(a1);
    ConfData = LogicClientHome::getConfData(Home);
    ReleaseEntry = LogicConfData::getReleaseEntry(ConfData, a2);
  }
  else
  {
    ReleaseEntry = 0;
  }
  return !LogicCharacterData::isDisabled(a2)
      && (!LogicCharacterData::isLockedForChronos(a2) || ReleaseEntry && !*(ReleaseEntry + 2));
}

//----- (0000000000554E08) ----------------------------------------------------
__int64 LogicDataTables::getHealEffect()
{
  return LogicDataTables::sm_pHealEffect;
}
// 11FD730: using guessed type __int64 LogicDataTables::sm_pHealEffect;

//----- (00000000005599A4) ----------------------------------------------------
bool __fastcall LogicDataTables::isEmoteAvailable(__int64 a1, __int64 a2)
{
  __int64 Home; // x0
  __int64 ConfData; // x0
  _QWORD *ReleaseEntry; // x20

  if ( a1 )
  {
    Home = LogicHomeMode::getHome(a1);
    ConfData = LogicClientHome::getConfData(Home);
    ReleaseEntry = LogicConfData::getReleaseEntry(ConfData, a2);
  }
  else
  {
    ReleaseEntry = 0;
  }
  return !LogicEmoteData::getDisabled(a2)
      && LogicEmoteData::getRarity(a2) != -1
      && (!LogicEmoteData::isLockedForChronos(a2) || ReleaseEntry && !*(ReleaseEntry + 2));
}

//----- (0000000000563AC4) ----------------------------------------------------
__int64 LogicDataTables::getBerserkEffect()
{
  return LogicDataTables::sm_pBerserkEffect;
}

//----- (0000000000576670) ----------------------------------------------------
__int64 LogicDataTables::getUltiButtonClickSound()
{
  return LogicDataTables::sm_pUltiButtonClick;
}
// 11F02B8: using guessed type __int64 LogicDataTables::sm_pUltiButtonClick;

//----- (0000000000582770) ----------------------------------------------------
__int64 LogicDataTables::getCollectSpeedEffect()
{
  return LogicDataTables::sm_pCollectSpeedEffect;
}
// 11EF2E8: using guessed type __int64 LogicDataTables::sm_pCollectSpeedEffect;

//----- (0000000000583708) ----------------------------------------------------
__int64 __fastcall LogicDataTables::hasHero(__int64 a1, __int64 a2)
{
  __int64 v3; // x9
  unsigned int v4; // w19
  void *v6; // [xsp+0h] [xbp-20h] BYREF
  __int64 v7; // [xsp+8h] [xbp-18h]

  v6 = 0;
  LogicDataTables::getHeroes(&v6, a1, 0);
  if ( SHIDWORD(v7) < 1 )
  {
    v4 = 0;
    if ( !v6 )
      return v4;
  }
  else
  {
    v3 = 0;
    while ( *(v6 + v3) != a2 )
    {
      if ( ++v3 >= SHIDWORD(v7) )
      {
        v4 = 0;
        goto LABEL_9;
      }
    }
    v4 = 1;
  }
LABEL_9:
  ___ZdaPv(v6);
  return v4;
}

//----- (0000000000588534) ----------------------------------------------------
__int64 LogicDataTables::createReferences()
{
  __int64 v0; // x19
  __int64 v1; // x0
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x19
  __int64 v20; // x0
  __int64 v21; // x19
  __int64 result; // x0
  int v23; // [xsp+0h] [xbp-650h]
  _QWORD v24[2]; // [xsp+8h] [xbp-648h] BYREF
  _BYTE v25[16]; // [xsp+18h] [xbp-638h] BYREF
  _BYTE v26[16]; // [xsp+28h] [xbp-628h] BYREF
  _BYTE v27[16]; // [xsp+38h] [xbp-618h] BYREF
  _BYTE v28[16]; // [xsp+48h] [xbp-608h] BYREF
  _BYTE v29[16]; // [xsp+58h] [xbp-5F8h] BYREF
  _BYTE v30[16]; // [xsp+68h] [xbp-5E8h] BYREF
  _BYTE v31[16]; // [xsp+78h] [xbp-5D8h] BYREF
  _BYTE v32[16]; // [xsp+88h] [xbp-5C8h] BYREF
  _BYTE v33[16]; // [xsp+98h] [xbp-5B8h] BYREF
  _BYTE v34[16]; // [xsp+A8h] [xbp-5A8h] BYREF
  _BYTE v35[16]; // [xsp+B8h] [xbp-598h] BYREF
  _BYTE v36[16]; // [xsp+C8h] [xbp-588h] BYREF
  _BYTE v37[16]; // [xsp+D8h] [xbp-578h] BYREF
  _BYTE v38[16]; // [xsp+E8h] [xbp-568h] BYREF
  _BYTE v39[16]; // [xsp+F8h] [xbp-558h] BYREF
  _BYTE v40[16]; // [xsp+108h] [xbp-548h] BYREF
  _BYTE v41[16]; // [xsp+118h] [xbp-538h] BYREF
  _BYTE v42[16]; // [xsp+128h] [xbp-528h] BYREF
  _BYTE v43[16]; // [xsp+138h] [xbp-518h] BYREF
  _BYTE v44[16]; // [xsp+148h] [xbp-508h] BYREF
  _BYTE v45[16]; // [xsp+158h] [xbp-4F8h] BYREF
  _BYTE v46[16]; // [xsp+168h] [xbp-4E8h] BYREF
  _BYTE v47[16]; // [xsp+178h] [xbp-4D8h] BYREF
  _BYTE v48[16]; // [xsp+188h] [xbp-4C8h] BYREF
  _BYTE v49[16]; // [xsp+198h] [xbp-4B8h] BYREF
  _BYTE v50[16]; // [xsp+1A8h] [xbp-4A8h] BYREF
  _BYTE v51[16]; // [xsp+1B8h] [xbp-498h] BYREF
  _BYTE v52[16]; // [xsp+1C8h] [xbp-488h] BYREF
  _BYTE v53[16]; // [xsp+1D8h] [xbp-478h] BYREF
  _BYTE v54[16]; // [xsp+1E8h] [xbp-468h] BYREF
  _BYTE v55[16]; // [xsp+1F8h] [xbp-458h] BYREF
  _BYTE v56[16]; // [xsp+208h] [xbp-448h] BYREF
  _BYTE v57[16]; // [xsp+218h] [xbp-438h] BYREF
  _BYTE v58[16]; // [xsp+228h] [xbp-428h] BYREF
  _BYTE v59[16]; // [xsp+238h] [xbp-418h] BYREF
  _BYTE v60[16]; // [xsp+248h] [xbp-408h] BYREF
  _BYTE v61[16]; // [xsp+258h] [xbp-3F8h] BYREF
  _BYTE v62[16]; // [xsp+268h] [xbp-3E8h] BYREF
  _BYTE v63[16]; // [xsp+278h] [xbp-3D8h] BYREF
  _BYTE v64[16]; // [xsp+288h] [xbp-3C8h] BYREF
  _BYTE v65[16]; // [xsp+298h] [xbp-3B8h] BYREF
  _BYTE v66[16]; // [xsp+2A8h] [xbp-3A8h] BYREF
  _BYTE v67[16]; // [xsp+2B8h] [xbp-398h] BYREF
  _BYTE v68[16]; // [xsp+2C8h] [xbp-388h] BYREF
  _BYTE v69[16]; // [xsp+2D8h] [xbp-378h] BYREF
  _BYTE v70[16]; // [xsp+2E8h] [xbp-368h] BYREF
  _BYTE v71[16]; // [xsp+2F8h] [xbp-358h] BYREF
  _BYTE v72[16]; // [xsp+308h] [xbp-348h] BYREF
  _BYTE v73[16]; // [xsp+318h] [xbp-338h] BYREF
  _BYTE v74[16]; // [xsp+328h] [xbp-328h] BYREF
  _BYTE v75[16]; // [xsp+338h] [xbp-318h] BYREF
  _BYTE v76[16]; // [xsp+348h] [xbp-308h] BYREF
  _BYTE v77[16]; // [xsp+358h] [xbp-2F8h] BYREF
  _BYTE v78[16]; // [xsp+368h] [xbp-2E8h] BYREF
  _BYTE v79[16]; // [xsp+378h] [xbp-2D8h] BYREF
  _BYTE v80[16]; // [xsp+388h] [xbp-2C8h] BYREF
  _BYTE v81[16]; // [xsp+398h] [xbp-2B8h] BYREF
  _BYTE v82[16]; // [xsp+3A8h] [xbp-2A8h] BYREF
  _BYTE v83[16]; // [xsp+3B8h] [xbp-298h] BYREF
  _BYTE v84[16]; // [xsp+3C8h] [xbp-288h] BYREF
  _BYTE v85[16]; // [xsp+3D8h] [xbp-278h] BYREF
  _BYTE v86[16]; // [xsp+3E8h] [xbp-268h] BYREF
  _BYTE v87[16]; // [xsp+3F8h] [xbp-258h] BYREF
  _BYTE v88[16]; // [xsp+408h] [xbp-248h] BYREF
  _BYTE v89[16]; // [xsp+418h] [xbp-238h] BYREF
  _BYTE v90[16]; // [xsp+428h] [xbp-228h] BYREF
  _BYTE v91[16]; // [xsp+438h] [xbp-218h] BYREF
  _BYTE v92[16]; // [xsp+448h] [xbp-208h] BYREF
  _BYTE v93[16]; // [xsp+458h] [xbp-1F8h] BYREF
  _BYTE v94[16]; // [xsp+468h] [xbp-1E8h] BYREF
  _BYTE v95[16]; // [xsp+478h] [xbp-1D8h] BYREF
  _BYTE v96[16]; // [xsp+488h] [xbp-1C8h] BYREF
  _BYTE v97[16]; // [xsp+498h] [xbp-1B8h] BYREF
  _BYTE v98[16]; // [xsp+4A8h] [xbp-1A8h] BYREF
  _BYTE v99[16]; // [xsp+4B8h] [xbp-198h] BYREF
  _BYTE v100[16]; // [xsp+4C8h] [xbp-188h] BYREF
  _BYTE v101[16]; // [xsp+4D8h] [xbp-178h] BYREF
  _BYTE v102[16]; // [xsp+4E8h] [xbp-168h] BYREF
  _BYTE v103[16]; // [xsp+4F8h] [xbp-158h] BYREF
  _BYTE v104[16]; // [xsp+508h] [xbp-148h] BYREF
  _BYTE v105[16]; // [xsp+518h] [xbp-138h] BYREF
  _BYTE v106[16]; // [xsp+528h] [xbp-128h] BYREF
  _BYTE v107[16]; // [xsp+538h] [xbp-118h] BYREF
  _BYTE v108[16]; // [xsp+548h] [xbp-108h] BYREF
  _BYTE v109[16]; // [xsp+558h] [xbp-F8h] BYREF
  _BYTE v110[16]; // [xsp+568h] [xbp-E8h] BYREF
  _BYTE v111[16]; // [xsp+578h] [xbp-D8h] BYREF
  _BYTE v112[16]; // [xsp+588h] [xbp-C8h] BYREF
  _BYTE v113[16]; // [xsp+598h] [xbp-B8h] BYREF
  _BYTE v114[16]; // [xsp+5A8h] [xbp-A8h] BYREF
  _BYTE v115[16]; // [xsp+5B8h] [xbp-98h] BYREF
  _BYTE v116[16]; // [xsp+5C8h] [xbp-88h] BYREF
  _BYTE v117[16]; // [xsp+5D8h] [xbp-78h] BYREF
  _BYTE v118[16]; // [xsp+5E8h] [xbp-68h] BYREF
  _BYTE v119[16]; // [xsp+5F8h] [xbp-58h] BYREF
  __int64 v120; // [xsp+608h] [xbp-48h]

  v0 = &PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17647;
  v120 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  LogicDataTables::sm_loaded = 0;
  v1 = *(TABLES + v0);
  if ( v1 )
    goto LABEL_4;
  while ( 1 )
  {
    v0 += 8;
    if ( v0 == 488 )
      break;
    v1 = *(TABLES + v0);
    if ( v1 )
LABEL_4:
      (*(*v1 + 64LL))(v1);
  }
  String::String(v119, "Diamonds");
  s_pDiamondData = (*(**(&xmmword_11EEB88 + 1) + 48LL))(*(&xmmword_11EEB88 + 1), v119, 0);
  String::~String(v119);
  String::String(v118, "ButtonClick2");
  LogicDataTables::sm_pSoundButtonClick2 = (*(*xmmword_11EEB88 + 48LL))(xmmword_11EEB88, v118, 0);
  String::~String(v118);
  String::String(v117, "UltiGain");
  LogicDataTables::sm_pUltiGainEffect = (*(**(&xmmword_11EEB98 + 1) + 48LL))(*(&xmmword_11EEB98 + 1), v117, 0);
  String::~String(v117);
  String::String(v116, "UltiReady");
  LogicDataTables::sm_pUltiReadyEffect = (*(**(&xmmword_11EEB98 + 1) + 48LL))(*(&xmmword_11EEB98 + 1), v116, 0);
  String::~String(v116);
  String::String(v115, "Healing");
  LogicDataTables::sm_pHealEffect = (*(**(&xmmword_11EEB98 + 1) + 48LL))(*(&xmmword_11EEB98 + 1), v115, 0);
  String::~String(v115);
  String::String(v114, "HealingBig");
  LogicDataTables::sm_pBigHealEffect = (*(**(&xmmword_11EEB98 + 1) + 48LL))(*(&xmmword_11EEB98 + 1), v114, 0);
  String::~String(v114);
  String::String(v113, "Collect_plasmoid");
  LogicDataTables::sm_pCollectPointsEffect = (*(**(&xmmword_11EEB98 + 1) + 48LL))(*(&xmmword_11EEB98 + 1), v113, 0);
  String::~String(v113);
  String::String(v112, "Collect_powerup");
  LogicDataTables::sm_pCollectPowerupEffect = (*(**(&xmmword_11EEB98 + 1) + 48LL))(*(&xmmword_11EEB98 + 1), v112, 0);
  String::~String(v112);
  String::String(v111, "Collect_shield");
  LogicDataTables::sm_pCollectShieldEffect = (*(**(&xmmword_11EEB98 + 1) + 48LL))(*(&xmmword_11EEB98 + 1), v111, 0);
  String::~String(v111);
  String::String(v110, "gadget_cleanse_activate");
  LogicDataTables::sm_pCollectCleanseEffect = (*(**(&xmmword_11EEB98 + 1) + 48LL))(*(&xmmword_11EEB98 + 1), v110, 0);
  String::~String(v110);
  String::String(v109, "Collect_berserk");
  LogicDataTables::sm_pCollectBerserkEffect = (*(**(&xmmword_11EEB98 + 1) + 48LL))(*(&xmmword_11EEB98 + 1), v109, 0);
  String::~String(v109);
  String::String(v108, "Collect_speed");
  LogicDataTables::sm_pCollectSpeedEffect = (*(**(&xmmword_11EEB98 + 1) + 48LL))(*(&xmmword_11EEB98 + 1), v108, 0);
  String::~String(v108);
  String::String(v107, "Spawn_plasmoid");
  LogicDataTables::sm_pPlasmoidSpawnEffect = (*(**(&xmmword_11EEB98 + 1) + 48LL))(*(&xmmword_11EEB98 + 1), v107, 0);
  String::~String(v107);
  String::String(v106, "laser_ball_catch");
  LogicDataTables::sm_pLaserBallCatchedEffect = (*(**(&xmmword_11EEB98 + 1) + 48LL))(*(&xmmword_11EEB98 + 1), v106, 0);
  String::~String(v106);
  String::String(v105, "laser_ball_catch_other");
  LogicDataTables::sm_pLaserBallCatchedOtherEffect = (*(**(&xmmword_11EEB98 + 1) + 48LL))(
                                                       *(&xmmword_11EEB98 + 1),
                                                       v105,
                                                       0);
  String::~String(v105);
  String::String(v104, "laser_ball_goal");
  LogicDataTables::sm_pLaserBallGoalEffect = (*(**(&xmmword_11EEB98 + 1) + 48LL))(*(&xmmword_11EEB98 + 1), v104, 0);
  String::~String(v104);
  String::String(v103, "laser_ball_throw");
  LogicDataTables::sm_pLaserBallThrowEffect = (*(**(&xmmword_11EEB98 + 1) + 48LL))(*(&xmmword_11EEB98 + 1), v103, 0);
  String::~String(v103);
  String::String(v102, "laser_ball_throw_ulti");
  LogicDataTables::sm_pLaserBallThrowUltiEffect = (*(**(&xmmword_11EEB98 + 1) + 48LL))(*(&xmmword_11EEB98 + 1), v102, 0);
  String::~String(v102);
  String::String(v101, "Bullet_bounce");
  LogicDataTables::sm_pBulletBounceEffect = (*(**(&xmmword_11EEB98 + 1) + 48LL))(*(&xmmword_11EEB98 + 1), v101, 0);
  String::~String(v101);
  String::String(v100, "low_health");
  LogicDataTables::sm_pLowHealthEffect = (*(**(&xmmword_11EEB98 + 1) + 48LL))(*(&xmmword_11EEB98 + 1), v100, 0);
  String::~String(v100);
  String::String(v99, "very_low_health");
  LogicDataTables::sm_pVeryLowHealthEffect = (*(**(&xmmword_11EEB98 + 1) + 48LL))(*(&xmmword_11EEB98 + 1), v99, 0);
  String::~String(v99);
  String::String(v98, "poisoned");
  LogicDataTables::sm_pPoisonedEffect = (*(**(&xmmword_11EEB98 + 1) + 48LL))(*(&xmmword_11EEB98 + 1), v98, 0);
  String::~String(v98);
  String::String(v97, "poisoned_crippled");
  LogicDataTables::sm_pPoisonedCrippleEffect = (*(**(&xmmword_11EEB98 + 1) + 48LL))(*(&xmmword_11EEB98 + 1), v97, 0);
  String::~String(v97);
  String::String(v96, "burning");
  LogicDataTables::sm_pBurningEffect = (*(**(&xmmword_11EEB98 + 1) + 48LL))(*(&xmmword_11EEB98 + 1), v96, 0);
  String::~String(v96);
  String::String(v95, "crow_002_shocked");
  LogicDataTables::sm_pShockEffect = (*(**(&xmmword_11EEB98 + 1) + 48LL))(*(&xmmword_11EEB98 + 1), v95, 0);
  String::~String(v95);
  String::String(v94, "boss");
  LogicDataTables::sm_pBossEffect = (*(**(&xmmword_11EEB98 + 1) + 48LL))(*(&xmmword_11EEB98 + 1), v94, 0);
  String::~String(v94);
  String::String(v93, "ruffsBuff");
  LogicDataTables::sm_pRuffsBuffEffect = (*(**(&xmmword_11EEB98 + 1) + 48LL))(*(&xmmword_11EEB98 + 1), v93, 0);
  String::~String(v93);
  String::String(v92, "gen_debuff_curse");
  LogicDataTables::sm_pCurseEffect = (*(**(&xmmword_11EEB98 + 1) + 48LL))(*(&xmmword_11EEB98 + 1), v92, 0);
  String::~String(v92);
  String::String(v91, "Shield_King");
  LogicDataTables::sm_pProtectedKingEffect = (*(**(&xmmword_11EEB98 + 1) + 48LL))(*(&xmmword_11EEB98 + 1), v91, 0);
  String::~String(v91);
  String::String(v90, "laser_ball_glow");
  LogicDataTables::sm_pLaserBallEffect = (*(**(&xmmword_11EEB98 + 1) + 48LL))(*(&xmmword_11EEB98 + 1), v90, 0);
  String::~String(v90);
  String::String(v89, "laser_ball_glow_ulti");
  LogicDataTables::sm_pLaserBallEffectUlti = (*(**(&xmmword_11EEB98 + 1) + 48LL))(*(&xmmword_11EEB98 + 1), v89, 0);
  String::~String(v89);
  String::String(v88, "laser_ball_fly");
  LogicDataTables::sm_pLaserBallEffectFly = (*(**(&xmmword_11EEB98 + 1) + 48LL))(*(&xmmword_11EEB98 + 1), v88, 0);
  String::~String(v88);
  String::String(v87, "laser_ball_fly_high");
  LogicDataTables::sm_pLaserBallEffectFlyHigh = (*(**(&xmmword_11EEB98 + 1) + 48LL))(*(&xmmword_11EEB98 + 1), v87, 0);
  String::~String(v87);
  String::String(v86, "laser_ball_fly_ulti");
  LogicDataTables::sm_pLaserBallEffectFlyUlti = (*(**(&xmmword_11EEB98 + 1) + 48LL))(*(&xmmword_11EEB98 + 1), v86, 0);
  String::~String(v86);
  String::String(v85, "HealWithAutoAttack");
  LogicDataTables::sm_pHealWithMainAttack = (*(**(&xmmword_11EEBE8 + 1) + 48LL))(*(&xmmword_11EEBE8 + 1), v85, 0);
  String::~String(v85);
  String::String(v84, "AutoHeal");
  LogicDataTables::sm_pAutoHeal = (*(**(&xmmword_11EEBE8 + 1) + 48LL))(*(&xmmword_11EEBE8 + 1), v84, 0);
  String::~String(v84);
  String::String(v83, "RuffsIncreaseHealth");
  LogicDataTables::sm_pIncreaseHealthEffect = (*(**(&xmmword_11EEBE8 + 1) + 48LL))(*(&xmmword_11EEBE8 + 1), v83, 0);
  String::~String(v83);
  String::String(v82, "Open");
  v2 = qword_11EEC40;
  if ( qword_11EEC40 )
    v2 = (*(*qword_11EEC40 + 48LL))(qword_11EEC40, v82, 0);
  LogicDataTables::sm_pOpenTileData = v2;
  String::~String(v82);
  String::String(v81, "Water");
  v3 = qword_11EEC40;
  if ( qword_11EEC40 )
    v3 = (*(*qword_11EEC40 + 48LL))(qword_11EEC40, v81, 0);
  LogicDataTables::sm_pWaterTileData = v3;
  String::~String(v81);
  String::String(v80, "SpawnPoint1");
  v4 = qword_11EEC40;
  if ( qword_11EEC40 )
    v4 = (*(*qword_11EEC40 + 48LL))(qword_11EEC40, v80, 0);
  LogicDataTables::sm_pSpawnPoint1TileData = v4;
  String::~String(v80);
  String::String(v79, "SpawnPoint2");
  v5 = qword_11EEC40;
  if ( qword_11EEC40 )
    v5 = (*(*qword_11EEC40 + 48LL))(qword_11EEC40, v79, 0);
  LogicDataTables::sm_pSpawnPoint2TileData = v5;
  String::~String(v79);
  String::String(v78, "ReSpawnPoint1");
  v6 = qword_11EEC40;
  if ( qword_11EEC40 )
    v6 = (*(*qword_11EEC40 + 48LL))(qword_11EEC40, v78, 0);
  LogicDataTables::sm_pReSpawnPoint1TileData = v6;
  String::~String(v78);
  String::String(v77, "ReSpawnPoint2");
  v7 = qword_11EEC40;
  if ( qword_11EEC40 )
    v7 = (*(*qword_11EEC40 + 48LL))(qword_11EEC40, v77, 0);
  LogicDataTables::sm_pReSpawnPoint2TileData = v7;
  String::~String(v77);
  String::String(v76, "Crate");
  v8 = qword_11EEC40;
  if ( qword_11EEC40 )
    v8 = (*(*qword_11EEC40 + 48LL))(qword_11EEC40, v76, 0);
  LogicDataTables::sm_pCrateTileData = v8;
  String::~String(v76);
  String::String(v75, "Base");
  v9 = qword_11EEC40;
  if ( qword_11EEC40 )
    v9 = (*(*qword_11EEC40 + 48LL))(qword_11EEC40, v75, 0);
  LogicDataTables::sm_pBaseTileData = v9;
  String::~String(v75);
  String::String(v74, "SpringBoard");
  v10 = qword_11EEC40;
  if ( qword_11EEC40 )
    v10 = (*(*qword_11EEC40 + 48LL))(qword_11EEC40, v74, 0);
  LogicDataTables::sm_pSpringBoardTileData = v10;
  String::~String(v74);
  String::String(v73, "Teleport1");
  v11 = qword_11EEC40;
  if ( qword_11EEC40 )
    v11 = (*(*qword_11EEC40 + 48LL))(qword_11EEC40, v73, 0);
  LogicDataTables::sm_pTeleport1TileData = v11;
  String::~String(v73);
  String::String(v72, "Teleport2");
  v12 = qword_11EEC40;
  if ( qword_11EEC40 )
    v12 = (*(*qword_11EEC40 + 48LL))(qword_11EEC40, v72, 0);
  LogicDataTables::sm_pTeleport2TileData = v12;
  String::~String(v72);
  String::String(v71, "Teleport3");
  v13 = qword_11EEC40;
  if ( qword_11EEC40 )
    v13 = (*(*qword_11EEC40 + 48LL))(qword_11EEC40, v71, 0);
  LogicDataTables::sm_pTeleport3TileData = v13;
  String::~String(v71);
  String::String(v70, "Teleport4");
  v14 = qword_11EEC40;
  if ( qword_11EEC40 )
    v14 = (*(*qword_11EEC40 + 48LL))(qword_11EEC40, v70, 0);
  LogicDataTables::sm_pTeleport4TileData = v14;
  String::~String(v70);
  String::String(v69, "InvisibleIndestructible");
  v15 = qword_11EEC40;
  if ( qword_11EEC40 )
    v15 = (*(*qword_11EEC40 + 48LL))(qword_11EEC40, v69, 0);
  LogicDataTables::sm_pInvisibleTileData = v15;
  String::~String(v69);
  String::String(v68, "SiegeBolt");
  v16 = qword_11EEC40;
  if ( qword_11EEC40 )
    v16 = (*(*qword_11EEC40 + 48LL))(qword_11EEC40, v68, 0);
  LogicDataTables::sm_pSiegeBoltTileData = v16;
  String::~String(v68);
  String::String(v67, "Healing");
  v17 = qword_11EEC40;
  if ( qword_11EEC40 )
    v17 = (*(*qword_11EEC40 + 48LL))(qword_11EEC40, v67, 0);
  LogicDataTables::sm_pHealingTileData = v17;
  String::~String(v67);
  String::String(v66, "IntervalDamage");
  v18 = qword_11EEC40;
  if ( qword_11EEC40 )
    v18 = (*(*qword_11EEC40 + 48LL))(qword_11EEC40, v66, 0);
  LogicDataTables::sm_pIntervalDamageTileData = v18;
  String::~String(v66);
  String::String(v65, "MenuMusic");
  LogicDataTables::sm_pMenuMusic = (*(*xmmword_11EEBC8 + 48LL))(xmmword_11EEBC8, v65, 0);
  String::~String(v65);
  String::String(v64, "WinJingle");
  LogicDataTables::sm_pWinMusic = (*(*xmmword_11EEBC8 + 48LL))(xmmword_11EEBC8, v64, 0);
  String::~String(v64);
  String::String(v63, "DrawJingle");
  LogicDataTables::sm_pDrawMusic = (*(*xmmword_11EEBC8 + 48LL))(xmmword_11EEBC8, v63, 0);
  String::~String(v63);
  String::String(v62, "LoseJingle");
  LogicDataTables::sm_pLoseMusic = (*(*xmmword_11EEBC8 + 48LL))(xmmword_11EEBC8, v62, 0);
  String::~String(v62);
  String::String(v61, "Panictime");
  LogicDataTables::sm_pSuddenDeathMusic = (*(*xmmword_11EEBC8 + 48LL))(xmmword_11EEBC8, v61, 0);
  String::~String(v61);
  String::String(v60, "30_sec_panic");
  LogicDataTables::sm_pOverTimeMusic = (*(*xmmword_11EEBC8 + 48LL))(xmmword_11EEBC8, v60, 0);
  String::~String(v60);
  String::String(v59, "Gold");
  s_pGoldData = (*(**(&xmmword_11EEB88 + 1) + 48LL))(*(&xmmword_11EEB88 + 1), v59, 0);
  String::~String(v59);
  String::String(v58, "Dust");
  s_pDustData = (*(**(&xmmword_11EEB88 + 1) + 48LL))(*(&xmmword_11EEB88 + 1), v58, 0);
  String::~String(v58);
  String::String(v57, "Upgradium");
  s_pUpgradiumData = (*(**(&xmmword_11EEB88 + 1) + 48LL))(*(&xmmword_11EEB88 + 1), v57, 0);
  String::~String(v57);
  String::String(v56, "Bolts");
  s_pBoltsData = (*(**(&xmmword_11EEB88 + 1) + 48LL))(*(&xmmword_11EEB88 + 1), v56, 0);
  String::~String(v56);
  String::String(v55, "HeroLvlUpMaterial");
  s_pHeroLvlUpMaterialData = (*(**(&xmmword_11EEB88 + 1) + 48LL))(*(&xmmword_11EEB88 + 1), v55, 0);
  String::~String(v55);
  String::String(v54, "FirstWins");
  s_pFirstWinsData = (*(**(&xmmword_11EEB88 + 1) + 48LL))(*(&xmmword_11EEB88 + 1), v54, 0);
  String::~String(v54);
  String::String(v53, "LegendaryTrophies");
  s_pStarPointsData = (*(**(&xmmword_11EEB88 + 1) + 48LL))(*(&xmmword_11EEB88 + 1), v53, 0);
  String::~String(v53);
  String::String(v52, "Ulti_button_press");
  LogicDataTables::sm_pUltiButtonClick = (*(*xmmword_11EEB88 + 48LL))(xmmword_11EEB88, v52, 0);
  String::~String(v52);
  String::String(v51, "Ulti_button_cancel");
  LogicDataTables::sm_pUltiButtonCancel = (*(*xmmword_11EEB88 + 48LL))(xmmword_11EEB88, v51, 0);
  String::~String(v51);
  String::String(v50, "Menu_goback");
  LogicDataTables::sm_pBackButtonSound = (*(*xmmword_11EEB88 + 48LL))(xmmword_11EEB88, v50, 0);
  String::~String(v50);
  String::String(v49, "Menu_dismiss");
  LogicDataTables::sm_pCloseButtonSound = (*(*xmmword_11EEB88 + 48LL))(xmmword_11EEB88, v49, 0);
  String::~String(v49);
  String::String(v48, "Wind_gust");
  LogicDataTables::sm_pWindSound = (*(*xmmword_11EEB88 + 48LL))(xmmword_11EEB88, v48, 0);
  String::~String(v48);
  String::String(v47, "Tutorial");
  s_pTutorialData = (*(**(&xmmword_11EEBD8 + 1) + 48LL))(*(&xmmword_11EEBD8 + 1), v47, 0);
  String::~String(v47);
  String::String(v46, "bull_sware");
  LogicDataTables::sm_pBerserkEffect = (*(**(&xmmword_11EEB98 + 1) + 48LL))(*(&xmmword_11EEB98 + 1), v46, 0);
  String::~String(v46);
  String::String(v45, "buff_shield");
  LogicDataTables::sm_pBuffShieldEffect = (*(**(&xmmword_11EEB98 + 1) + 48LL))(*(&xmmword_11EEB98 + 1), v45, 0);
  String::~String(v45);
  String::String(v44, "consumable_shield");
  LogicDataTables::sm_pConsumableShieldEffect = (*(**(&xmmword_11EEB98 + 1) + 48LL))(*(&xmmword_11EEB98 + 1), v44, 0);
  String::~String(v44);
  String::String(v43, "slowed");
  LogicDataTables::sm_pSlowedEffect = (*(**(&xmmword_11EEB98 + 1) + 48LL))(*(&xmmword_11EEB98 + 1), v43, 0);
  String::~String(v43);
  String::String(v42, "buff_speedUp");
  LogicDataTables::sm_pSpeedUpEffect = (*(**(&xmmword_11EEB98 + 1) + 48LL))(*(&xmmword_11EEB98 + 1), v42, 0);
  String::~String(v42);
  String::String(v41, "stunned");
  LogicDataTables::sm_pStunnedEffect = (*(**(&xmmword_11EEB98 + 1) + 48LL))(*(&xmmword_11EEB98 + 1), v41, 0);
  String::~String(v41);
  String::String(v40, "weakly_stunned");
  LogicDataTables::sm_pWeaklyStunnedEffect = (*(**(&xmmword_11EEB98 + 1) + 48LL))(*(&xmmword_11EEB98 + 1), v40, 0);
  String::~String(v40);
  String::String(v39, "Spawn_Shield");
  LogicDataTables::sm_pSpawnShieldEffect = (*(**(&xmmword_11EEB98 + 1) + 48LL))(*(&xmmword_11EEB98 + 1), v39, 0);
  String::~String(v39);
  String::String(v38, "Shield_Boss_Race");
  LogicDataTables::sm_pShieldEffectBossRace = (*(**(&xmmword_11EEB98 + 1) + 48LL))(*(&xmmword_11EEB98 + 1), v38, 0);
  String::~String(v38);
  String::String(v37, "snake_oil_poison_1");
  LogicDataTables::sm_pSnakeOilPoisonEffect = (*(**(&xmmword_11EEB98 + 1) + 48LL))(*(&xmmword_11EEB98 + 1), v37, 0);
  String::~String(v37);
  String::String(v36, "snake_oil_poison_2");
  LogicDataTables::sm_pSnakeOilPoisonEffect2 = (*(**(&xmmword_11EEB98 + 1) + 48LL))(*(&xmmword_11EEB98 + 1), v36, 0);
  String::~String(v36);
  String::String(v35, "snake_oil_poison_3");
  LogicDataTables::sm_pSnakeOilPoisonEffect3 = (*(**(&xmmword_11EEB98 + 1) + 48LL))(*(&xmmword_11EEB98 + 1), v35, 0);
  String::~String(v35);
  String::String(v34, "heal_over_time_1");
  LogicDataTables::sm_pHealthRegenEffect = (*(**(&xmmword_11EEB98 + 1) + 48LL))(*(&xmmword_11EEB98 + 1), v34, 0);
  String::~String(v34);
  String::String(v33, "heal_over_time_2");
  LogicDataTables::sm_pHealthRegenEffect2 = (*(**(&xmmword_11EEB98 + 1) + 48LL))(*(&xmmword_11EEB98 + 1), v33, 0);
  String::~String(v33);
  String::String(v32, "heal_over_time_3");
  LogicDataTables::sm_pHealthRegenEffect3 = (*(**(&xmmword_11EEB98 + 1) + 48LL))(*(&xmmword_11EEB98 + 1), v32, 0);
  String::~String(v32);
  String::String(v31, "heal_suppress");
  LogicDataTables::sm_pHealSuppressEffect = (*(**(&xmmword_11EEB98 + 1) + 48LL))(*(&xmmword_11EEB98 + 1), v31, 0);
  String::~String(v31);
  String::String(v30, "silenced");
  LogicDataTables::sm_pSilenceEffect = (*(**(&xmmword_11EEB98 + 1) + 48LL))(*(&xmmword_11EEB98 + 1), v30, 0);
  String::~String(v30);
  String::String(v29, "gadget_on_loop");
  LogicDataTables::sm_pUltiChangedEffect = (*(**(&xmmword_11EEB98 + 1) + 48LL))(*(&xmmword_11EEB98 + 1), v29, 0);
  String::~String(v29);
  String::String(v28, "ARCHIVED");
  LogicDataTables::sm_pArchivedSkinCampaignData = (*(**(&xmmword_11EED28 + 1) + 48LL))(*(&xmmword_11EED28 + 1), v28, 0);
  String::~String(v28);
  String::String(v27, "SILVER");
  LogicDataTables::sm_pSilverSkinCampaignData = (*(**(&xmmword_11EED28 + 1) + 48LL))(*(&xmmword_11EED28 + 1), v27, 0);
  String::~String(v27);
  String::String(v26, "GOLD");
  LogicDataTables::sm_pGoldSkinCampaignData = (*(**(&xmmword_11EED28 + 1) + 48LL))(*(&xmmword_11EED28 + 1), v26, 0);
  String::~String(v26);
  String::String(v25, "RANKED");
  LogicDataTables::sm_pRankedSkinCampaignData = (*(**(&xmmword_11EED28 + 1) + 48LL))(*(&xmmword_11EED28 + 1), v25, 0);
  String::~String(v25);
  v19 = 1;
  LogicTimeUtil::getCurrentTime();
  v20 = qword_11EEB70;
  if ( qword_11EEB70 )
    goto LABEL_42;
  while ( ++v19 != 61 )
  {
    v20 = TABLES[v19];
    if ( v20 )
    {
LABEL_42:
      (*(*v20 + 72LL))(v20);
      LogicTimeUtil::getCurrentTime();
      String::format(v24, "createReferences for table %d took %d ms", v23);
      String::~String(v24);
    }
  }
  v21 = &PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17647;
  result = *(TABLES + v21);
  if ( result )
    goto LABEL_46;
  while ( 1 )
  {
    v21 += 8;
    if ( v21 == 488 )
      break;
    result = *(TABLES + v21);
    if ( result )
LABEL_46:
      result = (*(*result + 80LL))(result);
  }
  LogicDataTables::sm_loaded = 1;
  return result;
}
// 589B08: variable 'v23' is possibly undefined
// 8: using guessed type char PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17647;
// 11EE748: using guessed type __int64 LogicDataTables::sm_pCollectPointsEffect;
// 11EE7D0: using guessed type __int64 LogicDataTables::sm_pSpringBoardTileData;
// 11EE9A0: using guessed type __int64 LogicDataTables::sm_pLowHealthEffect;
// 11EEB68: using guessed type _QWORD TABLES[1];
// 11EEB70: using guessed type __int64 qword_11EEB70;
// 11EEB88: using guessed type __int128 xmmword_11EEB88;
// 11EEB98: using guessed type __int128 xmmword_11EEB98;
// 11EEBC8: using guessed type __int128 xmmword_11EEBC8;
// 11EEBD8: using guessed type __int128 xmmword_11EEBD8;
// 11EEBE8: using guessed type __int128 xmmword_11EEBE8;
// 11EEC40: using guessed type __int64 qword_11EEC40;
// 11EED28: using guessed type __int128 xmmword_11EED28;
// 11EED98: using guessed type __int64 LogicDataTables::sm_pSnakeOilPoisonEffect2;
// 11EEDE8: using guessed type __int64 LogicDataTables::sm_pPlasmoidSpawnEffect;
// 11EEE20: using guessed type __int64 LogicDataTables::sm_pCloseButtonSound;
// 11EEEB8: using guessed type __int64 LogicDataTables::sm_pSpawnPoint1TileData;
// 11EEEE0: using guessed type __int64 LogicDataTables::sm_pSilenceEffect;
// 11EEF10: using guessed type __int64 LogicDataTables::sm_pWindSound;
// 11EF0D8: using guessed type __int64 LogicDataTables::sm_pShockEffect;
// 11EF118: using guessed type __int64 LogicDataTables::sm_pLaserBallEffectFlyUlti;
// 11EF168: using guessed type __int64 LogicDataTables::sm_pGoldSkinCampaignData;
// 11EF2E8: using guessed type __int64 LogicDataTables::sm_pCollectSpeedEffect;
// 11EF328: using guessed type __int64 s_pUpgradiumData;
// 11EF330: using guessed type __int64 LogicDataTables::sm_pSpawnPoint2TileData;
// 11EFFA8: using guessed type __int64 s_pStarPointsData;
// 11F02A8: using guessed type __int64 LogicDataTables::sm_pInvisibleTileData;
// 11F02B8: using guessed type __int64 LogicDataTables::sm_pUltiButtonClick;
// 11F06D8: using guessed type __int64 LogicDataTables::sm_pTeleport3TileData;
// 11F06E8: using guessed type __int64 LogicDataTables::sm_pAutoHeal;
// 11F07A0: using guessed type __int64 LogicDataTables::sm_pLaserBallThrowEffect;
// 11F0818: using guessed type __int64 s_pBoltsData;
// 11F0900: using guessed type __int64 LogicDataTables::sm_pBulletBounceEffect;
// 11F0A88: using guessed type __int64 LogicDataTables::sm_pWaterTileData;
// 11F0AC8: using guessed type __int64 LogicDataTables::sm_pCurseEffect;
// 11F2BB8: using guessed type __int64 LogicDataTables::sm_pRankedSkinCampaignData;
// 11F2C20: using guessed type __int64 LogicDataTables::sm_pConsumableShieldEffect;
// 11F2C30: using guessed type __int64 s_pDustData;
// 11F2C80: using guessed type __int64 LogicDataTables::sm_pShieldEffectBossRace;
// 11F2DE0: using guessed type __int64 LogicDataTables::sm_pRuffsBuffEffect;
// 11F2FA8: using guessed type __int64 LogicDataTables::sm_pCollectBerserkEffect;
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F30F8: using guessed type __int64 LogicDataTables::sm_pCollectPowerupEffect;
// 11F3240: using guessed type __int64 LogicDataTables::sm_pBackButtonSound;
// 11F3598: using guessed type __int64 LogicDataTables::sm_pLoseMusic;
// 11F3700: using guessed type __int64 LogicDataTables::sm_pOverTimeMusic;
// 11F3830: using guessed type __int64 LogicDataTables::sm_pCrateTileData;
// 11F6378: using guessed type __int64 LogicDataTables::sm_pHealthRegenEffect3;
// 11F63D8: using guessed type __int64 LogicDataTables::sm_pWeaklyStunnedEffect;
// 11F65A8: using guessed type __int64 s_pTutorialData;
// 11F66C0: using guessed type __int64 LogicDataTables::sm_pHealSuppressEffect;
// 11F66D8: using guessed type __int64 LogicDataTables::sm_pPoisonedCrippleEffect;
// 11F6960: using guessed type __int64 LogicDataTables::sm_pSoundButtonClick2;
// 11F6968: using guessed type __int64 LogicDataTables::sm_pIncreaseHealthEffect;
// 11F69C0: using guessed type __int64 LogicDataTables::sm_pLaserBallEffectUlti;
// 11F6AE0: using guessed type __int64 LogicDataTables::sm_pIntervalDamageTileData;
// 11F6B08: using guessed type __int64 LogicDataTables::sm_pBuffShieldEffect;
// 11F6C50: using guessed type __int64 LogicDataTables::sm_pArchivedSkinCampaignData;
// 11F6D20: using guessed type __int64 LogicDataTables::sm_pBigHealEffect;
// 11F6DB8: using guessed type __int64 LogicDataTables::sm_pTeleport2TileData;
// 11F6E08: using guessed type __int64 LogicDataTables::sm_pSnakeOilPoisonEffect;
// 11F6ED0: using guessed type __int64 LogicDataTables::sm_pLaserBallGoalEffect;
// 11F6F98: using guessed type __int64 LogicDataTables::sm_pBossEffect;
// 11F7140: using guessed type __int64 LogicDataTables::sm_pStunnedEffect;
// 11F7148: using guessed type __int64 LogicDataTables::sm_pLaserBallEffectFlyHigh;
// 11F73E0: using guessed type __int64 LogicDataTables::sm_pLaserBallCatchedEffect;
// 11F7480: using guessed type __int64 LogicDataTables::sm_pDrawMusic;
// 11F7520: using guessed type __int64 LogicDataTables::sm_pWinMusic;
// 11F7538: using guessed type __int64 LogicDataTables::sm_pLaserBallEffectFly;
// 11F76F0: using guessed type char LogicDataTables::sm_loaded;
// 11F77B8: using guessed type __int64 LogicDataTables::sm_pSnakeOilPoisonEffect3;
// 11F7910: using guessed type __int64 LogicDataTables::sm_pSilverSkinCampaignData;
// 11F7AB8: using guessed type __int64 LogicDataTables::sm_pHealthRegenEffect2;
// 11F7AC0: using guessed type __int64 LogicDataTables::sm_pHealingTileData;
// 11F7B60: using guessed type __int64 s_pGoldData;
// 11F7C68: using guessed type __int64 LogicDataTables::sm_pBaseTileData;
// 11F7E98: using guessed type __int64 LogicDataTables::sm_pUltiButtonCancel;
// 11F80D8: using guessed type __int64 LogicDataTables::sm_pTeleport1TileData;
// 11F8150: using guessed type __int64 s_pHeroLvlUpMaterialData;
// 11F8218: using guessed type __int64 LogicDataTables::sm_pCollectCleanseEffect;
// 11F8270: using guessed type __int64 LogicDataTables::sm_pProtectedKingEffect;
// 11F8300: using guessed type __int64 LogicDataTables::sm_pLaserBallCatchedOtherEffect;
// 11F9B70: using guessed type __int64 LogicDataTables::sm_pSuddenDeathMusic;
// 11FBD60: using guessed type __int64 LogicDataTables::sm_pUltiReadyEffect;
// 11FBE38: using guessed type __int64 LogicDataTables::sm_pSiegeBoltTileData;
// 11FBEB0: using guessed type __int64 LogicDataTables::sm_pCollectShieldEffect;
// 11FC088: using guessed type __int64 LogicDataTables::sm_pUltiGainEffect;
// 11FC1A0: using guessed type __int64 LogicDataTables::sm_pSpawnShieldEffect;
// 11FD668: using guessed type __int64 LogicDataTables::sm_pSlowedEffect;
// 11FD698: using guessed type __int64 LogicDataTables::sm_pHealWithMainAttack;
// 11FD6E0: using guessed type __int64 LogicDataTables::sm_pHealthRegenEffect;
// 11FD730: using guessed type __int64 LogicDataTables::sm_pHealEffect;
// 11FD798: using guessed type __int64 LogicDataTables::sm_pPoisonedEffect;
// 11FD7A8: using guessed type __int64 LogicDataTables::sm_pSpeedUpEffect;
// 11FD7E0: using guessed type __int64 LogicDataTables::sm_pOpenTileData;
// 11FD808: using guessed type __int64 LogicDataTables::sm_pBurningEffect;
// 11FD888: using guessed type __int64 LogicDataTables::sm_pReSpawnPoint1TileData;
// 11FF948: using guessed type __int64 LogicDataTables::sm_pLaserBallThrowUltiEffect;
// 11FFA18: using guessed type __int64 s_pDiamondData;

//----- (000000000058A9A4) ----------------------------------------------------
__int64 __fastcall LogicDataTables::absDiff(int a1, int a2)
{
  if ( a1 - a2 >= 0 )
    return (a1 - a2);
  else
    return (a2 - a1);
}

//----- (000000000058F2AC) ----------------------------------------------------
__int64 LogicDataTables::getSpawnPoint1TileData()
{
  return LogicDataTables::sm_pSpawnPoint1TileData;
}
// 11EEEB8: using guessed type __int64 LogicDataTables::sm_pSpawnPoint1TileData;

//----- (00000000005916D0) ----------------------------------------------------
__int64 LogicDataTables::getBuffShieldEffect()
{
  return LogicDataTables::sm_pBuffShieldEffect;
}
// 11F6B08: using guessed type __int64 LogicDataTables::sm_pBuffShieldEffect;

//----- (00000000005927E4) ----------------------------------------------------
_QWORD *__fastcall LogicDataTables::getPinByName(__int64 a1, __int64 a2)
{
  return (*(*qword_11EEC80 + 48LL))(qword_11EEC80, qword_11EEC80, a1, a2);
}
// 11EEC80: using guessed type __int64 qword_11EEC80;

//----- (0000000000598644) ----------------------------------------------------
__int64 LogicDataTables::getSilenceEffect()
{
  return LogicDataTables::sm_pSilenceEffect;
}
// 11EEEE0: using guessed type __int64 LogicDataTables::sm_pSilenceEffect;

//----- (00000000005C28DC) ----------------------------------------------------
_QWORD *__fastcall LogicDataTables::getThemeByName(__int64 a1, __int64 a2)
{
  return (*(**(&xmmword_11EECA8 + 1) + 48LL))(*(&xmmword_11EECA8 + 1), *(&xmmword_11EECA8 + 1), a1, a2);
}
// 11EECA8: using guessed type __int128 xmmword_11EECA8;

//----- (00000000005CD540) ----------------------------------------------------
__int64 __fastcall LogicDataTables::getFirstItem(__int64 a1, int a2, __int64 a3)
{
  return LogicDataTables::getItemByIndex(a1, a2, a3, 0);
}

//----- (00000000005D2370) ----------------------------------------------------
__int64 __fastcall LogicDataTables::getDefaultEmoteForSkin(int a1, __int64 a2)
{
  __int64 v2; // x19
  unsigned int v5; // w22
  __int64 v6; // x20
  __int64 v7; // x23
  unsigned int v8; // w21

  v2 = xmmword_11EED08;
  if ( (*(*xmmword_11EED08 + 32LL))(xmmword_11EED08) < 1 )
    return 0;
  if ( a1 == 4 )
  {
    v5 = 0;
    v6 = 0;
    while ( 1 )
    {
      v7 = (*(*v2 + 40LL))(v2, v5);
      if ( !LogicEmoteData::getBattleCategory(v7) && LogicEmoteData::getSkin(v7) == a2 )
        break;
      if ( LogicEmoteData::getBattleCategory(v7) == 4
        && LogicEmoteData::getIsDefaultBattleEmote(v7)
        && !LogicEmoteData::getCharacter(v7) )
      {
        break;
      }
      if ( !v6 )
      {
        if ( LogicEmoteData::getCharacter(v7) )
          v6 = 0;
        else
          v6 = v7;
      }
      if ( ++v5 >= (*(*v2 + 32LL))(v2) )
        return v6;
    }
  }
  else
  {
    v8 = 0;
    v6 = 0;
    while ( 1 )
    {
      v7 = (*(*v2 + 40LL))(v2, v8);
      if ( LogicEmoteData::getBattleCategory(v7) == a1
        && LogicEmoteData::getIsDefaultBattleEmote(v7)
        && !LogicEmoteData::getCharacter(v7) )
      {
        break;
      }
      if ( !v6 )
      {
        if ( LogicEmoteData::getCharacter(v7) )
          v6 = 0;
        else
          v6 = v7;
      }
      if ( ++v8 >= (*(*v2 + 32LL))(v2) )
        return v6;
    }
  }
  return v7;
}
// 11EED08: using guessed type __int128 xmmword_11EED08;

//----- (00000000005DAD2C) ----------------------------------------------------
__int64 LogicDataTables::getCollectPointsEffect()
{
  return LogicDataTables::sm_pCollectPointsEffect;
}
// 11EE748: using guessed type __int64 LogicDataTables::sm_pCollectPointsEffect;

//----- (00000000005DBD78) ----------------------------------------------------
__int64 __fastcall LogicDataTables::getRandomHeroUnlock(__int64 a1, int *a2)
{
  __int64 v2; // x20
  int v5; // w0
  int v6; // w21
  unsigned int v7; // w25
  char *v8; // x23
  int v9; // w22
  int v10; // w19
  char *v11; // x27
  __int64 v12; // x26
  __int64 Target; // x27
  __int64 Home; // x0
  __int64 ConfData; // x0
  _QWORD *ReleaseEntry; // x28
  __int64 v17; // x0
  unsigned __int64 v18; // x0
  __int64 v19; // x12
  __int64 v20; // x10
  int v21; // w8
  __int64 *v22; // x9
  _QWORD *v23; // x11
  __int64 v24; // x11
  _OWORD *v25; // x13
  __int128 *v26; // x14
  __int64 v27; // x15
  __int128 v28; // q0
  __int128 v29; // q1
  __int64 v30; // t1
  unsigned __int64 v31; // x28
  int v32; // w27
  char *v33; // x26
  __int64 v34; // x25
  __int64 v35; // x26
  __int64 v36; // x0
  unsigned __int64 v37; // x0
  __int64 v38; // x12
  __int64 v39; // x10
  int v40; // w8
  __int64 *v41; // x9
  _QWORD *v42; // x11
  __int64 v43; // x11
  _OWORD *v44; // x13
  __int128 *v45; // x14
  __int64 v46; // x15
  __int128 v47; // q0
  __int128 v48; // q1
  __int64 v49; // t1
  __int64 v50; // x19
  unsigned __int64 v52; // [xsp+8h] [xbp-68h]
  int *v53; // [xsp+10h] [xbp-60h]
  char *v54; // [xsp+18h] [xbp-58h]

  v2 = qword_11EEC20;
  v5 = (*(*qword_11EEC20 + 32LL))(qword_11EEC20);
  v53 = a2;
  if ( v5 < 1 )
  {
    v9 = 0;
    v54 = 0;
    v8 = 0;
  }
  else
  {
    v6 = v5;
    if ( a1 )
    {
      v7 = 0;
      v8 = 0;
      v9 = 0;
      v10 = 0;
      v52 = 0;
      v54 = 0;
      do
      {
        v12 = (*(*v2 + 40LL))(v2, v7);
        if ( !LogicCardData::getType(v12) )
        {
          Target = LogicCardData::getTarget(v12);
          Home = LogicHomeMode::getHome(a1);
          ConfData = LogicClientHome::getConfData(Home);
          ReleaseEntry = LogicConfData::getReleaseEntry(ConfData, Target);
          if ( !LogicCharacterData::isDisabled(Target)
            && (!LogicCharacterData::isLockedForChronos(Target) || ReleaseEntry && !*(ReleaseEntry + 2)) )
          {
            if ( v9 == v10 )
            {
              if ( 2 * v9 )
                v10 = 2 * v9;
              else
                v10 = 5;
              if ( v9 >= v10 )
              {
                v11 = v54;
                v10 = v9;
              }
              else
              {
                if ( v10 >> 61 )
                  v17 = -1;
                else
                  v17 = 8LL * v10;
                v18 = ___Znam(v17);
                v19 = (v9 - 1);
                v11 = v18;
                if ( v9 >= 1 )
                {
                  v20 = v19 + 1;
                  v21 = v9;
                  v22 = v8;
                  v23 = v18;
                  if ( (v19 + 1) < 4 )
                    goto LABEL_65;
                  if ( v18 < &v8[8 * v19 + 8] )
                  {
                    v23 = v18;
                    v21 = v9;
                    v22 = v8;
                    if ( v52 < v18 + 8 * v19 + 8 )
                      goto LABEL_65;
                  }
                  v24 = 8 * (v20 & 0x1FFFFFFFCLL);
                  v25 = (v18 + 16);
                  v21 = v9 - (v20 & 0xFFFFFFFC);
                  v22 = &v8[v24];
                  v23 = (v18 + v24);
                  v26 = (v8 + 16);
                  v27 = v20 & 0x1FFFFFFFCLL;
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
                  if ( v20 != (v20 & 0x1FFFFFFFCLL) )
                  {
LABEL_65:
                    do
                    {
                      v30 = *v22++;
                      --v21;
                      *v23++ = v30;
                    }
                    while ( v21 > 0 );
                  }
                }
                if ( v8 )
                  ___ZdaPv(v54);
                v8 = v11;
                v52 = v11;
              }
            }
            else
            {
              v11 = v54;
            }
            *&v8[8 * v9++] = v12;
            v54 = v11;
          }
        }
        ++v7;
      }
      while ( v7 != v6 );
    }
    else
    {
      v31 = 0;
      v8 = 0;
      v9 = 0;
      v32 = 0;
      v54 = 0;
      do
      {
        v34 = (*(*v2 + 40LL))(v2, a1);
        if ( !LogicCardData::getType(v34) )
        {
          v35 = LogicCardData::getTarget(v34);
          if ( !LogicCharacterData::isDisabled(v35) && !LogicCharacterData::isLockedForChronos(v35) )
          {
            if ( v9 == v32 )
            {
              if ( 2 * v9 )
                v32 = 2 * v9;
              else
                v32 = 5;
              if ( v9 >= v32 )
              {
                v33 = v54;
                v32 = v9;
              }
              else
              {
                if ( v32 >> 61 )
                  v36 = -1;
                else
                  v36 = 8LL * v32;
                v37 = ___Znam(v36);
                v38 = (v9 - 1);
                v33 = v37;
                if ( v9 >= 1 )
                {
                  v39 = v38 + 1;
                  v40 = v9;
                  v41 = v8;
                  v42 = v37;
                  if ( (v38 + 1) < 4 )
                    goto LABEL_66;
                  if ( v37 < &v8[8 * v38 + 8] )
                  {
                    v40 = v9;
                    v41 = v8;
                    v42 = v37;
                    if ( v31 < v37 + 8 * v38 + 8 )
                      goto LABEL_66;
                  }
                  v43 = 8 * (v39 & 0x1FFFFFFFCLL);
                  v44 = (v37 + 16);
                  v40 = v9 - (v39 & 0xFFFFFFFC);
                  v41 = &v8[v43];
                  v42 = (v37 + v43);
                  v45 = (v8 + 16);
                  v46 = v39 & 0x1FFFFFFFCLL;
                  do
                  {
                    v47 = *(v45 - 1);
                    v48 = *v45;
                    v46 -= 4;
                    v45 += 2;
                    *(v44 - 1) = v47;
                    *v44 = v48;
                    v44 += 2;
                  }
                  while ( v46 );
                  if ( v39 != (v39 & 0x1FFFFFFFCLL) )
                  {
LABEL_66:
                    do
                    {
                      v49 = *v41++;
                      --v40;
                      *v42++ = v49;
                    }
                    while ( v40 > 0 );
                  }
                }
                if ( v8 )
                  ___ZdaPv(v54);
                v31 = v33;
                v8 = v33;
              }
            }
            else
            {
              v33 = v54;
            }
            *&v8[8 * v9++] = v34;
            v54 = v33;
          }
        }
        LODWORD(a1) = a1 + 1;
      }
      while ( a1 != v6 );
    }
  }
  v50 = *&v8[8 * LogicRandom::rand(v53, v9)];
  if ( v8 )
    ___ZdaPv(v54);
  return v50;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 11EEC20: using guessed type __int64 qword_11EEC20;

//----- (00000000005E9234) ----------------------------------------------------
__int64 LogicDataTables::getCloseButtonSound()
{
  return LogicDataTables::sm_pCloseButtonSound;
}
// 11EEE20: using guessed type __int64 LogicDataTables::sm_pCloseButtonSound;

//----- (00000000005E97A8) ----------------------------------------------------
__int64 LogicDataTables::getTableCount()
{
  return 61;
}

//----- (00000000005E9FF0) ----------------------------------------------------
__int64 LogicDataTables::getStarPointsData()
{
  return s_pStarPointsData;
}
// 11EFFA8: using guessed type __int64 s_pStarPointsData;

//----- (00000000005FC92C) ----------------------------------------------------
_QWORD *__fastcall LogicDataTables::getBillingPackageByName(__int64 a1, __int64 a2)
{
  return (*(*xmmword_11EEB78 + 48LL))(xmmword_11EEB78, xmmword_11EEB78, a1, a2);
}
// 11EEB78: using guessed type __int128 xmmword_11EEB78;

//----- (000000000060843C) ----------------------------------------------------
_QWORD *__fastcall LogicDataTables::getSoundByName(__int64 a1, __int64 a2)
{
  return (*(*xmmword_11EEB88 + 48LL))(xmmword_11EEB88, xmmword_11EEB88, a1, a2);
}
// 11EEB88: using guessed type __int128 xmmword_11EEB88;

//----- (000000000060B978) ----------------------------------------------------
__int64 __fastcall LogicDataTables::getHeroCount(__int64 a1, __int64 a2, int a3, char a4)
{
  __int64 v4; // x21
  int v9; // w0
  int v10; // w22
  unsigned int v11; // w23
  unsigned int i; // w24
  int v13; // w8
  __int64 v14; // x25
  __int64 Target; // x0
  unsigned int j; // w25
  __int64 v17; // x26
  __int64 v18; // x0

  v4 = qword_11EEC20;
  v9 = (*(*qword_11EEC20 + 32LL))(qword_11EEC20);
  if ( v9 < 1 )
  {
    return 0;
  }
  else
  {
    v10 = v9;
    if ( (a4 & 1) != 0 )
    {
      v11 = 0;
      for ( i = 0; i != v10; ++i )
      {
        v14 = (*(*v4 + 40LL))(v4, i);
        Target = LogicCardData::getTarget(v14);
        if ( !LogicCharacterData::isDisabled(Target)
          && !LogicCardData::getType(v14)
          && LogicClientAvatar::getCardCount(a2, v14) >= 1 )
        {
          if ( *(v14 + 132) )
            v13 = 6;
          else
            v13 = *(v14 + 128);
          if ( v13 == a3 )
            ++v11;
        }
      }
    }
    else
    {
      v11 = 0;
      for ( j = 0; j != v10; ++j )
      {
        v17 = (*(*v4 + 40LL))(v4, j);
        v18 = LogicCardData::getTarget(v17);
        if ( !LogicCharacterData::isDisabled(v18)
          && !LogicCardData::getType(v17)
          && LogicClientAvatar::getCardCount(a2, v17) >= 1
          && LogicCardData::getRarity(v17, a1) == a3 )
        {
          ++v11;
        }
      }
    }
  }
  return v11;
}
// 11EEC20: using guessed type __int64 qword_11EEC20;

//----- (0000000000628600) ----------------------------------------------------
_QWORD *__fastcall LogicDataTables::getSkinCampaignByName(__int64 a1, __int64 a2)
{
  return (*(**(&xmmword_11EED28 + 1) + 48LL))(*(&xmmword_11EED28 + 1), *(&xmmword_11EED28 + 1), a1, a2);
}
// 11EED28: using guessed type __int128 xmmword_11EED28;

//----- (0000000000635E48) ----------------------------------------------------
__int64 __fastcall LogicDataTables::getMusicByFrameLabel(__int64 a1)
{
  __int64 v1; // x19
  unsigned int v3; // w21
  __int64 v4; // x22
  void *MovieClipFrameLabel; // x0

  v1 = xmmword_11EEBC8;
  if ( (*(*xmmword_11EEBC8 + 32LL))(xmmword_11EEBC8) < 1 )
    return 0;
  v3 = 0;
  while ( 1 )
  {
    v4 = (*(*v1 + 40LL))(v1, v3);
    MovieClipFrameLabel = LogicMusicData::getMovieClipFrameLabel(v4);
    if ( String::equals(MovieClipFrameLabel, a1) )
      break;
    if ( ++v3 >= (*(*v1 + 32LL))(v1) )
      return 0;
  }
  return v4;
}
// 11EEBC8: using guessed type __int128 xmmword_11EEBC8;

//----- (000000000063C2D8) ----------------------------------------------------
__int64 __fastcall LogicDataTables::getTotalHeroCount(__int64 a1)
{
  __int64 v1; // x19
  int v3; // w0
  int v4; // w20
  unsigned int v5; // w21
  unsigned int i; // w23
  __int64 v7; // x23
  __int64 v8; // x23
  __int64 v9; // x24
  __int64 Target; // x24
  __int64 Home; // x0
  __int64 ConfData; // x0
  _QWORD *ReleaseEntry; // x25

  v1 = qword_11EEC20;
  v3 = (*(*qword_11EEC20 + 32LL))(qword_11EEC20);
  if ( v3 < 1 )
  {
    return 0;
  }
  else
  {
    v4 = v3;
    v5 = 0;
    if ( a1 )
    {
      for ( i = 0; i != v4; ++i )
      {
        v9 = (*(*v1 + 40LL))(v1, i);
        if ( !LogicCardData::getType(v9) )
        {
          Target = LogicCardData::getTarget(v9);
          Home = LogicHomeMode::getHome(a1);
          ConfData = LogicClientHome::getConfData(Home);
          ReleaseEntry = LogicConfData::getReleaseEntry(ConfData, Target);
          if ( !LogicCharacterData::isDisabled(Target)
            && (!LogicCharacterData::isLockedForChronos(Target) || ReleaseEntry && !*(ReleaseEntry + 2)) )
          {
            ++v5;
          }
        }
      }
    }
    else
    {
      do
      {
        v7 = (*(*v1 + 40LL))(v1, a1);
        if ( !LogicCardData::getType(v7) )
        {
          v8 = LogicCardData::getTarget(v7);
          if ( !LogicCharacterData::isDisabled(v8) )
            v5 += !LogicCharacterData::isLockedForChronos(v8);
        }
        LODWORD(a1) = a1 + 1;
      }
      while ( v4 != a1 );
    }
  }
  return v5;
}
// 11EEC20: using guessed type __int64 qword_11EEC20;

//----- (0000000000643C7C) ----------------------------------------------------
__int64 LogicDataTables::getUltiButtonCancelSound()
{
  return LogicDataTables::sm_pUltiButtonCancel;
}
// 11F7E98: using guessed type __int64 LogicDataTables::sm_pUltiButtonCancel;

//----- (0000000000644468) ----------------------------------------------------
_QWORD *__fastcall LogicDataTables::getCarryableByName(__int64 a1, __int64 a2)
{
  return (*(*qword_11EED48 + 48LL))(qword_11EED48, qword_11EED48, a1, a2);
}
// 11EED48: using guessed type __int64 qword_11EED48;

//----- (0000000000654570) ----------------------------------------------------
__int64 LogicDataTables::getReSpawnPoint2TileData()
{
  return LogicDataTables::sm_pReSpawnPoint2TileData;
}

//----- (000000000065BFEC) ----------------------------------------------------
__int64 LogicDataTables::getHeroLvlUpMaterialData()
{
  return s_pHeroLvlUpMaterialData;
}
// 11F8150: using guessed type __int64 s_pHeroLvlUpMaterialData;

//----- (00000000006653AC) ----------------------------------------------------
__int64 __fastcall LogicDataTables::getUnlockCardFor(__int64 a1)
{
  __int64 v1; // x19
  int v3; // w0
  int v4; // w21
  unsigned int v5; // w22
  __int64 v6; // x23

  v1 = qword_11EEC20;
  v3 = (*(*qword_11EEC20 + 32LL))(qword_11EEC20);
  if ( v3 < 1 )
    return 0;
  v4 = v3;
  v5 = 0;
  while ( 1 )
  {
    v6 = (*(*v1 + 40LL))(v1, v5);
    if ( LogicCardData::getTarget(v6) == a1 && !LogicCardData::getType(v6) )
      break;
    if ( v4 == ++v5 )
      return 0;
  }
  return v6;
}
// 11EEC20: using guessed type __int64 qword_11EEC20;

//----- (0000000000673998) ----------------------------------------------------
_QWORD *__fastcall LogicDataTables::getEmoteByName(__int64 a1, __int64 a2)
{
  return (*(*xmmword_11EED08 + 48LL))(xmmword_11EED08, xmmword_11EED08, a1, a2);
}
// 11EED08: using guessed type __int128 xmmword_11EED08;

//----- (0000000000673EE4) ----------------------------------------------------
__int64 LogicDataTables::getLaserBallEffectFlyUlti()
{
  return LogicDataTables::sm_pLaserBallEffectFlyUlti;
}
// 11EF118: using guessed type __int64 LogicDataTables::sm_pLaserBallEffectFlyUlti;

//----- (00000000006836BC) ----------------------------------------------------
__int64 LogicDataTables::getPlasmoidSpawnEffect()
{
  return LogicDataTables::sm_pPlasmoidSpawnEffect;
}
// 11EEDE8: using guessed type __int64 LogicDataTables::sm_pPlasmoidSpawnEffect;

//----- (0000000000689C80) ----------------------------------------------------
__int64 LogicDataTables::getLaserBallGoalEffect()
{
  return LogicDataTables::sm_pLaserBallGoalEffect;
}
// 11F6ED0: using guessed type __int64 LogicDataTables::sm_pLaserBallGoalEffect;

//----- (0000000000694010) ----------------------------------------------------
__int64 LogicDataTables::getShieldEffectBossRace()
{
  return LogicDataTables::sm_pShieldEffectBossRace;
}
// 11F2C80: using guessed type __int64 LogicDataTables::sm_pShieldEffectBossRace;

//----- (000000000069CA7C) ----------------------------------------------------
_QWORD *__fastcall LogicDataTables::getSkinByInstanceId(unsigned int a1)
{
  return (*(**(&xmmword_11EEC48 + 1) + 40LL))(*(&xmmword_11EEC48 + 1), *(&xmmword_11EEC48 + 1), a1);
}
// 11EEC48: using guessed type __int128 xmmword_11EEC48;

//----- (000000000069E0C4) ----------------------------------------------------
__int64 LogicDataTables::getReSpawnPoint1TileData()
{
  return LogicDataTables::sm_pReSpawnPoint1TileData;
}
// 11FD888: using guessed type __int64 LogicDataTables::sm_pReSpawnPoint1TileData;

//----- (00000000006A6658) ----------------------------------------------------
__int64 LogicDataTables::getDrawMusic()
{
  return LogicDataTables::sm_pDrawMusic;
}
// 11F7480: using guessed type __int64 LogicDataTables::sm_pDrawMusic;

//----- (00000000006BA708) ----------------------------------------------------
_QWORD *__fastcall LogicDataTables::getMusicByName(__int64 a1, __int64 a2)
{
  return (*(*xmmword_11EEBC8 + 48LL))(xmmword_11EEBC8, xmmword_11EEBC8, a1, a2);
}
// 11EEBC8: using guessed type __int128 xmmword_11EEBC8;

//----- (00000000006C8CAC) ----------------------------------------------------
__int64 LogicDataTables::getUpgradiumData()
{
  return s_pUpgradiumData;
}
// 11EF328: using guessed type __int64 s_pUpgradiumData;

//----- (00000000006D0258) ----------------------------------------------------
__int64 LogicDataTables::getLaserBallEffect()
{
  return LogicDataTables::sm_pLaserBallEffect;
}

//----- (00000000006D7890) ----------------------------------------------------
__int64 LogicDataTables::getLaserBallEffectUlti()
{
  return LogicDataTables::sm_pLaserBallEffectUlti;
}
// 11F69C0: using guessed type __int64 LogicDataTables::sm_pLaserBallEffectUlti;

//----- (00000000006DB5DC) ----------------------------------------------------
__int64 LogicDataTables::getHealWithMainAttackAreaEffect()
{
  return LogicDataTables::sm_pHealWithMainAttack;
}
// 11FD698: using guessed type __int64 LogicDataTables::sm_pHealWithMainAttack;

//----- (00000000006DB824) ----------------------------------------------------
__int64 LogicDataTables::getWeaklyStunnedEffect()
{
  return LogicDataTables::sm_pWeaklyStunnedEffect;
}
// 11F63D8: using guessed type __int64 LogicDataTables::sm_pWeaklyStunnedEffect;

//----- (00000000006E1D24) ----------------------------------------------------
__int64 LogicDataTables::getLaserBallCatchedEffect()
{
  return LogicDataTables::sm_pLaserBallCatchedEffect;
}
// 11F73E0: using guessed type __int64 LogicDataTables::sm_pLaserBallCatchedEffect;

//----- (00000000006ECEBC) ----------------------------------------------------
__int64 __fastcall LogicDataTables::createDefaultDisplayData(__int64 a1)
{
  __int64 v2; // x20
  _QWORD *v3; // x21
  __int64 v4; // x22
  _BYTE v6[16]; // [xsp+8h] [xbp-48h] BYREF
  __int64 v7; // [xsp+18h] [xbp-38h]

  v7 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = ___Znwm(0x20u);
  v3 = (*(*xmmword_11EEC48 + 40LL))(xmmword_11EEC48, xmmword_11EEC48, 0);
  String::String(v6, "default");
  if ( *(&xmmword_11EECB8 + 1) )
    v4 = (*(**(&xmmword_11EECB8 + 1) + 48LL))(*(&xmmword_11EECB8 + 1), v6, 0);
  else
    v4 = 0;
  String::~String(v6);
  PlayerDisplayData::PlayerDisplayData(v2, a1, 0, v3, v4, -1);
  return v2;
}
// 11EEC48: using guessed type __int128 xmmword_11EEC48;
// 11EECB8: using guessed type __int128 xmmword_11EECB8;

//----- (0000000000700508) ----------------------------------------------------
_QWORD *__fastcall LogicDataTables::getGameModeVariationByName(__int64 a1, __int64 a2)
{
  return (*(*xmmword_11EECE8 + 48LL))(xmmword_11EECE8, xmmword_11EECE8, a1, a2);
}
// 11EECE8: using guessed type __int128 xmmword_11EECE8;

//----- (0000000000705970) ----------------------------------------------------
__int64 __fastcall LogicDataTables::getSeasonalSkinSectionByCampaign(__int64 a1)
{
  __int64 v1; // x19
  unsigned int v3; // w21
  __int64 v4; // x22
  int v5; // w23

  v1 = xmmword_11EED28;
  if ( (*(*xmmword_11EED28 + 32LL))(xmmword_11EED28) < 1 )
    return 0;
  v3 = 0;
  while ( 1 )
  {
    v4 = (*(*v1 + 40LL))(v1, v3);
    if ( LogicSeasonalSkinSectionData::getIncludedCampaignCount(v4) >= 1 )
      break;
LABEL_3:
    if ( ++v3 >= (*(*v1 + 32LL))(v1) )
      return 0;
  }
  v5 = 0;
  while ( LogicSeasonalSkinSectionData::getIncludedCampaign(v4, v5) != a1 )
  {
    if ( ++v5 >= LogicSeasonalSkinSectionData::getIncludedCampaignCount(v4) )
      goto LABEL_3;
  }
  return v4;
}
// 11EED28: using guessed type __int128 xmmword_11EED28;

//----- (000000000070F574) ----------------------------------------------------
_QWORD *__fastcall LogicDataTables::getLocationThemeByName(__int64 a1, __int64 a2)
{
  return (*(*qword_11EECE0 + 48LL))(qword_11EECE0, qword_11EECE0, a1, a2);
}
// 11EECE0: using guessed type __int64 qword_11EECE0;

//----- (000000000071054C) ----------------------------------------------------
_QWORD *__fastcall LogicDataTables::getCharacterByInstanceId(unsigned int a1)
{
  return (*(*xmmword_11EEBE8 + 40LL))(xmmword_11EEBE8, xmmword_11EEBE8, a1);
}
// 11EEBE8: using guessed type __int128 xmmword_11EEBE8;

//----- (0000000000710B14) ----------------------------------------------------
_QWORD *__fastcall LogicDataTables::getSeasonalSkinSectionByName(__int64 a1, __int64 a2)
{
  return (*(*xmmword_11EED28 + 48LL))(xmmword_11EED28, xmmword_11EED28, a1, a2);
}
// 11EED28: using guessed type __int128 xmmword_11EED28;

//----- (0000000000715810) ----------------------------------------------------
__int64 LogicDataTables::getSpringBoardTileData()
{
  return LogicDataTables::sm_pSpringBoardTileData;
}
// 11EE7D0: using guessed type __int64 LogicDataTables::sm_pSpringBoardTileData;

//----- (000000000071A700) ----------------------------------------------------
__int64 LogicDataTables::getLaserBallEffectFly()
{
  return LogicDataTables::sm_pLaserBallEffectFly;
}
// 11F7538: using guessed type __int64 LogicDataTables::sm_pLaserBallEffectFly;

//----- (00000000007252E4) ----------------------------------------------------
__int64 __fastcall LogicDataTables::getFirstMessageDataByType(int a1)
{
  __int64 v1; // x19
  int v3; // w0
  int v4; // w21
  unsigned int v5; // w22
  __int64 v6; // x23

  v1 = xmmword_11EECA8;
  v3 = (*(*xmmword_11EECA8 + 32LL))(xmmword_11EECA8);
  if ( v3 < 1 )
    return 0;
  v4 = v3;
  v5 = 0;
  while ( 1 )
  {
    v6 = (*(*v1 + 40LL))(v1, v5);
    if ( LogicMessageData::getMessageType(v6) == a1 )
      break;
    if ( v4 == ++v5 )
      return 0;
  }
  return v6;
}
// 11EECA8: using guessed type __int128 xmmword_11EECA8;

//----- (000000000072A17C) ----------------------------------------------------
__int64 LogicDataTables::getPoisonedCrippleEffect()
{
  return LogicDataTables::sm_pPoisonedCrippleEffect;
}
// 11F66D8: using guessed type __int64 LogicDataTables::sm_pPoisonedCrippleEffect;

//----- (000000000072B058) ----------------------------------------------------
__int64 __fastcall LogicDataTables::getDataById(unsigned int a1, int a2)
{
  int ClassID; // w0
  __int64 v5; // x20

  ClassID = GlobalID::getClassID(a1);
  if ( (ClassID - 1) <= 0x3B && (v5 = TABLES[a2]) != 0 && (ClassID == a2 || ((*(*v5 + 104LL))(TABLES[a2]) & 1) != 0) )
    return (*(*v5 + 88LL))(v5, a1);
  else
    return 0;
}
// 11EEB68: using guessed type _QWORD TABLES[1];

//----- (000000000072BF0C) ----------------------------------------------------
__int64 __fastcall LogicDataTables::getTableMutable(int a1)
{
  return TABLES[a1];
}
// 11EEB68: using guessed type _QWORD TABLES[1];

//----- (000000000073F3A0) ----------------------------------------------------
__int64 LogicDataTables::getPoisonedEffect()
{
  return LogicDataTables::sm_pPoisonedEffect;
}
// 11FD798: using guessed type __int64 LogicDataTables::sm_pPoisonedEffect;

//----- (000000000076620C) ----------------------------------------------------
void __fastcall LogicDataTables::getEmotesForBundle(__int64 a1, __int64 a2)
{
  __int64 v2; // x20
  int v5; // w0
  int v6; // w22
  unsigned int v7; // w23
  __int64 *v8; // x8
  __int64 v9; // x24
  int v10; // w27
  int v11; // w28
  __int64 v12; // x0
  unsigned __int64 v13; // x0
  __int64 *v14; // x8
  __int64 v15; // x9
  unsigned __int64 v16; // x25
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

  v2 = xmmword_11EED08;
  v5 = (*(*xmmword_11EED08 + 32LL))(xmmword_11EED08);
  if ( v5 >= 1 )
  {
    v6 = v5;
    v7 = 0;
    while ( 1 )
    {
      v9 = (*(*v2 + 40LL))(v2, v7);
      if ( LogicEmoteData::getEmoteBundle(v9) != a2 )
        goto LABEL_5;
      v10 = *(a1 + 12);
      if ( v10 == *(a1 + 8) )
      {
        v11 = 2 * v10 ? 2 * v10 : 5;
        if ( v10 < v11 )
          break;
      }
LABEL_4:
      v8 = *a1;
      *(a1 + 12) = v10 + 1;
      v8[v10] = v9;
LABEL_5:
      if ( ++v7 == v6 )
        return;
    }
    if ( v11 >> 61 )
      v12 = -1;
    else
      v12 = 8LL * v11;
    v13 = ___Znam(v12);
    v14 = *a1;
    v15 = (v10 - 1);
    v16 = v13;
    if ( v10 < 1 )
    {
LABEL_25:
      if ( v14 )
      {
        ___ZdaPv(v14);
        v10 = *(a1 + 12);
      }
      *a1 = v16;
      *(a1 + 8) = v11;
      goto LABEL_4;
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
          goto LABEL_24;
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
LABEL_24:
    v14 = *a1;
    goto LABEL_25;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 11EED08: using guessed type __int128 xmmword_11EED08;

//----- (000000000076FF4C) ----------------------------------------------------
__int64 LogicDataTables::getShockEffect()
{
  return LogicDataTables::sm_pShockEffect;
}
// 11EF0D8: using guessed type __int64 LogicDataTables::sm_pShockEffect;

//----- (00000000007B6C40) ----------------------------------------------------
__int64 LogicDataTables::getSpawnPoint2TileData()
{
  return LogicDataTables::sm_pSpawnPoint2TileData;
}
// 11EF330: using guessed type __int64 LogicDataTables::sm_pSpawnPoint2TileData;

//----- (00000000007B6FBC) ----------------------------------------------------
__int64 __fastcall LogicDataTables::getTotalHeroCountForAvatar(__int64 a1)
{
  __int64 v1; // x19
  int v3; // w0
  int v4; // w20
  unsigned int v5; // w21
  unsigned int v6; // w23
  __int64 v7; // x24
  __int64 Target; // x25
  __int64 Home; // x0
  __int64 ConfData; // x0
  _QWORD *ReleaseEntry; // x26
  __int64 PlayerAvatar; // x25
  __int64 v13; // x24
  __int64 v14; // x8
  _QWORD *v15; // x9
  __int64 v16; // x23
  __int64 v17; // x24
  __int64 v18; // x24
  __int64 v19; // x23
  __int64 v20; // x8
  _QWORD *v21; // x9
  void *v23; // [xsp+0h] [xbp-50h] BYREF
  __int64 v24; // [xsp+8h] [xbp-48h]

  v1 = qword_11EEC20;
  v3 = (*(*qword_11EEC20 + 32LL))(qword_11EEC20);
  if ( v3 >= 1 )
  {
    v4 = v3;
    v5 = 0;
    if ( a1 )
    {
      v6 = 0;
      while ( 1 )
      {
        v7 = (*(*v1 + 40LL))(v1, v6);
        if ( !LogicCardData::getType(v7) )
        {
          Target = LogicCardData::getTarget(v7);
          Home = LogicHomeMode::getHome(a1);
          ConfData = LogicClientHome::getConfData(Home);
          ReleaseEntry = LogicConfData::getReleaseEntry(ConfData, Target);
          if ( LogicCharacterData::isDisabled(Target)
            || LogicCharacterData::isLockedForChronos(Target) && (!ReleaseEntry || *(ReleaseEntry + 2)) )
          {
            PlayerAvatar = LogicHomeMode::getPlayerAvatar(a1);
            v13 = LogicCardData::getTarget(v7);
            v23 = 0;
            v24 = 0;
            LogicDataTables::getHeroes(&v23, PlayerAvatar, 0);
            v14 = SHIDWORD(v24);
            v15 = v23;
            if ( SHIDWORD(v24) < 1 )
            {
              if ( v23 )
LABEL_18:
                ___ZdaPv(v23);
              goto LABEL_6;
            }
            while ( *v15 != v13 )
            {
              --v14;
              ++v15;
              if ( !v14 )
                goto LABEL_18;
            }
            ___ZdaPv(v23);
          }
          ++v5;
        }
LABEL_6:
        if ( ++v6 == v4 )
          return v5;
      }
    }
    while ( 1 )
    {
      v16 = (*(*v1 + 40LL))(v1, a1);
      if ( !LogicCardData::getType(v16) )
      {
        v17 = LogicCardData::getTarget(v16);
        if ( LogicCharacterData::isDisabled(v17) || LogicCharacterData::isLockedForChronos(v17) )
        {
          v18 = LogicHomeMode::getPlayerAvatar(0);
          v19 = LogicCardData::getTarget(v16);
          v23 = 0;
          v24 = 0;
          LogicDataTables::getHeroes(&v23, v18, 0);
          v20 = SHIDWORD(v24);
          if ( SHIDWORD(v24) <= 0 )
          {
            if ( v23 )
LABEL_31:
              ___ZdaPv(v23);
            goto LABEL_21;
          }
          v21 = v23;
          while ( *v21 != v19 )
          {
            --v20;
            ++v21;
            if ( !v20 )
              goto LABEL_31;
          }
          ___ZdaPv(v23);
        }
        ++v5;
      }
LABEL_21:
      LODWORD(a1) = a1 + 1;
      if ( a1 == v4 )
        return v5;
    }
  }
  return 0;
}
// 11EEC20: using guessed type __int64 qword_11EEC20;

//----- (00000000007BC2F8) ----------------------------------------------------
__int64 __fastcall LogicDataTables::getHeroByIndex(int a1)
{
  __int64 v1; // x19
  int v3; // w0
  int v4; // w21
  unsigned int i; // w22
  __int64 v6; // x23

  v1 = xmmword_11EEBE8;
  v3 = (*(*xmmword_11EEBE8 + 32LL))(xmmword_11EEBE8);
  if ( v3 >= 1 )
  {
    v4 = v3;
    for ( i = 0; v4 != i; ++i )
    {
      v6 = (*(*v1 + 40LL))(v1, i);
      if ( LogicCharacterData::isHero(v6) && !LogicCharacterData::isDisabled(v6) )
      {
        if ( !a1 )
          return v6;
        --a1;
      }
    }
  }
  return 0;
}
// 11EEBE8: using guessed type __int128 xmmword_11EEBE8;

//----- (00000000007BD724) ----------------------------------------------------
__int64 LogicDataTables::getSpeedUpEffect()
{
  return LogicDataTables::sm_pSpeedUpEffect;
}
// 11FD7A8: using guessed type __int64 LogicDataTables::sm_pSpeedUpEffect;

//----- (00000000007CBC00) ----------------------------------------------------
__int64 __fastcall LogicDataTables::getFirstUnlockedHero(__int64 a1)
{
  __int64 v1; // x19
  int v3; // w0
  int v4; // w21
  unsigned int v5; // w22
  __int64 v6; // x23
  __int64 Target; // x0

  v1 = qword_11EEC20;
  v3 = (*(*qword_11EEC20 + 32LL))(qword_11EEC20);
  if ( v3 < 1 )
    return 0;
  v4 = v3;
  v5 = 0;
  while ( 1 )
  {
    v6 = (*(*v1 + 40LL))(v1, v5);
    Target = LogicCardData::getTarget(v6);
    if ( !LogicCharacterData::isDisabled(Target)
      && !LogicCardData::getType(v6)
      && LogicClientAvatar::getCardCount(a1, v6) > 0 )
    {
      break;
    }
    if ( v4 == ++v5 )
      return 0;
  }
  return LogicCardData::getTarget(v6);
}
// 11EEC20: using guessed type __int64 qword_11EEC20;

//----- (00000000007CEE08) ----------------------------------------------------
__int64 __fastcall LogicDataTables::getSeasonalSkinSectionByMode(int a1)
{
  __int64 v1; // x19
  unsigned int v3; // w21
  __int64 v4; // x22

  v1 = xmmword_11EED28;
  if ( (*(*xmmword_11EED28 + 32LL))(xmmword_11EED28) < 1 )
    return 0;
  v3 = 0;
  while ( 1 )
  {
    v4 = (*(*v1 + 40LL))(v1, v3);
    if ( LogicSeasonalSkinSectionData::getMode(v4) == a1 )
      break;
    if ( ++v3 >= (*(*v1 + 32LL))(v1) )
      return 0;
  }
  return v4;
}
// 11EED28: using guessed type __int128 xmmword_11EED28;

//----- (00000000007D7A64) ----------------------------------------------------
__int64 LogicDataTables::getDefaultButtonClickSound()
{
  return LogicDataTables::sm_pSoundButtonClick2;
}
// 11F6960: using guessed type __int64 LogicDataTables::sm_pSoundButtonClick2;

//----- (00000000007DF750) ----------------------------------------------------
__int64 LogicDataTables::getSiegeBoltTileData()
{
  return LogicDataTables::sm_pSiegeBoltTileData;
}
// 11FBE38: using guessed type __int64 LogicDataTables::sm_pSiegeBoltTileData;

//----- (00000000007E0730) ----------------------------------------------------
__int64 __fastcall LogicDataTables::getDataByIdDontCrashIfNotFound(unsigned int a1)
{
  int ClassID; // w0
  __int64 v3; // x0

  ClassID = GlobalID::getClassID(a1);
  if ( (ClassID - 1) <= 0x3B && (v3 = TABLES[ClassID]) != 0 )
    return (*(*v3 + 96LL))(v3, a1);
  else
    return 0;
}
// 11EEB68: using guessed type _QWORD TABLES[1];

//----- (00000000007FE458) ----------------------------------------------------
long double LogicDataTables::constructInstance()
{
  long double result; // q0

  qword_11EED48 = 0;
  xmmword_11EED28 = 0u;
  xmmword_11EED38 = 0u;
  xmmword_11EED08 = 0u;
  xmmword_11EED18 = 0u;
  xmmword_11EECE8 = 0u;
  xmmword_11EECF8 = 0u;
  *&qword_11EECC8 = 0u;
  *&qword_11EECD8 = 0u;
  xmmword_11EECA8 = 0u;
  xmmword_11EECB8 = 0u;
  xmmword_11EEC88 = 0u;
  xmmword_11EEC98 = 0u;
  xmmword_11EEC68 = 0u;
  unk_11EEC78 = 0u;
  xmmword_11EEC48 = 0u;
  xmmword_11EEC58 = 0u;
  xmmword_11EEC28 = 0u;
  unk_11EEC38 = 0u;
  xmmword_11EEC08 = 0u;
  unk_11EEC18 = 0u;
  xmmword_11EEBE8 = 0u;
  xmmword_11EEBF8 = 0u;
  xmmword_11EEBC8 = 0u;
  xmmword_11EEBD8 = 0u;
  unk_11EEBA8 = 0u;
  xmmword_11EEBB8 = 0u;
  xmmword_11EEB88 = 0u;
  xmmword_11EEB98 = 0u;
  *TABLES = 0u;
  xmmword_11EEB78 = 0u;
  *&result = 0u;
  return result;
}
// 11EEB68: using guessed type _QWORD TABLES[1];
// 11EEB78: using guessed type __int128 xmmword_11EEB78;
// 11EEB88: using guessed type __int128 xmmword_11EEB88;
// 11EEB98: using guessed type __int128 xmmword_11EEB98;
// 11EEBB8: using guessed type __int128 xmmword_11EEBB8;
// 11EEBC8: using guessed type __int128 xmmword_11EEBC8;
// 11EEBD8: using guessed type __int128 xmmword_11EEBD8;
// 11EEBE8: using guessed type __int128 xmmword_11EEBE8;
// 11EEBF8: using guessed type __int128 xmmword_11EEBF8;
// 11EEC08: using guessed type __int128 xmmword_11EEC08;
// 11EEC28: using guessed type __int128 xmmword_11EEC28;
// 11EEC48: using guessed type __int128 xmmword_11EEC48;
// 11EEC58: using guessed type __int128 xmmword_11EEC58;
// 11EEC68: using guessed type __int128 xmmword_11EEC68;
// 11EEC88: using guessed type __int128 xmmword_11EEC88;
// 11EEC98: using guessed type __int128 xmmword_11EEC98;
// 11EECA8: using guessed type __int128 xmmword_11EECA8;
// 11EECB8: using guessed type __int128 xmmword_11EECB8;
// 11EECC8: using guessed type __int64 qword_11EECC8;
// 11EECD8: using guessed type __int64 qword_11EECD8;
// 11EECE8: using guessed type __int128 xmmword_11EECE8;
// 11EECF8: using guessed type __int128 xmmword_11EECF8;
// 11EED08: using guessed type __int128 xmmword_11EED08;
// 11EED18: using guessed type __int128 xmmword_11EED18;
// 11EED28: using guessed type __int128 xmmword_11EED28;
// 11EED38: using guessed type __int128 xmmword_11EED38;
// 11EED48: using guessed type __int64 qword_11EED48;

//----- (0000000000862A7C) ----------------------------------------------------
__int64 __fastcall LogicDataTables::getItemIndex(__int64 a1, __int64 a2, char a3)
{
  __int64 v3; // x20
  int v7; // w0
  int v8; // w21
  unsigned int v9; // w23
  unsigned int v10; // w22
  __int64 v11; // x24
  __int64 Target; // x25
  int MetaType; // w25
  unsigned int v14; // w24
  __int64 v15; // x25
  __int64 v16; // x26
  int v17; // w26
  __int64 Home; // x0
  __int64 ConfData; // x0
  _QWORD *ReleaseEntry; // x26
  __int64 v21; // x24
  __int64 v22; // x25
  int v23; // w25

  v3 = qword_11EEC20;
  v7 = (*(*qword_11EEC20 + 32LL))(qword_11EEC20);
  if ( v7 >= 1 )
  {
    v8 = v7;
    if ( (a3 & 1) != 0 )
    {
      v9 = 0;
      v10 = 0;
      while ( 1 )
      {
        v11 = (*(*v3 + 40LL))(v3, v9);
        Target = LogicCardData::getTarget(v11);
        if ( Target == LogicCardData::getTarget(a2) )
        {
          MetaType = LogicCardData::getMetaType(v11);
          if ( MetaType == LogicCardData::getMetaType(a2) )
          {
            if ( v11 == a2 )
              return v10;
            ++v10;
          }
        }
        if ( v8 == ++v9 )
          goto LABEL_29;
      }
    }
    if ( a1 )
    {
      v14 = 0;
      v10 = 0;
      while ( 1 )
      {
        v15 = (*(*v3 + 40LL))(v3, v14);
        v16 = LogicCardData::getTarget(v15);
        if ( v16 == LogicCardData::getTarget(a2) )
        {
          v17 = LogicCardData::getMetaType(v15);
          if ( v17 == LogicCardData::getMetaType(a2) )
          {
            Home = LogicHomeMode::getHome(a1);
            ConfData = LogicClientHome::getConfData(Home);
            ReleaseEntry = LogicConfData::getReleaseEntry(ConfData, a2);
            if ( !LogicCardData::isDisabled(a2)
              && (!LogicCardData::isLockedForChronos(a2) || ReleaseEntry && !*(ReleaseEntry + 2)) )
            {
              if ( v15 == a2 )
                return v10;
              ++v10;
            }
          }
        }
        if ( v8 == ++v14 )
          goto LABEL_29;
      }
    }
    v10 = 0;
    do
    {
      v21 = (*(*v3 + 40LL))(v3, a1);
      v22 = LogicCardData::getTarget(v21);
      if ( v22 == LogicCardData::getTarget(a2) )
      {
        v23 = LogicCardData::getMetaType(v21);
        if ( v23 == LogicCardData::getMetaType(a2)
          && !LogicCardData::isDisabled(a2)
          && !LogicCardData::isLockedForChronos(a2) )
        {
          if ( v21 == a2 )
            return v10;
          ++v10;
        }
      }
      LODWORD(a1) = a1 + 1;
    }
    while ( v8 != a1 );
  }
LABEL_29:
  Debugger::error("BRRR!");
  return 0;
}
// 11EEC20: using guessed type __int64 qword_11EEC20;

//----- (000000000086B450) ----------------------------------------------------
_QWORD *__fastcall LogicDataTables::getColorGradientByName(__int64 a1, __int64 a2)
{
  return (*(*qword_11EECD8 + 48LL))(qword_11EECD8, qword_11EECD8, a1, a2);
}
// 11EECD8: using guessed type __int64 qword_11EECD8;

//----- (000000000086B478) ----------------------------------------------------
__int64 LogicDataTables::getBulletBounceEffect()
{
  return LogicDataTables::sm_pBulletBounceEffect;
}
// 11F0900: using guessed type __int64 LogicDataTables::sm_pBulletBounceEffect;

//----- (000000000088A534) ----------------------------------------------------
__int64 LogicDataTables::getRuffsBuffEffect()
{
  return LogicDataTables::sm_pRuffsBuffEffect;
}
// 11F2DE0: using guessed type __int64 LogicDataTables::sm_pRuffsBuffEffect;

//----- (000000000088CAD0) ----------------------------------------------------
__int64 __fastcall LogicDataTables::getSoundByFrameLabel(__int64 a1)
{
  __int64 v1; // x19
  unsigned int v3; // w21
  __int64 v4; // x22
  void *MovieClipFrameLabel; // x0

  v1 = xmmword_11EEB88;
  if ( (*(*xmmword_11EEB88 + 32LL))(xmmword_11EEB88) < 1 )
    return 0;
  v3 = 0;
  while ( 1 )
  {
    v4 = (*(*v1 + 40LL))(v1, v3);
    MovieClipFrameLabel = LogicSoundData::getMovieClipFrameLabel(v4);
    if ( String::equals(MovieClipFrameLabel, a1) )
      break;
    if ( ++v3 >= (*(*v1 + 32LL))(v1) )
      return 0;
  }
  return v4;
}
// 11EEB88: using guessed type __int128 xmmword_11EEB88;

//----- (000000000088FD50) ----------------------------------------------------
_QWORD *__fastcall LogicDataTables::getHealthBarByName(__int64 a1, __int64 a2)
{
  return (*(**(&xmmword_11EEBB8 + 1) + 48LL))(*(&xmmword_11EEBB8 + 1), *(&xmmword_11EEBB8 + 1), a1, a2);
}
// 11EEBB8: using guessed type __int128 xmmword_11EEBB8;

//----- (0000000000898B78) ----------------------------------------------------
__int64 __fastcall LogicDataTables::getChallengeByType(int a1)
{
  __int64 v1; // x19
  int v3; // w0
  int v4; // w21
  unsigned int v5; // w22
  __int64 v6; // x23

  v1 = *(&xmmword_11EECE8 + 1);
  v3 = (*(**(&xmmword_11EECE8 + 1) + 32LL))(*(&xmmword_11EECE8 + 1));
  if ( v3 < 1 )
    return 0;
  v4 = v3;
  v5 = 0;
  while ( 1 )
  {
    v6 = (*(*v1 + 40LL))(v1, v5);
    if ( LogicChallengeData::getChallengeId(v6) == a1 )
      break;
    if ( v4 == ++v5 )
      return 0;
  }
  return v6;
}
// 11EECE8: using guessed type __int128 xmmword_11EECE8;

//----- (000000000089F88C) ----------------------------------------------------
_QWORD *__fastcall LogicDataTables::getParticleEmitterByName(__int64 a1, __int64 a2)
{
  return (*(*xmmword_11EEBB8 + 48LL))(xmmword_11EEBB8, xmmword_11EEBB8, a1, a2);
}
// 11EEBB8: using guessed type __int128 xmmword_11EEBB8;

//----- (00000000008A049C) ----------------------------------------------------
__int64 LogicDataTables::getLaserBallCatchedOtherEffect()
{
  return LogicDataTables::sm_pLaserBallCatchedOtherEffect;
}
// 11F8300: using guessed type __int64 LogicDataTables::sm_pLaserBallCatchedOtherEffect;

//----- (00000000008A0D74) ----------------------------------------------------
__int64 LogicDataTables::getHealingTileData()
{
  return LogicDataTables::sm_pHealingTileData;
}
// 11F7AC0: using guessed type __int64 LogicDataTables::sm_pHealingTileData;

//----- (00000000008A2AF4) ----------------------------------------------------
__int64 LogicDataTables::getDiamondData()
{
  return s_pDiamondData;
}
// 11FFA18: using guessed type __int64 s_pDiamondData;

//----- (00000000008BEB50) ----------------------------------------------------
__int64 __fastcall LogicDataTables::getRandomHeroForBot(int *a1, char a2, __int64 a3, int a4)
{
  __int64 v4; // x23
  int v8; // w0
  int v9; // w26
  unsigned int v10; // w25
  char *v11; // x24
  __int64 v12; // x21
  int v13; // w28
  char *v14; // x26
  __int64 v15; // x27
  __int64 v16; // x8
  __int64 v18; // x19
  int v19; // w0
  int v20; // w22
  unsigned int i; // w20
  __int64 v22; // x26
  __int64 v23; // x0
  unsigned __int64 v24; // x0
  __int64 v25; // x12
  __int64 v26; // x10
  int v27; // w8
  __int64 *v28; // x9
  _QWORD *v29; // x11
  __int64 v30; // x11
  _OWORD *v31; // x13
  __int128 *v32; // x14
  __int64 v33; // x15
  __int128 v34; // q0
  __int128 v35; // q1
  __int64 v36; // t1
  int v37; // w19
  int v38; // w20
  __int64 v39; // x22
  int v40; // w21
  __int64 v41; // x0
  unsigned __int64 v42; // x0
  char *v43; // x26
  __int64 v44; // x8
  __int64 v45; // x10
  __int64 v46; // x8
  __int64 *v47; // x8
  _QWORD *v48; // x9
  __int64 v49; // t1
  __int64 v50; // x9
  _OWORD *v51; // x12
  __int128 *v52; // x13
  __int64 v53; // x14
  __int128 v54; // q0
  __int128 v55; // q1
  __int64 v56; // x19
  __int64 v58; // [xsp+0h] [xbp-80h]
  int *v59; // [xsp+8h] [xbp-78h]
  int v60; // [xsp+10h] [xbp-70h]
  unsigned __int64 v62; // [xsp+18h] [xbp-68h]
  int v63; // [xsp+24h] [xbp-5Ch]
  char *v64; // [xsp+28h] [xbp-58h]

  v4 = xmmword_11EEBE8;
  v8 = (*(*xmmword_11EEBE8 + 32LL))(xmmword_11EEBE8);
  if ( v8 >= 1 )
  {
    v9 = v8;
    v10 = 0;
    v11 = 0;
    LODWORD(v12) = 0;
    v13 = 0;
    v62 = 0;
    v64 = 0;
    v60 = a4;
    v63 = v8;
    while ( 1 )
    {
      v15 = (*(*v4 + 40LL))(v4, v10);
      if ( LogicCharacterData::isHero(v15)
        && !LogicCharacterData::isDisabled(v15)
        && !LogicCharacterData::isLockedForChronos(v15) )
      {
        if ( a3 )
        {
          v16 = *(a3 + 12);
          while ( v16 >= 1 )
          {
            if ( *(*a3 + 8 * v16-- - 8) == v15 )
              goto LABEL_5;
          }
        }
        if ( (a2 & 1) == 0 && (LogicVersion::isProd() & 1) != 0 )
        {
          v58 = a3;
          v59 = a1;
          v18 = qword_11EEC20;
          v19 = (*(*qword_11EEC20 + 32LL))(qword_11EEC20);
          if ( v19 < 1 )
          {
            v22 = 0;
          }
          else
          {
            v20 = v19;
            for ( i = 0; i != v20; ++i )
            {
              v22 = (*(*v18 + 40LL))(v18, i);
              if ( LogicCardData::getTarget(v22) == v15 && !LogicCardData::getType(v22) )
                goto LABEL_44;
            }
            v22 = 0;
LABEL_44:
            a4 = v60;
          }
          if ( LogicCardData::getRarity(v22, a4) )
          {
            if ( LogicCardData::getRarity(v22, a4) == 1 )
            {
              v37 = 5;
            }
            else if ( LogicCardData::getRarity(v22, a4) == 2 )
            {
              v37 = 4;
            }
            else if ( LogicCardData::getRarity(v22, a4) == 3 )
            {
              v37 = 3;
            }
            else if ( LogicCardData::getRarity(v22, a4) == 4 )
            {
              v37 = 2;
            }
            else
            {
              LogicCardData::getRarity(v22, a4);
              v37 = 1;
            }
          }
          else
          {
            v37 = 6;
          }
          v9 = v63;
          v38 = 0;
          v12 = v12;
          while ( 2 )
          {
            v39 = v12;
            if ( v13 == v12 )
            {
              v40 = 2 * v13 ? 2 * v13 : 5;
              if ( v39 < v40 )
              {
                if ( v40 >> 61 )
                  v41 = -1;
                else
                  v41 = 8LL * v40;
                v42 = ___Znam(v41);
                v43 = v42;
                if ( v39 >= 1 )
                {
                  v44 = v13 - 1 - ((v13 - 1) & ((v13 - 1) >> 31));
                  v45 = v44 + 1;
                  if ( (v44 + 1) < 4 || (v46 = 8 * v44, v42 < &v11[v46 + 8]) && v62 < v42 + v46 + 8 )
                  {
                    v47 = v11;
                    v48 = v42;
                    goto LABEL_73;
                  }
                  v50 = 8 * (v45 & 0x1FFFFFFFCLL);
                  v51 = (v42 + 16);
                  v13 -= v45 & 0xFFFFFFFC;
                  v47 = &v11[v50];
                  v48 = (v42 + v50);
                  v52 = (v11 + 16);
                  v53 = v45 & 0x1FFFFFFFCLL;
                  do
                  {
                    v54 = *(v52 - 1);
                    v55 = *v52;
                    v53 -= 4;
                    v52 += 2;
                    *(v51 - 1) = v54;
                    *v51 = v55;
                    v51 += 2;
                  }
                  while ( v53 );
                  if ( v45 != (v45 & 0x1FFFFFFFCLL) )
                  {
                    do
                    {
LABEL_73:
                      v49 = *v47++;
                      --v13;
                      *v48++ = v49;
                    }
                    while ( v13 > 0 );
                  }
                }
                if ( v11 )
                  ___ZdaPv(v64);
                v64 = v43;
                v62 = v43;
                v11 = v43;
                v9 = v63;
                v13 = v40;
              }
            }
            ++v38;
            v12 = v39 + 1;
            *&v11[8 * v39] = v15;
            if ( v38 == v37 )
            {
              a3 = v58;
              a1 = v59;
              a4 = v60;
              goto LABEL_5;
            }
            continue;
          }
        }
        if ( v12 == v13 )
        {
          if ( 2 * v12 )
            v13 = 2 * v12;
          else
            v13 = 5;
          if ( v12 >= v13 )
          {
            v14 = v64;
            v13 = v12;
          }
          else
          {
            if ( v13 >> 61 )
              v23 = -1;
            else
              v23 = 8LL * v13;
            v24 = ___Znam(v23);
            v25 = (v12 - 1);
            v14 = v24;
            if ( v12 >= 1 )
            {
              v26 = v25 + 1;
              v27 = v12;
              v28 = v11;
              v29 = v24;
              if ( (v25 + 1) < 4 )
                goto LABEL_87;
              if ( v24 < &v11[8 * v25 + 8] )
              {
                v29 = v24;
                v27 = v12;
                v28 = v11;
                if ( v62 < v24 + 8 * v25 + 8 )
                  goto LABEL_87;
              }
              v30 = 8 * (v26 & 0x1FFFFFFFCLL);
              v31 = (v24 + 16);
              v27 = v12 - (v26 & 0xFFFFFFFC);
              v28 = &v11[v30];
              v29 = (v24 + v30);
              v32 = (v11 + 16);
              v33 = v26 & 0x1FFFFFFFCLL;
              do
              {
                v34 = *(v32 - 1);
                v35 = *v32;
                v33 -= 4;
                v32 += 2;
                *(v31 - 1) = v34;
                *v31 = v35;
                v31 += 2;
              }
              while ( v33 );
              if ( v26 != (v26 & 0x1FFFFFFFCLL) )
              {
LABEL_87:
                do
                {
                  v36 = *v28++;
                  --v27;
                  *v29++ = v36;
                }
                while ( v27 > 0 );
              }
            }
            if ( v11 )
              ___ZdaPv(v64);
            v11 = v14;
            v62 = v14;
          }
        }
        else
        {
          v14 = v64;
        }
        v64 = v14;
        v9 = v63;
        *&v11[8 * v12] = v15;
        LODWORD(v12) = v12 + 1;
      }
LABEL_5:
      if ( ++v10 == v9 )
        goto LABEL_82;
    }
  }
  LODWORD(v12) = 0;
  v11 = 0;
  v64 = 0;
LABEL_82:
  v56 = *&v11[8 * LogicRandom::rand(a1, v12)];
  if ( v11 )
    ___ZdaPv(v64);
  return v56;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 11EEBE8: using guessed type __int128 xmmword_11EEBE8;
// 11EEC20: using guessed type __int64 qword_11EEC20;

//----- (00000000008C76BC) ----------------------------------------------------
__int64 LogicDataTables::getCurseEffect()
{
  return LogicDataTables::sm_pCurseEffect;
}
// 11F0AC8: using guessed type __int64 LogicDataTables::sm_pCurseEffect;

//----- (00000000008D29D0) ----------------------------------------------------
__int64 LogicDataTables::getAutoHealAreaEffect()
{
  return LogicDataTables::sm_pAutoHeal;
}
// 11F06E8: using guessed type __int64 LogicDataTables::sm_pAutoHeal;

//----- (00000000008D3F30) ----------------------------------------------------
__int64 LogicDataTables::getUltiGainEffect()
{
  return LogicDataTables::sm_pUltiGainEffect;
}
// 11FC088: using guessed type __int64 LogicDataTables::sm_pUltiGainEffect;

//----- (00000000008D810C) ----------------------------------------------------
__int64 LogicDataTables::getCollectShieldEffect()
{
  return LogicDataTables::sm_pCollectShieldEffect;
}
// 11FBEB0: using guessed type __int64 LogicDataTables::sm_pCollectShieldEffect;

//----- (00000000008DC7D4) ----------------------------------------------------
__int64 __fastcall LogicDataTables::getFirstEmoteForCharacterByEmoteType(int a1, __int64 a2)
{
  __int64 v2; // x20
  unsigned int v5; // w23
  __int64 v6; // x22
  __int64 v7; // x24

  v2 = xmmword_11EED08;
  if ( (*(*xmmword_11EED08 + 32LL))(xmmword_11EED08) < 1 )
    return 0;
  v5 = 0;
  v6 = 0;
  while ( 1 )
  {
    v7 = (*(*v2 + 40LL))(v2, v5);
    if ( LogicEmoteData::getEmoteType(v7) == a1 && LogicEmoteData::getCharacter(v7) == a2 )
      break;
    if ( LogicEmoteData::getBattleCategory(v7) == 1
      && LogicEmoteData::getIsDefaultBattleEmote(v7)
      && !LogicEmoteData::getCharacter(v7) )
    {
      v6 = v7;
    }
    if ( ++v5 >= (*(*v2 + 32LL))(v2) )
      return v6;
  }
  return v7;
}
// 11EED08: using guessed type __int128 xmmword_11EED08;

//----- (00000000008DE1EC) ----------------------------------------------------
__int64 __fastcall LogicDataTables::getSkillByInstanceID(int a1)
{
  __int64 v1; // x20

  if ( a1 < 0 )
    return 0;
  v1 = xmmword_11EEC08;
  if ( (*(*xmmword_11EEC08 + 32LL))(xmmword_11EEC08) <= a1 )
    return 0;
  else
    return (*(*v1 + 40LL))(v1, a1);
}
// 11EEC08: using guessed type __int128 xmmword_11EEC08;

//----- (00000000008EA254) ----------------------------------------------------
__int64 LogicDataTables::getVeryLowHealthEffect()
{
  return LogicDataTables::sm_pVeryLowHealthEffect;
}

//----- (00000000008EC730) ----------------------------------------------------
_QWORD *__fastcall LogicDataTables::getItemByName(__int64 a1, __int64 a2)
{
  return (*(*xmmword_11EEBF8 + 48LL))(xmmword_11EEBF8, xmmword_11EEBF8, a1, a2);
}
// 11EEBF8: using guessed type __int128 xmmword_11EEBF8;

//----- (00000000008F3084) ----------------------------------------------------
_QWORD *__fastcall LogicDataTables::getFaceByName(__int64 a1, __int64 a2)
{
  return (*(*xmmword_11EEC58 + 48LL))(xmmword_11EEC58, xmmword_11EEC58, a1, a2);
}
// 11EEC58: using guessed type __int128 xmmword_11EEC58;

//----- (00000000008F5410) ----------------------------------------------------
__int64 LogicDataTables::getNumProjectileDatas()
{
  return (*(*xmmword_11EEB98 + 32LL))(xmmword_11EEB98);
}
// 11EEB98: using guessed type __int128 xmmword_11EEB98;

//----- (00000000008FCDA0) ----------------------------------------------------
__int64 LogicDataTables::getTeleport2TileData()
{
  return LogicDataTables::sm_pTeleport2TileData;
}
// 11F6DB8: using guessed type __int64 LogicDataTables::sm_pTeleport2TileData;

//----- (000000000090C088) ----------------------------------------------------
__int64 LogicDataTables::getTutorialLocationData()
{
  return s_pTutorialData;
}
// 11F65A8: using guessed type __int64 s_pTutorialData;

//----- (000000000091BBE8) ----------------------------------------------------
__int64 LogicDataTables::getBossEffect()
{
  return LogicDataTables::sm_pBossEffect;
}
// 11F6F98: using guessed type __int64 LogicDataTables::sm_pBossEffect;

//----- (000000000092ECC8) ----------------------------------------------------
__int64 LogicDataTables::getDefaultPlayerThumbnail()
{
  return (*(*xmmword_11EEC48 + 40LL))(xmmword_11EEC48, 0);
}
// 11EEC48: using guessed type __int128 xmmword_11EEC48;

//----- (00000000009410A8) ----------------------------------------------------
_QWORD *__fastcall LogicDataTables::getAreaEffectByName(__int64 a1, __int64 a2)
{
  return (*(**(&xmmword_11EEBE8 + 1) + 48LL))(*(&xmmword_11EEBE8 + 1), *(&xmmword_11EEBE8 + 1), a1, a2);
}
// 11EEBE8: using guessed type __int128 xmmword_11EEBE8;

//----- (0000000000945390) ----------------------------------------------------
__int64 LogicDataTables::getOverTimeMusic()
{
  return LogicDataTables::sm_pOverTimeMusic;
}
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F3700: using guessed type __int64 LogicDataTables::sm_pOverTimeMusic;

//----- (0000000000959CF8) ----------------------------------------------------
__int64 __fastcall LogicDataTables::getTotalHeroCountForAvatar(__int64 a1, int a2, char a3)
{
  __int64 v3; // x21
  int v7; // w0
  int v8; // w22
  unsigned int v9; // w23
  unsigned int v10; // w25
  int Rarity; // w0
  __int64 v12; // x26
  __int64 Target; // x27
  __int64 Home; // x0
  __int64 ConfData; // x0
  _QWORD *ReleaseEntry; // x28
  __int64 PlayerAvatar; // x28
  __int64 v18; // x27
  __int64 v19; // x8
  _QWORD *v20; // x9
  int v21; // w0
  __int64 v22; // x25
  __int64 v23; // x26
  __int64 v24; // x27
  __int64 v25; // x26
  __int64 v26; // x8
  _QWORD *v27; // x9
  void *v29; // [xsp+0h] [xbp-60h] BYREF
  __int64 v30; // [xsp+8h] [xbp-58h]

  v3 = qword_11EEC20;
  v7 = (*(*qword_11EEC20 + 32LL))(qword_11EEC20);
  if ( v7 >= 1 )
  {
    v8 = v7;
    v9 = 0;
    if ( a1 )
    {
      v10 = 0;
      while ( 1 )
      {
        v12 = (*(*v3 + 40LL))(v3, v10);
        if ( !LogicCardData::getType(v12) )
        {
          Target = LogicCardData::getTarget(v12);
          Home = LogicHomeMode::getHome(a1);
          ConfData = LogicClientHome::getConfData(Home);
          ReleaseEntry = LogicConfData::getReleaseEntry(ConfData, Target);
          if ( LogicCharacterData::isDisabled(Target)
            || LogicCharacterData::isLockedForChronos(Target) && (!ReleaseEntry || *(ReleaseEntry + 2)) )
          {
            PlayerAvatar = LogicHomeMode::getPlayerAvatar(a1);
            v18 = LogicCardData::getTarget(v12);
            v29 = 0;
            v30 = 0;
            LogicDataTables::getHeroes(&v29, PlayerAvatar, 0);
            v19 = SHIDWORD(v30);
            v20 = v29;
            if ( SHIDWORD(v30) < 1 )
            {
              if ( v29 )
LABEL_19:
                ___ZdaPv(v29);
              goto LABEL_7;
            }
            while ( *v20 != v18 )
            {
              --v19;
              ++v20;
              if ( !v19 )
                goto LABEL_19;
            }
            ___ZdaPv(v29);
          }
          if ( (a3 & 1) != 0 )
          {
            if ( *(v12 + 132) )
              Rarity = 6;
            else
              Rarity = *(v12 + 128);
          }
          else
          {
            Rarity = LogicCardData::getRarity(v12, a1);
          }
          if ( Rarity == a2 )
            ++v9;
        }
LABEL_7:
        if ( ++v10 == v8 )
          return v9;
      }
    }
    while ( 1 )
    {
      v22 = (*(*v3 + 40LL))(v3, a1);
      if ( !LogicCardData::getType(v22) )
      {
        v23 = LogicCardData::getTarget(v22);
        if ( LogicCharacterData::isDisabled(v23) || LogicCharacterData::isLockedForChronos(v23) )
        {
          v24 = LogicHomeMode::getPlayerAvatar(0);
          v25 = LogicCardData::getTarget(v22);
          v29 = 0;
          v30 = 0;
          LogicDataTables::getHeroes(&v29, v24, 0);
          v26 = SHIDWORD(v30);
          if ( SHIDWORD(v30) <= 0 )
          {
            if ( v29 )
LABEL_38:
              ___ZdaPv(v29);
            goto LABEL_28;
          }
          v27 = v29;
          while ( *v27 != v25 )
          {
            --v26;
            ++v27;
            if ( !v26 )
              goto LABEL_38;
          }
          ___ZdaPv(v29);
        }
        if ( (a3 & 1) != 0 )
        {
          if ( *(v22 + 132) )
            v21 = 6;
          else
            v21 = *(v22 + 128);
        }
        else
        {
          v21 = LogicCardData::getRarity(v22, 0);
        }
        if ( v21 == a2 )
          ++v9;
      }
LABEL_28:
      LODWORD(a1) = a1 + 1;
      if ( a1 == v8 )
        return v9;
    }
  }
  return 0;
}
// 11EEC20: using guessed type __int64 qword_11EEC20;

//----- (000000000095A518) ----------------------------------------------------
__int64 __fastcall LogicDataTables::getHeroCount(__int64 a1)
{
  __int64 v1; // x19
  int v3; // w0
  int v4; // w21
  unsigned int v5; // w22
  unsigned int i; // w23
  __int64 v7; // x24
  __int64 Target; // x0

  v1 = qword_11EEC20;
  v3 = (*(*qword_11EEC20 + 32LL))(qword_11EEC20);
  if ( v3 < 1 )
  {
    return 0;
  }
  else
  {
    v4 = v3;
    v5 = 0;
    for ( i = 0; i != v4; ++i )
    {
      v7 = (*(*v1 + 40LL))(v1, i);
      Target = LogicCardData::getTarget(v7);
      if ( !LogicCharacterData::isDisabled(Target)
        && !LogicCardData::getType(v7)
        && LogicClientAvatar::getCardCount(a1, v7) > 0 )
      {
        ++v5;
      }
    }
  }
  return v5;
}
// 11EEC20: using guessed type __int64 qword_11EEC20;

//----- (000000000095D808) ----------------------------------------------------
__int64 LogicDataTables::getStunnedEffect()
{
  return LogicDataTables::sm_pStunnedEffect;
}
// 11F7140: using guessed type __int64 LogicDataTables::sm_pStunnedEffect;

//----- (000000000096FC34) ----------------------------------------------------
__int64 __fastcall LogicDataTables::getTable(int a1)
{
  return TABLES[a1];
}
// 11EEB68: using guessed type _QWORD TABLES[1];

//----- (00000000009729F8) ----------------------------------------------------
__int64 __fastcall LogicDataTables::getCardPower(int a1, __int64 a2, int a3)
{
  unsigned int BaseValue3; // w21
  int BaseValue2; // w21
  int Value2; // w0
  __int64 Target; // x0
  int Hitpoints; // w21

  if ( a3 == 2 )
  {
    BaseValue2 = LogicCardData::getBaseValue2(a2);
    Value2 = LogicCardData::getValue2(a2);
  }
  else
  {
    if ( a3 == 3 )
    {
      BaseValue3 = LogicCardData::getBaseValue3(a2);
      goto LABEL_7;
    }
    BaseValue2 = LogicCardData::getBaseValue(a2);
    Value2 = LogicCardData::getValue(a2);
  }
  BaseValue3 = BaseValue2 + Value2 * a1;
LABEL_7:
  if ( LogicCardData::getType(a2) == 1 )
  {
    Target = LogicCardData::getTarget(a2);
    Hitpoints = LogicCharacterData::getHitpoints(Target);
    return Hitpoints + LogicCardData::getValue(a2) * a1;
  }
  return BaseValue3;
}

//----- (000000000097B9D0) ----------------------------------------------------
__int64 LogicDataTables::getBoltsData()
{
  return s_pBoltsData;
}
// 11F0818: using guessed type __int64 s_pBoltsData;
