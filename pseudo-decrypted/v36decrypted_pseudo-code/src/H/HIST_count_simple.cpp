//
// Group: HIST_count_simple
// Total functions: 2
//

//----- (000000000017F0A0) ----------------------------------------------------
// attributes: thunk
unsigned int __fastcall __HIST_count_simple(
        unsigned int *count,
        unsigned int *maxSymbolValuePtr,
        const void *src,
        size_t srcSize)
{
  return _HIST_count_simple(count, maxSymbolValuePtr, src, srcSize);
}

//----- (0000000000B8ADFC) ----------------------------------------------------
unsigned int __fastcall _HIST_count_simple(
        unsigned int *count,
        unsigned int *maxSymbolValuePtr,
        const void *src,
        size_t srcSize)
{
  unsigned int v4; // w23
  char *v9; // x8
  int v10; // t1
  unsigned int v12; // w8
  unsigned int result; // w0
  unsigned int v14; // w10

  v4 = *maxSymbolValuePtr;
  __memset(count, 0, 4LL * (*maxSymbolValuePtr + 1));
  if ( srcSize )
  {
    if ( srcSize >= 1 )
    {
      v9 = src + srcSize;
      do
      {
        v10 = *src;
        src = src + 1;
        ++count[v10];
      }
      while ( src < v9 );
    }
    while ( !count[v4--] )
      ;
    v12 = 0;
    result = 0;
    *maxSymbolValuePtr = v4 + 1;
    do
    {
      v14 = count[v12++];
      if ( v14 > result )
        result = v14;
    }
    while ( v12 <= v4 + 1 );
  }
  else
  {
    *maxSymbolValuePtr = 0;
    return 0;
  }
  return result;
}
