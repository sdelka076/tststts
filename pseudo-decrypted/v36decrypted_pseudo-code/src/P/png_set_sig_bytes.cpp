//
// Group: png_set_sig_bytes
// Total functions: 1
//

//----- (0000000000AE8184) ----------------------------------------------------
void __fastcall _png_set_sig_bytes(png_structrp png_ptr, int num_bytes)
{
  unsigned int v2; // w8

  if ( png_ptr )
  {
    v2 = num_bytes & ~(num_bytes >> 31);
    if ( v2 >= 9 )
      __png_error(png_ptr, "Too many bytes for PNG signature");
    png_ptr->sig_bytes = v2;
  }
}
