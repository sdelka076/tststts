//
// Group: png_benign_error
// Total functions: 2
//

//----- (0000000000181410) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_benign_error(png_const_structrp png_ptr, png_const_charp error_message)
{
  _png_benign_error(png_ptr, error_message);
}

//----- (0000000000B00DBC) ----------------------------------------------------
void __fastcall _png_benign_error(png_const_structrp png_ptr, png_const_charp error_message)
{
  const png_struct *v2; // x19
  png_uint_32 mode; // w8
  char v4[216]; // [xsp+0h] [xbp-F0h] BYREF
  __int64 v5; // [xsp+D8h] [xbp-18h]

  v2 = png_ptr;
  v5 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  mode = png_ptr->mode;
  if ( (png_ptr->flags & 0x100000) == 0 )
  {
    if ( (mode & 0x8000) == 0 || !png_ptr->chunk_name )
      __png_error(png_ptr, error_message);
    __png_chunk_error(png_ptr, error_message);
  }
  if ( (mode & 0x8000) != 0 && png_ptr->chunk_name )
  {
    _png_format_buffer(png_ptr, v4, error_message);
    error_message = v4;
    png_ptr = v2;
  }
  __png_warning(png_ptr, error_message);
}
