//
// Group: FSE_buildDTable_rle
// Total functions: 1
//

//----- (0000000000B87220) ----------------------------------------------------
size_t __fastcall _FSE_buildDTable_rle(FSE_DTable *dt, BYTE symbolValue)
{
  *dt = 0;
  *(dt + 2) = 0;
  *(dt + 6) = symbolValue;
  *(dt + 7) = 0;
  return 0;
}
