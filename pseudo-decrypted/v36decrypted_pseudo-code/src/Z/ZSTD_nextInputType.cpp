//
// Group: ZSTD_nextInputType
// Total functions: 1
//

//----- (0000000000B81778) ----------------------------------------------------
ZSTD_nextInputType_e __fastcall _ZSTD_nextInputType(ZSTD_DCtx *dctx)
{
  __int32 v1; // w8

  v1 = dctx->stage - 2;
  if ( v1 > 5 )
    return ZSTDnit_frameHeader;
  else
    return dword_BCEA68[v1];
}
// BCEA68: using guessed type _DWORD dword_BCEA68[6];
