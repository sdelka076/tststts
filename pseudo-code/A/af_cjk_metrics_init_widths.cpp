//
// Group: af_cjk_metrics_init_widths
// Total functions: 1
//

//----- (0000000000AE4FF8) ----------------------------------------------------
void __fastcall _af_cjk_metrics_init_widths(char *metrics, FT_Face face)
{
  FT_MemoryRec_ *memory; // x21
  AF_StyleClass v5; // x8
  const char *standard_charstring; // x22
  __int64 *v7; // x21
  char v8; // w8
  const char *cluster; // x0
  int v10; // t1
  __int64 v11; // x23
  FT_GlyphSlot glyph; // x21
  FT_UInt v13; // w8
  AF_Segment segments; // x9
  FT_UInt v15; // w8
  AF_SegmentRec_ *v16; // x10
  AF_Segment link; // x12
  char *v18; // x14
  __int64 v19; // x12
  FT_Pos v20; // x8
  AF_Segment v21; // x9
  FT_UInt v22; // w8
  AF_SegmentRec_ *v23; // x10
  AF_Segment v24; // x12
  char *v25; // x14
  __int64 v26; // x12
  FT_UInt v27; // w10
  FT_Pos v28; // x8
  FT_UInt count; // [xsp+Ch] [xbp-7524h] BYREF
  FT_Error p_error; // [xsp+10h] [xbp-7520h] BYREF
  FT_Face v31; // [xsp+18h] [xbp-7518h]
  int64x2_t v32; // [xsp+20h] [xbp-7510h]
  __int64 v33; // [xsp+30h] [xbp-7500h]
  __int64 v34; // [xsp+38h] [xbp-74F8h]
  __int64 v35; // [xsp+40h] [xbp-74F0h]
  FT_UInt v36; // [xsp+58h] [xbp-74D8h]
  AF_GlyphHintsRec hints[1]; // [xsp+4270h] [xbp-32C0h] BYREF
  __int64 v38; // [xsp+74E8h] [xbp-48h]

  v38 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  memory = face->memory;
  __memset(&hints[0].x_scale, 0, 0x1430u);
  hints[0].memory = memory;
  v5 = *metrics;
  *(metrics + 24) = 0;
  *(metrics + 2138) = 0;
  standard_charstring = af_script_classes[v5->script]->standard_charstring;
  v7 = __ft_mem_alloc(memory, 8, &p_error);
  v8 = *standard_charstring;
  if ( *standard_charstring )
  {
    while ( 1 )
    {
      if ( v8 == 32 )
      {
        do
          v10 = *++standard_charstring;
        while ( v10 == 32 );
      }
      cluster = __af_shaper_get_cluster(standard_charstring, metrics, v7, &p_error);
      standard_charstring = cluster;
      if ( p_error <= 1 )
      {
        v11 = *v7;
        if ( *v7 )
          break;
      }
      v8 = *cluster;
      if ( !*cluster )
        goto LABEL_23;
    }
    __ft_mem_free(face->memory, v7);
    if ( !__FT_Load_Glyph(face, v11, 1) )
    {
      glyph = face->glyph;
      if ( glyph->outline.n_points >= 1 )
      {
        __memset(&p_error, 0, 0x4260u);
        v13 = *(metrics + 18);
        v33 = 0;
        v34 = 0;
        v31 = face;
        v35 = 0;
        hints[0].metrics = &p_error;
        hints[0].scaler_flags = 0;
        v32 = vdupq_n_s64(0x10000u);
        v36 = v13;
        if ( !_af_glyph_hints_reload(hints, &glyph->outline) )
        {
          count = 0;
          if ( !_af_latin_hints_compute_segments(hints, AF_Dimension_::AF_DIMENSION_HORZ) )
          {
            _af_latin_hints_link_segments(hints, 0, 0, AF_Dimension_::AF_DIMENSION_HORZ);
            if ( hints[0].axis[0].num_segments >= 1 )
            {
              segments = hints[0].axis[0].segments;
              v15 = 0;
              v16 = &hints[0].axis[0].segments[hints[0].axis[0].num_segments];
              link = hints[0].axis[0].segments->link;
              if ( link )
                goto LABEL_17;
              while ( ++segments < v16 )
              {
                link = segments->link;
                if ( link )
                {
LABEL_17:
                  if ( link > segments && segments == link->link && v15 <= 0xF )
                  {
                    v18 = &metrics[24 * v15++];
                    v19 = segments->pos - link->pos;
                    if ( v19 < 0 )
                      v19 = -v19;
                    *(v18 + 13) = v19;
                  }
                }
              }
              count = v15;
            }
            _af_sort_and_quantize_widths(&count, (metrics + 104), v36 / 0x64uLL);
            *(metrics + 24) = count;
            count = 0;
            if ( !_af_latin_hints_compute_segments(hints, AF_Dimension_::AF_DIMENSION_VERT) )
            {
              _af_latin_hints_link_segments(hints, 0, 0, AF_Dimension_::AF_DIMENSION_VERT);
              if ( hints[0].axis[1].num_segments >= 1 )
              {
                v21 = hints[0].axis[1].segments;
                v22 = 0;
                v23 = &hints[0].axis[1].segments[hints[0].axis[1].num_segments];
                v24 = hints[0].axis[1].segments->link;
                if ( v24 )
                  goto LABEL_32;
                while ( ++v21 < v23 )
                {
                  v24 = v21->link;
                  if ( v24 )
                  {
LABEL_32:
                    if ( v24 > v21 && v21 == v24->link && v22 <= 0xF )
                    {
                      v25 = &metrics[24 * v22++];
                      v26 = v21->pos - v24->pos;
                      if ( v26 < 0 )
                        v26 = -v26;
                      *(v25 + 1070) = v26;
                    }
                  }
                }
                count = v22;
              }
              _af_sort_and_quantize_widths(&count, (metrics + 8560), v36 / 0x64uLL);
              *(metrics + 2138) = count;
              if ( *(metrics + 24) )
                goto LABEL_25;
              goto LABEL_40;
            }
          }
        }
      }
    }
  }
  else
  {
LABEL_23:
    __ft_mem_free(face->memory, v7);
  }
  if ( *(metrics + 24) )
  {
LABEL_25:
    v20 = *(metrics + 13);
    goto LABEL_41;
  }
LABEL_40:
  v20 = (50 * *(metrics + 18)) >> 11;
LABEL_41:
  v27 = *(metrics + 2138);
  *(metrics + 61) = v20 / 5;
  *(metrics + 62) = v20;
  metrics[504] = 0;
  if ( v27 )
    v28 = *(metrics + 1070);
  else
    v28 = (50 * *(metrics + 18)) >> 11;
  *(metrics + 1119) = v28;
  *(metrics + 1118) = v28 / 5;
  metrics[8960] = 0;
  _af_glyph_hints_done(hints);
}
