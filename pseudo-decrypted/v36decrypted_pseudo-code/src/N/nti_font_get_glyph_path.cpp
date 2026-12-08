//
// Group: nti_font_get_glyph_path
// Total functions: 1
//

//----- (00000000009084C8) ----------------------------------------------------
__int64 __fastcall _nti_font_get_glyph_path(FTC_ScalerRec_ *a1, FT_UInt gindex, __int64 a3)
{
  __int128 v4; // q0
  FT_Outline_Funcs_0 v6; // [xsp+0h] [xbp-70h] BYREF
  __int64 user; // [xsp+30h] [xbp-40h] BYREF
  __int128 v8; // [xsp+38h] [xbp-38h]
  __int128 v9; // [xsp+48h] [xbp-28h]
  __int64 v10; // [xsp+58h] [xbp-18h]
  FT_Glyph aglyph; // [xsp+68h] [xbp-8h] BYREF

  __FTC_ImageCache_LookupScaler(image_cache, a1 + 1, 0x500002u, gindex, &aglyph, 0);
  if ( aglyph->format != FT_Glyph_Format_::FT_GLYPH_FORMAT_OUTLINE )
    return 0;
  v9 = 0u;
  v8 = 0u;
  *&v4 = _move_to;
  v6.conic_to = _conic_to;
  v6.cubic_to = _cubic_to;
  *(&v4 + 1) = _line_to;
  v10 = 0;
  v6.delta = 0;
  user = a3;
  v6.shift = 0;
  *&v6.move_to = v4;
  __FT_Outline_Decompose(&aglyph[1], &v6, &user);
  if ( v10 )
  {
    if ( v8 == v9 )
      (*(user + 32))(*(user + 40));
  }
  return 1;
}
// 11F6DF0: using guessed type __int64 image_cache;
