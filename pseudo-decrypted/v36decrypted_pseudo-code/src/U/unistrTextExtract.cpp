//
// Group: unistrTextExtract
// Total functions: 1
//

//----- (000000000069A92C) ----------------------------------------------------
__int64 __fastcall unistrTextExtract(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, int *a6)
{
  __int64 v6; // x23
  int v12; // w25
  unsigned int v13; // w24
  int Char32Start; // w26
  int v15; // w25

  v6 = *(a1 + 72);
  if ( *(v6 + 8) < 0 )
    v12 = *(v6 + 12);
  else
    v12 = *(v6 + 8) >> 5;
  if ( *a6 <= 0 )
  {
    if ( a5 < 0 || !a4 && a5 )
      *a6 = 1;
    if ( a2 < 0 || a2 > a3 )
    {
      v13 = 0;
      *a6 = 8;
      return v13;
    }
    Char32Start = v12;
    if ( v12 > a2 )
    {
      Char32Start = icu_58::UnicodeString::getChar32Start(v6, a2);
      if ( v12 <= a3 )
      {
LABEL_14:
        v13 = v12 - Char32Start;
        if ( a4 )
          goto LABEL_15;
        goto LABEL_23;
      }
    }
    else if ( v12 <= a3 )
    {
      goto LABEL_14;
    }
    v13 = icu_58::UnicodeString::getChar32Start(v6, a3) - Char32Start;
    if ( a4 )
    {
LABEL_15:
      if ( a5 >= 1 )
      {
        if ( v13 <= a5 )
          v15 = v13;
        else
          v15 = a5;
        icu_58::UnicodeString::doExtract(v6, Char32Start, v15, a4, 0);
        Char32Start += v15;
      }
    }
LABEL_23:
    *(a1 + 40) = Char32Start;
    _u_terminateUChars_58(a4, a5, v13, a6);
    return v13;
  }
  return 0;
}
