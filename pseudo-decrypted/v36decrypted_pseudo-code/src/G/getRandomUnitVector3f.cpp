//
// Group: getRandomUnitVector3f
// Total functions: 1
//

//----- (0000000000644F84) ----------------------------------------------------
float getRandomUnitVector3f()
{
  unsigned int v0; // w9
  unsigned int v1; // w9
  int v2; // w13
  float v3; // s1
  float v4; // s3
  float v5; // s4
  float v6; // s0

  v0 = g_random;
  do
  {
    v1 = 22695477 * v0 + 1;
    v2 = HIWORD(v1) & 0x7FFF;
    v0 = 22695477 * v1 + 1;
    v3 = (v2 * 0.000061037) + -1.0;
    v4 = ((HIWORD(v0) & 0x7FFF) * 0.000061037) + -1.0;
    v5 = (v3 * v3) + (v4 * v4);
  }
  while ( v5 >= 1.0 );
  v6 = sqrtf(1.0 - v5);
  g_random = v0;
  return (v6 + v6) * v3;
}
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F3038: using guessed type int g_random;
