//
// Group: ZSTD_compress_insertDictionary
// Total functions: 1
//

//----- (0000000000B118A8) ----------------------------------------------------
size_t __fastcall _ZSTD_compress_insertDictionary(
        ZSTD_compressedBlockState_t *bs,
        ZSTD_matchState_t *ms,
        ldmState_t *ls,
        ZSTD_cwksp *ws,
        const ZSTD_CCtx_params *params,
        const void *dict,
        size_t dictSize,
        ZSTD_dictContentType_e dictContentType,
        ZSTD_dictTableLoadMethod_e dtlm,
        void *workspace)
{
  size_t result; // x0
  size_t v16; // x25

  if ( dict && dictSize > 7 )
  {
    *bs->rep = 0x400000001LL;
    bs->rep[2] = 8;
    bs->entropy.huf.repeatMode = HUF_repeat_none;
    *&bs->entropy.fse.offcode_repeatMode = 0;
    bs->entropy.fse.litlength_repeatMode = FSE_repeat_none;
    if ( dictContentType == ZSTD_dct_rawContent )
    {
LABEL_4:
      _ZSTD_loadDictionaryContent(ms, ls, ws, params, dict, dictSize, dtlm);
      return 0;
    }
    if ( *dict != -332356553 )
    {
      if ( dictContentType == ZSTD_dct_fullDict )
        return -32;
      if ( dictContentType == ZSTD_dct_auto )
        goto LABEL_4;
    }
    if ( params->fParams.noDictIDFlag )
      v16 = 0;
    else
      v16 = *(dict + 1);
    result = __ZSTD_loadCEntropy(bs, workspace, dict, dictSize);
    if ( result <= 0xFFFFFFFFFFFFFF88LL )
    {
      _ZSTD_loadDictionaryContent(ms, 0, ws, params, dict + result, dictSize - result, dtlm);
      return v16;
    }
  }
  else if ( dictContentType == ZSTD_dct_fullDict )
  {
    return -32;
  }
  else
  {
    return 0;
  }
  return result;
}
