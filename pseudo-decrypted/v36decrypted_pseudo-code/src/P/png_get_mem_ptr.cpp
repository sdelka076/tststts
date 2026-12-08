//
// Group: png_get_mem_ptr
// Total functions: 1
//

//----- (0000000000B00488) ----------------------------------------------------
png_voidp __fastcall _png_get_mem_ptr(png_const_structrp png_ptr)
{
  if ( png_ptr )
    return png_ptr->mem_ptr;
  return png_ptr;
}
