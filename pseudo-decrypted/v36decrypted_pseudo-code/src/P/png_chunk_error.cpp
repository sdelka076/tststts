//
// Group: png_chunk_error
// Total functions: 2
//

//----- (0000000000181B50) ----------------------------------------------------
// attributes: thunk
void __fastcall __noreturn __png_chunk_error(png_const_structrp png_ptr, png_const_charp error_message)
{
  _png_chunk_error(png_ptr, error_message);
}

//----- (0000000000B00EF0) ----------------------------------------------------
void __fastcall __noreturn _png_chunk_error(png_const_structrp png_ptr, png_const_charp error_message)
{
  char buffer[216]; // [xsp+8h] [xbp-E8h] BYREF

  if ( !png_ptr )
    __png_error(0, error_message);
  _png_format_buffer(png_ptr, buffer, error_message);
  __png_error(png_ptr, buffer);
}
