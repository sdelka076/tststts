//
// Group: HeroSwipeSelector
// Total functions: 18
//

//----- (00000000002875F8) ----------------------------------------------------
void __fastcall HeroSwipeSelector::~HeroSwipeSelector(void *a1)
{
  HeroSwipeSelector::~HeroSwipeSelector(a1);
  ___ZdlPv(a1);
}

//----- (000000000028FD90) ----------------------------------------------------
__int64 __fastcall HeroSwipeSelector::touchMoved(__int64 a1, __int64 a2)
{
  float v4; // s1

  DragHandler::touchMoved(a1 + 200, a2);
  v4 = *(a2 + 72) - *(a2 + 56);
  *(a1 + 636) = ((*(a2 + 68) - *(a2 + 52)) * (*(a2 + 68) - *(a2 + 52))) + (v4 * v4);
  return Sprite::touchMoved();
}

//----- (00000000002B3D5C) ----------------------------------------------------
__int64 __fastcall HeroSwipeSelector::touchPressed(__int64 a1, __int128 *a2)
{
  DragHandler::touchPressed(a1 + 200, a2);
  *(a1 + 636) = 0;
  return Sprite::touchPressed(a1, a2);
}

//----- (00000000002B5BEC) ----------------------------------------------------
__int64 __fastcall HeroSwipeSelector::getClosestHero(__int64 a1, float a2)
{
  __int64 *v2; // x8
  float v3; // s2
  int v4; // w9
  float v5; // s1
  __int64 v6; // x8
  int v7; // w9

  v2 = *(a1 + 184);
  v3 = roundf(a2);
  v4 = *(v2 + 3);
  v5 = v4;
  if ( v3 >= v4 )
  {
    do
    {
      a2 = a2 - v5;
      v3 = roundf(a2);
    }
    while ( v3 >= v5 );
  }
  else
  {
    for ( ; v3 < 0.0; v3 = roundf(a2) )
      a2 = a2 + v5;
  }
  v6 = *v2;
  if ( (v3 & ~(v3 >> 31)) >= v4 )
    v7 = v4 - 1;
  else
    v7 = v3 & ~(v3 >> 31);
  return *(*(v6 + 8LL * v7) + 344LL);
}

//----- (00000000002B96BC) ----------------------------------------------------
void __fastcall HeroSwipeSelector::update(__int64 a1, long double a2, double a3)
{
  long double v3; // q8
  float32x2_t *v4; // x20
  float ScreenMidX; // s0
  __int64 v7; // x9
  int v8; // w8
  float v9; // s0
  float v10; // s2
  float v11; // s1
  int v12; // w24
  __int64 v13; // x25
  float v14; // s1
  float v15; // s14
  _QWORD *v16; // x22
  float v17; // s15
  float v18; // s8
  __int64 v19; // x8
  __int64 v20; // x0
  __int64 MovieClipByName; // x23
  float v22; // s0
  float v23; // s2
  float v24; // s14
  float v25; // s15
  __int64 MovieClip; // x0
  float v27; // s8
  float v28; // s0
  float *v29; // x0
  float v30; // s0
  int v31; // w8
  float v32; // s9
  float *v33; // x0
  float *v34; // x0
  float v35; // w8
  long double v36; // q0
  long double v37; // q2
  __int64 *v38; // x8
  int v39; // w9
  float v40; // s0
  float v41; // s2
  float v42; // s1
  long double v43; // q0
  long double v44; // q2
  float v45; // s0
  float v46; // s1
  __int64 v47; // x8
  _BOOL4 v48; // w11
  int v49; // w9
  __int64 v50; // x8

  v4 = (a1 + 200);
  DragHandler::update(a1 + 200, a2, a3);
  ScreenMidX = DragHandler::getScreenMidX(v4);
  v7 = *(a1 + 184);
  v8 = *(v7 + 12);
  v9 = ScreenMidX * 0.01;
  v10 = roundf(v9);
  v11 = v8;
  if ( v10 >= v8 )
  {
    do
      v9 = v9 - v11;
    while ( roundf(v9) >= v11 );
  }
  else if ( v10 < 0.0 )
  {
    do
      v9 = v9 + v11;
    while ( roundf(v9) < 0.0 );
  }
  *(a1 + 192) = v9;
  if ( v8 >= 1 )
  {
    v12 = 0;
    v13 = 0;
    while ( 1 )
    {
      v14 = v13;
      if ( v9 >= v13 )
      {
        v24 = v9 - v14;
        v16 = *(*v7 + 8 * v13);
        v25 = (v13 + v8) - v9;
        v18 = fminf(v9 - v14, v25);
        v19 = v16[12];
        if ( v18 > 5.0 )
        {
LABEL_14:
          *(v19 + 8) = 0;
          goto LABEL_19;
        }
        *(v19 + 8) = 1;
        (*(*v16 + 40LL))(v16, 2.8 / (v18 + 3.0));
        MovieClip = GUIContainer::getMovieClip(a1);
        MovieClipByName = MovieClip::getMovieClipByName(MovieClip, "hero_ph");
        v22 = DisplayObject::getX(MovieClipByName);
        if ( v24 >= v25 )
          v23 = 1.0;
        else
          v23 = -1.0;
      }
      else
      {
        v15 = v14 - v9;
        v16 = *(*v7 + 8 * v13);
        v17 = v9 + (v12 + v8);
        v18 = fminf(v14 - v9, v17);
        v19 = v16[12];
        if ( v18 > 5.0 )
          goto LABEL_14;
        *(v19 + 8) = 1;
        (*(*v16 + 40LL))(v16, 2.8 / (v18 + 3.0));
        v20 = GUIContainer::getMovieClip(a1);
        MovieClipByName = MovieClip::getMovieClipByName(v20, "hero_ph");
        v22 = DisplayObject::getX(MovieClipByName);
        if ( v15 >= v17 )
          v23 = -1.0;
        else
          v23 = 1.0;
      }
      v27 = v22 + ((v23 * v18) * ((v18 * -6.5) + 95.0));
      v28 = DisplayObject::getY(MovieClipByName);
      DisplayObject::setXY(v16, v27, v28);
LABEL_19:
      v7 = *(a1 + 184);
      ++v13;
      v8 = *(v7 + 12);
      if ( v8 <= v13 )
        break;
      v9 = *(a1 + 192);
      --v12;
    }
  }
  DragHandler::getSpeed(v4);
  if ( fabsf(*v29) < 7.0 && (DragHandler::isInScrollMode(v4) & 1) == 0 && !*(a1 + 570) && *(a1 + 632) )
  {
    v30 = DragHandler::getScreenMidX(v4);
    if ( v30 >= 0 )
      v31 = v30 + 50;
    else
      v31 = v30 - 50;
    v32 = v30;
    *&v3 = (100 * (v31 / 100));
    DragHandler::getSpeed(v4);
    if ( fabsf(*v33) <= 0.1 )
    {
      *&v36 = DragHandler::getScreenMidY(v4);
      LODWORD(v37) = 1.0;
      DragHandler::scrollToWithSpeed(v4, v3, v36, v37, 200.0);
      DragHandler::setSpeed(v4, 0.0, 0.0);
      v38 = *(a1 + 184);
      v39 = *(v38 + 3);
      v40 = *&v3 * 0.01;
      v41 = roundf(*&v3 * 0.01);
      v42 = v39;
      if ( v41 >= v39 )
      {
        do
        {
          v40 = v40 - v42;
          v41 = roundf(v40);
        }
        while ( v41 >= v42 );
      }
      else
      {
        for ( ; v41 < 0.0; v41 = roundf(v40) )
          v40 = v40 + v42;
      }
      if ( v41 >= v42 )
      {
        do
        {
          v40 = v40 - v42;
          v41 = roundf(v40);
        }
        while ( v41 >= v42 );
      }
      else
      {
        for ( ; v41 < 0.0; v41 = roundf(v40) )
          v40 = v40 + v42;
      }
      goto LABEL_56;
    }
    DragHandler::getSpeed(v4);
    if ( *v34 <= 0.0 )
    {
      if ( v32 < *&v3 )
      {
        v35 = -100.0;
        goto LABEL_45;
      }
    }
    else if ( v32 > *&v3 )
    {
      v35 = 100.0;
LABEL_45:
      *&v3 = *&v3 + v35;
    }
    *&v43 = DragHandler::getScreenMidY(v4);
    LODWORD(v44) = 1.0;
    DragHandler::scrollToWithSpeed(v4, v3, v43, v44, 200.0);
    DragHandler::setSpeed(v4, 0.0, 0.0);
    v38 = *(a1 + 184);
    v39 = *(v38 + 3);
    v45 = *&v3 * 0.01;
    v41 = roundf(*&v3 * 0.01);
    v46 = v39;
    if ( v41 >= v39 )
    {
      do
      {
        v45 = v45 - v46;
        v41 = roundf(v45);
      }
      while ( v41 >= v46 );
    }
    else
    {
      for ( ; v41 < 0.0; v41 = roundf(v45) )
        v45 = v45 + v46;
    }
    if ( v41 >= v46 )
    {
      do
      {
        v45 = v45 - v46;
        v41 = roundf(v45);
      }
      while ( v41 >= v46 );
    }
    else
    {
      for ( ; v41 < 0.0; v41 = roundf(v45) )
        v45 = v45 + v46;
    }
LABEL_56:
    v47 = *v38;
    v48 = (v41 & ~(v41 >> 31)) < v39;
    v49 = v39 - 1;
    if ( v48 )
      v49 = v41 & ~(v41 >> 31);
    v50 = *(*(v47 + 8LL * v49) + 344LL);
    *(a1 + 632) = 0;
    *(a1 + 624) = v50;
  }
}
// 2B98D0: variable 'v29' is possibly undefined
// 2B994C: variable 'v33' is possibly undefined
// 2B9970: variable 'v34' is possibly undefined
// 2B99A8: variable 'v3' is possibly undefined
// 2B99A8: variable 'v36' is possibly undefined
// 2B99A8: variable 'v37' is possibly undefined
// 2B9A7C: variable 'v43' is possibly undefined
// 2B9A7C: variable 'v44' is possibly undefined

//----- (00000000002DC630) ----------------------------------------------------
__int64 __fastcall HeroSwipeSelector::getSelectedHero(__int64 a1)
{
  __int64 *v2; // x8
  float v3; // s0
  int v4; // w9
  float v5; // s2
  float v6; // s1
  __int64 v7; // x8
  int v8; // w9

  if ( *(a1 + 624) )
    return *(a1 + 624);
  v2 = *(a1 + 184);
  v3 = *(a1 + 192);
  v4 = *(v2 + 3);
  v5 = roundf(v3);
  v6 = v4;
  if ( v5 >= v4 )
  {
    do
    {
      v3 = v3 - v6;
      v5 = roundf(v3);
    }
    while ( v5 >= v6 );
  }
  else
  {
    for ( ; v5 < 0.0; v5 = roundf(v3) )
      v3 = v3 + v6;
  }
  v7 = *v2;
  if ( (v5 & ~(v5 >> 31)) >= v4 )
    v8 = v4 - 1;
  else
    v8 = v5 & ~(v5 >> 31);
  return *(*(v7 + 8LL * v8) + 344LL);
}

//----- (000000000038A410) ----------------------------------------------------
void __fastcall HeroSwipeSelector::createItems(__int64 a1)
{
  _QWORD *v2; // x0
  __int64 v3; // x20
  int v4; // w8
  int v5; // w27
  __int64 v6; // x21
  __int64 *v7; // x8
  __int64 v8; // x0
  __int64 v9; // x22
  __int64 UnlockCardFor; // x23
  __int64 MovieClip; // x23
  __int64 MovieClipByName; // x28
  _QWORD *v13; // x25
  __int64 IconSWF; // x26
  char *IconExportName; // x0
  __int64 v16; // x0
  __int64 *v17; // x28
  __int64 v18; // x23
  int v19; // w25
  int v20; // w26
  __int64 v21; // x0
  unsigned __int64 v22; // x0
  __int64 *v23; // x8
  __int64 v24; // x9
  unsigned __int64 v25; // x22
  __int64 v26; // x11
  int v27; // w9
  _QWORD *v28; // x10
  __int64 v29; // x9
  bool v30; // cc
  __int64 v31; // x10
  _OWORD *v32; // x14
  __int64 *v33; // x13
  __int128 *v34; // x8
  __int64 v35; // x15
  __int128 v36; // q0
  __int128 v37; // q1
  __int64 v38; // t1
  _BYTE v39[16]; // [xsp+18h] [xbp-A8h] BYREF
  _BYTE v40[16]; // [xsp+28h] [xbp-98h] BYREF
  _QWORD v41[2]; // [xsp+38h] [xbp-88h] BYREF
  void *v42[2]; // [xsp+48h] [xbp-78h] BYREF
  void *v43; // [xsp+58h] [xbp-68h] BYREF
  __int64 v44; // [xsp+60h] [xbp-60h]
  __int64 v45; // [xsp+68h] [xbp-58h]

  v45 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = ___Znwm(0x10u);
  *v2 = 0;
  v2[1] = 0;
  *(a1 + 184) = v2;
  v43 = 0;
  v44 = 0;
  v3 = *(HomeMode::getInstance() + 48);
  LogicDataTables::getAllHeroes(v3, &v43);
  v4 = HIDWORD(v44);
  v5 = 0;
  if ( SHIDWORD(v44) >= 1 )
  {
LABEL_4:
    v6 = 0;
    while ( 1 )
    {
      v9 = *(v43 + v6);
      UnlockCardFor = LogicDataTables::getUnlockCardFor(v9);
      if ( LogicCharacterData::isDisabled(v9) || LogicCardData::getRarity(UnlockCardFor, v3) != v5 )
        goto LABEL_7;
      MovieClip = ResourceManager::getMovieClip("sc/ui.sc", "leaderboard_character");
      MovieClipByName = MovieClip::getMovieClipByName(MovieClip, "image_ph");
      v13 = ___Znwm(0x80u);
      DataIcon::DataIcon(v13, 0);
      IconSWF = LogicData::getIconSWF(v9);
      IconExportName = LogicData::getIconExportName(v9);
      String::substring(IconExportName, 10, v40);
      operator+("hero_icon_", v40, v41);
      operator+(v41, "_small", v42);
      DataIcon::setIconClip(v13, IconSWF, v42);
      String::~String(v42);
      String::~String(v41);
      String::~String(v40);
      *(MovieClip::getMovieClipByName(MovieClipByName, "image_ph") + 8) = 0;
      String::String(v39, "image_ph");
      DataIcon::replaceInstanceWithIcon(v13, MovieClipByName, v39, 1, 1);
      String::~String(v39);
      v16 = MovieClip::getMovieClipByName(MovieClip, "state_bg");
      MovieClip::gotoAndStopFrameIndex(v16, 0);
      v17 = ___Znwm(0x160u);
      GameButton::GameButton(v17);
      *v17 = off_D51AE0;
      v17[42] = v13;
      CustomButton::setMovieClip(v17, MovieClip, 1);
      *(MovieClip + 64) = 1;
      GameButton::setStateAnimsDisabled(v17, 1);
      v17[43] = v9;
      CustomButton::setButtonListener(v17, a1 + 96);
      v18 = *(a1 + 184);
      v19 = *(v18 + 12);
      if ( v19 == *(v18 + 8) )
      {
        v20 = 2 * v19 ? 2 * v19 : 5;
        if ( v19 < v20 )
          break;
      }
LABEL_6:
      v7 = *v18;
      *(v18 + 12) = v19 + 1;
      v7[v19] = v17;
      v8 = GUIContainer::getMovieClip(a1);
      Sprite::addChildAt(v8, v17, 1);
LABEL_7:
      v4 = HIDWORD(v44);
      if ( ++v6 >= SHIDWORD(v44) )
        goto LABEL_2;
    }
    if ( v20 >> 61 )
      v21 = -1;
    else
      v21 = 8LL * v20;
    v22 = ___Znam(v21);
    v23 = *v18;
    v24 = (v19 - 1);
    v25 = v22;
    if ( v19 < 1 )
    {
LABEL_28:
      if ( v23 )
      {
        ___ZdaPv(v23);
        v19 = *(v18 + 12);
      }
      *v18 = v25;
      *(v18 + 8) = v20;
      goto LABEL_6;
    }
    v26 = v24 + 1;
    if ( (v24 + 1) >= 4 )
    {
      v29 = v24;
      if ( v22 >= &v23[v29 + 1] || (v30 = v22 + v29 * 8 + 8 > v23, v27 = v19, v28 = v22, !v30) )
      {
        v31 = v26 & 0x1FFFFFFFCLL;
        v32 = (v22 + 16);
        v27 = v19 - (v26 & 0xFFFFFFFC);
        v33 = &v23[v31];
        v28 = (v22 + v31 * 8);
        v34 = (v23 + 2);
        v35 = v26 & 0x1FFFFFFFCLL;
        do
        {
          v36 = *(v34 - 1);
          v37 = *v34;
          v35 -= 4;
          v34 += 2;
          *(v32 - 1) = v36;
          *v32 = v37;
          v32 += 2;
        }
        while ( v35 );
        v23 = v33;
        if ( v26 == (v26 & 0x1FFFFFFFCLL) )
          goto LABEL_27;
      }
    }
    else
    {
      v27 = v19;
      v28 = v22;
    }
    do
    {
      v38 = *v23++;
      --v27;
      *v28++ = v38;
    }
    while ( v27 > 0 );
LABEL_27:
    v23 = *v18;
    goto LABEL_28;
  }
LABEL_2:
  while ( ++v5 != 6 )
  {
    if ( v4 >= 1 )
      goto LABEL_4;
  }
  if ( v43 )
    ___ZdaPv(v43);
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// D51AE0: using guessed type void (__fastcall *off_D51AE0[2])(SwipeEntry *__hidden this);

//----- (00000000003917F0) ----------------------------------------------------
float __fastcall HeroSwipeSelector::roundToNearest(float a1, __int64 a2, int a3)
{
  int v3; // w9
  int v4; // w9
  int v5; // w10
  int v6; // w9
  int v7; // w8

  if ( a3 >= 0 )
    v3 = a3;
  else
    v3 = a3 + 1;
  v4 = v3 >> 1;
  v5 = v4 + a1;
  v6 = a1 - v4;
  if ( a1 >= 0 )
    v7 = v5;
  else
    v7 = v6;
  return (v7 / a3 * a3);
}

//----- (000000000041C3D0) ----------------------------------------------------
void __fastcall HeroSwipeSelector::destructItems(__int64 a1)
{
  void **v1; // x20
  __int64 v3; // x8
  void *v4; // x0
  __int64 v5; // x21
  __int64 v6; // x0
  void **v7; // x8

  v1 = *(a1 + 184);
  if ( v1 )
  {
    v3 = *(v1 + 3);
    if ( v3 <= 0 )
    {
      *(v1 + 3) = 0;
      v4 = *v1;
      if ( !*v1 )
        goto LABEL_11;
      goto LABEL_10;
    }
    do
    {
      v5 = v3 - 1;
      v6 = *(*v1 + v3 - 1);
      if ( v6 )
        (*(*v6 + 8LL))(v6);
      v3 = v5;
    }
    while ( v5 > 0 );
    v7 = *(a1 + 184);
    *(v1 + 3) = 0;
    v1 = v7;
    if ( v7 )
    {
      v4 = *v7;
      if ( !*v7 )
      {
LABEL_11:
        ___ZdlPv(v1);
        goto LABEL_12;
      }
LABEL_10:
      ___ZdaPv(v4);
      goto LABEL_11;
    }
  }
LABEL_12:
  *(a1 + 184) = 0;
}

//----- (0000000000438EA4) ----------------------------------------------------
__int64 __fastcall HeroSwipeSelector::cancelAllTouches(__int64 a1)
{
  DragHandler::cancelAllTouches(a1 + 200);
  return Sprite::cancelAllTouches(a1);
}

//----- (000000000044A1F4) ----------------------------------------------------
__int64 __fastcall HeroSwipeSelector::buttonClicked(__int64 result, __int64 a2)
{
  __int64 *v2; // x8
  __int64 v3; // x9
  __int64 v4; // x10
  __int64 v5; // x8

  if ( *(result + 636) < 200.0 )
  {
    v2 = *(result + 184);
    v3 = *(v2 + 3);
    if ( v3 >= 1 )
    {
      v4 = *v2;
      v5 = 0;
      while ( *(v4 + 8 * v5) != a2 )
      {
        if ( v3 == ++v5 )
          return result;
      }
      return HeroSwipeSelector::scrollTo(result, v5);
    }
  }
  return result;
}

//----- (0000000000462F14) ----------------------------------------------------
__int64 __fastcall HeroSwipeSelector::touchReleased(__int64 a1, __int64 a2)
{
  DragHandler::touchReleased((a1 + 200), a2);
  *(a1 + 632) = 1;
  return Sprite::touchReleased(a1, a2);
}

//----- (00000000004FF25C) ----------------------------------------------------
// Alternative name is '_ZN17HeroSwipeSelectorD1Ev'
double __fastcall HeroSwipeSelector::~HeroSwipeSelector(__int64 a1)
{
  void **v1; // x20
  __int64 v3; // x8
  void *v4; // x0
  __int64 v5; // x21
  __int64 v6; // x0
  void **v7; // x8

  v1 = *(a1 + 184);
  *a1 = off_D33130;
  *(a1 + 96) = &off_D332B8;
  if ( v1 )
  {
    v3 = *(v1 + 3);
    if ( v3 <= 0 )
    {
      *(v1 + 3) = 0;
      v4 = *v1;
      if ( !*v1 )
        goto LABEL_11;
      goto LABEL_10;
    }
    do
    {
      v5 = v3 - 1;
      v6 = *(*v1 + v3 - 1);
      if ( v6 )
        (*(*v6 + 8LL))(v6);
      v3 = v5;
    }
    while ( v5 > 0 );
    v7 = *(a1 + 184);
    *(v1 + 3) = 0;
    v1 = v7;
    if ( v7 )
    {
      v4 = *v7;
      if ( !*v7 )
      {
LABEL_11:
        ___ZdlPv(v1);
        goto LABEL_12;
      }
LABEL_10:
      ___ZdaPv(v4);
      goto LABEL_11;
    }
  }
LABEL_12:
  *(a1 + 184) = 0;
  *(a1 + 192) = 0;
  *(a1 + 624) = 0;
  *(a1 + 632) = 0;
  *(a1 + 636) = 0;
  DragHandler::~DragHandler(a1 + 200);
  return DropGUIContainer::~DropGUIContainer(a1);
}
// D33130: using guessed type void (__fastcall *off_D33130[2])(HeroSwipeSelector *__hidden this);
// D332B8: using guessed type __int64 (__fastcall *off_D332B8)(GUIContainer *__hidden this);

//----- (00000000005F378C) ----------------------------------------------------
__int64 __fastcall HeroSwipeSelector::touchCancelled(__int64 a1, int a2)
{
  char v3; // w19

  v3 = a2;
  DragHandler::touchCancelled(a1 + 200, a2);
  return Sprite::touchCancelled(a1, v3);
}

//----- (000000000061EC90) ----------------------------------------------------
// Alternative name is '_ZN17HeroSwipeSelectorC1EP9MovieClip'
__int64 __fastcall HeroSwipeSelector::HeroSwipeSelector(float32x2_t *a1, __int64 a2)
{
  __int64 MovieClip; // x22
  float v5; // s8
  float v6; // s0
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 MovieClipByName; // x0
  float v10; // s8
  double v11; // d0
  float v12; // s3
  double v13; // d1
  unsigned __int64 v14; // x8
  _BYTE v16[16]; // [xsp+8h] [xbp-58h] BYREF
  _BYTE v17[16]; // [xsp+18h] [xbp-48h] BYREF
  __int64 v18; // [xsp+28h] [xbp-38h]

  v18 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v17, "sc/ui.sc");
  String::String(v16, "leaderboards_brawler_select");
  DropGUIContainer::DropGUIContainer(a1, v17, v16);
  String::~String(v16);
  String::~String(v17);
  a1->n64_u64[0] = off_D33130;
  a1[12].n64_u64[0] = &off_D332B8;
  DragHandler::DragHandler(&a1[25]);
  a1[23].n64_u64[0] = 0;
  a1[24].n64_u32[0] = 0;
  a1[78].n64_u64[0] = 0;
  a1[79].n64_u8[0] = 0;
  a1[79].n64_u32[1] = 0;
  MovieClip = GUIContainer::getMovieClip(a1);
  v5 = DisplayObject::getX(a2);
  v6 = DisplayObject::getY(a2);
  DisplayObject::setXY(MovieClip, v5, v6);
  v7 = GUIContainer::getMovieClip(a1);
  *(MovieClip::getMovieClipByName(v7, "hero_ph") + 8) = 0;
  HeroSwipeSelector::createItems(a1);
  v8 = GUIContainer::getMovieClip(a1);
  MovieClipByName = MovieClip::getMovieClipByName(v8, "swipe_area");
  MovieClip::setInteractiveRecursive(MovieClipByName, 1);
  v10 = COERCE_FLOAT(COERCE_UNSIGNED_INT128((*(a1->n64_u64[0] + 88))(a1)));
  v11 = (*(a1->n64_u64[0] + 96))(a1);
  v12 = *&v11;
  *&v11 = v10 * -0.5;
  LODWORD(v13) = 0;
  DragHandler::init(a1 + 25, *&v11, v13, v10, v12, v10 * -100.0, 0.0, v10 * 200.0, v12);
  DragHandler::enablePanning(&a1[25], 1);
  a1[71].n64_u8[1] = 1;
  DragHandler::enablePanningWhenAllContentVisible(&a1[25], 1);
  DragHandler::enablePinching(&a1[25], 0);
  v14 = a1->n64_u64[0];
  a1[71].n64_u8[0] = 0;
  return (*(v14 + 360))(a1, 0.01);
}
// 61EE00: variable 'v13' is possibly undefined
// D33130: using guessed type void (__fastcall *off_D33130[2])(HeroSwipeSelector *__hidden this);
// D332B8: using guessed type __int64 (__fastcall *off_D332B8)(GUIContainer *__hidden this);

//----- (000000000063BA4C) ----------------------------------------------------
__int64 __fastcall HeroSwipeSelector::refreshHero(__int64 result, _QWORD *a2, int a3, float a4)
{
  __int64 v4; // x8
  __int64 v6; // x21
  __int64 MovieClip; // x0
  __int64 MovieClipByName; // x21
  float v11; // s8
  float v12; // s0

  v4 = a2[12];
  if ( a4 <= 5.0 )
  {
    *(v4 + 8) = 1;
    v6 = result;
    (*(*a2 + 40LL))(a2, 2.8 / (a4 + 3.0));
    MovieClip = GUIContainer::getMovieClip(v6);
    MovieClipByName = MovieClip::getMovieClipByName(MovieClip, "hero_ph");
    v11 = DisplayObject::getX(MovieClipByName) + ((a3 * a4) * ((a4 * -6.5) + 95.0));
    v12 = DisplayObject::getY(MovieClipByName);
    return DisplayObject::setXY(a2, v11, v12);
  }
  else
  {
    *(v4 + 8) = 0;
  }
  return result;
}

//----- (000000000088A4EC) ----------------------------------------------------
float __fastcall HeroSwipeSelector::normalizeOffset(__int64 a1, float result)
{
  float v2; // s2
  float v3; // s1

  v2 = roundf(result);
  v3 = *(*(a1 + 184) + 12LL);
  if ( v2 >= v3 )
  {
    do
      result = result - v3;
    while ( roundf(result) >= v3 );
  }
  else if ( v2 < 0.0 )
  {
    do
      result = result + v3;
    while ( roundf(result) < 0.0 );
  }
  return result;
}

//----- (00000000008A91D8) ----------------------------------------------------
__int64 __fastcall HeroSwipeSelector::scrollTo(__int64 result, int a2)
{
  __int64 *v2; // x9
  float v3; // s0
  __int64 v4; // x19
  __int64 v5; // x8
  float v6; // s2
  float v7; // s1
  int v8; // w12
  __int64 v9; // x11
  __int64 v10; // x10
  __int64 v11; // x12
  int v12; // w9
  int v13; // w9
  int v14; // w10
  int v15; // w8
  int v16; // w10
  int v17; // w9
  int v18; // w9
  float v19; // s8
  float ScreenMidY; // s0
  __int64 *v21; // x8
  int v22; // w9
  float v23; // s0
  float v24; // s2
  float v25; // s1
  __int64 v26; // x8
  int v27; // w9
  __int64 v28; // x8

  v2 = *(result + 184);
  v3 = *(result + 192);
  v4 = result;
  v5 = *(v2 + 3);
  v6 = roundf(v3);
  v7 = v5;
  if ( v6 >= v5 )
  {
    do
    {
      v3 = v3 - v7;
      v6 = roundf(v3);
    }
    while ( v6 >= v7 );
  }
  else
  {
    for ( ; v6 < 0.0; v6 = roundf(v3) )
      v3 = v3 + v7;
  }
  if ( (v6 & ~(v6 >> 31)) >= v5 )
    v8 = v5 - 1;
  else
    v8 = v6 & ~(v6 >> 31);
  if ( v5 < 1 )
  {
    v13 = a2 + 1;
    if ( a2 == -1 )
      return result;
    goto LABEL_17;
  }
  v9 = *v2;
  v10 = 0;
  v11 = *(*(*v2 + 8LL * v8) + 344LL);
  v12 = -1;
  do
  {
    if ( *(*(v9 + 8 * v10) + 344LL) == v11 )
      v12 = v10;
    ++v10;
  }
  while ( v5 != v10 );
  v13 = a2 - v12;
  if ( v13 )
  {
LABEL_17:
    if ( v5 >= 0 )
      v14 = v5;
    else
      v14 = v5 + 1;
    if ( v13 <= v14 >> 1 )
    {
      if ( v5 >= 0 )
        v16 = v5;
      else
        v16 = v5 + 1;
      if ( v13 >= -(v16 >> 1) )
        LODWORD(v5) = 0;
      v15 = v5 + v13;
    }
    else
    {
      v15 = v13 - v5;
    }
    v17 = (DragHandler::getScreenMidX(result + 200) + (100 * v15));
    if ( v17 >= 0 )
      v18 = v17 + 50;
    else
      v18 = v17 - 50;
    v19 = (100 * (v18 / 100));
    ScreenMidY = DragHandler::getScreenMidY(v4 + 200);
    DragHandler::scrollTo(v4 + 200, v19, ScreenMidY, 1.0, 0.25);
    result = DragHandler::setSpeed(v4 + 200, 0.0, 0.0);
    v21 = *(v4 + 184);
    v22 = *(v21 + 3);
    v23 = v19 * 0.01;
    v24 = roundf(v19 * 0.01);
    v25 = v22;
    if ( v24 >= v22 )
    {
      do
      {
        v23 = v23 - v25;
        v24 = roundf(v23);
      }
      while ( v24 >= v25 );
    }
    else
    {
      for ( ; v24 < 0.0; v24 = roundf(v23) )
        v23 = v23 + v25;
    }
    if ( v24 >= v25 )
    {
      do
      {
        v23 = v23 - v25;
        v24 = roundf(v23);
      }
      while ( v24 >= v25 );
    }
    else
    {
      for ( ; v24 < 0.0; v24 = roundf(v23) )
        v23 = v23 + v25;
    }
    v26 = *v21;
    if ( (v24 & ~(v24 >> 31)) >= v22 )
      v27 = v22 - 1;
    else
      v27 = v24 & ~(v24 >> 31);
    v28 = *(*(v26 + 8LL * v27) + 344LL);
    *(v4 + 632) = 0;
    *(v4 + 624) = v28;
  }
  return result;
}
