//
// Group: png_image_free
// Total functions: 2
//

//----- (000000000017E500) ----------------------------------------------------
// attributes: thunk
__int64 __fastcall __png_image_free(__int64 result)
{
  return _png_image_free(result);
}
// 17E500: invalid function type 'void __fastcall __png_image_free(png_imagep image)' has been ignored

//----- (0000000000AECC8C) ----------------------------------------------------
__int64 __fastcall _png_image_free(__int64 result)
{
  _QWORD *v1; // x19

  if ( result )
  {
    v1 = result;
    if ( *result )
    {
      if ( !*(*result + 16LL) )
      {
        result = __png_safe_execute(result, _png_image_free_function, result);
        *v1 = 0;
      }
    }
  }
  return result;
}
// AECC8C: invalid function type 'void __fastcall _png_image_free(png_imagep image)' has been ignored
// 180440: using guessed type __int64 __fastcall __png_safe_execute(_QWORD, _QWORD, _QWORD);
