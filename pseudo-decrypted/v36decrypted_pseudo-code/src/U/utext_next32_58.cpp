//
// Group: utext_next32_58
// Total functions: 1
//

//----- (00000000008A3B6C) ----------------------------------------------------
__int64 __fastcall _utext_next32_58(__int64 a1)
{
  int v1; // w10
  __int64 v3; // x9
  int v4; // w8
  unsigned int v5; // w20
  int v6; // w9

  v1 = *(a1 + 40);
  if ( v1 >= *(a1 + 44) )
  {
    if ( !(*(*(a1 + 56) + 32LL))(a1, *(a1 + 16), 1) )
      return -1;
    v1 = *(a1 + 40);
  }
  v3 = *(a1 + 48);
  v4 = v1 + 1;
  *(a1 + 40) = v1 + 1;
  v5 = *(v3 + 2LL * v1);
  if ( (v5 & 0xFC00) == 0xD800 )
  {
    if ( v4 >= *(a1 + 44) )
    {
      if ( !(*(*(a1 + 56) + 32LL))(a1, *(a1 + 16), 1) )
        return v5;
      v3 = *(a1 + 48);
      v4 = *(a1 + 40);
    }
    v6 = *(v3 + 2LL * v4);
    if ( (v6 & 0xFC00) == 0xDC00 )
    {
      v5 = v6 + (v5 << 10) - 56613888;
      *(a1 + 40) = v4 + 1;
    }
  }
  return v5;
}
