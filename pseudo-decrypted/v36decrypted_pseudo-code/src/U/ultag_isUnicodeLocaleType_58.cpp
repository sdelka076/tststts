//
// Group: ultag_isUnicodeLocaleType_58
// Total functions: 1
//

//----- (000000000097A644) ----------------------------------------------------
bool __fastcall _ultag_isUnicodeLocaleType_58(char *a1, int a2)
{
  int v2; // w20
  char *v3; // x19
  int v4; // w21
  bool v5; // cc
  int v6; // w0

  v2 = a2;
  v3 = a1;
  if ( a2 < 0 )
  {
    v2 = __strlen(a1);
    if ( v2 >= 1 )
      goto LABEL_3;
  }
  else if ( a2 >= 1 )
  {
LABEL_3:
    v4 = 0;
    while ( 1 )
    {
      v6 = *v3;
      if ( v6 == 45 )
      {
        v5 = v4 < 3;
        v4 = 0;
        if ( v5 )
          return 0;
      }
      else
      {
        if ( !_uprv_isASCIILetter_58(v6) && *v3 - 48 > 9 || v4 > 7 )
          return 0;
        ++v4;
      }
      --v2;
      ++v3;
      if ( v2 <= 0 )
        return v4 > 2;
    }
  }
  v4 = 0;
  return v4 > 2;
}
