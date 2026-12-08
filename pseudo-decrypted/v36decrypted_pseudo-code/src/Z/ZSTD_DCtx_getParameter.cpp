//
// Group: ZSTD_DCtx_getParameter
// Total functions: 1
//

//----- (0000000000B82FE8) ----------------------------------------------------
size_t __fastcall _ZSTD_DCtx_getParameter(ZSTD_DCtx *dctx, ZSTD_dParameter param, int *value)
{
  size_t v3; // x8
  __int64 v4; // x8
  unsigned int v5; // w9

  v3 = -40;
  if ( param > ZSTD_d_experimentalParam1 )
  {
    if ( param == ZSTD_d_experimentalParam2 )
    {
      v4 = 29784;
      goto LABEL_10;
    }
    if ( param == ZSTD_d_experimentalParam3 )
    {
      v4 = 29580;
      goto LABEL_10;
    }
  }
  else
  {
    if ( param == ZSTD_d_windowLogMax )
    {
      v5 = __clz(dctx->maxWindowSize) ^ 0x1F;
LABEL_11:
      v3 = 0;
      *value = v5;
      return v3;
    }
    if ( param == ZSTD_d_experimentalParam1 )
    {
      v4 = 29576;
LABEL_10:
      v5 = *(&dctx->LLTptr + v4);
      goto LABEL_11;
    }
  }
  return v3;
}
