//
// Group: hb_font_funcs_set_glyph_h_advance_func
// Total functions: 1
//

//----- (0000000000234B4C) ----------------------------------------------------
__int64 __fastcall _hb_font_funcs_set_glyph_h_advance_func(
        __int64 result,
        __int64 a2,
        __int64 a3,
        __int64 (__fastcall *a4)(__int64))
{
  __int64 (__fastcall *v5)(_QWORD); // x8
  _QWORD *v6; // x19
  __int64 (__fastcall *v8)(__int64); // [xsp+8h] [xbp-18h]

  if ( *(result + 80) )
  {
    if ( a4 )
      return a4(a3);
  }
  else
  {
    v5 = *(result + 232);
    v6 = result;
    if ( v5 )
    {
      v8 = a4;
      result = v5(*(result + 120));
      a4 = v8;
    }
    if ( a2 )
    {
      v6[43] = a2;
      v6[15] = a3;
      v6[29] = a4;
    }
    else
    {
      v6[15] = 0;
      v6[43] = hb_font_get_glyph_h_advance_parent;
      v6[29] = 0;
    }
  }
  return result;
}
