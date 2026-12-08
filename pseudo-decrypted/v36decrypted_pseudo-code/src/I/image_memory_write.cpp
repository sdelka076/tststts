//
// Group: image_memory_write
// Total functions: 1
//

//----- (0000000000AFA3C4) ----------------------------------------------------
void __fastcall _image_memory_write(png_structp png_ptr, png_bytep data, png_size_t size)
{
  _QWORD *io_ptr; // x19
  __int64 v4; // x8
  png_size_t v5; // x20

  io_ptr = png_ptr->io_ptr;
  v4 = io_ptr[10];
  if ( ~v4 < size )
    __png_error(png_ptr, "png_image_write_to_memory: PNG too big");
  if ( size )
  {
    v5 = v4 + size;
    if ( io_ptr[9] >= v4 + size )
      __memcpy((io_ptr[8] + v4), data, size);
    io_ptr[10] = v5;
  }
}
