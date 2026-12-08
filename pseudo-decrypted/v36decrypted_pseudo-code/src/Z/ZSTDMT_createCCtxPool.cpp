//
// Group: ZSTDMT_createCCtxPool
// Total functions: 1
//

//----- (0000000000B7F8E8) ----------------------------------------------------
ZSTDMT_CCtxPool *__fastcall _ZSTDMT_createCCtxPool(int32_t nbWorkers, ZSTD_customMem *cMem)
{
  __int128 v3; // q0
  pthread_mutex_t *v5; // x0
  pthread_mutex_t *v6; // x19
  __int128 v7; // q0
  ZSTD_customMem *v8; // x1
  __int128 v9; // q0
  void *opaque; // x8
  __int128 v11; // q0
  ZSTD_CCtx *v12; // x0
  __int64 v14; // x21
  __int128 v15; // q0
  ZSTD_customMem v16; // [xsp+0h] [xbp-B0h] BYREF
  ZSTD_customMem v17; // [xsp+20h] [xbp-90h] BYREF
  ZSTD_customMem customMem; // [xsp+40h] [xbp-70h] BYREF
  __int128 v19; // [xsp+60h] [xbp-50h] BYREF
  __int64 v20; // [xsp+70h] [xbp-40h]
  __int64 v21; // [xsp+78h] [xbp-38h]

  v21 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v3 = *&cMem->customAlloc;
  customMem.opaque = cMem->opaque;
  *&customMem.customAlloc = v3;
  v5 = __ZSTD_customCalloc(8LL * (nbWorkers - 1) + 80, &customMem);
  v6 = v5;
  if ( v5 )
  {
    if ( __pthread_mutex_init(v5, 0) )
    {
      v7 = *&cMem->customAlloc;
      v8 = &v17;
      v17.opaque = cMem->opaque;
      *&v17.customAlloc = v7;
    }
    else
    {
      v9 = *&cMem->customAlloc;
      opaque = cMem->opaque;
      v6[1].__private[0] = nbWorkers;
      v6[1].__private[1] = 1;
      *&v6[1].__private[2] = v9;
      *&v6[1].__private[6] = opaque;
      v11 = *&cMem->customAlloc;
      v16.opaque = cMem->opaque;
      *&v16.customAlloc = v11;
      v12 = __ZSTD_createCCtx_advanced(&v16);
      *&v6[1].__private[8] = v12;
      if ( v12 )
        return v6;
      if ( v6[1].__private[0] >= 1 )
      {
        v14 = 0;
        do
          __ZSTD_freeCCtx(*&v6[1].__private[2 * v14++ + 8]);
        while ( v14 < v6[1].__private[0] );
      }
      __pthread_mutex_destroy(v6);
      v15 = *&v6[1].__private[2];
      v8 = &v19;
      v20 = *&v6[1].__private[6];
      v19 = v15;
    }
    __ZSTD_customFree(v6, v8);
    return 0;
  }
  return v6;
}
