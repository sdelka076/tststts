//
// Group: setRandSeed
// Total functions: 1
//

//----- (00000000007DCB98) ----------------------------------------------------
__int64 __fastcall setRandSeed(__int64 result)
{
  g_random = result & 0x7FFF;
  return result;
}
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F3038: using guessed type int g_random;
