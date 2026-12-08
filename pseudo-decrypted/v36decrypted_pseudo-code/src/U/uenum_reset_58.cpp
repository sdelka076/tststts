//
// Group: uenum_reset_58
// Total functions: 1
//

//----- (000000000087BFF8) ----------------------------------------------------
__int64 __fastcall _uenum_reset_58(__int64 result, int *a2)
{
  __int64 (*v2)(void); // x2

  if ( result && *a2 <= 0 )
  {
    v2 = *(result + 48);
    if ( v2 )
      return v2();
    else
      *a2 = 16;
  }
  return result;
}
