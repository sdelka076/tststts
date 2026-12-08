//
// Group: utext_previous32_58
// Total functions: 1
//

//----- (00000000006C20EC) ----------------------------------------------------
__int64 __fastcall _utext_previous32_58(__int64 a1)
{
  int v1; // w10
  __int64 v3; // x8
  int v4; // w9
  unsigned int v5; // w20
  int v6; // w9
  int v7; // w8

  v1 = *(a1 + 40);
  if ( v1 <= 0 )
  {
    if ( !(*(*(a1 + 56) + 32LL))(a1, *(a1 + 32), 0) )
      return -1;
    v1 = *(a1 + 40);
  }
  v3 = *(a1 + 48);
  v4 = v1 - 1;
  *(a1 + 40) = v1 - 1;
  v5 = *(v3 + 2LL * (v1 - 1));
  if ( (v5 & 0xFC00) == 0xDC00 )
  {
    if ( v1 <= 1 )
    {
      if ( !(*(*(a1 + 56) + 32LL))(a1, *(a1 + 32), 0) )
        return v5;
      v3 = *(a1 + 48);
      v4 = *(a1 + 40);
    }
    v6 = v4 - 1;
    v7 = *(v3 + 2LL * v6);
    if ( (v7 & 0xFC00) == 0xD800 )
    {
      v5 = v5 + (v7 << 10) - 56613888;
      *(a1 + 40) = v6;
    }
  }
  return v5;
}
