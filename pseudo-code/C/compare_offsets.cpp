//
// Group: compare_offsets
// Total functions: 1
//

//----- (0000000000AACD38) ----------------------------------------------------
int __fastcall _compare_offsets(const void *a, const void *b)
{
  unsigned __int64 v2; // x8
  unsigned __int64 v3; // x9
  bool v4; // cc
  int v5; // w8

  v2 = *(*a + 8LL);
  v3 = *(*b + 8LL);
  v4 = v2 > v3;
  if ( v2 >= v3 )
    v5 = 0;
  else
    v5 = -1;
  if ( v4 )
    return 1;
  else
    return v5;
}
