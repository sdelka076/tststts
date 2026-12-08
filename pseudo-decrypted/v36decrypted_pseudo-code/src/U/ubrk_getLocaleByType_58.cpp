//
// Group: ubrk_getLocaleByType_58
// Total functions: 1
//

//----- (000000000060940C) ----------------------------------------------------
__int64 __fastcall _ubrk_getLocaleByType_58(__int64 a1, int a2, int *a3)
{
  if ( a1 )
    return icu_58::BreakIterator::getLocaleID(a1, a2, a3);
  if ( *a3 <= 0 )
    *a3 = 1;
  return 0;
}
