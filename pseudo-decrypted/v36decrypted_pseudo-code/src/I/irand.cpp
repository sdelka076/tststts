//
// Group: irand
// Total functions: 1
//

//----- (000000000058C6B0) ----------------------------------------------------
__int64 irand()
{
  return HIWORD(g_random) & 0x7FFF;
}
// 11F3038: using guessed type int g_random;
