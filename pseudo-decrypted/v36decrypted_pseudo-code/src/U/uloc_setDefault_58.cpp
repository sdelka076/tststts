//
// Group: uloc_setDefault_58
// Total functions: 1
//

//----- (0000000000730144) ----------------------------------------------------
__int64 __fastcall _uloc_setDefault_58(__int64 a1, int *a2)
{
  if ( *a2 <= 0 )
    return _locale_set_default_58(a1);
  return a1;
}
