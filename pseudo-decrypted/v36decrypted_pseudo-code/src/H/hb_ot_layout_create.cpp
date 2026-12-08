//
// Group: hb_ot_layout_create
// Total functions: 1
//

//----- (0000000000476ED4) ----------------------------------------------------
int **__fastcall _hb_ot_layout_create(__int64 a1)
{
  int **result; // x0
  __int64 (__fastcall *v3)(__int64, __int64, _QWORD); // x8
  int **v4; // x25
  int *empty; // x0
  int *v6; // x26
  __int64 data; // x0
  unsigned __int8 *v8; // x21
  __int64 (__fastcall *v9)(__int64, __int64, _QWORD); // x8
  int *v10; // x0
  int *v11; // x20
  __int64 v12; // x0
  unsigned __int8 *v13; // x28
  __int64 (__fastcall *v14)(__int64, __int64, _QWORD); // x8
  int *v15; // x0
  int *v16; // x22
  __int64 v17; // x0
  unsigned __int8 *v18; // x8
  int length; // w23
  int v20; // w24
  int v21; // w0
  unsigned __int64 v22; // x9
  unsigned __int8 *v23; // x8
  int v24; // w9
  unsigned int v25; // w9
  unsigned __int8 *v26; // x9
  unsigned __int8 *v27; // x8
  unsigned __int8 *v28; // x9
  int v29; // w12
  unsigned int v30; // w9
  int v31; // w11
  int v32; // w14
  int v33; // w15
  int v34; // w16
  unsigned int v35; // w13
  unsigned __int64 v36; // x9
  unsigned __int8 *v37; // x8
  size_t v38; // x24
  unsigned __int64 v39; // x9
  unsigned __int8 *v40; // x8
  char *v41; // x0
  int **v42; // x21
  char *v43; // x25
  unsigned __int64 v44; // x9
  unsigned __int8 *v45; // x8
  unsigned __int64 v46; // x22
  unsigned __int64 v47; // x9
  unsigned __int8 *v48; // x9
  char *v49; // x8
  unsigned __int64 v50; // x10
  unsigned __int8 *v51; // x9
  unsigned __int8 *v52; // x26
  unsigned __int8 v53; // w8
  unsigned __int8 v54; // w9
  unsigned __int64 v55; // x10
  unsigned __int64 v56; // x23
  unsigned __int64 v57; // x21
  char *v58; // x27
  unsigned int v59; // w20
  unsigned __int8 *v60; // x8
  unsigned __int64 v61; // x8
  unsigned __int8 *v62; // x0
  unsigned __int8 *v63; // x0
  unsigned __int64 v64; // x22
  unsigned __int64 v65; // x9
  unsigned __int8 *v66; // x9
  char *v67; // x8
  unsigned __int64 v68; // x10
  unsigned __int8 *v69; // x9
  unsigned __int8 *v70; // x25
  unsigned __int8 v71; // w8
  unsigned __int8 v72; // w9
  unsigned __int64 v73; // x10
  unsigned __int64 v74; // x23
  unsigned __int64 v75; // x21
  char *v76; // x26
  unsigned int v77; // w20
  unsigned __int8 *v78; // x8
  unsigned __int64 v79; // x8
  unsigned __int8 *v80; // x0
  unsigned __int8 *v81; // x0
  __int64 v82; // x8
  char *v83; // x9
  unsigned __int64 v84; // [xsp+0h] [xbp-90h]
  int **v85; // [xsp+8h] [xbp-88h]
  unsigned __int8 *v86; // [xsp+10h] [xbp-80h]
  char *p; // [xsp+18h] [xbp-78h]
  __int64 *v88; // [xsp+20h] [xbp-70h] BYREF
  int v89; // [xsp+28h] [xbp-68h]
  __int64 *v90; // [xsp+30h] [xbp-60h] BYREF
  int v91; // [xsp+38h] [xbp-58h]

  result = __calloc(1u, 0x48u);
  if ( !result )
    return result;
  v3 = *(a1 + 88);
  v4 = result;
  if ( !v3 || (empty = v3(a1, 1195656518, *(a1 + 96))) == 0 )
    empty = _hb_blob_get_empty();
  v6 = OT::Sanitizer<OT::GDEF>::sanitize(empty);
  *v4 = v6;
  _hb_blob_make_immutable(v6);
  data = _hb_blob_get_data(v6, 0);
  if ( data )
    v8 = data;
  else
    v8 = &OT::_NullPool;
  v4[3] = v8;
  v9 = *(a1 + 88);
  if ( !v9 || (v10 = v9(a1, 1196643650, *(a1 + 96))) == 0 )
    v10 = _hb_blob_get_empty();
  v11 = OT::Sanitizer<OT::GSUB>::sanitize(v10);
  v4[1] = v11;
  _hb_blob_make_immutable(v11);
  v12 = _hb_blob_get_data(v11, 0);
  if ( v12 )
    v13 = v12;
  else
    v13 = &OT::_NullPool;
  v4[4] = v13;
  v14 = *(a1 + 88);
  if ( !v14 || (v15 = v14(a1, 1196445523, *(a1 + 96))) == 0 )
    v15 = _hb_blob_get_empty();
  v16 = OT::Sanitizer<OT::GPOS>::sanitize(v15);
  v4[2] = v16;
  _hb_blob_make_immutable(v16);
  v17 = _hb_blob_get_data(v16, 0);
  if ( v17 )
    v18 = v17;
  else
    v18 = &OT::_NullPool;
  v86 = v18;
  v4[5] = v18;
  length = _hb_blob_get_length(v6);
  v20 = _hb_blob_get_length(v11);
  v21 = _hb_blob_get_length(v16);
  if ( (v20 != 2874 || length != 442 || v21 != 42038)
    && (v20 != 2874 || length != 430 || v21 != 40662)
    && (v20 != 2874 || length != 442 || v21 != 39116)
    && (v20 != 2874 || length != 430 || v21 != 39374)
    && (v20 != 3046 || length != 490 || v21 != 41638)
    && (v20 != 3046 || length != 478 || v21 != 41902) )
  {
    if ( (v20 != 12554 || length != 898 || v21 != 46470)
      && (v20 != 12566 || length != 910 || v21 != 47732)
      && (v20 != 23298 || length != 928 || v21 != 59332)
      && (v20 != 23310 || length != 940 || v21 != 60732)
      && (v20 != 24474 || length != 994 || v21 != 60336)
      && (v20 != 24470 || length != 1006 || v21 != 61740)
      && (v20 != 7324 || length != 832 || v21 != 47162)
      && (v20 != 7302 || length != 844 || v21 != 45474)
      && (v20 != 12638 && v20 != 12690 || length != 192 || v21 != 7254)
      && (v20 != 248 || length != 188 || v21 != 3852)
      && (v20 != 264 || length != 188 || v21 != 3426)
      && (v20 != 71788 || length != 1046 || v21 != 17112)
      && (v20 != 71794 || length != 1058 || v21 != 17514)
      && (v20 != 109904 || length != 1330 || v21 != 57938)
      && (v20 != 109904 || length != 1330 || v21 != 58972) )
    {
      goto LABEL_52;
    }
    goto LABEL_161;
  }
  v22 = v8[5] | (v8[4] << 8);
  v23 = &v8[v22];
  if ( !v22 )
    v23 = &OT::_NullPool;
  v24 = v23[1] | (*v23 << 8);
  if ( v24 == 2 )
  {
    v29 = 0;
    v30 = v23[3] | (v23[2] << 8);
    v31 = v30;
LABEL_42:
    v32 = v31 - 1;
    while ( v29 < v31 )
    {
      v33 = v32 + v29;
      if ( v32 + v29 >= 0 )
        v34 = v32 + v29;
      else
        v34 = v33 + 1;
      v35 = v34 >> 1;
      if ( (v23[6 * (v34 >> 1) + 5] | (v23[6 * (v34 >> 1) + 4] << 8)) > 5u )
      {
        v31 = v34 >> 1;
        goto LABEL_42;
      }
      v29 = v35 + 1;
      if ( (v23[6 * (v34 >> 1) + 7] | (v23[6 * (v34 >> 1) + 6] << 8)) >= 5u )
      {
        if ( (v33 + 3) < 2 )
          goto LABEL_52;
        v82 = &v23[6 * v35 + 4];
        if ( v30 <= v35 )
          v83 = &OT::_NullRangeRecord;
        else
          v83 = v82;
        v27 = (v83 + 4);
        v28 = (v83 + 5);
        goto LABEL_160;
      }
    }
    goto LABEL_52;
  }
  if ( v24 == 1 )
  {
    v25 = 5 - (v23[3] | (v23[2] << 8));
    if ( v25 < (v23[5] | (v23[4] << 8)) )
    {
      v26 = &v23[2 * v25];
      v27 = v26 + 6;
      v28 = v26 + 7;
LABEL_160:
      if ( (*v28 | (*v27 << 8)) == 3 )
LABEL_161:
        v4[3] = &OT::_NullPool;
    }
  }
LABEL_52:
  v36 = v13[9] | (v13[8] << 8);
  v37 = &v13[v36];
  if ( !v36 )
    v37 = &OT::_NullPool;
  v38 = v37[1] | (*v37 << 8);
  *(v4 + 12) = v38;
  v39 = v86[9] | (v86[8] << 8);
  v40 = &v86[v39];
  if ( !v39 )
    v40 = &OT::_NullPool;
  v84 = v40[1] | (*v40 << 8);
  *(v4 + 13) = v84;
  v41 = __calloc(v38, 0x18u);
  v42 = v4;
  v4[7] = v41;
  v43 = v41;
  v44 = v86[9] | (v86[8] << 8);
  v45 = &v86[v44];
  if ( !v44 )
    v45 = &OT::_NullPool;
  v85 = v42;
  p = __calloc(v45[1] | (*v45 << 8), 0x18u);
  v42[8] = p;
  if ( !v43 && v38 || !p && v84 )
  {
    __free(v43);
    __free(p);
    _hb_blob_destroy(v6);
    _hb_blob_destroy(v11);
    _hb_blob_destroy(v16);
    __free(v42);
    return 0;
  }
  else
  {
    if ( v38 )
    {
      v46 = 0;
      do
      {
        v47 = v13[9] | (v13[8] << 8);
        if ( v47 )
          v48 = &v13[v47];
        else
          v48 = &OT::_NullPool;
        v49 = &v43[24 * v46];
        if ( (v48[1] | (*v48 << 8)) <= v46 )
        {
          v52 = &OT::_NullPool;
        }
        else
        {
          v50 = v48[2 * v46 + 3] | (v48[2 * v46 + 2] << 8);
          v51 = &v48[v50];
          if ( v50 )
            v52 = v51;
          else
            v52 = &OT::_NullPool;
        }
        *v49 = 0;
        *(v49 + 1) = 0;
        *(v49 + 2) = 0;
        v88 = &v43[24 * v46];
        v89 = 0;
        v53 = v52[5];
        v54 = v52[4];
        v55 = v53 | (v54 << 8);
        if ( v55 )
        {
          v56 = 0;
          v57 = v55 - 1;
          v58 = (v52 + 6);
          v59 = v52[1] | (*v52 << 8);
          while ( 1 )
          {
            v60 = ((v53 | (v54 << 8)) <= v56 ? &OT::_NullPool : v58);
            v61 = v60[1] | (*v60 << 8);
            v62 = v61 ? &v52[v61] : &OT::_NullPool;
            v63 = OT::SubstLookupSubTable::dispatch<OT::hb_add_coverage_context_t<hb_set_digest_combiner_t<hb_set_digest_lowest_bits_t<unsigned long,4u>,hb_set_digest_combiner_t<hb_set_digest_lowest_bits_t<unsigned long,0u>,hb_set_digest_lowest_bits_t<unsigned long,9u>>>>>(
                    v62,
                    &v88,
                    v59);
            OT::Coverage::add_coverage<hb_set_digest_combiner_t<hb_set_digest_lowest_bits_t<unsigned long,4u>,hb_set_digest_combiner_t<hb_set_digest_lowest_bits_t<unsigned long,0u>,hb_set_digest_lowest_bits_t<unsigned long,9u>>>>(
              v63,
              v88);
            if ( v57 == v56 )
              break;
            v54 = v52[4];
            v53 = v52[5];
            ++v56;
            v58 += 2;
          }
        }
        ++v46;
      }
      while ( v46 != v38 );
    }
    if ( v84 )
    {
      v64 = 0;
      do
      {
        v65 = v86[9] | (v86[8] << 8);
        if ( v65 )
          v66 = &v86[v65];
        else
          v66 = &OT::_NullPool;
        v67 = &p[24 * v64];
        if ( (v66[1] | (*v66 << 8)) <= v64 )
        {
          v70 = &OT::_NullPool;
        }
        else
        {
          v68 = v66[2 * v64 + 3] | (v66[2 * v64 + 2] << 8);
          v69 = &v66[v68];
          if ( v68 )
            v70 = v69;
          else
            v70 = &OT::_NullPool;
        }
        *v67 = 0;
        *(v67 + 1) = 0;
        *(v67 + 2) = 0;
        v90 = &p[24 * v64];
        v91 = 0;
        v71 = v70[5];
        v72 = v70[4];
        v73 = v71 | (v72 << 8);
        if ( v73 )
        {
          v74 = 0;
          v75 = v73 - 1;
          v76 = (v70 + 6);
          v77 = v70[1] | (*v70 << 8);
          while ( 1 )
          {
            v78 = ((v71 | (v72 << 8)) <= v74 ? &OT::_NullPool : v76);
            v79 = v78[1] | (*v78 << 8);
            v80 = v79 ? &v70[v79] : &OT::_NullPool;
            v81 = OT::PosLookupSubTable::dispatch<OT::hb_add_coverage_context_t<hb_set_digest_combiner_t<hb_set_digest_lowest_bits_t<unsigned long,4u>,hb_set_digest_combiner_t<hb_set_digest_lowest_bits_t<unsigned long,0u>,hb_set_digest_lowest_bits_t<unsigned long,9u>>>>>(
                    v80,
                    &v90,
                    v77);
            OT::Coverage::add_coverage<hb_set_digest_combiner_t<hb_set_digest_lowest_bits_t<unsigned long,4u>,hb_set_digest_combiner_t<hb_set_digest_lowest_bits_t<unsigned long,0u>,hb_set_digest_lowest_bits_t<unsigned long,9u>>>>(
              v81,
              v90);
            if ( v75 == v74 )
              break;
            v72 = v70[4];
            v71 = v70[5];
            ++v74;
            v76 += 2;
          }
        }
        ++v64;
      }
      while ( v64 != v84 );
    }
    return v85;
  }
}
