//
// Group: hb_font_get_glyph_kerning_for_direction
// Total functions: 1
//

//----- (000000000053E17C) ----------------------------------------------------
__int64 __fastcall _hb_font_get_glyph_kerning_for_direction(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        int a4,
        _DWORD *a5,
        _DWORD *a6)
{
  int v8; // w8
  __int64 result; // x0

  if ( (a4 & 0xFFFFFFFE) == 4 )
  {
    v8 = (*(*(a1 + 120) + 376LL))(a1, *(a1 + 128), a2, a3, *(*(a1 + 120) + 152LL));
    result = 0;
    *a5 = v8;
  }
  else
  {
    *a5 = 0;
    result = (*(*(a1 + 120) + 384LL))(a1, *(a1 + 128), a2, a3, *(*(a1 + 120) + 160LL));
  }
  *a6 = result;
  return result;
}
