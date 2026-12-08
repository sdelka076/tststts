//
// Group: unstuff59bits
// Total functions: 1
//

//----- (00000000005406D0) ----------------------------------------------------
__int64 __fastcall unstuff59bits(__int64 result, int a2, _DWORD *a3, _DWORD *a4)
{
  *a3 = (result >> 1) & 0x1FFFFFE | result & 1 | (result >> 2) & 0x6000000;
  *a4 = a2;
  return result;
}
