//
// Group: utext_setNativeIndex_58
// Total functions: 1
//

//----- (00000000008A72BC) ----------------------------------------------------
__int64 __fastcall _utext_setNativeIndex_58(__int64 a1, __int64 a2)
{
  __int64 v2; // x8
  int v4; // w9
  __int64 result; // x0
  int v6; // w8
  bool v7; // vf
  int v8; // w8

  v2 = *(a1 + 32);
  if ( v2 > a2 || *(a1 + 16) <= a2 )
  {
    (*(*(a1 + 56) + 32LL))(a1);
    result = *(a1 + 40);
  }
  else
  {
    v4 = *(a1 + 28);
    result = (a2 - v2);
    if ( v4 < result )
      result = (*(*(a1 + 56) + 72LL))(a1);
    *(a1 + 40) = result;
  }
  if ( result < *(a1 + 44) && *(*(a1 + 48) + 2LL * result) >> 10 == 55 )
  {
    if ( !result )
      result = (*(*(a1 + 56) + 32LL))(a1, *(a1 + 32), 0);
    v6 = *(a1 + 40);
    v7 = __OFSUB__(v6, 1);
    v8 = v6 - 1;
    if ( v8 < 0 == v7 && *(*(a1 + 48) + 2LL * v8) >> 10 == 54 )
      *(a1 + 40) = v8;
  }
  return result;
}
