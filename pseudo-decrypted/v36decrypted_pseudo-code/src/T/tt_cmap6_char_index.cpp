//
// Group: tt_cmap6_char_index
// Total functions: 1
//

//----- (0000000000AA627C) ----------------------------------------------------
FT_UInt __fastcall _tt_cmap6_char_index(TT_CMap cmap, FT_UInt32 char_code)
{
  FT_Byte *data; // x8
  unsigned int v3; // w9

  data = cmap->data;
  v3 = char_code - (data[7] | (data[6] << 8));
  if ( v3 >= (data[9] | (data[8] << 8)) )
    return 0;
  else
    return data[2 * v3 + 11] | (data[2 * v3 + 10] << 8);
}
