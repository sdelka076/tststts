//
// Group: png_image_begin_read_from_file
// Total functions: 1
//

//----- (0000000000AF4CFC) ----------------------------------------------------
__int64 __fastcall _png_image_begin_read_from_file(__int64 a1, const char *a2)
{
  FILE *v3; // x0
  FILE *v4; // x20
  __int64 v5; // x8
  char *v7; // x1
  int *v8; // x0

  if ( a1 )
  {
    if ( *(a1 + 8) == 1 )
    {
      if ( a2 )
      {
        v3 = __fopen(a2, "rb");
        if ( v3 )
        {
          v4 = v3;
          if ( _png_image_read_init(a1) )
          {
            v5 = *a1;
            *(**a1 + 320LL) = v4;
            *(v5 + 40) |= 2u;
            return __png_safe_execute(a1, _png_image_read_header, a1);
          }
          __fclose(v4);
          return 0;
        }
        v8 = ____errno(0);
        v7 = __strerror(*v8);
      }
      else
      {
        v7 = "png_image_begin_read_from_file: invalid argument";
      }
    }
    else
    {
      v7 = "png_image_begin_read_from_file: incorrect PNG_IMAGE_VERSION";
    }
    return __png_image_error(a1, v7);
  }
  return 0;
}
// AF4CFC: invalid function type 'int __fastcall _png_image_begin_read_from_file(png_imagep image, const char *file_name)' has been ignored
// 17F810: using guessed type __int64 __fastcall ____errno(_QWORD);
// 180440: using guessed type __int64 __fastcall __png_safe_execute(_QWORD, _QWORD, _QWORD);
