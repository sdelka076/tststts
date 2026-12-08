//
// Group: uenum_unext_58
// Total functions: 1
//

//----- (0000000000549304) ----------------------------------------------------
__int64 __fastcall _uenum_unext_58(__int64 a1, __int64 a2, int *a3)
{
  __int64 (*v4)(void); // x3

  if ( !a1 || *a3 > 0 )
    return 0;
  v4 = *(a1 + 32);
  if ( v4 )
    return v4();
  *a3 = 16;
  return 0;
}
