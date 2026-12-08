//
// Group: HUF_getNbBits
// Total functions: 2
//

//----- (0000000000182B20) ----------------------------------------------------
// attributes: thunk
U32 __fastcall __HUF_getNbBits(const void *symbolTable, U32 symbolValue)
{
  return _HUF_getNbBits(symbolTable, symbolValue);
}

//----- (0000000000B8BBD0) ----------------------------------------------------
U32 __fastcall _HUF_getNbBits(const void *symbolTable, U32 symbolValue)
{
  return *(symbolTable + 4 * symbolValue + 2);
}
