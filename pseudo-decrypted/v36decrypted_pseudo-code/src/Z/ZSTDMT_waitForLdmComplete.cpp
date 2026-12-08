//
// Group: ZSTDMT_waitForLdmComplete
// Total functions: 1
//

//----- (0000000000B7FBB4) ----------------------------------------------------
void __fastcall _ZSTDMT_waitForLdmComplete(ZSTDMT_CCtx *mtctx, buffer_t buffer)
{
  pthread_mutex_t *p_ldmWindowMutex; // x22
  size_t capacity; // x19
  const BYTE *start; // x21
  const BYTE *v6; // x24
  __int64 dictLimit; // x10
  __int64 lowLimit; // x12
  const BYTE *v9; // x11
  int v10; // w12
  const BYTE *v11; // x9

  if ( mtctx->params.ldmParams.enableLdm )
  {
    p_ldmWindowMutex = &mtctx->serial.ldmWindowMutex;
    capacity = buffer.capacity;
    start = buffer.start;
    __pthread_mutex_lock(&mtctx->serial.ldmWindowMutex);
    v6 = &start[capacity];
    while ( 1 )
    {
      dictLimit = mtctx->serial.ldmWindow.dictLimit;
      if ( !start
        || (lowLimit = mtctx->serial.ldmWindow.lowLimit, (v9 = &mtctx->serial.ldmWindow.dictBase[lowLimit]) == 0)
        || !capacity
        || (v10 = dictLimit - lowLimit) == 0
        || v6 <= v9
        || &v9[v10] <= start )
      {
        if ( !start )
          break;
        v11 = &mtctx->serial.ldmWindow.base[dictLimit];
        if ( !v11
          || !capacity
          || mtctx->serial.ldmWindow.nextSrc == v11
          || v6 <= v11
          || mtctx->serial.ldmWindow.nextSrc <= start )
        {
          break;
        }
      }
      __pthread_cond_wait(&mtctx->serial.ldmWindowCond, p_ldmWindowMutex);
    }
    __pthread_mutex_unlock(p_ldmWindowMutex);
  }
}
