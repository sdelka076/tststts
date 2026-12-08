//
// Group: hb_ft_get_nominal_glyph
// Total functions: 1
//

//----- (000000000086AC00) ----------------------------------------------------
__int64 __fastcall hb_ft_get_nominal_glyph(int a1, __int64 a2, FT_ULong charcode, _DWORD *a4)
{
  unsigned int v6; // w21
  __int64 result; // x0

  v6 = charcode;
  result = __FT_Get_Char_Index(*a2, charcode);
  if ( result || v6 <= 0xFF && *(a2 + 12) && (result = __FT_Get_Char_Index(*a2, v6 + 61440), result) )
  {
    *a4 = result;
    return 1;
  }
  return result;
}
