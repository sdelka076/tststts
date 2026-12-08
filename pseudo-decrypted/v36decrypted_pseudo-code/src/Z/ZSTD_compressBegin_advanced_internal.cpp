//
// Group: ZSTD_compressBegin_advanced_internal
// Total functions: 2
//

//----- (000000000017E460) ----------------------------------------------------
// attributes: thunk
size_t __fastcall __ZSTD_compressBegin_advanced_internal(
        ZSTD_CCtx *cctx,
        const void *dict,
        size_t dictSize,
        ZSTD_dictContentType_e dictContentType,
        ZSTD_dictTableLoadMethod_e dtlm,
        const ZSTD_CDict *cdict,
        const ZSTD_CCtx_params *params,
        unsigned __int64 pledgedSrcSize)
{
  return _ZSTD_compressBegin_advanced_internal(
           cctx,
           dict,
           dictSize,
           dictContentType,
           dtlm,
           cdict,
           params,
           pledgedSrcSize);
}

//----- (0000000000B0BCC4) ----------------------------------------------------
size_t __fastcall _ZSTD_compressBegin_advanced_internal(
        ZSTD_CCtx *cctx,
        const void *dict,
        size_t dictSize,
        ZSTD_dictContentType_e dictContentType,
        ZSTD_dictTableLoadMethod_e dtlm,
        const ZSTD_CDict *cdict,
        const ZSTD_CCtx_params *params,
        unsigned __int64 pledgedSrcSize)
{
  if ( params->cParams.targetLength <= 0x20000
    && params->cParams.windowLog - 10 <= 0x15
    && params->cParams.chainLog - 6 <= 0x18
    && params->cParams.hashLog - 6 <= 0x18
    && params->cParams.searchLog - 1 <= 0x1D
    && params->cParams.minMatch - 3 <= 4
    && (params->cParams.strategy - 1) <= 8 )
  {
    return _ZSTD_compressBegin_internal(
             cctx,
             dict,
             dictSize,
             dictContentType,
             dtlm,
             cdict,
             params,
             pledgedSrcSize,
             ZSTDb_not_buffered);
  }
  else
  {
    return -42;
  }
}
