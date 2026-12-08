//
// Group: hb_font_get_glyph_from_name
// Total functions: 1
//

//----- (000000000061F488) ----------------------------------------------------
__int64 __fastcall _hb_font_get_glyph_from_name(__int64 a1, char *a2, unsigned int a3, _DWORD *a4)
{
  size_t v5; // x3

  v5 = a3;
  *a4 = 0;
  if ( a3 == -1 )
    v5 = __strlen(a2);
  return (*(*(a1 + 120) + 416LL))(a1, *(a1 + 128), a2, v5, a4, *(*(a1 + 120) + 192LL));
}
