//
// Group: hb_font_get_glyph_name
// Total functions: 1
//

//----- (000000000027A248) ----------------------------------------------------
__int64 __fastcall _hb_font_get_glyph_name(__int64 a1, unsigned int a2, _BYTE *a3, int a4)
{
  if ( a4 )
    *a3 = 0;
  return (*(*(a1 + 120) + 408LL))(a1, *(a1 + 128), a2, a3);
}
