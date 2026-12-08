//
// Group: ubidi_invertMap_58
// Total functions: 1
//

//----- (000000000043FF24) ----------------------------------------------------
char *__fastcall _ubidi_invertMap_58(char *result, void *a2, int a3)
{
  int v4; // w19
  char *v5; // x21
  int v6; // w9
  unsigned __int64 v7; // x10
  int v8; // w8
  int v9; // w11
  int v10; // t1
  unsigned int v11; // w12
  char *v12; // x8
  __int64 v13; // x9

  if ( result )
  {
    if ( a2 )
    {
      v4 = a3;
      if ( a3 >= 1 )
      {
        v5 = result;
        v6 = 0;
        v7 = &result[4 * a3];
        v8 = -1;
        do
        {
          v10 = *(v7 - 4);
          v7 -= 4LL;
          v9 = v10;
          v11 = ~v10;
          if ( v10 > v8 )
            v8 = v9;
          v6 += v11 >> 31;
        }
        while ( v7 > result );
        if ( v6 <= v8 )
          result = __memset(a2, 255, 4LL * (v8 + 1));
        v12 = &v5[4 * v4 - 4];
        do
        {
          v13 = *v12;
          --v4;
          if ( (v13 & 0x80000000) == 0 )
            *(a2 + v13) = v4;
          v12 -= 4;
        }
        while ( v4 > 0 );
      }
    }
  }
  return result;
}
