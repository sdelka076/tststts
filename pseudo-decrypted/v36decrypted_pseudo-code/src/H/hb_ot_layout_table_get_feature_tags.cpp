//
// Group: hb_ot_layout_table_get_feature_tags
// Total functions: 1
//

//----- (000000000095378C) ----------------------------------------------------
__int64 __fastcall _hb_ot_layout_table_get_feature_tags(
        __int64 a1,
        int a2,
        unsigned int a3,
        unsigned int *a4,
        __int64 a5)
{
  unsigned __int8 *v9; // x8
  __int64 v10; // x8
  __int64 v11; // x8
  unsigned __int64 v12; // x10
  unsigned __int8 *v13; // x8
  unsigned int v14; // w10
  unsigned int v15; // w9
  unsigned int v16; // w10
  unsigned __int64 v17; // x9
  __int64 v18; // x11
  unsigned int v19; // w12
  __int64 v21; // x0
  __int64 v22; // x0

  if ( a2 != 1196445523 )
  {
    v9 = &OT::_NullPool;
    if ( a2 != 1196643650 )
      goto LABEL_10;
    v10 = *(a1 + 128);
    if ( !v10 )
    {
      while ( 1 )
      {
        v21 = _hb_ot_shaper_face_data_create(a1);
        v10 = *(a1 + 128);
        if ( !v21 )
          v21 = -1;
        if ( !v10 )
          break;
        if ( (v21 + 1) >= 3 )
        {
          _hb_ot_shaper_face_data_destroy();
          v10 = *(a1 + 128);
        }
        if ( v10 )
          goto LABEL_4;
      }
      *(a1 + 128) = v21;
      v10 = v21;
    }
LABEL_4:
    if ( (v10 + 1) >= 2 )
    {
      v9 = *(v10 + 32);
      goto LABEL_10;
    }
    goto LABEL_8;
  }
  v11 = *(a1 + 128);
  if ( !v11 )
  {
    while ( 1 )
    {
      v22 = _hb_ot_shaper_face_data_create(a1);
      v11 = *(a1 + 128);
      if ( !v22 )
        v22 = -1;
      if ( !v11 )
        break;
      if ( (v22 + 1) >= 3 )
      {
        _hb_ot_shaper_face_data_destroy();
        v11 = *(a1 + 128);
      }
      if ( v11 )
        goto LABEL_7;
    }
    *(a1 + 128) = v22;
    v11 = v22;
  }
LABEL_7:
  if ( (v11 + 1) < 2 )
  {
LABEL_8:
    v9 = &OT::_NullPool;
    goto LABEL_10;
  }
  v9 = *(v11 + 40);
LABEL_10:
  v12 = v9[7] | (v9[6] << 8);
  v13 = &v9[v12];
  if ( !v12 )
    v13 = &OT::_NullPool;
  if ( a4 )
  {
    v14 = v13[1] | (*v13 << 8);
    v15 = v14 - a3;
    if ( v14 < a3 )
      v15 = 0;
    if ( v15 >= *a4 )
      v16 = *a4;
    else
      v16 = v15;
    *a4 = v16;
    if ( v16 )
    {
      v17 = 0;
      v18 = &v13[6 * a3 + 5];
      do
      {
        v19 = *(v18 - 3);
        v18 += 6;
        *(a5 + 4 * v17++) = bswap32(v19);
      }
      while ( v17 < v16 );
    }
  }
  return v13[1] | (*v13 << 8);
}
// 748050: using guessed type __int64 _hb_ot_shaper_face_data_destroy(void);
// 973AB0: using guessed type __int64 __fastcall _hb_ot_shaper_face_data_create(_QWORD);
