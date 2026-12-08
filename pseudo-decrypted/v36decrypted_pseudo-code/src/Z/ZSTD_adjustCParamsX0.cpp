//
// Group: ZSTD_adjustCParamsX0
// Total functions: 1
//

//----- (0000000000B09F60) ----------------------------------------------------
ZSTD_compressionParameters *__usercall _ZSTD_adjustCParams@<X0>(
        ZSTD_compressionParameters *__return_ptr retstr@<X8>,
        ZSTD_compressionParameters *cPar@<X0>,
        unsigned __int64 srcSize@<X1>,
        size_t dictSize@<X2>)
{
  int windowLog; // w10
  int hashLog; // w12
  int chainLog; // w11
  signed int targetLength; // w3
  int minMatch; // w14
  int searchLog; // w13
  ZSTD_strategy strategy; // w13
  int v11; // w16
  unsigned int v12; // w14
  unsigned __int64 v13; // x16
  __int64 v14; // x15
  bool v15; // zf
  __int64 v16; // x14
  unsigned int v17; // w15
  unsigned int v18; // w15
  __int64 v19; // x16
  unsigned int v20; // w17
  __int64 v21; // [xsp+8h] [xbp-18h]
  unsigned int v22; // [xsp+10h] [xbp-10h]

  _ReadStatusReg(TPIDR_EL0);
  if ( cPar->windowLog >= 31 )
    windowLog = 31;
  else
    windowLog = cPar->windowLog;
  hashLog = cPar->hashLog;
  if ( windowLog <= 10 )
    windowLog = 10;
  if ( cPar->chainLog >= 30 )
    chainLog = 30;
  else
    chainLog = cPar->chainLog;
  if ( chainLog <= 6 )
    chainLog = 6;
  if ( hashLog >= 30 )
    hashLog = 30;
  if ( hashLog <= 6 )
    hashLog = 6;
  minMatch = cPar->minMatch;
  targetLength = cPar->targetLength;
  if ( cPar->searchLog >= 30 )
    searchLog = 30;
  else
    searchLog = cPar->searchLog;
  if ( searchLog <= 1 )
    searchLog = 1;
  cPar->hashLog = hashLog;
  cPar->searchLog = searchLog;
  strategy = cPar->strategy;
  if ( minMatch >= 7 )
    minMatch = 7;
  if ( minMatch <= 3 )
    minMatch = 3;
  if ( targetLength >= 0x20000 )
    v11 = 0x20000;
  else
    v11 = targetLength;
  if ( strategy >= ZSTD_btultra2 )
    strategy = ZSTD_btultra2;
  if ( strategy <= ZSTD_fast )
    strategy = ZSTD_fast;
  cPar->minMatch = minMatch;
  v12 = v11 & ~(v11 >> 31);
  if ( srcSize )
    v13 = srcSize;
  else
    v13 = -1;
  cPar->windowLog = windowLog;
  cPar->chainLog = chainLog;
  v14 = *&cPar->searchLog;
  cPar->targetLength = v12;
  cPar->strategy = strategy;
  v22 = v12;
  v15 = v13 != -1 || dictSize == 0;
  v16 = 513;
  if ( v15 )
    v16 = v13;
  v21 = v14;
  if ( !((v16 | dictSize) >> 30) )
  {
    v17 = (v16 + dictSize) >= 0x40 ? (__clz(v16 + dictSize - 1) ^ 0x1F) + 1 : 6;
    if ( windowLog > v17 )
      windowLog = v17;
  }
  v18 = windowLog;
  if ( dictSize )
  {
    v19 = 1LL << windowLog;
    v18 = windowLog;
    if ( 1LL << windowLog < v16 + dictSize )
    {
      if ( (v19 + dictSize) >> 31 )
        v18 = 31;
      else
        v18 = (__clz(v19 + dictSize - 1) ^ 0x1F) + 1;
    }
  }
  if ( strategy <= ZSTD_lazy2 )
    v20 = v18;
  else
    v20 = v18 + 1;
  if ( hashLog > v18 + 1 )
    hashLog = v18 + 1;
  if ( v18 < chainLog - (strategy > ZSTD_lazy2) )
    chainLog = v20;
  if ( windowLog <= 0xA )
    windowLog = 10;
  *&retstr->searchLog = v21;
  retstr->targetLength = v22;
  retstr->strategy = strategy;
  retstr->windowLog = windowLog;
  retstr->chainLog = chainLog;
  retstr->hashLog = hashLog;
  return cPar;
}
