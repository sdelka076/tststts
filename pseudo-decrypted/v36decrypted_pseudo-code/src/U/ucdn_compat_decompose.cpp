//
// Group: ucdn_compat_decompose
// Total functions: 1
//

//----- (00000000008A7390) ----------------------------------------------------
unsigned __int64 __fastcall _ucdn_compat_decompose(unsigned int a1, int *a2)
{
  __int64 v2; // x8
  unsigned __int16 *v3; // x8
  unsigned __int64 result; // x0
  unsigned __int16 *v5; // x10
  unsigned __int64 v6; // x11
  int v7; // w13
  int v8; // w12

  if ( HIWORD(a1) <= 0x10u )
    v2 = decomp_index2[a1 & 0xF | (16LL * decomp_index1[(a1 >> 4) & 0x3F | (decomp_index0[a1 >> 10] << 6)])];
  else
    v2 = 0;
  v3 = (&decomp_data + 2 * v2);
  result = *v3 >> 8;
  if ( result )
  {
    v5 = v3 + 1;
    v6 = *v3 >> 8;
    do
    {
      v8 = *v5;
      if ( (~v8 & 0xD800) != 0 )
      {
        ++v5;
      }
      else
      {
        v7 = v5[1];
        v5 += 2;
        v8 = v7 + (v8 << 10) - 56613888;
      }
      --v6;
      *a2++ = v8;
    }
    while ( v6 );
  }
  return result;
}
// E0196E: using guessed type unsigned __int16 decomp_index2[7648];
// 105BE16: using guessed type unsigned __int16 decomp_index1[1536];
// 106192F: using guessed type unsigned __int8 decomp_index0[1088];
