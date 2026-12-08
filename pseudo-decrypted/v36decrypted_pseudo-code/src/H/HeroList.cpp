//
// Group: HeroList
// Total functions: 22
//

//----- (00000000001A0AF4) ----------------------------------------------------
void __fastcall HeroList::createHeroItems(__int64 a1)
{
  __int64 Instance; // x0
  __int64 Home; // x20
  __int64 ConfData; // x21
  __int64 v5; // x0
  int IntValue; // w0
  __int64 v7; // x8
  __int64 v8; // x27
  int v9; // w28
  __int64 v10; // x22
  __int64 v11; // x24
  int *ReleaseEntry; // x23
  __int64 UnlockCardFor; // x0
  int v14; // w8
  __int64 v15; // x25
  int v16; // w26
  __int64 v17; // x0
  int v18; // w25
  __int64 PlayerData; // x0
  char v20; // w25
  bool isLockedForChronos; // w0
  __int64 v22; // x20
  float v23; // s0
  long double v24; // q2
  __int64 *v25; // x20
  __int64 v26; // x8
  __int64 v27; // x20
  int v28[4]; // [xsp+8h] [xbp-68h] BYREF
  __int64 v29; // [xsp+18h] [xbp-58h]

  v29 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  ConfData = LogicClientHome::getConfData(Home);
  if ( ((*(**(a1 + 184) + 40LL))(*(a1 + 184), *(a1 + 184)) & 1) != 0 )
    (*(**(a1 + 184) + 48LL))(*(a1 + 184), *(a1 + 200));
  else
    HeroList::createDefaultHeroItemsTo(a1, *(a1 + 200));
  v5 = LogicClientHome::getConfData(Home);
  IntValue = LogicConfData::getIntValue(v5, 68);
  v7 = *(a1 + 200);
  if ( *(v7 + 12) >= 1 )
  {
    v8 = 0;
    v9 = 86400 * IntValue;
    while ( 1 )
    {
      v10 = *(*v7 + 8 * v8);
      if ( !*(v10 + 416) )
        break;
      ListContainer::addEntry(*(a1 + 192), v10);
LABEL_7:
      v7 = *(a1 + 200);
      if ( ++v8 >= *(v7 + 12) )
        goto LABEL_21;
    }
    v11 = *(v10 + 344);
    ReleaseEntry = LogicConfData::getReleaseEntry(ConfData, v11);
    UnlockCardFor = LogicDataTables::getUnlockCardFor(v11);
    v14 = *(UnlockCardFor + 132);
    if ( v14
      && (v15 = UnlockCardFor,
          v16 = v14 - 1,
          v17 = LogicClientHome::getPlayerData(Home),
          v16 > LogicDailyData::getCurrentBrawlPassSeason(v17)) )
    {
      v18 = *(v15 + 132) - 1;
      PlayerData = LogicClientHome::getPlayerData(Home);
      if ( v18 == LogicDailyData::getCurrentBrawlPassSeason(PlayerData) + 1
        && *(LogicClientHome::getPlayerData(Home) + 184) < v9 )
      {
LABEL_18:
        ListContainer::addEntryAfterSeparator2(*(a1 + 192), v10);
        goto LABEL_7;
      }
      v20 = 1;
    }
    else
    {
      v20 = 0;
    }
    isLockedForChronos = LogicCharacterData::isLockedForChronos(v11);
    if ( !ReleaseEntry || !isLockedForChronos || ReleaseEntry[2] < 1 )
    {
      if ( (v20 & 1) == 0 )
        ListContainer::addEntryAfterSeparator(*(a1 + 192), v10);
      goto LABEL_7;
    }
    goto LABEL_18;
  }
LABEL_21:
  v22 = *(a1 + 192);
  v23 = (*(**(a1 + 184) + 24LL))(*(a1 + 184));
  LODWORD(v24) = 0;
  ListContainer::refreshEntryPositions(v22, 3, 0, 0, v23, 0.0, v24);
  v25 = GUI::getInstance();
  String::String(v28, &str_8_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7415);
  GUI::showHint(v25, 0, 0, v28, 1);
  String::~String(v28);
  v26 = *(a1 + 200);
  if ( *(v26 + 12) >= 1 )
  {
    v27 = 0;
    do
    {
      HeroItem::setTargetPosition(*(*v26 + 8 * v27));
      v26 = *(a1 + 200);
      ++v27;
    }
    while ( v27 < *(v26 + 12) );
  }
}
// 1A0CC8: variable 'v24' is possibly undefined

//----- (00000000002B5C54) ----------------------------------------------------
__int64 __fastcall HeroList::getSingularChoise(__int64 a1)
{
  _DWORD *v1; // x8

  v1 = *(a1 + 200);
  if ( v1[3] == 1 )
    return *(**v1 + 344LL);
  else
    return 0;
}

//----- (000000000039C1B0) ----------------------------------------------------
void __fastcall HeroList::refresh(_QWORD *a1)
{
  HeroList::createItems(a1);
  MovieClipHelper::autoAdjustChildTexts(a1, 1, 0, 1);
}

//----- (00000000003FC29C) ----------------------------------------------------
void __fastcall HeroList::destructItems(__int64 a1)
{
  void **v2; // x20
  __int64 v3; // x8
  void *v4; // x0
  __int64 v5; // x21
  __int64 v6; // x0
  void **v7; // x8

  ListContainer::clearEntries(*(a1 + 192));
  v2 = *(a1 + 200);
  if ( v2 )
  {
    v3 = *(v2 + 3);
    if ( v3 <= 0 )
    {
      *(v2 + 3) = 0;
      v4 = *v2;
      if ( !*v2 )
        goto LABEL_11;
      goto LABEL_10;
    }
    do
    {
      v5 = v3 - 1;
      v6 = *(*v2 + v3 - 1);
      if ( v6 )
        (*(*v6 + 8LL))(v6);
      v3 = v5;
    }
    while ( v5 > 0 );
    v7 = *(a1 + 200);
    *(v2 + 3) = 0;
    v2 = v7;
    if ( v7 )
    {
      v4 = *v7;
      if ( !*v7 )
      {
LABEL_11:
        ___ZdlPv(v2);
        goto LABEL_12;
      }
LABEL_10:
      ___ZdaPv(v4);
      goto LABEL_11;
    }
  }
LABEL_12:
  *(a1 + 200) = 0;
}

//----- (000000000040B400) ----------------------------------------------------
// Alternative name is '_ZN8HeroListD1Ev'
double __fastcall HeroList::~HeroList(__int64 a1)
{
  __int64 v2; // x0
  void **v3; // x20
  __int64 v4; // x8
  void *v5; // x0
  __int64 v6; // x21
  __int64 v7; // x0
  void **v8; // x8
  __int64 v9; // x0
  __int64 v10; // x0

  v2 = *(a1 + 192);
  *a1 = off_D40AE8;
  *(a1 + 96) = &off_D40C78;
  ListContainer::clearEntries(v2);
  v3 = *(a1 + 200);
  if ( v3 )
  {
    v4 = *(v3 + 3);
    if ( v4 <= 0 )
    {
      *(v3 + 3) = 0;
      v5 = *v3;
      if ( !*v3 )
        goto LABEL_11;
      goto LABEL_10;
    }
    do
    {
      v6 = v4 - 1;
      v7 = *(*v3 + v4 - 1);
      if ( v7 )
        (*(*v7 + 8LL))(v7);
      v4 = v6;
    }
    while ( v6 > 0 );
    v8 = *(a1 + 200);
    *(v3 + 3) = 0;
    v3 = v8;
    if ( v8 )
    {
      v5 = *v8;
      if ( !*v8 )
      {
LABEL_11:
        ___ZdlPv(v3);
        goto LABEL_12;
      }
LABEL_10:
      ___ZdaPv(v5);
      goto LABEL_11;
    }
  }
LABEL_12:
  v9 = *(a1 + 208);
  *(a1 + 200) = 0;
  if ( v9 )
    (*(*v9 + 8LL))(v9);
  v10 = *(a1 + 192);
  *(a1 + 208) = 0;
  if ( v10 )
    (*(*v10 + 8LL))(v10);
  *(a1 + 213) = 0;
  *(a1 + 200) = 0u;
  *(a1 + 184) = 0u;
  return DropGUIContainer::~DropGUIContainer(a1);
}
// D40AE8: using guessed type void (__fastcall *off_D40AE8[2])(HeroList *__hidden this);
// D40C78: using guessed type __int64 (__fastcall *off_D40C78)(GUIContainer *__hidden this);

//----- (000000000041B4AC) ----------------------------------------------------
__int64 __fastcall HeroList::isBlockingPageScroll(__int64 a1)
{
  __int64 result; // x0

  result = *(a1 + 192);
  if ( result )
    return (*(*result + 24LL))(result);
  return result;
}

//----- (0000000000457DE4) ----------------------------------------------------
__int64 __fastcall HeroList::getScrollPos(__int64 a1)
{
  __int64 DragHandler; // x0

  DragHandler = ScrollArea::getDragHandler(*(*(a1 + 192) + 8LL));
  return (*(*DragHandler + 304LL))(DragHandler);
}

//----- (00000000005342FC) ----------------------------------------------------
void __fastcall HeroList::createDefaultHeroItemsTo(__int64 a1, int *a2)
{
  __int64 Instance; // x0
  __int64 Home; // x20
  __int64 PlayerData; // x22
  __int64 v7; // x0
  __int64 v8; // x0
  _QWORD *v9; // x23
  __int64 v10; // x25
  __int64 v11; // x28
  __int64 UnlockCardFor; // x0
  int CardCount; // w27
  _QWORD *ReleaseEntry; // x24
  int CommodityCount; // w20
  signed int v16; // w26
  __int64 v17; // x0
  int canExecute; // w21
  int HeroDisplayLevel; // w0
  int v20; // w8
  int v21; // w19
  int HeroFlag; // w21
  __int64 v23; // x26
  int v24; // w23
  char v25; // w20
  __int64 v26; // x24
  __int64 v27; // x21
  int v28; // w19
  __int64 Skin; // x0
  int v30; // w19
  int v31; // w20
  __int64 v32; // x0
  unsigned __int64 v33; // x0
  __int64 *v34; // x8
  __int64 v35; // x9
  unsigned __int64 v36; // x28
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
  _QWORD *v50; // [xsp+38h] [xbp-C8h]
  __int64 v51; // [xsp+40h] [xbp-C0h]
  int *v52; // [xsp+48h] [xbp-B8h]
  __int64 v53; // [xsp+50h] [xbp-B0h]
  __int64 v54; // [xsp+58h] [xbp-A8h]
  __int64 ConfData; // [xsp+60h] [xbp-A0h]
  __int64 PlayerAvatar; // [xsp+68h] [xbp-98h]
  __int64 v57; // [xsp+70h] [xbp-90h]
  int v58; // [xsp+7Ch] [xbp-84h]
  int v59; // [xsp+80h] [xbp-80h]
  signed int v60; // [xsp+84h] [xbp-7Ch]
  __int64 v61; // [xsp+88h] [xbp-78h]
  int v62; // [xsp+94h] [xbp-6Ch]
  _QWORD *v63; // [xsp+98h] [xbp-68h] BYREF
  __int64 v64; // [xsp+A0h] [xbp-60h]

  HomeMode::getInstance();
  PlayerAvatar = HomeMode::getPlayerAvatar();
  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  PlayerData = LogicClientHome::getPlayerData(Home);
  ConfData = LogicClientHome::getConfData(Home);
  v63 = 0;
  v64 = 0;
  v7 = HomeMode::getInstance();
  HeroList::getVisibleHeroes(*(v7 + 48), &v63);
  v57 = a1;
  v8 = (*(**(a1 + 184) + 56LL))(*(a1 + 184));
  v9 = v63;
  v53 = v8;
  v54 = SHIDWORD(v64);
  if ( SHIDWORD(v64) >= 1 )
  {
    v10 = 0;
    v51 = PlayerData;
    v52 = a2;
    v50 = v63;
    while ( 1 )
    {
      v11 = v9[v10];
      UnlockCardFor = LogicDataTables::getUnlockCardFor(v11);
      CardCount = LogicClientAvatar::getCardCount(PlayerAvatar, UnlockCardFor);
      ReleaseEntry = LogicConfData::getReleaseEntry(ConfData, v11);
      CommodityCount = LogicClientAvatar::getCommodityCount(PlayerAvatar, 1u, v11);
      v16 = LogicClientAvatar::getCommodityCount(PlayerAvatar, 2u, v11);
      v17 = HomeMode::getInstance();
      canExecute = LogicLevelUpCommand::canExecute(*(v17 + 48), v11);
      HeroDisplayLevel = LogicClientAvatar::getHeroDisplayLevel(PlayerAvatar, v11);
      v20 = canExecute == 3;
      v21 = HeroDisplayLevel;
      if ( !canExecute )
        v20 = 2;
      v58 = v20;
      HeroFlag = LogicConfData::getHeroFlag(ConfData, v11);
      v60 = v16;
      v23 = ReleaseEntry;
      v62 = CommodityCount;
      v61 = v10;
      v59 = v21;
      v24 = *(PlayerData + 384) ? LogicDailyData::getRelatedQuestCount(PlayerData, v11) : 0;
      v25 = HeroFlag == 1;
      v26 = ___Znwm(0x1C8u);
      v27 = *(v57 + 184);
      v28 = (*(*v27 + 32LL))(v27);
      Skin = LogicDailyData::getSkin(PlayerData, v11);
      HeroItem::HeroItem(v26, v27, v28, v10, v11, Skin, v62, v60, v58, v59, CardCount > 0, v23, v25, v24, v53 == v11);
      a2 = v52;
      v30 = v52[3];
      if ( v30 == v52[2] )
      {
        v31 = 2 * v30 ? 2 * v30 : 5;
        if ( v30 < v31 )
          break;
      }
      v9 = v50;
      PlayerData = v51;
LABEL_4:
      v52[3] = v30 + 1;
      ++v10;
      *(*v52 + 8LL * v30) = v26;
      if ( v61 + 1 >= v54 )
        goto LABEL_32;
    }
    if ( v31 >> 61 )
      v32 = -1;
    else
      v32 = 8LL * v31;
    v33 = ___Znam(v32);
    v34 = *v52;
    v35 = (v30 - 1);
    v36 = v33;
    if ( v30 < 1 )
    {
      v9 = v50;
      PlayerData = v51;
      if ( !v34 )
        goto LABEL_31;
      goto LABEL_30;
    }
    v37 = v35 + 1;
    if ( (v35 + 1) >= 4 )
    {
      v40 = v35;
      v9 = v50;
      PlayerData = v51;
      if ( v33 >= &v34[v40 + 1] || (v41 = v33 + v40 * 8 + 8 > v34, v38 = v30, v39 = v33, !v41) )
      {
        v42 = v37 & 0x1FFFFFFFCLL;
        v43 = (v33 + 16);
        v38 = v30 - (v37 & 0xFFFFFFFC);
        v44 = &v34[v42];
        v39 = (v33 + v42 * 8);
        v45 = (v34 + 2);
        v46 = v37 & 0x1FFFFFFFCLL;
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
        v34 = v44;
        if ( v37 == (v37 & 0x1FFFFFFFCLL) )
        {
LABEL_29:
          v34 = *v52;
          if ( !*v52 )
          {
LABEL_31:
            *v52 = v36;
            v52[2] = v31;
            goto LABEL_4;
          }
LABEL_30:
          ___ZdaPv(v34);
          v30 = v52[3];
          goto LABEL_31;
        }
      }
    }
    else
    {
      v9 = v50;
      PlayerData = v51;
      v38 = v30;
      v39 = v33;
    }
    do
    {
      v49 = *v34++;
      --v38;
      *v39++ = v49;
    }
    while ( v38 > 0 );
    goto LABEL_29;
  }
LABEL_32:
  HeroList::sortHeroItems(v57, a2);
  if ( v9 )
    ___ZdaPv(v9);
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000055D944) ----------------------------------------------------
void __fastcall HeroList::sortHeroItems(__int64 a1, int *a2)
{
  __int64 v3; // x20
  int8x16_t *v4; // x26
  int8x16_t *v5; // x22
  int8x16_t *v6; // x21
  __int64 v7; // x27
  signed __int64 v8; // x23
  __int64 v9; // x22
  unsigned __int64 v10; // x26
  int8x16_t *v11; // x24
  char *v12; // x22
  __int64 v13; // x8
  unsigned __int64 v14; // x28
  int8x16_t *v15; // x27
  int8x16_t *v16; // x24
  _BYTE *v17; // x23
  unsigned __int64 v18; // x10
  int8x16_t *v19; // x20
  unsigned __int64 v20; // x8
  signed __int64 v21; // x25
  __int64 v22; // x24
  unsigned __int64 v23; // x27
  char *v24; // x0
  char *v25; // x26
  unsigned __int64 *v26; // x24
  __int64 v27; // x20
  __int64 v28; // x8
  __int64 v29; // x10
  __int64 v30; // x11
  int v31; // w8
  unsigned __int64 v32; // x9
  unsigned __int64 v33; // x10
  unsigned __int64 v34; // x11
  __int64 v35; // x10
  __int64 v36; // x13
  unsigned __int64 v37; // x14
  __int64 v39; // [xsp+10h] [xbp-70h]
  __int64 (__fastcall *v40)(HeroItem *, HeroItem *); // [xsp+18h] [xbp-68h] BYREF
  __int64 (__fastcall *v41[2])(unsigned __int64, unsigned __int64); // [xsp+20h] [xbp-60h] BYREF

  v41[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( a2[3] >= 1 )
  {
    v3 = 0;
    v4 = 0;
    v5 = 0;
    v6 = 0;
    while ( 1 )
    {
      v7 = *a2;
      if ( v5 == v4 )
        break;
      v5->n128_u64[0] = *(v7 + 8 * v3);
      v5 = (v5 + 8);
LABEL_4:
      if ( ++v3 >= a2[3] )
        goto LABEL_23;
    }
    v8 = v5 - v6;
    v9 = (v5 - v6) >> 3;
    if ( (v9 + 1) >> 61 )
      goto LABEL_71;
    if ( ((v4 - v6) >> 3) > 0xFFFFFFFFFFFFFFELL )
    {
      v10 = 0x1FFFFFFFFFFFFFFFLL;
    }
    else
    {
      if ( (v4 - v6) >> 2 >= (v9 + 1) )
        v10 = (v4 - v6) >> 2;
      else
        v10 = v9 + 1;
      if ( !v10 )
      {
        v11 = 0;
        goto LABEL_16;
      }
      if ( v10 >> 61 )
        goto LABEL_71;
    }
    v11 = ___Znwm(8 * v10);
LABEL_16:
    v12 = &v11->n128_i8[8 * v9];
    v4 = (v11 + 8 * v10);
    *v12 = *(v7 + 8 * v3);
    v5 = (v12 + 8);
    if ( v8 >= 1 )
      __memcpy(v11, v6, v8);
    if ( v6 )
      ___ZdlPv(v6);
    v6 = v11;
    goto LABEL_4;
  }
  v6 = 0;
  v5 = 0;
LABEL_23:
  v40 = heroItemSort_functionLookup[*(a1 + 216)];
  std::__sort<bool (*&)(HeroItem *,HeroItem *),HeroItem **>(v6, v5, &v40);
  if ( !*(a1 + 220) )
  {
    LODWORD(v27) = 0;
    goto LABEL_54;
  }
  v13 = v5 - v6;
  if ( v5 != v6 )
  {
    v14 = 0;
    v15 = 0;
    v16 = 0;
    v17 = 0;
    v18 = v13 >> 3;
    v19 = v6;
    v39 = v13 >> 3;
    while ( 1 )
    {
      v20 = v19->n128_u64[0];
      if ( *(v19->n128_u64[0] + 420) >= 1 )
      {
        if ( v16 == v15 )
        {
          v21 = v16 - v17;
          v22 = (v16 - v17) >> 3;
          if ( (v22 + 1) >> 61 )
            goto LABEL_71;
          if ( ((v15 - v17) >> 3) <= 0xFFFFFFFFFFFFFFELL )
          {
            if ( (v15 - v17) >> 2 >= (v22 + 1) )
              v23 = (v15 - v17) >> 2;
            else
              v23 = v22 + 1;
            if ( v23 )
            {
              if ( v23 >> 61 )
                goto LABEL_71;
LABEL_39:
              v24 = ___Znwm(8 * v23);
              v20 = v19->n128_u64[0];
              v25 = v24;
            }
            else
            {
              v25 = 0;
            }
            v26 = &v25[8 * v22];
            v15 = &v25[8 * v23];
            *v26 = v20;
            v16 = (v26 + 1);
            if ( v21 >= 1 )
              __memcpy(v25, v17, v21);
            if ( v17 )
              ___ZdlPv(v17);
            v18 = v39;
            v17 = v25;
            goto LABEL_27;
          }
          v23 = 0x1FFFFFFFFFFFFFFFLL;
          goto LABEL_39;
        }
        v16->n128_u64[0] = v20;
        v16 = (v16 + 8);
      }
LABEL_27:
      ++v14;
      v19 = (v19 + 8);
      if ( v14 >= v18 )
        goto LABEL_48;
    }
  }
  v17 = 0;
  v16 = 0;
LABEL_48:
  v41[0] = heroItemSort_quests;
  std::__sort<bool (*&)(HeroItem *,HeroItem *),HeroItem **>(v17, v16, v41);
  v28 = (v16 - v17) >> 3;
  if ( v28 < 1 )
  {
    LODWORD(v27) = 0;
    if ( v17 )
LABEL_53:
      ___ZdlPv(v17);
  }
  else
  {
    v27 = 0;
    do
    {
      if ( v28 == v27 )
        goto LABEL_71;
      v29 = 8 * v27;
      v30 = *&v17[8 * v27++];
      *(*a2 + v29) = v30;
    }
    while ( ((v16 - v17) >> 3) != v27 );
    if ( v17 )
      goto LABEL_53;
  }
LABEL_54:
  v31 = a2[3];
  if ( v31 >= 1 )
  {
    v32 = (v5 - v6) >> 3;
    if ( *(a1 + 220) )
    {
      v33 = 0;
      if ( v32 )
      {
        do
        {
          v34 = v6->n128_u64[v33];
          if ( *(v34 + 420) <= 0 )
          {
            if ( v32 <= v33 )
              break;
            *(*a2 + 8LL * v27) = v34;
            LODWORD(v27) = v27 + 1;
          }
          if ( v31 <= ++v33 )
            goto LABEL_68;
        }
        while ( v32 != v33 );
      }
    }
    else
    {
      v35 = 0;
      while ( v32 != v35 )
      {
        v36 = 8 * v35;
        v37 = v6->n128_u64[v35++];
        *(*a2 + 8LL * v27 + v36) = v37;
        if ( v31 <= v35 )
          goto LABEL_68;
      }
    }
LABEL_71:
    __abort();
  }
LABEL_68:
  if ( v6 )
    ___ZdlPv(v6);
}
// E21E30: using guessed type __int64 (__fastcall *heroItemSort_functionLookup[7])(HeroItem *, HeroItem *);

//----- (00000000005D0C3C) ----------------------------------------------------
void __fastcall HeroList::sortHeroes(__int64 a1, int *a2)
{
  __int64 v3; // x26
  int8x16_t *v4; // x28
  int8x16_t *v5; // x22
  _BYTE *v6; // x20
  __int64 v7; // x21
  signed __int64 v8; // x23
  __int64 v9; // x22
  unsigned __int64 v10; // x28
  char *v11; // x24
  char *v12; // x22
  int v13; // w8
  __int64 v14; // x9
  __int64 v15; // x11
  __int64 v16; // x12
  __int64 (__fastcall *v18[2])(unsigned __int64, unsigned __int64); // [xsp+10h] [xbp-60h] BYREF

  v18[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( a2[3] >= 1 )
  {
    v3 = 0;
    v4 = 0;
    v5 = 0;
    v6 = 0;
    while ( 1 )
    {
      v7 = *a2;
      if ( v5 == v4 )
        break;
      v5->n128_u64[0] = *(v7 + 8 * v3);
      v5 = (v5 + 8);
LABEL_4:
      if ( ++v3 >= a2[3] )
        goto LABEL_23;
    }
    v8 = v5 - v6;
    v9 = (v5 - v6) >> 3;
    if ( (v9 + 1) >> 61 )
      goto LABEL_30;
    if ( ((v4 - v6) >> 3) > 0xFFFFFFFFFFFFFFELL )
    {
      v10 = 0x1FFFFFFFFFFFFFFFLL;
    }
    else
    {
      if ( (v4 - v6) >> 2 >= (v9 + 1) )
        v10 = (v4 - v6) >> 2;
      else
        v10 = v9 + 1;
      if ( !v10 )
      {
        v11 = 0;
        goto LABEL_16;
      }
      if ( v10 >> 61 )
        goto LABEL_30;
    }
    v11 = ___Znwm(8 * v10);
LABEL_16:
    v12 = &v11[8 * v9];
    v4 = &v11[8 * v10];
    *v12 = *(v7 + 8 * v3);
    v5 = (v12 + 8);
    if ( v8 >= 1 )
      __memcpy(v11, v6, v8);
    if ( v6 )
      ___ZdlPv(v6);
    v6 = v11;
    goto LABEL_4;
  }
  v6 = 0;
  v5 = 0;
LABEL_23:
  v18[0] = herodataSort_functionLookup[*(a1 + 216)];
  std::__sort<bool (*&)(LogicCharacterData const*,LogicCharacterData const*),LogicCharacterData const**>(v6, v5, v18);
  v13 = a2[3];
  if ( v13 >= 1 )
  {
    v14 = 0;
    while ( (v5 - v6) >> 3 != v14 )
    {
      v15 = 8 * v14;
      v16 = *&v6[8 * v14++];
      *(*a2 + v15) = v16;
      if ( v13 <= v14 )
        goto LABEL_27;
    }
LABEL_30:
    __abort();
  }
LABEL_27:
  if ( v6 )
    ___ZdlPv(v6);
}
// DCC740: using guessed type __int64 (__fastcall *herodataSort_functionLookup[7])(const LogicCharacterData *, const LogicCharacterData *);

//----- (00000000005E7330) ----------------------------------------------------
void __fastcall HeroList::getVisibleHeroes(__int64 a1, __int64 a2)
{
  __int64 Home; // x0
  __int64 ConfData; // x21
  __int64 Table; // x22
  int v7; // w0
  int v8; // w23
  unsigned int v9; // w24
  __int64 *v10; // x8
  __int64 v11; // x25
  _QWORD *ReleaseEntry; // x26
  bool isLockedForChronos; // w0
  __int64 PlayerAvatar; // x0
  int v15; // w28
  int v16; // w27
  __int64 v17; // x0
  unsigned __int64 v18; // x0
  __int64 *v19; // x8
  __int64 v20; // x9
  unsigned __int64 v21; // x26
  __int64 v22; // x11
  int v23; // w9
  _QWORD *v24; // x10
  __int64 v25; // x9
  bool v26; // cc
  __int64 v27; // x10
  _OWORD *v28; // x14
  __int64 *v29; // x13
  __int128 *v30; // x8
  __int64 v31; // x15
  __int128 v32; // q0
  __int128 v33; // q1
  __int64 v34; // t1

  Home = LogicHomeMode::getHome(a1);
  ConfData = LogicClientHome::getConfData(Home);
  Table = LogicDataTables::getTable(16);
  v7 = (*(*Table + 32LL))(Table);
  if ( v7 >= 1 )
  {
    v8 = v7;
    v9 = 0;
    while ( 1 )
    {
      v11 = (*(*Table + 40LL))(Table, v9);
      ReleaseEntry = LogicConfData::getReleaseEntry(ConfData, v11);
      if ( !LogicCharacterData::isHero(v11) )
        goto LABEL_5;
      if ( LogicCharacterData::isDisabled(v11) )
        goto LABEL_5;
      isLockedForChronos = LogicCharacterData::isLockedForChronos(v11);
      if ( !ReleaseEntry && isLockedForChronos )
      {
        PlayerAvatar = LogicHomeMode::getPlayerAvatar(a1);
        if ( (LogicDataTables::hasHero(PlayerAvatar, v11) & 1) == 0 )
          goto LABEL_5;
      }
      v15 = *(a2 + 12);
      if ( v15 == *(a2 + 8) )
      {
        v16 = 2 * v15 ? 2 * v15 : 5;
        if ( v15 < v16 )
          break;
      }
LABEL_4:
      v10 = *a2;
      *(a2 + 12) = v15 + 1;
      v10[v15] = v11;
LABEL_5:
      if ( ++v9 == v8 )
        return;
    }
    if ( v16 >> 61 )
      v17 = -1;
    else
      v17 = 8LL * v16;
    v18 = ___Znam(v17);
    v19 = *a2;
    v20 = (v15 - 1);
    v21 = v18;
    if ( v15 < 1 )
    {
LABEL_29:
      if ( v19 )
      {
        ___ZdaPv(v19);
        v15 = *(a2 + 12);
      }
      *a2 = v21;
      *(a2 + 8) = v16;
      goto LABEL_4;
    }
    v22 = v20 + 1;
    if ( (v20 + 1) >= 4 )
    {
      v25 = v20;
      if ( v18 >= &v19[v25 + 1] || (v26 = v18 + v25 * 8 + 8 > v19, v23 = v15, v24 = v18, !v26) )
      {
        v27 = v22 & 0x1FFFFFFFCLL;
        v28 = (v18 + 16);
        v23 = v15 - (v22 & 0xFFFFFFFC);
        v29 = &v19[v27];
        v24 = (v18 + v27 * 8);
        v30 = (v19 + 2);
        v31 = v22 & 0x1FFFFFFFCLL;
        do
        {
          v32 = *(v30 - 1);
          v33 = *v30;
          v31 -= 4;
          v30 += 2;
          *(v28 - 1) = v32;
          *v28 = v33;
          v28 += 2;
        }
        while ( v31 );
        v19 = v29;
        if ( v22 == (v22 & 0x1FFFFFFFCLL) )
          goto LABEL_28;
      }
    }
    else
    {
      v23 = v15;
      v24 = v18;
    }
    do
    {
      v34 = *v19++;
      --v23;
      *v24++ = v34;
    }
    while ( v23 > 0 );
LABEL_28:
    v19 = *a2;
    goto LABEL_29;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000005F7EC0) ----------------------------------------------------
char *__usercall HeroList::getSortText@<X0>(__int64 a1@<X0>, __int64 a2@<X8>)
{
  void *HeroItemSortingName; // x1

  HeroItemSortingName = getHeroItemSortingName(*(a1 + 216));
  return String::String(a2, HeroItemSortingName);
}

//----- (00000000005FDE54) ----------------------------------------------------
__int64 __fastcall HeroList::getIndexFor(__int64 a1, __int64 a2)
{
  __int64 *v2; // x9
  __int64 v3; // x8
  __int64 v4; // x9
  __int64 result; // x0

  v2 = *(a1 + 200);
  v3 = *(v2 + 3);
  if ( v3 < 1 )
    return 0;
  v4 = *v2;
  result = 0;
  while ( *(*(v4 + 8 * result) + 344LL) != a2 )
  {
    if ( ++result >= v3 )
      return 0;
  }
  return result;
}

//----- (000000000064223C) ----------------------------------------------------
void __fastcall HeroList::toggleSorting(__int64 a1, char a2)
{
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 ConfData; // x0
  __int64 v6; // x8
  __int64 v7; // x20
  __int64 v8; // x21
  __int64 v9; // x22
  __int64 v10; // x24
  int *ReleaseEntry; // x23
  bool isLockedForChronos; // w0
  __int64 v13; // x20
  float v14; // s0
  long double v15; // q2
  __int64 v16; // x8
  __int64 v17; // x20

  if ( (a2 & 1) != 0 )
    *(a1 + 220) ^= 1u;
  else
    *(a1 + 216) = getNextHeroItemSortingMode(*(a1 + 216));
  if ( Settings::sm_pInstance )
  {
    Settings::setHeroSorting(Settings::sm_pInstance, *(a1 + 216));
    if ( !(*(**(a1 + 184) + 64LL))(*(a1 + 184)) )
      Settings::setHeroSortingQuests(Settings::sm_pInstance, *(a1 + 220));
  }
  ListContainer::clearEntries(*(a1 + 192));
  HeroList::sortHeroItems(a1, *(a1 + 200));
  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  ConfData = LogicClientHome::getConfData(Home);
  v6 = *(a1 + 200);
  if ( *(v6 + 12) >= 1 )
  {
    v7 = ConfData;
    v8 = 0;
    do
    {
      v9 = *(*v6 + 8 * v8);
      v10 = *(v9 + 344);
      ReleaseEntry = LogicConfData::getReleaseEntry(v7, v10);
      HeroItem::saveStartPosition(v9, v8);
      if ( *(v9 + 416) )
      {
        ListContainer::addEntry(*(a1 + 192), v9);
      }
      else
      {
        isLockedForChronos = LogicCharacterData::isLockedForChronos(v10);
        if ( ReleaseEntry && isLockedForChronos && ReleaseEntry[2] >= 1 )
          ListContainer::addEntryAfterSeparator2(*(a1 + 192), v9);
        else
          ListContainer::addEntryAfterSeparator(*(a1 + 192), v9);
      }
      v6 = *(a1 + 200);
      ++v8;
    }
    while ( v8 < *(v6 + 12) );
  }
  v13 = *(a1 + 192);
  v14 = (*(**(a1 + 184) + 24LL))(*(a1 + 184));
  LODWORD(v15) = 0;
  ListContainer::refreshEntryPositions(v13, 3, 0, 0, v14, 0.0, v15);
  v16 = *(a1 + 200);
  if ( *(v16 + 12) >= 1 )
  {
    v17 = 0;
    do
    {
      HeroItem::setTargetPosition(*(*v16 + 8 * v17));
      v16 = *(a1 + 200);
      ++v17;
    }
    while ( v17 < *(v16 + 12) );
  }
}
// 64239C: variable 'v15' is possibly undefined
// 11F4C30: using guessed type __int64 Settings::sm_pInstance;

//----- (0000000000648E20) ----------------------------------------------------
__int64 __fastcall HeroList::createItems(_QWORD *a1)
{
  void **v2; // x20
  __int64 v3; // x8
  void *v4; // x0
  __int64 v5; // x21
  __int64 v6; // x0
  void **v7; // x8
  _QWORD *v8; // x0
  __int64 v9; // x0
  __int64 v10; // x19
  float v11; // s0

  if ( a1[25] )
  {
    ListContainer::clearEntries(a1[24]);
    v2 = a1[25];
    if ( !v2 )
    {
LABEL_13:
      a1[25] = 0;
      goto LABEL_14;
    }
    v3 = *(v2 + 3);
    if ( v3 > 0 )
    {
      do
      {
        v5 = v3 - 1;
        v6 = *(*v2 + v3 - 1);
        if ( v6 )
          (*(*v6 + 8LL))(v6);
        v3 = v5;
      }
      while ( v5 > 0 );
      v7 = a1[25];
      *(v2 + 3) = 0;
      v2 = v7;
      if ( !v7 )
        goto LABEL_13;
      v4 = *v7;
      if ( !*v7 )
        goto LABEL_12;
    }
    else
    {
      *(v2 + 3) = 0;
      v4 = *v2;
      if ( !*v2 )
        goto LABEL_12;
    }
    ___ZdaPv(v4);
LABEL_12:
    ___ZdlPv(v2);
    goto LABEL_13;
  }
LABEL_14:
  v8 = ___Znwm(0x10u);
  *v8 = 0;
  v8[1] = 0;
  a1[25] = v8;
  HeroList::createHeroItems(a1);
  v9 = a1[23];
  v10 = a1[24];
  v11 = (*(*v9 + 24LL))(v9);
  return ListContainer::refreshBounds(v10, v11);
}

//----- (00000000006C4E30) ----------------------------------------------------
_QWORD *__fastcall HeroList::scrollToHero(_QWORD *result, __int64 a2)
{
  __int64 *v2; // x9
  _QWORD *v3; // x19
  __int64 v4; // x8
  __int64 v5; // x9
  __int64 v6; // x10
  __int64 v7; // x20
  float v8; // s8
  float v9; // s0
  _QWORD v10[3]; // [xsp+8h] [xbp-38h] BYREF

  v10[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( a2 )
  {
    v2 = result[25];
    v3 = result;
    v4 = *(v2 + 3);
    if ( v4 >= 1 )
    {
      v5 = *v2;
      v6 = 0;
      while ( 1 )
      {
        v7 = *(v5 + 8 * v6);
        if ( *(v7 + 344) == a2 )
          break;
        if ( ++v6 >= v4 )
          return result;
      }
      if ( v7 )
      {
        Rect::Rect(v10);
        DisplayObject::getBounds(v7, *(v7 + 48), v10, 0);
        v8 = *(v10 + 1) + (*(*(v3[24] + 8LL) + 96LL) * 0.5);
        v9 = (*(*v3[23] + 24LL))(v3[23]);
        ListContainer::scrollTo(v3[24], v8 - v9, 0.0);
        return Rect::~Rect(v10);
      }
    }
  }
  return result;
}

//----- (00000000006F84EC) ----------------------------------------------------
// Alternative name is '_ZN8HeroListC1EP14IHeroListOwnerf'
__int64 __fastcall HeroList::HeroList(_QWORD *a1, __int64 a2, float a3)
{
  _QWORD *v6; // x24
  __int64 MovieClip; // x21
  __int64 v8; // x22
  __int64 v9; // x21
  __int64 v10; // x20
  __int64 v11; // x22
  __int64 v12; // x20
  unsigned int HeroSorting; // w20
  __int64 v14; // x0
  _BYTE v16[16]; // [xsp+8h] [xbp-A8h] BYREF
  _BYTE v17[16]; // [xsp+18h] [xbp-98h] BYREF
  _DWORD v18[4]; // [xsp+28h] [xbp-88h] BYREF
  _BYTE v19[16]; // [xsp+38h] [xbp-78h] BYREF
  _DWORD v20[4]; // [xsp+48h] [xbp-68h] BYREF
  _BYTE v21[16]; // [xsp+58h] [xbp-58h] BYREF
  __int64 v22; // [xsp+68h] [xbp-48h]

  v22 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  DropGUIContainer::DropGUIContainer(a1);
  *a1 = off_D40AE8;
  *(a1 + 25) = 0u;
  a1[12] = &off_D40C78;
  *(a1 + 23) = 0u;
  v6 = a1 + 23;
  *(a1 + 213) = 0;
  String::String(v21, "HeroList");
  GUIContainer::setAnalyticsName(a1, v21);
  String::~String(v21);
  a1[23] = a2;
  MovieClip = ResourceManager::getMovieClip("sc/ui.sc", "hero_list");
  (*(*a1 + 288LL))(a1, MovieClip);
  v8 = ___Znwm(0x58u);
  String::String(v20, "separator_locked_brawlers");
  String::String(v19, "TID_HEROES_TO_BE_UNLOCKED");
  String::String(v18, "TID_HEROES_COMING_SOON");
  ListContainer::ListContainer(v8, MovieClip, 1, 2, 2, v20, v19, v18);
  a1[24] = v8;
  String::~String(v18);
  String::~String(v19);
  String::~String(v20);
  v9 = GUIContainer::getMovieClip(a1);
  String::String(v17, "hero_list_header_element");
  v10 = ResourceManager::getMovieClip("sc/ui.sc", v17);
  v11 = ___Znwm(0xB8u);
  DropGUIContainer::DropGUIContainer(v11);
  (*(*v11 + 288LL))(v11, v10);
  Sprite::addChild(v9, v11);
  a1[26] = v11;
  String::~String(v17);
  v12 = GUIContainer::getMovieClip(a1[26]);
  String::String(v16, "title_bg");
  GUI::scaleXToScreenWidth(v12, v16, 1);
  String::~String(v16);
  if ( (*(**v6 + 64LL))(*v6) == 1 )
    goto LABEL_9;
  if ( Settings::sm_pInstance )
  {
    HeroSorting = Settings::getHeroSorting();
    *(a1 + 220) = Settings::getHeroSortingQuests();
    if ( HeroSorting >= 7 )
    {
      HeroSorting = *(a1 + 54);
      goto LABEL_7;
    }
  }
  else
  {
    HeroSorting = 0;
  }
  *(a1 + 54) = HeroSorting;
LABEL_7:
  if ( !isHeroItemSortingModeEnabled(HeroSorting) )
    *(a1 + 54) = getNextHeroItemSortingMode(*(a1 + 54));
LABEL_9:
  if ( (*(**v6 + 64LL))(*v6) == 2 )
    *(a1 + 220) = 0;
  HeroList::createItems(a1);
  MovieClipHelper::autoAdjustChildTexts(a1, 1, 0, 1);
  v14 = GUIContainer::getMovieClip(a1);
  DropGUIContainer::putLocalizedTIDsToTextFields(v14);
  ListContainer::scrollTo(a1[24], a3, 0.0);
  return (*(*a1 + 360LL))(a1, 0.0);
}
// D40AE8: using guessed type void (__fastcall *off_D40AE8[2])(HeroList *__hidden this);
// D40C78: using guessed type __int64 (__fastcall *off_D40C78)(GUIContainer *__hidden this);
// 11F4C30: using guessed type __int64 Settings::sm_pInstance;

//----- (0000000000748248) ----------------------------------------------------
_QWORD *__fastcall HeroList::scrollToItem(_QWORD *result, __int64 a2)
{
  _QWORD *v2; // x19
  float v4; // s8
  float v5; // s0
  _QWORD v6[3]; // [xsp+8h] [xbp-38h] BYREF

  v6[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( a2 )
  {
    v2 = result;
    Rect::Rect(v6);
    DisplayObject::getBounds(a2, *(a2 + 48), v6, 0);
    v4 = *(v6 + 1) + (*(*(v2[24] + 8LL) + 96LL) * 0.5);
    v5 = (*(*v2[23] + 24LL))(v2[23]);
    ListContainer::scrollTo(v2[24], v4 - v5, 0.0);
    return Rect::~Rect(v6);
  }
  return result;
}

//----- (00000000007BD174) ----------------------------------------------------
__int64 __fastcall HeroList::createContainer(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 MovieClip; // x20
  __int64 v5; // x21

  MovieClip = ResourceManager::getMovieClip("sc/ui.sc", a3);
  v5 = ___Znwm(0xB8u);
  DropGUIContainer::DropGUIContainer(v5);
  (*(*v5 + 288LL))(v5, MovieClip);
  Sprite::addChild(a2, v5);
  return v5;
}

//----- (00000000008DF028) ----------------------------------------------------
__int64 __fastcall HeroList::getQuestFilterOn(__int64 a1)
{
  return *(a1 + 220);
}

//----- (0000000000903494) ----------------------------------------------------
void __fastcall HeroList::~HeroList(void *a1)
{
  HeroList::~HeroList(a1);
  ___ZdlPv(a1);
}

//----- (000000000090613C) ----------------------------------------------------
void __fastcall HeroList::update(__int64 a1, long double a2)
{
  __int64 v4; // x0
  __int64 v5; // x8
  __int64 v6; // x21
  __int64 Instance; // x0
  __int64 Home; // x0
  int v9; // w21
  unsigned __int64 v10; // x19
  unsigned __int64 NativeTime; // x0
  float PassedTimeMs; // s0
  int v13; // w19
  char *v14; // x1
  _BYTE v15[16]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v16; // [xsp+18h] [xbp-28h]

  v16 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v4 = *(a1 + 192);
  if ( v4 )
    (*(*v4 + 16LL))(v4, a2);
  v5 = *(a1 + 200);
  if ( *(v5 + 12) >= 1 )
  {
    v6 = 0;
    do
    {
      (*(**(*v5 + 8 * v6) + 376LL))(*(*v5 + 8 * v6), a2);
      v5 = *(a1 + 200);
      ++v6;
    }
    while ( v6 < *(v5 + 12) );
  }
  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  v9 = *(LogicClientHome::getPlayerData(Home) + 176);
  v10 = *(MessageManager::sm_pInstance + 216);
  NativeTime = xTimer::getNativeTime();
  PassedTimeMs = xTimer::getPassedTimeMs(v10, NativeTime);
  v13 = (v9 - (PassedTimeMs * 0.001)) & ~((v9 - (PassedTimeMs * 0.001)) >> 31);
  String::String(v15, &str_8_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7415);
  if ( v13 < 86400 )
  {
    v14 = "_ENDING_SOON";
LABEL_10:
    String::operator=(v15, v14);
    goto LABEL_11;
  }
  if ( v13 <= 259199 )
  {
    v14 = "_ENDING";
    goto LABEL_10;
  }
LABEL_11:
  String::~String(v15);
}
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;
