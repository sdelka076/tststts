//
// Group: nti_font_get_descent
// Total functions: 1
//

//----- (0000000000327448) ----------------------------------------------------
float __fastcall _nti_font_get_descent(FTC_ScalerRec_ *a1)
{
  FT_Size asize; // [xsp+8h] [xbp-8h] BYREF

  __FTC_Manager_LookupSize(cache_manager, a1 + 1, &asize);
  return -asize->metrics.descender * 0.015625;
}
// 11EE7C8: using guessed type __int64 cache_manager;
