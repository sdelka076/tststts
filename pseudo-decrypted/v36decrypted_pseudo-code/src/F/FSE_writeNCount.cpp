//
// Group: FSE_writeNCount
// Total functions: 2
//

//----- (000000000017E080) ----------------------------------------------------
// attributes: thunk
size_t __fastcall __FSE_writeNCount(
        void *buffer,
        size_t bufferSize,
        const short *normalizedCounter,
        unsigned int maxSymbolValue,
        unsigned int tableLog)
{
  return _FSE_writeNCount(buffer, bufferSize, normalizedCounter, maxSymbolValue, tableLog);
}

//----- (0000000000B89E48) ----------------------------------------------------
size_t __fastcall _FSE_writeNCount(
        void *buffer,
        size_t bufferSize,
        const short *normalizedCounter,
        unsigned int maxSymbolValue,
        unsigned int tableLog)
{
  size_t v6; // x8

  if ( tableLog > 0xC )
    return -44;
  if ( tableLog < 5 )
    return -1;
  LODWORD(v6) = (((maxSymbolValue + 1) * tableLog) >> 3) + 3;
  if ( maxSymbolValue )
    v6 = v6;
  else
    v6 = 512;
  return _FSE_writeNCount_generic(buffer, bufferSize, normalizedCounter, maxSymbolValue, tableLog, v6 <= bufferSize);
}
