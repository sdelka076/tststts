//
// Group: png_longjmp
// Total functions: 2
//

//----- (0000000000181330) ----------------------------------------------------
// attributes: thunk
void __fastcall __noreturn __png_longjmp(png_const_structrp png_ptr, int val)
{
  _png_longjmp(png_ptr, val);
}

//----- (0000000000B0140C) ----------------------------------------------------
void __fastcall __noreturn _png_longjmp(png_const_structrp png_ptr, int val)
{
  png_longjmp_ptr longjmp_fn; // x8
  __int64 *jmp_buf_ptr; // x0

  if ( png_ptr )
  {
    longjmp_fn = png_ptr->longjmp_fn;
    if ( longjmp_fn )
    {
      jmp_buf_ptr = png_ptr->jmp_buf_ptr;
      if ( jmp_buf_ptr )
        longjmp_fn(jmp_buf_ptr, val);
    }
  }
  __abort();
}
