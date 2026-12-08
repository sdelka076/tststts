//
// Group: read_data_from_FT_Stream
// Total functions: 1
//

//----- (0000000000AAE2F4) ----------------------------------------------------
void __fastcall _read_data_from_FT_Stream(png_structp png, png_bytep data, png_size_t length)
{
  FT_StreamRec_ *io_ptr; // x22

  io_ptr = __png_get_io_ptr(png);
  if ( __FT_Stream_EnterFrame(io_ptr, length) )
  {
    *__png_get_error_ptr(png) = 84;
    __png_error(png, 0);
  }
  __memcpy(data, io_ptr->cursor, length);
  __FT_Stream_ExitFrame(io_ptr);
}
