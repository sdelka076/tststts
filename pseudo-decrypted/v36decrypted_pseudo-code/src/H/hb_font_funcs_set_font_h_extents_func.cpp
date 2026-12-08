//
// Group: hb_font_funcs_set_font_h_extents_func
// Total functions: 1
//

//----- (000000000061C2A4) ----------------------------------------------------
__int64 __fastcall _hb_font_funcs_set_font_h_extents_func(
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
    v5 = *(result + 200);
    v6 = result;
    if ( v5 )
    {
      v8 = a4;
      result = v5(*(result + 88));
      a4 = v8;
    }
    if ( a2 )
    {
      v6[39] = a2;
      v6[11] = a3;
      v6[25] = a4;
    }
    else
    {
      v6[11] = 0;
      v6[39] = hb_font_get_font_h_extents_parent;
      v6[25] = 0;
    }
  }
  return result;
}
