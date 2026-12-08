//
// Group: FSE_optimalTableLog_internal
// Total functions: 2
//

//----- (0000000000180EE0) ----------------------------------------------------
// attributes: thunk
unsigned int __fastcall __FSE_optimalTableLog_internal(
        unsigned int maxTableLog,
        size_t srcSize,
        unsigned int maxSymbolValue,
        unsigned int minus)
{
  return _FSE_optimalTableLog_internal(maxTableLog, srcSize, maxSymbolValue, minus);
}

//----- (0000000000B8A138) ----------------------------------------------------
unsigned int __fastcall _FSE_optimalTableLog_internal(
        unsigned int maxTableLog,
        size_t srcSize,
        unsigned int maxSymbolValue,
        unsigned int minus)
{
  unsigned int v4; // w9
  unsigned int v5; // w10
  unsigned int v6; // w8
  unsigned int v7; // w9
  unsigned int v8; // w8
  unsigned int v9; // w11

  v4 = __clz(srcSize) ^ 0x1F;
  v5 = (__clz(maxSymbolValue) ^ 0x1F) + 2;
  v6 = __clz(srcSize - 1) ^ 0x1F;
  if ( v4 + 1 < v5 )
    v7 = v4 + 1;
  else
    v7 = v5;
  v8 = v6 - minus;
  if ( maxTableLog )
    v9 = maxTableLog;
  else
    v9 = 11;
  if ( v8 >= v9 )
    v8 = v9;
  if ( v7 > v8 )
    v8 = v7;
  if ( v8 <= 5 )
    v8 = 5;
  if ( v8 >= 0xC )
    return 12;
  else
    return v8;
}
