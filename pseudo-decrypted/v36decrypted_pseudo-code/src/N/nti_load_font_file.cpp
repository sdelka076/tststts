//
// Group: nti_load_font_file
// Total functions: 1
//

//----- (00000000007C5624) ----------------------------------------------------
FTC_ScalerRec_ *__fastcall _nti_load_font_file(const char *a1, __int64 a2, long double a3)
{
  FTC_ScalerRec_ *v6; // x19
  FTC_ManagerRec_ *v8; // x0
  FT_Face v9; // x8
  unsigned int v10; // w9
  __int64 num_fixed_sizes; // x9
  FT_Bitmap_Size *available_sizes; // x8
  int v13; // w10
  __int64 *p_x_ppem; // x12
  float v15; // s0
  __int64 i; // x13
  __int64 v17; // t1
  float v18; // s1
  _BOOL4 v19; // w14
  _BOOL4 v20; // w15
  __int64 v21; // x9
  FT_Bitmap_Size *v22; // x8
  FT_Pos y_ppem; // x8
  FT_Pos x_ppem; // x9
  __int64 *v25; // x21
  __int64 v26; // x22
  __int64 v27; // x21
  __int64 v28; // x22
  FTC_ScalerRec_ *v29; // x0
  FT_Size asize; // [xsp+8h] [xbp-38h] BYREF
  FT_Face aface; // [xsp+18h] [xbp-28h] BYREF

  v6 = __calloc(0x60u, 1u);
  if ( v6 )
  {
    if ( _ref_library() )
      return 0;
    if ( __FT_New_Face(library, a1, 0, &aface) )
    {
      __free(v6);
      if ( --library_use_count )
        return 0;
      v8 = cache_manager;
LABEL_8:
      __FTC_Manager_Done(v8);
      __FT_Done_FreeType(library);
      return 0;
    }
    v9 = aface;
    LODWORD(v6->face_id) = 1;
    v10 = vcvts_n_u32_f32(*&a3, 6u);
    v6[1].face_id = v9;
    v6[1].width = v10;
    v6[1].height = v10;
    *&v6[1].pixel = 0x4800000000LL;
    v6[1].y_res = 72;
    *&v6[2].y_res = 0;
    if ( (v9->face_flags & 2) != 0 )
    {
      num_fixed_sizes = v9->num_fixed_sizes;
      available_sizes = v9->available_sizes;
      if ( num_fixed_sizes < 2 )
      {
        v21 = 0;
      }
      else
      {
        v13 = 0;
        p_x_ppem = &available_sizes[1].x_ppem;
        v15 = available_sizes->x_ppem * 0.015625;
        for ( i = 1; i != num_fixed_sizes; ++i )
        {
          v17 = *p_x_ppem;
          p_x_ppem += 4;
          v18 = v17 * 0.015625;
          v19 = v18 < v15;
          v20 = v18 > *&a3;
          if ( v19 && v20 )
            v13 = i;
          if ( v19 && v20 )
            v15 = v18;
        }
        v21 = v13;
      }
      v22 = &available_sizes[v21];
      x_ppem = v22->x_ppem;
      y_ppem = v22->y_ppem;
      v6[1].pixel = 1;
      v6[1].width = x_ppem / 64;
      v6[1].height = y_ppem / 64;
    }
    __FTC_Manager_LookupSize(cache_manager, v6 + 1, &asize);
    if ( !asize )
    {
      __free(v6);
      __FT_Done_Face(aface);
      if ( --library_use_count )
        return 0;
      v8 = cache_manager;
      goto LABEL_8;
    }
    __FT_Activate_Size(asize);
    *&v6[2].pixel = _hb_ft_font_create(asize->face, 0);
    if ( a2 )
    {
      v25 = *a2;
      if ( *a2 )
      {
        v26 = *(a2 + 8);
        v6[2].face_id = __malloc(8 * v26);
        v6[2].width = v26;
        if ( v26 >= 1 )
        {
          *v6[2].face_id = _nti_font_copy_with_size(*v25, a3);
          if ( *(a2 + 8) >= 2 )
          {
            v27 = 1;
            do
            {
              v28 = 8 * v27;
              v29 = _nti_font_copy_with_size(*(*a2 + 8 * v27++), a3);
              *(v6[2].face_id + v28) = v29;
            }
            while ( v27 < *(a2 + 8) );
          }
        }
      }
    }
  }
  return v6;
}
// 11EE7C8: using guessed type __int64 cache_manager;
// 11F6EB0: using guessed type int library_use_count;
// 120AC00: using guessed type FT_Library library;
