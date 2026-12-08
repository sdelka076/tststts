//
// Group: png_text_compress
// Total functions: 1
//

//----- (0000000000AF0420) ----------------------------------------------------
int __fastcall _png_text_compress(
        png_structrp png_ptr,
        png_uint_32 chunk_name,
        compression_state *comp,
        png_uint_32 prefix_len)
{
  int v7; // w23
  const Bytef *input; // x8
  png_alloc_size_t input_len; // x25
  png_compression_bufferp *p_zbuffer_list; // x26
  uInt avail_out; // w9
  int v12; // w28
  uInt zbuffer_size; // w8
  int v14; // w0
  __int64 avail_in; // x9
  int v16; // w8
  __int64 v17; // x8
  png_compression_buffer *v18; // x0
  png_alloc_size_t v19; // x8
  unsigned int v20; // w9
  char v21; // w11
  unsigned int v22; // w12
  png_alloc_size_t v23; // x9
  png_byte v25; // w11
  int v26; // w10
  unsigned int v27; // w12
  png_byte v28; // w8

  v7 = _png_deflate_claim(png_ptr, chunk_name, comp->input_len);
  if ( v7 )
    return v7;
  input = comp->input;
  input_len = comp->input_len;
  p_zbuffer_list = &png_ptr->zbuffer_list;
  avail_out = 1024;
  v12 = 1024;
  png_ptr->zstream.avail_in = 0;
  png_ptr->zstream.next_out = comp->output;
  png_ptr->zstream.avail_out = 1024;
  png_ptr->zstream.next_in = input;
  do
  {
    if ( input_len >= 0xFFFFFFFF )
      v17 = 0xFFFFFFFFLL;
    else
      v17 = input_len;
    input_len -= v17;
    png_ptr->zstream.avail_in = v17;
    if ( avail_out )
      goto LABEL_5;
    if ( (v12 + prefix_len) >= 0 )
    {
      v18 = *p_zbuffer_list;
      if ( *p_zbuffer_list )
        goto LABEL_4;
      v18 = __png_malloc_base(png_ptr, png_ptr->zbuffer_size + 8LL);
      if ( v18 )
      {
        v18->next = 0;
        *p_zbuffer_list = v18;
LABEL_4:
        zbuffer_size = png_ptr->zbuffer_size;
        p_zbuffer_list = &v18->next;
        png_ptr->zstream.next_out = v18->output;
        v12 += zbuffer_size;
        png_ptr->zstream.avail_out = zbuffer_size;
LABEL_5:
        v14 = _deflate(&png_ptr->zstream, 4 * (input_len == 0));
        avail_in = png_ptr->zstream.avail_in;
        v7 = v14;
        v16 = 0;
        png_ptr->zstream.avail_in = 0;
        input_len += avail_in;
        goto LABEL_6;
      }
    }
    v16 = 2;
    v7 = -4;
LABEL_6:
    avail_out = png_ptr->zstream.avail_out;
  }
  while ( !(v16 | v7) );
  png_ptr->zstream.avail_out = 0;
  comp->output_len = v12 - avail_out;
  if ( v12 - avail_out + prefix_len >= 0x7FFFFFFF )
  {
    png_ptr->zowner = 0;
    png_ptr->zstream.msg = "compressed data too long";
    return -4;
  }
  __png_zstream_error(png_ptr, v7);
  png_ptr->zowner = 0;
  if ( v7 == 1 && !input_len )
  {
    v19 = comp->input_len;
    if ( v19 > 0x4000 )
      return 0;
    v20 = comp->output[0];
    v7 = 0;
    if ( (v20 & 0xF) == 8 )
    {
      v21 = v20 & 0xF0;
      if ( (v20 & 0xF0) <= 0x70 )
      {
        v22 = v20 >> 4;
        v23 = (128 << (comp->output[0] >> 4));
        if ( v19 > v23 )
          return 0;
        v25 = v21 + 8;
        v26 = ((v22 & 0xF) << 12) | 0x800;
        v27 = v22 - 1;
        do
        {
          v26 -= 4096;
          v25 -= 16;
          if ( !v27 )
            break;
          v23 = v23 >> 1;
          --v27;
        }
        while ( v19 <= v23 );
        v28 = comp->output[1];
        comp->output[0] = v25;
        v7 = 0;
        comp->output[1] = (v28 & 0xE0 | ((v26 | v28 & 0xE0u) % 0x1F)) ^ 0x1F;
      }
    }
  }
  return v7;
}
