//
// Group: unstuff58bits
// Total functions: 1
//

//----- (0000000000972170) ----------------------------------------------------
__int64 __fastcall unstuff58bits(__int64 result, int a2, _DWORD *a3, _DWORD *a4)
{
  *a3 = (result >> 2) & 0x60000 | result & 1 | (result >> 5) & 0x3F80000 | (result >> 1) & 0x1FFFE;
  *a4 = a2;
  return result;
}
