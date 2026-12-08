//
// Group: png_image_write_to_stdio
// Total functions: 1
//

//----- (0000000000AF97E0) ----------------------------------------------------
__int64 __fastcall _png_image_write_to_stdio(__int64 a1, __int64 a2, int a3, __int64 a4, int a5, __int64 a6)
{
  unsigned int v12; // w20
  const char *v14; // x1
  _QWORD v15[2]; // [xsp+0h] [xbp-A0h] BYREF
  int v16; // [xsp+10h] [xbp-90h]
  int v17; // [xsp+14h] [xbp-8Ch]
  __int64 v18; // [xsp+18h] [xbp-88h]
  __int128 v19; // [xsp+20h] [xbp-80h]
  __int128 v20; // [xsp+30h] [xbp-70h]
  __int128 v21; // [xsp+40h] [xbp-60h]
  __int64 v22; // [xsp+50h] [xbp-50h]
  __int64 v23; // [xsp+58h] [xbp-48h]

  v23 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !a1 )
    return 0;
  if ( *(a1 + 8) == 1 )
  {
    if ( a2 && a4 )
    {
      if ( _png_image_write_init(a1) )
      {
        *(**a1 + 320LL) = a2;
        v17 = 0;
        v19 = 0u;
        v20 = 0u;
        v22 = 0;
        v21 = 0u;
        v15[0] = a1;
        v15[1] = a4;
        v16 = a5;
        v18 = a6;
        LODWORD(v19) = a3;
        v12 = __png_safe_execute(a1, _png_image_write_main, v15);
        __png_image_free(a1);
        return v12;
      }
      return 0;
    }
    v14 = "png_image_write_to_stdio: invalid argument";
  }
  else
  {
    v14 = "png_image_write_to_stdio: incorrect PNG_IMAGE_VERSION";
  }
  return __png_image_error(a1, v14);
}
// AF97E0: invalid function type 'int __fastcall _png_image_write_to_stdio(png_imagep image, FILE *file, int convert_to_8bit, const void *buffer, png_int_32 row_stride, const void *colormap)' has been ignored
// 180440: using guessed type __int64 __fastcall __png_safe_execute(_QWORD, _QWORD, _QWORD);
