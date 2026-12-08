//
// Group: ZSTD_compressLiterals
// Total functions: 2
//

//----- (0000000000180DA0) ----------------------------------------------------
// attributes: thunk
size_t __fastcall __ZSTD_compressLiterals(
        const ZSTD_hufCTables_t *prevHuf,
        ZSTD_hufCTables_t *nextHuf,
        ZSTD_strategy strategy,
        int disableLiteralCompression,
        void *dst,
        size_t dstCapacity,
        const void *src,
        size_t srcSize,
        void *entropyWorkspace,
        size_t entropyWorkspaceSize,
        const int bmi2)
{
  return _ZSTD_compressLiterals(
           prevHuf,
           nextHuf,
           strategy,
           disableLiteralCompression,
           dst,
           dstCapacity,
           src,
           srcSize,
           entropyWorkspace,
           entropyWorkspaceSize,
           bmi2);
}

//----- (0000000000B126B8) ----------------------------------------------------
size_t __fastcall _ZSTD_compressLiterals(
        const ZSTD_hufCTables_t *prevHuf,
        ZSTD_hufCTables_t *nextHuf,
        ZSTD_strategy strategy,
        int disableLiteralCompression,
        void *dst,
        size_t dstCapacity,
        const void *src,
        size_t srcSize,
        void *entropyWorkspace,
        size_t entropyWorkspaceSize,
        const int bmi2)
{
  unsigned __int64 StatusReg; // x12
  char v12; // w21
  __int64 v16; // x9
  size_t v22; // x28
  HUF_repeat repeatMode; // w9
  size_t v24; // x8
  bool v25; // w10
  _BOOL4 v26; // w9
  int v27; // w25
  char *v28; // x0
  size_t v29; // x1
  size_t v30; // x0
  __int64 v31; // x8
  size_t v32; // x23
  const void *v33; // x1
  int v35; // w8
  __int64 v36; // x8
  __int64 v37; // x8
  int v38; // w8
  HUF_repeat v39; // [xsp+34h] [xbp-5Ch] BYREF
  __int64 v40; // [xsp+38h] [xbp-58h]

  StatusReg = _ReadStatusReg(TPIDR_EL0);
  if ( strategy <= ZSTD_btopt )
    v12 = 6;
  else
    v12 = strategy - 1;
  if ( srcSize <= 0x3FF )
    v16 = 3;
  else
    v16 = 4;
  v40 = *(StatusReg + 40);
  if ( srcSize >> 14 )
    v22 = v16 + 1;
  else
    v22 = v16;
  __memcpy(nextHuf, prevHuf, sizeof(ZSTD_hufCTables_t));
  if ( !disableLiteralCompression )
  {
    repeatMode = prevHuf->repeatMode;
    v24 = 63;
    if ( repeatMode == HUF_repeat_valid )
      v24 = 6;
    if ( v24 < srcSize )
    {
      if ( v22 < dstCapacity )
      {
        v25 = repeatMode == HUF_repeat_valid;
        v39 = prevHuf->repeatMode;
        v26 = strategy < ZSTD_lazy && srcSize < 0x401;
        v27 = srcSize < 0x100 || v22 == 3 && v25;
        v28 = dst + v22;
        v29 = dstCapacity - v22;
        if ( v27 == 1 )
          v30 = __HUF_compress1X_repeat(
                  v28,
                  v29,
                  src,
                  srcSize,
                  0xFFu,
                  0xBu,
                  entropyWorkspace,
                  entropyWorkspaceSize,
                  nextHuf->CTable,
                  &v39,
                  v26,
                  bmi2);
        else
          v30 = __HUF_compress4X_repeat(
                  v28,
                  v29,
                  src,
                  srcSize,
                  0xFFu,
                  0xBu,
                  entropyWorkspace,
                  entropyWorkspaceSize,
                  nextHuf->CTable,
                  &v39,
                  v26,
                  bmi2);
        if ( v39 )
          v35 = 3;
        else
          v35 = 2;
        if ( v30 < srcSize - 2 - (srcSize >> v12) && v30 - 1 < 0xFFFFFFFFFFFFFF88LL )
        {
          if ( v30 == 1 )
          {
            __memcpy(nextHuf, prevHuf, sizeof(ZSTD_hufCTables_t));
            if ( srcSize <= 0x1F )
              v36 = 1;
            else
              v36 = 2;
            if ( srcSize > 0xFFF )
              ++v36;
            switch ( v36 )
            {
              case 3:
                *dst = (16 * srcSize) | 0xD;
                break;
              case 2:
                *dst = (16 * srcSize) | 5;
                break;
              case 1:
                *dst = (8 * srcSize) | 1;
                break;
            }
            v32 = (v36 + 1);
            *(dst + v36) = *src;
          }
          else
          {
            if ( v39 == HUF_repeat_none )
              nextHuf->repeatMode = HUF_repeat_check;
            switch ( v22 )
            {
              case 5uLL:
                *dst = (v35 | (16 * srcSize) | 0xC) + (v30 << 22);
                *(dst + 4) = v30 >> 10;
                break;
              case 4uLL:
                *dst = (v35 | (16 * srcSize) | 8) + (v30 << 18);
                break;
              case 3uLL:
                v38 = ((16 * srcSize) | (4 * ((v27 ^ 1) & 1)) | v35) + (v30 << 14);
                *dst = v38;
                *(dst + 2) = BYTE2(v38);
                break;
            }
            return v30 + v22;
          }
          return v32;
        }
        __memcpy(nextHuf, prevHuf, sizeof(ZSTD_hufCTables_t));
        LODWORD(v37) = srcSize <= 0x1F ? 1 : 2;
        v37 = srcSize <= 0xFFF ? v37 : (v37 + 1);
        v32 = v37 + srcSize;
        if ( v37 + srcSize <= dstCapacity )
        {
          switch ( v37 )
          {
            case 3:
              *dst = (16 * srcSize) | 0xC;
              break;
            case 2:
              *dst = (16 * srcSize) | 4;
              break;
            case 1:
              *dst = 8 * srcSize;
              break;
          }
          __memcpy(dst + v37, src, srcSize);
          return v32;
        }
      }
      return -70;
    }
  }
  if ( srcSize <= 0x1F )
    LODWORD(v31) = 1;
  else
    LODWORD(v31) = 2;
  if ( srcSize <= 0xFFF )
    v31 = v31;
  else
    v31 = (v31 + 1);
  v32 = v31 + srcSize;
  if ( v31 + srcSize > dstCapacity )
    return -70;
  if ( v31 == 3 )
  {
    v33 = src;
    *dst = (16 * srcSize) | 0xC;
  }
  else
  {
    v33 = src;
    if ( v31 == 2 )
    {
      *dst = (16 * srcSize) | 4;
    }
    else if ( v31 == 1 )
    {
      *dst = 8 * srcSize;
    }
  }
  __memcpy(dst + v31, v33, srcSize);
  return v32;
}
