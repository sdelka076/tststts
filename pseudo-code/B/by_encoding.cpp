//
// Group: by_encoding
// Total functions: 1
//

//----- (0000000000AD0680) ----------------------------------------------------
int __fastcall _by_encoding(const void *a, const void *b)
{
  __int64 v2; // x8
  __int64 v3; // x9
  bool v4; // cc
  _BOOL4 v5; // w8

  v2 = *(a + 1);
  v3 = *(b + 1);
  v4 = v2 < v3;
  v5 = v2 > v3;
  if ( v4 )
    return -1;
  else
    return v5;
}
