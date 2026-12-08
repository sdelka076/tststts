//
// Group: png_image_read_init
// Total functions: 1
//

//----- (0000000000AF4AC0) ----------------------------------------------------
__int64 __fastcall _png_image_read_init(_OWORD *a1)
{
  const char *v2; // x1
  png_structp png_struct; // x0
  const png_struct *v4; // x20
  png_uint_32 flags; // w9
  png_info *info_struct; // x0
  png_info *v7; // x21
  _OWORD *v8; // x0
  png_info *info_ptr_ptr; // [xsp+8h] [xbp-38h] BYREF
  png_struct *png_ptr_ptr[2]; // [xsp+10h] [xbp-30h] BYREF

  png_ptr_ptr[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *a1 )
  {
    v2 = "png_image_read: opaque pointer not NULL";
  }
  else
  {
    png_struct = __png_create_png_struct("1.6.28", a1, _png_safe_error, _png_safe_warning, 0, 0, 0);
    v4 = png_struct;
    if ( png_struct )
    {
      flags = png_struct->flags;
      png_struct->mode = 0x8000;
      png_struct->IDAT_read_size = 0x2000;
      png_struct->flags = flags | 0x300000;
      __png_set_read_fn(png_struct, 0, 0);
    }
    png_ptr_ptr[0] = v4;
    *(a1 + 12) = 0;
    a1[4] = 0u;
    a1[5] = 0u;
    a1[2] = 0u;
    a1[3] = 0u;
    *a1 = 0u;
    a1[1] = 0u;
    *(a1 + 2) = 1;
    if ( v4 )
    {
      info_struct = __png_create_info_struct(v4);
      info_ptr_ptr = info_struct;
      if ( info_struct )
      {
        v7 = info_struct;
        v8 = __png_malloc_warn(v4, 0x30u);
        if ( v8 )
        {
          v8[1] = 0u;
          v8[2] = 0u;
          *v8 = 0u;
          *v8 = v4;
          *(v8 + 1) = v7;
          *(v8 + 40) = 0;
          *a1 = v8;
          return 1;
        }
        __png_destroy_info_struct(v4, &info_ptr_ptr);
      }
      __png_destroy_read_struct(png_ptr_ptr, 0, 0);
    }
    v2 = "png_image_read: out of memory";
  }
  return __png_image_error(a1, v2);
}
// AF4AC0: invalid function type 'int __fastcall _png_image_read_init(png_imagep image)' has been ignored
