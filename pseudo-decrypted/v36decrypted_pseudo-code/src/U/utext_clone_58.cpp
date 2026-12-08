//
// Group: utext_clone_58
// Total functions: 1
//

//----- (000000000095B158) ----------------------------------------------------
__int64 __fastcall _utext_clone_58(__int64 result, __int64 a2, __int64 a3, char a4, int *a5)
{
  if ( *a5 <= 0 )
  {
    result = (*(*(a2 + 56) + 16LL))(result, a2, a3, a5);
    if ( *a5 <= 0 )
    {
      if ( result )
      {
        if ( a4 )
          *(result + 8) &= ~8u;
      }
      else
      {
        *a5 = 7;
      }
    }
  }
  return result;
}
