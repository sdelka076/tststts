//
// Group: OTChainContextFormat3
// Total functions: 4
//

//----- (00000000009A18D0) ----------------------------------------------------
bool __fastcall OT::ChainContextFormat3::sanitize(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // x8
  unsigned __int64 v3; // x9
  unsigned __int64 v4; // x11
  unsigned __int64 v6; // x12
  bool v8; // cc
  _BOOL8 result; // x0
  __int64 v10; // x10
  unsigned __int8 v11; // w9
  unsigned __int64 v12; // x22
  unsigned __int8 *v13; // x21
  unsigned __int64 v14; // x22
  unsigned __int8 *v15; // x23
  unsigned __int64 v16; // x10
  unsigned __int64 v17; // x11
  __int64 v18; // x9
  unsigned __int8 v19; // w8
  unsigned __int64 v20; // x24
  unsigned __int8 *v21; // x21
  unsigned __int64 v22; // x9
  unsigned __int64 v23; // x8
  __int64 v24; // x9
  unsigned __int8 *v25; // x23
  unsigned __int64 v26; // x12
  unsigned __int8 *v27; // x13
  __int64 v28; // x11
  unsigned __int8 v29; // w10
  unsigned __int64 v30; // x24
  unsigned __int8 *v31; // x21
  unsigned __int8 *v32; // x10
  unsigned __int64 v33; // x9
  unsigned __int8 *v34; // x11

  v2 = *(a2 + 8);
  v3 = a1 + 2;
  if ( v2 > a1 + 2 )
    return 0;
  v4 = *(a2 + 16);
  if ( v4 < v3 || (v4 - v3) < 2 )
    return 0;
  v6 = a1 + 4;
  v8 = v2 > a1 + 4;
  result = 0;
  if ( v8 || v4 < v6 )
    return result;
  v10 = *(a1 + 3);
  v11 = *(a1 + 2);
  v12 = v10 | (v11 << 8);
  if ( v4 - v6 < (2 * v12) )
    return 0;
  if ( v12 )
  {
    v13 = (a1 + 4);
    while ( (OT::OffsetTo<OT::Coverage,OT::IntType<unsigned short,2u>>::sanitize(v13, a2, a1) & 1) != 0 )
    {
      --v12;
      v13 += 2;
      if ( !v12 )
      {
        v11 = *(a1 + 2);
        v10 = *(a1 + 3);
        v2 = *(a2 + 8);
        goto LABEL_12;
      }
    }
    return 0;
  }
LABEL_12:
  v14 = 2 * (v10 & 0xFFFFFFFFFFFF00FFLL | (v11 << 8));
  v15 = (v14 + a1 + 4);
  if ( v2 > v15 )
    return 0;
  v16 = *(a2 + 16);
  if ( v16 < v15 || (v16 - v15) < 2 )
    return 0;
  v17 = v14 + a1 + 6;
  result = 0;
  if ( v2 > v17 || v16 < v17 )
    return result;
  v18 = *(v14 + a1 + 5);
  v19 = *v15;
  v20 = v18 | (*(v14 + a1 + 4) << 8);
  if ( v16 - v17 < (2 * v20) )
    return 0;
  if ( v20 )
  {
    v21 = (v14 + a1 + 6);
    while ( (OT::OffsetTo<OT::Coverage,OT::IntType<unsigned short,2u>>::sanitize(v21, a2, a1) & 1) != 0 )
    {
      --v20;
      v21 += 2;
      if ( !v20 )
      {
        v19 = *v15;
        v18 = *(v14 + a1 + 5);
        goto LABEL_23;
      }
    }
    return 0;
  }
LABEL_23:
  if ( !(v18 & 0xFFFF00FF | (v19 << 8)) )
    return 0;
  v22 = v18 & 0xFFFFFFFFFFFF00FFLL | (v19 << 8);
  v23 = *(a2 + 8);
  v24 = 2 * v22;
  v25 = &v15[v24 + 2];
  if ( v23 > v25 )
    return 0;
  v26 = *(a2 + 16);
  if ( v26 < v25 || (v26 - v25) < 2 )
    return 0;
  v27 = v25 + 2;
  result = 0;
  if ( v23 > (v25 + 2) || v26 < v27 )
    return result;
  v28 = v25[1];
  v29 = *v25;
  v30 = v28 | (*v25 << 8);
  if ( v26 - v27 < (2 * v30) )
    return 0;
  if ( v30 )
  {
    v31 = (v24 + v14 + a1 + 8);
    while ( (OT::OffsetTo<OT::Coverage,OT::IntType<unsigned short,2u>>::sanitize(v31, a2, a1) & 1) != 0 )
    {
      --v30;
      v31 += 2;
      if ( !v30 )
      {
        v29 = *v25;
        v28 = v25[1];
        v23 = *(a2 + 8);
        goto LABEL_35;
      }
    }
    return 0;
  }
LABEL_35:
  v32 = &v25[2 * (v28 & 0xFFFFFFFFFFFF00FFLL | (v29 << 8)) + 2];
  if ( v23 > v32 )
    return 0;
  v33 = *(a2 + 16);
  if ( v33 < v32 || (v33 - v32) < 2 )
    return 0;
  v34 = v32 + 2;
  result = 0;
  if ( v23 <= (v32 + 2) && v33 >= v34 )
    return v33 - v34 >= (4 * (v32[1] | (*v32 << 8)));
  return result;
}

//----- (00000000009AF3E4) ----------------------------------------------------
__int64 __fastcall OT::ChainContextFormat3::closure(unsigned __int8 *a1, __int64 a2)
{
  unsigned __int64 v4; // x22
  unsigned __int8 *v5; // x22
  unsigned __int8 v6; // t1
  __int64 v7; // x1
  unsigned __int8 *v8; // x8
  unsigned __int64 v9; // x8
  bool v10; // zf
  unsigned __int8 *v11; // x8
  unsigned __int8 *v12; // x0
  __int64 result; // x0
  int v14; // w28
  unsigned __int8 v15; // w27
  unsigned __int64 v16; // x23
  unsigned __int64 v17; // x24
  unsigned __int64 v18; // x26
  __int64 v19; // x8
  unsigned __int8 v20; // w21
  __int64 v21; // x22
  unsigned __int8 *v22; // x25
  unsigned __int64 v23; // x9
  unsigned __int8 *v24; // x0
  unsigned int v25; // w28
  unsigned __int8 *v26; // x10
  __int64 v27; // x24
  unsigned __int8 *v28; // x25
  unsigned __int8 *v29; // x27
  unsigned __int64 v30; // x9
  unsigned __int8 *v31; // x0
  unsigned __int8 *v32; // x24
  unsigned __int8 *v33; // x25
  unsigned __int64 v34; // x9
  unsigned __int8 *v35; // x0
  unsigned __int64 v36; // x22
  int v37; // w8
  unsigned __int8 *v38; // x20
  __int64 (__fastcall *v39)(__int64, _QWORD); // x9
  unsigned __int8 v40; // w10
  int v41; // w1
  __int64 v42; // [xsp+0h] [xbp-60h]
  unsigned __int64 v43; // [xsp+8h] [xbp-58h]

  v43 = 2 * (a1[3] | (a1[2] << 8));
  v4 = &a1[v43 + 2];
  v6 = *(v4 + 2);
  v5 = (v4 + 2);
  v7 = *(a2 + 8);
  v8 = v5 + 2;
  if ( !(v5[1] | (v6 << 8)) )
    v8 = &OT::_NullPool;
  v9 = v8[1] | (*v8 << 8);
  v10 = v9 == 0;
  v11 = &a1[v9];
  if ( v10 )
    v12 = &OT::_NullPool;
  else
    v12 = v11;
  result = OT::Coverage::intersects(v12, v7);
  if ( (result & 1) != 0 )
  {
    v14 = v5[1];
    v15 = *v5;
    v16 = 2 * (v5[1] | (*v5 << 8));
    v17 = a1[3] | (a1[2] << 8);
    v18 = v5[v16 + 3] | (v5[v16 + 2] << 8);
    v19 = &v5[2 * v18 + 2 + v16];
    v20 = *(v19 + 2);
    v21 = *(v19 + 3);
    v42 = 2 * v18;
    if ( v17 )
    {
      v22 = a1 + 5;
      while ( 1 )
      {
        v23 = *v22 | (*(v22 - 1) << 8);
        v24 = v23 ? &a1[v23] : &OT::_NullPool;
        result = OT::Coverage::intersects(v24, *(a2 + 8));
        if ( (result & 1) == 0 )
          break;
        --v17;
        v22 += 2;
        if ( !v17 )
          goto LABEL_14;
      }
    }
    else
    {
LABEL_14:
      v25 = v14 & 0xFFFF00FF | (v15 << 8);
      v26 = &OT::_NullPool;
      if ( !v25 || (v27 = v25 - 1, v25 == 1) )
      {
LABEL_22:
        if ( v18 )
        {
          v32 = &a1[v16 + 9 + v43];
          while ( 1 )
          {
            v33 = v26;
            v34 = *v32 | (*(v32 - 1) << 8);
            v35 = v34 ? &a1[v34] : v26;
            result = OT::Coverage::intersects(v35, *(a2 + 8));
            if ( (result & 1) == 0 )
              break;
            --v18;
            v32 += 2;
            v26 = v33;
            if ( !v18 )
              goto LABEL_29;
          }
        }
        else
        {
LABEL_29:
          v36 = v21 & 0xFFFFFFFFFFFF00FFLL | (v20 << 8);
          if ( v36 )
          {
            v37 = *(a2 + 24);
            v38 = &a1[v42 + 13 + v16 + v43];
            if ( v37 )
              goto LABEL_33;
            while ( 1 )
            {
              --v36;
              v38 += 4;
              if ( !v36 )
                break;
              if ( v37 )
              {
LABEL_33:
                v39 = *(a2 + 16);
                if ( v39 )
                {
                  v40 = *(v38 - 1);
                  v41 = *v38;
                  *(a2 + 24) = v37 - 1;
                  result = v39(a2, v41 & 0xFFFF00FF | (v40 << 8));
                  v37 = *(a2 + 24) + 1;
                  *(a2 + 24) = v37;
                }
              }
            }
          }
        }
      }
      else
      {
        v28 = &a1[v43 + 9];
        while ( 1 )
        {
          v29 = v26;
          v30 = *v28 | (*(v28 - 1) << 8);
          v31 = v30 ? &a1[v30] : v26;
          result = OT::Coverage::intersects(v31, *(a2 + 8));
          if ( (result & 1) == 0 )
            break;
          --v27;
          v28 += 2;
          v26 = v29;
          if ( !v27 )
            goto LABEL_22;
        }
      }
    }
  }
  return result;
}

//----- (0000000000A119E4) ----------------------------------------------------
__int64 __fastcall OT::ChainContextFormat3::apply(__int64 a1, __int64 a2)
{
  __int64 v2; // x8
  __int64 v4; // x11
  unsigned __int8 v5; // w23
  int v6; // w28
  unsigned __int8 *v7; // x12
  __int64 v8; // x14
  unsigned __int64 v9; // x8
  unsigned __int64 v10; // x8
  unsigned __int8 v11; // w9
  unsigned __int8 v12; // t1
  unsigned int v13; // w11
  unsigned __int8 *v15; // x13
  unsigned int v16; // w1
  unsigned __int64 v17; // x13
  int v18; // w13
  int v19; // w13
  int v20; // w14
  int v21; // w16
  int v22; // w17
  int v23; // w16
  unsigned int v24; // w13
  int v25; // w15
  int v26; // w0
  int v27; // w2
  int v28; // w3
  unsigned int v29; // w17
  unsigned __int8 *v30; // x12
  int v31; // w0
  unsigned __int64 v33; // x27
  unsigned __int8 v34; // w21
  unsigned __int64 v35; // x27
  unsigned __int8 v36; // t1
  unsigned __int64 v37; // x9
  char matched; // w8
  __int64 v39; // x9
  unsigned int v40; // w28
  __int64 v41; // x8
  __int64 v42; // x10
  __int64 v43; // x8
  __int64 v44; // x11
  unsigned int v45; // w8
  unsigned int v46; // w12
  char v47; // w14
  __int64 v48; // x1
  __int64 v49; // x25
  __int64 v50; // x26
  unsigned int *v51; // x24
  __int64 v52; // x1
  __int64 (__fastcall *v53)(_QWORD, __int64, _QWORD); // x8
  int v54; // w25
  int v55; // w8
  unsigned int v56; // w8
  int v57; // w23
  int v58; // w9
  int v59; // w28
  char v60; // w11
  int v61; // w21
  __int64 (__fastcall *v62)(_QWORD); // x8
  __int64 v63; // x1
  __int64 v64; // x25
  __int64 v65; // x26
  int may_skip; // w0
  int v67; // w22
  __int64 v68; // x1
  int v69; // w8
  int v70; // [xsp+10h] [xbp-180h]
  unsigned __int8 v71; // [xsp+14h] [xbp-17Ch]
  unsigned __int64 v72; // [xsp+18h] [xbp-178h]
  int v73; // [xsp+20h] [xbp-170h]
  unsigned int v74; // [xsp+24h] [xbp-16Ch]
  __int64 v75; // [xsp+28h] [xbp-168h]
  int32x4_t v76[16]; // [xsp+34h] [xbp-15Ch] BYREF
  int v77[3]; // [xsp+134h] [xbp-5Ch] BYREF

  v2 = *(a2 + 24);
  v4 = *(v2 + 168);
  v5 = *(a1 + 2);
  v6 = *(a1 + 3);
  v7 = &OT::_NullPool;
  v8 = 20LL * *(v2 + 148);
  v9 = a1 + 2 + 2 * (*(a1 + 3) | (v5 << 8));
  v12 = *(v9 + 2);
  v10 = v9 + 2;
  v11 = v12;
  v13 = *(v4 + v8);
  v15 = (v10 + 2);
  v16 = *(v10 + 1) | (v12 << 8);
  if ( !v16 )
    v15 = &OT::_NullPool;
  v17 = v15[1] | (*v15 << 8);
  if ( v17 )
    v7 = (a1 + v17);
  v18 = v7[1] | (*v7 << 8);
  if ( v18 != 2 )
  {
    if ( v18 == 1 )
    {
      v19 = 0;
      v20 = v7[3] | (v7[2] << 8);
      while ( v19 < v20 )
      {
        v21 = (v20 - 1 + v19) / 2;
        v22 = v13 - (v7[2 * v21 + 5] | (v7[2 * v21 + 4] << 8));
        if ( v22 < 0 )
        {
          v20 = (v20 - 1 + v19) / 2;
        }
        else
        {
          v19 = v21 + 1;
          if ( !v22 )
            goto LABEL_27;
        }
      }
    }
    goto LABEL_28;
  }
  v23 = 0;
  v24 = v7[3] | (v7[2] << 8);
  v25 = v24;
LABEL_14:
  v26 = v25 - 1;
  do
  {
    if ( v23 >= v25 )
      goto LABEL_28;
    v27 = v26 + v23;
    if ( v26 + v23 >= 0 )
      v28 = v26 + v23;
    else
      v28 = v27 + 1;
    v29 = v28 >> 1;
    if ( (v7[6 * (v28 >> 1) + 5] | (v7[6 * (v28 >> 1) + 4] << 8)) > v13 )
    {
      v25 = v28 >> 1;
      goto LABEL_14;
    }
    v23 = v29 + 1;
  }
  while ( (v7[6 * (v28 >> 1) + 7] | (v7[6 * (v28 >> 1) + 6] << 8)) < v13 );
  if ( (v27 + 3) < 2 )
    goto LABEL_28;
  v30 = &v7[6 * v29 + 4];
  if ( v24 <= v29 )
    v30 = &OT::_NullRangeRecord;
  v21 = (v30[5] | (v30[4] << 8)) + v13 - (v30[1] | (*v30 << 8));
LABEL_27:
  if ( v21 == -1 )
    goto LABEL_28;
  v33 = v10 + 2 * (*(v10 + 1) | (v11 << 8));
  v36 = *(v33 + 2);
  v35 = v33 + 2;
  v34 = v36;
  v75 = *(v35 + 1);
  v37 = v35 + 2 * (v75 & 0xFFFFFFFFFFFF00FFLL | (v36 << 8));
  v72 = v37;
  v71 = *(v37 + 2);
  v73 = *(v37 + 3);
  v74 = v16;
  v77[0] = 0;
  matched = OT::match_input(a2, v16, v10 + 4, OT::match_coverage, a1, v77, v76, 0, 0);
  LOBYTE(v31) = 0;
  if ( (matched & 1) == 0 )
    return v31 & 1;
  v39 = *(a2 + 24);
  v40 = v6 & 0xFFFF00FF | (v5 << 8);
  if ( *(v39 + 145) )
    v41 = 156;
  else
    v41 = 148;
  v42 = *(v39 + v41);
  v43 = *(a2 + 152);
  *(a2 + 200) = v40;
  *(a2 + 144) = v42;
  v44 = *(v43 + 24);
  v45 = *(v44 + 152);
  *(a2 + 204) = v45;
  v46 = *(v44 + 148);
  if ( v46 == v42 )
    v47 = *(*(v44 + 168) + 20 * v42 + 15);
  else
    v47 = 0;
  *(a2 + 172) = v47;
  *(a2 + 176) = OT::match_coverage;
  *(a2 + 184) = a1;
  *(a2 + 192) = a1 + 4;
  if ( !v40 )
  {
LABEL_57:
    v57 = v77[0];
    v58 = v77[0] + *(v39 + 148) - 1;
    v59 = v75 & 0xFFFF00FF | (v34 << 8);
    *(a2 + 144) = v58;
    *(a2 + 200) = v59;
    *(a2 + 204) = v45;
    if ( v46 == v58 )
      v60 = *(*(v44 + 168) + 20LL * v46 + 15);
    else
      v60 = 0;
    *(a2 + 172) = v60;
    *(a2 + 176) = OT::match_coverage;
    *(a2 + 184) = a1;
    *(a2 + 192) = v35 + 2;
    if ( !v59 )
    {
LABEL_78:
      LOBYTE(v31) = OT::apply_lookup(a2, v74, v76, v73 & 0xFFFF00FF | (v71 << 8), v72 + 4, v57);
      return v31 & 1;
    }
    if ( v59 + v58 >= v45 )
      goto LABEL_28;
    v61 = 0;
    while ( 1 )
    {
      v63 = *(a2 + 152);
      v64 = (v58 + 1);
      *(a2 + 144) = v64;
      v65 = *(*(v63 + 24) + 168LL);
      may_skip = OT::hb_apply_context_t::matcher_t::may_skip((a2 + 160), v63, v65 + 20LL * v64);
      if ( may_skip == 1 )
        goto LABEL_66;
      v67 = may_skip;
      if ( (*(a2 + 168) & *(v65 + 20 * v64 + 4)) == 0
        || (v68 = *(a2 + 192), *(a2 + 172)) && *(a2 + 172) != *(v65 + 20 * v64 + 15) )
      {
LABEL_65:
        if ( !v67 )
          goto LABEL_28;
        goto LABEL_66;
      }
      v62 = *(a2 + 176);
      if ( v62 )
      {
        if ( (v62(*(v65 + 20LL * v64)) & 1) == 0 )
          goto LABEL_65;
        v68 = *(a2 + 192);
LABEL_75:
        ++v61;
        v69 = *(a2 + 200) - 1;
        *(a2 + 200) = v69;
        *(a2 + 192) = v68 + 2;
        if ( v61 == v59 )
          goto LABEL_78;
        v58 = *(a2 + 144);
        LOBYTE(v31) = 0;
        if ( (v69 + v58) >= *(a2 + 204) )
          return v31 & 1;
      }
      else
      {
        if ( !may_skip )
          goto LABEL_75;
LABEL_66:
        v58 = *(a2 + 144);
        if ( (*(a2 + 200) + v58) >= *(a2 + 204) )
          goto LABEL_28;
      }
    }
  }
  if ( v42 >= v40 )
  {
    v70 = 0;
    do
    {
      while ( 1 )
      {
        v48 = *(a2 + 152);
        v49 = (v42 - 1);
        *(a2 + 144) = v49;
        v50 = *(*(v48 + 24) + 176LL);
        v51 = (v50 + 20LL * v49);
        v31 = OT::hb_apply_context_t::matcher_t::may_skip((a2 + 160), v48, v51);
        if ( v31 == 1 )
          goto LABEL_41;
        if ( (*(a2 + 168) & *(v50 + 20 * v49 + 4)) == 0
          || (v52 = *(a2 + 192), *(a2 + 172)) && *(a2 + 172) != *(v50 + 20 * v49 + 15) )
        {
          if ( !v31 )
            return v31 & 1;
          goto LABEL_41;
        }
        v53 = *(a2 + 176);
        v54 = v31;
        if ( v53 )
          break;
        if ( v31 )
          goto LABEL_41;
LABEL_53:
        v55 = *(a2 + 200);
        *(a2 + 192) = v52 + 2;
        v56 = v55 - 1;
        ++v70;
        *(a2 + 200) = v56;
        if ( v70 == v40 )
        {
          v39 = *(a2 + 24);
          v44 = *(*(a2 + 152) + 24LL);
          v46 = *(v44 + 148);
          v45 = *(v44 + 152);
          goto LABEL_57;
        }
        LODWORD(v42) = *(a2 + 144);
        LOBYTE(v31) = 0;
        if ( v42 < v56 )
          return v31 & 1;
      }
      if ( (v53(*v51, v52, *(a2 + 184)) & 1) != 0 )
      {
        v52 = *(a2 + 192);
        goto LABEL_53;
      }
      if ( !v54 )
        break;
LABEL_41:
      LODWORD(v42) = *(a2 + 144);
    }
    while ( v42 >= *(a2 + 200) );
  }
LABEL_28:
  LOBYTE(v31) = 0;
  return v31 & 1;
}

//----- (0000000000A525FC) ----------------------------------------------------
__int64 __fastcall OT::ChainContextFormat3::collect_glyphs(unsigned __int8 *a1, _QWORD *a2)
{
  unsigned __int8 *v2; // x21
  unsigned __int64 v4; // x22
  unsigned __int8 *v5; // x22
  unsigned __int8 v6; // t1
  __int64 v7; // x1
  unsigned __int8 *v9; // x8
  unsigned __int64 v10; // x8
  bool v11; // zf
  unsigned __int8 *v12; // x8
  unsigned __int8 *v13; // x0
  __int64 result; // x0
  int v15; // w28
  unsigned __int64 v16; // x27
  unsigned __int64 v17; // x26
  __int64 v18; // x9
  unsigned __int8 v19; // w22
  __int64 v20; // x24
  __int64 v21; // x21
  unsigned __int8 *v22; // x25
  unsigned __int8 v23; // w8
  int v24; // t1
  unsigned __int64 v25; // x9
  unsigned __int8 *v26; // x0
  unsigned __int64 v27; // x24
  __int64 v28; // x22
  __int64 v29; // x21
  unsigned __int8 *v30; // x25
  unsigned __int8 v31; // w8
  int v32; // t1
  unsigned __int64 v33; // x9
  unsigned __int8 *v34; // x0
  __int64 v35; // x21
  unsigned __int8 *v36; // x22
  unsigned __int8 v37; // w8
  int v38; // t1
  unsigned __int64 v39; // x9
  unsigned __int8 *v40; // x0
  unsigned __int8 *v41; // x20
  unsigned __int8 v42; // w8
  int v43; // t1
  __int64 v44; // [xsp+8h] [xbp-68h]
  unsigned __int64 v45; // [xsp+10h] [xbp-60h]
  unsigned __int64 v46; // [xsp+18h] [xbp-58h]

  v2 = a1 + 2;
  v46 = 2 * (a1[3] | (a1[2] << 8));
  v4 = &a1[v46 + 2];
  v6 = *(v4 + 2);
  v5 = (v4 + 2);
  v7 = a2[2];
  v9 = v5 + 2;
  if ( !(v5[1] | (v6 << 8)) )
    v9 = &OT::_NullPool;
  v10 = v9[1] | (*v9 << 8);
  v11 = v10 == 0;
  v12 = &a1[v10];
  if ( v11 )
    v13 = &OT::_NullPool;
  else
    v13 = v12;
  result = OT::Coverage::add_coverage<hb_set_t>(v13, v7);
  v45 = 2 * (v5[1] | (*v5 << 8));
  v15 = v5[1] | (*v5 << 8);
  v16 = a1[3] | (*v2 << 8);
  v17 = v5[v45 + 3] | (v5[v45 + 2] << 8);
  v18 = &v5[2 * v17 + 2 + v45];
  v19 = *(v18 + 2);
  v20 = *(v18 + 3);
  v44 = 2 * v17;
  if ( v16 )
  {
    v21 = a2[1];
    v22 = a1 + 5;
    do
    {
      v23 = *(v22 - 1);
      v24 = *v22;
      v22 += 2;
      v25 = v24 & 0xFFFF00FF | (v23 << 8);
      if ( v25 )
        v26 = &a1[v25];
      else
        v26 = &OT::_NullPool;
      result = OT::Coverage::add_coverage<hb_set_t>(v26, v21);
      --v16;
    }
    while ( v16 );
  }
  v27 = v20 & 0xFFFFFFFFFFFF00FFLL | (v19 << 8);
  if ( v15 )
  {
    v28 = (v15 - 1);
    if ( v15 != 1 )
    {
      v29 = a2[2];
      v30 = &a1[v46 + 9];
      do
      {
        v31 = *(v30 - 1);
        v32 = *v30;
        v30 += 2;
        v33 = v32 & 0xFFFF00FF | (v31 << 8);
        if ( v33 )
          v34 = &a1[v33];
        else
          v34 = &OT::_NullPool;
        result = OT::Coverage::add_coverage<hb_set_t>(v34, v29);
        --v28;
      }
      while ( v28 );
    }
  }
  if ( v17 )
  {
    v35 = a2[3];
    v36 = &a1[v45 + 9 + v46];
    do
    {
      v37 = *(v36 - 1);
      v38 = *v36;
      v36 += 2;
      v39 = v38 & 0xFFFF00FF | (v37 << 8);
      if ( v39 )
        v40 = &a1[v39];
      else
        v40 = &OT::_NullPool;
      result = OT::Coverage::add_coverage<hb_set_t>(v40, v35);
      --v17;
    }
    while ( v17 );
  }
  if ( v27 )
  {
    v41 = &a1[v44 + 13 + v45 + v46];
    do
    {
      v42 = *(v41 - 1);
      v43 = *v41;
      v41 += 4;
      result = OT::hb_collect_glyphs_context_t::recurse(a2, v43 & 0xFFFF00FF | (v42 << 8));
      --v27;
    }
    while ( v27 );
  }
  return result;
}
