//
// Group: SpeechBubbleCharacter
// Total functions: 11
//

//----- (00000000003F0EF0) ----------------------------------------------------
__int64 __fastcall SpeechBubbleCharacter::goAway(__int64 a1)
{
  __int64 MovieClip; // x0
  __int64 v3; // x20
  int FrameIndex; // w0
  __int64 v5; // x20
  int v6; // w0
  __int64 result; // x0
  int v8; // w22
  int v9; // w0
  __int64 v10; // x20
  int v11; // w0
  __int64 v12; // x8
  int v13; // w19
  int v14; // w2

  MovieClip = GUIContainer::getMovieClip(a1);
  v3 = MovieClip;
  if ( *(a1 + 375) )
  {
    FrameIndex = MovieClip::getFrameIndex(MovieClip, "DisappearEnd");
    MovieClip::gotoAndStopFrameIndex(v3, FrameIndex);
    v5 = *(a1 + 336);
    v6 = MovieClip::getFrameIndex(v5, "DisappearEnd");
    result = MovieClip::gotoAndStopFrameIndex(v5, v6);
    *(a1 + 372) = 1;
  }
  else
  {
    v8 = MovieClip::getFrameIndex(MovieClip, "DisappearStart");
    v9 = MovieClip::getFrameIndex(v3, "DisappearEnd");
    MovieClip::gotoAndPlayFrameIndex(v3, v8, v9);
    v10 = *(a1 + 336);
    v11 = MovieClip::getFrameIndex(v10, "DisappearStart");
    v12 = *(a1 + 336);
    v13 = v11;
    v14 = MovieClip::getFrameIndex(v12, "DisappearEnd");
    return MovieClip::gotoAndPlayFrameIndex(v10, v13, v14);
  }
  return result;
}

//----- (000000000047E534) ----------------------------------------------------
__int64 __fastcall SpeechBubbleCharacter::touchReleased(__int64 a1, __int64 a2)
{
  int v4; // w9
  __int64 v5; // x8
  __int64 v6; // x21
  __int64 MovieClipByName; // x0
  __int64 TextFieldByName; // x22
  float v9; // s8
  float v10; // s0
  __int64 v11; // x21
  int FrameIndex; // w0
  __int64 MovieClip; // x0
  int CurrentFrame; // w21
  __int64 v15; // x0

  if ( *(a1 + 344) <= 0.0 )
  {
    v4 = *(a1 + 364);
    v5 = *(a1 + 368) + 1LL;
    *(a1 + 368) = v5;
    if ( v5 >= v4 )
    {
      MovieClip = GUIContainer::getMovieClip(a1);
      CurrentFrame = MovieClip::getCurrentFrame(MovieClip);
      v15 = GUIContainer::getMovieClip(a1);
      if ( CurrentFrame == MovieClip::getFrameIndex(v15, "AppearEnd") )
        SpeechBubbleCharacter::goAway(a1);
    }
    else
    {
      v6 = *(a1 + 352) + 16 * v5;
      MovieClipByName = MovieClip::getMovieClipByName(*(a1 + 336), "bubble");
      TextFieldByName = MovieClip::getTextFieldByName(MovieClipByName, "text");
      MovieClipHelper::setTextAndScaleIfNecessary(TextFieldByName, v6, 0, 0);
      v9 = COERCE_FLOAT(COERCE_UNSIGNED_INT128(TextField::getTextHeight(TextFieldByName)));
      v10 = DisplayObject::getY(TextFieldByName);
      DisplayObject::setY(TextFieldByName, ((v9 * -0.5) + 40.0) + v10);
      v11 = *(a1 + 336);
      LODWORD(TextFieldByName) = MovieClip::getFrameIndex(v11, "AppearStart");
      FrameIndex = MovieClip::getFrameIndex(*(a1 + 336), "AppearEnd");
      MovieClip::gotoAndPlayFrameIndex(v11, TextFieldByName, FrameIndex);
      *(a1 + 344) = 1056964608;
    }
  }
  return PopupBase::touchReleased(a1, a2);
}

//----- (000000000065148C) ----------------------------------------------------
void __fastcall SpeechBubbleCharacter::~SpeechBubbleCharacter(_QWORD *a1)
{
  void *v1; // x20
  __int64 v3; // x8
  __int64 v4; // x9
  void *v5; // x20
  __int64 v6; // x22
  __int64 v7; // x23

  v1 = a1[42];
  *a1 = off_D63B18;
  a1[12] = &off_D63D78;
  if ( v1 )
  {
    MovieClip::~MovieClip(v1);
    ___ZdlPv(v1);
  }
  v3 = a1[44];
  a1[42] = 0;
  *(a1 + 86) = 1065353216;
  a1[46] = 0;
  if ( v3 )
  {
    v5 = (v3 - 8);
    v4 = *(v3 - 8);
    if ( v4 )
    {
      v6 = 16 * v4;
      v7 = v3 - 16;
      do
      {
        String::~String(v7 + v6);
        v6 -= 16;
      }
      while ( v6 );
    }
    ___ZdaPv(v5);
  }
  a1[44] = 0;
  a1[45] = 0;
  PopupBase::~PopupBase(a1);
  ___ZdlPv(a1);
}
// D63B18: using guessed type void (__fastcall *off_D63B18[2])(SpeechBubbleCharacter *__hidden this);
// D63D78: using guessed type __int64 (__fastcall *off_D63D78)(GUIContainer *__hidden this);

//----- (00000000008FBB64) ----------------------------------------------------
// Alternative name is '_ZN21SpeechBubbleCharacterC1EP14LogicArrayListI6StringEbbbRKS1_S5_b'
void __fastcall SpeechBubbleCharacter::SpeechBubbleCharacter(
        __int64 a1,
        __int64 a2,
        char a3,
        char a4,
        char a5,
        __int64 a6,
        __int64 a7,
        char a8)
{
  char v14; // w26
  char v15; // w28
  __int64 MovieClip; // x22
  __int64 v17; // x0
  int v18; // w8
  int FrameIndex; // w0
  __int64 v20; // x25
  int v21; // w0
  int v22; // w25
  int v23; // w0
  __int64 v24; // x25
  int v25; // w24
  int v26; // w0
  char v27; // w25
  void *String; // x0
  __int64 MovieClipByName; // x0
  _BYTE *TextFieldByName; // x24
  long double TextHeight; // q8
  float v32; // s0
  __int64 v33; // x0
  __int64 v34; // x26
  __int64 v35; // x23
  float v36; // s9
  float v37; // s10
  float v38; // s0
  float v39; // s1
  __int64 v40; // x23
  __int64 v41; // x24
  __int64 v42; // x9
  int v43; // w8
  __int64 v44; // x22
  int v45; // w8
  int v46; // w1
  _BYTE v47[16]; // [xsp+8h] [xbp-B8h] BYREF
  _DWORD v48[4]; // [xsp+18h] [xbp-A8h] BYREF
  _BYTE v49[16]; // [xsp+28h] [xbp-98h] BYREF
  _BYTE v50[16]; // [xsp+38h] [xbp-88h] BYREF
  __int64 v51; // [xsp+48h] [xbp-78h]

  v14 = a4 & 1;
  v51 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v15 = a5 & 1;
  String::String(v50, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5655);
  String::String(v49, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5655);
  String::String(v48, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5655);
  PopupBase::PopupBase(a1, a6, a7, 0, 0, v50, v49, v48);
  String::~String(v48);
  String::~String(v49);
  String::~String(v50);
  *a1 = off_D63B18;
  *(a1 + 360) = 0;
  *(a1 + 368) = 0;
  *(a1 + 352) = 0;
  *(a1 + 336) = 0;
  *(a1 + 96) = &off_D63D78;
  *(a1 + 344) = 1065353216;
  PopupBase::setState(a1, 2);
  MovieClip = GUIContainer::getMovieClip(a1);
  *(a1 + 374) = v14;
  *(a1 + 375) = v15;
  v17 = ResourceManager::getMovieClip("sc/ui.sc", "tutorial_text_top");
  v18 = *(a1 + 374);
  *(a1 + 336) = v17;
  if ( v18 )
  {
    FrameIndex = MovieClip::getFrameIndex(MovieClip, "AppearEnd");
    MovieClip::gotoAndStopFrameIndex(MovieClip, FrameIndex);
    v20 = *(a1 + 336);
    v21 = MovieClip::getFrameIndex(v20, "AppearEnd");
    MovieClip::gotoAndStopFrameIndex(v20, v21);
  }
  else
  {
    v22 = MovieClip::getFrameIndex(MovieClip, "AppearStart");
    v23 = MovieClip::getFrameIndex(MovieClip, "AppearEnd");
    MovieClip::gotoAndPlayFrameIndex(MovieClip, v22, v23);
    v24 = *(a1 + 336);
    v25 = MovieClip::getFrameIndex(v24, "AppearStart");
    v26 = MovieClip::getFrameIndex(*(a1 + 336), "AppearEnd");
    MovieClip::gotoAndPlayFrameIndex(v24, v25, v26);
  }
  v27 = a3 & 1;
  String = StringTable::getString(*a2);
  String::String(v47, String);
  MovieClipByName = MovieClip::getMovieClipByName(*(a1 + 336), "bubble");
  TextFieldByName = MovieClip::getTextFieldByName(MovieClipByName, "text");
  TextFieldByName[78] = 1;
  MovieClipHelper::setTextAndScaleIfNecessary(TextFieldByName, v47, 0, 0);
  TextHeight = TextField::getTextHeight(TextFieldByName);
  v32 = DisplayObject::getY(TextFieldByName);
  DisplayObject::setY(TextFieldByName, ((*&TextHeight * -0.5) + 40.0) + v32);
  v33 = MovieClip::getMovieClipByName(MovieClip, "bubble");
  Sprite::addChild(v33, *(a1 + 336));
  v34 = Stage::sm_pInstance;
  v35 = ___Znwm(0x10u);
  Rect::Rect(v35);
  if ( (a8 & 1) != 0 )
  {
    LODWORD(TextHeight) = -1.0;
    DisplayObject::setScaleX(MovieClip, -1.0);
    v36 = DisplayObject::getX(TextFieldByName);
    v37 = COERCE_FLOAT(COERCE_UNSIGNED_INT128(TextField::getTextWidth(TextFieldByName)));
    (*(*TextFieldByName + 48LL))(TextFieldByName, TextHeight);
    DisplayObject::setX(TextFieldByName, v36 + (v37 * 0.5));
    v38 = 0.1;
    if ( *(v34 + 324) != 0.0 )
      v38 = *(v34 + 324);
    v39 = (*(v34 + 484) - ((*(v34 + 64) + *(v34 + 60)) / v38));
  }
  else
  {
    v38 = 0.1;
    if ( *(v34 + 324) != 0.0 )
      v38 = *(v34 + 324);
    v39 = -(*(v34 + 484) - ((*(v34 + 64) + *(v34 + 60)) / v38));
  }
  *v35 = v39;
  *(v35 + 4) = 0;
  *(v35 + 8) = 0;
  *(v35 + 12) = (*(v34 + 488) - ((*(v34 + 72) + *(v34 + 68)) / v38));
  Sprite::setHitArea(a1, v35);
  v40 = *(a2 + 12);
  if ( v40 >= 1 )
  {
    v41 = 0;
    do
    {
      v43 = *(a1 + 364);
      v44 = *a2 + v41;
      if ( v43 == *(a1 + 360) )
      {
        v45 = 2 * v43;
        if ( v45 )
          v46 = v45;
        else
          v46 = 5;
        LogicArrayList<String>::ensureCapacity(a1 + 352, v46);
        v43 = *(a1 + 364);
      }
      v42 = *(a1 + 352);
      *(a1 + 364) = v43 + 1;
      String::operator=(v42 + 16LL * v43, v44);
      --v40;
      v41 += 16;
    }
    while ( v40 );
  }
  *(a1 + 373) = v27;
  *(a1 + 64) = v27;
  String::~String(v47);
}
// D63B18: using guessed type void (__fastcall *off_D63B18[2])(SpeechBubbleCharacter *__hidden this);
// D63D78: using guessed type __int64 (__fastcall *off_D63D78)(GUIContainer *__hidden this);
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (000000000093F5C0) ----------------------------------------------------
double __fastcall SpeechBubbleCharacter::~SpeechBubbleCharacter(__int64 a1)
{
  void *v1; // x20
  __int64 v3; // x8
  __int64 v4; // x9
  void *v5; // x20
  __int64 v6; // x22
  __int64 v7; // x23

  v1 = *(a1 + 336);
  *a1 = off_D63B18;
  *(a1 + 96) = &off_D63D78;
  if ( v1 )
  {
    MovieClip::~MovieClip(v1);
    ___ZdlPv(v1);
  }
  v3 = *(a1 + 352);
  *(a1 + 336) = 0;
  *(a1 + 344) = 1065353216;
  *(a1 + 368) = 0;
  if ( v3 )
  {
    v5 = (v3 - 8);
    v4 = *(v3 - 8);
    if ( v4 )
    {
      v6 = 16 * v4;
      v7 = v3 - 16;
      do
      {
        String::~String(v7 + v6);
        v6 -= 16;
      }
      while ( v6 );
    }
    ___ZdaPv(v5);
  }
  *(a1 + 352) = 0;
  *(a1 + 360) = 0;
  return PopupBase::~PopupBase(a1);
}
// D63B18: using guessed type void (__fastcall *off_D63B18[2])(SpeechBubbleCharacter *__hidden this);
// D63D78: using guessed type __int64 (__fastcall *off_D63D78)(GUIContainer *__hidden this);

//----- (0000000000943EFC) ----------------------------------------------------
__int64 __fastcall SpeechBubbleCharacter::update(__int64 a1, float a2)
{
  __int64 MovieClip; // x20
  int CurrentFrame; // w21

  *(a1 + 344) = *(a1 + 344) - a2;
  MovieClip = GUIContainer::getMovieClip(a1);
  CurrentFrame = MovieClip::getCurrentFrame(MovieClip);
  *(a1 + 372) = CurrentFrame == MovieClip::getFrameIndex(MovieClip, "DisappearEnd");
  return PopupBase::update(a1, a2);
}

//----- (00000000009A7300) ----------------------------------------------------
__int64 SpeechBubbleCharacter::allowClosingFromModalTapping()
{
  return 0;
}

//----- (00000000009B63D0) ----------------------------------------------------
__int64 SpeechBubbleCharacter::isFadeOutEnabled()
{
  return 0;
}

//----- (00000000009CB064) ----------------------------------------------------
__int64 SpeechBubbleCharacter::getPopupType()
{
  return 2;
}

//----- (00000000009FAA70) ----------------------------------------------------
__int64 __fastcall SpeechBubbleCharacter::useModal(__int64 a1)
{
  return *(a1 + 373);
}

//----- (0000000000A2DAB4) ----------------------------------------------------
__int64 SpeechBubbleCharacter::isFadeInEnabled()
{
  return 0;
}
