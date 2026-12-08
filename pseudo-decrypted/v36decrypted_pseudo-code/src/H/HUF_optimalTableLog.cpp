//
// Group: HUF_optimalTableLog
// Total functions: 2
//

//----- (0000000000180240) ----------------------------------------------------
// attributes: thunk
unsigned int __fastcall __HUF_optimalTableLog(unsigned int maxTableLog, size_t srcSize, unsigned int maxSymbolValue)
{
  return _HUF_optimalTableLog(maxTableLog, srcSize, maxSymbolValue);
}

//----- (0000000000B8B60C) ----------------------------------------------------
unsigned int __fastcall _HUF_optimalTableLog(unsigned int maxTableLog, size_t srcSize, unsigned int maxSymbolValue)
{
  return __FSE_optimalTableLog_internal(maxTableLog, srcSize, maxSymbolValue, 1u);
}
