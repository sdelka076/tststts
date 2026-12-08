//
// Group: ucdn_decompose
// Total functions: 1
//

//----- (0000000000901D10) ----------------------------------------------------
__int64 __fastcall _ucdn_decompose(unsigned int a1, _DWORD *a2, unsigned int *a3)
{
  __int64 v3; // x8
  unsigned int v4; // w11
  unsigned int v5; // w9
  unsigned __int16 *v6; // x8
  unsigned int v7; // w9
  __int64 result; // x0
  int v9; // w10

  if ( (a1 - 44032) >> 2 <= 0xAE8 )
  {
    v4 = (a1 + 21504) % 0x1Cu;
    if ( v4 )
    {
      *a2 = a1 - v4;
      v5 = v4 + 4519;
    }
    else
    {
      *a2 = ((a1 + 21504) / 0x24Cu) | 0x1100;
      v5 = (a1 + 21504) % 0x24Cu / 0x1C + 4449;
    }
LABEL_16:
    *a3 = v5;
    return 1;
  }
  if ( HIWORD(a1) <= 0x10u )
    v3 = decomp_index2[a1 & 0xF | (16LL * decomp_index1[(a1 >> 4) & 0x3F | (decomp_index0[a1 >> 10] << 6)])];
  else
    v3 = 0;
  v6 = (&decomp_data + 2 * v3);
  v7 = *v6;
  result = 0;
  if ( !*v6 && (v7 & 0xFF00) != 0 )
  {
    v9 = v6[1];
    if ( (~v9 & 0xD800) == 0 )
    {
      v9 = v6[2] + (v9 << 10) - 56613888;
      ++v6;
    }
    *a2 = v9;
    if ( v7 < 0x200 )
    {
      v5 = 0;
    }
    else
    {
      v5 = v6[2];
      if ( (~v5 & 0xD800) == 0 )
        v5 = v6[3] + (v5 << 10) - 56613888;
    }
    goto LABEL_16;
  }
  return result;
}
// E0196E: using guessed type unsigned __int16 decomp_index2[7648];
// 105BE16: using guessed type unsigned __int16 decomp_index1[1536];
// 106192F: using guessed type unsigned __int8 decomp_index0[1088];
