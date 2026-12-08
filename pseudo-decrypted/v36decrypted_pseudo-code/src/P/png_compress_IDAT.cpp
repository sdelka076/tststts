//
// Group: png_compress_IDAT
// Total functions: 2
//

//----- (00000000001803E0) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_compress_IDAT(png_structrp png_ptr, png_const_bytep input, png_alloc_size_t input_len, int flush)
{
  _png_compress_IDAT(png_ptr, input, input_len, flush);
}

//----- (0000000000AEF590) ----------------------------------------------------
void __fastcall _png_compress_IDAT(png_structrp png_ptr, png_const_bytep input, png_alloc_size_t input_len, int flush)
{
  png_compression_bufferp zbuffer_list; // x8
  png_compression_buffer *next; // x1
  png_compression_buffer *v10; // x22
  png_compression_buffer *v11; // x0
  png_alloc_size_t v12; // x0
  uInt zbuffer_size; // w9
  png_alloc_size_t v14; // x8
  png_alloc_size_t v15; // x21
  int v16; // w1
  int v17; // w0
  __int64 avail_in; // x8
  png_size_t v19; // x25
  int v20; // w24
  png_compression_bufferp v21; // x28
  Bytef *output; // x26
  png_alloc_size_t v23; // x0
  unsigned int v24; // w8
  char v25; // w10
  unsigned int v26; // w11
  png_alloc_size_t v27; // x8
  png_byte v28; // w10
  int v29; // w9
  unsigned int v30; // w11
  png_byte v31; // w8
  unsigned int v32; // w8
  png_uint_32 mode; // w8
  png_compression_bufferp v34; // x21
  const png_byte *v35; // x20
  unsigned int v36; // w22
  png_alloc_size_t v37; // x0
  unsigned int v38; // w8
  char v39; // w10
  unsigned int v40; // w11
  png_alloc_size_t v41; // x8
  png_byte v42; // w10
  int v43; // w9
  unsigned int v44; // w11
  png_byte v45; // w8
  unsigned int v46; // w8
  png_uint_32 v47; // w8
  png_byte v48[4]; // [xsp+10h] [xbp-60h] BYREF
  int v49; // [xsp+14h] [xbp-5Ch] BYREF
  __int64 v50; // [xsp+18h] [xbp-58h]

  v50 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( png_ptr->zowner != 1229209940 )
  {
    zbuffer_list = png_ptr->zbuffer_list;
    if ( zbuffer_list )
    {
      next = zbuffer_list->next;
      if ( zbuffer_list->next )
      {
        zbuffer_list->next = 0;
        do
        {
          v10 = next->next;
          __png_free(png_ptr, next);
          next = v10;
        }
        while ( v10 );
      }
    }
    else
    {
      v11 = __png_malloc(png_ptr, png_ptr->zbuffer_size + 8LL);
      png_ptr->zbuffer_list = v11;
      v11->next = 0;
    }
    v12 = _png_image_size(png_ptr);
    if ( _png_deflate_claim(png_ptr, 0x49444154u, v12) )
LABEL_57:
      __png_error(png_ptr, png_ptr->zstream.msg);
    zbuffer_size = png_ptr->zbuffer_size;
    png_ptr->zstream.next_out = png_ptr->zbuffer_list->output;
    png_ptr->zstream.avail_out = zbuffer_size;
  }
  png_ptr->zstream.next_in = input;
  png_ptr->zstream.avail_in = 0;
  while ( 1 )
  {
    do
    {
      if ( input_len >= 0xFFFFFFFF )
        v14 = 0xFFFFFFFFLL;
      else
        v14 = input_len;
      v15 = input_len - v14;
      if ( v15 )
        v16 = 0;
      else
        v16 = flush;
      png_ptr->zstream.avail_in = v14;
      v17 = _deflate(&png_ptr->zstream, v16);
      avail_in = png_ptr->zstream.avail_in;
      LODWORD(v19) = png_ptr->zstream.avail_out;
      v20 = v17;
      png_ptr->zstream.avail_in = 0;
      input_len = v15 + avail_in;
      if ( v19 )
        break;
      v21 = png_ptr->zbuffer_list;
      v19 = png_ptr->zbuffer_size;
      output = v21->output;
      if ( (png_ptr->mode & 4) == 0 && !png_ptr->compression_type )
      {
        v23 = _png_image_size(png_ptr);
        if ( v23 <= 0x4000 )
        {
          v24 = *output;
          if ( (v24 & 0xF) == 8 )
          {
            v25 = v24 & 0xF0;
            if ( (v24 & 0xF0) <= 0x70 )
            {
              v26 = v24 >> 4;
              v27 = (128 << (*output >> 4));
              if ( v23 <= v27 )
              {
                v28 = v25 + 8;
                v29 = ((v26 & 0xF) << 12) | 0x800;
                v30 = v26 - 1;
                do
                {
                  v29 -= 4096;
                  v28 -= 16;
                  if ( !v30 )
                    break;
                  v27 = v27 >> 1;
                  --v30;
                }
                while ( v23 <= v27 );
                v31 = v21->output[1];
                v21->output[0] = v28;
                v21->output[1] = (v31 & 0xE0 | ((v29 | v31 & 0xE0u) % 0x1F)) ^ 0x1F;
              }
            }
          }
        }
      }
      if ( (v19 & 0x80000000) != 0 )
        goto LABEL_55;
      png_ptr->io_state = 34;
      v48[0] = BYTE3(v19);
      v48[3] = v19;
      v48[1] = BYTE2(v19);
      v48[2] = BYTE1(v19);
      v49 = 1413563465;
      __png_write_data(png_ptr, v48, 8u);
      png_ptr->chunk_name = 1229209940;
      __png_reset_crc(png_ptr);
      __png_calculate_crc(png_ptr, &v49, 4u);
      png_ptr->io_state = 66;
      if ( v19 )
      {
        __png_write_data(png_ptr, v21->output, v19);
        __png_calculate_crc(png_ptr, v21->output, v19);
      }
      v32 = bswap32(png_ptr->crc);
      png_ptr->io_state = 130;
      *v48 = v32;
      __png_write_data(png_ptr, v48, 4u);
      mode = png_ptr->mode;
      png_ptr->zstream.next_out = output;
      png_ptr->zstream.avail_out = v19;
      png_ptr->mode = mode | 4;
      if ( !flush )
        break;
    }
    while ( !v20 );
    if ( v20 )
      break;
    if ( !input_len )
    {
      if ( flush == 4 )
        __png_error(png_ptr, "Z_OK on Z_FINISH with output space");
      return;
    }
  }
  if ( flush != 4 || v20 != 1 )
  {
    __png_zstream_error(png_ptr, v20);
    goto LABEL_57;
  }
  v34 = png_ptr->zbuffer_list;
  v35 = v34->output;
  v36 = png_ptr->zbuffer_size - v19;
  if ( (png_ptr->mode & 4) == 0 && !png_ptr->compression_type )
  {
    v37 = _png_image_size(png_ptr);
    if ( v37 <= 0x4000 )
    {
      v38 = *v35;
      if ( (v38 & 0xF) == 8 )
      {
        v39 = v38 & 0xF0;
        if ( (v38 & 0xF0) <= 0x70 )
        {
          v40 = v38 >> 4;
          v41 = (128 << (*v35 >> 4));
          if ( v37 <= v41 )
          {
            v42 = v39 + 8;
            v43 = ((v40 & 0xF) << 12) | 0x800;
            v44 = v40 - 1;
            do
            {
              v43 -= 4096;
              v42 -= 16;
              if ( !v44 )
                break;
              v41 = v41 >> 1;
              --v44;
            }
            while ( v37 <= v41 );
            v45 = v34->output[1];
            v34->output[0] = v42;
            v34->output[1] = (v45 & 0xE0 | ((v43 | v45 & 0xE0u) % 0x1F)) ^ 0x1F;
          }
        }
      }
    }
  }
  if ( (v36 & 0x80000000) != 0 )
LABEL_55:
    __png_error(png_ptr, "length exceeds PNG maximum");
  v48[3] = v36;
  png_ptr->io_state = 34;
  v48[0] = HIBYTE(v36);
  v48[1] = BYTE2(v36);
  v48[2] = BYTE1(v36);
  v49 = 1413563465;
  __png_write_data(png_ptr, v48, 8u);
  png_ptr->chunk_name = 1229209940;
  __png_reset_crc(png_ptr);
  __png_calculate_crc(png_ptr, &v49, 4u);
  png_ptr->io_state = 66;
  if ( v36 )
  {
    __png_write_data(png_ptr, v35, v36);
    __png_calculate_crc(png_ptr, v35, v36);
  }
  v46 = bswap32(png_ptr->crc);
  png_ptr->io_state = 130;
  *v48 = v46;
  __png_write_data(png_ptr, v48, 4u);
  v47 = png_ptr->mode;
  png_ptr->zstream.avail_out = 0;
  png_ptr->zstream.next_out = 0;
  png_ptr->zowner = 0;
  png_ptr->mode = v47 | 0xC;
}
