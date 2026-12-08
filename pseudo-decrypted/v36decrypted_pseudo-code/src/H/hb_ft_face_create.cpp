//
// Group: hb_ft_face_create
// Total functions: 1
//

//----- (0000000000866A74) ----------------------------------------------------
void *__fastcall _hb_ft_face_create(__int64 a1, void (__fastcall *a2)(__int64))
{
  __int64 v2; // x8
  void *v4; // x20
  int *v5; // x21

  v2 = *(a1 + 192);
  if ( *(v2 + 40) )
  {
    v4 = _hb_face_create_for_tables(reference_table, a1, a2);
  }
  else
  {
    v5 = _hb_blob_create(*v2, *(v2 + 8), 1, a1, a2);
    v4 = _hb_face_create(v5, *(a1 + 8));
    _hb_blob_destroy(v5);
  }
  _hb_face_set_index(v4, *(a1 + 8));
  _hb_face_set_upem(v4, *(a1 + 136));
  return v4;
}
