//
// Group: hb_face_reference_blob
// Total functions: 1
//

//----- (000000000052C620) ----------------------------------------------------
void *__fastcall _hb_face_reference_blob(__int64 a1)
{
  __int64 (__fastcall *v1)(__int64, _QWORD, _QWORD); // x8
  void *result; // x0

  v1 = *(a1 + 88);
  if ( !v1 )
    return _hb_blob_get_empty();
  result = v1(a1, 0, *(a1 + 96));
  if ( !result )
    return _hb_blob_get_empty();
  return result;
}
