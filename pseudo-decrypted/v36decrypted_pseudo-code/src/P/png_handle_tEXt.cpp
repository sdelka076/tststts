//
// Group: png_handle_tEXt
// Total functions: 2
//

//----- (0000000000180490) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_handle_tEXt(png_structrp png_ptr, png_inforp info_ptr, png_uint_32 length)
{
  _png_handle_tEXt(png_ptr, info_ptr, length);
}

//----- (0000000000B05EF4) ----------------------------------------------------
void __fastcall _png_handle_tEXt(png_structrp png_ptr, png_inforp info_ptr, png_uint_32 length)
{
  png_uint_32 user_chunk_cache_max; // w8
  png_uint_32 v7; // w8
  const char *v8; // x1
  png_uint_32 mode; // w8
  png_byte *read_buffer; // x22
  png_alloc_size_t v11; // x23
  png_bytep v12; // x1
  png_byte *v13; // x0
  __int64 v14; // x8
  char *v16; // x0
  png_text v17; // [xsp+0h] [xbp-70h] BYREF
  __int64 v18; // [xsp+38h] [xbp-38h]

  v18 = *(_ReadStatusReg(TPIDR_EL0) + 40);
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
      v8 = "no space in chunk cache";
LABEL_23:
      __png_chunk_benign_error(png_ptr, v8);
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
  if ( read_buffer )
  {
    if ( png_ptr->read_buffer_size >= v11 )
      goto LABEL_14;
    v12 = png_ptr->read_buffer;
    png_ptr->read_buffer = 0;
    png_ptr->read_buffer_size = 0;
    __png_free(png_ptr, v12);
  }
  v13 = __png_malloc_base(png_ptr, length + 1);
  if ( !v13 )
  {
    __png_chunk_warning(png_ptr, "insufficient memory to read chunk");
    v8 = "out of memory";
    goto LABEL_23;
  }
  read_buffer = v13;
  png_ptr->read_buffer = v13;
  png_ptr->read_buffer_size = v11;
LABEL_14:
  __png_read_data(png_ptr, read_buffer, length);
  __png_calculate_crc(png_ptr, read_buffer, length);
  if ( !__png_crc_finish(png_ptr, 0) )
  {
    v14 = 0;
    read_buffer[length] = 0;
    while ( read_buffer[v14++] )
      ;
    if ( length + 1LL == v14 )
      v16 = &read_buffer[v14 - 1];
    else
      v16 = &read_buffer[v14];
    v17.compression = -1;
    memset(&v17.itxt_length, 0, 24);
    v17.key = read_buffer;
    v17.text = v16;
    v17.text_length = __strlen(v16);
    if ( __png_set_text_2(png_ptr, info_ptr, &v17, 1) )
      __png_warning(png_ptr, "Insufficient memory to process text chunk");
  }
}
