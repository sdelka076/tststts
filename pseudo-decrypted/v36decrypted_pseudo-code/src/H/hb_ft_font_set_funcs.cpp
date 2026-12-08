//
// Group: hb_ft_font_set_funcs
// Total functions: 2
//

//----- (0000000000407160) ----------------------------------------------------
void __fastcall _hb_ft_font_set_funcs(__int64 a1)
{
  int *v2; // x20
  __int64 data; // x0
  FT_LibraryRec_ *v4; // x22
  const FT_Byte *v5; // x21
  FT_Long v6; // x23
  unsigned int index; // w0
  int v8; // w8
  int v9; // w9
  FT_F26Dot6 v10; // x1
  FT_F26Dot6 v11; // x2
  int v12; // w8
  int v13; // w9
  FT_Fixed v14; // x10
  FT_Fixed v15; // x8
  FT_Face v16; // x1
  FT_Matrix v17; // [xsp+0h] [xbp-60h] BYREF
  FT_Face aface; // [xsp+20h] [xbp-40h] BYREF
  unsigned int v19; // [xsp+2Ch] [xbp-34h] BYREF
  FT_Library alibrary; // [xsp+38h] [xbp-28h] BYREF

  v2 = _hb_face_reference_blob(*(a1 + 96));
  data = _hb_blob_get_data(v2, &v19);
  v4 = ft_library;
  v5 = data;
  aface = 0;
  alibrary = ft_library;
  if ( !ft_library )
  {
    while ( 1 )
    {
      if ( __FT_Init_FreeType(&alibrary) )
      {
        v4 = 0;
        goto LABEL_2;
      }
      if ( !ft_library )
        break;
      __FT_Done_FreeType(alibrary);
      v4 = ft_library;
      alibrary = ft_library;
      if ( ft_library )
        goto LABEL_2;
    }
    ft_library = alibrary;
    _atexit(free_ft_library);
    v4 = alibrary;
  }
LABEL_2:
  v6 = v19;
  index = _hb_face_get_index(*(a1 + 96));
  if ( __FT_New_Memory_Face(v4, v5, v6, index, &aface) )
  {
    _hb_blob_destroy(v2);
  }
  else
  {
    if ( __FT_Select_Charmap(aface, FT_Encoding_::FT_ENCODING_UNICODE) )
      __FT_Select_Charmap(aface, FT_Encoding_::FT_ENCODING_MS_SYMBOL);
    v8 = *(a1 + 104);
    v9 = *(a1 + 108);
    if ( v8 >= 0 )
      v10 = v8;
    else
      v10 = -v8;
    if ( v9 >= 0 )
      v11 = v9;
    else
      v11 = -v9;
    __FT_Set_Char_Size(aface, v10, v11, 0, 0);
    v13 = *(a1 + 104);
    v12 = *(a1 + 108);
    if ( (v13 | v12) < 0 )
    {
      if ( v13 < 0 )
        v14 = -1;
      else
        v14 = 1;
      if ( v12 < 0 )
        v15 = -1;
      else
        v15 = 1;
      v17.xx = v14;
      v17.xy = 0;
      v17.yx = 0;
      v17.yy = v15;
      __FT_Set_Transform(aface, &v17, 0);
    }
    v16 = aface;
    aface->generic.data = v2;
    v16->generic.finalizer = _release_blob;
    _hb_ft_font_set_funcs(a1, v16, 1);
    if ( !*(a1 + 80) && *(a1 + 136) == _hb_ft_font_destroy )
      *(*(a1 + 128) + 8LL) = 2;
  }
}
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F3248: using guessed type __int64 ft_library;

//----- (000000000070D340) ----------------------------------------------------
__int64 __fastcall _hb_ft_font_set_funcs(__int64 a1, __int64 a2, char a3)
{
  int *v3; // x22
  __int64 v7; // x8
  bool v8; // w23
  _BYTE *v9; // x0

  v3 = static_ft_funcs;
  if ( static_ft_funcs )
  {
LABEL_2:
    v7 = *(a2 + 168);
    if ( v7 )
    {
LABEL_3:
      v8 = *(v7 + 8) == 1937337698;
      goto LABEL_9;
    }
  }
  else
  {
    while ( 1 )
    {
      v3 = _hb_font_funcs_create();
      _hb_font_funcs_set_font_h_extents_func(v3, hb_ft_get_font_h_extents, 0, 0);
      _hb_font_funcs_set_nominal_glyph_func(v3, hb_ft_get_nominal_glyph, 0, 0);
      _hb_font_funcs_set_variation_glyph_func(v3, hb_ft_get_variation_glyph, 0, 0);
      _hb_font_funcs_set_glyph_h_advance_func(v3, hb_ft_get_glyph_h_advance, 0, 0);
      _hb_font_funcs_set_glyph_v_advance_func(v3, hb_ft_get_glyph_v_advance, 0, 0);
      _hb_font_funcs_set_glyph_v_origin_func(v3, hb_ft_get_glyph_v_origin, 0, 0);
      _hb_font_funcs_set_glyph_h_kerning_func(v3, hb_ft_get_glyph_h_kerning, 0, 0);
      _hb_font_funcs_set_glyph_extents_func(v3, hb_ft_get_glyph_extents, 0, 0);
      _hb_font_funcs_set_glyph_contour_point_func(v3, hb_ft_get_glyph_contour_point, 0, 0);
      _hb_font_funcs_set_glyph_name_func(v3, hb_ft_get_glyph_name, 0, 0);
      _hb_font_funcs_set_glyph_from_name_func(v3, hb_ft_get_glyph_from_name, 0, 0);
      _hb_font_funcs_make_immutable(v3);
      if ( !static_ft_funcs )
        break;
      _hb_font_funcs_destroy(v3);
      v3 = static_ft_funcs;
      if ( static_ft_funcs )
        goto LABEL_2;
    }
    static_ft_funcs = v3;
    _atexit(free_static_ft_funcs);
    v7 = *(a2 + 168);
    if ( v7 )
      goto LABEL_3;
  }
  v8 = 0;
LABEL_9:
  v9 = __calloc(1u, 0x10u);
  if ( v9 )
  {
    *v9 = a2;
    v9[12] = v8;
    v9[13] = a3 & 1;
    *(v9 + 2) = 2;
  }
  return _hb_font_set_funcs(a1, v3, v9, _hb_ft_font_destroy);
}
// 11F65D8: using guessed type __int64 static_ft_funcs;
