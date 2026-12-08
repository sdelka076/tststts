//
// Group: utext_previous32From_58
// Total functions: 1
//

//----- (00000000001D0DA8) ----------------------------------------------------
__int64 __fastcall _utext_previous32From_58(__int64 a1, __int64 a2)
{
  __int64 v2; // x8
  __int64 v5; // x9
  __int64 v6; // x8
  unsigned int v7; // w21
  __int64 v8; // x8
  int v9; // w0
  int v10; // w8
  __int64 v11; // x8
  int v12; // w9
  int v13; // w9
  int v14; // w8
  __int64 v16; // x8
  int v17; // w0

  v2 = *(a1 + 32);
  if ( v2 < a2 && *(a1 + 16) >= a2 )
  {
    v16 = a2 - v2;
    if ( v16 <= *(a1 + 28) )
    {
      *(a1 + 40) = v16;
      goto LABEL_4;
    }
    v17 = (*(*(a1 + 56) + 72LL))(a1, a2);
    *(a1 + 40) = v17;
    if ( v17 )
      goto LABEL_4;
  }
  if ( !(*(*(a1 + 56) + 32LL))(a1, a2, 0) )
    return -1;
LABEL_4:
  v5 = *(a1 + 48);
  v6 = *(a1 + 40) - 1LL;
  *(a1 + 40) = v6;
  v7 = *(v5 + 2 * v6);
  if ( (v7 & 0xF800) != 0xD800 )
    return v7;
  v8 = *(a1 + 32);
  if ( v8 > a2 || *(a1 + 16) <= a2 )
  {
    (*(*(a1 + 56) + 32LL))(a1, a2, 1);
    v9 = *(a1 + 40);
  }
  else
  {
    v9 = a2 - v8;
    if ( *(a1 + 28) < a2 - v8 )
      v9 = (*(*(a1 + 56) + 72LL))(a1, a2);
    *(a1 + 40) = v9;
  }
  if ( v9 < *(a1 + 44) && *(*(a1 + 48) + 2LL * v9) >> 10 == 55 )
  {
    if ( !v9 )
    {
      (*(*(a1 + 56) + 32LL))(a1, *(a1 + 32), 0);
      v9 = *(a1 + 40);
    }
    v10 = v9 - 1;
    if ( v9 < 1 )
      goto LABEL_19;
    if ( *(*(a1 + 48) + 2LL * v10) >> 10 != 54 )
      goto LABEL_21;
    --v9;
    *(a1 + 40) = v10;
  }
  if ( v9 > 0 )
    goto LABEL_21;
LABEL_19:
  if ( !(*(*(a1 + 56) + 32LL))(a1, *(a1 + 32), 0) )
    return -1;
  v9 = *(a1 + 40);
LABEL_21:
  v11 = *(a1 + 48);
  v12 = v9 - 1;
  *(a1 + 40) = v9 - 1;
  v7 = *(v11 + 2LL * (v9 - 1));
  if ( (v7 & 0xFC00) == 0xDC00 )
  {
    if ( v9 <= 1 )
    {
      if ( !(*(*(a1 + 56) + 32LL))(a1, *(a1 + 32), 0) )
        return v7;
      v11 = *(a1 + 48);
      v12 = *(a1 + 40);
    }
    v13 = v12 - 1;
    v14 = *(v11 + 2LL * v13);
    if ( (v14 & 0xFC00) == 0xD800 )
    {
      v7 = v7 + (v14 << 10) - 56613888;
      *(a1 + 40) = v13;
    }
  }
  return v7;
}
