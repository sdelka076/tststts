//
// Group: ZSTD_overflowCorrectIfNeeded
// Total functions: 1
//

//----- (0000000000B10708) ----------------------------------------------------
void __fastcall _ZSTD_overflowCorrectIfNeeded(
        ZSTD_matchState_t *ms,
        ZSTD_cwksp *ws,
        const ZSTD_CCtx_params *params,
        const void *ip,
        const void *iend)
{
  const BYTE *base; // x8
  int v6; // w10
  const BYTE *dictBase; // x13
  U32 dictLimit; // w11
  U32 lowLimit; // w12
  __int64 v10; // x21
  U32 v11; // w8
  U32 v12; // w8
  ZSTD_strategy strategy; // w8
  U32 *chainTable; // x0
  signed int v18; // w1
  int v19; // w8
  int v20; // w8
  int *v21; // x9
  int v22; // w10
  int v23; // w11
  int v24; // w12
  unsigned int v25; // w10
  int v26; // w10
  int v27; // w12
  unsigned int v28; // w10
  int v29; // w11
  int v30; // w12
  int v31; // w10
  unsigned int v32; // w10
  int v33; // w10
  int v34; // w11
  unsigned int v35; // w10
  int v36; // w11
  int v37; // w12
  int v38; // w10
  unsigned int v39; // w10
  int v40; // w10
  int v41; // w11
  unsigned int v42; // w10
  int v43; // w11
  int v44; // w12
  int v45; // w10
  unsigned int v46; // w10
  int v47; // w10
  int v48; // w11
  unsigned int v49; // w10
  int v50; // w11
  int v51; // w12
  int v52; // w10
  unsigned int v53; // w10
  int v54; // w10
  int v55; // w11
  unsigned int v56; // w10
  int v57; // w11
  int v58; // w12
  int v59; // w10
  unsigned int v60; // w10
  int v61; // w10
  int v62; // w11
  unsigned int v63; // w10
  int v64; // w11
  int v65; // w12
  int v66; // w10
  unsigned int v67; // w10
  int v68; // w10
  int v69; // w11
  unsigned int v70; // w10
  int v71; // w11
  int v72; // w12
  int v73; // w10
  unsigned int v74; // w10
  int v75; // w10
  unsigned int v76; // w10
  U32 hashLog3; // w8
  void *tableEnd; // x8
  U32 nextToUpdate; // w8

  base = ms->window.base;
  if ( (iend - base) >= 0xE0000001 )
  {
    v6 = 1 << (params->cParams.chainLog - (params->cParams.strategy > ZSTD_lazy2));
    dictBase = ms->window.dictBase;
    if ( ((v6 - 1) & (ip - base)) != 0 )
      v6 = (v6 - 1) & (ip - base);
    dictLimit = ms->window.dictLimit;
    lowLimit = ms->window.lowLimit;
    v10 = (ip - base - (1 << params->cParams.windowLog) - v6);
    ms->window.base = &base[v10];
    ms->window.dictBase = &dictBase[v10];
    if ( lowLimit <= v10 )
      v11 = 1;
    else
      v11 = lowLimit - v10;
    ms->window.lowLimit = v11;
    if ( dictLimit <= v10 )
      v12 = 1;
    else
      v12 = dictLimit - v10;
    ms->window.dictLimit = v12;
    ws->tableValidEnd = ws->objectEnd;
    _ZSTD_reduceTable(ms->hashTable, 1 << params->cParams.hashLog, v10);
    strategy = params->cParams.strategy;
    if ( strategy != ZSTD_fast )
    {
      chainTable = ms->chainTable;
      v18 = 1 << params->cParams.chainLog;
      if ( strategy == ZSTD_btlazy2 )
      {
        v19 = v18 + 15;
        if ( v18 >= 0 )
          v19 = 1 << params->cParams.chainLog;
        if ( v18 >= 16 )
        {
          v20 = v19 >> 4;
          v21 = (chainTable + 8);
          do
          {
            v22 = *(v21 - 8);
            v23 = *(v21 - 7);
            if ( v22 == 1 )
              v24 = v10;
            else
              v24 = 0;
            v25 = v24 + v22;
            if ( v25 < v10 )
              v25 = v10;
            v26 = v25 - v10;
            if ( v23 == 1 )
              v27 = v10;
            else
              v27 = 0;
            *(v21 - 8) = v26;
            v28 = v27 + v23;
            v29 = *(v21 - 6);
            v30 = *(v21 - 5);
            if ( v28 < v10 )
              v28 = v10;
            *(v21 - 7) = v28 - v10;
            if ( v29 == 1 )
              v31 = v10;
            else
              v31 = 0;
            v32 = v31 + v29;
            if ( v32 < v10 )
              v32 = v10;
            v33 = v32 - v10;
            if ( v30 == 1 )
              v34 = v10;
            else
              v34 = 0;
            *(v21 - 6) = v33;
            v35 = v34 + v30;
            v36 = *(v21 - 4);
            v37 = *(v21 - 3);
            if ( v35 < v10 )
              v35 = v10;
            *(v21 - 5) = v35 - v10;
            if ( v36 == 1 )
              v38 = v10;
            else
              v38 = 0;
            v39 = v38 + v36;
            if ( v39 < v10 )
              v39 = v10;
            v40 = v39 - v10;
            if ( v37 == 1 )
              v41 = v10;
            else
              v41 = 0;
            *(v21 - 4) = v40;
            v42 = v41 + v37;
            v43 = *(v21 - 2);
            v44 = *(v21 - 1);
            if ( v42 < v10 )
              v42 = v10;
            *(v21 - 3) = v42 - v10;
            if ( v43 == 1 )
              v45 = v10;
            else
              v45 = 0;
            v46 = v45 + v43;
            if ( v46 < v10 )
              v46 = v10;
            v47 = v46 - v10;
            if ( v44 == 1 )
              v48 = v10;
            else
              v48 = 0;
            *(v21 - 2) = v47;
            v49 = v48 + v44;
            v50 = *v21;
            v51 = v21[1];
            if ( v49 < v10 )
              v49 = v10;
            *(v21 - 1) = v49 - v10;
            if ( v50 == 1 )
              v52 = v10;
            else
              v52 = 0;
            v53 = v52 + v50;
            if ( v53 < v10 )
              v53 = v10;
            v54 = v53 - v10;
            if ( v51 == 1 )
              v55 = v10;
            else
              v55 = 0;
            *v21 = v54;
            v56 = v55 + v51;
            v57 = v21[2];
            v58 = v21[3];
            if ( v56 < v10 )
              v56 = v10;
            v21[1] = v56 - v10;
            if ( v57 == 1 )
              v59 = v10;
            else
              v59 = 0;
            v60 = v59 + v57;
            if ( v60 < v10 )
              v60 = v10;
            v61 = v60 - v10;
            if ( v58 == 1 )
              v62 = v10;
            else
              v62 = 0;
            v21[2] = v61;
            v63 = v62 + v58;
            v64 = v21[4];
            v65 = v21[5];
            if ( v63 < v10 )
              v63 = v10;
            v21[3] = v63 - v10;
            if ( v64 == 1 )
              v66 = v10;
            else
              v66 = 0;
            v67 = v66 + v64;
            if ( v67 < v10 )
              v67 = v10;
            v68 = v67 - v10;
            if ( v65 == 1 )
              v69 = v10;
            else
              v69 = 0;
            v21[4] = v68;
            v70 = v69 + v65;
            v71 = v21[6];
            v72 = v21[7];
            if ( v70 < v10 )
              v70 = v10;
            v21[5] = v70 - v10;
            if ( v71 == 1 )
              v73 = v10;
            else
              v73 = 0;
            v74 = v73 + v71;
            if ( v74 < v10 )
              v74 = v10;
            v21[6] = v74 - v10;
            if ( v72 == 1 )
              v75 = v10;
            else
              v75 = 0;
            v76 = v75 + v72;
            if ( v76 < v10 )
              v76 = v10;
            --v20;
            v21[7] = v76 - v10;
            v21 += 16;
          }
          while ( v20 );
        }
      }
      else
      {
        _ZSTD_reduceTable(chainTable, v18, v10);
      }
    }
    hashLog3 = ms->hashLog3;
    if ( hashLog3 )
      _ZSTD_reduceTable(ms->hashTable3, 1 << hashLog3, v10);
    tableEnd = ws->tableEnd;
    if ( ws->tableValidEnd < tableEnd )
      ws->tableValidEnd = tableEnd;
    nextToUpdate = ms->nextToUpdate;
    ms->dictMatchState = 0;
    if ( nextToUpdate < v10 )
      nextToUpdate = v10;
    ms->loadedDictEnd = 0;
    ms->nextToUpdate = nextToUpdate - v10;
  }
}
