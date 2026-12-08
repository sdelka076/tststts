//
// Group: png_set_gAMA
// Total functions: 1
//

//----- (0000000000B01B74) ----------------------------------------------------
void __fastcall _png_set_gAMA(png_const_structrp png_ptr, png_inforp info_ptr, double file_gamma)
{
  png_fixed_point v5; // w0

  v5 = __png_fixed(png_ptr, file_gamma, "png_set_gAMA");
  if ( png_ptr )
  {
    if ( info_ptr )
    {
      __png_colorspace_set_gamma(png_ptr, &info_ptr->colorspace, v5);
      __png_colorspace_sync_info(png_ptr, info_ptr);
    }
  }
}
