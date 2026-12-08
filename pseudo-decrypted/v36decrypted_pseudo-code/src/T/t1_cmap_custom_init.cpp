//
// Group: t1_cmap_custom_init
// Total functions: 1
//

//----- (0000000000AD6494) ----------------------------------------------------
FT_Error __fastcall _t1_cmap_custom_init(T1_CMapCustom cmap, FT_Pointer pointer)
{
  FT_Face face; // x8
  FT_UInt v3; // w9

  face = cmap->cmap.charmap.face;
  v3 = *(&cmap->cmap.charmap.face[2].num_fixed_sizes + 1);
  cmap->first = v3;
  cmap->count = LODWORD(face[2].available_sizes) - v3;
  cmap->indices = *&face[2].num_charmaps;
  return 0;
}
