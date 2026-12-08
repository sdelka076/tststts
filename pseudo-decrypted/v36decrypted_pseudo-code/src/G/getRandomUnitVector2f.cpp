//
// Group: getRandomUnitVector2f
// Total functions: 1
//

//----- (0000000000648488) ----------------------------------------------------
long double getRandomUnitVector2f()
{
  float v0; // s8
  long double v1; // q0
  long double v2; // q9

  g_random = 22695477 * g_random + 1;
  v0 = (HIWORD(g_random) & 0x7FFF) * 0.00019175;
  *&v1 = __sinf(v0 + 1.5708);
  v2 = v1;
  __sinf(v0);
  return v2;
}
// 6484DC: variable 'v1' is possibly undefined
// 11F3038: using guessed type int g_random;
