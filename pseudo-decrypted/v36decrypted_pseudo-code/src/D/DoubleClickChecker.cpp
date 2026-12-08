//
// Group: DoubleClickChecker
// Total functions: 7
//

//----- (000000000018DF98) ----------------------------------------------------
// Alternative name is '_ZN18DoubleClickCheckerC1Ev'
int32x4_t __fastcall DoubleClickChecker::DoubleClickChecker(int32x4_t *a1)
{
  int32x4_t result; // q0

  result = vdupq_n_s32(0xC47A0000);
  a1[1].n128_u32[0] = 0;
  a1->n128_u64[0] = off_D52828;
  a1->n128_u64[1] = 0;
  a1[1].n128_u64[1] = 0;
  a1[2] = result;
  a1[3].n128_u64[0] = 0x3F00000043100000LL;
  return result;
}
// D52828: using guessed type void (__fastcall *off_D52828[2])(DoubleClickChecker *__hidden this);

//----- (0000000000281734) ----------------------------------------------------
__int64 __fastcall DoubleClickChecker::touchPressed(__int64 result, __int64 a2)
{
  *(result + 12) = *(a2 + 52);
  *(result + 8) = *(a2 + 80);
  return result;
}

//----- (0000000000317014) ----------------------------------------------------
float __fastcall DoubleClickChecker::getX(__int64 a1)
{
  return *(a1 + 40);
}

//----- (00000000005E8C70) ----------------------------------------------------
float __fastcall DoubleClickChecker::getY(__int64 a1)
{
  return *(a1 + 44);
}

//----- (0000000000669AA4) ----------------------------------------------------
__int64 __fastcall DoubleClickChecker::touchReleased(__int64 a1, __int64 a2)
{
  float32x2_t v4; // d0
  __int64 result; // x0
  unsigned __int64 v6; // x21
  unsigned __int64 NativeTime; // x0
  float v8; // w8
  float v9; // w9
  float v10; // s0
  float v11; // s1

  if ( *(a2 + 80) == *(a1 + 8)
    && (v4.n64_u64[0] = vsub_f32(*(a2 + 52), *(a1 + 12)).n64_u64[0], vaddv_f32(vmul_f32(v4, v4)) <= *(a1 + 48)) )
  {
    v6 = *(a1 + 24);
    NativeTime = xTimer::getNativeTime();
    *(a1 + 24) = NativeTime;
    if ( xTimer::getPassedTimeMs(v6, NativeTime) <= (*(a1 + 52) * 1000.0) )
    {
      v10 = *(a2 + 52);
      v11 = *(a2 + 56);
      v9 = v11;
      v8 = v10;
      if ( (((v10 - *(a1 + 32)) * (v10 - *(a1 + 32))) + ((v11 - *(a1 + 36)) * (v11 - *(a1 + 36)))) <= *(a1 + 48) )
      {
        result = 1;
        *(a1 + 40) = v10;
        *(a1 + 44) = v11;
      }
      else
      {
        result = 0;
      }
    }
    else
    {
      v8 = *(a2 + 52);
      v9 = *(a2 + 56);
      result = 0;
    }
    *(a1 + 32) = v8;
    *(a1 + 36) = v9;
  }
  else
  {
    result = 0;
  }
  *(a1 + 8) = 0;
  return result;
}

//----- (00000000007C2694) ----------------------------------------------------
float __fastcall DoubleClickChecker::setClickDistanceThreshold(__int64 a1, float a2)
{
  float result; // s0

  result = a2 * a2;
  *(a1 + 48) = result;
  return result;
}

//----- (000000000087447C) ----------------------------------------------------
// Alternative name is '_ZN18DoubleClickCheckerD1Ev'
int32x4_t __fastcall DoubleClickChecker::~DoubleClickChecker(int32x4_t *a1)
{
  int32x4_t result; // q0

  result = vdupq_n_s32(0xC47A0000);
  a1[1].n128_u32[0] = 0;
  a1->n128_u64[0] = off_D52828;
  a1->n128_u64[1] = 0;
  a1[1].n128_u64[1] = 0;
  a1[2] = result;
  a1[3].n128_u64[0] = 0x3F00000043100000LL;
  return result;
}
// D52828: using guessed type void (__fastcall *off_D52828[2])(DoubleClickChecker *__hidden this);
