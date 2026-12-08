//
// Group: isScriptSubtag
// Total functions: 1
//

//----- (00000000005D2F68) ----------------------------------------------------
bool __fastcall _isScriptSubtag(char *a1, int a2)
{
  if ( a2 < 0 )
  {
    if ( __strlen(a1) != 4 )
      return 0;
  }
  else if ( a2 != 4 )
  {
    return 0;
  }
  if ( _uprv_isASCIILetter_58(*a1) && _uprv_isASCIILetter_58(a1[1]) && _uprv_isASCIILetter_58(a1[2]) )
    return _uprv_isASCIILetter_58(a1[3]);
  return 0;
}
