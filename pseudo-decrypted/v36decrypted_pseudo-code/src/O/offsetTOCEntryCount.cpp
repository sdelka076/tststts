//
// Group: offsetTOCEntryCount
// Total functions: 1
//

//----- (00000000007FFA2C) ----------------------------------------------------
__int64 __fastcall _offsetTOCEntryCount(__int64 a1)
{
  unsigned int *v1; // x8

  v1 = *(a1 + 16);
  if ( v1 )
    return *v1;
  else
    return 0;
}
