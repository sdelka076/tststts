//
// Group: RectangleTimer
// Total functions: 4
//

//----- (000000000018DC9C) ----------------------------------------------------
// Alternative name is '_ZN14RectangleTimerC1Ev'
__int64 __fastcall RectangleTimer::RectangleTimer(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x21
  __int64 v4; // x22
  float v5; // s0
  int *v6; // x23
  float v7; // s8
  float v8; // s0
  __int64 v9; // x22
  float v10; // s0
  int *v11; // x23
  float v12; // s8
  float v13; // s0
  __int64 i; // x27
  float v15; // s1
  __int64 v16; // x0
  float v17; // s0
  float v18; // s0
  int *v19; // x23
  float v20; // s8
  float v21; // s1
  int v22; // w1
  unsigned __int64 v23; // x20
  __int64 v24; // x22
  __int64 MovieClipFromPool; // [xsp+8h] [xbp-98h]

  Sprite::Sprite(a1, 1);
  *(a1 + 160) = 0;
  *a1 = off_D5FFA8;
  *(a1 + 96) = 0u;
  *(a1 + 128) = 0u;
  *(a1 + 144) = 0u;
  *(a1 + 112) = 0u;
  v2 = ___Znwm(0x60u);
  Sprite::Sprite(v2, 8);
  *(a1 + 160) = v2;
  Sprite::addChild(a1, v2);
  MovieClipFromPool = ResourceManager::getMovieClipFromPool("sc/ui.sc", "gray_rectangle");
  v3 = *(**(MovieClipFromPool + 72) + 72LL);
  v4 = ___Znwm(0x50u);
  Shape::Shape(v4, 1, 1);
  *(a1 + 96) = v4;
  v5 = DisplayObject::getY(v4);
  DisplayObject::setY(v4, v5 + -100.0);
  v6 = *(v4 + 72);
  ShapeDrawBitmapCommand::copyValuesFrom(v6, v3);
  Sprite::addChild(*(a1 + 160), v4);
  v7 = ShapeDrawBitmapCommand::getX(v6, 1);
  v8 = ShapeDrawBitmapCommand::getY(v6, 1);
  ShapeDrawBitmapCommand::setXY(v6, 3, v7, v8);
  v9 = ___Znwm(0x50u);
  Shape::Shape(v9, 1, 1);
  *(a1 + 104) = v9;
  v10 = DisplayObject::getY(v9);
  DisplayObject::setY(v9, v10 + -100.0);
  v11 = *(v9 + 72);
  ShapeDrawBitmapCommand::copyValuesFrom(v11, v3);
  Sprite::addChild(*(a1 + 160), v9);
  v12 = ShapeDrawBitmapCommand::getX(v11, 1);
  v13 = ShapeDrawBitmapCommand::getY(v11, 1);
  ShapeDrawBitmapCommand::setXY(v11, 0, v12, v13);
  for ( i = 0; i != 6; ++i )
  {
    v23 = i + 2;
    v24 = ___Znwm(0x50u);
    Shape::Shape(v24, 1, 1);
    *(a1 + 112 + 8 * i) = v24;
    if ( (i + 2) >= 6 )
    {
      v15 = 100.0;
      v16 = v24;
      *(v24 + 16) = xmmword_B994C0;
      v17 = -100.0;
    }
    else if ( v23 < 4 )
    {
      v16 = v24;
      *(v24 + 16) = xmmword_B994A0;
      v17 = 100.0;
      v15 = 100.0;
    }
    else
    {
      v15 = 200.0;
      v16 = v24;
      *(v24 + 16) = xmmword_B994B0;
      v17 = 0.0;
    }
    DisplayObject::setPixelSnappedXY(v16, v17, v15);
    v18 = DisplayObject::getY(v24);
    DisplayObject::setY(v24, v18 + -100.0);
    v19 = *(v24 + 72);
    ShapeDrawBitmapCommand::copyValuesFrom(v19, v3);
    Sprite::addChild(*(a1 + 160), v24);
    v20 = ShapeDrawBitmapCommand::getX(v19, 1);
    v21 = ShapeDrawBitmapCommand::getY(v19, 1);
    if ( (v23 & 1) != 0 )
      v22 = 0;
    else
      v22 = 3;
    ShapeDrawBitmapCommand::setXY(v19, v22, v20, v21);
  }
  ResourceManager::putMovieClipToPool(MovieClipFromPool);
  return (*(**(a1 + 160) + 48LL))(*(a1 + 160), -1.0);
}
// B994A0: using guessed type __int128 xmmword_B994A0;
// B994B0: using guessed type __int128 xmmword_B994B0;
// B994C0: using guessed type __int128 xmmword_B994C0;
// D5FFA8: using guessed type void (__fastcall *off_D5FFA8[2])(RectangleTimer *__hidden this);

//----- (0000000000874264) ----------------------------------------------------
// Alternative name is '_ZN14RectangleTimerD1Ev'
double __fastcall RectangleTimer::~RectangleTimer(_QWORD *a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x0

  v2 = a1[19];
  *a1 = off_D5FFA8;
  Shape::destructOriginal(v2);
  v3 = a1[19];
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  v4 = a1[18];
  a1[19] = 0;
  Shape::destructOriginal(v4);
  v5 = a1[18];
  if ( v5 )
    (*(*v5 + 8LL))(v5);
  v6 = a1[17];
  a1[18] = 0;
  Shape::destructOriginal(v6);
  v7 = a1[17];
  if ( v7 )
    (*(*v7 + 8LL))(v7);
  v8 = a1[16];
  a1[17] = 0;
  Shape::destructOriginal(v8);
  v9 = a1[16];
  if ( v9 )
    (*(*v9 + 8LL))(v9);
  v10 = a1[15];
  a1[16] = 0;
  Shape::destructOriginal(v10);
  v11 = a1[15];
  if ( v11 )
    (*(*v11 + 8LL))(v11);
  v12 = a1[14];
  a1[15] = 0;
  Shape::destructOriginal(v12);
  v13 = a1[14];
  if ( v13 )
    (*(*v13 + 8LL))(v13);
  v14 = a1[13];
  a1[14] = 0;
  Shape::destructOriginal(v14);
  v15 = a1[13];
  if ( v15 )
    (*(*v15 + 8LL))(v15);
  v16 = a1[12];
  a1[13] = 0;
  Shape::destructOriginal(v16);
  if ( a1[12] )
    (*(*a1[12] + 8LL))(a1[12]);
  v17 = a1[20];
  a1[12] = 0;
  if ( v17 )
    (*(*v17 + 8LL))(v17);
  a1[20] = 0;
  *(a1 + 8) = 0u;
  *(a1 + 9) = 0u;
  *(a1 + 6) = 0u;
  *(a1 + 7) = 0u;
  return Sprite::~Sprite(a1);
}
// D5FFA8: using guessed type void (__fastcall *off_D5FFA8[2])(RectangleTimer *__hidden this);

//----- (000000000088992C) ----------------------------------------------------
__int64 __fastcall RectangleTimer::update(__int64 result, float a2)
{
  __int64 v2; // x20
  __int64 v3; // x21
  float v4; // s10
  __int64 v5; // x8
  float v6; // s0
  __int64 v7; // x19
  float v8; // s11
  float v9; // s8
  float v10; // s1
  int v11; // w1

  v2 = 0;
  v3 = result + 96;
  v4 = 1.0 - a2;
  do
  {
    v5 = *(v3 + 8 * v2);
    v6 = v2 * 0.125;
    if ( v4 <= v6 )
    {
      *(v5 + 8) = 0;
    }
    else
    {
      v7 = *(v5 + 72);
      v8 = fminf(v4 - v6, 0.125);
      *(v5 + 8) = 1;
      if ( (v2 & 1) != 0 )
      {
        v9 = ShapeDrawBitmapCommand::getX(v7, 2);
        v10 = ShapeDrawBitmapCommand::getY(v7, 2) + (v8 * 800.0);
        v11 = 3;
      }
      else
      {
        v9 = ShapeDrawBitmapCommand::getX(v7, 0) + (v8 * 800.0);
        v10 = ShapeDrawBitmapCommand::getY(v7, 0);
        v11 = 2;
      }
      result = ShapeDrawBitmapCommand::setXY(v7, v11, v9, v10);
    }
    ++v2;
  }
  while ( v2 != 8 );
  return result;
}

//----- (00000000008B9478) ----------------------------------------------------
void __fastcall RectangleTimer::~RectangleTimer(_QWORD *a1)
{
  RectangleTimer::~RectangleTimer(a1);
  ___ZdlPv(a1);
}
