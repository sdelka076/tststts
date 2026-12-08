//
// Group: t1_cmap_unicode_char_index
// Total functions: 1
//

//----- (0000000000AD65A0) ----------------------------------------------------
FT_UInt __fastcall _t1_cmap_unicode_char_index(PS_Unicodes unicodes, FT_UInt32 char_code)
{
  return (*(unicodes->cmap.charmap.face[3].num_glyphs + 16))();
}
