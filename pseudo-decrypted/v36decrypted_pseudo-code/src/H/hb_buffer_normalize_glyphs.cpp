//
// Group: hb_buffer_normalize_glyphs
// Total functions: 1
//

//----- (00000000003EEA54) ----------------------------------------------------
_QWORD *__fastcall _hb_buffer_normalize_glyphs(_QWORD *result)
{
  __int64 v1; // x19
  _QWORD *v2; // x20
  unsigned int v3; // w1
  unsigned int v4; // w22
  __int64 v5; // x23
  __int64 v6; // x21
  _DWORD *v7; // x24

  v1 = *(result + 38);
  if ( v1 )
  {
    v2 = result;
    v3 = 0;
    v4 = result[14] & 0xFFFFFFFD;
    if ( v1 != 1 )
    {
      v5 = result[21];
      v6 = 1;
      v7 = (v5 + 28);
      do
      {
        if ( *(v5 + 20LL * v3 + 8) != *v7 )
        {
          normalize_glyphs_cluster(v2, v3, v6, v4 == 5);
          v3 = v6;
        }
        ++v6;
        v7 += 5;
      }
      while ( v1 != v6 );
    }
    return normalize_glyphs_cluster(v2, v3, v1, v4 == 5);
  }
  return result;
}
