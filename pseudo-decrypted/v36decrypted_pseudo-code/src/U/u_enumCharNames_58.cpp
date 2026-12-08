//
// Group: u_enumCharNames_58
// Total functions: 1
//

//----- (00000000002548B0) ----------------------------------------------------
__int64 __fastcall _u_enumCharNames_58(
        __int64 result,
        unsigned int a2,
        unsigned __int8 (__fastcall *a3)(__int64, _QWORD, __int64, char *, _QWORD),
        __int64 a4,
        signed int a5,
        int *a6)
{
  unsigned int v8; // w22
  unsigned int v9; // w23
  unsigned int *v11; // x0
  int *v12; // x8
  int v13; // w26
  __int64 v14; // x24
  unsigned int v15; // w2
  unsigned int v16; // w8

  if ( a6 && *a6 <= 0 )
  {
    if ( a3 && a5 < 4 )
    {
      if ( a2 >= 0x110000 )
        v8 = 1114112;
      else
        v8 = a2;
      v9 = result;
      if ( v8 > result )
      {
        result = icu_58::isDataLoaded(a6);
        if ( result )
        {
          v11 = icu_58::uCharNames;
          v12 = (icu_58::uCharNames + *(icu_58::uCharNames + 12));
          v13 = *v12;
          if ( !*v12 )
            return icu_58::enumNames(v11, v9, v8, a3, a4, a5);
          v14 = (v12 + 1);
          while ( 1 )
          {
            v15 = *v14;
            if ( v9 < *v14 )
            {
              v11 = icu_58::uCharNames;
              if ( v8 <= v15 )
                return icu_58::enumNames(v11, v9, v8, a3, a4, a5);
              result = icu_58::enumNames(icu_58::uCharNames, v9, v15, a3, a4, a5);
              if ( !result )
                return result;
              v9 = *v14;
            }
            v16 = *(v14 + 4);
            if ( v9 <= v16 )
            {
              if ( v8 <= v16 + 1 )
                return icu_58::enumAlgNames(v14, v9, v8, a3, a4, a5);
              result = icu_58::enumAlgNames(v14, v9, v16 + 1, a3, a4, a5);
              if ( !result )
                return result;
              v9 = *(v14 + 4) + 1;
            }
            --v13;
            v14 += *(v14 + 10);
            if ( !v13 )
            {
              v11 = icu_58::uCharNames;
              return icu_58::enumNames(v11, v9, v8, a3, a4, a5);
            }
          }
        }
      }
    }
    else
    {
      *a6 = 1;
    }
  }
  return result;
}
// 1201B70: using guessed type __int64 icu_58::uCharNames;
