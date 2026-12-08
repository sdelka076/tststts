//
// Group: ZSTD_getCParams_internalX0
// Total functions: 1
//

//----- (0000000000B0A2FC) ----------------------------------------------------
__int64 __usercall _ZSTD_getCParams_internal@<X0>(
        int a1@<W0>,
        __int64 a2@<X1>,
        unsigned __int64 a3@<X2>,
        int a4@<W3>,
        __int64 a5@<X8>)
{
  unsigned __int64 v5; // x9
  unsigned __int64 v6; // x10
  bool v7; // zf
  __int64 v8; // x10
  __int64 v9; // x12
  _BOOL8 v10; // x11
  _BOOL8 v11; // x10
  __int64 v12; // x11
  const ZSTD_compressionParameters *v13; // x13
  unsigned int windowLog; // w10
  int targetLength; // w11
  unsigned int strategy; // w12
  bool v17; // zf
  __int64 v18; // x16
  unsigned int v19; // w14
  unsigned int chainLog; // w14
  unsigned int hashLog; // w15
  __int64 v22; // x13
  unsigned int v23; // w17
  unsigned __int64 v24; // x9
  __int64 result; // x0
  unsigned int v26; // w13
  unsigned int v27; // w9

  if ( a4 == 1 )
    v5 = 0;
  else
    v5 = a3;
  v6 = -1;
  if ( a2 != -1 || v5 )
  {
    if ( v5 )
      v7 = a2 == -1;
    else
      v7 = 0;
    if ( v7 )
      v8 = 500;
    else
      v8 = 0;
    v6 = v5 + a2 + v8;
  }
  v9 = 2;
  if ( v6 > 0x20000 )
    v9 = 1;
  if ( v6 < 0x40001 )
    v10 = v9;
  else
    v10 = v6 <= 0x20000;
  if ( v6 > 0x4000 )
    v11 = v10;
  else
    v11 = v10 + 1;
  if ( a1 )
  {
    if ( a1 < 0 )
    {
      v12 = 0;
    }
    else
    {
      if ( a1 >= 22 )
        LODWORD(v12) = 22;
      else
        LODWORD(v12) = a1;
      v12 = v12;
    }
  }
  else
  {
    v12 = 3;
  }
  v13 = &ZSTD_defaultCParameters[v11][v12];
  windowLog = v13->windowLog;
  if ( a1 < 0 )
  {
    if ( a1 >= -131072 )
      targetLength = -a1;
    else
      targetLength = 0x20000;
  }
  else
  {
    targetLength = v13->targetLength;
  }
  strategy = v13->strategy;
  if ( a3 )
    v17 = a2 == -1;
  else
    v17 = 0;
  if ( v17 )
    v18 = 513;
  else
    v18 = a2;
  if ( !((v18 | v5) >> 30) )
  {
    v19 = (v18 + v5) >= 0x40 ? (__clz(v18 + v5 - 1) ^ 0x1F) + 1 : 6;
    if ( windowLog > v19 )
      windowLog = v19;
  }
  chainLog = v13->chainLog;
  hashLog = v13->hashLog;
  v22 = *&v13->searchLog;
  v23 = windowLog;
  if ( v5 )
  {
    v23 = windowLog;
    if ( 1LL << windowLog < v5 + v18 )
    {
      v24 = (1LL << windowLog) + v5;
      if ( v24 >> 31 )
        v23 = 31;
      else
        v23 = (__clz(v24 - 1) ^ 0x1F) + 1;
    }
  }
  *(a5 + 12) = v22;
  if ( strategy <= 5 )
    result = v23;
  else
    result = v23 + 1;
  if ( hashLog > v23 + 1 )
    v26 = v23 + 1;
  else
    v26 = hashLog;
  if ( v23 >= chainLog - (strategy > 5) )
    v27 = chainLog;
  else
    v27 = result;
  if ( windowLog <= 0xA )
    windowLog = 10;
  *a5 = windowLog;
  *(a5 + 4) = v27;
  *(a5 + 8) = v26;
  *(a5 + 20) = targetLength;
  *(a5 + 24) = strategy;
  return result;
}
