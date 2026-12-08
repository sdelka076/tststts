//
// Group: png_inflate_read
// Total functions: 1
//

//----- (0000000000B04BD8) ----------------------------------------------------
void __fastcall _png_inflate_read(
        png_structrp png_ptr,
        png_bytep read_buffer,
        uInt *read_size,
        Bytef *chunk_bytes,
        __int64 *next_out,
        png_alloc_size_t *out_size,
        int finish)
{
  unsigned int v11; // w24
  int v12; // w25
  uInt avail_in; // w27
  __int64 v14; // x8
  int v15; // w1
  int v16; // w0
  int v17; // w1

  if ( png_ptr->zowner != png_ptr->chunk_name )
  {
    png_ptr->zstream.msg = "zstream unclaimed";
    return;
  }
  v11 = 1024;
  if ( out_size )
    v12 = 4;
  else
    v12 = 2;
  png_ptr->zstream.next_out = chunk_bytes;
  png_ptr->zstream.avail_out = 0;
  while ( 1 )
  {
    avail_in = png_ptr->zstream.avail_in;
    if ( avail_in )
    {
      LODWORD(v14) = png_ptr->zstream.avail_out;
      if ( v14 )
        goto LABEL_8;
LABEL_25:
      if ( *next_out >= 0xFFFFFFFF )
        v14 = 0xFFFFFFFFLL;
      else
        v14 = *next_out;
      *next_out -= v14;
      png_ptr->zstream.avail_out = v14;
      goto LABEL_8;
    }
    if ( v11 <= *read_size )
      avail_in = v11;
    else
      avail_in = *read_size;
    *read_size -= avail_in;
    if ( avail_in )
    {
      __png_read_data(png_ptr, read_buffer, avail_in);
      __png_calculate_crc(png_ptr, read_buffer, avail_in);
    }
    v11 = avail_in;
    png_ptr->zstream.next_in = read_buffer;
    png_ptr->zstream.avail_in = avail_in;
    LODWORD(v14) = png_ptr->zstream.avail_out;
    if ( !v14 )
      goto LABEL_25;
LABEL_8:
    v15 = *read_size ? 0 : v12;
    if ( png_ptr->zstream_start && avail_in )
      break;
LABEL_15:
    v16 = _inflate_0(&png_ptr->zstream, v15);
    if ( v16 )
    {
      LODWORD(v14) = png_ptr->zstream.avail_out;
      v17 = v16;
      goto LABEL_32;
    }
    if ( !*next_out )
    {
      LODWORD(v14) = png_ptr->zstream.avail_out;
      if ( !v14 )
      {
        v17 = 0;
        goto LABEL_32;
      }
    }
  }
  if ( (*png_ptr->zstream.next_in & 0x80000000) == 0 )
  {
    png_ptr->zstream_start = 0;
    goto LABEL_15;
  }
  png_ptr->zstream.msg = "invalid window size (libpng)";
  v17 = -3;
LABEL_32:
  *next_out += v14;
  png_ptr->zstream.avail_out = 0;
  __png_zstream_error(png_ptr, v17);
}
