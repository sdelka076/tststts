//
// Group: ZSTD_selectBlockCompressor
// Total functions: 2
//

//----- (0000000000181E20) ----------------------------------------------------
// attributes: thunk
ZSTD_blockCompressor __fastcall __ZSTD_selectBlockCompressor(ZSTD_strategy strat, ZSTD_dictMode_e dictMode)
{
  return _ZSTD_selectBlockCompressor(strat, dictMode);
}

//----- (0000000000B0B010) ----------------------------------------------------
ZSTD_blockCompressor __fastcall _ZSTD_selectBlockCompressor(ZSTD_strategy strat, ZSTD_dictMode_e dictMode)
{
  return ZSTD_selectBlockCompressor_blockCompressor[dictMode][strat];
}
