//
// Group: JoinRequestStreamItem
// Total functions: 7
//

//----- (000000000019284C) ----------------------------------------------------
void __fastcall JoinRequestStreamItem::refreshEntry(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x0
  _BYTE *v8; // x21
  _BYTE *v9; // x22
  _BYTE *v10; // x0
  _BYTE *v11; // x1
  DisplayObject *MovieClip; // x23
  __int64 TextFieldByName; // x21
  int v14; // w22
  __int64 ResponderName; // x20
  char *v16; // x0
  void *String; // x0
  _BYTE v18[16]; // [xsp+8h] [xbp-A8h] BYREF
  int v19[4]; // [xsp+18h] [xbp-98h] BYREF
  int v20[4]; // [xsp+28h] [xbp-88h] BYREF
  _BYTE v21[16]; // [xsp+38h] [xbp-78h] BYREF
  _BYTE v22[16]; // [xsp+48h] [xbp-68h] BYREF
  _BYTE v23[16]; // [xsp+58h] [xbp-58h] BYREF
  _BYTE v24[16]; // [xsp+68h] [xbp-48h] BYREF
  __int64 v25; // [xsp+78h] [xbp-38h]

  v25 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( a2 )
  {
    if ( *(a2 + 56) != 1 )
    {
      v4 = *(a1 + 408);
      if ( v4 )
        (*(*v4 + 8LL))(v4);
      v5 = *(a1 + 416);
      *(a1 + 408) = 0;
      if ( v5 )
        (*(*v5 + 8LL))(v5);
      v6 = *(a1 + 424);
      *(a1 + 416) = 0;
      if ( v6 )
        (*(*v6 + 8LL))(v6);
      v7 = *(a1 + 400);
      *(a1 + 424) = 0;
      if ( v7 )
        (*(*v7 + 8LL))(v7);
      *(a1 + 400) = 0;
      if ( *(a2 + 56) == 2 )
      {
        v8 = v24;
        String::String(v24, "sc/ui.sc");
        v9 = v23;
        String::String(v23, "clan_stream_join_request_accepted");
        v10 = v24;
        v11 = v23;
      }
      else
      {
        v8 = v22;
        String::String(v22, "sc/ui.sc");
        v9 = v21;
        String::String(v21, "clan_stream_join_request_rejected");
        v10 = v22;
        v11 = v21;
      }
      MovieClip = StringTable::getMovieClip(v10, v11);
      String::~String(v9);
      String::~String(v8);
      *(MovieClip + 64) = 1;
      (*(*a1 + 296LL))(a1, MovieClip, 0);
    }
    StreamItem::refreshEntry(a1, a2);
    if ( *(a2 + 56) != 1 )
    {
      TextFieldByName = MovieClip::getTextFieldByName(*(a1 + 96), "accept_status_txt");
      if ( !TextFieldByName )
        Debugger::error(&str_14_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2834);
      v14 = *(a2 + 56);
      ResponderName = JoinRequestAllianceStreamEntry::getResponderName(a2);
      if ( v14 == 2 )
        v16 = "TID_CLAN_JOIN_REQUEST_ENTRY_ACCEPTED_BY";
      else
        v16 = "TID_CLAN_JOIN_REQUEST_ENTRY_REJECTED_BY";
      String = StringTable::getString(v16);
      String::String(v20, String);
      if ( ResponderName )
      {
        String::String(v18, "<name>");
        String::replace(v20, v18, ResponderName, v19);
        String::operator=(v20, v19);
        String::~String(v19);
        String::~String(v18);
      }
      MovieClipHelper::setTextAndScaleIfNecessary(TextFieldByName, v20, 0, 0);
      String::~String(v20);
    }
  }
  else
  {
    StreamItem::refreshEntry(a1, 0);
  }
  *(a1 + 352) = (*(*a1 + 96LL))(a1);
}

//----- (0000000000244224) ----------------------------------------------------
void __fastcall JoinRequestStreamItem::buttonClicked(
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
  __int64 v39; // x22
  int *v42; // x22
  __int64 v43; // x21
  _DWORD *v44; // x0
  int v45; // w1
  int v46; // w2
  _QWORD *v47; // x22
  __int64 v48; // x21
  __int64 v49; // x20
  __int64 v50; // x0
  bool v51; // w20
  __int64 v52; // x19
  _QWORD *v53; // x0
  __int64 v54; // x2
  __int64 v55; // x3
  __int64 v56; // x4
  __int64 v57; // x5
  __int64 v58; // x6
  __int64 v59; // x7
  __int64 Instance; // x19
  char *v61; // x0
  void *String; // x1
  int32x2_t v63; // d1

  v39 = a1[43];
  if ( a1[51] != a2 && a1[52] != a2 )
  {
    if ( a1[50] == a2 )
    {
      v42 = *(v39 + 16);
      v43 = ___Znwm(0x188u);
      v44 = ___Znwm(8u);
      v45 = *v42;
      v46 = v42[1];
      v47 = v44;
      LogicLong::LogicLong(v44, v45, v46);
      PlayerInfo::PlayerInfo(v43, v47, 2, 0, 0);
      AllianceManager::showPopup(v43);
    }
    StreamItem::buttonClicked(a1, a2);
    return;
  }
  v48 = AllianceManager::sm_pInstance;
  if ( !AllianceManager::sm_pInstance )
  {
    v48 = ___Znwm(0xB0u);
    AllianceManager::AllianceManager(v48);
    AllianceManager::sm_pInstance = v48;
  }
  if ( !*(AllianceManager::getMyAllianceRole(v48) + 91) )
  {
    Instance = GUI::getInstance();
    v61 = "TID_NO_RIGHTS_TO_ACCEPT_TO_JOIN_REQ";
LABEL_14:
    String = StringTable::getString(v61);
    GUI::showCenteredFloaterText(Instance, String, -1, 0.0, v63);
    return;
  }
  v49 = a1[51];
  v50 = AllianceStream::getInstance();
  if ( !AllianceStream::actionAvailable(v50, 2u) )
  {
    Instance = GUI::getInstance();
    v61 = "TID_ACCEPT_NOT_AVAILABLE_IN_MODE";
    goto LABEL_14;
  }
  if ( *(v39 + 56) == 1 )
  {
    v51 = v49 == a2;
    v52 = ___Znwm(0xA0u);
    RespondToAllianceJoinRequestMessage::RespondToAllianceJoinRequestMessage(v52);
    *(v52 + 144) = v51;
    v53 = LogicLong::clone(*(v39 + 8));
    RespondToAllianceJoinRequestMessage::setStreamId(v52, v53);
    MessageManager::sendMessage(
      MessageManager::sm_pInstance,
      v52,
      v54,
      v55,
      v56,
      v57,
      v58,
      v59,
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
// 244364: variable 'v54' is possibly undefined
// 244364: variable 'v55' is possibly undefined
// 244364: variable 'v56' is possibly undefined
// 244364: variable 'v57' is possibly undefined
// 244364: variable 'v58' is possibly undefined
// 244364: variable 'v59' is possibly undefined
// 2443B0: variable 'v63' is possibly undefined
// 11F6738: using guessed type __int64 AllianceManager::sm_pInstance;
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (00000000002B87D8) ----------------------------------------------------
// Alternative name is '_ZN21JoinRequestStreamItemD1Ev'
double __fastcall JoinRequestStreamItem::~JoinRequestStreamItem(_QWORD *a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x0

  v2 = a1[53];
  *a1 = off_D49BA8;
  a1[42] = &off_D49D78;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = a1[50];
  a1[53] = 0;
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  v4 = a1[51];
  a1[50] = 0;
  if ( v4 )
    (*(*v4 + 8LL))(v4);
  v5 = a1[52];
  a1[51] = 0;
  if ( v5 )
    (*(*v5 + 8LL))(v5);
  *(a1 + 25) = 0u;
  *(a1 + 26) = 0u;
  return StreamItem::~StreamItem(a1);
}
// D49BA8: using guessed type void (__fastcall *off_D49BA8[2])(JoinRequestStreamItem *__hidden this);
// D49D78: using guessed type __int64 (__fastcall *off_D49D78)(StreamItem *__hidden this);

//----- (0000000000712EE8) ----------------------------------------------------
__int64 __fastcall JoinRequestStreamItem::update(__int64 a1, long double a2, long double a3)
{
  __int64 v4; // x0
  __int64 v5; // x9
  bool v6; // w8
  __int64 v7; // x9
  __int64 v8; // x20
  __int64 result; // x0
  bool v10; // w21
  __int64 v11; // x20
  __int64 Instance; // x0
  bool v13; // w0
  __int64 v14; // x19
  __int64 v15; // x0
  bool v16; // w0

  StreamItem::update(a1, a2, a3);
  v4 = *(a1 + 344);
  if ( v4 && (*(*v4 + 32LL))(v4) == 3 )
  {
    v5 = *(a1 + 408);
    v6 = *(*(a1 + 344) + 56LL) == 1;
    if ( v5 )
      *(v5 + 8) = v6;
    v7 = *(a1 + 416);
    if ( v7 )
      *(v7 + 8) = v6;
  }
  v8 = AllianceManager::sm_pInstance;
  if ( !AllianceManager::sm_pInstance )
  {
    v8 = ___Znwm(0xB0u);
    AllianceManager::AllianceManager(v8);
    AllianceManager::sm_pInstance = v8;
  }
  result = AllianceManager::getMyAllianceRole(v8);
  if ( result )
  {
    v10 = *(result + 91) == 0;
    v11 = *(a1 + 408);
    if ( !v11 )
      goto LABEL_12;
    goto LABEL_11;
  }
  v10 = 1;
  v11 = *(a1 + 408);
  if ( v11 )
  {
LABEL_11:
    Instance = AllianceStream::getInstance();
    v13 = AllianceStream::actionAvailable(Instance, 2u);
    result = (*(*v11 + 192LL))(v11, v10 | !v13);
  }
LABEL_12:
  v14 = *(a1 + 416);
  if ( v14 )
  {
    v15 = AllianceStream::getInstance();
    v16 = AllianceStream::actionAvailable(v15, 2u);
    return (*(*v14 + 192LL))(v14, v10 | !v16);
  }
  return result;
}
// 11F6738: using guessed type __int64 AllianceManager::sm_pInstance;

//----- (000000000071E55C) ----------------------------------------------------
__int64 __fastcall JoinRequestStreamItem::refreshPlayerThumbnail(__int64 a1, __int64 a2)
{
  __int64 v3; // x0
  _QWORD *v5; // x0
  __int64 v6; // x2
  _QWORD *v7; // x20
  __int64 result; // x0

  v3 = *(a1 + 424);
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  *(a1 + 424) = 0;
  v5 = ___Znwm(0x18u);
  v6 = *(a2 + 72);
  v7 = v5;
  result = PlayerIcon::PlayerIcon(v5, *(*(a1 + 400) + 96LL), v6);
  *(a1 + 424) = v7;
  return result;
}

//----- (000000000076FBC8) ----------------------------------------------------
void __fastcall JoinRequestStreamItem::~JoinRequestStreamItem(_QWORD *a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x0

  v2 = a1[53];
  *a1 = off_D49BA8;
  a1[42] = &off_D49D78;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = a1[50];
  a1[53] = 0;
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  v4 = a1[51];
  a1[50] = 0;
  if ( v4 )
    (*(*v4 + 8LL))(v4);
  v5 = a1[52];
  a1[51] = 0;
  if ( v5 )
    (*(*v5 + 8LL))(v5);
  *(a1 + 25) = 0u;
  *(a1 + 26) = 0u;
  StreamItem::~StreamItem(a1);
  ___ZdlPv(a1);
}
// D49BA8: using guessed type void (__fastcall *off_D49BA8[2])(JoinRequestStreamItem *__hidden this);
// D49D78: using guessed type __int64 (__fastcall *off_D49D78)(StreamItem *__hidden this);

//----- (0000000000916CE0) ----------------------------------------------------
// Alternative name is '_ZN21JoinRequestStreamItemC1EP11StreamEntry'
__int64 __fastcall JoinRequestStreamItem::JoinRequestStreamItem(__int64 a1, __int64 a2)
{
  DisplayObject *MovieClip; // x22
  float v5; // s0
  __int64 v6; // x0
  __int64 TextFieldByName; // x22
  void *String; // x0
  __int64 v9; // x22
  __int64 v10; // x0
  __int64 MovieClipByName; // x0
  __int64 v12; // x22
  void *v13; // x0
  __int64 v14; // x22
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x22
  void *v18; // x0
  __int64 v19; // x22
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v22; // x21
  __int64 Message; // x0
  __int64 v24; // x0
  _QWORD *v25; // x0
  __int64 v26; // x2
  _QWORD *v27; // x20
  __int64 result; // x0
  _BYTE v29[16]; // [xsp+8h] [xbp-58h] BYREF
  _BYTE v30[16]; // [xsp+18h] [xbp-48h] BYREF
  __int64 v31; // [xsp+28h] [xbp-38h]

  v31 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  StreamItem::StreamItem(a1);
  *a1 = off_D49BA8;
  *(a1 + 400) = 0u;
  *(a1 + 416) = 0u;
  *(a1 + 336) = &off_D49D78;
  *(a1 + 64) = 1;
  String::String(v30, "sc/ui.sc");
  String::String(v29, "clan_stream_join_request");
  MovieClip = StringTable::getMovieClip(v30, v29);
  String::~String(v29);
  String::~String(v30);
  *(MovieClip + 64) = 1;
  (*(*a1 + 296LL))(a1, MovieClip, 0);
  v5 = (*(*a1 + 96LL))(a1);
  v6 = *(a1 + 96);
  *(a1 + 352) = v5;
  TextFieldByName = MovieClip::getTextFieldByName(v6, "title_txt");
  String = StringTable::getString("TID_CLAN_JOIN_REQUEST_ENTRY_TITLE");
  TextField::setText(TextFieldByName, String);
  v9 = ___Znwm(0x150u);
  GameButton::GameButton(v9);
  v10 = *(a1 + 96);
  *(a1 + 408) = v9;
  MovieClipByName = MovieClip::getMovieClipByName(v10, "accept_button");
  (*(*v9 + 304LL))(v9, MovieClipByName, 1);
  v12 = *(a1 + 408);
  v13 = StringTable::getString("TID_CLAN_JOIN_REQUEST_ENTRY_ACCEPT");
  GameButton::setText(v12, "txt", v13);
  CustomButton::setButtonListener(*(a1 + 408), a1 + 336);
  Sprite::addChild(*(a1 + 96), *(a1 + 408));
  v14 = ___Znwm(0x150u);
  GameButton::GameButton(v14);
  v15 = *(a1 + 96);
  *(a1 + 416) = v14;
  v16 = MovieClip::getMovieClipByName(v15, "reject_button");
  (*(*v14 + 304LL))(v14, v16, 1);
  v17 = *(a1 + 416);
  v18 = StringTable::getString("TID_CLAN_JOIN_REQUEST_ENTRY_REJECT");
  GameButton::setText(v17, "txt", v18);
  CustomButton::setButtonListener(*(a1 + 416), a1 + 336);
  Sprite::addChild(*(a1 + 96), *(a1 + 416));
  v19 = ___Znwm(0x150u);
  GameButton::GameButton(v19);
  v20 = *(a1 + 96);
  *(a1 + 400) = v19;
  v21 = MovieClip::getMovieClipByName(v20, "profile_pic");
  (*(*v19 + 304LL))(v19, v21, 1);
  CustomButton::setButtonListener(*(a1 + 400), a1 + 336);
  Sprite::addChild(*(a1 + 96), *(a1 + 400));
  if ( JoinRequestAllianceStreamEntry::getMessage(a2) )
  {
    v22 = *(a1 + 96);
    Message = JoinRequestAllianceStreamEntry::getMessage(a2);
    MovieClip::setText(v22, "request_txt", Message);
  }
  v24 = *(a1 + 424);
  if ( v24 )
    (*(*v24 + 8LL))(v24);
  *(a1 + 424) = 0;
  v25 = ___Znwm(0x18u);
  v26 = *(a2 + 72);
  v27 = v25;
  result = PlayerIcon::PlayerIcon(v25, *(*(a1 + 400) + 96LL), v26);
  *(a1 + 424) = v27;
  return result;
}
// D49BA8: using guessed type void (__fastcall *off_D49BA8[2])(JoinRequestStreamItem *__hidden this);
// D49D78: using guessed type __int64 (__fastcall *off_D49D78)(StreamItem *__hidden this);
