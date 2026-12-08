//
// Group: png_image_write_init
// Total functions: 1
//

//----- (0000000000AF9660) ----------------------------------------------------
__int64 __fastcall _png_image_write_init(_QWORD *a1)
{
  png_structp png_struct; // x0
  int v3; // w8
  const png_struct *v4; // x20
  png_info *info_struct; // x0
  png_info *v6; // x21
  _OWORD *v7; // x0
  png_info *info_ptr_ptr; // [xsp+8h] [xbp-38h] BYREF
  png_struct *png_ptr_ptr[2]; // [xsp+10h] [xbp-30h] BYREF

  png_ptr_ptr[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  png_struct = __png_create_png_struct("1.6.28", a1, _png_safe_error, _png_safe_warning, 0, 0, 0);
  if ( png_struct )
  {
    v3 = png_struct->flags | 0x200000;
    v4 = png_struct;
    png_struct->zlib_text_strategy = 0;
    *&png_struct->zlib_text_window_bits = 0x80000000FLL;
    *&png_struct->zbuffer_size = xmmword_BCB810;
    *&png_struct->zlib_mem_level = xmmword_BCB820;
    png_struct->flags = v3;
    __png_set_write_fn(png_struct, 0, 0, 0);
    png_ptr_ptr[0] = v4;
    info_struct = __png_create_info_struct(v4);
    info_ptr_ptr = info_struct;
    if ( info_struct )
    {
      v6 = info_struct;
      v7 = __png_malloc_warn(v4, 0x30u);
      if ( v7 )
      {
        v7[1] = 0u;
        v7[2] = 0u;
        *v7 = 0u;
        *v7 = v4;
        *(v7 + 1) = v6;
        *(v7 + 40) = 1;
        *a1 = v7;
        return 1;
      }
      __png_destroy_info_struct(v4, &info_ptr_ptr);
    }
    __png_destroy_write_struct(png_ptr_ptr, 0);
  }
  else
  {
    png_ptr_ptr[0] = 0;
  }
  return __png_image_error(a1, "png_image_write_: out of memory");
}
// AF9660: invalid function type 'int __fastcall _png_image_write_init(png_imagep image)' has been ignored
// BCB810: using guessed type __int128 xmmword_BCB810;
// BCB820: using guessed type __int128 xmmword_BCB820;
