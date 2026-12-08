//
// Group: png_chunk_benign_error
// Total functions: 2
//

//----- (0000000000180750) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_chunk_benign_error(png_const_structrp png_ptr, png_const_charp error_message)
{
  _png_chunk_benign_error(png_ptr, error_message);
}

//----- (0000000000B0111C) ----------------------------------------------------
void __fastcall _png_chunk_benign_error(png_const_structrp png_ptr, png_const_charp error_message)
{
  char v3[216]; // [xsp+0h] [xbp-F0h] BYREF
  __int64 v4; // [xsp+D8h] [xbp-18h]

  v4 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( (png_ptr->flags & 0x100000) == 0 )
    __png_chunk_error(png_ptr, error_message);
  _png_format_buffer(png_ptr, v3, error_message);
  __png_warning(png_ptr, v3);
}
