//
// Group: tt_cmap12_char_index
// Total functions: 1
//

//----- (0000000000AA6A80) ----------------------------------------------------
FT_UInt __fastcall _tt_cmap12_char_index(TT_CMap cmap, FT_UInt32 char_code)
{
  FT_UInt32 char_codea; // [xsp+Ch] [xbp-4h] BYREF

  char_codea = char_code;
  return _tt_cmap12_char_map_binary(cmap, &char_codea, 0);
}
