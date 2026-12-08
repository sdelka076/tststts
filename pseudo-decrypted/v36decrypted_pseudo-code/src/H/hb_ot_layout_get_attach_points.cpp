//
// Group: hb_ot_layout_get_attach_points
// Total functions: 1
//

//----- (00000000006055C0) ----------------------------------------------------
__int64 __fastcall _hb_ot_layout_get_attach_points(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int *a4,
        __int64 a5)
{
  __int64 v5; // x9
  unsigned __int8 *v10; // x8
  unsigned __int8 *v11; // x10
  unsigned __int64 v12; // x11
  unsigned __int8 *v13; // x9
  unsigned __int64 v14; // x11
  unsigned __int8 *v15; // x10
  int v16; // w11
  int v17; // w11
  int v18; // w12
  int v19; // w13
  int v20; // w15
  int v21; // w14
  unsigned int v22; // w11
  int v23; // w13
  int v24; // w16
  int v25; // w17
  int v26; // w0
  unsigned int v27; // w15
  unsigned __int8 *v28; // x10
  unsigned __int8 *v29; // x10
  unsigned __int64 v30; // x10
  unsigned __int8 *v31; // x9
  unsigned int v32; // w10
  unsigned int v33; // w9
  unsigned int v34; // w10
  unsigned __int64 v35; // x9
  unsigned __int8 *v36; // x11
  unsigned __int8 v37; // w12
  int v38; // t1
  __int64 result; // x0
  __int64 v41; // x0

  v5 = *(a1 + 128);
  if ( !v5 )
  {
    while ( 1 )
    {
      v41 = _hb_ot_shaper_face_data_create(a1);
      v5 = *(a1 + 128);
      if ( !v41 )
        v41 = -1;
      if ( !v5 )
        break;
      if ( (v41 + 1) >= 3 )
      {
        _hb_ot_shaper_face_data_destroy();
        v5 = *(a1 + 128);
      }
      if ( v5 )
        goto LABEL_2;
    }
    *(a1 + 128) = v41;
    v5 = v41;
  }
LABEL_2:
  v10 = &OT::_NullPool;
  v11 = &OT::_NullPool;
  if ( (v5 + 1) >= 2 )
    v11 = *(v5 + 24);
  v12 = v11[7] | (v11[6] << 8);
  v13 = &v11[v12];
  if ( !v12 )
    v13 = &OT::_NullPool;
  v14 = v13[1] | (*v13 << 8);
  v15 = &v13[v14];
  if ( !v14 )
    v15 = &OT::_NullPool;
  v16 = v15[1] | (*v15 << 8);
  if ( v16 == 2 )
  {
    v21 = 0;
    v22 = v15[3] | (v15[2] << 8);
    v23 = v22;
LABEL_17:
    v24 = v23 - 1;
    while ( v21 < v23 )
    {
      v25 = v24 + v21;
      if ( v24 + v21 >= 0 )
        v26 = v24 + v21;
      else
        v26 = v25 + 1;
      v27 = v26 >> 1;
      if ( (v15[6 * (v26 >> 1) + 5] | (v15[6 * (v26 >> 1) + 4] << 8)) > a2 )
      {
        v23 = v26 >> 1;
        goto LABEL_17;
      }
      v21 = v27 + 1;
      if ( (v15[6 * (v26 >> 1) + 7] | (v15[6 * (v26 >> 1) + 6] << 8)) >= a2 )
      {
        if ( (v25 + 3) >= 2 )
        {
          v28 = &v15[6 * v27 + 4];
          if ( v22 <= v27 )
            v28 = &OT::_NullRangeRecord;
          v19 = (v28[5] | (v28[4] << 8)) + a2 - (v28[1] | (*v28 << 8));
LABEL_30:
          if ( v19 != -1 )
          {
            v29 = &v13[2 * v19 + 4];
            if ( (v13[3] | (v13[2] << 8)) <= v19 )
              v29 = &OT::_NullPool;
            v30 = v29[1] | (*v29 << 8);
            v31 = &v13[v30];
            if ( v30 )
              v10 = v31;
            if ( a4 )
            {
              v32 = v10[1] | (*v10 << 8);
              v33 = v32 - a3;
              if ( v32 < a3 )
                v33 = 0;
              if ( v33 >= *a4 )
                v34 = *a4;
              else
                v34 = v33;
              *a4 = v34;
              if ( v34 )
              {
                v35 = 0;
                v36 = &v10[2 * a3 + 3];
                do
                {
                  v37 = *(v36 - 1);
                  v38 = *v36;
                  v36 += 2;
                  *(a5 + 4 * v35++) = v38 & 0xFFFF00FF | (v37 << 8);
                }
                while ( v35 < v34 );
              }
            }
            return v10[1] | (*v10 << 8);
          }
        }
        break;
      }
    }
  }
  else if ( v16 == 1 )
  {
    v17 = 0;
    v18 = v15[3] | (v15[2] << 8);
    while ( v17 < v18 )
    {
      v19 = (v18 - 1 + v17) / 2;
      v20 = a2 - (v15[2 * v19 + 5] | (v15[2 * v19 + 4] << 8));
      if ( v20 < 0 )
      {
        v18 = (v18 - 1 + v17) / 2;
      }
      else
      {
        v17 = v19 + 1;
        if ( !v20 )
          goto LABEL_30;
      }
    }
  }
  result = 0;
  if ( a4 )
    *a4 = 0;
  return result;
}
// 748050: using guessed type __int64 _hb_ot_shaper_face_data_destroy(void);
// 973AB0: using guessed type __int64 __fastcall _hb_ot_shaper_face_data_create(_QWORD);
