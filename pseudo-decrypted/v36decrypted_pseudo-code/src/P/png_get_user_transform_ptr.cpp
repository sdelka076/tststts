//
// Group: png_get_user_transform_ptr
// Total functions: 1
//

//----- (0000000000AEEC50) ----------------------------------------------------
png_voidp __fastcall _png_get_user_transform_ptr(png_const_structrp png_ptr)
{
  if ( png_ptr )
    return png_ptr->user_transform_ptr;
  return png_ptr;
}
