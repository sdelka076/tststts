//
// Group: compare_uni_maps
// Total functions: 1
//

//----- (0000000000AA2C78) ----------------------------------------------------
int __fastcall _compare_uni_maps(const void *a, const void *b)
{
  unsigned int v2; // w8
  unsigned int v3; // w11
  unsigned int v4; // w9
  unsigned int v5; // w10
  bool v6; // cf

  v2 = *a;
  v3 = *b;
  v4 = *a & 0x7FFFFFFF;
  v5 = *b & 0x7FFFFFFF;
  if ( v4 == v5 )
  {
    v6 = v2 >= v3;
    if ( v2 > v3 )
      return 1;
  }
  else
  {
    if ( v4 > v5 )
      return 1;
    v6 = v4 >= v5;
  }
  if ( v6 )
    return 0;
  else
    return -1;
}
