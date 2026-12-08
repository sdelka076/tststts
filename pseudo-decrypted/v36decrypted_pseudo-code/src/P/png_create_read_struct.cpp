//
// Group: png_create_read_struct
// Total functions: 2
//

//----- (0000000000181460) ----------------------------------------------------
// attributes: thunk
png_structp __fastcall __png_create_read_struct(
        png_const_charp user_png_ver,
        png_voidp error_ptr,
        png_error_ptr_3 error_fn,
        png_error_ptr_3 warn_fn)
{
  return _png_create_read_struct(user_png_ver, error_ptr, error_fn, warn_fn);
}

//----- (0000000000AF3590) ----------------------------------------------------
png_structp __fastcall _png_create_read_struct(
        png_const_charp user_png_ver,
        png_voidp error_ptr,
        png_error_ptr_3 error_fn,
        png_error_ptr_3 warn_fn)
{
  png_structp png_struct; // x0
  png_struct *v5; // x19
  png_uint_32 flags; // w9

  png_struct = __png_create_png_struct(user_png_ver, error_ptr, error_fn, warn_fn, 0, 0, 0);
  v5 = png_struct;
  if ( png_struct )
  {
    flags = png_struct->flags;
    png_struct->mode = 0x8000;
    png_struct->IDAT_read_size = 0x2000;
    png_struct->flags = flags | 0x300000;
    __png_set_read_fn(png_struct, 0, 0);
  }
  return v5;
}
