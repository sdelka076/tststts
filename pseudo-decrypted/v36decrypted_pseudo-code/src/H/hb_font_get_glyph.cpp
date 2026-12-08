//
// Group: hb_font_get_glyph
// Total functions: 1
//

//----- (0000000000329FE4) ----------------------------------------------------
__int64 __fastcall _hb_font_get_glyph(__int64 a1, unsigned int a2, unsigned int a3, _DWORD *a4)
{
  __int64 v4; // x9

  *a4 = 0;
  v4 = *(a1 + 120);
  if ( a3 )
    return (*(v4 + 336))(a1, *(a1 + 128), a2, a3, a4, *(v4 + 112));
  else
    return (*(v4 + 328))(a1, *(a1 + 128), a2, a4, *(v4 + 104));
}
