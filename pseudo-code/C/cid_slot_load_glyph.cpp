//
// Group: cid_slot_load_glyph
// Total functions: 1
//

//----- (0000000000AC5E34) ----------------------------------------------------
FT_Error __fastcall _cid_slot_load_glyph(
        FT_GlyphSlot cidglyph,
        FT_Size cidsize,
        FT_UInt glyph_index,
        FT_Int32 load_flags)
{
  FT_Face face; // x25
  FT_Long face_index; // x23
  __int128 v6; // q0
  unsigned int v7; // w8
  _BOOL4 v11; // w21
  FT_Outline *p_outline; // x20
  __int16 v13; // w27
  FT_Error result; // w0
  FT_Pos y; // x22
  __int64 v16; // x8
  FT_Pos x; // x23
  FT_Fixed v18; // x0
  FT_Slot_Internal v19; // x8
  __int64 v20; // x8
  FT_Pos yMax; // x9
  FT_Pos v22; // x8
  FT_Pos v23; // x9
  FT_GlyphSlot next; // x22
  FT_Face v25; // x23
  FT_Vector *points; // x24
  int n_points; // w21
  FT_Long v28; // x0
  FT_Long v29; // x8
  FT_Long v30; // x0
  FT_Long vertAdvance; // x8
  FT_Pos yMin; // x10
  FT_Pos xMin; // x9
  FT_Pos v34; // x8
  FT_Slot_Internal internal; // x20
  __int128 v36; // q0
  __int128 v37; // q1
  FT_BBox acbox; // [xsp+10h] [xbp-C40h] BYREF
  FT_Matrix matrix; // [xsp+30h] [xbp-C20h] BYREF
  T1_DecoderRec_ decoder; // [xsp+50h] [xbp-C00h] BYREF
  __int64 v41; // [xsp+BF0h] [xbp-60h]

  v41 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  face = cidglyph->face;
  if ( LODWORD(face->num_glyphs) <= glyph_index )
    return 6;
  face_index = face[1].face_index;
  v6 = *&cidsize->metrics.x_scale;
  v7 = load_flags | 3;
  if ( (load_flags & 0x400) == 0 )
    v7 = load_flags;
  v11 = 0;
  *&cidglyph->outline.n_contours = 0;
  p_outline = &cidglyph->outline;
  v13 = v7;
  *&cidglyph[1].face = v6;
  if ( (v7 & 1) == 0 )
    v11 = ((v7 >> 1) & 1) == 0;
  cidglyph->format = FT_Glyph_Format_::FT_GLYPH_FORMAT_OUTLINE;
  result = (**(face_index + 24))(&decoder, face, cidsize, cidglyph, 0, 0, v11, HIWORD(v7) & 0xF, _cid_load_glyph);
  if ( !result )
  {
    decoder.builder.no_recurse = (v13 & 0x400) != 0;
    result = _cid_load_glyph(&decoder, glyph_index);
    if ( !result )
    {
      y = decoder.font_offset.y;
      matrix = decoder.font_matrix;
      v16 = *(face_index + 24);
      x = decoder.font_offset.x;
      (*(v16 + 8))(&decoder);
      cidglyph->outline.flags = cidglyph->outline.flags & 1 | 4;
      if ( (v13 & 0x400) != 0 )
      {
        internal = cidglyph->internal;
        cidglyph->metrics.horiBearingX = __FT_RoundFix(decoder.builder.left_bearing.x) >> 16;
        cidglyph->metrics.horiAdvance = __FT_RoundFix(decoder.builder.advance.x) >> 16;
        v37 = *&matrix.xx;
        v36 = *&matrix.yx;
        internal->glyph_delta.x = x;
        internal->glyph_delta.y = y;
        *&internal->glyph_matrix.xx = v37;
        *&internal->glyph_matrix.yx = v36;
        internal->glyph_transformed = 1;
        return 0;
      }
      else
      {
        cidglyph->metrics.horiAdvance = __FT_RoundFix(decoder.builder.advance.x) >> 16;
        v18 = __FT_RoundFix(decoder.builder.advance.x);
        v19 = cidglyph->internal;
        cidglyph->linearHoriAdvance = v18 >> 16;
        v19->glyph_transformed = 0;
        v20 = *&face[1].max_advance_width;
        yMax = face[1].bbox.yMax;
        cidglyph->format = FT_Glyph_Format_::FT_GLYPH_FORMAT_OUTLINE;
        v22 = (v20 - yMax) >> 16;
        cidglyph->metrics.vertAdvance = v22;
        cidglyph->linearVertAdvance = v22;
        if ( cidsize->metrics.y_ppem <= 0x17u )
          cidglyph->outline.flags |= 0x100u;
        if ( matrix.xx != 0x10000 || matrix.yy != 0x10000 || matrix.xy || matrix.yx )
        {
          __FT_Outline_Transform(p_outline, &matrix);
          cidglyph->metrics.horiAdvance = __FT_MulFix(cidglyph->metrics.horiAdvance, matrix.xx);
          cidglyph->metrics.vertAdvance = __FT_MulFix(cidglyph->metrics.vertAdvance, matrix.yy);
        }
        if ( y | x )
        {
          __FT_Outline_Translate(p_outline, x, y);
          v23 = cidglyph->metrics.vertAdvance + y;
          cidglyph->metrics.horiAdvance += x;
          cidglyph->metrics.vertAdvance = v23;
        }
        if ( (v13 & 1) == 0 )
        {
          v25 = cidglyph[1].face;
          next = cidglyph[1].next;
          points = decoder.builder.base->points;
          if ( !v11 || !decoder.builder.hints_funcs )
          {
            n_points = decoder.builder.base->n_points;
            if ( n_points >= 1 )
            {
              do
              {
                v28 = __FT_MulFix(points->x, v25);
                v29 = points->y;
                points->x = v28;
                --n_points;
                points->y = __FT_MulFix(v29, next);
                ++points;
              }
              while ( n_points > 0 );
            }
          }
          v30 = __FT_MulFix(cidglyph->metrics.horiAdvance, v25);
          vertAdvance = cidglyph->metrics.vertAdvance;
          cidglyph->metrics.horiAdvance = v30;
          cidglyph->metrics.vertAdvance = __FT_MulFix(vertAdvance, next);
        }
        __FT_Outline_Get_CBox(p_outline, &acbox);
        yMin = acbox.yMin;
        xMin = acbox.xMin;
        cidglyph->metrics.width = acbox.xMax - acbox.xMin;
        v34 = acbox.yMax;
        cidglyph->metrics.height = acbox.yMax - yMin;
        cidglyph->metrics.horiBearingX = xMin;
        cidglyph->metrics.horiBearingY = v34;
        if ( (v13 & 0x10) != 0 )
          __ft_synthesize_vertical_metrics(&cidglyph->metrics, cidglyph->metrics.vertAdvance);
        return 0;
      }
    }
  }
  return result;
}
