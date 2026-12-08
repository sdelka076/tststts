//
// Group: ZSTD_endStream
// Total functions: 1
//

//----- (0000000000B0F8E4) ----------------------------------------------------
size_t __fastcall _ZSTD_endStream(ZSTD_CStream *zcs, ZSTD_outBuffer *output)
{
  size_t result; // x0
  __int64 v4; // x9
  __int64 v5; // x8
  ZSTD_inBuffer v6; // [xsp+0h] [xbp-30h] BYREF
  __int64 v7; // [xsp+18h] [xbp-18h]

  v7 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  memset(&v6, 0, sizeof(v6));
  result = __ZSTD_compressStream2(zcs, output, &v6, ZSTD_e_end);
  if ( result <= 0xFFFFFFFFFFFFFF88LL && zcs->appliedParams.nbWorkers <= 0 )
  {
    v4 = 3;
    v5 = 0;
    if ( zcs->frameEnded )
      v4 = 0;
    else
      v5 = 4LL * zcs->appliedParams.fParams.checksumFlag;
    result += v4 + v5;
  }
  return result;
}
