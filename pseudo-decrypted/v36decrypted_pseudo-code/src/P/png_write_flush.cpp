//
// Group: png_write_flush
// Total functions: 2
//

//----- (000000000017E5C0) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_write_flush(png_structrp png_ptr)
{
  _png_write_flush(png_ptr);
}

//----- (0000000000AF8EF8) ----------------------------------------------------
void __fastcall _png_write_flush(png_structrp png_ptr)
{
  if ( png_ptr )
  {
    if ( png_ptr->row_number < png_ptr->num_rows )
    {
      __png_compress_IDAT(png_ptr, 0, 0, 2);
      png_ptr->flush_rows = 0;
      __png_flush(png_ptr);
    }
  }
}
