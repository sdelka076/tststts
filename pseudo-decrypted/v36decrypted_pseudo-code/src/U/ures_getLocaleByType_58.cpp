//
// Group: ures_getLocaleByType_58
// Total functions: 1
//

//----- (00000000006C1BD4) ----------------------------------------------------
__int64 __fastcall _ures_getLocaleByType_58(__int64 result, int a2, int *a3)
{
  if ( !a3 || *a3 > 0 )
    return 0;
  if ( result )
  {
    if ( a2 == 1 )
      return **(result + 24);
    if ( !a2 )
      return **(result + 8);
    result = 0;
  }
  *a3 = 1;
  return result;
}
