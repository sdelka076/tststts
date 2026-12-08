//
// Group: frand
// Total functions: 1
//

//----- (0000000000959488) ----------------------------------------------------
float frand()
{
  float result; // s0

  result = (((22695477 * g_random + 1) >> 16) & 0x7FFF) * 0.000030519;
  g_random = 22695477 * g_random + 1;
  return result;
}
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F3038: using guessed type int g_random;
