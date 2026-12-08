//
// Group: FriendRequestItem
// Total functions: 5
//

//----- (0000000000322A0C) ----------------------------------------------------
void __fastcall FriendRequestItem::buttonClicked(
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
  __int64 v40; // x20
  __int64 v41; // x0
  _QWORD *v42; // x8
  __int64 v43; // x19
  _QWORD *v44; // x0
  __int64 Instance; // x0
  _QWORD *v46; // x20
  __int64 v47; // x2
  __int64 v48; // x3
  __int64 v49; // x4
  __int64 v50; // x5
  __int64 v51; // x6
  __int64 v52; // x7

  if ( a1[24] == a2 )
  {
    v40 = ___Znwm(0x180u);
    AlliancePopup::AlliancePopup(v40);
    v41 = ___Znwm(0x188u);
    v42 = a1[23];
    v43 = v41;
    v44 = LogicLong::clone(v42);
    PlayerInfo::PlayerInfo(v43, v44, 5, 0, 0);
    AlliancePopup::pushScreen(v40, v43);
    Instance = GUI::getInstance();
    GUI::showPopup(Instance, v40, 0, 0, 1);
    return;
  }
  if ( a1[25] == a2 )
  {
    v46 = ___Znwm(0x90u);
    AcceptFriendMessage::AcceptFriendMessage(v46);
LABEL_8:
    FriendAvatarBaseMessage::setAvatarId(v46, a1[23]);
    MessageManager::sendMessage(
      MessageManager::sm_pInstance,
      v46,
      v47,
      v48,
      v49,
      v50,
      v51,
      v52,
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
  if ( a1[26] == a2 )
  {
    v46 = ___Znwm(0x90u);
    RemoveFriendMessage::RemoveFriendMessage(v46);
    goto LABEL_8;
  }
}
// 322AFC: variable 'v47' is possibly undefined
// 322AFC: variable 'v48' is possibly undefined
// 322AFC: variable 'v49' is possibly undefined
// 322AFC: variable 'v50' is possibly undefined
// 322AFC: variable 'v51' is possibly undefined
// 322AFC: variable 'v52' is possibly undefined
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (0000000000412C58) ----------------------------------------------------
// Alternative name is '_ZN17FriendRequestItemC1EP6Friend'
__int64 __fastcall FriendRequestItem::FriendRequestItem(__int64 a1, __int64 a2)
{
  _DWORD *v4; // x22
  int HigherInt; // w23
  int LowerInt; // w0
  __int64 MovieClip; // x22
  __int64 v8; // x23
  __int64 TextFieldByName; // x25
  void *String; // x0
  __int64 v11; // x23
  __int64 v12; // x24
  void *v13; // x0
  __int64 v14; // x23
  void *v15; // x24
  __int64 v16; // x23
  __int64 MovieClipByName; // x0
  __int64 v18; // x22
  __int64 v19; // x21
  float v20; // s8
  float v21; // s0
  int v23; // [xsp+0h] [xbp-E0h]
  int v24; // [xsp+0h] [xbp-E0h]
  _QWORD v25[2]; // [xsp+8h] [xbp-D8h] BYREF
  _BYTE v26[16]; // [xsp+18h] [xbp-C8h] BYREF
  _QWORD v27[2]; // [xsp+28h] [xbp-B8h] BYREF
  _BYTE v28[16]; // [xsp+38h] [xbp-A8h] BYREF
  _BYTE v29[16]; // [xsp+48h] [xbp-98h] BYREF
  _BYTE v30[16]; // [xsp+58h] [xbp-88h] BYREF
  _BYTE v31[16]; // [xsp+68h] [xbp-78h] BYREF
  _BYTE v32[16]; // [xsp+78h] [xbp-68h] BYREF
  __int64 v33; // [xsp+88h] [xbp-58h]

  v33 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  DropGUIContainer::DropGUIContainer(a1);
  *a1 = off_D26738;
  *(a1 + 96) = &off_D268C0;
  *(a1 + 184) = 0u;
  *(a1 + 200) = 0u;
  v4 = ___Znwm(8u);
  HigherInt = LogicLong::getHigherInt(*(a2 + 64));
  LowerInt = LogicLong::getLowerInt(*(a2 + 64));
  LogicLong::LogicLong(v4, HigherInt, LowerInt);
  *(a1 + 184) = v4;
  MovieClip = ResourceManager::getMovieClip("sc/ui.sc", "inbox_friend_request_entry");
  (*(*a1 + 288LL))(a1, MovieClip);
  String::String(v32, "accept_button");
  String::String(v31, "TID_FRIEND_REQUEST_ACCEPT");
  v8 = DropGUIContainer::addGameButton(a1, v32, 1);
  TextFieldByName = MovieClip::getTextFieldByName(*(v8 + 96), "txt");
  String = StringTable::getString(v31);
  TextField::setText(TextFieldByName, String);
  MovieClip::gotoAndStopFrameIndex(*(v8 + 96), 0);
  *(a1 + 200) = v8;
  String::~String(v31);
  String::~String(v32);
  String::String(v30, "reject_button");
  String::String(v29, "TID_FRIEND_REQUEST_REJECT");
  v11 = DropGUIContainer::addGameButton(a1, v30, 1);
  v12 = MovieClip::getTextFieldByName(*(v11 + 96), "txt");
  v13 = StringTable::getString(v29);
  TextField::setText(v12, v13);
  MovieClip::gotoAndStopFrameIndex(*(v11 + 96), 0);
  *(a1 + 208) = v11;
  String::~String(v29);
  String::~String(v30);
  v14 = MovieClip::getTextFieldByName(MovieClip, "reason_txt");
  String::format(v27, "TID_FRIEND_REQUEST_REASON_%i", v23);
  v15 = StringTable::getString(v27);
  String::String(v26, "<AMOUNT>");
  String::format(v25, "%i", v24);
  String::replace(v15, v26, v25, v28);
  TextField::setText(v14, v28);
  String::~String(v28);
  String::~String(v25);
  String::~String(v26);
  String::~String(v27);
  v16 = ___Znwm(0x1B8u);
  FriendItem::FriendItem(v16, 0, 0, 0, 1);
  *(a1 + 192) = v16;
  Sprite::addChild(MovieClip, v16);
  CustomButton::setButtonListener(*(a1 + 192), a1 + 96);
  MovieClipByName = MovieClip::getMovieClipByName(MovieClip, "profile_button");
  *(MovieClipByName + 8) = 0;
  v18 = *(a1 + 192);
  v19 = MovieClipByName;
  v20 = DisplayObject::getX(MovieClipByName);
  v21 = DisplayObject::getY(v19);
  DisplayObject::setXY(v18, v20, v21);
  return FriendItem::setFriend(*(a1 + 192), a2);
}
// 412E38: variable 'v23' is possibly undefined
// 412E68: variable 'v24' is possibly undefined
// D26738: using guessed type void (__fastcall *off_D26738[2])(FriendRequestItem *__hidden this);
// D268C0: using guessed type __int64 (__fastcall *off_D268C0)(GUIContainer *__hidden this);

//----- (0000000000438D90) ----------------------------------------------------
__int64 __fastcall FriendRequestItem::addBtn(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // x20
  __int64 TextFieldByName; // x21
  void *String; // x0

  v4 = DropGUIContainer::addGameButton(a1, a2, 1);
  TextFieldByName = MovieClip::getTextFieldByName(*(v4 + 96), "txt");
  String = StringTable::getString(a3);
  TextField::setText(TextFieldByName, String);
  MovieClip::gotoAndStopFrameIndex(*(v4 + 96), 0);
  return v4;
}

//----- (000000000089BBF8) ----------------------------------------------------
void __fastcall FriendRequestItem::~FriendRequestItem(_QWORD *a1)
{
  void *v2; // x0
  _OWORD *v3; // x20
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x0

  *a1 = off_D26738;
  a1[12] = &off_D268C0;
  v3 = a1 + 23;
  v2 = a1[23];
  if ( v2 )
    ___ZdlPv(v2);
  v4 = a1[24];
  a1[23] = 0;
  if ( v4 )
    (*(*v4 + 8LL))(v4);
  v5 = a1[25];
  a1[24] = 0;
  if ( v5 )
    (*(*v5 + 8LL))(v5);
  v6 = a1[26];
  a1[25] = 0;
  if ( v6 )
    (*(*v6 + 8LL))(v6);
  *v3 = 0u;
  v3[1] = 0u;
  DropGUIContainer::~DropGUIContainer(a1);
  ___ZdlPv(a1);
}
// D26738: using guessed type void (__fastcall *off_D26738[2])(FriendRequestItem *__hidden this);
// D268C0: using guessed type __int64 (__fastcall *off_D268C0)(GUIContainer *__hidden this);

//----- (00000000008EC3B0) ----------------------------------------------------
double __fastcall FriendRequestItem::~FriendRequestItem(_QWORD *a1)
{
  void *v2; // x0
  _OWORD *v3; // x20
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x0

  *a1 = off_D26738;
  a1[12] = &off_D268C0;
  v3 = a1 + 23;
  v2 = a1[23];
  if ( v2 )
    ___ZdlPv(v2);
  v4 = a1[24];
  a1[23] = 0;
  if ( v4 )
    (*(*v4 + 8LL))(v4);
  v5 = a1[25];
  a1[24] = 0;
  if ( v5 )
    (*(*v5 + 8LL))(v5);
  v6 = a1[26];
  a1[25] = 0;
  if ( v6 )
    (*(*v6 + 8LL))(v6);
  *v3 = 0u;
  v3[1] = 0u;
  return DropGUIContainer::~DropGUIContainer(a1);
}
// D26738: using guessed type void (__fastcall *off_D26738[2])(FriendRequestItem *__hidden this);
// D268C0: using guessed type __int64 (__fastcall *off_D268C0)(GUIContainer *__hidden this);
