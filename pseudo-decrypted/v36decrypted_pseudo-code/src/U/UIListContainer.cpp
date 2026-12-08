//
// Group: UIListContainer
// Total functions: 11
//

//----- (00000000001BFE78) ----------------------------------------------------
__int64 __fastcall UIListContainer::update(__int64 a1)
{
  __int64 *v1; // x0
  __int64 v2; // x8

  v1 = *(a1 + 8);
  v2 = *v1;
  *(v1 + 8) = 1;
  return (*(v2 + 288))();
}

//----- (00000000001CA19C) ----------------------------------------------------
void __fastcall UIListContainer::populateList(__int64 a1)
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

//----- (00000000003AB1D4) ----------------------------------------------------
__int64 __fastcall UIListContainer::removeEntry(__int64 result, __int64 a2)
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

//----- (0000000000491EC4) ----------------------------------------------------
void __fastcall UIListContainer::~UIListContainer(_QWORD *a1)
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
  __int64 v15; // x0
  void *v16; // x0

  v2 = a1[1];
  *a1 = off_D6C9B8;
  ScrollArea::removeAllContent(v2);
  v3 = *(a1 + 7);
  if ( v3 )
  {
    v4 = v3 - 2;
    v5 = 0;
    v6 = v3 - 2;
    do
    {
      if ( --v3 >= 1 )
      {
        v7 = a1[2];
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
    *(a1 + 7) = 0;
  }
  v15 = a1[1];
  if ( v15 )
    (*(*v15 + 8LL))(v15);
  v16 = a1[2];
  a1[1] = 0;
  *(a1 + 8) = 0;
  if ( v16 )
    ___ZdaPv(v16);
  ___ZdlPv(a1);
}
// D6C9B8: using guessed type void (__fastcall *off_D6C9B8[2])(UIListContainer *__hidden this);

//----- (000000000058FEA8) ----------------------------------------------------
__int64 __fastcall UIListContainer::refreshBounds(__int64 a1, float a2)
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
  v11 = *(a1 + 32);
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

//----- (0000000000623F64) ----------------------------------------------------
__int64 __fastcall UIListContainer::isBlockingPageScroll(__int64 a1)
{
  return ScrollArea::isPanning(*(a1 + 8));
}

//----- (0000000000624524) ----------------------------------------------------
__int64 __fastcall UIListContainer::clearEntries(__int64 a1)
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
  return result;
}

//----- (00000000006645D8) ----------------------------------------------------
// Alternative name is '_ZN15UIListContainerD1Ev'
void __fastcall UIListContainer::~UIListContainer(__int64 a1)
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
  __int64 v15; // x0
  void *v16; // x0
  __int64 v17; // x19
  void *v18; // t1

  v2 = *(a1 + 8);
  *a1 = off_D6C9B8;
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
  v15 = *(a1 + 8);
  if ( v15 )
    (*(*v15 + 8LL))(v15);
  v18 = *(a1 + 16);
  v17 = a1 + 16;
  v16 = v18;
  *(v17 - 8) = 0;
  *(v17 + 16) = 0;
  if ( v18 )
    ___ZdaPv(v16);
  *v17 = 0;
  *(v17 + 8) = 0;
}
// D6C9B8: using guessed type void (__fastcall *off_D6C9B8[2])(UIListContainer *__hidden this);

//----- (00000000007631A0) ----------------------------------------------------
void __fastcall UIListContainer::addEntry(__int64 a1, __int64 a2)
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

//----- (00000000008BDC10) ----------------------------------------------------
__int64 __fastcall UIListContainer::scrollTo(__int64 a1, float a2)
{
  __int64 v2; // x20
  __int64 DragHandler; // x0
  float v6; // s9
  __int64 v7; // x0
  float v8; // s0

  v2 = *(a1 + 8);
  DragHandler = ScrollArea::getDragHandler(v2);
  LODWORD(v6) = COERCE_UNSIGNED_INT128((*(*DragHandler + 136LL))(DragHandler));
  v7 = ScrollArea::getDragHandler(*(a1 + 8));
  v8 = (*(*v7 + 152LL))(v7);
  return ScrollArea::scrollTo(v2, v6, a2, v8, 0.0);
}

//----- (00000000009325C4) ----------------------------------------------------
// Alternative name is '_ZN15UIListContainerC1EP9TextFieldiii'
_QWORD *__fastcall UIListContainer::UIListContainer(__int64 a1, _QWORD *a2, int a3, int a4, int a5)
{
  __int64 *v7; // x26
  __int64 v8; // x20
  __int64 v11; // x22
  float v12; // s1
  int v13; // w8
  float *v14; // x9
  float v15; // s1
  float v16; // s2
  float v17; // s1
  __int64 MovieClipByName; // x0
  float32x4_t *v19; // x24
  long double Height; // q0
  int v21; // w8
  float v22; // s1
  float v23; // s2
  float v24; // s3
  __int64 v25; // x22
  float Width; // s8
  float v27; // s0
  __int64 v28; // x0
  char v29; // w1
  __int64 v30; // x0
  __int64 v31; // x20
  float v32; // s0
  float v33; // s8
  float v34; // s0
  float v35; // s0
  int v37; // [xsp+0h] [xbp-80h]
  _QWORD v38[2]; // [xsp+8h] [xbp-78h] BYREF
  long double v39; // [xsp+18h] [xbp-68h] BYREF
  __int64 v40; // [xsp+28h] [xbp-58h]

  v40 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  *a1 = off_D6C9B8;
  *(a1 + 8) = 0;
  v7 = (a1 + 8);
  *(a1 + 16) = 0;
  *(a1 + 24) = 0;
  *(a1 + 32) = a3;
  v8 = a2[6];
  Rect::Rect(&v39);
  TextField::getTextFieldBounds(a2, &v39);
  v11 = ___Znwm(0x10u);
  Rect::Rect(v11);
  DisplayObject::getGlobalBounds(a2, v11, 0);
  if ( a4 == 2 )
  {
    if ( *(Stage::sm_pInstance + 324) == 0.0 )
      v12 = 0.1;
    else
      v12 = *(Stage::sm_pInstance + 324);
    v13 = *(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v12);
    v14 = (v11 + 12);
  }
  else
  {
    if ( a4 != 3 )
      goto LABEL_12;
    if ( *(Stage::sm_pInstance + 324) == 0.0 )
      v15 = 0.1;
    else
      v15 = *(Stage::sm_pInstance + 324);
    v13 = *(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v15);
    v14 = &ZN3GUI15UI_ASSET_HEIGHTE;
  }
  *(&v39 + 3) = (*(&v39 + 3) - *v14) + v13;
LABEL_12:
  if ( a5 == 2 )
  {
    v16 = *(Stage::sm_pInstance + 324);
    if ( v16 == 0.0 )
      v16 = 0.1;
    v17 = (*(Stage::sm_pInstance + 484) - ((*(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60)) / v16));
    *&v39 = (*&v39 + (1024.0 * 0.5)) - v17;
    *(&v39 + 2) = (*(&v39 + 2) - (1024.0 * 0.5)) + v17;
  }
  MovieClipByName = MovieClip::getMovieClipByName(v8, "list_bg");
  if ( MovieClipByName )
  {
    v19 = MovieClipByName;
    if ( a4 == 2 )
    {
      Height = DisplayObject::getHeight(MovieClipByName);
      v21 = *(Stage::sm_pInstance + 488);
      v22 = *(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68);
      v23 = 0.1;
      if ( *(Stage::sm_pInstance + 324) != 0.0 )
        v23 = *(Stage::sm_pInstance + 324);
      v24 = *(v11 + 12);
    }
    else
    {
      if ( a4 != 3 )
        goto LABEL_26;
      Height = DisplayObject::getHeight(MovieClipByName);
      v21 = *(Stage::sm_pInstance + 488);
      v22 = *(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68);
      v23 = 0.1;
      if ( *(Stage::sm_pInstance + 324) != 0.0 )
        v23 = *(Stage::sm_pInstance + 324);
      v24 = 576.0;
    }
    DisplayObject::setHeight(v19, (*&Height - v24) + (v21 - (v22 / v23)));
  }
LABEL_26:
  Rect::~Rect(v11);
  ___ZdlPv(v11);
  v25 = ___Znwm(0x230u);
  Width = Rect::getWidth(&v39);
  v27 = Rect::getHeight(&v39);
  ScrollArea::ScrollArea(v25, 1, Width, v27);
  *v7 = v25;
  ScrollArea::enablePinching(v25, 0);
  if ( a3 == 3 )
  {
    v28 = *v7;
    v29 = 1;
LABEL_32:
    ScrollArea::enableHorizontalDrag(v28, v29);
    ScrollArea::enableVerticalDrag(*v7, 1);
    goto LABEL_34;
  }
  if ( a3 != 2 )
  {
    if ( a3 != 1 )
    {
      String::format(v38, "Unknown scrollMode: %i", v37);
      Debugger::error(v38);
      String::~String(v38);
      goto LABEL_34;
    }
    v28 = *v7;
    v29 = 0;
    goto LABEL_32;
  }
  ScrollArea::enableHorizontalDrag(*v7, 1);
  ScrollArea::enableVerticalDrag(*v7, 0);
LABEL_34:
  v30 = *v7;
  *(v30 + 552) = 1;
  ScrollArea::setAlignment(v30, 12);
  MovieClip::changeTimelineChild(v8, a2, *v7);
  v31 = *v7;
  v32 = DisplayObject::getX(a2);
  v33 = *&v39 + v32;
  v34 = DisplayObject::getY(a2);
  v35 = DisplayObject::setPixelSnappedXY(v31, v33, *(&v39 + 1) + v34);
  (*(*a2 + 8LL))(a2, v35);
  return Rect::~Rect(&v39);
}
// 9328E4: variable 'v37' is possibly undefined
// BA260C: using guessed type int ZN3GUI15UI_ASSET_HEIGHTE;
// D6C9B8: using guessed type void (__fastcall *off_D6C9B8[2])(UIListContainer *__hidden this);
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;
