//
// Group: ubrk_safeClone_58
// Total functions: 1
//

//----- (00000000001ACC6C) ----------------------------------------------------
__int64 __fastcall _ubrk_safeClone_58(__int64 result, __int64 a2, int *a3, int *a4)
{
  int v5; // w8
  int v6; // w8

  if ( !a4 || *a4 > 0 )
    return 0;
  if ( result )
  {
    if ( a3 )
    {
      v5 = *a3;
      *a3 = 1;
      if ( !v5 )
        return 0;
    }
    result = (*(*result + 32LL))(result);
    if ( result )
      v6 = -126;
    else
      v6 = 7;
  }
  else
  {
    v6 = 1;
  }
  *a4 = v6;
  return result;
}
