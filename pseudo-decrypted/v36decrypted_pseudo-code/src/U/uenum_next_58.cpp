//
// Group: uenum_next_58
// Total functions: 1
//

//----- (00000000001BF4CC) ----------------------------------------------------
__int64 __fastcall _uenum_next_58(__int64 result, __int64 a2, int *a3)
{
  __int64 (*v3)(void); // x8

  _ReadStatusReg(TPIDR_EL0);
  if ( result )
  {
    if ( *a3 <= 0 )
    {
      v3 = *(result + 40);
      if ( v3 )
      {
        return v3();
      }
      else
      {
        *a3 = 16;
        return 0;
      }
    }
    else
    {
      return 0;
    }
  }
  return result;
}
