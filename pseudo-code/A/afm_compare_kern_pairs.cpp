//
// Group: afm_compare_kern_pairs
// Total functions: 1
//

//----- (0000000000AD77E8) ----------------------------------------------------
int __fastcall _afm_compare_kern_pairs(const void *a, const void *b)
{
  unsigned __int64 v2; // x8
  unsigned __int64 v3; // x9
  bool v4; // cc
  int v5; // w8

  v2 = *(a + 1) | (*a << 16);
  v3 = *(b + 1) | (*b << 16);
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
