//
// Group: png_app_error
// Total functions: 2
//

//----- (00000000001826F0) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_app_error(png_const_structrp png_ptr, png_const_charp error_message)
{
  _png_app_error(png_ptr, error_message);
}

//----- (0000000000B00F44) ----------------------------------------------------
void __fastcall _png_app_error(png_const_structrp png_ptr, png_const_charp error_message)
{
  if ( (png_ptr->flags & 0x400000) == 0 )
    __png_error(png_ptr, error_message);
  __png_warning(png_ptr, error_message);
}
