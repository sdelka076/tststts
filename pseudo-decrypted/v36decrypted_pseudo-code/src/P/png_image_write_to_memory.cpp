//
// Group: png_image_write_to_memory
// Total functions: 1
//

//----- (0000000000AF9520) ----------------------------------------------------
__int64 __fastcall _png_image_write_to_memory(
        __int64 a1,
        __int64 a2,
        unsigned __int64 *a3,
        int a4,
        __int64 a5,
        int a6,
        __int64 a7)
{
  unsigned __int64 v14; // x8
  unsigned int v15; // w22
  const char *v17; // x1
  _QWORD v18[2]; // [xsp+0h] [xbp-A0h] BYREF
  int v19; // [xsp+10h] [xbp-90h]
  int v20; // [xsp+14h] [xbp-8Ch]
  __int64 v21; // [xsp+18h] [xbp-88h]
  __int128 v22; // [xsp+20h] [xbp-80h]
  __int128 v23; // [xsp+30h] [xbp-70h]
  __int64 v24; // [xsp+40h] [xbp-60h]
  unsigned __int64 v25; // [xsp+48h] [xbp-58h]
  unsigned __int64 v26; // [xsp+50h] [xbp-50h]
  __int64 v27; // [xsp+58h] [xbp-48h]

  v27 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !a1 )
    return 0;
  if ( *(a1 + 8) == 1 )
  {
    if ( a3 && a5 )
    {
      if ( !a2 )
        *a3 = 0;
      if ( _png_image_write_init(a1) )
      {
        v14 = *a3;
        v20 = 0;
        v22 = 0u;
        v23 = 0u;
        v18[0] = a1;
        v18[1] = a5;
        v19 = a6;
        v21 = a7;
        LODWORD(v22) = a4;
        v24 = a2;
        v25 = v14;
        v26 = 0;
        v15 = __png_safe_execute(a1, _png_image_write_memory, v18);
        __png_image_free(a1);
        if ( v15 )
        {
          if ( a2 )
          {
            if ( v26 > *a3 )
              v15 = 0;
          }
          *a3 = v26;
        }
        return v15;
      }
      return 0;
    }
    v17 = "png_image_write_to_memory: invalid argument";
  }
  else
  {
    v17 = "png_image_write_to_memory: incorrect PNG_IMAGE_VERSION";
  }
  return __png_image_error(a1, v17);
}
// AF9520: invalid function type 'int __fastcall _png_image_write_to_memory(png_imagep image, void *memory, png_alloc_size_t *memory_bytes, int convert_to_8bit, const void *buffer, png_int_32 row_stride, const void *colormap)' has been ignored
// 180440: using guessed type __int64 __fastcall __png_safe_execute(_QWORD, _QWORD, _QWORD);
