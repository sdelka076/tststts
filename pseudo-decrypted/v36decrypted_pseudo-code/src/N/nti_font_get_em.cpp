//
// Group: nti_font_get_em
// Total functions: 1
//

//----- (000000000090A500) ----------------------------------------------------
float __fastcall _nti_font_get_em(FTC_ScalerRec_ *a1)
{
  unsigned int v1; // s0
  FT_Size asize; // [xsp+8h] [xbp-8h] BYREF

  __FTC_Manager_LookupSize(cache_manager, a1 + 1, &asize);
  LOWORD(v1) = asize->metrics.x_ppem;
  return v1 * 0.015625;
}
// 90A538: variable 'v1' is possibly undefined
// 11EE7C8: using guessed type __int64 cache_manager;
