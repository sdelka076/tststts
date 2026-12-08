//
// Group: png_set_longjmp_fn
// Total functions: 2
//

//----- (000000000017EE90) ----------------------------------------------------
// attributes: thunk
jmp_buf *__fastcall __png_set_longjmp_fn(png_structrp png_ptr, png_longjmp_ptr longjmp_fn, size_t jmp_buf_size)
{
  return _png_set_longjmp_fn(png_ptr, longjmp_fn, jmp_buf_size);
}

//----- (0000000000B012AC) ----------------------------------------------------
jmp_buf *__fastcall _png_set_longjmp_fn(png_structrp png_ptr, png_longjmp_ptr longjmp_fn, size_t jmp_buf_size)
{
  png_structrp v3; // x19
  size_t v6; // x8

  if ( png_ptr )
  {
    v3 = png_ptr;
    png_ptr = png_ptr->jmp_buf_ptr;
    if ( png_ptr )
    {
      v6 = v3->jmp_buf_size;
      if ( v6 )
      {
        if ( v6 == jmp_buf_size )
          goto LABEL_13;
      }
      else
      {
        if ( png_ptr != v3 )
          __png_error(v3, "Libpng jmp_buf still allocated");
        if ( jmp_buf_size == 256 )
          goto LABEL_13;
      }
      __png_warning(v3, "Application jmp_buf size changed");
      return 0;
    }
    else
    {
      v3->jmp_buf_size = 0;
      if ( jmp_buf_size > 0x100 )
      {
        png_ptr = __png_malloc_warn(v3, jmp_buf_size);
        v3->jmp_buf_ptr = png_ptr;
        if ( png_ptr )
        {
          v3->jmp_buf_size = jmp_buf_size;
LABEL_13:
          v3->longjmp_fn = longjmp_fn;
        }
      }
      else
      {
        v3->longjmp_fn = longjmp_fn;
        v3->jmp_buf_ptr = v3;
        return v3;
      }
    }
  }
  return png_ptr;
}
