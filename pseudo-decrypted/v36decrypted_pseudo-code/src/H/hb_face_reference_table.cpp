//
// Group: hb_face_reference_table
// Total functions: 1
//

//----- (0000000000763C94) ----------------------------------------------------
void *__fastcall _hb_face_reference_table(__int64 a1, __int64 a2)
{
  __int64 (__fastcall *v2)(__int64, __int64, _QWORD); // x8
  void *result; // x0

  v2 = *(a1 + 88);
  if ( !v2 )
    return _hb_blob_get_empty();
  result = v2(a1, a2, *(a1 + 96));
  if ( !result )
    return _hb_blob_get_empty();
  return result;
}
