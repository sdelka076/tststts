//
// Group: FSE_buildCTable_rle
// Total functions: 2
//

//----- (0000000000181320) ----------------------------------------------------
// attributes: thunk
size_t __fastcall __FSE_buildCTable_rle(FSE_CTable *ct, BYTE symbolValue)
{
  return _FSE_buildCTable_rle(ct, symbolValue);
}

//----- (0000000000B8A620) ----------------------------------------------------
size_t __fastcall _FSE_buildCTable_rle(FSE_CTable *ct, BYTE symbolValue)
{
  *ct = 0;
  ct[1] = 0;
  *(ct + 1) = symbolValue;
  *&ct[2 * symbolValue + 2] = 0;
  return 0;
}
