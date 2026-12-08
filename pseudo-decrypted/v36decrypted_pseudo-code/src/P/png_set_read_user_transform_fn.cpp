//
// Group: png_set_read_user_transform_fn
// Total functions: 2
//

//----- (000000000017F380) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_set_read_user_transform_fn(png_structrp png_ptr, png_user_transform_ptr_2 read_user_transform_fn)
{
  _png_set_read_user_transform_fn(png_ptr, read_user_transform_fn);
}

//----- (0000000000AFBB40) ----------------------------------------------------
void __fastcall _png_set_read_user_transform_fn(png_structrp png_ptr, png_user_transform_ptr_2 read_user_transform_fn)
{
  png_uint_32 transformations; // w8

  transformations = png_ptr->transformations;
  png_ptr->read_user_transform_fn = read_user_transform_fn;
  png_ptr->transformations = transformations | 0x100000;
}
