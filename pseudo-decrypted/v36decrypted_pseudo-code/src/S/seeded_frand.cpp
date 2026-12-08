//
// Group: seeded_frand
// Total functions: 1
//

//----- (00000000007FF8EC) ----------------------------------------------------
long double __fastcall seeded_frand(__int16 a1)
{
  long double v1; // q8

  g_random = 22695477 * (a1 & 0x7FFF) + 1;
  *&v1 = HIWORD(g_random) * 0.000030519;
  g_random = __time(0) & 0x7FFF;
  return v1;
}
// 7FF948: variable 'v1' is possibly undefined
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F3038: using guessed type int g_random;
