//
// Group: utext_getPreviousNativeIndex_58
// Total functions: 1
//

//----- (0000000000317E14) ----------------------------------------------------
__int64 __fastcall _utext_getPreviousNativeIndex_58(__int64 a1)
{
  __int64 v1; // x9
  __int64 v3; // x8
  __int64 v4; // x9
  __int64 result; // x0
  __int64 v6; // x1
  __int64 v7; // x20
  __int64 v8; // x10
  int v9; // w8
  int v10; // w8
  __int64 v11; // x0
  __int64 v12; // x10
  int v13; // w9

  v1 = *(a1 + 40);
  if ( v1 < 1 )
  {
    v6 = *(a1 + 32);
    if ( !v1 && !v6 )
      return 0;
    if ( !(*(*(a1 + 56) + 32LL))(a1, v6, 0) )
      goto LABEL_16;
    LODWORD(v1) = *(a1 + 40);
    LODWORD(v3) = v1 - 1;
  }
  else
  {
    v3 = v1 - 1;
    if ( *(*(a1 + 48) + 2 * (v1 - 1)) >> 10 != 55 )
    {
      if ( v3 > *(a1 + 28) )
      {
        v4 = *(a1 + 56);
        *(a1 + 40) = v3;
        result = (*(v4 + 64))(a1);
        ++*(a1 + 40);
        return result;
      }
      return *(a1 + 32) + v3;
    }
  }
  v8 = *(a1 + 48);
  *(a1 + 40) = v3;
  if ( *(v8 + 2LL * v3) >> 10 == 55 )
  {
    if ( v1 > 1 )
      goto LABEL_14;
    if ( (*(*(a1 + 56) + 32LL))(a1, *(a1 + 32), 0) )
    {
      v8 = *(a1 + 48);
      LODWORD(v3) = *(a1 + 40);
LABEL_14:
      v9 = v3 - 1;
      if ( *(v8 + 2LL * v9) >> 10 == 54 )
        *(a1 + 40) = v9;
    }
  }
LABEL_16:
  v10 = *(a1 + 40);
  if ( v10 <= *(a1 + 28) )
  {
    v7 = *(a1 + 32) + v10;
  }
  else
  {
    v11 = (*(*(a1 + 56) + 64LL))(a1);
    v10 = *(a1 + 40);
    v7 = v11;
  }
  if ( v10 >= *(a1 + 44) )
  {
    if ( !(*(*(a1 + 56) + 32LL))(a1, *(a1 + 16), 1) )
      return v7;
    v10 = *(a1 + 40);
  }
  v12 = *(a1 + 48);
  v13 = v10 + 1;
  *(a1 + 40) = v10 + 1;
  if ( *(v12 + 2LL * v10) >> 10 == 54 )
  {
    if ( v13 >= *(a1 + 44) )
    {
      if ( !(*(*(a1 + 56) + 32LL))(a1, *(a1 + 16), 1) )
        return v7;
      v12 = *(a1 + 48);
      v13 = *(a1 + 40);
    }
    if ( *(v12 + 2LL * v13) >> 10 == 55 )
      *(a1 + 40) = v13 + 1;
  }
  return v7;
}
