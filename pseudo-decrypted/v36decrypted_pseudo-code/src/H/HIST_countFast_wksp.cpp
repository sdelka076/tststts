//
// Group: HIST_countFast_wksp
// Total functions: 2
//

//----- (00000000001807E0) ----------------------------------------------------
// attributes: thunk
size_t __fastcall __HIST_countFast_wksp(
        unsigned int *count,
        unsigned int *maxSymbolValuePtr,
        const void *source,
        size_t sourceSize,
        void *workSpace,
        size_t workSpaceSize)
{
  return _HIST_countFast_wksp(count, maxSymbolValuePtr, source, sourceSize, workSpace, workSpaceSize);
}

//----- (0000000000B8AEB4) ----------------------------------------------------
size_t __fastcall _HIST_countFast_wksp(
        unsigned int *count,
        unsigned int *maxSymbolValuePtr,
        const void *source,
        size_t sourceSize,
        void *workSpace,
        size_t workSpaceSize)
{
  unsigned __int8 *v7; // x21
  unsigned int v10; // w23
  unsigned __int8 *v11; // x8
  int v12; // t1
  unsigned int v14; // w9
  unsigned int v15; // w8
  unsigned int v16; // w11

  v7 = source;
  if ( sourceSize > 0x5DB )
  {
    if ( (workSpace & 3) != 0 )
    {
      return -1;
    }
    else if ( workSpaceSize >= 0x1000 )
    {
      return _HIST_count_parallel_wksp(count, maxSymbolValuePtr, source, sourceSize, trustInput, workSpace);
    }
    else
    {
      return -66;
    }
  }
  else
  {
    v10 = *maxSymbolValuePtr;
    __memset(count, 0, 4LL * (*maxSymbolValuePtr + 1));
    if ( sourceSize )
    {
      v11 = &v7[sourceSize];
      do
      {
        v12 = *v7++;
        ++count[v12];
      }
      while ( v7 < v11 );
      while ( !count[v10--] )
        ;
      v14 = 0;
      v15 = 0;
      *maxSymbolValuePtr = v10 + 1;
      do
      {
        v16 = count[v14++];
        if ( v16 > v15 )
          v15 = v16;
      }
      while ( v14 <= v10 + 1 );
      return v15;
    }
    else
    {
      *maxSymbolValuePtr = 0;
      return 0;
    }
  }
}
