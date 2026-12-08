//
// Group: hb_ot_layout_get_glyphs_in_class
// Total functions: 1
//

//----- (0000000000367518) ----------------------------------------------------
unsigned __int8 *__fastcall _hb_ot_layout_get_glyphs_in_class(__int64 a1, int a2, __int64 a3)
{
  __int64 v3; // x8
  unsigned __int8 *v6; // x10
  unsigned __int64 v7; // x11
  unsigned __int8 *v8; // x0
  __int64 v11; // x0
  __int64 v12; // x1
  __int64 v13; // x2
  __int64 v14; // x3

  v3 = *(a1 + 128);
  if ( !v3 )
  {
    while ( 1 )
    {
      v11 = _hb_ot_shaper_face_data_create(a1);
      v3 = *(a1 + 128);
      if ( !v11 )
        v11 = -1;
      if ( !v3 )
        break;
      if ( (v11 + 1) >= 3 )
      {
        _hb_ot_shaper_face_data_destroy(v11, v12, v13, v14);
        v3 = *(a1 + 128);
      }
      if ( v3 )
        goto LABEL_2;
    }
    *(a1 + 128) = v11;
    v3 = v11;
  }
LABEL_2:
  v6 = &OT::_NullPool;
  if ( (v3 + 1) >= 2 )
    v6 = *(v3 + 24);
  v7 = v6[5] | (v6[4] << 8);
  if ( v7 )
    v8 = &v6[v7];
  else
    v8 = &OT::_NullPool;
  return OT::ClassDef::add_class(v8, a3, a2);
}
// 3675AC: variable 'v12' is possibly undefined
// 3675AC: variable 'v13' is possibly undefined
// 3675AC: variable 'v14' is possibly undefined
// 748050: using guessed type __int64 __fastcall _hb_ot_shaper_face_data_destroy(_QWORD, _QWORD, _QWORD, _QWORD);
// 973AB0: using guessed type __int64 __fastcall _hb_ot_shaper_face_data_create(_QWORD);
