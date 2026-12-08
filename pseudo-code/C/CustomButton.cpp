//
// Group: CustomButton
// Total functions: 38
//

//----- (000000000018B258) ----------------------------------------------------
__int64 __fastcall CustomButton::touchIn(_DWORD *a1, int a2)
{
  __int64 result; // x0

  result = Sprite::touchIn(a1, a2);
  if ( a1[34] == a2 )
    return (*(*a1 + 320LL))(a1, 1);
  return result;
}

//----- (000000000019258C) ----------------------------------------------------
__int64 __fastcall CustomButton::setMovieClip(__int64 a1, __int64 a2, char a3)
{
  return (*(*a1 + 304LL))(a1, a2, a3 & 1);
}

//----- (000000000019C6B0) ----------------------------------------------------
__int64 __fastcall CustomButton::touchCancelled(__int64 a1, char a2)
{
  __int64 result; // x0

  result = Sprite::touchCancelled(a1, a2);
  *(a1 + 136) = -1;
  return result;
}

//----- (00000000001AD6D0) ----------------------------------------------------
void __fastcall CustomButton::~CustomButton(void *a1)
{
  CustomButton::~CustomButton(a1);
  ___ZdlPv(a1);
}

//----- (000000000025FA24) ----------------------------------------------------
__int64 __fastcall CustomButton::updateContinuousPresses(__int64 result, float a2)
{
  _DWORD *v2; // x19
  int v3; // w1
  _DWORD *v5; // x20
  __int64 v6; // x9
  float v7; // s0
  int v8; // w8
  __int64 v9; // x9

  v2 = result;
  if ( *(result + 112) == -1000
    || !*(result + 208)
    || (v3 = *(result + 136), v3 == -1)
    || (result = Sprite::isTouchIn(result, v3), (result & 1) == 0) )
  {
    v5 = v2 + 48;
    goto LABEL_10;
  }
  v5 = v2 + 48;
  v6 = 49;
  v7 = *(v2 + 48) + a2;
  *(v2 + 48) = v7;
  v8 = v2[51];
  if ( v8 > 0 )
    v6 = 50;
  if ( v7 >= *&v2[v6] )
  {
    v9 = *v2;
    v2[51] = v8 + 1;
    (*(v9 + 320))(v2, 2);
    result = (*(*v2 + 288LL))(v2);
LABEL_10:
    *v5 = 0;
  }
  return result;
}

//----- (000000000026BD64) ----------------------------------------------------
__int64 __fastcall CustomButton::isContinuousPressesEnabled(__int64 a1)
{
  return *(a1 + 208);
}

//----- (000000000027EE38) ----------------------------------------------------
__int64 __fastcall CustomButton::getButtonListener(__int64 a1)
{
  return *(a1 + 144);
}

//----- (00000000002A8180) ----------------------------------------------------
__int64 __fastcall CustomButton::setTimelineMovieClip(__int64 *a1, __int64 a2)
{
  __int64 v2; // x2
  __int64 *v3; // x9
  __int64 v6; // x21
  __int64 v7; // x8
  __int64 v8; // x1

  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  *(a2 + 64) = 1;
  v2 = a1[19];
  v3 = *(a2 + 72);
  *(a2 + 16) = *(v2 + 16);
  *(a2 + 32) = *(v2 + 32);
  *(a2 + 36) = *(v2 + 36);
  v6 = *v3;
  MovieClip::changeTimelineChild(a2, *v3, v2);
  if ( v6 )
    (*(*v6 + 8LL))(v6);
  v7 = *a1;
  a1[13] = a2;
  v8 = *(a1 + 28);
  *(a1 + 28) = -1;
  return (*(v7 + 320))(a1, v8);
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (00000000003602B4) ----------------------------------------------------
__int64 __fastcall CustomButton::setState(__int64 result, unsigned int a2)
{
  int v2; // w8
  __int64 v3; // x8

  v2 = *(result + 112);
  if ( v2 != a2 && v2 != -1000 )
  {
    v3 = *result;
    *(result + 112) = a2;
    return (*(v3 + 344))(result, *(result + 104), a2);
  }
  return result;
}

//----- (0000000000362338) ----------------------------------------------------
__int64 __fastcall CustomButton::buttonPressed(__int64 a1)
{
  __int64 result; // x0

  result = *(a1 + 144);
  if ( result )
    return (*(*result + 8LL))(result, a1);
  return result;
}

//----- (00000000003FD554) ----------------------------------------------------
const char *__fastcall CustomButton::getStateStartFrameLabel(__int64 a1, int a2)
{
  if ( a2 > 0 )
  {
    if ( a2 != 2 )
    {
      if ( a2 == 1 )
        return "Down";
      return 0;
    }
    return "Clicked";
  }
  else
  {
    if ( a2 != -1000 )
    {
      if ( !a2 )
        return "Idle";
      return 0;
    }
    return "Disabled";
  }
}

//----- (000000000041919C) ----------------------------------------------------
__int64 __fastcall CustomButton::setDisplayObject(__int64 a1, __int64 a2, char a3)
{
  void *v4; // x0
  void *v5; // x22
  const char *v8; // x0
  __int64 v9; // x1
  __int64 MovieClip; // x0
  __int64 v11; // x2
  __int64 *v12; // x9
  __int64 v13; // x20
  __int64 v14; // x21
  __int64 v15; // x8
  __int64 v16; // x1
  __int64 v17; // x8
  unsigned int v18; // w20

  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  v4 = *(a1 + 152);
  v5 = *(a1 + 104);
  if ( v4 != v5 )
  {
    if ( v4 )
    {
      (*(*v4 + 8LL))(v4);
      v5 = *(a1 + 104);
    }
    *(a1 + 152) = 0;
  }
  if ( v5 )
  {
    MovieClip::~MovieClip(v5);
    ___ZdlPv(v5);
  }
  *(a1 + 152) = a2;
  *(a1 + 96) = 0;
  *(a1 + 104) = 0;
  if ( ((*(*a2 + 120LL))(a2) & 1) != 0 )
    *(a1 + 96) = a2;
  if ( (a3 & 1) != 0 && *(a1 + 160) )
  {
    v8 = (a1 + 168);
    if ( *(a1 + 164) > 7 )
      v8 = *v8;
    if ( ResourceManager::isResourceLoadingOrLoaded(v8) || ResourceManager::sm_lazyLoadingEnabled )
    {
      MovieClip = ResourceManager::getMovieClip(a1 + 160, a1 + 176);
      *(MovieClip + 64) = 1;
      v11 = *(a1 + 152);
      v12 = *(MovieClip + 72);
      v13 = MovieClip;
      *(MovieClip + 16) = *(v11 + 16);
      *(MovieClip + 32) = *(v11 + 32);
      *(MovieClip + 36) = *(v11 + 36);
      v14 = *v12;
      MovieClip::changeTimelineChild(MovieClip, *v12, v11);
      if ( v14 )
        (*(*v14 + 8LL))(v14);
      v15 = *a1;
      *(a1 + 104) = v13;
      v16 = *(a1 + 112);
      *(a1 + 112) = -1;
      (*(v15 + 320))(a1, v16);
      goto LABEL_24;
    }
    Debugger::warning();
  }
  *(a1 + 104) = 0;
  if ( ((*(*a2 + 120LL))(a2) & 1) != 0 )
  {
    v9 = *(a1 + 96);
    *(a1 + 104) = v9;
    if ( !v9 )
      goto LABEL_25;
    goto LABEL_26;
  }
LABEL_24:
  v9 = *(a1 + 104);
  if ( !v9 )
LABEL_25:
    v9 = *(a1 + 152);
LABEL_26:
  Sprite::addChild(a1, v9);
  v17 = *a1;
  v18 = *(a1 + 112);
  *(a1 + 112) = -1;
  (*(v17 + 320))(a1, 0);
  (*(*a1 + 328LL))(a1);
  return (*(*a1 + 320LL))(a1, v18);
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// 11F03C0: using guessed type char ResourceManager::sm_lazyLoadingEnabled;

//----- (000000000041F76C) ----------------------------------------------------
__int64 __fastcall CustomButton::setEnabled(_DWORD *a1, char a2)
{
  int v2; // w8
  __int64 result; // x0
  __int64 v5; // x8

  v2 = a1[35];
  if ( (a2 & 1) != 0 )
  {
    result = DisplayObject::disableRenderConfigBits(a1, v2);
    if ( a1[28] == -1000 )
    {
      v5 = *a1;
      a1[28] = -1;
      return (*(v5 + 320))(a1, 0);
    }
  }
  else
  {
    DisplayObject::enableRenderConfigBits(a1, v2);
    return (*(*a1 + 320LL))(a1, 4294966296LL);
  }
  return result;
}

//----- (00000000005096E0) ----------------------------------------------------
__int64 __fastcall CustomButton::touchOut(_DWORD *a1, char a2)
{
  __int64 result; // x0

  result = Sprite::touchOut(a1, a2);
  if ( a1[28] != 2 )
    return (*(*a1 + 320LL))(a1, 0);
  return result;
}

//----- (0000000000537700) ----------------------------------------------------
__int64 __fastcall CustomButton::setButtonListener(__int64 result, __int64 a2)
{
  *(result + 144) = a2;
  return result;
}

//----- (00000000005716D8) ----------------------------------------------------
__int64 __fastcall CustomButton::touchPressed(_DWORD *a1, __int64 a2)
{
  int v4; // w8

  if ( a1[28] != -1000 )
  {
    (*(*a1 + 320LL))(a1, 1);
    v4 = *(a2 + 80);
    a1[51] = 0;
    a1[48] = 0;
    a1[34] = v4;
  }
  Sprite::touchPressed(a1, a2);
  return 1;
}

//----- (0000000000589FB4) ----------------------------------------------------
void __fastcall CustomButton::setNumberText(__int64 a1, int a2, char a3)
{
  __int64 TextFieldByName; // x0

  TextFieldByName = MovieClip::getTextFieldByName(*(a1 + 96), CustomButton::DEFAULT_TEXT_INSTANCE_NAME);
  if ( TextFieldByName )
    TextField::setNumberText(TextFieldByName, a2, a3 & 1);
}
// DD4F18: using guessed type char *CustomButton::DEFAULT_TEXT_INSTANCE_NAME;

//----- (0000000000607624) ----------------------------------------------------
const char *__fastcall CustomButton::getStateEndFrameLabel(__int64 a1, int a2)
{
  if ( a2 > 0 )
  {
    if ( a2 != 2 )
    {
      if ( a2 == 1 )
        return "DownEnd";
      return 0;
    }
    return "ClickedEnd";
  }
  else
  {
    if ( a2 != -1000 )
    {
      if ( !a2 )
        return "IdleEnd";
      return 0;
    }
    return "DisabledEnd";
  }
}

//----- (0000000000628ABC) ----------------------------------------------------
void __fastcall CustomButton::updateHitArea(__int64 a1)
{
  _QWORD *v1; // x20
  __int64 v3; // x0

  v1 = *(a1 + 80);
  if ( !v1 )
  {
    v1 = ___Znwm(0x10u);
    Rect::Rect(v1);
    *(a1 + 80) = v1;
    v3 = *(a1 + 104);
    if ( v3 )
      goto LABEL_3;
LABEL_5:
    v3 = *(a1 + 152);
    goto LABEL_3;
  }
  v3 = *(a1 + 104);
  if ( !v3 )
    goto LABEL_5;
LABEL_3:
  DisplayObject::getBounds(v3, a1, v1, 0);
  Sprite::setHitArea(a1, *(a1 + 80));
  *(a1 + 65) = 1;
}

//----- (000000000063214C) ----------------------------------------------------
bool __fastcall CustomButton::isEnabled(__int64 a1)
{
  return *(a1 + 112) != -1000;
}

//----- (0000000000669E50) ----------------------------------------------------
void __fastcall CustomButton::destructClips(__int64 a1)
{
  void *v2; // x0
  void *v3; // x20

  v2 = *(a1 + 152);
  v3 = *(a1 + 104);
  if ( v2 != v3 )
  {
    if ( v2 )
    {
      (*(*v2 + 8LL))(v2);
      v3 = *(a1 + 104);
    }
    *(a1 + 152) = 0;
  }
  if ( v3 )
  {
    MovieClip::~MovieClip(v3);
    ___ZdlPv(v3);
  }
  *(a1 + 104) = 0;
}

//----- (000000000069C784) ----------------------------------------------------
// Alternative name is '_ZN12CustomButtonD1Ev'
double __fastcall CustomButton::~CustomButton(__int64 a1)
{
  void *v2; // x0
  void *v3; // x20
  __int64 v4; // x0

  v2 = *(a1 + 152);
  v3 = *(a1 + 104);
  *a1 = off_D745C0;
  if ( v2 != v3 )
  {
    if ( v2 )
    {
      (*(*v2 + 8LL))(v2);
      v3 = *(a1 + 104);
    }
    *(a1 + 152) = 0;
  }
  if ( v3 )
  {
    MovieClip::~MovieClip(v3);
    ___ZdlPv(v3);
  }
  *(a1 + 208) = 0;
  *(a1 + 136) = 0;
  *(a1 + 96) = 0;
  *(a1 + 104) = 0;
  *(a1 + 112) = 0;
  *(a1 + 200) = 1036831949;
  *(a1 + 192) = 0x3F19999A00000000LL;
  *(a1 + 144) = 0;
  *(a1 + 152) = 0;
  String::operator=(a1 + 160, &str_11_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12659);
  v4 = String::operator=(a1 + 176, &str_11_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12659);
  *(a1 + 140) = 0;
  *(a1 + 209) = 1;
  String::~String(v4);
  String::~String(a1 + 160);
  String::~String(a1 + 120);
  return Sprite::~Sprite(a1);
}
// D745C0: using guessed type void (__fastcall *off_D745C0[2])(CustomButton *__hidden this);

//----- (00000000006CE51C) ----------------------------------------------------
__int64 __fastcall CustomButton::setTimelineResource(__int64 a1, __int64 a2, __int64 a3)
{
  String::operator=(a1 + 160, a2);
  return String::operator=(a1 + 176, a3);
}

//----- (00000000006DB470) ----------------------------------------------------
__int64 __fastcall CustomButton::updateTimelineClip(__int64 result, __int64 a2, unsigned int a3)
{
  __int64 v5; // x22
  char *v6; // x0
  int FrameIndex; // w20
  char *v8; // x0
  unsigned int v9; // w23
  char *v10; // x0
  int v11; // w24
  char *v12; // x0
  int v13; // w1
  int v14; // w2

  if ( a2 )
  {
    v5 = result;
    v6 = (*(*result + 352LL))(result, 0);
    FrameIndex = MovieClip::getFrameIndex(a2, v6);
    v8 = (*(*v5 + 360LL))(v5, 0);
    v9 = MovieClip::getFrameIndex(a2, v8);
    if ( a3 )
    {
      v10 = (*(*v5 + 352LL))(v5, a3);
      v11 = MovieClip::getFrameIndex(a2, v10);
      v12 = (*(*v5 + 360LL))(v5, a3);
      result = MovieClip::getFrameIndex(a2, v12);
    }
    else
    {
      v11 = FrameIndex;
      result = v9;
    }
    if ( v11 == -1 )
      v13 = FrameIndex;
    else
      v13 = v11;
    if ( v11 == -1 )
      v14 = v9;
    else
      v14 = result;
    if ( v13 != -1 )
    {
      if ( v14 == -1 )
        return MovieClip::gotoAndStopFrameIndex(a2, v13);
      else
        return MovieClip::gotoAndPlayFrameIndex(a2, v13, v14);
    }
  }
  return result;
}

//----- (0000000000733318) ----------------------------------------------------
__int64 __fastcall CustomButton::getContinuousPressCount(__int64 a1)
{
  return *(a1 + 204);
}

//----- (0000000000738E9C) ----------------------------------------------------
__int64 __fastcall CustomButton::getButtonState(__int64 a1)
{
  return *(a1 + 112);
}

//----- (000000000074EB20) ----------------------------------------------------
// Alternative name is '_ZN12CustomButtonC1Ev'
__int64 __fastcall CustomButton::CustomButton(__int64 a1)
{
  Sprite::Sprite(a1, 1);
  *a1 = off_D745C0;
  String::String((a1 + 120));
  String::String((a1 + 160));
  String::String((a1 + 176));
  *(a1 + 208) = 0;
  *(a1 + 136) = 0;
  *(a1 + 96) = 0;
  *(a1 + 104) = 0;
  *(a1 + 112) = 0;
  *(a1 + 200) = 1036831949;
  *(a1 + 192) = 0x3F19999A00000000LL;
  *(a1 + 144) = 0;
  *(a1 + 152) = 0;
  String::operator=(a1 + 160, &str_11_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12659);
  String::operator=(a1 + 176, &str_11_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12659);
  *(a1 + 209) = 1;
  *(a1 + 64) = 1;
  *(a1 + 140) = 4;
  String::operator=(a1 + 160, CustomButton::sm_defaultTimelineFileName);
  return String::operator=(a1 + 176, CustomButton::sm_defaultTimelineExportName);
}
// D745C0: using guessed type void (__fastcall *off_D745C0[2])(CustomButton *__hidden this);
// 11F00A8: using guessed type _QWORD CustomButton::sm_defaultTimelineExportName[2];
// 11F0500: using guessed type _QWORD CustomButton::sm_defaultTimelineFileName[2];

//----- (000000000074FFAC) ----------------------------------------------------
__int64 __fastcall CustomButton::setContinuousPressFrequency(__int64 result, float a2, float a3)
{
  *(result + 196) = a2;
  *(result + 200) = a3;
  return result;
}

//----- (00000000007CFD2C) ----------------------------------------------------
__int64 __fastcall CustomButton::touchReleased(__int64 a1, __int64 a2)
{
  bool isTouchIn; // w21

  isTouchIn = Sprite::isTouchIn(a1, *(a2 + 80));
  Sprite::touchReleased(a1, a2);
  *(a1 + 136) = -1;
  if ( isTouchIn && *(a1 + 112) != -1000 && (!*(a1 + 208) || *(a1 + 204) <= 0) )
  {
    (*(*a1 + 320LL))(a1, 2);
    if ( *(a1 + 209) )
      (*(*a1 + 336LL))(a1);
    (*(*a1 + 288LL))(a1);
  }
  return 1;
}

//----- (000000000086E9B8) ----------------------------------------------------
__int64 __fastcall CustomButton::setAnalyticsName(__int64 a1, __int64 a2)
{
  return String::operator=(a1 + 120, a2);
}

//----- (00000000008A410C) ----------------------------------------------------
__int64 __fastcall CustomButton::setDisabledRenderConfigBits(__int64 result, int a2)
{
  __int64 v2; // x19
  int v4; // w8

  v2 = result;
  if ( *(result + 112) == -1000 )
  {
    result = DisplayObject::disableRenderConfigBits(result, *(result + 140));
    v4 = *(v2 + 112);
    *(v2 + 140) = a2;
    if ( v4 == -1000 )
      return DisplayObject::enableRenderConfigBits(v2, a2);
  }
  else
  {
    *(result + 140) = a2;
  }
  return result;
}

//----- (00000000008A6808) ----------------------------------------------------
__int64 __fastcall CustomButton::enableContinuousPresses(__int64 result, char a2)
{
  *(result + 208) = a2 & 1;
  if ( (a2 & 1) == 0 )
    *(result + 192) = 0;
  return result;
}

//----- (00000000008C28C8) ----------------------------------------------------
__int64 __fastcall CustomButton::setDefaultTimelineResource(__int64 a1, __int64 a2)
{
  String::operator=(CustomButton::sm_defaultTimelineFileName, a1);
  return String::operator=(CustomButton::sm_defaultTimelineExportName, a2);
}
// 11F00A8: using guessed type _QWORD CustomButton::sm_defaultTimelineExportName[2];
// 11F0500: using guessed type _QWORD CustomButton::sm_defaultTimelineFileName[2];

//----- (00000000008C6D34) ----------------------------------------------------
void __fastcall CustomButton::setText(__int64 a1, __int64 a2)
{
  MovieClip::setText(*(a1 + 96), CustomButton::DEFAULT_TEXT_INSTANCE_NAME, a2);
}
// DD4F18: using guessed type char *CustomButton::DEFAULT_TEXT_INSTANCE_NAME;

//----- (00000000008E2918) ----------------------------------------------------
__int64 __fastcall CustomButton::changeDisplayObject(__int64 *a1, _BYTE *a2)
{
  __int64 result; // x0
  __int64 v5; // x21
  __int64 v6; // x8
  unsigned int v7; // w20

  result = a1[13];
  if ( result )
  {
    v5 = **(result + 72);
    MovieClip::changeTimelineChild(result, v5, a2);
    if ( v5 )
      (*(*v5 + 8LL))(v5);
    a1[19] = a2;
    if ( ((*(*a2 + 120LL))(a2) & 1) != 0 )
    {
      a1[12] = a2;
      a2[64] = 1;
    }
    else
    {
      a1[12] = a1[13];
    }
    v6 = *a1;
    v7 = *(a1 + 28);
    *(a1 + 28) = -1;
    (*(v6 + 320))(a1, 0);
    (*(*a1 + 328))(a1);
    return (*(*a1 + 320))(a1, v7);
  }
  return result;
}

//----- (00000000008F219C) ----------------------------------------------------
__int64 __fastcall CustomButton::render(float32x2_t *a1, float32x2_t *a2, unsigned __int8 *a3, int a4, long double a5)
{
  char v6; // w20
  unsigned __int64 v7; // x8

  v6 = Sprite::render(a1, a2, a3, a4, a5);
  if ( a1[14].n64_u32[0] == 2 )
  {
    v7 = a1[13].n64_u64[0];
    if ( v7 )
    {
      if ( *(v7 + 69) == 2 )
        (*(a1->n64_u64[0] + 320))(a1, 0);
    }
  }
  if ( a1[26].n64_u8[2] && *(a1[13].n64_u64[0] + 69) == 2 )
    (*(a1->n64_u64[0] + 344))(a1);
  return v6 & 1;
}

//----- (000000000095C380) ----------------------------------------------------
__int64 __fastcall CustomButton::getNumberValue(__int64 a1)
{
  __int64 result; // x0

  result = MovieClip::getTextFieldByName(*(a1 + 96), CustomButton::DEFAULT_TEXT_INSTANCE_NAME);
  if ( result )
    return TextField::getNumberValue(result);
  return result;
}
// DD4F18: using guessed type char *CustomButton::DEFAULT_TEXT_INSTANCE_NAME;

//----- (0000000000A034F4) ----------------------------------------------------
__int64 CustomButton::isCustomButton()
{
  return 1;
}
