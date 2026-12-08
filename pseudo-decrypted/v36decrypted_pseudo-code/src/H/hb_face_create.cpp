//
// Group: hb_face_create
// Total functions: 1
//

//----- (0000000000488D48) ----------------------------------------------------
_OWORD *__fastcall _hb_face_create(_DWORD *empty, int a2)
{
  int *v3; // x0
  int *v4; // x21
  _QWORD *v5; // x0
  void *v6; // x20
  _OWORD *result; // x0

  if ( !empty )
    empty = _hb_blob_get_empty();
  v3 = _hb_blob_reference(empty);
  v4 = OT::Sanitizer<OT::OpenTypeFontFile>::sanitize(v3);
  v5 = __calloc(1u, 0x10u);
  if ( !v5 )
    return &hb_face_nil;
  v6 = v5;
  *v5 = v4;
  *(v5 + 2) = a2;
  result = __calloc(1u, 0x90u);
  if ( result )
  {
    *result = 1;
    result[1] = 0u;
    result[2] = 0u;
    result[3] = 0u;
    result[4] = 0u;
    *(result + 11) = _hb_face_for_data_reference_table;
    *(result + 12) = v6;
    *(result + 13) = _hb_face_for_data_closure_destroy;
    *(result + 30) = -1;
    if ( *(result + 20) )
      return result;
    goto LABEL_6;
  }
  _hb_blob_destroy(v4);
  __free(v6);
  result = &hb_face_nil;
  if ( !dword_DD5DF8 )
LABEL_6:
    *(result + 28) = a2;
  return result;
}
// DD5DF8: using guessed type int dword_DD5DF8;
