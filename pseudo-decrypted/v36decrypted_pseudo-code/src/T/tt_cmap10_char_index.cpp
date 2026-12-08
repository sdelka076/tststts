//
// Group: tt_cmap10_char_index
// Total functions: 1
//

//----- (0000000000AA684C) ----------------------------------------------------
FT_UInt __fastcall _tt_cmap10_char_index(TT_CMap cmap, FT_UInt32 char_code)
{
  FT_Byte *data; // x8
  FT_UInt32 v3; // w9
  unsigned int v4; // w9

  data = cmap->data;
  v3 = bswap32(*(data + 3));
  if ( v3 > char_code )
    return 0;
  v4 = char_code - v3;
  if ( v4 >= bswap32(*(data + 4)) )
    return 0;
  else
    return data[2 * v4 + 21] | (data[2 * v4 + 20] << 8);
}
