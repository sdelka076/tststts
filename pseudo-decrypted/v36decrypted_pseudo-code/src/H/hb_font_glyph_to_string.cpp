//
// Group: hb_font_glyph_to_string
// Total functions: 1
//

//----- (000000000060ECF4) ----------------------------------------------------
__int64 __fastcall _hb_font_glyph_to_string(__int64 a1, unsigned int a2, _BYTE *a3, unsigned int a4)
{
  __int64 result; // x0
  __int64 v8; // x3

  if ( a4 )
    *a3 = 0;
  result = (*(*(a1 + 120) + 408LL))(a1, *(a1 + 128), a2, a3, a4, *(*(a1 + 120) + 184LL));
  if ( a4 && !result )
  {
    result = snprintf(a3, -1, a4, v8, a2);
    if ( (result & 0x80000000) != 0 )
      *a3 = 0;
  }
  return result;
}
// 60ED4C: variable 'v8' is possibly undefined
