//
// Group: fnt_cmap_char_index
// Total functions: 1
//

//----- (0000000000AD17B4) ----------------------------------------------------
FT_UInt __fastcall _fnt_cmap_char_index(FNT_CMap cmap, FT_UInt32 char_code)
{
  FT_UInt32 v2; // w8

  v2 = char_code - cmap->first;
  if ( v2 < cmap->count )
    return v2 + 1;
  else
    return 0;
}
