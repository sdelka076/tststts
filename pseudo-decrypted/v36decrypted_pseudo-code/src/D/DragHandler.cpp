//
// Group: DragHandler
// Total functions: 69
//

//----- (0000000000194D1C) ----------------------------------------------------
bool __fastcall DragHandler::isVerticalDragDisabled(__int64 a1, char a2)
{
  return !*(a1 + 368) || (a2 & 1) != 0 && (*(a1 + 76) / *(a1 + 312)) >= *(a1 + 84);
}

//----- (00000000001A2D8C) ----------------------------------------------------
float __fastcall DragHandler::getMidScreen(__int64 a1, char a2, double a3, double a4)
{
  unsigned __int64 v4; // x9
  __int64 v5; // x8
  float32x2_t v6; // d0
  float32x2_t v7; // d1
  unsigned __int64 *v8; // x9
  float32x2_t v9; // d2
  float32x2_t v10; // t1
  unsigned __int64 v12; // [xsp+8h] [xbp-8h] BYREF

  v4 = *(a1 + 296);
  v12 = v4;
  v5 = *(a1 + 8);
  if ( v5 >= 1 )
  {
    v6.n64_u64[0] = v4;
    *&a4 = 1.0 / (*(a1 + 312) * v5);
    v7.n64_u64[0] = vdup_lane_s32(*&a4, 0).n64_u64[0];
    v8 = (a1 + 156);
    do
    {
      v9.n64_u64[0] = *(v8 - 2);
      v10.n64_u64[0] = *v8;
      v8 += 11;
      --v5;
      v6.n64_u64[0] = vmla_f32(v6, v7, vsub_f32(v10, v9)).n64_u64[0];
    }
    while ( v5 );
    v12 = v6.n64_u64[0];
  }
  DragHandler::checkBounds(a1, &v12, a2 & 1, *(a1 + 376), *(a1 + 384), *(a1 + 380), *(a1 + 388));
  return *&v12;
}

//----- (00000000001A4408) ----------------------------------------------------
__int64 __fastcall DragHandler::setSpeed(__int64 result, float a2, float a3)
{
  *(result + 332) = a2;
  *(result + 336) = a3;
  return result;
}

//----- (00000000001AF664) ----------------------------------------------------
void __fastcall DragHandler::scrollToWithSpeed(__int64 a1, long double a2, long double a3, long double a4, float a5)
{
  float v8; // s0
  float v11; // s0

  v8 = ((*(a1 + 304) - *&a2) * (*(a1 + 304) - *&a2)) + ((*(a1 + 308) - *&a3) * (*(a1 + 308) - *&a3));
  *(a1 + 28) = LODWORD(a2);
  *(a1 + 32) = LODWORD(a3);
  v11 = Utility::sqrt(v8);
  if ( v11 > 0.0 )
    (*(*a1 + 216LL))(a1, a2, a3, a4, v11 / a5);
}

//----- (00000000001C706C) ----------------------------------------------------
// Alternative name is '_ZN11DragHandlerC1Ev'
long double __fastcall DragHandler::DragHandler(__int64 a1)
{
  *a1 = off_D50DB0;
  *(a1 + 52) = 0;
  *(a1 + 332) = 0;
  *(a1 + 28) = 0;
  *(a1 + 20) = 0;
  *(a1 + 264) = 0u;
  *(a1 + 280) = 0u;
  *(a1 + 296) = 0u;
  *(a1 + 408) = 1063675494;
  *(a1 + 366) = 1;
  *(a1 + 68) = 0;
  *(a1 + 364) = 0;
  *(a1 + 352) = 0;
  *(a1 + 44) = 0;
  *(a1 + 36) = 0;
  *(a1 + 371) = 0;
  *(a1 + 324) = 0;
  *(a1 + 320) = 1065353216;
  *(a1 + 316) = 1065353216;
  *(a1 + 72) = 0;
  *(a1 + 80) = 0;
  *(a1 + 367) = 65793;
  __asm { FMOV            V0.4S, #-1.0 }
  *(a1 + 156) = 0xBF800000BF800000LL;
  *(a1 + 104) = 0u;
  *(a1 + 120) = 0u;
  *(a1 + 192) = 0u;
  *(a1 + 208) = 0u;
  *(a1 + 140) = _Q0;
  __asm { FMOV            V0.2S, #-1.0 }
  *(a1 + 8) = 0xFFFFFFFF00000000LL;
  *(a1 + 164) = 0xFFFFFFFF00000000LL;
  *(a1 + 252) = 0;
  *(a1 + 256) = -1;
  *(a1 + 16) = -1;
  *(a1 + 312) = 1065353216;
  *(a1 + 236) = _Q0;
  *(a1 + 228) = _Q0;
  *(a1 + 244) = _Q0;
  *(a1 + 60) = _Q0;
  *(a1 + 376) = 0x3F0000003F000000LL;
  *(a1 + 88) = 0;
  *(a1 + 96) = 0;
  *(a1 + 136) = 0;
  *(a1 + 176) = 0;
  *(a1 + 184) = 0;
  *(a1 + 224) = 0;
  *(a1 + 348) = 0;
  *(a1 + 400) = 0x3F4CCCCD3F4CCCCDLL;
  *(a1 + 384) = xmmword_B99670;
  *(a1 + 340) = 0x3FA666663F666666LL;
  *(a1 + 360) = 3;
  *(a1 + 372) = 0;
  *(a1 + 416) = 0;
  return *&xmmword_B99670;
}
// B99670: using guessed type __int128 xmmword_B99670;
// D50DB0: using guessed type void (__fastcall *off_D50DB0[2])(DragHandler *__hidden this);

//----- (00000000001CCEF8) ----------------------------------------------------
__int64 __fastcall DragHandler::isInScrollMode(__int64 a1)
{
  return *(a1 + 365);
}

//----- (00000000002186A0) ----------------------------------------------------
float32x4_t __fastcall DragHandler::subtract(__int64 a1, float a2, float a3)
{
  float32x4_t v3; // q3
  float32x4_t result; // q0

  v3.n128_u64[0] = __PAIR64__(LODWORD(a3), LODWORD(a2));
  v3.n128_u64[1] = __PAIR64__(LODWORD(a3), LODWORD(a2));
  result = vsubq_f32(*(a1 + 296), v3);
  *(a1 + 296) = result;
  return result;
}

//----- (000000000023046C) ----------------------------------------------------
float *__fastcall DragHandler::setBounds(float *result, float a2, float a3, float a4, float a5)
{
  float v5; // s0
  float v6; // s1

  result[88] = a2;
  if ( a4 <= 0.0 )
    v5 = 1.0;
  else
    v5 = a4;
  result[89] = a3;
  if ( a5 <= 0.0 )
    v6 = 1.0;
  else
    v6 = a5;
  result[20] = v5;
  result[21] = v6;
  return result;
}

//----- (000000000023F9A8) ----------------------------------------------------
float __fastcall DragHandler::getMinY(__int64 a1)
{
  float v1; // s0
  float v2; // s1
  float v3; // s2

  if ( (*(a1 + 360) & 2) == 0 )
  {
    v1 = *(a1 + 76);
    v2 = *(a1 + 312);
    return ((v1 * 0.5) / v2) + *(a1 + 356);
  }
  if ( *(a1 + 368) )
  {
    v1 = *(a1 + 76);
    v2 = *(a1 + 312);
    v3 = *(a1 + 84);
    if ( (v1 / v2) < v3 )
      return ((v1 * 0.5) / v2) + *(a1 + 356);
  }
  else
  {
    v3 = *(a1 + 84);
  }
  return *(a1 + 356) + (v3 * 0.5);
}

//----- (00000000002793E0) ----------------------------------------------------
__int64 __fastcall DragHandler::setAlignment(__int64 result, int a2)
{
  *(result + 360) = a2;
  return result;
}

//----- (000000000027AB44) ----------------------------------------------------
__int64 __fastcall DragHandler::touchReleased(int *a1, __int64 a2)
{
  __int64 v2; // x8
  int v3; // w1
  __int64 v4; // x9

  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  v2 = a1[2];
  if ( v2 < 1 )
    return 0;
  v3 = *(a2 + 80);
  v4 = 0;
  while ( a1[v4 + 3] != v3 )
  {
    if ( v2 == ++v4 )
      return 0;
  }
  (*(*a1 + 72LL))(a1);
  return 1;
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (00000000002824FC) ----------------------------------------------------
__int64 __fastcall DragHandler::attachID(__int64 result, int a2)
{
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  *(result + 4LL * (*(result + 8))++ + 12) = a2;
  return result;
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (00000000002E5820) ----------------------------------------------------
__int64 __fastcall DragHandler::scrollTo(__int64 result, float a2, float a3, float a4, float a5)
{
  __int64 v5; // x8

  v5 = *(result + 304);
  *(result + 28) = a2;
  *(result + 32) = a3;
  *(result + 48) = 0;
  *(result + 40) = a4;
  *(result + 44) = a5;
  *(result + 20) = v5;
  *(result + 36) = *(result + 312);
  *(result + 365) = 1;
  return result;
}

//----- (000000000035CAC4) ----------------------------------------------------
float __fastcall DragHandler::getMaxScale(__int64 a1)
{
  return *(a1 + 316);
}

//----- (0000000000366868) ----------------------------------------------------
// Alternative name is '_ZN11DragHandlerC1Effffffff'
__int64 __fastcall DragHandler::DragHandler(__int64 *a1)
{
  __int64 v6; // x9

  *a1 = off_D50DB0;
  *(a1 + 52) = 0;
  *(a1 + 332) = 0;
  *(a1 + 28) = 0;
  *(a1 + 20) = 0;
  *(a1 + 33) = 0u;
  *(a1 + 35) = 0u;
  *(a1 + 37) = 0u;
  *(a1 + 102) = 1063675494;
  *(a1 + 366) = 1;
  *(a1 + 17) = 0;
  *(a1 + 182) = 0;
  a1[44] = 0;
  *(a1 + 44) = 0;
  *(a1 + 36) = 0;
  *(a1 + 371) = 0;
  *(a1 + 324) = 0;
  *(a1 + 80) = 1065353216;
  *(a1 + 79) = 1065353216;
  a1[9] = 0;
  a1[10] = 0;
  *(a1 + 367) = 65793;
  __asm { FMOV            V16.4S, #-1.0 }
  *(a1 + 156) = 0xBF800000BF800000LL;
  *(a1 + 13) = 0u;
  *(a1 + 15) = 0u;
  *(a1 + 12) = 0u;
  *(a1 + 13) = 0u;
  *(a1 + 140) = _Q16;
  __asm { FMOV            V16.2S, #-1.0 }
  a1[1] = 0xFFFFFFFF00000000LL;
  *(a1 + 164) = 0xFFFFFFFF00000000LL;
  *(a1 + 63) = 0;
  *(a1 + 64) = -1;
  *(a1 + 4) = -1;
  *(a1 + 78) = 1065353216;
  *(a1 + 236) = _Q16;
  *(a1 + 228) = _Q16;
  *(a1 + 244) = _Q16;
  *(a1 + 60) = _Q16;
  a1[47] = 0x3F0000003F000000LL;
  a1[11] = 0;
  a1[12] = 0;
  *(a1 + 34) = 0;
  a1[22] = 0;
  a1[23] = 0;
  *(a1 + 56) = 0;
  *(a1 + 87) = 0;
  a1[50] = 0x3F4CCCCD3F4CCCCDLL;
  *(a1 + 24) = xmmword_B99670;
  *(a1 + 340) = 0x3FA666663F666666LL;
  v6 = *a1;
  *(a1 + 90) = 3;
  *(a1 + 186) = 0;
  a1[52] = 0;
  return (*(v6 + 24))();
}
// B99670: using guessed type __int128 xmmword_B99670;
// D50DB0: using guessed type void (__fastcall *off_D50DB0[2])(DragHandler *__hidden this);

//----- (000000000039F384) ----------------------------------------------------
__int64 __fastcall DragHandler::isTouchUsedForPanOrPinch(__int64 a1, int a2)
{
  __int64 v2; // x8
  _DWORD *j; // x9
  __int64 v4; // x8
  _DWORD *i; // x9

  if ( !*(a1 + 370) )
  {
    if ( *(a1 + 371) )
    {
      if ( ZN6Assert7g_falseE )
      {
        while ( 1 )
          ;
      }
      v4 = *(a1 + 8);
      if ( v4 >= 1 )
      {
        for ( i = (a1 + 12); *i != a2; ++i )
        {
          if ( !--v4 )
            return 0;
        }
        return 1;
      }
    }
    return 0;
  }
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  v2 = *(a1 + 8);
  if ( v2 < 1 )
    return 0;
  for ( j = (a1 + 12); *j != a2; ++j )
  {
    if ( !--v2 )
      return 0;
  }
  return 1;
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (0000000000418A7C) ----------------------------------------------------
__int64 __fastcall DragHandler::enablePinching(__int64 result, char a2)
{
  *(result + 366) = a2 & 1;
  return result;
}

//----- (000000000043CF40) ----------------------------------------------------
long double __fastcall DragHandler::resetPanningSpeed(__int64 a1)
{
  long double result; // q0

  *(a1 + 264) = 0u;
  *(a1 + 280) = 0u;
  *(a1 + 336) = 0;
  *(a1 + 332) = 0;
  *(a1 + 68) = 0;
  *&result = 0u;
  return result;
}

//----- (0000000000448F3C) ----------------------------------------------------
__int64 __fastcall DragHandler::DragHandler(
        __int64 *a1,
        long double a2,
        long double a3,
        long double a4,
        long double a5)
{
  __int64 v11; // x9

  *a1 = off_D50DB0;
  *(a1 + 52) = 0;
  *(a1 + 332) = 0;
  *(a1 + 28) = 0;
  *(a1 + 20) = 0;
  *(a1 + 33) = 0u;
  *(a1 + 35) = 0u;
  *(a1 + 37) = 0u;
  *(a1 + 102) = 1063675494;
  *(a1 + 366) = 1;
  *(a1 + 17) = 0;
  *(a1 + 182) = 0;
  a1[44] = 0;
  *(a1 + 44) = 0;
  *(a1 + 36) = 0;
  *(a1 + 371) = 0;
  *(a1 + 324) = 0;
  *(a1 + 80) = 1065353216;
  *(a1 + 79) = 1065353216;
  a1[9] = 0;
  a1[10] = 0;
  *(a1 + 367) = 65793;
  __asm { FMOV            V0.4S, #-1.0 }
  *(a1 + 156) = 0xBF800000BF800000LL;
  *(a1 + 13) = 0u;
  *(a1 + 15) = 0u;
  *(a1 + 12) = 0u;
  *(a1 + 13) = 0u;
  *(a1 + 140) = _Q0;
  __asm { FMOV            V0.2S, #-1.0 }
  a1[1] = 0xFFFFFFFF00000000LL;
  *(a1 + 164) = 0xFFFFFFFF00000000LL;
  *(a1 + 63) = 0;
  *(a1 + 64) = -1;
  *(a1 + 4) = -1;
  *(a1 + 78) = 1065353216;
  *(a1 + 236) = _Q0;
  *(a1 + 228) = _Q0;
  *(a1 + 244) = _Q0;
  *(a1 + 60) = _Q0;
  a1[47] = 0x3F0000003F000000LL;
  a1[11] = 0;
  a1[12] = 0;
  *(a1 + 34) = 0;
  a1[22] = 0;
  a1[23] = 0;
  *(a1 + 56) = 0;
  *(a1 + 87) = 0;
  a1[50] = 0x3F4CCCCD3F4CCCCDLL;
  *(a1 + 24) = xmmword_B99670;
  *(a1 + 340) = 0x3FA666663F666666LL;
  v11 = *a1;
  *(a1 + 90) = 3;
  *(a1 + 186) = 0;
  a1[52] = 0;
  return (*(v11 + 16))(0.0, COERCE_LONG_DOUBLE(0x3FA6666600000000uLL), a2, a3, a4, a5);
}
// B99670: using guessed type __int128 xmmword_B99670;
// D50DB0: using guessed type void (__fastcall *off_D50DB0[2])(DragHandler *__hidden this);

//----- (000000000044C8C0) ----------------------------------------------------
float32x2_t __fastcall DragHandler::getSpeed(float32x2_t *a1)
{
  int v1; // w9
  float32x2_t *v3; // x0
  float32x2_t result; // d0

  v1 = a1[46].n64_u8[2];
  v3 = (a1 + 332);
  if ( v1 )
  {
    __asm { FMOV            V1.2S, #0.25 }
    result.n64_u64[0] = vmul_f32(vadd_f32(a1[33], vadd_f32(vadd_f32(a1[34], a1[35]), a1[36])), _D1).n64_u64[0];
    v3->n64_u64[0] = result.n64_u64[0];
  }
  return result;
}

//----- (000000000045CB30) ----------------------------------------------------
__int64 __fastcall DragHandler::init(
        __int64 a1,
        long double a2,
        long double a3,
        long double a4,
        long double a5,
        long double a6,
        long double a7)
{
  return (*(*a1 + 24LL))(a1, a2, a3, a4, a5, 0.0, 0.0, a6, a7);
}

//----- (000000000050D334) ----------------------------------------------------
float __fastcall DragHandler::getMinScale(__int64 a1)
{
  return *(a1 + 320);
}

//----- (00000000005116B8) ----------------------------------------------------
__int64 __fastcall DragHandler::setScale(__int64 result, float a2)
{
  *(result + 312) = a2;
  return result;
}

//----- (000000000053E284) ----------------------------------------------------
float __fastcall DragHandler::getX(float *a1)
{
  return a1[76] + ((a1[18] * -0.5) / a1[78]);
}

//----- (0000000000558F88) ----------------------------------------------------
__int64 __fastcall DragHandler::setScreenCoord(__int64 result, float a2, float a3)
{
  *(result + 52) = a2;
  *(result + 56) = a3;
  return result;
}

//----- (00000000005674F0) ----------------------------------------------------
__int64 __fastcall DragHandler::setMaxScale(__int64 result, float a2)
{
  *(result + 316) = a2;
  return result;
}

//----- (0000000000569608) ----------------------------------------------------
__int64 __fastcall DragHandler::DragHandler(__int64 *a1)
{
  __int64 v6; // x9

  *a1 = off_D50DB0;
  *(a1 + 52) = 0;
  *(a1 + 332) = 0;
  *(a1 + 28) = 0;
  *(a1 + 20) = 0;
  *(a1 + 33) = 0u;
  *(a1 + 35) = 0u;
  *(a1 + 37) = 0u;
  *(a1 + 102) = 1063675494;
  *(a1 + 366) = 1;
  *(a1 + 17) = 0;
  *(a1 + 182) = 0;
  a1[44] = 0;
  *(a1 + 44) = 0;
  *(a1 + 36) = 0;
  *(a1 + 371) = 0;
  *(a1 + 324) = 0;
  *(a1 + 80) = 1065353216;
  *(a1 + 79) = 1065353216;
  a1[9] = 0;
  a1[10] = 0;
  *(a1 + 367) = 65793;
  __asm { FMOV            V6.4S, #-1.0 }
  *(a1 + 156) = 0xBF800000BF800000LL;
  *(a1 + 13) = 0u;
  *(a1 + 15) = 0u;
  *(a1 + 12) = 0u;
  *(a1 + 13) = 0u;
  *(a1 + 140) = _Q6;
  __asm { FMOV            V6.2S, #-1.0 }
  a1[1] = 0xFFFFFFFF00000000LL;
  *(a1 + 164) = 0xFFFFFFFF00000000LL;
  *(a1 + 63) = 0;
  *(a1 + 64) = -1;
  *(a1 + 4) = -1;
  *(a1 + 78) = 1065353216;
  *(a1 + 236) = _Q6;
  *(a1 + 228) = _Q6;
  *(a1 + 244) = _Q6;
  *(a1 + 60) = _Q6;
  a1[47] = 0x3F0000003F000000LL;
  a1[11] = 0;
  a1[12] = 0;
  *(a1 + 34) = 0;
  a1[22] = 0;
  a1[23] = 0;
  *(a1 + 56) = 0;
  *(a1 + 87) = 0;
  a1[50] = 0x3F4CCCCD3F4CCCCDLL;
  *(a1 + 24) = xmmword_B99670;
  *(a1 + 340) = 0x3FA666663F666666LL;
  v6 = *a1;
  *(a1 + 90) = 3;
  *(a1 + 186) = 0;
  a1[52] = 0;
  return (*(v6 + 16))();
}
// B99670: using guessed type __int128 xmmword_B99670;
// D50DB0: using guessed type void (__fastcall *off_D50DB0[2])(DragHandler *__hidden this);

//----- (000000000058BF08) ----------------------------------------------------
// Alternative name is '_ZN11DragHandlerD1Ev'
double __fastcall DragHandler::~DragHandler(__int64 a1)
{
  *a1 = off_D50DB0;
  *(a1 + 408) = 1063675494;
  *(a1 + 68) = 0;
  *(a1 + 364) = 0;
  *(a1 + 352) = 0;
  *(a1 + 365) = 256;
  *(a1 + 44) = 0;
  *(a1 + 36) = 0;
  *(a1 + 371) = 0;
  *(a1 + 324) = 0;
  __asm { FMOV            V0.2S, #1.0 }
  *(a1 + 316) = _D0;
  *(a1 + 72) = 0;
  *(a1 + 80) = 0;
  *(a1 + 367) = 65793;
  *(a1 + 164) = 0;
  *(a1 + 168) = -1;
  *(a1 + 16) = -1;
  __asm { FMOV            V1.4S, #-1.0 }
  *(a1 + 156) = 0xBF800000BF800000LL;
  *(a1 + 244) = 0xBF800000BF800000LL;
  *(a1 + 252) = 0xFFFFFFFF00000000LL;
  *(a1 + 140) = _Q1;
  *(a1 + 228) = _Q1;
  *(a1 + 104) = 0u;
  *(a1 + 120) = 0u;
  *(a1 + 192) = 0u;
  *(a1 + 208) = 0u;
  __asm { FMOV            V0.2S, #-1.0 }
  *(a1 + 312) = 1065353216;
  *(a1 + 8) = 0xFFFFFFFF00000000LL;
  *&_Q1 = 0x3F0000003F000000LL;
  *(&_Q1 + 1) = 0x3F0000003F000000LL;
  *(a1 + 88) = 0;
  *(a1 + 96) = 0;
  *(a1 + 136) = 0;
  *(a1 + 176) = 0;
  *(a1 + 184) = 0;
  *(a1 + 224) = 0;
  *(a1 + 60) = _D0;
  *(a1 + 348) = 0;
  *(a1 + 376) = _Q1;
  *(a1 + 392) = 0x3F4CCCCD3F4CCCCDLL;
  *(a1 + 400) = vdup_n_s32(0x3F4CCCCDu);
  *(a1 + 340) = 0x3FA666663F666666LL;
  *(a1 + 360) = 3;
  *(a1 + 372) = 0;
  *(a1 + 416) = 0;
  return 0.0437499955;
}
// D50DB0: using guessed type void (__fastcall *off_D50DB0[2])(DragHandler *__hidden this);

//----- (00000000005941D8) ----------------------------------------------------
__int64 __fastcall DragHandler::touchMoved(__int64 a1, __int128 *a2)
{
  __int64 v2; // x8
  int v4; // w9
  _DWORD *v6; // x10
  __int64 v7; // x11
  __int64 v8; // x10
  _DWORD *v9; // x11
  __int64 v10; // x8
  __int64 v12; // x8
  __int128 v13; // q0
  __int128 v14; // q1
  __int64 v15; // x10
  __int64 v16; // x9
  __int128 v17; // q2
  __int128 v18; // q3

  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  v2 = *(a1 + 8);
  if ( v2 < 1 )
    return 0;
  v4 = *(a2 + 20);
  v6 = (a1 + 12);
  v7 = *(a1 + 8);
  while ( *v6 != v4 )
  {
    --v7;
    ++v6;
    if ( !v7 )
      return 0;
  }
  if ( !*(a1 + 367) )
    return 0;
  v8 = 0;
  v9 = (a1 + 12);
  *(a1 + 365) = 0;
  while ( *v9 != v4 )
  {
    v8 += 0x100000000LL;
    --v2;
    ++v9;
    if ( !v2 )
    {
      Debugger::error("DragHandler::getIDIndex");
      v10 = 0;
      goto LABEL_15;
    }
  }
  v10 = v8 >> 32;
LABEL_15:
  v12 = a1 + 88 * v10;
  v13 = a2[2];
  v14 = a2[3];
  v15 = *(a2 + 10);
  v16 = *(v12 + 156);
  *(v12 + 152) = a2[4];
  v17 = *a2;
  v18 = a2[1];
  *(v12 + 120) = v13;
  *(v12 + 168) = v15;
  *(v12 + 136) = v14;
  *(v12 + 156) = v16;
  *(v12 + 88) = v17;
  *(v12 + 104) = v18;
  *(a1 + 68) = 1017370378;
  return 1;
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (0000000000598074) ----------------------------------------------------
float __fastcall DragHandler::getMaxY(__int64 a1)
{
  float v1; // s1
  float v2; // s2
  float v3; // s0
  int v4; // w8

  if ( *(a1 + 368) )
  {
    v1 = *(a1 + 76);
    v2 = *(a1 + 312);
    v3 = *(a1 + 84);
    if ( (v1 / v2) < v3 )
      return v3 + (*(a1 + 356) + ((v1 * -0.5) / v2));
  }
  v4 = *(a1 + 360);
  if ( (v4 & 2) != 0 )
    return *(a1 + 356) + (*(a1 + 84) * 0.5);
  if ( (v4 & 4) == 0 )
  {
    v3 = *(a1 + 84);
    v1 = *(a1 + 76);
    v2 = *(a1 + 312);
    return v3 + (*(a1 + 356) + ((v1 * -0.5) / v2));
  }
  return ((*(a1 + 76) * 0.5) / *(a1 + 312)) + *(a1 + 356);
}

//----- (00000000005C3C48) ----------------------------------------------------
float __fastcall DragHandler::getScreenMidY(__int64 a1)
{
  return *(a1 + 308);
}

//----- (00000000005DB3AC) ----------------------------------------------------
float __fastcall DragHandler::setMinScale(__int64 a1, float a2)
{
  float result; // s0

  result = fminf(a2, 1.0);
  *(a1 + 320) = result;
  return result;
}

//----- (00000000005DE318) ----------------------------------------------------
float *__fastcall DragHandler::setPinchingDamp(float *result, float a2, float a3, float a4, float a5)
{
  result[98] = a2;
  result[100] = a3;
  result[99] = a4;
  result[101] = a5;
  return result;
}

//----- (00000000005F7D7C) ----------------------------------------------------
float __fastcall DragHandler::getScreenMidX(__int64 a1)
{
  return *(a1 + 304);
}

//----- (000000000060C74C) ----------------------------------------------------
__int64 __fastcall DragHandler::setLimitToBorders(__int64 result, char a2)
{
  *(result + 364) = a2 & 1;
  if ( (a2 & 1) != 0 )
    *(result + 340) = 1065353216;
  return result;
}

//----- (0000000000623BEC) ----------------------------------------------------
__int64 __fastcall DragHandler::touchPressed(__int64 a1, __int128 *a2)
{
  int v2; // w8
  __int64 v5; // x10
  _DWORD *v6; // x11
  __int128 v8; // q0
  __int64 v9; // x8
  __int64 v10; // x9
  __int64 v11; // x8
  __int128 v12; // q1
  __int64 v13; // x8
  __int128 v14; // q0
  __int128 v15; // q1
  __int128 v16; // q2
  unsigned __int64 v17; // [xsp+8h] [xbp-18h] BYREF

  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  v2 = *(a1 + 8);
  if ( v2 < 1 )
  {
LABEL_7:
    if ( v2 )
    {
      if ( v2 > 1 )
        return 1;
    }
    else
    {
      v2 = *(a1 + 367);
      if ( *(a1 + 367) )
      {
        (*(*a1 + 88LL))(a1);
        v2 = *(a1 + 8);
        if ( v2 > 1 )
          return 1;
      }
    }
    if ( *(a1 + 367) )
    {
      if ( v2 == 1 )
      {
        if ( *(a1 + 366) )
        {
          v17 = vmla_n_f32(*(a1 + 296), vsub_f32(*(a1 + 156), *(a1 + 140)), 1.0 / *(a1 + 312)).n64_u64[0];
          DragHandler::checkBounds(a1, &v17, 1, *(a1 + 376), *(a1 + 384), *(a1 + 380), *(a1 + 388));
          *&v8 = *(a1 + 140);
          v2 = *(a1 + 8);
          *(&v8 + 1) = v8;
          *(a1 + 296) = v17;
          *(a1 + 148) = v8;
        }
        else
        {
          v2 = 1;
        }
      }
      *(a1 + 4LL * v2 + 12) = *(a2 + 20);
      v9 = *(a1 + 8);
      v10 = v9 + 1;
      *(a1 + 8) = v9 + 1;
      if ( (v9 & 0x80000000) != 0 )
      {
LABEL_22:
        Debugger::error("DragHandler::getIDIndex");
        v11 = 0;
      }
      else
      {
        v11 = 0;
        while ( *(a1 + 12 + 4 * v11) != *(a2 + 20) )
        {
          if ( ++v11 >= v10 )
            goto LABEL_22;
        }
      }
      v12 = *a2;
      v13 = a1 + 88 * v11;
      *(v13 + 104) = a2[1];
      *(v13 + 88) = v12;
      v15 = a2[3];
      v14 = a2[4];
      v16 = a2[2];
      *(v13 + 168) = *(a2 + 10);
      *(v13 + 152) = v14;
      *(v13 + 136) = v15;
      *(v13 + 120) = v16;
      *(a1 + 365) = 0;
    }
    return 1;
  }
  v5 = v2;
  v6 = (a1 + 12);
  while ( *v6 != *(a2 + 20) )
  {
    --v5;
    ++v6;
    if ( !v5 )
      goto LABEL_7;
  }
  return 0;
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (000000000064CB18) ----------------------------------------------------
__int64 __fastcall DragHandler::init(
        float32x2_t *a1,
        float32x2_t a2,
        double a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8,
        float a9)
{
  float v9; // s8
  __int128 v10; // q0
  float v11; // s9
  unsigned __int64 v13; // x9
  __int64 v14; // x8
  float32x2_t v15; // d0
  float32x2_t v16; // d1
  unsigned __int64 *v17; // x9
  float32x2_t v18; // d2
  float32x2_t v19; // t1
  float v21; // [xsp+0h] [xbp-50h]
  float v22; // [xsp+10h] [xbp-40h]
  float32x2_t v23; // [xsp+28h] [xbp-28h] BYREF

  a1[44].n64_f32[1] = a7;
  a1[44].n64_f32[0] = a6;
  a2.n64_u32[1] = LODWORD(a3);
  if ( a8 <= 0.0 )
    v9 = 1.0;
  else
    v9 = a8;
  *&v10 = vmla_f32(a2, 0x3F0000003F000000LL, __PAIR64__(LODWORD(a5), LODWORD(a4)));
  if ( a9 <= 0.0 )
    v11 = 1.0;
  else
    v11 = a9;
  *(&v10 + 1) = v10;
  a1[9].n64_f32[0] = a4;
  a1[9].n64_f32[1] = a5;
  a1[10].n64_f32[0] = v9;
  a1[10].n64_f32[1] = v11;
  *a1[37].n64_u64 = v10;
  if ( a1[46].n64_u8[2] || a1[46].n64_u8[3] )
  {
    v21 = a4;
    v22 = a5;
    v13 = a1[37].n64_u64[0];
    v23.n64_u64[0] = v13;
    v14 = a1[1].n64_u32[0];
    if ( v14 >= 1 )
    {
      v15.n64_u64[0] = v13;
      *&a3 = 1.0 / (a1[39].n64_f32[0] * v14);
      v16.n64_u64[0] = vdup_lane_s32(*&a3, 0).n64_u64[0];
      v17 = (a1[19].n64_u64 + 4);
      do
      {
        v18.n64_u64[0] = *(v17 - 2);
        v19.n64_u64[0] = *v17;
        v17 += 11;
        --v14;
        v15.n64_u64[0] = vmla_f32(v15, v16, vsub_f32(v19, v18)).n64_u64[0];
      }
      while ( v14 );
      v23.n64_u64[0] = v15.n64_u64[0];
    }
    DragHandler::checkBounds(a1, &v23, 1, a1[47].n64_f32[0], a1[48].n64_f32[0], a1[47].n64_f32[1], a1[48].n64_f32[1]);
    a1[37].n64_u64[0] = vadd_f32(vsub_f32(a1[38], v23), a1[37]).n64_u64[0];
    a4 = v21;
    a5 = v22;
  }
  return (*(a1->n64_u64[0] + 168))(a1, fminf(a4 / v9, a5 / v11));
}

//----- (0000000000664570) ----------------------------------------------------
float __fastcall DragHandler::getMinX(__int64 a1)
{
  float v1; // s0
  float v2; // s1
  float v3; // s2

  if ( (*(a1 + 360) & 1) == 0 )
  {
    v1 = *(a1 + 72);
    v2 = *(a1 + 312);
    return ((v1 * 0.5) / v2) + *(a1 + 352);
  }
  if ( *(a1 + 369) )
  {
    v1 = *(a1 + 72);
    v2 = *(a1 + 312);
    v3 = *(a1 + 80);
    if ( (v1 / v2) < v3 )
      return ((v1 * 0.5) / v2) + *(a1 + 352);
  }
  else
  {
    v3 = *(a1 + 80);
  }
  return *(a1 + 352) + (v3 * 0.5);
}

//----- (0000000000698E8C) ----------------------------------------------------
__int64 __fastcall DragHandler::cancelAllTouches(__int64 result)
{
  __int64 v1; // x8
  __int64 v2; // x19
  __int64 v3; // x20

  v1 = *(result + 8);
  if ( v1 >= 1 )
  {
    v2 = result;
    do
    {
      v3 = v1 - 1;
      result = (*(*v2 + 72LL))(v2, *(v2 + 4 * v1 + 8));
      v1 = v3;
    }
    while ( v3 > 0 );
  }
  return result;
}

//----- (00000000006BC6CC) ----------------------------------------------------
float __fastcall DragHandler::setPinchingThreshold(__int64 a1, float a2)
{
  float result; // s0

  result = a2 * a2;
  *(a1 + 64) = result;
  return result;
}

//----- (00000000006F89A0) ----------------------------------------------------
float __fastcall DragHandler::getPanningThresholdSQ(__int64 a1)
{
  float result; // s0

  result = *&DragHandler::DEFAULT_PANNING_THRESHOLD_PIXELS * *&DragHandler::DEFAULT_PANNING_THRESHOLD_PIXELS;
  if ( *(a1 + 60) > 0.0 )
    return *(a1 + 60);
  return result;
}
// D8F464: using guessed type int DragHandler::DEFAULT_PANNING_THRESHOLD_PIXELS;

//----- (000000000072F78C) ----------------------------------------------------
float __fastcall DragHandler::getMaxX(__int64 a1)
{
  float v1; // s1
  float v2; // s2
  float v3; // s0
  int v4; // w8

  if ( *(a1 + 369) )
  {
    v1 = *(a1 + 72);
    v2 = *(a1 + 312);
    v3 = *(a1 + 80);
    if ( (v1 / v2) < v3 )
      return v3 + (*(a1 + 352) + ((v1 * -0.5) / v2));
  }
  v4 = *(a1 + 360);
  if ( (v4 & 1) != 0 )
    return *(a1 + 352) + (*(a1 + 80) * 0.5);
  if ( (v4 & 8) == 0 )
  {
    v3 = *(a1 + 80);
    v1 = *(a1 + 72);
    v2 = *(a1 + 312);
    return v3 + (*(a1 + 352) + ((v1 * -0.5) / v2));
  }
  return ((*(a1 + 72) * 0.5) / *(a1 + 312)) + *(a1 + 352);
}

//----- (0000000000738EF8) ----------------------------------------------------
__int64 __fastcall DragHandler::enablePanning(__int64 result, char a2)
{
  *(result + 367) = a2 & 1;
  return result;
}

//----- (00000000007BB6C4) ----------------------------------------------------
float __fastcall DragHandler::getPinchingThresholdSQ(__int64 a1)
{
  float result; // s0

  result = *&DragHandler::DEFAULT_PINCHING_THRESHOLD_PIXELS * *&DragHandler::DEFAULT_PINCHING_THRESHOLD_PIXELS;
  if ( *(a1 + 64) > 0.0 )
    return *(a1 + 64);
  return result;
}
// DDCFF0: using guessed type int DragHandler::DEFAULT_PINCHING_THRESHOLD_PIXELS;

//----- (00000000007D9CC0) ----------------------------------------------------
__int64 __fastcall DragHandler::getIDIndex(__int64 a1, int a2)
{
  __int64 v2; // x9
  __int64 result; // x0
  __int64 v5; // x8

  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  v2 = *(a1 + 8);
  if ( v2 < 1 )
  {
LABEL_7:
    Debugger::error("DragHandler::getIDIndex");
    return 0;
  }
  else
  {
    result = 0;
    v5 = a1 + 12;
    while ( *(v5 + 4 * result) != a2 )
    {
      if ( ++result >= v2 )
        goto LABEL_7;
    }
  }
  return result;
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (00000000007DF75C) ----------------------------------------------------
__int64 __fastcall DragHandler::update(__int64 a1, long double a2, double a3)
{
  float v3; // s8
  int v4; // w8
  __int64 v6; // x8
  int v7; // w20
  int v8; // w21
  float v9; // s9
  float v10; // s11
  unsigned __int64 v11; // x9
  float32x2_t v12; // d0
  float32x2_t v13; // d1
  unsigned __int64 *v14; // x9
  float32x2_t v15; // d2
  float32x2_t v16; // t1
  int32x2_t v17; // d1
  int v18; // w8
  int v19; // w10
  unsigned __int64 v20; // x9
  __int64 v21; // x8
  float32x2_t v22; // d0
  float32x2_t v23; // d1
  unsigned __int64 *v24; // x9
  float32x2_t v25; // d2
  float32x2_t v26; // t1
  float v27; // s1
  float v28; // s2
  float v29; // s4
  float v30; // s6
  float v31; // s5
  int v32; // w9
  unsigned __int64 v33; // x9
  float32x2_t v34; // d0
  float32x2_t v35; // d1
  unsigned __int64 *v36; // x9
  float32x2_t v37; // d2
  float32x2_t v38; // t1
  float v39; // s1
  signed __int64 v40; // x8
  signed __int64 v41; // x9
  unsigned __int64 v42; // x9
  __int64 v43; // x8
  float32x2_t v44; // d0
  float32x2_t v45; // d1
  unsigned __int64 *v46; // x9
  float32x2_t v47; // d2
  float32x2_t v48; // t1
  float v49; // s0
  unsigned __int64 *v50; // x20
  unsigned __int64 v56; // d0
  int v57; // w8
  float v58; // s3
  float v59; // s5
  int v60; // w9
  float v61; // s0
  float v62; // s1
  float v63; // s0
  float v64; // s3
  float v65; // s4
  float v66; // s5
  float v67; // s6
  float v68; // s6
  float v69; // s4
  float v70; // s3
  float v71; // s0
  float v72; // s0
  float v73; // s0
  float v74; // s1
  float v75; // s2
  float v76; // s3
  float v77; // s0
  float v78; // s1
  float v79; // s2
  float v80; // s1
  float v81; // s0
  float v83; // s7
  float v84; // s5
  _QWORD *v85; // x10
  unsigned __int64 v86; // x11
  __int64 v87; // x13
  _QWORD *v88; // x10
  float v89; // s5
  float v90; // s6
  float v91; // s7
  float v92; // s4
  float v93; // s3
  float v94; // s3
  float v95; // s5
  float v96; // s4
  int v97; // w9
  int v98; // w8
  float v99; // s2
  float v100; // s4
  int v101; // w9
  float v102; // s2
  float v103; // s1
  float v104; // s3
  float v105; // s4
  float v106; // s5
  float v107; // s3
  float v108; // s2
  float v109; // s5
  float v110; // s0
  float v111; // s4
  float v112; // s5
  float v113; // s6
  float v114; // s0
  float v115; // s0
  float v116; // s0
  float v117; // s1
  __int64 v118; // x8
  int v119; // w8
  int v120; // w9
  int v121; // w8
  int v122; // w8
  float32x2_t v123; // d0
  float32x2_t v124; // d11
  float v125; // s9
  int32x2_t v126; // d0
  int32x2_t v127; // d1
  int32x2_t v128; // d2
  bool v129; // cc
  float v130; // s0
  float v131; // s0
  float v132; // w8
  float32x2_t v133; // d0
  float32x2_t v134; // d11
  float v135; // s9
  float v136; // s0
  float v137; // s0
  float v138; // s1
  float v139; // s3
  __int64 v140; // x8
  unsigned __int64 v141; // x9
  float32x2_t v142; // d3
  float32x2_t *v143; // x10
  float32x2_t v144; // d3
  unsigned __int64 v145; // x11
  float32x2_t v146; // d4
  __int64 v147; // x10
  unsigned __int64 *v148; // x9
  float32x2_t v149; // t1
  float32x2_t v150; // d2
  float32x2_t v151; // d3
  float32x2_t v152; // d4
  float v153; // s0
  float v154; // s1
  float32x2_t v155; // d4
  unsigned __int64 v156; // d5
  unsigned __int64 v157; // d4
  signed __int64 v158; // x9
  _QWORD *v159; // x10
  signed __int64 v160; // x11
  __int64 v161; // x13
  _QWORD *v162; // x10
  unsigned __int64 v163; // [xsp+8h] [xbp-58h] BYREF
  unsigned __int64 v164; // [xsp+10h] [xbp-50h] BYREF
  unsigned __int64 v165; // [xsp+18h] [xbp-48h] BYREF
  unsigned __int64 v166; // [xsp+48h] [xbp-18h] BYREF

  v3 = *&a2;
  v4 = *(a1 + 365);
  *(a1 + 348) = fmaxf(*(a1 + 348) - *&a2, 0.0);
  if ( v4 )
    (*(*a1 + 232LL))(a1, a2);
  v6 = *(a1 + 8);
  v7 = *(a1 + 370);
  v8 = *(a1 + 371);
  if ( v6 <= 1 )
  {
    *(a1 + 371) = 0;
    if ( !v6 )
    {
      if ( v7 )
      {
        v50 = (a1 + 332);
        __asm { FMOV            V1.2S, #0.25 }
        v56 = vmul_f32(vadd_f32(*(a1 + 264), vadd_f32(vadd_f32(*(a1 + 272), *(a1 + 280)), *(a1 + 288))), _D1).n64_u64[0];
        goto LABEL_64;
      }
      v61 = *(a1 + 312);
      v62 = *(a1 + 320);
      if ( v61 >= v62 )
      {
        v62 = *(a1 + 316);
        if ( v61 <= v62 )
          goto LABEL_62;
        v72 = v61 + (((v62 - v61) * v3) / (*(a1 + 344) + -1.0));
        *(a1 + 312) = v72;
        if ( v72 >= (v62 + 0.0001) )
          goto LABEL_62;
      }
      else
      {
        v63 = (((v62 - v61) * v3) / (1.0 - *(a1 + 340))) + v61;
        *(a1 + 312) = v63;
        if ( v63 <= (v62 + -0.0001) )
          goto LABEL_62;
      }
      *(a1 + 312) = v62;
LABEL_62:
      v50 = (a1 + 332);
      v73 = *(a1 + 376);
      v74 = *(a1 + 384);
      v75 = *(a1 + 380);
      v76 = *(a1 + 388);
      *(a1 + 304) = vadd_f32(*(a1 + 304), *(a1 + 332));
      DragHandler::checkBounds(a1, (a1 + 304), 1, v73, v74, v75, v76);
      v77 = *(a1 + 408);
      v78 = *(a1 + 332);
      v79 = *(a1 + 336);
      *(a1 + 296) = *(a1 + 304);
      v80 = v78 * v77;
      v81 = v79 * v77;
      *(a1 + 332) = v80;
      *(a1 + 336) = v81;
      if ( ((v80 * v80) + (v81 * v81)) >= 0.01 )
      {
LABEL_65:
        *(a1 + 370) = 0;
        return 0;
      }
      v56 = 0;
LABEL_64:
      *v50 = v56;
      goto LABEL_65;
    }
  }
  v9 = *(a1 + 304);
  v10 = *(a1 + 308);
  if ( !v7 )
  {
    v33 = *(a1 + 296);
    v165 = v33;
    if ( v6 >= 1 )
    {
      v34.n64_u64[0] = v33;
      *&a3 = 1.0 / (*(a1 + 312) * v6);
      v35.n64_u64[0] = vdup_lane_s32(*&a3, 0).n64_u64[0];
      v36 = (a1 + 156);
      do
      {
        v37.n64_u64[0] = *(v36 - 2);
        v38.n64_u64[0] = *v36;
        v36 += 11;
        --v6;
        v34.n64_u64[0] = vmla_f32(v34, v35, vsub_f32(v38, v37)).n64_u64[0];
      }
      while ( v6 );
      v165 = v34.n64_u64[0];
    }
    DragHandler::checkBounds(a1, &v165, 0, *(a1 + 376), *(a1 + 384), *(a1 + 380), *(a1 + 388));
    v39 = *&DragHandler::DEFAULT_PANNING_THRESHOLD_PIXELS * *&DragHandler::DEFAULT_PANNING_THRESHOLD_PIXELS;
    if ( *(a1 + 60) > 0.0 )
      v39 = *(a1 + 60);
    if ( (((*(a1 + 312) * (*(a1 + 304) - *&v165)) * (*(a1 + 312) * (*(a1 + 304) - *&v165)))
        + (((*(a1 + 308) - *(&v165 + 1)) * *(a1 + 312)) * ((*(a1 + 308) - *(&v165 + 1)) * *(a1 + 312)))) > v39
      && *(a1 + 367) )
    {
      v40 = *(a1 + 8);
      *(a1 + 370) = 1;
      if ( v40 < 1 )
        goto LABEL_130;
      if ( v40 == 1 )
      {
        v41 = 0;
LABEL_73:
        v88 = (a1 + 88 * v41 + 156);
        do
        {
          ++v41;
          *v88 = *(v88 - 1);
          v88 += 11;
        }
        while ( v41 < v40 );
        goto LABEL_129;
      }
      v41 = v40 & 0xFFFFFFFFFFFFFFFELL;
      v85 = (a1 + 244);
      v86 = v40 & 0xFFFFFFFFFFFFFFFELL;
      do
      {
        v87 = *(v85 - 1);
        v86 -= 2LL;
        *(v85 - 11) = *(v85 - 12);
        *v85 = v87;
        v85 += 22;
      }
      while ( v86 );
      if ( v41 != v40 )
        goto LABEL_73;
    }
LABEL_129:
    if ( *(a1 + 370) )
      goto LABEL_130;
LABEL_38:
    *(a1 + 264) = 0u;
    *(a1 + 280) = 0u;
    goto LABEL_137;
  }
  v11 = *(a1 + 296);
  v163 = v11;
  if ( v6 >= 1 )
  {
    v12.n64_u64[0] = v11;
    *&a3 = 1.0 / (*(a1 + 312) * v6);
    v13.n64_u64[0] = vdup_lane_s32(*&a3, 0).n64_u64[0];
    v14 = (a1 + 156);
    do
    {
      v15.n64_u64[0] = *(v14 - 2);
      v16.n64_u64[0] = *v14;
      v14 += 11;
      --v6;
      v12.n64_u64[0] = vmla_f32(v12, v13, vsub_f32(v16, v15)).n64_u64[0];
    }
    while ( v6 );
    v163 = v12.n64_u64[0];
  }
  DragHandler::checkBounds(a1, &v163, 1, *(a1 + 376), *(a1 + 384), *(a1 + 380), *(a1 + 388));
  v18 = HIDWORD(v163);
  v19 = *(a1 + 373);
  *(a1 + 304) = v163;
  *(a1 + 308) = v18;
  if ( v19 )
  {
    v20 = *(a1 + 296);
    v164 = v20;
    v21 = *(a1 + 8);
    if ( v21 >= 1 )
    {
      v22.n64_u64[0] = v20;
      v17.n64_f32[0] = 1.0 / (*(a1 + 312) * v21);
      v23.n64_u64[0] = vdup_lane_s32(v17, 0).n64_u64[0];
      v24 = (a1 + 156);
      do
      {
        v25.n64_u64[0] = *(v24 - 2);
        v26.n64_u64[0] = *v24;
        v24 += 11;
        --v21;
        v22.n64_u64[0] = vmla_f32(v22, v23, vsub_f32(v26, v25)).n64_u64[0];
      }
      while ( v21 );
      v164 = v22.n64_u64[0];
    }
    DragHandler::checkBounds(a1, &v164, 0, *(a1 + 376), *(a1 + 384), *(a1 + 380), *(a1 + 388));
    v27 = *&v164 - *(a1 + 304);
    v28 = *(&v164 + 1) - *(a1 + 308);
    if ( v27 == 0.0 )
    {
LABEL_92:
      if ( v28 == 0.0 )
        goto LABEL_129;
      if ( v28 < 0.0 )
      {
        if ( *(a1 + 368) && (v94 = *(a1 + 76), v95 = *(a1 + 312), v96 = *(a1 + 84), (v94 / v95) < v96) )
        {
          v97 = *(a1 + 360);
        }
        else
        {
          v97 = *(a1 + 360);
          if ( (v97 & 2) != 0 )
          {
            v102 = *(a1 + 356);
            v103 = v102 + (*(a1 + 84) * 0.5);
            goto LABEL_110;
          }
          if ( (v97 & 4) != 0 )
          {
            v102 = *(a1 + 356);
            v103 = ((*(a1 + 76) * 0.5) / *(a1 + 312)) + v102;
            if ( (v97 & 2) == 0 )
              goto LABEL_103;
            goto LABEL_110;
          }
          v96 = *(a1 + 84);
          v94 = *(a1 + 76);
          v95 = *(a1 + 312);
        }
        v102 = *(a1 + 356);
        v103 = v102 + (v96 + ((v94 * -0.5) / v95));
        if ( (v97 & 2) == 0 )
        {
LABEL_103:
          v104 = *(a1 + 76);
          v105 = *(a1 + 312);
LABEL_112:
          v110 = (v104 * 0.5) / v105;
LABEL_123:
          v115 = v103 - (v110 + v102);
LABEL_128:
          v10 = v115 + v10;
          *(a1 + 300) = *(a1 + 300) + v115;
          goto LABEL_129;
        }
LABEL_110:
        if ( *(a1 + 368) )
        {
          v104 = *(a1 + 76);
          v105 = *(a1 + 312);
          v109 = *(a1 + 84);
          if ( (v104 / v105) < v109 )
            goto LABEL_112;
        }
        else
        {
          v109 = *(a1 + 84);
        }
        v110 = v109 * 0.5;
        goto LABEL_123;
      }
      v98 = *(a1 + 360);
      if ( (v98 & 2) == 0 )
      {
        v99 = *(a1 + 76);
        v100 = *(a1 + 312);
        v101 = *(a1 + 368);
        goto LABEL_107;
      }
      if ( *(a1 + 368) )
      {
        v99 = *(a1 + 76);
        v100 = *(a1 + 312);
        v106 = *(a1 + 84);
        if ( (v99 / v100) < v106 )
        {
          v101 = 1;
LABEL_107:
          v107 = *(a1 + 356);
          v108 = ((v99 * 0.5) / v100) + v107;
          if ( !v101 )
            goto LABEL_116;
          goto LABEL_115;
        }
      }
      else
      {
        v106 = *(a1 + 84);
      }
      v107 = *(a1 + 356);
      v108 = v107 + (v106 * 0.5);
      if ( !*(a1 + 368) )
      {
LABEL_116:
        if ( (v98 & 2) != 0 )
        {
          v114 = v107 + (*(a1 + 84) * 0.5);
          goto LABEL_127;
        }
        if ( (v98 & 4) != 0 )
        {
          v114 = ((*(a1 + 76) * 0.5) / *(a1 + 312)) + v107;
          goto LABEL_127;
        }
        v113 = *(a1 + 84);
        v111 = *(a1 + 76);
        v112 = *(a1 + 312);
LABEL_119:
        v114 = (v107 + v113) + ((v111 * -0.5) / v112);
LABEL_127:
        v115 = v108 - v114;
        goto LABEL_128;
      }
LABEL_115:
      v111 = *(a1 + 76);
      v112 = *(a1 + 312);
      v113 = *(a1 + 84);
      if ( (v111 / v112) < v113 )
        goto LABEL_119;
      goto LABEL_116;
    }
    if ( v27 < 0.0 )
    {
      if ( *(a1 + 369) && (v29 = *(a1 + 72), v30 = *(a1 + 312), v31 = *(a1 + 80), (v29 / v30) < v31) )
      {
        v32 = *(a1 + 360);
      }
      else
      {
        v32 = *(a1 + 360);
        if ( (v32 & 1) != 0 )
        {
          v64 = *(a1 + 352);
          v65 = v64 + (*(a1 + 80) * 0.5);
          goto LABEL_67;
        }
        if ( (v32 & 8) != 0 )
        {
          v64 = *(a1 + 352);
          v65 = ((*(a1 + 72) * 0.5) / *(a1 + 312)) + v64;
          if ( (v32 & 1) == 0 )
            goto LABEL_50;
          goto LABEL_67;
        }
        v31 = *(a1 + 80);
        v29 = *(a1 + 72);
        v30 = *(a1 + 312);
      }
      v64 = *(a1 + 352);
      v65 = v64 + (v31 + ((v29 * -0.5) / v30));
      if ( (v32 & 1) == 0 )
      {
LABEL_50:
        v66 = *(a1 + 72);
        v67 = *(a1 + 312);
LABEL_69:
        v84 = (v66 * 0.5) / v67;
LABEL_86:
        v93 = v65 - (v84 + v64);
LABEL_91:
        v9 = v93 + v9;
        *(a1 + 296) = *(a1 + 296) + v93;
        goto LABEL_92;
      }
LABEL_67:
      if ( *(a1 + 369) )
      {
        v66 = *(a1 + 72);
        v67 = *(a1 + 312);
        v83 = *(a1 + 80);
        if ( (v66 / v67) < v83 )
          goto LABEL_69;
      }
      else
      {
        v83 = *(a1 + 80);
      }
      v84 = v83 * 0.5;
      goto LABEL_86;
    }
    v57 = *(a1 + 360);
    if ( (v57 & 1) == 0 )
    {
      v58 = *(a1 + 72);
      v59 = *(a1 + 312);
      v60 = *(a1 + 369);
      goto LABEL_54;
    }
    if ( *(a1 + 369) )
    {
      v58 = *(a1 + 72);
      v59 = *(a1 + 312);
      v68 = *(a1 + 80);
      if ( (v58 / v59) < v68 )
      {
        v60 = 1;
LABEL_54:
        v69 = *(a1 + 352);
        v70 = ((v58 * 0.5) / v59) + v69;
        if ( !v60 )
          goto LABEL_79;
        goto LABEL_78;
      }
    }
    else
    {
      v68 = *(a1 + 80);
    }
    v69 = *(a1 + 352);
    v70 = v69 + (v68 * 0.5);
    if ( !*(a1 + 369) )
    {
LABEL_79:
      if ( (v57 & 1) != 0 )
      {
        v92 = v69 + (*(a1 + 80) * 0.5);
        goto LABEL_90;
      }
      if ( (v57 & 8) != 0 )
      {
        v92 = ((*(a1 + 72) * 0.5) / *(a1 + 312)) + v69;
        goto LABEL_90;
      }
      v91 = *(a1 + 80);
      v89 = *(a1 + 72);
      v90 = *(a1 + 312);
LABEL_82:
      v92 = (v69 + v91) + ((v89 * -0.5) / v90);
LABEL_90:
      v93 = v70 - v92;
      goto LABEL_91;
    }
LABEL_78:
    v89 = *(a1 + 72);
    v90 = *(a1 + 312);
    v91 = *(a1 + 80);
    if ( (v89 / v90) < v91 )
      goto LABEL_82;
    goto LABEL_79;
  }
  if ( !*(a1 + 364) )
    goto LABEL_129;
  v42 = *(a1 + 296);
  v166 = v42;
  v43 = *(a1 + 8);
  if ( v43 >= 1 )
  {
    v44.n64_u64[0] = v42;
    v17.n64_f32[0] = 1.0 / (*(a1 + 312) * v43);
    v45.n64_u64[0] = vdup_lane_s32(v17, 0).n64_u64[0];
    v46 = (a1 + 156);
    do
    {
      v47.n64_u64[0] = *(v46 - 2);
      v48.n64_u64[0] = *v46;
      v46 += 11;
      --v43;
      v44.n64_u64[0] = vmla_f32(v44, v45, vsub_f32(v48, v47)).n64_u64[0];
    }
    while ( v43 );
    v166 = v44.n64_u64[0];
  }
  DragHandler::checkBounds(a1, &v166, 0, *(a1 + 376), *(a1 + 384), *(a1 + 380), *(a1 + 388));
  v49 = *(a1 + 304);
  if ( v49 == v9 )
  {
    *(a1 + 296) = (v49 - *&v166) + *(a1 + 296);
    if ( !*(a1 + 370) )
      goto LABEL_38;
  }
  else
  {
    v71 = *(a1 + 308);
    if ( v71 != v10 )
      goto LABEL_129;
    *(a1 + 300) = (v71 - *(&v166 + 1)) + *(a1 + 300);
    if ( !*(a1 + 370) )
      goto LABEL_38;
  }
LABEL_130:
  if ( *(a1 + 348) == 0.0 )
  {
    v116 = *(a1 + 304) - v9;
    v117 = *(a1 + 308) - v10;
    if ( *(a1 + 68) == 0.0 || ((v116 * v116) + (v117 * v117)) >= 0.001 )
    {
      v118 = a1 + 8LL * *(a1 + 324);
      *(v118 + 264) = v116;
      *(v118 + 268) = v117;
      v119 = *(a1 + 324);
      v120 = v119 + 1;
      if ( v119 + 1 >= 0 )
        v121 = v119 + 1;
      else
        v121 = v119 + 4;
      *(a1 + 324) = v120 - (v121 & 0xFFFFFFFC);
    }
  }
LABEL_137:
  v122 = *(a1 + 8);
  if ( v122 != 2 )
    goto LABEL_176;
  if ( *(a1 + 371) )
    goto LABEL_139;
  if ( *(a1 + 366) )
  {
    v133.n64_u64[0] = vsub_f32(*(a1 + 156), *(a1 + 244)).n64_u64[0];
    v134.n64_u64[0] = vsub_f32(*(a1 + 140), *(a1 + 228)).n64_u64[0];
    v135 = Utility::sqrt(vaddv_f32(vmul_f32(v133, v133)));
    v136 = Utility::sqrt(vaddv_f32(vmul_f32(v134, v134)));
    v137 = (v135 - v136) * (v135 - v136);
    v138 = *&DragHandler::DEFAULT_PINCHING_THRESHOLD_PIXELS * *&DragHandler::DEFAULT_PINCHING_THRESHOLD_PIXELS;
    if ( *(a1 + 64) > 0.0 )
      v138 = *(a1 + 64);
    if ( v137 > v138 || *(a1 + 370) )
      *(a1 + 371) = 1;
    (*(*a1 + 88LL))(a1);
    if ( *(a1 + 371) )
    {
LABEL_139:
      v123.n64_u64[0] = vsub_f32(*(a1 + 148), *(a1 + 236)).n64_u64[0];
      v124.n64_u64[0] = vsub_f32(*(a1 + 140), *(a1 + 228)).n64_u64[0];
      v125 = Utility::sqrt(vaddv_f32(vmul_f32(v123, v123)));
      v126.n64_f32[0] = Utility::sqrt(vaddv_f32(vmul_f32(v124, v124)));
      v127.n64_u32[0] = *(a1 + 312);
      v128.n64_u32[0] = *(a1 + 316);
      v129 = v126.n64_f32[0] <= 50.0 || v125 <= 50.0;
      v130 = v126.n64_f32[0] / v125;
      if ( v129 )
        v130 = 1.0;
      if ( v127.n64_f32[0] > v128.n64_f32[0] && v130 > 1.0 || v130 < 1.0 && v127.n64_f32[0] < *(a1 + 320) )
      {
        v129 = v130 <= 1.0;
        v131 = v130 + -1.0;
        if ( v129 )
          v132 = 0.2;
        else
          v132 = 0.4;
        v130 = (v131 * v132) + 1.0;
      }
      v139 = *(a1 + 344);
      v126.n64_f32[0] = v130 * v127.n64_f32[0];
      *(a1 + 312) = v126.n64_u32[0];
      v128.n64_f32[0] = v139 * v128.n64_f32[0];
      if ( v126.n64_f32[0] > v128.n64_f32[0] )
      {
        v126.n64_u64[0] = v128.n64_u64[0];
        *(a1 + 312) = v128.n64_u32[0];
      }
      v128.n64_f32[0] = *(a1 + 340) * *(a1 + 320);
      if ( v126.n64_f32[0] < v128.n64_f32[0] )
      {
        v126.n64_u64[0] = v128.n64_u64[0];
        *(a1 + 312) = v128.n64_u32[0];
      }
      v140 = *(a1 + 8);
      if ( v140 < 1 )
      {
        v142.n64_u64[0] = 0;
      }
      else
      {
        v128.n64_u64[0] = vmla_f32(vneg_f32(*(a1 + 52)), 0xBF000000BF000000LL, *(a1 + 72)).n64_u64[0];
        if ( v140 == 1 )
        {
          v141 = 0;
          v142.n64_u64[0] = 0;
        }
        else
        {
          v141 = v140 & 0xFFFFFFFFFFFFFFFELL;
          v143 = (a1 + 140);
          v144.n64_u64[0] = 0;
          v145 = v140 & 0xFFFFFFFFFFFFFFFELL;
          v146.n64_u64[0] = 0;
          do
          {
            v145 -= 2LL;
            v146.n64_u64[0] = vadd_f32(vadd_f32(v128, v146), v143->n64_u64[0]).n64_u64[0];
            v144.n64_u64[0] = vadd_f32(vadd_f32(v128, v144), v143[11]).n64_u64[0];
            v143 += 22;
          }
          while ( v145 );
          v142.n64_u64[0] = vadd_f32(v144, v146).n64_u64[0];
          if ( v141 == v140 )
            goto LABEL_174;
        }
        v147 = v140 - v141;
        v148 = (a1 + 88 * v141 + 140);
        do
        {
          v149.n64_u64[0] = *v148;
          v148 += 11;
          --v147;
          v142.n64_u64[0] = vadd_f32(vadd_f32(v128, v142), v149).n64_u64[0];
        }
        while ( v147 );
      }
LABEL_174:
      v128.n64_f32[0] = v140;
      v150.n64_u64[0] = vdiv_f32(v142, vdup_lane_s32(v128, 0)).n64_u64[0];
      v151.n64_u64[0] = vdiv_f32(v150, vdup_lane_s32(v127, 0)).n64_u64[0];
      v152.n64_u64[0] = vdiv_f32(v150, vdup_lane_s32(v126, 0)).n64_u64[0];
      v153 = *(a1 + 392);
      v154 = *(a1 + 400);
      v150.n64_u32[0] = *(a1 + 396);
      v155.n64_u64[0] = vsub_f32(v151, v152).n64_u64[0];
      v151.n64_u32[0] = *(a1 + 404);
      v156 = vadd_f32(v155, *(a1 + 296)).n64_u64[0];
      v157 = vadd_f32(*(a1 + 304), v155).n64_u64[0];
      *(a1 + 296) = v156;
      *(a1 + 304) = v157;
      DragHandler::checkBounds(a1, (a1 + 304), 1, v153, v154, v150.n64_f32[0], v151.n64_f32[0]);
      *(a1 + 348) = 1036831949;
    }
  }
  v122 = *(a1 + 8);
LABEL_176:
  if ( v122 >= 1 )
  {
    if ( v122 == 1 )
    {
      v158 = 0;
    }
    else
    {
      v158 = v122 & 0xFFFFFFFFFFFFFFFELL;
      v159 = (a1 + 236);
      v160 = v158;
      do
      {
        v161 = *(v159 - 1);
        v160 -= 2LL;
        *(v159 - 11) = *(v159 - 12);
        *v159 = v161;
        v159 += 22;
      }
      while ( v160 );
      if ( v158 == v122 )
        goto LABEL_184;
    }
    v162 = (a1 + 88 * v158 + 148);
    do
    {
      ++v158;
      *v162 = *(v162 - 1);
      v162 += 11;
    }
    while ( v158 < v122 );
  }
LABEL_184:
  if ( !v8 && *(a1 + 371) || !v7 && *(a1 + 370) )
    return 1;
  *(a1 + 68) = fmaxf(*(a1 + 68) - v3, 0.0);
  return 0;
}
// 7DF808: variable 'a3' is possibly undefined
// 7DF890: variable 'v17' is possibly undefined
// 7E018C: variable 'v128' is possibly undefined
// 7E025C: variable 'v127' is possibly undefined
// 7E0264: variable 'v126' is possibly undefined
// D8F464: using guessed type int DragHandler::DEFAULT_PANNING_THRESHOLD_PIXELS;
// DDCFF0: using guessed type int DragHandler::DEFAULT_PINCHING_THRESHOLD_PIXELS;

//----- (00000000007E1B70) ----------------------------------------------------
float32x4_t __fastcall DragHandler::updatePinchOffset(__int64 a1, int32x2_t a2, int32x2_t a3, double a4)
{
  signed __int64 v4; // x8
  float32x2_t v5; // d3
  signed __int64 v6; // x9
  float32x2_t v7; // d4
  unsigned __int64 *v8; // x10
  float32x2_t v9; // d4
  unsigned __int64 v10; // x11
  float32x2_t v11; // d5
  float32x2_t v12; // d6
  float32x2_t v13; // d7
  unsigned __int64 *v14; // x10
  float32x2_t v15; // t1
  float32x2_t v16; // d2
  float32x4_t v17; // q0
  float32x4_t result; // q0

  v4 = *(a1 + 8);
  if ( v4 < 1 )
  {
    v7.n64_u64[0] = 0;
    goto LABEL_10;
  }
  a4 = *(a1 + 52);
  v5.n64_u64[0] = vmul_f32(*(a1 + 72), 0xBF000000BF000000LL).n64_u64[0];
  if ( v4 == 1 )
  {
    v6 = 0;
    v7.n64_u64[0] = 0;
LABEL_8:
    v14 = (a1 + 88 * v6 + 140);
    do
    {
      v15.n64_u64[0] = *v14;
      v14 += 11;
      ++v6;
      v7.n64_u64[0] = vadd_f32(vsub_f32(vadd_f32(v15, v7), *&a4), v5).n64_u64[0];
    }
    while ( v6 < v4 );
    goto LABEL_10;
  }
  v6 = v4 & 0xFFFFFFFFFFFFFFFELL;
  v8 = (a1 + 140);
  v9.n64_u64[0] = 0;
  v10 = v4 & 0xFFFFFFFFFFFFFFFELL;
  v11.n64_u64[0] = 0;
  do
  {
    v12.n64_u64[0] = *v8;
    v13.n64_u64[0] = v8[11];
    v10 -= 2LL;
    v8 += 22;
    v11.n64_u64[0] = vadd_f32(vsub_f32(vadd_f32(v12, v11), *&a4), v5).n64_u64[0];
    v9.n64_u64[0] = vadd_f32(vsub_f32(vadd_f32(v13, v9), *&a4), v5).n64_u64[0];
  }
  while ( v10 );
  v7.n64_u64[0] = vadd_f32(v9, v11).n64_u64[0];
  if ( v6 != v4 )
    goto LABEL_8;
LABEL_10:
  *&a4 = v4;
  v16.n64_u64[0] = vdiv_f32(v7, vdup_lane_s32(*&a4, 0)).n64_u64[0];
  v17.n128_u64[0] = vsub_f32(vdiv_f32(v16, vdup_lane_s32(a2, 0)), vdiv_f32(v16, vdup_lane_s32(a3, 0))).n64_u64[0];
  v17.n128_u64[1] = v17.n128_u64[0];
  result = vaddq_f32(*(a1 + 296), v17);
  *(a1 + 296) = result;
  return result;
}

//----- (0000000000863358) ----------------------------------------------------
__int64 __fastcall DragHandler::isAttachedID(__int64 a1, int a2)
{
  __int64 v2; // x8
  __int64 v3; // x9

  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  v2 = *(a1 + 8);
  if ( v2 < 1 )
    return 0;
  v3 = 0;
  while ( *(a1 + 12 + 4 * v3) != a2 )
  {
    if ( ++v3 >= v2 )
      return 0;
  }
  return 1;
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (00000000008784AC) ----------------------------------------------------
bool __fastcall DragHandler::hasSpeed(__int64 a1)
{
  if ( *(a1 + 370) )
    return 0;
  if ( *(a1 + 371) )
    return 0;
  return ((*(a1 + 332) * *(a1 + 332)) + (*(a1 + 336) * *(a1 + 336))) > 0.0;
}

//----- (00000000008A6CF0) ----------------------------------------------------
float __fastcall DragHandler::setPanningThreshold(__int64 a1, float a2)
{
  float result; // s0

  result = a2 * a2;
  *(a1 + 60) = result;
  return result;
}

//----- (00000000008B56B8) ----------------------------------------------------
float __fastcall DragHandler::getY(float *a1)
{
  return a1[77] + ((a1[19] * -0.5) / a1[78]);
}

//----- (00000000008D00B0) ----------------------------------------------------
void __fastcall DragHandler::removeId(__int64 a1, int a2)
{
  __int64 v2; // x8
  __int64 v3; // x10
  __int64 v4; // x11
  __int64 v5; // x9
  __int64 v6; // x12
  __int128 v12; // q2
  __int128 v13; // q3
  __int128 v14; // q4
  int v15; // w11
  __int64 v16; // x10
  __int128 v17; // q1
  __int128 v18; // q2
  int v19; // w8
  __int64 v20; // x9

  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  v2 = *(a1 + 8);
  if ( v2 < 1 )
  {
LABEL_7:
    Debugger::error("DragHandler::removeId");
  }
  else
  {
    v3 = 0;
    v4 = 3;
    while ( *(a1 + 4 * v4) != a2 )
    {
      v5 = v4 - 2;
      ++v4;
      v3 += 88;
      if ( v5 >= v2 )
        goto LABEL_7;
    }
    v6 = a1 + v3;
    __asm { FMOV            V1.4S, #-1.0 }
    *(a1 + 4 * v4) = -1;
    *(v6 + 88) = 0;
    *(v6 + 96) = 0;
    *(v6 + 140) = _Q1;
    *(v6 + 156) = 0xBF800000BF800000LL;
    *(v6 + 164) = 0xFFFFFFFF00000000LL;
    *(v6 + 136) = 0;
    *(v6 + 104) = 0u;
    *(v6 + 120) = 0u;
    if ( *(a1 + 12) == -1 )
    {
      v12 = *(a1 + 208);
      v13 = *(a1 + 224);
      v14 = *(a1 + 240);
      *(a1 + 228) = _Q1;
      v15 = *(a1 + 16);
      *(a1 + 120) = v12;
      *(a1 + 244) = 0xBF800000BF800000LL;
      v16 = *(a1 + 256);
      v17 = *(a1 + 176);
      v18 = *(a1 + 192);
      *(a1 + 136) = v13;
      *(a1 + 152) = v14;
      *(a1 + 12) = v15;
      *(a1 + 16) = -1;
      *(a1 + 176) = 0;
      *(a1 + 184) = 0;
      *(a1 + 252) = 0;
      *(a1 + 256) = -1;
      *(a1 + 224) = 0;
      *(a1 + 192) = 0u;
      *(a1 + 208) = 0u;
      *(a1 + 168) = v16;
      *(a1 + 88) = v17;
      *(a1 + 104) = v18;
    }
    v19 = v2 - 1;
    *(a1 + 8) = v19;
    if ( v19 == 1 )
    {
      v20 = *(a1 + 304);
      *(a1 + 156) = *(a1 + 140);
      *(a1 + 296) = v20;
    }
  }
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (00000000008DF1FC) ----------------------------------------------------
float *__fastcall DragHandler::setPanningDamp(float *result, float a2, float a3, float a4, float a5)
{
  result[94] = a2;
  result[96] = a3;
  result[95] = a4;
  result[97] = a5;
  return result;
}

//----- (00000000008E8504) ----------------------------------------------------
__int64 __fastcall DragHandler::enablePanningWhenAllContentVisible(__int64 result, char a2)
{
  *(result + 372) = a2 & 1;
  return result;
}

//----- (00000000009100A8) ----------------------------------------------------
bool __fastcall DragHandler::isHorizontalDragDisabled(__int64 a1, char a2)
{
  return !*(a1 + 369) || (a2 & 1) != 0 && (*(a1 + 72) / *(a1 + 312)) >= *(a1 + 80);
}

//----- (000000000091BEF0) ----------------------------------------------------
void __fastcall DragHandler::touchCancelled(__int64 a1, int a2)
{
  __int64 v2; // x8
  __int64 v5; // x9
  unsigned __int64 v6; // [xsp+8h] [xbp-18h] BYREF

  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  v2 = *(a1 + 8);
  if ( v2 >= 1 )
  {
    v5 = 0;
    while ( *(a1 + 4 * v5 + 12) != a2 )
    {
      if ( v2 == ++v5 )
        return;
    }
    if ( v2 == 1 )
    {
      v6 = vmla_n_f32(*(a1 + 296), vsub_f32(*(a1 + 156), *(a1 + 140)), 1.0 / *(a1 + 312)).n64_u64[0];
      DragHandler::checkBounds(a1, &v6, 1, *(a1 + 376), *(a1 + 384), *(a1 + 380), *(a1 + 388));
      *(a1 + 296) = v6;
    }
    DragHandler::removeId(a1, a2);
  }
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (000000000095B58C) ----------------------------------------------------
__int64 __fastcall DragHandler::updateScrolling(float *a1, float a2)
{
  float v2; // s1
  float v3; // s0
  float v4; // s6
  __int64 v6; // x8

  v2 = a1[11];
  v3 = a1[12] + a2;
  a1[12] = v3;
  if ( v3 >= v2 )
  {
    v6 = *a1;
    a1[12] = 0.0;
    *(a1 + 365) = 0;
    return (*(v6 + 280))(a1[7], a1[8], a1[10]);
  }
  else
  {
    v4 = (((v3 / v2) - 1.0) * (1.0 - (v3 / v2))) + 1.0;
    return (*(*a1 + 280LL))(
             a1[5] + ((a1[7] - a1[5]) * v4),
             a1[6] + ((a1[8] - a1[6]) * v4),
             a1[9] + ((a1[10] - a1[9]) * v4));
  }
}

//----- (0000000000985C90) ----------------------------------------------------
__int64 __fastcall DragHandler::isPinching(__int64 a1)
{
  return *(a1 + 371);
}

//----- (00000000009D67B0) ----------------------------------------------------
float __fastcall DragHandler::getScale(__int64 a1)
{
  return *(a1 + 312);
}

//----- (00000000009E757C) ----------------------------------------------------
int32x4_t __fastcall DragHandler::setPinchingDamp(__int64 a1, int32x2_t a2)
{
  int32x4_t result; // q0

  result = vdupq_lane_s32(a2, 0);
  *(a1 + 392) = result;
  return result;
}

//----- (0000000000A10068) ----------------------------------------------------
float __fastcall DragHandler::getTotalHeight(__int64 a1)
{
  return *(a1 + 84);
}

//----- (0000000000A1B2C4) ----------------------------------------------------
__int64 __fastcall DragHandler::isPinchEnabled(__int64 a1)
{
  return *(a1 + 366);
}

//----- (0000000000A1DEEC) ----------------------------------------------------
__int64 __fastcall DragHandler::isPanEnabled(__int64 a1)
{
  return *(a1 + 367);
}

//----- (0000000000A3E170) ----------------------------------------------------
float __fastcall DragHandler::getTotalWidth(__int64 a1)
{
  return *(a1 + 80);
}

//----- (0000000000A45D88) ----------------------------------------------------
float __fastcall DragHandler::getWindowHeight(__int64 a1)
{
  return *(a1 + 76);
}

//----- (0000000000A4AC8C) ----------------------------------------------------
int32x4_t __fastcall DragHandler::setPanningDamp(__int64 a1, int32x2_t a2)
{
  int32x4_t result; // q0

  result = vdupq_lane_s32(a2, 0);
  *(a1 + 376) = result;
  return result;
}

//----- (0000000000A4FA6C) ----------------------------------------------------
__int64 __fastcall DragHandler::isPanning(__int64 a1)
{
  return *(a1 + 370);
}

//----- (0000000000A5D958) ----------------------------------------------------
float __fastcall DragHandler::getWindowWidth(__int64 a1)
{
  return *(a1 + 72);
}

//----- (0000000000A67C20) ----------------------------------------------------
float __fastcall DragHandler::getCenterLocation(__int64 a1)
{
  return *(a1 + 304);
}
