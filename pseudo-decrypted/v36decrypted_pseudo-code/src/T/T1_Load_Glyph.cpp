//
// Group: T1_Load_Glyph
// Total functions: 1
//

//----- (0000000000ABE818) ----------------------------------------------------
FT_Error __fastcall _T1_Load_Glyph(FT_GlyphSlot t1glyph, FT_Size t1size, FT_UInt glyph_index, FT_Int32 load_flags)
{
  FT_Face face; // x20
  __int64 v8; // x28
  unsigned int v9; // w8
  FT_Fixed y_scale; // x9
  __int16 v11; // w26
  FT_Error v12; // w24
  FT_Error v13; // w0
  FT_Pos x; // x23
  FT_Pos y; // x24
  FT_Fixed v16; // x0
  FT_Slot_Internal v17; // x8
  FT_Pos v18; // x8
  FT_Slot_Internal internal; // x21
  __int128 v20; // q0
  __int128 v21; // q1
  FT_Pos v22; // x9
  FT_Long v23; // x22
  FT_GlyphSlot next; // x23
  FT_Vector *points; // x24
  int n_points; // w27
  FT_Long v27; // x0
  FT_Long v28; // x8
  FT_Long v29; // x0
  FT_Long vertAdvance; // x8
  FT_Pos yMin; // x10
  FT_Pos xMin; // x9
  FT_Pos yMax; // x8
  FT_Incremental_InterfaceRec *incremental_interface; // x8
  FT_BBox acbox; // [xsp+10h] [xbp-C50h] BYREF
  FT_Data char_string; // [xsp+30h] [xbp-C30h] BYREF
  FT_Matrix matrix; // [xsp+40h] [xbp-C20h] BYREF
  T1_DecoderRec_ decoder; // [xsp+60h] [xbp-C00h] BYREF
  __int64 v40; // [xsp+C00h] [xbp-60h]

  v40 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  face = t1glyph->face;
  v8 = *(face[3].family_name + 3);
  if ( LODWORD(face->num_glyphs) <= glyph_index && !face->internal->incremental_interface )
    return 6;
  v9 = load_flags | 3;
  if ( (load_flags & 0x400) == 0 )
    v9 = load_flags;
  if ( t1size )
  {
    t1glyph[1].next = t1size->metrics.x_scale;
    y_scale = t1size->metrics.y_scale;
  }
  else
  {
    y_scale = 0x10000;
    t1glyph[1].next = &PROT_INLINED_INFO__ZL8car25519Px____INLINED_IN_____Z30crypto_sign_ed25519_tweet_openPhPyPKhyS2_____BLOCK2881;
  }
  *&t1glyph[1].reserved = y_scale;
  *&t1glyph->outline.n_contours = 0;
  t1glyph->format = FT_Glyph_Format_::FT_GLYPH_FORMAT_OUTLINE;
  v11 = v9;
  v12 = (*v8)(
          &decoder,
          face,
          t1size,
          t1glyph,
          face[2].glyph,
          face[3].bbox.xMin,
          (v9 & 3LL) == 0,
          HIWORD(v9) & 0xF,
          _T1_Parse_Glyph);
  if ( !v12 )
  {
    decoder.builder.no_recurse = (v11 & 0x400) != 0;
    decoder.num_subrs = face[2].bbox.yMin;
    *&decoder.subrs = *&face[2].bbox.xMax;
    decoder.subrs_hash = *&face[2].units_per_EM;
    decoder.buildchar = face[3].bbox.yMax;
    decoder.len_buildchar = face[3].bbox.xMax;
    v13 = _T1_Parse_Glyph_And_Get_Char_String(&decoder, glyph_index, &char_string);
    if ( v13 )
    {
      v12 = v13;
      (*(v8 + 8))(&decoder);
    }
    else
    {
      x = decoder.font_offset.x;
      y = decoder.font_offset.y;
      matrix = decoder.font_matrix;
      (*(v8 + 8))(&decoder);
      t1glyph->outline.flags = t1glyph->outline.flags & 1 | 4;
      if ( (v11 & 0x400) != 0 )
      {
        internal = t1glyph->internal;
        t1glyph->metrics.horiBearingX = __FT_RoundFix(decoder.builder.left_bearing.x) >> 16;
        t1glyph->metrics.horiAdvance = __FT_RoundFix(decoder.builder.advance.x) >> 16;
        v21 = *&matrix.xx;
        v20 = *&matrix.yx;
        internal->glyph_delta.x = x;
        internal->glyph_delta.y = y;
        internal->glyph_transformed = 1;
        *&internal->glyph_matrix.xx = v21;
        *&internal->glyph_matrix.yx = v20;
      }
      else
      {
        t1glyph->metrics.horiAdvance = __FT_RoundFix(decoder.builder.advance.x) >> 16;
        v16 = __FT_RoundFix(decoder.builder.advance.x);
        v17 = t1glyph->internal;
        t1glyph->linearHoriAdvance = v16 >> 16;
        v17->glyph_transformed = 0;
        if ( (v11 & 0x10) != 0 )
        {
          v18 = (face[3].face_index - face[2].internal) >> 16;
          t1glyph->metrics.vertAdvance = v18;
        }
        else
        {
          t1glyph->metrics.vertAdvance = __FT_RoundFix(decoder.builder.advance.y) >> 16;
          v18 = __FT_RoundFix(decoder.builder.advance.y) >> 16;
        }
        t1glyph->linearVertAdvance = v18;
        t1glyph->format = FT_Glyph_Format_::FT_GLYPH_FORMAT_OUTLINE;
        if ( t1size && t1size->metrics.y_ppem <= 0x17u )
          t1glyph->outline.flags |= 0x100u;
        if ( matrix.xx != 0x10000 || matrix.yy != 0x10000 || matrix.xy || matrix.yx )
        {
          __FT_Outline_Transform(&t1glyph->outline, &matrix);
          t1glyph->metrics.horiAdvance = __FT_MulFix(t1glyph->metrics.horiAdvance, matrix.xx);
          t1glyph->metrics.vertAdvance = __FT_MulFix(t1glyph->metrics.vertAdvance, matrix.yy);
        }
        if ( y | x )
        {
          __FT_Outline_Translate(&t1glyph->outline, x, y);
          v22 = t1glyph->metrics.vertAdvance + y;
          t1glyph->metrics.horiAdvance += x;
          t1glyph->metrics.vertAdvance = v22;
        }
        if ( (v11 & 1) == 0 )
        {
          next = t1glyph[1].next;
          v23 = *&t1glyph[1].reserved;
          points = decoder.builder.base->points;
          if ( (v11 & 3) != 0 || !decoder.builder.hints_funcs )
          {
            n_points = decoder.builder.base->n_points;
            if ( n_points >= 1 )
            {
              do
              {
                v27 = __FT_MulFix(points->x, next);
                v28 = points->y;
                points->x = v27;
                --n_points;
                points->y = __FT_MulFix(v28, v23);
                ++points;
              }
              while ( n_points > 0 );
            }
          }
          v29 = __FT_MulFix(t1glyph->metrics.horiAdvance, next);
          vertAdvance = t1glyph->metrics.vertAdvance;
          t1glyph->metrics.horiAdvance = v29;
          t1glyph->metrics.vertAdvance = __FT_MulFix(vertAdvance, v23);
        }
        __FT_Outline_Get_CBox(&t1glyph->outline, &acbox);
        yMin = acbox.yMin;
        xMin = acbox.xMin;
        t1glyph->metrics.width = acbox.xMax - acbox.xMin;
        yMax = acbox.yMax;
        t1glyph->metrics.height = acbox.yMax - yMin;
        t1glyph->metrics.horiBearingX = xMin;
        t1glyph->metrics.horiBearingY = yMax;
        if ( (v11 & 0x10) != 0 )
          __ft_synthesize_vertical_metrics(&t1glyph->metrics, t1glyph->metrics.vertAdvance);
      }
      t1glyph->control_data = char_string.pointer;
      t1glyph->control_len = char_string.length;
      incremental_interface = face->internal->incremental_interface;
      if ( incremental_interface )
      {
        incremental_interface->funcs->free_glyph_data(incremental_interface->object, &char_string);
        v12 = 0;
        t1glyph->control_data = 0;
        t1glyph->control_len = 0;
      }
      else
      {
        return 0;
      }
    }
  }
  return v12;
}
