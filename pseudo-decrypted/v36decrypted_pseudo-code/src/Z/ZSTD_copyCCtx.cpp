//
// Group: ZSTD_copyCCtx
// Total functions: 1
//

//----- (0000000000B0AD38) ----------------------------------------------------
size_t __fastcall _ZSTD_copyCCtx(ZSTD_CCtx *dstCCtx, const ZSTD_CCtx *srcCCtx, unsigned __int64 pledgedSrcSize)
{
  void *opaque; // x10
  __int128 v4; // q1
  __int128 v5; // q2
  ZSTD_buffered_policy_e bufferedPolicy; // w4
  __int128 v7; // q0
  __int128 v8; // q2
  __int128 v9; // q3
  __int128 v10; // q1
  __int128 v11; // q2
  __int128 v12; // q3
  __int128 v13; // q1
  size_t v16; // x21
  U32 hashLog3; // w25
  size_t v19; // x2
  void *tableEnd; // x8
  __int128 v21; // q1
  ZSTD_compressedBlockState_t *prevCBlock; // x0
  ZSTD_CCtx_params params; // [xsp+10h] [xbp-1B0h] BYREF
  _BYTE v24[32]; // [xsp+C0h] [xbp-100h]
  __int128 v25; // [xsp+E0h] [xbp-E0h]
  __int128 v26; // [xsp+F0h] [xbp-D0h]
  __int128 v27; // [xsp+100h] [xbp-C0h]
  __int128 v28; // [xsp+110h] [xbp-B0h]
  __int128 v29; // [xsp+120h] [xbp-A0h]
  __int128 v30; // [xsp+130h] [xbp-90h]
  _OWORD v31[3]; // [xsp+140h] [xbp-80h]

  _ReadStatusReg(TPIDR_EL0);
  if ( !pledgedSrcSize )
    pledgedSrcSize = -1;
  if ( srcCCtx->stage != ZSTDcs_init )
    return -60;
  opaque = srcCCtx->customMem.opaque;
  v4 = *&dstCCtx->requestedParams.format;
  v5 = *&dstCCtx->requestedParams.cParams.searchLog;
  bufferedPolicy = srcCCtx->bufferedPolicy;
  *&dstCCtx->customMem.customAlloc = *&srcCCtx->customMem.customAlloc;
  dstCCtx->customMem.opaque = opaque;
  *v24 = v4;
  *&v24[16] = v5;
  v7 = *&dstCCtx->requestedParams.rsyncable;
  v8 = *(&dstCCtx->requestedParams.targetCBlockSize + 4);
  v9 = *&dstCCtx->requestedParams.compressionLevel;
  v27 = *&dstCCtx->requestedParams.nbWorkers;
  v28 = v7;
  v25 = v9;
  v26 = v8;
  v10 = *(&dstCCtx->requestedParams.validateSequences + 1);
  v11 = *&dstCCtx->requestedParams.inBufferMode;
  v12 = *&dstCCtx->requestedParams.ldmParams.minMatchLength;
  *(v31 + 12) = *&dstCCtx->requestedParams.customMem.customFree;
  v30 = v11;
  v31[0] = v10;
  v29 = v12;
  v13 = *&srcCCtx->appliedParams.cParams.windowLog;
  *&v24[16] = *&srcCCtx->appliedParams.cParams.searchLog;
  *&v24[4] = v13;
  *&params.format = *v24;
  *&params.cParams.searchLog = *&v24[16];
  *&params.rsyncable = v7;
  *&params.nbWorkers = v27;
  *(&params.targetCBlockSize + 4) = v26;
  *&params.compressionLevel = v25;
  *&params.fParams.contentSizeFlag = pledgedSrcSize != -1;
  params.fParams.noDictIDFlag = 0;
  *&params.customMem.customFree = *(v31 + 12);
  *(&params.validateSequences + 1) = v31[0];
  *&params.inBufferMode = v11;
  *&params.ldmParams.minMatchLength = v12;
  _ZSTD_resetCCtx_internal(dstCCtx, &params, pledgedSrcSize, ZSTDcrp_leaveDirty, bufferedPolicy);
  dstCCtx->workspace.tableValidEnd = dstCCtx->workspace.objectEnd;
  if ( srcCCtx->appliedParams.cParams.strategy == ZSTD_fast )
    v16 = 0;
  else
    v16 = 4LL << srcCCtx->appliedParams.cParams.chainLog;
  hashLog3 = srcCCtx->blockState.matchState.hashLog3;
  __memcpy(
    dstCCtx->blockState.matchState.hashTable,
    srcCCtx->blockState.matchState.hashTable,
    4LL << srcCCtx->appliedParams.cParams.hashLog);
  __memcpy(dstCCtx->blockState.matchState.chainTable, srcCCtx->blockState.matchState.chainTable, v16);
  if ( hashLog3 )
    v19 = 4LL << hashLog3;
  else
    v19 = 0;
  __memcpy(dstCCtx->blockState.matchState.hashTable3, srcCCtx->blockState.matchState.hashTable3, v19);
  tableEnd = dstCCtx->workspace.tableEnd;
  if ( dstCCtx->workspace.tableValidEnd < tableEnd )
    dstCCtx->workspace.tableValidEnd = tableEnd;
  v21 = *&srcCCtx->blockState.matchState.window.dictBase;
  *&dstCCtx->blockState.matchState.window.nextSrc = *&srcCCtx->blockState.matchState.window.nextSrc;
  *&dstCCtx->blockState.matchState.window.dictBase = v21;
  prevCBlock = dstCCtx->blockState.prevCBlock;
  *&dstCCtx->blockState.matchState.loadedDictEnd = *&srcCCtx->blockState.matchState.loadedDictEnd;
  dstCCtx->dictID = srcCCtx->dictID;
  __memcpy(prevCBlock, srcCCtx->blockState.prevCBlock, sizeof(ZSTD_compressedBlockState_t));
  return 0;
}
