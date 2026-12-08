//
// Group: png_create_read_struct_2
// Total functions: 1
//

//----- (0000000000AF35F0) ----------------------------------------------------
png_structp __fastcall _png_create_read_struct_2(
        png_const_charp user_png_ver,
        png_voidp error_ptr,
        png_error_ptr_3 error_fn,
        png_error_ptr_3 warn_fn,
        png_voidp mem_ptr,
        png_malloc_ptr malloc_fn,
        png_free_ptr free_fn)
{
  png_structp png_struct; // x0
  png_struct *v8; // x19
  png_uint_32 flags; // w9

  png_struct = __png_create_png_struct(user_png_ver, error_ptr, error_fn, warn_fn, mem_ptr, malloc_fn, free_fn);
  v8 = png_struct;
  if ( png_struct )
  {
    flags = png_struct->flags;
    png_struct->mode = 0x8000;
    png_struct->IDAT_read_size = 0x2000;
    png_struct->flags = flags | 0x300000;
    __png_set_read_fn(png_struct, 0, 0);
  }
  return v8;
}
