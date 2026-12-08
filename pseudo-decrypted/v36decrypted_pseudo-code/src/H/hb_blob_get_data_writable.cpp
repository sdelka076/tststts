//
// Group: hb_blob_get_data_writable
// Total functions: 1
//

//----- (00000000002AA404) ----------------------------------------------------
__int64 __fastcall _hb_blob_get_data_writable(__int64 a1, _DWORD *a2)
{
  __int64 result; // x0
  int v4; // w8
  size_t v6; // x22
  void *v7; // x0
  void *v8; // x21
  void (__fastcall *v9)(_QWORD); // x8

  if ( *(a1 + 80) )
  {
LABEL_2:
    result = 0;
    if ( a2 )
      *a2 = 0;
    return result;
  }
  v4 = *(a1 + 100);
  if ( v4 != 2 )
  {
    if ( v4 == 3 )
      *(a1 + 100) = 1;
    v6 = *(a1 + 96);
    v7 = __malloc(v6);
    if ( !v7 )
      goto LABEL_2;
    v8 = v7;
    __memcpy(v7, *(a1 + 88), v6);
    v9 = *(a1 + 112);
    if ( v9 )
    {
      v9(*(a1 + 104));
      *(a1 + 104) = 0;
      *(a1 + 112) = 0;
    }
    *(a1 + 88) = v8;
    *(a1 + 100) = 2;
    *(a1 + 104) = v8;
    *(a1 + 112) = &_free;
  }
  if ( a2 )
    *a2 = *(a1 + 96);
  return *(a1 + 88);
}
