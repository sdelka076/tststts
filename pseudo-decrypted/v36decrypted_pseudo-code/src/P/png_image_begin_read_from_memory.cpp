//
// Group: png_image_begin_read_from_memory
// Total functions: 1
//

//----- (0000000000AF4DCC) ----------------------------------------------------
__int64 __fastcall _png_image_begin_read_from_memory(__int64 **a1, __int64 a2, __int64 a3)
{
  __int64 *v6; // x8
  __int64 v7; // x10
  const char *v9; // x1

  if ( !a1 )
    return 0;
  if ( *(a1 + 2) == 1 )
  {
    if ( a2 && a3 )
    {
      if ( _png_image_read_init(a1) )
      {
        v6 = *a1;
        v7 = **a1;
        v6[3] = a2;
        v6[4] = a3;
        *(v7 + 312) = _png_image_memory_read;
        *(v7 + 320) = a1;
        return __png_safe_execute(a1, _png_image_read_header, a1);
      }
      return 0;
    }
    v9 = "png_image_begin_read_from_memory: invalid argument";
  }
  else
  {
    v9 = "png_image_begin_read_from_memory: incorrect PNG_IMAGE_VERSION";
  }
  return __png_image_error(a1, v9);
}
// AF4DCC: invalid function type 'int __fastcall _png_image_begin_read_from_memory(png_imagep image, png_const_voidp memory, png_size_t size)' has been ignored
// 180440: using guessed type __int64 __fastcall __png_safe_execute(_QWORD, _QWORD, _QWORD);
