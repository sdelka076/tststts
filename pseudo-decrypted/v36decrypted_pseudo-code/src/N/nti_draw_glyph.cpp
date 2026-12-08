//
// Group: nti_draw_glyph
// Total functions: 1
//

//----- (00000000003FB86C) ----------------------------------------------------
void __fastcall _nti_draw_glyph(__int64 a1, FTC_ScalerRec_ *a2, FT_UInt a3, float a4, float a5)
{
  FTC_ScalerRec_ *v6; // x21
  float ascender; // s11
  float v11; // s10
  signed int v12; // w10
  float v13; // s0
  float v14; // s11
  float v15; // s9
  FT_Glyph v16; // x8
  int v17; // w11
  int v18; // w9
  int v19; // w10
  int clazz; // w11
  int v21; // w13
  int v22; // w11
  int v23; // w12
  int i; // w14
  unsigned int v25; // w13
  __int64 v26; // x16
  int clazz_high; // w13
  int v28; // w10
  int v29; // w11
  int v30; // w12
  int v31; // w14
  int v32; // w16
  FT_Pos x; // x0
  __int32 v34; // w13
  char v35; // w3
  __int64 v36; // x17
  char v37; // w1
  char v38; // w2
  int v39; // w13
  int v40; // w11
  int v41; // w12
  int j; // w14
  __int64 v43; // x16
  char v44; // w13
  FT_Vector v45; // [xsp+0h] [xbp-70h] BYREF
  FT_Glyph aglyph; // [xsp+10h] [xbp-60h] BYREF
  FT_Glyph target; // [xsp+18h] [xbp-58h] BYREF
  FT_Size asize; // [xsp+20h] [xbp-50h] BYREF
  FT_Size v49; // [xsp+28h] [xbp-48h] BYREF

  v6 = a2 + 1;
  __FTC_Manager_LookupSize(cache_manager, a2 + 1, &asize);
  ascender = asize->metrics.ascender;
  __FTC_Manager_LookupSize(cache_manager, v6, &v49);
  v11 = floorf(a4);
  v12 = vcvts_n_s32_f32(a4 - v11, 6u);
  v13 = -v49->metrics.descender + ascender;
  v14 = floorf(a5);
  v15 = v13 * 0.015625;
  v45.x = v12;
  v45.y = vcvts_n_s32_f32((v14 - a5) + (v13 * 0.015625), 6u);
  __FTC_ImageCache_LookupScaler(image_cache, v6, 0x100002u, a3, &aglyph, 0);
  if ( aglyph )
  {
    __FT_Glyph_Copy(aglyph, &target);
    v16 = target;
    if ( target->format != FT_Glyph_Format_::FT_GLYPH_FORMAT_BITMAP )
    {
      __FT_Glyph_To_Bitmap(&target, FT_Render_Mode_::FT_RENDER_MODE_NORMAL, &v45, 1u);
      v16 = target;
    }
    v17 = BYTE2(v16[1].advance.y);
    v18 = (v11 + SLODWORD(v16[1].library));
    v19 = ((v15 + v14) - SHIDWORD(v16[1].library));
    if ( v17 == 7 )
    {
      if ( SLODWORD(v16[1].clazz) >= 1 )
      {
        clazz_high = HIDWORD(v16[1].clazz);
        v28 = v19 - v15;
        v29 = 0;
        v30 = v28;
        if ( clazz_high >= 1 )
          goto LABEL_20;
        while ( 1 )
        {
          ++v29;
          ++v30;
          if ( v29 >= SLODWORD(v16[1].clazz) )
            break;
          if ( clazz_high >= 1 )
          {
LABEL_20:
            v31 = 0;
            v32 = 3;
            do
            {
              if ( v18 + v31 <= *a1 && v29 + v28 <= *(a1 + 4) )
              {
                x = v16[1].advance.x;
                v34 = v32 + v29 * v16[1].format;
                v35 = *(x + v34 - 1);
                v36 = 4LL * (v18 + v31 + v30 * *a1);
                v37 = *(x + v34 - 3);
                v38 = *(x + v34 - 2);
                LOBYTE(v34) = *(x + v34);
                *(*(a1 + 16) + v36) = v35;
                *(*(a1 + 16) + (v36 | 1LL)) = v38;
                *(*(a1 + 16) + (v36 | 2LL)) = v37;
                *(*(a1 + 16) + (v36 | 3LL)) = v34;
                clazz_high = HIDWORD(v16[1].clazz);
              }
              ++v31;
              v32 += 4;
            }
            while ( v31 < clazz_high );
          }
        }
      }
    }
    else if ( v17 == 2 )
    {
      clazz = v16[1].clazz;
      if ( *(a1 + 8) == 1 )
      {
        if ( clazz >= 1 )
        {
          v21 = HIDWORD(v16[1].clazz);
          v22 = 0;
          v23 = ((v15 + v14) - SHIDWORD(v16[1].library));
          if ( v21 >= 1 )
            goto LABEL_11;
          while ( 1 )
          {
            ++v22;
            ++v23;
            if ( v22 >= SLODWORD(v16[1].clazz) )
              break;
            if ( v21 >= 1 )
            {
LABEL_11:
              for ( i = 0; i < v21; ++i )
              {
                if ( v18 + i <= *a1 && v22 + v19 <= *(a1 + 4) )
                {
                  v25 = *(v16[1].advance.x + i + v22 * v16[1].format);
                  v26 = 2LL * (v18 + i + v23 * *a1);
                  *(*(a1 + 16) + v26) = (v25 >> 3) & 0x1F | (32 * (v25 >> 2));
                  *(*(a1 + 16) + (v26 | 1LL)) = ((8 * v25) & 0x7E0 | (v25 >> 3 << 11)) >> 8;
                  v21 = HIDWORD(v16[1].clazz);
                }
              }
            }
          }
        }
      }
      else if ( clazz >= 1 )
      {
        v39 = HIDWORD(v16[1].clazz);
        v40 = 0;
        v41 = ((v15 + v14) - SHIDWORD(v16[1].library));
        if ( v39 >= 1 )
          goto LABEL_29;
        while ( 1 )
        {
          ++v40;
          ++v41;
          if ( v40 >= SLODWORD(v16[1].clazz) )
            break;
          if ( v39 >= 1 )
          {
LABEL_29:
            for ( j = 0; j < v39; ++j )
            {
              if ( v18 + j <= *a1 && v40 + v19 <= *(a1 + 4) )
              {
                v43 = 4LL * (v18 + j + v41 * *a1);
                v44 = *(v16[1].advance.x + j + v40 * v16[1].format);
                *(*(a1 + 16) + v43) = v44;
                *(*(a1 + 16) + (v43 | 1LL)) = v44;
                *(*(a1 + 16) + (v43 | 2LL)) = v44;
                *(*(a1 + 16) + (v43 | 3LL)) = v44;
                v39 = HIDWORD(v16[1].clazz);
              }
            }
          }
        }
      }
    }
    __FT_Done_Glyph(target);
  }
}
// 11EE7C8: using guessed type __int64 cache_manager;
// 11F6DF0: using guessed type __int64 image_cache;
