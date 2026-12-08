//
// Group: hb_font_get_glyph_h_origin_parent
// Total functions: 1
//

//----- (0000000000634668) ----------------------------------------------------
__int64 __fastcall hb_font_get_glyph_h_origin_parent(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4, _DWORD *a5)
{
  __int64 v6; // x0
  __int64 result; // x0
  __int64 v10; // x8
  __int64 v11; // x10
  __int64 v12; // x11
  __int64 v13; // x9
  __int64 v14; // x9
  __int64 v15; // x10

  v6 = *(a1 + 88);
  *a5 = 0;
  *a4 = 0;
  result = (*(*(v6 + 120) + 360LL))(v6, *(v6 + 128));
  if ( result )
  {
    v10 = *(a1 + 88);
    if ( v10 )
    {
      v11 = *(v10 + 104);
      v12 = *(a1 + 104);
      LODWORD(v13) = *a4;
      if ( v11 != v12 )
        v13 = v12 * v13 / v11;
      *a4 = v13;
      v14 = *(v10 + 108);
      v15 = *(a1 + 108);
      LODWORD(v10) = *a5;
      if ( v14 != v15 )
        v10 = v15 * v10 / v14;
    }
    else
    {
      LODWORD(v10) = *a5;
    }
    *a5 = v10;
  }
  return result;
}
