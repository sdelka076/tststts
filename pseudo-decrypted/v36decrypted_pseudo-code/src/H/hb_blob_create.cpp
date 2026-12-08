//
// Group: hb_blob_create
// Total functions: 1
//

//----- (0000000000469BD4) ----------------------------------------------------
int *__fastcall _hb_blob_create(const void *a1, int a2, int a3, __int64 a4, void (__fastcall *a5)(__int64))
{
  _QWORD *v10; // x0
  int *v11; // x19
  __int64 *v12; // x25
  void *v13; // x0
  size_t v14; // x2
  void *v15; // x22

  if ( a2 < 1 || (v10 = __calloc(1u, 0x78u)) == 0 )
  {
    if ( a5 )
      a5(a4);
    return &ZZ17hb_blob_get_emptyE12_hb_blob_nil;
  }
  *v10 = 1;
  v11 = v10;
  v10[11] = a1;
  *(v10 + 24) = a2;
  *(v10 + 25) = a3;
  *(v10 + 1) = 0u;
  *(v10 + 2) = 0u;
  *(v10 + 3) = 0u;
  *(v10 + 4) = 0u;
  v10[13] = a4;
  v12 = v10 + 13;
  v10[14] = a5;
  if ( a3 )
    return v11;
  *(v10 + 25) = 1;
  v13 = __malloc(a2);
  if ( !v13 )
  {
    _hb_blob_destroy(v11);
    return &ZZ17hb_blob_get_emptyE12_hb_blob_nil;
  }
  v14 = a2;
  v15 = v13;
  __memcpy(v13, a1, v14);
  if ( a5 )
  {
    a5(*v12);
    *v12 = 0;
    v12[1] = 0;
  }
  *(v11 + 11) = v15;
  v11[25] = 2;
  *(v11 + 13) = v15;
  *(v11 + 14) = &_free;
  return v11;
}
