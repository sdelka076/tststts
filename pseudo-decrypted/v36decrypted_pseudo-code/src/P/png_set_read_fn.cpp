//
// Group: png_set_read_fn
// Total functions: 2
//

//----- (00000000001819A0) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_set_read_fn(png_structrp png_ptr, png_voidp io_ptr, png_rw_ptr_2 read_data_fn)
{
  _png_set_read_fn(png_ptr, io_ptr, read_data_fn);
}

//----- (0000000000AF8140) ----------------------------------------------------
void __fastcall _png_set_read_fn(png_structrp png_ptr, png_voidp io_ptr, png_rw_ptr_2 read_data_fn)
{
  void (*v3)(png_structp, png_bytep, png_size_t); // x8
  png_rw_ptr write_data_fn; // x9

  if ( png_ptr )
  {
    v3 = _png_default_read_data;
    write_data_fn = png_ptr->write_data_fn;
    if ( read_data_fn )
      v3 = read_data_fn;
    png_ptr->read_data_fn = v3;
    png_ptr->io_ptr = io_ptr;
    if ( write_data_fn )
    {
      png_ptr->write_data_fn = 0;
      __png_warning(png_ptr, "Can't set both read_data_fn and write_data_fn in the same structure");
    }
    png_ptr->output_flush_fn = 0;
  }
}
