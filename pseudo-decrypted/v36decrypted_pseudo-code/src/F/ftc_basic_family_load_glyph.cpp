//
// Group: ftc_basic_family_load_glyph
// Total functions: 1
//

//----- (0000000000ADE2D8) ----------------------------------------------------
FT_Error __fastcall _ftc_basic_family_load_glyph(
        FTC_Family ftcfamily,
        FT_UInt gindex,
        FTC_Cache cache,
        FT_Glyph *aglyph)
{
  FT_Error result; // w0
  FT_Face face; // x22
  FT_GlyphSlot glyph; // x0
  FT_Glyph_Format format; // w8
  FT_Glyph v11; // [xsp+8h] [xbp-48h] BYREF
  FT_Size asize[2]; // [xsp+10h] [xbp-40h] BYREF

  asize[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  result = __FTC_Manager_LookupSize(cache->manager, &ftcfamily[1], asize);
  if ( !result )
  {
    face = asize[0]->face;
    result = __FT_Load_Glyph(asize[0]->face, gindex, ftcfamily[1].clazz);
    if ( !result )
    {
      glyph = face->glyph;
      format = glyph->format;
      if ( format == FT_Glyph_Format_::FT_GLYPH_FORMAT_OUTLINE || format == FT_Glyph_Format_::FT_GLYPH_FORMAT_BITMAP )
      {
        result = __FT_Get_Glyph(glyph, &v11);
        if ( !result )
          *aglyph = v11;
      }
      else
      {
        return 6;
      }
    }
  }
  return result;
}
