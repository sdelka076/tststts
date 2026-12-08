//
// Group: png_app_warning
// Total functions: 2
//

//----- (000000000017E860) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_app_warning(png_const_structrp png_ptr, png_const_charp error_message)
{
  _png_app_warning(png_ptr, error_message);
}

//----- (0000000000B00F28) ----------------------------------------------------
void __fastcall _png_app_warning(png_const_structrp png_ptr, png_const_charp error_message)
{
  if ( (png_ptr->flags & 0x200000) == 0 )
    __png_error(png_ptr, error_message);
  __png_warning(png_ptr, error_message);
}
