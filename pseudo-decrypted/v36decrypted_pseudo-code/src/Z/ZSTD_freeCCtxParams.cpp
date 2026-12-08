//
// Group: ZSTD_freeCCtxParams
// Total functions: 1
//

//----- (0000000000B08F90) ----------------------------------------------------
size_t __fastcall _ZSTD_freeCCtxParams(ZSTD_CCtx_params *params)
{
  __int128 v1; // q0
  ZSTD_customMem v3; // [xsp+0h] [xbp-30h] BYREF
  __int64 v4; // [xsp+18h] [xbp-18h]

  v4 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( params )
  {
    v1 = *&params->customMem.customAlloc;
    v3.opaque = params->customMem.opaque;
    *&v3.customAlloc = v1;
    __ZSTD_customFree(params, &v3);
  }
  return 0;
}
