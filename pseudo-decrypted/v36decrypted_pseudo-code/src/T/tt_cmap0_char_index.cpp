//
// Group: tt_cmap0_char_index
// Total functions: 1
//

//----- (0000000000AA579C) ----------------------------------------------------
FT_UInt __fastcall _tt_cmap0_char_index(TT_CMap cmap, FT_UInt32 char_code)
{
  if ( char_code > 0xFF )
    return 0;
  else
    return cmap->data[char_code + 6];
}
