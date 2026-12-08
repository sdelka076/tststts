//
// Group: FSE_createCTable
// Total functions: 1
//

//----- (0000000000B8A10C) ----------------------------------------------------
FSE_CTable *__fastcall _FSE_createCTable(unsigned int maxSymbolValue, unsigned int tableLog)
{
  char v2; // w8

  if ( tableLog >= 0xF )
    v2 = 15;
  else
    v2 = tableLog;
  return __malloc(4LL * ((1 << (v2 - 1)) + 2 * maxSymbolValue + 3));
}
