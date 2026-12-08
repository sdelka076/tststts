//
// Group: ZSTD_initCDict_internal
// Total functions: 1
//

//----- (0000000000B0D55C) ----------------------------------------------------
size_t __fastcall _ZSTD_initCDict_internal(
        ZSTD_CDict *cdict,
        const void *dictBuffer,
        size_t dictSize,
        ZSTD_dictLoadMethod_e dictLoadMethod,
        ZSTD_dictContentType_e dictContentType,
        ZSTD_CCtx_params *params)
{
  __int128 v6; // q1
  int enableDedicatedDictSearch; // w8
  bool v11; // zf
  char *objectEnd; // x0
  char *workspaceEnd; // x9
  char *v15; // x8
  size_t result; // x0
  ZSTD_cwksp_alloc_phase_e phase; // w8
  U32 *v18; // x8
  void *v19; // x9

  v6 = *&params->cParams.windowLog;
  *&cdict->matchState.cParams.searchLog = *&params->cParams.searchLog;
  *&cdict->matchState.cParams.windowLog = v6;
  enableDedicatedDictSearch = params->enableDedicatedDictSearch;
  if ( enableDedicatedDictSearch )
    v11 = dictSize >> 29 == 0;
  else
    v11 = 1;
  if ( !v11 )
    enableDedicatedDictSearch = 0;
  cdict->matchState.dedicatedDictSearch = enableDedicatedDictSearch;
  if ( dictSize && dictBuffer && dictLoadMethod != ZSTD_dlm_byRef )
  {
    if ( cdict->workspace.phase
      || (workspaceEnd = cdict->workspace.workspaceEnd,
          objectEnd = cdict->workspace.objectEnd,
          v15 = &objectEnd[(dictSize + 7) & 0xFFFFFFFFFFFFFFF8LL],
          v15 > workspaceEnd) )
    {
      cdict->workspace.allocFailed = 1;
      return -64;
    }
    cdict->workspace.objectEnd = v15;
    cdict->workspace.tableEnd = v15;
    cdict->workspace.tableValidEnd = v15;
    if ( !objectEnd )
      return -64;
    cdict->dictContent = objectEnd;
    __memcpy(objectEnd, dictBuffer, dictSize);
  }
  else
  {
    cdict->dictContent = dictBuffer;
  }
  phase = cdict->workspace.phase;
  cdict->dictContentSize = dictSize;
  cdict->dictContentType = dictContentType;
  if ( phase || (v18 = cdict->workspace.objectEnd, v19 = v18 + 1600, v18 + 1600 > cdict->workspace.workspaceEnd) )
  {
    v18 = 0;
    cdict->workspace.allocFailed = 1;
  }
  else
  {
    cdict->workspace.objectEnd = v19;
    cdict->workspace.tableEnd = v19;
    cdict->workspace.tableValidEnd = v19;
  }
  cdict->entropyWorkspace = v18;
  *cdict->cBlockState.rep = 0x400000001LL;
  cdict->cBlockState.rep[2] = 8;
  cdict->cBlockState.entropy.huf.repeatMode = HUF_repeat_none;
  *&cdict->cBlockState.entropy.fse.offcode_repeatMode = 0;
  cdict->cBlockState.entropy.fse.litlength_repeatMode = FSE_repeat_none;
  result = _ZSTD_reset_matchState(
             &cdict->matchState,
             &cdict->workspace,
             &params->cParams,
             ZSTDcrp_makeClean,
             ZSTDirp_reset,
             ZSTD_resetTarget_CDict);
  if ( result <= 0xFFFFFFFFFFFFFF88LL )
  {
    params->fParams.contentSizeFlag = 1;
    params->compressionLevel = 3;
    result = _ZSTD_compress_insertDictionary(
               &cdict->cBlockState,
               &cdict->matchState,
               0,
               &cdict->workspace,
               params,
               cdict->dictContent,
               cdict->dictContentSize,
               dictContentType,
               ZSTD_dtlm_full,
               cdict->entropyWorkspace);
    if ( result <= 0xFFFFFFFFFFFFFF88LL )
    {
      cdict->dictID = result;
      return 0;
    }
  }
  return result;
}
