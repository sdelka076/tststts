//
// Group: hb_ot_layout_language_get_required_feature
// Total functions: 1
//

//----- (00000000008B8DFC) ----------------------------------------------------
bool __fastcall _hb_ot_layout_language_get_required_feature(
        __int64 a1,
        int a2,
        unsigned int a3,
        unsigned int a4,
        _DWORD *a5,
        unsigned int *a6)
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
  unsigned __int64 v24; // x10
  unsigned int v25; // w8
  unsigned __int64 v26; // x12
  unsigned __int8 *v27; // x8
  unsigned __int8 v28; // w11
  int v29; // w12
  unsigned int *v30; // x8
  __int64 v32; // x0
  __int64 v33; // x0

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
        v32 = _hb_ot_shaper_face_data_create(a1);
        v12 = *(a1 + 128);
        if ( !v32 )
          v32 = -1;
        if ( !v12 )
          break;
        if ( (v32 + 1) >= 3 )
        {
          _hb_ot_shaper_face_data_destroy();
          v12 = *(a1 + 128);
        }
        if ( v12 )
          goto LABEL_4;
      }
      *(a1 + 128) = v32;
      v12 = v32;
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
      v33 = _hb_ot_shaper_face_data_create(a1);
      v13 = *(a1 + 128);
      if ( !v33 )
        v33 = -1;
      if ( !v13 )
        break;
      if ( (v33 + 1) >= 3 )
      {
        _hb_ot_shaper_face_data_destroy();
        v13 = *(a1 + 128);
      }
      if ( v13 )
        goto LABEL_7;
    }
    *(a1 + 128) = v33;
    v13 = v33;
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
  if ( !v22 )
    v23 = &OT::_NullLangSys;
  v24 = v23[3] | (v23[2] << 8);
  if ( a5 )
    *a5 = v24;
  if ( a6 )
  {
    if ( v24 == 0xFFFF )
    {
      v25 = 0;
    }
    else
    {
      v26 = v11[7] | (v11[6] << 8);
      v27 = &v11[v26];
      if ( !v26 )
        v27 = &OT::_NullPool;
      v28 = *v27;
      v29 = v27[1];
      v30 = &v27[6 * v24 + 2];
      if ( (v29 & 0xFFFF00FF | (v28 << 8)) <= v24 )
        v30 = OT::_NullTag;
      v25 = bswap32(*v30);
    }
    *a6 = v25;
  }
  return bswap32(*(v23 + 1)) >> 16 != 0xFFFF;
}
// 748050: using guessed type __int64 _hb_ot_shaper_face_data_destroy(void);
// 973AB0: using guessed type __int64 __fastcall _hb_ot_shaper_face_data_create(_QWORD);
