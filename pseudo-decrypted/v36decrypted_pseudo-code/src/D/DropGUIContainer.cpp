//
// Group: DropGUIContainer
// Total functions: 26
//

//----- (00000000001A8C00) ----------------------------------------------------
void __fastcall DropGUIContainer::hideAllTextFields(__int64 a1)
{
  int TimelineChildCount; // w0
  int v3; // w20
  int i; // w21
  __int64 TimelineChild; // x0
  DropGUIContainer *v6; // x23
  MovieClip *v7; // x1
  _BYTE v8[16]; // [xsp+8h] [xbp-48h] BYREF
  __int64 v9; // [xsp+18h] [xbp-38h]

  v9 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  TimelineChildCount = MovieClip::getTimelineChildCount(a1);
  if ( TimelineChildCount >= 1 )
  {
    v3 = TimelineChildCount;
    for ( i = 0; i != v3; ++i )
    {
      TimelineChild = MovieClip::getTimelineChild(a1, i);
      if ( TimelineChild )
      {
        v6 = TimelineChild;
        if ( ((*(*TimelineChild + 120LL))(TimelineChild) & 1) != 0 )
        {
          DropGUIContainer::hideAllTextFields(v6, v7);
        }
        else if ( ((*(*v6 + 128LL))(v6) & 1) != 0 )
        {
          String::String(v8, &str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2043);
          TextField::setText(v6, v8);
          String::~String(v8);
        }
      }
    }
  }
}
// 1A8C4C: variable 'v7' is possibly undefined

//----- (00000000002604F4) ----------------------------------------------------
void __fastcall DropGUIContainer::setScaledText(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  __int64 TextField; // x0
  const char *v7; // [xsp+0h] [xbp-40h]
  _QWORD v8[3]; // [xsp+8h] [xbp-38h] BYREF

  v8[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  TextField = GUIContainer::getTextField(a1, a2);
  if ( TextField )
  {
    MovieClipHelper::setTextAndScaleIfNecessary(TextField, a3, a4 & 1, 0);
  }
  else
  {
    String::format(v8, "setScaledText unable to find TextField '%s'", v7);
    Debugger::warning();
    String::~String(v8);
  }
}
// 26054C: variable 'v7' is possibly undefined

//----- (00000000002CADE4) ----------------------------------------------------
__int64 __fastcall DropGUIContainer::addDiamondButton(unsigned __int8 *a1, __int64 a2)
{
  char *v3; // x1
  char *v4; // x8
  char *v5; // t1
  int v6; // w9
  char *v7; // x21
  __int64 v8; // x0
  __int64 v9; // x20
  const char *v11; // [xsp+0h] [xbp-50h]
  _QWORD v12[3]; // [xsp+8h] [xbp-48h] BYREF

  v12[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v5 = *(a2 + 8);
  v3 = (a2 + 8);
  v4 = v5;
  v6 = *(v3 - 1);
  a1[176] = 1;
  if ( v6 >= 8 )
    v7 = v4;
  else
    v7 = v3;
  v8 = GUIContainer::addButton(a1, v7, 1);
  v9 = v8;
  if ( v8 )
  {
    GameButton::resetScaleValues(v8);
    a1[176] = 0;
    *(v9 + 212) = 1;
  }
  else
  {
    String::format(v12, "Unable to create GameButton '%s'", v11);
    Debugger::error(v12);
    String::~String(v12);
    GameButton::resetScaleValues(0);
    a1[176] = 0;
  }
  return v9;
}
// 2CAE5C: variable 'v11' is possibly undefined

//----- (00000000002DCE4C) ----------------------------------------------------
void __fastcall DropGUIContainer::setGUIScale(__int64 a1, float a2)
{
  __int64 v2; // x8

  if ( *(a1 + 160) != a2 )
  {
    v2 = *a1;
    *(a1 + 160) = a2;
    (*(v2 + 40))();
    DropGUIContainer::doFontScaling(a1, a2);
  }
}

//----- (0000000000323A50) ----------------------------------------------------
void __fastcall DropGUIContainer::setMovieClip(__int64 a1, __int64 a2)
{
  GUIContainer::setMovieClip(a1, a2);
  DropGUIContainer::putLocalizedTIDsToTextFields(a2);
}

//----- (0000000000396C6C) ----------------------------------------------------
__int64 __fastcall DropGUIContainer::addDiamondButton(unsigned __int8 *a1, char *a2)
{
  __int64 v3; // x0
  __int64 v4; // x20
  const char *v6; // [xsp+0h] [xbp-50h]
  _QWORD v7[3]; // [xsp+8h] [xbp-48h] BYREF

  v7[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  a1[176] = 1;
  v3 = GUIContainer::addButton(a1, a2, 1);
  v4 = v3;
  if ( v3 )
  {
    GameButton::resetScaleValues(v3);
    a1[176] = 0;
    *(v4 + 212) = 1;
  }
  else
  {
    String::format(v7, "Unable to create GameButton '%s'", v6);
    Debugger::error(v7);
    String::~String(v7);
    GameButton::resetScaleValues(0);
    a1[176] = 0;
  }
  return v4;
}
// 396CD4: variable 'v6' is possibly undefined

//----- (00000000004189BC) ----------------------------------------------------
__int64 __fastcall DropGUIContainer::addGameButton(__int64 a1, char *a2, char a3)
{
  __int64 v5; // x20
  const char *v7; // [xsp+0h] [xbp-40h]
  _QWORD v8[3]; // [xsp+8h] [xbp-38h] BYREF

  v8[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( (a3 & 1) == 0 && !MovieClip::getChildByName(*(a1 + 112), a2) )
    return 0;
  *(a1 + 176) = 1;
  v5 = GUIContainer::addButton(a1, a2, 1);
  if ( !v5 )
  {
    String::format(v8, "Unable to create GameButton '%s'", v7);
    Debugger::error(v8);
    String::~String(v8);
  }
  GameButton::resetScaleValues(v5);
  *(a1 + 176) = 0;
  return v5;
}
// 418A28: variable 'v7' is possibly undefined

//----- (0000000000427090) ----------------------------------------------------
void __fastcall DropGUIContainer::doFontScaling(__int64 a1, float a2)
{
  long double v2; // q9
  int NumChildren; // w22
  int TimelineChildCount; // w20
  __int64 v7; // x21
  int v8; // w27
  int v9; // w26
  int v10; // w23
  _DWORD *TimelineChild; // x0
  __int64 v12; // x24
  int FontSize; // w0
  int v14; // w1
  Sprite *v15; // x1
  __int64 i; // x24
  float *v17; // x23
  int v18; // w0
  int v19; // w1
  Sprite *v20; // x1
  int j; // w19
  __int64 v22; // x0
  int v23; // [xsp+4h] [xbp-8Ch]
  long double v24; // [xsp+8h] [xbp-88h] BYREF
  __int64 v25; // [xsp+18h] [xbp-78h]

  v25 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( a2 == 1.0 )
    return;
  NumChildren = Sprite::getNumChildren(a1);
  v23 = *(a1 + 60);
  if ( ((*(*a1 + 120LL))(a1) & 1) != 0 )
  {
    TimelineChildCount = MovieClip::getTimelineChildCount(a1);
    v7 = a1;
  }
  else
  {
    TimelineChildCount = 0;
    v7 = 0;
  }
  v8 = 0;
  *&v2 = 1.0 / a2;
  while ( 1 )
  {
    if ( v8 == 1 )
      v9 = TimelineChildCount;
    else
      v9 = NumChildren;
    if ( v9 >= 1 )
    {
      if ( v8 )
      {
        v10 = 0;
        while ( 1 )
        {
          TimelineChild = MovieClip::getTimelineChild(v7, v10);
          if ( !TimelineChild )
            goto LABEL_14;
          v12 = TimelineChild;
          if ( TimelineChild[15] == -9999 )
            goto LABEL_14;
          if ( ((*(*TimelineChild + 128LL))(TimelineChild) & 1) != 0 )
          {
            if ( (*(*v12 + 64LL))(v12) != 1.0 || (*(*v12 + 72LL))(v12) != 1.0 )
              goto LABEL_14;
            FontSize = TextField::getFontSize(v12);
            v14 = (FontSize * a2);
            if ( FontSize < v14 )
            {
              TextField::setFontSize(v12, v14);
              (*(*v12 + 40LL))(v12, v2);
              Rect::Rect(&v24);
              TextField::getTextFieldBounds(v12, &v24);
              TextField::setBounds(v12, *&v24 * a2, *(&v24 + 1) * a2, *(&v24 + 2) * a2, *(&v24 + 3) * a2);
              Rect::~Rect(&v24);
            }
          }
          else if ( ((*(*v12 + 136LL))(v12) & 1) != 0 )
          {
            DropGUIContainer::doFontScaling(v12, v15, a2);
          }
          *(v12 + 60) = -9999;
LABEL_14:
          if ( v9 == ++v10 )
            goto LABEL_36;
        }
      }
      for ( i = 0; v9 != i; ++i )
      {
        v17 = *(*(a1 + 72) + 8 * i);
        if ( v7 && *(v17 + 15) == -9999 )
          continue;
        if ( ((*(*v17 + 128LL))(v17) & 1) != 0 )
        {
          if ( (*(*v17 + 64LL))(v17) != 1.0 || (*(*v17 + 72LL))(v17) != 1.0 )
            continue;
          v18 = TextField::getFontSize(v17);
          v19 = (v18 * a2);
          if ( v18 < v19 )
          {
            TextField::setFontSize(v17, v19);
            (*(*v17 + 40LL))(v17, v2);
            Rect::Rect(&v24);
            TextField::getTextFieldBounds(v17, &v24);
            TextField::setBounds(v17, *&v24 * a2, *(&v24 + 1) * a2, *(&v24 + 2) * a2, *(&v24 + 3) * a2);
            Rect::~Rect(&v24);
          }
        }
        else if ( ((*(*v17 + 136LL))(v17) & 1) != 0 )
        {
          DropGUIContainer::doFontScaling(v17, v20, a2);
        }
        v17[15] = NAN;
      }
    }
LABEL_36:
    if ( !v7 )
      break;
    if ( ++v8 == 2 )
    {
      if ( TimelineChildCount >= 1 )
      {
        for ( j = 0; j != TimelineChildCount; ++j )
        {
          v22 = MovieClip::getTimelineChild(v7, j);
          if ( v22 )
          {
            if ( *(v22 + 60) == -9999 )
              *(v22 + 60) = 0;
          }
        }
      }
      return;
    }
  }
  if ( v23 == -2 )
  {
    GameButton::resetScaleValues(a1);
  }
  else if ( v23 == -3 )
  {
    GameSelectableButton::resetScaleValues(a1);
  }
}
// 427220: variable 'v2' is possibly undefined
// 427280: variable 'v15' is possibly undefined
// 427394: variable 'v20' is possibly undefined

//----- (000000000042B5CC) ----------------------------------------------------
__int64 __fastcall DropGUIContainer::createButton(__int64 a1)
{
  __int64 v1; // x19
  int32x2_t *v3; // x0
  __int64 v4; // x1

  if ( *(a1 + 176) )
  {
    v1 = ___Znwm(0x150u);
    GameButton::GameButton(v1);
  }
  else if ( *(a1 + 177) )
  {
    v3 = ___Znwm(0x110u);
    v4 = *(a1 + 168);
    v1 = v3;
    GameSelectableButton::GameSelectableButton(v3, v4);
  }
  else
  {
    Debugger::error("DropGUIContainer: creating GameButton the wrong way");
    return 0;
  }
  return v1;
}

//----- (0000000000495EE4) ----------------------------------------------------
__int64 __fastcall DropGUIContainer::createInsideGUI(__int64 a1, const char *a2)
{
  __int64 MovieClipByName; // x20
  __int64 v4; // x21

  MovieClipByName = MovieClip::getMovieClipByName(*(a1 + 112), a2);
  v4 = ___Znwm(0xB8u);
  GUIContainer::GUIContainer(v4);
  *v4 = off_D2F2F8;
  *(v4 + 176) = 0;
  *(v4 + 168) = 0;
  *(v4 + 96) = &off_D2F480;
  *(v4 + 160) = 1065353216;
  MovieClip::changeTimelineChild(*(a1 + 112), MovieClipByName, v4);
  *(MovieClipByName + 32) = 0;
  *(MovieClipByName + 13) = 0;
  *(MovieClipByName + 9) = -1;
  *(MovieClipByName + 16) = xmmword_B99510;
  *(MovieClipByName + 15) = 0;
  (*(*v4 + 288LL))(v4, MovieClipByName);
  return v4;
}
// B99510: using guessed type __int128 xmmword_B99510;
// D2F2F8: using guessed type void (__fastcall *off_D2F2F8[2])(DropGUIContainer *__hidden this);
// D2F480: using guessed type __int64 (__fastcall *off_D2F480)(GUIContainer *__hidden this);

//----- (0000000000532F40) ----------------------------------------------------
__int64 __fastcall DropGUIContainer::createContainer(__int64 a1, __int64 a2)
{
  __int64 MovieClipByName; // x20
  __int64 v4; // x21

  MovieClipByName = MovieClip::getMovieClipByName(a1, a2);
  v4 = ___Znwm(0xB8u);
  GUIContainer::GUIContainer(v4);
  *v4 = off_D2F2F8;
  *(v4 + 176) = 0;
  *(v4 + 168) = 0;
  *(v4 + 96) = &off_D2F480;
  *(v4 + 160) = 1065353216;
  GUIContainer::setMovieClip(v4, MovieClipByName);
  DropGUIContainer::putLocalizedTIDsToTextFields(MovieClipByName);
  Sprite::addChild(a1, v4);
  return v4;
}
// D2F2F8: using guessed type void (__fastcall *off_D2F2F8[2])(DropGUIContainer *__hidden this);
// D2F480: using guessed type __int64 (__fastcall *off_D2F480)(GUIContainer *__hidden this);

//----- (00000000005C48D8) ----------------------------------------------------
void __fastcall DropGUIContainer::~DropGUIContainer(_QWORD *a1)
{
  __int64 v1; // x9

  v1 = a1[15];
  *a1 = off_D2F2F8;
  *(a1 + 88) = 0;
  a1[21] = 0;
  a1[12] = &off_D2F480;
  a1[16] = v1;
  *(a1 + 40) = 1065353216;
  GUIContainer::~GUIContainer(a1);
  ___ZdlPv(a1);
}
// D2F2F8: using guessed type void (__fastcall *off_D2F2F8[2])(DropGUIContainer *__hidden this);
// D2F480: using guessed type __int64 (__fastcall *off_D2F480)(GUIContainer *__hidden this);

//----- (00000000005E8C78) ----------------------------------------------------
// Alternative name is '_ZN16DropGUIContainerC1Ev'
__int64 __fastcall DropGUIContainer::DropGUIContainer(__int64 a1)
{
  __int64 result; // x0

  result = GUIContainer::GUIContainer(a1);
  *a1 = off_D2F2F8;
  *(a1 + 176) = 0;
  *(a1 + 168) = 0;
  *(a1 + 96) = &off_D2F480;
  *(a1 + 160) = 1065353216;
  return result;
}
// D2F2F8: using guessed type void (__fastcall *off_D2F2F8[2])(DropGUIContainer *__hidden this);
// D2F480: using guessed type __int64 (__fastcall *off_D2F480)(GUIContainer *__hidden this);

//----- (000000000061C650) ----------------------------------------------------
// Alternative name is '_ZN16DropGUIContainerD1Ev'
double __fastcall DropGUIContainer::~DropGUIContainer(__int64 a1)
{
  __int64 v1; // x9

  v1 = *(a1 + 120);
  *a1 = off_D2F2F8;
  *(a1 + 176) = 0;
  *(a1 + 168) = 0;
  *(a1 + 96) = &off_D2F480;
  *(a1 + 128) = v1;
  *(a1 + 160) = 1065353216;
  return GUIContainer::~GUIContainer(a1);
}
// D2F2F8: using guessed type void (__fastcall *off_D2F2F8[2])(DropGUIContainer *__hidden this);
// D2F480: using guessed type __int64 (__fastcall *off_D2F480)(GUIContainer *__hidden this);

//----- (00000000006C53EC) ----------------------------------------------------
__int64 __fastcall DropGUIContainer::addGameSelectableButton(__int64 a1, char *a2, char a3, __int64 a4)
{
  __int64 v7; // x20
  const char *v9; // [xsp+0h] [xbp-40h]
  _QWORD v10[3]; // [xsp+8h] [xbp-38h] BYREF

  v10[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( (a3 & 1) == 0 && !MovieClip::getChildByName(*(a1 + 112), a2) )
    return 0;
  *(a1 + 177) = 1;
  *(a1 + 168) = a4;
  v7 = GUIContainer::addButton(a1, a2, 1);
  if ( !v7 )
  {
    String::format(v10, "Unable to create GameSelectableButton '%s'", v9);
    Debugger::error(v10);
    String::~String(v10);
  }
  (*(*v7 + 384LL))(v7);
  *(a1 + 168) = 0;
  *(a1 + 177) = 0;
  return v7;
}
// 6C5460: variable 'v9' is possibly undefined

//----- (00000000006DDD68) ----------------------------------------------------
void __fastcall DropGUIContainer::putLocalizedTIDsToTextFields(__int64 a1)
{
  int TimelineChildCount; // w0
  int v3; // w20
  int i; // w21
  __int64 TimelineChild; // x0
  DropGUIContainer *v6; // x23
  MovieClip *v7; // x1
  char *TimelineChildInstanceName; // x0
  void *String; // x0
  _BYTE v10[16]; // [xsp+8h] [xbp-58h] BYREF
  __int64 v11; // [xsp+18h] [xbp-48h]

  v11 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  TimelineChildCount = MovieClip::getTimelineChildCount(a1);
  if ( TimelineChildCount >= 1 )
  {
    v3 = TimelineChildCount;
    for ( i = 0; i != v3; ++i )
    {
      TimelineChild = MovieClip::getTimelineChild(a1, i);
      if ( TimelineChild )
      {
        v6 = TimelineChild;
        if ( ((*(*TimelineChild + 120LL))(TimelineChild) & 1) != 0 )
        {
          DropGUIContainer::putLocalizedTIDsToTextFields(v6, v7);
        }
        else if ( ((*(*v6 + 128LL))(v6) & 1) != 0 )
        {
          *(v6 + 78) = 1;
          TimelineChildInstanceName = MovieClip::getTimelineChildInstanceName(a1, i);
          if ( TimelineChildInstanceName )
          {
            String::String(v10, TimelineChildInstanceName);
            if ( String::startsWith(v10, &TID_PREFIX) )
            {
              String = StringTable::getString(v10);
              TextField::setText(v6, String);
            }
            String::~String(v10);
          }
        }
      }
    }
  }
}
// 6DDDBC: variable 'v7' is possibly undefined

//----- (00000000007EF9B4) ----------------------------------------------------
// Alternative name is '_ZN16DropGUIContainerC1ERK6StringS2_'
void __fastcall DropGUIContainer::DropGUIContainer(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 MovieClip; // x0

  GUIContainer::GUIContainer(a1, a2, a3);
  *a1 = off_D2F2F8;
  *(a1 + 176) = 0;
  *(a1 + 168) = 0;
  *(a1 + 96) = &off_D2F480;
  *(a1 + 160) = 1065353216;
  MovieClip = GUIContainer::getMovieClip(a1);
  DropGUIContainer::putLocalizedTIDsToTextFields(MovieClip);
}
// D2F2F8: using guessed type void (__fastcall *off_D2F2F8[2])(DropGUIContainer *__hidden this);
// D2F480: using guessed type __int64 (__fastcall *off_D2F480)(GUIContainer *__hidden this);

//----- (0000000000868C90) ----------------------------------------------------
__int64 __fastcall DropGUIContainer::resetButtonAnimations(__int64 result)
{
  __int64 v1; // x8
  __int64 v2; // x19
  __int64 v3; // x20

  v1 = *(result + 120);
  if ( ((*(result + 128) - v1) >> 3) >= 1 )
  {
    v2 = result;
    v3 = 0;
    do
    {
      result = (*(**(v1 + 8 * v3) + 320LL))(*(v1 + 8 * v3), 0);
      v1 = *(v2 + 120);
      ++v3;
    }
    while ( v3 < ((*(v2 + 128) - v1) >> 3) );
  }
  return result;
}

//----- (00000000008BDF0C) ----------------------------------------------------
// Alternative name is '_ZN16DropGUIContainerC1EP9MovieClip'
void __fastcall DropGUIContainer::DropGUIContainer(__int64 a1, __int64 a2)
{
  GUIContainer::GUIContainer(a1);
  *a1 = off_D2F2F8;
  *(a1 + 176) = 0;
  *(a1 + 168) = 0;
  *(a1 + 96) = &off_D2F480;
  *(a1 + 160) = 1065353216;
  GUIContainer::setMovieClip(a1, a2);
  DropGUIContainer::putLocalizedTIDsToTextFields(a2);
}
// D2F2F8: using guessed type void (__fastcall *off_D2F2F8[2])(DropGUIContainer *__hidden this);
// D2F480: using guessed type __int64 (__fastcall *off_D2F480)(GUIContainer *__hidden this);

//----- (00000000008C992C) ----------------------------------------------------
__int64 __fastcall DropGUIContainer::addRadioButton(__int64 a1, char *a2)
{
  __int64 MovieClip; // x21
  __int64 Button; // x19
  _BYTE v7[16]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v8; // [xsp+18h] [xbp-28h]

  v8 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  MovieClip = GUIContainer::getMovieClip(a1);
  String::String(v7, a2);
  Button = RadioButton::createButton(MovieClip, v7, a1 + 96);
  String::~String(v7);
  return Button;
}

//----- (00000000008EA33C) ----------------------------------------------------
__int64 __fastcall DropGUIContainer::addGameButton(__int64 a1, __int64 a2, char a3)
{
  char *v4; // x1
  char *v5; // x8
  char *v6; // t1
  char *v7; // x21
  __int64 v8; // x20
  const char *v10; // [xsp+0h] [xbp-40h]
  _QWORD v11[3]; // [xsp+8h] [xbp-38h] BYREF

  v11[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v6 = *(a2 + 8);
  v4 = (a2 + 8);
  v5 = v6;
  if ( *(v4 - 1) >= 8 )
    v7 = v5;
  else
    v7 = v4;
  if ( (a3 & 1) == 0 && !MovieClip::getChildByName(*(a1 + 112), v7) )
    return 0;
  *(a1 + 176) = 1;
  v8 = GUIContainer::addButton(a1, v7, 1);
  if ( !v8 )
  {
    String::format(v11, "Unable to create GameButton '%s'", v10);
    Debugger::error(v11);
    String::~String(v11);
  }
  GameButton::resetScaleValues(v8);
  *(a1 + 176) = 0;
  return v8;
}
// 8EA3B4: variable 'v10' is possibly undefined

//----- (00000000008F22A4) ----------------------------------------------------
__int64 __fastcall DropGUIContainer::addRadioButton(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 Button; // x20

  if ( !a2 )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2043);
  Button = RadioButton::createButton(a2, a3, (a1 + 12));
  GUIContainer::addButtonManually(a1, Button);
  return Button;
}

//----- (000000000090CBF4) ----------------------------------------------------
__int64 __fastcall DropGUIContainer::addConfirmButton(unsigned __int8 *a1, __int64 a2)
{
  char *v3; // x1
  char *v4; // x8
  char *v5; // t1
  int v6; // w9
  char *v7; // x21
  __int64 v8; // x20
  const char *v10; // [xsp+0h] [xbp-40h]
  _QWORD v11[3]; // [xsp+8h] [xbp-38h] BYREF

  v11[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v5 = *(a2 + 8);
  v3 = (a2 + 8);
  v4 = v5;
  v6 = *(v3 - 1);
  a1[176] = 1;
  if ( v6 >= 8 )
    v7 = v4;
  else
    v7 = v3;
  v8 = GUIContainer::addButton(a1, v7, 1);
  if ( !v8 )
  {
    String::format(v11, "Unable to create GameButton '%s'", v10);
    Debugger::error(v11);
    String::~String(v11);
  }
  GameButton::resetScaleValues(v8);
  a1[176] = 0;
  return v8;
}
// 90CC54: variable 'v10' is possibly undefined

//----- (0000000000912D78) ----------------------------------------------------
__int64 __fastcall DropGUIContainer::addGameButton(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v6; // x20
  __int64 MovieClipByName; // x22

  if ( !a2 )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2043);
  v6 = ___Znwm(0x150u);
  GameButton::GameButton(v6);
  MovieClipByName = MovieClip::getMovieClipByName(a2, a3);
  if ( !MovieClipByName )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2043);
  MovieClip::changeTimelineChild(a2, MovieClipByName, v6);
  *(MovieClipByName + 32) = 0;
  *(MovieClipByName + 16) = xmmword_B99510;
  (*(*v6 + 304LL))(v6, MovieClipByName, 1);
  GUIContainer::addButtonManually(a1, v6);
  return v6;
}
// B99510: using guessed type __int128 xmmword_B99510;

//----- (0000000000914D78) ----------------------------------------------------
// Alternative name is '_ZN16DropGUIContainerC1ERK6StringS2_b'
void __fastcall DropGUIContainer::DropGUIContainer(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 MovieClip; // x0

  GUIContainer::GUIContainer(a1, a2, a3);
  *a1 = off_D2F2F8;
  *(a1 + 176) = 0;
  *(a1 + 168) = 0;
  *(a1 + 96) = &off_D2F480;
  *(a1 + 160) = 1065353216;
  MovieClip = GUIContainer::getMovieClip(a1);
  DropGUIContainer::putLocalizedTIDsToTextFields(MovieClip);
}
// D2F2F8: using guessed type void (__fastcall *off_D2F2F8[2])(DropGUIContainer *__hidden this);
// D2F480: using guessed type __int64 (__fastcall *off_D2F480)(GUIContainer *__hidden this);

//----- (000000000091C218) ----------------------------------------------------
__int64 __fastcall DropGUIContainer::addConfirmButton(unsigned __int8 *a1, char *a2)
{
  __int64 v3; // x20
  const char *v5; // [xsp+0h] [xbp-40h]
  _QWORD v6[3]; // [xsp+8h] [xbp-38h] BYREF

  v6[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  a1[176] = 1;
  v3 = GUIContainer::addButton(a1, a2, 1);
  if ( !v3 )
  {
    String::format(v6, "Unable to create GameButton '%s'", v5);
    Debugger::error(v6);
    String::~String(v6);
  }
  GameButton::resetScaleValues(v3);
  a1[176] = 0;
  return v3;
}
// 91C268: variable 'v5' is possibly undefined
