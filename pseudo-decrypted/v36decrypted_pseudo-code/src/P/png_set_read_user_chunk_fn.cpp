//
// Group: png_set_read_user_chunk_fn
// Total functions: 1
//

//----- (0000000000B03248) ----------------------------------------------------
void __fastcall _png_set_read_user_chunk_fn(
        png_structrp png_ptr,
        png_voidp user_chunk_ptr,
        png_user_chunk_ptr_0 read_user_chunk_fn)
{
  if ( png_ptr )
  {
    png_ptr->read_user_chunk_fn = read_user_chunk_fn;
    png_ptr->user_chunk_ptr = user_chunk_ptr;
  }
}
