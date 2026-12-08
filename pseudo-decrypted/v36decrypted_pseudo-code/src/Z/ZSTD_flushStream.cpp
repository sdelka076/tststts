//
// Group: ZSTD_flushStream
// Total functions: 1
//

//----- (0000000000B0F890) ----------------------------------------------------
size_t __fastcall _ZSTD_flushStream(ZSTD_CStream *zcs, ZSTD_outBuffer *output)
{
  ZSTD_inBuffer v3; // [xsp+0h] [xbp-30h] BYREF
  __int64 v4; // [xsp+18h] [xbp-18h]

  v4 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  memset(&v3, 0, sizeof(v3));
  return __ZSTD_compressStream2(zcs, output, &v3, ZSTD_e_flush);
}
