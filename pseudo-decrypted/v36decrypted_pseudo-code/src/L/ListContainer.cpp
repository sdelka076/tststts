//
// Group: ListContainer
// Total functions: 17
//

//----- (000000000018F48C) ----------------------------------------------------
__int64 __fastcall ListContainer::update(__int64 a1)
{
  __int64 *v1; // x0
  __int64 v2; // x8

  v1 = *(a1 + 8);
  v2 = *v1;
  *(v1 + 8) = 1;
  return (*(v2 + 288))();
}

//----- (00000000001BD544) ----------------------------------------------------
__int64 __fastcall ListContainer::isBlockingPageScroll(__int64 a1)
{
  return ScrollArea::isPanning(*(a1 + 8));
}

//----- (000000000027A788) ----------------------------------------------------
__int64 __fastcall ListContainer::clearEntries(__int64 a1)
{
  __int64 result; // x0
  int v3; // w8
  int v4; // w10
  int v5; // w9
  unsigned int v6; // w11
  __int64 v7; // x17
  unsigned __int64 v8; // x13
  int v9; // w12
  __int64 v10; // x14
  __int64 v11; // x16
  _OWORD *v12; // x17
  __int128 v13; // q1
  _QWORD *v14; // x13
  int v15; // w8
  int v16; // w10
  int v17; // w9
  unsigned int v18; // w11
  __int64 v19; // x17
  unsigned __int64 v20; // x13
  int v21; // w12
  __int64 v22; // x14
  __int64 v23; // x16
  _OWORD *v24; // x17
  __int128 v25; // q1
  _QWORD *v26; // x13
  int v27; // w8
  int v28; // w10
  int v29; // w9
  unsigned int v30; // w11
  __int64 v31; // x17
  unsigned __int64 v32; // x13
  int v33; // w12
  __int64 v34; // x14
  __int64 v35; // x16
  _OWORD *v36; // x17
  __int128 v37; // q1
  _QWORD *v38; // x13

  result = ScrollArea::removeAllContent(*(a1 + 8));
  v3 = *(a1 + 28);
  if ( v3 )
  {
    v4 = v3 - 2;
    v5 = 0;
    v6 = v3 - 2;
    do
    {
      if ( --v3 >= 1 )
      {
        v7 = *(a1 + 16);
        v8 = (v4 - v5) + 1LL;
        v9 = v3;
        v10 = v7;
        if ( v8 < 4 )
          goto LABEL_9;
        v9 = v3 - (v8 & 0xFFFFFFFC);
        v10 = v7 + 8 * (v8 & 0x1FFFFFFFCLL);
        v11 = (v6 + 1LL) & 0x1FFFFFFFCLL;
        v12 = (v7 + 16);
        do
        {
          v13 = *(v12 + 8);
          v11 -= 4;
          *(v12 - 1) = *(v12 - 8);
          *v12 = v13;
          v12 += 2;
        }
        while ( v11 );
        if ( v8 != (v8 & 0x1FFFFFFFCLL) )
        {
LABEL_9:
          v14 = (v10 + 8);
          do
          {
            --v9;
            *(v14 - 1) = *v14;
            ++v14;
          }
          while ( v9 > 0 );
        }
      }
      ++v5;
      --v6;
    }
    while ( v3 );
    *(a1 + 28) = 0;
  }
  v15 = *(a1 + 44);
  if ( v15 )
  {
    v16 = v15 - 2;
    v17 = 0;
    v18 = v15 - 2;
    do
    {
      if ( --v15 >= 1 )
      {
        v19 = *(a1 + 32);
        v20 = (v16 - v17) + 1LL;
        v21 = v15;
        v22 = v19;
        if ( v20 < 4 )
          goto LABEL_21;
        v21 = v15 - (v20 & 0xFFFFFFFC);
        v22 = v19 + 8 * (v20 & 0x1FFFFFFFCLL);
        v23 = (v18 + 1LL) & 0x1FFFFFFFCLL;
        v24 = (v19 + 16);
        do
        {
          v25 = *(v24 + 8);
          v23 -= 4;
          *(v24 - 1) = *(v24 - 8);
          *v24 = v25;
          v24 += 2;
        }
        while ( v23 );
        if ( v20 != (v20 & 0x1FFFFFFFCLL) )
        {
LABEL_21:
          v26 = (v22 + 8);
          do
          {
            --v21;
            *(v26 - 1) = *v26;
            ++v26;
          }
          while ( v21 > 0 );
        }
      }
      ++v17;
      --v18;
    }
    while ( v15 );
    *(a1 + 44) = 0;
  }
  v27 = *(a1 + 60);
  if ( v27 )
  {
    v28 = v27 - 2;
    v29 = 0;
    v30 = v27 - 2;
    do
    {
      if ( --v27 >= 1 )
      {
        v31 = *(a1 + 48);
        v32 = (v28 - v29) + 1LL;
        v33 = v27;
        v34 = v31;
        if ( v32 < 4 )
          goto LABEL_33;
        v33 = v27 - (v32 & 0xFFFFFFFC);
        v34 = v31 + 8 * (v32 & 0x1FFFFFFFCLL);
        v35 = (v30 + 1LL) & 0x1FFFFFFFCLL;
        v36 = (v31 + 16);
        do
        {
          v37 = *(v36 + 8);
          v35 -= 4;
          *(v36 - 1) = *(v36 - 8);
          *v36 = v37;
          v36 += 2;
        }
        while ( v35 );
        if ( v32 != (v32 & 0x1FFFFFFFCLL) )
        {
LABEL_33:
          v38 = (v34 + 8);
          do
          {
            --v33;
            *(v38 - 1) = *v38;
            ++v38;
          }
          while ( v33 > 0 );
        }
      }
      ++v29;
      --v30;
    }
    while ( v27 );
    *(a1 + 60) = 0;
  }
  return result;
}

//----- (00000000002B7EE8) ----------------------------------------------------
__int64 __fastcall ListContainer::getNumEntries(_DWORD *a1)
{
  return (a1[11] + a1[7] + a1[15]);
}

//----- (00000000002E6FBC) ----------------------------------------------------
void __fastcall ListContainer::addEntryAfterSeparator2(__int64 a1, __int64 a2)
{
  int v2; // w22
  int v5; // w23
  __int64 v6; // x0
  unsigned __int64 v7; // x0
  __int64 *v8; // x8
  __int64 v9; // x9
  unsigned __int64 v10; // x21
  __int64 v11; // x11
  int v12; // w9
  _QWORD *v13; // x10
  __int64 v14; // x9
  bool v15; // cc
  __int64 v16; // x10
  _OWORD *v17; // x14
  __int64 *v18; // x13
  __int128 *v19; // x8
  __int64 v20; // x15
  __int128 v21; // q0
  __int128 v22; // q1
  __int64 v23; // t1
  __int64 v24; // x8

  v2 = *(a1 + 60);
  if ( v2 != *(a1 + 56) )
    goto LABEL_22;
  v5 = 2 * v2 ? 2 * v2 : 5;
  if ( v2 >= v5 )
    goto LABEL_22;
  if ( v5 >> 61 )
    v6 = -1;
  else
    v6 = 8LL * v5;
  v7 = ___Znam(v6);
  v8 = *(a1 + 48);
  v9 = (v2 - 1);
  v10 = v7;
  if ( v2 >= 1 )
  {
    v11 = v9 + 1;
    if ( (v9 + 1) >= 4 )
    {
      v14 = 8 * v9 + 8;
      if ( v7 >= v8 + v14 || (v15 = v7 + v14 > v8, v12 = v2, v13 = v7, !v15) )
      {
        v16 = v11 & 0x1FFFFFFFCLL;
        v17 = (v7 + 16);
        v12 = v2 - (v11 & 0xFFFFFFFC);
        v18 = &v8[v16];
        v13 = (v7 + v16 * 8);
        v19 = (v8 + 2);
        v20 = v11 & 0x1FFFFFFFCLL;
        do
        {
          v21 = *(v19 - 1);
          v22 = *v19;
          v20 -= 4;
          v19 += 2;
          *(v17 - 1) = v21;
          *v17 = v22;
          v17 += 2;
        }
        while ( v20 );
        v8 = v18;
        if ( v11 == (v11 & 0x1FFFFFFFCLL) )
          goto LABEL_18;
      }
    }
    else
    {
      v12 = v2;
      v13 = v7;
    }
    do
    {
      v23 = *v8++;
      --v12;
      *v13++ = v23;
    }
    while ( v12 > 0 );
LABEL_18:
    v8 = *(a1 + 48);
  }
  if ( v8 )
  {
    ___ZdaPv(v8);
    v2 = *(a1 + 60);
  }
  *(a1 + 48) = v10;
  *(a1 + 56) = v5;
LABEL_22:
  v24 = *(a1 + 48);
  *(a1 + 60) = v2 + 1;
  *(v24 + 8LL * v2) = a2;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000035E514) ----------------------------------------------------
// Alternative name is '_ZN13ListContainerD1Ev'
void __fastcall ListContainer::~ListContainer(__int64 a1)
{
  __int64 v2; // x0
  int v3; // w8
  int v4; // w10
  int v5; // w9
  unsigned int v6; // w11
  __int64 v7; // x17
  unsigned __int64 v8; // x13
  int v9; // w12
  __int64 v10; // x14
  __int64 v11; // x16
  _OWORD *v12; // x17
  __int128 v13; // q1
  _QWORD *v14; // x13
  int v15; // w8
  int v16; // w10
  int v17; // w9
  unsigned int v18; // w11
  __int64 v19; // x17
  unsigned __int64 v20; // x13
  int v21; // w12
  __int64 v22; // x14
  __int64 v23; // x16
  _OWORD *v24; // x17
  __int128 v25; // q1
  _QWORD *v26; // x13
  int v27; // w8
  int v28; // w10
  int v29; // w9
  unsigned int v30; // w11
  __int64 v31; // x17
  unsigned __int64 v32; // x13
  int v33; // w12
  __int64 v34; // x14
  __int64 v35; // x16
  _OWORD *v36; // x17
  __int128 v37; // q1
  _QWORD *v38; // x13
  void *v39; // x20
  void *v40; // x20
  __int64 v41; // x0
  void *v42; // x0
  void *v43; // x0
  void *v44; // x0
  _QWORD *v45; // x19
  void *v46; // t1

  v2 = *(a1 + 8);
  *a1 = off_D42708;
  ScrollArea::removeAllContent(v2);
  v3 = *(a1 + 28);
  if ( v3 )
  {
    v4 = v3 - 2;
    v5 = 0;
    v6 = v3 - 2;
    do
    {
      if ( --v3 >= 1 )
      {
        v7 = *(a1 + 16);
        v8 = (v4 - v5) + 1LL;
        v9 = v3;
        v10 = v7;
        if ( v8 < 4 )
          goto LABEL_9;
        v9 = v3 - (v8 & 0xFFFFFFFC);
        v10 = v7 + 8 * (v8 & 0x1FFFFFFFCLL);
        v11 = (v6 + 1LL) & 0x1FFFFFFFCLL;
        v12 = (v7 + 16);
        do
        {
          v13 = *(v12 + 8);
          v11 -= 4;
          *(v12 - 1) = *(v12 - 8);
          *v12 = v13;
          v12 += 2;
        }
        while ( v11 );
        if ( v8 != (v8 & 0x1FFFFFFFCLL) )
        {
LABEL_9:
          v14 = (v10 + 8);
          do
          {
            --v9;
            *(v14 - 1) = *v14;
            ++v14;
          }
          while ( v9 > 0 );
        }
      }
      ++v5;
      --v6;
    }
    while ( v3 );
    *(a1 + 28) = 0;
  }
  v15 = *(a1 + 44);
  if ( v15 )
  {
    v16 = v15 - 2;
    v17 = 0;
    v18 = v15 - 2;
    do
    {
      if ( --v15 >= 1 )
      {
        v19 = *(a1 + 32);
        v20 = (v16 - v17) + 1LL;
        v21 = v15;
        v22 = v19;
        if ( v20 < 4 )
          goto LABEL_21;
        v21 = v15 - (v20 & 0xFFFFFFFC);
        v22 = v19 + 8 * (v20 & 0x1FFFFFFFCLL);
        v23 = (v18 + 1LL) & 0x1FFFFFFFCLL;
        v24 = (v19 + 16);
        do
        {
          v25 = *(v24 + 8);
          v23 -= 4;
          *(v24 - 1) = *(v24 - 8);
          *v24 = v25;
          v24 += 2;
        }
        while ( v23 );
        if ( v20 != (v20 & 0x1FFFFFFFCLL) )
        {
LABEL_21:
          v26 = (v22 + 8);
          do
          {
            --v21;
            *(v26 - 1) = *v26;
            ++v26;
          }
          while ( v21 > 0 );
        }
      }
      ++v17;
      --v18;
    }
    while ( v15 );
    *(a1 + 44) = 0;
  }
  v27 = *(a1 + 60);
  if ( v27 )
  {
    v28 = v27 - 2;
    v29 = 0;
    v30 = v27 - 2;
    do
    {
      if ( --v27 >= 1 )
      {
        v31 = *(a1 + 48);
        v32 = (v28 - v29) + 1LL;
        v33 = v27;
        v34 = v31;
        if ( v32 < 4 )
          goto LABEL_33;
        v33 = v27 - (v32 & 0xFFFFFFFC);
        v34 = v31 + 8 * (v32 & 0x1FFFFFFFCLL);
        v35 = (v30 + 1LL) & 0x1FFFFFFFCLL;
        v36 = (v31 + 16);
        do
        {
          v37 = *(v36 + 8);
          v35 -= 4;
          *(v36 - 1) = *(v36 - 8);
          *v36 = v37;
          v36 += 2;
        }
        while ( v35 );
        if ( v32 != (v32 & 0x1FFFFFFFCLL) )
        {
LABEL_33:
          v38 = (v34 + 8);
          do
          {
            --v33;
            *(v38 - 1) = *v38;
            ++v38;
          }
          while ( v33 > 0 );
        }
      }
      ++v29;
      --v30;
    }
    while ( v27 );
    *(a1 + 60) = 0;
  }
  v39 = *(a1 + 64);
  if ( v39 )
  {
    MovieClip::~MovieClip(*(a1 + 64));
    ___ZdlPv(v39);
  }
  v40 = *(a1 + 72);
  *(a1 + 64) = 0;
  if ( v40 )
  {
    MovieClip::~MovieClip(v40);
    ___ZdlPv(v40);
  }
  v41 = *(a1 + 8);
  *(a1 + 72) = 0;
  if ( v41 )
    (*(*v41 + 8LL))(v41);
  *(a1 + 8) = 0;
  *(a1 + 64) = 0;
  *(a1 + 72) = 0;
  *(a1 + 80) = 0;
  v42 = *(a1 + 48);
  if ( v42 )
    ___ZdaPv(v42);
  *(a1 + 48) = 0;
  *(a1 + 56) = 0;
  v43 = *(a1 + 32);
  if ( v43 )
    ___ZdaPv(v43);
  *(a1 + 32) = 0;
  *(a1 + 40) = 0;
  v46 = *(a1 + 16);
  v45 = (a1 + 16);
  v44 = v46;
  if ( v46 )
    ___ZdaPv(v44);
  *v45 = 0;
  v45[1] = 0;
}
// D42708: using guessed type void (__fastcall *off_D42708[2])(ListContainer *__hidden this);

//----- (000000000052DC20) ----------------------------------------------------
// Alternative name is '_ZN13ListContainerC1EP9MovieClipiiiRK6StringS4_S4_'
_QWORD *__fastcall ListContainer::ListContainer(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        int a5,
        _DWORD *a6,
        __int64 a7,
        _DWORD *a8)
{
  __int64 *v10; // x20
  __int64 TextFieldByName; // x23
  __int64 v15; // x26
  float v16; // s1
  int v17; // w8
  float *v18; // x9
  float v19; // s1
  float v20; // s1
  float v21; // s0
  __int64 MovieClipByName; // x0
  float32x4_t *v23; // x28
  long double Height; // q0
  int v25; // w8
  float v26; // s1
  float v27; // s2
  float v28; // s3
  __int64 v29; // x26
  float Width; // s8
  float v31; // s0
  __int64 v32; // x0
  char v33; // w1
  __int64 v34; // x0
  __int64 v35; // x24
  float v36; // s0
  float v37; // s8
  float v38; // s0
  float v39; // s0
  __int64 MovieClip; // x0
  __int64 v41; // x23
  void *String; // x0
  __int64 v43; // x0
  __int64 v44; // x20
  void *v45; // x0
  __int64 v47; // [xsp+0h] [xbp-A0h]
  _QWORD v50[2]; // [xsp+18h] [xbp-88h] BYREF
  long double v51; // [xsp+28h] [xbp-78h] BYREF
  __int64 v52; // [xsp+38h] [xbp-68h]

  v47 = a7;
  v52 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  *a1 = off_D42708;
  *(a1 + 8) = 0u;
  v10 = (a1 + 8);
  *(a1 + 24) = 0u;
  *(a1 + 40) = 0u;
  *(a1 + 56) = 0u;
  *(a1 + 72) = 0;
  *(a1 + 80) = a3;
  TextFieldByName = MovieClip::getTextFieldByName(a2, "scroll_area");
  if ( !TextFieldByName )
    TextFieldByName = MovieClip::getTextFieldByName(a2, "list");
  Rect::Rect(&v51);
  TextField::getTextFieldBounds(TextFieldByName, &v51);
  v15 = ___Znwm(0x10u);
  Rect::Rect(v15);
  DisplayObject::getGlobalBounds(TextFieldByName, v15, 0);
  if ( a4 == 2 )
  {
    if ( *(Stage::sm_pInstance + 324) == 0.0 )
      v16 = 0.1;
    else
      v16 = *(Stage::sm_pInstance + 324);
    v17 = *(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v16);
    v18 = (v15 + 12);
  }
  else
  {
    if ( a4 != 3 )
      goto LABEL_14;
    if ( *(Stage::sm_pInstance + 324) == 0.0 )
      v19 = 0.1;
    else
      v19 = *(Stage::sm_pInstance + 324);
    v17 = *(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v19);
    v18 = &ZN3GUI15UI_ASSET_HEIGHTE;
  }
  *(&v51 + 3) = (*(&v51 + 3) - *v18) + v17;
LABEL_14:
  if ( a5 == 2 )
  {
    if ( *(Stage::sm_pInstance + 324) == 0.0 )
      v20 = 0.1;
    else
      v20 = *(Stage::sm_pInstance + 324);
    v21 = ((*(Stage::sm_pInstance + 484) - ((*(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60)) / v20)) - 1024.0)
        * 0.5;
    *&v51 = *&v51 - v21;
    *(&v51 + 2) = v21 + *(&v51 + 2);
  }
  MovieClipByName = MovieClip::getMovieClipByName(a2, "list_bg");
  if ( MovieClipByName )
  {
    v23 = MovieClipByName;
    if ( a4 == 2 )
    {
      Height = DisplayObject::getHeight(MovieClipByName);
      v25 = *(Stage::sm_pInstance + 488);
      v26 = *(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68);
      v27 = 0.1;
      if ( *(Stage::sm_pInstance + 324) != 0.0 )
        v27 = *(Stage::sm_pInstance + 324);
      v28 = *(v15 + 12);
    }
    else
    {
      if ( a4 != 3 )
        goto LABEL_29;
      Height = DisplayObject::getHeight(MovieClipByName);
      v25 = *(Stage::sm_pInstance + 488);
      v26 = *(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68);
      v27 = 0.1;
      if ( *(Stage::sm_pInstance + 324) != 0.0 )
        v27 = *(Stage::sm_pInstance + 324);
      v28 = 576.0;
    }
    DisplayObject::setHeight(v23, (*&Height - v28) + (v25 - (v26 / v27)));
  }
LABEL_29:
  Rect::~Rect(v15);
  ___ZdlPv(v15);
  v29 = ___Znwm(0x230u);
  Width = Rect::getWidth(&v51);
  v31 = Rect::getHeight(&v51);
  ScrollArea::ScrollArea(v29, 1, Width, v31);
  *v10 = v29;
  ScrollArea::enablePinching(v29, 0);
  switch ( a3 )
  {
    case 3:
      v32 = *v10;
      v33 = 1;
      goto LABEL_35;
    case 2:
      ScrollArea::enableHorizontalDrag(*v10, 1);
      ScrollArea::enableVerticalDrag(*v10, 0);
      goto LABEL_37;
    case 1:
      v32 = *v10;
      v33 = 0;
LABEL_35:
      ScrollArea::enableHorizontalDrag(v32, v33);
      ScrollArea::enableVerticalDrag(*v10, 1);
      goto LABEL_37;
  }
  String::format(v50, "Unknown scrollMode: %i", v47);
  Debugger::error(v50);
  String::~String(v50);
LABEL_37:
  v34 = *v10;
  *(v34 + 552) = 1;
  ScrollArea::setAlignment(v34, 12);
  MovieClip::changeTimelineChild(a2, TextFieldByName, *v10);
  v35 = *v10;
  v36 = DisplayObject::getX(TextFieldByName);
  v37 = *&v51 + v36;
  v38 = DisplayObject::getY(TextFieldByName);
  v39 = DisplayObject::setPixelSnappedXY(v35, v37, *(&v51 + 1) + v38);
  if ( TextFieldByName )
    (*(*TextFieldByName + 8LL))(TextFieldByName, v39);
  if ( *a6 )
  {
    MovieClip = ResourceManager::getMovieClip("sc/ui.sc", "separator_locked_brawlers");
    *(a1 + 64) = MovieClip;
    v41 = MovieClip::getTextFieldByName(MovieClip, "txt");
    String = StringTable::getString(v47);
    TextField::setText(v41, String);
    if ( *a8 )
    {
      if ( *a6 )
      {
        v43 = ResourceManager::getMovieClip("sc/ui.sc", "separator_locked_brawlers");
        *(a1 + 72) = v43;
        v44 = MovieClip::getTextFieldByName(v43, "txt");
        v45 = StringTable::getString(a8);
        TextField::setText(v44, v45);
      }
    }
  }
  return Rect::~Rect(&v51);
}
// 52E034: variable 'v47' is possibly undefined
// BA260C: using guessed type int ZN3GUI15UI_ASSET_HEIGHTE;
// D42708: using guessed type void (__fastcall *off_D42708[2])(ListContainer *__hidden this);
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (000000000054EF34) ----------------------------------------------------
void __fastcall ListContainer::refreshEntryPositionsHor(__int64 a1)
{
  __int64 v2; // x21
  __int64 v3; // x20
  __int64 v4; // x8
  float v5; // s9
  float v6; // s10
  float v7; // s0

  ScrollArea::removeAllContent(*(a1 + 8));
  if ( *(a1 + 28) >= 1 )
  {
    v2 = 0;
    do
    {
      v3 = *(*(a1 + 16) + 8 * v2);
      v4 = *(a1 + 8);
      v5 = *(v4 + 92);
      v6 = *(v4 + 96);
      v7 = (*(*v3 + 88LL))(v3);
      DisplayObject::setPixelSnappedXY(v3, (v5 * 0.5) + (v7 * v2), v6 * 0.5);
      ScrollArea::addContentDontUpdateBounds(*(a1 + 8), v3);
      ++v2;
    }
    while ( v2 < *(a1 + 28) );
  }
}

//----- (0000000000570AE0) ----------------------------------------------------
void __fastcall ListContainer::populateList(__int64 a1)
{
  __int64 v2; // x20

  ScrollArea::removeAllContent(*(a1 + 8));
  if ( *(a1 + 28) >= 1 )
  {
    v2 = 0;
    do
      ScrollArea::addContentDontUpdateBounds(*(a1 + 8), *(*(a1 + 16) + 8 * v2++));
    while ( v2 < *(a1 + 28) );
  }
}

//----- (00000000005DB0C4) ----------------------------------------------------
void __fastcall ListContainer::addEntryAfterSeparator(__int64 a1, __int64 a2)
{
  int v2; // w22
  int v5; // w23
  __int64 v6; // x0
  unsigned __int64 v7; // x0
  __int64 *v8; // x8
  __int64 v9; // x9
  unsigned __int64 v10; // x21
  __int64 v11; // x11
  int v12; // w9
  _QWORD *v13; // x10
  __int64 v14; // x9
  bool v15; // cc
  __int64 v16; // x10
  _OWORD *v17; // x14
  __int64 *v18; // x13
  __int128 *v19; // x8
  __int64 v20; // x15
  __int128 v21; // q0
  __int128 v22; // q1
  __int64 v23; // t1
  __int64 v24; // x8

  v2 = *(a1 + 44);
  if ( v2 != *(a1 + 40) )
    goto LABEL_22;
  v5 = 2 * v2 ? 2 * v2 : 5;
  if ( v2 >= v5 )
    goto LABEL_22;
  if ( v5 >> 61 )
    v6 = -1;
  else
    v6 = 8LL * v5;
  v7 = ___Znam(v6);
  v8 = *(a1 + 32);
  v9 = (v2 - 1);
  v10 = v7;
  if ( v2 >= 1 )
  {
    v11 = v9 + 1;
    if ( (v9 + 1) >= 4 )
    {
      v14 = 8 * v9 + 8;
      if ( v7 >= v8 + v14 || (v15 = v7 + v14 > v8, v12 = v2, v13 = v7, !v15) )
      {
        v16 = v11 & 0x1FFFFFFFCLL;
        v17 = (v7 + 16);
        v12 = v2 - (v11 & 0xFFFFFFFC);
        v18 = &v8[v16];
        v13 = (v7 + v16 * 8);
        v19 = (v8 + 2);
        v20 = v11 & 0x1FFFFFFFCLL;
        do
        {
          v21 = *(v19 - 1);
          v22 = *v19;
          v20 -= 4;
          v19 += 2;
          *(v17 - 1) = v21;
          *v17 = v22;
          v17 += 2;
        }
        while ( v20 );
        v8 = v18;
        if ( v11 == (v11 & 0x1FFFFFFFCLL) )
          goto LABEL_18;
      }
    }
    else
    {
      v12 = v2;
      v13 = v7;
    }
    do
    {
      v23 = *v8++;
      --v12;
      *v13++ = v23;
    }
    while ( v12 > 0 );
LABEL_18:
    v8 = *(a1 + 32);
  }
  if ( v8 )
  {
    ___ZdaPv(v8);
    v2 = *(a1 + 44);
  }
  *(a1 + 32) = v10;
  *(a1 + 40) = v5;
LABEL_22:
  v24 = *(a1 + 32);
  *(a1 + 44) = v2 + 1;
  *(v24 + 8LL * v2) = a2;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000005ECCF4) ----------------------------------------------------
void __fastcall ListContainer::refreshEntryPositions(
        __int64 a1,
        int a2,
        char a3,
        char a4,
        float a5,
        float a6,
        long double a7)
{
  float v14; // s12
  __int64 v15; // x23
  int v16; // w24
  __int64 v17; // x22
  __int64 v18; // x8
  float v19; // s14
  float v20; // s15
  float v21; // s11
  float v22; // s13
  float v23; // s11
  float v24; // s1
  float v25; // s2
  float v26; // s0
  float v27; // s1
  __int64 v28; // x8
  __int64 v29; // x8
  __int64 v30; // x9
  __int64 v31; // x22
  float v32; // s14
  float v33; // s15
  float v34; // s1
  float v35; // s0
  float v36; // s1
  float v37; // s2
  __int64 v38; // x8
  unsigned __int64 v39; // x23
  __int64 v40; // x21
  __int64 v41; // x0
  unsigned __int64 v42; // x0
  void *v43; // x22
  __int64 v44; // x8
  unsigned __int64 v45; // x12
  __int64 v46; // x10
  __int64 v47; // x8
  __int64 *v48; // x8
  _QWORD *v49; // x9
  __int64 v50; // t1
  long double refreshed; // q9
  unsigned __int64 v52; // x23
  __int64 v53; // x21
  __int64 v54; // x0
  unsigned __int64 v55; // x0
  void *v56; // x22
  __int64 v57; // x8
  unsigned __int64 v58; // x12
  __int64 v59; // x10
  __int64 v60; // x8
  __int64 *v61; // x8
  _QWORD *v62; // x9
  __int64 v63; // t1
  __int64 v64; // x9
  _OWORD *v65; // x13
  __int128 *v66; // x12
  __int64 v67; // x14
  __int128 v68; // q0
  __int128 v69; // q1
  __int64 v70; // x9
  _OWORD *v71; // x13
  __int128 *v72; // x12
  __int64 v73; // x14
  __int128 v74; // q0
  __int128 v75; // q1
  unsigned __int64 v76; // [xsp+10h] [xbp-90h] BYREF
  int v77; // [xsp+18h] [xbp-88h]
  int v78; // [xsp+1Ch] [xbp-84h]
  unsigned __int64 v79; // [xsp+20h] [xbp-80h] BYREF
  __int64 v80; // [xsp+28h] [xbp-78h]

  ScrollArea::removeAllContent(*(a1 + 8));
  if ( *(a1 + 28) < 1 )
  {
    v23 = 0.0;
    v22 = 0.0;
  }
  else
  {
    v14 = (a2 * -0.5) + 0.5;
    v15 = 0;
    v16 = 0;
    if ( (a3 & 1) != 0 )
    {
      do
      {
        v30 = *(a1 + 8);
        v29 = *(a1 + 16);
        v22 = a6;
        v31 = *(v29 + 8 * v15);
        v32 = *(v30 + 92);
        v33 = *(v30 + 96);
        if ( (a4 & 1) == 0 )
          v22 = (*(*v31 + 96LL))(*(v29 + 8 * v15)) + a6;
        v34 = v16;
        if ( *(a1 + 80) == 1 )
        {
          v35 = (v32 * 0.5) + ((v14 + v34) * a6);
          v36 = v22 * 0.5;
          v37 = a5;
        }
        else
        {
          v36 = v22 * (v14 + v34);
          v37 = v33 * 0.5;
          v35 = (a6 * 0.5) + *&a7;
        }
        DisplayObject::setPixelSnappedXY(v31, v35, v36 + v37);
        ScrollArea::addContentDontUpdateBounds(*(a1 + 8), v31);
        v38 = *(a1 + 28);
        if ( v15 != v38 - 1 && ++v16 == a2 )
        {
          v16 = 0;
          a5 = v22 + a5;
          *&a7 = *&a7 + a6;
        }
        ++v15;
      }
      while ( v15 < v38 );
      v23 = a6;
    }
    else
    {
      do
      {
        v17 = *(*(a1 + 16) + 8 * v15);
        v18 = *(a1 + 8);
        v19 = *(v18 + 92);
        v20 = *(v18 + 96);
        LODWORD(v21) = COERCE_UNSIGNED_INT128((*(*v17 + 88LL))(v17));
        v22 = a6;
        if ( (a4 & 1) == 0 )
          v22 = (*(*v17 + 96LL))(v17) + a6;
        v23 = v21 + a6;
        v24 = v16;
        if ( *(a1 + 80) == 1 )
        {
          v25 = 0.5;
          v26 = (v19 * 0.5) + (v23 * (v14 + v24));
          v27 = a5;
        }
        else
        {
          v26 = *&a7 + (v23 * 0.5);
          v25 = v14 + v24;
          v27 = v20 * 0.5;
        }
        DisplayObject::setPixelSnappedXY(v17, v26, v27 + (v22 * v25));
        ScrollArea::addContentDontUpdateBounds(*(a1 + 8), v17);
        v28 = *(a1 + 28);
        if ( v15 != v28 - 1 && ++v16 == a2 )
        {
          v16 = 0;
          a5 = v22 + a5;
          *&a7 = v23 + *&a7;
        }
        ++v15;
      }
      while ( v15 < v28 );
    }
  }
  v39 = *(a1 + 44);
  v40 = *(a1 + 64);
  if ( *(a1 + 80) == 1 )
    *&a7 = a5 + v22;
  else
    *&a7 = *&a7 + v23;
  if ( v39 >> 61 )
    v41 = -1;
  else
    v41 = 8 * v39;
  LODWORD(v80) = *(a1 + 44);
  HIDWORD(v80) = v39;
  v42 = ___Znam(v41);
  v43 = v42;
  v44 = (v39 - 1);
  v79 = v42;
  if ( v39 >= 1 )
  {
    v45 = *(a1 + 32);
    v46 = v44 + 1;
    if ( (v44 + 1) >= 4 && ((v47 = 8 * v44 + 8, v42 >= v45 + v47) || v42 + v47 <= v45) )
    {
      v64 = 8 * (v46 & 0x1FFFFFFFCLL);
      v65 = (v42 + 16);
      LODWORD(v39) = v39 - (v46 & 0xFFFFFFFC);
      v48 = (v45 + v64);
      v49 = (v42 + v64);
      v66 = (v45 + 16);
      v67 = v46 & 0x1FFFFFFFCLL;
      do
      {
        v68 = *(v66 - 1);
        v69 = *v66;
        v67 -= 4;
        v66 += 2;
        *(v65 - 1) = v68;
        *v65 = v69;
        v65 += 2;
      }
      while ( v67 );
      if ( v46 == (v46 & 0x1FFFFFFFCLL) )
        goto LABEL_36;
    }
    else
    {
      v48 = *(a1 + 32);
      v49 = v42;
    }
    do
    {
      v50 = *v48++;
      LODWORD(v39) = v39 - 1;
      *v49++ = v50;
    }
    while ( v39 > 0 );
  }
LABEL_36:
  refreshed = ListContainer::refreshEntriesUnderSeparator(a1, v40, &v79, a2, a7, a6);
  ___ZdaPv(v43);
  v79 = 0;
  v80 = 0;
  v52 = *(a1 + 60);
  v53 = *(a1 + 72);
  if ( v52 >> 61 )
    v54 = -1;
  else
    v54 = 8 * v52;
  v77 = *(a1 + 60);
  v78 = v52;
  v55 = ___Znam(v54);
  v56 = v55;
  v57 = (v52 - 1);
  v76 = v55;
  if ( v52 >= 1 )
  {
    v58 = *(a1 + 48);
    v59 = v57 + 1;
    if ( (v57 + 1) < 4 || (v60 = 8 * v57 + 8, v55 < v58 + v60) && v55 + v60 > v58 )
    {
      v61 = *(a1 + 48);
      v62 = v55;
      do
      {
LABEL_44:
        v63 = *v61++;
        LODWORD(v52) = v52 - 1;
        *v62++ = v63;
      }
      while ( v52 > 0 );
      goto LABEL_45;
    }
    v70 = 8 * (v59 & 0x1FFFFFFFCLL);
    v71 = (v55 + 16);
    LODWORD(v52) = v52 - (v59 & 0xFFFFFFFC);
    v61 = (v58 + v70);
    v62 = (v55 + v70);
    v72 = (v58 + 16);
    v73 = v59 & 0x1FFFFFFFCLL;
    do
    {
      v74 = *(v72 - 1);
      v75 = *v72;
      v73 -= 4;
      v72 += 2;
      *(v71 - 1) = v74;
      *v71 = v75;
      v71 += 2;
    }
    while ( v73 );
    if ( v59 != (v59 & 0x1FFFFFFFCLL) )
      goto LABEL_44;
  }
LABEL_45:
  ListContainer::refreshEntriesUnderSeparator(a1, v53, &v76, a2, refreshed, a6);
  ___ZdaPv(v56);
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000659880) ----------------------------------------------------
__int64 __fastcall ListContainer::scrollTo(__int64 a1, float a2, float a3)
{
  float v5; // s9
  float v6; // s10
  __int64 v7; // x0
  __int64 DragHandler; // x0
  __int64 v9; // x19
  __int64 v10; // x0
  float v11; // s0

  v5 = a2;
  if ( *(a1 + 80) == 2 )
  {
    v6 = a2;
LABEL_4:
    DragHandler = ScrollArea::getDragHandler(*(a1 + 8));
    LODWORD(v5) = COERCE_UNSIGNED_INT128((*(*DragHandler + 144LL))(DragHandler));
    goto LABEL_5;
  }
  v7 = ScrollArea::getDragHandler(*(a1 + 8));
  LODWORD(v6) = COERCE_UNSIGNED_INT128((*(*v7 + 136LL))(v7));
  if ( *(a1 + 80) != 1 )
    goto LABEL_4;
LABEL_5:
  v9 = *(a1 + 8);
  v10 = ScrollArea::getDragHandler(v9);
  v11 = (*(*v10 + 152LL))(v10);
  return ScrollArea::scrollTo(v9, v6, v5, v11, a3);
}

//----- (00000000007B8C58) ----------------------------------------------------
void __fastcall ListContainer::~ListContainer(void *a1)
{
  ListContainer::~ListContainer(a1);
  ___ZdlPv(a1);
}

//----- (00000000007BF160) ----------------------------------------------------
void __fastcall ListContainer::addEntry(__int64 a1, __int64 a2)
{
  int v2; // w22
  int v5; // w23
  __int64 v6; // x0
  unsigned __int64 v7; // x0
  __int64 *v8; // x8
  __int64 v9; // x9
  unsigned __int64 v10; // x21
  __int64 v11; // x11
  int v12; // w9
  _QWORD *v13; // x10
  __int64 v14; // x9
  bool v15; // cc
  __int64 v16; // x10
  _OWORD *v17; // x14
  __int64 *v18; // x13
  __int128 *v19; // x8
  __int64 v20; // x15
  __int128 v21; // q0
  __int128 v22; // q1
  __int64 v23; // t1
  __int64 v24; // x8

  v2 = *(a1 + 28);
  if ( v2 != *(a1 + 24) )
    goto LABEL_22;
  v5 = 2 * v2 ? 2 * v2 : 5;
  if ( v2 >= v5 )
    goto LABEL_22;
  if ( v5 >> 61 )
    v6 = -1;
  else
    v6 = 8LL * v5;
  v7 = ___Znam(v6);
  v8 = *(a1 + 16);
  v9 = (v2 - 1);
  v10 = v7;
  if ( v2 >= 1 )
  {
    v11 = v9 + 1;
    if ( (v9 + 1) >= 4 )
    {
      v14 = 8 * v9 + 8;
      if ( v7 >= v8 + v14 || (v15 = v7 + v14 > v8, v12 = v2, v13 = v7, !v15) )
      {
        v16 = v11 & 0x1FFFFFFFCLL;
        v17 = (v7 + 16);
        v12 = v2 - (v11 & 0xFFFFFFFC);
        v18 = &v8[v16];
        v13 = (v7 + v16 * 8);
        v19 = (v8 + 2);
        v20 = v11 & 0x1FFFFFFFCLL;
        do
        {
          v21 = *(v19 - 1);
          v22 = *v19;
          v20 -= 4;
          v19 += 2;
          *(v17 - 1) = v21;
          *v17 = v22;
          v17 += 2;
        }
        while ( v20 );
        v8 = v18;
        if ( v11 == (v11 & 0x1FFFFFFFCLL) )
          goto LABEL_18;
      }
    }
    else
    {
      v12 = v2;
      v13 = v7;
    }
    do
    {
      v23 = *v8++;
      --v12;
      *v13++ = v23;
    }
    while ( v12 > 0 );
LABEL_18:
    v8 = *(a1 + 16);
  }
  if ( v8 )
  {
    ___ZdaPv(v8);
    v2 = *(a1 + 28);
  }
  *(a1 + 16) = v10;
  *(a1 + 24) = v5;
LABEL_22:
  v24 = *(a1 + 16);
  *(a1 + 28) = v2 + 1;
  *(v24 + 8LL * v2) = a2;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000007CF370) ----------------------------------------------------
__int64 __fastcall ListContainer::removeEntry(__int64 result, __int64 a2)
{
  __int64 v2; // x8
  __int64 v3; // x11
  int v4; // w12
  __int64 v5; // x9
  unsigned int v6; // w13
  __int64 v7; // x10
  int v8; // w11
  unsigned __int64 v9; // x14
  __int64 v10; // x8
  __int64 v11; // x16
  _OWORD *v12; // x13
  unsigned __int64 v13; // x15
  int v14; // w11
  __int64 v15; // x9
  __int128 v16; // q1
  _QWORD *v17; // x8

  v2 = *(result + 28);
  if ( v2 >= 1 )
  {
    v3 = *(result + 16);
    v4 = v2 - 2;
    v5 = 0;
    v6 = v2 - 2;
    v7 = -v3;
    while ( *(v3 + 8 * v5) != a2 )
    {
      ++v5;
      --v6;
      v7 -= 8;
      if ( v5 >= v2 )
        return result;
    }
    *(result + 28) = v2 - 1;
    if ( v2 - 1 > v5 )
    {
      v8 = v2 - 1 - v5;
      if ( v8 >= 1 )
      {
        v9 = (v2 - v5 - 2) + 1LL;
        if ( v9 <= 3 )
        {
          v10 = -v7;
LABEL_13:
          v17 = (v10 + 8);
          do
          {
            --v8;
            *(v17 - 1) = *v17;
            ++v17;
          }
          while ( v8 > 0 );
          return result;
        }
        v11 = v6;
        v12 = (16 - v7);
        v13 = (v11 + 1) >> 2;
        v14 = ~(4 * v13) + v2;
        v10 = 32 * v13 - v7;
        v8 = v14 - v5;
        v15 = ((v4 - v5) + 1LL) & 0x1FFFFFFFCLL;
        do
        {
          v16 = *(v12 + 8);
          v15 -= 4;
          *(v12 - 1) = *(v12 - 8);
          *v12 = v16;
          v12 += 2;
        }
        while ( v15 );
        if ( v9 != (v9 & 0x1FFFFFFFCLL) )
          goto LABEL_13;
      }
    }
  }
  return result;
}

//----- (00000000008C2778) ----------------------------------------------------
__int64 __fastcall ListContainer::refreshBounds(__int64 a1, float a2)
{
  float *ContentBounds; // x20
  float *v5; // x0
  float v6; // s0
  float v7; // s1
  float v8; // s2
  float v9; // s3
  float *v10; // x20
  int v11; // w8
  __int64 v12; // x8

  ScrollArea::setForcedContentBounds(*(a1 + 8), 0);
  ScrollArea::updateBounds(*(a1 + 8));
  ContentBounds = ScrollArea::getContentBounds(*(a1 + 8));
  v5 = ___Znwm(0x10u);
  v6 = *ContentBounds;
  v7 = ContentBounds[1];
  v8 = ContentBounds[2];
  v9 = ContentBounds[3];
  v10 = v5;
  Rect::Rect(v5, v6, v7, v8, v9);
  v11 = *(a1 + 80);
  switch ( v11 )
  {
    case 1:
      goto LABEL_6;
    case 3:
      v10[2] = v10[2] + a2;
LABEL_6:
      v12 = 3;
      goto LABEL_7;
    case 2:
      v12 = 2;
LABEL_7:
      v10[v12] = v10[v12] + a2;
      break;
  }
  return ScrollArea::setForcedContentBounds(*(a1 + 8), v10);
}

//----- (000000000093C968) ----------------------------------------------------
long double __fastcall ListContainer::refreshEntriesUnderSeparator(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        long double a5,
        float a6)
{
  float v12; // s10
  long double Height; // q0
  long double v14; // q0
  __int64 v15; // x24
  int v16; // w23
  __int64 v17; // x22
  float v18; // s13
  float v19; // s14
  float v20; // s12
  int v21; // w8

  if ( a2 )
  {
    if ( *(a3 + 12) )
    {
      v12 = *(*(a1 + 8) + 92LL) * 0.5;
      Height = DisplayObject::getHeight(a2);
      DisplayObject::setPixelSnappedXY(a2, v12, *&a5 + (*&Height * 0.5));
      ScrollArea::addContentDontUpdateBounds(*(a1 + 8), a2);
      v14 = DisplayObject::getHeight(a2);
      *&a5 = *&v14 + *&a5;
      if ( *(a3 + 12) >= 1 )
      {
        v15 = 0;
        v16 = 0;
        do
        {
          v17 = *(*a3 + 8 * v15);
          v18 = *(*(a1 + 8) + 92LL);
          v19 = (*(*v17 + 88LL))(v17) + a6;
          v20 = (*(*v17 + 96LL))(v17) + a6;
          DisplayObject::setPixelSnappedXY(v17, (v18 * 0.5) + (v19 * (((a4 * -0.5) + 0.5) + v16)), *&a5 + (v20 * 0.5));
          ScrollArea::addContentDontUpdateBounds(*(a1 + 8), v17);
          v21 = v16 + 1;
          ++v15;
          if ( v16 + 1 == a4 )
            v16 = 0;
          else
            ++v16;
          if ( v21 == a4 )
            *&a5 = v20 + *&a5;
        }
        while ( v15 < *(a3 + 12) );
        if ( v16 )
          *&a5 = *&a5 + v20;
      }
    }
  }
  return a5;
}
