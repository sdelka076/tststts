//
// Group: png_read_data
// Total functions: 2
//

//----- (0000000000182130) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_read_data(png_structrp png_ptr, png_bytep data, png_size_t length)
{
  _png_read_data(png_ptr, data, length);
}

//----- (0000000000AF80CC) ----------------------------------------------------
void __fastcall _png_read_data(png_structrp png_ptr, png_bytep data, png_size_t length)
{
  void (*read_data_fn)(void); // x3

  read_data_fn = png_ptr->read_data_fn;
  if ( !read_data_fn )
    __png_error(png_ptr, "Call to NULL read function");
  read_data_fn();
}
