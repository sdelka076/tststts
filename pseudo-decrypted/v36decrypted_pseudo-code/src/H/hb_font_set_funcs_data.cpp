//
// Group: hb_font_set_funcs_data
// Total functions: 1
//

//----- (0000000000414DF8) ----------------------------------------------------
__int64 __fastcall _hb_font_set_funcs_data(__int64 result, __int64 a2, __int64 (__fastcall *a3)(__int64))
{
  __int64 (__fastcall *v4)(_QWORD); // x8
  __int64 v5; // x20
  __int64 (__fastcall *v6)(__int64); // [xsp+8h] [xbp-18h]

  if ( *(result + 80) )
  {
    if ( a3 )
      return a3(a2);
  }
  else
  {
    v4 = *(result + 136);
    v5 = result;
    if ( v4 )
    {
      v6 = a3;
      result = v4(*(result + 128));
      a3 = v6;
    }
    *(v5 + 128) = a2;
    *(v5 + 136) = a3;
  }
  return result;
}
