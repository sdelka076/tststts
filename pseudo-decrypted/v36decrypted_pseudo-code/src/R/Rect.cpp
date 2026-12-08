//
// Group: Rect
// Total functions: 26
//

//----- (00000000001B2A8C) ----------------------------------------------------
bool __fastcall Rect::overlaps(float *a1, float *a2)
{
  return *a2 < a1[2] && a2[1] < a1[3] && a2[2] > *a1 && a2[3] > a1[1];
}

//----- (000000000021766C) ----------------------------------------------------
float *__fastcall Rect::addPoint(float *result, float *a2)
{
  float v2; // s0
  float v3; // s1

  v3 = *a2;
  v2 = a2[1];
  if ( *result > *a2 )
    *result = v3;
  if ( result[2] < v3 )
    result[2] = v3;
  if ( result[1] > v2 )
    result[1] = v2;
  if ( result[3] < v2 )
    result[3] = v2;
  return result;
}

//----- (000000000023F50C) ----------------------------------------------------
float *__fastcall Rect::addPoint(float *result, float a2, float a3)
{
  if ( *result > a2 )
    *result = a2;
  if ( result[2] < a2 )
    result[2] = a2;
  if ( result[1] > a3 )
    result[1] = a3;
  if ( result[3] < a3 )
    result[3] = a3;
  return result;
}

//----- (00000000002444C8) ----------------------------------------------------
float __fastcall Rect::getDistanceToPoint(float *a1, float *a2)
{
  float v2; // s2
  float v3; // s1

  v2 = fminf(fmaxf(*a1, *a2), a1[2]);
  v3 = a2[1] - fminf(fmaxf(a1[1], a2[1]), a1[3]);
  return Utility::sqrt(((*a2 - v2) * (*a2 - v2)) + (v3 * v3));
}

//----- (0000000000246DE4) ----------------------------------------------------
// Alternative name is '_ZN4RectC1Effff'
float *__fastcall Rect::Rect(float *result, float a2, float a3, float a4, float a5)
{
  *result = a2;
  result[1] = a3;
  result[2] = a4;
  result[3] = a5;
  return result;
}

//----- (00000000002AA610) ----------------------------------------------------
long double __fastcall Rect::clone(long double *a1)
{
  _OWORD *v2; // x0
  long double result; // q0

  v2 = ___Znwm(0x10u);
  result = *a1;
  *v2 = *a1;
  return result;
}

//----- (00000000002E591C) ----------------------------------------------------
float __fastcall Rect::getMid(__int64 a1, int a2)
{
  __int64 v2; // x8

  v2 = 12;
  if ( !a2 )
    v2 = 8;
  return *(a1 + 4LL * (a2 != 0)) + ((*(a1 + v2) - *(a1 + 4LL * (a2 != 0))) * 0.5);
}

//----- (000000000039029C) ----------------------------------------------------
float __fastcall Rect::getMax(__int64 a1, int a2)
{
  __int64 v2; // x8

  v2 = 12;
  if ( !a2 )
    v2 = 8;
  return *(a1 + v2);
}

//----- (000000000041EBAC) ----------------------------------------------------
bool __fastcall Rect::equals(float *a1, float *a2)
{
  return a2[1] == a1[1] && a2[3] == a1[3] && *a2 == *a1 && a2[2] == a1[2];
}

//----- (000000000044BF94) ----------------------------------------------------
float __fastcall Rect::getWidth(float *a1)
{
  return a1[2] - *a1;
}

//----- (000000000045981C) ----------------------------------------------------
float32x4_t __fastcall Rect::movePosition(float32x4_t *a1, float a2, float a3)
{
  float32x4_t v3; // q3
  float32x4_t result; // q0

  v3.n128_u64[0] = __PAIR64__(LODWORD(a3), LODWORD(a2));
  v3.n128_u64[1] = __PAIR64__(LODWORD(a3), LODWORD(a2));
  result = vaddq_f32(*a1, v3);
  *a1 = result;
  return result;
}

//----- (000000000045AA70) ----------------------------------------------------
// Alternative name is '_ZN4RectD1Ev'
_QWORD *__fastcall Rect::~Rect(_QWORD *result)
{
  *result = 0;
  result[1] = 0;
  return result;
}

//----- (00000000005077B0) ----------------------------------------------------
float __fastcall Rect::getMin(__int64 a1, int a2)
{
  return *(a1 + 4LL * (a2 != 0));
}

//----- (0000000000561ABC) ----------------------------------------------------
__int64 __fastcall Rect::setMin(__int64 result, int a2, float a3)
{
  *(result + 4LL * (a2 != 0)) = a3;
  return result;
}

//----- (000000000058A300) ----------------------------------------------------
float __fastcall Rect::getDistanceToPoint(float *a1, float a2, float a3)
{
  float v3; // s2
  float v4; // s1

  v3 = fminf(fmaxf(*a1, a2), a1[2]);
  v4 = a3 - fminf(fmaxf(a1[1], a3), a1[3]);
  return Utility::sqrt(((a2 - v3) * (a2 - v3)) + (v4 * v4));
}

//----- (00000000005D5B6C) ----------------------------------------------------
bool __fastcall Rect::containsPoint(float *a1, float a2, float a3)
{
  return *a1 <= a2 && a1[1] <= a3 && a1[2] > a2 && a1[3] > a3;
}

//----- (00000000005D8A1C) ----------------------------------------------------
float32x4_t __fastcall Rect::movePosition(float32x4_t *a1, unsigned __int64 *a2)
{
  float32x4_t v2; // q0
  float32x4_t result; // q0

  v2.n128_u64[0] = *a2;
  v2.n128_u64[1] = *a2;
  result = vaddq_f32(*a1, v2);
  *a1 = result;
  return result;
}

//----- (000000000062B50C) ----------------------------------------------------
bool __fastcall Rect::containsPoint(float *a1, float *a2)
{
  float v2; // s1

  if ( *a1 > *a2 )
    return 0;
  v2 = a2[1];
  return a1[1] <= v2 && a1[2] > *a2 && a1[3] > v2;
}

//----- (000000000065BA10) ----------------------------------------------------
float __fastcall Rect::getSize(__int64 a1, int a2)
{
  __int64 v2; // x8

  v2 = 12;
  if ( !a2 )
    v2 = 8;
  return *(a1 + v2) - *(a1 + 4LL * (a2 != 0));
}

//----- (0000000000663728) ----------------------------------------------------
float __fastcall Rect::getMidX(float *a1)
{
  return *a1 + ((a1[2] - *a1) * 0.5);
}

//----- (0000000000667F6C) ----------------------------------------------------
// Alternative name is '_ZN4RectC1Ev'
_QWORD *__fastcall Rect::Rect(_QWORD *result)
{
  *result = 0;
  result[1] = 0;
  return result;
}

//----- (000000000074F09C) ----------------------------------------------------
// Alternative name is '_ZN4RectC1ERKS_'
long double __fastcall Rect::Rect(long double *a1, long double *a2)
{
  long double result; // q0

  *a1 = 0;
  *(a1 + 1) = 0;
  result = *a2;
  *a1 = *a2;
  return result;
}

//----- (0000000000768084) ----------------------------------------------------
__int64 __fastcall Rect::setMax(__int64 result, int a2, float a3)
{
  __int64 v3; // x8

  v3 = 12;
  if ( !a2 )
    v3 = 8;
  *(result + v3) = a3;
  return result;
}

//----- (0000000000909AF0) ----------------------------------------------------
float __fastcall Rect::getMidY(__int64 a1)
{
  return *(a1 + 4) + ((*(a1 + 12) - *(a1 + 4)) * 0.5);
}

//----- (000000000094CAD8) ----------------------------------------------------
__int64 __fastcall Rect::mergeBounds(__int64 result, __int64 a2)
{
  float v2; // s0
  float v3; // s0
  float v4; // s0

  if ( *a2 < *result )
    *result = *a2;
  v2 = *(a2 + 4);
  if ( v2 < *(result + 4) )
    *(result + 4) = v2;
  v3 = *(a2 + 12);
  if ( v3 > *(result + 12) )
    *(result + 12) = v3;
  v4 = *(a2 + 8);
  if ( v4 > *(result + 8) )
    *(result + 8) = v4;
  return result;
}

//----- (0000000000959998) ----------------------------------------------------
float __fastcall Rect::getHeight(__int64 a1)
{
  return *(a1 + 12) - *(a1 + 4);
}
