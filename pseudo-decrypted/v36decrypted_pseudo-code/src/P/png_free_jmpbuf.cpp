//
// Group: png_free_jmpbuf
// Total functions: 2
//

//----- (0000000000180D60) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_free_jmpbuf(png_structrp png_ptr)
{
  _png_free_jmpbuf(png_ptr);
}

//----- (0000000000B01368) ----------------------------------------------------
void __fastcall _png_free_jmpbuf(png_structrp png_ptr)
{
  png_struct *jmp_buf_ptr; // x20
  jmp_buf env; // [xsp+8h] [xbp-138h] BYREF
  __int64 v4; // [xsp+108h] [xbp-38h]

  v4 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( png_ptr )
  {
    jmp_buf_ptr = png_ptr->jmp_buf_ptr;
    if ( jmp_buf_ptr && jmp_buf_ptr != png_ptr && png_ptr->jmp_buf_size && !__setjmp(env) )
    {
      png_ptr->jmp_buf_size = 0;
      png_ptr->longjmp_fn = &_longjmp;
      png_ptr->jmp_buf_ptr = env;
      __png_free(png_ptr, jmp_buf_ptr);
    }
    png_ptr->longjmp_fn = 0;
    png_ptr->jmp_buf_ptr = 0;
    png_ptr->jmp_buf_size = 0;
  }
}
