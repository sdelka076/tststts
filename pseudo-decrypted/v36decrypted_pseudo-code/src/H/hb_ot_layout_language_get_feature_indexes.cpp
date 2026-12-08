//
// Group: hb_ot_layout_language_get_feature_indexes
// Total functions: 1
//

//----- (0000000000748C8C) ----------------------------------------------------
__int64 __fastcall _hb_ot_layout_language_get_feature_indexes(
        __int64 a1,
        int a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int *a6,
        __int64 a7)
{
  unsigned __int8 *v13; // x8
  __int64 v14; // x8
  __int64 v15; // x8
  unsigned __int64 v16; // x10
  unsigned __int8 *v17; // x8
  unsigned __int8 *v18; // x10
  unsigned __int64 v19; // x10
  unsigned __int8 *v20; // x8
  unsigned __int8 *v21; // x9
  unsigned __int8 *v22; // x10
  unsigned __int8 *v23; // x9
  unsigned __int64 v24; // x9
  unsigned __int8 *v25; // x8
  unsigned int v26; // w10
  unsigned int v27; // w9
  unsigned int v28; // w10
  unsigned __int64 v29; // x9
  unsigned __int8 *v30; // x11
  unsigned __int8 v31; // w12
  int v32; // t1
  __int64 v34; // x0
  __int64 v35; // x0

  if ( a2 != 1196445523 )
  {
    v13 = &OT::_NullPool;
    if ( a2 != 1196643650 )
      goto LABEL_10;
    v14 = *(a1 + 128);
    if ( !v14 )
    {
      while ( 1 )
      {
        v34 = _hb_ot_shaper_face_data_create(a1);
        v14 = *(a1 + 128);
        if ( !v34 )
          v34 = -1;
        if ( !v14 )
          break;
        if ( (v34 + 1) >= 3 )
        {
          _hb_ot_shaper_face_data_destroy();
          v14 = *(a1 + 128);
        }
        if ( v14 )
          goto LABEL_4;
      }
      *(a1 + 128) = v34;
      v14 = v34;
    }
LABEL_4:
    if ( (v14 + 1) >= 2 )
    {
      v13 = *(v14 + 32);
      goto LABEL_10;
    }
    goto LABEL_8;
  }
  v15 = *(a1 + 128);
  if ( !v15 )
  {
    while ( 1 )
    {
      v35 = _hb_ot_shaper_face_data_create(a1);
      v15 = *(a1 + 128);
      if ( !v35 )
        v35 = -1;
      if ( !v15 )
        break;
      if ( (v35 + 1) >= 3 )
      {
        _hb_ot_shaper_face_data_destroy();
        v15 = *(a1 + 128);
      }
      if ( v15 )
        goto LABEL_7;
    }
    *(a1 + 128) = v35;
    v15 = v35;
  }
LABEL_7:
  if ( (v15 + 1) < 2 )
  {
LABEL_8:
    v13 = &OT::_NullPool;
    goto LABEL_10;
  }
  v13 = *(v15 + 40);
LABEL_10:
  v16 = v13[5] | (v13[4] << 8);
  v17 = &v13[v16];
  if ( !v16 )
    v17 = &OT::_NullPool;
  v18 = &v17[6 * a3 + 2];
  if ( (v17[1] | (*v17 << 8)) <= a3 )
    v18 = &OT::_NullPool;
  v19 = v18[5] | (v18[4] << 8);
  v20 = &v17[v19];
  if ( !v19 )
    v20 = &OT::_NullPool;
  if ( a4 == 0xFFFF )
  {
    v21 = v20 + 1;
    v22 = v20;
  }
  else
  {
    v23 = &v20[6 * a4 + 4];
    if ( (v20[3] | (v20[2] << 8)) <= a4 )
      v23 = &OT::_NullPool;
    v22 = v23 + 4;
    v21 = v23 + 5;
  }
  v24 = *v21 | (*v22 << 8);
  v25 = &v20[v24];
  if ( !v24 )
    v25 = &OT::_NullLangSys;
  if ( a6 )
  {
    v26 = v25[5] | (v25[4] << 8);
    v27 = v26 - a5;
    if ( v26 < a5 )
      v27 = 0;
    if ( v27 >= *a6 )
      v28 = *a6;
    else
      v28 = v27;
    *a6 = v28;
    if ( v28 )
    {
      v29 = 0;
      v30 = &v25[2 * a5 + 7];
      do
      {
        v31 = *(v30 - 1);
        v32 = *v30;
        v30 += 2;
        *(a7 + 4 * v29++) = v32 & 0xFFFF00FF | (v31 << 8);
      }
      while ( v29 < v28 );
    }
  }
  return v25[5] | (v25[4] << 8);
}
// 748050: using guessed type __int64 _hb_ot_shaper_face_data_destroy(void);
// 973AB0: using guessed type __int64 __fastcall _hb_ot_shaper_face_data_create(_QWORD);
