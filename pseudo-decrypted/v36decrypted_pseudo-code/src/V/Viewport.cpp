//
// Group: Viewport
// Total functions: 11
//

//----- (00000000002713A4) ----------------------------------------------------
float __fastcall Viewport::unproject(int *a1, float *a2, __int64 a3, __int64 a4)
{
  float *v7; // x0
  long double v8; // q0
  float *v9; // x0
  char v10; // w0
  float result; // s0
  int v12; // w10
  float v13; // s4
  float v14; // s1
  float32x4_t *v15; // x0
  float32x4_t v16[4]; // [xsp+0h] [xbp-80h] BYREF
  float v17[4]; // [xsp+48h] [xbp-38h] BYREF
  __int64 v18; // [xsp+58h] [xbp-28h]

  v18 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v16[0] = ZN9xMatrix448identityE;
  v16[1] = xmmword_BA4EC4;
  v16[2] = xmmword_BA4ED4;
  v16[3] = xmmword_BA4EE4;
  v7 = xMatrix44::operator float const*(a3, *&ZN9xMatrix448identityE);
  *&v8 = xMatrix44::operator*=(v16, v7);
  v9 = xMatrix44::operator float const*(a4, v8);
  xMatrix44::operator*=(v16, v9);
  v10 = xMatrix44::invert(v16);
  result = 0.0;
  if ( (v10 & 1) != 0 )
  {
    v12 = a1[4];
    v13 = (a1[5] - v12);
    v14 = (-a2[1] - v12) + v13;
    v17[0] = (((*a2 - a1[2]) + (*a2 - a1[2])) / (a1[3] - a1[2])) + -1.0;
    v17[1] = ((v14 + v14) / v13) + -1.0;
    v17[2] = (a2[2] * 2.0) + -1.0;
    v17[3] = 1.0;
    v15 = xMatrix44::operator float *(v16);
    xMatrix44::transformVector4f(v15, v17);
    return v17[0];
  }
  return result;
}
// 271400: variable 'v8' is possibly undefined
// 770D14: using guessed type __int64 __fastcall xMatrix44::operator float *(_QWORD);
// 93ED38: using guessed type __int64 __fastcall xMatrix44::operator float const*(_QWORD, long double);
// BA4EB4: using guessed type __int128 ZN9xMatrix448identityE;
// BA4EC4: using guessed type __int128 xmmword_BA4EC4;
// BA4ED4: using guessed type __int128 xmmword_BA4ED4;
// BA4EE4: using guessed type __int128 xmmword_BA4EE4;

//----- (000000000029DDE8) ----------------------------------------------------
__int64 __fastcall Viewport::getWidth(__int64 a1)
{
  return (*(a1 + 12) - *(a1 + 8));
}

//----- (00000000002C3E3C) ----------------------------------------------------
float __usercall Viewport::getOrthoMatrix@<S0>(int *a1@<X0>, __int64 a2@<X8>)
{
  return xMatrix44::createOrthographicProjection(a2, a1[2], a1[3], a1[5], a1[4], -1.0, 1.0);
}

//----- (0000000000448E2C) ----------------------------------------------------
float __fastcall Viewport::project(__int64 a1, __int64 *a2, __int64 a3, __int64 a4)
{
  float *v7; // x0
  long double v8; // q0
  float *v9; // x0
  long double v10; // q0
  float32x4_t *v11; // x0
  float32x4_t v13[4]; // [xsp+0h] [xbp-80h] BYREF
  __int64 v14; // [xsp+48h] [xbp-38h] BYREF
  int v15; // [xsp+50h] [xbp-30h]
  float v16; // [xsp+54h] [xbp-2Ch]
  __int64 v17; // [xsp+58h] [xbp-28h]

  v17 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v13[0] = ZN9xMatrix448identityE;
  v13[1] = xmmword_BA4EC4;
  v13[2] = xmmword_BA4ED4;
  v13[3] = xmmword_BA4EE4;
  v7 = xMatrix44::operator float const*(a3, *&ZN9xMatrix448identityE);
  *&v8 = xMatrix44::operator*=(v13, v7);
  v9 = xMatrix44::operator float const*(a4, v8);
  *&v10 = xMatrix44::operator*=(v13, v9);
  v14 = *a2;
  v15 = *(a2 + 2);
  v16 = 1.0;
  v11 = xMatrix44::operator float const*(v13, v10);
  xMatrix44::transformVector4f(v11, &v14);
  *&v14 = *&v14 / v16;
  return *(a1 + 8) + (((*&v14 * 0.5) + 0.5) * (*(a1 + 12) - *(a1 + 8)));
}
// 448E88: variable 'v8' is possibly undefined
// 448EB0: variable 'v10' is possibly undefined
// 93ED38: using guessed type __int64 __fastcall xMatrix44::operator float const*(_QWORD, long double);
// BA4EB4: using guessed type __int128 ZN9xMatrix448identityE;
// BA4EC4: using guessed type __int128 xmmword_BA4EC4;
// BA4ED4: using guessed type __int128 xmmword_BA4ED4;
// BA4EE4: using guessed type __int128 xmmword_BA4EE4;

//----- (000000000063A514) ----------------------------------------------------
// Alternative name is '_ZN8ViewportC1Eiiii'
__int64 __fastcall Viewport::Viewport(__int64 result, int a2, int a3, int a4, int a5)
{
  *result = off_D44850;
  *(result + 8) = a2;
  *(result + 12) = a4 + a2;
  *(result + 16) = a3;
  *(result + 20) = a5 + a3;
  return result;
}
// D44850: using guessed type void (__fastcall *off_D44850[2])(Viewport *__hidden this);

//----- (0000000000683058) ----------------------------------------------------
float __fastcall Viewport::getPoint(__int64 a1, float a2)
{
  return *(a1 + 8) + (((a2 * 0.5) + 0.5) * (*(a1 + 12) - *(a1 + 8)));
}

//----- (000000000072F840) ----------------------------------------------------
__int64 __fastcall Viewport::getHeight(__int64 a1)
{
  return (*(a1 + 20) - *(a1 + 16));
}

//----- (00000000007E1038) ----------------------------------------------------
_DWORD *__fastcall Viewport::set(_DWORD *result, int a2, int a3, int a4, int a5)
{
  result[2] = a2;
  result[3] = a4 + a2;
  result[4] = a3;
  result[5] = a5 + a3;
  return result;
}

//----- (00000000008A5D18) ----------------------------------------------------
float __fastcall Viewport::getNormalized(__int64 a1, float a2)
{
  return (((a2 - *(a1 + 8)) + (a2 - *(a1 + 8))) / (*(a1 + 12) - *(a1 + 8))) + -1.0;
}

//----- (00000000008C8D60) ----------------------------------------------------
float __fastcall Viewport::project(__int64 a1, __int64 *a2, __int64 a3, long double a4)
{
  float32x4_t *v5; // x0
  __int64 v7; // [xsp+8h] [xbp-28h] BYREF
  int v8; // [xsp+10h] [xbp-20h]
  float v9; // [xsp+14h] [xbp-1Ch]
  __int64 v10; // [xsp+18h] [xbp-18h]

  v10 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v7 = *a2;
  v8 = *(a2 + 2);
  v9 = 1.0;
  v5 = xMatrix44::operator float const*(a3, a4);
  xMatrix44::transformVector4f(v5, &v7);
  *&v7 = *&v7 / v9;
  return *(a1 + 8) + (((*&v7 * 0.5) + 0.5) * (*(a1 + 12) - *(a1 + 8)));
}
// 93ED38: using guessed type __int64 __fastcall xMatrix44::operator float const*(_QWORD, long double);

//----- (00000000008CDEAC) ----------------------------------------------------
// Alternative name is '_ZN8ViewportC1Ev'
long double __fastcall Viewport::Viewport(__int64 a1)
{
  *a1 = off_D44850;
  *(a1 + 8) = xmmword_B9A6F0;
  return *&xmmword_B9A6F0;
}
// B9A6F0: using guessed type __int128 xmmword_B9A6F0;
// D44850: using guessed type void (__fastcall *off_D44850[2])(Viewport *__hidden this);
