//
// Group: hb_font_get_glyph_extents_parent
// Total functions: 1
//

//----- (00000000007489E4) ----------------------------------------------------
__int64 __fastcall hb_font_get_glyph_extents_parent(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // x0
  __int64 result; // x0
  __int64 v8; // x8
  __int64 v9; // x10
  __int64 v10; // x11
  __int64 v11; // x9
  __int64 v12; // x10
  __int64 v13; // x11
  __int64 v14; // x11
  __int64 v15; // x12
  __int64 v16; // x10
  _DWORD *v17; // x9
  __int64 v18; // x10
  __int64 v19; // x11

  v5 = *(a1 + 88);
  *a4 = 0;
  *(a4 + 8) = 0;
  result = (*(*(v5 + 120) + 392LL))(v5, *(v5 + 128), a3);
  if ( result )
  {
    v8 = *(a1 + 88);
    if ( v8 )
    {
      v9 = *(v8 + 104);
      v10 = *(a1 + 104);
      LODWORD(v11) = *a4;
      if ( v9 != v10 )
        v11 = v10 * v11 / v9;
      *a4 = v11;
      v12 = *(v8 + 108);
      v13 = *(a1 + 108);
      LODWORD(v11) = *(a4 + 4);
      if ( v12 != v13 )
        v11 = v13 * v11 / v12;
      *(a4 + 4) = v11;
      v14 = *(v8 + 104);
      v15 = *(a1 + 104);
      LODWORD(v16) = *(a4 + 8);
      v17 = (a4 + 12);
      if ( v14 != v15 )
        v16 = v15 * v16 / v14;
      *(a4 + 8) = v16;
      v18 = *(v8 + 108);
      v19 = *(a1 + 108);
      LODWORD(v8) = *(a4 + 12);
      if ( v18 != v19 )
        v8 = v19 * v8 / v18;
    }
    else
    {
      LODWORD(v8) = *(a4 + 12);
      v17 = (a4 + 12);
    }
    *v17 = v8;
  }
  return result;
}
