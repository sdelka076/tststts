//
// Group: png_create_write_struct
// Total functions: 1
//

//----- (0000000000AF89B8) ----------------------------------------------------
png_structp __fastcall _png_create_write_struct(
        png_const_charp user_png_ver,
        png_voidp error_ptr,
        png_error_ptr_3 error_fn,
        png_error_ptr_3 warn_fn)
{
  png_structp png_struct; // x0
  png_struct *v5; // x19
  int v6; // w8

  png_struct = __png_create_png_struct(user_png_ver, error_ptr, error_fn, warn_fn, 0, 0, 0);
  v5 = png_struct;
  if ( png_struct )
  {
    v6 = png_struct->flags | 0x200000;
    png_struct->zlib_text_strategy = 0;
    *&png_struct->zlib_text_window_bits = 0x80000000FLL;
    *&png_struct->zbuffer_size = xmmword_BCB810;
    *&png_struct->zlib_mem_level = xmmword_BCB820;
    png_struct->flags = v6;
    __png_set_write_fn(png_struct, 0, 0, 0);
  }
  return v5;
}
// BCB810: using guessed type __int128 xmmword_BCB810;
// BCB820: using guessed type __int128 xmmword_BCB820;
