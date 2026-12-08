//
// Group: png_set_sRGB
// Total functions: 2
//

//----- (000000000017E790) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_set_sRGB(png_const_structrp png_ptr, png_inforp info_ptr, int srgb_intent)
{
  _png_set_sRGB(png_ptr, info_ptr, srgb_intent);
}

//----- (0000000000B024EC) ----------------------------------------------------
void __fastcall _png_set_sRGB(png_const_structrp png_ptr, png_inforp info_ptr, int srgb_intent)
{
  if ( png_ptr )
  {
    if ( info_ptr )
    {
      __png_colorspace_set_sRGB(png_ptr, &info_ptr->colorspace, srgb_intent);
      __png_colorspace_sync_info(png_ptr, info_ptr);
    }
  }
}
