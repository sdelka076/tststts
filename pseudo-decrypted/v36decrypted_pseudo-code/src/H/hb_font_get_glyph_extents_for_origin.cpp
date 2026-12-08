//
// Group: hb_font_get_glyph_extents_for_origin
// Total functions: 1
//

//----- (00000000006AEFF4) ----------------------------------------------------
__int64 __fastcall _hb_font_get_glyph_extents_for_origin(__int64 a1, unsigned int a2, int a3, __int64 a4)
{
  unsigned int v8; // w22
  int v9; // w10
  int v11; // [xsp+8h] [xbp-28h] BYREF
  int v12; // [xsp+Ch] [xbp-24h] BYREF

  *a4 = 0;
  *(a4 + 8) = 0;
  v8 = (*(*(a1 + 120) + 392LL))();
  if ( v8 )
  {
    hb_font_t::get_glyph_origin_for_direction(a1, a2, a3, &v12, &v11);
    v9 = *(a4 + 4);
    *a4 -= v12;
    *(a4 + 4) = v9 - v11;
  }
  return v8;
}
