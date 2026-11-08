//
// Group: cff_cmap_encoding_init
// Total functions: 1
//

//----- (0000000000A9216C) ----------------------------------------------------
FT_Error __fastcall _cff_cmap_encoding_init(CFF_CMapStd cmap, FT_Pointer pointer)
{
  cmap->gids = (cmap->cmap.charmap.face[4].generic.data + 780);
  return 0;
}
