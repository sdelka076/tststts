//
// Group: hb_shape_plan_create_cached
// Total functions: 1
//

//----- (0000000000889BF8) ----------------------------------------------------
char *__fastcall _hb_shape_plan_create_cached(__int64 a1, __int128 *a2, _DWORD *a3, size_t item_count, __int64 *a5)
{
  __int128 v5; // q0
  __int128 v6; // q1
  unsigned int v8; // w23
  const char *v12; // x0
  char *v13; // x24
  __int64 *i; // x26
  const char *v15; // t1
  __int64 v16; // x8
  __int64 v17; // x0
  __int64 v18; // x1
  __int64 v19; // x2
  __int64 v20; // x3
  char **v21; // x27
  char **v22; // x24
  char *v23; // x25
  __int64 v24; // x8
  _DWORD *v25; // x9
  _DWORD *v26; // x10
  _DWORD *v27; // x8
  unsigned int v28; // w9
  _QWORD *v29; // x0
  void *v30; // x25
  __int64 v31; // x23
  char *v32; // x25
  __int64 v33; // x8
  _DWORD *v34; // x9
  _DWORD *v35; // x10
  _QWORD *v36; // x0
  _OWORD v38[2]; // [xsp+0h] [xbp-90h] BYREF
  __int64 *v39; // [xsp+20h] [xbp-70h]
  _DWORD *v40; // [xsp+28h] [xbp-68h]
  unsigned int v41; // [xsp+30h] [xbp-60h]
  __int64 (__fastcall *v42)(__int64, _QWORD *, int32x2_t *, __int64, int); // [xsp+38h] [xbp-58h]

  v5 = *a2;
  v6 = a2[1];
  v8 = item_count;
  v39 = a5;
  v40 = a3;
  v41 = item_count;
  v38[0] = v5;
  v38[1] = v6;
  if ( a5 )
  {
    v12 = *a5;
    if ( !*a5 )
      return &ZZ23hb_shape_plan_get_emptyE18_hb_shape_plan_nil;
    v13 = &ZZ23hb_shape_plan_get_emptyE18_hb_shape_plan_nil;
    for ( i = a5; ; ++i )
    {
      if ( !__strcmp(v12, "ot") )
      {
        v16 = *(a1 + 128);
        if ( !v16 )
        {
          while ( 1 )
          {
            v17 = _hb_ot_shaper_face_data_create(a1);
            v16 = *(a1 + 128);
            if ( !v17 )
              v17 = -1;
            if ( !v16 )
              break;
            if ( (v17 + 1) >= 3 )
            {
              _hb_ot_shaper_face_data_destroy(v17, v18, v19, v20);
              v16 = *(a1 + 128);
            }
            if ( v16 )
              goto LABEL_7;
          }
          *(a1 + 128) = v17;
          v16 = v17;
        }
LABEL_7:
        if ( (v16 + 1) >= 2 )
          break;
      }
      v15 = i[1];
      v12 = v15;
      if ( !v15 )
        return v13;
    }
    v42 = _hb_ot_shape;
  }
  if ( v8 )
  {
    v21 = *(a1 + 136);
    if ( v21 )
    {
LABEL_20:
      v22 = v21;
      do
      {
        v23 = *v22;
        if ( _hb_segment_properties_equal((*v22 + 96), v38) )
        {
          v24 = v41;
          if ( v41 == *(v23 + 38) )
          {
            if ( v41 )
            {
              v25 = (*(v23 + 18) + 8LL);
              v26 = v40 + 2;
              while ( *(v26 - 2) == *(v25 - 2) && *(v26 - 1) == *(v25 - 1) && *v26 == *v25 && v26[1] == v25[1] )
              {
                --v24;
                v25 += 4;
                v26 += 4;
                if ( !v24 )
                  goto LABEL_32;
              }
            }
            else
            {
LABEL_32:
              if ( *(v23 + 20) && !v39 || *(v23 + 16) == v42 )
                goto LABEL_66;
            }
          }
        }
        v22 = v22[1];
      }
      while ( v22 );
    }
LABEL_35:
    v13 = _hb_shape_plan_create(a1, a2, a3, v8, a5);
    if ( *a1 != -1 )
    {
      v27 = a3 + 3;
      v28 = v8;
      while ( !*(v27 - 1) && *v27 == -1 )
      {
        --v28;
        v27 += 4;
        if ( !v28 )
        {
          v29 = __calloc(1u, 0x10u);
          if ( !v29 )
            return v13;
          *v29 = v13;
          v29[1] = v21;
          v30 = v29;
          if ( *(a1 + 136) == v21 )
            goto LABEL_64;
          _hb_shape_plan_destroy(v13);
          __free(v30);
          v21 = *(a1 + 136);
          if ( v21 )
            goto LABEL_20;
          goto LABEL_35;
        }
      }
    }
    return v13;
  }
  while ( 1 )
  {
    v31 = *(a1 + 136);
    if ( v31 )
    {
      v22 = *(a1 + 136);
      do
      {
        v32 = *v22;
        if ( _hb_segment_properties_equal((*v22 + 96), v38) )
        {
          v33 = v41;
          if ( v41 == *(v32 + 38) )
          {
            if ( v41 )
            {
              v34 = (*(v32 + 18) + 8LL);
              v35 = v40 + 2;
              while ( *(v35 - 2) == *(v34 - 2) && *(v35 - 1) == *(v34 - 1) && *v35 == *v34 && v35[1] == v34[1] )
              {
                --v33;
                v34 += 4;
                v35 += 4;
                if ( !v33 )
                  goto LABEL_58;
              }
            }
            else
            {
LABEL_58:
              if ( *(v32 + 20) && !v39 || *(v32 + 16) == v42 )
              {
LABEL_66:
                v13 = *v22;
                if ( v13 )
                  goto LABEL_67;
                return v13;
              }
            }
          }
        }
        v22 = v22[1];
      }
      while ( v22 );
    }
    v13 = _hb_shape_plan_create(a1, a2, a3, 0, a5);
    if ( *a1 == -1 )
      return v13;
    v36 = __calloc(1u, 0x10u);
    if ( !v36 )
      return v13;
    *v36 = v13;
    v36[1] = v31;
    v30 = v36;
    if ( *(a1 + 136) == v31 )
      break;
    _hb_shape_plan_destroy(v13);
    __free(v30);
  }
LABEL_64:
  *(a1 + 136) = v30;
  if ( v13 )
  {
LABEL_67:
    if ( *v13 != -1 )
      ++*v13;
  }
  return v13;
}
// 889CB0: variable 'v18' is possibly undefined
// 889CB0: variable 'v19' is possibly undefined
// 889CB0: variable 'v20' is possibly undefined
// 748050: using guessed type __int64 __fastcall _hb_ot_shaper_face_data_destroy(_QWORD, _QWORD, _QWORD, _QWORD);
// 973AB0: using guessed type __int64 __fastcall _hb_ot_shaper_face_data_create(_QWORD);
