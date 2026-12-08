//
// Group: png_safe_error
// Total functions: 1
//

//----- (0000000000B0144C) ----------------------------------------------------
void __fastcall __noreturn _png_safe_error(png_structp png_nonconst_ptr, png_const_charp error_message)
{
  _BYTE *error_ptr; // x8
  int v3; // w9
  __int64 v4; // x11
  __int64 v5; // x13
  __int64 v6; // x9
  struct __jmp_buf_tag *v7; // x0
  int v8; // w12
  __int64 v9; // x10
  __int64 v10; // x13
  __int64 v11; // x9

  error_ptr = png_nonconst_ptr->error_ptr;
  if ( error_ptr )
  {
    if ( error_message && (LOBYTE(v3) = *error_message) != 0 )
    {
      v4 = 0;
      do
      {
        v5 = v4 + 1;
        error_ptr[v4 + 36] = v3;
        if ( (v4 + 1) > 0x3E )
          break;
        v3 = error_message[++v4];
      }
      while ( v3 );
    }
    else
    {
      v5 = 0;
    }
    error_ptr[v5 + 36] = 0;
    v6 = *error_ptr;
    *(error_ptr + 8) |= 2u;
    if ( v6 )
    {
      v7 = *(v6 + 16);
      if ( v7 )
        __longjmp(v7, 1);
    }
    strcpy(error_ptr + 36, "bad longjmp: ");
    if ( error_message && (LOBYTE(v8) = *error_message) != 0 )
    {
      v9 = 0;
      do
      {
        v10 = v9 + 1;
        error_ptr[v9 + 49] = v8;
        if ( (v9 + 14) > 0x3E )
          break;
        v8 = error_message[++v9];
      }
      while ( v8 );
      v11 = v10 + 13;
    }
    else
    {
      v11 = 13;
    }
    error_ptr[v11 + 36] = 0;
  }
  __abort();
}
