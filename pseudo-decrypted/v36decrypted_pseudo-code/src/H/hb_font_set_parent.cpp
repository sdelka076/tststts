//
// Group: hb_font_set_parent
// Total functions: 1
//

//----- (0000000000943E8C) ----------------------------------------------------
void __fastcall _hb_font_set_parent(__int64 a1, _DWORD *a2)
{
  _DWORD *v2; // x9
  _QWORD *v3; // x8

  if ( !*(a1 + 80) )
  {
    if ( a2 )
      v2 = a2;
    else
      v2 = &ZZ17hb_font_get_emptyE12_hb_font_nil;
    v3 = *(a1 + 88);
    if ( *v2 != -1 )
      ++*v2;
    *(a1 + 88) = v2;
    _hb_font_destroy(v3);
  }
}
