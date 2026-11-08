//
// Group: ContextMenu
// Total functions: 25
//

//----- (000000000019C070) ----------------------------------------------------
__int64 __fastcall ContextMenu::getPopoverSource(__int64 a1)
{
  return *(a1 + 208);
}

//----- (00000000001AE018) ----------------------------------------------------
__int64 __fastcall ContextMenu::createButtonOfType(int a1)
{
  __int64 v2; // x19
  int v3; // w8
  char *v4; // x1
  __int64 MovieClip; // x0

  v2 = ___Znwm(0x150u);
  GameButton::GameButton(v2);
  v3 = a1 - 8001;
  if ( (a1 - 8001) < 0x15 && ((0x10989Bu >> v3) & 1) != 0 )
  {
    v4 = switch_table__ZN11ContextMenu18createButtonOfTypeEi_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1955[v3];
  }
  else if ( (a1 - 8017) >= 2 )
  {
    v4 = "popover_button_blue";
  }
  else
  {
    v4 = "popover_button_green";
  }
  MovieClip = ResourceManager::getMovieClip("sc/ui.sc", v4);
  (*(*v2 + 296LL))(v2, MovieClip, 1);
  return v2;
}
// D49EA0: using guessed type char *switch_table__ZN11ContextMenu18createButtonOfTypeEi_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1955[21];

//----- (0000000000250C2C) ----------------------------------------------------
_DWORD **__fastcall ContextMenu::refreshSpectateStatusBasedOnFriendOnlineState(_DWORD **result)
{
  _DWORD **v1; // x19
  __int64 v2; // x20
  int v3; // w8
  _DWORD *v4; // x9

  if ( *(result + 302) )
  {
    v1 = result;
    if ( *(result[27] + 8) || *(result[28] + 8) )
    {
      v2 = AllianceManager::sm_pInstance;
      if ( !AllianceManager::sm_pInstance )
      {
        v2 = ___Znwm(0xB0u);
        AllianceManager::AllianceManager(v2);
        AllianceManager::sm_pInstance = v2;
      }
      result = AllianceManager::getFriendOnlineStatus(v2, v1[30]);
      if ( result )
      {
        v3 = *(result + 4);
        if ( !*(v1 + 302) )
          return result;
      }
      else
      {
        v3 = -1;
        if ( !*(v1 + 302) )
          return result;
      }
      if ( *(v1[27] + 8) || *(v1[28] + 8) )
      {
        v4 = v1[2];
        if ( v4 )
          return MovieClip::gotoAndStopFrameIndex(*(v4 + 12), v3 != 1);
      }
    }
  }
  return result;
}
// 11F6738: using guessed type __int64 AllianceManager::sm_pInstance;

//----- (00000000002532CC) ----------------------------------------------------
void __fastcall ContextMenu::instantClose(__int64 a1)
{
  void *v2; // x0
  void *v3; // x0
  void *v4; // x0
  __int64 v5; // x8

  v2 = *(a1 + 240);
  if ( v2 )
    ___ZdlPv(v2);
  v3 = *(a1 + 248);
  *(a1 + 240) = 0;
  if ( v3 )
    ___ZdlPv(v3);
  v4 = *(a1 + 256);
  *(a1 + 248) = 0;
  if ( v4 )
    ___ZdlPv(v4);
  v5 = *(a1 + 216);
  *(a1 + 256) = 0;
  *(a1 + 302) = 0;
  *(a1 + 296) = 0;
  *(v5 + 8) = 0;
  *(*(a1 + 224) + 8LL) = 0;
}

//----- (00000000002B8874) ----------------------------------------------------
__int64 __fastcall ContextMenu::togglePopoverOnClip(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        _DWORD *a5,
        char a6,
        float a7,
        float a8)
{
  _QWORD *v9; // x0
  _QWORD *v17; // x19
  __int64 Instance; // x0
  unsigned int v19; // w20
  __int64 v20; // x8
  __int64 v21; // x9
  __int64 v22; // x25
  __int64 MovieClip; // x0
  void *v24; // x0
  _QWORD *v25; // x2
  __int64 v26; // x1
  __int64 v27; // x0

  v9 = *(a1 + 240);
  if ( v9 )
  {
    v17 = LogicLong::clone(v9);
    if ( (a4 & 1) == 0 )
      goto LABEL_7;
  }
  else
  {
    v17 = 0;
    if ( (a4 & 1) == 0 )
      goto LABEL_7;
  }
  if ( HomeMode::getInstance() )
  {
    Instance = GUI::getInstance();
    GUI::removePopover(Instance);
    if ( !a5 )
      goto LABEL_11;
    goto LABEL_8;
  }
LABEL_7:
  if ( !a5 )
    goto LABEL_11;
LABEL_8:
  if ( v17 && LogicLong::equals(v17, a5) )
  {
    v19 = 0;
LABEL_25:
    ___ZdlPv(v17);
    return v19;
  }
LABEL_11:
  v20 = 224;
  if ( (a6 & 1) != 0 )
  {
    v20 = 216;
    v21 = a1 + 224;
  }
  else
  {
    v21 = a1 + 216;
  }
  v22 = *(a1 + v20);
  *(*v21 + 8LL) = 0;
  *(v22 + 8) = 1;
  MovieClip = GUIContainer::getMovieClip(v22);
  DisplayObject::setScale(MovieClip, 1.0);
  v24 = *(a1 + 240);
  *(a1 + 296) = 0;
  *(a1 + 302) = 1;
  if ( v24 )
    ___ZdlPv(v24);
  *(a1 + 240) = 0;
  if ( a5 )
  {
    v25 = LogicLong::clone(a5);
    *(a1 + 240) = v25;
    if ( !*(a1 + 302) )
      goto LABEL_24;
  }
  else
  {
    v25 = 0;
    if ( !*(a1 + 302) )
      goto LABEL_24;
  }
  if ( *(*(a1 + 216) + 8LL) || *(*(a1 + 224) + 8LL) )
  {
    v26 = *(a1 + 40);
    if ( v26 )
      ContextMenu::refreshFriendStatus(a1, v26, v25);
  }
LABEL_24:
  v27 = GUIContainer::getMovieClip(v22);
  Sprite::addChild(v27, *(a1 + 232));
  DisplayObject::setXY(*(a1 + 232), 0.0, 0.0);
  StretchableContextBubble::arrangeButtons(v22, a1 + 280);
  StretchableContextBubble::setupForClip(v22, a2, a3, a6 & 1, a7, a8);
  v19 = 1;
  if ( v17 )
    goto LABEL_25;
  return v19;
}

//----- (00000000002BBA30) ----------------------------------------------------
void __fastcall ContextMenu::refreshFriendStatus(__int64 a1, __int64 a2, _DWORD *a3)
{
  int FriendStatus; // w21
  __int64 Instance; // x0
  __int64 PlayerAvatar; // x0
  _DWORD *Id; // x0
  bool v9; // w0
  __int64 v10; // x23
  int v11; // w24
  __int64 TextFieldByName; // x19
  __int64 v13; // x21
  __int64 MovieClipByName; // x22
  __int64 v15; // x0
  _BYTE *v16; // x9
  _BYTE *v17; // x22
  _BYTE *v18; // x0
  char *v19; // x8
  __int64 v20; // x23
  void *String; // x0

  FriendStatus = FriendsManager::getFriendStatus(FriendsManager::sm_pInstance, a3);
  Instance = HomeMode::getInstance();
  PlayerAvatar = LogicHomeMode::getPlayerAvatar(*(Instance + 48));
  Id = LogicClientAvatar::getId(PlayerAvatar);
  v9 = LogicLong::equals(Id, a3);
  v10 = *(a2 + 96);
  if ( v9 )
    v11 = 1;
  else
    v11 = FriendStatus;
  TextFieldByName = MovieClip::getTextFieldByName(*(a2 + 96), "status_txt");
  v13 = MovieClip::getTextFieldByName(v10, "label_txt");
  MovieClipByName = MovieClip::getMovieClipByName(v10, "bg_act");
  v15 = MovieClip::getMovieClipByName(v10, "bg_inact");
  *(a2 + 64) = 0;
  *(TextFieldByName + 8) = 0;
  v16 = (TextFieldByName + 8);
  *(v13 + 8) = 0;
  *(MovieClipByName + 8) = 0;
  v17 = (MovieClipByName + 8);
  *(v15 + 8) = 0;
  v18 = (v15 + 8);
  v19 = "TID_PLAYER_INFO_IS_YOUR_FRIEND";
  v20 = TextFieldByName;
  switch ( v11 )
  {
    case 1:
    case 3:
    case 6:
      *(a2 + 64) = 1;
      v19 = "TID_PLAYER_INFO_SEND_FRIEND_REQUEST";
      v18 = (v13 + 8);
      v16 = v17;
      v20 = v13;
      goto LABEL_7;
    case 2:
      v19 = "TID_PLAYER_INFO_FRIEND_REQUEST_SENT";
      v20 = TextFieldByName;
      goto LABEL_7;
    case 4:
LABEL_7:
      *v18 = 1;
      *v16 = 1;
      String = StringTable::getString(v19);
      TextField::setText(v20, String);
      break;
    default:
      break;
  }
  MovieClipHelper::scaleMultilineText(v13);
  MovieClipHelper::scaleMultilineText(TextFieldByName);
}
// 11F2AE0: using guessed type __int64 FriendsManager::sm_pInstance;

//----- (00000000003EE620) ----------------------------------------------------
void __fastcall ContextMenu::refreshFriendStatus(__int64 a1)
{
  __int64 v1; // x1

  if ( *(a1 + 302) && (*(*(a1 + 216) + 8LL) || *(*(a1 + 224) + 8LL)) )
  {
    v1 = *(a1 + 40);
    if ( v1 )
      ContextMenu::refreshFriendStatus(a1, v1, *(a1 + 240));
  }
}

//----- (0000000000437364) ----------------------------------------------------
__int64 __fastcall ContextMenu::refreshSpectateStatus(__int64 result, int a2)
{
  __int64 v2; // x8

  if ( *(result + 302) && (*(*(result + 216) + 8LL) || *(*(result + 224) + 8LL)) )
  {
    v2 = *(result + 16);
    if ( v2 )
      return MovieClip::gotoAndStopFrameIndex(*(v2 + 96), a2 != 1);
  }
  return result;
}

//----- (000000000044C90C) ----------------------------------------------------
void __fastcall ContextMenu::suggestBrawlerToTarget(__int64 a1)
{
  __int64 Instance; // x20
  SuggestBrawlerPopup *v3; // x0
  _QWORD *v4; // x8
  SuggestBrawlerPopup *v5; // x19
  LogicLong *v6; // x0

  if ( *(a1 + 240) )
  {
    Instance = GUI::getInstance();
    v3 = ___Znwm(0x198u);
    v4 = *(a1 + 240);
    v5 = v3;
    v6 = LogicLong::clone(v4);
    SuggestBrawlerPopup::SuggestBrawlerPopup(v5, v6);
    GUI::showPopup(Instance, v5, 0, 0, 0);
  }
}
// 9440D0: using guessed type SuggestBrawlerPopup *SuggestBrawlerPopup::SuggestBrawlerPopup(SuggestBrawlerPopup *__hidden this, LogicLong *);

//----- (000000000044D730) ----------------------------------------------------
bool __fastcall ContextMenu::isOpen(__int64 a1)
{
  if ( !*(a1 + 302) )
    return 0;
  if ( *(*(a1 + 216) + 8LL) )
    return 1;
  return *(*(a1 + 224) + 8LL) != 0;
}

//----- (000000000058A1F8) ----------------------------------------------------
__int64 __fastcall ContextMenu::update(__int64 result, float a2)
{
  float v2; // s1
  __int64 v3; // x19
  float v4; // s0
  float v5; // s0
  __int64 v6; // x8
  float v7; // s8
  __int64 MovieClip; // x0
  float v9; // s8
  __int64 v10; // x0

  v2 = *(result + 296);
  v3 = result;
  v4 = a2 * 5.0;
  if ( *(result + 302) )
  {
    v5 = v2 + v4;
    *(result + 296) = v5;
    if ( v5 > 1.0 )
    {
      *(result + 296) = 1065353216;
      v5 = 1.0;
    }
  }
  else
  {
    v5 = v2 - v4;
    *(result + 296) = v5;
    if ( v5 < 0.0 )
    {
      v6 = *(result + 216);
      *(result + 296) = 0;
      v5 = 0.0;
      *(v6 + 8) = 0;
      *(*(result + 224) + 8LL) = 0;
    }
  }
  if ( *(*(result + 216) + 8LL) )
  {
    v7 = tween::Back::easeOut(v5, 0.0, 1.0, 1.0);
    MovieClip = GUIContainer::getMovieClip(*(v3 + 216));
    result = DisplayObject::setScale(MovieClip, v7);
  }
  if ( *(*(v3 + 224) + 8LL) )
  {
    v9 = tween::Back::easeOut(*(v3 + 296), 0.0, 1.0, 1.0);
    v10 = GUIContainer::getMovieClip(*(v3 + 224));
    return DisplayObject::setScale(v10, v9);
  }
  return result;
}

//----- (000000000067492C) ----------------------------------------------------
void __fastcall ContextMenu::addButtonType(__int64 a1, int a2, void *String)
{
  __int64 v3; // x25
  __int64 v4; // x24
  __int64 *v5; // x24
  __int64 v6; // t1
  __int64 ButtonOfType; // x20
  char v11; // w25
  int v12; // w22
  int v13; // w25
  __int64 v14; // x0
  unsigned __int64 v15; // x0
  __int64 *v16; // x8
  __int64 v17; // x9
  unsigned __int64 v18; // x21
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
  __int64 v32; // x8
  int v33; // [xsp+0h] [xbp-60h]
  _QWORD v34[3]; // [xsp+8h] [xbp-58h] BYREF

  v3 = a2 - 8000LL;
  v34[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( v3 <= 0x17 )
  {
    v4 = a1 + 8 * v3;
    v6 = *(v4 + 8);
    v5 = (v4 + 8);
    if ( v6 )
    {
      String::format(v34, "ContextMenu::addButtonType called with existing button type %d", v33);
      Debugger::error(v34);
      String::~String(v34);
      return;
    }
    ButtonOfType = ContextMenu::createButtonOfType(a2);
    CustomButton::setButtonListener(ButtonOfType, *(a1 + 200));
    *(ButtonOfType + 280) = 0xFFFF;
    if ( !String )
      String = StringTable::getString(ZN12_GLOBAL__N_113s_pButtonTIDsE[v3]);
    v11 = 1;
    (*(*ButtonOfType + 368LL))(ButtonOfType, String, 1);
    Sprite::addChild(*(a1 + 232), ButtonOfType);
    if ( a2 == 8001 )
      v11 = *(LogicDataTables::getClientGlobals() + 1432);
    *(ButtonOfType + 8) = v11;
    v12 = *(a1 + 292);
    if ( v12 != *(a1 + 288) )
      goto LABEL_29;
    v13 = 2 * v12 ? 2 * v12 : 5;
    if ( v12 >= v13 )
      goto LABEL_29;
    if ( v13 >> 61 )
      v14 = -1;
    else
      v14 = 8LL * v13;
    v15 = ___Znam(v14);
    v16 = *(a1 + 280);
    v17 = (v12 - 1);
    v18 = v15;
    if ( v12 < 1 )
    {
LABEL_26:
      if ( v16 )
      {
        ___ZdaPv(v16);
        v12 = *(a1 + 292);
      }
      *(a1 + 280) = v18;
      *(a1 + 288) = v13;
LABEL_29:
      v32 = *(a1 + 280);
      *(a1 + 292) = v12 + 1;
      *(v32 + 8LL * v12) = ButtonOfType;
      *v5 = ButtonOfType;
      return;
    }
    v19 = v17 + 1;
    if ( (v17 + 1) >= 4 )
    {
      v22 = 8 * v17 + 8;
      if ( v15 >= v16 + v22 || (v23 = v15 + v22 > v16, v20 = v12, v21 = v15, !v23) )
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
          goto LABEL_25;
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
LABEL_25:
    v16 = *(a1 + 280);
    goto LABEL_26;
  }
}
// 674988: variable 'v33' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// D2B0C8: using guessed type char *ZN12_GLOBAL__N_113s_pButtonTIDsE[4];

//----- (0000000000691458) ----------------------------------------------------
__int64 __fastcall ContextMenu::findButton(__int64 a1, int a2)
{
  __int64 v2; // x8

  v2 = a2 - 8000LL;
  if ( v2 > 0x17 )
    return 0;
  else
    return *(a1 + 8 * v2 + 8);
}

//----- (00000000006DEB30) ----------------------------------------------------
__int64 __fastcall ContextMenu::togglePopover(
        __int64 a1,
        _DWORD *a2,
        _DWORD *a3,
        __int64 a4,
        __int64 a5,
        char a6,
        char a7,
        char a8,
        float a9,
        char a10,
        char a11)
{
  _QWORD *v12; // x0
  _QWORD *v21; // x21
  _QWORD *v22; // x0
  _QWORD *v23; // x20
  __int64 Instance; // x0
  __int64 PlayerAvatar; // x0
  _DWORD *Id; // x0
  __int64 v27; // x22
  void *String; // x0
  void *v29; // x0
  void *v30; // x0
  void *v31; // x0
  bool v33; // w0
  bool v34; // w0
  void *v35; // x0
  void *v36; // x0
  void *v37; // x0
  __int64 v38; // x8
  __int64 v39; // x9
  __int64 v40; // x27
  __int64 MovieClip; // x0
  void *v42; // x0
  void *v43; // x0
  __int64 v44; // x25
  char v45; // w8
  __int64 v46; // x0
  _DWORD *v47; // x0

  v12 = *(a1 + 240);
  if ( !v12 )
  {
    v21 = 0;
    v22 = *(a1 + 256);
    if ( v22 )
      goto LABEL_3;
LABEL_5:
    v23 = 0;
    goto LABEL_6;
  }
  v21 = LogicLong::clone(v12);
  v22 = *(a1 + 256);
  if ( !v22 )
    goto LABEL_5;
LABEL_3:
  v23 = LogicLong::clone(v22);
LABEL_6:
  String::operator=(a1 + 264, a4);
  if ( (a7 & 1) != 0 && HomeMode::getInstance() )
  {
    Instance = HomeMode::getInstance();
    HomeMode::closeCustomPopovers(Instance, 0);
  }
  if ( a2 )
  {
    if ( (a10 & 1) != 0 )
    {
      HomeMode::getInstance();
      PlayerAvatar = HomeMode::getPlayerAvatar();
      Id = LogicClientAvatar::getId(PlayerAvatar);
      if ( LogicLong::equals(a2, Id) )
      {
        v27 = GUI::getInstance();
        String = StringTable::getString("TID_FRIEND_POPOVER_YOU");
        GUI::showFloaterTextAtDefaultPos(v27, String, -1, 0.0);
        if ( (a7 & 1) != 0 )
        {
          v29 = *(a1 + 240);
          if ( v29 )
            ___ZdlPv(v29);
          v30 = *(a1 + 248);
          *(a1 + 240) = 0;
          if ( v30 )
            ___ZdlPv(v30);
          v31 = *(a1 + 256);
          *(a1 + 248) = 0;
          if ( v31 )
            ___ZdlPv(v31);
          *(a1 + 256) = 0;
          *(a1 + 302) = 0;
        }
        if ( v21 )
          ___ZdlPv(v21);
        if ( !v23 )
          return 0;
        goto LABEL_41;
      }
    }
  }
  if ( v21 && (v33 = LogicLong::equals(v21, a2), !a3) && v33 || v23 && (v34 = LogicLong::equals(v23, a3), a3) && v34 )
  {
    if ( (a7 & 1) != 0 )
    {
      v35 = *(a1 + 240);
      if ( v35 )
        ___ZdlPv(v35);
      v36 = *(a1 + 248);
      *(a1 + 240) = 0;
      if ( v36 )
        ___ZdlPv(v36);
      v37 = *(a1 + 256);
      *(a1 + 248) = 0;
      if ( v37 )
        ___ZdlPv(v37);
      *(a1 + 256) = 0;
      *(a1 + 302) = 0;
    }
    if ( v21 )
      ___ZdlPv(v21);
    if ( !v23 )
      return 0;
LABEL_41:
    ___ZdlPv(v23);
    return 0;
  }
  if ( (a11 & 1) != 0 )
    v38 = 216;
  else
    v38 = 224;
  if ( (a11 & 1) != 0 )
    v39 = a1 + 224;
  else
    v39 = a1 + 216;
  v40 = *(a1 + v38);
  *(*v39 + 8LL) = 0;
  *(v40 + 8) = 1;
  MovieClip = GUIContainer::getMovieClip(v40);
  DisplayObject::setScale(MovieClip, 1.0);
  v42 = *(a1 + 240);
  *(a1 + 296) = 0;
  *(a1 + 302) = 1;
  if ( v42 )
    ___ZdlPv(v42);
  *(a1 + 240) = 0;
  if ( a2 )
    *(a1 + 240) = LogicLong::clone(a2);
  v43 = *(a1 + 256);
  if ( v43 )
    ___ZdlPv(v43);
  *(a1 + 256) = 0;
  if ( a3 )
    *(a1 + 256) = LogicLong::clone(a3);
  v44 = *(a1 + 40);
  if ( v44 )
  {
    if ( (a6 & 1) != 0 )
    {
      if ( *(a1 + 302) && (*(*(a1 + 216) + 8LL) || *(*(a1 + 224) + 8LL)) )
        ContextMenu::refreshFriendStatus(a1, *(a1 + 40), *(a1 + 240));
      v45 = 1;
    }
    else
    {
      v45 = 0;
    }
    *(v44 + 8) = v45;
  }
  v46 = GUIContainer::getMovieClip(v40);
  Sprite::addChild(v46, *(a1 + 232));
  DisplayObject::setXY(*(a1 + 232), 0.0, 0.0);
  StretchableContextBubble::arrangeButtons(v40, a1 + 280);
  StretchableContextBubble::setupForPopover(v40, a5, a8 & 1, a9);
  if ( v21 )
    ___ZdlPv(v21);
  if ( v23 )
    ___ZdlPv(v23);
  v47 = *(a1 + 72);
  if ( v47 )
    CustomButton::setEnabled(v47, *(a1 + 256) != 0);
  return 1;
}

//----- (00000000006DF378) ----------------------------------------------------
bool __fastcall ContextMenu::isButtonGrayedOut(__int64 a1, int a2)
{
  __int64 v2; // x8
  __int64 v3; // x8
  __int64 v4; // x20

  v2 = a2 - 8000LL;
  if ( v2 > 0x17 )
    return 0;
  v3 = a1 + 8 * v2;
  v4 = *(v3 + 8);
  if ( !v4 )
    return 0;
  if ( (DisplayObject::isGrayOut(*(v3 + 8)) & 1) == 0 && CustomButton::isEnabled(v4) )
  {
    if ( a2 == 8001 )
      return MovieClip::getCurrentFrame(*(v4 + 96)) > 0;
    return 0;
  }
  return 1;
}

//----- (000000000070A1C8) ----------------------------------------------------
__int64 __fastcall ContextMenu::hasVisibleButtons(__int64 a1)
{
  __int64 v1; // x8
  __int64 v2; // x9
  __int64 v3; // x10

  v1 = *(a1 + 292);
  if ( v1 >= 1 )
  {
    v2 = *(a1 + 280) - 8LL;
    v3 = *(v2 + 8 * v1);
    if ( v3 )
      goto LABEL_5;
    while ( --v1 > 0 )
    {
      v3 = *(v2 + 8 * v1);
      if ( v3 )
      {
LABEL_5:
        if ( *(v3 + 8) )
          return 1;
      }
    }
  }
  return 0;
}

//----- (0000000000745278) ----------------------------------------------------
void __fastcall ContextMenu::close(__int64 a1)
{
  void *v2; // x0
  void *v3; // x0
  void *v4; // x0

  v2 = *(a1 + 240);
  if ( v2 )
    ___ZdlPv(v2);
  v3 = *(a1 + 248);
  *(a1 + 240) = 0;
  if ( v3 )
    ___ZdlPv(v3);
  v4 = *(a1 + 256);
  *(a1 + 248) = 0;
  if ( v4 )
    ___ZdlPv(v4);
  *(a1 + 256) = 0;
  *(a1 + 302) = 0;
}

//----- (0000000000750924) ----------------------------------------------------
bool __fastcall ContextMenu::isMe(__int64 a1, _DWORD *a2)
{
  __int64 Instance; // x0
  __int64 PlayerAvatar; // x0
  _DWORD *Id; // x0

  Instance = HomeMode::getInstance();
  PlayerAvatar = LogicHomeMode::getPlayerAvatar(*(Instance + 48));
  Id = LogicClientAvatar::getId(PlayerAvatar);
  return LogicLong::equals(Id, a2);
}

//----- (0000000000877B28) ----------------------------------------------------
_QWORD *__fastcall ContextMenu::arrangeButtonsTo(__int64 a1, __int64 a2)
{
  __int64 MovieClip; // x0

  MovieClip = GUIContainer::getMovieClip(a2);
  Sprite::addChild(MovieClip, *(a1 + 232));
  DisplayObject::setXY(*(a1 + 232), 0.0, 0.0);
  return StretchableContextBubble::arrangeButtons(a2, a1 + 280);
}

//----- (00000000008AC8D0) ----------------------------------------------------
// Alternative name is '_ZN11ContextMenuC1EP15IButtonListenerP9MovieClip'
void __fastcall ContextMenu::ContextMenu(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // x22
  __int64 **v7; // x23
  __int64 v8; // x21
  __int64 v9; // x21
  __int64 v10; // x1
  __int64 v11; // x20
  unsigned __int64 v12; // x0
  int v13; // w9
  __int64 *v14; // x8
  unsigned __int64 v15; // x20
  __int64 v16; // x10
  __int64 v17; // x11
  _QWORD *v18; // x10
  __int64 v19; // x10
  bool v20; // cc
  __int64 v21; // x10
  _OWORD *v22; // x14
  __int64 *v23; // x13
  __int128 *v24; // x8
  __int64 v25; // x15
  __int128 v26; // q0
  __int128 v27; // q1
  __int64 v28; // t1

  v3 = a1 + 264;
  *a1 = off_D57FA8;
  String::String((a1 + 264));
  v7 = (a1 + 280);
  *(a1 + 280) = 0;
  *(a1 + 288) = 0;
  *(a1 + 8) = 0u;
  *(a1 + 24) = 0u;
  *(a1 + 40) = 0u;
  *(a1 + 56) = 0u;
  *(a1 + 72) = 0u;
  *(a1 + 88) = 0u;
  *(a1 + 104) = 0u;
  *(a1 + 120) = 0u;
  *(a1 + 136) = 0u;
  *(a1 + 152) = 0u;
  *(a1 + 168) = 0u;
  *(a1 + 184) = 0u;
  *(a1 + 200) = 0u;
  *(a1 + 216) = 0u;
  *(a1 + 232) = 0u;
  *(a1 + 248) = 0u;
  String::operator=(v3, &str_31_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1946);
  *(a1 + 292) = 0;
  *(a1 + 299) = 0;
  *(a1 + 200) = a2;
  *(a1 + 208) = a3;
  v8 = ___Znwm(0xD8u);
  StretchableContextBubble::StretchableContextBubble(v8, 1);
  *(a1 + 216) = v8;
  v9 = ___Znwm(0xD8u);
  StretchableContextBubble::StretchableContextBubble(v9, 0);
  v10 = *(a1 + 216);
  *(a1 + 224) = v9;
  Sprite::addChild(a3, v10);
  Sprite::addChild(a3, *(a1 + 224));
  v11 = ___Znwm(0x60u);
  Sprite::Sprite(v11, 24);
  *(a1 + 232) = v11;
  *(v11 + 64) = 1;
  if ( *(a1 + 288) > 23 )
    return;
  v12 = ___Znam(192);
  v13 = *(a1 + 292);
  v14 = *v7;
  v15 = v12;
  v16 = (v13 - 1);
  if ( v13 >= 1 )
  {
    v17 = v16 + 1;
    if ( (v16 + 1) >= 4 )
    {
      v19 = 8 * v16 + 8;
      if ( v12 >= v14 + v19 || (v20 = v12 + v19 > v14, v18 = v12, !v20) )
      {
        v21 = v17 & 0x1FFFFFFFCLL;
        v22 = (v12 + 16);
        v13 -= v17 & 0xFFFFFFFC;
        v23 = &v14[v21];
        v18 = (v12 + v21 * 8);
        v24 = (v14 + 2);
        v25 = v17 & 0x1FFFFFFFCLL;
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
        v14 = v23;
        if ( v17 == (v17 & 0x1FFFFFFFCLL) )
          goto LABEL_11;
      }
    }
    else
    {
      v18 = v12;
    }
    do
    {
      v28 = *v14++;
      --v13;
      *v18++ = v28;
    }
    while ( v13 > 0 );
LABEL_11:
    v14 = *v7;
  }
  if ( v14 )
    ___ZdaPv(v14);
  *(a1 + 280) = v15;
  *(a1 + 288) = 24;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// D57FA8: using guessed type void (__fastcall *off_D57FA8[2])(ContextMenu *__hidden this);

//----- (00000000008B63D4) ----------------------------------------------------
__int64 __fastcall ContextMenu::toggleMemberPopup(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        char a6,
        float a7,
        float a8)
{
  _QWORD *v9; // x0
  _QWORD *v17; // x20
  __int64 Instance; // x0
  unsigned int v19; // w19
  __int64 v20; // x8
  __int64 v21; // x9
  __int64 v22; // x24
  __int64 MovieClip; // x0
  void *v24; // x0
  _QWORD *v25; // x0
  int v26; // w8
  __int64 v27; // x1
  __int64 v28; // x0

  v9 = *(a1 + 240);
  if ( v9 )
  {
    v17 = LogicLong::clone(v9);
    if ( (a5 & 1) == 0 )
      goto LABEL_7;
  }
  else
  {
    v17 = 0;
    if ( (a5 & 1) == 0 )
      goto LABEL_7;
  }
  if ( HomeMode::getInstance() )
  {
    Instance = GUI::getInstance();
    GUI::removePopover(Instance);
    if ( !v17 )
      goto LABEL_10;
    goto LABEL_8;
  }
LABEL_7:
  if ( !v17 )
    goto LABEL_10;
LABEL_8:
  if ( LogicLong::equals(v17, *(a2 + 8)) )
  {
    v19 = 0;
LABEL_21:
    ___ZdlPv(v17);
    return v19;
  }
LABEL_10:
  v20 = 224;
  if ( (a6 & 1) != 0 )
  {
    v20 = 216;
    v21 = a1 + 224;
  }
  else
  {
    v21 = a1 + 216;
  }
  v22 = *(a1 + v20);
  *(*v21 + 8LL) = 0;
  *(v22 + 8) = 1;
  MovieClip = GUIContainer::getMovieClip(v22);
  DisplayObject::setScale(MovieClip, 1.0);
  v24 = *(a1 + 240);
  *(a1 + 296) = 0;
  *(a1 + 302) = 1;
  if ( v24 )
    ___ZdlPv(v24);
  *(a1 + 240) = 0;
  v25 = LogicLong::clone(*(a2 + 8));
  v26 = *(a1 + 302);
  *(a1 + 240) = v25;
  if ( v26 && (*(*(a1 + 216) + 8LL) || *(*(a1 + 224) + 8LL)) )
  {
    v27 = *(a1 + 40);
    if ( v27 )
      ContextMenu::refreshFriendStatus(a1, v27, v25);
  }
  v28 = GUIContainer::getMovieClip(v22);
  Sprite::addChild(v28, *(a1 + 232));
  DisplayObject::setXY(*(a1 + 232), 0.0, 0.0);
  StretchableContextBubble::arrangeButtons(v22, a1 + 280);
  StretchableContextBubble::setupForClip(v22, a3, a4, a6 & 1, a7, a8);
  v19 = 1;
  if ( v17 )
    goto LABEL_21;
  return v19;
}

//----- (00000000008B898C) ----------------------------------------------------
__int64 __fastcall ContextMenu::refreshTeamStatus(__int64 result, char a2, int a3)
{
  __int64 v4; // x20
  __int64 v6; // x22
  _QWORD *v7; // x23
  __int64 v8; // x8

  if ( *(result + 302) )
  {
    v4 = result;
    if ( *(*(result + 216) + 8LL) || *(*(result + 224) + 8LL) )
    {
      v6 = *(result + 56);
      if ( v6 )
      {
        v7 = TeamManager::sm_pInstance;
        if ( !TeamManager::sm_pInstance )
        {
          v7 = ___Znwm(0xB8u);
          TeamManager::TeamManager(v7);
          TeamManager::sm_pInstance = v7;
        }
        result = (*(*v6 + 192LL))(v6, (*v7 != 0) | a2 & 1u);
      }
      v8 = *(v4 + 16);
      if ( v8 )
        return MovieClip::gotoAndStopFrameIndex(*(v8 + 96), a3 != 1);
    }
  }
  return result;
}
// 11EE830: using guessed type __int64 TeamManager::sm_pInstance;

//----- (00000000008EC790) ----------------------------------------------------
void __fastcall ContextMenu::~ContextMenu(void *a1)
{
  ContextMenu::~ContextMenu(a1);
  ___ZdlPv(a1);
}

//----- (000000000095348C) ----------------------------------------------------
__int64 __fastcall ContextMenu::toggleTeamPopover(__int64 a1, _DWORD *a2, _DWORD *a3, __int64 a4, char a5, char a6)
{
  _QWORD *v7; // x0
  _QWORD *v13; // x19
  __int64 Instance; // x0
  __int64 PlayerAvatar; // x0
  _DWORD *Id; // x0
  __int64 v17; // x20
  void *String; // x0
  __int64 v20; // x10
  __int64 v21; // x8
  __int64 v22; // x24
  __int64 MovieClip; // x0
  void *v24; // x0
  _QWORD *v25; // x0
  void *v26; // x8
  __int64 v27; // x0

  v7 = *(a1 + 240);
  if ( v7 )
  {
    v13 = LogicLong::clone(v7);
    if ( (a5 & 1) == 0 )
      goto LABEL_6;
  }
  else
  {
    v13 = 0;
    if ( (a5 & 1) == 0 )
      goto LABEL_6;
  }
  if ( HomeMode::getInstance() )
  {
    Instance = HomeMode::getInstance();
    HomeMode::closeCustomPopovers(Instance, 0);
  }
LABEL_6:
  HomeMode::getInstance();
  PlayerAvatar = HomeMode::getPlayerAvatar();
  Id = LogicClientAvatar::getId(PlayerAvatar);
  if ( LogicLong::equals(a2, Id) )
  {
    v17 = GUI::getInstance();
    String = StringTable::getString("TID_TEAM_POPOVER_YOUR_ROOM");
    GUI::showFloaterTextAtDefaultPos(v17, String, -1, 0.0);
    if ( !v13 )
      return 0;
    goto LABEL_11;
  }
  if ( v13 && LogicLong::equals(v13, a3) )
  {
LABEL_11:
    ___ZdlPv(v13);
    return 0;
  }
  v20 = 224;
  v21 = a1 + 216;
  if ( (a6 & 1) != 0 )
  {
    v20 = 216;
    v21 = a1 + 224;
  }
  v22 = *(a1 + v20);
  *(*v21 + 8LL) = 0;
  *(v22 + 8) = 1;
  MovieClip = GUIContainer::getMovieClip(v22);
  DisplayObject::setScale(MovieClip, 1.0);
  v24 = *(a1 + 240);
  *(a1 + 296) = 0;
  *(a1 + 302) = 1;
  if ( v24 )
    ___ZdlPv(v24);
  *(a1 + 240) = 0;
  v25 = LogicLong::clone(a2);
  v26 = *(a1 + 248);
  *(a1 + 240) = v25;
  if ( v26 )
    ___ZdlPv(v26);
  *(a1 + 248) = 0;
  *(a1 + 248) = LogicLong::clone(a3);
  v27 = GUIContainer::getMovieClip(v22);
  Sprite::addChild(v27, *(a1 + 232));
  DisplayObject::setXY(*(a1 + 232), 0.0, 0.0);
  StretchableContextBubble::arrangeButtons(v22, a1 + 280);
  StretchableContextBubble::setupForTeamPopover(v22, a4);
  if ( v13 )
    ___ZdlPv(v13);
  return 1;
}

//----- (00000000009712D0) ----------------------------------------------------
// Alternative name is '_ZN11ContextMenuD1Ev'
void __fastcall ContextMenu::~ContextMenu(__int64 a1)
{
  __int64 v1; // x8
  __int64 v3; // x21
  __int64 v4; // x20
  __int64 v5; // x0
  int v6; // w8
  __int64 v7; // x20
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 v11; // x0
  void *v12; // x0
  void *v13; // x0
  void *v14; // x0
  void *v15; // x0

  v1 = *(a1 + 292);
  v3 = a1 + 280;
  *a1 = off_D57FA8;
  if ( v1 >= 1 )
  {
    do
    {
      v4 = v1 - 1;
      v5 = *(*v3 + 8 * v1 - 8);
      if ( v5 )
        (*(*v5 + 8LL))(v5);
      v1 = v4;
    }
    while ( v4 > 0 );
  }
  v6 = *(a1 + 288);
  *(a1 + 292) = 0;
  if ( v6 < 0 )
  {
    v7 = ___Znam(0);
    if ( *v3 )
      ___ZdaPv(*v3);
    *(a1 + 280) = v7;
    *(a1 + 288) = 0;
  }
  v8 = *(a1 + 232);
  *(a1 + 292) = 0;
  DisplayObject::removeFromParent(v8);
  v9 = *(a1 + 232);
  if ( v9 )
    (*(*v9 + 8LL))(v9);
  v10 = *(a1 + 216);
  *(a1 + 232) = 0;
  if ( v10 )
    (*(*v10 + 8LL))(v10);
  v11 = *(a1 + 224);
  *(a1 + 216) = 0;
  if ( v11 )
    (*(*v11 + 8LL))(v11);
  v12 = *(a1 + 240);
  *(a1 + 224) = 0;
  if ( v12 )
    ___ZdlPv(v12);
  v13 = *(a1 + 248);
  *(a1 + 240) = 0;
  if ( v13 )
    ___ZdlPv(v13);
  v14 = *(a1 + 256);
  *(a1 + 248) = 0;
  if ( v14 )
    ___ZdlPv(v14);
  *(a1 + 248) = 0u;
  *(a1 + 232) = 0u;
  *(a1 + 216) = 0u;
  *(a1 + 200) = 0u;
  *(a1 + 184) = 0u;
  *(a1 + 168) = 0u;
  *(a1 + 152) = 0u;
  *(a1 + 136) = 0u;
  *(a1 + 120) = 0u;
  *(a1 + 104) = 0u;
  *(a1 + 88) = 0u;
  *(a1 + 72) = 0u;
  *(a1 + 56) = 0u;
  *(a1 + 40) = 0u;
  *(a1 + 24) = 0u;
  *(a1 + 8) = 0u;
  String::operator=(a1 + 264, &str_31_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1946);
  *(a1 + 299) = 0;
  *(a1 + 292) = 0;
  v15 = *(a1 + 280);
  if ( v15 )
    ___ZdaPv(v15);
  *v3 = 0;
  *(v3 + 8) = 0;
  String::~String(a1 + 264);
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// D57FA8: using guessed type void (__fastcall *off_D57FA8[2])(ContextMenu *__hidden this);
