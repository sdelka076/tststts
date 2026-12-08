//
// Group: CrcCalc
// Total functions: 1
//

//----- (00000000008C1EFC) ----------------------------------------------------
__int64 __fastcall _CrcCalc(__int64 a1, __int64 a2)
{
  return ~_CrcUpdateT4(0xFFFFFFFFLL, a1, a2, g_CrcTable);
}
// 1212C20: using guessed type _DWORD g_CrcTable[2048];
