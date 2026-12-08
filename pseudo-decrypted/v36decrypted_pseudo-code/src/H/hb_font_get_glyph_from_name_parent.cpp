//
// Group: hb_font_get_glyph_from_name_parent
// Total functions: 1
//

//----- (0000000000976C9C) ----------------------------------------------------
__int64 __fastcall hb_font_get_glyph_from_name_parent(__int64 a1, int a2, char *a3, size_t a4, _DWORD *a5)
{
  __int64 v5; // x21

  v5 = *(a1 + 88);
  *a5 = 0;
  if ( a4 == -1 )
    a4 = __strlen(a3);
  return (*(*(v5 + 120) + 416LL))(v5, *(v5 + 128), a3, a4, a5, *(*(v5 + 120) + 192LL));
}
