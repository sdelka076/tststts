//
// Group: png_image_write_to_file
// Total functions: 1
//

//----- (0000000000AFA200) ----------------------------------------------------
__int64 __fastcall _png_image_write_to_file(__int64 result, const char *a2, int a3, __int64 a4, int a5, __int64 a6)
{
  __int64 v6; // x19
  FILE *v12; // x0
  FILE *v13; // x21
  int v14; // w22
  char *v15; // x1
  int v16; // w0
  __int64 v17; // x0
  int v18; // w22
  __int64 v19; // x0
  _QWORD v20[2]; // [xsp+0h] [xbp-A0h] BYREF
  int v21; // [xsp+10h] [xbp-90h]
  int v22; // [xsp+14h] [xbp-8Ch]
  __int64 v23; // [xsp+18h] [xbp-88h]
  __int128 v24; // [xsp+20h] [xbp-80h]
  __int128 v25; // [xsp+30h] [xbp-70h]
  __int128 v26; // [xsp+40h] [xbp-60h]
  __int64 v27; // [xsp+50h] [xbp-50h]
  __int64 v28; // [xsp+58h] [xbp-48h]

  v28 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( result )
  {
    v6 = result;
    if ( *(result + 8) == 1 )
    {
      if ( a2 && a4 )
      {
        v12 = __fopen(a2, "wb");
        if ( v12 )
        {
          v13 = v12;
          if ( *(v6 + 8) == 1 )
          {
            if ( !_png_image_write_init(v6) )
              goto LABEL_9;
            *(**v6 + 320LL) = v13;
            v22 = 0;
            v24 = 0u;
            v25 = 0u;
            v27 = 0;
            v26 = 0u;
            v20[0] = v6;
            v20[1] = a4;
            v21 = a5;
            v23 = a6;
            LODWORD(v24) = a3;
            v14 = __png_safe_execute(v6, _png_image_write_main, v20);
            __png_image_free(v6);
            if ( !v14 )
              goto LABEL_9;
          }
          else if ( !__png_image_error(v6, "png_image_write_to_stdio: incorrect PNG_IMAGE_VERSION") )
          {
LABEL_9:
            __fclose(v13);
            __remove(a2);
            return 0;
          }
          v17 = __fflush(v13);
          if ( v17 || (v17 = __ferror(v13), v17) )
          {
            v18 = *____errno(v17);
            __fclose(v13);
          }
          else
          {
            v19 = __fclose(v13);
            if ( !v19 )
              return 1;
            v18 = *____errno(v19);
          }
          __remove(a2);
          v16 = v18;
        }
        else
        {
          v16 = *____errno(0);
        }
        v15 = __strerror(v16);
      }
      else
      {
        v15 = "png_image_write_to_file: invalid argument";
      }
    }
    else
    {
      v15 = "png_image_write_to_file: incorrect PNG_IMAGE_VERSION";
    }
    return __png_image_error(v6, v15);
  }
  return result;
}
// AFA200: invalid function type 'int __fastcall _png_image_write_to_file(png_imagep image, const char *file_name, int convert_to_8bit, const void *buffer, png_int_32 row_stride, const void *colormap)' has been ignored
// 17F810: using guessed type __int64 __fastcall ____errno(_QWORD);
// 180440: using guessed type __int64 __fastcall __png_safe_execute(_QWORD, _QWORD, _QWORD);
