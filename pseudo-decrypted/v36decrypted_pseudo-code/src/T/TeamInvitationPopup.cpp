//
// Group: TeamInvitationPopup
// Total functions: 7
//

//----- (000000000022B050) ----------------------------------------------------
__int64 TeamInvitationPopup::getPopupType()
{
  return 51;
}

//----- (000000000026964C) ----------------------------------------------------
// Alternative name is '_ZN19TeamInvitationPopupD1Ev'
double __fastcall TeamInvitationPopup::~TeamInvitationPopup(__int64 a1)
{
  __int64 v2; // x0
  void *v3; // x0

  v2 = *(a1 + 376);
  *a1 = off_D5A9E8;
  *(a1 + 96) = &off_D5AC58;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = *(a1 + 368);
  *(a1 + 376) = 0;
  if ( v3 )
    ___ZdlPv(v3);
  *(a1 + 368) = 0;
  *(a1 + 376) = 0;
  *(a1 + 384) = 0;
  return GenericPopup::~GenericPopup(a1);
}
// D5A9E8: using guessed type void (__fastcall *off_D5A9E8[2])(TeamInvitationPopup *__hidden this);
// D5AC58: using guessed type __int64 (__fastcall *off_D5AC58)(GUIContainer *__hidden this);

//----- (0000000000558620) ----------------------------------------------------
void __fastcall TeamInvitationPopup::~TeamInvitationPopup(_QWORD *a1)
{
  __int64 v2; // x0
  void *v3; // x0

  v2 = a1[47];
  *a1 = off_D5A9E8;
  a1[12] = &off_D5AC58;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = a1[46];
  a1[47] = 0;
  if ( v3 )
    ___ZdlPv(v3);
  a1[46] = 0;
  a1[47] = 0;
  *(a1 + 192) = 0;
  GenericPopup::~GenericPopup(a1);
  ___ZdlPv(a1);
}
// D5A9E8: using guessed type void (__fastcall *off_D5A9E8[2])(TeamInvitationPopup *__hidden this);
// D5AC58: using guessed type __int64 (__fastcall *off_D5AC58)(GUIContainer *__hidden this);

//----- (00000000005EF844) ----------------------------------------------------
// Alternative name is '_ZN19TeamInvitationPopupC1EP14TeamInvitation'
void __fastcall TeamInvitationPopup::TeamInvitationPopup(__int64 a1, __int64 a2)
{
  unsigned int *AvatarId; // x0
  __int64 MovieClip; // x22
  char *v6; // x0
  void *String; // x23
  _QWORD *Name; // x0
  char *v9; // x0
  char *v10; // x8
  char *v11; // t1
  char *v12; // x1
  __int64 ButtonById; // x0
  __int64 MovieClipByName; // x0
  __int64 v15; // x0
  __int64 v16; // x22
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 TextFieldByName; // x20
  void *v20; // x0
  __int64 v21; // x23
  __int64 v22; // x20
  __int64 v23; // x0
  __int64 v24; // x0
  _BYTE v25[16]; // [xsp+8h] [xbp-128h] BYREF
  _BYTE v26[16]; // [xsp+18h] [xbp-118h] BYREF
  _BYTE v27[16]; // [xsp+28h] [xbp-108h] BYREF
  _BYTE v28[16]; // [xsp+38h] [xbp-F8h] BYREF
  _BYTE v29[16]; // [xsp+48h] [xbp-E8h] BYREF
  _BYTE v30[16]; // [xsp+58h] [xbp-D8h] BYREF
  _BYTE v31[16]; // [xsp+68h] [xbp-C8h] BYREF
  _BYTE v32[16]; // [xsp+78h] [xbp-B8h] BYREF
  _BYTE v33[16]; // [xsp+88h] [xbp-A8h] BYREF
  _BYTE v34[16]; // [xsp+98h] [xbp-98h] BYREF
  _BYTE v35[16]; // [xsp+A8h] [xbp-88h] BYREF
  _BYTE v36[16]; // [xsp+B8h] [xbp-78h] BYREF
  _BYTE v37[16]; // [xsp+C8h] [xbp-68h] BYREF
  _BYTE v38[16]; // [xsp+D8h] [xbp-58h] BYREF
  __int64 v39; // [xsp+E8h] [xbp-48h]

  v39 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v38, "popup_gameroom_invite");
  String::String(v37, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5700);
  String::String(v36, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5700);
  String::String(v35, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5700);
  GenericPopup::GenericPopup(a1, v38, 0, 0, v37, v36, v35);
  String::~String(v35);
  String::~String(v36);
  String::~String(v37);
  String::~String(v38);
  *a1 = off_D5A9E8;
  *(a1 + 96) = &off_D5AC58;
  *(a1 + 368) = 0;
  *(a1 + 376) = 0;
  *(a1 + 384) = 0;
  *(a1 + 368) = LogicLong::clone(*a2);
  AvatarId = FriendEntry::getAvatarId(*(a2 + 8));
  *(a1 + 384) = LogicLong::getHigherInt(AvatarId) == -1;
  String::String(v34, "TID_TEAM_INVITATION_POPUP_TITLE");
  GenericPopup::setTitleTid(a1, v34);
  String::~String(v34);
  String::String(v33, "accept_button");
  String::String(v32, "TID_TEAM_INVITATION_POPUP_ACCEPT");
  GenericPopup::addButton(a1, v33, 1, v32);
  String::~String(v32);
  String::~String(v33);
  String::String(v31, "decline_button");
  String::String(v30, "TID_TEAM_INVITATION_POPUP_REJECT");
  GenericPopup::addButton(a1, v31, 2, v30);
  String::~String(v30);
  String::~String(v31);
  String::String(v29, "mute_button");
  String::String(v28, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5700);
  GenericPopup::addButton(a1, v29, 3, v28);
  String::~String(v28);
  String::~String(v29);
  MovieClip = GUIContainer::getMovieClip(a1);
  if ( *(a1 + 384) )
    v6 = "TID_TEAM_INVITATION_POPUP_MUTE_SYSTEM";
  else
    v6 = "TID_TEAM_INVITATION_POPUP_MUTE";
  String = StringTable::getString(v6);
  String::String(v26, "<NAME>");
  Name = FriendEntry::getName(*(a2 + 8));
  v11 = Name[1];
  v9 = (Name + 1);
  v10 = v11;
  if ( *(v9 - 1) >= 8 )
    v12 = v10;
  else
    v12 = v9;
  String::String(v25, v12);
  String::replace(String, v26, v25, v27);
  MovieClip::setText(MovieClip, "mute_txt", v27);
  String::~String(v27);
  String::~String(v25);
  String::~String(v26);
  ButtonById = GenericPopup::findButtonById(a1, 3);
  MovieClipByName = MovieClip::getMovieClipByName(*(ButtonById + 96), "state");
  MovieClip::gotoAndStopFrameIndex(MovieClipByName, *(a1 + 385) ^ 1);
  v15 = GUIContainer::getMovieClip(a1);
  v16 = MovieClip::getMovieClipByName(v15, "friend_item");
  v17 = GUIContainer::getMovieClip(a1);
  v18 = MovieClip::getMovieClipByName(v17, "system_item");
  *(v16 + 8) = 0;
  *(v18 + 8) = 0;
  if ( *(a1 + 384) )
  {
    *(v18 + 8) = 1;
    TextFieldByName = MovieClip::getTextFieldByName(v18, "info_txt");
    v20 = StringTable::getString("TID_TEAM_INVITATION_POPUP_SYSTEM_INVITE");
    TextField::setText(TextFieldByName, v20);
    MovieClipHelper::scaleMultilineText(TextFieldByName);
  }
  else
  {
    v21 = ___Znwm(0x48u);
    OnlinePlayer::OnlinePlayer(v21);
    OnlinePlayer::setDataFromFriendEntry(v21, *(a2 + 8));
    v22 = ___Znwm(0x1C8u);
    OnlineFriendItem::OnlineFriendItem(v22, v16);
    *(a1 + 376) = v22;
    OnlineFriendItem::showSpectateStatus(v22, 0);
    CustomButton::setButtonListener(*(a1 + 376), a1 + 96);
    OnlineFriendItem::setPlayer(*(a1 + 376), v21);
    v23 = GUIContainer::getMovieClip(a1);
    Sprite::addChild(v23, *(a1 + 376));
    *(v16 + 8) = 1;
  }
  v24 = GUIContainer::getMovieClip(a1);
  MovieClipHelper::autoAdjustChildTexts(v24, 1, 0, 1);
}
// D5A9E8: using guessed type void (__fastcall *off_D5A9E8[2])(TeamInvitationPopup *__hidden this);
// D5AC58: using guessed type __int64 (__fastcall *off_D5AC58)(GUIContainer *__hidden this);

//----- (00000000006F903C) ----------------------------------------------------
__int64 __fastcall TeamInvitationPopup::refreshMuteState(__int64 a1)
{
  __int64 ButtonById; // x0
  __int64 MovieClipByName; // x0

  ButtonById = GenericPopup::findButtonById(a1, 3);
  MovieClipByName = MovieClip::getMovieClipByName(*(ButtonById + 96), "state");
  return MovieClip::gotoAndStopFrameIndex(MovieClipByName, *(a1 + 385) ^ 1u);
}

//----- (00000000006FF880) ----------------------------------------------------
__int64 __fastcall TeamInvitationPopup::isSystemInvite(__int64 a1)
{
  return *(a1 + 384);
}

//----- (0000000000A59DB8) ----------------------------------------------------
__int64 TeamInvitationPopup::allowClosingFromModalTapping()
{
  return 0;
}
