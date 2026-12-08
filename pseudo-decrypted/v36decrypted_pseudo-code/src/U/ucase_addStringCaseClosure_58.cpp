//
// Group: ucase_addStringCaseClosure_58
// Total functions: 1
//

//----- (000000000097C8D8) ----------------------------------------------------
__int64 __fastcall _ucase_addStringCaseClosure_58(__int64 a1, unsigned __int16 *a2, int a3, _QWORD *a4)
{
  __int64 result; // x0
  unsigned __int16 *v6; // x11
  __int64 v7; // x23
  int v8; // w9
  __int64 v9; // x22
  int v11; // w10
  unsigned __int16 *v12; // x11
  int v13; // w17
  int v14; // w13
  unsigned __int16 *v15; // x24
  unsigned __int16 *v16; // x15
  int v17; // w16
  unsigned __int16 *v18; // x14
  int v19; // w17
  int v20; // t1
  unsigned int v21; // w21
  int v22; // w8
  int v23; // w9

  result = 0;
  if ( a3 >= 2 )
  {
    if ( a2 )
    {
      v6 = *(a1 + 24);
      if ( v6 )
      {
        LODWORD(v7) = v6[2];
        if ( v7 >= a3 && (v8 = *v6) != 0 )
        {
          v9 = v6[1];
          v11 = 0;
          v12 = &v6[v9];
LABEL_12:
          v14 = (v11 + v8) / 2;
          v15 = &v12[v14 * v9];
          v16 = a2;
          v17 = a3;
          v18 = v15;
          do
          {
            v20 = *v18++;
            v19 = v20;
            if ( !v20 )
            {
              v13 = 1;
LABEL_8:
              if ( v13 >= 0 )
                v11 = v14 + 1;
              else
                v8 = (v11 + v8) / 2;
              if ( v11 >= v8 )
                return 0;
              goto LABEL_12;
            }
            v13 = *v16 - v19;
            if ( v13 )
              goto LABEL_8;
            --v17;
            ++v16;
          }
          while ( v17 > 0 );
          if ( v7 != a3 )
          {
            v13 = a3 - v7;
            if ( *v18 )
              goto LABEL_8;
          }
          if ( v7 < v9 && (v21 = v15[v7]) != 0 )
          {
            while ( 1 )
            {
              v22 = v7;
              v7 = v7 + 1LL;
              if ( (v21 & 0xFC00) == 0xD800 )
              {
                v23 = v15[v7];
                LODWORD(v7) = v22 + 2;
                v21 = v23 + (v21 << 10) - 56613888;
              }
              (a4[1])(*a4, v21);
              _ucase_addCaseClosure_58(a1, v21, a4);
              result = 1;
              if ( v7 >= v9 )
                break;
              v21 = v15[v7];
              if ( !v15[v7] )
                return 1;
            }
          }
          else
          {
            return 1;
          }
        }
        else
        {
          return 0;
        }
      }
    }
  }
  return result;
}
