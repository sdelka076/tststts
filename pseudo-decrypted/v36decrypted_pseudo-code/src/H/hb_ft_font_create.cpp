//
// Group: hb_ft_font_create
// Total functions: 1
//

//----- (000000000054AE18) ----------------------------------------------------
_DWORD *__fastcall _hb_ft_font_create(__int64 a1, void (__fastcall *a2)(__int64))
{
  int *v3; // x20
  _DWORD *v4; // x21

  v3 = _hb_ft_face_create(a1, a2);
  v4 = _hb_font_create(v3);
  _hb_face_destroy(v3);
  _hb_ft_font_set_funcs(v4, a1, 0);
  _hb_font_set_scale(
    v4,
    (*(*(a1 + 160) + 32LL) * *(a1 + 136) + 0x8000) >> 16,
    (*(*(a1 + 160) + 40LL) * *(a1 + 136) + 0x8000) >> 16);
  return v4;
}
