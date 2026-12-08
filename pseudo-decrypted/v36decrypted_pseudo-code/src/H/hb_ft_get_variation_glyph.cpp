//
// Group: hb_ft_get_variation_glyph
// Total functions: 1
//

//----- (0000000000606A20) ----------------------------------------------------
__int64 __fastcall hb_ft_get_variation_glyph(
        int a1,
        FT_Face *a2,
        FT_ULong charcode,
        FT_ULong variantSelector,
        _DWORD *a5)
{
  __int64 result; // x0

  result = __FT_Face_GetCharVariantIndex(*a2, charcode, variantSelector);
  if ( result )
  {
    *a5 = result;
    return 1;
  }
  return result;
}
