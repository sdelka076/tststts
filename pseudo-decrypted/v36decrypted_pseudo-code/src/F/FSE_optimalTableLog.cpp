//
// Group: FSE_optimalTableLog
// Total functions: 2
//

//----- (0000000000181EE0) ----------------------------------------------------
// attributes: thunk
unsigned int __fastcall __FSE_optimalTableLog(unsigned int maxTableLog, size_t srcSize, unsigned int maxSymbolValue)
{
  return _FSE_optimalTableLog(maxTableLog, srcSize, maxSymbolValue);
}

//----- (0000000000B8A1A0) ----------------------------------------------------
unsigned int __fastcall _FSE_optimalTableLog(unsigned int maxTableLog, size_t srcSize, unsigned int maxSymbolValue)
{
  unsigned int v3; // w9
  unsigned int v4; // w10
  unsigned int v5; // w8
  unsigned int v6; // w9
  unsigned int v7; // w8
  unsigned int v8; // w11

  v3 = __clz(srcSize) ^ 0x1F;
  v4 = (__clz(maxSymbolValue) ^ 0x1F) + 2;
  v5 = __clz(srcSize - 1);
  if ( v3 + 1 < v4 )
    v6 = v3 + 1;
  else
    v6 = v4;
  v7 = (v5 ^ 0x1F) - 2;
  if ( maxTableLog )
    v8 = maxTableLog;
  else
    v8 = 11;
  if ( v7 >= v8 )
    v7 = v8;
  if ( v6 > v7 )
    v7 = v6;
  if ( v7 <= 5 )
    v7 = 5;
  if ( v7 >= 0xC )
    return 12;
  else
    return v7;
}
