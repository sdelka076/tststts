//
// Group: png_set_read_status_fn
// Total functions: 1
//

//----- (0000000000AF47CC) ----------------------------------------------------
void __fastcall _png_set_read_status_fn(png_structrp png_ptr, png_read_status_ptr read_row_fn)
{
  if ( png_ptr )
    png_ptr->read_row_fn = read_row_fn;
}
