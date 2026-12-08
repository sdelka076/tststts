//
// Group: t1_cmap_unicode_init
// Total functions: 1
//

//----- (0000000000AD6544) ----------------------------------------------------
FT_Error __fastcall _t1_cmap_unicode_init(PS_Unicodes unicodes, FT_Pointer pointer)
{
  return (*(unicodes->cmap.charmap.face[3].num_glyphs + 8))(
           unicodes->cmap.charmap.face->memory,
           unicodes,
           *&unicodes->cmap.charmap.face[2].max_advance_width,
           _psaux_get_glyph_name,
           0);
}
