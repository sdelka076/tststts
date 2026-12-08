//
// Group: nti_font_copy_with_size
// Total functions: 1
//

//----- (0000000000870608) ----------------------------------------------------
FTC_ScalerRec_ *__fastcall _nti_font_copy_with_size(__int64 a1, long double a2)
{
  FTC_ScalerRec_ *v4; // x19
  __int64 v6; // x21
  __int128 v7; // q1
  unsigned int v8; // w8
  __int64 v9; // x9
  __int64 v10; // x8
  int v11; // w10
  __int64 *v12; // x12
  float v13; // s0
  __int64 i; // x13
  __int64 v15; // t1
  float v16; // s1
  _BOOL4 v17; // w14
  _BOOL4 v18; // w15
  __int64 v19; // x9
  __int64 v20; // x8
  __int64 v21; // x8
  __int64 v22; // x9
  _QWORD *v23; // x21
  __int64 v24; // x22
  __int64 v25; // x21
  __int64 v26; // x22
  __int64 v27; // x0
  FT_Size asize; // [xsp+8h] [xbp-28h] BYREF

  v4 = __calloc(0x60u, 1u);
  if ( v4 )
  {
    if ( _ref_library() )
    {
      __free(v4);
      return 0;
    }
    else
    {
      v6 = *(a1 + 32);
      __FT_Reference_Face(v6);
      LODWORD(v4->face_id) = 1;
      v7 = *(a1 + 48);
      v8 = vcvts_n_u32_f32(*&a2, 6u);
      *&v4[1].face_id = *(a1 + 32);
      *&v4[1].pixel = v7;
      v4[1].width = v8;
      v4[1].height = v8;
      if ( (*(v6 + 16) & 2) != 0 )
      {
        v9 = *(v6 + 56);
        v10 = *(v6 + 64);
        if ( v9 < 2 )
        {
          v19 = 0;
        }
        else
        {
          v11 = 0;
          v12 = (v10 + 48);
          v13 = *(v10 + 16) * 0.015625;
          for ( i = 1; i != v9; ++i )
          {
            v15 = *v12;
            v12 += 4;
            v16 = v15 * 0.015625;
            v17 = v16 < v13;
            v18 = v16 > *&a2;
            if ( v17 && v18 )
              v11 = i;
            if ( v17 && v18 )
              v13 = v16;
          }
          v19 = v11;
        }
        v20 = v10 + 32 * v19;
        v22 = *(v20 + 16);
        v21 = *(v20 + 24);
        v4[1].pixel = 1;
        v4[1].width = v22 / 64;
        v4[1].height = v21 / 64;
      }
      __FTC_Manager_LookupSize(cache_manager, v4 + 1, &asize);
      __FT_Activate_Size(asize);
      *&v4[2].pixel = _hb_ft_font_create(asize->face, 0);
      *&v4[2].y_res = a1;
      v23 = *(a1 + 64);
      ++*a1;
      if ( v23 )
      {
        v24 = *(a1 + 72);
        v4[2].face_id = __malloc(8 * v24);
        v4[2].width = v24;
        if ( v24 >= 1 )
        {
          *v4[2].face_id = _nti_font_copy_with_size(*v23, a2);
          if ( *(a1 + 72) >= 2 )
          {
            v25 = 1;
            do
            {
              v26 = 8 * v25;
              v27 = _nti_font_copy_with_size(*(*(a1 + 64) + 8 * v25++), a2);
              *(v4[2].face_id + v26) = v27;
            }
            while ( v25 < *(a1 + 72) );
          }
        }
      }
    }
  }
  return v4;
}
// 11EE7C8: using guessed type __int64 cache_manager;
