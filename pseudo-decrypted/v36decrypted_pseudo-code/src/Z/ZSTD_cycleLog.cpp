//
// Group: ZSTD_cycleLog
// Total functions: 2
//

//----- (0000000000180A00) ----------------------------------------------------
// attributes: thunk
U32 __fastcall __ZSTD_cycleLog(U32 hashLog, ZSTD_strategy strat)
{
  return _ZSTD_cycleLog(hashLog, strat);
}

//----- (0000000000B09F50) ----------------------------------------------------
U32 __fastcall _ZSTD_cycleLog(U32 hashLog, ZSTD_strategy strat)
{
  return hashLog - (strat > ZSTD_lazy2);
}
