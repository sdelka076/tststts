//
// Group: u_charName_58
// Total functions: 1
//

//----- (00000000007F0EBC) ----------------------------------------------------
__int64 __fastcall _u_charName_58(unsigned int a1, int a2, char *a3, int a4, int *a5)
{
  int *v11; // x8
  int v12; // w9
  __int64 v13; // x8
  unsigned __int16 AlgName; // w0
  __int64 v15; // x0
  int v16; // w1
  unsigned int v17; // w2

  if ( !a5 || *a5 > 0 )
    return 0;
  if ( a2 > 3 || a4 < 0 || !a3 && a4 >= 1 )
  {
    *a5 = 1;
    return 0;
  }
  if ( HIWORD(a1) <= 0x10u && icu_58::isDataLoaded(a5) )
  {
    v11 = (icu_58::uCharNames + *(icu_58::uCharNames + 12));
    v12 = *v11;
    if ( *v11 )
    {
      v13 = (v11 + 1);
      while ( *v13 > a1 || *(v13 + 4) < a1 )
      {
        --v12;
        v13 += *(v13 + 10);
        if ( !v12 )
          goto LABEL_18;
      }
      AlgName = icu_58::getAlgName(v13, a1, a2, a3, a4);
    }
    else
    {
LABEL_18:
      if ( a2 == 2 )
      {
        AlgName = icu_58::getName(icu_58::uCharNames, a1, 2, a3, a4);
        if ( !AlgName )
          AlgName = icu_58::getExtName(a1, a3, a4);
      }
      else
      {
        AlgName = icu_58::getName(icu_58::uCharNames, a1, a2, a3, a4);
      }
    }
    v17 = AlgName;
    v15 = a3;
    v16 = a4;
  }
  else
  {
    v15 = a3;
    v16 = a4;
    v17 = 0;
  }
  return _u_terminateChars_58(v15, v16, v17, a5);
}
// 1201B70: using guessed type __int64 icu_58::uCharNames;
