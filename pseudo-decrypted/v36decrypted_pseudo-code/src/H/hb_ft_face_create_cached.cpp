//
// Group: hb_ft_face_create_cached
// Total functions: 1
//

//----- (00000000008EB2E8) ----------------------------------------------------
_DWORD *__fastcall _hb_ft_face_create_cached(__int64 a1)
{
  _DWORD *v2; // x0
  void (__fastcall *v3)(__int64); // x8

  v2 = *(a1 + 88);
  v3 = *(a1 + 96);
  if ( !v2 || v3 != hb_ft_face_finalize )
  {
    if ( v3 )
      v3(a1);
    v2 = _hb_ft_face_create(a1, 0);
    *(a1 + 88) = v2;
    *(a1 + 96) = hb_ft_face_finalize;
  }
  return _hb_face_reference(v2);
}
