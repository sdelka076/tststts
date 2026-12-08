//
// Group: hb_font_get_glyph_advance_for_direction
// Total functions: 1
//

//----- (0000000000762888) ----------------------------------------------------
__int64 __fastcall _hb_font_get_glyph_advance_for_direction(
        __int64 a1,
        unsigned int a2,
        int a3,
        _DWORD *a4,
        _DWORD *a5)
{
  int v7; // w8
  __int64 result; // x0

  if ( (a3 & 0xFFFFFFFE) == 4 )
  {
    v7 = (*(*(a1 + 120) + 344LL))(a1, *(a1 + 128), a2, *(*(a1 + 120) + 120LL));
    result = 0;
    *a4 = v7;
  }
  else
  {
    *a4 = 0;
    result = (*(*(a1 + 120) + 352LL))(a1, *(a1 + 128), a2, *(*(a1 + 120) + 128LL));
  }
  *a5 = result;
  return result;
}
