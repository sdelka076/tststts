//
// Group: png_zlib_inflate
// Total functions: 1
//

//----- (0000000000B03A6C) ----------------------------------------------------
int __fastcall _png_zlib_inflate(png_structrp png_ptr, int flush)
{
  if ( !png_ptr->zstream_start || !png_ptr->zstream.avail_in )
    return _inflate_0(&png_ptr->zstream, flush);
  if ( (*png_ptr->zstream.next_in & 0x80000000) == 0 )
  {
    png_ptr->zstream_start = 0;
    return _inflate_0(&png_ptr->zstream, flush);
  }
  png_ptr->zstream.msg = "invalid window size (libpng)";
  return -3;
}
