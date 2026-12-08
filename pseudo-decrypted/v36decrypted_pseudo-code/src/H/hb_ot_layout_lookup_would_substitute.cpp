//
// Group: hb_ot_layout_lookup_would_substitute
// Total functions: 1
//

//----- (000000000051BC78) ----------------------------------------------------
__int64 __fastcall _hb_ot_layout_lookup_would_substitute(__int64 a1, unsigned int a2, unsigned int *a3, int a4, int a5)
{
  __int64 v5; // x8
  __int64 v12; // x0
  __int64 v13; // x1
  __int64 v14; // x2
  __int64 v15; // x3

  v5 = *(a1 + 128);
  if ( !v5 )
  {
    while ( 1 )
    {
      v12 = _hb_ot_shaper_face_data_create(a1);
      v5 = *(a1 + 128);
      if ( !v12 )
        v12 = -1;
      if ( !v5 )
        break;
      if ( (v12 + 1) >= 3 )
      {
        _hb_ot_shaper_face_data_destroy(v12, v13, v14, v15);
        v5 = *(a1 + 128);
      }
      if ( v5 )
        goto LABEL_2;
    }
    *(a1 + 128) = v12;
    v5 = v12;
  }
LABEL_2:
  if ( (v5 + 1) >= 2 )
    return hb_ot_layout_lookup_would_substitute_fast(a1, a2, a3, a4, a5);
  else
    return 0;
}
// 51BD18: variable 'v13' is possibly undefined
// 51BD18: variable 'v14' is possibly undefined
// 51BD18: variable 'v15' is possibly undefined
// 748050: using guessed type __int64 __fastcall _hb_ot_shaper_face_data_destroy(_QWORD, _QWORD, _QWORD, _QWORD);
// 973AB0: using guessed type __int64 __fastcall _hb_ot_shaper_face_data_create(_QWORD);
