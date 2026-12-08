//
// Group: png_image_memory_read
// Total functions: 1
//

//----- (0000000000AF4E80) ----------------------------------------------------
void __fastcall _png_image_memory_read(png_structp png_ptr, png_bytep out, png_size_t need)
{
  __int64 *io_ptr; // x8
  __int64 v4; // x21
  __int64 v5; // x20
  unsigned __int64 v6; // x8
  png_size_t v8; // x22

  if ( png_ptr )
  {
    io_ptr = png_ptr->io_ptr;
    if ( !io_ptr || (v4 = *io_ptr) == 0 )
      __png_error(png_ptr, "invalid memory read");
    v5 = *(v4 + 24);
    if ( !v5 || (v6 = *(v4 + 32), v8 = v6 - need, v6 < need) )
      __png_error(png_ptr, "read beyond end of data");
    __memcpy(out, *(v4 + 24), need);
    *(v4 + 24) = v5 + need;
    *(v4 + 32) = v8;
  }
}
