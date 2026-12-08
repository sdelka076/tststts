//
// Group: xTimer
// Total functions: 7
//

//----- (00000000001BCB5C) ----------------------------------------------------
__int64 xTimer::init()
{
  __int64 v1; // [xsp+0h] [xbp-10h] BYREF
  __int64 v2; // [xsp+8h] [xbp-8h]

  __clock_gettime(0, &v1);
  xTimer::g_initTime = v2 + 1000000000 * v1;
  return 1;
}
// 11F64D8: using guessed type __int64 xTimer::g_initTime;

//----- (000000000021762C) ----------------------------------------------------
__int64 xTimer::getNativeTime()
{
  __int64 v1; // [xsp+0h] [xbp-10h] BYREF
  __int64 v2; // [xsp+8h] [xbp-8h]

  __clock_gettime(0, &v1);
  return v2 + 1000000000 * v1;
}

//----- (00000000002A0EF4) ----------------------------------------------------
__int64 __fastcall xTimer::computeShiftedNativeTime(int a1, float a2)
{
  if ( a2 >= 0.0 )
    return (a2 + 0.5) + a1;
  else
    return a1 - (0.5 - a2);
}

//----- (0000000000329BF8) ----------------------------------------------------
time_t xTimer::getSecondsSince1970()
{
  return __time(0);
}

//----- (00000000003AC17C) ----------------------------------------------------
float __fastcall xTimer::getPassedTimeMs(unsigned __int64 a1, unsigned __int64 a2)
{
  float result; // s0

  result = 0.0;
  if ( a2 >= a1 )
    return ((a2 - a1) & 0xFFFFFFFFFFFFLL) * 0.000001;
  return result;
}

//----- (00000000006CA624) ----------------------------------------------------
float __fastcall xTimer::getPassedTimeUs(unsigned __int64 a1, unsigned __int64 a2)
{
  float result; // s0

  result = 0.0;
  if ( a2 >= a1 )
    return ((a2 - a1) & 0xFFFFFFFFFFFFLL) * 0.001;
  return result;
}

//----- (00000000009141F0) ----------------------------------------------------
double __fastcall xTimer::getPassedTimeMsDouble(unsigned __int64 a1, unsigned __int64 a2)
{
  double result; // d0

  result = 0.0;
  if ( a2 >= a1 )
    return ((a2 - a1) & 0xFFFFFFFFFFFFLL) * 0.000001;
  return result;
}
