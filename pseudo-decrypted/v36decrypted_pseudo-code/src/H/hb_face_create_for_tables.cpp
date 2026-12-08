//
// Group: hb_face_create_for_tables
// Total functions: 1
//

//----- (00000000005F4BA0) ----------------------------------------------------
_QWORD *__fastcall _hb_face_create_for_tables(__int64 a1, __int64 a2, void (__fastcall *a3)(__int64))
{
  _QWORD *result; // x0

  if ( a1 && (result = __calloc(1u, 0x90u)) != 0 )
  {
    *result = 1;
    result[11] = a1;
    result[12] = a2;
    result[13] = a3;
    *(result + 1) = 0u;
    *(result + 2) = 0u;
    *(result + 3) = 0u;
    *(result + 4) = 0u;
    *(result + 30) = -1;
  }
  else
  {
    if ( a3 )
      a3(a2);
    return &hb_face_nil;
  }
  return result;
}
