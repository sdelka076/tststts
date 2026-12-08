//
// Group: ures_getLocaleInternal_58
// Total functions: 1
//

//----- (0000000000511800) ----------------------------------------------------
__int64 __fastcall _ures_getLocaleInternal_58(__int64 result, int *a2)
{
  if ( !a2 || *a2 > 0 )
    return 0;
  if ( result )
    return **(result + 8);
  *a2 = 1;
  return result;
}
