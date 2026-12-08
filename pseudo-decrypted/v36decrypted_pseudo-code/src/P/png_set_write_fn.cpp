//
// Group: png_set_write_fn
// Total functions: 2
//

//----- (000000000017FE60) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_set_write_fn(
        png_structrp png_ptr,
        png_voidp io_ptr,
        png_rw_ptr_2 write_data_fn,
        png_flush_ptr_1 output_flush_fn)
{
  _png_set_write_fn(png_ptr, io_ptr, write_data_fn, output_flush_fn);
}

//----- (0000000000AF8228) ----------------------------------------------------
void __fastcall _png_set_write_fn(
        png_structrp png_ptr,
        png_voidp io_ptr,
        png_rw_ptr_2 write_data_fn,
        png_flush_ptr_1 output_flush_fn)
{
  void (*v4)(png_structp, png_bytep, png_size_t); // x8
  png_rw_ptr read_data_fn; // x10
  void (*v6)(png_structp); // x8

  if ( png_ptr )
  {
    png_ptr->io_ptr = io_ptr;
    v4 = _png_default_write_data;
    read_data_fn = png_ptr->read_data_fn;
    if ( write_data_fn )
      v4 = write_data_fn;
    png_ptr->write_data_fn = v4;
    if ( output_flush_fn )
      v6 = output_flush_fn;
    else
      v6 = _png_default_flush;
    png_ptr->output_flush_fn = v6;
    if ( read_data_fn )
    {
      png_ptr->read_data_fn = 0;
      __png_warning(png_ptr, "Can't set both read_data_fn and write_data_fn in the same structure");
    }
  }
}
