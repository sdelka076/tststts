//
// Group: png_flush
// Total functions: 2
//

//----- (0000000000180900) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_flush(png_structrp png_ptr)
{
  _png_flush(png_ptr);
}

//----- (0000000000AF8208) ----------------------------------------------------
void __fastcall _png_flush(png_structrp png_ptr)
{
  void (*output_flush_fn)(void); // x1

  output_flush_fn = png_ptr->output_flush_fn;
  if ( output_flush_fn )
    output_flush_fn();
}
