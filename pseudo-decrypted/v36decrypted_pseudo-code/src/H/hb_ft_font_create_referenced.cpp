//
// Group: hb_ft_font_create_referenced
// Total functions: 1
//

//----- (00000000006EE7E4) ----------------------------------------------------
_DWORD *__fastcall _hb_ft_font_create_referenced(FT_FaceRec_ *a1)
{
  int *v2; // x20
  _DWORD *v3; // x21

  __FT_Reference_Face(a1);
  v2 = _hb_ft_face_create(a1, _hb_ft_face_destroy);
  v3 = _hb_font_create(v2);
  _hb_face_destroy(v2);
  _hb_ft_font_set_funcs(v3, a1, 0);
  _hb_font_set_scale(
    v3,
    (a1->size->metrics.x_scale * a1->units_per_EM + 0x8000) >> 16,
    (a1->size->metrics.y_scale * a1->units_per_EM + 0x8000) >> 16);
  return v3;
}
