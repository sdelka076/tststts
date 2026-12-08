//
// Group: GameButton
// Total functions: 34
//

//----- (000000000018A9CC) ----------------------------------------------------
__int64 __fastcall GameButton::sethighlight(__int64 result, char a2, int a3)
{
  if ( *(result + 320) != (a2 & 1) )
  {
    *(result + 324) = 0;
    if ( a3 >= 1 )
      *(result + 328) = (a3 * 7.0) + 2.1;
  }
  *(result + 320) = a2 & 1;
  return result;
}

//----- (00000000001BDF2C) ----------------------------------------------------
__int64 __fastcall GameButton::setStateAnimsDisabled(__int64 *a1, char a2)
{
  __int64 v2; // x8

  v2 = *a1;
  *(a1 + 277) = a2 & 1;
  return (*(v2 + 320))(a1, 0);
}

//----- (0000000000224134) ----------------------------------------------------
void __fastcall GameButton::buttonPressed(__int64 a1)
{
  __int64 v1; // x1
  __int64 v3; // x19
  int v4; // t1
  __int64 Instance; // x0

  v1 = *(a1 + 248);
  if ( v1 )
    SoundManager::playSound(SoundManager::sm_pInstance, v1, -1, -1, 1.0, 0.0, 1.0);
  if ( *(a1 + 213) )
  {
    v4 = *(a1 + 216);
    v3 = a1 + 216;
    if ( v4 )
    {
      Instance = GUI::getInstance();
      GUI::showFloaterTextAtDefaultPos(Instance, v3, -1, 0.0);
    }
  }
  else
  {
    CustomButton::buttonPressed(a1);
  }
}
// 11FD630: using guessed type __int64 SoundManager::sm_pInstance;

//----- (000000000029FB88) ----------------------------------------------------
void __fastcall GameButton::~GameButton(char *a1)
{
  __int64 v1; // x20

  v1 = (a1 + 216);
  *(a1 + 211) = 0;
  *(a1 + 70) = 0;
  *(a1 + 36) = 0;
  *(a1 + 31) = 0;
  *(a1 + 32) = 0;
  a1[264] = 0;
  *a1 = off_D58E58;
  *(a1 + 268) = 0;
  *(a1 + 138) = 0;
  String::operator=((a1 + 216), &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2148);
  a1[213] = 0;
  *(a1 + 74) = -1;
  String::operator=((a1 + 304), &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2148);
  String::operator=((a1 + 232), &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2148);
  a1[320] = 0;
  *(a1 + 324) = 0;
  a1[332] = 0;
  String::~String((a1 + 304));
  String::~String((a1 + 232));
  String::~String(v1);
  CustomButton::~CustomButton(a1);
  ___ZdlPv(a1);
}
// D58E58: using guessed type void (__fastcall *off_D58E58[2])(GameButton *__hidden this);

//----- (00000000002D5E18) ----------------------------------------------------
__int64 __fastcall GameButton::removeMovieClip(__int64 a1)
{
  __int64 v1; // x19

  v1 = *(a1 + 96);
  if ( v1 )
    DisplayObject::removeFromParent(*(a1 + 96));
  *(a1 + 96) = 0;
  return v1;
}

//----- (00000000003169B0) ----------------------------------------------------
__int64 __fastcall GameButton::createButton(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 ChildByName; // x20
  __int64 v7; // x21
  _QWORD v9[3]; // [xsp+8h] [xbp-68h] BYREF

  v9[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  ChildByName = MovieClip::getChildByName(a1, a2);
  if ( !ChildByName )
  {
    operator+("DropButton::createButton: cannot find child by name: ", a2, v9);
    Debugger::error(v9);
    String::~String(v9);
  }
  v7 = ___Znwm(0x150u);
  CustomButton::CustomButton(v7);
  *v7 = off_D58E58;
  String::String((v7 + 216));
  String::String((v7 + 232));
  String::String((v7 + 304));
  *(v7 + 211) = 0;
  *(v7 + 280) = 0;
  *(v7 + 288) = 0;
  *(v7 + 248) = 0;
  *(v7 + 256) = 0;
  *(v7 + 264) = 0;
  *(v7 + 268) = 0;
  *(v7 + 276) = 0;
  String::operator=(v7 + 216, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2148);
  *(v7 + 213) = 0;
  *(v7 + 296) = -1;
  String::operator=(v7 + 304, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2148);
  String::operator=(v7 + 232, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2148);
  *(v7 + 320) = 0;
  *(v7 + 324) = 0;
  *(v7 + 332) = 0;
  *(v7 + 60) = -2;
  *(v7 + 248) = LogicDataTables::getDefaultButtonClickSound();
  MovieClip::changeTimelineChild(a1, ChildByName, v7);
  *(ChildByName + 32) = 0;
  *(ChildByName + 9) = -1;
  *(ChildByName + 13) = 0;
  *(ChildByName + 16) = xmmword_B99510;
  *(ChildByName + 15) = 0;
  (*(*v7 + 304LL))(v7, ChildByName, 1);
  GameButton::resetScaleValues(v7);
  CustomButton::setButtonListener(v7, a3);
  return v7;
}
// B99510: using guessed type __int128 xmmword_B99510;
// D58E58: using guessed type void (__fastcall *off_D58E58[2])(GameButton *__hidden this);

//----- (00000000003A1494) ----------------------------------------------------
__int64 __fastcall GameButton::setIdleNotice(__int64 result, char a2)
{
  char v2; // w20
  __int64 v3; // x19
  unsigned int ButtonState; // w0
  __int64 v5; // x8

  v2 = a2 & 1;
  if ( *(result + 276) != (a2 & 1) )
  {
    v3 = result;
    ButtonState = CustomButton::getButtonState(result);
    v5 = *v3;
    *(v3 + 276) = v2;
    *(v3 + 112) = -1;
    return (*(v5 + 320))(v3, ButtonState);
  }
  return result;
}

//----- (0000000000446CDC) ----------------------------------------------------
const char *__fastcall GameButton::getStateStartFrameLabel(__int64 a1, int a2)
{
  if ( *(a1 + 277) )
    return &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2148;
  if ( a2 || !*(a1 + 276) )
    return CustomButton::getStateStartFrameLabel(a1, a2);
  return "IdleNotice";
}

//----- (0000000000484D34) ----------------------------------------------------
void __fastcall GameButton::resetScaleValues(__int64 a1)
{
  __int64 v1; // x20
  __int64 i; // x24
  __int64 v4; // x22
  _BYTE v5[16]; // [xsp+8h] [xbp-58h] BYREF
  __int64 v6; // [xsp+18h] [xbp-48h]

  v6 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v1 = *(a1 + 96);
  if ( v1 && Sprite::getNumChildren(*(a1 + 96)) >= 1 )
  {
    for ( i = 0; i < Sprite::getNumChildren(v1); ++i )
    {
      v4 = *(*(v1 + 72) + 8 * i);
      if ( ((*(*v4 + 128LL))(v4) & 1) != 0 )
      {
        MovieClip::getNameOfChild(v1, v4, v5);
        if ( String::startsWith(v5, "TID_") || String::equals(v5, GameButton::DEFAULT_TEXT_FIELD_NAME) )
        {
          *(a1 + 256) = (*(*v4 + 64LL))(v4);
          *(a1 + 260) = (*(*v4 + 72LL))(v4);
          String::~String(v5);
          return;
        }
        String::~String(v5);
      }
    }
  }
}
// E10B88: using guessed type char *GameButton::DEFAULT_TEXT_FIELD_NAME;

//----- (000000000049C664) ----------------------------------------------------
__int64 __fastcall GameButton::createButton(__int64 a1, __int64 a2)
{
  __int64 v4; // x20
  __int64 DefaultButtonClickSound; // x0
  __int64 v6; // x8

  v4 = ___Znwm(0x150u);
  CustomButton::CustomButton(v4);
  *v4 = off_D58E58;
  String::String((v4 + 216));
  String::String((v4 + 232));
  String::String((v4 + 304));
  *(v4 + 211) = 0;
  *(v4 + 280) = 0;
  *(v4 + 288) = 0;
  *(v4 + 248) = 0;
  *(v4 + 256) = 0;
  *(v4 + 264) = 0;
  *(v4 + 268) = 0;
  *(v4 + 276) = 0;
  String::operator=(v4 + 216, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2148);
  *(v4 + 213) = 0;
  *(v4 + 296) = -1;
  String::operator=(v4 + 304, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2148);
  String::operator=(v4 + 232, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2148);
  *(v4 + 320) = 0;
  *(v4 + 324) = 0;
  *(v4 + 332) = 0;
  *(v4 + 60) = -2;
  DefaultButtonClickSound = LogicDataTables::getDefaultButtonClickSound();
  v6 = *v4;
  *(v4 + 248) = DefaultButtonClickSound;
  (*(v6 + 304))(v4, a1, 1);
  GameButton::resetScaleValues(v4);
  CustomButton::setButtonListener(v4, a2);
  return v4;
}
// D58E58: using guessed type void (__fastcall *off_D58E58[2])(GameButton *__hidden this);

//----- (0000000000509F24) ----------------------------------------------------
__int64 __fastcall GameButton::wobble(__int64 a1)
{
  (*(*a1 + 320LL))(a1, 0);
  return (*(*a1 + 320LL))(a1, 2);
}

//----- (000000000052FDD0) ----------------------------------------------------
void __fastcall GameButton::setDiamondPriceText(__int64 a1, int a2, int a3)
{
  __int64 PlayerAvatar; // x0
  int v7; // w8
  void *String; // x1

  HomeMode::getInstance();
  PlayerAvatar = HomeMode::getPlayerAvatar();
  if ( (LogicClientAvatar::hasEnoughDiamonds(PlayerAvatar, a2, 0) & 1) != 0 )
    v7 = a3;
  else
    v7 = -65536;
  *(a1 + 64) = v7;
  if ( a2 )
  {
    TextField::setNumberText(a1, a2, 1);
  }
  else
  {
    String = StringTable::getString("TID_DIAMOND_BUTTON_FREE");
    TextField::setText(a1, String);
  }
}

//----- (000000000054E064) ----------------------------------------------------
__int64 *__fastcall GameButton::createNewButton(MovieClipHelper *a1, const String *a2, __int64 a3, _DWORD *a4)
{
  __int64 *v8; // x19
  const String *v9; // x2
  __int64 UIMovieClip; // x0
  __int64 TextFieldByName; // x0

  v8 = ___Znwm(0xD8u);
  CustomButton::CustomButton(v8);
  UIMovieClip = MovieClipHelper::getUIMovieClip(a1, a2, v9);
  (*(*v8 + 304))(v8, UIMovieClip, 1);
  CustomButton::setButtonListener(v8, a3);
  if ( *a4 )
  {
    TextFieldByName = MovieClip::getTextFieldByName(v8[12], "Text");
    if ( TextFieldByName )
      TextField::setText(TextFieldByName, a4);
    else
      Debugger::warning();
  }
  return v8;
}
// 54E0A0: variable 'v9' is possibly undefined
// 7DEC0C: using guessed type _QWORD MovieClipHelper::getUIMovieClip(MovieClipHelper *__hidden this, const String *, const String *);

//----- (000000000055CB40) ----------------------------------------------------
__int64 __fastcall GameButton::touchPressed(_DWORD *a1, __int64 a2)
{
  float v2; // s0

  v2 = *(a1 + 82);
  a1[81] = 0;
  *(a1 + 332) = 1;
  if ( v2 > 0.0 )
    *(a1 + 320) = 0;
  return CustomButton::touchPressed(a1, a2);
}

//----- (000000000055CBBC) ----------------------------------------------------
void __fastcall GameButton::setGoldPriceText(__int64 a1, const char *a2, signed int a3, char *a4)
{
  __int64 TextFieldByName; // x0
  int v8; // w24
  __int64 v9; // x22
  __int64 PlayerAvatar; // x23
  __int64 GoldData; // x0
  int v12; // w8

  TextFieldByName = MovieClip::getTextFieldByName(*(a1 + 96), a2);
  v8 = *(a1 + 272);
  v9 = TextFieldByName;
  if ( !v8 )
  {
    v8 = *(TextFieldByName + 64);
    *(a1 + 272) = v8;
  }
  HomeMode::getInstance();
  PlayerAvatar = HomeMode::getPlayerAvatar();
  GoldData = LogicDataTables::getGoldData();
  if ( (LogicClientAvatar::hasEnoughResources(PlayerAvatar, GoldData, a3, 0, 0, 0) & 1) != 0 )
    v12 = v8;
  else
    v12 = -65536;
  *(v9 + 64) = v12;
  TextField::setNumberText(v9, a3, 1);
  if ( a4 )
    GameButton::centerAmountTextField(a1, v9, a4);
}

//----- (0000000000582708) ----------------------------------------------------
void __fastcall GameButton::setNotificationCounter(__int64 a1, int a2)
{
  __int64 MovieClipByName; // x0
  __int64 v4; // x20
  __int64 v5; // x0

  MovieClipByName = MovieClip::getMovieClipByName(*(a1 + 96), "notification");
  if ( MovieClipByName )
  {
    v4 = MovieClipByName;
    v5 = MovieClip::getMovieClipByName(MovieClipByName, "num");
    MovieClip::setNumberText(v5, "txt", a2, 0);
    *(v4 + 8) = a2 != 0;
  }
}

//----- (000000000058A610) ----------------------------------------------------
void __fastcall GameButton::setTextByTID(__int64 a1, __int64 a2)
{
  void *String; // x0
  _BYTE v4[16]; // [xsp+8h] [xbp-28h] BYREF
  __int64 v5; // [xsp+18h] [xbp-18h]

  v5 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String = StringTable::getString(a2);
  String::String(v4, String);
  (*(*a1 + 368LL))(a1, v4, 1);
  String::~String(v4);
}

//----- (0000000000591D28) ----------------------------------------------------
void __fastcall GameButton::removeHitArea(__int64 a1)
{
  void *v1; // x20

  v1 = *(a1 + 80);
  if ( v1 )
  {
    Rect::~Rect(*(a1 + 80));
    ___ZdlPv(v1);
  }
  *(a1 + 80) = 0;
  *(a1 + 65) = 0;
}

//----- (000000000061AC70) ----------------------------------------------------
void __fastcall GameButton::setText(__int64 a1, __int64 a2, char a3)
{
  __int64 TextFieldByName; // x21
  __int64 StringObject; // x0
  __int64 v8; // x0
  _BYTE v9[16]; // [xsp+8h] [xbp-58h] BYREF
  _BYTE v10[16]; // [xsp+18h] [xbp-48h] BYREF
  __int64 v11; // [xsp+28h] [xbp-38h]

  v11 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  TextFieldByName = MovieClip::getTextFieldByName(*(a1 + 96), GameButton::DEFAULT_TEXT_FIELD_NAME);
  if ( TextFieldByName || (TextFieldByName = MovieClip::getTextFieldByName(*(a1 + 96), "Text")) != 0 )
  {
    if ( *(a1 + 264) )
    {
      DisplayObject::setY(TextFieldByName, *(a1 + 268));
    }
    else
    {
      *(a1 + 268) = DisplayObject::getY(TextFieldByName);
      *(a1 + 264) = 1;
    }
    StringObject = TextField::getStringObject(TextFieldByName);
    String::String(v10, StringObject);
    TextField::setText(TextFieldByName, a2);
    v8 = TextField::getStringObject(TextFieldByName);
    String::String(v9, v8);
    if ( !String::equals(v10, v9) || !String::equals(a1 + 232, v9) )
    {
      MovieClipHelper::setTextAndScaleIfNecessary(TextFieldByName, a2, 0, 0);
      String::operator=(a1 + 232, v9);
    }
    if ( (a3 & 1) != 0 )
      MovieClipHelper::setTextFieldVerticallyCentered(TextFieldByName);
    String::~String(v9);
    String::~String(v10);
  }
}
// E10B88: using guessed type char *GameButton::DEFAULT_TEXT_FIELD_NAME;

//----- (00000000006A6BA0) ----------------------------------------------------
__int64 __fastcall GameButton::touchMoved(__int64 a1)
{
  *(a1 + 324) = -1077342245;
  *(a1 + 332) = 0;
  return Sprite::touchMoved();
}
// 6FE1F8: using guessed type __int64 Sprite::touchMoved(void);

//----- (00000000006EE888) ----------------------------------------------------
__int64 __fastcall GameButton::getClickSound(__int64 a1)
{
  return *(a1 + 248);
}

//----- (0000000000700058) ----------------------------------------------------
__int64 __fastcall GameButton::render(float32x2_t *a1, float32x2_t *a2, unsigned __int8 *a3, int a4, long double a5)
{
  float v10; // s0
  float v11; // s0
  float v12; // s9
  float v13; // s0

  if ( a1[40].n64_u8[0] )
  {
    if ( !a1[41].n64_u8[4] )
    {
      v10 = a1[40].n64_f32[1] + (fminf(*&a5, 0.018) * 7.0);
      a1[40].n64_f32[1] = v10;
      if ( v10 > 0.3 )
      {
        v11 = __sinf(v10 + -0.3);
        v12 = (v11 + 1.0) * 0.2;
        DisplayObject::setScale(a1[12].n64_i64[0], ((v11 + 1.0) * 0.04) + 1.0);
        ColorTransform::setAddColor((a1[12].n64_u64[0] + 9), v12, v12, v12);
        v13 = a1[41].n64_f32[0];
        if ( a1[40].n64_f32[1] > v13 && v13 > 0.0 )
        {
          DisplayObject::setScale(a1[12].n64_i64[0], 1.0);
          ColorTransform::setAddColor((a1[12].n64_u64[0] + 9), 0.0, 0.0, 0.0);
          a1[40].n64_u8[0] = 0;
        }
      }
    }
  }
  return CustomButton::render(a1, a2, a3, a4, a5);
}

//----- (000000000070936C) ----------------------------------------------------
__int64 __fastcall GameButton::touchIn(__int64 a1, int a2)
{
  __int64 result; // x0

  result = CustomButton::touchIn(a1, a2);
  if ( *(a1 + 211) )
  {
    result = CustomButton::getButtonState(a1);
    if ( result != 1 )
      return (*(*a1 + 320LL))(a1, 1);
  }
  return result;
}

//----- (000000000085C5A0) ----------------------------------------------------
const char *__fastcall GameButton::getStateEndFrameLabel(__int64 a1, int a2)
{
  if ( *(a1 + 277) )
    return &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2148;
  if ( a2 || !*(a1 + 276) )
    return CustomButton::getStateEndFrameLabel(a1, a2);
  return "IdleNoticeEnd";
}

//----- (00000000008683FC) ----------------------------------------------------
void __fastcall GameButton::setGoldPriceText(__int64 a1, signed int a2, int a3)
{
  __int64 PlayerAvatar; // x22
  __int64 GoldData; // x0
  int v8; // w8

  HomeMode::getInstance();
  PlayerAvatar = HomeMode::getPlayerAvatar();
  GoldData = LogicDataTables::getGoldData();
  if ( (LogicClientAvatar::hasEnoughResources(PlayerAvatar, GoldData, a2, 0, 0, 0) & 1) != 0 )
    v8 = a3;
  else
    v8 = -65536;
  *(a1 + 64) = v8;
  TextField::setNumberText(a1, a2, 1);
}

//----- (000000000086D22C) ----------------------------------------------------
void __fastcall GameButton::setDiamondPriceText(__int64 a1, const char *a2, int a3, char *a4)
{
  __int64 TextFieldByName; // x0
  int v8; // w23
  __int64 v9; // x21
  __int64 PlayerAvatar; // x0
  int v11; // w8
  void *String; // x0

  TextFieldByName = MovieClip::getTextFieldByName(*(a1 + 96), a2);
  v8 = *(a1 + 272);
  v9 = TextFieldByName;
  if ( !v8 )
  {
    v8 = *(TextFieldByName + 64);
    *(a1 + 272) = v8;
  }
  HomeMode::getInstance();
  PlayerAvatar = HomeMode::getPlayerAvatar();
  if ( (LogicClientAvatar::hasEnoughDiamonds(PlayerAvatar, a3, 0) & 1) != 0 )
    v11 = v8;
  else
    v11 = -65536;
  *(v9 + 64) = v11;
  if ( a3 )
  {
    TextField::setNumberText(v9, a3, 1);
    if ( !a4 )
      return;
    goto LABEL_8;
  }
  String = StringTable::getString("TID_DIAMOND_BUTTON_FREE");
  TextField::setText(v9, String);
  if ( a4 )
LABEL_8:
    GameButton::centerAmountTextField(a1, v9, a4);
}

//----- (0000000000892728) ----------------------------------------------------
_QWORD *__fastcall GameButton::centerAmountTextField(__int64 a1, __int64 a2, char *a3)
{
  _QWORD *result; // x0
  __int64 v6; // x20
  float v7; // s8
  long double TextWidth; // q0
  float v9; // s8
  float v10; // s0
  float v11; // s0
  __int64 v12; // [xsp+8h] [xbp-58h] BYREF
  float v13; // [xsp+10h] [xbp-50h]
  __int64 v14; // [xsp+18h] [xbp-48h] BYREF
  float v15; // [xsp+20h] [xbp-40h]
  __int64 v16; // [xsp+28h] [xbp-38h]

  v16 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  result = MovieClip::getChildByName(*(a1 + 96), a3);
  if ( result )
  {
    v6 = result;
    Rect::Rect(&v14);
    DisplayObject::getBounds(v6, *(a1 + 96), &v14, 0);
    Rect::Rect(&v12);
    DisplayObject::getBounds(a2, *(a1 + 96), &v12, 0);
    v7 = v13;
    TextWidth = TextField::getTextWidth(a2);
    v9 = floorf((*&TextWidth - v7) + ((v15 + (*&TextWidth - v7)) * -0.5));
    v10 = DisplayObject::getX(v6);
    DisplayObject::setX(v6, floorf(v9 + v10));
    v11 = DisplayObject::getX(a2);
    DisplayObject::setX(a2, floorf(v9 + v11));
    Rect::~Rect(&v12);
    return Rect::~Rect(&v14);
  }
  return result;
}

//----- (00000000008BDE08) ----------------------------------------------------
void __fastcall GameButton::setText(__int64 a1, const char *a2, __int64 a3)
{
  __int64 TextFieldByName; // x0
  const char *v5; // [xsp+0h] [xbp-40h]
  _QWORD v6[3]; // [xsp+8h] [xbp-38h] BYREF

  v6[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  TextFieldByName = MovieClip::getTextFieldByName(*(a1 + 96), a2);
  if ( TextFieldByName )
  {
    TextField::setText(TextFieldByName, a3);
  }
  else
  {
    String::format(v6, "GameButton::setText Unable to find TextField '%s'", v5);
    Debugger::warning();
    String::~String(v6);
  }
}
// 8BDE58: variable 'v5' is possibly undefined

//----- (00000000008C92E0) ----------------------------------------------------
// Alternative name is '_ZN10GameButtonC1Ev'
__int64 __fastcall GameButton::GameButton(__int64 a1)
{
  __int64 result; // x0

  CustomButton::CustomButton(a1);
  *a1 = off_D58E58;
  String::String((a1 + 216));
  String::String((a1 + 232));
  String::String((a1 + 304));
  *(a1 + 211) = 0;
  *(a1 + 280) = 0;
  *(a1 + 288) = 0;
  *(a1 + 248) = 0;
  *(a1 + 256) = 0;
  *(a1 + 264) = 0;
  *(a1 + 268) = 0;
  *(a1 + 276) = 0;
  String::operator=(a1 + 216, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2148);
  *(a1 + 213) = 0;
  *(a1 + 296) = -1;
  String::operator=(a1 + 304, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2148);
  String::operator=(a1 + 232, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2148);
  *(a1 + 320) = 0;
  *(a1 + 324) = 0;
  *(a1 + 332) = 0;
  *(a1 + 60) = -2;
  result = LogicDataTables::getDefaultButtonClickSound();
  *(a1 + 248) = result;
  return result;
}
// D58E58: using guessed type void (__fastcall *off_D58E58[2])(GameButton *__hidden this);

//----- (00000000008E2AAC) ----------------------------------------------------
// Alternative name is '_ZN10GameButtonD1Ev'
double __fastcall GameButton::~GameButton(__int64 a1)
{
  __int64 v1; // x20

  v1 = a1 + 216;
  *(a1 + 211) = 0;
  *(a1 + 280) = 0;
  *(a1 + 288) = 0;
  *(a1 + 248) = 0;
  *(a1 + 256) = 0;
  *(a1 + 264) = 0;
  *a1 = off_D58E58;
  *(a1 + 268) = 0;
  *(a1 + 276) = 0;
  String::operator=(a1 + 216, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2148);
  *(a1 + 213) = 0;
  *(a1 + 296) = -1;
  String::operator=(a1 + 304, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2148);
  String::operator=(a1 + 232, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2148);
  *(a1 + 320) = 0;
  *(a1 + 324) = 0;
  *(a1 + 332) = 0;
  String::~String(a1 + 304);
  String::~String(a1 + 232);
  String::~String(v1);
  return CustomButton::~CustomButton(a1);
}
// D58E58: using guessed type void (__fastcall *off_D58E58[2])(GameButton *__hidden this);

//----- (00000000008EB044) ----------------------------------------------------
__int64 __fastcall GameButton::updateTimelineClip(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 result; // x0

  *(a1 + 210) = 0;
  result = CustomButton::updateTimelineClip(a1, a2, a3);
  if ( !a3 )
  {
    if ( *(a1 + 276) )
      *(a1 + 210) = 1;
  }
  return result;
}

//----- (00000000008F55D4) ----------------------------------------------------
__int64 __fastcall GameButton::touchReleased(__int64 a1, __int64 a2)
{
  *(a1 + 324) = -1077342245;
  *(a1 + 332) = 0;
  return CustomButton::touchReleased(a1, a2);
}

//----- (000000000094A640) ----------------------------------------------------
__int64 __fastcall GameButton::setClickSound(__int64 result, __int64 a2)
{
  *(result + 248) = a2;
  return result;
}

//----- (0000000000962EC4) ----------------------------------------------------
__int64 __fastcall GameButton::setDisabledWithHUDPrint(__int64 a1, char a2, __int64 a3, char a4)
{
  String::operator=(a1 + 216, a3);
  *(a1 + 213) = a2 & 1;
  return MovieClipHelper::setDisabledGrayedOut(a1, a2 & 1, a4 & 1);
}
