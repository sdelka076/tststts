//
// Group: ZSTDMT_expandBufferPool
// Total functions: 1
//

//----- (0000000000B7FA2C) ----------------------------------------------------
ZSTDMT_bufferPool *__fastcall _ZSTDMT_expandBufferPool(ZSTDMT_bufferPool *srcBufPool, U32 nbWorkers)
{
  ZSTDMT_bufferPool *v2; // x19
  unsigned int totalBuffers; // w8
  U32 v4; // w23
  U32 v5; // w22
  ZSTD_customMem *p_cMem; // x24
  size_t bufferSize; // x21
  unsigned __int64 v8; // x25
  buffer_t *bTable; // x26
  void *start; // t1
  __int128 v11; // q0
  __int128 v12; // q0
  pthread_mutex_t *v13; // x0
  ZSTD_customMem cMem; // [xsp+20h] [xbp-A0h]
  ZSTD_customMem v16; // [xsp+40h] [xbp-80h] BYREF
  ZSTD_customMem customMem; // [xsp+60h] [xbp-60h] BYREF
  __int64 v18; // [xsp+78h] [xbp-48h]

  v2 = srcBufPool;
  v18 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( srcBufPool )
  {
    totalBuffers = srcBufPool->totalBuffers;
    v4 = 2 * nbWorkers;
    v5 = 2 * nbWorkers + 3;
    if ( totalBuffers < v5 )
    {
      p_cMem = &srcBufPool->cMem;
      cMem = srcBufPool->cMem;
      bufferSize = srcBufPool->bufferSize;
      if ( totalBuffers )
      {
        v8 = 0;
        bTable = srcBufPool->bTable;
        do
        {
          start = bTable->start;
          ++bTable;
          v11 = *&p_cMem->customAlloc;
          customMem.opaque = v2->cMem.opaque;
          *&customMem.customAlloc = v11;
          __ZSTD_customFree(start, &customMem);
          ++v8;
        }
        while ( v8 < v2->totalBuffers );
      }
      __pthread_mutex_destroy(&v2->poolMutex);
      v12 = *&p_cMem->customAlloc;
      v16.opaque = v2->cMem.opaque;
      *&v16.customAlloc = v12;
      __ZSTD_customFree(v2, &v16);
      customMem = cMem;
      v13 = __ZSTD_customCalloc(16LL * (v4 + 2) + 96, &customMem);
      if ( v13 )
      {
        v2 = v13;
        if ( !__pthread_mutex_init(v13, 0) )
        {
          v2->totalBuffers = v5;
          v2->nbBuffers = 0;
          v2->bufferSize = 0x10000;
          v2->cMem = cMem;
          __pthread_mutex_lock(&v2->poolMutex);
          v2->bufferSize = bufferSize;
          __pthread_mutex_unlock(&v2->poolMutex);
          return v2;
        }
        v16 = cMem;
        __ZSTD_customFree(v2, &v16);
      }
      return 0;
    }
  }
  return v2;
}
