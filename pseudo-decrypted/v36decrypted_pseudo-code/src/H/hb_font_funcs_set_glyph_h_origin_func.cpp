//
// Group: hb_font_funcs_set_glyph_h_origin_func
// Total functions: 1
//

//----- (00000000003FDEA0) ----------------------------------------------------
__int64 __fastcall _hb_font_funcs_set_glyph_h_origin_func(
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
    v5 = *(result + 248);
    v6 = result;
    if ( v5 )
    {
      v8 = a4;
      result = v5(*(result + 136));
      a4 = v8;
    }
    if ( a2 )
    {
      v6[45] = a2;
      v6[17] = a3;
      v6[31] = a4;
    }
    else
    {
      v6[17] = 0;
      v6[45] = hb_font_get_glyph_h_origin_parent;
      v6[31] = 0;
    }
  }
  return result;
}
