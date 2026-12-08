//
// Group: hb_font_subtract_glyph_origin_for_direction
// Total functions: 1
//

//----- (000000000018F77C) ----------------------------------------------------
__int64 __fastcall _hb_font_subtract_glyph_origin_for_direction(
        __int64 a1,
        unsigned int a2,
        int a3,
        _DWORD *a4,
        _DWORD *a5)
{
  __int64 result; // x0
  int v8; // [xsp+8h] [xbp-18h] BYREF
  int v9; // [xsp+Ch] [xbp-14h] BYREF

  result = hb_font_t::get_glyph_origin_for_direction(a1, a2, a3, &v9, &v8);
  *a4 -= v9;
  *a5 -= v8;
  return result;
}
