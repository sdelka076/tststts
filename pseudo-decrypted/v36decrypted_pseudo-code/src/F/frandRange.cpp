//
// Group: frandRange
// Total functions: 1
//

//----- (0000000000594B3C) ----------------------------------------------------
float __fastcall frandRange(float a1, float a2)
{
  float result; // s0

  result = a1 + (((a2 - a1) * 0.000030519) * (((22695477 * g_random + 1) >> 16) & 0x7FFF));
  g_random = 22695477 * g_random + 1;
  return result;
}
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F3038: using guessed type int g_random;
