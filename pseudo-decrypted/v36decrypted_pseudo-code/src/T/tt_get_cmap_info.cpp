//
// Group: tt_get_cmap_info
// Total functions: 1
//

//----- (0000000000AAF23C) ----------------------------------------------------
FT_Error __fastcall _tt_get_cmap_info(FT_CharMap_0 charmap, TT_CMapInfo *cmap_info)
{
  return (charmap[1].face->generic.finalizer)();
}
