//
// Group: HIST_count_wksp
// Total functions: 2
//

//----- (0000000000182C70) ----------------------------------------------------
// attributes: thunk
size_t __fastcall __HIST_count_wksp(
        unsigned int *count,
        unsigned int *maxSymbolValuePtr,
        const void *source,
        size_t sourceSize,
        void *workSpace,
        size_t workSpaceSize)
{
  return _HIST_count_wksp(count, maxSymbolValuePtr, source, sourceSize, workSpace, workSpaceSize);
}

//----- (0000000000B8B294) ----------------------------------------------------
size_t __fastcall _HIST_count_wksp(
        unsigned int *count,
        unsigned int *maxSymbolValuePtr,
        const void *source,
        size_t sourceSize,
        void *workSpace,
        size_t workSpaceSize)
{
  unsigned __int8 *v9; // x21
  HIST_checkInput_e v12; // w4
  unsigned __int8 *v13; // x8
  int v14; // t1
  unsigned int v15; // w8
  unsigned int v16; // w10
  unsigned int v17; // w9
  unsigned int v18; // w11

  if ( (workSpace & 3) != 0 )
    return -1;
  if ( workSpaceSize < 0x1000 )
    return -66;
  v9 = source;
  if ( *maxSymbolValuePtr <= 0xFE )
  {
    v12 = checkMaxSymbolValue;
    return _HIST_count_parallel_wksp(count, maxSymbolValuePtr, source, sourceSize, v12, workSpace);
  }
  *maxSymbolValuePtr = 255;
  if ( sourceSize > 0x5DB )
  {
    v12 = trustInput;
    return _HIST_count_parallel_wksp(count, maxSymbolValuePtr, source, sourceSize, v12, workSpace);
  }
  __memset(count, 0, 0x400u);
  if ( sourceSize )
  {
    v13 = &v9[sourceSize];
    do
    {
      v14 = *v9++;
      ++count[v14];
    }
    while ( v9 < v13 );
    v15 = 256;
    do
      --v15;
    while ( !count[v15] );
    v16 = 0;
    v17 = 0;
    *maxSymbolValuePtr = v15;
    do
    {
      v18 = count[v16++];
      if ( v18 > v17 )
        v17 = v18;
    }
    while ( v16 <= v15 );
    return v17;
  }
  else
  {
    *maxSymbolValuePtr = 0;
    return 0;
  }
}
