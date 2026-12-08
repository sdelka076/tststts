//
// Group: ZSTD_reset_compressedBlockState
// Total functions: 1
//

//----- (0000000000B0ACF4) ----------------------------------------------------
void __fastcall _ZSTD_reset_compressedBlockState(ZSTD_compressedBlockState_t *bs)
{
  *bs->rep = 0x400000001LL;
  bs->rep[2] = 8;
  bs->entropy.huf.repeatMode = HUF_repeat_none;
  *&bs->entropy.fse.offcode_repeatMode = 0;
  bs->entropy.fse.litlength_repeatMode = FSE_repeat_none;
}
