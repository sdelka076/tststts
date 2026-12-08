//
// Group: ZSTD_decodeLiteralsBlock
// Total functions: 2
//

//----- (000000000017DEB0) ----------------------------------------------------
// attributes: thunk
size_t __fastcall __ZSTD_decodeLiteralsBlock(ZSTD_DCtx *dctx, const void *src, size_t srcSize)
{
  return _ZSTD_decodeLiteralsBlock(dctx, src, srcSize);
}

//----- (0000000000B83D4C) ----------------------------------------------------
size_t __fastcall _ZSTD_decodeLiteralsBlock(ZSTD_DCtx *dctx, const void *src, size_t srcSize)
{
  size_t v3; // x20
  unsigned __int64 v5; // x8
  int v7; // w22
  unsigned __int64 v8; // x9
  unsigned int v9; // w8
  size_t v10; // x21
  _BOOL4 v11; // w10
  __int64 v12; // x11
  size_t v13; // x9
  unsigned int v14; // w9
  size_t v15; // x21
  __int64 v16; // x8
  unsigned int v17; // w9
  unsigned __int64 v18; // x8
  size_t v19; // x21
  __int64 v20; // x22
  BYTE *litBuffer; // x22
  BYTE *v22; // x8
  __int64 v23; // x8
  const HUF_DTable *HUFptr; // x4
  int bmi2; // w5
  BYTE *v32; // x0
  char *v33; // x2
  int v34; // w7
  HUF_DTable *hufTable; // x0
  char *v36; // x3
  U32 *workspace; // x5
  BYTE *v38; // x1
  char *v39; // x8

  if ( srcSize < 3 )
    return -20;
  v5 = *src;
  v7 = v5 & 3;
  if ( (v5 & 3) == 0 )
  {
    v14 = (v5 >> 2) & 3;
    if ( v14 == 1 )
    {
      v15 = *src >> 4;
      v16 = 2;
    }
    else if ( v14 == 3 )
    {
      v15 = (*src | (*(src + 2) << 16)) >> 4;
      v16 = 3;
    }
    else
    {
      v15 = v5 >> 3;
      v16 = 1;
    }
    v3 = v16 + v15;
    if ( v16 + v15 + 32 <= srcSize )
    {
      dctx->litPtr = src + v16;
      dctx->litSize = v15;
      return v3;
    }
    if ( v3 <= srcSize )
    {
      litBuffer = dctx->litBuffer;
      __memcpy(dctx->litBuffer, src + v16, v15);
      v22 = &litBuffer[v15];
      dctx->litPtr = litBuffer;
      dctx->litSize = v15;
      *v22 = 0u;
      *(v22 + 1) = 0u;
      return v3;
    }
    return -20;
  }
  if ( v7 == 1 )
  {
    v17 = (v5 >> 2) & 3;
    if ( v17 == 1 )
    {
      v20 = 2;
      v19 = *src >> 4;
    }
    else if ( v17 == 3 )
    {
      v3 = -20;
      if ( srcSize < 4 )
        return v3;
      v18 = *src | (*(src + 2) << 16);
      if ( v18 > 0x20000F )
        return v3;
      v19 = v18 >> 4;
      v20 = 3;
    }
    else
    {
      v19 = v5 >> 3;
      v20 = 1;
    }
    __memset(dctx->litBuffer, *(src + v20), v19 + 32);
    dctx->litPtr = dctx->litBuffer;
    v3 = v20 + 1;
    dctx->litSize = v19;
    return v3;
  }
  if ( v7 != 2 && !dctx->litEntropy )
    return -30;
  if ( srcSize < 5 )
    return -20;
  v8 = *src;
  v9 = (v5 >> 2) & 3;
  if ( v9 == 2 )
  {
    v11 = 0;
    v10 = (v8 >> 4) & 0x3FFF;
    v13 = v8 >> 18;
    v12 = 4;
  }
  else if ( v9 == 3 )
  {
    v10 = (v8 >> 4) & 0x3FFFF;
    if ( v10 > 0x20000 )
      return -20;
    v11 = 0;
    v12 = 5;
    v13 = (v8 >> 22) & 0xFFFFFFFFFFFC03FFLL | (*(src + 4) << 10);
  }
  else
  {
    v10 = (v8 >> 4) & 0x3FF;
    v13 = (v8 >> 14) & 0x3FF;
    v11 = v9 == 0;
    v12 = 3;
  }
  v3 = v13 + v12;
  if ( v13 + v12 > srcSize )
    return -20;
  if ( v10 >= 0x301 && dctx->ddictIsCold )
  {
    v23 = 0;
    do
    {
      _X14 = &dctx->HUFptr[v23];
      v23 += 16;
      __asm { PRFM            #2, [X14] }
    }
    while ( !_CF );
  }
  if ( v7 == 3 )
  {
    HUFptr = dctx->HUFptr;
    bmi2 = dctx->bmi2;
    v32 = dctx->litBuffer;
    v33 = src + v12;
    if ( v11 )
    {
      if ( __HUF_decompress1X_usingDTable_bmi2(v32, v10, v33, v13, HUFptr, bmi2) <= 0xFFFFFFFFFFFFFF88LL )
        goto LABEL_49;
    }
    else if ( __HUF_decompress4X_usingDTable_bmi2(v32, v10, v33, v13, HUFptr, bmi2) <= 0xFFFFFFFFFFFFFF88LL )
    {
      goto LABEL_49;
    }
    return -20;
  }
  v34 = dctx->bmi2;
  hufTable = dctx->entropy.hufTable;
  v36 = src + v12;
  workspace = dctx->workspace;
  v38 = dctx->litBuffer;
  if ( v11 )
  {
    if ( __HUF_decompress1X1_DCtx_wksp_bmi2(hufTable, v38, v10, v36, v13, workspace, 0x800u, v34) <= 0xFFFFFFFFFFFFFF88LL )
      goto LABEL_49;
    return -20;
  }
  if ( __HUF_decompress4X_hufOnly_wksp_bmi2(hufTable, v38, v10, v36, v13, workspace, 0x800u, v34) > 0xFFFFFFFFFFFFFF88LL )
    return -20;
LABEL_49:
  dctx->litSize = v10;
  dctx->litPtr = dctx->litBuffer;
  dctx->litEntropy = 1;
  if ( v7 == 2 )
    dctx->HUFptr = dctx->entropy.hufTable;
  v39 = dctx + v10;
  *(v39 + 29832) = 0u;
  *(v39 + 29816) = 0u;
  return v3;
}
