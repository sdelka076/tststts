//
// Group: png_write_iTXt
// Total functions: 2
//

//----- (0000000000182400) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_write_iTXt(
        png_structrp png_ptr,
        int compression,
        png_const_charp key,
        png_const_charp lang,
        png_const_charp lang_key,
        png_const_charp text)
{
  _png_write_iTXt(png_ptr, compression, key, lang, lang_key, text);
}

//----- (0000000000AF16DC) ----------------------------------------------------
void __fastcall _png_write_iTXt(
        png_structrp png_ptr,
        int compression,
        png_const_charp key,
        png_const_charp lang,
        png_const_charp lang_key,
        png_const_charp text)
{
  png_uint_32 v11; // w0
  png_uint_32 v12; // w25
  int v13; // w27
  png_uint_32 v14; // w8
  png_uint_32 v15; // w10
  const char *v16; // x0
  png_uint_32 v17; // w28
  size_t v18; // x0
  png_size_t v19; // x24
  size_t v20; // x0
  int v21; // w8
  png_size_t v22; // x22
  unsigned __int64 v23; // x9
  png_uint_32 v24; // w8
  png_uint_32 v25; // w25
  size_t v26; // x0
  int v27; // w23
  png_size_t output_len; // x21
  png_compression_bufferp *p_zbuffer_list; // x24
  png_byte *output; // x20
  uInt zbuffer_size; // w8
  png_size_t v32; // x22
  unsigned int v33; // w8
  const png_byte *v34; // [xsp+8h] [xbp-4E8h]
  compression_state comp; // [xsp+18h] [xbp-4D8h] BYREF
  png_byte new_key[84]; // [xsp+434h] [xbp-BCh] BYREF
  png_byte data[4]; // [xsp+488h] [xbp-68h] BYREF
  int v38; // [xsp+48Ch] [xbp-64h] BYREF
  __int64 v39; // [xsp+490h] [xbp-60h]

  v39 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v11 = __png_check_keyword(png_ptr, key, new_key);
  if ( !v11 )
    __png_error(png_ptr, "iTXt: invalid keyword");
  v12 = v11;
  v13 = 0;
  switch ( compression )
  {
    case -1:
    case 1:
      break;
    case 0:
    case 2:
      v13 = 1;
      break;
    default:
      __png_error(png_ptr, "iTXt: invalid compression");
      return;
  }
  v14 = v11 + 1;
  v15 = v11 + 2;
  if ( lang )
    v16 = lang;
  else
    v16 = "";
  v17 = v12 + 3;
  new_key[v14] = v13;
  new_key[v15] = 0;
  v34 = v16;
  v18 = __strlen(v16);
  if ( !lang_key )
    lang_key = "";
  v19 = v18 + 1;
  v20 = __strlen(lang_key);
  if ( !text )
    text = "";
  if ( v19 <= 2147483644 - v12 )
    v21 = v17 + v19;
  else
    v21 = 0x7FFFFFFF;
  v22 = v20 + 1;
  v23 = (0x7FFFFFFF - v21);
  v24 = v21 + v20 + 1;
  if ( v20 + 1 <= v23 )
    v25 = v24;
  else
    v25 = 0x7FFFFFFF;
  v26 = __strlen(text);
  comp.input = text;
  comp.input_len = v26;
  comp.output_len = 0;
  if ( v13 )
  {
    if ( _png_text_compress(png_ptr, 0x69545874u, &comp, v25) )
      __png_error(png_ptr, png_ptr->zstream.msg);
    LODWORD(v26) = comp.output_len;
    if ( png_ptr )
      goto LABEL_20;
  }
  else
  {
    if ( v26 > 0x7FFFFFFF - v25 )
      __png_error(png_ptr, "iTXt: uncompressed text too long");
    comp.output_len = v26;
    if ( png_ptr )
    {
LABEL_20:
      png_ptr->io_state = 34;
      data[3] = v26 + v25;
      data[0] = (v26 + v25) >> 24;
      data[1] = (v26 + v25) >> 16;
      data[2] = (v26 + v25) >> 8;
      v38 = 1951945833;
      __png_write_data(png_ptr, data, 8u);
      png_ptr->chunk_name = 1767135348;
      __png_reset_crc(png_ptr);
      __png_calculate_crc(png_ptr, &v38, 4u);
      png_ptr->io_state = 66;
      if ( v17 )
      {
        __png_write_data(png_ptr, new_key, v17);
        __png_calculate_crc(png_ptr, new_key, v17);
      }
      if ( v19 && v34 )
      {
        __png_write_data(png_ptr, v34, v19);
        __png_calculate_crc(png_ptr, v34, v19);
      }
      v27 = 1;
      if ( v22 && lang_key )
      {
        __png_write_data(png_ptr, lang_key, v22);
        __png_calculate_crc(png_ptr, lang_key, v22);
        v27 = 1;
      }
      output_len = comp.output_len;
      if ( v13 )
        goto LABEL_29;
      goto LABEL_43;
    }
  }
  v27 = 0;
  output_len = comp.output_len;
  if ( v13 )
  {
LABEL_29:
    p_zbuffer_list = &png_ptr->zbuffer_list;
    output = comp.output;
    zbuffer_size = 1024;
    while ( 1 )
    {
      p_zbuffer_list = *p_zbuffer_list;
      if ( zbuffer_size <= output_len )
        v32 = zbuffer_size;
      else
        v32 = output_len;
      if ( !((v27 ^ 1) & 1 | (v32 == 0)) )
      {
        __png_write_data(png_ptr, output, v32);
        __png_calculate_crc(png_ptr, output, v32);
      }
      LODWORD(output_len) = output_len - v32;
      if ( !p_zbuffer_list || !output_len )
        break;
      zbuffer_size = png_ptr->zbuffer_size;
      output = (p_zbuffer_list + 1);
    }
    if ( output_len )
      __png_error(png_ptr, "error writing ancillary chunked compressed data");
    goto LABEL_46;
  }
LABEL_43:
  if ( !((text == 0) | (v27 ^ 1) & 1) && output_len )
  {
    __png_write_data(png_ptr, text, output_len);
    __png_calculate_crc(png_ptr, text, output_len);
  }
LABEL_46:
  if ( png_ptr )
  {
    v33 = bswap32(png_ptr->crc);
    png_ptr->io_state = 130;
    *data = v33;
    __png_write_data(png_ptr, data, 4u);
  }
}
