//
// Group: GLOBAL__sub_I_Utility_cpp
// Total functions: 1
//

//----- (0000000000189608) ----------------------------------------------------
time_t _GLOBAL__sub_I_Utility_cpp()
{
  time_t result; // x0

  result = __time(0);
  g_random = result & 0x7FFF;
  return result;
}
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F3038: using guessed type int g_random;
