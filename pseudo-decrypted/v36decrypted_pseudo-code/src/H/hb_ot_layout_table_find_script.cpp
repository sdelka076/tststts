//
// Group: hb_ot_layout_table_find_script
// Total functions: 1
//

//----- (000000000056A4C8) ----------------------------------------------------
__int64 __fastcall _hb_ot_layout_table_find_script(__int64 a1, int a2, unsigned int a3, int *a4)
{
  unsigned __int8 *v7; // x8
  __int64 v8; // x8
  __int64 v9; // x8
  int v10; // w10
  unsigned __int64 v11; // x9
  unsigned __int8 *v12; // x11
  int v13; // w12
  int v14; // w14
  int v15; // w16
  int v16; // w15
  int v17; // w15
  unsigned int v18; // w17
  unsigned __int8 *v19; // x11
  int v20; // w10
  int v21; // w13
  int v22; // w15
  int v23; // w17
  int v24; // w16
  int v25; // w16
  unsigned int v26; // w0
  unsigned __int8 *v27; // x11
  int v28; // w10
  int v29; // w13
  int v30; // w15
  int v31; // w17
  int v32; // w16
  unsigned int v33; // w0
  unsigned __int8 *v34; // x8
  int v35; // w10
  int v36; // w11
  int v37; // w13
  int v38; // w15
  int v39; // w14
  int v40; // w14
  unsigned int v41; // w16
  __int64 v43; // x0
  __int64 v44; // x0

  if ( a2 != 1196445523 )
  {
    v7 = &OT::_NullPool;
    if ( a2 != 1196643650 )
      goto LABEL_10;
    v8 = *(a1 + 128);
    if ( !v8 )
    {
      while ( 1 )
      {
        v43 = _hb_ot_shaper_face_data_create(a1);
        v8 = *(a1 + 128);
        if ( !v43 )
          v43 = -1;
        if ( !v8 )
          break;
        if ( (v43 + 1) >= 3 )
        {
          _hb_ot_shaper_face_data_destroy();
          v8 = *(a1 + 128);
        }
        if ( v8 )
          goto LABEL_4;
      }
      *(a1 + 128) = v43;
      v8 = v43;
    }
LABEL_4:
    if ( (v8 + 1) >= 2 )
    {
      v7 = *(v8 + 32);
      goto LABEL_10;
    }
    goto LABEL_8;
  }
  v9 = *(a1 + 128);
  if ( !v9 )
  {
    while ( 1 )
    {
      v44 = _hb_ot_shaper_face_data_create(a1);
      v9 = *(a1 + 128);
      if ( !v44 )
        v44 = -1;
      if ( !v9 )
        break;
      if ( (v44 + 1) >= 3 )
      {
        _hb_ot_shaper_face_data_destroy();
        v9 = *(a1 + 128);
      }
      if ( v9 )
        goto LABEL_7;
    }
    *(a1 + 128) = v44;
    v9 = v44;
  }
LABEL_7:
  if ( (v9 + 1) < 2 )
  {
LABEL_8:
    v7 = &OT::_NullPool;
    goto LABEL_10;
  }
  v7 = *(v9 + 40);
LABEL_10:
  v10 = 0;
  v11 = v7[5] | (v7[4] << 8);
  v12 = &v7[v11];
  if ( !v11 )
    v12 = &OT::_NullPool;
  v13 = v12[1] | (*v12 << 8);
LABEL_13:
  v14 = v13 - 1;
  while ( v10 < v13 )
  {
    v15 = v14 + v10;
    if ( v14 + v10 >= 0 )
      v16 = v14 + v10;
    else
      v16 = v15 + 1;
    v17 = v16 >> 1;
    v18 = bswap32(*&v12[6 * v17 + 2]);
    if ( v18 > a3 )
    {
      v13 = v17;
      goto LABEL_13;
    }
    v10 = v17 + 1;
    if ( v18 == a3 )
    {
      if ( (v15 + 3) >= 2 )
      {
        if ( a4 )
          *a4 = v17;
        return 1;
      }
      break;
    }
  }
  if ( a4 )
  {
    *a4 = 0xFFFF;
    v11 = v7[5] | (v7[4] << 8);
  }
  v19 = &v7[v11];
  if ( !v11 )
    v19 = &OT::_NullPool;
  v20 = 0;
  v21 = v19[1] | (*v19 << 8);
LABEL_28:
  v22 = v21 - 1;
  while ( v20 < v21 )
  {
    v23 = v22 + v20;
    if ( v22 + v20 >= 0 )
      v24 = v22 + v20;
    else
      v24 = v23 + 1;
    v25 = v24 >> 1;
    v26 = bswap32(*&v19[6 * v25 + 2]);
    if ( v26 > 0x44464C54 )
    {
      v21 = v25;
      goto LABEL_28;
    }
    v20 = v25 + 1;
    if ( v26 == 1145457748 )
    {
      if ( (v23 + 3) >= 2 )
      {
LABEL_67:
        if ( !a4 )
          return 0;
        *a4 = v25;
        return 0;
      }
      break;
    }
  }
  if ( a4 )
  {
    *a4 = 0xFFFF;
    v11 = v7[5] | (v7[4] << 8);
  }
  v27 = &v7[v11];
  if ( !v11 )
    v27 = &OT::_NullPool;
  v28 = 0;
  v29 = v27[1] | (*v27 << 8);
LABEL_43:
  v30 = v29 - 1;
  while ( v28 < v29 )
  {
    v31 = v30 + v28;
    if ( v30 + v28 >= 0 )
      v32 = v30 + v28;
    else
      v32 = v31 + 1;
    v25 = v32 >> 1;
    v33 = bswap32(*&v27[6 * v25 + 2]);
    if ( v33 > 0x64666C74 )
    {
      v29 = v25;
      goto LABEL_43;
    }
    v28 = v25 + 1;
    if ( v33 == 1684434036 )
    {
      if ( (v31 + 3) >= 2 )
        goto LABEL_67;
      break;
    }
  }
  if ( a4 )
  {
    *a4 = 0xFFFF;
    v11 = v7[5] | (v7[4] << 8);
  }
  v34 = &v7[v11];
  if ( !v11 )
    v34 = &OT::_NullPool;
  v35 = 0;
  v36 = v34[1] | (*v34 << 8);
LABEL_58:
  v37 = v36 - 1;
  do
  {
    if ( v35 >= v36 )
      goto LABEL_73;
    v38 = v37 + v35;
    if ( v37 + v35 >= 0 )
      v39 = v37 + v35;
    else
      v39 = v38 + 1;
    v40 = v39 >> 1;
    v41 = bswap32(*&v34[6 * v40 + 2]);
    if ( v41 > 0x6C61746E )
    {
      v36 = v40;
      goto LABEL_58;
    }
    v35 = v40 + 1;
  }
  while ( v41 != 1818326126 );
  if ( (v38 + 3) < 2 )
  {
LABEL_73:
    if ( a4 )
      *a4 = 0xFFFF;
    return 0;
  }
  if ( !a4 )
    return 0;
  *a4 = v40;
  return 0;
}
// 748050: using guessed type __int64 _hb_ot_shaper_face_data_destroy(void);
// 973AB0: using guessed type __int64 __fastcall _hb_ot_shaper_face_data_create(_QWORD);
