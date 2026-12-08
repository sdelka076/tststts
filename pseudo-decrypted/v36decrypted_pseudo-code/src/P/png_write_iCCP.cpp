//
// Group: png_write_iCCP
// Total functions: 2
//

//----- (00000000001805B0) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_write_iCCP(png_structrp png_ptr, png_const_charp name, png_const_bytep profile)
{
  _png_write_iCCP(png_ptr, name, profile);
}

//----- (0000000000AF0194) ----------------------------------------------------
void __fastcall _png_write_iCCP(png_structrp png_ptr, png_const_charp name, png_const_bytep profile)
{
  __int64 v4; // x8
  unsigned __int64 v5; // x9
  png_alloc_size_t v6; // x24
  png_uint_32 v8; // w0
  png_uint_32 v9; // w20
  png_uint_32 output_len; // w8
  png_uint_32 v11; // w8
  char v12; // w9
  png_uint_32 v13; // w23
  png_byte *output; // x20
  png_compression_bufferp *p_zbuffer_list; // x24
  uInt zbuffer_size; // w8
  char v17; // w25
  png_size_t v18; // x21
  unsigned int v19; // w8
  compression_state v20; // [xsp+0h] [xbp-4C0h] BYREF
  png_byte new_name[84]; // [xsp+41Ch] [xbp-A4h] BYREF
  png_byte data[4]; // [xsp+470h] [xbp-50h] BYREF
  int v23; // [xsp+474h] [xbp-4Ch] BYREF
  __int64 v24; // [xsp+478h] [xbp-48h]

  v24 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !profile )
    __png_error(png_ptr, "No profile for iCCP chunk");
  v4 = profile[3];
  v5 = (*profile << 24) | (profile[1] << 16) | (profile[2] << 8);
  v6 = v5 | v4;
  if ( (v5 | v4) <= 0x83 )
    __png_error(png_ptr, "ICC profile too short");
  if ( (v4 & 3) != 0 && profile[8] >= 4u )
    __png_error(png_ptr, "ICC profile length invalid (not a multiple of 4)");
  v8 = __png_check_keyword(png_ptr, name, new_name);
  if ( !v8 )
    __png_error(png_ptr, "iCCP: invalid keyword");
  v9 = v8 + 2;
  v20.input = profile;
  v20.input_len = v6;
  new_name[v8 + 1] = 0;
  v20.output_len = 0;
  if ( _png_text_compress(png_ptr, 0x69434350u, &v20, v8 + 2) )
    __png_error(png_ptr, png_ptr->zstream.msg);
  if ( png_ptr )
  {
    output_len = v20.output_len;
    png_ptr->io_state = 34;
    v11 = output_len + v9;
    data[0] = HIBYTE(v11);
    data[2] = BYTE1(v11);
    data[3] = v11;
    data[1] = BYTE2(v11);
    v23 = 1346585449;
    __png_write_data(png_ptr, data, 8u);
    png_ptr->chunk_name = 1766015824;
    __png_reset_crc(png_ptr);
    __png_calculate_crc(png_ptr, &v23, 4u);
    png_ptr->io_state = 66;
    if ( v9 )
    {
      __png_write_data(png_ptr, new_name, v9);
      __png_calculate_crc(png_ptr, new_name, v9);
    }
    v12 = 1;
  }
  else
  {
    v12 = 0;
  }
  v13 = v20.output_len;
  output = v20.output;
  p_zbuffer_list = &png_ptr->zbuffer_list;
  zbuffer_size = 1024;
  v17 = v12 ^ 1;
  while ( 1 )
  {
    p_zbuffer_list = *p_zbuffer_list;
    if ( zbuffer_size <= v13 )
      v18 = zbuffer_size;
    else
      v18 = v13;
    if ( !(v17 & 1 | (v18 == 0)) )
    {
      __png_write_data(png_ptr, output, v18);
      __png_calculate_crc(png_ptr, output, v18);
    }
    v13 -= v18;
    if ( !p_zbuffer_list || !v13 )
      break;
    zbuffer_size = png_ptr->zbuffer_size;
    output = (p_zbuffer_list + 1);
  }
  if ( v13 )
    __png_error(png_ptr, "error writing ancillary chunked compressed data");
  if ( png_ptr )
  {
    v19 = bswap32(png_ptr->crc);
    png_ptr->io_state = 130;
    *data = v19;
    __png_write_data(png_ptr, data, 4u);
  }
}
