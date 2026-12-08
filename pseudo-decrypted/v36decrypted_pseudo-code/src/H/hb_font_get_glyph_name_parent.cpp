//
// Group: hb_font_get_glyph_name_parent
// Total functions: 1
//

//----- (000000000074A9D8) ----------------------------------------------------
__int64 __fastcall hb_font_get_glyph_name_parent(__int64 a1, __int64 a2, __int64 a3, _BYTE *a4, int a5)
{
  __int64 v5; // x0

  v5 = *(a1 + 88);
  if ( a5 )
    *a4 = 0;
  return (*(*(v5 + 120) + 408LL))(v5, *(v5 + 128));
}
