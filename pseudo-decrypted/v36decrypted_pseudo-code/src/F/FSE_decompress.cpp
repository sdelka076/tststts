//
// Group: FSE_decompress
// Total functions: 1
//

//----- (0000000000B883F4) ----------------------------------------------------
size_t __fastcall _FSE_decompress(void *dst, size_t dstCapacity, const void *cSrc, size_t cSrcSize)
{
  int v4; // w7
  FSE_DTable workSpace[5253]; // [xsp+Ch] [xbp-5234h] BYREF

  _ReadStatusReg(TPIDR_EL0);
  return __FSE_decompress_wksp_bmi2(dst, dstCapacity, cSrc, cSrcSize, 0xCu, workSpace, 0x520Cu, v4);
}
// B88428: variable 'v4' is possibly undefined
