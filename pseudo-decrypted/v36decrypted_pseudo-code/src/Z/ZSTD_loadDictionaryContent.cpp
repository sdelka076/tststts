//
// Group: ZSTD_loadDictionaryContent
// Total functions: 1
//

//----- (0000000000B119E4) ----------------------------------------------------
size_t __fastcall _ZSTD_loadDictionaryContent(
        ZSTD_matchState_t *ms,
        ldmState_t *ls,
        ZSTD_cwksp *ws,
        const ZSTD_CCtx_params *params,
        const void *src,
        size_t srcSize,
        ZSTD_dictTableLoadMethod_e dtlm)
{
  ZSTD_matchState_t *v11; // x19
  const BYTE *v12; // x23
  const BYTE *dictBase; // x9
  U32 lowLimit; // w11
  U32 *p_lowLimit; // x8
  const BYTE *v16; // x10
  __int64 v17; // x9
  int forceWindow; // w8
  U32 v19; // w9
  const BYTE *base; // x10
  U32 dictLimit; // w12
  U32 *v22; // x9
  const BYTE *v23; // x11
  __int64 v24; // x10
  U32 v25; // w8
  char *v26; // x27
  size_t v27; // x8
  const void *v28; // x3
  const BYTE *v29; // x1

  v11 = ms;
  v12 = src + srcSize;
  if ( srcSize )
  {
    if ( ms->window.nextSrc == src )
    {
      p_lowLimit = &ms->window.lowLimit;
      lowLimit = ms->window.lowLimit;
      dictBase = ms->window.dictBase;
      LODWORD(v16) = ms->window.dictLimit;
    }
    else
    {
      dictBase = ms->window.base;
      lowLimit = ms->window.dictLimit;
      p_lowLimit = &ms->window.lowLimit;
      v16 = (ms->window.nextSrc - dictBase);
      ms->window.dictLimit = v16;
      ms->window.lowLimit = lowLimit;
      ms->window.base = (src - v16);
      ms->window.dictBase = dictBase;
      if ( v16 - lowLimit <= 7 )
      {
        lowLimit = v16;
        *p_lowLimit = v16;
      }
    }
    ms->window.nextSrc = v12;
    if ( v12 > &dictBase[lowLimit] && &dictBase[v16] > src )
    {
      v17 = v12 - dictBase;
      if ( v17 > v16 )
        LODWORD(v17) = v16;
      *p_lowLimit = v17;
    }
  }
  forceWindow = params->forceWindow;
  if ( forceWindow )
    v19 = 0;
  else
    v19 = v12 - LODWORD(ms->window.base);
  ms->loadedDictEnd = v19;
  if ( ls && params->ldmParams.enableLdm )
  {
    if ( srcSize )
    {
      if ( ls->window.nextSrc == src )
      {
        v22 = &ls->window.lowLimit;
        dictLimit = ls->window.lowLimit;
        base = ls->window.dictBase;
        LODWORD(v23) = ls->window.dictLimit;
      }
      else
      {
        base = ls->window.base;
        dictLimit = ls->window.dictLimit;
        v22 = &ls->window.lowLimit;
        v23 = (ls->window.nextSrc - base);
        ls->window.dictLimit = v23;
        ls->window.lowLimit = dictLimit;
        ls->window.base = (src - v23);
        ls->window.dictBase = base;
        if ( v23 - dictLimit <= 7 )
        {
          dictLimit = v23;
          *v22 = v23;
        }
      }
      ls->window.nextSrc = v12;
      if ( v12 > &base[dictLimit] && &base[v23] > src )
      {
        v24 = v12 - base;
        if ( v24 > v23 )
          LODWORD(v24) = v23;
        *v22 = v24;
      }
    }
    if ( forceWindow )
      v25 = 0;
    else
      v25 = v12 - LODWORD(ls->window.base);
    ls->loadedDictEnd = v25;
  }
  if ( srcSize >= 9 )
  {
    if ( srcSize >= 9 )
    {
      v26 = src;
      do
      {
        if ( srcSize >= 0x1FFFFFFF )
          v27 = 0x1FFFFFFF;
        else
          v27 = srcSize;
        v28 = v26;
        v26 += v27;
        _ZSTD_overflowCorrectIfNeeded(v11, ws, params, v28, v26);
        if ( ls && params->ldmParams.enableLdm )
          __ZSTD_ldm_fillHashTable(ls, src, v12, &params->ldmParams);
        switch ( params->cParams.strategy )
        {
          case ZSTD_fast:
            __ZSTD_fillHashTable(v11, v26, dtlm);
            break;
          case ZSTD_dfast:
            __ZSTD_fillDoubleHashTable(v11, v26, dtlm);
            break;
          case ZSTD_greedy:
          case ZSTD_lazy:
          case ZSTD_lazy2:
            v29 = (v26 - 8);
            if ( v11->dedicatedDictSearch )
              __ZSTD_dedicatedDictSearch_lazy_loadDictionary(v11, v29);
            else
              ms = __ZSTD_insertAndFindFirstIndex(v11, v29);
            break;
          case ZSTD_btlazy2:
          case ZSTD_btopt:
          case ZSTD_btultra:
          case ZSTD_btultra2:
            __ZSTD_updateTree(v11, v26 - 8, v26);
            break;
          default:
            break;
        }
        srcSize = v12 - v26;
      }
      while ( v12 - v26 > 8 );
    }
    v11->nextToUpdate = v12 - LODWORD(v11->window.base);
  }
  return ms;
}
// B11C78: variable 'ms' is possibly undefined
