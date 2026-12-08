//
// Group: FSE_NCountWriteBound
// Total functions: 1
//

//----- (0000000000B89E28) ----------------------------------------------------
size_t __fastcall _FSE_NCountWriteBound(unsigned int maxSymbolValue, unsigned int tableLog)
{
  if ( maxSymbolValue )
    return (((maxSymbolValue + 1) * tableLog) >> 3) + 3;
  else
    return 512;
}
