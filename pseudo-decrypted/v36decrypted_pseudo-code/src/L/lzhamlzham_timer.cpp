//
// Group: lzhamlzham_timer
// Total functions: 11
//

//----- (00000000001D0678) ----------------------------------------------------
double __fastcall lzham::lzham_timer::ticks_to_secs(unsigned __int64 a1)
{
  double v1; // d0
  clock_t v3; // x0

  v1 = *&lzham::lzham_timer::g_inv_freq;
  if ( *&lzham::lzham_timer::g_inv_freq == 0.0 )
  {
    lzham::lzham_timer::g_freq = 1000000;
    lzham::lzham_timer::g_inv_freq = 0x3EB0C6F7A0000000LL;
    v3 = __clock();
    v1 = *&lzham::lzham_timer::g_inv_freq;
    lzham::lzham_timer::g_init_ticks = v3;
  }
  return v1 * a1;
}
// 11F6410: using guessed type __int64 lzham::lzham_timer::g_init_ticks;
// 11F6568: using guessed type __int64 lzham::lzham_timer::g_inv_freq;
// 11F6CF8: using guessed type __int64 lzham::lzham_timer::g_freq;

//----- (00000000002CF53C) ----------------------------------------------------
clock_t __fastcall lzham::lzham_timer::stop(__int64 a1)
{
  clock_t result; // x0
  char v3; // w8

  result = __clock();
  v3 = *(a1 + 16);
  *(a1 + 8) = result;
  *(a1 + 16) = v3 | 2;
  return result;
}

//----- (00000000003A6028) ----------------------------------------------------
clock_t lzham::lzham_timer::get_ticks()
{
  if ( *&lzham::lzham_timer::g_inv_freq == 0.0 )
  {
    lzham::lzham_timer::g_freq = 1000000;
    lzham::lzham_timer::g_inv_freq = 0x3EB0C6F7A0000000LL;
    lzham::lzham_timer::g_init_ticks = __clock();
  }
  return __clock() - lzham::lzham_timer::g_init_ticks;
}
// 11F6410: using guessed type __int64 lzham::lzham_timer::g_init_ticks;
// 11F6568: using guessed type __int64 lzham::lzham_timer::g_inv_freq;
// 11F6CF8: using guessed type __int64 lzham::lzham_timer::g_freq;

//----- (00000000003FEB18) ----------------------------------------------------
// Alternative name is '_ZN5lzham11lzham_timerC1Ev'
clock_t __fastcall lzham::lzham_timer::lzham_timer(clock_t result)
{
  char v1; // w8

  v1 = *(result + 16);
  *result = 0;
  *(result + 8) = 0;
  *(result + 16) = v1 & 0xFC;
  if ( *&lzham::lzham_timer::g_inv_freq == 0.0 )
  {
    lzham::lzham_timer::g_freq = 1000000;
    lzham::lzham_timer::g_inv_freq = 0x3EB0C6F7A0000000LL;
    result = __clock();
    lzham::lzham_timer::g_init_ticks = result;
  }
  return result;
}
// 11F6410: using guessed type __int64 lzham::lzham_timer::g_init_ticks;
// 11F6568: using guessed type __int64 lzham::lzham_timer::g_inv_freq;
// 11F6CF8: using guessed type __int64 lzham::lzham_timer::g_freq;

//----- (0000000000457100) ----------------------------------------------------
__int64 __fastcall lzham::lzham_timer::start(__int64 result, __int64 a2)
{
  char v2; // w8

  v2 = *(result + 16);
  *result = a2;
  *(result + 16) = v2 & 0xFC | 1;
  return result;
}

//----- (000000000049AF28) ----------------------------------------------------
clock_t __fastcall lzham::lzham_timer::start(__int64 a1)
{
  clock_t result; // x0
  char v3; // w8

  result = __clock();
  v3 = *(a1 + 16);
  *a1 = result;
  *(a1 + 16) = v3 & 0xFC | 1;
  return result;
}

//----- (000000000051A3F8) ----------------------------------------------------
unsigned __int64 __fastcall lzham::lzham_timer::get_elapsed_us(__int64 a1)
{
  clock_t v3; // x0

  if ( (*(a1 + 16) & 1) == 0 )
    return 0;
  if ( (*(a1 + 16) & 2) != 0 )
    v3 = *(a1 + 8);
  else
    v3 = __clock();
  return (1000000 * (v3 - *a1) + (lzham::lzham_timer::g_freq >> 1)) / lzham::lzham_timer::g_freq;
}
// 11F6CF8: using guessed type __int64 lzham::lzham_timer::g_freq;

//----- (000000000056DF9C) ----------------------------------------------------
void lzham::lzham_timer::init()
{
  if ( *&lzham::lzham_timer::g_inv_freq == 0.0 )
  {
    lzham::lzham_timer::g_freq = 1000000;
    lzham::lzham_timer::g_inv_freq = 0x3EB0C6F7A0000000LL;
    lzham::lzham_timer::g_init_ticks = __clock();
  }
}
// 11F6410: using guessed type __int64 lzham::lzham_timer::g_init_ticks;
// 11F6568: using guessed type __int64 lzham::lzham_timer::g_inv_freq;
// 11F6CF8: using guessed type __int64 lzham::lzham_timer::g_freq;

//----- (00000000006307C4) ----------------------------------------------------
// Alternative name is '_ZN5lzham11lzham_timerC1Ey'
clock_t __fastcall lzham::lzham_timer::lzham_timer(clock_t result, __int64 a2)
{
  clock_t v3; // x20
  char v4; // w8

  v3 = result;
  if ( *&lzham::lzham_timer::g_inv_freq == 0.0 )
  {
    lzham::lzham_timer::g_freq = 1000000;
    lzham::lzham_timer::g_inv_freq = 0x3EB0C6F7A0000000LL;
    result = __clock();
    lzham::lzham_timer::g_init_ticks = result;
  }
  v4 = *(v3 + 16);
  *v3 = a2;
  *(v3 + 16) = v4 & 0xFC | 1;
  return result;
}
// 11F6410: using guessed type __int64 lzham::lzham_timer::g_init_ticks;
// 11F6568: using guessed type __int64 lzham::lzham_timer::g_inv_freq;
// 11F6CF8: using guessed type __int64 lzham::lzham_timer::g_freq;

//----- (00000000007EDCD4) ----------------------------------------------------
clock_t lzham::lzham_timer::get_init_ticks()
{
  clock_t result; // x0

  if ( *&lzham::lzham_timer::g_inv_freq != 0.0 )
    return lzham::lzham_timer::g_init_ticks;
  lzham::lzham_timer::g_freq = 1000000;
  lzham::lzham_timer::g_inv_freq = 0x3EB0C6F7A0000000LL;
  result = __clock();
  lzham::lzham_timer::g_init_ticks = result;
  return result;
}
// 11F6410: using guessed type __int64 lzham::lzham_timer::g_init_ticks;
// 11F6568: using guessed type __int64 lzham::lzham_timer::g_inv_freq;
// 11F6CF8: using guessed type __int64 lzham::lzham_timer::g_freq;

//----- (00000000008E2164) ----------------------------------------------------
double __fastcall lzham::lzham_timer::get_elapsed_secs(__int64 a1)
{
  double result; // d0
  clock_t v3; // x0

  result = 0.0;
  if ( (*(a1 + 16) & 1) != 0 )
  {
    if ( (*(a1 + 16) & 2) != 0 )
      v3 = *(a1 + 8);
    else
      v3 = __clock();
    return *&lzham::lzham_timer::g_inv_freq * (v3 - *a1);
  }
  return result;
}
// 11F6568: using guessed type __int64 lzham::lzham_timer::g_inv_freq;
