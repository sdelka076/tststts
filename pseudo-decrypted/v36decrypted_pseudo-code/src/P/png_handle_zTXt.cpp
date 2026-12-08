//
// Group: png_handle_zTXt
// Total functions: 2
//

//----- (00000000001818F0) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_handle_zTXt(png_structrp png_ptr, png_inforp info_ptr, png_uint_32 length)
{
  _png_handle_zTXt(png_ptr, info_ptr, length);
}

//----- (0000000000B060C4) ----------------------------------------------------
void __fastcall _png_handle_zTXt(png_structrp png_ptr, png_inforp info_ptr, png_uint_32 length)
{
  png_uint_32 user_chunk_cache_max; // w8
  png_uint_32 v7; // w8
  char *msg; // x1
  png_uint_32 mode; // w8
  png_byte *read_buffer; // x22
  png_bytep v11; // x1
  png_byte *v12; // x0
  int v13; // w4
  png_uint_32 v14; // w23
  png_alloc_size_t v15; // x8
  char *v16; // x9
  png_alloc_size_t newlength; // [xsp+8h] [xbp-78h] BYREF
  png_text text_ptr; // [xsp+10h] [xbp-70h] BYREF
  __int64 v19; // [xsp+48h] [xbp-38h]

  v19 = *(_ReadStatusReg(TPIDR_EL0) + 40);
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
  if ( read_buffer )
  {
    if ( png_ptr->read_buffer_size >= length )
      goto LABEL_14;
    v11 = png_ptr->read_buffer;
    png_ptr->read_buffer = 0;
    png_ptr->read_buffer_size = 0;
    __png_free(png_ptr, v11);
  }
  v12 = __png_malloc_base(png_ptr, length);
  if ( !v12 )
  {
    __png_crc_finish(png_ptr, length);
    msg = "out of memory";
    goto LABEL_23;
  }
  read_buffer = v12;
  png_ptr->read_buffer = v12;
  png_ptr->read_buffer_size = length;
LABEL_14:
  __png_read_data(png_ptr, read_buffer, length);
  __png_calculate_crc(png_ptr, read_buffer, length);
  if ( __png_crc_finish(png_ptr, 0) )
    return;
  if ( !length )
    goto LABEL_21;
  v14 = 0;
  while ( read_buffer[v14] )
  {
    if ( length == ++v14 )
    {
      v14 = length;
      break;
    }
  }
  if ( v14 - 1 > 0x4E )
  {
LABEL_21:
    msg = "bad keyword";
    goto LABEL_23;
  }
  if ( v14 + 3 > length )
  {
    msg = "truncated";
    goto LABEL_23;
  }
  if ( read_buffer[v14 + 1] )
  {
    msg = "unknown compression type";
    goto LABEL_23;
  }
  newlength = -1;
  if ( _png_decompress_chunk(png_ptr, length, v14 + 2, &newlength, v13) == 1 )
  {
    v15 = newlength;
    v16 = png_ptr->read_buffer;
    v16[newlength + 2 + v14] = 0;
    text_ptr.compression = 0;
    text_ptr.text_length = v15;
    memset(&text_ptr.itxt_length, 0, 24);
    text_ptr.key = v16;
    text_ptr.text = &v16[v14 + 2];
    if ( __png_set_text_2(png_ptr, info_ptr, &text_ptr, 1) )
    {
      msg = "insufficient memory";
      goto LABEL_23;
    }
  }
  else
  {
    msg = png_ptr->zstream.msg;
    if ( msg )
      goto LABEL_23;
  }
}
// B0628C: variable 'v13' is possibly undefined
