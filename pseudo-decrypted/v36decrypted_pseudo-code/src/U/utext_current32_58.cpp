//
// Group: utext_current32_58
// Total functions: 1
//

//----- (00000000002A6130) ----------------------------------------------------
__int64 __fastcall _utext_current32_58(__int64 a1)
{
  int v1; // w22
  __int64 v3; // x8
  unsigned int v4; // w19
  __int64 v5; // x9
  unsigned int v6; // w23
  __int64 v7; // x21
  char v8; // w0

  v1 = *(a1 + 40);
  if ( v1 == *(a1 + 44) )
  {
    if ( !(*(*(a1 + 56) + 32LL))(a1, *(a1 + 16), 1) )
      return -1;
    v1 = *(a1 + 40);
  }
  v3 = *(a1 + 48);
  v4 = *(v3 + 2LL * v1);
  if ( (v4 & 0xFC00) != 0xD800 )
    return v4;
  v5 = v1 + 1LL;
  if ( v5 >= *(a1 + 44) )
  {
    v7 = *(a1 + 16);
    if ( (*(*(a1 + 56) + 32LL))(a1, v7, 1) )
      v6 = *(*(a1 + 48) + 2LL * *(a1 + 40));
    else
      v6 = 0;
    v8 = (*(*(a1 + 56) + 32LL))(a1, v7, 0);
    *(a1 + 40) = v1;
    if ( v8 )
      goto LABEL_11;
    return -1;
  }
  v6 = *(v3 + 2 * v5);
LABEL_11:
  if ( v6 >> 10 == 55 )
    return v6 + (v4 << 10) - 56613888;
  return v4;
}
