//
// Group: isPrivateuseValueSubtag
// Total functions: 1
//

//----- (0000000000659FA8) ----------------------------------------------------
__int64 __fastcall _isPrivateuseValueSubtag(char *a1, unsigned int a2)
{
  char *v2; // x19
  __int64 v3; // x20

  v2 = a1;
  if ( (a2 & 0x80000000) != 0 )
    a2 = __strlen(a1);
  if ( a2 - 1 <= 7 )
  {
    v3 = a2;
    while ( _uprv_isASCIILetter_58(*v2) || *v2 - 48 <= 9 )
    {
      --v3;
      ++v2;
      if ( !v3 )
        return 1;
    }
  }
  return 0;
}
