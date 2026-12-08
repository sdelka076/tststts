//
// Group: hb_ot_layout_language_find_feature
// Total functions: 1
//

//----- (000000000025B51C) ----------------------------------------------------
__int64 __fastcall _hb_ot_layout_language_find_feature(
        __int64 a1,
        int a2,
        unsigned int a3,
        unsigned int a4,
        int a5,
        _DWORD *a6)
{
  unsigned __int8 *v11; // x8
  __int64 v12; // x8
  __int64 v13; // x8
  unsigned __int64 v14; // x10
  unsigned __int8 *v15; // x9
  unsigned __int8 *v16; // x11
  unsigned __int64 v17; // x11
  unsigned __int8 *v18; // x9
  unsigned __int8 *v19; // x10
  unsigned __int8 *v20; // x11
  unsigned __int8 *v21; // x10
  unsigned __int64 v22; // x10
  unsigned __int8 *v23; // x9
  unsigned __int8 *v24; // x11
  unsigned __int64 v25; // x9
  unsigned __int64 v26; // x10
  unsigned __int8 *v27; // x11
  unsigned __int64 v28; // x0
  unsigned __int8 *v29; // x17
  unsigned __int8 v30; // w0
  int v31; // w1
  unsigned int *v32; // x17
  unsigned __int8 *v33; // x16
  unsigned __int64 v34; // x16
  __int64 result; // x0
  __int64 v36; // x0
  __int64 v37; // x0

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
        v36 = _hb_ot_shaper_face_data_create(a1);
        v12 = *(a1 + 128);
        if ( !v36 )
          v36 = -1;
        if ( !v12 )
          break;
        if ( (v36 + 1) >= 3 )
        {
          _hb_ot_shaper_face_data_destroy();
          v12 = *(a1 + 128);
        }
        if ( v12 )
          goto LABEL_4;
      }
      *(a1 + 128) = v36;
      v12 = v36;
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
      v37 = _hb_ot_shaper_face_data_create(a1);
      v13 = *(a1 + 128);
      if ( !v37 )
        v37 = -1;
      if ( !v13 )
        break;
      if ( (v37 + 1) >= 3 )
      {
        _hb_ot_shaper_face_data_destroy();
        v13 = *(a1 + 128);
      }
      if ( v13 )
        goto LABEL_7;
    }
    *(a1 + 128) = v37;
    v13 = v37;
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
  v14 = v11[5] | (v11[4] << 8);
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
  if ( a4 == 0xFFFF )
  {
    v19 = v18 + 1;
    v20 = v18;
  }
  else
  {
    v21 = &v18[6 * a4 + 4];
    if ( (v18[3] | (v18[2] << 8)) <= a4 )
      v21 = &OT::_NullPool;
    v20 = v21 + 4;
    v19 = v21 + 5;
  }
  v22 = *v19 | (*v20 << 8);
  v23 = &v18[v22];
  if ( v22 )
    v24 = v23;
  else
    v24 = &OT::_NullLangSys;
  v25 = v24[5] | (v24[4] << 8);
  if ( v25 )
  {
    v26 = 0;
    v27 = v24 + 6;
    do
    {
      if ( v26 >= v25 )
        v33 = &OT::_NullIndex;
      else
        v33 = v27;
      v34 = v33[1] | (*v33 << 8);
      if ( v34 == 0xFFFF )
      {
        if ( !a5 )
          goto LABEL_37;
      }
      else
      {
        v28 = v11[7] | (v11[6] << 8);
        v29 = &v11[v28];
        if ( !v28 )
          v29 = &OT::_NullPool;
        v30 = *v29;
        v31 = v29[1];
        v32 = &v29[6 * v34 + 2];
        if ( (v31 & 0xFFFF00FF | (v30 << 8)) <= v34 )
          v32 = OT::_NullTag;
        if ( bswap32(*v32) == a5 )
        {
LABEL_37:
          if ( a6 )
            *a6 = v34;
          return 1;
        }
      }
      ++v26;
      v27 += 2;
    }
    while ( v25 != v26 );
  }
  result = 0;
  if ( a6 )
    *a6 = 0xFFFF;
  return result;
}
// 748050: using guessed type __int64 _hb_ot_shaper_face_data_destroy(void);
// 973AB0: using guessed type __int64 __fastcall _hb_ot_shaper_face_data_create(_QWORD);
