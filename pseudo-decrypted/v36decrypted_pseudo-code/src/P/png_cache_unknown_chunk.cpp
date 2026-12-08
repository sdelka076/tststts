//
// Group: png_cache_unknown_chunk
// Total functions: 1
//

//----- (0000000000B06B98) ----------------------------------------------------
int __fastcall _png_cache_unknown_chunk(png_structrp png_ptr, png_uint_32 length)
{
  png_alloc_size_t user_chunk_malloc_max; // x8
  png_size_t v5; // x21
  png_byte *v6; // x22
  png_uint_32 chunk_name; // w8
  png_uint_32 mode; // w9

  if ( png_ptr->unknown_chunk.data )
  {
    __png_free(png_ptr, png_ptr->unknown_chunk.data);
    png_ptr->unknown_chunk.data = 0;
  }
  user_chunk_malloc_max = png_ptr->user_chunk_malloc_max;
  if ( user_chunk_malloc_max + 1 > 1 )
  {
    v5 = length;
    if ( user_chunk_malloc_max < length )
    {
      v6 = 0;
      if ( !length )
      {
LABEL_11:
        if ( length )
        {
          __png_read_data(png_ptr, v6, v5);
          __png_calculate_crc(png_ptr, v6, v5);
        }
        goto LABEL_14;
      }
LABEL_7:
      if ( !v6 )
      {
        __png_crc_finish(png_ptr, length);
        __png_chunk_benign_error(png_ptr, "unknown chunk exceeds memory limits");
        return 0;
      }
      goto LABEL_11;
    }
  }
  else
  {
    v5 = length;
  }
  chunk_name = png_ptr->chunk_name;
  mode = png_ptr->mode;
  png_ptr->unknown_chunk.name[4] = 0;
  png_ptr->unknown_chunk.size = v5;
  png_ptr->unknown_chunk.name[3] = chunk_name;
  png_ptr->unknown_chunk.name[0] = HIBYTE(chunk_name);
  png_ptr->unknown_chunk.name[1] = BYTE2(chunk_name);
  png_ptr->unknown_chunk.name[2] = BYTE1(chunk_name);
  png_ptr->unknown_chunk.location = mode;
  if ( length )
  {
    v6 = __png_malloc_warn(png_ptr, v5);
    png_ptr->unknown_chunk.data = v6;
    goto LABEL_7;
  }
  png_ptr->unknown_chunk.data = 0;
LABEL_14:
  __png_crc_finish(png_ptr, 0);
  return 1;
}
// B06C64: conditional instruction was optimized away because w20.4!=0
