//
// Group: GUIContainer
// Total functions: 31
//

//----- (0000000000197B74) ----------------------------------------------------
void __fastcall GUIContainer::addButtonManually(_QWORD *a1, __int64 a2)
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

  CustomButton::setButtonListener(a2, (a1 + 12));
  v5 = a1[16];
  v4 = a1[17];
  if ( v5 != v4 )
  {
    *v5 = a2;
    a1[16] = v5 + 1;
    return;
  }
  v6 = a1[15];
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
  a1[15] = v12;
  a1[16] = v14;
  a1[17] = &v12[8 * v11];
  if ( v6 )
    ___ZdlPv(v6);
}

//----- (000000000021459C) ----------------------------------------------------
// Alternative name is '_ZN12GUIContainerC1EPKcS1_'
__int64 __fastcall GUIContainer::GUIContainer(__int64 a1, char *a2, char *a3)
{
  __int64 v6; // x8
  __int64 MovieClip; // x0
  _BYTE v9[16]; // [xsp+0h] [xbp-40h] BYREF

  Sprite::Sprite(a1, 1);
  *a1 = off_D49678;
  *(a1 + 128) = 0;
  *(a1 + 136) = 0;
  *(a1 + 120) = 0;
  *(a1 + 96) = &off_D497D8;
  String::String((a1 + 144));
  String::operator=(a1 + 144, &str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12662);
  v6 = *(a1 + 120);
  *(a1 + 112) = 0;
  *(a1 + 104) = 1;
  *(a1 + 128) = v6;
  *(a1 + 64) = 1;
  String::String(v9, a3);
  String::operator=(a1 + 144, v9);
  String::~String(v9);
  MovieClip = ResourceManager::getMovieClip(a2, a3);
  return (*(*a1 + 288LL))(a1, MovieClip);
}
// D49678: using guessed type void (__fastcall *off_D49678[2])(GUIContainer *__hidden this);
// D497D8: using guessed type __int64 (__fastcall *off_D497D8)(GUIContainer *__hidden this);

//----- (000000000025CC94) ----------------------------------------------------
__int64 __fastcall GUIContainer::setChildVisible(__int64 a1, __int64 a2, char a3)
{
  __int64 v3; // x1
  __int64 v4; // x8
  __int64 v5; // t1
  __int64 result; // x0

  v5 = *(a2 + 8);
  v3 = a2 + 8;
  v4 = v5;
  if ( *(v3 - 4) >= 8 )
    v3 = v4;
  result = (*(*a1 + 320LL))(a1, v3, 0);
  if ( result )
    *(result + 8) = a3 & 1;
  return result;
}

//----- (00000000002763A4) ----------------------------------------------------
// Alternative name is '_ZN12GUIContainerC1EP9MovieClipRK6String'
__int64 __fastcall GUIContainer::GUIContainer(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // x0
  __int64 v7; // x8

  Sprite::Sprite(a1, 1);
  *a1 = off_D49678;
  *(a1 + 128) = 0;
  *(a1 + 136) = 0;
  *(a1 + 120) = 0;
  *(a1 + 96) = &off_D497D8;
  String::String((a1 + 144));
  v6 = String::operator=(a1 + 144, &str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12662);
  v7 = *(a1 + 120);
  *(a1 + 112) = 0;
  *(a1 + 104) = 1;
  *(a1 + 128) = v7;
  *(a1 + 64) = 1;
  String::operator=(v6, a3);
  return (*(*a1 + 288LL))(a1, a2);
}
// D49678: using guessed type void (__fastcall *off_D49678[2])(GUIContainer *__hidden this);
// D497D8: using guessed type __int64 (__fastcall *off_D497D8)(GUIContainer *__hidden this);

//----- (00000000002E7670) ----------------------------------------------------
__int64 __fastcall GUIContainer::addButton(unsigned __int8 *a1, char *a2, char a3)
{
  __int64 v6; // x21
  __int64 v7; // x0
  int v8; // w8
  __int64 v9; // x23
  int *v10; // x20
  char *ExportName; // x0
  _BYTE v13[16]; // [xsp+0h] [xbp-80h] BYREF
  _DWORD v14[4]; // [xsp+10h] [xbp-70h] BYREF
  _QWORD v15[2]; // [xsp+20h] [xbp-60h] BYREF
  _QWORD v16[2]; // [xsp+30h] [xbp-50h] BYREF
  int v17[4]; // [xsp+40h] [xbp-40h] BYREF
  __int64 v18; // [xsp+58h] [xbp-28h] BYREF

  v18 = 0;
  v6 = (*(*a1 + 320LL))(a1, a2, &v18);
  if ( v6 && v18 )
  {
    v7 = (*(*a1 + 328LL))(a1);
    v8 = a1[104];
    v9 = v7;
    *(v7 + 209) = v8;
    if ( v8 )
    {
      String::String(v13, a2);
      CustomButton::setAnalyticsName(v9, v13);
      String::~String(v13);
    }
    MovieClip::changeTimelineChild(v18, v6, v9);
    *(v6 + 32) = 0;
    *(v6 + 13) = 0;
    *(v6 + 9) = -1;
    *(v6 + 16) = xmmword_B99510;
    *(v6 + 15) = 0;
    (*(*v9 + 304LL))(v9, v6, a3 & 1);
    GUIContainer::addButtonManually(a1, v9);
    return v9;
  }
  String::String(v17);
  if ( !v6 )
  {
    v10 = v16;
    String::format(v16, "Unable to find instanceName %s to create a button in ");
    goto LABEL_10;
  }
  if ( !*(v6 + 48) )
  {
    v10 = v15;
    String::format(v15, "Parent null for instanceName %s in ");
LABEL_10:
    String::operator=(v17, v10);
    String::~String(v10);
  }
  if ( *(a1 + 36) )
  {
    String::operator+=(v17, a1 + 36);
  }
  else if ( MovieClip::getExportName(*(a1 + 14)) )
  {
    ExportName = MovieClip::getExportName(*(a1 + 14));
    String::String(v14, ExportName);
    String::operator+=(v17, v14);
    String::~String(v14);
  }
  Debugger::warning();
  String::~String(v17);
  return 0;
}
// B99510: using guessed type __int128 xmmword_B99510;

//----- (0000000000317308) ----------------------------------------------------
__int64 GUIContainer::createButton()
{
  __int64 v0; // x19

  v0 = ___Znwm(0xD8u);
  CustomButton::CustomButton(v0);
  return v0;
}

//----- (000000000039D8A0) ----------------------------------------------------
__int64 __fastcall GUIContainer::createScrollArea(__int64 a1, char *a2, __int16 a3)
{
  return GUIContainer::createScrollArea(*(a1 + 112), a2, a3);
}

//----- (00000000003AD3B0) ----------------------------------------------------
__int64 __fastcall GUIContainer::getTextField(__int64 a1, __int64 a2)
{
  __int64 result; // x0
  __int64 v3; // x19

  result = (*(*a1 + 320LL))(a1, a2, 0);
  if ( result )
  {
    v3 = result;
    if ( ((*(*result + 128LL))(result) & 1) != 0 )
      return v3;
    else
      return 0;
  }
  return result;
}

//----- (00000000003B32D0) ----------------------------------------------------
__int64 __fastcall GUIContainer::getMovieClipByName(__int64 a1, __int64 a2)
{
  __int64 result; // x0
  __int64 v3; // x19

  result = (*(*a1 + 320LL))(a1, a2, 0);
  if ( result )
  {
    v3 = result;
    if ( ((*(*result + 120LL))(result) & 1) != 0 )
      return v3;
    else
      return 0;
  }
  return result;
}

//----- (00000000003E5E4C) ----------------------------------------------------
__int64 __fastcall GUIContainer::findChild(__int64 a1, char *a2, _QWORD *a3)
{
  if ( a3 )
    *a3 = *(a1 + 112);
  return MovieClip::getChildByName(*(a1 + 112), a2);
}

//----- (0000000000492B84) ----------------------------------------------------
__int64 __fastcall GUIContainer::setChildVisible(__int64 a1, __int64 a2, char a3)
{
  __int64 result; // x0

  result = (*(*a1 + 320LL))(a1, a2, 0);
  if ( result )
    *(result + 8) = a3 & 1;
  return result;
}

//----- (0000000000492BBC) ----------------------------------------------------
// Alternative name is '_ZN12GUIContainerC1ERK6StringS2_'
__int64 __fastcall GUIContainer::GUIContainer(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // x0
  __int64 v7; // x8
  __int64 MovieClip; // x1

  Sprite::Sprite(a1, 1);
  *a1 = off_D49678;
  *(a1 + 128) = 0;
  *(a1 + 136) = 0;
  *(a1 + 120) = 0;
  *(a1 + 96) = &off_D497D8;
  String::String((a1 + 144));
  v6 = String::operator=(a1 + 144, &str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12662);
  v7 = *(a1 + 120);
  *(a1 + 112) = 0;
  *(a1 + 104) = 1;
  *(a1 + 128) = v7;
  *(a1 + 64) = 1;
  String::operator=(v6, a3);
  MovieClip = ResourceManager::getMovieClip(a2, a3);
  return (*(*a1 + 288LL))(a1, MovieClip);
}
// D49678: using guessed type void (__fastcall *off_D49678[2])(GUIContainer *__hidden this);
// D497D8: using guessed type __int64 (__fastcall *off_D497D8)(GUIContainer *__hidden this);

//----- (000000000056DF2C) ----------------------------------------------------
void __fastcall GUIContainer::setMovieClip(__int64 a1, __int64 a2)
{
  void *v2; // x21

  v2 = *(a1 + 112);
  if ( v2 != a2 && v2 )
  {
    MovieClip::~MovieClip(*(a1 + 112));
    ___ZdlPv(v2);
  }
  *(a1 + 112) = a2;
  if ( a2 )
  {
    *(a2 + 64) = 1;
    Sprite::addChild(a1, a2);
  }
}

//----- (00000000005C49B4) ----------------------------------------------------
__int64 __fastcall GUIContainer::getTextField(__int64 a1, __int64 a2)
{
  __int64 v2; // x1
  __int64 v3; // x8
  __int64 v4; // t1
  __int64 result; // x0
  __int64 v6; // x19

  v4 = *(a2 + 8);
  v2 = a2 + 8;
  v3 = v4;
  if ( *(v2 - 4) >= 8 )
    v2 = v3;
  result = (*(*a1 + 320LL))(a1, v2, 0);
  if ( result )
  {
    v6 = result;
    if ( ((*(*result + 128LL))(result) & 1) != 0 )
      return v6;
    else
      return 0;
  }
  return result;
}

//----- (00000000005CBB58) ----------------------------------------------------
__int64 __fastcall GUIContainer::getMovieClipByName(__int64 a1, __int64 a2)
{
  __int64 v2; // x1
  __int64 v3; // x8
  __int64 v4; // t1
  __int64 result; // x0
  __int64 v6; // x19

  v4 = *(a2 + 8);
  v2 = a2 + 8;
  v3 = v4;
  if ( *(v2 - 4) >= 8 )
    v2 = v3;
  result = (*(*a1 + 320LL))(a1, v2, 0);
  if ( result )
  {
    v6 = result;
    if ( ((*(*result + 120LL))(result) & 1) != 0 )
      return v6;
    else
      return 0;
  }
  return result;
}

//----- (00000000005E2B8C) ----------------------------------------------------
// Alternative name is '_ZN12GUIContainerC1Ev'
__int64 __fastcall GUIContainer::GUIContainer(__int64 a1)
{
  __int64 result; // x0
  __int64 v3; // x8

  Sprite::Sprite(a1, 1);
  *a1 = off_D49678;
  *(a1 + 128) = 0;
  *(a1 + 136) = 0;
  *(a1 + 120) = 0;
  *(a1 + 96) = &off_D497D8;
  String::String((a1 + 144));
  result = String::operator=(a1 + 144, &str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12662);
  v3 = *(a1 + 120);
  *(a1 + 112) = 0;
  *(a1 + 104) = 1;
  *(a1 + 64) = 1;
  *(a1 + 128) = v3;
  return result;
}
// D49678: using guessed type void (__fastcall *off_D49678[2])(GUIContainer *__hidden this);
// D497D8: using guessed type __int64 (__fastcall *off_D497D8)(GUIContainer *__hidden this);

//----- (00000000005EC5AC) ----------------------------------------------------
__int64 __fastcall GUIContainer::destructButtons(__int64 result)
{
  __int64 v1; // x8
  _QWORD *v2; // x19
  __int64 v3; // x9
  __int64 v4; // x21
  _QWORD *v5; // x20

  v1 = *(result + 120);
  v2 = result;
  v3 = *(result + 128) - v1;
  if ( (v3 >> 3) >= 1 )
  {
    v4 = (v3 >> 3) - 1LL;
    while ( 1 )
    {
      v5 = *(v1 + 8 * v4);
      if ( !v5[6] )
      {
        result = v2[14];
        if ( result )
          result = MovieClip::removeTimelineChild(result, v5);
      }
      if ( v5 )
        result = (*(*v5 + 8LL))(v5);
      if ( v4-- < 1 )
        break;
      v1 = v2[15];
    }
    v1 = v2[15];
  }
  v2[16] = v1;
  return result;
}

//----- (0000000000623BA8) ----------------------------------------------------
__int64 __fastcall GUIContainer::addButton(unsigned __int8 *a1, __int64 a2, char a3)
{
  char *v3; // x1
  char *v4; // x8
  char *v5; // t1
  char v6; // w2

  v5 = *(a2 + 8);
  v3 = (a2 + 8);
  v4 = v5;
  v6 = a3 & 1;
  if ( *(v3 - 1) >= 8 )
    v3 = v4;
  return GUIContainer::addButton(a1, v3, v6);
}

//----- (00000000006E1B5C) ----------------------------------------------------
void __fastcall GUIContainer::setNumberText(__int64 a1, __int64 a2, int a3, char a4)
{
  __int64 v6; // x0
  __int64 v7; // x22
  _QWORD v8[2]; // [xsp+0h] [xbp-30h] BYREF

  v6 = (*(*a1 + 320LL))(a1, a2, 0);
  if ( v6 && (v7 = v6, ((*(*v6 + 128LL))(v6) & 1) != 0) )
  {
    TextField::setNumberText(v7, a3, a4 & 1);
  }
  else
  {
    String::format(v8, "Unable to find TextField with instance name %s");
    Debugger::warning();
    String::~String(v8);
  }
}

//----- (000000000073C51C) ----------------------------------------------------
__int64 __fastcall GUIContainer::getChildByName(__int64 a1, __int64 a2)
{
  return (*(*a1 + 320LL))(a1, a2, 0);
}

//----- (000000000075BF00) ----------------------------------------------------
__int64 __fastcall GUIContainer::createScrollArea(__int64 a1, char *a2, __int16 a3)
{
  __int64 ChildByName; // x0
  __int64 v6; // x19
  __int64 v7; // x22
  float Width; // s8
  float Height; // s0
  float v10; // s0
  float v11; // s8
  float v12; // s0
  const char *v14[2]; // [xsp+0h] [xbp-60h] BYREF
  _QWORD v15[2]; // [xsp+10h] [xbp-50h] BYREF
  _QWORD v16[2]; // [xsp+20h] [xbp-40h] BYREF

  ChildByName = MovieClip::getChildByName(a1, a2);
  if ( ChildByName )
  {
    v6 = ChildByName;
    if ( ((*(*ChildByName + 152LL))(ChildByName) & 1) != 0 )
    {
      String::format(v15, "GUIContainer::createScrollArea DisplayObject is already ScrollArea %s", v14[0]);
      Debugger::error(v15);
      String::~String(v15);
    }
    Rect::Rect(v14);
    DisplayObject::getBounds(v6, 0, v14, 0);
    v7 = ___Znwm(0x230u);
    Width = Rect::getWidth(v14);
    Height = Rect::getHeight(v14);
    ScrollArea::ScrollArea(v7, a3, Width, Height);
    MovieClip::changeTimelineChild(a1, v6, v7);
    v10 = DisplayObject::getX(v7);
    v11 = *v14 + v10;
    v12 = DisplayObject::getY(v7);
    DisplayObject::setXY(v7, v11, *(v14 + 1) + v12);
    (*(*v6 + 8LL))(v6);
    Rect::~Rect(v14);
  }
  else
  {
    String::format(v16, "GUIContainer::createScrollArea unable to find instance name %s", v14[0]);
    Debugger::warning();
    String::~String(v16);
    return 0;
  }
  return v7;
}

//----- (000000000076F55C) ----------------------------------------------------
void __fastcall GUIContainer::setText(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  __int64 v6; // x0
  __int64 v7; // x22
  _QWORD v8[2]; // [xsp+0h] [xbp-30h] BYREF

  v6 = (*(*a1 + 320LL))(a1, a2, 0);
  if ( v6 && (v7 = v6, ((*(*v6 + 128LL))(v6) & 1) != 0) )
  {
    TextField::setText(v7, a3);
  }
  else if ( (a4 & 1) != 0 )
  {
    String::format(v8, "Unable to find TextField with instance name %s");
    Debugger::warning();
    String::~String(v8);
  }
}

//----- (00000000007F0DC8) ----------------------------------------------------
__int64 __fastcall GUIContainer::getButtonCount(__int64 a1)
{
  return (*(a1 + 128) - *(a1 + 120)) >> 3;
}

//----- (000000000086EE28) ----------------------------------------------------
__int64 __fastcall GUIContainer::getChildByName(__int64 a1, __int64 a2)
{
  __int64 v2; // x1
  __int64 v3; // x8
  __int64 v4; // t1

  v4 = *(a2 + 8);
  v2 = a2 + 8;
  v3 = v4;
  if ( *(v2 - 4) >= 8 )
    v2 = v3;
  return (*(*a1 + 320LL))(a1, v2, 0);
}

//----- (000000000089BF80) ----------------------------------------------------
__int64 __fastcall GUIContainer::getAnalyticsName(__int64 a1)
{
  return a1 + 144;
}

//----- (00000000008FBF9C) ----------------------------------------------------
void __fastcall GUIContainer::~GUIContainer(void *a1)
{
  GUIContainer::~GUIContainer(a1);
  ___ZdlPv(a1);
}

//----- (000000000092DA70) ----------------------------------------------------
// Alternative name is '_ZN12GUIContainerD1Ev'
double __fastcall GUIContainer::~GUIContainer(__int64 a1)
{
  __int64 v1; // x8
  __int64 v3; // x9
  __int64 v4; // x21
  _QWORD *v5; // x20
  __int64 v6; // x0
  void *v8; // x20
  __int64 v9; // x0
  __int64 v10; // x8
  void *v11; // x0

  v1 = *(a1 + 120);
  v3 = *(a1 + 128) - v1;
  *a1 = off_D49678;
  *(a1 + 96) = &off_D497D8;
  if ( (v3 >> 3) >= 1 )
  {
    v4 = (v3 >> 3) - 1LL;
    while ( 1 )
    {
      v5 = *(v1 + 8 * v4);
      if ( !v5[6] )
      {
        v6 = *(a1 + 112);
        if ( v6 )
          MovieClip::removeTimelineChild(v6, v5);
      }
      if ( v5 )
        (*(*v5 + 8LL))(v5);
      if ( v4-- < 1 )
        break;
      v1 = *(a1 + 120);
    }
    v1 = *(a1 + 120);
  }
  v8 = *(a1 + 112);
  *(a1 + 128) = v1;
  if ( v8 )
  {
    MovieClip::~MovieClip(v8);
    ___ZdlPv(v8);
  }
  v9 = String::operator=(a1 + 144, &str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12662);
  v10 = *(a1 + 120);
  *(a1 + 112) = 0;
  *(a1 + 104) = 1;
  *(a1 + 128) = v10;
  String::~String(v9);
  v11 = *(a1 + 120);
  if ( v11 )
  {
    *(a1 + 128) = v11;
    ___ZdlPv(v11);
  }
  return Sprite::~Sprite(a1);
}
// D49678: using guessed type void (__fastcall *off_D49678[2])(GUIContainer *__hidden this);
// D497D8: using guessed type __int64 (__fastcall *off_D497D8)(GUIContainer *__hidden this);

//----- (00000000009412C8) ----------------------------------------------------
__int64 __fastcall GUIContainer::getButton(__int64 a1, int a2)
{
  return *(*(a1 + 120) + 8LL * a2);
}

//----- (0000000000956E6C) ----------------------------------------------------
__int64 __fastcall GUIContainer::getMovieClip(__int64 a1)
{
  return *(a1 + 112);
}

//----- (00000000009799D0) ----------------------------------------------------
__int64 __fastcall GUIContainer::setAnalyticsName(__int64 a1, __int64 a2)
{
  return String::operator=(a1 + 144, a2);
}

//----- (0000000000A12418) ----------------------------------------------------
__int64 GUIContainer::isGUIContainer()
{
  return 1;
}
