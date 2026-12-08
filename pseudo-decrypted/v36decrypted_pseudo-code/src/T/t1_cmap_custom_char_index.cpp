//
// Group: t1_cmap_custom_char_index
// Total functions: 1
//

//----- (0000000000AD64C4) ----------------------------------------------------
FT_UInt __fastcall _t1_cmap_custom_char_index(T1_CMapCustom cmap, FT_UInt32 char_code)
{
  FT_UInt32 first; // w8

  first = cmap->first;
  if ( first > char_code || cmap->count + first <= char_code )
    return 0;
  else
    return cmap->indices[char_code];
}
