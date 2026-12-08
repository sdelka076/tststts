//
// Group: png_set_write_user_transform_fn
// Total functions: 1
//

//----- (0000000000AF9354) ----------------------------------------------------
void __fastcall _png_set_write_user_transform_fn(
        png_structrp png_ptr,
        png_user_transform_ptr_3 write_user_transform_fn)
{
  png_uint_32 transformations; // w8

  if ( png_ptr )
  {
    transformations = png_ptr->transformations;
    png_ptr->write_user_transform_fn = write_user_transform_fn;
    png_ptr->transformations = transformations | 0x100000;
  }
}
