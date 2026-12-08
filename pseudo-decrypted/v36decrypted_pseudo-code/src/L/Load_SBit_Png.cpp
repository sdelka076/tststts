//
// Group: Load_SBit_Png
// Total functions: 1
//

//----- (0000000000AADDF4) ----------------------------------------------------
__int64 __fastcall _Load_SBit_Png(
        FT_GlyphSlot slot,
        FT_Int x_offset,
        FT_Int y_offset,
        FT_Int pix_bits,
        TT_SBit_Metrics metrics,
        FT_Memory memory,
        FT_Byte *data,
        FT_UInt png_len,
        FT_Bool populate_map_and_metrics,
        FT_Bool metrics_only)
{
  png_structp v15; // x0
  struct __jmp_buf_tag *v16; // x0
  FT_Error v17; // w8
  unsigned __int16 v19; // w8
  unsigned int v20; // w9
  unsigned int v21; // w14
  __int16 v22; // w8
  int v23; // w8
  int v24; // w8
  void (*v25)(png_structp, png_row_infop_0, png_bytep); // x1
  png_byte **v26; // x0
  signed __int64 v27; // x8
  png_byte **v28; // x23
  unsigned __int64 pitch; // x10
  unsigned __int8 **p_buffer; // x9
  unsigned __int64 v31; // x11
  signed __int64 v32; // x12
  unsigned __int64 v33; // x11
  int64x2_t v34; // q2
  int64x2_t v35; // q1
  int64x2_t v36; // q0
  int64x2_t *v37; // x14
  int64x2_t v38; // q3
  int64x2_t v39; // q4
  int64x2_t v40; // q5
  signed __int64 v41; // x16
  int64x2_t v42; // q6
  int64x2_t v43; // q7
  int interlace_type; // [xsp+Ch] [xbp-C4h] BYREF
  int v45; // [xsp+10h] [xbp-C0h] BYREF
  int bit_depth; // [xsp+14h] [xbp-BCh] BYREF
  png_uint_32 height; // [xsp+18h] [xbp-B8h] BYREF
  png_uint_32 width; // [xsp+1Ch] [xbp-B4h] BYREF
  png_info *info_ptr_ptr; // [xsp+20h] [xbp-B0h] BYREF
  png_structrp png_ptr; // [xsp+28h] [xbp-A8h] BYREF
  FT_StreamRec_ stream; // [xsp+30h] [xbp-A0h] BYREF
  FT_Error error; // [xsp+84h] [xbp-4Ch] BYREF
  __int64 v53; // [xsp+88h] [xbp-48h]

  v53 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  error = 0;
  if ( ((y_offset | x_offset) & 0x80000000) == 0
    && (populate_map_and_metrics
     || metrics->width + x_offset <= slot->bitmap.width
     && pix_bits == 32
     && metrics->height + y_offset <= slot->bitmap.rows
     && slot->bitmap.pixel_mode == 7) )
  {
    __FT_Stream_OpenMemory(&stream, data, png_len);
    v15 = __png_create_read_struct("1.6.28", &error, _error_callback, _warning_callback);
    png_ptr = v15;
    if ( !v15 )
      return 64;
    info_ptr_ptr = __png_create_info_struct(v15);
    if ( !info_ptr_ptr )
    {
      error = 64;
      __png_destroy_read_struct(&png_ptr, 0, 0);
      return error;
    }
    v16 = __png_set_longjmp_fn(png_ptr, &_longjmp, 0x100u);
    if ( __setjmp(v16) )
      goto LABEL_6;
    __png_set_read_fn(png_ptr, &stream, _read_data_from_FT_Stream);
    __png_read_info(png_ptr, info_ptr_ptr);
    __png_get_IHDR(png_ptr, info_ptr_ptr, &width, &height, &bit_depth, &v45, &interlace_type, 0, 0);
    if ( error )
      goto DestroyExit;
    v19 = width;
    if ( populate_map_and_metrics )
    {
      metrics->width = width;
      v20 = v19;
      v21 = height;
      v22 = height | v19;
      metrics->height = height;
      slot->bitmap.pixel_mode = 7;
      slot->bitmap.width = v20;
      slot->bitmap.pitch = 4 * v20;
      slot->bitmap.rows = v21;
      slot->bitmap.num_grays = 256;
      if ( v22 < 0 )
      {
        v17 = 10;
        goto LABEL_7;
      }
    }
    else if ( width != metrics->width || height != metrics->height )
    {
      goto DestroyExit;
    }
    v23 = v45;
    if ( v45 == 3 )
    {
      __png_set_palette_to_rgb(png_ptr);
      v23 = v45;
    }
    if ( !v23 )
      __png_set_expand_gray_1_2_4_to_8(png_ptr);
    if ( __png_get_valid(png_ptr, info_ptr_ptr, 0x10u) )
      __png_set_tRNS_to_alpha(png_ptr);
    v24 = bit_depth;
    if ( bit_depth == 16 )
    {
      __png_set_strip_16(png_ptr);
      v24 = bit_depth;
    }
    if ( v24 <= 7 )
      __png_set_packing(png_ptr);
    if ( (v45 & 0xFFFFFFFB) == 0 )
      __png_set_gray_to_rgb(png_ptr);
    if ( interlace_type )
      __png_set_interlace_handling(png_ptr);
    __png_set_filler(png_ptr, 0xFFu, 1);
    __png_read_update_info(png_ptr, info_ptr_ptr);
    __png_get_IHDR(png_ptr, info_ptr_ptr, &width, &height, &bit_depth, &v45, &interlace_type, 0, 0);
    if ( bit_depth != 8 || (v45 | 4) != 6 )
    {
LABEL_6:
      v17 = 3;
LABEL_7:
      error = v17;
DestroyExit:
      __png_destroy_read_struct(&png_ptr, &info_ptr_ptr, 0);
      __FT_Stream_Close(&stream);
      return error;
    }
    if ( metrics_only )
      goto DestroyExit;
    v25 = v45 == 2 ? _convert_bytes_to_data : _premultiply_data;
    __png_set_read_user_transform_fn(png_ptr, v25);
    if ( populate_map_and_metrics )
    {
      error = __ft_glyphslot_alloc_bitmap(slot, slot->bitmap.pitch * slot->bitmap.rows);
      if ( error )
        goto DestroyExit;
    }
    v26 = __ft_mem_realloc(memory, 8, 0, height, 0, &error);
    if ( error )
    {
      v17 = 64;
      goto LABEL_7;
    }
    v27 = height;
    v28 = v26;
    if ( height >= 1 )
    {
      pitch = slot->bitmap.pitch;
      p_buffer = &slot->bitmap.buffer;
      v31 = 4 * x_offset;
      if ( height > 3 && (v26 >= (&slot->bitmap.buffer + 1) || &v26[height - 1] <= p_buffer) )
      {
        v34 = xmmword_B995B0;
        v32 = height & 0xFFFFFFFFFFFFFFFCLL;
        v35 = vdupq_n_s64(pitch);
        v36 = vdupq_n_s64(y_offset);
        v37 = (v26 + 2);
        v38 = vdupq_n_s64(2u);
        v39 = vaddq_s64(vld1q_dup_f64(p_buffer), vdupq_n_s64(v31));
        v40 = vdupq_n_s64(4u);
        v41 = v32;
        do
        {
          v42 = vaddq_s64(v34, v36);
          v43 = vaddq_s64(v42, v38);
          v42.n128_u64[0] *= v35.n128_u64[0];
          v43.n128_u64[0] *= v35.n128_u64[0];
          v42.n128_u64[1] *= v35.n128_u64[1];
          v43.n128_u64[1] *= v35.n128_u64[1];
          v34 = vaddq_s64(v34, v40);
          v41 -= 4LL;
          v37[-1] = vaddq_s64(v39, v42);
          *v37 = vaddq_s64(v39, v43);
          v37 += 2;
        }
        while ( v41 );
        if ( v32 == v27 )
          goto LABEL_55;
      }
      else
      {
        v32 = 0;
      }
      v33 = v31 + (v32 + y_offset) * pitch;
      do
      {
        v26[v32++] = &(*p_buffer)[v33];
        v33 += pitch;
      }
      while ( v32 < v27 );
    }
LABEL_55:
    __png_read_image(png_ptr, v26);
    __ft_mem_free(memory, v28);
    __png_read_end(png_ptr, info_ptr_ptr);
    goto DestroyExit;
  }
  return 6;
}
// B995B0: using guessed type __int128 xmmword_B995B0;
