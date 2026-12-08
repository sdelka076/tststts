//
// Group: png_chunk_warning
// Total functions: 2
//

//----- (000000000017FE90) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_chunk_warning(png_const_structrp png_ptr, png_const_charp warning_message)
{
  _png_chunk_warning(png_ptr, warning_message);
}

//----- (0000000000B00E64) ----------------------------------------------------
void __fastcall _png_chunk_warning(png_const_structrp png_ptr, png_const_charp warning_message)
{
  char v3[216]; // [xsp+0h] [xbp-F0h] BYREF
  __int64 v4; // [xsp+D8h] [xbp-18h]

  v4 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( png_ptr )
  {
    _png_format_buffer(png_ptr, v3, warning_message);
    __png_warning(png_ptr, v3);
  }
  else
  {
    __fprintf(&_sF + 2, "libpng warning: %s", warning_message);
    __fputc(10, &_sF + 2);
  }
}
