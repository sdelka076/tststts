//
// Group: png_safe_warning
// Total functions: 1
//

//----- (0000000000B01534) ----------------------------------------------------
void __fastcall _png_safe_warning(png_structp png_nonconst_ptr, png_const_charp warning_message)
{
  _BYTE *error_ptr; // x8
  int v3; // w9
  __int64 v4; // x11
  __int64 v5; // x13

  error_ptr = png_nonconst_ptr->error_ptr;
  if ( !*(error_ptr + 8) )
  {
    if ( warning_message && (LOBYTE(v3) = *warning_message) != 0 )
    {
      v4 = 0;
      do
      {
        v5 = v4 + 1;
        error_ptr[v4 + 36] = v3;
        if ( (v4 + 1) > 0x3E )
          break;
        v3 = warning_message[++v4];
      }
      while ( v3 );
    }
    else
    {
      v5 = 0;
    }
    error_ptr[v5 + 36] = 0;
    *(error_ptr + 8) |= 1u;
  }
}
