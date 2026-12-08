//
// Group: hb_ft_get_glyph_h_kerning
// Total functions: 1
//

//----- (000000000074E964) ----------------------------------------------------
__int64 __fastcall hb_ft_get_glyph_h_kerning(__int64 a1, FT_Face *a2, FT_UInt left_glyph, FT_UInt right_glyph)
{
  FT_Vector v5; // [xsp+0h] [xbp-10h] BYREF

  if ( __FT_Get_Kerning(*a2, left_glyph, right_glyph, *(a1 + 112) == 0, &v5) )
    return 0;
  else
    return LODWORD(v5.x);
}
