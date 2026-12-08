//
// Group: hb_font_get_variation_glyph_parent
// Total functions: 1
//

//----- (000000000076F6AC) ----------------------------------------------------
__int64 __fastcall hb_font_get_variation_glyph_parent(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  __int64 v5; // x0

  v5 = *(a1 + 88);
  *a5 = 0;
  return (*(*(v5 + 120) + 336LL))(v5, *(v5 + 128));
}
