//
// Group: png_get_io_ptr
// Total functions: 2
//

//----- (0000000000182100) ----------------------------------------------------
// attributes: thunk
png_voidp __fastcall __png_get_io_ptr(png_const_structrp png_ptr)
{
  return _png_get_io_ptr(png_ptr);
}

//----- (0000000000AE8B28) ----------------------------------------------------
png_voidp __fastcall _png_get_io_ptr(png_const_structrp png_ptr)
{
  if ( png_ptr )
    return png_ptr->io_ptr;
  return png_ptr;
}
