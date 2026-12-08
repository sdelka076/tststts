//
// Group: ft_outline_glyph_copy
// Total functions: 1
//

//----- (0000000000A8DDC8) ----------------------------------------------------
FT_Error __fastcall _ft_outline_glyph_copy(FT_Glyph outline_source, FT_Glyph outline_target)
{
  const FT_Outline_0 *v2; // x19
  FT_Outline_0 *v3; // x20
  FT_Error v4; // w21

  v2 = &outline_source[1];
  v3 = &outline_target[1];
  v4 = __FT_Outline_New(
         outline_source->library,
         SWORD1(outline_source[1].library),
         SLOWORD(outline_source[1].library),
         &outline_target[1]);
  if ( !v4 )
    __FT_Outline_Copy(v2, v3);
  return v4;
}
