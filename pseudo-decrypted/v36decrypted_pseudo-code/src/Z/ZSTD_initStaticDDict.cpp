//
// Group: ZSTD_initStaticDDict
// Total functions: 1
//

//----- (0000000000B9129C) ----------------------------------------------------
const ZSTD_DDict *__fastcall _ZSTD_initStaticDDict(
        void *sBuffer,
        size_t sBufferSize,
        const void *dict,
        size_t dictSize,
        ZSTD_dictLoadMethod_e dictLoadMethod,
        ZSTD_dictContentType_e dictContentType)
{
  size_t v6; // x8
  const ZSTD_DDict *v8; // x19
  char *v11; // x23
  size_t v12; // x8

  if ( (sBuffer & 7) != 0 )
    return 0;
  v6 = 27352;
  if ( dictLoadMethod != ZSTD_dlm_byRef )
    v6 = dictSize + 27352;
  if ( v6 > sBufferSize )
    return 0;
  v8 = sBuffer;
  v11 = sBuffer + 27316;
  if ( dictLoadMethod == ZSTD_dlm_byCopy )
  {
    __memcpy(sBuffer + 27352, dict, dictSize);
    dict = &v8[1];
  }
  if ( dict )
    v12 = dictSize;
  else
    v12 = 0;
  v8->dictBuffer = 0;
  v8->dictContent = dict;
  v8->entropy.hufTable[0] = 201326604;
  v8->dictSize = v12;
  *v11 = 0;
  if ( dictContentType != ZSTD_dct_rawContent )
  {
    if ( v12 > 7 && *dict == -332356553 )
    {
      *v11 = *(dict + 1);
      if ( __ZSTD_loadDEntropy(&v8->entropy, dict, v12) <= 0xFFFFFFFFFFFFFF88LL )
      {
        *(v11 + 1) = 1;
        return v8;
      }
    }
    else if ( dictContentType != ZSTD_dct_fullDict )
    {
      return v8;
    }
    return 0;
  }
  return v8;
}
