//
// Group: MatchFinder_Free
// Total functions: 1
//

//----- (00000000004447EC) ----------------------------------------------------
__int64 __fastcall _MatchFinder_Free(__int64 a1, __int64 a2)
{
  __int64 result; // x0
  int v5; // w8

  result = (*(a2 + 8))(a2, *(a1 + 40));
  v5 = *(a1 + 100);
  *(a1 + 40) = 0;
  if ( !v5 )
  {
    result = (*(a2 + 8))(a2, *(a1 + 64));
    *(a1 + 64) = 0;
  }
  return result;
}
