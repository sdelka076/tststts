//
// Group: png_read_IDAT_data
// Total functions: 2
//

//----- (0000000000180040) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_read_IDAT_data(png_structrp png_ptr, png_bytep output, png_alloc_size_t avail_out)
{
  _png_read_IDAT_data(png_ptr, output, avail_out);
}

//----- (0000000000B07750) ----------------------------------------------------
void __fastcall _png_read_IDAT_data(png_structrp png_ptr, png_bytep output, png_alloc_size_t avail_out)
{
  __int64 v3; // x8
  z_stream *p_zstream; // x21
  png_bytep *p_read_buffer; // x26
  png_alloc_size_t v8; // x25
  png_alloc_size_t v9; // x22
  __int64 v10; // x8
  png_uint_32 idat_size; // w0
  png_uint_32 chunk_name; // w8
  uInt IDAT_read_size; // w8
  png_byte *read_buffer; // x23
  png_bytep v15; // x1
  png_byte *v16; // x0
  png_uint_32 v17; // w8
  int zstream_start; // w9
  int v19; // w0
  __int64 v20; // x8
  int v21; // w1
  const char *msg; // x1
  char v23; // [xsp+10h] [xbp-460h] BYREF
  __int64 v24; // [xsp+410h] [xbp-60h]

  v3 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  p_zstream = &png_ptr->zstream;
  p_read_buffer = &png_ptr->read_buffer;
  if ( output )
    v8 = avail_out;
  else
    v8 = 0;
  v24 = v3;
  png_ptr->zstream.next_out = output;
  png_ptr->zstream.avail_out = 0;
  while ( 1 )
  {
    LODWORD(v9) = png_ptr->zstream.avail_in;
    if ( v9 )
    {
      if ( !output )
        goto LABEL_24;
      goto LABEL_7;
    }
    idat_size = png_ptr->idat_size;
    while ( !idat_size )
    {
      __png_crc_finish(png_ptr, 0);
      idat_size = __png_read_chunk_header(png_ptr);
      chunk_name = png_ptr->chunk_name;
      png_ptr->idat_size = idat_size;
      if ( chunk_name != 1229209940 )
        goto LABEL_45;
    }
    IDAT_read_size = png_ptr->IDAT_read_size;
    read_buffer = png_ptr->read_buffer;
    if ( IDAT_read_size <= idat_size )
      v9 = IDAT_read_size;
    else
      v9 = idat_size;
    if ( read_buffer )
    {
      if ( png_ptr->read_buffer_size >= v9 )
        goto LABEL_23;
      v15 = png_ptr->read_buffer;
      *p_read_buffer = 0;
      p_read_buffer[1] = 0;
      __png_free(png_ptr, v15);
    }
    v16 = __png_malloc_base(png_ptr, v9);
    if ( !v16 )
      __png_chunk_error(png_ptr, "insufficient memory to read chunk");
    read_buffer = v16;
    png_ptr->read_buffer = v16;
    png_ptr->read_buffer_size = v9;
LABEL_23:
    __png_read_data(png_ptr, read_buffer, v9);
    __png_calculate_crc(png_ptr, read_buffer, v9);
    v17 = png_ptr->idat_size;
    png_ptr->zstream.next_in = read_buffer;
    png_ptr->zstream.avail_in = v9;
    png_ptr->idat_size = v17 - v9;
    if ( !output )
    {
LABEL_24:
      png_ptr->zstream.next_out = &v23;
      LODWORD(v10) = 1024;
      goto LABEL_25;
    }
LABEL_7:
    v10 = v8 >= 0xFFFFFFFF ? 0xFFFFFFFFLL : v8;
    v8 -= v10;
LABEL_25:
    zstream_start = png_ptr->zstream_start;
    png_ptr->zstream.avail_out = v10;
    if ( zstream_start && v9 )
    {
      if ( *png_ptr->zstream.next_in < 0 )
      {
        v21 = -3;
        png_ptr->zstream.avail_out = 0;
        png_ptr->zstream.msg = "invalid window size (libpng)";
LABEL_42:
        __png_zstream_error(png_ptr, v21);
        msg = png_ptr->zstream.msg;
        if ( output )
          __png_chunk_error(png_ptr, msg);
LABEL_43:
        __png_chunk_benign_error(png_ptr, msg);
        return;
      }
      png_ptr->zstream_start = 0;
    }
    v19 = _inflate_0(p_zstream, 0);
    v20 = png_ptr->zstream.avail_out;
    v21 = v19;
    png_ptr->zstream.avail_out = 0;
    if ( !output )
      v20 = 1024 - v20;
    v8 += v20;
    if ( v19 )
      break;
    if ( !v8 )
      return;
  }
  if ( v19 != 1 )
    goto LABEL_42;
  png_ptr->zstream.next_out = 0;
  *&png_ptr->mode |= 0x800000008uLL;
  if ( png_ptr->zstream.avail_in || png_ptr->idat_size )
    __png_chunk_benign_error(png_ptr, "Extra compressed data");
  if ( v8 )
  {
    if ( output )
LABEL_45:
      __png_error(png_ptr, "Not enough image data");
    msg = "Too much image data";
    goto LABEL_43;
  }
}
