//
// Group: hb_ot_layout_get_size_params
// Total functions: 1
//

//----- (00000000003FC878) ----------------------------------------------------
__int64 __fastcall _hb_ot_layout_get_size_params(__int64 a1, int *a2, int *a3, int *a4, int *a5, int *a6)
{
  __int64 v6; // x9
  _WORD *v12; // x12
  __int64 v13; // x13
  unsigned __int8 *v14; // x9
  unsigned __int64 v15; // x10
  unsigned __int8 *v16; // x12
  unsigned __int8 *v17; // x15
  unsigned __int64 v18; // x11
  unsigned __int8 *v19; // x13
  unsigned __int64 v20; // x12
  char *v21; // x15
  unsigned int *v22; // x17
  unsigned __int8 *v23; // x17
  unsigned __int64 v24; // x17
  unsigned __int8 *v25; // x17
  unsigned __int64 v26; // x1
  unsigned __int8 *v27; // x17
  int v28; // w0
  __int64 result; // x0
  __int64 v31; // x0

  v6 = *(a1 + 128);
  if ( !v6 )
  {
    while ( 1 )
    {
      v31 = _hb_ot_shaper_face_data_create(a1);
      v6 = *(a1 + 128);
      if ( !v31 )
        v31 = -1;
      if ( !v6 )
        break;
      if ( (v31 + 1) >= 3 )
      {
        _hb_ot_shaper_face_data_destroy();
        v6 = *(a1 + 128);
      }
      if ( v6 )
        goto LABEL_2;
    }
    *(a1 + 128) = v31;
    v6 = v31;
  }
LABEL_2:
  v12 = &OT::_NullPool;
  if ( (v6 + 1) >= 2 )
    v12 = *(v6 + 40);
  v13 = *(v12 + 7) | (*(v12 + 6) << 8);
  v14 = v12 + v13;
  if ( !_byteswap_ushort(v12[3]) )
    v14 = &OT::_NullPool;
  v15 = v14[1] | (*v14 << 8);
  if ( v15 )
  {
    v16 = v12 + v13;
    if ( v13 )
      v17 = v16;
    else
      v17 = &OT::_NullPool;
    v18 = 0;
    v19 = v14 + 2;
    v20 = v17[1] | (*v17 << 8);
    v21 = (v17 + 2);
    while ( 1 )
    {
      v22 = (v20 <= v18 ? OT::_NullTag : v21);
      if ( bswap32(*v22) == 1936292453 )
      {
        if ( v18 >= v15 )
          v23 = &OT::_NullPool;
        else
          v23 = v19;
        v24 = v23[5] | (v23[4] << 8);
        if ( v24 )
          v25 = &v14[v24];
        else
          v25 = &OT::_NullPool;
        v26 = v25[1] | (*v25 << 8);
        v27 = &v25[v26];
        if ( !v26 )
          v27 = &OT::_NullPool;
        v28 = v27[1] | (*v27 << 8);
        if ( v28 )
          break;
      }
      ++v18;
      v19 += 6;
      v21 += 6;
      if ( v15 == v18 )
        goto LABEL_36;
    }
    if ( a2 )
      *a2 = v28;
    if ( a3 )
      *a3 = v27[3] | (v27[2] << 8);
    if ( a4 )
      *a4 = v27[5] | (v27[4] << 8);
    if ( a5 )
      *a5 = v27[7] | (v27[6] << 8);
    if ( a6 )
      *a6 = v27[9] | (v27[8] << 8);
    return 1;
  }
  else
  {
LABEL_36:
    if ( a2 )
      *a2 = 0;
    if ( a3 )
      *a3 = 0;
    if ( a4 )
      *a4 = 0;
    if ( a5 )
      *a5 = 0;
    result = 0;
    if ( a6 )
      *a6 = 0;
  }
  return result;
}
// 748050: using guessed type __int64 _hb_ot_shaper_face_data_destroy(void);
// 973AB0: using guessed type __int64 __fastcall _hb_ot_shaper_face_data_create(_QWORD);
