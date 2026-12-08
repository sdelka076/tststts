//
// Group: HIST_countFast
// Total functions: 1
//

//----- (0000000000B8B3BC) ----------------------------------------------------
size_t __fastcall _HIST_countFast(
        unsigned int *count,
        unsigned int *maxSymbolValuePtr,
        const void *source,
        size_t sourceSize)
{
  unsigned __int8 *v5; // x21
  unsigned int v8; // w24
  unsigned __int8 *v9; // x8
  int v10; // t1
  unsigned int v12; // w9
  unsigned int v13; // w8
  unsigned int v14; // w11
  U32 workSpace[1024]; // [xsp+8h] [xbp-1048h] BYREF
  __int64 v17; // [xsp+1008h] [xbp-48h]

  v5 = source;
  v17 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( sourceSize > 0x5DB )
    return _HIST_count_parallel_wksp(count, maxSymbolValuePtr, source, sourceSize, trustInput, workSpace);
  v8 = *maxSymbolValuePtr;
  __memset(count, 0, 4LL * (*maxSymbolValuePtr + 1));
  if ( sourceSize )
  {
    v9 = &v5[sourceSize];
    do
    {
      v10 = *v5++;
      ++count[v10];
    }
    while ( v5 < v9 );
    while ( !count[v8--] )
      ;
    v12 = 0;
    v13 = 0;
    *maxSymbolValuePtr = v8 + 1;
    do
    {
      v14 = count[v12++];
      if ( v14 > v13 )
        v13 = v14;
    }
    while ( v12 <= v8 + 1 );
    return v13;
  }
  else
  {
    *maxSymbolValuePtr = 0;
    return 0;
  }
}
