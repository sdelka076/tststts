//
// Group: png_handle_iTXt
// Total functions: 2
//

//----- (000000000017F420) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_handle_iTXt(png_structrp png_ptr, png_inforp info_ptr, png_uint_32 length)
{
  _png_handle_iTXt(png_ptr, info_ptr, length);
}

//----- (0000000000B066DC) ----------------------------------------------------
void __fastcall _png_handle_iTXt(png_structrp png_ptr, png_inforp info_ptr, png_uint_32 length)
{
  png_uint_32 user_chunk_cache_max; // w8
  png_uint_32 v7; // w8
  char *msg; // x1
  png_uint_32 mode; // w8
  png_byte *read_buffer; // x22
  png_alloc_size_t v11; // x23
  png_bytep *p_read_buffer; // x25
  png_bytep v13; // x1
  png_byte *v14; // x0
  int v15; // w4
  png_uint_32 v16; // w8
  png_byte *v17; // x9
  int v18; // w26
  png_uint_32 v19; // w27
  __int64 v20; // x8
  png_uint_32 v21; // w28
  png_uint_32 v22; // w23
  png_alloc_size_t v23; // x8
  int v24; // w10
  png_alloc_size_t newlength; // [xsp+8h] [xbp-98h] BYREF
  png_text text_ptr; // [xsp+10h] [xbp-90h] BYREF
  __int64 v27; // [xsp+48h] [xbp-58h]

  v27 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  user_chunk_cache_max = png_ptr->user_chunk_cache_max;
  if ( user_chunk_cache_max )
  {
    v7 = user_chunk_cache_max - 1;
    if ( !v7 )
    {
      __png_crc_finish(png_ptr, length);
      return;
    }
    png_ptr->user_chunk_cache_max = v7;
    if ( v7 == 1 )
    {
      __png_crc_finish(png_ptr, length);
      msg = "no space in chunk cache";
LABEL_23:
      __png_chunk_benign_error(png_ptr, msg);
      return;
    }
  }
  mode = png_ptr->mode;
  if ( (mode & 1) == 0 )
    __png_chunk_error(png_ptr, "missing IHDR");
  if ( (mode & 4) != 0 )
    png_ptr->mode = mode | 8;
  read_buffer = png_ptr->read_buffer;
  v11 = length + 1;
  p_read_buffer = &png_ptr->read_buffer;
  if ( read_buffer )
  {
    if ( png_ptr->read_buffer_size >= v11 )
      goto LABEL_14;
    v13 = png_ptr->read_buffer;
    *p_read_buffer = 0;
    png_ptr->read_buffer_size = 0;
    __png_free(png_ptr, v13);
  }
  v14 = __png_malloc_base(png_ptr, length + 1);
  if ( !v14 )
  {
    __png_chunk_warning(png_ptr, "insufficient memory to read chunk");
    __png_crc_finish(png_ptr, length);
    msg = "out of memory";
    goto LABEL_23;
  }
  read_buffer = v14;
  png_ptr->read_buffer = v14;
  png_ptr->read_buffer_size = v11;
LABEL_14:
  __png_read_data(png_ptr, read_buffer, length);
  __png_calculate_crc(png_ptr, read_buffer, length);
  if ( __png_crc_finish(png_ptr, 0) )
    return;
  if ( !length )
    goto LABEL_21;
  v16 = 0;
  while ( read_buffer[v16] )
  {
    if ( length == ++v16 )
    {
      v16 = length;
      break;
    }
  }
  if ( v16 - 1 > 0x4E )
  {
LABEL_21:
    msg = "bad keyword";
    goto LABEL_23;
  }
  if ( v16 + 5 > length )
  {
    msg = "truncated";
    goto LABEL_23;
  }
  v17 = &read_buffer[v16];
  v18 = v17[1];
  if ( v17[1] && (v18 != 1 || v17[2]) )
  {
    msg = "bad compression info";
    goto LABEL_23;
  }
  v19 = v16 + 3;
  LODWORD(v20) = v19;
  newlength = 0;
  if ( v19 < length )
  {
    v20 = v19;
    do
    {
      if ( !read_buffer[v20] )
        break;
      ++v20;
    }
    while ( length != v20 );
  }
  v21 = v20 + 1;
  LODWORD(v20) = v21;
  if ( v21 < length )
  {
    v20 = v21;
    do
    {
      if ( !read_buffer[v20] )
        break;
      ++v20;
    }
    while ( length != v20 );
  }
  v22 = v20 + 1;
  if ( v18 || v22 > length )
  {
    msg = "truncated";
    if ( !v18 || v22 >= length )
      goto LABEL_23;
    newlength = -1;
    if ( _png_decompress_chunk(png_ptr, length, v22, &newlength, v15) == 1 )
    {
      read_buffer = *p_read_buffer;
    }
    else
    {
      msg = png_ptr->zstream.msg;
      if ( msg )
        goto LABEL_23;
    }
  }
  else
  {
    newlength = length - v22;
  }
  v23 = newlength;
  if ( v18 )
    v24 = 2;
  else
    v24 = 1;
  read_buffer[newlength + v22] = 0;
  text_ptr.compression = v24;
  text_ptr.key = read_buffer;
  text_ptr.text = &read_buffer[v22];
  text_ptr.lang = &read_buffer[v19];
  text_ptr.lang_key = &read_buffer[v21];
  text_ptr.text_length = 0;
  text_ptr.itxt_length = v23;
  if ( __png_set_text_2(png_ptr, info_ptr, &text_ptr, 1) )
  {
    msg = "insufficient memory";
    goto LABEL_23;
  }
}
// B06958: variable 'v15' is possibly undefined
