//
// Group: hb_font_get_nominal_glyph_parent
// Total functions: 1
//

//----- (00000000007156EC) ----------------------------------------------------
__int64 __fastcall hb_font_get_nominal_glyph_parent(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  __int64 v4; // x0

  v4 = *(a1 + 88);
  *a4 = 0;
  return (*(*(v4 + 120) + 328LL))(v4, *(v4 + 128), a3);
}
