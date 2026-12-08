//
// Group: t1_cmap_unicode_char_next
// Total functions: 1
//

//----- (0000000000AD65B0) ----------------------------------------------------
FT_UInt32 __fastcall _t1_cmap_unicode_char_next(PS_Unicodes unicodes, FT_UInt32 *pchar_code)
{
  return (*(unicodes->cmap.charmap.face[3].num_glyphs + 24))();
}
