//
// Group: png_init_io
// Total functions: 1
//

//----- (0000000000AE8B34) ----------------------------------------------------
void __fastcall _png_init_io(png_structrp png_ptr, png_FILE_p fp)
{
  if ( png_ptr )
    png_ptr->io_ptr = fp;
}
