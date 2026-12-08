//
// Group: uloc_kw_countKeywords
// Total functions: 1
//

//----- (00000000008EF128) ----------------------------------------------------
__int64 __fastcall uloc_kw_countKeywords(__int64 a1)
{
  const char *v1; // x19
  unsigned int v2; // w20
  const char *v3; // x19
  int v4; // t1

  v1 = **(a1 + 8);
  if ( *v1 )
  {
    v2 = 0;
    do
    {
      ++v2;
      v3 = &v1[__strlen(v1)];
      v4 = *(v3 + 1);
      v1 = v3 + 1;
    }
    while ( v4 );
  }
  else
  {
    return 0;
  }
  return v2;
}
