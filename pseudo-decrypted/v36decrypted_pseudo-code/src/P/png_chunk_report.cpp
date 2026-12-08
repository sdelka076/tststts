//
// Group: png_chunk_report
// Total functions: 2
//

//----- (000000000017F000) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_chunk_report(png_const_structrp png_ptr, png_const_charp message, int error)
{
  _png_chunk_report(png_ptr, message, error);
}

//----- (0000000000B01190) ----------------------------------------------------
void __fastcall _png_chunk_report(png_const_structrp png_ptr, png_const_charp message, int error)
{
  const png_struct *v3; // x19
  png_uint_32 flags; // w9
  char v5[216]; // [xsp+0h] [xbp-F0h] BYREF
  __int64 v6; // [xsp+D8h] [xbp-18h]

  v3 = png_ptr;
  v6 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( (png_ptr->mode & 0x8000) == 0 )
  {
    flags = png_ptr->flags;
    if ( error <= 0 )
    {
      if ( (flags & 0x200000) != 0 )
        goto LABEL_8;
    }
    else if ( (flags & 0x400000) != 0 )
    {
      goto LABEL_8;
    }
    __png_error(png_ptr, message);
  }
  if ( error > 1 && (png_ptr->flags & 0x100000) == 0 )
    __png_chunk_error(png_ptr, message);
  _png_format_buffer(png_ptr, v5, message);
  message = v5;
  png_ptr = v3;
LABEL_8:
  __png_warning(png_ptr, message);
}
