//
// Group: HIST_count
// Total functions: 1
//

//----- (0000000000B8B4D4) ----------------------------------------------------
size_t __fastcall _HIST_count(unsigned int *count, unsigned int *maxSymbolValuePtr, const void *src, size_t srcSize)
{
  unsigned __int8 *v5; // x21
  HIST_checkInput_e v8; // w4
  unsigned __int8 *v9; // x8
  int v10; // t1
  unsigned int v11; // w8
  unsigned int v12; // w10
  unsigned int v13; // w9
  unsigned int v14; // w11
  U32 workSpace[1024]; // [xsp+8h] [xbp-1038h] BYREF
  __int64 v17; // [xsp+1008h] [xbp-38h]

  v5 = src;
  v17 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *maxSymbolValuePtr <= 0xFE )
  {
    v8 = checkMaxSymbolValue;
    return _HIST_count_parallel_wksp(count, maxSymbolValuePtr, src, srcSize, v8, workSpace);
  }
  *maxSymbolValuePtr = 255;
  if ( srcSize > 0x5DB )
  {
    v8 = trustInput;
    return _HIST_count_parallel_wksp(count, maxSymbolValuePtr, src, srcSize, v8, workSpace);
  }
  __memset(count, 0, 0x400u);
  if ( srcSize )
  {
    v9 = &v5[srcSize];
    do
    {
      v10 = *v5++;
      ++count[v10];
    }
    while ( v5 < v9 );
    v11 = 256;
    do
      --v11;
    while ( !count[v11] );
    v12 = 0;
    v13 = 0;
    *maxSymbolValuePtr = v11;
    do
    {
      v14 = count[v12++];
      if ( v14 > v13 )
        v13 = v14;
    }
    while ( v12 <= v11 );
    return v13;
  }
  else
  {
    *maxSymbolValuePtr = 0;
    return 0;
  }
}
