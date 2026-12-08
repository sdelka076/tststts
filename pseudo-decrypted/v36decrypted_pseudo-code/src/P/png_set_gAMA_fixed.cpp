//
// Group: png_set_gAMA_fixed
// Total functions: 2
//

//----- (00000000001805C0) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_set_gAMA_fixed(png_const_structrp png_ptr, png_inforp info_ptr, png_fixed_point file_gamma)
{
  _png_set_gAMA_fixed(png_ptr, info_ptr, file_gamma);
}

//----- (0000000000B01B30) ----------------------------------------------------
void __fastcall _png_set_gAMA_fixed(png_const_structrp png_ptr, png_inforp info_ptr, png_fixed_point file_gamma)
{
  if ( png_ptr )
  {
    if ( info_ptr )
    {
      __png_colorspace_set_gamma(png_ptr, &info_ptr->colorspace, file_gamma);
      __png_colorspace_sync_info(png_ptr, info_ptr);
    }
  }
}
