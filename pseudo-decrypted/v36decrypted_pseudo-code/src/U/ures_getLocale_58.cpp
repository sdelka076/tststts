//
// Group: ures_getLocale_58
// Total functions: 1
//

//----- (00000000002880CC) ----------------------------------------------------
__int64 __fastcall _ures_getLocale_58(__int64 result, int *a2)
{
  if ( !a2 || *a2 > 0 )
    return 0;
  if ( result )
    return **(result + 8);
  *a2 = 1;
  return result;
}
