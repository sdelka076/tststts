//
// Group: png_get_palette_max
// Total functions: 1
//

//----- (0000000000AEE1E4) ----------------------------------------------------
int __fastcall _png_get_palette_max(png_const_structp png_ptr, png_const_infop info_ptr)
{
  int result; // w0

  result = -1;
  if ( png_ptr )
  {
    if ( info_ptr )
      return png_ptr->num_palette_max;
  }
  return result;
}
