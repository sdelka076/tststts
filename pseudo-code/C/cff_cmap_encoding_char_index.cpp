//
// Group: cff_cmap_encoding_char_index
// Total functions: 1
//

//----- (0000000000A9218C) ----------------------------------------------------
FT_UInt __fastcall _cff_cmap_encoding_char_index(CFF_CMapStd cmap, FT_UInt32 char_code)
{
  if ( char_code > 0xFF )
    return 0;
  else
    return cmap->gids[char_code];
}
