//
// Group: png_handle_sPLT
// Total functions: 2
//

//----- (0000000000180D30) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_handle_sPLT(png_structrp png_ptr, png_inforp info_ptr, png_uint_32 length)
{
  _png_handle_sPLT(png_ptr, info_ptr, length);
}

//----- (0000000000B04D78) ----------------------------------------------------
void __fastcall _png_handle_sPLT(png_structrp png_ptr, png_inforp info_ptr, png_uint_32 length)
{
  png_uint_32 user_chunk_cache_max; // w8
  png_uint_32 v7; // w8
  png_uint_32 mode; // w8
  png_byte *read_buffer; // x21
  png_alloc_size_t v10; // x23
  png_bytep v11; // x1
  png_byte *v12; // x0
  png_byte *v13; // x23
  const char *v15; // x1
  const char *v16; // x1
  unsigned __int8 *v17; // x23
  png_byte depth; // w25
  int v19; // t1
  unsigned int v20; // w9
  png_uint_32 v21; // w10
  int v22; // w22
  png_sPLT_entry *v23; // x0
  __int64 v24; // x8
  __int64 i; // x9
  png_sPLT_entry *v26; // x11
  unsigned __int16 *v27; // x10
  png_sPLT_entry *v28; // x12
  png_sPLT_t entries; // [xsp+8h] [xbp-68h] BYREF
  __int64 v30; // [xsp+28h] [xbp-48h]

  v30 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  user_chunk_cache_max = png_ptr->user_chunk_cache_max;
  if ( user_chunk_cache_max )
  {
    v7 = user_chunk_cache_max - 1;
    if ( !v7 )
    {
LABEL_5:
      __png_crc_finish(png_ptr, length);
      return;
    }
    png_ptr->user_chunk_cache_max = v7;
    if ( v7 == 1 )
    {
      __png_warning(png_ptr, "No space in chunk cache for sPLT");
      goto LABEL_5;
    }
  }
  mode = png_ptr->mode;
  if ( (mode & 1) == 0 )
    __png_chunk_error(png_ptr, "missing IHDR");
  if ( (mode & 4) != 0 )
  {
    __png_crc_finish(png_ptr, length);
    v16 = "out of place";
LABEL_22:
    __png_chunk_benign_error(png_ptr, v16);
    return;
  }
  read_buffer = png_ptr->read_buffer;
  v10 = length + 1;
  if ( read_buffer )
  {
    if ( png_ptr->read_buffer_size >= v10 )
      goto LABEL_13;
    v11 = png_ptr->read_buffer;
    png_ptr->read_buffer = 0;
    png_ptr->read_buffer_size = 0;
    __png_free(png_ptr, v11);
  }
  v12 = __png_malloc_base(png_ptr, length + 1);
  if ( !v12 )
  {
    __png_crc_finish(png_ptr, length);
    v16 = "out of memory";
    goto LABEL_22;
  }
  read_buffer = v12;
  png_ptr->read_buffer = v12;
  png_ptr->read_buffer_size = v10;
LABEL_13:
  __png_read_data(png_ptr, read_buffer, length);
  __png_calculate_crc(png_ptr, read_buffer, length);
  if ( !__png_crc_finish(png_ptr, 0) )
  {
    read_buffer[length] = 0;
    v13 = read_buffer;
    while ( *v13++ )
      ;
    if ( length < 2 || v13 > &read_buffer[length - 2] )
    {
      v15 = "malformed sPLT chunk";
LABEL_19:
      __png_warning(png_ptr, v15);
      return;
    }
    v19 = *v13;
    v17 = v13 + 1;
    depth = v19;
    if ( v19 == 8 )
      v20 = 6;
    else
      v20 = 10;
    v21 = length + read_buffer - v17;
    v22 = v21 / v20;
    entries.depth = depth;
    if ( v21 % v20 )
    {
      v15 = "sPLT chunk has bad length";
      goto LABEL_19;
    }
    entries.nentries = v21 / v20;
    v23 = __png_malloc_warn(png_ptr, 10LL * v22);
    entries.entries = v23;
    if ( !v23 )
    {
      v15 = "sPLT chunk requires too much memory";
      goto LABEL_19;
    }
    if ( v22 >= 1 )
    {
      v24 = 0;
      for ( i = 1; ; ++i )
      {
        v26 = &v23[v24];
        if ( depth == 8 )
        {
          v26->red = *v17;
          v26->green = v17[1];
          v26->blue = v17[2];
          LOWORD(v26) = v17[3];
          v27 = (v17 + 4);
        }
        else
        {
          v26->red = bswap32(*v17) >> 16;
          v26->green = bswap32(*(v17 + 1)) >> 16;
          v26->blue = bswap32(*(v17 + 2)) >> 16;
          LODWORD(v26) = bswap32(*(v17 + 3)) >> 16;
          v27 = (v17 + 8);
        }
        v28 = &v23[v24];
        v28->alpha = v26;
        v28->frequency = bswap32(*v27) >> 16;
        if ( i >= entries.nentries )
          break;
        v23 = entries.entries;
        depth = entries.depth;
        v17 = (v27 + 1);
        ++v24;
      }
    }
    entries.name = read_buffer;
    __png_set_sPLT(png_ptr, info_ptr, &entries, 1);
    __png_free(png_ptr, entries.entries);
  }
}
