//
// Group: png_write_data
// Total functions: 2
//

//----- (0000000000182D10) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_write_data(png_structrp png_ptr, png_const_bytep data, png_size_t length)
{
  _png_write_data(png_ptr, data, length);
}

//----- (0000000000AF8194) ----------------------------------------------------
void __fastcall _png_write_data(png_structrp png_ptr, png_const_bytep data, png_size_t length)
{
  void (*write_data_fn)(void); // x3

  write_data_fn = png_ptr->write_data_fn;
  if ( !write_data_fn )
    __png_error(png_ptr, "Call to NULL write function");
  write_data_fn();
}
