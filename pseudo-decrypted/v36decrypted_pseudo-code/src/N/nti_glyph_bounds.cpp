//
// Group: nti_glyph_bounds
// Total functions: 1
//

//----- (0000000000289468) ----------------------------------------------------
float __fastcall _nti_glyph_bounds(FTC_ScalerRec_ *a1, FT_UInt gindex, float *a3, float *a4, float *a5, float *a6)
{
  float result; // s0
  FT_Glyph v11; // x0
  int library; // w8
  float library_high; // s0
  float clazz_low; // s1
  float v15; // s1
  float v16; // s2
  float v17; // s3
  float v18; // s0
  FT_Glyph aglyph; // [xsp+8h] [xbp-48h] BYREF
  FT_BBox acbox; // [xsp+10h] [xbp-40h] BYREF

  __FTC_ImageCache_LookupScaler(image_cache, a1 + 1, 0x100002u, gindex, &aglyph, 0);
  v11 = aglyph;
  if ( aglyph )
  {
    if ( aglyph->format == FT_Glyph_Format_::FT_GLYPH_FORMAT_BITMAP )
    {
      library = aglyph[1].library;
      *a3 = -library;
      library_high = SHIDWORD(v11[1].library);
      clazz_low = LODWORD(v11[1].clazz);
      *a4 = library_high - clazz_low;
      result = -(library_high - (clazz_low * 2.0));
      *a5 = HIDWORD(v11[1].clazz) + library;
      *a6 = result;
    }
    else
    {
      __FT_Glyph_Get_CBox(aglyph, 0, &acbox);
      v15 = floorf(acbox.xMin * 0.015625);
      v16 = floorf(acbox.yMin * 0.015625);
      v17 = ceilf(acbox.xMax * 0.015625);
      v18 = ceilf(acbox.yMax * 0.015625);
      *a3 = v15;
      result = v18 - v16;
      *a5 = v17 - v15;
      *a6 = result;
      *a4 = v16;
    }
  }
  else
  {
    *a3 = 0.0;
    *a4 = 0.0;
    *a5 = 0.0;
    *a6 = 0.0;
  }
  return result;
}
// 11F6DF0: using guessed type __int64 image_cache;
