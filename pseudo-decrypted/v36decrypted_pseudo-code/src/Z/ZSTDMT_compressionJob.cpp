//
// Group: ZSTDMT_compressionJob
// Total functions: 1
//

//----- (0000000000B7FC98) ----------------------------------------------------
void __fastcall _ZSTDMT_compressionJob(void *jobDescription)
{
  __int128 v2; // q0
  __int128 v3; // q2
  __int128 v4; // q0
  __int128 v5; // q1
  __int128 v6; // q3
  __int128 v7; // q1
  void *v8; // x9
  __int128 v9; // q2
  __int64 v10; // x21
  int v11; // w8
  int v12; // w8
  ZSTD_CCtx *v13; // x26
  __int128 v14; // q0
  ZSTDMT_bufferPool *v15; // x0
  buffer_t Buffer; // kr00_16
  rawSeq *start; // x21
  size_t v18; // x27
  char *v19; // x22
  size_t capacity; // x23
  buffer_t v21; // kr10_16
  pthread_mutex_t *v22; // x22
  pthread_mutex_t *v23; // x0
  size_t v24; // x22
  __int64 v25; // x23
  unsigned int v26; // w20
  int v27; // w8
  __int64 v28; // x23
  __int64 v29; // x8
  int v30; // w10
  __int64 v31; // x8
  __int128 v32; // q0
  pthread_mutex_t *v33; // x21
  __int64 v34; // x8
  size_t v35; // x8
  const ZSTD_CDict *v36; // x5
  unsigned __int64 v37; // x7
  ZSTD_CCtx *v38; // x0
  const void *v39; // x1
  size_t v40; // x2
  ZSTD_dictContentType_e v41; // w3
  __int64 v42; // x8
  unsigned __int64 v43; // x24
  size_t v44; // x0
  size_t v45; // x0
  __int64 v46; // x24
  unsigned int v47; // w20
  char *v48; // x25
  size_t v49; // x26
  unsigned int v50; // w8
  const void **v51; // x27
  __int64 v52; // x8
  unsigned int v53; // w11
  _DWORD *v54; // x9
  char *v55; // x10
  size_t v56; // x25
  __int64 v57; // x8
  __int128 v58; // q1
  char *v59; // x24
  char *v60; // x27
  unsigned __int64 v61; // x9
  __int64 v62; // x28
  __int64 v63; // x21
  __int64 v64; // x20
  size_t v65; // x26
  size_t v66; // x8
  int v67; // w8
  unsigned __int64 v68; // x9
  size_t v69; // x2
  __int64 v70; // x11
  unsigned __int64 v71; // x9
  bool v72; // zf
  size_t v73; // x4
  size_t v74; // x0
  size_t v75; // x24
  unsigned __int64 v76; // [xsp+8h] [xbp-198h]
  rawSeq *v77; // [xsp+10h] [xbp-190h]
  size_t i; // [xsp+20h] [xbp-180h]
  ZSTD_CCtx *v79; // [xsp+28h] [xbp-178h]
  rawSeqStore_t sequences; // [xsp+30h] [xbp-170h] BYREF
  __int128 v81; // [xsp+58h] [xbp-148h]
  size_t v82; // [xsp+68h] [xbp-138h]
  ZSTD_CCtx_params CCtxParams; // [xsp+70h] [xbp-130h] BYREF
  ZSTD_customMem customMem; // [xsp+120h] [xbp-80h] BYREF
  __int64 v85; // [xsp+140h] [xbp-60h]

  v85 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = *(jobDescription + 232);
  v3 = *(jobDescription + 200);
  *&CCtxParams.cParams.searchLog = *(jobDescription + 216);
  *&CCtxParams.fParams.contentSizeFlag = v2;
  *&CCtxParams.format = v3;
  v4 = *(jobDescription + 264);
  v5 = *(jobDescription + 296);
  v6 = *(jobDescription + 248);
  *&CCtxParams.jobSize = *(jobDescription + 280);
  *&CCtxParams.ldmParams.enableLdm = v5;
  *&CCtxParams.forceWindow = v6;
  *&CCtxParams.srcSizeHint = v4;
  v7 = *(jobDescription + 344);
  v8 = *(jobDescription + 45);
  v9 = *(jobDescription + 312);
  *&CCtxParams.outBufferMode = *(jobDescription + 328);
  *&CCtxParams.customMem.customAlloc = v7;
  CCtxParams.customMem.opaque = v8;
  *&CCtxParams.ldmParams.hashRateLog = v9;
  v10 = *(jobDescription + 13);
  __pthread_mutex_lock(v10);
  v11 = *(v10 + 44);
  if ( v11 )
  {
    v12 = v11 - 1;
    *(v10 + 44) = v12;
    v13 = *(v10 + 8LL * v12 + 72);
    __pthread_mutex_unlock(v10);
  }
  else
  {
    __pthread_mutex_unlock(v10);
    v14 = *(v10 + 48);
    customMem.opaque = *(v10 + 64);
    *&customMem.customAlloc = v14;
    v13 = __ZSTD_createCCtx_advanced(&customMem);
  }
  v15 = *(jobDescription + 15);
  if ( v15->bufferSize )
  {
    Buffer = _ZSTDMT_getBuffer(v15);
    start = Buffer.start;
    v18 = Buffer.capacity / 0xC;
    v82 = 0;
    v81 = 0u;
    if ( !v13 )
      goto LABEL_14;
  }
  else
  {
    start = 0;
    v18 = 0;
    v81 = 0u;
    v82 = 0;
    if ( !v13 )
      goto LABEL_14;
  }
  v19 = *(jobDescription + 17);
  if ( !v19 )
  {
    v21 = _ZSTDMT_getBuffer(*(jobDescription + 14));
    if ( !v21.start )
      goto LABEL_14;
    v19 = v21.start;
    capacity = v21.capacity;
    *(jobDescription + 136) = v21;
    if ( start )
      goto LABEL_31;
    goto LABEL_13;
  }
  capacity = *(jobDescription + 18);
  if ( !start )
  {
LABEL_13:
    if ( !CCtxParams.ldmParams.enableLdm )
      goto LABEL_31;
LABEL_14:
    v22 = (jobDescription + 16);
    __pthread_mutex_lock((jobDescription + 16));
    *(jobDescription + 1) = -64;
LABEL_15:
    v23 = v22;
LABEL_16:
    __pthread_mutex_unlock(v23);
LABEL_17:
    v24 = 0;
    goto LABEL_18;
  }
LABEL_31:
  if ( *(jobDescription + 46) )
    CCtxParams.fParams.checksumFlag = 0;
  CCtxParams.ldmParams.enableLdm = 0;
  v36 = *(jobDescription + 46);
  if ( v36 )
  {
    v37 = *(jobDescription + 47);
    v38 = v13;
    v39 = 0;
    v40 = 0;
    v41 = ZSTD_dct_auto;
    goto LABEL_39;
  }
  v42 = 176;
  if ( *(jobDescription + 47) )
    v42 = 376;
  v43 = *(jobDescription + v42);
  v44 = __ZSTD_CCtxParams_setParameter(&CCtxParams, ZSTD_c_experimentalParam3, *(jobDescription + 47) == 0);
  if ( v44 >= 0xFFFFFFFFFFFFFF89LL )
  {
    v22 = (jobDescription + 16);
    v56 = v44;
    __pthread_mutex_lock((jobDescription + 16));
    *(jobDescription + 1) = v56;
    goto LABEL_15;
  }
  v39 = *(jobDescription + 19);
  v40 = *(jobDescription + 20);
  v41 = ZSTD_dct_rawContent;
  v38 = v13;
  v36 = 0;
  v37 = v43;
LABEL_39:
  v45 = __ZSTD_compressBegin_advanced_internal(v38, v39, v40, v41, ZSTD_dtlm_fast, v36, &CCtxParams, v37);
  if ( v45 >= 0xFFFFFFFFFFFFFF89LL )
  {
LABEL_78:
    v22 = (jobDescription + 16);
    v75 = v45;
    __pthread_mutex_lock((jobDescription + 16));
    *(jobDescription + 1) = v75;
    goto LABEL_15;
  }
  v79 = v13;
  sequences.seq = start;
  v46 = *(jobDescription + 16);
  v47 = *(jobDescription + 46);
  sequences.size = v82;
  sequences.capacity = v18;
  *&sequences.pos = v81;
  v48 = *(jobDescription + 21);
  v49 = *(jobDescription + 22);
  __pthread_mutex_lock(v46);
  v50 = *(v46 + 408);
  for ( i = v18; v50 < v47; v50 = *(v46 + 408) )
    __pthread_cond_wait((v46 + 40), v46);
  if ( v50 == v47 )
  {
    if ( *(v46 + 184) )
    {
      v51 = (v46 + 256);
      if ( v49 )
      {
        if ( *v51 == v48 )
        {
          v52 = *(v46 + 272);
          v53 = *(v46 + 284);
          LODWORD(v55) = *(v46 + 280);
          v54 = (v46 + 284);
        }
        else
        {
          v52 = *(v46 + 264);
          v53 = *(v46 + 280);
          v54 = (v46 + 284);
          v55 = *v51 - v52;
          *(v46 + 284) = v53;
          *(v46 + 280) = v55;
          *(v46 + 264) = v48 - v55;
          *(v46 + 272) = v52;
          if ( v55 - v53 <= 7 )
          {
            v53 = v55;
            *v54 = v55;
          }
        }
        *v51 = &v48[v49];
        if ( &v48[v49] > v52 + v53 && v52 + v55 > v48 )
        {
          v57 = &v48[v49 - v52];
          if ( v57 > v55 )
            LODWORD(v57) = v55;
          *v54 = v57;
        }
      }
      __ZSTD_ldm_generateSequences((v46 + 256), &sequences, (v46 + 184), v48, v49);
      __pthread_mutex_lock((v46 + 412));
      v58 = *v51;
      *(v46 + 520) = *(v46 + 272);
      *(v46 + 504) = v58;
      __pthread_cond_signal((v46 + 452));
      __pthread_mutex_unlock((v46 + 412));
      v18 = i;
    }
    if ( v49 && *(v46 + 124) )
      __ZSTD_XXH64_update((v46 + 320), v48, v49);
  }
  ++*(v46 + 408);
  __pthread_cond_broadcast((v46 + 40));
  __pthread_mutex_unlock(v46);
  v13 = v79;
  if ( sequences.size )
    __ZSTD_referenceExternalSequences(v79, sequences.seq, sequences.size);
  if ( !*(jobDescription + 47) )
  {
    v45 = __ZSTD_compressContinue(v79, v19, capacity, *(jobDescription + 21), 0);
    if ( v45 < 0xFFFFFFFFFFFFFF89LL )
    {
      __ZSTD_invalidateRepCodes(v79);
      goto LABEL_64;
    }
    goto LABEL_78;
  }
LABEL_64:
  v59 = *(jobDescription + 21);
  v60 = &v19[capacity];
  v61 = (*(jobDescription + 22) + 0x7FFFFLL) >> 19;
  if ( v61 >= 2 )
  {
    v77 = start;
    v62 = v61;
    v63 = 1;
    v64 = 0x80000;
    v76 = (*(jobDescription + 22) + 0x7FFFFLL) >> 19;
    while ( 1 )
    {
      v65 = __ZSTD_compressContinue(v13, v19, v60 - v19, &v59[v64 - 0x80000], 0x80000u);
      if ( v65 >= 0xFFFFFFFFFFFFFF89LL )
        break;
      v19 += v65;
      __pthread_mutex_lock((jobDescription + 16));
      v66 = *(jobDescription + 1) + v65;
      *jobDescription = v64;
      *(jobDescription + 1) = v66;
      __pthread_cond_signal((jobDescription + 56));
      __pthread_mutex_unlock((jobDescription + 16));
      v13 = v79;
      ++v63;
      v64 += 0x80000;
      if ( v63 >= v62 )
      {
        start = v77;
        LODWORD(v61) = v76;
        v59 = &v59[v64 - 0x80000];
        goto LABEL_69;
      }
    }
    __pthread_mutex_lock((jobDescription + 16));
    *(jobDescription + 1) = v65;
    __pthread_mutex_unlock((jobDescription + 16));
    start = v77;
    v18 = i;
    v13 = v79;
    goto LABEL_17;
  }
LABEL_69:
  v67 = *(jobDescription + 48);
  if ( !(v67 | (v61 > 0)) )
  {
    v18 = i;
    goto LABEL_17;
  }
  v68 = *(jobDescription + 22);
  v69 = v60 - v19;
  v70 = v68 & 0x7FFFF;
  v72 = (v68 & 0x7FFFF) == 0;
  v71 = v68 >> 19;
  v72 = !v72 || v71 == 0;
  if ( v72 )
    v73 = v70;
  else
    v73 = 0x80000;
  if ( v67 )
    v74 = __ZSTD_compressEnd(v13, v19, v69, v59, v73);
  else
    v74 = __ZSTD_compressContinue(v13, v19, v69, v59, v73);
  v18 = i;
  v24 = v74;
  if ( v74 >= 0xFFFFFFFFFFFFFF89LL )
  {
    __pthread_mutex_lock((jobDescription + 16));
    v23 = (jobDescription + 16);
    *(jobDescription + 1) = v24;
    goto LABEL_16;
  }
LABEL_18:
  v25 = *(jobDescription + 16);
  v26 = *(jobDescription + 46);
  __pthread_mutex_lock(v25);
  if ( *(v25 + 408) <= v26 )
  {
    *(v25 + 408) = v26 + 1;
    __pthread_cond_broadcast((v25 + 40));
    __pthread_mutex_lock((v25 + 412));
    v27 = *(v25 + 504) - *(v25 + 512);
    *(v25 + 532) = v27;
    *(v25 + 528) = v27;
    __pthread_cond_signal((v25 + 452));
    __pthread_mutex_unlock((v25 + 412));
  }
  __pthread_mutex_unlock(v25);
  if ( start )
  {
    v28 = *(jobDescription + 15);
    __pthread_mutex_lock(v28);
    v29 = *(v28 + 52);
    if ( v29 >= *(v28 + 48) )
    {
      __pthread_mutex_unlock(v28);
      v32 = *(v28 + 56);
      customMem.opaque = *(v28 + 72);
      *&customMem.customAlloc = v32;
      __ZSTD_customFree(start, &customMem);
      if ( !v13 )
        goto LABEL_30;
      goto LABEL_26;
    }
    v30 = v29 + 1;
    v31 = v28 + 16 * v29;
    *(v28 + 52) = v30;
    *(v31 + 80) = start;
    *(v31 + 88) = 12 * v18;
    __pthread_mutex_unlock(v28);
  }
  if ( !v13 )
    goto LABEL_30;
LABEL_26:
  v33 = *(jobDescription + 13);
  __pthread_mutex_lock(v33);
  v34 = v33[1].__private[1];
  if ( v34 >= v33[1].__private[0] )
  {
    __ZSTD_freeCCtx(v13);
  }
  else
  {
    v33[1].__private[1] = v34 + 1;
    *&v33[1].__private[2 * v34 + 8] = v13;
  }
  __pthread_mutex_unlock(v33);
LABEL_30:
  __pthread_mutex_lock((jobDescription + 16));
  v35 = *(jobDescription + 1) + v24;
  *jobDescription = *(jobDescription + 22);
  *(jobDescription + 1) = v35;
  __pthread_cond_signal((jobDescription + 56));
  __pthread_mutex_unlock((jobDescription + 16));
}
