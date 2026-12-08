//
// Group: hb_font_set_funcs
// Total functions: 1
//

//----- (0000000000930C98) ----------------------------------------------------
__int64 __fastcall _hb_font_set_funcs(__int64 result, _DWORD *a2, __int64 a3, __int64 (__fastcall *a4)(__int64))
{
  void (__fastcall *v5)(_QWORD); // x8
  __int64 v6; // x20

  if ( *(result + 80) )
  {
    if ( a4 )
      return a4(a3);
  }
  else
  {
    v5 = *(result + 136);
    v6 = result;
    if ( v5 )
      v5(*(result + 128));
    if ( !a2 )
      a2 = &ZL21_hb_font_funcs_parent;
    if ( *a2 != -1 )
      ++*a2;
    _hb_font_funcs_destroy(*(v6 + 120));
    *(v6 + 120) = a2;
    *(v6 + 128) = a3;
    *(v6 + 136) = a4;
    return a4;
  }
  return result;
}
