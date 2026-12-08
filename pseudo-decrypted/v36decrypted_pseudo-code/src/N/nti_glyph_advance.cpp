//
// Group: nti_glyph_advance
// Total functions: 1
//

//----- (00000000002B8E9C) ----------------------------------------------------
float __fastcall _nti_glyph_advance(FTC_ScalerRec_ *a1, FT_UInt gindex)
{
  FT_Glyph aglyph; // [xsp+8h] [xbp-8h] BYREF

  __FTC_ImageCache_LookupScaler(image_cache, a1 + 1, 0x100002u, gindex, &aglyph, 0);
  if ( aglyph )
    return aglyph->advance.x * 0.015625;
  else
    return 0.0;
}
// 11F6DF0: using guessed type __int64 image_cache;
