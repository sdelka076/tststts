//
// Group: png_default_error
// Total functions: 1
//

//----- (0000000000B004CC) ----------------------------------------------------
void __fastcall __noreturn _png_default_error(png_const_structrp png_ptr, png_const_charp error_message)
{
  const char *v2; // x2

  if ( error_message )
    v2 = error_message;
  else
    v2 = "undefined";
  __fprintf(&_sF + 2, "libpng error: %s", v2);
  __fputc(10, &_sF + 2);
  __png_longjmp(png_ptr, 1);
}
