//
// Group: utext_equals_58
// Total functions: 1
//

//----- (0000000000619FD4) ----------------------------------------------------
__int64 __fastcall _utext_equals_58(__int64 a1, __int64 a2)
{
  unsigned int v2; // w8
  __int64 v4; // x8
  __int64 v6; // x9
  __int64 v7; // x20
  __int64 v8; // x8
  __int64 v9; // x0

  v2 = 0;
  if ( a1 && a2 )
  {
    if ( *a1 == 878368812 && *a2 == 878368812 && (v4 = *(a1 + 56), v4 == *(a2 + 56)) && *(a1 + 72) == *(a2 + 72) )
    {
      v6 = *(a1 + 40);
      if ( v6 <= *(a1 + 28) )
        v7 = *(a1 + 32) + v6;
      else
        v7 = (*(v4 + 64))();
      v8 = *(a2 + 40);
      if ( v8 <= *(a2 + 28) )
        v9 = *(a2 + 32) + v8;
      else
        v9 = (*(*(a2 + 56) + 64LL))(a2);
      return v7 == v9;
    }
    else
    {
      return 0;
    }
  }
  return v2;
}
