//
// Group: BattleLogPopup
// Total functions: 11
//

//----- (0000000000194834) ----------------------------------------------------
void __fastcall BattleLogPopup::refresh(__int64 a1)
{
  __int64 v1; // x20
  int v3; // w8
  __int64 **v4; // x20
  int v5; // w9
  char *v6; // x12
  int v7; // w8
  __int64 v8; // x0
  unsigned __int64 v9; // x10
  char *v10; // x9
  _OWORD *v11; // x12
  __int64 v12; // x13
  __int128 v13; // q1
  _QWORD *v14; // x9
  float *ContentBounds; // x20
  float *v16; // x0
  float v17; // s0
  float v18; // s1
  float v19; // s2
  float v20; // s3
  float *v21; // x20
  __int64 MovieClip; // x0
  __int64 TextFieldByName; // x0
  __int64 v24; // x8
  __int64 v25; // x20
  void *String; // x0
  __int64 Instance; // x0
  __int64 HomeScreen; // x0

  v1 = BattleLogManager::sm_pInstance;
  if ( !BattleLogManager::sm_pInstance )
  {
    v1 = ___Znwm(0x10u);
    BattleLogManager::BattleLogManager(v1);
    BattleLogManager::sm_pInstance = v1;
  }
  v3 = *(v1 + 4);
  v4 = *(a1 + 376);
  *(a1 + 384) = v3;
  if ( !v4 )
    goto LABEL_22;
  v5 = *(v4 + 3);
  if ( !v5 )
  {
LABEL_18:
    if ( *v4 )
      ___ZdaPv(*v4);
    ___ZdlPv(v4);
    goto LABEL_21;
  }
  do
  {
    v6 = *v4;
    v7 = v5 - 1;
    v8 = **v4;
    *(v4 + 3) = v5 - 1;
    if ( v5 - 1 < 1 )
      goto LABEL_15;
    v9 = (v5 - 2) + 1LL;
    if ( v9 < 4 )
    {
      v10 = v6;
LABEL_13:
      v14 = v10 + 8;
      do
      {
        --v7;
        *(v14 - 1) = *v14;
        ++v14;
      }
      while ( v7 > 0 );
      goto LABEL_15;
    }
    v7 -= (v5 - 1) & 0xFFFFFFFC;
    v10 = &v6[8 * (v9 & 0x1FFFFFFFCLL)];
    v11 = v6 + 16;
    v12 = v9 & 0x1FFFFFFFCLL;
    do
    {
      v13 = *(v11 + 8);
      v12 -= 4;
      *(v11 - 1) = *(v11 - 8);
      *v11 = v13;
      v11 += 2;
    }
    while ( v12 );
    if ( v9 != (v9 & 0x1FFFFFFFCLL) )
      goto LABEL_13;
LABEL_15:
    if ( v8 )
      (*(*v8 + 8LL))(v8);
    v4 = *(a1 + 376);
    v5 = *(v4 + 3);
  }
  while ( v5 );
  if ( v4 )
    goto LABEL_18;
LABEL_21:
  *(a1 + 376) = 0;
LABEL_22:
  BattleLogPopup::refreshItems(a1);
  ScrollArea::setForcedContentBounds(*(a1 + 368), 0);
  ScrollArea::updateBounds(*(a1 + 368));
  ContentBounds = ScrollArea::getContentBounds(*(a1 + 368));
  v16 = ___Znwm(0x10u);
  v17 = *ContentBounds;
  v18 = ContentBounds[1];
  v19 = ContentBounds[2];
  v20 = ContentBounds[3];
  v21 = v16;
  Rect::Rect(v16, v17, v18, v19, v20);
  v21[3] = v21[3] + PopupBase::getNaviHeight(a1);
  ScrollArea::setForcedContentBounds(*(a1 + 368), v21);
  MovieClip = GUIContainer::getMovieClip(a1);
  TextFieldByName = MovieClip::getTextFieldByName(MovieClip, "no_entries_txt");
  v24 = *(a1 + 376);
  v25 = TextFieldByName;
  if ( v24 )
    LOBYTE(v24) = *(v24 + 12) == 0;
  *(TextFieldByName + 8) = v24;
  String = StringTable::getString("TID_BATTLE_LOG_NO_ENTRIES");
  TextField::setText(v25, String);
  if ( *(a1 + 376) )
  {
    Instance = HomeMode::getInstance();
    HomeScreen = HomeMode::getHomeScreen(Instance);
    HomeScreen::hideLoadingIcon(HomeScreen);
  }
}
// 11F68B8: using guessed type __int64 BattleLogManager::sm_pInstance;

//----- (00000000002614E0) ----------------------------------------------------
__int64 __fastcall BattleLogPopup::backButtonPressed(__int64 a1)
{
  return (*(*a1 + 392LL))(a1);
}

//----- (00000000003B3C38) ----------------------------------------------------
void __fastcall BattleLogPopup::refreshItems(__int64 a1)
{
  __int64 v2; // x22
  __int64 v3; // x20
  _QWORD *v4; // x0
  __int64 v5; // x8
  float v6; // s9
  float NaviHeight; // s0
  float v8; // s8
  __int64 v9; // x23
  float v10; // s9
  __int64 *v11; // x8
  _QWORD *v12; // x20
  __int64 v13; // x25
  int v14; // w26
  int v15; // w27
  __int64 v16; // x0
  unsigned __int64 v17; // x0
  __int64 *v18; // x8
  __int64 v19; // x9
  unsigned __int64 v20; // x21
  __int64 v21; // x11
  int v22; // w9
  _QWORD *v23; // x10
  __int64 v24; // x9
  bool v25; // cc
  __int64 v26; // x10
  _OWORD *v27; // x14
  __int64 *v28; // x13
  __int128 *v29; // x8
  __int64 v30; // x15
  __int128 v31; // q0
  __int128 v32; // q1
  __int64 v33; // t1

  if ( !BattleLogManager::sm_pInstance )
  {
    v3 = ___Znwm(0x10u);
    BattleLogManager::BattleLogManager(v3);
    BattleLogManager::sm_pInstance = v3;
    v2 = *(v3 + 8);
    if ( !v2 )
      return;
    goto LABEL_5;
  }
  v2 = *(BattleLogManager::sm_pInstance + 8);
  if ( v2 )
  {
LABEL_5:
    v4 = ___Znwm(0x10u);
    *v4 = 0;
    v4[1] = 0;
    v5 = *(a1 + 368);
    *(a1 + 376) = v4;
    v6 = *(v5 + 92);
    NaviHeight = PopupBase::getNaviHeight(a1);
    if ( *(v2 + 12) < 1 )
      return;
    v8 = NaviHeight;
    v9 = 0;
    v10 = v6 * 0.5;
    while ( 1 )
    {
      v12 = ___Znwm(0xF0u);
      BattleLogItem::BattleLogItem(v12, a1, *(*v2 + 8 * v9));
      v13 = *(a1 + 376);
      v14 = *(v13 + 12);
      if ( v14 != *(v13 + 8) )
        goto LABEL_8;
      v15 = 2 * v14 ? 2 * v14 : 5;
      if ( v14 >= v15 )
        goto LABEL_8;
      v16 = v15 >> 61 ? -1LL : 8LL * v15;
      v17 = ___Znam(v16);
      v18 = *v13;
      v19 = (v14 - 1);
      v20 = v17;
      if ( v14 >= 1 )
        break;
LABEL_27:
      if ( v18 )
      {
        ___ZdaPv(v18);
        v14 = *(v13 + 12);
      }
      *v13 = v20;
      *(v13 + 8) = v15;
LABEL_8:
      v11 = *v13;
      *(v13 + 12) = v14 + 1;
      v11[v14] = v12;
      DisplayObject::setPixelSnappedXY(v12, v10, v8);
      ScrollArea::addContentDontUpdateBounds(*(a1 + 368), v12);
      ++v9;
      v8 = (*(*v12 + 96LL))(v12) + v8;
      if ( v9 >= *(v2 + 12) )
        return;
    }
    v21 = v19 + 1;
    if ( (v19 + 1) >= 4 )
    {
      v24 = v19;
      if ( v17 >= &v18[v24 + 1] || (v25 = v17 + v24 * 8 + 8 > v18, v22 = v14, v23 = v17, !v25) )
      {
        v26 = v21 & 0x1FFFFFFFCLL;
        v27 = (v17 + 16);
        v22 = v14 - (v21 & 0xFFFFFFFC);
        v28 = &v18[v26];
        v23 = (v17 + v26 * 8);
        v29 = (v18 + 2);
        v30 = v21 & 0x1FFFFFFFCLL;
        do
        {
          v31 = *(v29 - 1);
          v32 = *v29;
          v30 -= 4;
          v29 += 2;
          *(v27 - 1) = v31;
          *v27 = v32;
          v27 += 2;
        }
        while ( v30 );
        v18 = v28;
        if ( v21 == (v21 & 0x1FFFFFFFCLL) )
          goto LABEL_26;
      }
    }
    else
    {
      v22 = v14;
      v23 = v17;
    }
    do
    {
      v33 = *v18++;
      --v22;
      *v23++ = v33;
    }
    while ( v22 > 0 );
LABEL_26:
    v18 = *v13;
    goto LABEL_27;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 11F68B8: using guessed type __int64 BattleLogManager::sm_pInstance;

//----- (00000000005EB1A0) ----------------------------------------------------
// Alternative name is '_ZN14BattleLogPopupD1Ev'
double __fastcall BattleLogPopup::~BattleLogPopup(__int64 a1)
{
  __int64 Instance; // x0
  __int64 v3; // x0
  __int64 HomeScreen; // x0
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 **v7; // x20
  int v8; // w9
  char *v9; // x12
  int v10; // w8
  __int64 v11; // x0
  unsigned __int64 v12; // x10
  char *v13; // x9
  _OWORD *v14; // x12
  __int64 v15; // x13
  __int128 v16; // q1
  _QWORD *v17; // x9
  __int64 v18; // x0

  *a1 = off_D57110;
  *(a1 + 96) = &off_D57380;
  if ( HomeMode::getInstance() )
  {
    Instance = HomeMode::getInstance();
    if ( HomeMode::getHomeScreen(Instance) )
    {
      v3 = HomeMode::getInstance();
      HomeScreen = HomeMode::getHomeScreen(v3);
      HomeScreen::hideLoadingIcon(HomeScreen);
    }
  }
  v5 = *(a1 + 392);
  if ( v5 )
    (*(*v5 + 8LL))(v5);
  v6 = *(a1 + 400);
  *(a1 + 392) = 0;
  if ( v6 )
    (*(*v6 + 8LL))(v6);
  v7 = *(a1 + 376);
  *(a1 + 400) = 0;
  if ( !v7 )
    goto LABEL_27;
  v8 = *(v7 + 3);
  if ( !v8 )
  {
LABEL_23:
    if ( *v7 )
      ___ZdaPv(*v7);
    ___ZdlPv(v7);
    goto LABEL_26;
  }
  do
  {
    v9 = *v7;
    v10 = v8 - 1;
    v11 = **v7;
    *(v7 + 3) = v8 - 1;
    if ( v8 - 1 < 1 )
      goto LABEL_20;
    v12 = (v8 - 2) + 1LL;
    if ( v12 < 4 )
    {
      v13 = v9;
LABEL_18:
      v17 = v13 + 8;
      do
      {
        --v10;
        *(v17 - 1) = *v17;
        ++v17;
      }
      while ( v10 > 0 );
      goto LABEL_20;
    }
    v10 -= (v8 - 1) & 0xFFFFFFFC;
    v13 = &v9[8 * (v12 & 0x1FFFFFFFCLL)];
    v14 = v9 + 16;
    v15 = v12 & 0x1FFFFFFFCLL;
    do
    {
      v16 = *(v14 + 8);
      v15 -= 4;
      *(v14 - 1) = *(v14 - 8);
      *v14 = v16;
      v14 += 2;
    }
    while ( v15 );
    if ( v12 != (v12 & 0x1FFFFFFFCLL) )
      goto LABEL_18;
LABEL_20:
    if ( v11 )
      (*(*v11 + 8LL))(v11);
    v7 = *(a1 + 376);
    v8 = *(v7 + 3);
  }
  while ( v8 );
  if ( v7 )
    goto LABEL_23;
LABEL_26:
  *(a1 + 376) = 0;
LABEL_27:
  v18 = *(a1 + 368);
  if ( v18 )
    (*(*v18 + 8LL))(v18);
  *(a1 + 424) = 0;
  *(a1 + 392) = 0u;
  *(a1 + 408) = 0u;
  *(a1 + 368) = 0;
  *(a1 + 376) = 0;
  *(a1 + 384) = 0;
  return GenericPopup::~GenericPopup(a1);
}
// D57110: using guessed type void (__fastcall *off_D57110[2])(BattleLogPopup *__hidden this);
// D57380: using guessed type __int64 (__fastcall *off_D57380)(GUIContainer *__hidden this);

//----- (00000000006F9DB8) ----------------------------------------------------
__int64 __fastcall BattleLogPopup::update(__int64 a1, long double a2)
{
  __int64 v2; // x20
  int v3; // w21
  __int64 v6; // x8
  __int64 v7; // x20

  v2 = BattleLogManager::sm_pInstance;
  v3 = *(a1 + 384);
  if ( !BattleLogManager::sm_pInstance )
  {
    v2 = ___Znwm(0x10u);
    BattleLogManager::BattleLogManager(v2);
    BattleLogManager::sm_pInstance = v2;
  }
  if ( v3 != *(v2 + 4) )
    BattleLogPopup::refresh(a1);
  (*(**(a1 + 368) + 288LL))(*(a1 + 368), a2);
  if ( (ScrollArea::isPanning(*(a1 + 368)) & 1) != 0 )
  {
    ContextMenu::close(*(a1 + 392));
    ContextMenu::close(*(a1 + 400));
  }
  v6 = *(a1 + 376);
  if ( v6 && *(v6 + 12) >= 1 )
  {
    v7 = 0;
    do
    {
      (*(**(*v6 + 8 * v7) + 360LL))(*(*v6 + 8 * v7), a2);
      v6 = *(a1 + 376);
      ++v7;
    }
    while ( v7 < *(v6 + 12) );
  }
  ContextMenu::refreshFriendStatus(*(a1 + 392));
  ContextMenu::update(*(a1 + 392), *&a2);
  return ContextMenu::update(*(a1 + 400), *&a2);
}
// 11F68B8: using guessed type __int64 BattleLogManager::sm_pInstance;

//----- (00000000007FCC7C) ----------------------------------------------------
__int64 __fastcall BattleLogPopup::touchPressed(__int64 a1, __int64 a2)
{
  ContextMenu::close(*(a1 + 392));
  ContextMenu::close(*(a1 + 400));
  return PopupBase::touchPressed(a1, a2);
}

//----- (000000000086F408) ----------------------------------------------------
void __fastcall BattleLogPopup::destroyItems(__int64 a1)
{
  __int64 **v1; // x20
  int v2; // w9
  char *v4; // x12
  int v5; // w8
  __int64 v6; // x0
  unsigned __int64 v7; // x10
  char *v8; // x9
  _OWORD *v9; // x12
  __int64 v10; // x13
  __int128 v11; // q1
  _QWORD *v12; // x9

  v1 = *(a1 + 376);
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
      v12 = v8 + 8;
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
    v8 = &v4[8 * (v7 & 0x1FFFFFFFCLL)];
    v9 = v4 + 16;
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
      (*(*v6 + 8LL))(v6);
    v1 = *(a1 + 376);
    v2 = *(v1 + 3);
  }
  while ( v2 );
  if ( v1 )
    goto LABEL_16;
LABEL_19:
  *(a1 + 376) = 0;
}

//----- (0000000000877B70) ----------------------------------------------------
void __fastcall BattleLogPopup::~BattleLogPopup(void *a1)
{
  BattleLogPopup::~BattleLogPopup(a1);
  ___ZdlPv(a1);
}

//----- (00000000008C8F24) ----------------------------------------------------
__int64 __fastcall BattleLogPopup::openMapContextMenu(__int64 result, __int64 a2)
{
  __int64 v2; // x20
  float MidX; // s0
  __int64 v5; // x0
  float v6; // s8
  float MidY; // s0
  __int64 v8; // x0
  float v9; // s1
  __int64 v10; // kr00_8
  __int64 MovieClip; // x0
  __int64 v12; // [xsp+8h] [xbp-48h] BYREF
  _QWORD v13[2]; // [xsp+10h] [xbp-40h] BYREF

  v13[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *(***(*(a2 + 192) + 8LL) + 112LL) )
  {
    v2 = result;
    MidX = Rect::getMidX(*(*(a2 + 232) + 80LL));
    v5 = *(*(a2 + 232) + 80LL);
    v6 = MidX + ((*(v5 + 8) - MidX) * 0.5);
    MidY = Rect::getMidY(v5);
    v8 = *(a2 + 232);
    v9 = MidY + ((*(*(v8 + 80) + 4LL) - MidY) * 0.4);
    v13[0] = 0;
    DisplayObject::localToGlobal(v8, v13 + 1, v13, 1, v6, v9);
    v10 = v13[0];
    v12 = 0;
    MovieClip = GUIContainer::getMovieClip(v2);
    DisplayObject::globalToLocal(MovieClip, &v12 + 1, &v12, *(&v10 + 1), *&v10);
    result = ContextMenu::togglePopoverOnClip(*(v2 + 400), 0, 0, 1, 0, 1, *(&v12 + 1), *&v12);
    *(v2 + 408) = a2;
  }
  return result;
}

//----- (000000000091CB30) ----------------------------------------------------
void __fastcall BattleLogPopup::buttonClicked(
        _QWORD *a1,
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
  __int64 Button; // x0
  __int64 v42; // x8
  __int64 v43; // x0
  __int64 HomeScreen; // x0
  __int64 v45; // x2
  __int64 v46; // x3
  __int64 v47; // x4
  __int64 v48; // x5
  __int64 v49; // x6
  __int64 v50; // x7
  __int64 Popup; // x20
  __int64 v52; // x21
  _QWORD *v53; // x0
  _DWORD *v54; // x3
  int v55; // w2
  __int64 Instance; // x19
  void *String; // x1
  int32x2_t v58; // d1
  __int64 v59; // x0
  __int64 v60; // x8
  unsigned int *v61; // x1
  __int64 v62; // x8
  __int64 v63; // x20
  __int64 v64; // x2
  __int64 v65; // x3
  __int64 v66; // x4
  __int64 v67; // x5
  __int64 v68; // x6
  __int64 v69; // x7
  void (__fastcall *v70)(_QWORD *); // x1
  int v71; // w4

  Button = ContextMenu::findButton(a1[49], 8000);
  v42 = a1[49];
  if ( Button == a2 )
  {
    if ( !v42 || !*(v42 + 240) )
      return;
    Popup = AllianceManager::createPopup();
    v52 = ___Znwm(0x188u);
    v53 = LogicLong::clone(*(a1[49] + 240LL));
    v54 = a1[52];
    if ( *v54 == 2 )
      v55 = 7;
    else
      v55 = 6;
    if ( *v54 == 2 )
    {
      v71 = *(a1 + 106);
    }
    else
    {
      v54 = 0;
      v71 = 0;
    }
    PlayerInfo::PlayerInfo(v52, v53, v55, v54, v71);
    AlliancePopup::pushScreen(Popup, v52);
    v59 = a1[49];
LABEL_26:
    ContextMenu::instantClose(v59);
    return;
  }
  if ( ContextMenu::findButton(a1[49], 8004) == a2 )
  {
    if ( *a1[52] == 2 )
    {
      Instance = GUI::getInstance();
      String = StringTable::getString("TID_ADD_FRIEND_ERROR_TOO_MANY_REQUESTS_OTHER");
      GUI::showCenteredFloaterText(Instance, String, -1, 0.0, v58);
    }
    else
    {
      v62 = a1[49];
      if ( v62 && *(v62 + 240) )
      {
        v63 = ___Znwm(0x98u);
        AddFriendMessage::AddFriendMessage(v63);
        AddFriendMessage::setReason(v63, 4);
        FriendAvatarBaseMessage::setAvatarId(v63, *(a1[49] + 240LL));
        MessageManager::sendMessage(
          MessageManager::sm_pInstance,
          v63,
          v64,
          v65,
          v66,
          v67,
          v68,
          v69,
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
    }
    return;
  }
  if ( ContextMenu::findButton(a1[50], 8021) == a2 )
  {
    v59 = a1[50];
    if ( !v59 )
      return;
    v60 = ***(*(a1[51] + 192LL) + 8LL);
    v61 = *(v60 + 112);
    if ( v61 )
    {
      PlayerMapManager::reportPlayerMap(PlayerMapManager::sm_pInstance, v61, (v60 + 128), *(v60 + 56), *(v60 + 48));
      v59 = a1[50];
    }
    goto LABEL_26;
  }
  if ( a1[24] == a2 )
  {
    v70 = *(*a1 + 456LL);
  }
  else
  {
    if ( a1[25] != a2 )
    {
      v43 = HomeMode::getInstance();
      HomeScreen = HomeMode::getHomeScreen(v43);
      HomeScreen::hideLoadingIcon(HomeScreen);
      GenericPopup::buttonClicked(
        a1,
        a2,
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
      return;
    }
    v70 = *(*a1 + 464LL);
  }
  v70(a1);
}
// 91CBC0: variable 'v45' is possibly undefined
// 91CBC0: variable 'v46' is possibly undefined
// 91CBC0: variable 'v47' is possibly undefined
// 91CBC0: variable 'v48' is possibly undefined
// 91CBC0: variable 'v49' is possibly undefined
// 91CBC0: variable 'v50' is possibly undefined
// 91CC58: variable 'v58' is possibly undefined
// 91CCF0: variable 'v64' is possibly undefined
// 91CCF0: variable 'v65' is possibly undefined
// 91CCF0: variable 'v66' is possibly undefined
// 91CCF0: variable 'v67' is possibly undefined
// 91CCF0: variable 'v68' is possibly undefined
// 91CCF0: variable 'v69' is possibly undefined
// 11EEB18: using guessed type __int64 PlayerMapManager::sm_pInstance;
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (0000000000A3D6A4) ----------------------------------------------------
__int64 BattleLogPopup::getPopupType()
{
  return 54;
}
