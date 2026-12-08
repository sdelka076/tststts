//
// Group: symfrand
// Total functions: 1
//

//----- (00000000006044F4) ----------------------------------------------------
float symfrand()
{
  float result; // s0

  result = ((((22695477 * g_random + 1) >> 16) & 0x7FFF) * 0.000061037) + -1.0;
  g_random = 22695477 * g_random + 1;
  return result;
}
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F3038: using guessed type int g_random;
