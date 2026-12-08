//
// Group: t1_cmap_standard_init
// Total functions: 1
//

//----- (0000000000AD62D4) ----------------------------------------------------
FT_Error __fastcall _t1_cmap_standard_init(T1_CMapStd cmap, FT_Pointer pointer)
{
  FT_Face face; // x8
  FT_Long num_glyphs; // x10

  face = cmap->cmap.charmap.face;
  num_glyphs = cmap->cmap.charmap.face[3].num_glyphs;
  cmap->num_glyphs = *&cmap->cmap.charmap.face[2].max_advance_width;
  cmap->glyph_names = face[2].glyph;
  cmap->sid_to_string = *(num_glyphs + 40);
  cmap->code_to_sid = *(num_glyphs + 48);
  return 0;
}
