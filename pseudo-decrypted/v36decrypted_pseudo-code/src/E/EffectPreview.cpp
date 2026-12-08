//
// Group: EffectPreview
// Total functions: 7
//

//----- (00000000001B610C) ----------------------------------------------------
// Alternative name is '_ZN13EffectPreviewC1Ev'
_QWORD *__fastcall EffectPreview::EffectPreview(__int64 a1)
{
  _QWORD *v2; // x20
  __int64 MovieClipByName; // x0
  unsigned __int64 v4; // x8
  char *v5; // x9
  _BYTE *v6; // x21
  signed __int64 v7; // x22
  __int64 v8; // x24
  __int64 v9; // x8
  unsigned __int64 v10; // x8
  unsigned __int64 v11; // x26
  char *v12; // x23
  char *v13; // x27
  _QWORD *v14; // x27
  __int64 v15; // x20
  float v16; // s9
  float Width; // s8
  float ScaleX; // s0
  __int64 Table; // x20
  int v20; // w21
  char *v21; // x6
  __int64 v22; // x24
  _QWORD *v23; // x23
  void *Name; // x0
  unsigned __int8 *v25; // x8
  int v26; // w24
  char *v27; // x2
  _BYTE v29[16]; // [xsp+0h] [xbp-C0h] BYREF
  int v30[4]; // [xsp+10h] [xbp-B0h] BYREF
  __int64 v31; // [xsp+20h] [xbp-A0h] BYREF
  char *v32; // [xsp+28h] [xbp-98h] BYREF
  char v33[4]; // [xsp+30h] [xbp-90h] BYREF
  int v34; // [xsp+34h] [xbp-8Ch]
  char *v35; // [xsp+38h] [xbp-88h] BYREF
  float v36; // [xsp+40h] [xbp-80h] BYREF
  float v37; // [xsp+44h] [xbp-7Ch] BYREF
  _QWORD v38[3]; // [xsp+48h] [xbp-78h] BYREF

  v38[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  DebugMenuBase::DebugMenuBase(a1, "sc/debug.sc", "preview_menu");
  *a1 = off_D4A018;
  *(a1 + 96) = &off_D4A1A0;
  *(a1 + 280) = 0;
  *(a1 + 288) = 0;
  DebugMenuBase::setTitle(a1, "Effect Preview");
  v2 = ___Znwm(0x150u);
  ToggleDebugMenuButton::ToggleDebugMenuButton(v2);
  MovieClipByName = MovieClip::getMovieClipByName(*(a1 + 104), "close_button");
  (*(*v2 + 296LL))(v2, MovieClipByName, 1);
  Sprite::addChild(*(a1 + 104), v2);
  v5 = *(a1 + 120);
  v4 = *(a1 + 128);
  if ( v5 < v4 )
  {
    *v5 = v2;
    *(a1 + 120) = v5 + 8;
    goto LABEL_17;
  }
  v6 = *(a1 + 112);
  v7 = v5 - v6;
  v8 = (v5 - v6) >> 3;
  if ( (v8 + 1) >> 61 )
LABEL_10:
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
      goto LABEL_13;
    }
    if ( v11 >> 61 )
      goto LABEL_10;
  }
  v12 = ___Znwm(8 * v11);
LABEL_13:
  v13 = &v12[8 * v8];
  *v13 = v2;
  v14 = v13 + 8;
  if ( v7 >= 1 )
    __memcpy(v12, v6, v7);
  *(a1 + 112) = v12;
  *(a1 + 120) = v14;
  *(a1 + 128) = &v12[8 * v11];
  if ( v6 )
    ___ZdlPv(v6);
LABEL_17:
  v15 = MovieClip::getMovieClipByName(*(a1 + 104), "preview_area");
  Rect::Rect(v38);
  DisplayObject::getGlobalBounds(v15, v38, 0);
  v16 = *v38;
  if ( *v38 > 0.0 )
  {
    Width = Rect::getWidth(v38);
    ScaleX = DisplayObject::getScaleX(v15);
    DisplayObject::setScaleX(v15, ScaleX + ((v16 / Width) * ScaleX));
    DisplayObject::globalToLocal(*(a1 + 104), &v37, &v36, 0.0, 0.0);
    DisplayObject::setX(v15, v37);
    DisplayObject::getGlobalBounds(v15, v38, 0);
  }
  *(a1 + 288) = Rect::getMidX(v38);
  *(a1 + 292) = Rect::getMidY(v38);
  Table = LogicDataTables::getTable(7);
  if ( (*(*Table + 32LL))(Table) >= 1 )
  {
    v20 = 0;
    do
    {
      v22 = (*(*Table + 40LL))(Table, v20);
      v23 = ___Znwm(0x158u);
      EffectPreviewButton::EffectPreviewButton(v23, v22);
      Name = LogicData::getName(v22);
      String::String(v33, Name);
      if ( v34 >= 8 )
        v25 = v35;
      else
        v25 = &v35;
      v26 = *v25;
      String::String(&v31);
      if ( ((v26 & 0xDF) - 65) > 0x19u )
      {
        if ( (v26 - 48) <= 9 )
          String::operator=(&v31, "0-9");
      }
      else
      {
        String::substring(v33, 0, 1, v29);
        String::toUpperCase(v29, v30);
        String::operator=(&v31, v30);
        String::~String(v30);
        String::~String(v29);
      }
      if ( v34 >= 8 )
        v27 = v35;
      else
        v27 = &v35;
      if ( v31 )
      {
        if ( SHIDWORD(v31) >= 8 )
          v21 = v32;
        else
          v21 = &v32;
      }
      else
      {
        v21 = 0;
      }
      DebugMenuBase::addButton(a1, v23, v27, 2, 0, 0, v21);
      String::~String(&v31);
      String::~String(v33);
      ++v20;
    }
    while ( v20 < (*(*Table + 32LL))(Table) );
  }
  ScrollArea::updateBounds(*(a1 + 232));
  return Rect::~Rect(v38);
}
// D4A018: using guessed type void (__fastcall *off_D4A018[2])(EffectPreview *__hidden this);
// D4A1A0: using guessed type __int64 (__fastcall *off_D4A1A0)(DebugMenuBase *__hidden this);

//----- (00000000002183F4) ----------------------------------------------------
void __fastcall EffectPreview::~EffectPreview(_QWORD *a1)
{
  EffectPreview::~EffectPreview(a1);
  ___ZdlPv(a1);
}

//----- (00000000005C3DF0) ----------------------------------------------------
// Alternative name is '_ZN13EffectPreviewD1Ev'
double __fastcall EffectPreview::~EffectPreview(_QWORD *a1)
{
  __int64 v1; // x9
  __int64 *v3; // x20
  __int64 Instance; // x0
  __int64 v5; // x0
  __int64 HomeScreen; // x0

  v1 = a1[35];
  *a1 = off_D4A018;
  v3 = a1 + 35;
  a1[12] = &off_D4A1A0;
  if ( v1 )
  {
    if ( HomeMode::getInstance() )
    {
      Instance = HomeMode::getInstance();
      if ( HomeMode::getHomeScreen(Instance) )
      {
        v5 = HomeMode::getInstance();
        HomeScreen = HomeMode::getHomeScreen(v5);
        HomeScreen::removeEffect(HomeScreen, *v3);
        *v3 = 0;
      }
    }
  }
  *v3 = 0;
  v3[1] = 0;
  return DebugMenuBase::~DebugMenuBase(a1);
}
// D4A018: using guessed type void (__fastcall *off_D4A018[2])(EffectPreview *__hidden this);
// D4A1A0: using guessed type __int64 (__fastcall *off_D4A1A0)(DebugMenuBase *__hidden this);

//----- (0000000000699ACC) ----------------------------------------------------
void __fastcall EffectPreview::play(__int64 a1, __int64 a2)
{
  int RenderableCount; // w0
  int v5; // w21
  int i; // w22
  _DWORD *FileName; // x0
  __int64 Instance; // x0
  __int64 HomeScreen; // x0
  __int64 v10; // x21
  __int64 v11; // x0
  __int64 v12; // x0
  __int64 v13; // x0
  _QWORD v14[6]; // [xsp+0h] [xbp-60h] BYREF

  v14[5] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  ResourceListener::ResourceListener(v14);
  RenderableCount = LogicEffectData::getRenderableCount(a2);
  if ( RenderableCount >= 1 )
  {
    v5 = RenderableCount;
    for ( i = 0; i != v5; ++i )
    {
      if ( LogicEffectData::getRenderableType(a2, i) <= 1 )
      {
        FileName = LogicEffectData::getFileName(a2, i);
        if ( *FileName )
          ResourceListener::addFile(v14, FileName, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0);
      }
    }
  }
  ResourceListener::startLoading(v14);
  while ( ResourceManager::resourceToLoad() )
    ResourceManager::loadNextResource();
  if ( HomeMode::getInstance() )
  {
    Instance = HomeMode::getInstance();
    HomeScreen = HomeMode::getHomeScreen(Instance);
    if ( HomeScreen )
    {
      v10 = HomeScreen;
      if ( *(a1 + 280) )
      {
        if ( HomeMode::getInstance() )
        {
          v11 = HomeMode::getInstance();
          if ( HomeMode::getHomeScreen(v11) )
          {
            v12 = HomeMode::getInstance();
            v13 = HomeMode::getHomeScreen(v12);
            HomeScreen::removeEffect(v13, *(a1 + 280));
            *(a1 + 280) = 0;
          }
        }
      }
      *(a1 + 280) = HomeScreen::addEffect(v10, a2, *(a1 + 288), *(a1 + 292));
    }
  }
  ResourceListener::~ResourceListener(v14);
}

//----- (00000000006FF820) ----------------------------------------------------
__int64 __fastcall EffectPreview::setVisible(_QWORD *a1, char a2)
{
  __int64 result; // x0
  __int64 Instance; // x0
  __int64 v6; // x0
  __int64 HomeScreen; // x0

  result = DebugMenuBase::setVisible(a1, a2 & 1);
  if ( (a2 & 1) == 0 )
  {
    if ( a1[35] )
    {
      result = HomeMode::getInstance();
      if ( result )
      {
        Instance = HomeMode::getInstance();
        result = HomeMode::getHomeScreen(Instance);
        if ( result )
        {
          v6 = HomeMode::getInstance();
          HomeScreen = HomeMode::getHomeScreen(v6);
          result = HomeScreen::removeEffect(HomeScreen, a1[35]);
          a1[35] = 0;
        }
      }
    }
  }
  return result;
}

//----- (000000000090AA84) ----------------------------------------------------
__int64 __fastcall EffectPreview::removeEffect(__int64 result)
{
  __int64 v1; // x19
  __int64 Instance; // x0
  __int64 v3; // x0
  __int64 HomeScreen; // x0

  if ( *(result + 280) )
  {
    v1 = result;
    result = HomeMode::getInstance();
    if ( result )
    {
      Instance = HomeMode::getInstance();
      result = HomeMode::getHomeScreen(Instance);
      if ( result )
      {
        v3 = HomeMode::getInstance();
        HomeScreen = HomeMode::getHomeScreen(v3);
        result = HomeScreen::removeEffect(HomeScreen, *(v1 + 280));
        *(v1 + 280) = 0;
      }
    }
  }
  return result;
}

//----- (00000000009EB7E0) ----------------------------------------------------
__int64 EffectPreview::getMenuType()
{
  return 1;
}
