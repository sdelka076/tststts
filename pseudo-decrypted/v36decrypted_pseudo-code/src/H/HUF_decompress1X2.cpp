//
// Group: HUF_decompress1X2
// Total functions: 1
//

//----- (0000000000B907D0) ----------------------------------------------------
size_t __fastcall _HUF_decompress1X2(char *a1, size_t a2, const void *a3, size_t a4)
{
  size_t result; // x0
  int v13; // w5
  HUF_DTable DTable; // [xsp+14h] [xbp-484Ch] BYREF
  __int64 v15; // [xsp+18h] [xbp-4848h] BYREF
  __int64 v16; // [xsp+4018h] [xbp-848h] BYREF

  _ReadStatusReg(TPIDR_EL0);
  __memset(&v15, 0, 0x4000u);
  DTable = 201326604;
  result = __HUF_readDTableX2_wksp(&DTable, a3, a4, &v16, 0x800u);
  if ( result <= 0xFFFFFFFFFFFFFF88LL )
  {
    if ( result >= a4 )
      return -72;
    else
      return _HUF_decompress1X2_usingDTable_internal(a1, a2, a3 + result, a4 - result, &DTable, v13);
  }
  return result;
}
// B90870: variable 'v13' is possibly undefined
