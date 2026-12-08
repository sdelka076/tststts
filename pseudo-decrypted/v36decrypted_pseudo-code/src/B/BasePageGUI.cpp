//
// Group: BasePageGUI
// Total functions: 26
//

//----- (0000000000195628) ----------------------------------------------------
void __fastcall BasePageGUI::updateDrag(__int64 a1, __int64 a2)
{
  int v3; // w8
  __int64 v4; // x0
  float v6; // s0
  float v7; // s8
  float PassedTimeMs; // s0
  float v9; // s2
  float v10; // s3
  float v11; // s9
  float v12; // s10
  float v13; // s0
  float v14; // s0
  __int64 v15; // x8
  float v16; // s1

  v3 = *(a1 + 147);
  v4 = *(a1 + 104);
  if ( v3 )
    v6 = DisplayObject::getY(v4);
  else
    v6 = DisplayObject::getX(v4);
  v7 = v6;
  PassedTimeMs = xTimer::getPassedTimeMs(*(a2 + 8), *a2);
  if ( *(a1 + 147) )
  {
    v9 = *(a2 + 64);
    v10 = *(a2 + 56);
  }
  else
  {
    v9 = *(a2 + 60);
    v10 = *(a2 + 52);
  }
  v11 = v9 - v10;
  v12 = PassedTimeMs * 0.001;
  if ( *(a1 + 146) )
    goto LABEL_15;
  v13 = v11 - v7;
  if ( (v11 - v7) < 0.0 )
  {
    v14 = -v13 / *(a1 + 136);
LABEL_14:
    v11 = v11 - (fminf(v14, 1.0) * v11);
    goto LABEL_15;
  }
  v15 = 116;
  if ( !*(a1 + 147) )
    v15 = 112;
  v16 = *(a1 + v15) * (*(a1 + 92) - 1);
  if ( v13 > v16 )
  {
    v14 = (v13 - v16) / *(a1 + 136);
    goto LABEL_14;
  }
LABEL_15:
  BasePageGUI::setScroll(a1, v11 - v7);
  if ( v12 > 0.00001 )
    *(a1 + 152) = ((v11 * 0.65) / v12) + (*(a1 + 152) * 0.35);
}

//----- (00000000001B2A34) ----------------------------------------------------
void __fastcall BasePageGUI::~BasePageGUI(_QWORD *a1)
{
  __int64 v2; // x0

  v2 = a1[13];
  *a1 = off_D6F3F0;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  a1[13] = 0;
  Sprite::~Sprite(a1);
  ___ZdlPv(a1);
}
// D6F3F0: using guessed type void (__fastcall *off_D6F3F0[2])(BasePageGUI *__hidden this);

//----- (00000000001CD554) ----------------------------------------------------
float __fastcall BasePageGUI::setPageSpring(__int64 a1, float a2)
{
  float result; // s0

  result = fmaxf(fminf(a2, 0.9), 0.0);
  *(a1 + 132) = result;
  return result;
}

//----- (0000000000243DE8) ----------------------------------------------------
bool __fastcall BasePageGUI::isDragging(__int64 a1)
{
  return *(a1 + 124) != -1;
}

//----- (00000000003EAD34) ----------------------------------------------------
bool __fastcall BasePageGUI::isScrolling(__int64 a1)
{
  int v2; // w8
  __int64 v3; // x0
  float v4; // s0
  __int64 v6; // x8

  v2 = *(a1 + 147);
  v3 = *(a1 + 104);
  if ( v2 )
    v4 = DisplayObject::getY(v3);
  else
    v4 = DisplayObject::getX(v3);
  if ( *(a1 + 124) != -1 )
    return 1;
  if ( *(a1 + 147) )
    v6 = 116;
  else
    v6 = 112;
  return fabsf(v4 + (*(a1 + v6) * *(a1 + 120))) > 2.0;
}

//----- (00000000004131B4) ----------------------------------------------------
float __fastcall BasePageGUI::getScrollProg(__int64 a1)
{
  int v2; // w8
  __int64 v3; // x0
  float v4; // s0
  __int64 v5; // x8

  v2 = *(a1 + 147);
  v3 = *(a1 + 104);
  if ( v2 )
    v4 = DisplayObject::getY(v3);
  else
    v4 = DisplayObject::getX(v3);
  v5 = 112;
  if ( *(a1 + 147) )
    v5 = 116;
  return -v4 / (*(a1 + v5) * (*(a1 + 92) - 1));
}

//----- (00000000004153B0) ----------------------------------------------------
void __fastcall BasePageGUI::touchCancelled(__int64 a1, int a2)
{
  Sprite::touchCancelled(a1, a2);
  if ( *(a1 + 124) == a2 )
    BasePageGUI::endDrag(a1);
}

//----- (0000000000461D68) ----------------------------------------------------
float __fastcall BasePageGUI::setCurrentPage(__int64 a1, int a2)
{
  __int64 v3; // x8
  float result; // s0

  BasePageGUI::scrollToPage(a1, a2);
  v3 = 112;
  if ( *(a1 + 147) )
    v3 = 116;
  BasePageGUI::setScroll(a1, *(a1 + v3) * *(a1 + 120));
  return result;
}

//----- (0000000000492B60) ----------------------------------------------------
float __fastcall BasePageGUI::getScrollAtPage(__int64 a1, int a2)
{
  __int64 v2; // x8

  v2 = 112;
  if ( *(a1 + 147) )
    v2 = 116;
  return *(a1 + v2) * a2;
}

//----- (00000000005086D0) ----------------------------------------------------
__int64 __fastcall BasePageGUI::scrollToPage(__int64 result, int a2)
{
  int v2; // w9
  int v3; // w11
  int v4; // w10
  int v5; // w12
  int v6; // w13
  int v7; // w9
  int v8; // w11
  int v9; // w13
  int v10; // w9
  int v11; // w12
  int v12; // w14
  int v13; // w12
  int v14; // w13
  int v15; // w2
  int v16; // w9
  int v17; // w9
  int v18; // w8
  int v19; // w1
  int v20; // w8

  if ( *(result + 146) )
  {
    v2 = *(result + 92);
    v3 = a2 % v2;
    if ( a2 < 0 )
      v3 = (v3 + v2) % v2;
    v4 = *(result + 120);
    v5 = v4 % v2;
    if ( v4 < 0 )
      v5 = (v5 + v2) % v2;
    v6 = v3 - v2;
    v7 = v3 + v2;
    v8 = v3 - v5;
    v9 = v6 - v5;
    v10 = v7 - v5;
    if ( v9 >= 0 )
      v11 = v9;
    else
      v11 = -v9;
    if ( v8 >= 0 )
      v12 = v8;
    else
      v12 = -v8;
    if ( v11 < v12 )
      v8 = v9;
    if ( v10 >= 0 )
      v13 = v10;
    else
      v13 = -v10;
    if ( v8 >= 0 )
      v14 = v8;
    else
      v14 = -v8;
    if ( v13 >= v14 )
      v10 = v8;
    v15 = v10 + v4;
  }
  else if ( a2 < 0 )
  {
    v15 = 0;
  }
  else
  {
    v16 = *(result + 92);
    if ( v16 <= a2 )
      v15 = v16 - 1;
    else
      v15 = a2;
  }
  v17 = *(result + 120);
  if ( v15 != v17 && *(result + 124) == -1 )
  {
    if ( *(result + 146) )
    {
      v18 = *(result + 92);
      v19 = v17 % v18;
      if ( v17 < 0 )
      {
        v19 = (v19 + v18) % v18;
        *(result + 120) = v15;
        if ( v19 < 0 )
          return result;
        goto LABEL_37;
      }
    }
    else
    {
      v19 = *(result + 120);
    }
    *(result + 120) = v15;
    if ( v19 < 0 )
      return result;
LABEL_37:
    if ( (v15 & 0x80000000) == 0 )
    {
      v20 = *(result + 92);
      if ( v19 < v20 && v19 != v15 && v15 < v20 )
        return (*(*result + 304LL))(result);
    }
  }
  return result;
}

//----- (000000000051E6C0) ----------------------------------------------------
void __fastcall BasePageGUI::setScroll(__int64 a1, float a2)
{
  long double PageScrollProg; // q0
  __int64 v5; // x0
  float v6; // s8
  float v7; // s0
  long double v8; // q0
  long double v9; // q1
  long double v10; // q2
  int v11; // w9
  int v12; // w10
  int v13; // w8

  PageScrollProg = BasePageGUI::getPageScrollProg(a1);
  v5 = *(a1 + 104);
  v6 = *&PageScrollProg;
  v7 = -a2;
  if ( *(a1 + 147) )
    DisplayObject::setY(v5, v7);
  else
    DisplayObject::setX(v5, v7);
  v8 = BasePageGUI::getPageScrollProg(a1);
  v11 = *(a1 + 120);
  if ( *(a1 + 146) )
  {
    v12 = *(a1 + 92);
    v13 = v11 % v12;
    if ( v11 < 0 )
      v13 = (v13 + v12) % v12;
    if ( *&v8 >= 0.0 )
      goto LABEL_11;
  }
  else
  {
    v13 = *(a1 + 120);
    if ( *&v8 >= 0.0 )
      goto LABEL_11;
  }
  if ( v13 >= 1 )
  {
    *&v10 = fabsf(v6);
    *&v9 = -*&v8;
    (*(*a1 + 312LL))(a1, (v13 - 1), v10, v9);
    return;
  }
LABEL_11:
  if ( *&v8 > 0.0 && v13 < *(a1 + 92) - 1 )
  {
    *&v9 = fabsf(*&v8);
    *&v10 = fabsf(v6);
    (*(*a1 + 312LL))(a1, (v13 + 1), v10, v9);
  }
}
// 51E74C: variable 'v10' is possibly undefined
// 51E74C: variable 'v9' is possibly undefined

//----- (000000000059F860) ----------------------------------------------------
long double __fastcall BasePageGUI::getPageScrollProg(__int64 a1)
{
  int v1; // w8
  int v3; // w9
  int v4; // w20
  int v5; // w8
  __int64 v6; // x9
  __int64 v7; // x0
  float v8; // s8
  float v9; // s0
  long double v10; // q1
  float v11; // s1
  float v12; // s1
  __int64 v13; // x8
  bool v14; // cc
  float v15; // s0
  __int64 v16; // x8

  v1 = *(a1 + 120);
  if ( *(a1 + 146) )
  {
    v3 = *(a1 + 92);
    v4 = v1 % v3;
    if ( v1 < 0 )
      v4 = (v4 + v3) % v3;
  }
  else
  {
    v4 = *(a1 + 120);
  }
  v5 = *(a1 + 147);
  v6 = 116;
  v7 = *(a1 + 104);
  if ( !*(a1 + 147) )
    v6 = 112;
  v8 = *(a1 + v6) * v4;
  if ( v5 )
    v9 = DisplayObject::getY(v7);
  else
    v9 = DisplayObject::getX(v7);
  v11 = -v9;
  if ( v8 >= -v9 || *(a1 + 120) >= *(a1 + 92) - 1 )
  {
    v14 = v8 <= v11;
    LODWORD(v10) = 0;
    if ( !v14 && *(a1 + 120) >= 1 )
    {
      v15 = v9 + v8;
      v16 = 112;
      if ( *(a1 + 147) )
        v16 = 116;
      *&v10 = v15 / -(v8 - (*(a1 + v16) * (v4 - 1)));
    }
  }
  else
  {
    v12 = v11 - v8;
    v13 = 112;
    if ( *(a1 + 147) )
      v13 = 116;
    *&v10 = v12 / -(v8 - (*(a1 + v13) * (v4 + 1)));
  }
  return v10;
}
// 59F974: variable 'v10' is possibly undefined

//----- (00000000006032A8) ----------------------------------------------------
float __fastcall BasePageGUI::getMaxScroll(__int64 a1)
{
  __int64 v1; // x8

  v1 = 112;
  if ( *(a1 + 147) )
    v1 = 116;
  return *(a1 + v1) * (*(a1 + 92) - 1);
}

//----- (000000000061949C) ----------------------------------------------------
bool __fastcall BasePageGUI::touchMoved(__int64 a1, __int64 a2)
{
  float v4; // s0
  float v5; // s1

  Sprite::touchMoved();
  if ( *(a1 + 145) )
  {
    if ( *(a1 + 124) == -1 && ((*(*a1 + 296LL))(a1) & 1) == 0 )
    {
      if ( *(a1 + 147) )
      {
        v4 = *(a2 + 56);
        v5 = *(a2 + 72);
      }
      else
      {
        v4 = *(a2 + 52);
        v5 = *(a2 + 68);
      }
      if ( ((v4 - v5) * (v4 - v5)) >= (*(a1 + 128) * *(a1 + 128)) )
        *(a1 + 124) = *(a2 + 80);
    }
    if ( *(a2 + 80) == *(a1 + 124) )
      BasePageGUI::updateDrag(a1, a2);
  }
  return *(a1 + 124) != -1;
}

//----- (000000000061AB3C) ----------------------------------------------------
float __fastcall BasePageGUI::getScroll(__int64 a1)
{
  int v1; // w8
  __int64 v2; // x0
  float v3; // s0

  v1 = *(a1 + 147);
  v2 = *(a1 + 104);
  if ( v1 )
    v3 = DisplayObject::getY(v2);
  else
    v3 = DisplayObject::getX(v2);
  return -v3;
}

//----- (00000000006B0A9C) ----------------------------------------------------
__int64 __fastcall BasePageGUI::touchPressed(__int64 a1, __int64 a2)
{
  Sprite::touchPressed(a1, a2);
  return 0;
}

//----- (00000000006BDB18) ----------------------------------------------------
// Alternative name is '_ZN11BasePageGUID1Ev'
double __fastcall BasePageGUI::~BasePageGUI(_QWORD *a1)
{
  __int64 v2; // x0

  v2 = a1[13];
  *a1 = off_D6F3F0;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  a1[13] = 0;
  return Sprite::~Sprite(a1);
}
// D6F3F0: using guessed type void (__fastcall *off_D6F3F0[2])(BasePageGUI *__hidden this);

//----- (00000000006D7D90) ----------------------------------------------------
// Alternative name is '_ZN11BasePageGUIC1Effffi'
float __fastcall BasePageGUI::BasePageGUI(__int64 a1, __int16 a2, float a3, float a4, float a5, float a6)
{
  __int64 v12; // x21
  float *v13; // x20
  float result; // s0

  Sprite::Sprite(a1, 1);
  *a1 = off_D6F3F0;
  *(a1 + 120) = 0xFFFFFFFF00000000LL;
  *(a1 + 92) = 0x100000000LL;
  *(a1 + 104) = 0;
  *(a1 + 112) = 0;
  *(a1 + 146) = 0;
  *(a1 + 154) = 0;
  *(a1 + 64) = 1;
  *(a1 + 144) = 256;
  *(a1 + 128) = xmmword_B9A470;
  *(a1 + 112) = a5;
  *(a1 + 116) = a6;
  v12 = ___Znwm(0x60u);
  Sprite::Sprite(v12, a2);
  *(a1 + 104) = v12;
  *(v12 + 64) = 1;
  Sprite::addChild(a1, v12);
  v13 = ___Znwm(0x10u);
  Rect::Rect(v13, a3, a4, a5 + a3, a6 + a4);
  Sprite::setHitArea(a1, v13);
  result = fmaxf(a5 * 0.75, 0.001);
  *(a1 + 136) = result;
  return result;
}
// B9A470: using guessed type __int128 xmmword_B9A470;
// D6F3F0: using guessed type void (__fastcall *off_D6F3F0[2])(BasePageGUI *__hidden this);

//----- (0000000000747148) ----------------------------------------------------
__int64 __fastcall BasePageGUI::getCurrentPageIndex(__int64 a1)
{
  unsigned int v1; // w8
  int v2; // w9
  __int64 result; // x0

  v1 = *(a1 + 120);
  if ( !*(a1 + 146) )
    return v1;
  v2 = *(a1 + 92);
  result = (v1 % v2);
  if ( (v1 & 0x80000000) != 0 )
    return ((result + v2) % v2);
  return result;
}

//----- (0000000000771538) ----------------------------------------------------
void __fastcall BasePageGUI::update(__int64 a1, float a2)
{
  int v2; // w8
  bool v4; // w20
  float v5; // s0
  float v6; // s0
  float v7; // s9
  float v8; // s0
  __int64 v9; // x0
  float v10; // s0
  float v11; // s1
  __int64 v12; // x8
  float v13; // s0
  __int64 v14; // x8
  float v15; // s0
  __int64 v16; // x0

  v2 = *(a1 + 124);
  v4 = v2 != -1;
  if ( v2 == -1 )
  {
    v5 = *(a1 + 148) + a2;
    *(a1 + 148) = v5;
    if ( v5 > 0.02 )
    {
      v6 = (20.0 - (*(a1 + 132) * 20.0)) + (*(a1 + 132) * 2.0);
      if ( v6 <= 1.0 )
      {
        do
        {
          v16 = *(a1 + 104);
          if ( *(a1 + 147) )
            DisplayObject::getY(v16);
          else
            DisplayObject::getX(v16);
          if ( *(a1 + 147) )
            v14 = 116;
          else
            v14 = 112;
          BasePageGUI::setScroll(a1, *(a1 + v14) * *(a1 + 120));
          v15 = *(a1 + 148) + -0.02;
          *(a1 + 148) = v15;
        }
        while ( v15 > 0.02 );
      }
      else
      {
        v7 = ((0.105 / v6) + 0.84) * v6;
        do
        {
          v9 = *(a1 + 104);
          if ( *(a1 + 147) )
            v10 = DisplayObject::getY(v9);
          else
            v10 = DisplayObject::getX(v9);
          v11 = -v10;
          if ( *(a1 + 147) )
            v12 = 116;
          else
            v12 = 112;
          v13 = *(a1 + v12) * *(a1 + 120);
          if ( vabds_f32(v11, v13) > 1.0 && v7 >= 1.0 )
            v13 = (v13 + ((v7 + -1.0) * v11)) * (1.0 / v7);
          BasePageGUI::setScroll(a1, v13);
          v8 = *(a1 + 148) + -0.02;
          *(a1 + 148) = v8;
        }
        while ( v8 > 0.02 );
      }
    }
  }
  *(a1 + 144) = v4;
}

//----- (00000000007C646C) ----------------------------------------------------
__int64 __fastcall BasePageGUI::touchReleased(__int64 a1, __int64 a2)
{
  Sprite::touchReleased(a1, a2);
  if ( *(a2 + 80) == *(a1 + 124) )
  {
    BasePageGUI::updateDrag(a1, a2);
    BasePageGUI::endDrag(a1);
  }
  return 0;
}

//----- (0000000000891928) ----------------------------------------------------
float __fastcall BasePageGUI::setMaxScrollOverBounds(__int64 a1, float a2)
{
  float result; // s0

  result = fmaxf(a2, 0.001);
  *(a1 + 136) = result;
  return result;
}

//----- (00000000008F1E38) ----------------------------------------------------
__int64 __fastcall BasePageGUI::getPageIndexAtScroll(__int64 a1, float a2)
{
  __int64 v2; // x8
  unsigned int v3; // w8
  signed int v4; // w9

  v2 = 112;
  if ( *(a1 + 147) )
    v2 = 116;
  v3 = llroundf(a2 / *(a1 + v2));
  if ( (v3 & 0x80000000) != 0 )
    return 0;
  v4 = *(a1 + 92);
  if ( v4 <= v3 )
    return (v4 - 1);
  else
    return v3;
}

//----- (000000000093D93C) ----------------------------------------------------
void __fastcall BasePageGUI::endDrag(__int64 a1)
{
  int v2; // w8
  __int64 v3; // x0
  float v4; // s0
  __int64 v5; // x8
  float v6; // s1
  signed int v7; // w10
  signed int v8; // w8
  signed int v9; // w8
  int v10; // w9
  int v11; // w12
  signed int v12; // w11
  int v13; // w11
  int v14; // w12

  v2 = *(a1 + 147);
  v3 = *(a1 + 104);
  *(a1 + 124) = -1;
  if ( v2 )
    v4 = DisplayObject::getY(v3);
  else
    v4 = DisplayObject::getX(v3);
  v5 = 112;
  if ( *(a1 + 147) )
    v5 = 116;
  v6 = *(a1 + v5);
  v7 = llroundf(-v4 / v6);
  if ( v7 < 0 )
  {
    v9 = 0;
  }
  else
  {
    v8 = *(a1 + 92);
    if ( v8 <= v7 )
      v9 = v8 - 1;
    else
      v9 = v7;
  }
  v10 = *(a1 + 120);
  if ( v9 == v10 )
  {
    v11 = 1;
    v7 = llroundf(-(v4 - (*(a1 + 140) * *(a1 + 152))) / v6);
    if ( (v7 & 0x80000000) == 0 )
      goto LABEL_13;
  }
  else
  {
    v11 = 0;
    if ( (v7 & 0x80000000) == 0 )
    {
LABEL_13:
      v12 = *(a1 + 92);
      if ( v12 <= v7 )
        v7 = v12 - 1;
      v13 = v7 - v9;
      if ( !v11 )
        goto LABEL_24;
      goto LABEL_16;
    }
  }
  v7 = 0;
  v13 = -v9;
  if ( !v11 )
    goto LABEL_24;
LABEL_16:
  if ( v13 < 0 )
  {
    v14 = *(a1 + 96);
    if ( v13 <= -v14 )
      v13 = -v14;
    if ( v7 != v10 )
      goto LABEL_29;
    return;
  }
  if ( v13 )
  {
    if ( v13 >= *(a1 + 96) )
      v13 = *(a1 + 96);
    if ( v7 != v10 )
      goto LABEL_29;
    return;
  }
LABEL_24:
  if ( v7 != v10 )
LABEL_29:
    BasePageGUI::scrollToPage(a1, v13 + v9);
}

//----- (00000000009B8574) ----------------------------------------------------
__int64 BasePageGUI::isCurrentPageBlockingScroll()
{
  return 0;
}

//----- (0000000000A6CB2C) ----------------------------------------------------
__int64 BasePageGUI::isAnyPageBlockingScroll()
{
  return 0;
}
