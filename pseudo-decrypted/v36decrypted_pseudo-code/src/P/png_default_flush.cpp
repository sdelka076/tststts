//
// Group: png_default_flush
// Total functions: 1
//

//----- (0000000000AF8218) ----------------------------------------------------
void __fastcall _png_default_flush(png_structp png_ptr)
{
  if ( png_ptr )
    __fflush(png_ptr->io_ptr);
}
