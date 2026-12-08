//
// Group: GameSliderComponent
// Total functions: 17
//

//----- (0000000000190780) ----------------------------------------------------
__int64 __fastcall GameSliderComponent::setValueBounds(__int64 result, int a2, int a3)
{
  *(result + 196) = a2;
  *(result + 200) = a3;
  return result;
}

//----- (0000000000255750) ----------------------------------------------------
// Alternative name is '_ZN19GameSliderComponentC1EP9MovieClipS1_S1_b'
void __fastcall GameSliderComponent::GameSliderComponent(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  char v9; // w28
  __int64 v10; // x9
  _QWORD *v11; // x22
  __int64 v12; // x22
  __int64 v13; // x1
  __int64 *v14; // x24
  __int64 ChildByName; // x23
  float v16; // s8
  long double Width; // q0
  float *v18; // x8
  float v19; // s8
  __int64 v20; // x0
  __int64 MovieClipByName; // x0
  __int64 v22; // x23
  __int64 TextFieldByName; // x0
  long double v24; // q0
  _QWORD *v25; // x21
  _BYTE v26[16]; // [xsp+8h] [xbp-78h] BYREF
  __int64 v27; // [xsp+18h] [xbp-68h]

  v27 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v9 = a5 & 1;
  DropGUIContainer::DropGUIContainer(a1);
  *a1 = off_D26FB8;
  *(a1 + 96) = &off_D27140;
  String::String((a1 + 208));
  String::String((a1 + 224));
  String::String((a1 + 240));
  *(a1 + 312) = 0;
  *(a1 + 320) = 0;
  *(a1 + 328) = 0;
  *(a1 + 184) = 0;
  *(a1 + 264) = 0;
  *(a1 + 272) = 0;
  *(a1 + 256) = 0;
  *(a1 + 192) = 3294967296LL;
  *(a1 + 200) = 100;
  String::operator=(a1 + 208, &str_7_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2191);
  String::operator=(a1 + 224, &str_7_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2191);
  v10 = *(a1 + 312);
  *(a1 + 280) = 0;
  *(a1 + 304) = 0;
  *(a1 + 300) = 0;
  *(a1 + 288) = 0;
  *(a1 + 296) = v9;
  *(a1 + 256) = a3;
  *(a1 + 284) = -1;
  *(a1 + 320) = v10;
  *(a3 + 64) = 1;
  *(a1 + 264) = a4;
  v11 = ___Znwm(0x10u);
  Rect::Rect(v11);
  *(a1 + 272) = v11;
  DisplayObject::getBounds(a2, 0, v11, 0);
  v12 = *(a2 + 48);
  Sprite::addChild(v12, a1);
  GameSliderComponent::addChildClip(a1, a2);
  MovieClip::stop(a2);
  if ( *(a3 + 48) != a2 )
    GameSliderComponent::addChildClip(a1, a3);
  v13 = *(a1 + 264);
  v14 = (a1 + 256);
  if ( v13 && *(v13 + 48) != a2 )
    GameSliderComponent::addChildClip(a1, v13);
  ChildByName = *v14;
  if ( MovieClip::getChildByName(*v14, "bounds") )
    ChildByName = MovieClip::getChildByName(*v14, "bounds");
  v16 = **(a1 + 272);
  Width = DisplayObject::getWidth(*(a1 + 256));
  v18 = *(a1 + 272);
  *v18 = v16 + (*&Width * 0.5);
  v19 = v18[2];
  *(*(a1 + 272) + 8LL) = v19 - ((*(*ChildByName + 88LL))(ChildByName) * 0.5);
  String::String(v26, "SliderTick");
  *(a1 + 184) = LogicDataTables::getSoundByName(v26, 0);
  String::~String(v26);
  v20 = *(a1 + 264);
  if ( v20 )
  {
    MovieClipByName = MovieClip::getMovieClipByName(v20, "bubble");
    if ( MovieClipByName )
    {
      v22 = MovieClipByName;
      TextFieldByName = MovieClip::getTextFieldByName(*(a1 + 264), "age_txt");
      *(a1 + 300) = (*(*TextFieldByName + 88LL))(TextFieldByName);
      v24 = DisplayObject::getWidth(v22);
      *(a1 + 304) = LODWORD(v24);
    }
  }
  String::operator=(a1 + 240, "-");
  v25 = ___Znwm(0x10u);
  Rect::Rect(v25);
  DisplayObject::getBounds(a2, v12, v25, 0);
  Sprite::setHitArea(a1, v25);
  GameSliderComponent::setCurrentValueToTextField(a1);
}
// D26FB8: using guessed type void (__fastcall *off_D26FB8[2])(GameSliderComponent *__hidden this);
// D27140: using guessed type __int64 (__fastcall *off_D27140)(GUIContainer *__hidden this);

//----- (000000000041C93C) ----------------------------------------------------
__int64 __fastcall GameSliderComponent::touchReleased(__int64 a1, __int64 a2)
{
  float v2; // s0
  float v3; // s1

  if ( *(a2 + 80) == *(a1 + 284) )
  {
    *(a1 + 284) = -1;
    v2 = *(a2 + 52);
    v3 = *(a2 + 68);
    *(a1 + 280) = 0;
    *(a1 + 288) = v2 - v3;
  }
  return 0;
}

//----- (000000000047509C) ----------------------------------------------------
__int64 __fastcall GameSliderComponent::setMaxValueLabel(__int64 a1, __int64 a2)
{
  return String::operator=(a1 + 224, a2);
}

//----- (000000000049F9CC) ----------------------------------------------------
void __fastcall GameSliderComponent::addChildClip(_QWORD *a1, __int64 a2)
{
  __int64 *v4; // x8
  __int64 *v5; // x9
  _BYTE *v6; // x20
  signed __int64 v7; // x22
  __int64 v8; // x24
  __int64 v9; // x8
  unsigned __int64 v10; // x8
  unsigned __int64 v11; // x25
  char *v12; // x23
  __int64 *v13; // x26
  _QWORD *v14; // x26

  Sprite::addChild(a1, a2);
  v5 = a1[40];
  v4 = a1[41];
  if ( v5 != v4 )
  {
    *v5 = a2;
    a1[40] = v5 + 1;
    return;
  }
  v6 = a1[39];
  v7 = v5 - v6;
  v8 = (v5 - v6) >> 3;
  if ( (v8 + 1) >> 61 )
LABEL_11:
    __abort();
  v9 = v4 - v6;
  if ( (v9 >> 3) > 0xFFFFFFFFFFFFFFELL )
  {
    v11 = 0x1FFFFFFFFFFFFFFFLL;
  }
  else
  {
    v10 = v9 >> 2;
    if ( v10 >= v8 + 1 )
      v11 = v10;
    else
      v11 = v8 + 1;
    if ( !v11 )
    {
      v12 = 0;
      goto LABEL_14;
    }
    if ( v11 >> 61 )
      goto LABEL_11;
  }
  v12 = ___Znwm(8 * v11);
LABEL_14:
  v13 = &v12[8 * v8];
  *v13 = a2;
  v14 = v13 + 1;
  if ( v7 >= 1 )
    __memcpy(v12, v6, v7);
  a1[39] = v12;
  a1[40] = v14;
  a1[41] = &v12[8 * v11];
  if ( v6 )
    ___ZdlPv(v6);
}

//----- (0000000000543710) ----------------------------------------------------
__int64 __fastcall GameSliderComponent::touchPressed(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  _QWORD v6[2]; // [xsp+0h] [xbp-30h] BYREF

  v6[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *(a1 + 296) || *(a1 + 280) || !Sprite::isTouchInside(*(a1 + 256), *(a2 + 52), *(a2 + 56)) )
  {
    if ( !*(a1 + 280) && *(a1 + 296) )
    {
      *(a1 + 280) = 1;
      *(a1 + 284) = *(a2 + 80);
      v6[0] = 0;
      DisplayObject::globalToLocal(a1, v6 + 1, v6, *(a2 + 52), *(a2 + 56));
      *(a1 + 288) = 0;
      *(a1 + 292) = HIDWORD(v6[0]);
    }
  }
  else
  {
    *(a1 + 280) = 1;
    v4 = *(a1 + 256);
    *(a1 + 284) = *(a2 + 80);
    *(a1 + 292) = DisplayObject::getX(v4);
  }
  return 0;
}

//----- (00000000005961F0) ----------------------------------------------------
__int64 __fastcall GameSliderComponent::setMinValueLabel(__int64 a1, __int64 a2)
{
  return String::operator=(a1 + 208, a2);
}

//----- (00000000005C3A68) ----------------------------------------------------
void __fastcall GameSliderComponent::update(__int64 a1)
{
  int v1; // w20
  float *v3; // x0
  float v4; // s2
  float v5; // s1
  int v6; // w22
  int v7; // w21
  float v8; // s8
  float Width; // s0
  int v10; // w8
  int v11; // w9
  float *v12; // x0
  int v13; // w9
  float v14; // s8
  float v15; // s8
  __int64 v16; // x0

  v1 = *(a1 + 192);
  if ( *(a1 + 280) )
  {
    v3 = *(a1 + 272);
    v4 = *(a1 + 288) + *(a1 + 292);
    v5 = *v3;
    if ( v4 >= *v3 )
      v5 = fminf(v4, v3[2]);
    v6 = *(a1 + 196);
    v7 = -1000000000;
    v8 = v5 - *v3;
    Width = Rect::getWidth(v3);
    v10 = *(a1 + 196);
    v11 = v6 + ((v8 * (*(a1 + 200) - v10)) / Width);
    if ( *(a1 + 192) != -1000000000 || v11 != v10 )
    {
      v7 = v6 + ((v8 * (*(a1 + 200) - v10)) / Width);
      *(a1 + 192) = v11;
    }
  }
  else
  {
    v10 = *(a1 + 196);
    v7 = *(a1 + 192);
  }
  v12 = *(a1 + 272);
  v13 = v10;
  if ( v7 >= v10 )
  {
    v13 = *(a1 + 200);
    if ( v7 <= v13 )
      v13 = v7;
  }
  v14 = *v12;
  v15 = ((Rect::getWidth(v12) * (v13 - v10)) / (*(a1 + 200) - *(a1 + 196))) + v14;
  DisplayObject::setX(*(a1 + 256), v15);
  v16 = *(a1 + 264);
  if ( v16 )
  {
    DisplayObject::setX(v16, v15);
    if ( *(a1 + 192) != v1 )
      GameSliderComponent::setCurrentValueToTextField(a1);
  }
  if ( *(a1 + 192) != v1 )
    SoundManager::playSound(SoundManager::sm_pInstance, *(a1 + 184), -1, -1, 1.0, 0.0, 1.0);
}
// 11FD630: using guessed type __int64 SoundManager::sm_pInstance;

//----- (00000000005D627C) ----------------------------------------------------
__int64 __fastcall GameSliderComponent::setClickSound(__int64 result, __int64 a2)
{
  *(result + 184) = a2;
  return result;
}

//----- (00000000005DFEC8) ----------------------------------------------------
__int64 __fastcall GameSliderComponent::getCurrentValue(__int64 a1)
{
  return *(a1 + 192);
}

//----- (000000000061D8A4) ----------------------------------------------------
// Alternative name is '_ZN19GameSliderComponentD1Ev'
double __fastcall GameSliderComponent::~GameSliderComponent(__int64 a1)
{
  _QWORD *v1; // x20
  __int64 v3; // x8
  __int64 v4; // x9
  unsigned __int64 v5; // x21
  void *v6; // x20
  void *v7; // x0

  v1 = *(a1 + 272);
  *a1 = off_D26FB8;
  *(a1 + 96) = &off_D27140;
  if ( v1 )
  {
    Rect::~Rect(v1);
    ___ZdlPv(v1);
  }
  v3 = *(a1 + 312);
  v4 = *(a1 + 320);
  *(a1 + 272) = 0;
  if ( v4 == v3 )
  {
    v3 = v4;
  }
  else
  {
    v5 = 0;
    do
    {
      v6 = *(v3 + 8 * v5);
      if ( v6 )
      {
        MovieClip::~MovieClip(*(v3 + 8 * v5));
        ___ZdlPv(v6);
        v3 = *(a1 + 312);
        v4 = *(a1 + 320);
      }
      if ( v5 >= (v4 - v3) >> 3 )
        __abort();
      *(v3 + 8 * v5) = 0;
      v3 = *(a1 + 312);
      v4 = *(a1 + 320);
      ++v5;
    }
    while ( v5 < (v4 - v3) >> 3 );
  }
  *(a1 + 320) = v3;
  *(a1 + 184) = 0;
  *(a1 + 264) = 0;
  *(a1 + 272) = 0;
  *(a1 + 256) = 0;
  *(a1 + 200) = 100;
  *(a1 + 192) = 3294967296LL;
  String::operator=(a1 + 208, &str_7_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2191);
  String::operator=(a1 + 224, &str_7_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2191);
  v7 = *(a1 + 312);
  *(a1 + 280) = 0;
  *(a1 + 304) = 0;
  *(a1 + 284) = -1;
  *(a1 + 300) = 0;
  *(a1 + 288) = 0;
  *(a1 + 296) = 0;
  *(a1 + 320) = v7;
  if ( v7 )
  {
    *(a1 + 320) = v7;
    ___ZdlPv(v7);
  }
  String::~String(a1 + 240);
  String::~String(a1 + 224);
  String::~String(a1 + 208);
  return DropGUIContainer::~DropGUIContainer(a1);
}
// D26FB8: using guessed type void (__fastcall *off_D26FB8[2])(GameSliderComponent *__hidden this);
// D27140: using guessed type __int64 (__fastcall *off_D27140)(GUIContainer *__hidden this);

//----- (000000000064CCD8) ----------------------------------------------------
void __fastcall GameSliderComponent::~GameSliderComponent(void *a1)
{
  GameSliderComponent::~GameSliderComponent(a1);
  ___ZdlPv(a1);
}

//----- (000000000086FFD4) ----------------------------------------------------
void __fastcall GameSliderComponent::setText(__int64 a1, const char *a2, __int64 a3)
{
  __int64 MovieClip; // x0
  __int64 TextFieldByName; // x0
  const char *v7; // [xsp+0h] [xbp-40h]
  _QWORD v8[3]; // [xsp+8h] [xbp-38h] BYREF

  v8[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  MovieClip = GUIContainer::getMovieClip(a1);
  TextFieldByName = MovieClip::getTextFieldByName(MovieClip, a2);
  if ( TextFieldByName )
  {
    TextField::setText(TextFieldByName, a3);
  }
  else
  {
    String::format(v8, "GameSliderComponent::setText Unable to find TextField '%s'", v7);
    Debugger::warning();
    String::~String(v8);
  }
}
// 870028: variable 'v7' is possibly undefined

//----- (0000000000913574) ----------------------------------------------------
void __fastcall GameSliderComponent::setCurrentValueToTextField(__int64 a1)
{
  __int64 v1; // x20
  int v2; // w1
  __int64 v4; // x2
  __int64 TextFieldByName; // x0
  long double TextWidth; // q0
  float v7; // s9
  float v8; // s8
  float32x4_t *MovieClipByName; // x0
  float v10; // s0
  int v11; // [xsp+0h] [xbp-50h]
  _QWORD v12[3]; // [xsp+8h] [xbp-48h] BYREF

  v12[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v1 = *(a1 + 264);
  if ( !v1 )
    return;
  v2 = *(a1 + 192);
  if ( v2 == -1000000000 )
  {
    v4 = a1 + 240;
  }
  else if ( v2 > *(a1 + 196) || (v4 = a1 + 208, !*(a1 + 208)) )
  {
    if ( v2 < *(a1 + 200) || (v4 = a1 + 224, !*(a1 + 224)) )
    {
      String::format(v12, "%i", v11);
      MovieClip::setText(v1, "age_txt", v12);
      String::~String(v12);
      goto LABEL_10;
    }
  }
  MovieClip::setText(*(a1 + 264), "age_txt", v4);
LABEL_10:
  TextFieldByName = MovieClip::getTextFieldByName(*(a1 + 264), "age_txt");
  TextWidth = TextField::getTextWidth(TextFieldByName);
  v7 = *(a1 + 300);
  if ( v7 > 0.0 )
  {
    v8 = *&TextWidth;
    if ( *(a1 + 304) > 0.0 )
    {
      MovieClipByName = MovieClip::getMovieClipByName(*(a1 + 264), "bubble");
      v10 = *(a1 + 304);
      if ( v8 > v7 )
        v10 = (v10 + v8) - *(a1 + 300);
      DisplayObject::setWidth(MovieClipByName, v10);
    }
  }
}
// 913610: variable 'v11' is possibly undefined

//----- (0000000000930B70) ----------------------------------------------------
__int64 __fastcall GameSliderComponent::setCurrentValue(__int64 result, int a2)
{
  *(result + 192) = a2;
  return result;
}

//----- (000000000096466C) ----------------------------------------------------
__int64 __fastcall GameSliderComponent::touchCancelled(__int64 result, int a2)
{
  if ( *(result + 284) == a2 )
  {
    *(result + 284) = -1;
    *(result + 280) = 0;
  }
  return result;
}

//----- (0000000000971794) ----------------------------------------------------
__int64 __fastcall GameSliderComponent::touchMoved(__int64 a1, __int64 a2)
{
  if ( *(a1 + 280) && *(a2 + 80) == *(a1 + 284) )
    *(a1 + 288) = *(a2 + 52) - *(a2 + 68);
  return 0;
}
