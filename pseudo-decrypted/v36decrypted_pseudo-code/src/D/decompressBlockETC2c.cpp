//
// Group: decompressBlockETC2c
// Total functions: 1
//

//----- (00000000009329B4) ----------------------------------------------------
__int64 __fastcall decompressBlockETC2c(
        unsigned int a1,
        unsigned int a2,
        __int64 a3,
        int a4,
        __int64 a5,
        int a6,
        int a7,
        int a8)
{
  if ( (a1 & 2) == 0 )
    return decompressBlockDiffFlipC(a1, a2, a3, a4, a5, a6, a7, a8);
  if ( ((32 * a1) >> 29) + (a1 >> 27) >= 0x20 )
    return decompressBlockTHUMB59Tc((a1 >> 1) & 0x1FFFFFE | a1 & 1 | (a1 >> 2) & 0x6000000, a2, a3, a4, a5, a6, a7, a8);
  if ( ((a1 >> 19) & 0x1F) + ((a1 << 13) >> 29) >= 0x20 )
    return decompressBlockTHUMB58Hc(
             (a1 >> 2) & 0x60000 | a1 & 1 | (a1 >> 5) & 0x3F80000 | (a1 >> 1) & 0x1FFFE,
             a2,
             a3,
             a4,
             a5,
             a6,
             a7,
             a8);
  if ( (a1 >> 11) + ((a1 << 21) >> 29) < 0x20 )
    return decompressBlockDiffFlipC(a1, a2, a3, a4, a5, a6, a7, a8);
  return decompressBlockPlanar57c(
           (4 * a1) & 0x1F80000
         | (HIBYTE(a1) << 25)
         | ((HIWORD(a1) & 1) << 18)
         | (32 * a1) & 0x30000
         | (((a1 >> 7) & 7) << 13)
         | (((a1 >> 2) & 0x1F) << 8)
         | ((a1 & 1) << 7)
         | (a2 >> 25),
           a2 << 7,
           a3,
           a4,
           a5,
           a6,
           a7,
           a8);
}
