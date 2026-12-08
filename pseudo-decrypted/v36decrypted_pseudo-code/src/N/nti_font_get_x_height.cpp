//
// Group: nti_font_get_x_height
// Total functions: 1
//

//----- (00000000002C605C) ----------------------------------------------------
float __fastcall _nti_font_get_x_height(FTC_ScalerRec_ *a1)
{
  FT_Face face; // x19
  FT_UInt v3; // w0
  FT_Size asize; // [xsp+8h] [xbp-18h] BYREF

  __FTC_Manager_LookupSize(cache_manager, a1 + 1, &asize);
  face = asize->face;
  __FT_Activate_Size(asize);
  v3 = __FTC_CMapCache_Lookup(cmap_cache, a1[1].face_id, -1, 0x78u);
  if ( !v3 )
    return 0.0;
  __FT_Load_Glyph(face, v3, 1048578);
  return face->glyph->metrics.height * 0.015625;
}
// 11EE7C8: using guessed type __int64 cache_manager;
// 11F00D0: using guessed type __int64 cmap_cache;
