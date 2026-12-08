//
// Group: hb_font_create
// Total functions: 1
//

//----- (00000000008BD298) ----------------------------------------------------
void *__fastcall _hb_font_create(_DWORD *a1)
{
  _DWORD *empty; // x19
  _OWORD *v2; // x0
  void *v3; // x21
  _QWORD *v4; // x20
  int upem; // w0

  empty = a1;
  if ( !a1 )
    empty = _hb_face_get_empty();
  v2 = __calloc(1u, 0x98u);
  v3 = &ZZ17hb_font_get_emptyE12_hb_font_nil;
  if ( v2 )
  {
    v4 = v2;
    *v2 = 1;
    v2[1] = 0u;
    v2[2] = 0u;
    v2[3] = 0u;
    v2[4] = 0u;
    _hb_face_make_immutable(empty);
    v4[11] = &ZZ17hb_font_get_emptyE12_hb_font_nil;
    v4[12] = _hb_face_reference(empty);
    v4[15] = &ZL21_hb_font_funcs_parent;
    upem = _hb_face_get_upem(empty);
    v3 = v4;
    *(v4 + 26) = upem;
    *(v4 + 27) = upem;
  }
  return v3;
}
