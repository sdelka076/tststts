//
// Group: unstuff57bits
// Total functions: 1
//

//----- (0000000000504574) ----------------------------------------------------
__int64 __fastcall unstuff57bits(__int64 result, unsigned int a2, _DWORD *a3, int *a4)
{
  *a4 = 0;
  *a3 = (4 * result) & 0x1F80000
      | (BYTE3(result) << 25)
      | ((WORD1(result) & 1) << 18)
      | (((result >> 11) & 3) << 16)
      | (((result >> 7) & 7) << 13)
      | (((result >> 2) & 0x1F) << 8)
      | ((result & 1) << 7)
      | (a2 >> 25);
  *a4 = *a4 & 0x7F | (a2 << 7);
  return result;
}
