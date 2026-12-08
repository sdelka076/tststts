//
// Group: PageGUI
// Total functions: 25
//

//----- (000000000019A450) ----------------------------------------------------
float __fastcall PageGUI::getPageWidth(__int64 a1)
{
  return *(a1 + 104);
}

//----- (00000000001A70D4) ----------------------------------------------------
float __fastcall PageGUI::getPageHeight(__int64 a1)
{
  return *(a1 + 108);
}

//----- (00000000001B9290) ----------------------------------------------------
__int64 __fastcall PageGUI::setPageHeight(__int64 result, float a2)
{
  *(result + 108) = a2;
  return result;
}

//----- (00000000002509D0) ----------------------------------------------------
__int64 __fastcall PageGUI::getPrevPage(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 116);
  if ( v1 == -1 )
    return 0;
  else
    return *(**(a1 + 96) + 8 * v1);
}

//----- (000000000025C208) ----------------------------------------------------
__int64 __fastcall PageGUI::getPageCount(__int64 a1)
{
  return *(*(a1 + 96) + 12LL);
}

//----- (00000000002B0F50) ----------------------------------------------------
__int64 __fastcall PageGUI::showLeftTopHUD(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0

  v2 = *(**(a1 + 96) + 8LL * *(a1 + 112));
  if ( !v2 )
    return 1;
  if ( ((*(*v2 + 384LL))(v2) & 1) == 0 )
    return 0;
  v3 = *(**(a1 + 96) + 8LL * *(a1 + 112));
  return (*(*v3 + 392LL))(v3);
}

//----- (00000000002BE640) ----------------------------------------------------
__int64 __fastcall PageGUI::touchReleased(__int64 a1, __int64 a2)
{
  __int64 Instance; // x0

  Sprite::touchReleased(a1, a2);
  if ( Sprite::isTouchIn(a1, *(a2 + 80)) )
  {
    Instance = HomeMode::getInstance();
    HomeMode::closeCustomPopovers(Instance, 0);
  }
  return 0;
}

//----- (0000000000316428) ----------------------------------------------------
void __fastcall PageGUI::~PageGUI(__int64 *a1)
{
  __int64 v1; // x20
  __int64 *v2; // x21
  __int64 v4; // x22
  __int64 v5; // x0

  *a1 = off_D403D8;
  v2 = a1 + 12;
  v1 = a1[12];
  v4 = *(v1 + 12);
  if ( v4 >= 1 )
  {
    do
    {
      v5 = *(*v1 + 8 * v4-- - 8);
      if ( v5 )
      {
        (*(*v5 + 8LL))(v5);
        v1 = *v2;
      }
    }
    while ( v4 > 0 );
  }
  if ( v1 )
  {
    if ( *v1 )
      ___ZdaPv(*v1);
    ___ZdlPv(v1);
  }
  *v2 = 0;
  v2[1] = 0;
  v2[2] = 0;
  Sprite::~Sprite(a1);
  ___ZdlPv(a1);
}
// D403D8: using guessed type void (__fastcall *off_D403D8[2])(PageGUI *__hidden this);

//----- (00000000003B6044) ----------------------------------------------------
void __fastcall PageGUI::setBounds(__int64 a1, int a2, int a3, int a4, int a5)
{
  __int64 v10; // x24

  *(a1 + 104) = a4;
  *(a1 + 108) = a5;
  v10 = ___Znwm(0x10u);
  Rect::Rect(v10);
  *v10 = a2;
  *(v10 + 4) = a3;
  *(v10 + 8) = (a4 + a2);
  *(v10 + 12) = (a5 + a3);
  Sprite::setHitArea(a1, v10);
}

//----- (0000000000419E14) ----------------------------------------------------
__int64 __fastcall PageGUI::getPageItemById(__int64 a1, int a2)
{
  __int64 *v2; // x9
  __int64 v3; // x8
  __int64 v4; // x9
  __int64 v5; // x10
  __int64 result; // x0

  v2 = *(a1 + 96);
  v3 = *(v2 + 3);
  if ( v3 < 1 )
    return 0;
  v4 = *v2;
  v5 = 0;
  while ( 1 )
  {
    result = *(v4 + 8 * v5);
    if ( *(result + 192) == a2 )
      break;
    if ( ++v5 >= v3 )
      return 0;
  }
  return result;
}

//----- (00000000004289F0) ----------------------------------------------------
__int64 __fastcall PageGUI::getCurrentPageId(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(**(a1 + 96) + 8LL * *(a1 + 112));
  if ( v1 )
    return *(v1 + 192);
  else
    return 0xFFFFFFFFLL;
}

//----- (000000000044F920) ----------------------------------------------------
__int64 __fastcall PageGUI::getCurrentPage(__int64 a1)
{
  return *(**(a1 + 96) + 8LL * *(a1 + 112));
}

//----- (0000000000532E7C) ----------------------------------------------------
__int64 __fastcall PageGUI::switchPage(__int64 a1, int a2)
{
  int v2; // w9
  __int64 *v4; // x8
  __int64 v6; // x8
  __int64 *v8; // x0
  __int64 v9; // x8
  __int64 v10; // x1
  __int64 v11; // x20
  __int64 v12; // x8
  __int64 v13; // x1

  v2 = *(a1 + 112);
  if ( v2 == a2 )
    return 0;
  v4 = *(a1 + 96);
  *(a1 + 116) = v2;
  v6 = *v4;
  v8 = *(v6 + 8LL * v2);
  if ( v8 )
  {
    v9 = *v8;
    v10 = *(v8 + 49);
    *(v8 + 49) = 1;
    (*(v9 + 376))(v8, v10, 1);
    v6 = **(a1 + 96);
  }
  *(a1 + 112) = a2;
  v11 = *(v6 + 8LL * a2);
  if ( v11 )
  {
    v12 = *v11;
    v13 = *(v11 + 196);
    *(v11 + 196) = 2;
    (*(v12 + 376))(v11, v13, 2);
    DisplayObject::setPixelSnappedXY(v11, *(a1 + 104) * 0.5, 0.0);
    Sprite::addChild(a1, v11);
  }
  return 1;
}

//----- (000000000056C3F0) ----------------------------------------------------
void __fastcall PageGUI::setCurrentPage(__int64 a1, int a2)
{
  int v2; // w9
  __int64 *v3; // x8
  __int64 v5; // x8
  __int64 *v7; // x0
  __int64 v8; // x8
  __int64 v9; // x1
  __int64 v10; // x20
  __int64 v11; // x8
  __int64 v12; // x1

  v2 = *(a1 + 112);
  if ( v2 != a2 )
  {
    v3 = *(a1 + 96);
    *(a1 + 116) = v2;
    v5 = *v3;
    v7 = *(v5 + 8LL * v2);
    if ( v7 )
    {
      v8 = *v7;
      v9 = *(v7 + 49);
      *(v7 + 49) = 1;
      (*(v8 + 376))(v7, v9, 1);
      v5 = **(a1 + 96);
    }
    *(a1 + 112) = a2;
    v10 = *(v5 + 8LL * a2);
    if ( v10 )
    {
      v11 = *v10;
      v12 = *(v10 + 196);
      *(v10 + 196) = 2;
      (*(v11 + 376))(v10, v12, 2);
      DisplayObject::setPixelSnappedXY(v10, *(a1 + 104) * 0.5, 0.0);
      Sprite::addChild(a1, v10);
    }
  }
}

//----- (000000000059CB8C) ----------------------------------------------------
__int64 __fastcall PageGUI::showResourceHUD(__int64 a1)
{
  __int64 v1; // x0

  v1 = *(**(a1 + 96) + 8LL * *(a1 + 112));
  if ( v1 )
    return (*(*v1 + 384LL))(v1);
  else
    return 1;
}

//----- (00000000006016E8) ----------------------------------------------------
__int64 __fastcall PageGUI::getPageIndexById(__int64 a1, int a2)
{
  __int64 *v2; // x9
  __int64 v3; // x8
  __int64 v4; // x9
  __int64 result; // x0

  v2 = *(a1 + 96);
  v3 = *(v2 + 3);
  if ( v3 < 1 )
    return 0xFFFFFFFFLL;
  v4 = *v2;
  result = 0;
  while ( *(*(v4 + 8 * result) + 192LL) != a2 )
  {
    if ( ++result >= v3 )
      return 0xFFFFFFFFLL;
  }
  return result;
}

//----- (000000000060ECB0) ----------------------------------------------------
__int64 __fastcall PageGUI::touchPressed(__int64 a1, __int64 a2)
{
  Sprite::touchPressed(a1, a2);
  return 0;
}

//----- (000000000065B21C) ----------------------------------------------------
// Alternative name is '_ZN7PageGUIC1Eiiii'
__int64 __fastcall PageGUI::PageGUI(__int64 a1, int a2, int a3, int a4, int a5)
{
  __int64 v10; // x24
  __int64 *v11; // x19
  __int64 result; // x0

  Sprite::Sprite(a1, 1);
  *(a1 + 96) = 0;
  *(a1 + 104) = 0;
  *(a1 + 112) = 0;
  *a1 = off_D403D8;
  *(a1 + 104) = a4;
  *(a1 + 108) = a5;
  v10 = ___Znwm(0x10u);
  Rect::Rect(v10);
  *v10 = a2;
  *(v10 + 4) = a3;
  *(v10 + 8) = (a4 + a2);
  *(v10 + 12) = (a5 + a3);
  Sprite::setHitArea(a1, v10);
  *(a1 + 64) = 1;
  v11 = ___Znwm(0x10u);
  *v11 = 0;
  v11[1] = 5;
  result = ___Znam(40);
  *v11 = result;
  *(a1 + 96) = v11;
  return result;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// D403D8: using guessed type void (__fastcall *off_D403D8[2])(PageGUI *__hidden this);

//----- (000000000069C07C) ----------------------------------------------------
__int64 __fastcall PageGUI::getPrevPageId(__int64 a1)
{
  __int64 v1; // x8
  __int64 v2; // x8

  v1 = *(a1 + 116);
  if ( v1 == -1 )
    return 0xFFFFFFFFLL;
  v2 = *(**(a1 + 96) + 8 * v1);
  if ( !v2 )
    return 0xFFFFFFFFLL;
  else
    return *(v2 + 192);
}

//----- (00000000006A0B24) ----------------------------------------------------
__int64 __fastcall PageGUI::setPageWidth(__int64 result, float a2)
{
  *(result + 104) = a2;
  return result;
}

//----- (00000000006C57A8) ----------------------------------------------------
__int64 __fastcall PageGUI::getPageItemAt(__int64 a1, int a2)
{
  return *(**(a1 + 96) + 8LL * a2);
}

//----- (0000000000748F34) ----------------------------------------------------
// Alternative name is '_ZN7PageGUID1Ev'
double __fastcall PageGUI::~PageGUI(_QWORD *a1)
{
  __int64 v1; // x20
  __int64 *v2; // x21
  __int64 v4; // x22
  __int64 v6; // x0

  *a1 = off_D403D8;
  v2 = a1 + 12;
  v1 = a1[12];
  v4 = *(v1 + 12);
  if ( v4 >= 1 )
  {
    do
    {
      v6 = *(*v1 + 8 * v4-- - 8);
      if ( v6 )
      {
        (*(*v6 + 8LL))(v6);
        v1 = *v2;
      }
    }
    while ( v4 > 0 );
  }
  if ( v1 )
  {
    if ( *v1 )
      ___ZdaPv(*v1);
    ___ZdlPv(v1);
  }
  *v2 = 0;
  v2[1] = 0;
  v2[2] = 0;
  return Sprite::~Sprite(a1);
}
// D403D8: using guessed type void (__fastcall *off_D403D8[2])(PageGUI *__hidden this);

//----- (00000000007C7BC0) ----------------------------------------------------
__int64 __fastcall PageGUI::getCurrentPageIndex(__int64 a1)
{
  return *(a1 + 112);
}

//----- (000000000089B334) ----------------------------------------------------
__int64 __fastcall PageGUI::update(__int64 result, long double a2)
{
  __int64 v2; // x8
  __int64 v3; // x19
  __int64 v5; // x20
  __int64 v6; // x1
  __int64 v7; // x20
  __int64 v8; // x0
  __int64 v9; // x20
  __int64 v10; // x0

  v2 = *(result + 96);
  v3 = result;
  if ( *(result + 116) != -1 )
  {
    if ( *(v2 + 12) >= 1 )
    {
      v5 = 0;
      do
      {
        if ( v5 != *(v3 + 112) )
        {
          v6 = *(*v2 + 8 * v5);
          if ( *(v6 + 48) == v3 )
          {
            result = Sprite::removeChild(v3, v6);
            v2 = *(v3 + 96);
          }
        }
        ++v5;
      }
      while ( v5 < *(v2 + 12) );
    }
    *(v3 + 116) = -1;
  }
  v7 = *(v2 + 12);
  if ( v7 >= 1 )
  {
    v8 = *(*v2 + 8 * (v7 - 1));
    result = (*(*v8 + 360LL))(v8, a2);
    if ( v7 - 1 >= 1 )
    {
      v9 = v7 - 2;
      do
      {
        v10 = *(**(v3 + 96) + 8 * v9);
        result = (*(*v10 + 360LL))(v10, a2);
      }
      while ( v9-- > 0 );
    }
  }
  return result;
}

//----- (000000000093D24C) ----------------------------------------------------
void __fastcall PageGUI::addPage(__int64 a1, __int64 a2)
{
  float v4; // s8
  float v5; // s0
  __int64 v6; // x21
  int v7; // w22
  int v8; // w23
  __int64 v9; // x0
  unsigned __int64 v10; // x0
  __int64 *v11; // x8
  __int64 v12; // x9
  unsigned __int64 v13; // x20
  __int64 v14; // x11
  int v15; // w9
  _QWORD *v16; // x10
  __int64 v17; // x9
  bool v18; // cc
  __int64 v19; // x10
  _OWORD *v20; // x14
  __int64 *v21; // x13
  __int128 *v22; // x8
  __int64 v23; // x15
  __int128 v24; // q0
  __int128 v25; // q1
  __int64 v26; // t1
  __int64 *v27; // x8

  v4 = (*(*(a1 + 96) + 12LL) + 0.5) * *(a1 + 104);
  v5 = DisplayObject::getY(a2);
  DisplayObject::setPixelSnappedXY(a2, v4, v5);
  v6 = *(a1 + 96);
  v7 = *(v6 + 12);
  if ( v7 != *(v6 + 8) )
    goto LABEL_22;
  v8 = 2 * v7 ? 2 * v7 : 5;
  if ( v7 >= v8 )
    goto LABEL_22;
  if ( v8 >> 61 )
    v9 = -1;
  else
    v9 = 8LL * v8;
  v10 = ___Znam(v9);
  v11 = *v6;
  v12 = (v7 - 1);
  v13 = v10;
  if ( v7 >= 1 )
  {
    v14 = v12 + 1;
    if ( (v12 + 1) >= 4 )
    {
      v17 = 8 * v12 + 8;
      if ( v10 >= v11 + v17 || (v18 = v10 + v17 > v11, v15 = v7, v16 = v10, !v18) )
      {
        v19 = v14 & 0x1FFFFFFFCLL;
        v20 = (v10 + 16);
        v15 = v7 - (v14 & 0xFFFFFFFC);
        v21 = &v11[v19];
        v16 = (v10 + v19 * 8);
        v22 = (v11 + 2);
        v23 = v14 & 0x1FFFFFFFCLL;
        do
        {
          v24 = *(v22 - 1);
          v25 = *v22;
          v23 -= 4;
          v22 += 2;
          *(v20 - 1) = v24;
          *v20 = v25;
          v20 += 2;
        }
        while ( v23 );
        v11 = v21;
        if ( v14 == (v14 & 0x1FFFFFFFCLL) )
          goto LABEL_18;
      }
    }
    else
    {
      v15 = v7;
      v16 = v10;
    }
    do
    {
      v26 = *v11++;
      --v15;
      *v16++ = v26;
    }
    while ( v15 > 0 );
LABEL_18:
    v11 = *v6;
  }
  if ( v11 )
  {
    ___ZdaPv(v11);
    v7 = *(v6 + 12);
  }
  *v6 = v13;
  *(v6 + 8) = v8;
LABEL_22:
  v27 = *v6;
  *(v6 + 12) = v7 + 1;
  v27[v7] = a2;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
