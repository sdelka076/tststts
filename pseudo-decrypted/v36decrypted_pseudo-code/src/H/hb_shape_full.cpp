//
// Group: hb_shape_full
// Total functions: 1
//

//----- (0000000000243448) ----------------------------------------------------
bool __fastcall _hb_shape_full(_QWORD *a1, __int64 a2, _DWORD *a3, size_t a4, __int64 *a5)
{
  int v7; // w20
  char *cached; // x23
  _BOOL4 v10; // w20

  v7 = a4;
  cached = _hb_shape_plan_create_cached(a1[12], (a2 + 112), a3, a4, a5);
  v10 = _hb_shape_plan_execute(cached, a1, a2, a3, v7);
  _hb_shape_plan_destroy(cached);
  if ( v10 )
    *(a2 + 108) = 2;
  return v10;
}
