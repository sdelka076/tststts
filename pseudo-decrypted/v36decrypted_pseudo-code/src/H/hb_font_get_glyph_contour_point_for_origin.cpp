//
// Group: hb_font_get_glyph_contour_point_for_origin
// Total functions: 1
//

//----- (0000000000946040) ----------------------------------------------------
__int64 __fastcall _hb_font_get_glyph_contour_point_for_origin(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        int a4,
        _DWORD *a5,
        _DWORD *a6)
{
  unsigned int v11; // w23
  int v13; // [xsp+8h] [xbp-38h] BYREF
  int v14; // [xsp+Ch] [xbp-34h] BYREF

  *a6 = 0;
  *a5 = 0;
  v11 = (*(*(a1 + 120) + 400LL))();
  if ( v11 )
  {
    hb_font_t::get_glyph_origin_for_direction(a1, a2, a4, &v14, &v13);
    *a5 -= v14;
    *a6 -= v13;
  }
  return v11;
}
