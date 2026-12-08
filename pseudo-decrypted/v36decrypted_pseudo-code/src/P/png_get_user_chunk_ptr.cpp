//
// Group: png_get_user_chunk_ptr
// Total functions: 1
//

//----- (0000000000AEE178) ----------------------------------------------------
png_voidp __fastcall _png_get_user_chunk_ptr(png_const_structrp png_ptr)
{
  if ( png_ptr )
    return png_ptr->user_chunk_ptr;
  return png_ptr;
}
