//
// Group: hb_ot_layout_feature_get_lookups
// Total functions: 1
//

//----- (00000000007B4500) ----------------------------------------------------
__int64 __fastcall _hb_ot_layout_feature_get_lookups(
        __int64 a1,
        int a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int *a5,
        __int64 a6)
{
  unsigned __int8 *v11; // x8
  __int64 v12; // x8
  __int64 v13; // x8
  unsigned __int64 v14; // x10
  unsigned __int8 *v15; // x8
  unsigned __int8 *v16; // x9
  unsigned __int64 v17; // x9
  unsigned __int8 *v18; // x8
  unsigned int v19; // w10
  unsigned int v20; // w9
  unsigned int v21; // w10
  unsigned __int64 v22; // x9
  unsigned __int8 *v23; // x11
  unsigned __int8 v24; // w12
  int v25; // t1
  __int64 v27; // x0
  __int64 v28; // x0

  if ( a2 != 1196445523 )
  {
    v11 = &OT::_NullPool;
    if ( a2 != 1196643650 )
      goto LABEL_10;
    v12 = *(a1 + 128);
    if ( !v12 )
    {
      while ( 1 )
      {
        v27 = _hb_ot_shaper_face_data_create(a1);
        v12 = *(a1 + 128);
        if ( !v27 )
          v27 = -1;
        if ( !v12 )
          break;
        if ( (v27 + 1) >= 3 )
        {
          _hb_ot_shaper_face_data_destroy();
          v12 = *(a1 + 128);
        }
        if ( v12 )
          goto LABEL_4;
      }
      *(a1 + 128) = v27;
      v12 = v27;
    }
LABEL_4:
    if ( (v12 + 1) >= 2 )
    {
      v11 = *(v12 + 32);
      goto LABEL_10;
    }
    goto LABEL_8;
  }
  v13 = *(a1 + 128);
  if ( !v13 )
  {
    while ( 1 )
    {
      v28 = _hb_ot_shaper_face_data_create(a1);
      v13 = *(a1 + 128);
      if ( !v28 )
        v28 = -1;
      if ( !v13 )
        break;
      if ( (v28 + 1) >= 3 )
      {
        _hb_ot_shaper_face_data_destroy();
        v13 = *(a1 + 128);
      }
      if ( v13 )
        goto LABEL_7;
    }
    *(a1 + 128) = v28;
    v13 = v28;
  }
LABEL_7:
  if ( (v13 + 1) < 2 )
  {
LABEL_8:
    v11 = &OT::_NullPool;
    goto LABEL_10;
  }
  v11 = *(v13 + 40);
LABEL_10:
  v14 = v11[7] | (v11[6] << 8);
  v15 = &v11[v14];
  if ( !v14 )
    v15 = &OT::_NullPool;
  v16 = &v15[6 * a3 + 2];
  if ( (v15[1] | (*v15 << 8)) <= a3 )
    v16 = &OT::_NullPool;
  v17 = v16[5] | (v16[4] << 8);
  v18 = &v15[v17];
  if ( !v17 )
    v18 = &OT::_NullPool;
  if ( a5 )
  {
    v19 = v18[3] | (v18[2] << 8);
    v20 = v19 - a4;
    if ( v19 < a4 )
      v20 = 0;
    if ( v20 >= *a5 )
      v21 = *a5;
    else
      v21 = v20;
    *a5 = v21;
    if ( v21 )
    {
      v22 = 0;
      v23 = &v18[2 * a4 + 5];
      do
      {
        v24 = *(v23 - 1);
        v25 = *v23;
        v23 += 2;
        *(a6 + 4 * v22++) = v25 & 0xFFFF00FF | (v24 << 8);
      }
      while ( v22 < v21 );
    }
  }
  return v18[3] | (v18[2] << 8);
}
// 748050: using guessed type __int64 _hb_ot_shaper_face_data_destroy(void);
// 973AB0: using guessed type __int64 __fastcall _hb_ot_shaper_face_data_create(_QWORD);
