//
// Group: hb_shape
// Total functions: 1
//

//----- (000000000071B1D8) ----------------------------------------------------
void __fastcall _hb_shape(_QWORD *a1, __int64 a2, _DWORD *a3, size_t a4)
{
  int v6; // w20
  char *cached; // x23
  _BOOL4 v9; // w20

  v6 = a4;
  cached = _hb_shape_plan_create_cached(a1[12], (a2 + 112), a3, a4, 0);
  v9 = _hb_shape_plan_execute(cached, a1, a2, a3, v6);
  _hb_shape_plan_destroy(cached);
  if ( v9 )
    *(a2 + 108) = 2;
}
