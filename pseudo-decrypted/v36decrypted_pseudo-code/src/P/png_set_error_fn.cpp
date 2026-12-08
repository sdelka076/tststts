//
// Group: png_set_error_fn
// Total functions: 2
//

//----- (000000000017E820) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_set_error_fn(
        png_structrp png_ptr,
        png_voidp error_ptr,
        png_error_ptr_0 error_fn,
        png_error_ptr_0 warning_fn)
{
  _png_set_error_fn(png_ptr, error_ptr, error_fn, warning_fn);
}

//----- (0000000000B01430) ----------------------------------------------------
void __fastcall _png_set_error_fn(
        png_structrp png_ptr,
        png_voidp error_ptr,
        png_error_ptr_0 error_fn,
        png_error_ptr_0 warning_fn)
{
  if ( png_ptr )
  {
    png_ptr->warning_fn = warning_fn;
    png_ptr->error_ptr = error_ptr;
    png_ptr->error_fn = error_fn;
  }
}
