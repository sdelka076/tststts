//
// Group: ZSTDMT_getBuffer
// Total functions: 1
//

//----- (0000000000B80364) ----------------------------------------------------
buffer_t __fastcall _ZSTDMT_getBuffer(ZSTDMT_bufferPool *bufPool)
{
  size_t bufferSize; // x19
  unsigned int nbBuffers; // w8
  unsigned int v4; // w8
  char *v5; // x8
  void *v6; // x21
  size_t v7; // x22
  ZSTD_customMem *p_cMem; // x22
  __int128 v9; // q0
  __int128 v10; // q0
  ZSTD_customMem v13; // [xsp+0h] [xbp-70h] BYREF
  ZSTD_customMem customMem; // [xsp+20h] [xbp-50h] BYREF
  __int64 v15; // [xsp+38h] [xbp-38h]
  buffer_t result; // 0:x0.16

  v15 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  bufferSize = bufPool->bufferSize;
  __pthread_mutex_lock(&bufPool->poolMutex);
  nbBuffers = bufPool->nbBuffers;
  if ( nbBuffers )
  {
    v4 = nbBuffers - 1;
    bufPool->nbBuffers = v4;
    v5 = bufPool + 16 * v4;
    v6 = *(v5 + 10);
    v7 = *(v5 + 11);
    *(v5 + 10) = 0;
    *(v5 + 11) = 0;
    if ( v7 >= bufferSize && v7 >> 3 <= bufferSize )
    {
      __pthread_mutex_unlock(&bufPool->poolMutex);
      goto LABEL_10;
    }
    v9 = *&bufPool->cMem.customAlloc;
    p_cMem = &bufPool->cMem;
    customMem.opaque = bufPool->cMem.opaque;
    *&customMem.customAlloc = v9;
    __ZSTD_customFree(v6, &customMem);
  }
  else
  {
    p_cMem = &bufPool->cMem;
  }
  __pthread_mutex_unlock(&bufPool->poolMutex);
  v10 = *&p_cMem->customAlloc;
  v13.opaque = p_cMem->opaque;
  *&v13.customAlloc = v10;
  v6 = __ZSTD_customMalloc(bufferSize, &v13);
  if ( v6 )
    v7 = bufferSize;
  else
    v7 = 0;
LABEL_10:
  result.start = v6;
  result.capacity = v7;
  return result;
}
