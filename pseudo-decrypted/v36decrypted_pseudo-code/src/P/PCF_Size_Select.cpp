//
// Group: PCF_Size_Select
// Total functions: 1
//

//----- (0000000000AC7260) ----------------------------------------------------
FT_Error __fastcall _PCF_Size_Select(FT_Size size, FT_ULong strike_index)
{
  FT_Face face; // x20

  face = size->face;
  __FT_Select_Metrics(size->face, strike_index);
  size->metrics.ascender = *&face[1].units_per_EM << 6;
  size->metrics.descender = -64LL * *&face[1].max_advance_width;
  size->metrics.max_advance = SWORD2(face[1].memory) << 6;
  return 0;
}
