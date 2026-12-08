//
// Group: hb_font_get_glyph_contour_point_parent
// Total functions: 1
//

//----- (0000000000405FAC) ----------------------------------------------------
__int64 __fastcall hb_font_get_glyph_contour_point_parent(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _DWORD *a5,
        _DWORD *a6)
{
  __int64 v7; // x0
  __int64 result; // x0
  __int64 v11; // x8
  __int64 v12; // x10
  __int64 v13; // x11
  __int64 v14; // x9
  __int64 v15; // x9
  __int64 v16; // x10

  v7 = *(a1 + 88);
  *a6 = 0;
  *a5 = 0;
  result = (*(*(v7 + 120) + 400LL))(v7, *(v7 + 128));
  if ( result )
  {
    v11 = *(a1 + 88);
    if ( v11 )
    {
      v12 = *(v11 + 104);
      v13 = *(a1 + 104);
      LODWORD(v14) = *a5;
      if ( v12 != v13 )
        v14 = v13 * v14 / v12;
      *a5 = v14;
      v15 = *(v11 + 108);
      v16 = *(a1 + 108);
      LODWORD(v11) = *a6;
      if ( v15 != v16 )
        v11 = v16 * v11 / v15;
    }
    else
    {
      LODWORD(v11) = *a6;
    }
    *a6 = v11;
  }
  return result;
}
