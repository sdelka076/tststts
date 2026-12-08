//
// Group: hb_ot_layout_get_glyph_class
// Total functions: 1
//

//----- (00000000002DE8E4) ----------------------------------------------------
__int64 __fastcall _hb_ot_layout_get_glyph_class(__int64 a1, unsigned int a2)
{
  __int64 v2; // x8
  unsigned __int8 *v4; // x10
  unsigned __int64 v5; // x11
  unsigned __int8 *v6; // x8
  int v7; // w9
  unsigned int v8; // w9
  unsigned __int8 *v9; // x8
  unsigned __int8 v10; // w9
  int v11; // w0
  int v12; // w12
  unsigned int v13; // w9
  int v14; // w11
  int v15; // w14
  int v16; // w15
  int v17; // w16
  unsigned int v18; // w13
  __int64 v21; // x0
  unsigned __int8 *v22; // x8

  v2 = *(a1 + 128);
  if ( !v2 )
  {
    while ( 1 )
    {
      v21 = _hb_ot_shaper_face_data_create(a1);
      v2 = *(a1 + 128);
      if ( !v21 )
        v21 = -1;
      if ( !v2 )
        break;
      if ( (v21 + 1) >= 3 )
      {
        _hb_ot_shaper_face_data_destroy();
        v2 = *(a1 + 128);
      }
      if ( v2 )
        goto LABEL_2;
    }
    *(a1 + 128) = v21;
    v2 = v21;
  }
LABEL_2:
  v4 = &OT::_NullPool;
  if ( (v2 + 1) >= 2 )
    v4 = *(v2 + 24);
  v5 = v4[5] | (v4[4] << 8);
  v6 = &v4[v5];
  if ( !v5 )
    v6 = &OT::_NullPool;
  v7 = v6[1] | (*v6 << 8);
  if ( v7 == 2 )
  {
    v12 = 0;
    v13 = v6[3] | (v6[2] << 8);
    v14 = v13;
LABEL_11:
    v15 = v14 - 1;
    while ( v12 < v14 )
    {
      v16 = v15 + v12;
      if ( v15 + v12 >= 0 )
        v17 = v15 + v12;
      else
        v17 = v16 + 1;
      v18 = v17 >> 1;
      if ( (v6[6 * (v17 >> 1) + 5] | (v6[6 * (v17 >> 1) + 4] << 8)) > a2 )
      {
        v14 = v17 >> 1;
        goto LABEL_11;
      }
      v12 = v18 + 1;
      if ( (v6[6 * (v17 >> 1) + 7] | (v6[6 * (v17 >> 1) + 6] << 8)) >= a2 )
      {
        if ( (v16 + 3) < 2 )
          return 0;
        v22 = &v6[6 * v18 + 4];
        if ( v13 <= v18 )
          v22 = &OT::_NullRangeRecord;
        v10 = v22[4];
        v11 = v22[5];
        return v11 & 0xFFFF00FF | (v10 << 8);
      }
    }
    return 0;
  }
  if ( v7 != 1 )
    return 0;
  v8 = a2 - (v6[3] | (v6[2] << 8));
  if ( v8 >= (v6[5] | (v6[4] << 8)) )
    return 0;
  v9 = &v6[2 * v8];
  v10 = v9[6];
  v11 = v9[7];
  return v11 & 0xFFFF00FF | (v10 << 8);
}
// 748050: using guessed type __int64 _hb_ot_shaper_face_data_destroy(void);
// 973AB0: using guessed type __int64 __fastcall _hb_ot_shaper_face_data_create(_QWORD);
