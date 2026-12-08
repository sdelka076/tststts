//
// Group: decompressBlockETC21BitAlphaC
// Total functions: 1
//

//----- (000000000039AD04) ----------------------------------------------------
__int64 __fastcall decompressBlockETC21BitAlphaC(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int a7,
        int a8,
        int a9)
{
  unsigned int v10; // w10
  unsigned int v11; // w11
  int v13; // w21
  int v14; // w8
  __int64 v16; // x23
  unsigned int v17; // w9
  __int64 v19; // x15
  __int64 v20; // x16
  __int64 v21; // x17
  __int64 v22; // x13
  __int64 v23; // x14
  __int64 v24; // x9
  __int64 v25; // x1
  __int64 v26; // x15
  __int64 v27; // x16
  __int64 v28; // x17
  __int64 v29; // x13
  __int64 v30; // x14
  __int64 v31; // x8
  __int64 v32; // x1

  v10 = ((a1 >> 19) & 0x1F) + ((a1 << 13) >> 29);
  v11 = ((32 * a1) >> 29) + (a1 >> 27);
  v13 = a5;
  v14 = 32 * a1;
  if ( a9 != 3 )
    a4 = a3 + 3;
  if ( a9 == 3 )
    v16 = 1;
  else
    v16 = 4;
  v17 = (a1 >> 11) + ((a1 << 21) >> 29);
  if ( (a1 & 2) != 0 )
  {
    if ( v11 < 0x20 )
    {
      if ( v10 < 0x20 )
      {
        if ( v17 < 0x20 )
          decompressBlockDifferentialWithAlphaC(a1, a2, a3, a4, a5, a6, a7, a8, a9);
        else
          decompressBlockPlanar57c(
            (4 * a1) & 0x1F80000
          | (BYTE3(a1) << 25)
          | ((WORD1(a1) & 1) << 18)
          | v14 & 0x30000
          | (((a1 >> 7) & 7) << 13)
          | (((a1 >> 2) & 0x1F) << 8)
          | ((a1 & 1) << 7)
          | (a2 >> 25),
            a2 << 7,
            a3,
            a5,
            a5,
            a7,
            a8,
            a9);
      }
      else
      {
        decompressBlockTHUMB58Hc(
          (a1 >> 2) & 0x60000 | a1 & 1 | (a1 >> 5) & 0x3F80000 | (a1 >> 1) & 0x1FFFE,
          a2,
          a3,
          a5,
          a5,
          a7,
          a8,
          a9);
      }
    }
    else
    {
      decompressBlockTHUMB59Tc((a1 >> 1) & 0x1FFFFFE | a1 & 1 | (a1 >> 2) & 0x6000000, a2, a3, a5, a5, a7, a8, a9);
    }
    v26 = a7 + 1LL;
    v27 = a7 + 2LL;
    v28 = a7 + 3LL;
    v29 = (a8 + 1LL) * v13;
    v30 = (a8 + 2LL) * v13;
    v31 = (a8 + 3LL) * v13;
    v32 = v28 + a8 * v13;
    *(a4 + (a7 + a8 * v13) * v16) = -1;
    *(a4 + (v29 + a7) * v16) = -1;
    *(a4 + (v30 + a7) * v16) = -1;
    *(a4 + (v31 + a7) * v16) = -1;
    *(a4 + (v26 + a8 * v13) * v16) = -1;
    *(a4 + (v29 + v26) * v16) = -1;
    *(a4 + (v30 + v26) * v16) = -1;
    *(a4 + (v31 + v26) * v16) = -1;
    *(a4 + (v27 + a8 * v13) * v16) = -1;
    *(a4 + (v29 + v27) * v16) = -1;
    *(a4 + (v30 + v27) * v16) = -1;
    *(a4 + (v31 + v27) * v16) = -1;
    *(a4 + v32 * v16) = -1;
    *(a4 + (v29 + v28) * v16) = -1;
    *(a4 + (v30 + v28) * v16) = -1;
    *(a4 + (v31 + v28) * v16) = -1;
    return v32 * v16;
  }
  else if ( v11 < 0x20 )
  {
    if ( v10 < 0x20 )
    {
      if ( v17 <= 0x1F )
      {
        return decompressBlockDifferentialWithAlphaC(a1, a2, a3, a4, a5, a6, a7, a8, a9);
      }
      else
      {
        decompressBlockPlanar57c(
          (4 * a1) & 0x1F80000
        | (BYTE3(a1) << 25)
        | ((WORD1(a1) & 1) << 18)
        | v14 & 0x30000
        | (((a1 >> 7) & 7) << 13)
        | (((a1 >> 2) & 0x1F) << 8)
        | ((a1 & 1) << 7)
        | (a2 >> 25),
          a2 << 7,
          a3,
          a5,
          a5,
          a7,
          a8,
          a9);
        v19 = a7 + 1LL;
        v20 = a7 + 2LL;
        v21 = a7 + 3LL;
        v22 = (a8 + 1LL) * v13;
        v23 = (a8 + 2LL) * v13;
        v24 = (a8 + 3LL) * v13;
        v25 = v21 + a8 * v13;
        *(a4 + (a7 + a8 * v13) * v16) = -1;
        *(a4 + (v22 + a7) * v16) = -1;
        *(a4 + (v23 + a7) * v16) = -1;
        *(a4 + (v24 + a7) * v16) = -1;
        *(a4 + (v19 + a8 * v13) * v16) = -1;
        *(a4 + (v22 + v19) * v16) = -1;
        *(a4 + (v23 + v19) * v16) = -1;
        *(a4 + (v24 + v19) * v16) = -1;
        *(a4 + (v20 + a8 * v13) * v16) = -1;
        *(a4 + (v22 + v20) * v16) = -1;
        *(a4 + (v23 + v20) * v16) = -1;
        *(a4 + (v24 + v20) * v16) = -1;
        *(a4 + v25 * v16) = -1;
        *(a4 + (v22 + v21) * v16) = -1;
        *(a4 + (v23 + v21) * v16) = -1;
        *(a4 + (v24 + v21) * v16) = -1;
        return v25 * v16;
      }
    }
    else
    {
      return decompressBlockTHUMB58HAlphaC(
               (a1 >> 2) & 0x60000 | a1 & 1 | (a1 >> 5) & 0x3F80000 | (a1 >> 1) & 0x1FFFE,
               a2,
               a3,
               a4,
               a5,
               a6,
               a7,
               a8,
               a9);
    }
  }
  else
  {
    return decompressBlockTHUMB59TAlphaC(
             (a1 >> 1) & 0x1FFFFFE | a1 & 1 | (a1 >> 2) & 0x6000000,
             a2,
             a3,
             a4,
             a5,
             a6,
             a7,
             a8,
             a9);
  }
}
