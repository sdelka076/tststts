//
// Group: ZSTDMT_sizeof_CCtx
// Total functions: 2
//

//----- (0000000000182360) ----------------------------------------------------
// attributes: thunk
size_t __fastcall __ZSTDMT_sizeof_CCtx(ZSTDMT_CCtx *mtctx)
{
  return _ZSTDMT_sizeof_CCtx(mtctx);
}

//----- (0000000000B7DD54) ----------------------------------------------------
size_t __fastcall _ZSTDMT_sizeof_CCtx(ZSTDMT_CCtx *mtctx)
{
  ZSTDMT_CCtx *v1; // x19
  size_t v2; // x0
  pthread_mutex_t *p_poolMutex; // x21
  int32_t v4; // w23
  __int64 v5; // x8
  __int64 v6; // x9
  __int64 v7; // x22
  __int64 v8; // x9
  const double *v9; // x10
  int64x2_t v10; // q0
  __int64 v11; // x11
  int64x2_t v12; // q1
  unsigned __int128 v13; // q2
  unsigned __int128 v14; // q4
  __int64 v15; // x8
  int32_t *v16; // x9
  __int64 v17; // t1
  __int64 v18; // x23
  pthread_mutex_t *v19; // x21
  unsigned int v20; // w25
  __int64 v21; // x28
  __int64 v22; // x24
  __int64 v23; // x27
  const ZSTD_CCtx **v24; // x20
  const ZSTD_CCtx *v25; // t1
  __int64 v26; // x25
  __int64 v27; // x26
  pthread_mutex_t *v28; // x21
  __int64 v29; // x27
  __int64 v30; // x8
  __int64 v31; // x9
  __int64 v32; // x28
  __int64 v33; // x9
  const double *v34; // x10
  int64x2_t v35; // q0
  __int64 v36; // x11
  int64x2_t v37; // q1
  unsigned __int128 v38; // q2
  unsigned __int128 v39; // q4
  __int64 v40; // x8
  int32_t *v41; // x9
  __int64 v42; // t1
  size_t v44; // [xsp+8h] [xbp-58h]

  if ( mtctx )
  {
    v1 = mtctx;
    v2 = __POOL_sizeof(mtctx->factory);
    p_poolMutex = &v1->bufPool->poolMutex;
    v44 = v2;
    v4 = p_poolMutex[1].__private[2];
    __pthread_mutex_lock(p_poolMutex);
    v5 = p_poolMutex[1].__private[2];
    if ( v5 )
    {
      if ( v5 >= 5 )
      {
        v8 = v5 & 3;
        if ( (v5 & 3) == 0 )
          v8 = 4;
        v6 = v5 - v8;
        v9 = p_poolMutex[3].__private;
        v10 = 0u;
        v11 = v6;
        v12 = 0u;
        do
        {
          v13 = vld2q_f64(v9);
          v14 = vld2q_f64(v9 - 4);
          v11 -= 4;
          v9 += 8;
          v12 = vaddq_s64(v13, v12);
          v10 = vaddq_s64(v14, v10);
        }
        while ( v11 );
        v7 = vaddvq_s64(vaddq_s64(v12, v10));
      }
      else
      {
        v6 = 0;
        v7 = 0;
      }
      v15 = v5 - v6;
      v16 = &p_poolMutex[2].__private[4 * v6 + 2];
      do
      {
        v17 = *v16;
        v16 += 4;
        --v15;
        v7 += v17;
      }
      while ( v15 );
    }
    else
    {
      v7 = 0;
    }
    v18 = (v4 - 1);
    __pthread_mutex_unlock(p_poolMutex);
    v19 = &v1->cctxPool->poolMutex;
    v20 = v1->jobIDMask + 1;
    __pthread_mutex_lock(v19);
    v21 = v19[1].__private[0];
    v22 = 0;
    v23 = (v21 - 1);
    if ( v21 )
    {
      v24 = &v19[1].__private[8];
      do
      {
        v25 = *v24++;
        --v21;
        v22 += __ZSTD_sizeof_CCtx(v25);
      }
      while ( v21 );
    }
    v26 = 400LL * v20;
    v27 = 8 * v23;
    __pthread_mutex_unlock(v19);
    v28 = &v1->seqPool->poolMutex;
    v29 = (v28[1].__private[2] - 1);
    __pthread_mutex_lock(v28);
    v30 = v28[1].__private[2];
    if ( v30 )
    {
      if ( v30 >= 5 )
      {
        v33 = v30 & 3;
        if ( (v30 & 3) == 0 )
          v33 = 4;
        v31 = v30 - v33;
        v34 = v28[3].__private;
        v35 = 0u;
        v36 = v31;
        v37 = 0u;
        do
        {
          v38 = vld2q_f64(v34);
          v39 = vld2q_f64(v34 - 4);
          v36 -= 4;
          v34 += 8;
          v37 = vaddq_s64(v38, v37);
          v35 = vaddq_s64(v39, v35);
        }
        while ( v36 );
        v32 = vaddvq_s64(vaddq_s64(v37, v35));
      }
      else
      {
        v31 = 0;
        v32 = 0;
      }
      v40 = v30 - v31;
      v41 = &v28[2].__private[4 * v31 + 2];
      do
      {
        v42 = *v41;
        v41 += 4;
        --v40;
        v32 += v42;
      }
      while ( v40 );
    }
    else
    {
      v32 = 0;
    }
    __pthread_mutex_unlock(v28);
    return v44
         + v7
         + v26
         + v27
         + v22
         + 16 * (v29 + v18)
         + v32
         + __ZSTD_sizeof_CDict(v1->cdictLocal)
         + v1->roundBuff.capacity
         + 1224;
  }
  return mtctx;
}
