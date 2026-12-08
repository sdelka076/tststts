//
// Group: SelectLocationPopup
// Total functions: 46
//

//----- (00000000001B6B64) ----------------------------------------------------
void __fastcall SelectLocationPopup::destroyPlayerMaps(__int64 a1)
{
  void ***v1; // x21
  int v2; // w9
  void **v4; // x12
  int v5; // w8
  void *v6; // x20
  unsigned __int64 v7; // x10
  void **v8; // x9
  _OWORD *v9; // x12
  __int64 v10; // x13
  __int128 v11; // q1
  _QWORD *v12; // x9

  v1 = *(a1 + 504);
  if ( !v1 )
    return;
  v2 = *(v1 + 3);
  if ( !v2 )
  {
LABEL_16:
    if ( *v1 )
      ___ZdaPv(*v1);
    ___ZdlPv(v1);
    goto LABEL_19;
  }
  do
  {
    v4 = *v1;
    v5 = v2 - 1;
    v6 = **v1;
    *(v1 + 3) = v2 - 1;
    if ( v2 - 1 < 1 )
      goto LABEL_13;
    v7 = (v2 - 2) + 1LL;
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
    v5 -= (v2 - 1) & 0xFFFFFFFC;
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
      LogicPlayerMap::destruct(v6);
      ___ZdlPv(v6);
    }
    v1 = *(a1 + 504);
    v2 = *(v1 + 3);
  }
  while ( v2 );
  if ( v1 )
    goto LABEL_16;
LABEL_19:
  *(a1 + 504) = 0;
}

//----- (0000000000272F64) ----------------------------------------------------
// Alternative name is '_ZN19SelectLocationPopupD1Ev'
double __fastcall SelectLocationPopup::~SelectLocationPopup(__int64 a1)
{
  __int64 Instance; // x0
  __int64 v3; // x0
  int *v4; // x20
  __int64 v5; // x0
  __int64 v6; // x0
  void *v7; // x0
  _QWORD *v8; // x20
  _QWORD *v9; // x21
  __int64 v10; // x0
  void *v11; // x0
  void *v12; // x0
  __int64 v14; // x20

  *a1 = off_D355E8;
  *(a1 + 96) = &off_D35880;
  *(a1 + 368) = off_D358A0;
  Instance = HomeMode::getInstance();
  *(HomeMode::getHomeScreen(Instance) + 456) = 1;
  SelectLocationPopup::destructLocationItems(a1);
  SelectLocationPopup::destructEventItems(a1);
  SelectLocationPopup::destroyPlayerMaps(a1);
  v3 = *(a1 + 384);
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  v4 = *(a1 + 456);
  *(a1 + 384) = 0;
  if ( v4 )
  {
    ResourceReference::~ResourceReference(v4);
    ___ZdlPv(v4);
  }
  v5 = *(a1 + 464);
  *(a1 + 456) = 0;
  if ( v5 )
    (*(*v5 + 8LL))(v5);
  v6 = *(a1 + 472);
  *(a1 + 464) = 0;
  if ( v6 )
  {
    LogicPlayerMap::destruct(v6);
    v7 = *(a1 + 472);
    if ( v7 )
      ___ZdlPv(v7);
    *(a1 + 472) = 0;
  }
  v8 = *(a1 + 528);
  v9 = *(a1 + 536);
  if ( v8 != v9 )
  {
    do
    {
      if ( *v8 )
        (*(**v8 + 8LL))(*v8);
      ++v8;
    }
    while ( v9 != v8 );
    v14 = *(a1 + 528);
    if ( *(a1 + 536) != v14 )
      *(a1 + 536) = v14;
  }
  v10 = *(a1 + 520);
  if ( v10 )
    (*(*v10 + 8LL))(v10);
  *(a1 + 496) = 0;
  *(a1 + 498) = 0;
  *(a1 + 504) = 0;
  *(a1 + 376) = 0u;
  *(a1 + 392) = 0u;
  *(a1 + 408) = 0u;
  *(a1 + 424) = 0;
  v11 = *(a1 + 552);
  *(a1 + 432) = 0u;
  *(a1 + 448) = 0u;
  *(a1 + 464) = 0u;
  *(a1 + 480) = 0;
  *(a1 + 488) = 0xFFFFFFFFLL;
  *(a1 + 516) = -1;
  *(a1 + 512) = 0;
  *(a1 + 520) = 0;
  *(a1 + 576) = -1;
  if ( v11 )
  {
    *(a1 + 560) = v11;
    ___ZdlPv(v11);
  }
  v12 = *(a1 + 528);
  if ( v12 )
  {
    *(a1 + 536) = v12;
    ___ZdlPv(v12);
  }
  return GenericPopup::~GenericPopup(a1);
}
// D355E8: using guessed type void (__fastcall *off_D355E8[2])(SelectLocationPopup *__hidden this);
// D35880: using guessed type __int64 (__fastcall *off_D35880)(GUIContainer *__hidden this);
// D358A0: using guessed type void (__fastcall *off_D358A0[2])(SelectLocationPopup *__hidden this);

//----- (0000000000298AF8) ----------------------------------------------------
void SelectLocationPopup::startCreateNewMap()
{
  __int64 *v0; // x19
  __int64 OwnMember; // x0
  _BOOL4 v2; // w19
  bool isRequiredToShowToPlayer; // w20
  __int64 v4; // x19
  _QWORD *v5; // x20
  const char *v6; // x8
  const char *v7; // x9
  bool v8; // zf
  char isLoggedInAsGuest; // w0
  char *v10; // x19
  __int64 Instance; // x20
  void *String; // x1
  int32x2_t v13; // d1

  v0 = TeamManager::sm_pInstance;
  if ( !TeamManager::sm_pInstance )
  {
    v0 = ___Znwm(0xB8u);
    TeamManager::TeamManager(v0);
    TeamManager::sm_pInstance = v0;
  }
  OwnMember = TeamManager::getOwnMember(v0);
  if ( OwnMember )
    v2 = *(OwnMember + 1) != 0;
  else
    v2 = 0;
  if ( (PlayerMapManager::canCreateNewDraftMap(PlayerMapManager::sm_pInstance) & 1) == 0 || v2 )
  {
    if ( PlayerMapManager::isMapEditorAvailable() )
    {
      v6 = "TID_CREATE_MAP_ERROR_DRAFT_MAP_NUMBER_LIMIT";
      v7 = "TID_TEAM_FEATURE_BLOCKED_WHILE_READY";
      v8 = !v2;
    }
    else
    {
      isLoggedInAsGuest = TencentManager::isLoggedInAsGuest();
      v6 = "TID_MAP_EDITOR_UNAVAILABLE";
      v7 = "TID_MAP_EDITOR_BLOCKED_WITH_GUEST_LOGIN";
      v8 = (isLoggedInAsGuest & 1) == 0;
    }
    if ( v8 )
      v10 = v6;
    else
      v10 = v7;
    Instance = GUI::getInstance();
    String = StringTable::getString(v10);
    GUI::showCenteredFloaterText(Instance, String, -1, 0.0, v13);
  }
  else
  {
    isRequiredToShowToPlayer = MapEditorLegalWarningPopup::isRequiredToShowToPlayer();
    v4 = GUI::getInstance();
    if ( isRequiredToShowToPlayer )
    {
      v5 = ___Znwm(0x170u);
      MapEditorLegalWarningPopup::MapEditorLegalWarningPopup(v5);
    }
    else
    {
      v5 = ___Znwm(0x208u);
      CreatePlayerMapPopup::CreatePlayerMapPopup(v5);
    }
    GUI::showPopup(v4, v5, 1, 0, 1);
  }
}
// 298BE4: variable 'v13' is possibly undefined
// 11EE830: using guessed type __int64 TeamManager::sm_pInstance;
// 11EEB18: using guessed type __int64 PlayerMapManager::sm_pInstance;

//----- (00000000002D1FFC) ----------------------------------------------------
__int64 __fastcall SelectLocationPopup::getOrderForSlot(__int64 result)
{
  int v1; // w8

  v1 = result - 4;
  if ( (result - 4) <= 6 && ((0x7Du >> v1) & 1) != 0 )
    return *&switch_table__ZN19SelectLocationPopup15getOrderForSlotEi_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5587[4 * v1];
  return result;
}

//----- (00000000003166E8) ----------------------------------------------------
bool __fastcall SelectLocationPopup::showOnlinePlayers(__int64 a1)
{
  return *(a1 + 480) == 0;
}

//----- (0000000000393914) ----------------------------------------------------
__int64 __fastcall SelectLocationPopup::isFutureEventEnabled(__int64 a1, char a2, char a3, char a4, int a5, char a6)
{
  unsigned int v6; // w23
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 ConfData; // x0
  int GameModeVariation; // w0
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x0
  int v20; // w8
  bool v21; // zf
  int v22; // w8
  int v23; // w9

  if ( !a1 )
    return 0;
  v6 = *(a1 + 4);
  if ( (a6 & 1) != 0 )
  {
    Instance = HomeMode::getInstance();
    Home = LogicHomeMode::getHome(*(Instance + 48));
    ConfData = LogicClientHome::getConfData(Home);
    if ( *LogicConfData::getEventSlot(ConfData, v6) != 7
      && (v6 > 0x14 || ((1 << v6) & 0x103200) == 0)
      && (v6 | 1) != 0xF )
    {
      return 0;
    }
  }
  GameModeVariation = EventData::getGameModeVariation(a1);
  if ( v6 != 20 && GameModeVariation == 9 )
    return 0;
  if ( (a6 & 1) == 0 )
  {
    if ( *(a1 + 4) != 11 && (*(a1 + 4) | 2) != 10 || (a2 & 1) != 0 )
      goto LABEL_13;
    return 0;
  }
  v17 = HomeMode::getInstance();
  v18 = LogicHomeMode::getHome(*(v17 + 48));
  v19 = LogicClientHome::getConfData(v18);
  if ( LogicConfData::getActiveEventForSlot(v19, v6) )
    return 0;
LABEL_13:
  if ( v6 == 9 && (a4 & 1) == 0 )
    return 0;
  v20 = *(a1 + 4);
  if ( (v20 - 20) <= 4 && (a3 & 1) == 0 )
    return 0;
  v21 = v20 == 15;
  v22 = ((v20 | 1) != 15) | a5;
  v23 = !v21;
  return v22 & v23;
}

//----- (00000000003E5E00) ----------------------------------------------------
__int64 SelectLocationPopup::getPlayerData()
{
  __int64 Instance; // x0
  __int64 Home; // x0

  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  return LogicClientHome::getPlayerData(Home);
}

//----- (00000000003FEC84) ----------------------------------------------------
__int64 SelectLocationPopup::getConfData()
{
  __int64 Instance; // x0
  __int64 Home; // x0

  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  return LogicClientHome::getConfData(Home);
}

//----- (0000000000413020) ----------------------------------------------------
void __fastcall SelectLocationPopup::setSelectedDuoItem(__int64 a1, __int64 a2)
{
  __int64 v3; // x0
  __int64 DragHandler; // x0
  __int64 v5; // x0
  float XOffset; // s8
  float v7; // s10
  float v8; // s9
  __int64 v9; // x0
  float v10; // s11
  float v11; // s12
  float ContentWidth; // s0
  float v13; // s1
  float v14; // s0
  __int64 v15; // x0
  __int64 v16; // [xsp+8h] [xbp-58h] BYREF
  float v17; // [xsp+10h] [xbp-50h]
  __int64 v18; // [xsp+18h] [xbp-48h]

  v18 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v3 = *(a1 + 384);
  *(a1 + 480) = a2;
  (*(*v3 + 264LL))(v3);
  DragHandler = ScrollArea::getDragHandler(*(a1 + 384));
  (*(*DragHandler + 88LL))(DragHandler);
  v5 = *(a1 + 384);
  *(v5 + 64) = 0;
  XOffset = ScrollArea::getXOffset(v5);
  v7 = *(*(a1 + 384) + 92LL);
  LODWORD(v8) = COERCE_UNSIGNED_INT128((*(**(a1 + 480) + 88LL))(*(a1 + 480)));
  Rect::Rect(&v16);
  DisplayObject::getBounds(*(a1 + 480), *(*(a1 + 384) + 112LL), &v16, 0);
  v9 = *(a1 + 384);
  v10 = *(v9 + 92);
  if ( XOffset < 0.0 || *&v16 < (XOffset + -2.0) )
  {
    v13 = v10 * 0.5;
    v14 = *&v16 + -50.0;
    goto LABEL_7;
  }
  v11 = v17;
  ContentWidth = ScrollArea::getContentWidth(v9);
  if ( v11 > ((v7 + XOffset) + (v8 * -0.25)) || (v10 + XOffset) > (ContentWidth + 2.0) )
  {
    v9 = *(a1 + 384);
    v13 = *(v9 + 92) * -0.5;
    v14 = v17 + 50.0;
LABEL_7:
    ScrollArea::scrollTo(v9, v14 + v13, 0.0, 1.0, 0.15);
  }
  Rect::~Rect(&v16);
  v15 = *(a1 + 480);
  *(a1 + 488) = -1;
  *(a1 + 492) = DisplayObject::getY(v15);
}

//----- (000000000043B23C) ----------------------------------------------------
void __fastcall SelectLocationPopup::refreshItems(__int64 a1, char a2)
{
  int v4; // w8
  __int64 v5; // x8
  __int64 i; // x23
  __int64 v7; // x9
  __int64 v8; // x21
  _DWORD *MapId; // x22
  _DWORD *v10; // x0
  __int64 v11; // x0
  void *v12; // x0
  float *ContentBounds; // x21
  float *v14; // x0
  float v15; // s0
  float v16; // s1
  float v17; // s2
  float v18; // s3
  float *v19; // x21
  int v20; // w8
  __int64 *v21; // x8
  __int64 v22; // x8
  __int64 v23; // x0
  __int64 v24; // x21
  __int64 v25; // x22
  __int64 v26; // x20
  __int64 v27; // x23
  __int64 AltLocation; // x0
  __int64 v29; // x8
  __int64 v30; // x23
  __int64 v31; // x24
  __int64 v32; // x20
  _DWORD *v33; // x21
  _DWORD *v34; // x0
  bool v35; // w0
  bool v36; // zf
  __int64 v37; // x1

  SelectLocationPopup::destructLocationItems(a1);
  SelectLocationPopup::destructEventItems(a1);
  v4 = *(a1 + 380);
  if ( v4 == 2 )
  {
    SelectLocationPopup::createEventItems(a1, a2 & 1);
    if ( !*(a1 + 472) )
      goto LABEL_22;
  }
  else
  {
    if ( v4 == 1 )
      SelectLocationPopup::createLocationItems(a1);
    if ( !*(a1 + 472) )
      goto LABEL_22;
  }
  if ( *(a1 + 400) )
  {
    if ( ContextMenu::isOpen(*(a1 + 464)) )
    {
      v5 = *(a1 + 400);
      if ( *(v5 + 12) >= 1 )
      {
        for ( i = 0; i < *(v5 + 12); ++i )
        {
          v7 = *(*(*v5 + 8 * i) + 352LL);
          v8 = *(v7 + 16);
          if ( v8 )
          {
            MapId = LogicPlayerMap::getMapId(*(v7 + 16));
            v10 = LogicPlayerMap::getMapId(*(a1 + 472));
            if ( LogicLong::equals(MapId, v10) )
              goto LABEL_15;
            v5 = *(a1 + 400);
          }
        }
      }
    }
  }
  v8 = 0;
LABEL_15:
  v11 = *(a1 + 472);
  if ( v11 )
  {
    LogicPlayerMap::destruct(v11);
    v12 = *(a1 + 472);
    if ( v12 )
      ___ZdlPv(v12);
    *(a1 + 472) = 0;
  }
  if ( v8 )
    *(a1 + 472) = LogicPlayerMap::clone(v8);
LABEL_22:
  ScrollArea::setForcedContentBounds(*(a1 + 384), 0);
  ScrollArea::updateBounds(*(a1 + 384));
  ContentBounds = ScrollArea::getContentBounds(*(a1 + 384));
  v14 = ___Znwm(0x10u);
  v15 = *ContentBounds;
  v16 = ContentBounds[1];
  v17 = ContentBounds[2];
  v18 = ContentBounds[3];
  v19 = v14;
  Rect::Rect(v14, v15, v16, v17, v18);
  v19[3] = v19[3] + (fmaxf(PopupBase::getNaviHeight(a1) + -20.0, 0.0) + 40.0);
  ScrollArea::setForcedContentBounds(*(a1 + 384), v19);
  MovieClipHelper::autoAdjustChildTexts(*(a1 + 384), 1, 0, 1);
  if ( (a2 & 1) != 0 )
  {
    v20 = *(a1 + 380);
    if ( v20 == 2 )
    {
      v21 = *(a1 + 552);
      if ( *(a1 + 560) == v21 )
        __abort();
      if ( (LocationCategory::hasActiveEvents(*v21) & 1) == 0 )
        SelectableButtonList::selectButtonIndex(*(a1 + 520), 1u);
      v20 = *(a1 + 380);
    }
    if ( v20 == 1 && *(a1 + 376) != 2 )
    {
      v22 = *(a1 + 392);
      if ( v22 && (v23 = *(a1 + 432)) != 0 )
      {
        if ( *(v22 + 12) >= 1 )
        {
          v24 = 0;
          v25 = 0;
          v26 = 0;
          while ( 1 )
          {
            v27 = *(*v22 + 8 * v24);
            if ( LogicData::equals(v23, **(v27 + 352)) )
            {
              v25 = v27;
            }
            else
            {
              AltLocation = LocationItem::getAltLocation(**(v27 + 352), 0);
              if ( AltLocation && LogicData::equals(*(a1 + 432), AltLocation) )
                v26 = v27;
            }
            v22 = *(a1 + 392);
            if ( ++v24 >= *(v22 + 12) )
              break;
            v23 = *(a1 + 432);
          }
          goto LABEL_51;
        }
      }
      else
      {
        v29 = *(a1 + 400);
        if ( v29 && *(a1 + 448) && *(v29 + 12) >= 1 )
        {
          v30 = 0;
          v25 = 0;
          do
          {
            v31 = *(*v29 + 8 * v30);
            v32 = *(*(v31 + 352) + 16LL);
            if ( v32 )
            {
              v33 = LogicBattlePlayerMap::getMapId(*(a1 + 448));
              v34 = LogicPlayerMap::getMapId(v32);
              v35 = LogicLong::equals(v33, v34);
              v29 = *(a1 + 400);
              if ( v35 )
                v25 = v31;
            }
            ++v30;
          }
          while ( v30 < *(v29 + 12) );
          v26 = 0;
          goto LABEL_51;
        }
      }
      v26 = 0;
      v25 = 0;
LABEL_51:
      if ( v25 )
        v36 = 1;
      else
        v36 = v26 == 0;
      if ( v36 )
        v37 = v25;
      else
        v37 = v26;
      if ( v37 )
        SelectLocationPopup::scrollToItem(a1, v37, 0.0);
    }
  }
}
// 43E900: using guessed type __int64 __fastcall LogicPlayerMap::getMapId(_QWORD);
// 6D6714: using guessed type __int64 __fastcall LogicBattlePlayerMap::getMapId(_QWORD);

//----- (000000000044CA68) ----------------------------------------------------
__int64 __fastcall SelectLocationPopup::updateEnabledCategoryShortcuts(__int64 *a1)
{
  __int64 result; // x0
  unsigned __int64 v3; // x20
  __int64 Button; // x0
  __int64 v5; // x8
  __int64 v6; // x21
  __int64 v7; // x8
  bool v8; // w22
  int v9; // w20
  __int64 v10; // x8
  __int64 v11; // x21
  int v12; // w20
  __int64 v13; // x22
  __int64 v14; // x8
  unsigned int v15; // w1
  __int64 v16; // x8

  result = a1[65];
  if ( result )
  {
    if ( SelectableButtonList::getButtonCount(result) >= 1 )
    {
      v3 = 0;
      do
      {
        Button = SelectableButtonList::getButton(a1[65], v3);
        v5 = a1[69];
        if ( v3 >= (a1[70] - v5) >> 3 )
          __abort();
        v6 = Button;
        v7 = *(*(v5 + 8 * v3) + 48LL);
        v8 = v7 != 0;
        *(Button + 64) = v7 != 0;
        MovieClipHelper::setDisabledGrayedOut(Button, v7 == 0, v7 == 0);
        *(v6 + 8) = v8;
        ++v3;
      }
      while ( v3 < SelectableButtonList::getButtonCount(a1[65]) );
    }
    SelectLocationPopup::updateEnabledCategoryShortcutPositions(a1);
    result = SelectableButtonList::getSelectedIndex(a1[65]);
    if ( (result & 0x80000000) == 0 )
    {
      v9 = result;
      result = SelectableButtonList::getButtonCount(a1[65]);
      if ( v9 < result )
      {
        v10 = *(a1[69] + 8LL * v9);
        if ( !((*(v10 + 200) - *(v10 + 192)) >> 3) )
        {
          v11 = v9;
          v12 = -v9;
          v13 = v11 + 1;
          do
          {
            result = SelectableButtonList::getButtonCount(a1[65]);
            if ( v13 >= result )
              goto LABEL_14;
            --v12;
            v14 = *(a1[69] + 8 * v13++);
          }
          while ( ((*(v14 + 200) - *(v14 + 192)) >> 3) < 1 );
          if ( v12 == 1 )
          {
LABEL_14:
            while ( 1 )
            {
              v15 = v11 - 1;
              if ( v11 < 1 )
                break;
              v16 = *(a1[69] + 8 * v11-- - 8);
              if ( ((*(v16 + 200) - *(v16 + 192)) >> 3) >= 1 )
                goto LABEL_18;
            }
          }
          else
          {
            v15 = -v12;
LABEL_18:
            if ( (v15 & 0x80000000) == 0 )
              return SelectableButtonList::selectButtonIndex(a1[65], v15);
          }
        }
      }
    }
  }
  return result;
}

//----- (00000000004604A0) ----------------------------------------------------
__int64 __fastcall SelectLocationPopup::getMatchingShortcutButton(__int64 a1, __int64 a2)
{
  __int64 *v2; // x9
  __int64 v3; // x8
  __int64 v4; // x9
  __int64 v5; // x10
  __int64 result; // x0

  v2 = *(a1 + 416);
  if ( !v2 )
    return 0;
  v3 = *(v2 + 3);
  if ( v3 < 1 )
    return 0;
  v4 = *v2;
  v5 = 0;
  while ( 1 )
  {
    result = *(v4 + 8 * v5);
    if ( result == a2 )
      break;
    if ( ++v5 >= v3 )
      return 0;
  }
  return result;
}

//----- (0000000000471AC0) ----------------------------------------------------
bool __fastcall SelectLocationPopup::hasPlayerMapsInContext(__int64 a1)
{
  return (*(a1 + 376) | 2) == 2 && *(a1 + 380) == 1;
}

//----- (0000000000517698) ----------------------------------------------------
void __fastcall SelectLocationPopup::setEntryPositions(
        __int64 a1,
        __int64 a2,
        float *a3,
        float *a4,
        float *a5,
        char a6,
        char a7)
{
  float v10; // s8
  float v14; // s1
  float v15; // s2
  float NaviHeight; // s0
  __int64 v17; // x8
  float v18; // s15
  float v19; // s14
  __int64 v20; // x25
  int v21; // w27
  char v22; // w26
  float v23; // s10
  float v24; // s11
  float v25; // s9
  float v26; // s8
  float v27; // s12
  __int64 *v28; // x24
  float v29; // s0
  float v30; // s10
  float v31; // s0
  __int64 InfoButton; // x0
  __int64 ContextButton; // x0
  __int64 QuestButton; // x0
  float v35; // s0
  float v36; // [xsp+48h] [xbp-48h]
  float v37; // [xsp+4Ch] [xbp-44h]

  v10 = *(*(a1 + 384) + 96LL);
  if ( a3 )
  {
    v14 = *a3;
    v15 = a3[1];
  }
  else
  {
    NaviHeight = PopupBase::getNaviHeight(a1);
    v14 = 0.0;
    v15 = fmaxf(NaviHeight + -20.0, 0.0);
  }
  LODWORD(v17) = *(a2 + 12);
  v18 = v14;
  v19 = v15;
  if ( v17 < 1 )
    goto LABEL_28;
  v20 = 0;
  v21 = 0;
  v22 = a7 ^ 1;
  v23 = 0.0;
  v18 = v14;
  v19 = v15;
  v24 = 0.0;
  v25 = 0.0;
  v26 = v10 * 0.5;
  v27 = 0.0;
  v37 = v14;
  v36 = v15;
  do
  {
    v28 = *(*a2 + 8 * v20);
    if ( *(v28 + 424) )
    {
      if ( v21 )
      {
        v19 = v19 + v23;
        v18 = v18 + v24;
      }
      v29 = (*(*v28 + 88))(*(*a2 + 8 * v20));
      DisplayObject::setPixelSnappedXY(v28, v18 + (v29 * 0.5), v26);
      v21 = 2;
    }
    else
    {
      if ( v25 == 0.0 )
      {
        LODWORD(v25) = COERCE_UNSIGNED_INT128((*(*v28 + 88))(*(*a2 + 8 * v20)));
        v27 = 0.0;
      }
      else if ( !v21 && !((v20 != v17 - 1) | v22 & 1) )
      {
        (*(*v28 + 88))(*(*a2 + 8 * v20));
        v27 = v27 + ((*(*v28 + 96))(v28) * 0.5);
      }
      v30 = v18 + ((*(*v28 + 88))(v28) * 0.5);
      v31 = (*(*v28 + 96))(v28);
      DisplayObject::setPixelSnappedXY(v28, v30, (v27 + v26) + (v31 * (v21++ + -0.5)));
    }
    ScrollArea::addContentDontUpdateBounds(*(a1 + 384), v28);
    InfoButton = LocationItem::createInfoButton(v28);
    if ( InfoButton )
      ScrollArea::addContentDontUpdateBounds(*(a1 + 384), InfoButton);
    ContextButton = LocationItem::createContextButton(v28);
    if ( ContextButton )
      ScrollArea::addContentDontUpdateBounds(*(a1 + 384), ContextButton);
    QuestButton = LocationItem::createQuestButton(v28);
    if ( QuestButton )
    {
      ScrollArea::addContentDontUpdateBounds(*(a1 + 384), QuestButton);
      LocationItem::refreshQuestIcon(v28, 1, 1);
    }
    LODWORD(v23) = COERCE_UNSIGNED_INT128((*(*v28 + 96))(v28));
    LODWORD(v24) = COERCE_UNSIGNED_INT128((*(*v28 + 88))(v28));
    if ( v21 == 2 )
    {
      v19 = (*(*v28 + 96))(v28) + v19;
      v21 = 0;
      v18 = (*(*v28 + 88))(v28) + v18;
    }
    v17 = *(a2 + 12);
    ++v20;
  }
  while ( v20 < v17 );
  v14 = v37;
  v15 = v36;
  v35 = v18 + v24;
  if ( (a6 & 1) == 0 )
    v35 = v18;
  if ( !v21 )
LABEL_28:
    v35 = v18;
  if ( a4 )
  {
    *a4 = v35;
    a4[1] = v19;
  }
  if ( a5 )
  {
    *a5 = v35 - v14;
    a5[1] = v19 - v15;
  }
}

//----- (0000000000543A44) ----------------------------------------------------
void __fastcall SelectLocationPopup::refreshShortcutNotifications(_QWORD *a1)
{
  __int64 v1; // x8
  unsigned __int64 v3; // x9
  unsigned int v4; // w21
  __int64 v5; // x10
  __int64 v6; // x9
  __int64 v7; // x20
  int NewCount; // w0

  v1 = a1[66];
  if ( a1[67] != v1 )
  {
    v3 = 0;
    v4 = 1;
    do
    {
      v5 = a1[69];
      if ( v3 >= (a1[70] - v5) >> 3 )
        __abort();
      v6 = 8 * v3;
      v7 = *(v1 + v6);
      NewCount = LocationCategory::getNewCount(*(v5 + v6));
      SectionShortcutButton::setNotification(v7, NewCount, 0);
      v1 = a1[66];
      v3 = v4++;
    }
    while ( v3 < (a1[67] - v1) >> 3 );
  }
}

//----- (000000000054EDDC) ----------------------------------------------------
__int64 __fastcall SelectLocationPopup::returnFromModeSelection(__int64 a1)
{
  __int64 result; // x0
  __int64 v3; // x9
  __int64 v4; // x8
  __int64 v5; // x11
  __int64 v6; // x9
  __int64 v7; // x10
  __int64 v8; // x11
  __int64 v9; // x13
  __int64 *v10; // x12
  __int64 *v11; // x13
  __int64 v12; // t1
  __int64 MovieClip; // x20
  __int64 Instance; // x0
  __int64 v15; // x8

  result = *(a1 + 480);
  if ( result )
  {
    if ( *(a1 + 488) != -1 )
    {
      v3 = *(a1 + 560);
      v4 = *(a1 + 552);
      v5 = v3 - v4;
      if ( v3 == v4 )
      {
        MovieClip = *(*(a1 + 384) + 112LL);
      }
      else if ( (v5 >> 3) < 1 )
      {
LABEL_15:
        MovieClip = 0;
      }
      else
      {
        v6 = 0;
        v7 = v5 >> 3;
        v8 = (v5 >> 3);
        if ( !v7 )
LABEL_19:
          __abort();
        while ( 1 )
        {
          v9 = *(v4 + 8 * v6);
          v10 = *(v9 + 192);
          v11 = *(v9 + 200);
          if ( v10 != v11 )
            break;
LABEL_7:
          if ( ++v6 == v8 )
            goto LABEL_15;
          if ( v6 == v7 )
            goto LABEL_19;
        }
        while ( 1 )
        {
          v12 = *v10++;
          if ( v12 == result )
            break;
          if ( v11 == v10 )
            goto LABEL_7;
        }
        MovieClip = GUIContainer::getMovieClip(*(v4 + 8LL * v6));
      }
      Instance = GUI::getInstance();
      GUI::removeClipFromBlur(Instance, *(a1 + 480), MovieClip, *(a1 + 488));
      DisplayObject::setY(*(a1 + 480), *(a1 + 492));
      result = *(a1 + 480);
    }
    result = LocationItem::toggleModeButtons(result, 0);
    v15 = *(a1 + 384);
    *(a1 + 480) = 0;
    *(v15 + 64) = 1;
    *(a1 + 488) = -1;
  }
  return result;
}

//----- (000000000061FBCC) ----------------------------------------------------
void __fastcall SelectLocationPopup::playerMapsReceived(__int64 a1, __int64 a2)
{
  _QWORD *v4; // x0

  SelectLocationPopup::destroyPlayerMaps(a1);
  *(a1 + 504) = a2;
  *(a1 + 498) = 0;
  if ( !a2 )
  {
    v4 = ___Znwm(0x10u);
    *v4 = 0;
    v4[1] = 0;
    *(a1 + 504) = v4;
  }
  SelectLocationPopup::refreshItems(a1, 0);
}

//----- (00000000006270E8) ----------------------------------------------------
__int64 __fastcall SelectLocationPopup::addBtn(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v6; // x21
  __int64 MovieClipByName; // x0
  __int64 TextFieldByName; // x20
  void *String; // x0

  v6 = DropGUIContainer::addGameButton(a2, a3, 1);
  CustomButton::setButtonListener(v6, a1 + 96);
  MovieClipByName = MovieClip::getMovieClipByName(*(v6 + 96), "tab_txt");
  TextFieldByName = MovieClip::getTextFieldByName(MovieClipByName, "txt");
  String = StringTable::getString(a4);
  TextField::setText(TextFieldByName, String);
  return v6;
}

//----- (000000000063A710) ----------------------------------------------------
void __fastcall SelectLocationPopup::update(__int64 *a1, long double a2)
{
  __int64 v4; // x8
  __int64 v5; // x21
  int v6; // w2
  __int64 v7; // x20
  __int64 v8; // x9
  int v9; // w11
  int v10; // w10
  int v11; // w11
  int v12; // w12
  int v13; // w11
  __int64 v14; // x8
  __int64 v15; // x9
  __int64 v16; // x21
  __int64 v17; // x20
  float v18; // s9
  float v19; // s0
  __int64 v20; // x0
  __int64 v21; // x8
  __int64 Instance; // x0
  __int64 v23; // x0
  __int64 v24; // x8
  __int64 v25; // x20
  __int64 v26; // x10
  __int64 v27; // x8
  unsigned __int64 v28; // x9
  unsigned __int64 v29; // x20
  __int64 v30; // x9
  unsigned __int64 v31; // x10
  unsigned int v32; // w21
  __int64 v33; // x10
  __int64 v34; // x20
  int NewCount; // w0
  __int64 v36; // x0
  int SelectedIndex; // w0
  int v38; // w21
  __int64 v39; // x8
  __int64 v40; // x9
  unsigned __int64 v41; // x23
  __int64 v42; // x20
  __int64 v43; // x9
  unsigned __int64 v44; // x9
  _DWORD *v45; // x22
  _QWORD *v46; // x24
  _QWORD *v47; // x22
  unsigned __int64 v48; // x23
  __int64 v49; // x25
  float v50; // s12
  float v51; // s9
  float v52; // s13
  float v53; // s10
  float v54; // s0
  bool v55; // cc
  __int64 v56; // x9
  unsigned __int64 v57; // x10
  unsigned __int64 v58; // x9
  _QWORD *v59; // x21
  __int64 v60; // x24
  float v61; // s12
  float v62; // s9
  float v63; // s13
  float v64; // s10
  float ScreenMidX; // s0
  __int64 v68; // x21
  float v69; // s9
  __int64 DragHandler; // x0
  float v71; // s0
  char v72; // w0
  signed int v73; // w20
  __int64 *v74; // x20
  __int64 *v75; // x21
  __int64 v76; // t1

  if ( *(a1 + 145) != -1 )
  {
    v4 = a1[51];
    if ( *(v4 + 12) >= 1 )
    {
      v5 = 0;
      while ( 1 )
      {
        v7 = *(*v4 + 8 * v5);
        v8 = *(v7 + 360);
        if ( v8 )
          v9 = *(v8 + 4);
        else
          v9 = -1;
        v10 = *(a1 + 145);
        if ( v9 == v10 )
          goto LABEL_4;
        if ( v8 )
          break;
        if ( v10 == -1 )
          goto LABEL_4;
LABEL_9:
        if ( ++v5 >= *(v4 + 12) )
          goto LABEL_26;
      }
      v11 = *(v8 + 4);
      if ( v11 == 4 )
        v12 = 6;
      else
        v12 = -1;
      if ( v11 == 6 )
        v13 = 4;
      else
        v13 = v12;
      if ( v13 != v10 )
        goto LABEL_9;
LABEL_4:
      if ( v8 )
      {
        if ( *(v8 + 8) )
          v6 = 3;
        else
          v6 = -1;
      }
      else
      {
        v6 = 3;
      }
      GameButton::sethighlight(v7, 1, v6);
      SelectLocationPopup::scrollToItem(a1, v7, 0.5);
      v4 = a1[51];
      goto LABEL_9;
    }
LABEL_26:
    *(a1 + 145) = -1;
  }
  if ( *(a1 + 512) )
  {
    v14 = a1[51];
    *(a1 + 512) = 0;
    if ( v14 )
    {
      v15 = *(a1 + 129);
      if ( (v15 & 0x80000000) == 0 && v15 < *(v14 + 12) )
      {
        v16 = a1[48];
        v17 = *(*v14 + 8 * v15);
        v18 = DisplayObject::getX(v17);
        v19 = DisplayObject::getY(v17);
        ScrollArea::scrollTo(v16, v18, v19, 1.0, 0.5);
      }
    }
  }
  v20 = a1[48];
  if ( v20 )
  {
    v21 = *v20;
    *(v20 + 8) = 1;
    (*(v21 + 288))(a2);
    if ( a1[60] )
    {
      Instance = GUI::getInstance();
      if ( GUI::getTopPopup(Instance) == a1 )
      {
        if ( *(a1 + 122) == -1 && (ScrollArea::isInScrollMode(a1[48]) & 1) == 0 )
        {
          *(a1 + 122) = *(a1[60] + 56);
          v23 = GUI::getInstance();
          GUI::addClipToBlur(v23, a1[60]);
        }
      }
      else
      {
        SelectLocationPopup::returnFromModeSelection(a1);
      }
    }
    if ( (ScrollArea::isPanning(a1[48]) & 1) != 0 && ContextMenu::isOpen(a1[58]) )
      ContextMenu::close(a1[58]);
  }
  if ( ((*(*a1 + 400))(a1) & 1) == 0 && ((*(*a1 + 408))(a1) & 1) == 0 )
  {
    v24 = a1[51];
    if ( v24 && *(v24 + 12) >= 1 )
    {
      v25 = 0;
      do
      {
        LocationItem::update(*(*v24 + 8 * v25));
        v24 = a1[51];
        ++v25;
      }
      while ( v25 < *(v24 + 12) );
    }
    if ( a1[65] )
    {
      v26 = a1[70];
      v27 = a1[69];
      v28 = (v26 - v27) >> 3;
      if ( v28 >= 1 )
      {
        v29 = 0;
        while ( v28 > v29 )
        {
          (*(**(v27 + 8 * v29) + 360LL))(*(v27 + 8 * v29), a2);
          v26 = a1[70];
          v27 = a1[69];
          ++v29;
          v28 = (v26 - v27) >> 3;
          if ( v29 >= ((v26 - v27) >> 3) )
            goto LABEL_53;
        }
LABEL_113:
        __abort();
      }
LABEL_53:
      v30 = a1[66];
      if ( a1[67] != v30 )
      {
        if ( v26 == v27 )
          goto LABEL_113;
        v31 = 0;
        v32 = 1;
        while ( 1 )
        {
          v33 = 8 * v31;
          v34 = *(v30 + v33);
          NewCount = LocationCategory::getNewCount(*(v27 + v33));
          SectionShortcutButton::setNotification(v34, NewCount, 0);
          v30 = a1[66];
          v31 = v32;
          if ( v32 >= ((a1[67] - v30) >> 3) )
            break;
          v27 = a1[69];
          ++v32;
          if ( v31 >= (a1[70] - v27) >> 3 )
            goto LABEL_113;
        }
      }
    }
  }
  ContextMenu::update(a1[58], *&a2);
  v36 = a1[65];
  if ( v36 && (SelectedIndex = SelectableButtonList::getSelectedIndex(v36), *(a1 + 144) != SelectedIndex) )
  {
    v38 = SelectedIndex;
    *(a1 + 144) = SelectedIndex;
  }
  else
  {
    v38 = -1;
  }
  v39 = a1[69];
  v40 = (a1[70] - v39) >> 3;
  if ( v40 < 1 )
  {
    v42 = 0;
    goto LABEL_75;
  }
  if ( v38 == -1 )
  {
    v48 = 0;
    v47 = 0;
    v46 = 0;
    v42 = 0;
    if ( !v40 )
      goto LABEL_113;
    while ( 1 )
    {
      v59 = *(v39 + 8 * v48);
      (*(*v59 + 360LL))(v59, a2);
      if ( v42 )
        break;
      if ( *(v59 + 45) == -1 )
        v42 = v59;
      else
        v42 = 0;
      if ( !v46 )
        goto LABEL_91;
LABEL_82:
      v49 = *(v59[23] + 384LL);
      v50 = DragHandler::getScreenMidX(v49 + 128) + (*(v49 + 92) * -0.5);
      v51 = DisplayObject::getX(v59);
      v52 = v50 + *(v49 + 92);
      v53 = DisplayObject::getX(v59);
      v54 = (*(*v59 + 88LL))(v59);
      v39 = a1[69];
      v55 = v52 >= (v54 + v53) && v50 <= v51;
      v56 = a1[70] - v39;
      ++v48;
      v57 = v56 >> 3;
      if ( v55 )
        v47 = v59;
      v58 = v56 >> 3;
      if ( v48 >= v57 )
        goto LABEL_97;
      if ( v58 <= v48 )
        goto LABEL_113;
    }
    if ( v46 )
      goto LABEL_82;
LABEL_91:
    v60 = *(v59[23] + 384LL);
    v61 = DragHandler::getScreenMidX(v60 + 128) + (*(v60 + 92) * -0.5);
    v62 = DisplayObject::getX(v59);
    v63 = v61 + *(v60 + 92);
    v64 = DisplayObject::getX(v59);
    if ( v63 >= ((*(*v59 + 88LL))(v59) + v64) && v61 <= v62 )
      v46 = v59;
    else
      v46 = 0;
    goto LABEL_82;
  }
  v41 = 0;
  v42 = 0;
  if ( !v40 )
    goto LABEL_113;
  while ( 1 )
  {
    v45 = *(v39 + 8 * v41);
    (*(*v45 + 360LL))(v45, a2);
    if ( !v42 )
    {
      if ( v45[45] == v38 )
        v42 = v45;
      else
        v42 = 0;
    }
    v39 = a1[69];
    ++v41;
    v43 = a1[70] - v39;
    v55 = v41 < (v43 >> 3);
    v44 = v43 >> 3;
    if ( !v55 )
      break;
    if ( v44 <= v41 )
      goto LABEL_113;
  }
LABEL_75:
  v46 = 0;
  v47 = 0;
LABEL_97:
  ScreenMidX = DragHandler::getScreenMidX(a1[48] + 128);
  if ( ScreenMidX <= ((ScrollArea::getContentWidth(a1[48]) + -20.0) + (*(a1[48] + 92) * -0.5)) || v47 == 0 )
    v47 = v46;
  if ( v42 )
  {
    v68 = *(*(v42 + 184) + 384LL);
    v69 = DisplayObject::getX(v42) + (*(v68 + 92) * 0.33);
    DragHandler = ScrollArea::getDragHandler(v68);
    v71 = (*(*DragHandler + 152LL))(DragHandler);
    ScrollArea::scrollTo(v68, v69, 0.0, v71, 0.5);
  }
  if ( a1[65] )
  {
    v72 = ScrollArea::isInScrollMode(a1[48]);
    if ( v47 )
    {
      if ( (v72 & 1) == 0 )
      {
        v73 = *(v47 + 45);
        if ( v73 < SelectableButtonList::getButtonCount(a1[65]) )
        {
          SelectableButtonList::selectButtonIndex(a1[65], v73);
          *(a1 + 144) = v73;
        }
      }
    }
  }
  v74 = a1[67];
  v75 = a1[66];
  if ( v74 != v75 )
  {
    do
    {
      v76 = *v75++;
      SectionShortcutButton::update(v76, *&a2);
    }
    while ( v74 != v75 );
    SelectLocationPopup::updateEnabledCategoryShortcuts(a1);
  }
}

//----- (00000000006605D0) ----------------------------------------------------
void __fastcall SelectLocationPopup::destructEventItems(_QWORD *a1)
{
  void **v2; // x20
  __int64 v3; // x8
  void *v4; // x0
  __int64 v5; // x21
  __int64 v6; // x0
  void **v7; // x8
  _QWORD *v8; // x20
  _QWORD *v9; // x21
  __int64 v10; // x20

  SelectLocationPopup::returnFromModeSelection(a1);
  v2 = a1[51];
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
    v7 = a1[51];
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
  v8 = a1[69];
  v9 = a1[70];
  a1[51] = 0;
  if ( v8 != v9 )
  {
    do
    {
      if ( *v8 )
        (*(**v8 + 8LL))(*v8);
      ++v8;
    }
    while ( v9 != v8 );
    v10 = a1[69];
    if ( a1[70] != v10 )
      a1[70] = v10;
  }
}

//----- (000000000067299C) ----------------------------------------------------
__int64 __fastcall SelectLocationPopup::openPlayerMapContextMenu(__int64 *a1, __int64 *a2)
{
  __int64 v4; // x21
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 PlayerData; // x22
  char canEditAsPlayerMap; // w23
  bool canRenameAsPlayerMap; // w23
  bool v10; // w23
  char canSubmitAsPlayerMap; // w23
  __int64 Button; // x23
  _BOOL8 v13; // x1
  __int64 *v14; // x22
  __int64 v15; // x22
  char v16; // w21
  __int64 result; // x0
  __int64 v18; // x8
  __int64 *v19; // x8
  __int64 v20; // x21
  __int64 MovieClip; // x0
  __int64 v22; // x0
  void *v23; // x0
  __int64 v24; // x0
  float v25; // [xsp+8h] [xbp-58h] BYREF
  float v26; // [xsp+Ch] [xbp-54h] BYREF
  float v27; // [xsp+10h] [xbp-50h] BYREF
  float v28; // [xsp+14h] [xbp-4Ch] BYREF
  _QWORD v29[3]; // [xsp+18h] [xbp-48h] BYREF

  v29[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v4 = a2[44];
  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  PlayerData = LogicClientHome::getPlayerData(Home);
  canEditAsPlayerMap = LocationInfo::canEditAsPlayerMap(v4);
  *(ContextMenu::findButton(a1[58], 8014) + 8) = canEditAsPlayerMap & 1;
  canRenameAsPlayerMap = LocationInfo::canRenameAsPlayerMap(v4);
  *(ContextMenu::findButton(a1[58], 8015) + 8) = canRenameAsPlayerMap;
  v10 = LocationInfo::canDeleteAsPlayerMap(v4);
  *(ContextMenu::findButton(a1[58], 8016) + 8) = v10;
  canSubmitAsPlayerMap = LocationInfo::canSubmitAsPlayerMap(v4);
  *(ContextMenu::findButton(a1[58], 8017) + 8) = canSubmitAsPlayerMap & 1;
  Button = ContextMenu::findButton(a1[58], 8017);
  v13 = LogicDailyData::getIntValue(PlayerData, 15, 0) == 3;
  (*(*Button + 192LL))(Button, v13);
  LOBYTE(PlayerData) = LocationInfo::canPublishAsPlayerMap(v4);
  *(ContextMenu::findButton(a1[58], 8018) + 8) = PlayerData & 1;
  LOBYTE(PlayerData) = PlayerMapStatusInfoPopup::canShowInfo(*(v4 + 16));
  *(ContextMenu::findButton(a1[58], 8020) + 8) = PlayerData & 1;
  v14 = TeamManager::sm_pInstance;
  if ( !TeamManager::sm_pInstance )
  {
    v14 = ___Znwm(0xB8u);
    TeamManager::TeamManager(v14);
    TeamManager::sm_pInstance = v14;
  }
  v15 = *v14;
  if ( ((*(*a1 + 632))(a1) & 1) == 0
    || (HomePage::isFriendlyGameAvailable() & 1) == 0
    || !LocationInfo::canPlayAsPlayerMap(v4) )
  {
    goto LABEL_10;
  }
  if ( v15 )
  {
    if ( *(*(v15 + 48) + 12LL) > 1 || *(*(v15 + 56) + 12LL) || *v15 )
    {
LABEL_10:
      v16 = 0;
      goto LABEL_11;
    }
    v16 = *(v15 + 72) ^ 1;
  }
  else
  {
    v16 = 1;
  }
LABEL_11:
  *(ContextMenu::findButton(a1[58], 8022) + 8) = v16;
  result = ContextMenu::hasVisibleButtons(a1[58]);
  if ( (result & 1) != 0 )
  {
    Rect::Rect(v29, 0.0, 0.0, *(Stage::sm_pInstance + 484), *(Stage::sm_pInstance + 488));
    v18 = a2[58];
    if ( v18 )
      v19 = (v18 + 96);
    else
      v19 = a2 + 12;
    v20 = *v19;
    DisplayObject::localToGlobal(*v19, &v28, &v27, 1, 0.0, 0.0);
    MovieClip = GUIContainer::getMovieClip(a1);
    DisplayObject::globalToLocal(MovieClip, &v26, &v25, v28, v27);
    ContextMenu::togglePopoverOnClip(a1[58], v20, v29, 1, 0, 0, v26, v25);
    v22 = a1[59];
    if ( v22 )
    {
      LogicPlayerMap::destruct(v22);
      v23 = a1[59];
      if ( v23 )
        ___ZdlPv(v23);
      a1[59] = 0;
    }
    v24 = *(a2[44] + 16);
    if ( v24 )
      v24 = LogicPlayerMap::clone(v24);
    a1[59] = v24;
    return Rect::~Rect(v29);
  }
  return result;
}
// 11EE830: using guessed type __int64 TeamManager::sm_pInstance;
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (000000000068DBC0) ----------------------------------------------------
_QWORD *__fastcall SelectLocationPopup::scrollToItem(__int64 a1, __int64 a2, float a3)
{
  __int64 v6; // x8
  __int64 v7; // x9
  unsigned __int64 v8; // x21
  unsigned __int64 v9; // x9
  __int64 v10; // x0
  __int64 *v11; // x10
  __int64 *v12; // x11
  __int64 v13; // t1
  float v14; // s0
  float v15; // s9
  __int64 v16; // x19
  __int64 DragHandler; // x0
  float v18; // s0
  _QWORD v20[3]; // [xsp+8h] [xbp-48h] BYREF

  v20[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Rect::Rect(v20);
  DisplayObject::getBounds(a2, *(a2 + 48), v20, 0);
  v6 = *(a1 + 552);
  v7 = *(a1 + 560) - v6;
  if ( v7 )
  {
    v8 = 0;
    v9 = v7 >> 3;
    while ( 1 )
    {
      v10 = *(v6 + 8 * v8);
      v11 = *(v10 + 192);
      v12 = *(v10 + 200);
      if ( v11 != v12 )
        break;
LABEL_3:
      v8 = (v8 + 1);
      if ( v9 <= v8 )
      {
        v15 = 0.0;
        goto LABEL_10;
      }
    }
    while ( 1 )
    {
      v13 = *v11++;
      if ( v13 == a2 )
        break;
      if ( v12 == v11 )
        goto LABEL_3;
    }
    v14 = DisplayObject::getX(v10);
    v15 = Rect::getMidX(v20) + v14;
    SelectableButtonList::selectButtonIndex(*(a1 + 520), v8);
    *(a1 + 576) = v8;
  }
  else
  {
    v15 = (*v20 + -35.0) + (*(*(a1 + 384) + 92LL) * 0.5);
  }
LABEL_10:
  v16 = *(a1 + 384);
  DragHandler = ScrollArea::getDragHandler(v16);
  v18 = (*(*DragHandler + 152LL))(DragHandler);
  ScrollArea::scrollTo(v16, v15, 0.0, v18, a3);
  return Rect::~Rect(v20);
}

//----- (000000000069A858) ----------------------------------------------------
float32x4_t *__fastcall SelectLocationPopup::playCollectionAnimation(float32x4_t *result, int a2, int a3)
{
  unsigned __int64 v3; // x9
  __int64 v4; // x8
  __int64 v5; // x9
  __int64 v7; // x10
  __int64 v8; // x20
  __int64 v9; // x11
  int FrameIndex; // w0
  __int64 Instance; // x0

  v3 = result[25].n128_u64[1];
  v4 = *(v3 + 12);
  if ( v4 < 1 )
    return result;
  v5 = *v3;
  v7 = 0;
  while ( 1 )
  {
    v8 = *(v5 + 8 * v7);
    v9 = *(v8 + 360);
    if ( !v9 )
      break;
    if ( *(v9 + 4) == a2 )
      goto LABEL_9;
LABEL_7:
    if ( ++v7 >= v4 )
      return result;
  }
  if ( a2 != -1 )
    goto LABEL_7;
LABEL_9:
  FrameIndex = MovieClip::getFrameIndex(*(v8 + 96), "idle");
  if ( FrameIndex != -1 )
    MovieClip::gotoAndStopFrameIndex(*(v8 + 96), FrameIndex);
  GameButton::sethighlight(v8, 0, -1);
  Instance = GUI::getInstance();
  return GUI::addDataGained(Instance, *(v8 + 96), 13, a3, 0, 0, 0, 0.0, 0.0, 0.0);
}

//----- (00000000006B119C) ----------------------------------------------------
// Alternative name is '_ZN19SelectLocationPopupC1EPK17LogicLocationDataP9EventDataPK20LogicBattlePlayerMapibb6StringS8_i'
void __fastcall SelectLocationPopup::SelectLocationPopup(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        unsigned __int8 a6,
        char a7,
        __int64 a8,
        __int64 a9,
        int a10)
{
  char v15; // w24
  char v16; // w25
  _DWORD *v17; // x28
  _QWORD *v18; // x27
  __int64 v19; // x27
  __int64 MovieClip; // x0
  float v21; // s1
  int v22; // w8
  int v23; // w8
  char *v24; // x0
  void *String; // x0
  __int64 v26; // x0
  float v27; // s1
  float v28; // s11
  __int64 v29; // x0
  __int64 TextFieldByName; // x21
  float v31; // s1
  float v32; // s10
  float v33; // s10
  __int64 v34; // x22
  float v35; // s1
  float v36; // s8
  float Height; // s0
  __int64 v38; // x0
  __int64 v39; // x0
  __int64 v40; // x22
  float v41; // s0
  float v42; // s8
  float v43; // s0
  float v44; // s0
  __int64 v45; // x0
  float32x4_t *ChildByName; // x0
  __int64 v47; // x0
  __int64 v48; // x0
  __int64 v49; // x21
  __int64 v50; // x0
  char v51; // w0
  __int64 *v52; // x0
  __int64 v53; // x1
  __int64 v54; // x2
  __int64 v55; // x3
  __int64 v56; // x4
  __int64 v57; // x5
  __int64 v58; // x6
  __int64 v59; // x7
  _QWORD *v60; // x0
  __int64 MovieClipByName; // x0
  __int64 v62; // x20
  float v63; // s1
  float32x4_t *v64; // x0
  __int64 v65; // x20
  float v66; // s0
  float v67; // s1
  float v68; // s0
  int v71; // [xsp+10h] [xbp-100h]
  unsigned __int64 StatusReg; // [xsp+18h] [xbp-F8h]
  long double v74; // [xsp+20h] [xbp-F0h] BYREF
  _QWORD v75[2]; // [xsp+30h] [xbp-E0h] BYREF
  __int64 v76[2]; // [xsp+40h] [xbp-D0h] BYREF
  int v77[4]; // [xsp+50h] [xbp-C0h] BYREF
  int v78[4]; // [xsp+60h] [xbp-B0h] BYREF
  int v79[4]; // [xsp+70h] [xbp-A0h] BYREF
  __int64 v80; // [xsp+80h] [xbp-90h] BYREF
  int v81; // [xsp+88h] [xbp-88h]
  __int64 v82; // [xsp+90h] [xbp-80h]
  int v83; // [xsp+98h] [xbp-78h]
  __int64 v84; // [xsp+A0h] [xbp-70h]
  int v85; // [xsp+A8h] [xbp-68h]
  __int64 v86; // [xsp+B0h] [xbp-60h]
  int v87; // [xsp+B8h] [xbp-58h]
  __int64 v88; // [xsp+C0h] [xbp-50h]
  int v89; // [xsp+C8h] [xbp-48h]
  __int64 v90; // [xsp+D0h] [xbp-40h]
  int v91; // [xsp+D8h] [xbp-38h]
  __int64 v92; // [xsp+E0h] [xbp-30h]
  int v93; // [xsp+E8h] [xbp-28h]
  __int64 v94; // [xsp+F0h] [xbp-20h]

  StatusReg = _ReadStatusReg(TPIDR_EL0);
  v15 = a6 & 1;
  v82 = *(StatusReg + 40);
  v16 = a7 & 1;
  String::String(&v80, "shop_page_hor");
  String::String(v79, a8);
  String::String(v78, a9);
  String::String(v77, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5464);
  GenericPopup::GenericPopup(a1, &v80, 1, 0, v79, v78, v77);
  String::~String(v77);
  String::~String(v78);
  String::~String(v79);
  String::~String(&v80);
  *a1 = off_D355E8;
  v17 = (a1 + 376);
  *(a1 + 96) = &off_D35880;
  *(a1 + 368) = off_D358A0;
  *(a1 + 496) = 0;
  *(a1 + 498) = 0;
  *(a1 + 504) = 0;
  *(a1 + 376) = 0u;
  *(a1 + 392) = 0u;
  *(a1 + 408) = 0u;
  *(a1 + 424) = 0;
  *(a1 + 432) = 0u;
  *(a1 + 448) = 0u;
  *(a1 + 464) = 0u;
  *(a1 + 528) = 0u;
  *(a1 + 544) = 0u;
  *(a1 + 560) = 0u;
  *(a1 + 480) = 0;
  *(a1 + 488) = 0xFFFFFFFFLL;
  *(a1 + 512) = 0;
  *(a1 + 516) = -1;
  *(a1 + 520) = 0;
  *(a1 + 576) = -1;
  GenericPopup::setUpScreenHeader(a1);
  v18 = ___Znwm(0x10u);
  ResourceReference::ResourceReference(v18);
  *(a1 + 456) = v18;
  v19 = ResourceReferenceManager::sm_pInstance;
  String::String(v76, "sc/events.sc");
  ResourceReferenceManager::getResourceRef(v19, v76, *(a1 + 456), 0);
  String::~String(v76);
  MovieClip = GUIContainer::getMovieClip(a1);
  v21 = 0.1;
  if ( *(Stage::sm_pInstance + 324) != 0.0 )
    v21 = *(Stage::sm_pInstance + 324);
  DisplayObject::setX(
    MovieClip,
    (*(Stage::sm_pInstance + 484) - ((*(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60)) / v21)) * 0.5);
  *(a1 + 496) = v15;
  *(a1 + 432) = a2;
  *(a1 + 440) = a3;
  *(a1 + 497) = v16;
  *(a1 + 448) = a4;
  *(a1 + 380) = a5;
  v22 = a6 & ~a7 & 1;
  if ( a10 != -1 )
    v22 = a10;
  *(a1 + 376) = v22;
  String::String(v75);
  v23 = *(a1 + 376);
  if ( v23 == 1 )
  {
    v24 = "TID_SUGGEST_EVENT_TITLE";
  }
  else if ( v23 == 2 )
  {
    v24 = "TID_PLAYER_MAP_LIST_TITLE";
  }
  else if ( *(a1 + 380) == 1 )
  {
    v24 = "TID_SELECT_LOCATION_TITLE";
  }
  else
  {
    v24 = "TID_SELECT_EVENT_TITLE";
  }
  String = StringTable::getString(v24);
  String::operator=(v75, String);
  v26 = *(a1 + 208);
  if ( v26 )
    MovieClip::setText(v26, "title_shop_txt", v75);
  else
    GenericPopup::setTitle(a1, v75);
  if ( *(Stage::sm_pInstance + 324) == 0.0 )
    v27 = 0.1;
  else
    v27 = *(Stage::sm_pInstance + 324);
  v28 = (*(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v27)) - 576.0;
  v29 = GUIContainer::getMovieClip(a1);
  TextFieldByName = MovieClip::getTextFieldByName(v29, "scroll_area");
  Rect::Rect(&v74);
  TextField::getTextFieldBounds(TextFieldByName, &v74);
  if ( *(Stage::sm_pInstance + 324) == 0.0 )
    v31 = 0.1;
  else
    v31 = *(Stage::sm_pInstance + 324);
  v32 = (*(Stage::sm_pInstance + 484) - ((*(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60)) / v31));
  v33 = v32 - (*(*TextFieldByName + 88LL))(TextFieldByName);
  v34 = ___Znwm(0x230u);
  if ( *(Stage::sm_pInstance + 324) == 0.0 )
    v35 = 0.1;
  else
    v35 = *(Stage::sm_pInstance + 324);
  v36 = (*(Stage::sm_pInstance + 484) - ((*(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60)) / v35));
  Height = Rect::getHeight(&v74);
  ScrollArea::ScrollArea(v34, 1, v36, v28 + Height);
  *(a1 + 384) = v34;
  ScrollArea::enablePinching(v34, 0);
  ScrollArea::enableHorizontalDrag(*(a1 + 384), 1);
  ScrollArea::enableVerticalDrag(*(a1 + 384), 0);
  ScrollArea::includeTrailingEmptySpace(*(a1 + 384), 1);
  ScrollArea::includeLeadingEmptySpace(*(a1 + 384), 1);
  v38 = *(a1 + 384);
  *(v38 + 552) = 0;
  ScrollArea::setAlignment(v38, 12);
  v39 = GUIContainer::getMovieClip(a1);
  MovieClip::changeTimelineChild(v39, TextFieldByName, *(a1 + 384));
  v40 = *(a1 + 384);
  v41 = DisplayObject::getX(TextFieldByName);
  v42 = (v41 + (v33 * -0.5)) + *&v74;
  v43 = DisplayObject::getY(TextFieldByName);
  DisplayObject::setPixelSnappedXY(v40, v42, *(&v74 + 1) + v43);
  v44 = ScrollArea::setPanningThreshold(*(a1 + 384), 15.0);
  if ( TextFieldByName )
    (*(*TextFieldByName + 8LL))(TextFieldByName, v44);
  v45 = GUIContainer::getMovieClip(a1);
  ChildByName = MovieClip::getChildByName(v45, "list_bg");
  GUI::resizeToScreenHeight(ChildByName);
  v47 = GUIContainer::getMovieClip(a1);
  v48 = MovieClip::getChildByName(v47, "list_bottom");
  GUI::moveToScreenBottom(v48);
  v49 = ___Znwm(0x130u);
  v50 = GUIContainer::getMovieClip(a1);
  ContextMenu::ContextMenu(v49, a1 + 96, v50);
  *(a1 + 464) = v49;
  ContextMenu::addButtonType(v49, 8014, 0);
  ContextMenu::addButtonType(*(a1 + 464), 8015, 0);
  ContextMenu::addButtonType(*(a1 + 464), 8016, 0);
  ContextMenu::addButtonType(*(a1 + 464), 8017, 0);
  ContextMenu::addButtonType(*(a1 + 464), 8018, 0);
  ContextMenu::addButtonType(*(a1 + 464), 8020, 0);
  ContextMenu::addButtonType(*(a1 + 464), 8022, 0);
  if ( *(a1 + 380) != 2 )
  {
    v51 = *v17 == 2 ? PlayerMapManager::isMapEditorAvailable() : PlayerMapManager::isPlayerMapFriendlyGameAvailable();
    if ( (*v17 | 2) == 2 && *(a1 + 380) == 1 && (v51 & 1) != 0 )
    {
      v52 = PlayerMapManager::clonePlayerMaps(PlayerMapManager::sm_pInstance);
      *(a1 + 504) = v52;
      if ( !v52 )
      {
        v60 = ___Znwm(0x10u);
        *v60 = 0;
        v60[1] = 0;
        *(a1 + 504) = v60;
      }
      if ( !*(a1 + 498) )
      {
        *(a1 + 498) = 1;
        PlayerMapManager::fetchAndRefreshLocationPopupContents(
          PlayerMapManager::sm_pInstance,
          v53,
          v54,
          v55,
          v56,
          v57,
          v58,
          v59,
          a3,
          a4,
          v71,
          StatusReg,
          SLODWORD(v74),
          *(&v74 + 1),
          v75[0],
          v75[1],
          v76[0],
          v76[1],
          v77[0],
          v77[2],
          v78[0],
          v78[2],
          v79[0],
          v79[2],
          v80,
          v81,
          v82,
          v83,
          v84,
          v85,
          v86,
          v87,
          v88,
          v89,
          v90,
          v91,
          v92,
          v93,
          v94);
      }
    }
  }
  MovieClipByName = MovieClip::getMovieClipByName(*(a1 + 112), "bottom_hud");
  if ( MovieClipByName )
  {
    v62 = MovieClipByName;
    if ( *(Stage::sm_pInstance + 324) == 0.0 )
      v63 = 0.1;
    else
      v63 = *(Stage::sm_pInstance + 324);
    DisplayObject::setY(
      MovieClipByName,
      (*(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v63)));
    v64 = MovieClip::getMovieClipByName(v62, "bottom_darkening");
    v65 = v64;
    if ( *(Stage::sm_pInstance + 324) == 0.0 )
      v67 = 0.1;
    else
      v67 = *(Stage::sm_pInstance + 324);
    v66 = *(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60);
    DisplayObject::setWidth(v64, v66 + ((*(Stage::sm_pInstance + 484) - (v66 / v67)) + 2.0));
    v68 = DisplayObject::getX(v65);
    DisplayObject::setX(v65, v68 + ((*(Stage::sm_pInstance + 64) - *(Stage::sm_pInstance + 60)) * 0.5));
  }
  SelectLocationPopup::refreshItems(a1, 1);
  MovieClipHelper::autoAdjustChildTexts(*(a1 + 112), 1, 0, 1);
  Rect::~Rect(&v74);
  String::~String(v75);
}
// 6B1750: variable 'v53' is possibly undefined
// 6B1750: variable 'v54' is possibly undefined
// 6B1750: variable 'v55' is possibly undefined
// 6B1750: variable 'v56' is possibly undefined
// 6B1750: variable 'v57' is possibly undefined
// 6B1750: variable 'v58' is possibly undefined
// 6B1750: variable 'v59' is possibly undefined
// 6B1750: variable 'v71' is possibly undefined
// BA260C: using guessed type int ZN3GUI15UI_ASSET_HEIGHTE;
// D355E8: using guessed type void (__fastcall *off_D355E8[2])(SelectLocationPopup *__hidden this);
// D35880: using guessed type __int64 (__fastcall *off_D35880)(GUIContainer *__hidden this);
// D358A0: using guessed type void (__fastcall *off_D358A0[2])(SelectLocationPopup *__hidden this);
// 11EEB18: using guessed type __int64 PlayerMapManager::sm_pInstance;
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F3260: using guessed type __int64 ResourceReferenceManager::sm_pInstance;
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (00000000006B7B98) ----------------------------------------------------
void __fastcall SelectLocationPopup::closeCustomPopovers(__int64 a1)
{
  ContextMenu::close(*(a1 + 464));
}

//----- (00000000006CA2F4) ----------------------------------------------------
__int64 __fastcall SelectLocationPopup::highlightSlot(__int64 result, int a2)
{
  *(result + 580) = a2;
  return result;
}

//----- (00000000006E97A4) ----------------------------------------------------
__int64 SelectLocationPopup::getHome()
{
  __int64 Instance; // x0

  Instance = HomeMode::getInstance();
  return LogicHomeMode::getHome(*(Instance + 48));
}

//----- (00000000006EC9F8) ----------------------------------------------------
__int64 __fastcall SelectLocationPopup::backButtonPressed(__int64 a1)
{
  return (*(*a1 + 392LL))(a1);
}

//----- (00000000006ED000) ----------------------------------------------------
void __fastcall SelectLocationPopup::refresh(__int64 a1, char a2)
{
  SelectLocationPopup::refreshItems(a1, a2 & 1);
}

//----- (0000000000714C78) ----------------------------------------------------
__int64 __fastcall SelectLocationPopup::touchPressed(__int64 a1, __int64 a2)
{
  ContextMenu::close(*(a1 + 464));
  return PopupBase::touchPressed(a1, a2);
}

//----- (000000000075D9FC) ----------------------------------------------------
__int64 __fastcall SelectLocationPopup::updateEnabledCategoryShortcutPositions(__int64 a1)
{
  int v2; // w21
  int v3; // w20
  __int64 Button; // x0
  float v5; // s8
  int v6; // s9
  __int64 result; // x0
  float v8; // s9
  int v9; // w20
  float v10; // s8
  __int64 v11; // x0

  if ( SelectableButtonList::getButtonCount(*(a1 + 520)) < 1 )
  {
    v2 = 0;
    v5 = 1.0;
  }
  else
  {
    v2 = 0;
    v3 = 0;
    do
    {
      Button = SelectableButtonList::getButton(*(a1 + 520), v3++);
      v2 += *(Button + 8);
    }
    while ( v3 < SelectableButtonList::getButtonCount(*(a1 + 520)) );
    if ( v2 <= 3 )
      v5 = 1.0;
    else
      v5 = 0.3;
  }
  v6 = *(Stage::sm_pInstance + 484);
  result = SelectableButtonList::getButtonCount(*(a1 + 520));
  if ( result >= 1 )
  {
    v8 = v6 / (v5 + v2);
    v9 = 0;
    v10 = ((v2 - 1) * -0.5) * v8;
    do
    {
      v11 = SelectableButtonList::getButton(*(a1 + 520), v9);
      if ( *(v11 + 8) )
      {
        DisplayObject::setX(v11, v10);
        v10 = v10 + v8;
      }
      ++v9;
      result = SelectableButtonList::getButtonCount(*(a1 + 520));
    }
    while ( v9 < result );
  }
  return result;
}
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (000000000075FF18) ----------------------------------------------------
void __fastcall SelectLocationPopup::~SelectLocationPopup(void *a1)
{
  SelectLocationPopup::~SelectLocationPopup(a1);
  ___ZdlPv(a1);
}

//----- (000000000076237C) ----------------------------------------------------
void __fastcall SelectLocationPopup::destructLocationItems(_QWORD *a1)
{
  void **v2; // x20
  __int64 v3; // x8
  void *v4; // x0
  __int64 v5; // x21
  __int64 v6; // x0
  void **v7; // x8
  void **v8; // x20
  __int64 v9; // x8
  void *v10; // x0
  __int64 v11; // x21
  __int64 v12; // x0
  void **v13; // x8
  void **v14; // x20
  __int64 v15; // x8
  void *v16; // x0
  __int64 v17; // x21
  __int64 v18; // x0
  void **v19; // x8

  SelectLocationPopup::returnFromModeSelection(a1);
  v2 = a1[49];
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
    v7 = a1[49];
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
  v8 = a1[50];
  a1[49] = 0;
  if ( !v8 )
    goto LABEL_23;
  v9 = *(v8 + 3);
  if ( v9 <= 0 )
  {
    *(v8 + 3) = 0;
    v10 = *v8;
    if ( !*v8 )
      goto LABEL_22;
    goto LABEL_21;
  }
  do
  {
    v11 = v9 - 1;
    v12 = *(*v8 + v9 - 1);
    if ( v12 )
      (*(*v12 + 8LL))(v12);
    v9 = v11;
  }
  while ( v11 > 0 );
  v13 = a1[50];
  *(v8 + 3) = 0;
  v8 = v13;
  if ( v13 )
  {
    v10 = *v13;
    if ( !*v13 )
    {
LABEL_22:
      ___ZdlPv(v8);
      goto LABEL_23;
    }
LABEL_21:
    ___ZdaPv(v10);
    goto LABEL_22;
  }
LABEL_23:
  v14 = a1[52];
  a1[50] = 0;
  if ( v14 )
  {
    v15 = *(v14 + 3);
    if ( v15 <= 0 )
    {
      *(v14 + 3) = 0;
      v16 = *v14;
      if ( !*v14 )
        goto LABEL_33;
      goto LABEL_32;
    }
    do
    {
      v17 = v15 - 1;
      v18 = *(*v14 + v15 - 1);
      if ( v18 )
        (*(*v18 + 8LL))(v18);
      v15 = v17;
    }
    while ( v17 > 0 );
    v19 = a1[52];
    *(v14 + 3) = 0;
    v14 = v19;
    if ( v19 )
    {
      v16 = *v19;
      if ( !*v19 )
      {
LABEL_33:
        ___ZdlPv(v14);
        goto LABEL_34;
      }
LABEL_32:
      ___ZdaPv(v16);
      goto LABEL_33;
    }
  }
LABEL_34:
  a1[52] = 0;
}

//----- (00000000007FE7B8) ----------------------------------------------------
__int64 __fastcall SelectLocationPopup::shouldIncludePlayerMaps(__int64 a1)
{
  int isMapEditorAvailable; // w0
  _BOOL4 v4; // w8

  if ( *(a1 + 380) == 2 )
    return 0;
  if ( *(a1 + 376) == 2 )
    isMapEditorAvailable = PlayerMapManager::isMapEditorAvailable();
  else
    isMapEditorAvailable = PlayerMapManager::isPlayerMapFriendlyGameAvailable();
  v4 = (*(a1 + 376) | 2) == 2 && *(a1 + 380) == 1;
  return isMapEditorAvailable & v4;
}
// 11EEB18: using guessed type __int64 PlayerMapManager::sm_pInstance;

//----- (000000000085CD40) ----------------------------------------------------
void __fastcall SelectLocationPopup::createLocationItems(__int64 a1)
{
  long double v1; // q8
  long double v2; // q9
  _QWORD *v4; // x0
  __int64 Table; // x0
  int v6; // w8
  __int64 v7; // x20
  int v8; // w19
  _QWORD *v9; // x0
  _QWORD *v10; // x21
  __int64 v11; // x0
  _QWORD *v12; // x0
  __int64 v13; // x1
  int v14; // w8
  char isPlayerMapFriendlyGameAvailable; // w0
  _BOOL4 isMapEditorAvailable; // w0
  __int64 v17; // x2
  __int64 v18; // x3
  __int64 v19; // x4
  __int64 v20; // x5
  __int64 v21; // x6
  __int64 v22; // x7
  __int64 v23; // x8
  __int64 v24; // x0
  char v25; // w21
  char v26; // w23
  __int64 v27; // x22
  __int64 v28; // x23
  char NewDraftMap; // w0
  __int64 v30; // x21
  int v31; // w24
  int v32; // w19
  __int64 v33; // x0
  unsigned __int64 v34; // x0
  __int64 *v35; // x8
  __int64 v36; // x9
  unsigned __int64 v37; // x23
  __int64 v38; // x11
  int v39; // w9
  _QWORD *v40; // x10
  __int64 v41; // x28
  int v42; // w22
  unsigned int v43; // w23
  unsigned int v44; // w24
  __int64 *v45; // x8
  __int64 v46; // x26
  void *Name; // x0
  __int64 v48; // x0
  char v49; // w19
  char v50; // w21
  __int64 v51; // x25
  __int64 v52; // x19
  __int64 v53; // x27
  __int64 v54; // x27
  int v55; // w21
  int v56; // w19
  __int64 v57; // x0
  unsigned __int64 v58; // x0
  __int64 *v59; // x8
  __int64 v60; // x9
  unsigned __int64 v61; // x26
  __int64 v62; // x11
  int v63; // w9
  _QWORD *v64; // x10
  __int64 v65; // x9
  bool v66; // cc
  __int64 v67; // x10
  _OWORD *v68; // x14
  __int64 *v69; // x13
  __int128 *v70; // x8
  __int64 v71; // x15
  __int128 v72; // q0
  __int128 v73; // q1
  __int64 v74; // t1
  __int64 *v75; // x8
  bool v76; // zf
  int32x2_t *v77; // x26
  __int64 v78; // x0
  int GameModeVariation; // w0
  void *GameModeIconName; // x0
  __int64 v81; // x0
  __int64 v82; // x0
  __int64 v83; // x22
  int v84; // w21
  int v85; // w19
  __int64 v86; // x0
  unsigned __int64 v87; // x0
  __int64 *v88; // x8
  __int64 v89; // x9
  unsigned __int64 v90; // x25
  __int64 v91; // x11
  int v92; // w9
  _QWORD *v93; // x10
  __int64 v94; // x9
  __int64 v95; // x10
  _OWORD *v96; // x14
  __int64 *v97; // x13
  __int128 *v98; // x8
  __int64 v99; // x15
  __int128 v100; // q0
  __int128 v101; // q1
  __int64 v102; // t1
  __int64 MovieClipByName; // x0
  __int64 v104; // x20
  __int64 v105; // x19
  int v106; // w22
  float v107; // s10
  float v108; // s11
  float v109; // s9
  float v110; // s8
  __int64 ChildByName; // x0
  float v112; // s0
  int v113; // w9
  float v114; // s8
  float v115; // s11
  __int64 v116; // x21
  float v117; // s10
  __int64 v118; // x20
  float v119; // s15
  int v120; // w19
  float v121; // s10
  float v122; // s13
  int v123; // w20
  float v124; // s12
  float v125; // s11
  float NaviHeight; // s9
  __int64 v127; // x0
  float v128; // s1
  float v129; // s0
  int v130; // w8
  float v131; // s2
  float v132; // s3
  float v133; // s1
  __int64 v134; // x9
  __int64 v135; // x21
  int v136; // w11
  __int64 v137; // x20
  float v138; // s10
  float v139; // s9
  __int64 v140; // x19
  float v141; // s10
  __int64 v142; // x20
  __int64 v143; // x1
  float v144; // s10
  __int64 v145; // x20
  float v146; // s9
  float v147; // s8
  float v148; // s9
  float Scale; // s0
  __int64 v150; // x9
  __int64 v151; // x10
  _OWORD *v152; // x14
  __int64 *v153; // x13
  __int128 *v154; // x8
  __int64 v155; // x15
  __int128 v156; // q0
  __int128 v157; // q1
  __int64 v158; // t1
  __int64 *v159; // x8
  __int64 v160; // x25
  __int64 v161; // x26
  __int64 *v162; // x8
  __int64 v163; // x23
  __int64 v164; // x0
  char v165; // w19
  char v166; // w21
  __int64 v167; // x22
  __int64 v168; // x24
  __int64 v169; // x24
  int v170; // w21
  int v171; // w27
  __int64 v172; // x0
  unsigned __int64 v173; // x0
  __int64 *v174; // x8
  __int64 v175; // x9
  unsigned __int64 v176; // x23
  __int64 v177; // x11
  int v178; // w9
  _QWORD *v179; // x10
  __int64 v180; // x9
  __int64 v181; // x10
  _OWORD *v182; // x14
  __int64 *v183; // x13
  __int128 *v184; // x8
  __int64 v185; // x15
  __int128 v186; // q0
  __int128 v187; // q1
  __int64 v188; // t1
  __int64 v189; // x8
  int v190; // w9
  unsigned __int64 v191; // x19
  int32x2_t *v192; // x21
  __int64 MovieClip; // x0
  __int64 v194; // x0
  __int64 v195; // x23
  int v196; // w24
  int v197; // w19
  __int64 v198; // x0
  unsigned __int64 v199; // x0
  __int64 *v200; // x8
  __int64 v201; // x9
  unsigned __int64 v202; // x22
  __int64 v203; // x11
  int v204; // w9
  _QWORD *v205; // x10
  __int64 v206; // x9
  __int64 v207; // x10
  _OWORD *v208; // x14
  __int64 *v209; // x13
  __int128 *v210; // x8
  __int64 v211; // x15
  __int128 v212; // q0
  __int128 v213; // q1
  __int64 v214; // t1
  __int64 *v215; // x8
  int v216; // [xsp+0h] [xbp-120h]
  int v217; // [xsp+0h] [xbp-120h]
  int v218; // [xsp+0h] [xbp-120h]
  int v219; // [xsp+0h] [xbp-120h]
  int v220; // [xsp+0h] [xbp-120h]
  int v221; // [xsp+0h] [xbp-120h]
  int v222; // [xsp+0h] [xbp-120h]
  __int64 v223; // [xsp+8h] [xbp-118h]
  int v224; // [xsp+Ch] [xbp-114h]
  unsigned __int64 StatusReg; // [xsp+10h] [xbp-110h]
  int v226; // [xsp+18h] [xbp-108h]
  int v227; // [xsp+1Ch] [xbp-104h]
  int v228; // [xsp+20h] [xbp-100h]
  _DWORD *v229; // [xsp+20h] [xbp-100h]
  pthread_mutex_t *v230; // [xsp+28h] [xbp-F8h]
  __int64 v231; // [xsp+28h] [xbp-F8h]
  int v232; // [xsp+30h] [xbp-F0h]
  __int64 v233; // [xsp+30h] [xbp-F0h]
  _QWORD *v234; // [xsp+38h] [xbp-E8h]
  float v235; // [xsp+38h] [xbp-E8h]
  void *v236; // [xsp+40h] [xbp-E0h] BYREF
  __int64 v237; // [xsp+48h] [xbp-D8h]
  __int64 v238; // [xsp+50h] [xbp-D0h] BYREF
  __int64 v239; // [xsp+58h] [xbp-C8h] BYREF
  __int64 v240; // [xsp+60h] [xbp-C0h] BYREF
  int v241; // [xsp+68h] [xbp-B8h] BYREF
  float v242; // [xsp+6Ch] [xbp-B4h] BYREF
  __int64 v243; // [xsp+70h] [xbp-B0h] BYREF
  int v244; // [xsp+78h] [xbp-A8h]
  __int64 v245; // [xsp+80h] [xbp-A0h]
  int v246; // [xsp+88h] [xbp-98h]
  __int64 v247; // [xsp+90h] [xbp-90h]
  int v248; // [xsp+98h] [xbp-88h]
  __int64 v249; // [xsp+A0h] [xbp-80h]
  int v250; // [xsp+A8h] [xbp-78h]
  __int64 v251; // [xsp+B0h] [xbp-70h]
  int v252; // [xsp+B8h] [xbp-68h]
  __int64 v253; // [xsp+C0h] [xbp-60h]
  int v254; // [xsp+C8h] [xbp-58h]
  __int64 v255; // [xsp+D0h] [xbp-50h]
  int v256; // [xsp+D8h] [xbp-48h]
  __int64 v257; // [xsp+E0h] [xbp-40h]
  int v258; // [xsp+E8h] [xbp-38h]
  __int64 v259; // [xsp+F0h] [xbp-30h]

  StatusReg = _ReadStatusReg(TPIDR_EL0);
  v245 = *(StatusReg + 40);
  v4 = ___Znwm(0x10u);
  *v4 = 0;
  v4[1] = 0;
  *(a1 + 392) = v4;
  Table = LogicDataTables::getTable(15);
  v6 = *(a1 + 376);
  v7 = Table;
  v236 = 0;
  v237 = 0;
  v227 = v6;
  if ( v6 == 2 )
  {
    v8 = 0;
  }
  else
  {
    SelectLocationPopup::addOrderedLocationGMVsTo(&v236);
    v8 = HIDWORD(v237);
  }
  v9 = ___Znwm(0x10u);
  *v9 = 0;
  v9[1] = 0;
  *(v9 + 2) = v8 + 1;
  v10 = v9;
  if ( (v8 + 1) >> 61 )
    v11 = -1;
  else
    v11 = 8LL * (v8 + 1);
  *v10 = ___Znam(v11);
  *(a1 + 416) = v10;
  v12 = ___Znwm(0x10u);
  *v12 = 0;
  v12[1] = 0;
  v14 = *(a1 + 380);
  *(a1 + 400) = v12;
  v234 = a1;
  if ( v14 == 2
    || (*(a1 + 376) != 2
      ? (isPlayerMapFriendlyGameAvailable = PlayerMapManager::isPlayerMapFriendlyGameAvailable())
      : (isPlayerMapFriendlyGameAvailable = PlayerMapManager::isMapEditorAvailable()),
        (*(a1 + 376) | 2) != 2 || *(a1 + 380) != 1 || (isPlayerMapFriendlyGameAvailable & 1) == 0) )
  {
    v224 = 0;
    goto LABEL_27;
  }
  isMapEditorAvailable = PlayerMapManager::isMapEditorAvailable();
  v23 = *(a1 + 504);
  v232 = isMapEditorAvailable;
  if ( !v23 )
  {
    if ( !*(a1 + 498) )
    {
      *(a1 + 498) = 1;
      PlayerMapManager::fetchAndRefreshLocationPopupContents(
        PlayerMapManager::sm_pInstance,
        v13,
        v17,
        v18,
        v19,
        v20,
        v21,
        v22,
        v216,
        v223,
        StatusReg,
        v226,
        v228,
        v230,
        isMapEditorAvailable,
        a1,
        v236,
        v237,
        v238,
        v239,
        v240,
        v241,
        v243,
        v244,
        v245,
        v246,
        v247,
        v248,
        v249,
        v250,
        v251,
        v252,
        v253,
        v254,
        v255,
        v256,
        v257,
        v258,
        v259);
    }
    goto LABEL_151;
  }
  if ( isMapEditorAvailable )
  {
    v24 = ___Znwm(0x200u);
    v25 = *(a1 + 496);
    v26 = *(a1 + 497);
    v27 = v24;
    GameButton::GameButton(v24);
    *v27 = off_D5E700;
    *(v27 + 480) = -1;
    *(v27 + 424) = 0;
    *(v27 + 484) = 0;
    *(v27 + 416) = v25;
    *(v27 + 488) = 0;
    *(v27 + 496) = 0;
    *(v27 + 504) = 0;
    *(v27 + 432) = 0u;
    *(v27 + 448) = 0u;
    *(v27 + 464) = 0u;
    *(v27 + 352) = 0u;
    *(v27 + 368) = 0u;
    *(v27 + 384) = 0u;
    *(v27 + 400) = 0u;
    *(v27 + 336) = &off_D5E898;
    *(v27 + 344) = a1 + 368;
    *(v27 + 360) = 0;
    *(v27 + 420) = 1;
    *(v27 + 417) = v26;
    v28 = ___Znwm(0x28u);
    LocationInfo::LocationInfo(v28, 0, 0, 0, 0);
    *(v27 + 352) = v28;
    LocationItem::setupClip(v27, 0, 0);
    NewDraftMap = PlayerMapManager::canCreateNewDraftMap(PlayerMapManager::sm_pInstance);
    (*(*v27 + 192LL))(v27, (NewDraftMap & 1) == 0);
    v30 = *(a1 + 400);
    v31 = *(v30 + 12);
    if ( v31 != *(v30 + 8) || (2 * v31 ? (v32 = 2 * v31) : (v32 = 5), v31 >= v32) )
    {
LABEL_125:
      v159 = *v30;
      *(v30 + 12) = v31 + 1;
      v159[v31] = v27;
      ScrollArea::addContentDontUpdateBounds(*(a1 + 384), v27);
      v23 = *(a1 + 504);
      goto LABEL_126;
    }
    if ( v32 >> 61 )
      v33 = -1;
    else
      v33 = 8LL * v32;
    v34 = ___Znam(v33);
    v35 = *v30;
    v36 = (v31 - 1);
    v37 = v34;
    if ( v31 < 1 )
    {
LABEL_122:
      if ( v35 )
      {
        ___ZdaPv(v35);
        v31 = *(v30 + 12);
      }
      *v30 = v37;
      *(v30 + 8) = v32;
      goto LABEL_125;
    }
    v38 = v36 + 1;
    if ( (v36 + 1) >= 4 )
    {
      v150 = 8 * v36 + 8;
      if ( v34 >= v35 + v150 || (v66 = v34 + v150 > v35, v39 = v31, v40 = v34, !v66) )
      {
        v151 = v38 & 0x1FFFFFFFCLL;
        v152 = (v34 + 16);
        v39 = v31 - (v38 & 0xFFFFFFFC);
        v153 = &v35[v151];
        v40 = (v34 + v151 * 8);
        v154 = (v35 + 2);
        v155 = v38 & 0x1FFFFFFFCLL;
        do
        {
          v156 = *(v154 - 1);
          v157 = *v154;
          v155 -= 4;
          v154 += 2;
          *(v152 - 1) = v156;
          *v152 = v157;
          v152 += 2;
        }
        while ( v155 );
        v35 = v153;
        if ( v38 == (v38 & 0x1FFFFFFFCLL) )
          goto LABEL_121;
      }
    }
    else
    {
      v39 = v31;
      v40 = v34;
    }
    do
    {
      v158 = *v35++;
      --v39;
      *v40++ = v158;
    }
    while ( v39 > 0 );
LABEL_121:
    v35 = *v30;
    goto LABEL_122;
  }
LABEL_126:
  if ( *(v23 + 12) >= 1 )
  {
    v160 = 0;
    v161 = a1 + 368;
    while ( 1 )
    {
      v163 = *(*v23 + 8 * v160);
      v164 = ___Znwm(0x200u);
      v165 = *(a1 + 496);
      v166 = *(a1 + 497);
      v167 = v164;
      GameButton::GameButton(v164);
      *v167 = off_D5E700;
      *(v167 + 424) = 0;
      *(v167 + 484) = 0;
      *(v167 + 432) = 0u;
      *(v167 + 448) = 0u;
      *(v167 + 464) = 0u;
      *(v167 + 352) = 0u;
      *(v167 + 368) = 0u;
      *(v167 + 384) = 0u;
      *(v167 + 400) = 0u;
      *(v167 + 480) = -1;
      *(v167 + 488) = 0;
      *(v167 + 496) = 0;
      *(v167 + 504) = 0;
      *(v167 + 360) = 0;
      *(v167 + 416) = v165;
      *(v167 + 420) = 1;
      *(v167 + 336) = &off_D5E898;
      *(v167 + 344) = v161;
      *(v167 + 417) = v166;
      v168 = ___Znwm(0x28u);
      LocationInfo::LocationInfo(v168, 0, 0, v163, 0);
      *(v167 + 352) = v168;
      LocationItem::setupClip(v167, 0, 0);
      v169 = *(a1 + 400);
      v170 = *(v169 + 12);
      if ( v170 != *(v169 + 8) )
        goto LABEL_130;
      v171 = 2 * v170 ? 2 * v170 : 5;
      if ( v170 < v171 )
        break;
LABEL_129:
      a1 = v234;
LABEL_130:
      v162 = *v169;
      *(v169 + 12) = v170 + 1;
      v162[v170] = v167;
      ScrollArea::addContentDontUpdateBounds(*(a1 + 384), v167);
      v23 = *(a1 + 504);
      if ( ++v160 >= *(v23 + 12) )
        goto LABEL_151;
    }
    if ( v171 >> 61 )
      v172 = -1;
    else
      v172 = 8LL * v171;
    v173 = ___Znam(v172);
    v174 = *v169;
    v175 = (v170 - 1);
    v176 = v173;
    if ( v170 < 1 )
    {
LABEL_149:
      if ( v174 )
      {
        ___ZdaPv(v174);
        v170 = *(v169 + 12);
      }
      *v169 = v176;
      *(v169 + 8) = v171;
      goto LABEL_129;
    }
    v177 = v175 + 1;
    if ( (v175 + 1) >= 4 )
    {
      v180 = v175;
      if ( v173 >= &v174[v180 + 1] || (v66 = v173 + v180 * 8 + 8 > v174, v178 = v170, v179 = v173, !v66) )
      {
        v181 = v177 & 0x1FFFFFFFCLL;
        v182 = (v173 + 16);
        v178 = v170 - (v177 & 0xFFFFFFFC);
        v183 = &v174[v181];
        v179 = (v173 + v181 * 8);
        v184 = (v174 + 2);
        v185 = v177 & 0x1FFFFFFFCLL;
        do
        {
          v186 = *(v184 - 1);
          v187 = *v184;
          v185 -= 4;
          v184 += 2;
          *(v182 - 1) = v186;
          *v182 = v187;
          v182 += 2;
        }
        while ( v185 );
        v174 = v183;
        if ( v177 == (v177 & 0x1FFFFFFFCLL) )
          goto LABEL_148;
      }
    }
    else
    {
      v178 = v170;
      v179 = v173;
    }
    do
    {
      v188 = *v174++;
      --v178;
      *v179++ = v188;
    }
    while ( v178 > 0 );
LABEL_148:
    v174 = *v169;
    goto LABEL_149;
  }
LABEL_151:
  if ( v227 == 2 )
    goto LABEL_178;
  v189 = *(a1 + 400);
  v190 = *(v189 + 12);
  if ( ((v190 < 1) & ~v232) != 0 )
    goto LABEL_178;
  if ( v190 < 1 )
    v191 = 0;
  else
    v191 = **v189;
  v192 = ___Znwm(0x120u);
  GameSelectableButton::GameSelectableButton(v192, 0);
  v192->n64_u64[0] = off_D7E010;
  v192[34].n64_u64[0] = v191;
  v192[35].n64_u32[0] = 1;
  MovieClip = ResourceManager::getMovieClip("sc/ui.sc", "event_mode_mapeditor");
  (*(v192->n64_u64[0] + 296))(v192, MovieClip, 1);
  GUIContainer::addButtonManually(a1, v192);
  v194 = GUIContainer::getMovieClip(a1);
  Sprite::addChild(v194, v192);
  v195 = *(a1 + 416);
  v196 = *(v195 + 12);
  if ( v196 == *(v195 + 8) )
  {
    v197 = 2 * v196 ? 2 * v196 : 5;
    if ( v196 < v197 )
    {
      if ( v197 >> 61 )
        v198 = -1;
      else
        v198 = 8LL * v197;
      v199 = ___Znam(v198);
      v200 = *v195;
      v201 = (v196 - 1);
      v202 = v199;
      if ( v196 < 1 )
        goto LABEL_174;
      v203 = v201 + 1;
      if ( (v201 + 1) >= 4 )
      {
        v206 = 8 * v201 + 8;
        if ( v199 >= v200 + v206 || (v66 = v199 + v206 > v200, v204 = v196, v205 = v199, !v66) )
        {
          v207 = v203 & 0x1FFFFFFFCLL;
          v208 = (v199 + 16);
          v204 = v196 - (v203 & 0xFFFFFFFC);
          v209 = &v200[v207];
          v205 = (v199 + v207 * 8);
          v210 = (v200 + 2);
          v211 = v203 & 0x1FFFFFFFCLL;
          do
          {
            v212 = *(v210 - 1);
            v213 = *v210;
            v211 -= 4;
            v210 += 2;
            *(v208 - 1) = v212;
            *v208 = v213;
            v208 += 2;
          }
          while ( v211 );
          v200 = v209;
          if ( v203 == (v203 & 0x1FFFFFFFCLL) )
            goto LABEL_173;
        }
      }
      else
      {
        v204 = v196;
        v205 = v199;
      }
      do
      {
        v214 = *v200++;
        --v204;
        *v205++ = v214;
      }
      while ( v204 > 0 );
LABEL_173:
      v200 = *v195;
LABEL_174:
      if ( v200 )
      {
        ___ZdaPv(v200);
        v196 = *(v195 + 12);
      }
      *v195 = v202;
      *(v195 + 8) = v197;
    }
  }
  v215 = *v195;
  *(v195 + 12) = v196 + 1;
  v215[v196] = v192;
LABEL_178:
  v224 = 1;
LABEL_27:
  v231 = SHIDWORD(v237);
  if ( SHIDWORD(v237) >= 1 )
  {
    v41 = 0;
    v229 = v236;
    v42 = -1;
    v233 = a1 + 368;
    while ( 1 )
    {
      v43 = v229[v41];
      if ( (LogicBattleModeServer::isSpecialEvent(v43, v13) & 1) == 0 && (*(*v7 + 32LL))(v7) >= 1 )
        break;
LABEL_29:
      if ( ++v41 >= v231 )
        goto LABEL_84;
    }
    v44 = 0;
    while ( 1 )
    {
      v46 = (*(*v7 + 40LL))(v7, v44);
      if ( LogicLocationData::isDisabled(v46) )
        goto LABEL_35;
      Name = LogicData::getName(v46);
      if ( String::equals(Name, "Tutorial") || LogicLocationData::getGameModeVariation(v46) != v43 )
        goto LABEL_35;
      v48 = ___Znwm(0x200u);
      v49 = *(a1 + 496);
      v50 = *(a1 + 497);
      v51 = v48;
      GameButton::GameButton(v48);
      *v51 = off_D5E700;
      *(v51 + 336) = &off_D5E898;
      *(v51 + 480) = -1;
      *(v51 + 424) = 0;
      *(v51 + 484) = 0;
      *(v51 + 432) = 0u;
      *(v51 + 448) = 0u;
      *(v51 + 464) = 0u;
      *(v51 + 352) = 0u;
      *(v51 + 368) = 0u;
      *(v51 + 384) = 0u;
      *(v51 + 400) = 0u;
      *(v51 + 488) = 0;
      *(v51 + 496) = 0;
      *(v51 + 504) = 0;
      *(v51 + 360) = 0;
      *(v51 + 416) = v49;
      *(v51 + 420) = 1;
      *(v51 + 344) = v233;
      *(v51 + 417) = v50;
      v52 = a1;
      v53 = ___Znwm(0x28u);
      LocationInfo::LocationInfo(v53, v46, 0, 0, 0);
      *(v51 + 352) = v53;
      LocationItem::setupClip(v51, 0, 0);
      v54 = *(v52 + 392);
      v55 = *(v54 + 12);
      if ( v55 == *(v54 + 8) )
      {
        v56 = 2 * v55 ? 2 * v55 : 5;
        if ( v55 < v56 )
          break;
      }
LABEL_60:
      v75 = *v54;
      *(v54 + 12) = v55 + 1;
      a1 = v234;
      v75[v55] = v51;
      ScrollArea::addContentDontUpdateBounds(v234[48], v51);
      v76 = v42 == v43;
      v42 = v43;
      if ( v76 )
        goto LABEL_35;
      v77 = ___Znwm(0x120u);
      GameSelectableButton::GameSelectableButton(v77, 0);
      v78 = *(v51 + 352);
      v77->n64_u64[0] = off_D7E010;
      v77[35].n64_u32[0] = 0;
      v77[34].n64_u64[0] = v51;
      if ( v78 )
        GameModeVariation = LocationInfo::getGameModeVariation(v78);
      else
        GameModeVariation = -1;
      GameModeIconName = EventListEntry::getGameModeIconName(GameModeVariation);
      v81 = ResourceManager::getMovieClip("sc/ui.sc", GameModeIconName);
      (*(v77->n64_u64[0] + 296))(v77, v81, 1);
      v82 = GUIContainer::getMovieClip(v234);
      Sprite::addChild(v82, v77);
      GUIContainer::addButtonManually(v234, v77);
      v83 = v234[52];
      v84 = *(v83 + 12);
      if ( v84 == *(v83 + 8) )
      {
        v85 = 2 * v84 ? 2 * v84 : 5;
        if ( v84 < v85 )
        {
          if ( v85 >> 61 )
            v86 = -1;
          else
            v86 = 8LL * v85;
          v87 = ___Znam(v86);
          v88 = *v83;
          v89 = (v84 - 1);
          v90 = v87;
          if ( v84 >= 1 )
          {
            v91 = v89 + 1;
            if ( (v89 + 1) < 4 )
            {
              v92 = v84;
              v93 = v87;
              goto LABEL_80;
            }
            v94 = v89;
            if ( v87 < &v88[v94 + 1] )
            {
              v66 = v87 + v94 * 8 + 8 > v88;
              v92 = v84;
              v93 = v87;
              if ( v66 )
                goto LABEL_181;
            }
            v95 = v91 & 0x1FFFFFFFCLL;
            v96 = (v87 + 16);
            v92 = v84 - (v91 & 0xFFFFFFFC);
            v97 = &v88[v95];
            v93 = (v87 + v95 * 8);
            v98 = (v88 + 2);
            v99 = v91 & 0x1FFFFFFFCLL;
            do
            {
              v100 = *(v98 - 1);
              v101 = *v98;
              v99 -= 4;
              v98 += 2;
              *(v96 - 1) = v100;
              *v96 = v101;
              v96 += 2;
            }
            while ( v99 );
            v88 = v97;
            if ( v91 != (v91 & 0x1FFFFFFFCLL) )
            {
LABEL_181:
              do
              {
LABEL_80:
                v102 = *v88++;
                --v92;
                *v93++ = v102;
              }
              while ( v92 > 0 );
            }
            v88 = *v83;
          }
          if ( v88 )
          {
            ___ZdaPv(v88);
            v84 = *(v83 + 12);
          }
          *v83 = v90;
          *(v83 + 8) = v85;
        }
      }
      v45 = *v83;
      *(v83 + 12) = v84 + 1;
      v42 = v43;
      v45[v84] = v77;
LABEL_35:
      if ( ++v44 >= (*(*v7 + 32LL))(v7) )
        goto LABEL_29;
    }
    if ( v56 >> 61 )
      v57 = -1;
    else
      v57 = 8LL * v56;
    v58 = ___Znam(v57);
    v59 = *v54;
    v60 = (v55 - 1);
    v61 = v58;
    if ( v55 < 1 )
    {
LABEL_57:
      if ( v59 )
      {
        ___ZdaPv(v59);
        v55 = *(v54 + 12);
      }
      *v54 = v61;
      *(v54 + 8) = v56;
      goto LABEL_60;
    }
    v62 = v60 + 1;
    if ( (v60 + 1) >= 4 )
    {
      v65 = v60;
      if ( v58 >= &v59[v65 + 1] || (v66 = v58 + v65 * 8 + 8 > v59, v63 = v55, v64 = v58, !v66) )
      {
        v67 = v62 & 0x1FFFFFFFCLL;
        v68 = (v58 + 16);
        v63 = v55 - (v62 & 0xFFFFFFFC);
        v69 = &v59[v67];
        v64 = (v58 + v67 * 8);
        v70 = (v59 + 2);
        v71 = v62 & 0x1FFFFFFFCLL;
        do
        {
          v72 = *(v70 - 1);
          v73 = *v70;
          v71 -= 4;
          v70 += 2;
          *(v68 - 1) = v72;
          *v68 = v73;
          v68 += 2;
        }
        while ( v71 );
        v59 = v69;
        if ( v62 == (v62 & 0x1FFFFFFFCLL) )
          goto LABEL_56;
      }
    }
    else
    {
      v63 = v55;
      v64 = v58;
    }
    do
    {
      v74 = *v59++;
      --v63;
      *v64++ = v74;
    }
    while ( v63 > 0 );
LABEL_56:
    v59 = *v54;
    goto LABEL_57;
  }
LABEL_84:
  MovieClipByName = MovieClip::getMovieClipByName(*(a1 + 112), "bottom_hud");
  if ( MovieClipByName )
  {
    v104 = MovieClipByName;
    String::format(&v243, "button_shortcut_%i", v216);
    MovieClip::setChildVisible(v104, &v243, 0);
    String::~String(&v243);
    String::format(&v243, "button_shortcut_%i", v217);
    MovieClip::setChildVisible(v104, &v243, 0);
    String::~String(&v243);
    String::format(&v243, "button_shortcut_%i", v218);
    MovieClip::setChildVisible(v104, &v243, 0);
    String::~String(&v243);
    String::format(&v243, "button_shortcut_%i", v219);
    MovieClip::setChildVisible(v104, &v243, 0);
    String::~String(&v243);
    String::format(&v243, "button_shortcut_%i", v220);
    MovieClip::setChildVisible(v104, &v243, 0);
    String::~String(&v243);
    String::format(&v243, "button_shortcut_%i", v221);
    MovieClip::setChildVisible(v104, &v243, 0);
    String::~String(&v243);
    String::format(&v243, "button_shortcut_%i", v222);
    MovieClip::setChildVisible(v104, &v243, 0);
    String::~String(&v243);
    v105 = *(*(a1 + 416) + 12LL);
    v106 = *(Stage::sm_pInstance + 484);
    v107 = *(Stage::sm_pInstance + 60);
    v108 = *(Stage::sm_pInstance + 64);
    if ( *(Stage::sm_pInstance + 324) == 0.0 )
      v109 = 0.1;
    else
      v109 = *(Stage::sm_pInstance + 324);
    v110 = DisplayObject::getY(v104);
    ChildByName = MovieClip::getChildByName(v104, "button_shortcut_1");
    v112 = DisplayObject::getY(ChildByName);
    if ( v105 > 0 )
    {
      v113 = ((v108 + v107) / v109);
      v114 = v112 + v110;
      LODWORD(v2) = 0.5;
      v115 = ((v106 - v113) + -150.0) / (v105 - 1);
      v116 = 0;
      v117 = ((v113 - v106) * 0.5) + 75.0;
      do
      {
        v118 = *(**(a1 + 416) + 8 * v116);
        (*(*v118 + 40LL))(v118, v2);
        DisplayObject::setPixelSnappedXY(v118, v117, v114);
        ++v116;
        v117 = v117 + v115;
      }
      while ( v105 != v116 );
    }
  }
  else
  {
    v119 = *(Stage::sm_pInstance + 72);
    v120 = *(Stage::sm_pInstance + 484);
    v121 = *(Stage::sm_pInstance + 60);
    v122 = *(Stage::sm_pInstance + 64);
    v123 = *(Stage::sm_pInstance + 488);
    v235 = *(Stage::sm_pInstance + 68);
    if ( *(Stage::sm_pInstance + 324) == 0.0 )
      v124 = 0.1;
    else
      v124 = *(Stage::sm_pInstance + 324);
    v125 = fmaxf(PopupBase::getNaviHeight(a1) + -20.0, 0.0) + -15.0;
    NaviHeight = PopupBase::getNaviHeight(a1);
    v127 = GUIContainer::getMovieClip(a1);
    LODWORD(v1) = 0.5;
    if ( *(Stage::sm_pInstance + 324) == 0.0 )
      v128 = 0.1;
    else
      v128 = *(Stage::sm_pInstance + 324);
    DisplayObject::globalToLocal(
      v127,
      &v242,
      &v241,
      45.0,
      (*(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v128)) * 0.5);
    v129 = *&v241 + (v125 * 0.5);
    v130 = *(Stage::sm_pInstance + 488);
    v131 = *(Stage::sm_pInstance + 68);
    v132 = *(Stage::sm_pInstance + 72);
    v133 = *(Stage::sm_pInstance + 324);
    *&v241 = v129;
    v134 = *(a1 + 416);
    if ( v133 == 0.0 )
      v133 = 0.1;
    v135 = *(v134 + 12);
    if ( v135 >= 1 )
    {
      v136 = v123 - ((v119 + v235) / v124);
      v137 = **v134;
      v138 = ((v130 - ((v132 + v131) / v133))
            + ((fmaxf(NaviHeight + -20.0, 0.0) * -1.5)
             * (fminf(fmaxf((((v120 - ((v122 + v121) / v124)) * -2.25) / v136) + 4.0, 0.0), 1.0) + 1.0)))
           - v125;
      v139 = v129 - (v138 * 0.5);
      (*(*v137 + 40LL))(v137, v1);
      DisplayObject::setPixelSnappedXY(v137, v242, v139);
      if ( v135 != 1 )
      {
        v140 = 1;
        v141 = v138 / (v135 - 1);
        LODWORD(v1) = 0.5;
        do
        {
          v139 = v139 + v141;
          v142 = *(**(a1 + 416) + 8 * v140);
          (*(*v142 + 40LL))(v142, v1);
          DisplayObject::setPixelSnappedXY(v142, v242, v139);
          ++v140;
        }
        while ( v135 != v140 );
      }
    }
  }
  if ( v227 == 2 )
  {
    v143 = *(a1 + 400);
  }
  else
  {
    if ( v224 )
    {
      v239 = 0;
      v240 = 1108082688;
      v238 = 0;
      SelectLocationPopup::setEntryPositions(a1, *(a1 + 400), &v240, &v239, &v238, 1, 0);
      *&v239 = *&v239 + 8.0;
      v144 = *&v238 + 8.0;
      SelectLocationPopup::setEntryPositions(a1, *(a1 + 392), &v239, 0, 0, 1, 0);
      goto LABEL_110;
    }
    v143 = *(a1 + 392);
  }
  SelectLocationPopup::setEntryPositions(a1, v143, 0, 0, 0, 1, 0);
  v144 = 0.0;
LABEL_110:
  v145 = *(a1 + 384);
  v146 = v144 - *(a1 + 424);
  v147 = DragHandler::getScreenMidX(v145 + 128) + v146;
  v148 = DragHandler::getScreenMidY(*(a1 + 384) + 128LL) + v146;
  Scale = ScrollArea::getScale(*(a1 + 384));
  ScrollArea::scrollTo(v145, v147, v148, Scale, 0.0);
  *(a1 + 424) = v144;
  if ( v236 )
    ___ZdaPv(v236);
}
// 85CFF0: variable 'v13' is possibly undefined
// 85D258: variable 'v234' is possibly undefined
// 85D430: variable 'v216' is possibly undefined
// 85D458: variable 'v217' is possibly undefined
// 85D480: variable 'v218' is possibly undefined
// 85D4A8: variable 'v219' is possibly undefined
// 85D4D0: variable 'v220' is possibly undefined
// 85D4F8: variable 'v221' is possibly undefined
// 85D520: variable 'v222' is possibly undefined
// 85D5FC: variable 'v2' is possibly undefined
// 85D7B8: variable 'v1' is possibly undefined
// 85D82C: variable 'v227' is possibly undefined
// 85D97C: variable 'v17' is possibly undefined
// 85D97C: variable 'v18' is possibly undefined
// 85D97C: variable 'v19' is possibly undefined
// 85D97C: variable 'v20' is possibly undefined
// 85D97C: variable 'v21' is possibly undefined
// 85D97C: variable 'v22' is possibly undefined
// 85D97C: variable 'v223' is possibly undefined
// 85D97C: variable 'v226' is possibly undefined
// 85D97C: variable 'v228' is possibly undefined
// 85D97C: variable 'v230' is possibly undefined
// 85DC5C: variable 'v232' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 8F10D0: using guessed type _QWORD LogicBattleModeServer::isSpecialEvent(LogicBattleModeServer *__hidden this, int);
// D5E700: using guessed type void (__fastcall *off_D5E700[2])(LocationItem *__hidden this);
// D5E898: using guessed type __int64 (__fastcall *off_D5E898)(LocationItem *__hidden this);
// D7E010: using guessed type void (__fastcall *off_D7E010[2])(SelectLocationShortcut *__hidden this);
// 11EEB18: using guessed type __int64 PlayerMapManager::sm_pInstance;
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (000000000086ADA8) ----------------------------------------------------
void __fastcall SelectLocationPopup::addOrderedLocationGMVsTo(__int64 a1)
{
  __int64 Table; // x21
  int v3; // w0
  int v4; // w22
  __int64 v5; // x0
  __int64 v6; // x0
  char *v7; // x20
  unsigned int v8; // w23
  __int64 v9; // x28
  char *v10; // x26
  char *v11; // x25
  int v12; // w27
  __int64 v13; // x24
  int FriendlyMenuOrder; // w0
  __int64 v15; // x22
  int v16; // w20
  __int64 v17; // x8
  __int64 v18; // x19
  bool v19; // cc
  __int64 v20; // x21
  int v21; // w0
  int v22; // w9
  unsigned __int64 v23; // x8
  __int64 v24; // x9
  __int64 v25; // x0
  unsigned __int64 v26; // x0
  __int64 v27; // x8
  __int64 v28; // x10
  __int64 v29; // x8
  char *v30; // x8
  _QWORD *v31; // x9
  __int64 v32; // t1
  __int64 v33; // x8
  char *v34; // x9
  __int64 v35; // x9
  _OWORD *v36; // x12
  __int128 *v37; // x13
  __int64 v38; // x14
  __int128 v39; // q0
  __int128 v40; // q1
  int v41; // w23
  int v42; // w22
  __int64 v43; // x0
  unsigned __int64 v44; // x0
  int *v45; // x8
  __int64 v46; // x9
  unsigned __int64 v47; // x21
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
  __int64 v59; // x23
  __int64 v60; // x24
  int v61; // w27
  int *v62; // x8
  int Variation; // w0
  int v64; // w21
  int v65; // w28
  __int64 v66; // x0
  unsigned __int64 v67; // x0
  int *v68; // x8
  __int64 v69; // x9
  unsigned __int64 v70; // x22
  __int64 v71; // x11
  int *v72; // x9
  _DWORD *v73; // x10
  __int64 v74; // x9
  __int64 v75; // x10
  _OWORD *v76; // x13
  __int128 *v77; // x14
  __int64 v78; // x15
  __int128 v79; // q0
  __int128 v80; // q1
  int v81; // t1
  unsigned __int64 v82; // [xsp+0h] [xbp-80h]
  int v83; // [xsp+8h] [xbp-78h]
  int v84; // [xsp+10h] [xbp-70h]
  __int64 v85; // [xsp+18h] [xbp-68h]
  __int64 v86; // [xsp+20h] [xbp-60h]
  int v87; // [xsp+28h] [xbp-58h]

  Table = LogicDataTables::getTable(48);
  v3 = (*(*Table + 32LL))(Table);
  v4 = v3;
  if ( v3 >> 61 )
    v5 = -1;
  else
    v5 = 8LL * v3;
  v6 = ___Znam(v5);
  v7 = v6;
  if ( v4 >= 1 )
  {
    v8 = 0;
    v9 = 0;
    v10 = v6;
    v11 = v6;
    v12 = v4;
    v82 = v6;
    v85 = Table;
    v86 = a1;
    v84 = v4;
    while ( 1 )
    {
      v13 = (*(*Table + 40LL))(Table, v8);
      if ( LogicGameModeVariationData::isEnabled(v13) )
      {
        if ( *LogicGameModeVariationData::getGameModeIconName(v13) )
        {
          FriendlyMenuOrder = LogicGameModeVariationData::getFriendlyMenuOrder(v13);
          if ( FriendlyMenuOrder >= 1 )
            break;
        }
      }
      v7 = v11;
LABEL_7:
      ++v8;
      v11 = v7;
      if ( v8 == v4 )
        goto LABEL_40;
    }
    v15 = v9;
    v16 = FriendlyMenuOrder;
    v87 = v9;
    v17 = v9 << 32;
    v9 = v9;
    do
    {
      v18 = v9;
      v19 = v9-- < 1;
      v20 = v17;
      if ( v19 )
        break;
      v21 = LogicGameModeVariationData::getFriendlyMenuOrder(*&v10[8 * v18 - 8]);
      v17 = v20 - 0x100000000LL;
    }
    while ( v21 > v16 );
    if ( v87 != v12 || (2 * v12 ? (v22 = 2 * v12) : (v22 = 5), v12 >= v22) )
    {
      v7 = v11;
LABEL_32:
      v33 = v20 >> 32;
      if ( v87 > v18 )
      {
        do
        {
          v34 = &v10[8 * v15--];
          *v34 = *(v34 - 1);
        }
        while ( v15 > v33 );
      }
      *&v10[8 * v33] = v13;
      Table = v85;
      a1 = v86;
      v4 = v84;
      v9 = (v87 + 1);
      goto LABEL_7;
    }
    v23 = v22;
    v83 = v22;
    v24 = 8LL * v22;
    if ( v23 >> 61 )
      v25 = -1;
    else
      v25 = v24;
    v26 = ___Znam(v25);
    v27 = (v12 - 1);
    v7 = v26;
    if ( v12 >= 1 )
    {
      v28 = v27 + 1;
      if ( (v27 + 1) >= 4 && ((v29 = 8 * v27, v26 >= &v10[v29 + 8]) || v82 >= v26 + v29 + 8) )
      {
        v35 = 8 * (v28 & 0x1FFFFFFFCLL);
        v36 = (v26 + 16);
        v12 -= v28 & 0xFFFFFFFC;
        v30 = &v10[v35];
        v31 = (v26 + v35);
        v37 = (v10 + 16);
        v38 = v28 & 0x1FFFFFFFCLL;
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
        if ( v28 == (v28 & 0x1FFFFFFFCLL) )
          goto LABEL_28;
      }
      else
      {
        v30 = v10;
        v31 = v26;
      }
      do
      {
        v32 = *v30;
        v30 += 8;
        --v12;
        *v31++ = v32;
      }
      while ( v12 > 0 );
    }
LABEL_28:
    if ( v10 )
      ___ZdaPv(v11);
    v10 = v7;
    v82 = v7;
    v12 = v83;
    goto LABEL_32;
  }
  LODWORD(v9) = 0;
  v10 = v6;
LABEL_40:
  v41 = *(a1 + 12);
  v42 = v41 + v9;
  if ( *(a1 + 8) < v41 + v9 )
  {
    if ( v42 >> 62 )
      v43 = -1;
    else
      v43 = 4LL * v42;
    v44 = ___Znam(v43);
    v45 = *a1;
    v46 = (v41 - 1);
    v47 = v44;
    if ( v41 < 1 )
      goto LABEL_53;
    v48 = v46 + 1;
    if ( (v46 + 1) >= 8 )
    {
      v51 = 4 * v46 + 4;
      if ( v44 >= v45 + v51 || (v19 = v44 + v51 > v45, v49 = *a1, v50 = v44, !v19) )
      {
        v52 = v48 & 0x1FFFFFFF8LL;
        v53 = (v44 + 16);
        v41 -= v48 & 0xFFFFFFF8;
        v49 = &v45[v52];
        v50 = (v44 + v52 * 4);
        v54 = (v45 + 4);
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
      v49 = *a1;
      v50 = v44;
    }
    do
    {
      v58 = *v49++;
      --v41;
      *v50++ = v58;
    }
    while ( v41 > 0 );
LABEL_53:
    if ( v45 )
      ___ZdaPv(v45);
    *a1 = v47;
    *(a1 + 8) = v42;
  }
  if ( v9 >= 1 )
  {
    v59 = 0;
    v60 = v9;
    while ( 1 )
    {
      Variation = LogicGameModeVariationData::getVariation(*&v10[8 * v59]);
      v61 = *(a1 + 12);
      v64 = Variation;
      if ( v61 == *(a1 + 8) )
      {
        v65 = 2 * v61 ? 2 * v61 : 5;
        if ( v61 < v65 )
          break;
      }
LABEL_59:
      v62 = *a1;
      ++v59;
      *(a1 + 12) = v61 + 1;
      v62[v61] = v64;
      if ( v59 == v60 )
        goto LABEL_79;
    }
    if ( v65 >> 62 )
      v66 = -1;
    else
      v66 = 4LL * v65;
    v67 = ___Znam(v66);
    v68 = *a1;
    v69 = (v61 - 1);
    v70 = v67;
    if ( v61 >= 1 )
    {
      v71 = v69 + 1;
      if ( (v69 + 1) >= 8 )
      {
        v74 = v69;
        if ( v67 >= &v68[v74 + 1] || (v19 = v67 + v74 * 4 + 4 > v68, v72 = *a1, v73 = v67, !v19) )
        {
          v75 = v71 & 0x1FFFFFFF8LL;
          v76 = (v67 + 16);
          v61 -= v71 & 0xFFFFFFF8;
          v72 = &v68[v75];
          v73 = (v67 + v75 * 4);
          v77 = (v68 + 4);
          v78 = v71 & 0x1FFFFFFF8LL;
          do
          {
            v79 = *(v77 - 1);
            v80 = *v77;
            v78 -= 8;
            v77 += 2;
            *(v76 - 1) = v79;
            *v76 = v80;
            v76 += 2;
          }
          while ( v78 );
          if ( v71 == (v71 & 0x1FFFFFFF8LL) )
            goto LABEL_77;
        }
      }
      else
      {
        v72 = *a1;
        v73 = v67;
      }
      do
      {
        v81 = *v72++;
        --v61;
        *v73++ = v81;
      }
      while ( v61 > 0 );
    }
LABEL_77:
    if ( v68 )
      ___ZdaPv(v68);
    v61 = *(a1 + 12);
    *a1 = v70;
    *(a1 + 8) = v65;
    goto LABEL_59;
  }
LABEL_79:
  if ( v10 )
    ___ZdaPv(v7);
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000008A68D4) ----------------------------------------------------
__int64 __fastcall SelectLocationPopup::isEventEnabled(__int64 result, char a2, char a3, int a4, char a5)
{
  int v5; // w8
  __int64 v10; // x23

  if ( result )
  {
    v5 = *(result + 4);
    v10 = result;
    switch ( v5 )
    {
      case 9:
      case 13:
      case 20:
        goto LABEL_6;
      case 12:
        v5 = 12;
        goto LABEL_6;
      default:
        if ( EventData::getGameModeVariation(result) == 9 )
          return 0;
        v5 = *(v10 + 4);
LABEL_6:
        result = 0;
        if ( ((v5 == 9) & (a4 ^ 1)) != 0 || !((v5 != 11 && (v5 | 2) != 10) | a2 & 1) )
          return result;
        if ( (v5 - 20) > 4 )
        {
          if ( (v5 | 1) == 0xF && (a5 & 1) == 0 )
            return 0;
        }
        else
        {
          result = 0;
          if ( v5 != 20 || (a3 & 1) == 0 )
            return result;
        }
        return v5 != 15;
    }
  }
  return result;
}

//----- (000000000090217C) ----------------------------------------------------
void __fastcall SelectLocationPopup::createEventItems(__int64 a1, char a2)
{
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 ConfData; // x27
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x0
  int IntValue; // w25
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x0
  int v13; // w26
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x24
  int v21; // w23
  int v22; // w20
  void *v23; // x21
  int *v24; // x21
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // x0
  __int64 ActiveEventForSlot; // x0
  int v29; // w8
  __int64 v30; // x21
  __int64 v31; // x28
  __int64 Location; // x0
  char v33; // w26
  char v34; // w27
  __int64 v35; // x22
  __int64 v36; // x25
  __int64 v37; // x26
  int v38; // w22
  __int64 v39; // x0
  unsigned __int64 v40; // x0
  __int64 v41; // x8
  __int64 v42; // x10
  __int64 v43; // x8
  __int64 *v44; // x8
  _QWORD *v45; // x9
  __int64 v46; // t1
  __int64 v47; // x9
  _OWORD *v48; // x12
  __int128 *v49; // x13
  __int64 v50; // x14
  __int128 v51; // q0
  __int128 v52; // q1
  __int64 v53; // x0
  __int64 v54; // x0
  __int64 v55; // x0
  __int64 v56; // x27
  __int64 v57; // x24
  void *v58; // x21
  __int64 v59; // x21
  __int64 v60; // x28
  __int64 v61; // x0
  char v62; // w26
  char v63; // w27
  __int64 v64; // x22
  __int64 v65; // x25
  __int64 v66; // x26
  int v67; // w22
  __int64 v68; // x0
  unsigned __int64 v69; // x0
  __int64 v70; // x8
  __int64 v71; // x10
  __int64 v72; // x8
  __int64 *v73; // x8
  _QWORD *v74; // x9
  __int64 v75; // t1
  __int64 v76; // x9
  _OWORD *v77; // x12
  __int128 *v78; // x13
  __int64 v79; // x14
  __int128 v80; // q0
  __int128 v81; // q1
  _QWORD *v82; // x0
  __int64 *v83; // x23
  unsigned __int64 v84; // x24
  char *v85; // x0
  char *v86; // x26
  __int64 MovieClipByName; // x0
  __int64 v88; // x24
  __int64 *v89; // x23
  unsigned int v90; // w26
  __int64 *v91; // x28
  __int64 *v92; // x22
  unsigned int v93; // w25
  __int64 v94; // x21
  signed __int64 v95; // x26
  __int64 v96; // x22
  unsigned __int64 v97; // x23
  char *v98; // x27
  __int64 *v99; // x22
  unsigned __int64 v100; // x21
  int v101; // w23
  int v102; // w28
  __int64 *v103; // x8
  __int64 v104; // x22
  __int64 v105; // x9
  int v106; // w9
  int v107; // w10
  int v108; // w24
  int v109; // w9
  unsigned __int64 v110; // x10
  _OWORD *v111; // x12
  __int64 v112; // x13
  __int128 v113; // q1
  _QWORD *v114; // x8
  __int64 v115; // x20
  int v116; // w27
  int v117; // w25
  __int64 v118; // x0
  unsigned __int64 v119; // x0
  __int64 *v120; // x8
  __int64 v121; // x9
  unsigned __int64 v122; // x21
  __int64 v123; // x11
  int v124; // w9
  _QWORD *v125; // x10
  __int64 v126; // x9
  bool v127; // cc
  __int64 v128; // x10
  _OWORD *v129; // x14
  __int64 *v130; // x13
  __int128 *v131; // x8
  __int64 v132; // x15
  __int128 v133; // q0
  __int128 v134; // q1
  __int64 v135; // t1
  __int64 *v136; // x8
  __int64 i; // x21
  __int64 v138; // x0
  signed __int64 v139; // x21
  unsigned __int64 v140; // x25
  __int64 MovieClip; // x26
  __int64 v142; // x27
  float v143; // s0
  __int64 v144; // x8
  __int64 *v145; // x28
  unsigned __int64 v146; // x8
  unsigned __int64 v147; // x23
  char *v148; // x27
  __int64 *v149; // x22
  char *v150; // x25
  __int64 v151; // x21
  __int64 v152; // x28
  __int64 v153; // x25
  int v154; // w26
  __int64 v155; // x0
  __int64 v156; // x27
  __int64 v157; // x21
  void *String; // x0
  __int64 *v159; // x9
  __int64 *v160; // x8
  _BYTE *v161; // x25
  signed __int64 v162; // x26
  __int64 v163; // x22
  __int64 v164; // x8
  unsigned __int64 v165; // x8
  unsigned __int64 v166; // x23
  char *v167; // x27
  __int64 *v168; // x24
  _QWORD *v169; // x24
  int v170; // w21
  __int64 v171; // x23
  __int64 *v172; // x9
  unsigned __int64 v173; // x8
  _BYTE *v174; // x22
  signed __int64 v175; // x24
  __int64 v176; // x27
  __int64 v177; // x8
  unsigned __int64 v178; // x8
  unsigned __int64 v179; // x28
  char *v180; // x25
  __int64 *v181; // x26
  _QWORD *v182; // x26
  int v183; // w28
  int v184; // w23
  unsigned int v185; // w24
  __int64 *v186; // x8
  unsigned __int64 v187; // x14
  __int64 v188; // x22
  __int64 v189; // x9
  int v190; // w21
  unsigned __int64 v191; // x8
  unsigned __int64 v192; // x10
  int v193; // w9
  unsigned __int64 v194; // x11
  __int64 v195; // x13
  _OWORD *v196; // x14
  __int128 v197; // q1
  _QWORD *v198; // x10
  __int64 v199; // x9
  __int64 v200; // x27
  int v201; // w26
  int v202; // w25
  __int64 v203; // x0
  unsigned __int64 v204; // x0
  __int64 *v205; // x8
  __int64 v206; // x9
  unsigned __int64 v207; // x21
  __int64 v208; // x11
  int v209; // w9
  _QWORD *v210; // x10
  __int64 v211; // x0
  __int64 *v212; // x0
  char isEventSlotLocked; // w0
  __int64 v214; // x9
  __int64 v215; // x10
  _OWORD *v216; // x14
  __int64 *v217; // x13
  __int128 *v218; // x8
  __int64 v219; // x15
  __int128 v220; // q0
  __int128 v221; // q1
  __int64 v222; // t1
  __int64 *v223; // x20
  __int64 *v224; // x22
  float v225; // s8
  __int64 *v226; // x21
  float v227; // s1
  __int64 v228; // x8
  __int64 v229; // x20
  __int64 *v230; // x21
  float *ContentBounds; // x21
  float *v232; // x0
  float v233; // s0
  float v234; // s1
  float v235; // s2
  float v236; // s3
  float *v237; // x21
  __int64 v238; // x8
  unsigned __int64 v239; // x9
  unsigned int v240; // w20
  __int64 v241; // x10
  __int64 v242; // x9
  __int64 v243; // x21
  int NewCount; // w0
  unsigned __int64 v246; // [xsp+10h] [xbp-E0h]
  __int64 v247; // [xsp+20h] [xbp-D0h]
  __int64 v248; // [xsp+20h] [xbp-D0h]
  int v249; // [xsp+28h] [xbp-C8h]
  int v250; // [xsp+2Ch] [xbp-C4h]
  int v251; // [xsp+30h] [xbp-C0h]
  __int64 v252; // [xsp+30h] [xbp-C0h]
  int v253; // [xsp+38h] [xbp-B8h]
  __int64 *v254; // [xsp+38h] [xbp-B8h]
  __int64 *v255; // [xsp+38h] [xbp-B8h]
  void *v256; // [xsp+40h] [xbp-B0h]
  unsigned __int64 v257; // [xsp+48h] [xbp-A8h]
  _QWORD v258[2]; // [xsp+50h] [xbp-A0h] BYREF
  _QWORD v259[2]; // [xsp+60h] [xbp-90h] BYREF
  __int64 (__fastcall *v260[2])(__int64, __int64); // [xsp+70h] [xbp-80h] BYREF

  v260[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  ConfData = LogicClientHome::getConfData(Home);
  v6 = HomeMode::getInstance();
  v7 = LogicHomeMode::getHome(*(v6 + 48));
  v8 = LogicClientHome::getConfData(v7);
  IntValue = LogicConfData::getIntValue(v8, 22, 1u);
  v10 = HomeMode::getInstance();
  v11 = LogicHomeMode::getHome(*(v10 + 48));
  v12 = LogicClientHome::getConfData(v11);
  v13 = LogicConfData::getIntValue(v12, 35, 1u);
  v14 = HomeMode::getInstance();
  v15 = LogicHomeMode::getHome(*(v14 + 48));
  v16 = LogicClientHome::getConfData(v15);
  v253 = LogicConfData::getIntValue(v16, 36, 0);
  v17 = HomeMode::getInstance();
  v18 = LogicHomeMode::getHome(*(v17 + 48));
  v19 = LogicClientHome::getConfData(v18);
  v250 = IntValue;
  v251 = LogicConfData::getIntValue(v19, 73, 0);
  v249 = v13;
  if ( *(ConfData + 20) >= 1 )
  {
    v20 = 0;
    v21 = 0;
    v22 = 0;
    v256 = 0;
    v257 = 0;
    v246 = 0;
    v247 = ConfData;
    while ( 1 )
    {
      v24 = *(*(ConfData + 8) + 8 * v20);
      v25 = HomeMode::getInstance();
      v26 = LogicHomeMode::getHome(*(v25 + 48));
      v27 = LogicClientHome::getConfData(v26);
      ActiveEventForSlot = LogicConfData::getActiveEventForSlot(v27, *v24);
      if ( ActiveEventForSlot )
      {
        v29 = *(ActiveEventForSlot + 4);
        v30 = ActiveEventForSlot;
        switch ( v29 )
        {
          case 9:
          case 13:
          case 20:
            goto LABEL_11;
          case 12:
            v29 = 12;
            goto LABEL_11;
          default:
            if ( EventData::getGameModeVariation(ActiveEventForSlot) == 9 )
              break;
            v29 = *(v30 + 4);
LABEL_11:
            if ( v13 != 0 && v29 == 9 || IntValue != 1 && (v29 == 11 || (v29 | 2) == 10) )
              break;
            if ( (v29 - 20) > 4 )
            {
              if ( v29 != 15 && (v251 == 0 || (v29 | 1) != 15) )
              {
LABEL_19:
                v31 = ___Znwm(0x200u);
                Location = EventData::getLocation(v30);
                v33 = *(a1 + 496);
                v34 = *(a1 + 497);
                v35 = *(v30 + 120);
                v36 = Location;
                GameButton::GameButton(v31);
                *v31 = off_D5E700;
                *(v31 + 336) = &off_D5E898;
                *(v31 + 424) = 0;
                *(v31 + 484) = 0;
                *(v31 + 432) = 0u;
                *(v31 + 448) = 0u;
                *(v31 + 464) = 0u;
                *(v31 + 352) = 0u;
                *(v31 + 368) = 0u;
                *(v31 + 384) = 0u;
                *(v31 + 400) = 0u;
                *(v31 + 480) = -1;
                *(v31 + 488) = 0;
                *(v31 + 496) = 0;
                *(v31 + 504) = 0;
                *(v31 + 360) = v30;
                *(v31 + 416) = v33;
                *(v31 + 420) = 0;
                *(v31 + 344) = a1 + 368;
                *(v31 + 417) = v34;
                v37 = ___Znwm(0x28u);
                LocationInfo::LocationInfo(v37, v36, v30, 0, v35);
                *(v31 + 352) = v37;
                LocationItem::setupClip(v31, v30, 0);
                if ( v22 == v21 && (2 * v21 ? (v38 = 2 * v21) : (v38 = 5), v21 < v38) )
                {
                  if ( v38 >> 61 )
                    v39 = -1;
                  else
                    v39 = 8LL * v38;
                  v40 = ___Znam(v39);
                  v13 = v249;
                  IntValue = v250;
                  ConfData = v247;
                  v41 = (v21 - 1);
                  v23 = v40;
                  if ( v21 >= 1 )
                  {
                    v42 = v41 + 1;
                    if ( (v41 + 1) < 4 || (v43 = 8 * v41, v40 < v257 + v43 + 8) && v246 < v40 + v43 + 8 )
                    {
                      v44 = v257;
                      v45 = v40;
                      goto LABEL_32;
                    }
                    v47 = 8 * (v42 & 0x1FFFFFFFCLL);
                    v48 = (v40 + 16);
                    v21 -= v42 & 0xFFFFFFFC;
                    v44 = (v257 + v47);
                    v45 = (v40 + v47);
                    v49 = (v257 + 16);
                    v50 = v42 & 0x1FFFFFFFCLL;
                    do
                    {
                      v51 = *(v49 - 1);
                      v52 = *v49;
                      v50 -= 4;
                      v49 += 2;
                      *(v48 - 1) = v51;
                      *v48 = v52;
                      v48 += 2;
                    }
                    while ( v50 );
                    if ( v42 != (v42 & 0x1FFFFFFFCLL) )
                    {
                      do
                      {
LABEL_32:
                        v46 = *v44++;
                        --v21;
                        *v45++ = v46;
                      }
                      while ( v21 > 0 );
                    }
                  }
                  if ( v257 )
                    ___ZdaPv(v256);
                  v21 = v38;
                  v246 = v23;
                  v257 = v23;
                }
                else
                {
                  v23 = v256;
                  v13 = v249;
                  IntValue = v250;
                  ConfData = v247;
                }
                *(v257 + 8LL * v22++) = v31;
                v256 = v23;
                break;
              }
            }
            else if ( !v253 && v29 == 20 )
            {
              goto LABEL_19;
            }
            break;
        }
      }
      if ( ++v20 >= *(ConfData + 20) )
        goto LABEL_41;
    }
  }
  v22 = 0;
  v21 = 0;
  v256 = 0;
  v257 = 0;
  v246 = 0;
LABEL_41:
  v53 = HomeMode::getInstance();
  v54 = LogicHomeMode::getHome(*(v53 + 48));
  v55 = LogicClientHome::getConfData(v54);
  if ( *(v55 + 52) >= 1 )
  {
    v56 = v55;
    v57 = 0;
    v248 = v55;
    while ( 1 )
    {
      v59 = *(*(v56 + 40) + 8 * v57);
      if ( (SelectLocationPopup::isFutureEventEnabled(v59, IntValue == 1, v253 == 0, v13 == 0, v251 == 0, 1) & 1) == 0 )
        goto LABEL_45;
      v60 = ___Znwm(0x200u);
      v61 = EventData::getLocation(v59);
      v62 = *(a1 + 496);
      v63 = *(a1 + 497);
      v64 = *(v59 + 120);
      v65 = v61;
      GameButton::GameButton(v60);
      *v60 = off_D5E700;
      *(v60 + 336) = &off_D5E898;
      *(v60 + 424) = 0;
      *(v60 + 484) = 0;
      *(v60 + 432) = 0u;
      *(v60 + 448) = 0u;
      *(v60 + 464) = 0u;
      *(v60 + 352) = 0u;
      *(v60 + 368) = 0u;
      *(v60 + 384) = 0u;
      *(v60 + 400) = 0u;
      *(v60 + 480) = -1;
      *(v60 + 488) = 0;
      *(v60 + 496) = 0;
      *(v60 + 504) = 0;
      *(v60 + 360) = v59;
      *(v60 + 416) = v62;
      *(v60 + 420) = 0;
      *(v60 + 344) = a1 + 368;
      *(v60 + 417) = v63;
      v66 = ___Znwm(0x28u);
      LocationInfo::LocationInfo(v66, v65, v59, 0, v64);
      *(v60 + 352) = v66;
      LocationItem::setupClip(v60, v59, 0);
      if ( v22 == v21 )
      {
        v67 = 2 * v21 ? 2 * v21 : 5;
        if ( v21 < v67 )
          break;
      }
      v58 = v256;
      v13 = v249;
      IntValue = v250;
      v56 = v248;
LABEL_44:
      v256 = v58;
      *(v257 + 8LL * v22++) = v60;
LABEL_45:
      if ( ++v57 >= *(v56 + 52) )
        goto LABEL_68;
    }
    if ( v67 >> 61 )
      v68 = -1;
    else
      v68 = 8LL * v67;
    v69 = ___Znam(v68);
    v13 = v249;
    IntValue = v250;
    v56 = v248;
    v70 = (v21 - 1);
    v58 = v69;
    if ( v21 >= 1 )
    {
      v71 = v70 + 1;
      if ( (v70 + 1) >= 4 && ((v72 = 8 * v70, v69 >= v257 + v72 + 8) || v246 >= v69 + v72 + 8) )
      {
        v76 = 8 * (v71 & 0x1FFFFFFFCLL);
        v77 = (v69 + 16);
        v21 -= v71 & 0xFFFFFFFC;
        v73 = (v257 + v76);
        v74 = (v69 + v76);
        v78 = (v257 + 16);
        v79 = v71 & 0x1FFFFFFFCLL;
        do
        {
          v80 = *(v78 - 1);
          v81 = *v78;
          v79 -= 4;
          v78 += 2;
          *(v77 - 1) = v80;
          *v77 = v81;
          v77 += 2;
        }
        while ( v79 );
        if ( v71 == (v71 & 0x1FFFFFFFCLL) )
          goto LABEL_61;
      }
      else
      {
        v73 = v257;
        v74 = v69;
      }
      do
      {
        v75 = *v73++;
        --v21;
        *v74++ = v75;
      }
      while ( v21 > 0 );
    }
LABEL_61:
    if ( v257 )
      ___ZdaPv(v256);
    v21 = v67;
    v246 = v58;
    v257 = v58;
    goto LABEL_44;
  }
LABEL_68:
  v82 = ___Znwm(0x10u);
  *v82 = 0;
  v82[1] = 0;
  v83 = (v257 + 8LL * v22);
  *(a1 + 408) = v82;
  v260[0] = compare;
  if ( v22 < 129 )
  {
LABEL_72:
    std::__stable_sort<void LogicArrayList<LocationItem *>::sortArray<int (*)(LocationItem *,LocationItem *)>(int (*)(LocationItem *,LocationItem *) const&)::{lambda(LocationItem * const&,LocationItem * const&)#1} &,LocationItem **>(
      v257,
      v83,
      v260,
      v22,
      0,
      0);
  }
  else
  {
    v84 = v22;
    while ( 1 )
    {
      v85 = ___ZnwmRKSt9nothrow_t(8 * v84, &std::nothrow);
      if ( v85 )
        break;
      v84 >>= 1;
      if ( !v84 )
        goto LABEL_72;
    }
    v86 = v85;
    std::__stable_sort<void LogicArrayList<LocationItem *>::sortArray<int (*)(LocationItem *,LocationItem *)>(int (*)(LocationItem *,LocationItem *) const&)::{lambda(LocationItem * const&,LocationItem * const&)#1} &,LocationItem **>(
      v257,
      v83,
      v260,
      v22,
      v85,
      v84);
    ___ZdlPv(v86);
  }
  MovieClipByName = MovieClip::getMovieClipByName(*(a1 + 112), "bottom_hud");
  if ( !MovieClipByName )
  {
    v100 = v257;
    v101 = 0;
    if ( v22 < 1 )
    {
LABEL_100:
      while ( ++v101 != 21 )
      {
        if ( v22 >= 1 )
          goto LABEL_102;
      }
      if ( v22 >= 1 )
      {
        for ( i = v22; i > 0; --i )
        {
          v138 = *(v257 - 8 + 8 * i);
          if ( v138 )
            (*(*v138 + 8LL))(v138);
        }
      }
      goto LABEL_258;
    }
LABEL_102:
    v102 = 0;
    while ( 1 )
    {
      v103 = (v100 + 8LL * v102);
      v104 = *v103;
      v105 = *(*v103 + 360);
      if ( !v105 )
        break;
      v106 = *(v105 + 4);
      v107 = v106 - 4;
      if ( (v106 - 4) <= 6 && ((0x7Du >> v107) & 1) != 0 )
      {
        if ( *&switch_table__ZN19SelectLocationPopup15getOrderForSlotEi_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5587[4 * v107] == v101 )
          goto LABEL_111;
LABEL_103:
        if ( ++v102 >= v22 )
          goto LABEL_100;
      }
      else
      {
LABEL_110:
        if ( v106 != v101 )
          goto LABEL_103;
LABEL_111:
        v108 = v22 - 1;
        v109 = v22 - 1 - v102;
        if ( v22 - 1 > v102 && v109 >= 1 )
        {
          v110 = (v22 - v102 - 2) + 1LL;
          if ( v110 < 4 )
            goto LABEL_117;
          v109 -= (v22 - v102 - 1) & 0xFFFFFFFC;
          v103 += v110 & 0x1FFFFFFFCLL;
          v111 = (v257 + 16 + 8LL * v102);
          v112 = v110 & 0x1FFFFFFFCLL;
          do
          {
            v113 = *(v111 + 8);
            v112 -= 4;
            *(v111 - 1) = *(v111 - 8);
            *v111 = v113;
            v111 += 2;
          }
          while ( v112 );
          if ( v110 != (v110 & 0x1FFFFFFFCLL) )
          {
LABEL_117:
            v114 = v103 + 1;
            do
            {
              --v109;
              *(v114 - 1) = *v114;
              ++v114;
            }
            while ( v109 > 0 );
          }
        }
        ScrollArea::addContentDontUpdateBounds(*(a1 + 384), v104);
        v115 = *(a1 + 408);
        v116 = *(v115 + 12);
        if ( v116 != *(v115 + 8) )
          goto LABEL_140;
        v117 = 2 * v116 ? 2 * v116 : 5;
        if ( v116 >= v117 )
          goto LABEL_140;
        if ( v117 >> 61 )
          v118 = -1;
        else
          v118 = 8LL * v117;
        v119 = ___Znam(v118);
        v120 = *v115;
        v121 = (v116 - 1);
        v122 = v119;
        if ( v116 >= 1 )
        {
          v123 = v121 + 1;
          if ( (v121 + 1) < 4 )
          {
            v124 = v116;
            v125 = v119;
            goto LABEL_135;
          }
          v126 = v121;
          if ( v119 < &v120[v126 + 1] )
          {
            v127 = v119 + v126 * 8 + 8 > v120;
            v124 = v116;
            v125 = v119;
            if ( v127 )
              goto LABEL_280;
          }
          v128 = v123 & 0x1FFFFFFFCLL;
          v129 = (v119 + 16);
          v124 = v116 - (v123 & 0xFFFFFFFC);
          v130 = &v120[v128];
          v125 = (v119 + v128 * 8);
          v131 = (v120 + 2);
          v132 = v123 & 0x1FFFFFFFCLL;
          do
          {
            v133 = *(v131 - 1);
            v134 = *v131;
            v132 -= 4;
            v131 += 2;
            *(v129 - 1) = v133;
            *v129 = v134;
            v129 += 2;
          }
          while ( v132 );
          v120 = v130;
          if ( v123 != (v123 & 0x1FFFFFFFCLL) )
          {
LABEL_280:
            do
            {
LABEL_135:
              v135 = *v120++;
              --v124;
              *v125++ = v135;
            }
            while ( v124 > 0 );
          }
          v120 = *v115;
        }
        if ( v120 )
        {
          ___ZdaPv(v120);
          v116 = *(v115 + 12);
        }
        *v115 = v122;
        v100 = v257;
        *(v115 + 8) = v117;
LABEL_140:
        v136 = *v115;
        *(v115 + 12) = v116 + 1;
        v22 = v108;
        v136[v116] = v104;
        if ( v102 >= v108 )
          goto LABEL_100;
      }
    }
    v106 = -1;
    goto LABEL_110;
  }
  if ( (a2 & 1) == 0 )
    goto LABEL_188;
  v88 = MovieClipByName;
  v89 = ___Znwm(0x38u);
  v90 = 0;
  v91 = v89 + 7;
  v92 = v89;
  do
  {
    v93 = v90 + 1;
    String::getFormatted("button_shortcut_%i", v259);
    v94 = MovieClip::getMovieClipByName(v88, v259);
    String::~String(v259);
    if ( !v94 )
      break;
    if ( v90 > 6 )
    {
      *(v94 + 8) = 0;
      *(v94 + 64) = 0;
    }
    else
    {
      if ( v92 == v91 )
      {
        v95 = v92 - v89;
        v96 = v92 - v89;
        if ( (v96 + 1) >> 61 )
          goto LABEL_277;
        v254 = v89;
        if ( (v91 - v89) <= 0xFFFFFFFFFFFFFFELL )
        {
          if ( (v91 - v89) >> 2 >= (v96 + 1) )
            v97 = (v91 - v89) >> 2;
          else
            v97 = v96 + 1;
          if ( v97 )
          {
            if ( v97 >> 61 )
              goto LABEL_277;
LABEL_92:
            v98 = ___Znwm(8 * v97);
          }
          else
          {
            v98 = 0;
          }
          v99 = &v98[8 * v96];
          *v99 = v94;
          v92 = v99 + 1;
          v91 = &v98[8 * v97];
          if ( v95 >= 1 )
            __memcpy(v98, v254, v95);
          if ( v254 )
            ___ZdlPv(v254);
          v89 = v98;
          goto LABEL_78;
        }
        v97 = 0x1FFFFFFFFFFFFFFFLL;
        goto LABEL_92;
      }
      *v92++ = v94;
    }
LABEL_78:
    v90 = v93;
  }
  while ( v93 != 14 );
  v139 = v92 - v89;
  v140 = v92 - v89;
  if ( v140 < 7 )
  {
    MovieClip = *(v92 - 1);
    while ( 1 )
    {
      v142 = MovieClip;
      MovieClip = ResourceManager::getMovieClip("sc/ui.sc", "shortcut_button");
      Sprite::addChild(v88, MovieClip);
      v143 = DisplayObject::getY(v142);
      DisplayObject::setXY(MovieClip, 0.0, v143);
      if ( v92 == v91 )
        break;
      *v92++ = MovieClip;
LABEL_150:
      v139 = v92 - v89;
      v140 = v92 - v89;
      if ( v140 >= 7 )
        goto LABEL_167;
    }
    v144 = v91 - v89;
    v145 = v89;
    if ( (v144 >> 3) > 0xFFFFFFFFFFFFFFELL )
    {
      v147 = 0x1FFFFFFFFFFFFFFFLL;
    }
    else
    {
      v146 = v144 >> 2;
      if ( v146 >= v140 + 1 )
        v147 = v146;
      else
        v147 = v140 + 1;
      if ( !v147 )
      {
        v148 = 0;
        goto LABEL_161;
      }
      if ( v147 >> 61 )
        goto LABEL_277;
    }
    v148 = ___Znwm(8 * v147);
LABEL_161:
    v149 = &v148[8 * v140];
    v150 = &v148[8 * v147];
    *v149 = MovieClip;
    v92 = v149 + 1;
    if ( v139 >= 1 )
      __memcpy(v148, v145, v139);
    if ( v145 )
      ___ZdlPv(v145);
    v89 = v148;
    v91 = v150;
    goto LABEL_150;
  }
LABEL_167:
  v151 = ___Znwm(0x28u);
  SelectableButtonList::SelectableButtonList(v151);
  v152 = 0;
  *(a1 + 520) = v151;
  v252 = v88;
  v255 = v89;
  do
  {
    v153 = v89[v152];
    v154 = *(v153 + 56);
    v155 = ___Znwm(0x128u);
    v156 = *(a1 + 520);
    v157 = v155;
    String::getFormatted("TID_SECTION_SHORTCUT_%i", v258);
    String = StringTable::getString(v258);
    SectionShortcutButton::SectionShortcutButton(v157, v153, v156, String);
    String::~String(v258);
    Sprite::addChildAt(v88, v157, v154);
    *(v157 + 8) = 1;
    SelectableButtonList::addButton(*(a1 + 520), v157);
    v159 = *(a1 + 536);
    v160 = *(a1 + 544);
    if ( v159 != v160 )
    {
      *v159 = v157;
      *(a1 + 536) = v159 + 1;
      goto LABEL_169;
    }
    v161 = *(a1 + 528);
    v162 = v159 - v161;
    v163 = (v159 - v161) >> 3;
    if ( (v163 + 1) >> 61 )
      goto LABEL_277;
    v164 = v160 - v161;
    if ( (v164 >> 3) > 0xFFFFFFFFFFFFFFELL )
    {
      v166 = 0x1FFFFFFFFFFFFFFFLL;
    }
    else
    {
      v165 = v164 >> 2;
      if ( v165 >= v163 + 1 )
        v166 = v165;
      else
        v166 = v163 + 1;
      if ( !v166 )
      {
        v167 = 0;
        goto LABEL_181;
      }
      if ( v166 >> 61 )
        goto LABEL_277;
    }
    v167 = ___Znwm(8 * v166);
LABEL_181:
    v168 = &v167[8 * v163];
    *v168 = v157;
    v169 = v168 + 1;
    if ( v162 >= 1 )
      __memcpy(v167, v161, v162);
    *(a1 + 528) = v167;
    *(a1 + 536) = v169;
    *(a1 + 544) = &v167[8 * v166];
    v88 = v252;
    v89 = v255;
    if ( v161 )
      ___ZdlPv(v161);
LABEL_169:
    ++v152;
  }
  while ( v152 != 7 );
  if ( v89 )
    ___ZdlPv(v89);
LABEL_188:
  v170 = 0;
  while ( 2 )
  {
    v171 = ___Znwm(0x108u);
    LocationCategory::LocationCategory(v171, v170, a1);
    v172 = *(a1 + 560);
    v173 = *(a1 + 568);
    if ( v172 < v173 )
    {
      *v172 = v171;
      *(a1 + 560) = v172 + 1;
    }
    else
    {
      v174 = *(a1 + 552);
      v175 = v172 - v174;
      v176 = (v172 - v174) >> 3;
      if ( (v176 + 1) >> 61 )
        goto LABEL_277;
      v177 = v173 - v174;
      if ( (v177 >> 3) > 0xFFFFFFFFFFFFFFELL )
      {
        v179 = 0x1FFFFFFFFFFFFFFFLL;
        goto LABEL_201;
      }
      v178 = v177 >> 2;
      if ( v178 >= v176 + 1 )
        v179 = v178;
      else
        v179 = v176 + 1;
      if ( v179 )
      {
        if ( v179 >> 61 )
          goto LABEL_277;
LABEL_201:
        v180 = ___Znwm(8 * v179);
      }
      else
      {
        v180 = 0;
      }
      v181 = &v180[8 * v176];
      *v181 = v171;
      v182 = v181 + 1;
      if ( v175 >= 1 )
        __memcpy(v180, v174, v175);
      *(a1 + 552) = v180;
      *(a1 + 560) = v182;
      *(a1 + 568) = &v180[8 * v179];
      if ( v174 )
        ___ZdlPv(v174);
    }
    if ( ++v170 != 7 )
      continue;
    break;
  }
  if ( v22 >= 1 )
  {
    v183 = v22 - 2;
    v184 = 0;
    v185 = v22 - 2;
    do
    {
      v187 = v257;
      v188 = *v257;
      v189 = *(*v257 + 360LL);
      if ( !v189 )
      {
        v191 = 1;
        goto LABEL_218;
      }
      v190 = *(v189 + 4);
      v191 = 0;
      if ( (v190 - 20) < 5 || v190 == 7 )
      {
        v187 = v257;
      }
      else if ( (v190 | 1) == 0xD )
      {
        v187 = v257;
        v191 = 3;
      }
      else if ( (v190 | 1) == 0xF )
      {
        v211 = HomeMode::getInstance();
        v212 = LogicHomeMode::getHome(*(v211 + 48));
        isEventSlotLocked = LogicClientHome::isEventSlotLocked(v212, v190);
        v189 = *(v188 + 360);
        v187 = v257;
        if ( (isEventSlotLocked & 1) != 0 )
          v191 = 6;
        else
          v191 = 2;
        if ( !v189 )
          goto LABEL_218;
      }
      else
      {
        v187 = v257;
        if ( v190 == 9 )
          v191 = 4;
        else
          v191 = 1;
      }
      if ( *(v189 + 8) >= 1 && v191 == 2 )
        v191 = 6;
LABEL_218:
      if ( --v22 >= 1 )
      {
        v192 = (v183 - v184) + 1LL;
        v193 = v22;
        v194 = v187;
        if ( v192 < 4 )
          goto LABEL_223;
        v195 = (v185 + 1LL) & 0x1FFFFFFFCLL;
        v194 = v187 + 8 * (v192 & 0x1FFFFFFFCLL);
        v196 = (v257 + 16);
        v193 = v22 - (v192 & 0xFFFFFFFC);
        do
        {
          v197 = *(v196 + 8);
          v195 -= 4;
          *(v196 - 1) = *(v196 - 8);
          *v196 = v197;
          v196 += 2;
        }
        while ( v195 );
        if ( v192 != (v192 & 0x1FFFFFFFCLL) )
        {
LABEL_223:
          v198 = (v194 + 8);
          do
          {
            --v193;
            *(v198 - 1) = *v198;
            ++v198;
          }
          while ( v193 > 0 );
        }
      }
      v199 = *(a1 + 552);
      if ( v191 >= (*(a1 + 560) - v199) >> 3 )
        goto LABEL_277;
      LocationCategory::addItem(*(v199 + 8 * v191), v188);
      v200 = *(a1 + 408);
      v201 = *(v200 + 12);
      if ( v201 == *(v200 + 8) )
      {
        v202 = 2 * v201 ? 2 * v201 : 5;
        if ( v201 < v202 )
        {
          if ( v202 >> 61 )
            v203 = -1;
          else
            v203 = 8LL * v202;
          v204 = ___Znam(v203);
          v205 = *v200;
          v206 = (v201 - 1);
          v207 = v204;
          if ( v201 >= 1 )
          {
            v208 = v206 + 1;
            if ( (v206 + 1) < 4 )
            {
              v209 = v201;
              v210 = v204;
              goto LABEL_250;
            }
            v214 = v206;
            if ( v204 < &v205[v214 + 1] )
            {
              v127 = v204 + v214 * 8 + 8 > v205;
              v209 = v201;
              v210 = v204;
              if ( v127 )
                goto LABEL_281;
            }
            v215 = v208 & 0x1FFFFFFFCLL;
            v216 = (v204 + 16);
            v209 = v201 - (v208 & 0xFFFFFFFC);
            v217 = &v205[v215];
            v210 = (v204 + v215 * 8);
            v218 = (v205 + 2);
            v219 = v208 & 0x1FFFFFFFCLL;
            do
            {
              v220 = *(v218 - 1);
              v221 = *v218;
              v219 -= 4;
              v218 += 2;
              *(v216 - 1) = v220;
              *v216 = v221;
              v216 += 2;
            }
            while ( v219 );
            v205 = v217;
            if ( v208 != (v208 & 0x1FFFFFFFCLL) )
            {
LABEL_281:
              do
              {
LABEL_250:
                v222 = *v205++;
                --v209;
                *v210++ = v222;
              }
              while ( v209 > 0 );
            }
            v205 = *v200;
          }
          if ( v205 )
          {
            ___ZdaPv(v205);
            v201 = *(v200 + 12);
          }
          *v200 = v207;
          *(v200 + 8) = v202;
        }
      }
      v186 = *v200;
      ++v184;
      --v185;
      *(v200 + 12) = v201 + 1;
      v186[v201] = v188;
    }
    while ( v22 > 0 );
  }
LABEL_258:
  v223 = *(a1 + 552);
  v224 = *(a1 + 560);
  if ( v223 != v224 )
  {
    v225 = 35.0;
    do
    {
      v226 = *v223;
      if ( ((*(*v223 + 200) - *(*v223 + 192)) >> 3) >= 1 )
      {
        ScrollArea::addContentDontUpdateBounds(*(a1 + 384), *v223);
        LocationCategory::resize(v226);
        DisplayObject::setX(v226, v225);
        v227 = 0.1;
        if ( *(Stage::sm_pInstance + 324) != 0.0 )
          v227 = *(Stage::sm_pInstance + 324);
        DisplayObject::setY(
          v226,
          (((*(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v227)) - 576.0)
         * 0.3)
        + 7.0);
        v225 = (*(*v226 + 88))(v226) + v225;
      }
      ++v223;
    }
    while ( v224 != v223 );
  }
  v228 = *(a1 + 408);
  if ( *(v228 + 12) >= 1 )
  {
    v229 = 0;
    do
    {
      v230 = *(*v228 + 8 * v229);
      LocationItem::createInfoButton(v230);
      LocationItem::createContextButton(v230);
      if ( LocationItem::createQuestButton(v230) )
        LocationItem::refreshQuestIcon(v230, 1, 1);
      v228 = *(a1 + 408);
      ++v229;
    }
    while ( v229 < *(v228 + 12) );
  }
  ScrollArea::setForcedContentBounds(*(a1 + 384), 0);
  ScrollArea::updateBounds(*(a1 + 384));
  ContentBounds = ScrollArea::getContentBounds(*(a1 + 384));
  v232 = ___Znwm(0x10u);
  v233 = *ContentBounds;
  v234 = ContentBounds[1];
  v235 = ContentBounds[2];
  v236 = ContentBounds[3];
  v237 = v232;
  Rect::Rect(v232, v233, v234, v235, v236);
  v237[2] = v237[2] + 85.0;
  ScrollArea::setForcedContentBounds(*(a1 + 384), v237);
  v238 = *(a1 + 528);
  if ( *(a1 + 536) != v238 )
  {
    v239 = 0;
    v240 = 1;
    while ( 1 )
    {
      v241 = *(a1 + 552);
      if ( v239 >= (*(a1 + 560) - v241) >> 3 )
        break;
      v242 = 8 * v239;
      v243 = *(v238 + v242);
      NewCount = LocationCategory::getNewCount(*(v241 + v242));
      SectionShortcutButton::setNotification(v243, NewCount, 0);
      v238 = *(a1 + 528);
      v239 = v240++;
      if ( v239 >= (*(a1 + 536) - v238) >> 3 )
        goto LABEL_274;
    }
LABEL_277:
    __abort();
  }
LABEL_274:
  if ( v257 )
    ___ZdaPv(v256);
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// BA260C: using guessed type int ZN3GUI15UI_ASSET_HEIGHTE;
// D5E700: using guessed type void (__fastcall *off_D5E700[2])(LocationItem *__hidden this);
// D5E898: using guessed type __int64 (__fastcall *off_D5E898)(LocationItem *__hidden this);
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (000000000090F5C0) ----------------------------------------------------
__int64 __fastcall SelectLocationPopup::requestPlayerMaps(
        __int64 result,
        __int64 a2,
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
  if ( !*(result + 498) || (a2 & 1) != 0 )
  {
    *(result + 498) = 1;
    return PlayerMapManager::fetchAndRefreshLocationPopupContents(
             PlayerMapManager::sm_pInstance,
             a2,
             a3,
             a4,
             a5,
             a6,
             a7,
             a8,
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
  return result;
}
// 11EEB18: using guessed type __int64 PlayerMapManager::sm_pInstance;

//----- (000000000092FBF4) ----------------------------------------------------
bool __fastcall SelectLocationPopup::showResourceHUD(__int64 a1)
{
  return *(a1 + 480) == 0;
}

//----- (000000000097164C) ----------------------------------------------------
__int64 __fastcall SelectLocationPopup::customButtonTapped(__int64 a1)
{
  return (*(*a1 + 392LL))(a1);
}

//----- (0000000000978230) ----------------------------------------------------
float __fastcall SelectLocationPopup::getTopMarginHeight(__int64 a1)
{
  return fmaxf(PopupBase::getNaviHeight(a1) + -20.0, 0.0);
}

//----- (00000000009A5B6C) ----------------------------------------------------
__int64 SelectLocationPopup::supportsTallItems()
{
  return 1;
}

//----- (00000000009D652C) ----------------------------------------------------
__int64 __fastcall SelectLocationPopup::onLocationSelectionDone(__int64 a1)
{
  return (*(*a1 + 392LL))(a1);
}

//----- (00000000009F1F3C) ----------------------------------------------------
bool __fastcall SelectLocationPopup::isInMapEditorContext(__int64 a1)
{
  return *(a1 + 376) == 2;
}

//----- (0000000000A65870) ----------------------------------------------------
__int64 SelectLocationPopup::getPopupType()
{
  return 34;
}
