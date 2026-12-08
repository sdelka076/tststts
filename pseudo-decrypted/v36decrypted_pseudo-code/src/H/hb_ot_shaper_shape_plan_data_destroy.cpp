//
// Group: hb_ot_shaper_shape_plan_data_destroy
// Total functions: 1
//

//----- (000000000060678C) ----------------------------------------------------
void __fastcall _hb_ot_shaper_shape_plan_data_destroy(_QWORD *p)
{
  void (__fastcall *v2)(_QWORD); // x8
  _QWORD *v3; // x0
  _QWORD *v4; // x0
  _QWORD *v5; // x0
  _QWORD *v6; // x0
  _QWORD *v7; // x0

  v2 = *(p[4] + 32LL);
  if ( v2 )
    v2(p[133]);
  v3 = p[8];
  if ( v3 != p + 9 )
    __free(v3);
  p[7] = 0;
  p[8] = 0;
  v4 = p[46];
  if ( v4 != p + 47 )
    __free(v4);
  p[45] = 0;
  p[46] = 0;
  v5 = p[114];
  if ( v5 != p + 115 )
    __free(v5);
  p[113] = 0;
  p[114] = 0;
  v6 = p[80];
  if ( v6 != p + 81 )
    __free(v6);
  p[79] = 0;
  p[80] = 0;
  v7 = p[124];
  if ( v7 != p + 125 )
    __free(v7);
  __free(p);
}
