//
// Group: HUF_decompress1X1
// Total functions: 1
//

//----- (0000000000B905F0) ----------------------------------------------------
size_t __fastcall _HUF_decompress1X1(char *a1, size_t a2, const void *a3, size_t a4)
{
  size_t result; // x0
  int v13; // w5
  HUF_DTable DTable; // [xsp+14h] [xbp-284Ch] BYREF
  __int64 v15; // [xsp+18h] [xbp-2848h] BYREF
  __int64 v16; // [xsp+2018h] [xbp-848h] BYREF

  _ReadStatusReg(TPIDR_EL0);
  __memset(&v15, 0, 0x2000u);
  DTable = 184549387;
  result = __HUF_readDTableX1_wksp_bmi2(&DTable, a3, a4, &v16, 0x800u, 0);
  if ( result <= 0xFFFFFFFFFFFFFF88LL )
  {
    if ( result >= a4 )
      return -72;
    else
      return _HUF_decompress1X1_usingDTable_internal(a1, a2, a3 + result, a4 - result, &DTable, v13);
  }
  return result;
}
// B90694: variable 'v13' is possibly undefined
