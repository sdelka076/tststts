//
// Group: outputChar
// Total functions: 1
//

//----- (0000000000719124) ----------------------------------------------------
__int64 __fastcall _outputChar(__int64 result, __int64 a2, int *a3, int a4, int a5)
{
  int v5; // w8
  int v6; // w9

  v5 = *a3;
  if ( !*a3 )
    goto LABEL_8;
  if ( !result )
    goto LABEL_17;
  if ( result != 10 )
  {
    if ( v5 >= a4 || *(v5 + a2 - 1) != 10 )
    {
      if ( v5 < a4 || result != 10 )
        goto LABEL_17;
      goto LABEL_12;
    }
LABEL_8:
    if ( a5 < 1 )
      goto LABEL_17;
    goto LABEL_13;
  }
  if ( v5 < a4 )
    goto LABEL_17;
LABEL_12:
  if ( a5 <= 0 )
    goto LABEL_17;
LABEL_13:
  v6 = 0;
  if ( v5 < a4 )
    goto LABEL_16;
  while ( 1 )
  {
    ++v6;
    *a3 = ++v5;
    if ( v6 >= a5 )
      break;
    if ( v5 < a4 )
    {
LABEL_16:
      *(a2 + v5) = 32;
      v5 = *a3;
    }
  }
LABEL_17:
  if ( v5 < a4 )
    *(a2 + v5) = result;
  if ( result )
    ++*a3;
  return result;
}
