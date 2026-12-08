//
// Group: hb_ot_layout_lookup_substitute_closure
// Total functions: 1
//

//----- (0000000000523A5C) ----------------------------------------------------
__int64 __fastcall _hb_ot_layout_lookup_substitute_closure(__int64 result, unsigned int a2, __int64 a3)
{
  __int64 v4; // x8
  unsigned __int8 *v5; // x9
  unsigned __int64 v6; // x10
  unsigned __int8 *v7; // x8
  unsigned __int64 v8; // x9
  unsigned __int8 *v9; // x8
  unsigned __int8 *v10; // x21
  unsigned __int8 v11; // w8
  unsigned __int8 v12; // w9
  unsigned __int64 v13; // x10
  unsigned __int64 v14; // x22
  unsigned __int64 v15; // x23
  char *v16; // x24
  unsigned int v17; // w19
  unsigned __int8 *v18; // x8
  unsigned __int64 v19; // x8
  unsigned __int16 *v20; // x0
  __int64 v21; // x20
  __int64 v22; // x1
  __int64 v23; // x2
  __int64 v24; // x3
  _QWORD v25[2]; // [xsp+0h] [xbp-50h] BYREF
  __int64 (__fastcall *v26)(__int64, unsigned int); // [xsp+10h] [xbp-40h]
  __int64 v27; // [xsp+18h] [xbp-38h]

  v25[0] = result;
  v25[1] = a3;
  v26 = 0;
  v27 = 6;
  v4 = *(result + 128);
  if ( !v4 )
  {
    v21 = result;
    while ( 1 )
    {
      result = _hb_ot_shaper_face_data_create(v21);
      v4 = *(v21 + 128);
      if ( !result )
        result = -1;
      if ( !v4 )
        break;
      if ( (result + 1) >= 3 )
      {
        result = _hb_ot_shaper_face_data_destroy(result, v22, v23, v24);
        v4 = *(v21 + 128);
      }
      if ( v4 )
        goto LABEL_2;
    }
    *(v21 + 128) = result;
    v4 = result;
  }
LABEL_2:
  v5 = &OT::_NullPool;
  if ( (v4 + 1) >= 2 )
    v5 = *(v4 + 32);
  v6 = v5[9] | (v5[8] << 8);
  v7 = &v5[v6];
  if ( !v6 )
    v7 = &OT::_NullPool;
  if ( (v7[1] | (*v7 << 8)) <= a2 )
  {
    v10 = &OT::_NullPool;
  }
  else
  {
    v8 = v7[2 * a2 + 3] | (v7[2 * a2 + 2] << 8);
    v9 = &v7[v8];
    if ( v8 )
      v10 = v9;
    else
      v10 = &OT::_NullPool;
  }
  v26 = OT::SubstLookup::dispatch_recurse_func<OT::hb_closure_context_t>;
  v11 = v10[5];
  v12 = v10[4];
  v13 = v11 | (v12 << 8);
  if ( v13 )
  {
    v14 = 0;
    v15 = v13 - 1;
    v16 = (v10 + 6);
    v17 = v10[1] | (*v10 << 8);
    while ( 1 )
    {
      v18 = ((v11 | (v12 << 8)) <= v14 ? &OT::_NullPool : v16);
      v19 = v18[1] | (*v18 << 8);
      v20 = v19 ? &v10[v19] : &OT::_NullPool;
      result = OT::SubstLookupSubTable::dispatch<OT::hb_closure_context_t>(v20, v25, v17);
      if ( v15 == v14 )
        break;
      v12 = v10[4];
      v11 = v10[5];
      ++v14;
      v16 += 2;
    }
  }
  return result;
}
// 523BC4: variable 'v22' is possibly undefined
// 523BC4: variable 'v23' is possibly undefined
// 523BC4: variable 'v24' is possibly undefined
// 748050: using guessed type __int64 __fastcall _hb_ot_shaper_face_data_destroy(_QWORD, _QWORD, _QWORD, _QWORD);
// 973AB0: using guessed type __int64 __fastcall _hb_ot_shaper_face_data_create(_QWORD);
