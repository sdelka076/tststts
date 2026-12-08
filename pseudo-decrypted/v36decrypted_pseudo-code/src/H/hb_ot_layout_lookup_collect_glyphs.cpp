//
// Group: hb_ot_layout_lookup_collect_glyphs
// Total functions: 1
//

//----- (00000000006A9930) ----------------------------------------------------
__int64 __fastcall _hb_ot_layout_lookup_collect_glyphs(
        __int64 result,
        int a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        void *a7)
{
  __int64 v7; // x8
  __int64 v13; // x20
  __int64 v15; // x8
  unsigned __int64 v16; // x10
  unsigned __int8 *v17; // x8
  unsigned __int64 v18; // x9
  unsigned __int8 *v19; // x8
  unsigned __int8 *v20; // x21
  unsigned __int8 v21; // w8
  unsigned __int8 v22; // w9
  unsigned __int64 v23; // x10
  unsigned __int64 v24; // x22
  unsigned __int64 v25; // x23
  char *v26; // x24
  unsigned int v27; // w19
  unsigned __int8 *v28; // x8
  unsigned __int64 v29; // x8
  unsigned __int16 *v30; // x0
  __int64 v31; // x8
  unsigned __int64 v32; // x10
  unsigned __int8 *v33; // x8
  unsigned __int64 v34; // x9
  unsigned __int8 *v35; // x8
  unsigned __int8 *v36; // x21
  unsigned __int8 v37; // w8
  unsigned __int8 v38; // w9
  unsigned __int64 v39; // x10
  unsigned __int64 v40; // x22
  unsigned __int64 v41; // x23
  char *v42; // x24
  unsigned int v43; // w19
  unsigned __int8 *v44; // x8
  unsigned __int64 v45; // x8
  unsigned __int16 *v46; // x0
  __int64 v47; // x1
  __int64 v48; // x2
  __int64 v49; // x3
  __int64 v50[1042]; // [xsp+0h] [xbp-20D0h] BYREF

  v7 = *(result + 128);
  v13 = result;
  if ( !v7 )
  {
    while ( 1 )
    {
      result = _hb_ot_shaper_face_data_create(v13);
      v7 = *(v13 + 128);
      if ( !result )
        result = -1;
      if ( !v7 )
        break;
      if ( (result + 1) >= 3 )
      {
        result = _hb_ot_shaper_face_data_destroy(result, v47, v48, v49);
        v7 = *(v13 + 128);
      }
      if ( v7 )
        goto LABEL_2;
    }
    *(v13 + 128) = result;
    v7 = result;
  }
LABEL_2:
  if ( (v7 + 1) >= 2 )
  {
    result = OT::hb_collect_glyphs_context_t::hb_collect_glyphs_context_t(v50, v13, a4, a5, a6, a7, 6);
    if ( a2 == 1196445523 )
    {
      v31 = *(*(v13 + 128) + 40LL);
      v32 = *(v31 + 9) | (*(v31 + 8) << 8);
      v33 = (v31 + v32);
      if ( !v32 )
        v33 = &OT::_NullPool;
      if ( (v33[1] | (*v33 << 8)) <= a3 )
      {
        v36 = &OT::_NullPool;
      }
      else
      {
        v34 = v33[2 * a3 + 3] | (v33[2 * a3 + 2] << 8);
        v35 = &v33[v34];
        if ( v34 )
          v36 = v35;
        else
          v36 = &OT::_NullPool;
      }
      v37 = v36[5];
      v38 = v36[4];
      v39 = v37 | (v38 << 8);
      if ( v39 )
      {
        v40 = 0;
        v41 = v39 - 1;
        v42 = (v36 + 6);
        v43 = v36[1] | (*v36 << 8);
        while ( 1 )
        {
          v44 = ((v37 | (v38 << 8)) <= v40 ? &OT::_NullPool : v42);
          v45 = v44[1] | (*v44 << 8);
          v46 = v45 ? &v36[v45] : &OT::_NullPool;
          result = OT::PosLookupSubTable::dispatch<OT::hb_collect_glyphs_context_t>(v46, v50, v43);
          if ( v41 == v40 )
            break;
          v38 = v36[4];
          v37 = v36[5];
          ++v40;
          v42 += 2;
        }
      }
    }
    else if ( a2 == 1196643650 )
    {
      v15 = *(*(v13 + 128) + 32LL);
      v16 = *(v15 + 9) | (*(v15 + 8) << 8);
      v17 = (v15 + v16);
      if ( !v16 )
        v17 = &OT::_NullPool;
      if ( (v17[1] | (*v17 << 8)) <= a3 )
      {
        v20 = &OT::_NullPool;
      }
      else
      {
        v18 = v17[2 * a3 + 3] | (v17[2 * a3 + 2] << 8);
        v19 = &v17[v18];
        if ( v18 )
          v20 = v19;
        else
          v20 = &OT::_NullPool;
      }
      v50[5] = OT::SubstLookup::dispatch_recurse_func<OT::hb_collect_glyphs_context_t>;
      v21 = v20[5];
      v22 = v20[4];
      v23 = v21 | (v22 << 8);
      if ( v23 )
      {
        v24 = 0;
        v25 = v23 - 1;
        v26 = (v20 + 6);
        v27 = v20[1] | (*v20 << 8);
        while ( 1 )
        {
          v28 = ((v21 | (v22 << 8)) <= v24 ? &OT::_NullPool : v26);
          v29 = v28[1] | (*v28 << 8);
          v30 = v29 ? &v20[v29] : &OT::_NullPool;
          result = OT::SubstLookupSubTable::dispatch<OT::hb_collect_glyphs_context_t>(v30, v50, v27);
          if ( v25 == v24 )
            break;
          v22 = v20[4];
          v21 = v20[5];
          ++v24;
          v26 += 2;
        }
      }
    }
  }
  return result;
}
// 6A9BC0: variable 'v47' is possibly undefined
// 6A9BC0: variable 'v48' is possibly undefined
// 6A9BC0: variable 'v49' is possibly undefined
// 748050: using guessed type __int64 __fastcall _hb_ot_shaper_face_data_destroy(_QWORD, _QWORD, _QWORD, _QWORD);
// 973AB0: using guessed type __int64 __fastcall _hb_ot_shaper_face_data_create(_QWORD);
