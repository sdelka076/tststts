//
// Group: FSE_compress
// Total functions: 1
//

//----- (0000000000B8AD94) ----------------------------------------------------
size_t __fastcall _FSE_compress(void *dst, size_t dstCapacity, const void *src, size_t srcSize)
{
  _QWORD v5[1794]; // [xsp+0h] [xbp-3820h] BYREF

  v5[1793] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  return __FSE_compress_wksp(dst, dstCapacity, src, srcSize, 0xFFu, 0xBu, v5, 0x3804u);
}
