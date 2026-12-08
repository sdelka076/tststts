//
// Group: png_image_begin_read_from_stdio
// Total functions: 1
//

//----- (0000000000AF4A30) ----------------------------------------------------
__int64 __fastcall _png_image_begin_read_from_stdio(__int64 a1, __int64 a2)
{
  const char *v5; // x1

  if ( !a1 )
    return 0;
  if ( *(a1 + 8) == 1 )
  {
    if ( a2 )
    {
      if ( _png_image_read_init(a1) )
      {
        *(**a1 + 320LL) = a2;
        return __png_safe_execute(a1, _png_image_read_header, a1);
      }
      return 0;
    }
    v5 = "png_image_begin_read_from_stdio: invalid argument";
  }
  else
  {
    v5 = "png_image_begin_read_from_stdio: incorrect PNG_IMAGE_VERSION";
  }
  return __png_image_error(a1, v5);
}
// AF4A30: invalid function type 'int __fastcall _png_image_begin_read_from_stdio(png_imagep image, FILE *file)' has been ignored
// 180440: using guessed type __int64 __fastcall __png_safe_execute(_QWORD, _QWORD, _QWORD);
