//
// Group: nti_load_font_mem_nocopy
// Total functions: 1
//

//----- (00000000007F81C8) ----------------------------------------------------
FTC_ScalerRec_ *__fastcall _nti_load_font_mem_nocopy(
        const FT_Byte *a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        long double a6)
{
  FTC_ScalerRec_ *v12; // x19
  FT_LibraryRec_ *v14; // x0
  FT_Face v15; // x8
  unsigned int v16; // w9
  __int64 num_fixed_sizes; // x9
  FT_Bitmap_Size *available_sizes; // x8
  int v19; // w10
  __int64 *p_x_ppem; // x12
  float v21; // s0
  __int64 i; // x13
  __int64 v23; // t1
  float v24; // s1
  _BOOL4 v25; // w14
  _BOOL4 v26; // w15
  __int64 v27; // x9
  FT_Bitmap_Size *v28; // x8
  FT_Pos y_ppem; // x8
  FT_Pos x_ppem; // x9
  __int64 *v31; // x21
  __int64 v32; // x22
  __int64 v33; // x21
  __int64 v34; // x22
  FTC_ScalerRec_ *v35; // x0
  FT_Size size; // [xsp+0h] [xbp-50h] BYREF
  FT_Face aface; // [xsp+8h] [xbp-48h] BYREF

  v12 = __calloc(0x60u, 1u);
  if ( v12 )
  {
    if ( _ref_library() )
      return 0;
    v14 = library;
    *&v12->width = a1;
    *&v12->pixel = a4;
    *&v12->y_res = a3;
    if ( __FT_New_Memory_Face(v14, a1, a2, 0, &aface) )
    {
      if ( !--library_use_count )
      {
        __FTC_Manager_Done(cache_manager);
        __FT_Done_FreeType(library);
      }
      return 0;
    }
    v15 = aface;
    v16 = vcvts_n_u32_f32(*&a6, 6u);
    v12[1].face_id = aface;
    v12[1].width = v16;
    v12[1].height = v16;
    v12[1].y_res = 72;
    LODWORD(v12->face_id) = 1;
    *&v12[1].pixel = 0x4800000000LL;
    *&v12[2].y_res = 0;
    if ( (v15->face_flags & 2) != 0 )
    {
      num_fixed_sizes = v15->num_fixed_sizes;
      available_sizes = v15->available_sizes;
      if ( num_fixed_sizes < 2 )
      {
        v27 = 0;
      }
      else
      {
        v19 = 0;
        p_x_ppem = &available_sizes[1].x_ppem;
        v21 = available_sizes->x_ppem * 0.015625;
        for ( i = 1; i != num_fixed_sizes; ++i )
        {
          v23 = *p_x_ppem;
          p_x_ppem += 4;
          v24 = v23 * 0.015625;
          v25 = v24 < v21;
          v26 = v24 > *&a6;
          if ( v25 && v26 )
            v19 = i;
          if ( v25 && v26 )
            v21 = v24;
        }
        v27 = v19;
      }
      v28 = &available_sizes[v27];
      x_ppem = v28->x_ppem;
      y_ppem = v28->y_ppem;
      v12[1].pixel = 1;
      v12[1].width = x_ppem / 64;
      v12[1].height = y_ppem / 64;
    }
    __FTC_Manager_LookupSize(cache_manager, v12 + 1, &size);
    __FT_Activate_Size(size);
    *&v12[2].pixel = _hb_ft_font_create(size->face, 0);
    if ( a5 )
    {
      v31 = *a5;
      if ( *a5 )
      {
        v32 = *(a5 + 8);
        v12[2].face_id = __malloc(8 * v32);
        v12[2].width = v32;
        if ( v32 >= 1 )
        {
          *v12[2].face_id = _nti_font_copy_with_size(*v31, a6);
          if ( *(a5 + 8) >= 2 )
          {
            v33 = 1;
            do
            {
              v34 = 8 * v33;
              v35 = _nti_font_copy_with_size(*(*a5 + 8 * v33++), a6);
              *(v12[2].face_id + v34) = v35;
            }
            while ( v33 < *(a5 + 8) );
          }
        }
      }
    }
  }
  return v12;
}
// 11EE7C8: using guessed type __int64 cache_manager;
// 11F6EB0: using guessed type int library_use_count;
// 120AC00: using guessed type FT_Library library;
