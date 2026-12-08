//
// Group: ZSTDMT_createJobsTable
// Total functions: 1
//

//----- (0000000000B7F7AC) ----------------------------------------------------
ZSTDMT_jobDescription *__fastcall _ZSTDMT_createJobsTable(U32 *nbJobsPtr, ZSTD_customMem *cMem)
{
  __int128 v3; // q0
  unsigned int v5; // w8
  unsigned int v6; // w24
  unsigned __int64 v7; // x23
  char *v8; // x0
  char *v9; // x19
  unsigned __int64 v10; // x24
  int v11; // w25
  pthread_cond_t *v12; // x21
  int v13; // w25
  void *opaque; // x8
  __int128 v15; // q0
  pthread_cond_t *v16; // x20
  ZSTD_customMem v18; // [xsp+0h] [xbp-A0h]
  ZSTD_customMem customMem; // [xsp+20h] [xbp-80h] BYREF
  ZSTD_customMem v20; // [xsp+40h] [xbp-60h] BYREF
  __int64 v21; // [xsp+58h] [xbp-48h]

  v21 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v3 = *&cMem->customAlloc;
  v5 = __clz(*nbJobsPtr);
  v6 = v5 ^ 0x1F;
  v7 = (2 << (v5 ^ 0x1F));
  customMem.opaque = cMem->opaque;
  *&customMem.customAlloc = v3;
  v8 = __ZSTD_customCalloc(400LL * v7, &customMem);
  v9 = v8;
  if ( v8 )
  {
    *nbJobsPtr = v7;
    if ( v6 <= 0x1E )
    {
      v10 = 0;
      v11 = 0;
      v12 = (v8 + 56);
      do
      {
        v13 = __pthread_mutex_init(&v12[-1].__private[2], 0) | v11;
        ++v10;
        v11 = v13 | __pthread_cond_init(v12, 0);
        v12 = (v12 + 400);
      }
      while ( v10 < v7 );
      if ( v11 )
      {
        opaque = cMem->opaque;
        v15 = *&cMem->customAlloc;
        v16 = (v9 + 56);
        v18.opaque = opaque;
        *&v18.customAlloc = v15;
        do
        {
          __pthread_mutex_destroy(&v16[-1].__private[2]);
          __pthread_cond_destroy(v16);
          --v7;
          v16 = (v16 + 400);
        }
        while ( v7 );
        v20 = v18;
        __ZSTD_customFree(v9, &v20);
        return 0;
      }
    }
  }
  return v9;
}
