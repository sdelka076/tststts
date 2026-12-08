//
// Group: uenum_count_58
// Total functions: 1
//

//----- (00000000007FF63C) ----------------------------------------------------
__int64 __fastcall _uenum_count_58(__int64 a1, int *a2)
{
  __int64 (*v3)(void); // x2

  if ( !a1 || *a2 > 0 )
    return 0xFFFFFFFFLL;
  v3 = *(a1 + 24);
  if ( v3 )
    return v3();
  *a2 = 16;
  return 0xFFFFFFFFLL;
}
