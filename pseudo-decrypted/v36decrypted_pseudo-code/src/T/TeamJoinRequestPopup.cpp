//
// Group: TeamJoinRequestPopup
// Total functions: 7
//

//----- (00000000002C7DAC) ----------------------------------------------------
__int64 TeamJoinRequestPopup::getPopupType()
{
  return 52;
}

//----- (0000000000477838) ----------------------------------------------------
// Alternative name is '_ZN20TeamJoinRequestPopupC1EP9LogicLongP15TeamJoinRequest'
void __fastcall TeamJoinRequestPopup::TeamJoinRequestPopup(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 MovieClip; // x22
  void *String; // x23
  _QWORD *Name; // x0
  char *v9; // x0
  char *v10; // x8
  char *v11; // t1
  char *v12; // x1
  __int64 ButtonById; // x0
  __int64 MovieClipByName; // x0
  __int64 v15; // x22
  __int64 v16; // x20
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x0
  _BYTE v21[16]; // [xsp+8h] [xbp-128h] BYREF
  _BYTE v22[16]; // [xsp+18h] [xbp-118h] BYREF
  _BYTE v23[16]; // [xsp+28h] [xbp-108h] BYREF
  _BYTE v24[16]; // [xsp+38h] [xbp-F8h] BYREF
  _BYTE v25[16]; // [xsp+48h] [xbp-E8h] BYREF
  _BYTE v26[16]; // [xsp+58h] [xbp-D8h] BYREF
  _BYTE v27[16]; // [xsp+68h] [xbp-C8h] BYREF
  _BYTE v28[16]; // [xsp+78h] [xbp-B8h] BYREF
  _BYTE v29[16]; // [xsp+88h] [xbp-A8h] BYREF
  _BYTE v30[16]; // [xsp+98h] [xbp-98h] BYREF
  _BYTE v31[16]; // [xsp+A8h] [xbp-88h] BYREF
  _BYTE v32[16]; // [xsp+B8h] [xbp-78h] BYREF
  _BYTE v33[16]; // [xsp+C8h] [xbp-68h] BYREF
  _BYTE v34[16]; // [xsp+D8h] [xbp-58h] BYREF
  __int64 v35; // [xsp+E8h] [xbp-48h]

  v35 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v34, "popup_gameroom_invite");
  String::String(v33, str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5718);
  String::String(v32, str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5718);
  String::String(v31, str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5718);
  GenericPopup::GenericPopup(a1, v34, 0, 0, v33, v32, v31);
  String::~String(v31);
  String::~String(v32);
  String::~String(v33);
  String::~String(v34);
  *a1 = off_D4EC18;
  *(a1 + 96) = &off_D4EE88;
  *(a1 + 376) = 0;
  *(a1 + 384) = 0;
  *(a1 + 368) = 0;
  *(a1 + 392) = 0;
  *(a1 + 368) = LogicLong::clone(a2);
  *(a1 + 376) = LogicLong::clone(*a3);
  String::String(v30, "TID_TEAM_JOIN_REQUEST_POPUP_TITLE");
  GenericPopup::setTitleTid(a1, v30);
  String::~String(v30);
  String::String(v29, "accept_button");
  String::String(v28, "TID_TEAM_INVITATION_POPUP_ACCEPT");
  GenericPopup::addButton(a1, v29, 1, v28);
  String::~String(v28);
  String::~String(v29);
  String::String(v27, "decline_button");
  String::String(v26, "TID_TEAM_INVITATION_POPUP_REJECT");
  GenericPopup::addButton(a1, v27, 2, v26);
  String::~String(v26);
  String::~String(v27);
  String::String(v25, "mute_button");
  String::String(v24, str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5718);
  GenericPopup::addButton(a1, v25, 3, v24);
  String::~String(v24);
  String::~String(v25);
  MovieClip = GUIContainer::getMovieClip(a1);
  String = StringTable::getString("TID_TEAM_INVITATION_POPUP_MUTE");
  String::String(v22, "<NAME>");
  Name = FriendEntry::getName(*(a3 + 16));
  v11 = Name[1];
  v9 = (Name + 1);
  v10 = v11;
  if ( *(v9 - 1) >= 8 )
    v12 = v10;
  else
    v12 = v9;
  String::String(v21, v12);
  String::replace(String, v22, v21, v23);
  MovieClip::setText(MovieClip, "mute_txt", v23);
  String::~String(v23);
  String::~String(v21);
  String::~String(v22);
  ButtonById = GenericPopup::findButtonById(a1, 3);
  MovieClipByName = MovieClip::getMovieClipByName(*(ButtonById + 96), "state");
  MovieClip::gotoAndStopFrameIndex(MovieClipByName, *(a1 + 392) ^ 1);
  v15 = ___Znwm(0x48u);
  OnlinePlayer::OnlinePlayer(v15);
  OnlinePlayer::setDataFromFriendEntry(v15, *(a3 + 16));
  v16 = ___Znwm(0x1C8u);
  v17 = GUIContainer::getMovieClip(a1);
  v18 = MovieClip::getMovieClipByName(v17, "friend_item");
  OnlineFriendItem::OnlineFriendItem(v16, v18);
  *(a1 + 384) = v16;
  OnlineFriendItem::showSpectateStatus(v16, 0);
  CustomButton::setButtonListener(*(a1 + 384), a1 + 96);
  OnlineFriendItem::setPlayer(*(a1 + 384), v15);
  v19 = GUIContainer::getMovieClip(a1);
  Sprite::addChild(v19, *(a1 + 384));
  v20 = GUIContainer::getMovieClip(a1);
  MovieClipHelper::autoAdjustChildTexts(v20, 1, 0, 1);
}
// D4EC18: using guessed type void (__fastcall *off_D4EC18[2])(TeamJoinRequestPopup *__hidden this);
// D4EE88: using guessed type __int64 (__fastcall *off_D4EE88)(GUIContainer *__hidden this);

//----- (00000000006070D0) ----------------------------------------------------
__int64 __fastcall TeamJoinRequestPopup::update(__int64 a1)
{
  __int64 v2; // x0
  __int64 *v3; // x20
  __int64 JoinRequestFor; // x0
  _DWORD **v5; // x20
  __int64 result; // x0
  __int64 Instance; // x20
  void *String; // x0

  if ( TeamManager::sm_pInstance )
  {
    v2 = *TeamManager::sm_pInstance;
    if ( !*TeamManager::sm_pInstance )
      return (*(*a1 + 392LL))(a1);
  }
  else
  {
    v3 = ___Znwm(0xB8u);
    TeamManager::TeamManager(v3);
    TeamManager::sm_pInstance = v3;
    v2 = *v3;
    if ( !*v3 )
      return (*(*a1 + 392LL))(a1);
  }
  JoinRequestFor = TeamEntry::getJoinRequestFor(v2, *(a1 + 368));
  if ( !JoinRequestFor
    || (v5 = JoinRequestFor, !LogicLong::equals(*(JoinRequestFor + 8), *(a1 + 368)))
    || (result = LogicLong::equals(*v5, *(a1 + 376)), (result & 1) == 0) )
  {
    if ( !*(a1 + 393) )
    {
      Instance = GUI::getInstance();
      String = StringTable::getString("TID_TEAM_REQUEST_JOIN_REQUEST_CANCELLED");
      GUI::showFloaterTextAtDefaultPos(Instance, String, -1, 0.0);
    }
    return (*(*a1 + 392LL))(a1);
  }
  return result;
}
// 11EE830: using guessed type __int64 TeamManager::sm_pInstance;

//----- (000000000063FADC) ----------------------------------------------------
// Alternative name is '_ZN20TeamJoinRequestPopupD1Ev'
double __fastcall TeamJoinRequestPopup::~TeamJoinRequestPopup(__int64 a1)
{
  __int64 v2; // x0
  void *v3; // x0
  void *v4; // x0

  v2 = *(a1 + 384);
  *a1 = off_D4EC18;
  *(a1 + 96) = &off_D4EE88;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = *(a1 + 368);
  *(a1 + 384) = 0;
  if ( v3 )
    ___ZdlPv(v3);
  v4 = *(a1 + 376);
  *(a1 + 368) = 0;
  if ( v4 )
    ___ZdlPv(v4);
  *(a1 + 368) = 0;
  *(a1 + 376) = 0;
  *(a1 + 392) = 0;
  *(a1 + 384) = 0;
  return GenericPopup::~GenericPopup(a1);
}
// D4EC18: using guessed type void (__fastcall *off_D4EC18[2])(TeamJoinRequestPopup *__hidden this);
// D4EE88: using guessed type __int64 (__fastcall *off_D4EE88)(GUIContainer *__hidden this);

//----- (000000000066C79C) ----------------------------------------------------
void __fastcall TeamJoinRequestPopup::~TeamJoinRequestPopup(_QWORD *a1)
{
  __int64 v2; // x0
  void *v3; // x0
  void *v4; // x0

  v2 = a1[48];
  *a1 = off_D4EC18;
  a1[12] = &off_D4EE88;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = a1[46];
  a1[48] = 0;
  if ( v3 )
    ___ZdlPv(v3);
  v4 = a1[47];
  a1[46] = 0;
  if ( v4 )
    ___ZdlPv(v4);
  a1[46] = 0;
  a1[47] = 0;
  *(a1 + 196) = 0;
  a1[48] = 0;
  GenericPopup::~GenericPopup(a1);
  ___ZdlPv(a1);
}
// D4EC18: using guessed type void (__fastcall *off_D4EC18[2])(TeamJoinRequestPopup *__hidden this);
// D4EE88: using guessed type __int64 (__fastcall *off_D4EE88)(GUIContainer *__hidden this);

//----- (00000000007DC4EC) ----------------------------------------------------
__int64 __fastcall TeamJoinRequestPopup::refreshMuteState(__int64 a1)
{
  __int64 ButtonById; // x0
  __int64 MovieClipByName; // x0

  ButtonById = GenericPopup::findButtonById(a1, 3);
  MovieClipByName = MovieClip::getMovieClipByName(*(ButtonById + 96), "state");
  return MovieClip::gotoAndStopFrameIndex(MovieClipByName, *(a1 + 392) ^ 1u);
}

//----- (0000000000A3A734) ----------------------------------------------------
__int64 TeamJoinRequestPopup::allowClosingFromModalTapping()
{
  return 0;
}
