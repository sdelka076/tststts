//
// Group: ultag_isUnicodeLocaleKey_58
// Total functions: 1
//

//----- (0000000000592AF0) ----------------------------------------------------
bool __fastcall _ultag_isUnicodeLocaleKey_58(char *a1, int a2)
{
  if ( a2 < 0 )
  {
    if ( __strlen(a1) != 2 )
      return 0;
  }
  else if ( a2 != 2 )
  {
    return 0;
  }
  return (_uprv_isASCIILetter_58(*a1) || *a1 - 48 <= 9) && (_uprv_isASCIILetter_58(a1[1]) || a1[1] - 48 <= 9);
}
