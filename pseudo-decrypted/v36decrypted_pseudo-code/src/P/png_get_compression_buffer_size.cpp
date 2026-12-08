//
// Group: png_get_compression_buffer_size
// Total functions: 1
//

//----- (0000000000AEE184) ----------------------------------------------------
png_size_t __fastcall _png_get_compression_buffer_size(png_const_structrp png_ptr)
{
  __int64 v1; // x8

  if ( png_ptr )
  {
    v1 = 62;
    if ( (png_ptr->mode & 0x8000) != 0 )
      v1 = 148;
    return LODWORD(png_ptr->jmp_buf_local[v1]);
  }
  return png_ptr;
}
