//
// Group: ScrollArea
// Total functions: 53
//

//----- (00000000001B283C) ----------------------------------------------------
__int64 __fastcall ScrollArea::enableHorizontalDrag(__int64 result, char a2)
{
  *(result + 559) = a2 & 1;
  *(result + 497) = a2 & 1;
  return result;
}

//----- (00000000001BCCF8) ----------------------------------------------------
__int64 __fastcall ScrollArea::setAreaHeight(__int64 result, float a2)
{
  *(result + 96) = a2;
  return result;
}

//----- (00000000001D080C) ----------------------------------------------------
__int64 __fastcall ScrollArea::addContentAt(__int64 a1, __int64 a2, int a3)
{
  Sprite::addChildAt(*(a1 + 112), a2, a3);
  return ScrollArea::updateBounds(a1);
}

//----- (0000000000217A14) ----------------------------------------------------
__int64 __fastcall ScrollArea::removeContentDontUpdateBounds(__int64 a1, __int64 a2)
{
  return Sprite::removeChild(*(a1 + 112), a2);
}

//----- (0000000000233B4C) ----------------------------------------------------
__int64 __fastcall ScrollArea::collisionRender(float32x2_t *a1, float32x2_t *a2)
{
  long double v2; // q11
  float *v5; // x0
  float v6; // s8
  float v7; // s9
  float v8; // s10
  __int64 v9; // x19
  __int64 v10; // x0
  long double v11; // q3
  char v12; // w22
  __int64 v14; // [xsp+0h] [xbp-50h] BYREF
  __int64 v15; // [xsp+8h] [xbp-48h] BYREF

  if ( !a1[69].n64_u8[0] )
    return Sprite::collisionRender(a1, a2);
  v5 = (*(a1->n64_u64[0] + 200))(a1);
  v6 = v5[19];
  v7 = v5[20];
  v8 = v5[21];
  *&v2 = v5[22];
  v9 = v5;
  v14 = 0;
  v15 = 0;
  DisplayObject::localToGlobal(a1, &v15 + 1, &v15, 1, 0.0, 0.0);
  DisplayObject::localToGlobal(a1, &v14 + 1, &v14, 1, a1[11].n64_f32[1], a1[12].n64_f32[0]);
  v10 = (*(a1->n64_u64[0] + 200))(a1);
  LODWORD(v11) = v14;
  v12 = 0;
  if ( Stage::clipRect(v10, 1, *(&v15 + 1), *&v15, *(&v14 + 1), v11) )
    v12 = Sprite::collisionRender(a1, a2);
  Stage::setClip(v9, 1, v6, v7, v8, v2);
  return v12 & 1;
}
// 233BE8: variable 'v11' is possibly undefined
// 233C1C: variable 'v2' is possibly undefined

//----- (000000000023D960) ----------------------------------------------------
__int64 __fastcall ScrollArea::enablePanning(__int64 a1, char a2)
{
  return DragHandler::enablePanning(a1 + 128, a2 & 1);
}

//----- (0000000000247D0C) ----------------------------------------------------
float __fastcall ScrollArea::getXOffset(__int64 a1)
{
  return -DisplayObject::getX(*(a1 + 112));
}

//----- (0000000000253FCC) ----------------------------------------------------
__int64 __fastcall ScrollArea::isInScrollMode(__int64 a1)
{
  return DragHandler::isInScrollMode(a1 + 128);
}

//----- (00000000002676D0) ----------------------------------------------------
float __fastcall ScrollArea::setPinchingThreshold(__int64 a1, float a2)
{
  return DragHandler::setPinchingThreshold(a1 + 128, a2);
}

//----- (0000000000280BF0) ----------------------------------------------------
float *__fastcall ScrollArea::setPinchingDamp(__int64 a1, float a2)
{
  return DragHandler::setPinchingDamp((a1 + 128), a2, a2, a2, a2);
}

//----- (00000000002C3168) ----------------------------------------------------
float __fastcall ScrollArea::getContentHeight(__int64 a1)
{
  return *(a1 + 124);
}

//----- (00000000002E7664) ----------------------------------------------------
__int64 __fastcall ScrollArea::includeTrailingEmptySpace(__int64 result, char a2)
{
  *(result + 557) = a2 & 1;
  return result;
}

//----- (000000000039104C) ----------------------------------------------------
__int64 __fastcall ScrollArea::touchReleased(__int64 a1, __int64 a2)
{
  Sprite::touchReleased(a1, a2);
  return DragHandler::touchReleased((a1 + 128), a2) & (*(a1 + 554) != 0);
}

//----- (00000000003B4288) ----------------------------------------------------
__int64 __fastcall ScrollArea::touchPressed(__int64 a1, __int128 *a2)
{
  Sprite::touchPressed(a1, a2);
  return DragHandler::touchPressed(a1 + 128, a2) & (*(a1 + 554) != 0);
}

//----- (00000000003B65CC) ----------------------------------------------------
float *__fastcall ScrollArea::setPanningDamp(__int64 a1, float a2)
{
  return DragHandler::setPanningDamp((a1 + 128), a2, a2, a2, a2);
}

//----- (0000000000412FB8) ----------------------------------------------------
void __fastcall ScrollArea::addContentDontUpdateBounds(__int64 a1, __int64 a2)
{
  Sprite::addChild(*(a1 + 112), a2);
}

//----- (000000000041BC18) ----------------------------------------------------
__int64 __fastcall ScrollArea::updateBounds(__int64 a1)
{
  float *Bounds; // x0
  float Width; // s0
  __int64 v4; // x0
  float Height; // s0
  int v6; // w8
  float *v7; // x8
  float v8; // s1
  float *v9; // x8
  float v10; // s1
  long double v11; // q0
  long double v12; // q8
  long double v13; // q0
  long double v14; // q2
  long double v15; // q3
  long double v16; // q4
  long double v17; // q5

  if ( *(a1 + 555) )
  {
    Bounds = *(a1 + 104);
  }
  else
  {
    Bounds = DisplayObject::getBounds(*(a1 + 112), 0, *(a1 + 104), 0);
    *(a1 + 104) = Bounds;
  }
  Width = Rect::getWidth(Bounds);
  v4 = *(a1 + 104);
  *(a1 + 120) = Width;
  Height = Rect::getHeight(v4);
  v6 = *(a1 + 556);
  *(a1 + 124) = Height;
  if ( v6 )
  {
    v7 = *(a1 + 104);
    if ( *v7 > 0.0 )
      *(a1 + 120) = *(a1 + 120) + *v7;
    v8 = v7[1];
    if ( v8 > 0.0 )
    {
      Height = v8 + Height;
      *(a1 + 124) = Height;
    }
  }
  if ( *(a1 + 557) )
  {
    v9 = *(a1 + 104);
    if ( *v9 > 0.0 )
      *(a1 + 120) = *(a1 + 120) + *v9;
    v10 = v9[1];
    if ( v10 > 0.0 )
      *(a1 + 124) = Height + v10;
  }
  *&v11 = DragHandler::getX((a1 + 128));
  v12 = v11;
  *&v13 = DragHandler::getY((a1 + 128));
  LODWORD(v14) = *(a1 + 92);
  LODWORD(v15) = *(a1 + 96);
  LODWORD(v16) = *(a1 + 120);
  LODWORD(v17) = *(a1 + 124);
  DragHandler::init(a1 + 128, v12, v13, v14, v15, v16, v17);
  return ScrollArea::updatePosition(a1);
}
// 41BCE4: variable 'v11' is possibly undefined
// 41BD00: variable 'v13' is possibly undefined
// 41BD00: variable 'v14' is possibly undefined
// 41BD00: variable 'v15' is possibly undefined
// 41BD00: variable 'v16' is possibly undefined
// 41BD00: variable 'v17' is possibly undefined

//----- (0000000000458BD8) ----------------------------------------------------
// Alternative name is '_ZN10ScrollAreaD1Ev'
double __fastcall ScrollArea::~ScrollArea(__int64 a1)
{
  __int64 v2; // x0
  _QWORD *v3; // x20

  v2 = *(a1 + 112);
  *a1 = off_D5AC78;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = *(a1 + 104);
  *(a1 + 112) = 0;
  if ( v3 )
  {
    Rect::~Rect(v3);
    ___ZdlPv(v3);
  }
  *(a1 + 92) = 0;
  *(a1 + 96) = 0;
  *(a1 + 552) = 0x101000000000100LL;
  *(a1 + 104) = 0;
  *(a1 + 112) = 0;
  *(a1 + 120) = 0;
  DragHandler::~DragHandler(a1 + 128);
  return Sprite::~Sprite(a1);
}
// D5AC78: using guessed type void (__fastcall *off_D5AC78[2])(ScrollArea *__hidden this);

//----- (000000000045D9FC) ----------------------------------------------------
bool __fastcall ScrollArea::setClipping(float *a1)
{
  __int64 v2; // x0
  long double v3; // q3
  __int64 v5; // [xsp+8h] [xbp-18h] BYREF
  __int64 v6; // [xsp+18h] [xbp-8h] BYREF

  v6 = 0;
  v5 = 0;
  DisplayObject::localToGlobal(a1, &v6 + 1, &v6, 1, 0.0, 0.0);
  DisplayObject::localToGlobal(a1, &v5 + 1, &v5, 1, a1[23], a1[24]);
  v2 = (*(*a1 + 200LL))(a1);
  LODWORD(v3) = v5;
  return Stage::clipRect(v2, 1, *(&v6 + 1), *&v6, *(&v5 + 1), v3);
}
// 45DA64: variable 'v3' is possibly undefined

//----- (000000000045FDBC) ----------------------------------------------------
__int64 __fastcall ScrollArea::setAlignment(__int64 a1, int a2)
{
  return DragHandler::setAlignment(a1 + 128, a2);
}

//----- (0000000000475198) ----------------------------------------------------
float __fastcall ScrollArea::setPanningThreshold(__int64 a1, float a2)
{
  return DragHandler::setPanningThreshold(a1 + 128, a2);
}

//----- (0000000000494680) ----------------------------------------------------
__int64 __fastcall ScrollArea::update(__int64 a1, long double a2, double a3)
{
  __int64 v3; // x20
  __int64 v5; // x22
  int v6; // w21
  _DWORD *v7; // x0
  _QWORD *i; // x21

  v3 = a1 + 128;
  if ( (DragHandler::update(a1 + 128, a2, a3) & 1) != 0 && *(a1 + 553) && *(a1 + 136) >= 1 )
  {
    v5 = 0;
    do
    {
      v6 = *(a1 + 4 * v5 + 140);
      if ( (DragHandler::isTouchUsedForPanOrPinch(v3, v6) & 1) != 0 )
      {
        v7 = (*(*a1 + 200LL))(a1);
        Stage::displayObjectCapturedTouch(v7, v6, a1);
        for ( i = *(a1 + 48); i; i = i[6] )
        {
          if ( ((*(*i + 152LL))(i) & 1) != 0 )
            (*(*i + 264LL))(i);
        }
      }
      ++v5;
    }
    while ( v5 < *(a1 + 136) );
  }
  return ScrollArea::updatePosition(a1);
}

//----- (0000000000557F8C) ----------------------------------------------------
// Alternative name is '_ZN10ScrollAreaC1EPK13DisplayObjecti'
_QWORD *__fastcall ScrollArea::ScrollArea(__int64 a1, __int64 a2, __int16 a3)
{
  float Width; // s8
  float Height; // s0
  float v9[4]; // [xsp+0h] [xbp-30h] BYREF

  Sprite::Sprite(a1, a3);
  *a1 = off_D5AC78;
  DragHandler::DragHandler(a1 + 128);
  *(a1 + 92) = 0;
  *(a1 + 96) = 0;
  *(a1 + 112) = 0;
  *(a1 + 120) = 0;
  *(a1 + 552) = 0x101000000000100LL;
  *(a1 + 104) = 0;
  Rect::Rect(v9);
  DisplayObject::getBounds(a2, *(a2 + 48), v9, 0);
  Width = Rect::getWidth(v9);
  Height = Rect::getHeight(v9);
  ScrollArea::init(a1, a3, Width, Height);
  DisplayObject::setPixelSnappedXY(a1, v9[0], v9[1]);
  return Rect::~Rect(v9);
}
// D5AC78: using guessed type void (__fastcall *off_D5AC78[2])(ScrollArea *__hidden this);

//----- (0000000000561798) ----------------------------------------------------
__int64 __fastcall ScrollArea::setAreaWidth(__int64 result, float a2)
{
  *(result + 92) = a2;
  return result;
}

//----- (00000000005D45E8) ----------------------------------------------------
__int64 __fastcall ScrollArea::enableVerticalDrag(__int64 result, char a2)
{
  *(result + 558) = a2 & 1;
  *(result + 496) = a2 & 1;
  return result;
}

//----- (00000000005D64F8) ----------------------------------------------------
__int64 __fastcall ScrollArea::updatePosition(__int64 a1)
{
  long double v1; // q8
  float *v3; // x20
  float v4; // s9
  float v5; // s0
  __int64 v6; // x0
  float v7; // s1
  float v8; // s0
  __int64 v10; // [xsp+8h] [xbp-28h] BYREF

  v3 = (a1 + 128);
  if ( *(a1 + 494) )
  {
    v10 = 0;
    DisplayObject::localToGlobal(a1, &v10 + 1, &v10, 1, 0.0, 0.0);
    DragHandler::setScreenCoord(v3, *(&v10 + 1), *&v10);
  }
  LODWORD(v1) = *(a1 + 440);
  v4 = -(*&v1 * DragHandler::getX(v3));
  v5 = DragHandler::getY(v3);
  v6 = *(a1 + 112);
  v7 = -(*&v1 * v5);
  if ( *(a1 + 559) )
    v8 = v4;
  else
    v8 = 0.0;
  if ( !*(a1 + 558) )
    v7 = 0.0;
  if ( *&v1 != 1.0 || *(a1 + 499) )
    DisplayObject::setXY(v6, v8, v7);
  else
    DisplayObject::setPixelSnappedXY(v6, v8, v7);
  return (*(**(a1 + 112) + 40LL))(*(a1 + 112), v1);
}
// 5D65B4: variable 'v1' is possibly undefined

//----- (00000000005F0540) ----------------------------------------------------
__int64 __fastcall ScrollArea::touchMoved(__int64 a1, __int128 *a2)
{
  Sprite::touchMoved();
  return DragHandler::touchMoved(a1 + 128, a2) & (*(a1 + 554) != 0);
}

//----- (00000000005FD9C8) ----------------------------------------------------
__int64 __fastcall ScrollArea::getContentBounds(__int64 a1)
{
  return *(a1 + 104);
}

//----- (0000000000605BA4) ----------------------------------------------------
float __fastcall ScrollArea::setMinScale(__int64 a1, float a2)
{
  return DragHandler::setMinScale(a1 + 128, a2);
}

//----- (000000000060C7B4) ----------------------------------------------------
long double __fastcall ScrollArea::resetPanningSpeed(__int64 a1)
{
  return DragHandler::resetPanningSpeed(a1 + 128);
}

//----- (000000000063D8F0) ----------------------------------------------------
__int64 __fastcall ScrollArea::getDragHandler(__int64 a1)
{
  return a1 + 128;
}

//----- (0000000000645000) ----------------------------------------------------
void __fastcall ScrollArea::touchCancelled(__int64 a1, int a2)
{
  Sprite::touchCancelled(a1, a2);
  DragHandler::touchCancelled(a1 + 128, a2);
}

//----- (0000000000653B6C) ----------------------------------------------------
__int64 __fastcall ScrollArea::removeAllContent(__int64 a1)
{
  Sprite::removeAllChildren(*(a1 + 112));
  return ScrollArea::updateBounds(a1);
}

//----- (000000000068D948) ----------------------------------------------------
__int64 __fastcall ScrollArea::enablePinching(__int64 a1, char a2)
{
  return DragHandler::enablePinching(a1 + 128, a2 & 1);
}

//----- (00000000006CAA38) ----------------------------------------------------
__int64 __fastcall ScrollArea::enablePanningWhenAllContentVisible(__int64 a1, char a2)
{
  return DragHandler::enablePanningWhenAllContentVisible(a1 + 128, a2 & 1);
}

//----- (00000000006E4F54) ----------------------------------------------------
__int64 __fastcall ScrollArea::setForcedContentBounds(__int64 a1, void *a2)
{
  void *v2; // x21
  _QWORD *v5; // x20

  v2 = *(a1 + 104);
  if ( v2 != a2 )
  {
    if ( v2 )
    {
      Rect::~Rect(*(a1 + 104));
      ___ZdlPv(v2);
    }
    *(a1 + 104) = a2;
  }
  *(a1 + 555) = a2 != 0;
  if ( !a2 )
  {
    v5 = ___Znwm(0x10u);
    Rect::Rect(v5);
    *(a1 + 104) = v5;
  }
  return ScrollArea::updateBounds(a1);
}

//----- (00000000006E507C) ----------------------------------------------------
void __fastcall ScrollArea::~ScrollArea(_QWORD *a1)
{
  __int64 v2; // x0
  _QWORD *v3; // x20

  v2 = a1[14];
  *a1 = off_D5AC78;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = a1[13];
  a1[14] = 0;
  if ( v3 )
  {
    Rect::~Rect(v3);
    ___ZdlPv(v3);
  }
  *(a1 + 23) = 0;
  *(a1 + 24) = 0;
  a1[69] = 0x101000000000100LL;
  a1[13] = 0;
  a1[14] = 0;
  a1[15] = 0;
  DragHandler::~DragHandler((a1 + 16));
  Sprite::~Sprite(a1);
  ___ZdlPv(a1);
}
// D5AC78: using guessed type void (__fastcall *off_D5AC78[2])(ScrollArea *__hidden this);

//----- (000000000070BEBC) ----------------------------------------------------
__int64 __fastcall ScrollArea::removeContent(__int64 a1, __int64 a2)
{
  Sprite::removeChild(*(a1 + 112), a2);
  return ScrollArea::updateBounds(a1);
}

//----- (0000000000713268) ----------------------------------------------------
float __fastcall ScrollArea::getYOffset(__int64 a1)
{
  return -DisplayObject::getY(*(a1 + 112));
}

//----- (0000000000728060) ----------------------------------------------------
__int64 __fastcall ScrollArea::scrollTo(__int64 a1, float a2, float a3, float a4, float a5)
{
  return DragHandler::scrollTo(a1 + 128, a2, a3, a4, a5);
}

//----- (000000000075C6D8) ----------------------------------------------------
__int64 __fastcall ScrollArea::setMaxScale(__int64 a1, float a2)
{
  return DragHandler::setMaxScale(a1 + 128, a2);
}

//----- (000000000075D65C) ----------------------------------------------------
__int64 __fastcall ScrollArea::render(float32x2_t *a1, float32x2_t *a2, unsigned __int8 *a3, int a4, long double a5)
{
  long double v5; // q12
  char v11; // w25
  __int64 v12; // x0
  __int64 v13; // x23
  float v14; // s9
  float v15; // s10
  float v16; // s11
  char v17; // w24
  __int64 v18; // x0
  long double v19; // q3
  char v20; // w20
  __int64 v22; // [xsp+0h] [xbp-70h] BYREF
  __int64 v23; // [xsp+8h] [xbp-68h] BYREF

  if ( !a1[69].n64_u8[0] )
    return Sprite::render(a1, a2, a3, a4, a5);
  v11 = *(a1[14].n64_u64[0] + 8);
  v12 = (*(a1->n64_u64[0] + 200))(a1);
  v13 = v12;
  if ( *(v12 + 352) )
    *(a1[14].n64_u64[0] + 8) = 0;
  v14 = *(v12 + 76);
  v15 = *(v12 + 80);
  v16 = *(v12 + 84);
  LODWORD(v5) = *(v12 + 88);
  v17 = *(v12 + 373);
  v22 = 0;
  v23 = 0;
  DisplayObject::localToGlobal(a1, &v23 + 1, &v23, 1, 0.0, 0.0);
  DisplayObject::localToGlobal(a1, &v22 + 1, &v22, 1, a1[11].n64_f32[1], a1[12].n64_f32[0]);
  v18 = (*(a1->n64_u64[0] + 200))(a1);
  LODWORD(v19) = v22;
  Stage::clipRect(v18, 1, *(&v23 + 1), *&v23, *(&v22 + 1), v19);
  v20 = Sprite::render(a1, a2, a3, a4, a5);
  Stage::setClip(v13, v17, v14, v15, v16, v5);
  *(a1[14].n64_u64[0] + 8) = v11;
  return v20 & 1;
}
// 75D72C: variable 'v19' is possibly undefined
// 75D764: variable 'v5' is possibly undefined

//----- (0000000000760CA4) ----------------------------------------------------
__int64 __fastcall ScrollArea::init(__int64 a1, __int16 a2, float a3, float a4)
{
  _QWORD *v8; // x21
  __int64 v9; // x21
  long double v10; // q2
  long double v11; // q3
  long double v12; // q4
  long double v13; // q0
  long double v14; // q1
  __int64 v15; // x21

  v8 = ___Znwm(0x10u);
  Rect::Rect(v8);
  *(a1 + 104) = v8;
  *(a1 + 92) = a3;
  *(a1 + 96) = a4;
  *(a1 + 64) = 1;
  v9 = ___Znwm(0x10u);
  Rect::Rect(v9);
  *v9 = 0;
  *(v9 + 8) = a3;
  *(v9 + 12) = a4;
  Sprite::setHitArea(a1, v9);
  LODWORD(v10) = *(a1 + 92);
  LODWORD(v11) = *(a1 + 96);
  LODWORD(v12) = 1.0;
  LODWORD(v13) = 0;
  LODWORD(v14) = 0;
  DragHandler::init(a1 + 128, v13, v14, v10, v11, v12, v12);
  v15 = ___Znwm(0x60u);
  Sprite::Sprite(v15, a2);
  *(a1 + 112) = v15;
  *(v15 + 64) = 1;
  Sprite::addChild(a1, v15);
  return ScrollArea::updateBounds(a1);
}
// 760D24: variable 'v13' is possibly undefined
// 760D24: variable 'v14' is possibly undefined
// 760D24: variable 'v10' is possibly undefined
// 760D24: variable 'v11' is possibly undefined
// 760D24: variable 'v12' is possibly undefined

//----- (00000000007BAA8C) ----------------------------------------------------
float __fastcall ScrollArea::getScale(__int64 a1)
{
  return *(a1 + 440);
}

//----- (00000000007BD5C4) ----------------------------------------------------
__int64 __fastcall ScrollArea::cancelAllParentScrollAreaTouches(__int64 result)
{
  _QWORD *i; // x19

  for ( i = *(result + 48); i; i = i[6] )
  {
    result = (*(*i + 152LL))(i);
    if ( (result & 1) != 0 )
      result = (*(*i + 264LL))(i);
  }
  return result;
}

//----- (000000000085C6F4) ----------------------------------------------------
__int64 __fastcall ScrollArea::isPanning(__int64 a1)
{
  return *(a1 + 498);
}

//----- (000000000086F5A8) ----------------------------------------------------
float __fastcall ScrollArea::getContentWidth(__int64 a1)
{
  return *(a1 + 120);
}

//----- (0000000000894480) ----------------------------------------------------
__int64 __fastcall ScrollArea::includeLeadingEmptySpace(__int64 result, char a2)
{
  *(result + 556) = a2 & 1;
  return result;
}

//----- (00000000008C93B8) ----------------------------------------------------
// Alternative name is '_ZN10ScrollAreaC1Effi'
__int64 __fastcall ScrollArea::ScrollArea(__int64 a1, __int16 a2, float a3, float a4)
{
  Sprite::Sprite(a1, 1);
  *a1 = off_D5AC78;
  DragHandler::DragHandler(a1 + 128);
  *(a1 + 92) = 0;
  *(a1 + 96) = 0;
  *(a1 + 112) = 0;
  *(a1 + 120) = 0;
  *(a1 + 104) = 0;
  *(a1 + 552) = 0x101000000000100LL;
  return ScrollArea::init(a1, a2, a3, a4);
}
// D5AC78: using guessed type void (__fastcall *off_D5AC78[2])(ScrollArea *__hidden this);

//----- (00000000008DA0D4) ----------------------------------------------------
__int64 __fastcall ScrollArea::cancelAllTouches(__int64 a1)
{
  Sprite::cancelAllTouches(a1);
  return DragHandler::cancelAllTouches(a1 + 128);
}

//----- (00000000008F2DAC) ----------------------------------------------------
__int64 __fastcall ScrollArea::isPinching(__int64 a1)
{
  return *(a1 + 499);
}

//----- (0000000000930828) ----------------------------------------------------
__int64 __fastcall ScrollArea::addContent(__int64 a1, __int64 a2)
{
  Sprite::addChild(*(a1 + 112), a2);
  return ScrollArea::updateBounds(a1);
}

//----- (00000000009FF23C) ----------------------------------------------------
__int64 ScrollArea::isScrollArea()
{
  return 1;
}
