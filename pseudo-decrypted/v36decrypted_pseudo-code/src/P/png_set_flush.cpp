//
// Group: png_set_flush
// Total functions: 1
//

//----- (0000000000AF8EE8) ----------------------------------------------------
void __fastcall _png_set_flush(png_structrp png_ptr, int nrows)
{
  if ( png_ptr )
    png_ptr->flush_dist = nrows & ~(nrows >> 31);
}
