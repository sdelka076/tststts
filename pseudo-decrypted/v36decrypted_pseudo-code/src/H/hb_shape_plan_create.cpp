//
// Group: hb_shape_plan_create
// Total functions: 1
//

//----- (000000000063083C) ----------------------------------------------------
_OWORD *__fastcall _hb_shape_plan_create(_DWORD *a1, __int128 *a2, const void *a3, size_t item_count, __int64 *a5)
{
  unsigned int v6; // w21
  _DWORD *empty; // x24
  void *v10; // x25
  _OWORD *v11; // x22
  _OWORD *v12; // x0
  __int128 v13; // q0
  __int128 v14; // q1
  _QWORD *v15; // x0
  __int64 v16; // x1
  int v17; // w2

  v6 = item_count;
  empty = a1;
  if ( a1 )
  {
    if ( !a2 )
      return &ZZ23hb_shape_plan_get_emptyE18_hb_shape_plan_nil;
  }
  else
  {
    empty = _hb_face_get_empty();
    if ( !a2 )
      return &ZZ23hb_shape_plan_get_emptyE18_hb_shape_plan_nil;
  }
  if ( v6 )
  {
    v10 = __calloc(v6, 0x10u);
    if ( !v10 )
      return &ZZ23hb_shape_plan_get_emptyE18_hb_shape_plan_nil;
  }
  else
  {
    v10 = 0;
  }
  v12 = __calloc(1u, 0xA8u);
  if ( !v12 )
  {
    __free(v10);
    return &ZZ23hb_shape_plan_get_emptyE18_hb_shape_plan_nil;
  }
  v11 = v12;
  *v12 = 1;
  v12[1] = 0u;
  v12[2] = 0u;
  v12[3] = 0u;
  v12[4] = 0u;
  _hb_face_make_immutable(empty);
  *(v11 + 11) = empty;
  *(v11 + 20) = a5 == 0;
  v13 = *a2;
  v14 = a2[1];
  *(v11 + 38) = v6;
  *(v11 + 18) = v10;
  v11[6] = v13;
  v11[7] = v14;
  if ( v6 )
  {
    __memcpy(v10, a3, 16LL * v6);
    v15 = v11;
    v16 = a3;
    v17 = v6;
  }
  else
  {
    v15 = v11;
    v16 = a3;
    v17 = 0;
  }
  hb_shape_plan_plan(v15, v16, v17, a5);
  return v11;
}
