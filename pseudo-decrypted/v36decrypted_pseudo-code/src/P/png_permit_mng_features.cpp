//
// Group: png_permit_mng_features
// Total functions: 1
//

//----- (0000000000B03028) ----------------------------------------------------
png_uint_32 __fastcall _png_permit_mng_features(png_structrp png_ptr, png_uint_32 mng_features)
{
  if ( png_ptr )
  {
    png_ptr->mng_features_permitted = mng_features & 5;
    LODWORD(png_ptr) = mng_features & 5;
  }
  return png_ptr;
}
