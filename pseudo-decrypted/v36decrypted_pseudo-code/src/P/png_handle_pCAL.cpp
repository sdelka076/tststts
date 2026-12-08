//
// Group: png_handle_pCAL
// Total functions: 2
//

//----- (0000000000180530) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_handle_pCAL(png_structrp png_ptr, png_inforp info_ptr, png_uint_32 length)
{
  _png_handle_pCAL(png_ptr, info_ptr, length);
}

//----- (0000000000B05858) ----------------------------------------------------
void __fastcall _png_handle_pCAL(png_structrp png_ptr, png_inforp info_ptr, png_uint_32 length)
{
  png_uint_32 mode; // w8
  png_byte *read_buffer; // x21
  png_alloc_size_t v8; // x23
  png_bytep v9; // x1
  png_byte *v10; // x0
  const char *v11; // x1
  png_byte *v12; // x28
  const char *v13; // x22
  png_int_32 v15; // w23
  png_int_32 v16; // w24
  unsigned int v17; // w26
  __int64 v18; // x25
  const char *v19; // x27
  char **v21; // x0
  __int64 v22; // x8
  char **v23; // x27

  mode = png_ptr->mode;
  if ( (mode & 1) == 0 )
    __png_chunk_error(png_ptr, "missing IHDR");
  if ( (mode & 4) != 0 )
  {
    __png_crc_finish(png_ptr, length);
    v11 = "out of place";
    goto LABEL_31;
  }
  if ( info_ptr && (info_ptr->valid & 0x400) != 0 )
  {
    __png_crc_finish(png_ptr, length);
    v11 = "duplicate";
    goto LABEL_31;
  }
  read_buffer = png_ptr->read_buffer;
  v8 = length + 1;
  if ( read_buffer )
  {
    if ( png_ptr->read_buffer_size >= v8 )
      goto LABEL_10;
    v9 = png_ptr->read_buffer;
    png_ptr->read_buffer = 0;
    png_ptr->read_buffer_size = 0;
    __png_free(png_ptr, v9);
  }
  v10 = __png_malloc_base(png_ptr, length + 1);
  if ( !v10 )
  {
    __png_crc_finish(png_ptr, length);
    goto LABEL_19;
  }
  read_buffer = v10;
  png_ptr->read_buffer = v10;
  png_ptr->read_buffer_size = v8;
LABEL_10:
  __png_read_data(png_ptr, read_buffer, length);
  __png_calculate_crc(png_ptr, read_buffer, length);
  if ( !__png_crc_finish(png_ptr, 0) )
  {
    v12 = &read_buffer[length];
    v13 = (read_buffer + 10);
    *v12 = 0;
    while ( *(v13++ - 10) )
      ;
    if ( v12 - v13 + 11 <= 12 )
    {
      v11 = "invalid";
      goto LABEL_31;
    }
    v15 = _byteswap_ulong(*(v13 - 10));
    if ( *(v13 - 10) < 0 )
      v15 = -(-v15 & 0x7FFFFFFF);
    v16 = _byteswap_ulong(*(v13 - 6));
    if ( *(v13 - 6) < 0 )
      v16 = -(-v16 & 0x7FFFFFFF);
    v17 = *(v13 - 2);
    v18 = *(v13 - 1);
    if ( !*(v13 - 2) && v18 != 2 || v17 - 1 <= 1 && v18 != 3 || v17 == 3 && v18 != 4 )
    {
      v11 = "invalid parameter count";
      goto LABEL_31;
    }
    v19 = v13 - 1;
    if ( v17 >= 4 )
      __png_chunk_benign_error(png_ptr, "unrecognized equation type");
    while ( *++v19 )
      ;
    v21 = __png_malloc_warn(png_ptr, 8 * v18);
    if ( v21 )
    {
      if ( !v18 )
      {
LABEL_43:
        v23 = v21;
        __png_set_pCAL(png_ptr, info_ptr, read_buffer, v15, v16, v17, v18, v13, v21);
        __png_free(png_ptr, v23);
        return;
      }
      v22 = 0;
      while ( 1 )
      {
        v21[v22] = ++v19;
        if ( v19 > v12 )
          break;
        while ( *v19 )
        {
          if ( ++v19 > v12 )
            goto LABEL_44;
        }
        if ( ++v22 == v18 )
          goto LABEL_43;
      }
LABEL_44:
      __png_free(png_ptr, v21);
      v11 = "invalid data";
LABEL_31:
      __png_chunk_benign_error(png_ptr, v11);
      return;
    }
LABEL_19:
    v11 = "out of memory";
    goto LABEL_31;
  }
}
