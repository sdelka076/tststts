//
// Group: isRegionSubtag
// Total functions: 1
//

//----- (000000000054BC4C) ----------------------------------------------------
bool __fastcall _isRegionSubtag(char *a1, int a2)
{
  if ( a2 < 0 )
  {
    a2 = __strlen(a1);
    if ( a2 != 3 )
      return a2 == 2 && _uprv_isASCIILetter_58(*a1) && _uprv_isASCIILetter_58(a1[1]);
    return *a1 - 48 <= 9 && a1[1] - 48 <= 9 && a1[2] - 48 < 0xA;
  }
  if ( a2 == 3 )
    return *a1 - 48 <= 9 && a1[1] - 48 <= 9 && a1[2] - 48 < 0xA;
  return a2 == 2 && _uprv_isASCIILetter_58(*a1) && _uprv_isASCIILetter_58(a1[1]);
}
