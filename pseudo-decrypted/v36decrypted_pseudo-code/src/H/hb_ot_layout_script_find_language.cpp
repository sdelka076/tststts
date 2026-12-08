//
// Group: hb_ot_layout_script_find_language
// Total functions: 1
//

//----- (0000000000944DA8) ----------------------------------------------------
__int64 __fastcall _hb_ot_layout_script_find_language(__int64 a1, int a2, unsigned int a3, unsigned int a4, int *a5)
{
  unsigned __int8 *v9; // x8
  __int64 v10; // x8
  __int64 v11; // x8
  int v12; // w10
  unsigned __int64 v13; // x11
  unsigned __int8 *v14; // x8
  unsigned __int8 *v15; // x9
  unsigned __int64 v16; // x9
  unsigned __int8 *v17; // x8
  int v18; // w9
  int v19; // w12
  int v20; // w13
  int v21; // w15
  int v22; // w14
  int v23; // w14
  unsigned int v24; // w16
  int v25; // w10
  int v26; // w13
  int v27; // w15
  int v28; // w14
  int v29; // w14
  unsigned int v30; // w16
  __int64 v32; // x0
  __int64 v33; // x0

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
        v32 = _hb_ot_shaper_face_data_create(a1);
        v10 = *(a1 + 128);
        if ( !v32 )
          v32 = -1;
        if ( !v10 )
          break;
        if ( (v32 + 1) >= 3 )
        {
          _hb_ot_shaper_face_data_destroy();
          v10 = *(a1 + 128);
        }
        if ( v10 )
          goto LABEL_4;
      }
      *(a1 + 128) = v32;
      v10 = v32;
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
      v33 = _hb_ot_shaper_face_data_create(a1);
      v11 = *(a1 + 128);
      if ( !v33 )
        v33 = -1;
      if ( !v11 )
        break;
      if ( (v33 + 1) >= 3 )
      {
        _hb_ot_shaper_face_data_destroy();
        v11 = *(a1 + 128);
      }
      if ( v11 )
        goto LABEL_7;
    }
    *(a1 + 128) = v33;
    v11 = v33;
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
  v12 = 0;
  v13 = v9[5] | (v9[4] << 8);
  v14 = &v9[v13];
  if ( !v13 )
    v14 = &OT::_NullPool;
  v15 = &v14[6 * a3 + 2];
  if ( (v14[1] | (*v14 << 8)) <= a3 )
    v15 = &OT::_NullPool;
  v16 = v15[5] | (v15[4] << 8);
  v17 = &v14[v16];
  if ( !v16 )
    v17 = &OT::_NullPool;
  v18 = v17[3] | (v17[2] << 8);
  v19 = v18;
LABEL_17:
  v20 = v19 - 1;
  do
  {
    if ( v12 >= v19 )
      goto LABEL_27;
    v21 = v20 + v12;
    if ( v20 + v12 >= 0 )
      v22 = v20 + v12;
    else
      v22 = v21 + 1;
    v23 = v22 >> 1;
    v24 = bswap32(*&v17[6 * v23 + 4]);
    if ( v24 > a4 )
    {
      v19 = v23;
      goto LABEL_17;
    }
    v12 = v23 + 1;
  }
  while ( v24 != a4 );
  if ( (v21 + 3) >= 2 )
  {
    if ( a5 )
      *a5 = v23;
    return 1;
  }
  else
  {
LABEL_27:
    if ( a5 )
    {
      *a5 = 0xFFFF;
      v18 = v17[3] | (v17[2] << 8);
    }
    v25 = 0;
LABEL_30:
    v26 = v18 - 1;
    do
    {
      if ( v25 >= v18 )
        goto LABEL_40;
      v27 = v26 + v25;
      if ( v26 + v25 >= 0 )
        v28 = v26 + v25;
      else
        v28 = v27 + 1;
      v29 = v28 >> 1;
      v30 = bswap32(*&v17[6 * v29 + 4]);
      if ( v30 > 0x64666C74 )
      {
        v18 = v29;
        goto LABEL_30;
      }
      v25 = v29 + 1;
    }
    while ( v30 != 1684434036 );
    if ( (v27 + 3) < 2 )
    {
LABEL_40:
      if ( a5 )
        *a5 = 0xFFFF;
      return 0;
    }
    if ( !a5 )
      return 0;
    *a5 = v29;
    return 0;
  }
}
// 748050: using guessed type __int64 _hb_ot_shaper_face_data_destroy(void);
// 973AB0: using guessed type __int64 __fastcall _hb_ot_shaper_face_data_create(_QWORD);
