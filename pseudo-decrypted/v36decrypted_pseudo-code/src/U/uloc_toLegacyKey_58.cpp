//
// Group: uloc_toLegacyKey_58
// Total functions: 1
//

//----- (00000000007108B4) ----------------------------------------------------
__int64 __fastcall _uloc_toLegacyKey_58(char *a1)
{
  __int64 result; // x0
  char v3; // w0
  unsigned __int8 *v4; // x20
  int v5; // t1

  result = _ulocimp_toLegacyKey_58(a1);
  if ( !result )
  {
    v3 = *a1;
    if ( *a1 )
    {
      v4 = (a1 + 1);
      while ( _uprv_isASCIILetter_58(v3) || *(v4 - 1) - 48 <= 9 )
      {
        v5 = *v4++;
        v3 = v5;
        if ( !v5 )
          return a1;
      }
      return 0;
    }
    else
    {
      return a1;
    }
  }
  return result;
}
