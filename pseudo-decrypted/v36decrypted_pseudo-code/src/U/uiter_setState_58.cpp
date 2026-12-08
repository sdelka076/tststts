//
// Group: uiter_setState_58
// Total functions: 1
//

//----- (000000000089C6E0) ----------------------------------------------------
__int64 __fastcall _uiter_setState_58(__int64 result, __int64 a2, int *a3)
{
  __int64 (*v3)(void); // x3

  if ( a3 && *a3 <= 0 )
  {
    if ( result )
    {
      v3 = *(result + 104);
      if ( v3 )
        return v3();
      else
        *a3 = 16;
    }
    else
    {
      *a3 = 1;
    }
  }
  return result;
}
