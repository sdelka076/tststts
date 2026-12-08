//
// Group: hb_font_get_glyph_h_kerning_parent
// Total functions: 1
//

//----- (00000000008B5A34) ----------------------------------------------------
__int64 __fastcall hb_font_get_glyph_h_kerning_parent(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 result; // x0
  __int64 v6; // x8
  __int64 v7; // x8
  __int64 v8; // x9

  result = (*(*(*(a1 + 88) + 120LL) + 376LL))(
             *(a1 + 88),
             *(*(a1 + 88) + 128LL),
             a3,
             a4,
             *(*(*(a1 + 88) + 120LL) + 152LL));
  v6 = *(a1 + 88);
  if ( v6 )
  {
    v7 = *(v6 + 104);
    v8 = *(a1 + 104);
    if ( v7 != v8 )
      return v8 * result / v7;
  }
  return result;
}
