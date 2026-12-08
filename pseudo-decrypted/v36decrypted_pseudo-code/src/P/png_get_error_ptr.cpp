//
// Group: png_get_error_ptr
// Total functions: 2
//

//----- (0000000000182440) ----------------------------------------------------
// attributes: thunk
png_voidp __fastcall __png_get_error_ptr(png_const_structrp png_ptr)
{
  return _png_get_error_ptr(png_ptr);
}

//----- (0000000000B01440) ----------------------------------------------------
png_voidp __fastcall _png_get_error_ptr(png_const_structrp png_ptr)
{
  if ( png_ptr )
    return png_ptr->error_ptr;
  return png_ptr;
}
