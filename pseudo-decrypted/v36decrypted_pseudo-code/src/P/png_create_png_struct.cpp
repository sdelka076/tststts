//
// Group: png_create_png_struct
// Total functions: 2
//

//----- (0000000000180B60) ----------------------------------------------------
// attributes: thunk
png_structp __fastcall __png_create_png_struct(
        png_const_charp user_png_ver,
        png_voidp error_ptr,
        png_error_ptr_2 error_fn,
        png_error_ptr_2 warn_fn,
        png_voidp mem_ptr,
        png_malloc_ptr_1 malloc_fn,
        png_free_ptr_0 free_fn)
{
  return _png_create_png_struct(user_png_ver, error_ptr, error_fn, warn_fn, mem_ptr, malloc_fn, free_fn);
}

//----- (0000000000AE842C) ----------------------------------------------------
png_structp __fastcall _png_create_png_struct(
        png_const_charp user_png_ver,
        png_voidp error_ptr,
        png_error_ptr_2 error_fn,
        png_error_ptr_2 warn_fn,
        png_voidp mem_ptr,
        png_malloc_ptr_1 malloc_fn,
        png_free_ptr_0 free_fn)
{
  png_struct *v14; // x19
  png_struct *v16; // x0
  struct __jmp_buf_tag v17; // [xsp+0h] [xbp-680h] BYREF
  png_struct v18; // [xsp+100h] [xbp-580h] BYREF
  __int64 v19; // [xsp+620h] [xbp-60h]

  v19 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  __memset(&v18, 0, sizeof(v18));
  *&v18.user_width_max = vdup_n_s32(0xF4240u);
  v18.user_chunk_cache_max = 1000;
  v18.user_chunk_malloc_max = 8000000;
  __png_set_mem_fn(&v18, mem_ptr, malloc_fn, free_fn);
  __png_set_error_fn(&v18, error_ptr, error_fn, warn_fn);
  if ( __setjmp(&v17) )
    return 0;
  v18.jmp_buf_size = 0;
  v18.jmp_buf_ptr = &v17;
  v18.longjmp_fn = &_longjmp;
  if ( !__png_user_version_check(&v18, user_png_ver) )
    return 0;
  v16 = __png_malloc_warn(&v18, 0x520u);
  v14 = v16;
  if ( v16 )
  {
    v18.zstream.zalloc = _png_zalloc;
    v18.zstream.opaque = v16;
    v18.zstream.zfree = _png_zfree;
    memset(&v18.longjmp_fn, 0, 24);
    __memcpy(v16, &v18, sizeof(png_struct));
  }
  return v14;
}
