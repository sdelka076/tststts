//
// Group: hb_ot_layout_table_find_feature
// Total functions: 1
//

//----- (00000000005EC408) ----------------------------------------------------
__int64 __fastcall hb_ot_layout_table_find_feature(__int64 a1, int a2, int a3, _DWORD *a4)
{
  unsigned __int8 *v7; // x8
  __int64 v8; // x8
  __int64 v9; // x8
  unsigned __int64 v10; // x10
  unsigned __int8 *v11; // x8
  unsigned __int8 *v12; // x10
  unsigned __int64 v13; // x8
  __int64 v14; // x9
  unsigned __int8 *v15; // x10
  __int64 result; // x0
  __int64 v17; // x0
  __int64 v18; // x0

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
        v17 = _hb_ot_shaper_face_data_create(a1);
        v8 = *(a1 + 128);
        if ( !v17 )
          v17 = -1;
        if ( !v8 )
          break;
        if ( (v17 + 1) >= 3 )
        {
          _hb_ot_shaper_face_data_destroy();
          v8 = *(a1 + 128);
        }
        if ( v8 )
          goto LABEL_4;
      }
      *(a1 + 128) = v17;
      v8 = v17;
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
      v18 = _hb_ot_shaper_face_data_create(a1);
      v9 = *(a1 + 128);
      if ( !v18 )
        v18 = -1;
      if ( !v9 )
        break;
      if ( (v18 + 1) >= 3 )
      {
        _hb_ot_shaper_face_data_destroy();
        v9 = *(a1 + 128);
      }
      if ( v9 )
        goto LABEL_7;
    }
    *(a1 + 128) = v18;
    v9 = v18;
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
  v10 = v7[7] | (v7[6] << 8);
  v11 = &v7[v10];
  if ( v10 )
    v12 = v11;
  else
    v12 = &OT::_NullPool;
  v13 = v12[1] | (*v12 << 8);
  if ( v13 )
  {
    v14 = 0;
    v15 = v12 + 5;
    while ( bswap32(*(v15 - 3)) != a3 )
    {
      ++v14;
      v15 += 6;
      if ( v13 == v14 )
        goto LABEL_17;
    }
    if ( a4 )
      *a4 = v14;
    return 1;
  }
  else
  {
LABEL_17:
    result = 0;
    if ( a4 )
      *a4 = 0xFFFF;
  }
  return result;
}
// 748050: using guessed type __int64 _hb_ot_shaper_face_data_destroy(void);
// 973AB0: using guessed type __int64 __fastcall _hb_ot_shaper_face_data_create(_QWORD);
