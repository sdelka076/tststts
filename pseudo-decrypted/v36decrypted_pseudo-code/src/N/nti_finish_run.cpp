//
// Group: nti_finish_run
// Total functions: 1
//

//----- (000000000039088C) ----------------------------------------------------
__int64 __fastcall _nti_finish_run(__int64 result, __int64 a2)
{
  __int64 v2; // x19
  int direction; // w0
  int v5; // w8
  int *v6; // x21
  unsigned __int64 v7; // x9
  float32x4_t v8; // q2
  FT_UInt *v9; // x22
  unsigned __int64 v10; // x23
  __int64 v11; // x9
  int v12; // w8
  int v13; // w9
  int v14; // w11
  int v15; // w9
  int v16; // w8
  __int64 v17; // x9
  float32x4_t v18; // q0
  int8x16_t *v19; // x10
  float32x4_t v20; // q1
  unsigned __int64 v21; // x11
  int8x16_t v22; // q4
  int8x16_t v23; // q3
  int8x16_t v24; // q6
  int8x16_t v25; // q5
  int8x16_t v26; // q3
  int8x16_t v27; // q4
  int8x16_t v28; // q0
  float32x4_t v29; // q0
  int *v30; // x10
  int v31; // t1
  float32x4_t v32; // [xsp+0h] [xbp-70h]
  FT_Glyph aglyph; // [xsp+18h] [xbp-58h] BYREF
  unsigned int v34; // [xsp+24h] [xbp-4Ch] BYREF
  FT_Size asize; // [xsp+28h] [xbp-48h] BYREF

  if ( result )
  {
    v2 = result;
    result = _hb_buffer_get_content_type(*(result + 8));
    if ( result != 2 )
    {
      if ( !_hb_buffer_get_length(*(v2 + 8)) )
      {
        result = _hb_buffer_set_content_type(*(v2 + 8), 2);
        *(v2 + 24) = 0;
        return result;
      }
      _hb_buffer_guess_segment_properties(*(v2 + 8));
      direction = _hb_buffer_get_direction(*(v2 + 8));
      v5 = *(v2 + 28);
      *(v2 + 32) = direction == 5;
      if ( v5 )
        _hb_buffer_set_direction(*(v2 + 8), 4);
      __FTC_Manager_LookupSize(cache_manager, (*v2 + 32LL), &asize);
      __FT_Activate_Size(asize);
      _hb_shape(*(*v2 + 80LL), *(v2 + 8), 0, 0);
      result = _hb_buffer_get_glyph_positions(*(v2 + 8), &v34);
      v6 = result;
      if ( (asize->face->face_flags & 2) != 0 )
      {
        result = _hb_buffer_get_glyph_infos(*(v2 + 8), &v34);
        if ( v34 )
        {
          v9 = result;
          v10 = 0;
          v8.n128_u32[0] = 0;
          do
          {
            v32 = v8;
            result = __FTC_ImageCache_LookupScaler(image_cache, (*v2 + 32LL), 0x500002u, *v9, &aglyph, 0);
            if ( aglyph )
            {
              v11 = *(*a2 + 256LL);
              v12 = *(*v2 + 44LL);
              v14 = *(v11 + 44);
              v13 = *(v11 + 48);
              if ( *(*v2 + 48LL) )
                v12 <<= 6;
              if ( v13 )
                v15 = v14 << 6;
              else
                v15 = v14;
              v16 = ((aglyph->advance.x * (0.00097656 * v15)) / v12);
              *v6 = v16;
            }
            else
            {
              v16 = *v6;
            }
            v8 = v32;
            ++v10;
            v8.n128_f32[0] = v32.n128_f32[0] + (v16 * 0.015625);
            v6 += 5;
            v9 += 5;
          }
          while ( v10 < v34 );
          goto LABEL_30;
        }
      }
      else if ( v34 )
      {
        if ( v34 > 8 )
        {
          v17 = v34 & 7;
          if ( !v17 )
            v17 = 8;
          v7 = v34 - v17;
          v18 = 0u;
          v19 = result;
          v20 = vdupq_n_s32(0x3C800000u);
          v21 = v7;
          v8 = 0u;
          do
          {
            v22 = *v19;
            v23 = v19[2];
            v24 = v19[5];
            v25 = v19[7];
            v22.n128_u32[1] = v19[1].n128_u32[1];
            v23.n128_u32[3] = v19[3].n128_u32[3];
            v24.n128_u32[1] = v19[6].n128_u32[1];
            v25.n128_u32[3] = v19[8].n128_u32[3];
            v26 = vextq_s8(v23, v22, 8u);
            v27 = vextq_s8(v25, v24, 8u);
            v21 -= 8LL;
            v18 = vmlaq_f32(v18, v20, vcvtq_f32_s32(vextq_s8(v26, v26, 8u)));
            v8 = vmlaq_f32(v8, v20, vcvtq_f32_s32(vextq_s8(v27, v27, 8u)));
            v19 += 10;
          }
          while ( v21 );
          v28 = vaddq_f32(v8, v18);
          v29 = vaddq_f32(v28, vextq_s8(v28, v28, 8u));
          v8.n128_u32[0] = vaddq_f32(v29, vdupq_lane_s32(v29.n128_u64[0], 1)).n128_u32[0];
        }
        else
        {
          v7 = 0;
          v8.n128_u32[0] = 0;
        }
        v30 = (result + 20 * v7);
        do
        {
          v31 = *v30;
          v30 += 5;
          ++v7;
          v8.n128_f32[0] = v8.n128_f32[0] + (v31 * 0.015625);
        }
        while ( v7 < v34 );
        goto LABEL_30;
      }
      v8.n128_u32[0] = 0;
LABEL_30:
      *(v2 + 24) = v8.n128_u32[0];
    }
  }
  return result;
}
// 390A54: variable 'v8' is possibly undefined
// 11EE7C8: using guessed type __int64 cache_manager;
// 11F6DF0: using guessed type __int64 image_cache;
