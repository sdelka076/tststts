//
// Group: DisplayObject
// Total functions: 55
//

//----- (0000000000195F80) ----------------------------------------------------
__int64 __fastcall DisplayObject::setGrayOut(__int64 result, char a2)
{
  int v2; // w8
  unsigned int v3; // w9
  int v4; // w8

  v2 = *(result + 40);
  v3 = v2 & 0xFFFFFFFB;
  v4 = v2 | 4;
  if ( (a2 & 1) == 0 )
    v4 = v3;
  *(result + 40) = v4;
  return result;
}

//----- (000000000021EC08) ----------------------------------------------------
__int64 __fastcall DisplayObject::setY(__int64 result, float a2)
{
  *(result + 36) = a2;
  return result;
}

//----- (000000000022DD6C) ----------------------------------------------------
long double __fastcall DisplayObject::getWidth(__int64 a1)
{
  __int64 v2; // x0
  char v3; // w20
  int v4; // w21
  long double v5; // q0
  long double v6; // q8
  _QWORD v8[2]; // [xsp+0h] [xbp-30h] BYREF

  Rect::Rect(v8);
  v2 = (*(*a1 + 200LL))(a1);
  v3 = *(a1 + 8);
  v4 = *(a1 + 40);
  *(a1 + 8) = 1;
  Stage::calculateDisplayObjectBounds(v2, a1, 0, v8, 0);
  *(a1 + 40) = v4;
  *(a1 + 8) = v3;
  *&v5 = Rect::getWidth(v8);
  v6 = v5;
  Rect::~Rect(v8);
  return v6;
}
// 22DDD8: variable 'v5' is possibly undefined

//----- (000000000023D96C) ----------------------------------------------------
__int64 __fastcall DisplayObject::getBlendMode(__int64 a1)
{
  return *(a1 + 40) & 0x380;
}

//----- (000000000026A134) ----------------------------------------------------
_QWORD *__fastcall DisplayObject::getSize_deprecated(__int64 a1, float *a2, float *a3, __int64 a4)
{
  __int64 v8; // x0
  char v9; // w23
  int v10; // w24
  _QWORD v12[2]; // [xsp+0h] [xbp-40h] BYREF

  Rect::Rect(v12);
  v8 = (*(*a1 + 200LL))(a1);
  v9 = *(a1 + 8);
  v10 = *(a1 + 40);
  *(a1 + 8) = 1;
  Stage::calculateDisplayObjectBounds_deprecated(v8, a1, a4, v12, 0);
  *(a1 + 40) = v10;
  *(a1 + 8) = v9;
  *a2 = Rect::getWidth(v12);
  *a3 = Rect::getHeight(v12);
  return Rect::~Rect(v12);
}

//----- (000000000027EA24) ----------------------------------------------------
__int64 __fastcall DisplayObject::getRenderConfigBits(__int64 a1)
{
  return *(a1 + 40);
}

//----- (0000000000288E50) ----------------------------------------------------
float __fastcall DisplayObject::setAlpha(__int64 a1, float a2)
{
  return ColorTransform::setAlpha(a1 + 9, a2);
}

//----- (000000000029E81C) ----------------------------------------------------
float __fastcall DisplayObject::getAlpha(__int64 a1, float a2)
{
  LOBYTE(a2) = *(a1 + 12);
  return LODWORD(a2) * 0.0039216;
}

//----- (000000000029EA04) ----------------------------------------------------
float __fastcall DisplayObject::getX(__int64 a1)
{
  return *(a1 + 32);
}

//----- (00000000002D8B40) ----------------------------------------------------
__int64 __fastcall DisplayObject::isChildOf(__int64 a1, __int64 a2)
{
  __int64 v2; // x8

  if ( a2 != a1 )
  {
    v2 = *(a1 + 48);
    while ( v2 != a2 )
    {
      v2 = *(v2 + 48);
      if ( !v2 )
        return 0;
    }
  }
  return 1;
}

//----- (00000000002E5AEC) ----------------------------------------------------
__int64 __fastcall DisplayObject::setBlendMode(__int64 result, unsigned int a2)
{
  *(result + 40) = *(result + 40) & 0xFFFFFC7F | (((a2 >> 7) & 7) << 7);
  return result;
}

//----- (000000000039D618) ----------------------------------------------------
float __fastcall DisplayObject::rotate(__int64 a1, float a2)
{
  return Matrix2x3::rotate((a1 + 16), a2, 1.0, 1.0);
}

//----- (000000000039DABC) ----------------------------------------------------
void __fastcall DisplayObject::localToGlobal(__int64 a1, float *a2, float *a3, char a4, float a5, float a6)
{
  __int64 v12; // x0

  v12 = (*(*a1 + 200LL))(a1);
  Stage::localToGlobal(v12, a1, a2, a3, a4 & 1, a5, a6);
}

//----- (00000000003A324C) ----------------------------------------------------
__int64 __fastcall DisplayObject::setXY(__int64 result, float a2, float a3)
{
  *(result + 32) = a2;
  *(result + 36) = a3;
  return result;
}

//----- (000000000040E228) ----------------------------------------------------
__int64 __fastcall DisplayObject::setScaleY(__int64 result, float a2)
{
  *(result + 28) = a2;
  return result;
}

//----- (0000000000488368) ----------------------------------------------------
__int64 __fastcall DisplayObject::getBounds(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  __int64 v8; // x0
  char v9; // w23
  int v10; // w24

  v8 = (*(*a1 + 200LL))(a1);
  v9 = *(a1 + 8);
  v10 = *(a1 + 40);
  *(a1 + 8) = 1;
  Stage::calculateDisplayObjectBounds(v8, a1, a2, a3, a4 & 1);
  *(a1 + 40) = v10;
  *(a1 + 8) = v9;
  return a3;
}

//----- (0000000000529C3C) ----------------------------------------------------
long double __fastcall DisplayObject::DisplayObject(__int64 a1)
{
  *a1 = off_D3BC50;
  *(a1 + 9) = -1;
  *(a1 + 56) = 0xFFFFFFFFLL;
  *(a1 + 13) = 0;
  *(a1 + 15) = 0;
  *(a1 + 32) = 0;
  *(a1 + 48) = 0;
  *(a1 + 8) = 1;
  *(a1 + 16) = xmmword_B99510;
  *(a1 + 40) = 0;
  return *&xmmword_B99510;
}
// B99510: using guessed type __int128 xmmword_B99510;
// D3BC50: using guessed type void (__fastcall *off_D3BC50[2])(DisplayObject *__hidden this);

//----- (000000000053DF74) ----------------------------------------------------
__int64 __fastcall DisplayObject::getGlobalBounds(__int64 a1, __int64 a2, char a3)
{
  __int64 v6; // x22
  __int64 v7; // x0
  char v8; // w23
  int v9; // w24

  v6 = *((*(*a1 + 200LL))(a1) + 216);
  v7 = (*(*a1 + 200LL))(a1);
  v8 = *(a1 + 8);
  v9 = *(a1 + 40);
  *(a1 + 8) = 1;
  Stage::calculateDisplayObjectBounds(v7, a1, v6, a2, a3 & 1);
  *(a1 + 40) = v9;
  *(a1 + 8) = v8;
  return a2;
}

//----- (0000000000560864) ----------------------------------------------------
__int64 __fastcall DisplayObject::setXY(__int64 result, _QWORD *a2)
{
  *(result + 32) = *a2;
  return result;
}

//----- (00000000005661A8) ----------------------------------------------------
long double __fastcall DisplayObject::getHeight(__int64 a1)
{
  __int64 v2; // x0
  char v3; // w20
  int v4; // w21
  long double v5; // q0
  long double v6; // q8
  _QWORD v8[2]; // [xsp+0h] [xbp-30h] BYREF

  Rect::Rect(v8);
  v2 = (*(*a1 + 200LL))(a1);
  v3 = *(a1 + 8);
  v4 = *(a1 + 40);
  *(a1 + 8) = 1;
  Stage::calculateDisplayObjectBounds(v2, a1, 0, v8, 0);
  *(a1 + 40) = v4;
  *(a1 + 8) = v3;
  *&v5 = Rect::getHeight(v8);
  v6 = v5;
  Rect::~Rect(v8);
  return v6;
}
// 566214: variable 'v5' is possibly undefined

//----- (000000000056A36C) ----------------------------------------------------
float __fastcall DisplayObject::getScaleX(__int64 a1)
{
  return *(a1 + 16);
}

//----- (000000000056B3B8) ----------------------------------------------------
__int64 __fastcall DisplayObject::getBounds_deprecated(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  __int64 v8; // x0
  char v9; // w23
  int v10; // w24

  v8 = (*(*a1 + 200LL))(a1);
  v9 = *(a1 + 8);
  v10 = *(a1 + 40);
  *(a1 + 8) = 1;
  Stage::calculateDisplayObjectBounds_deprecated(v8, a1, a2, a3, a4 & 1);
  *(a1 + 40) = v10;
  *(a1 + 8) = v9;
  return a3;
}

//----- (00000000005932B8) ----------------------------------------------------
float32x4_t __fastcall DisplayObject::setHeight(float32x4_t *a1, float a2)
{
  float32x4_t *v2; // x19
  float v4; // s0
  float v5; // s1

  v2 = a1 + 1;
  v4 = (*(a1->n128_u64[0] + 96))(a1);
  v5 = a2 / v4;
  if ( v4 <= 0.0 )
    v5 = 1.0;
  return Matrix2x3::scaleMultiply(v2, 1.0, v5);
}

//----- (0000000000606C4C) ----------------------------------------------------
_QWORD *__fastcall DisplayObject::setSize(float32x4_t *a1, float a2, float a3)
{
  __int64 v6; // x0
  unsigned __int8 v7; // w20
  unsigned __int32 v8; // w21
  float Width; // s10
  float Height; // s0
  float v11; // s2
  float v12; // s1
  _QWORD v14[2]; // [xsp+0h] [xbp-40h] BYREF

  Rect::Rect(v14);
  v6 = (*(a1->n128_u64[0] + 200))(a1);
  v7 = a1->n128_u8[8];
  v8 = a1[2].n128_u32[2];
  a1->n128_u8[8] = 1;
  Stage::calculateDisplayObjectBounds(v6, a1, 0, v14, 0);
  a1[2].n128_u32[2] = v8;
  a1->n128_u8[8] = v7;
  Width = Rect::getWidth(v14);
  Height = Rect::getHeight(v14);
  if ( Width <= 0.0 )
    v11 = 1.0;
  else
    v11 = a2 / Width;
  if ( Height <= 0.0 )
    v12 = 1.0;
  else
    v12 = a3 / Height;
  Matrix2x3::scaleMultiply(a1 + 1, v11, v12);
  return Rect::~Rect(v14);
}

//----- (0000000000620B40) ----------------------------------------------------
__int64 __fastcall DisplayObject::getShader(__int64 a1)
{
  return *(a1 + 40) & 0x7F;
}

//----- (00000000006239E4) ----------------------------------------------------
float32x4_t __fastcall DisplayObject::setWidth(float32x4_t *a1, float a2)
{
  float32x4_t *v2; // x19
  float v4; // s0
  float v5; // s0

  v2 = a1 + 1;
  v4 = (*(a1->n128_u64[0] + 88))(a1);
  if ( v4 <= 0.0 )
    v5 = 1.0;
  else
    v5 = a2 / v4;
  return Matrix2x3::scaleMultiply(v2, v5, 1.0);
}

//----- (000000000062A47C) ----------------------------------------------------
__int64 __fastcall DisplayObject::removeFromParent(__int64 a1)
{
  __int64 result; // x0

  result = *(a1 + 48);
  if ( result )
    return (*(*result + 208LL))(result, *(a1 + 56));
  return result;
}

//----- (000000000062FA34) ----------------------------------------------------
__int64 __fastcall DisplayObject::disableRenderConfigBits(__int64 result, int a2)
{
  *(result + 40) &= ~a2;
  return result;
}

//----- (000000000065CF68) ----------------------------------------------------
__int64 __fastcall DisplayObject::setScaleX(__int64 result, float a2)
{
  *(result + 16) = a2;
  return result;
}

//----- (000000000069147C) ----------------------------------------------------
// Alternative name is '_ZN13DisplayObjectD1Ev'
double __fastcall DisplayObject::~DisplayObject(__int64 a1)
{
  __int64 v2; // x0
  double result; // d0

  v2 = *(a1 + 48);
  *a1 = off_D3BC50;
  if ( v2 )
    (*(*v2 + 208LL))(v2, *(a1 + 56));
  *(a1 + 48) = 0;
  *(a1 + 8) = 1;
  *(a1 + 56) = 0xFFFFFFFFLL;
  *(a1 + 40) = 0;
  *&result = 0xFFFFFFFFLL;
  return result;
}
// D3BC50: using guessed type void (__fastcall *off_D3BC50[2])(DisplayObject *__hidden this);

//----- (0000000000693100) ----------------------------------------------------
float __fastcall DisplayObject::getXY(__int64 a1)
{
  return *(a1 + 32);
}

//----- (00000000006F5A94) ----------------------------------------------------
__int64 __fastcall DisplayObject::setScale(__int64 result, float a2)
{
  *(result + 16) = a2;
  *(result + 28) = a2;
  return result;
}

//----- (00000000007291B0) ----------------------------------------------------
__int64 __fastcall DisplayObject::setShader(__int64 result, char a2)
{
  *(result + 40) = *(result + 40) & 0xFFFFFF80 | a2 & 0x7F;
  return result;
}

//----- (000000000085C3DC) ----------------------------------------------------
float __fastcall DisplayObject::globalToLocal(__int64 a1, float *a2, float *a3, float a4, float a5)
{
  __int64 v10; // x0

  v10 = (*(*a1 + 200LL))(a1);
  return Stage::globalToLocal(v10, a1, a2, a3, a4, a5);
}

//----- (0000000000899B5C) ----------------------------------------------------
float __fastcall DisplayObject::setPixelSnappedXY(__int64 a1, float a2, float a3)
{
  float result; // s0

  result = floorf(a2);
  *(a1 + 32) = result;
  *(a1 + 36) = floorf(a3);
  return result;
}

//----- (00000000008A2AD8) ----------------------------------------------------
float __fastcall DisplayObject::getScaleY(__int64 a1)
{
  return *(a1 + 28);
}

//----- (00000000008AAE90) ----------------------------------------------------
float __fastcall DisplayObject::rotate(__int64 a1, float a2, float a3, float a4)
{
  return Matrix2x3::rotate((a1 + 16), a2, a3, a4);
}

//----- (00000000008B1114) ----------------------------------------------------
__int64 __fastcall DisplayObject::isInStage(__int64 *a1)
{
  __int64 v2; // x0

  if ( a1[6] && (v2 = (*(*a1 + 200))(a1)) != 0 )
    return Stage::isInStage(v2, a1[6]);
  else
    return 0;
}

//----- (00000000008D28C8) ----------------------------------------------------
__int64 __fastcall DisplayObject::getStage(__int64 a1)
{
  __int64 v1; // x0

  if ( Stage::sm_stageCount > 1 && (v1 = *(a1 + 48)) != 0 )
    return (*(*v1 + 200LL))(v1);
  else
    return Stage::sm_pInstance;
}
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (00000000008D363C) ----------------------------------------------------
void __fastcall DisplayObject::localToLocal(__int64 a1, __int64 a2, float *a3, float *a4, float a5, float a6)
{
  __int64 v12; // x0
  __int64 v13; // kr00_8
  __int64 v14; // x0
  __int64 v15; // [xsp+8h] [xbp-38h] BYREF

  v15 = 0;
  v12 = (*(*a1 + 200LL))(a1);
  Stage::localToGlobal(v12, a1, &v15 + 1, &v15, 0, a5, a6);
  v13 = v15;
  v14 = (*(*a2 + 200LL))(a2);
  Stage::globalToLocal(v14, a2, a3, a4, *(&v13 + 1), *&v13);
}

//----- (00000000008E8710) ----------------------------------------------------
float __fastcall DisplayObject::getY(__int64 a1)
{
  return *(a1 + 36);
}

//----- (00000000008FE50C) ----------------------------------------------------
__int64 __fastcall DisplayObject::enableRenderConfigBits(__int64 result, int a2)
{
  *(result + 40) |= a2;
  return result;
}

//----- (000000000090A0E8) ----------------------------------------------------
__int64 __fastcall DisplayObject::setX(__int64 result, float a2)
{
  *(result + 32) = a2;
  return result;
}

//----- (000000000091FC50) ----------------------------------------------------
__int64 __fastcall DisplayObject::isGrayOut(__int64 a1)
{
  return (*(a1 + 40) >> 2) & 1;
}

//----- (00000000009448F4) ----------------------------------------------------
__int64 __fastcall DisplayObject::setVisibleRecursive(__int64 result, char a2)
{
  *(result + 8) = a2 & 1;
  return result;
}

//----- (0000000000946E44) ----------------------------------------------------
_QWORD *__fastcall DisplayObject::getSize(__int64 a1, float *a2, float *a3, __int64 a4)
{
  __int64 v8; // x0
  char v9; // w23
  int v10; // w24
  _QWORD v12[2]; // [xsp+0h] [xbp-40h] BYREF

  Rect::Rect(v12);
  v8 = (*(*a1 + 200LL))(a1);
  v9 = *(a1 + 8);
  v10 = *(a1 + 40);
  *(a1 + 8) = 1;
  Stage::calculateDisplayObjectBounds(v8, a1, a4, v12, 0);
  *(a1 + 40) = v10;
  *(a1 + 8) = v9;
  *a2 = Rect::getWidth(v12);
  *a3 = Rect::getHeight(v12);
  return Rect::~Rect(v12);
}

//----- (000000000098CD24) ----------------------------------------------------
__int64 DisplayObject::isScrollArea()
{
  return 0;
}

//----- (00000000009A33E8) ----------------------------------------------------
__int64 DisplayObject::isCustomButton()
{
  return 0;
}

//----- (00000000009C72F4) ----------------------------------------------------
__int64 DisplayObject::isShape()
{
  return 0;
}

//----- (00000000009D626C) ----------------------------------------------------
__int64 DisplayObject::isGUIContainer()
{
  return 0;
}

//----- (00000000009F20CC) ----------------------------------------------------
__int64 DisplayObject::isSprite3D()
{
  return 0;
}

//----- (0000000000A2AACC) ----------------------------------------------------
__int64 DisplayObject::isMovieClipModifier()
{
  return 0;
}

//----- (0000000000A43E1C) ----------------------------------------------------
__int64 DisplayObject::isMovieClip()
{
  return 0;
}

//----- (0000000000A5D624) ----------------------------------------------------
__int64 DisplayObject::isSprite()
{
  return 0;
}

//----- (0000000000A701AC) ----------------------------------------------------
__int64 DisplayObject::isTextField()
{
  return 0;
}
