//
// Group: png_image_finish_read
// Total functions: 1
//

//----- (0000000000AF4EFC) ----------------------------------------------------
__int64 __fastcall _png_image_finish_read(__int64 a1, unsigned __int64 a2, __int64 a3, int a4, __int64 a5)
{
  unsigned int v6; // w8
  unsigned int v7; // w9
  unsigned int v8; // w10
  const char *v9; // x1
  unsigned int v10; // w20
  unsigned int v12; // w11
  int v13; // w9
  unsigned int v14; // w10
  unsigned int v15; // w12
  _QWORD v16[2]; // [xsp+0h] [xbp-80h] BYREF
  int v17; // [xsp+10h] [xbp-70h]
  int v18; // [xsp+14h] [xbp-6Ch]
  __int64 v19; // [xsp+18h] [xbp-68h]
  __int128 v20; // [xsp+20h] [xbp-60h]
  __int128 v21; // [xsp+30h] [xbp-50h]
  __int128 v22; // [xsp+40h] [xbp-40h]
  __int64 v23; // [xsp+58h] [xbp-28h]

  v23 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !a1 )
    return 0;
  if ( *(a1 + 8) != 1 )
  {
    v9 = "png_image_finish_read: damaged PNG_IMAGE_VERSION";
    return __png_image_error(a1, v9);
  }
  v6 = *(a1 + 20);
  v7 = *(a1 + 12);
  if ( (v6 & 8) != 0 )
    v8 = 1;
  else
    v8 = (*(a1 + 20) & 3) + 1;
  if ( v7 <= 0x7FFFFFFF / v8 )
  {
    v12 = v8 * v7;
    if ( a4 )
      v13 = a4;
    else
      v13 = v8 * v7;
    if ( v13 >= 0 )
      v14 = v13;
    else
      v14 = -v13;
    if ( v14 < v12 || !a3 || !*a1 )
    {
      v9 = "png_image_finish_read: invalid argument";
      return __png_image_error(a1, v9);
    }
    if ( (v6 & 8) != 0 )
      v15 = 1;
    else
      v15 = ((v6 >> 2) & 1) + 1;
    if ( *(a1 + 16) > 0xFFFFFFFF / v15 / v14 )
    {
      v9 = "png_image_finish_read: image too large";
      return __png_image_error(a1, v9);
    }
    if ( (v6 & 8) != 0 && (!a5 || !*(a1 + 28)) )
    {
      v9 = "png_image_finish_read[color-map]: no color-map";
      return __png_image_error(a1, v9);
    }
    v18 = 0;
    v21 = 0u;
    v22 = 0u;
    v16[0] = a1;
    v16[1] = a3;
    v17 = v13;
    v19 = a5;
    v20 = a2;
    if ( (v6 & 8) != 0 )
    {
      if ( __png_safe_execute(a1, _png_image_read_colormap, v16) )
        v10 = __png_safe_execute(a1, _png_image_read_colormapped, v16) != 0;
      else
        v10 = 0;
    }
    else
    {
      v10 = __png_safe_execute(a1, _png_image_read_direct, v16);
    }
    __png_image_free(a1);
    return v10;
  }
  v9 = "png_image_finish_read: row_stride too large";
  return __png_image_error(a1, v9);
}
// AF4EFC: invalid function type 'int __fastcall _png_image_finish_read(png_imagep image, png_const_colorp background, void *buffer, png_int_32 row_stride, void *colormap)' has been ignored
// 180440: using guessed type __int64 __fastcall __png_safe_execute(_QWORD, _QWORD, _QWORD);
