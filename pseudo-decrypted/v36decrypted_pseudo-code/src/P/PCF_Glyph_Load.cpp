//
// Group: PCF_Glyph_Load
// Total functions: 1
//

//----- (0000000000AC6CD0) ----------------------------------------------------
FT_Error __fastcall _PCF_Glyph_Load(FT_GlyphSlot slot, FT_Size size, FT_UInt glyph_index, FT_Int32 load_flags)
{
  FT_Face face; // x22
  FT_Long num_glyphs; // x25
  __int64 v6; // x26
  __int16 *v7; // x10
  FT_Int v8; // w9
  FT_StreamRec_ *stream; // x21
  unsigned int v11; // w8
  int v12; // w12
  FT_Int v13; // w11
  int v14; // w10
  FT_Error result; // w0
  unsigned int v17; // w12
  __int64 v18; // x13
  __int64 v19; // x9
  __int64 pitch; // x23
  __int64 rows; // x24
  unsigned __int64 v22; // x19
  FT_Bitmap_Size *available_sizes; // x8
  uint8x8_t *buffer; // x10
  __int64 v25; // x11
  unsigned __int8 *v26; // x8
  unsigned __int64 v27; // x9
  int8x16_t v28; // q0
  int8x16_t v29; // q1
  int8x16_t v30; // q2
  int8x16_t v31; // q3
  unsigned __int64 v32; // x13
  uint16x8_t v33; // q5
  uint16x8_t v34; // q4
  int32x4_t v35; // q17
  int32x4_t v36; // q7
  int32x4_t v37; // q5
  int32x4_t v38; // q4
  int32x4_t v39; // q5
  int32x4_t v40; // q6
  int32x4_t v41; // q7
  int32x4_t v42; // q4
  int v43; // w8
  unsigned __int8 *v44; // x11
  unsigned __int64 v45; // x9
  unsigned __int8 *v46; // x8
  unsigned __int64 v47; // x12
  char *v48; // x11
  unsigned __int64 v49; // x12
  unsigned __int8 v50; // w10
  unsigned __int8 *v51; // x11
  unsigned __int64 v52; // x9
  unsigned __int8 *v53; // x8
  __int64 v54; // x12
  char *v55; // x11
  __int64 v56; // x12
  unsigned __int8 v57; // w9
  unsigned __int8 v58; // w11
  unsigned __int8 v59; // w12
  int8x16x2_t v60; // 0:kr20_32.32
  int8x16x2_t v61; // 0:kr40_32.32
  int8x16x2_t v62; // 0:q0.16,16:q1.16
  int8x16x2_t v63; // 0:q3.16,16:q4.16
  int8x16x4_t v64; // 0:q0.16,16:q1.16,32:q2.16,48:q3.16
  int8x16x4_t v65; // 0:q4.16,16:q5.16,32:q6.16,48:q7.16
  int8x16x4_t v66; // 0:q16.16,16:q17.16,32:q18.16,48:q19.16
  int8x16x4_t v67; // 0:q20.16,16:q21.16,32:q22.16,48:q23.16

  face = size->face;
  if ( !size->face )
    return 35;
  if ( LODWORD(face->num_glyphs) <= glyph_index )
    return 6;
  num_glyphs = face[2].num_glyphs;
  if ( glyph_index )
    v6 = glyph_index - 1;
  else
    v6 = 0;
  v7 = (num_glyphs + 24LL * v6);
  v8 = v7[3];
  stream = face->stream;
  v11 = v7[4] + v8;
  slot->bitmap.rows = v11;
  v12 = v7[1];
  v13 = *v7;
  slot->bitmap.num_grays = 1;
  slot->bitmap.pixel_mode = 1;
  v14 = v12 - v13;
  slot->bitmap.width = v12 - v13;
  result = 3;
  switch ( 1 << (face[2].available_sizes & 3) )
  {
    case 1:
      v17 = (v14 + 7) >> 3;
      goto LABEL_13;
    case 2:
      v17 = ((v14 + 15) >> 3) & 0x1FFFFFFE;
      goto LABEL_13;
    case 4:
      v17 = ((v14 + 31) >> 3) & 0x1FFFFFFC;
      goto LABEL_13;
    case 8:
      v17 = ((v14 + 63) >> 3) & 0x1FFFFFF8;
LABEL_13:
      slot->bitmap.pitch = v17;
      v18 = v8;
      slot->bitmap_left = v13;
      slot->bitmap_top = v8;
      slot->format = FT_Glyph_Format_::FT_GLYPH_FORMAT_BITMAP;
      v19 = *(num_glyphs + 24 * v6 + 4);
      slot->metrics.width = v14 << 6;
      slot->metrics.height = v11 << 6;
      slot->metrics.horiBearingX = v13 << 6;
      slot->metrics.horiBearingY = v18 << 6;
      slot->metrics.horiAdvance = v19 << 6;
      __ft_synthesize_vertical_metrics(&slot->metrics, (*&face[1].max_advance_width + *&face[1].units_per_EM) << 6);
      if ( (load_flags & 0x400000) != 0 )
        return 0;
      pitch = slot->bitmap.pitch;
      rows = slot->bitmap.rows;
      v22 = rows * pitch;
      result = __ft_glyphslot_alloc_bitmap(slot, rows * pitch);
      if ( result )
        return result;
      result = __FT_Stream_Seek(stream, *(num_glyphs + 24 * v6 + 16));
      if ( result )
        return result;
      result = __FT_Stream_Read(stream, slot->bitmap.buffer, rows * pitch);
      if ( result )
        return result;
      available_sizes = face[2].available_sizes;
      if ( (available_sizes & 8) != 0 || !v22 )
        goto LABEL_26;
      buffer = slot->bitmap.buffer;
      v25 = pitch * rows;
      if ( (pitch * rows) < 0x10 )
      {
        v26 = slot->bitmap.buffer;
        v27 = rows * pitch;
        do
        {
LABEL_24:
          --v27;
          *v26 = __rbit32(*v26) >> 24;
          ++v26;
        }
        while ( v27 );
        goto LABEL_25;
      }
      v28.n128_u64[0] = 0x5500000055LL;
      v28.n128_u64[1] = 0x5500000055LL;
      v29.n128_u64[0] = 0xAA000000AALL;
      v29.n128_u64[1] = 0xAA000000AALL;
      v30.n128_u64[0] = 0x3300000033LL;
      v30.n128_u64[1] = 0x3300000033LL;
      v26 = buffer + (v25 & 0xFFFFFFFFFFFFFFF0LL);
      v27 = v22 - (v25 & 0xFFFFFFFFFFFFFFF0LL);
      v31.n128_u64[0] = 0xCC000000CCLL;
      v31.n128_u64[1] = 0xCC000000CCLL;
      v32 = v25 & 0xFFFFFFFFFFFFFFF0LL;
      do
      {
        v32 -= 16LL;
        v33 = vmovl_u8(buffer->n64_u64[0]);
        v34 = vmovl_high_u8(*buffer->n64_u64);
        v35 = vorrq_s8(
                vandq_s8(vshrq_n_u32(vmovl_u16(v34.n128_u64[0]), 1u), v28),
                vandq_s8(vshll_n_u16(v34.n128_u64[0], 1u), v29));
        v36 = vorrq_s8(
                vandq_s8(vshrq_n_u32(vmovl_u16(v33.n128_u64[0]), 1u), v28),
                vandq_s8(vshll_n_u16(v33.n128_u64[0], 1u), v29));
        v37 = vorrq_s8(vandq_s8(vshrq_n_u32(vmovl_high_u16(v33), 1u), v28), vandq_s8(vshll_high_n_u16(v33, 1u), v29));
        v38 = vorrq_s8(vandq_s8(vshrq_n_u32(vmovl_high_u16(v34), 1u), v28), vandq_s8(vshll_high_n_u16(v34, 1u), v29));
        v39 = vorrq_s8(vandq_s8(vshrq_n_u32(v37, 2u), v30), vandq_s8(vshlq_n_s32(v37, 2u), v31));
        v40 = vorrq_s8(vandq_s8(vshrq_n_u32(v36, 2u), v30), vandq_s8(vshlq_n_s32(v36, 2u), v31));
        v41 = vorrq_s8(vandq_s8(vshrq_n_u32(v35, 2u), v30), vandq_s8(vshlq_n_s32(v35, 2u), v31));
        v42 = vorrq_s8(vandq_s8(vshrq_n_u32(v38, 2u), v30), vandq_s8(vshlq_n_s32(v38, 2u), v31));
        *buffer->n64_u64 = vmovn_hight_s16(
                             vmovn_s16(
                               vmovn_hight_s32(
                                 vmovn_s32(vorrq_s8(vshrq_n_u32(v40, 4u), vshlq_n_s32(v40, 4u))),
                                 vorrq_s8(vshrq_n_u32(v39, 4u), vshlq_n_s32(v39, 4u)))),
                             vmovn_hight_s32(
                               vmovn_s32(vorrq_s8(vshrq_n_u32(v41, 4u), vshlq_n_s32(v41, 4u))),
                               vorrq_s8(vshrq_n_u32(v42, 4u), vshlq_n_s32(v42, 4u))));
        buffer += 2;
      }
      while ( v32 );
      if ( v25 != (v25 & 0xFFFFFFFFFFFFFFF0LL) )
        goto LABEL_24;
LABEL_25:
      available_sizes = face[2].available_sizes;
LABEL_26:
      if ( (((available_sizes >> 2) ^ (available_sizes >> 3)) & 1) == 0 )
        return 0;
      v43 = 1 << ((available_sizes >> 4) & 3);
      if ( v43 != 4 )
      {
        if ( v43 == 2 && v22 >= 2 )
        {
          v44 = slot->bitmap.buffer;
          v45 = ((pitch * rows - 2) >> 1) + 1;
          v46 = v44;
          if ( v45 < 0x20 )
            goto LABEL_46;
          v47 = 2 * (v45 & 0xFFFFFFFFFFFFFFE0LL);
          v46 = &v44[v47];
          v22 -= v47;
          v48 = (v44 + 32);
          v49 = v45 & 0xFFFFFFFFFFFFFFE0LL;
          do
          {
            v62 = vld2q_s8(v48);
            v63 = vld2q_s8(v48 - 32);
            v49 -= 32LL;
            v60.val[0] = v63.val[1];
            v60.val[1] = v63.val[0];
            vst2q_s8(v48 - 32, v60);
            v61.val[0] = v62.val[1];
            v61.val[1] = v62.val[0];
            vst2q_s8(v48, v61);
            v48 += 64;
          }
          while ( v49 );
          if ( v45 != (v45 & 0xFFFFFFFFFFFFFFE0LL) )
          {
LABEL_46:
            do
            {
              v50 = *v46;
              v22 -= 2LL;
              result = 0;
              *v46 = v46[1];
              v46[1] = v50;
              v46 += 2;
            }
            while ( v22 > 1 );
            return result;
          }
        }
        return 0;
      }
      if ( v22 < 4 )
        return 0;
      v51 = slot->bitmap.buffer;
      v52 = ((pitch * rows - 4) >> 2) + 1;
      v53 = v51;
      if ( v52 >= 0x20 )
      {
        v54 = 4 * (v52 & 0x7FFFFFFFFFFFFFE0LL);
        v53 = &v51[v54];
        v22 -= v54;
        v55 = (v51 + 64);
        v56 = v52 & 0x7FFFFFFFFFFFFFE0LL;
        do
        {
          v64 = vld4q_s8(v55);
          v65 = vld4q_s8(v55 - 64);
          v56 -= 32;
          v66.val[0] = v64.val[3];
          v67.val[0] = v65.val[3];
          v66.val[1] = v64.val[2];
          v67.val[1] = v65.val[2];
          v66.val[2] = v64.val[1];
          v67.val[2] = v65.val[1];
          v66.val[3] = v64.val[0];
          v67.val[3] = v65.val[0];
          vst4q_s8(v55 - 64, v67);
          vst4q_s8(v55, v66);
          v55 += 128;
        }
        while ( v56 );
        if ( v52 == (v52 & 0x7FFFFFFFFFFFFFE0LL) )
          return 0;
      }
      do
      {
        v57 = *v53;
        v58 = v53[1];
        v59 = v53[2];
        v22 -= 4LL;
        result = 0;
        *v53 = v53[3];
        v53[3] = v57;
        v53[1] = v59;
        v53[2] = v58;
        v53 += 4;
      }
      while ( v22 > 3 );
      return result;
    default:
      return result;
  }
}
