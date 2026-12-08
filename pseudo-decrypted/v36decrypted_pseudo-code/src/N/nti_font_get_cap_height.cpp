//
// Group: nti_font_get_cap_height
// Total functions: 1
//

//----- (00000000005653A4) ----------------------------------------------------
float __fastcall _nti_font_get_cap_height(FTC_ScalerRec_ *a1)
{
  FTC_ScalerRec_ *v1; // x19
  FT_Face face; // x20
  FT_Size asize; // [xsp+8h] [xbp-18h] BYREF

  v1 = a1;
  __FTC_Manager_LookupSize(cache_manager, a1 + 1, &asize);
  face = asize->face;
  LODWORD(v1) = __FTC_CMapCache_Lookup(cmap_cache, v1[1].face_id, -1, 0x58u);
  __FT_Activate_Size(asize);
  __FT_Load_Glyph(face, v1, 1048578);
  return face->glyph->metrics.height * 0.015625;
}
// 11EE7C8: using guessed type __int64 cache_manager;
// 11F00D0: using guessed type __int64 cmap_cache;
