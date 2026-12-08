//
// Group: FSE_compress2
// Total functions: 1
//

//----- (0000000000B8AD30) ----------------------------------------------------
size_t __fastcall _FSE_compress2(
        void *dst,
        size_t dstCapacity,
        const void *src,
        size_t srcSize,
        unsigned int maxSymbolValue,
        unsigned int tableLog)
{
  _QWORD v7[1794]; // [xsp+0h] [xbp-3820h] BYREF

  v7[1793] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( tableLog <= 0xC )
    return __FSE_compress_wksp(dst, dstCapacity, src, srcSize, maxSymbolValue, tableLog, v7, 0x3804u);
  else
    return -44;
}
