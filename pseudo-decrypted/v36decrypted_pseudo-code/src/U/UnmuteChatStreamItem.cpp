//
// Group: UnmuteChatStreamItem
// Total functions: 6
//

//----- (000000000021AED8) ----------------------------------------------------
// Alternative name is '_ZN20UnmuteChatStreamItemD1Ev'
double __fastcall UnmuteChatStreamItem::~UnmuteChatStreamItem(_QWORD *a1)
{
  __int64 v2; // x0
  __int64 v3; // x0

  v2 = a1[50];
  *a1 = off_D458A8;
  a1[42] = &off_D45A78;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = a1[51];
  a1[50] = 0;
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  a1[50] = 0;
  a1[51] = 0;
  a1[52] = 0;
  return StreamItem::~StreamItem(a1);
}
// D458A8: using guessed type void (__fastcall *off_D458A8[2])(UnmuteChatStreamItem *__hidden this);
// D45A78: using guessed type __int64 (__fastcall *off_D45A78)(StreamItem *__hidden this);

//----- (0000000000260AA0) ----------------------------------------------------
// Alternative name is '_ZN20UnmuteChatStreamItemC1EP20QuickChatStreamEntry'
void __fastcall UnmuteChatStreamItem::UnmuteChatStreamItem(__int64 a1, __int64 a2)
{
  bool isMyAvatarId; // w21
  char isTeamChatMuteOn; // w22
  const char *v6; // x8
  char *v7; // x1
  DisplayObject *MovieClip; // x23
  __int64 v9; // x23
  __int64 v10; // x0
  __int64 MovieClipByName; // x0
  __int64 v12; // x23
  __int64 v13; // x0
  __int64 v14; // x0
  void *TID; // x0
  void *String; // x0
  _BYTE v17[16]; // [xsp+8h] [xbp-68h] BYREF
  _BYTE v18[16]; // [xsp+18h] [xbp-58h] BYREF
  __int64 v19; // [xsp+28h] [xbp-48h]

  v19 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  StreamItem::StreamItem(a1);
  *a1 = off_D458A8;
  *(a1 + 408) = 0;
  *(a1 + 416) = 0;
  *(a1 + 400) = 0;
  *(a1 + 336) = &off_D45A78;
  *(a1 + 64) = 1;
  isMyAvatarId = StreamItemList::isMyAvatarId(*(a2 + 16));
  isTeamChatMuteOn = OnlineTeamupPopup::isTeamChatMuteOn();
  String::String(v18, "sc/ui.sc");
  v6 = "team_chat_entry_others";
  if ( (isTeamChatMuteOn & 1) != 0 )
    v6 = "team_chat_unmute_others";
  if ( isMyAvatarId )
    v7 = "team_chat_entry_you";
  else
    v7 = v6;
  String::String(v17, v7);
  MovieClip = StringTable::getMovieClip(v18, v17);
  String::~String(v17);
  String::~String(v18);
  *(MovieClip + 64) = 1;
  (*(*a1 + 296LL))(a1, MovieClip, 0);
  if ( !isMyAvatarId && (isTeamChatMuteOn & 1) != 0 )
  {
    v9 = ___Znwm(0x150u);
    GameButton::GameButton(v9);
    v10 = *(a1 + 96);
    *(a1 + 400) = v9;
    MovieClipByName = MovieClip::getMovieClipByName(v10, "button_unmute_yes");
    (*(*v9 + 296LL))(v9, MovieClipByName, 1);
    CustomButton::setButtonListener(*(a1 + 400), a1 + 336);
    Sprite::addChild(a1, *(a1 + 400));
    v12 = ___Znwm(0x150u);
    GameButton::GameButton(v12);
    v13 = *(a1 + 96);
    *(a1 + 408) = v12;
    v14 = MovieClip::getMovieClipByName(v13, "button_unmute_no");
    (*(*v12 + 296LL))(v12, v14, 1);
    CustomButton::setButtonListener(*(a1 + 408), a1 + 336);
    Sprite::addChild(a1, *(a1 + 408));
    *(*(a1 + 408) + 8LL) = OnlineTeamupPopup::isTeamChatMuteOn() & 1;
    *(*(a1 + 400) + 8LL) = OnlineTeamupPopup::isTeamChatMuteOn() & 1;
  }
  *(a1 + 416) = MovieClip::getTextFieldByName(*(a1 + 96), "body_txt");
  TID = LogicData::getTID(*(a2 + 48));
  String = StringTable::getString(TID);
  UnmuteChatStreamItem::setTextAndScaleSize(a1, String, isMyAvatarId);
  *(a1 + 352) = (*(*a1 + 96LL))(a1);
}
// D458A8: using guessed type void (__fastcall *off_D458A8[2])(UnmuteChatStreamItem *__hidden this);
// D45A78: using guessed type __int64 (__fastcall *off_D45A78)(StreamItem *__hidden this);

//----- (0000000000405290) ----------------------------------------------------
_QWORD *__fastcall UnmuteChatStreamItem::setTextAndScaleSize(__int64 *a1, __int64 a2, char a3)
{
  __int64 v5; // x21
  float32x4_t *ChildByName; // x20
  float TextFieldWidth; // s9
  float TextFieldHeight; // s8
  char v10; // w24
  float v11; // s10
  long double Width; // q0
  float v13; // s11
  __int64 v14; // x24
  float v15; // s9
  float v16; // s0
  __int64 v17; // x21
  float v18; // s0
  __int64 TextFieldByName; // x0
  __int64 v20; // x21
  float v21; // s0
  __int64 v22; // x0
  __int64 v23; // x22
  float v24; // s0
  __int64 v25; // x0
  __int64 v26; // x21
  float v27; // s0
  __int64 v28; // x21
  float v29; // s0
  long double TextHeight; // q0
  float v31; // s8
  __int64 v32; // x21
  long double v33; // q0
  float Height; // s0
  __int64 v35; // x20
  float v36; // s0
  __int64 v37; // x19
  float v38; // s0
  _BYTE v40[16]; // [xsp+8h] [xbp-88h] BYREF
  _QWORD v41[3]; // [xsp+18h] [xbp-78h] BYREF

  v41[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v5 = a1[12];
  ChildByName = MovieClip::getChildByName(v5, "bubble");
  Rect::Rect(v41);
  DisplayObject::getBounds(ChildByName, v5, v41, 0);
  TextFieldWidth = TextField::getTextFieldWidth(a1[52]);
  TextFieldHeight = TextField::getTextFieldHeight(a1[52]);
  v10 = String::contains(a2, "\n");
  TextField::setMultiLine(a1[52], 0);
  TextField::setText(a1[52], a2);
  LODWORD(v11) = COERCE_UNSIGNED_INT128(TextField::getTextWidth(a1[52]));
  Width = DisplayObject::getWidth(a1[12]);
  v13 = *&Width * 0.75;
  if ( (v10 & 1) != 0 || v11 > v13 )
  {
    v14 = a1[52];
    String::String(v40, &str_9_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3031);
    TextField::setText(v14, v40);
    String::~String(v40);
    TextField::setMultiLine(a1[52], 1);
    TextField::setTextFieldWidth(a1[52], fminf(fmaxf(v11, TextFieldWidth), v13));
    TextField::setText(a1[52], a2);
    LODWORD(v11) = COERCE_UNSIGNED_INT128(TextField::getTextWidth(a1[52]));
  }
  v15 = v11 - TextFieldWidth;
  if ( v15 > 0.0 )
  {
    TextField::setTextFieldWidth(a1[52], v11);
    v16 = Rect::getWidth(v41);
    DisplayObject::setWidth(ChildByName, v16 + v15);
    if ( (a3 & 1) != 0 )
    {
      v17 = a1[52];
      v18 = DisplayObject::getX(v17);
      DisplayObject::setX(v17, v18 - v15);
      TextFieldByName = MovieClip::getTextFieldByName(a1[12], "player_name_txt");
      if ( !TextFieldByName )
      {
LABEL_13:
        v26 = a1[51];
        if ( v26 )
        {
          v27 = DisplayObject::getX(a1[51]);
          DisplayObject::setX(v26, v27 + (v15 * 0.5));
        }
        v28 = a1[50];
        if ( v28 )
        {
          v29 = DisplayObject::getX(a1[50]);
          DisplayObject::setX(v28, v29 + (v15 * 0.5));
        }
        goto LABEL_17;
      }
      v20 = TextFieldByName;
      v21 = DisplayObject::getX(TextFieldByName) - v15;
    }
    else
    {
      v22 = MovieClip::getTextFieldByName(v5, "time_txt");
      if ( v22 )
      {
        v23 = v22;
        v24 = DisplayObject::getX(v22);
        DisplayObject::setX(v23, v24 + v15);
      }
      v25 = MovieClip::getTextFieldByName(v5, "member_status_txt");
      if ( !v25 )
        goto LABEL_13;
      v20 = v25;
      v21 = DisplayObject::getX(v25) + v15;
    }
    DisplayObject::setX(v20, v21);
    goto LABEL_13;
  }
LABEL_17:
  TextHeight = TextField::getTextHeight(a1[52]);
  v31 = *&TextHeight - TextFieldHeight;
  if ( v31 > 0.0 )
  {
    v32 = a1[52];
    v33 = TextField::getTextHeight(v32);
    TextField::setTextFieldHeight(v32, *&v33);
    Height = Rect::getHeight(v41);
    DisplayObject::setHeight(ChildByName, Height + v31);
    v35 = a1[51];
    if ( v35 )
    {
      v36 = DisplayObject::getY(a1[51]);
      DisplayObject::setY(v35, v36 + v31);
    }
    v37 = a1[50];
    if ( v37 )
    {
      v38 = DisplayObject::getY(v37);
      DisplayObject::setY(v37, v38 + v31);
    }
  }
  return Rect::~Rect(v41);
}

//----- (000000000045CB4C) ----------------------------------------------------
void __fastcall UnmuteChatStreamItem::refreshEntry(float *a1, __int64 a2)
{
  StreamItem::refreshEntry(a1, a2);
  a1[88] = (*(*a1 + 96LL))(a1);
}

//----- (000000000047B3C0) ----------------------------------------------------
void __fastcall UnmuteChatStreamItem::~UnmuteChatStreamItem(_QWORD *a1)
{
  __int64 v2; // x0
  __int64 v3; // x0

  v2 = a1[50];
  *a1 = off_D458A8;
  a1[42] = &off_D45A78;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = a1[51];
  a1[50] = 0;
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  a1[50] = 0;
  a1[51] = 0;
  a1[52] = 0;
  StreamItem::~StreamItem(a1);
  ___ZdlPv(a1);
}
// D458A8: using guessed type void (__fastcall *off_D458A8[2])(UnmuteChatStreamItem *__hidden this);
// D45A78: using guessed type __int64 (__fastcall *off_D45A78)(StreamItem *__hidden this);

//----- (00000000008C0EE8) ----------------------------------------------------
__int64 __fastcall UnmuteChatStreamItem::update(__int64 a1, long double a2, long double a3)
{
  __int64 result; // x0
  __int64 v5; // x8
  __int64 v6; // x8

  StreamItem::update(a1, a2, a3);
  result = OnlineTeamupPopup::isTeamChatMuteOn();
  if ( (result & 1) == 0 )
  {
    v5 = *(a1 + 408);
    if ( v5 )
      *(v5 + 8) = 0;
    v6 = *(a1 + 400);
    if ( v6 )
      *(v6 + 8) = 0;
  }
  return result;
}
