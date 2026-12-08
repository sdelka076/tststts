//
// Group: hb_font_create_sub_font
// Total functions: 1
//

//----- (0000000000478D14) ----------------------------------------------------
char *__fastcall _hb_font_create_sub_font(char *a1)
{
  char *v1; // x22
  _DWORD *empty; // x19
  char *v3; // x0
  char *v4; // x20
  char *v5; // x21
  int upem; // w0

  if ( a1 )
    v1 = a1;
  else
    v1 = &ZZ17hb_font_get_emptyE12_hb_font_nil;
  empty = *(v1 + 12);
  if ( !empty )
    empty = _hb_face_get_empty();
  v3 = __calloc(1u, 0x98u);
  v4 = &ZZ17hb_font_get_emptyE12_hb_font_nil;
  if ( v3 )
  {
    v5 = v3;
    *v3 = 1;
    *(v3 + 1) = 0u;
    *(v3 + 2) = 0u;
    *(v3 + 3) = 0u;
    *(v3 + 4) = 0u;
    _hb_face_make_immutable(empty);
    *(v5 + 11) = &ZZ17hb_font_get_emptyE12_hb_font_nil;
    *(v5 + 12) = _hb_face_reference(empty);
    *(v5 + 15) = &ZL21_hb_font_funcs_parent;
    upem = _hb_face_get_upem(empty);
    v4 = v5;
    *(v5 + 26) = upem;
    *(v5 + 27) = upem;
  }
  if ( *v4 != -1 )
  {
    if ( *v1 != -1 )
      ++*v1;
    *(v4 + 11) = v1;
    *(v4 + 104) = *(v1 + 104);
  }
  return v4;
}
