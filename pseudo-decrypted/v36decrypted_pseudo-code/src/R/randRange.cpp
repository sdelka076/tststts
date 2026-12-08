//
// Group: randRange
// Total functions: 1
//

//----- (00000000003FFD50) ----------------------------------------------------
__int64 __fastcall randRange(int a1, int a2)
{
  int v2; // w10
  int v3; // w12
  __int64 result; // x0

  v2 = a1 - a2;
  if ( a1 >= a2 )
  {
    v3 = a2;
  }
  else
  {
    v2 = a2 - a1;
    v3 = a1;
  }
  result = (v3 + ((((((22695477 * g_random + 1) >> 16) & 0x7FFF) * 0.000030519) * v2) + 0.5));
  g_random = 22695477 * g_random + 1;
  return result;
}
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F3038: using guessed type int g_random;
