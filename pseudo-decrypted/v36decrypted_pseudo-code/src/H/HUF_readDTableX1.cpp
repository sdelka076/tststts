//
// Group: HUF_readDTableX1
// Total functions: 1
//

//----- (0000000000B904EC) ----------------------------------------------------
size_t __fastcall _HUF_readDTableX1(HUF_DTable *DTable, const void *src, size_t srcSize)
{
  _BYTE workSpace[2048]; // [xsp+8h] [xbp-818h] BYREF
  __int64 v5; // [xsp+808h] [xbp-18h]

  v5 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  return __HUF_readDTableX1_wksp_bmi2(DTable, src, srcSize, workSpace, 0x800u, 0);
}
