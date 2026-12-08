//
// Group: HighscoreHeroList
// Total functions: 14
//

//----- (0000000000192DC4) ----------------------------------------------------
__int64 __fastcall HighscoreHeroList::buttonClicked(__int64 result, __int64 a2)
{
  __int64 *v2; // x8
  __int64 v3; // x9
  __int64 v4; // x8
  __int64 v5; // x19
  __int64 v6; // x10
  __int64 v7; // x11
  __int64 v8; // x23
  __int64 v9; // x22
  __int64 v10; // x8
  _BOOL4 v11; // w21
  __int64 MovieClipByName; // x0
  __int64 *v13; // x9

  v2 = *(result + 192);
  v3 = *(v2 + 3);
  if ( v3 >= 1 )
  {
    v4 = *v2;
    v5 = result;
    v6 = 0;
    while ( 1 )
    {
      v7 = *(v4 + 8 * v6);
      if ( v7 == a2 )
        break;
      if ( ++v6 >= v3 )
        return result;
    }
    v8 = *(v7 + 344);
    v9 = 0;
    do
    {
      v10 = *(v4 + 8 * v9);
      v11 = *(v10 + 344) == v8;
      MovieClipByName = MovieClip::getMovieClipByName(*(v10 + 96), "state_bg");
      result = MovieClip::gotoAndStopFrameIndex(MovieClipByName, v11);
      v13 = *(v5 + 192);
      v4 = *v13;
      if ( *(*(*v13 + 8 * v9) + 344LL) == v8 )
        *(v5 + 200) = v9;
      ++v9;
    }
    while ( v9 < *(v13 + 3) );
  }
  return result;
}

//----- (00000000002493EC) ----------------------------------------------------
__int64 __fastcall HighscoreHeroList::refresh(__int64 a1)
{
  __int64 result; // x0
  int *v3; // x8
  __int64 v4; // x8
  __int64 v5; // x22
  __int64 v6; // x23
  __int64 v7; // x8
  _BOOL4 v8; // w21
  __int64 MovieClipByName; // x0
  __int64 *v10; // x9

  result = HighscoreHeroList::createItems(a1);
  v3 = *(a1 + 192);
  if ( v3[3] >= 1 )
  {
    v4 = *v3;
    v5 = 0;
    v6 = *(*(v4 + 8LL * *(a1 + 200)) + 344LL);
    do
    {
      v7 = *(v4 + 8 * v5);
      v8 = *(v7 + 344) == v6;
      MovieClipByName = MovieClip::getMovieClipByName(*(v7 + 96), "state_bg");
      result = MovieClip::gotoAndStopFrameIndex(MovieClipByName, v8);
      v10 = *(a1 + 192);
      v4 = *v10;
      if ( *(*(*v10 + 8 * v5) + 344LL) == v6 )
        *(a1 + 200) = v5;
      ++v5;
    }
    while ( v5 < *(v10 + 3) );
  }
  return result;
}

//----- (0000000000328C88) ----------------------------------------------------
// Alternative name is '_ZN17HighscoreHeroListC1EP9MovieClip'
_QWORD *__fastcall HighscoreHeroList::HighscoreHeroList(__int64 a1, __int64 a2)
{
  __int64 TextFieldByName; // x20
  __int64 v5; // x22
  float v6; // s1
  __int64 v7; // x22
  float Width; // s8
  float Height; // s0
  __int64 v10; // x0
  float v11; // s0
  float v12; // s8
  float v13; // s0
  float v14; // s0
  int *v15; // x8
  __int64 v16; // x8
  __int64 v17; // x22
  __int64 v18; // x24
  __int64 v19; // x8
  _BOOL4 v20; // w21
  __int64 MovieClipByName; // x0
  __int64 *v22; // x9
  long double v24; // [xsp+8h] [xbp-58h] BYREF
  __int64 v25; // [xsp+18h] [xbp-48h]

  v25 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  DropGUIContainer::DropGUIContainer(a1);
  *a1 = off_D70AD8;
  *(a1 + 184) = 0;
  *(a1 + 192) = 0;
  *(a1 + 96) = &off_D70C60;
  *(a1 + 200) = 0;
  TextFieldByName = MovieClip::getTextFieldByName(a2, "brawler");
  Rect::Rect(&v24);
  TextField::getTextFieldBounds(TextFieldByName, &v24);
  v5 = ___Znwm(0x10u);
  Rect::Rect(v5);
  DisplayObject::getGlobalBounds(TextFieldByName, v5, 0);
  v6 = 0.1;
  if ( *(Stage::sm_pInstance + 324) != 0.0 )
    v6 = *(Stage::sm_pInstance + 324);
  *(&v24 + 3) = (*(&v24 + 3) - *(v5 + 12))
              + (*(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v6));
  Rect::~Rect(v5);
  ___ZdlPv(v5);
  v7 = ___Znwm(0x230u);
  Width = Rect::getWidth(&v24);
  Height = Rect::getHeight(&v24);
  ScrollArea::ScrollArea(v7, 1, Width, Height);
  *(a1 + 184) = v7;
  ScrollArea::enablePinching(v7, 0);
  ScrollArea::enableHorizontalDrag(*(a1 + 184), 0);
  ScrollArea::enableVerticalDrag(*(a1 + 184), 1);
  v10 = *(a1 + 184);
  *(v10 + 552) = 1;
  ScrollArea::setAlignment(v10, 12);
  Sprite::addChild(a1, *(a1 + 184));
  MovieClip::changeTimelineChild(a2, TextFieldByName, a1);
  v11 = DisplayObject::getX(TextFieldByName);
  v12 = *&v24 + v11;
  v13 = DisplayObject::getY(TextFieldByName);
  v14 = DisplayObject::setPixelSnappedXY(a1, v12, *(&v24 + 1) + v13);
  if ( TextFieldByName )
    (*(*TextFieldByName + 8LL))(TextFieldByName, v14);
  HighscoreHeroList::createItems(a1);
  v15 = *(a1 + 192);
  if ( v15[3] >= 1 )
  {
    v16 = *v15;
    v17 = 0;
    v18 = *(*(v16 + 8LL * *(a1 + 200)) + 344LL);
    do
    {
      v19 = *(v16 + 8 * v17);
      v20 = *(v19 + 344) == v18;
      MovieClipByName = MovieClip::getMovieClipByName(*(v19 + 96), "state_bg");
      MovieClip::gotoAndStopFrameIndex(MovieClipByName, v20);
      v22 = *(a1 + 192);
      v16 = *v22;
      if ( *(*(*v22 + 8 * v17) + 344LL) == v18 )
        *(a1 + 200) = v17;
      ++v17;
    }
    while ( v17 < *(v22 + 3) );
  }
  (*(*a1 + 360LL))(a1, 0.0);
  return Rect::~Rect(&v24);
}
// D70AD8: using guessed type void (__fastcall *off_D70AD8[2])(HighscoreHeroList *__hidden this);
// D70C60: using guessed type __int64 (__fastcall *off_D70C60)(GUIContainer *__hidden this);
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (00000000005297C8) ----------------------------------------------------
void __fastcall HighscoreHeroList::createHeroItems(__int64 a1)
{
  __int64 Instance; // x0
  int v3; // w8
  int v4; // w24
  __int64 v5; // x26
  __int64 *v6; // x8
  __int64 v7; // x22
  __int64 UnlockCardFor; // x21
  _QWORD *v9; // x21
  __int64 v10; // x27
  int v11; // w28
  int v12; // w23
  __int64 v13; // x0
  unsigned __int64 v14; // x0
  __int64 *v15; // x8
  __int64 v16; // x9
  unsigned __int64 v17; // x22
  __int64 v18; // x11
  int v19; // w9
  _QWORD *v20; // x10
  __int64 v21; // x9
  bool v22; // cc
  __int64 v23; // x10
  _OWORD *v24; // x14
  __int64 *v25; // x13
  __int128 *v26; // x8
  __int64 v27; // x15
  __int128 v28; // q0
  __int128 v29; // q1
  __int64 v30; // t1
  __int64 v31; // x8
  __int64 v32; // x21
  int v33; // w22
  float v34; // s9
  __int64 v35; // x20
  float v36; // s8
  float v37; // s8
  float v38; // s0
  void *v39; // [xsp+8h] [xbp-98h] BYREF
  __int64 v40; // [xsp+10h] [xbp-90h]
  __int64 v41; // [xsp+18h] [xbp-88h]

  v41 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v39 = 0;
  v40 = 0;
  Instance = HomeMode::getInstance();
  LogicDataTables::getAllHeroes(*(Instance + 48), &v39);
  v3 = HIDWORD(v40);
  v4 = 0;
  if ( SHIDWORD(v40) >= 1 )
  {
LABEL_4:
    v5 = 0;
    while ( 1 )
    {
      v7 = *(v39 + v5);
      UnlockCardFor = LogicDataTables::getUnlockCardFor(v7);
      if ( LogicCharacterData::isDisabled(v7) )
        goto LABEL_7;
      if ( *(UnlockCardFor + 132) )
      {
        if ( v4 != 6 )
          goto LABEL_7;
      }
      else if ( *(UnlockCardFor + 128) != v4 )
      {
        goto LABEL_7;
      }
      v9 = ___Znwm(0x160u);
      HeroListEntry::HeroListEntry(v9, v7);
      v10 = *(a1 + 192);
      v11 = *(v10 + 12);
      if ( v11 == *(v10 + 8) )
      {
        v12 = 2 * v11 ? 2 * v11 : 5;
        if ( v11 < v12 )
          break;
      }
LABEL_6:
      v6 = *v10;
      *(v10 + 12) = v11 + 1;
      v6[v11] = v9;
      CustomButton::setButtonListener(v9, a1 + 96);
LABEL_7:
      v3 = HIDWORD(v40);
      if ( ++v5 >= SHIDWORD(v40) )
        goto LABEL_2;
    }
    if ( v12 >> 61 )
      v13 = -1;
    else
      v13 = 8LL * v12;
    v14 = ___Znam(v13);
    v15 = *v10;
    v16 = (v11 - 1);
    v17 = v14;
    if ( v11 < 1 )
    {
LABEL_31:
      if ( v15 )
      {
        ___ZdaPv(v15);
        v11 = *(v10 + 12);
      }
      *v10 = v17;
      *(v10 + 8) = v12;
      goto LABEL_6;
    }
    v18 = v16 + 1;
    if ( (v16 + 1) >= 4 )
    {
      v21 = v16;
      if ( v14 >= &v15[v21 + 1] || (v22 = v14 + v21 * 8 + 8 > v15, v19 = v11, v20 = v14, !v22) )
      {
        v23 = v18 & 0x1FFFFFFFCLL;
        v24 = (v14 + 16);
        v19 = v11 - (v18 & 0xFFFFFFFC);
        v25 = &v15[v23];
        v20 = (v14 + v23 * 8);
        v26 = (v15 + 2);
        v27 = v18 & 0x1FFFFFFFCLL;
        do
        {
          v28 = *(v26 - 1);
          v29 = *v26;
          v27 -= 4;
          v26 += 2;
          *(v24 - 1) = v28;
          *v24 = v29;
          v24 += 2;
        }
        while ( v27 );
        v15 = v25;
        if ( v18 == (v18 & 0x1FFFFFFFCLL) )
          goto LABEL_30;
      }
    }
    else
    {
      v19 = v11;
      v20 = v14;
    }
    do
    {
      v30 = *v15++;
      --v19;
      *v20++ = v30;
    }
    while ( v19 > 0 );
LABEL_30:
    v15 = *v10;
    goto LABEL_31;
  }
LABEL_2:
  while ( ++v4 != 7 )
  {
    if ( v3 >= 1 )
      goto LABEL_4;
  }
  v31 = *(a1 + 192);
  if ( *(v31 + 12) >= 1 )
  {
    v32 = 0;
    v33 = 0;
    v34 = 0.0;
    do
    {
      v35 = *(*v31 + 8 * v32);
      v36 = *(*(a1 + 184) + 92LL);
      v37 = (v36 * 0.5) + ((*(*v35 + 88LL))(v35) * (v33 + -1.5));
      v38 = (*(*v35 + 96LL))(v35);
      DisplayObject::setPixelSnappedXY(v35, v37, v34 + (v38 * 0.5));
      ScrollArea::addContentDontUpdateBounds(*(a1 + 184), v35);
      if ( ++v33 == 4 )
      {
        v33 = 0;
        v34 = (*(*v35 + 96LL))(v35) + v34;
      }
      v31 = *(a1 + 192);
      ++v32;
    }
    while ( v32 < *(v31 + 12) );
  }
  if ( v39 )
    ___ZdaPv(v39);
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000053C488) ----------------------------------------------------
__int64 __fastcall HighscoreHeroList::getSelectedHero(__int64 a1)
{
  return *(*(**(a1 + 192) + 8LL * *(a1 + 200)) + 344LL);
}

//----- (00000000005923A4) ----------------------------------------------------
__int64 __fastcall HighscoreHeroList::setSelected(__int64 result, __int64 a2)
{
  int *v2; // x8
  __int64 v3; // x8
  __int64 v4; // x19
  __int64 v6; // x23
  __int64 v7; // x8
  _BOOL4 v8; // w22
  __int64 MovieClipByName; // x0
  __int64 *v10; // x9

  v2 = *(result + 192);
  if ( v2[3] >= 1 )
  {
    v3 = *v2;
    v4 = result;
    v6 = 0;
    do
    {
      v7 = *(v3 + 8 * v6);
      v8 = *(v7 + 344) == a2;
      MovieClipByName = MovieClip::getMovieClipByName(*(v7 + 96), "state_bg");
      result = MovieClip::gotoAndStopFrameIndex(MovieClipByName, v8);
      v10 = *(v4 + 192);
      v3 = *v10;
      if ( *(*(*v10 + 8 * v6) + 344LL) == a2 )
        *(v4 + 200) = v6;
      ++v6;
    }
    while ( v6 < *(v10 + 3) );
  }
  return result;
}

//----- (00000000005CFF8C) ----------------------------------------------------
void __fastcall HighscoreHeroList::setHeroPositions(__int64 a1, int a2)
{
  __int64 v2; // x8
  __int64 v5; // x22
  int v6; // w23
  float v7; // s10
  float v8; // s11
  __int64 v9; // x21
  float v10; // s8
  float v11; // s8
  float v12; // s0

  v2 = *(a1 + 192);
  if ( *(v2 + 12) >= 1 )
  {
    v5 = 0;
    v6 = 0;
    v7 = (a2 * -0.5) + 0.5;
    v8 = 0.0;
    do
    {
      v9 = *(*v2 + 8 * v5);
      v10 = *(*(a1 + 184) + 92LL);
      v11 = (v10 * 0.5) + ((*(*v9 + 88LL))(v9) * (v7 + v6));
      v12 = (*(*v9 + 96LL))(v9);
      DisplayObject::setPixelSnappedXY(v9, v11, v8 + (v12 * 0.5));
      ScrollArea::addContentDontUpdateBounds(*(a1 + 184), v9);
      if ( ++v6 == a2 )
      {
        v6 = 0;
        v8 = (*(*v9 + 96LL))(v9) + v8;
      }
      v2 = *(a1 + 192);
      ++v5;
    }
    while ( v5 < *(v2 + 12) );
  }
}

//----- (00000000006B7804) ----------------------------------------------------
__int64 __fastcall HighscoreHeroList::createItems(__int64 a1)
{
  void **v1; // x20
  __int64 v3; // x8
  void *v4; // x0
  __int64 v5; // x21
  __int64 v6; // x0
  void **v7; // x8
  _QWORD *v8; // x0
  float *ContentBounds; // x20
  float *v10; // x0
  float v11; // s0
  float v12; // s1
  float v13; // s2
  float v14; // s3
  float *v15; // x20

  v1 = *(a1 + 192);
  if ( v1 )
  {
    v3 = *(v1 + 3);
    if ( v3 > 0 )
    {
      do
      {
        v5 = v3 - 1;
        v6 = *(*v1 + v3 - 1);
        if ( v6 )
          (*(*v6 + 8LL))(v6);
        v3 = v5;
      }
      while ( v5 > 0 );
      v7 = *(a1 + 192);
      *(v1 + 3) = 0;
      v1 = v7;
      if ( !v7 )
        goto LABEL_12;
      v4 = *v7;
      if ( !*v7 )
      {
LABEL_11:
        ___ZdlPv(v1);
LABEL_12:
        *(a1 + 192) = 0;
        goto LABEL_13;
      }
    }
    else
    {
      *(v1 + 3) = 0;
      v4 = *v1;
      if ( !*v1 )
        goto LABEL_11;
    }
    ___ZdaPv(v4);
    goto LABEL_11;
  }
LABEL_13:
  v8 = ___Znwm(0x10u);
  *v8 = 0;
  v8[1] = 0;
  *(a1 + 192) = v8;
  HighscoreHeroList::createHeroItems(a1);
  ScrollArea::setForcedContentBounds(*(a1 + 184), 0);
  ScrollArea::updateBounds(*(a1 + 184));
  ContentBounds = ScrollArea::getContentBounds(*(a1 + 184));
  v10 = ___Znwm(0x10u);
  v11 = *ContentBounds;
  v12 = ContentBounds[1];
  v13 = ContentBounds[2];
  v14 = ContentBounds[3];
  v15 = v10;
  Rect::Rect(v10, v11, v12, v13, v14);
  v15[3] = v15[3] + 100.0;
  return ScrollArea::setForcedContentBounds(*(a1 + 184), v15);
}

//----- (00000000006D7E9C) ----------------------------------------------------
void __fastcall HighscoreHeroList::~HighscoreHeroList(void *a1)
{
  HighscoreHeroList::~HighscoreHeroList(a1);
  ___ZdlPv(a1);
}

//----- (00000000006DBEBC) ----------------------------------------------------
__int64 __fastcall HighscoreHeroList::getIndexFor(__int64 a1, __int64 a2)
{
  __int64 *v2; // x9
  __int64 v3; // x8
  __int64 v4; // x9
  __int64 result; // x0

  v2 = *(a1 + 192);
  v3 = *(v2 + 3);
  if ( v3 < 1 )
    return 0;
  v4 = *v2;
  result = 0;
  while ( *(*(v4 + 8 * result) + 344LL) != a2 )
  {
    if ( ++result >= v3 )
      return 0;
  }
  return result;
}

//----- (000000000070DDFC) ----------------------------------------------------
// Alternative name is '_ZN17HighscoreHeroListD1Ev'
double __fastcall HighscoreHeroList::~HighscoreHeroList(__int64 a1)
{
  void **v1; // x20
  __int64 v3; // x8
  void *v4; // x0
  __int64 v5; // x21
  __int64 v6; // x0
  void **v7; // x8
  __int64 v8; // x0

  v1 = *(a1 + 192);
  *a1 = off_D70AD8;
  *(a1 + 96) = &off_D70C60;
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
    v7 = *(a1 + 192);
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
  v8 = *(a1 + 184);
  *(a1 + 192) = 0;
  if ( v8 )
    (*(*v8 + 8LL))(v8);
  *(a1 + 184) = 0;
  *(a1 + 192) = 0;
  *(a1 + 200) = 0;
  return DropGUIContainer::~DropGUIContainer(a1);
}
// D70AD8: using guessed type void (__fastcall *off_D70AD8[2])(HighscoreHeroList *__hidden this);
// D70C60: using guessed type __int64 (__fastcall *off_D70C60)(GUIContainer *__hidden this);

//----- (0000000000747DF4) ----------------------------------------------------
void __fastcall HighscoreHeroList::destructItems(__int64 a1)
{
  void **v1; // x20
  __int64 v3; // x8
  void *v4; // x0
  __int64 v5; // x21
  __int64 v6; // x0
  void **v7; // x8

  v1 = *(a1 + 192);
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
    v7 = *(a1 + 192);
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
  *(a1 + 192) = 0;
}

//----- (000000000074AFBC) ----------------------------------------------------
__int64 __fastcall HighscoreHeroList::update(__int64 a1)
{
  __int64 result; // x0
  __int64 v2; // x8

  result = *(a1 + 184);
  if ( result )
  {
    v2 = *result;
    *(result + 8) = 1;
    return (*(v2 + 288))();
  }
  return result;
}

//----- (00000000007EE09C) ----------------------------------------------------
__int64 __fastcall HighscoreHeroList::getScrollPos(__int64 a1)
{
  __int64 DragHandler; // x0

  DragHandler = ScrollArea::getDragHandler(*(a1 + 184));
  return (*(*DragHandler + 304LL))(DragHandler);
}
