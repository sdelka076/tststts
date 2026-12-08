//
// Group: png_image_error
// Total functions: 2
//

//----- (00000000001809A0) ----------------------------------------------------
// attributes: thunk
__int64 __fastcall __png_image_error(__int64 a1, const char *a2)
{
  return _png_image_error(a1, a2);
}
// 1809A0: invalid function type 'int __fastcall __png_image_error(png_imagep image, png_const_charp error_message)' has been ignored

//----- (0000000000AECD9C) ----------------------------------------------------
__int64 __fastcall _png_image_error(__int64 a1, const char *a2)
{
  __png_safecat((a1 + 36), 0x40u, 0, a2);
  *(a1 + 32) |= 2u;
  if ( a1 && *a1 && !*(*a1 + 16LL) )
  {
    __png_safe_execute(a1, _png_image_free_function, a1);
    *a1 = 0;
  }
  return 0;
}
// AECD9C: invalid function type 'int __fastcall _png_image_error(png_imagep image, png_const_charp error_message)' has been ignored
// 180440: using guessed type __int64 __fastcall __png_safe_execute(_QWORD, _QWORD, _QWORD);
