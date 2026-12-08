//
// Group: hb_ot_layout_get_ligature_carets
// Total functions: 1
//

//----- (00000000007510F4) ----------------------------------------------------
__int64 __fastcall _hb_ot_layout_get_ligature_carets(
        __int64 a1,
        int a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int *a5,
        __int64 a6)
{
  __int64 v6; // x25
  __int64 v10; // x9
  unsigned __int8 *v14; // x10
  unsigned __int64 v15; // x11
  unsigned __int8 *v16; // x9
  unsigned __int64 v17; // x11
  unsigned __int8 *v18; // x10
  int v19; // w11
  int v20; // w11
  int v21; // w12
  int v22; // w13
  int v23; // w15
  int v24; // w14
  unsigned int v25; // w11
  int v26; // w13
  int v27; // w16
  int v28; // w17
  int v29; // w0
  unsigned int v30; // w15
  unsigned __int8 *v31; // x10
  unsigned __int8 *v32; // x10
  unsigned __int64 v33; // x10
  unsigned __int8 *v34; // x9
  unsigned __int8 *v35; // x0
  __int64 v37; // x0
  __int64 v38; // x1
  __int64 v39; // x2
  __int64 v40; // x3

  v6 = *(a1 + 96);
  v10 = *(v6 + 128);
  if ( !v10 )
  {
    while ( 1 )
    {
      v37 = _hb_ot_shaper_face_data_create(v6);
      v10 = *(v6 + 128);
      if ( !v37 )
        v37 = -1;
      if ( !v10 )
        break;
      if ( (v37 + 1) >= 3 )
      {
        _hb_ot_shaper_face_data_destroy(v37, v38, v39, v40);
        v10 = *(v6 + 128);
      }
      if ( v10 )
        goto LABEL_2;
    }
    *(v6 + 128) = v37;
    v10 = v37;
  }
LABEL_2:
  v14 = &OT::_NullPool;
  if ( (v10 + 1) >= 2 )
    v14 = *(v10 + 24);
  v15 = v14[9] | (v14[8] << 8);
  v16 = &v14[v15];
  if ( !v15 )
    v16 = &OT::_NullPool;
  v17 = v16[1] | (*v16 << 8);
  v18 = &v16[v17];
  if ( !v17 )
    v18 = &OT::_NullPool;
  v19 = v18[1] | (*v18 << 8);
  if ( v19 == 2 )
  {
    v24 = 0;
    v25 = v18[3] | (v18[2] << 8);
    v26 = v25;
LABEL_17:
    v27 = v26 - 1;
    while ( v24 < v26 )
    {
      v28 = v27 + v24;
      if ( v27 + v24 >= 0 )
        v29 = v27 + v24;
      else
        v29 = v28 + 1;
      v30 = v29 >> 1;
      if ( (v18[6 * (v29 >> 1) + 5] | (v18[6 * (v29 >> 1) + 4] << 8)) > a3 )
      {
        v26 = v29 >> 1;
        goto LABEL_17;
      }
      v24 = v30 + 1;
      if ( (v18[6 * (v29 >> 1) + 7] | (v18[6 * (v29 >> 1) + 6] << 8)) >= a3 )
      {
        if ( (v28 + 3) >= 2 )
        {
          v31 = &v18[6 * v30 + 4];
          if ( v25 <= v30 )
            v31 = &OT::_NullRangeRecord;
          v22 = (v31[5] | (v31[4] << 8)) + a3 - (v31[1] | (*v31 << 8));
LABEL_30:
          if ( v22 != -1 )
          {
            v32 = &v16[2 * v22 + 4];
            if ( (v16[3] | (v16[2] << 8)) <= v22 )
              v32 = &OT::_NullPool;
            v33 = v32[1] | (*v32 << 8);
            v34 = &v16[v33];
            if ( v33 )
              v35 = v34;
            else
              v35 = &OT::_NullPool;
            return OT::LigGlyph::get_lig_carets(v35, a1, a2, a3, a4, a5, a6);
          }
        }
        break;
      }
    }
  }
  else if ( v19 == 1 )
  {
    v20 = 0;
    v21 = v18[3] | (v18[2] << 8);
    while ( v20 < v21 )
    {
      v22 = (v21 - 1 + v20) / 2;
      v23 = a3 - (v18[2 * v22 + 5] | (v18[2 * v22 + 4] << 8));
      if ( v23 < 0 )
      {
        v21 = (v21 - 1 + v20) / 2;
      }
      else
      {
        v20 = v22 + 1;
        if ( !v23 )
          goto LABEL_30;
      }
    }
  }
  if ( a5 )
    *a5 = 0;
  return 0;
}
// 751368: variable 'v38' is possibly undefined
// 751368: variable 'v39' is possibly undefined
// 751368: variable 'v40' is possibly undefined
// 748050: using guessed type __int64 __fastcall _hb_ot_shaper_face_data_destroy(_QWORD, _QWORD, _QWORD, _QWORD);
// 973AB0: using guessed type __int64 __fastcall _hb_ot_shaper_face_data_create(_QWORD);
