//
// Group: hb_font_get_glyph_h_advance_parent
// Total functions: 1
//

//----- (000000000069ABB0) ----------------------------------------------------
__int64 __fastcall hb_font_get_glyph_h_advance_parent(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // x0
  __int64 v5; // x8
  __int64 v6; // x8
  __int64 v7; // x9

  result = (*(*(*(a1 + 88) + 120LL) + 344LL))(*(a1 + 88), *(*(a1 + 88) + 128LL), a3, *(*(*(a1 + 88) + 120LL) + 120LL));
  v5 = *(a1 + 88);
  if ( v5 )
  {
    v6 = *(v5 + 104);
    v7 = *(a1 + 104);
    if ( v6 != v7 )
      return v7 * result / v6;
  }
  return result;
}
