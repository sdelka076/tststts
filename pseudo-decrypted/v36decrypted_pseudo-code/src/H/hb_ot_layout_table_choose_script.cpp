//
// Group: hb_ot_layout_table_choose_script
// Total functions: 1
//

//----- (00000000005C7FC4) ----------------------------------------------------
__int64 __fastcall _hb_ot_layout_table_choose_script(__int64 a1, int a2, unsigned int *a3, int *a4, int *a5)
{
  unsigned __int8 *v9; // x8
  __int64 v10; // x8
  __int64 v11; // x8
  int v12; // w9
  unsigned __int8 v13; // w11
  unsigned int v14; // w13
  unsigned __int8 *v15; // x10
  int v16; // w12
  unsigned int v17; // t1
  int v18; // w9
  int v19; // w11
  int v20; // w17
  int v21; // w16
  int v22; // w16
  unsigned int v23; // w0
  unsigned int v24; // t1
  int v25; // w15
  int v26; // w17
  int v27; // w0
  int v28; // w1
  int v29; // w16
  unsigned int v30; // w2
  int v31; // w14
  int v32; // w16
  int v33; // w0
  int v34; // w17
  int v35; // w17
  unsigned int v36; // w1
  unsigned __int64 v37; // x9
  unsigned __int8 *v38; // x11
  int v39; // w12
  int v40; // w13
  int v41; // w15
  int v42; // w17
  int v43; // w16
  int v44; // w16
  unsigned int v45; // w0
  unsigned __int8 *v46; // x8
  unsigned __int8 *v47; // x9
  int v48; // w10
  int v49; // w8
  int v50; // w11
  int v51; // w13
  int v52; // w15
  int v53; // w14
  int v54; // w14
  unsigned int v55; // w16
  __int64 result; // x0
  __int64 v57; // x0
  __int64 v58; // x0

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
        v57 = _hb_ot_shaper_face_data_create(a1);
        v10 = *(a1 + 128);
        if ( !v57 )
          v57 = -1;
        if ( !v10 )
          break;
        if ( (v57 + 1) >= 3 )
        {
          _hb_ot_shaper_face_data_destroy();
          v10 = *(a1 + 128);
        }
        if ( v10 )
          goto LABEL_4;
      }
      *(a1 + 128) = v57;
      v10 = v57;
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
      v58 = _hb_ot_shaper_face_data_create(a1);
      v11 = *(a1 + 128);
      if ( !v58 )
        v58 = -1;
      if ( !v11 )
        break;
      if ( (v58 + 1) >= 3 )
      {
        _hb_ot_shaper_face_data_destroy();
        v11 = *(a1 + 128);
      }
      if ( v11 )
        goto LABEL_7;
    }
    *(a1 + 128) = v58;
    v11 = v58;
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
  v12 = v9[5];
  v13 = v9[4];
  v14 = *a3;
  if ( _byteswap_ushort(*(v9 + 2)) )
    v15 = &v9[v9[5] | (v9[4] << 8)];
  else
    v15 = &OT::_NullPool;
  v16 = v15[1] | (*v15 << 8);
  if ( v14 )
  {
    if ( a4 )
    {
      while ( 1 )
      {
        v18 = 0;
LABEL_22:
        v19 = v16 - 1;
        do
        {
          if ( v18 >= v16 )
            goto LABEL_17;
          v20 = v19 + v18;
          if ( v19 + v18 >= 0 )
            v21 = v19 + v18;
          else
            v21 = v20 + 1;
          v22 = v21 >> 1;
          v23 = bswap32(*&v15[6 * v22 + 2]);
          if ( v23 > v14 )
          {
            v16 = v22;
            goto LABEL_22;
          }
          v18 = v22 + 1;
        }
        while ( v23 != v14 );
        if ( (v20 + 3) >= 2 )
          break;
LABEL_17:
        *a4 = 0xFFFF;
        v12 = v9[5];
        v13 = v9[4];
        v17 = a3[1];
        ++a3;
        v14 = v17;
        if ( _byteswap_ushort(*(v9 + 2)) )
          v15 = &v9[v9[5] | (v9[4] << 8)];
        else
          v15 = &OT::_NullPool;
        v16 = v15[1] | (*v15 << 8);
        if ( !v14 )
          goto LABEL_43;
      }
    }
    else
    {
      while ( 1 )
      {
        v25 = 0;
        v26 = v15[1] | (*v15 << 8);
LABEL_34:
        v27 = v26 - 1;
        do
        {
          if ( v25 >= v26 )
            goto LABEL_32;
          v28 = v27 + v25;
          if ( v27 + v25 >= 0 )
            v29 = v27 + v25;
          else
            v29 = v28 + 1;
          v22 = v29 >> 1;
          v30 = bswap32(*&v15[6 * v22 + 2]);
          if ( v30 > v14 )
          {
            v26 = v22;
            goto LABEL_34;
          }
          v25 = v22 + 1;
        }
        while ( v30 != v14 );
        if ( (v28 + 3) > 1 )
          break;
LABEL_32:
        v24 = a3[1];
        ++a3;
        v14 = v24;
        if ( !v24 )
          goto LABEL_43;
      }
    }
    if ( a4 )
      *a4 = v22;
    if ( a5 )
    {
      *a5 = *a3;
      return 1;
    }
    else
    {
      return 1;
    }
  }
  else
  {
LABEL_43:
    v31 = 0;
LABEL_44:
    v32 = v16 - 1;
    do
    {
      if ( v31 >= v16 )
        goto LABEL_54;
      v33 = v32 + v31;
      if ( v32 + v31 >= 0 )
        v34 = v32 + v31;
      else
        v34 = v33 + 1;
      v35 = v34 >> 1;
      v36 = bswap32(*&v15[6 * v35 + 2]);
      if ( v36 > 0x44464C54 )
      {
        v16 = v35;
        goto LABEL_44;
      }
      v31 = v35 + 1;
    }
    while ( v36 != 1145457748 );
    if ( (v33 + 3) >= 2 )
    {
      if ( a4 )
        *a4 = v35;
      result = 0;
      if ( a5 )
        *a5 = 1145457748;
    }
    else
    {
LABEL_54:
      if ( a4 )
      {
        *a4 = 0xFFFF;
        v13 = v9[4];
        v12 = v9[5];
      }
      v37 = v12 & 0xFFFF00FF | (v13 << 8);
      if ( v37 )
        v38 = &v9[v37];
      else
        v38 = &OT::_NullPool;
      v39 = 0;
      v40 = v38[1] | (*v38 << 8);
LABEL_60:
      v41 = v40 - 1;
      do
      {
        if ( v39 >= v40 )
          goto LABEL_70;
        v42 = v41 + v39;
        if ( v41 + v39 >= 0 )
          v43 = v41 + v39;
        else
          v43 = v42 + 1;
        v44 = v43 >> 1;
        v45 = bswap32(*&v38[6 * v44 + 2]);
        if ( v45 > 0x64666C74 )
        {
          v40 = v44;
          goto LABEL_60;
        }
        v39 = v44 + 1;
      }
      while ( v45 != 1684434036 );
      if ( (v42 + 3) < 2 )
      {
LABEL_70:
        if ( a4 )
        {
          *a4 = 0xFFFF;
          v37 = v9[5] | (v9[4] << 8);
        }
        v46 = &v9[v37];
        if ( v37 )
          v47 = v46;
        else
          v47 = &OT::_NullPool;
        v48 = 0;
        v49 = 1818326126;
        v50 = v47[1] | (*v47 << 8);
LABEL_76:
        v51 = v50 - 1;
        do
        {
          if ( v48 >= v50 )
            goto LABEL_86;
          v52 = v51 + v48;
          if ( v51 + v48 >= 0 )
            v53 = v51 + v48;
          else
            v53 = v52 + 1;
          v54 = v53 >> 1;
          v55 = bswap32(*&v47[6 * v54 + 2]);
          if ( v55 > 0x6C61746E )
          {
            v50 = v54;
            goto LABEL_76;
          }
          v48 = v54 + 1;
        }
        while ( v55 != 1818326126 );
        if ( (v52 + 3) >= 2 )
        {
          if ( a4 )
            *a4 = v54;
          result = 0;
          if ( !a5 )
            return result;
        }
        else
        {
LABEL_86:
          if ( a4 )
            *a4 = 0xFFFF;
          result = 0;
          if ( !a5 )
            return result;
          v49 = 0xFFFF;
        }
        *a5 = v49;
        return result;
      }
      if ( a4 )
        *a4 = v44;
      result = 0;
      if ( a5 )
        *a5 = 1684434036;
    }
  }
  return result;
}
// 748050: using guessed type __int64 _hb_ot_shaper_face_data_destroy(void);
// 973AB0: using guessed type __int64 __fastcall _hb_ot_shaper_face_data_create(_QWORD);
