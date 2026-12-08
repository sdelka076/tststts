//
// Group: png_handle_sCAL
// Total functions: 2
//

//----- (0000000000180860) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_handle_sCAL(png_structrp png_ptr, png_inforp info_ptr, png_uint_32 length)
{
  _png_handle_sCAL(png_ptr, info_ptr, length);
}

//----- (0000000000B05B64) ----------------------------------------------------
void __fastcall _png_handle_sCAL(png_structrp png_ptr, png_inforp info_ptr, png_uint_32 length)
{
  png_uint_32 mode; // w8
  const char *v7; // x1
  png_bytep read_buffer; // x21
  png_alloc_size_t v9; // x23
  png_bytep v10; // x1
  png_byte *v11; // x0
  png_size_t v12; // x8
  png_size_t v13; // x23
  int statep; // [xsp+Ch] [xbp-44h] BYREF
  png_size_t whereami[2]; // [xsp+10h] [xbp-40h] BYREF

  whereami[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  mode = png_ptr->mode;
  if ( (mode & 1) == 0 )
    __png_chunk_error(png_ptr, "missing IHDR");
  if ( (mode & 4) != 0 )
  {
    __png_crc_finish(png_ptr, length);
    v7 = "out of place";
    goto LABEL_20;
  }
  if ( info_ptr && (info_ptr->valid & 0x4000) != 0 )
  {
    __png_crc_finish(png_ptr, length);
    v7 = "duplicate";
    goto LABEL_20;
  }
  if ( length <= 3 )
  {
    __png_crc_finish(png_ptr, length);
    v7 = "invalid";
    goto LABEL_20;
  }
  read_buffer = png_ptr->read_buffer;
  v9 = length + 1;
  if ( !read_buffer )
    goto LABEL_11;
  if ( png_ptr->read_buffer_size < v9 )
  {
    v10 = png_ptr->read_buffer;
    png_ptr->read_buffer = 0;
    png_ptr->read_buffer_size = 0;
    __png_free(png_ptr, v10);
LABEL_11:
    v11 = __png_malloc_base(png_ptr, length + 1);
    if ( !v11 )
    {
      __png_chunk_benign_error(png_ptr, "out of memory");
      __png_crc_finish(png_ptr, length);
      return;
    }
    read_buffer = v11;
    png_ptr->read_buffer = v11;
    png_ptr->read_buffer_size = v9;
  }
  __png_read_data(png_ptr, read_buffer, length);
  __png_calculate_crc(png_ptr, read_buffer, length);
  read_buffer[length] = 0;
  if ( __png_crc_finish(png_ptr, 0) )
    return;
  if ( *read_buffer - 1 >= 2 )
  {
    v7 = "invalid unit";
  }
  else
  {
    whereami[0] = 1;
    statep = 0;
    if ( __png_check_fp_number(read_buffer, length, &statep, whereami)
      && (v12 = whereami[0], whereami[0] < length)
      && (v13 = whereami[0] + 1, ++whereami[0], !read_buffer[v12]) )
    {
      if ( (statep & 0x188) == 0x108 )
      {
        statep = 0;
        if ( __png_check_fp_number(read_buffer, length, &statep, whereami) && whereami[0] == length )
        {
          if ( (statep & 0x188) == 0x108 )
          {
            __png_set_sCAL_s(png_ptr, info_ptr, *read_buffer, read_buffer + 1, &read_buffer[v13]);
            return;
          }
          v7 = "non-positive height";
        }
        else
        {
          v7 = "bad height format";
        }
      }
      else
      {
        v7 = "non-positive width";
      }
    }
    else
    {
      v7 = "bad width format";
    }
  }
LABEL_20:
  __png_chunk_benign_error(png_ptr, v7);
}
