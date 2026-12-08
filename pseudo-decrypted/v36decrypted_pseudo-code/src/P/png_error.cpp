//
// Group: png_error
// Total functions: 2
//

//----- (000000000017E140) ----------------------------------------------------
// attributes: thunk
void __fastcall __noreturn __png_error(png_const_structrp png_ptr, png_const_charp error_message)
{
  _png_error(png_ptr, error_message);
}

//----- (0000000000B00494) ----------------------------------------------------
void __fastcall __noreturn _png_error(png_const_structrp png_ptr, png_const_charp error_message)
{
  png_error_ptr_3 error_fn; // x8

  if ( png_ptr )
  {
    error_fn = png_ptr->error_fn;
    if ( error_fn )
      error_fn(png_ptr, error_message);
  }
  _png_default_error(png_ptr, error_message);
}
