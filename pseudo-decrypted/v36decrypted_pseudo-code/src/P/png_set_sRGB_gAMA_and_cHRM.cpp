//
// Group: png_set_sRGB_gAMA_and_cHRM
// Total functions: 1
//

//----- (0000000000B02530) ----------------------------------------------------
void __fastcall _png_set_sRGB_gAMA_and_cHRM(png_const_structrp png_ptr, png_inforp info_ptr, int srgb_intent)
{
  if ( png_ptr && info_ptr )
  {
    if ( __png_colorspace_set_sRGB(png_ptr, &info_ptr->colorspace, srgb_intent) )
      info_ptr->colorspace.flags |= 0x18u;
    __png_colorspace_sync_info(png_ptr, info_ptr);
  }
}
