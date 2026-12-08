//
// Group: png_write_zTXt
// Total functions: 2
//

//----- (000000000017DE60) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_write_zTXt(png_structrp png_ptr, png_const_charp key, png_const_charp text, int compression)
{
  _png_write_zTXt(png_ptr, key, text, compression);
}

//----- (0000000000AF1480) ----------------------------------------------------
// local variable allocation has failed, the output may be wrong!
void __fastcall _png_write_zTXt(png_structrp png_ptr, png_const_charp key, png_const_charp text, int compression)
{
  png_uint_32 v6; // w0
  png_uint_32 v7; // w20
  png_alloc_size_t v8; // x0
  png_uint_32 output_len; // w8
  png_uint_32 v10; // w8
  char v11; // w9
  png_uint_32 v12; // w23
  png_byte *output; // x20
  png_compression_bufferp *p_zbuffer_list; // x24
  uInt zbuffer_size; // w8
  char v16; // w25
  png_size_t v17; // x21
  unsigned int v18; // w8
  compression_state v19; // [xsp+0h] [xbp-4C0h] BYREF
  png_byte new_key[84]; // [xsp+41Ch] [xbp-A4h] BYREF
  png_byte data[4]; // [xsp+470h] [xbp-50h] BYREF
  int v22; // [xsp+474h] [xbp-4Ch] BYREF
  __int64 v23; // [xsp+478h] [xbp-48h]

  v23 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( compression )
  {
    if ( compression != -1 )
      __png_error(png_ptr, "zTXt: invalid compression type");
    __png_write_tEXt(png_ptr, key, text, *&compression);
  }
  else
  {
    v6 = __png_check_keyword(png_ptr, key, new_key);
    if ( !v6 )
      __png_error(png_ptr, "zTXt: invalid keyword");
    new_key[v6 + 1] = 0;
    v7 = v6 + 2;
    if ( text )
      v8 = __strlen(text);
    else
      v8 = 0;
    v19.input = text;
    v19.input_len = v8;
    v19.output_len = 0;
    if ( _png_text_compress(png_ptr, 0x7A545874u, &v19, v7) )
      __png_error(png_ptr, png_ptr->zstream.msg);
    if ( png_ptr )
    {
      output_len = v19.output_len;
      png_ptr->io_state = 34;
      v10 = output_len + v7;
      data[0] = HIBYTE(v10);
      data[2] = BYTE1(v10);
      data[3] = v10;
      data[1] = BYTE2(v10);
      v22 = 1951945850;
      __png_write_data(png_ptr, data, 8u);
      png_ptr->chunk_name = 2052348020;
      __png_reset_crc(png_ptr);
      __png_calculate_crc(png_ptr, &v22, 4u);
      png_ptr->io_state = 66;
      if ( v7 )
      {
        __png_write_data(png_ptr, new_key, v7);
        __png_calculate_crc(png_ptr, new_key, v7);
      }
      v11 = 1;
    }
    else
    {
      v11 = 0;
    }
    v12 = v19.output_len;
    output = v19.output;
    p_zbuffer_list = &png_ptr->zbuffer_list;
    zbuffer_size = 1024;
    v16 = v11 ^ 1;
    while ( 1 )
    {
      p_zbuffer_list = *p_zbuffer_list;
      if ( zbuffer_size <= v12 )
        v17 = zbuffer_size;
      else
        v17 = v12;
      if ( !(v16 & 1 | (v17 == 0)) )
      {
        __png_write_data(png_ptr, output, v17);
        __png_calculate_crc(png_ptr, output, v17);
      }
      v12 -= v17;
      if ( !p_zbuffer_list || !v12 )
        break;
      zbuffer_size = png_ptr->zbuffer_size;
      output = (p_zbuffer_list + 1);
    }
    if ( v12 )
      __png_error(png_ptr, "error writing ancillary chunked compressed data");
    if ( png_ptr )
    {
      v18 = bswap32(png_ptr->crc);
      png_ptr->io_state = 130;
      *data = v18;
      __png_write_data(png_ptr, data, 4u);
    }
  }
}
// AF1480: variables would overlap: w3.4 and x3.8
