//
// Group: png_set_write_status_fn
// Total functions: 1
//

//----- (0000000000AF9348) ----------------------------------------------------
void __fastcall _png_set_write_status_fn(png_structrp png_ptr, png_write_status_ptr write_row_fn)
{
  if ( png_ptr )
    png_ptr->write_row_fn = write_row_fn;
}
