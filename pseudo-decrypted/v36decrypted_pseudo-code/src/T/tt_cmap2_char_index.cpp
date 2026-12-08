//
// Group: tt_cmap2_char_index
// Total functions: 1
//

//----- (0000000000AA58C8) ----------------------------------------------------
FT_UInt __fastcall _tt_cmap2_char_index(TT_CMap cmap, FT_UInt32 char_code)
{
  FT_Byte *data; // x8
  FT_Byte *v3; // x9
  unsigned __int8 *v4; // x8
  unsigned __int64 v5; // x9
  unsigned int v6; // w10
  FT_UInt result; // w0
  int v8; // w12
  unsigned __int8 *v9; // x9
  int v10; // w9

  if ( HIWORD(char_code) )
    return 0;
  data = cmap->data;
  v3 = data + 6;
  v4 = data + 518;
  if ( char_code >> 8 )
  {
    v5 = v3[2 * (char_code >> 8) + 1] & 0xF8 | (v3[2 * (char_code >> 8)] << 8);
    if ( !v5 )
      return 0;
    v4 += v5;
  }
  else if ( v3[((2 * char_code) & 0x1FELL) + 1] | (v3[(2 * char_code) & 0x1FELL] << 8) )
  {
    return 0;
  }
  v6 = char_code - (v4[1] | (*v4 << 8));
  result = 0;
  if ( v6 < (v4[3] | (v4[2] << 8)) )
  {
    v8 = v4[7] | (v4[6] << 8);
    if ( v8 )
    {
      v9 = &v4[2 * v6 + 6 + v8];
      v10 = v9[1] | (*v9 << 8);
      if ( v10 )
        return (v10 + _byteswap_ushort(*(v4 + 2)));
      return 0;
    }
  }
  return result;
}
