//
// Group: tt_cmap4_char_index
// Total functions: 1
//

//----- (0000000000AA5D38) ----------------------------------------------------
FT_UInt __fastcall _tt_cmap4_char_index(TT_CMap cmap, FT_UInt32 char_code)
{
  FT_UInt32 char_codea; // [xsp+Ch] [xbp-4h] BYREF

  char_codea = char_code;
  if ( HIWORD(char_code) )
    return 0;
  if ( (cmap->flags & 1) != 0 )
    return _tt_cmap4_char_map_linear(cmap, &char_codea, 0);
  return _tt_cmap4_char_map_binary(cmap, &char_codea, 0);
}
