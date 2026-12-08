//
// Group: nti_font_get_leading
// Total functions: 1
//

//----- (00000000002A2F0C) ----------------------------------------------------
float __fastcall _nti_font_get_leading(FTC_ScalerRec_ *a1)
{
  FT_Size asize; // [xsp+8h] [xbp-8h] BYREF

  __FTC_Manager_LookupSize(cache_manager, a1 + 1, &asize);
  return (asize->metrics.height - asize->metrics.ascender + asize->metrics.descender) * 0.015625;
}
// 11EE7C8: using guessed type __int64 cache_manager;
