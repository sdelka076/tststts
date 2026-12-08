//
// Group: ZSTD_reset_matchState
// Total functions: 1
//

//----- (0000000000B10314) ----------------------------------------------------
size_t __fastcall _ZSTD_reset_matchState(
        ZSTD_matchState_t *ms,
        ZSTD_cwksp *ws,
        const ZSTD_compressionParameters *cParams,
        const ZSTD_compResetPolicy_e crp,
        const ZSTD_indexResetPolicy_e forceResetIndex,
        const ZSTD_resetTarget_e forWho)
{
  __int64 v10; // x8
  unsigned int hashLog; // w11
  U32 windowLog; // w9
  const BYTE *base; // x12
  const BYTE *nextSrc; // x13
  char *objectEnd; // x10
  __int128 v16; // q0
  U32 v17; // w12
  ZSTD_cwksp_alloc_phase_e phase; // w14
  char *allocStart; // x12
  char *v20; // x13
  char *v21; // x11
  char *tableValidEnd; // x14
  U32 *v23; // x14
  char *v24; // x13
  __int64 v25; // x8
  char *tableEnd; // x8
  int allocFailed; // w9
  char *v29; // x0
  ZSTD_cwksp_alloc_phase_e v30; // w9
  void **p_tableValidEnd; // x9
  char *v32; // x11
  char *v33; // x10
  char *v34; // x9
  unsigned int *v35; // x11
  char *v36; // x10
  unsigned int *v37; // x12
  char *v38; // x11
  unsigned int *v39; // x12
  char *v40; // x9
  unsigned int *v41; // x12
  char *v42; // x10
  ZSTD_match_t *v43; // x11
  ZSTD_optimal_t *v44; // x9
  __int128 v45; // q1

  if ( cParams->strategy == ZSTD_fast )
    v10 = 0;
  else
    v10 = 4LL << cParams->chainLog;
  hashLog = cParams->hashLog;
  if ( forWho == ZSTD_resetTarget_CCtx && cParams->minMatch == 3 )
  {
    windowLog = cParams->windowLog;
    if ( cParams->windowLog >= 0x11 )
      windowLog = 17;
    if ( forceResetIndex != ZSTDirp_reset )
      goto LABEL_9;
  }
  else
  {
    windowLog = 0;
    if ( forceResetIndex != ZSTDirp_reset )
    {
LABEL_9:
      nextSrc = ms->window.nextSrc;
      base = ms->window.base;
      objectEnd = ws->objectEnd;
      goto LABEL_12;
    }
  }
  base = "";
  nextSrc = "unexpected zlib return code";
  *&ms->window.dictLimit = 0x100000001LL;
  *&v16 = "unexpected zlib return code";
  *(&v16 + 1) = "";
  ms->window.dictBase = "";
  *&ms->window.nextSrc = v16;
  objectEnd = ws->objectEnd;
  ws->tableValidEnd = objectEnd;
LABEL_12:
  v17 = nextSrc - base;
  ms->opt.litLengthSum = 0;
  ms->dictMatchState = 0;
  ms->window.dictLimit = v17;
  ms->window.lowLimit = v17;
  ms->loadedDictEnd = 0;
  ms->nextToUpdate = v17;
  ms->hashLog3 = windowLog;
  phase = ws->phase;
  allocStart = ws->allocStart;
  v20 = &objectEnd[4LL << hashLog];
  v21 = allocStart;
  ws->tableEnd = objectEnd;
  if ( phase <= ZSTD_cwksp_alloc_buffers )
  {
    if ( phase )
    {
      tableValidEnd = ws->tableValidEnd;
    }
    else
    {
      tableValidEnd = objectEnd;
      ws->tableValidEnd = objectEnd;
    }
    v21 = &allocStart[-(allocStart & 3)];
    ws->allocStart = v21;
    if ( v21 < tableValidEnd )
      ws->tableValidEnd = v21;
    ws->phase = ZSTD_cwksp_alloc_aligned;
  }
  if ( v20 > allocStart )
  {
    v23 = 0;
    ws->allocFailed = 1;
  }
  else
  {
    v23 = objectEnd;
    objectEnd = v20;
    ws->tableEnd = v20;
  }
  v24 = &objectEnd[v10];
  ms->hashTable = v23;
  if ( &objectEnd[v10] <= v21 )
  {
    ws->tableEnd = v24;
  }
  else
  {
    ws->allocFailed = 1;
    v24 = objectEnd;
    objectEnd = 0;
  }
  v25 = 4LL << windowLog;
  if ( !windowLog )
    v25 = 0;
  tableEnd = &v24[v25];
  ms->chainTable = objectEnd;
  if ( tableEnd <= v21 )
  {
    allocFailed = ws->allocFailed;
    ws->tableEnd = tableEnd;
    ms->hashTable3 = v24;
    if ( allocFailed )
    {
      return -64;
    }
    else
    {
      if ( crp != ZSTDcrp_leaveDirty )
      {
        v29 = ws->tableValidEnd;
        if ( v29 < tableEnd )
        {
          __memset(v29, 0, tableEnd - v29);
          tableEnd = ws->tableEnd;
          v29 = ws->tableValidEnd;
        }
        if ( v29 < tableEnd )
          ws->tableValidEnd = tableEnd;
      }
      if ( forWho == ZSTD_resetTarget_CCtx && cParams->strategy >= ZSTD_btopt )
      {
        v30 = ws->phase;
        if ( v30 >= ZSTD_cwksp_alloc_aligned )
        {
          v33 = ws->allocStart;
        }
        else
        {
          if ( v30 )
          {
            p_tableValidEnd = &ws->tableValidEnd;
            v32 = ws->tableValidEnd;
          }
          else
          {
            v32 = ws->objectEnd;
            p_tableValidEnd = &ws->tableValidEnd;
            ws->tableValidEnd = v32;
          }
          v33 = ws->allocStart - (ws->allocStart & 3);
          ws->allocStart = v33;
          if ( v33 < v32 )
            *p_tableValidEnd = v33;
          ws->phase = ZSTD_cwksp_alloc_aligned;
        }
        v34 = v33 - 1024;
        if ( v33 - 1024 >= tableEnd )
        {
          if ( v34 < ws->tableValidEnd )
            ws->tableValidEnd = v34;
          v35 = (v33 - 1024);
          ws->allocStart = v34;
        }
        else
        {
          v35 = 0;
          ws->allocFailed = 1;
          v34 = v33;
        }
        v36 = v34 - 144;
        ms->opt.litFreq = v35;
        if ( v34 - 144 >= tableEnd )
        {
          if ( v36 < ws->tableValidEnd )
            ws->tableValidEnd = v36;
          v37 = (v34 - 144);
          ws->allocStart = v36;
        }
        else
        {
          v37 = 0;
          ws->allocFailed = 1;
          v36 = v34;
        }
        v38 = v36 - 212;
        ms->opt.litLengthFreq = v37;
        if ( v36 - 212 >= tableEnd )
        {
          if ( v38 < ws->tableValidEnd )
            ws->tableValidEnd = v38;
          v39 = (v36 - 212);
          ws->allocStart = v38;
        }
        else
        {
          v39 = 0;
          ws->allocFailed = 1;
          v38 = v36;
        }
        v40 = v38 - 128;
        ms->opt.matchLengthFreq = v39;
        if ( v38 - 128 >= tableEnd )
        {
          if ( v40 < ws->tableValidEnd )
            ws->tableValidEnd = v40;
          v41 = (v38 - 128);
          ws->allocStart = v40;
        }
        else
        {
          v41 = 0;
          ws->allocFailed = 1;
          v40 = v38;
        }
        v42 = v40 - 32776;
        ms->opt.offCodeFreq = v41;
        if ( v40 - 32776 >= tableEnd )
        {
          if ( v42 < ws->tableValidEnd )
            ws->tableValidEnd = v42;
          v43 = (v40 - 32776);
          ws->allocStart = v42;
        }
        else
        {
          v43 = 0;
          ws->allocFailed = 1;
          v42 = v40;
        }
        v44 = (v42 - 114716);
        ms->opt.matchTable = v43;
        if ( v42 - 114716 >= tableEnd )
        {
          if ( v44 < ws->tableValidEnd )
            ws->tableValidEnd = v44;
          ws->allocStart = v44;
        }
        else
        {
          v44 = 0;
          ws->allocFailed = 1;
        }
        ms->opt.priceTable = v44;
      }
      v45 = *&cParams->windowLog;
      *&ms->cParams.searchLog = *&cParams->searchLog;
      *&ms->cParams.windowLog = v45;
      if ( ws->allocFailed )
        return -64;
      else
        return 0;
    }
  }
  else
  {
    ws->allocFailed = 1;
    ms->hashTable3 = 0;
    return -64;
  }
}
