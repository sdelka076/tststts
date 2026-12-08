//
// Group: outputString
// Total functions: 1
//

//----- (00000000008EF3C8) ----------------------------------------------------
const char *__fastcall _outputString(const char *result, __int64 a2, int *a3, int a4, int a5)
{
  int v5; // w11
  const char *v6; // x9
  __int64 v7; // x8
  int v8; // w12
  int v9; // w13

  v5 = *a3;
  v6 = "*NULL*";
  v7 = 0;
  if ( result )
    v6 = result;
  v8 = *v6;
  if ( !v5 )
    goto LABEL_11;
  while ( 1 )
  {
    if ( v8 )
    {
      if ( v8 == 10 )
      {
        if ( a5 >= 1 && v5 >= a4 )
        {
LABEL_14:
          v9 = 0;
          if ( v5 < a4 )
            goto LABEL_17;
          while ( 1 )
          {
            ++v9;
            *a3 = ++v5;
            if ( v9 >= a5 )
              break;
            if ( v5 < a4 )
            {
LABEL_17:
              *(a2 + v5) = 32;
              v5 = *a3;
            }
          }
        }
        goto LABEL_18;
      }
      if ( v5 < a4 && *(a2 + v5 - 1) == 10 )
      {
LABEL_11:
        if ( a5 >= 1 )
          goto LABEL_14;
      }
    }
LABEL_18:
    if ( v5 < a4 )
      *(a2 + v5) = v8;
    if ( !v8 )
      return result;
    ++v7;
    v5 = *a3 + 1;
    *a3 = v5;
    v8 = v6[v7];
    if ( !v5 )
      goto LABEL_11;
  }
}
// 8EF444: conditional instruction was optimized away because w12.4 is in (1..9|B..FF)
