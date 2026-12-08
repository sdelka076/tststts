//
// Group: OTChainRule
// Total functions: 4
//

//----- (0000000000983324) ----------------------------------------------------
__int64 __fastcall OT::ChainRule::closure(__int64 result, __int64 a2, __int64 a3)
{
  __int64 v3; // x10
  __int64 v5; // x20
  unsigned __int64 v6; // x25
  __int64 v7; // x11
  unsigned __int64 v8; // x8
  unsigned __int64 v9; // x8
  unsigned __int8 v10; // t1
  __int64 (__fastcall *v11)(_QWORD, __int64, __int64); // x27
  __int64 v13; // x26
  unsigned __int8 *v14; // x8
  unsigned __int64 v15; // x28
  unsigned __int8 *v16; // x8
  __int64 v17; // x9
  __int64 v18; // x24
  __int64 v19; // x22
  __int64 v20; // x23
  __int64 v21; // x25
  __int64 v22; // x22
  __int64 v23; // x26
  __int64 v24; // x23
  __int64 v25; // x21
  __int64 v26; // x22
  __int64 v27; // x26
  __int64 v28; // x25
  __int64 v29; // x23
  unsigned __int64 v30; // x24
  int v31; // w8
  unsigned __int8 *v32; // x20
  __int64 (__fastcall *v33)(__int64, _QWORD); // x9
  unsigned __int8 v34; // w10
  int v35; // w1
  __int64 v36; // [xsp+0h] [xbp-70h]
  __int64 v37; // [xsp+8h] [xbp-68h]
  __int64 v38; // [xsp+8h] [xbp-68h]
  __int64 v39; // [xsp+10h] [xbp-60h]
  __int64 v40; // [xsp+10h] [xbp-60h]
  __int64 v41; // [xsp+18h] [xbp-58h]

  v3 = 2;
  v5 = result;
  v6 = *(result + 1) | (*result << 8);
  v7 = 2 * v6;
  v8 = 2 * v6 + result;
  v10 = *(v8 + 2);
  v9 = v8 + 2;
  v11 = *a3;
  v13 = *(v9 + 1) | (v10 << 8);
  if ( v13 )
    v3 = 2 * v13;
  v14 = (v9 + v3);
  v15 = v14[1] | (*v14 << 8);
  v16 = &v14[2 * v15];
  v41 = 2 * v15;
  v17 = v16[2];
  v18 = v16[3];
  if ( v6 )
  {
    v37 = v16[2];
    v39 = v3;
    v19 = *(a3 + 8);
    v36 = 2 * v6;
    v20 = result + 2;
    while ( 1 )
    {
      result = v11(*(a2 + 8), v20, v19);
      if ( (result & 1) == 0 )
        break;
      --v6;
      v20 += 2;
      if ( !v6 )
      {
        v11 = *a3;
        v7 = v36;
        v17 = v37;
        v3 = v39;
        goto LABEL_8;
      }
    }
  }
  else
  {
LABEL_8:
    if ( !v13 || (v21 = (v13 - 1), v13 == 1) )
    {
LABEL_14:
      if ( v15 )
      {
        v25 = *(a3 + 24);
        v26 = v3 + v7 + v5 + 4;
        while ( 1 )
        {
          v27 = v17;
          v28 = v3;
          v29 = v7;
          result = v11(*(a2 + 8), v26, v25);
          if ( (result & 1) == 0 )
            break;
          --v15;
          v26 += 2;
          v7 = v29;
          v3 = v28;
          v17 = v27;
          if ( !v15 )
            goto LABEL_18;
        }
      }
      else
      {
LABEL_18:
        v30 = v18 & 0xFFFFFFFFFFFF00FFLL | (v17 << 8);
        if ( v30 )
        {
          v31 = *(a2 + 24);
          v32 = (v3 + v41 + v7 + v5 + 9);
          if ( v31 )
            goto LABEL_22;
          while ( 1 )
          {
            --v30;
            v32 += 4;
            if ( !v30 )
              break;
            if ( v31 )
            {
LABEL_22:
              v33 = *(a2 + 16);
              if ( v33 )
              {
                v34 = *(v32 - 1);
                v35 = *v32;
                *(a2 + 24) = v31 - 1;
                result = v33(a2, v35 & 0xFFFF00FF | (v34 << 8));
                v31 = *(a2 + 24) + 1;
                *(a2 + 24) = v31;
              }
            }
          }
        }
      }
    }
    else
    {
      v38 = v17;
      v40 = v3;
      v22 = *(a3 + 16);
      v23 = v7;
      v24 = v7 + v5 + 4;
      while ( 1 )
      {
        result = v11(*(a2 + 8), v24, v22);
        if ( (result & 1) == 0 )
          break;
        --v21;
        v24 += 2;
        if ( !v21 )
        {
          v11 = *a3;
          v17 = v38;
          v3 = v40;
          v7 = v23;
          goto LABEL_14;
        }
      }
    }
  }
  return result;
}

//----- (00000000009B05CC) ----------------------------------------------------
bool __fastcall OT::ChainRule::sanitize(unsigned __int8 *a1, __int64 a2)
{
  unsigned __int64 v2; // x10
  unsigned __int64 v3; // x9
  unsigned __int8 *v5; // x11
  _BOOL8 result; // x0
  unsigned __int8 *v7; // x8
  __int64 v8; // x12
  __int64 v9; // x11
  unsigned __int8 *v10; // x8
  unsigned __int8 *v11; // x11
  unsigned __int8 *v12; // x8
  unsigned __int8 *v13; // x11

  v2 = *(a2 + 8);
  if ( v2 > a1 )
    return 0;
  v3 = *(a2 + 16);
  if ( v3 < a1 || (v3 - a1) < 2 )
    return 0;
  v5 = a1 + 2;
  result = 0;
  if ( v2 > (a1 + 2) || v3 < v5 )
    return result;
  if ( v3 - v5 < (2 * (a1[1] | (*a1 << 8))) )
    return 0;
  v7 = &a1[2 * (a1[1] | (*a1 << 8)) + 2];
  result = 0;
  if ( v2 > v7 || v3 < v7 )
    return result;
  if ( (v3 - v7) < 2 )
    return 0;
  v8 = v7[1] | (*v7 << 8);
  if ( v3 - v7 < (2 * v8) )
    return 0;
  v9 = 2 * v8;
  if ( !v8 )
    v9 = 2;
  v10 = &v7[v9];
  result = 0;
  if ( v2 > v10 || v3 < v10 )
    return result;
  if ( (v3 - v10) < 2 )
    return 0;
  v11 = v10 + 2;
  result = 0;
  if ( v2 <= (v10 + 2) && v3 >= v11 )
  {
    if ( v3 - v11 < (2 * (v10[1] | (*v10 << 8))) )
      return 0;
    v12 = &v10[2 * (v10[1] | (*v10 << 8)) + 2];
    result = 0;
    if ( v2 <= v12 && v3 >= v12 )
    {
      if ( (v3 - v12) < 2 )
        return 0;
      v13 = v12 + 2;
      result = 0;
      if ( v2 <= (v12 + 2) && v3 >= v13 )
        return v3 - v13 >= (4 * (v12[1] | (*v12 << 8)));
    }
  }
  return result;
}

//----- (00000000009E4620) ----------------------------------------------------
__int64 __fastcall OT::ChainRule::apply(unsigned __int8 *a1, __int64 a2, __int64 *a3)
{
  int v3; // w26
  unsigned __int8 v4; // w24
  __int64 *v5; // x21
  unsigned __int8 *v6; // x8
  unsigned __int8 *v7; // x8
  unsigned __int8 v8; // t1
  __int64 v11; // x20
  __int64 v12; // x9
  unsigned __int8 *v13; // x28
  unsigned __int8 v14; // w22
  unsigned __int64 v15; // x9
  unsigned __int8 v16; // w10
  int v17; // w25
  char matched; // w8
  char v19; // w0
  __int64 v20; // x9
  unsigned int v21; // w26
  __int128 v22; // q0
  __int64 v23; // x8
  __int64 v24; // x11
  __int64 v25; // x8
  __int64 v26; // x10
  unsigned int v27; // w8
  unsigned int v28; // w12
  char v29; // w14
  int v30; // w10
  __int64 (__fastcall *v31)(_QWORD); // x8
  __int64 v32; // x1
  __int64 v33; // x21
  __int64 v34; // x22
  int may_skip; // w0
  int v36; // w24
  __int64 v37; // x1
  unsigned int v38; // w8
  __int64 v39; // x11
  int v40; // w23
  __int64 v41; // x14
  int v42; // w9
  int v43; // w16
  char v44; // w10
  int v45; // w21
  __int64 (__fastcall *v46)(_QWORD); // x8
  __int64 v47; // x1
  __int64 v48; // x27
  __int64 v49; // x28
  int v50; // w0
  int v51; // w24
  __int64 v52; // x1
  int v53; // w8
  __int64 *v55; // [xsp+10h] [xbp-190h]
  unsigned __int8 v56; // [xsp+18h] [xbp-188h]
  int v57; // [xsp+24h] [xbp-17Ch]
  int v58; // [xsp+28h] [xbp-178h]
  int v59; // [xsp+28h] [xbp-178h]
  unsigned __int8 v60; // [xsp+2Ch] [xbp-174h]
  unsigned __int64 v61; // [xsp+30h] [xbp-170h]
  __int64 v62; // [xsp+38h] [xbp-168h]
  int v63; // [xsp+38h] [xbp-168h]
  int32x4_t v64[16]; // [xsp+44h] [xbp-15Ch] BYREF
  int v65[3]; // [xsp+144h] [xbp-5Ch] BYREF

  v3 = a1[1];
  v4 = *a1;
  v5 = a3;
  v6 = &a1[2 * (a1[1] | (*a1 << 8))];
  v8 = v6[2];
  v7 = v6 + 2;
  v11 = v7[1] | (v8 << 8);
  v12 = 2 * v11;
  if ( !v11 )
    v12 = 2;
  v13 = &v7[v12];
  v14 = v7[v12];
  v62 = v7[v12 + 1];
  v15 = &v7[2 * (v62 & 0xFFFFFFFFFFFF00FFLL | (v14 << 8)) + v12];
  v16 = *(v15 + 2);
  v17 = *(v15 + 3);
  v65[0] = 0;
  v60 = v16;
  v61 = v15;
  matched = OT::match_input(a2, v11, (v7 + 2), *a3, a3[2], v65, v64, 0, 0);
  v19 = 0;
  if ( (matched & 1) == 0 )
    return v19 & 1;
  v20 = *(a2 + 24);
  v21 = v3 & 0xFFFF00FF | (v4 << 8);
  v22 = *v5;
  if ( *(v20 + 145) )
    v23 = 156;
  else
    v23 = 148;
  v24 = *(v20 + v23);
  v25 = *(a2 + 152);
  *(a2 + 200) = v21;
  *(a2 + 144) = v24;
  v26 = *(v25 + 24);
  v27 = *(v26 + 152);
  *(a2 + 204) = v27;
  v28 = *(v26 + 148);
  if ( v28 == v24 )
    v29 = *(*(v26 + 168) + 20 * v24 + 15);
  else
    v29 = 0;
  *(a2 + 172) = v29;
  *(a2 + 176) = v22;
  *(a2 + 192) = a1 + 2;
  if ( !v21 )
  {
    v39 = v22;
    goto LABEL_30;
  }
  if ( v24 < v21 )
    goto LABEL_51;
  v30 = 0;
  v58 = v17;
  v55 = v5;
  v56 = v14;
  while ( 2 )
  {
    v57 = v30;
    while ( 1 )
    {
      v32 = *(a2 + 152);
      v33 = (v24 - 1);
      *(a2 + 144) = v33;
      v34 = *(*(v32 + 24) + 176LL);
      may_skip = OT::hb_apply_context_t::matcher_t::may_skip((a2 + 160), v32, v34 + 20LL * v33);
      if ( may_skip == 1 )
        goto LABEL_17;
      v36 = may_skip;
      if ( (*(a2 + 168) & *(v34 + 20 * v33 + 4)) == 0 )
        goto LABEL_16;
      v37 = *(a2 + 192);
      if ( *(a2 + 172) )
      {
        if ( *(a2 + 172) != *(v34 + 20 * v33 + 15) )
          goto LABEL_16;
      }
      v31 = *(a2 + 176);
      if ( v31 )
        break;
      if ( !may_skip )
        goto LABEL_26;
LABEL_17:
      LODWORD(v24) = *(a2 + 144);
      if ( v24 < *(a2 + 200) )
        goto LABEL_51;
    }
    if ( (v31(*(v34 + 20LL * v33)) & 1) == 0 )
    {
LABEL_16:
      if ( !v36 )
        goto LABEL_51;
      goto LABEL_17;
    }
    v37 = *(a2 + 192);
LABEL_26:
    v17 = v58;
    v14 = v56;
    v30 = v57 + 1;
    v38 = *(a2 + 200) - 1;
    *(a2 + 200) = v38;
    *(a2 + 192) = v37 + 2;
    if ( v57 + 1 != v21 )
    {
      LODWORD(v24) = *(a2 + 144);
      v19 = 0;
      if ( v24 < v38 )
        return v19 & 1;
      continue;
    }
    break;
  }
  v5 = v55;
  v20 = *(a2 + 24);
  v26 = *(*(a2 + 152) + 24LL);
  v39 = *v55;
  v28 = *(v26 + 148);
  v27 = *(v26 + 152);
LABEL_30:
  v40 = v65[0];
  v41 = v5[3];
  v42 = v65[0] + *(v20 + 148) - 1;
  v43 = v62 & 0xFFFF00FF | (v14 << 8);
  *(a2 + 144) = v42;
  *(a2 + 200) = v43;
  *(a2 + 204) = v27;
  if ( v28 == v42 )
    v44 = *(*(v26 + 168) + 20LL * v28 + 15);
  else
    v44 = 0;
  *(a2 + 172) = v44;
  *(a2 + 176) = v39;
  *(a2 + 184) = v41;
  *(a2 + 192) = v13 + 2;
  if ( v43 )
  {
    if ( v43 + v42 < v27 )
    {
      v63 = v62 & 0xFFFF00FF | (v14 << 8);
      v45 = 0;
      v59 = v17;
      while ( 1 )
      {
        v47 = *(a2 + 152);
        v48 = (v42 + 1);
        *(a2 + 144) = v48;
        v49 = *(*(v47 + 24) + 168LL);
        v50 = OT::hb_apply_context_t::matcher_t::may_skip((a2 + 160), v47, v49 + 20LL * v48);
        if ( v50 == 1 )
          goto LABEL_39;
        v51 = v50;
        if ( (*(a2 + 168) & *(v49 + 20 * v48 + 4)) == 0
          || (v52 = *(a2 + 192), *(a2 + 172)) && *(a2 + 172) != *(v49 + 20 * v48 + 15) )
        {
LABEL_38:
          if ( !v51 )
            break;
          goto LABEL_39;
        }
        v46 = *(a2 + 176);
        if ( v46 )
        {
          if ( (v46(*(v49 + 20LL * v48)) & 1) == 0 )
            goto LABEL_38;
          v52 = *(a2 + 192);
LABEL_48:
          v17 = v59;
          ++v45;
          v53 = *(a2 + 200) - 1;
          *(a2 + 200) = v53;
          *(a2 + 192) = v52 + 2;
          if ( v45 == v63 )
            goto LABEL_53;
          v42 = *(a2 + 144);
          v19 = 0;
          if ( (v53 + v42) >= *(a2 + 204) )
            return v19 & 1;
        }
        else
        {
          if ( !v50 )
            goto LABEL_48;
LABEL_39:
          v42 = *(a2 + 144);
          if ( (*(a2 + 200) + v42) >= *(a2 + 204) )
            break;
        }
      }
    }
LABEL_51:
    v19 = 0;
  }
  else
  {
LABEL_53:
    v19 = OT::apply_lookup(a2, v11, v64, v17 & 0xFFFF00FF | (v60 << 8), v61 + 4, v40);
  }
  return v19 & 1;
}

//----- (0000000000A4D798) ----------------------------------------------------
unsigned __int8 *__fastcall OT::ChainRule::collect_glyphs(
        unsigned __int8 *result,
        _QWORD *a2,
        __int64 (__fastcall **a3)(_QWORD, _QWORD, _QWORD))
{
  __int64 v3; // x10
  unsigned __int8 *v4; // x19
  unsigned __int64 v6; // x21
  unsigned __int8 *v7; // x8
  unsigned __int8 *v8; // x8
  unsigned __int8 v9; // t1
  __int64 v10; // x25
  unsigned __int8 *v11; // x8
  unsigned __int64 v12; // x28
  unsigned __int8 *v13; // x8
  unsigned __int8 v14; // w9
  __int64 v15; // x26
  __int64 (__fastcall *v16)(__int64, unsigned __int8 *, _QWORD); // x27
  __int64 v17; // x22
  __int64 (__fastcall *v18)(_QWORD, _QWORD, _QWORD); // x23
  unsigned __int8 *v19; // x24
  unsigned __int64 v20; // x26
  __int64 v21; // x21
  __int64 v22; // x25
  __int64 v23; // x22
  __int64 (__fastcall *v24)(_QWORD, _QWORD, _QWORD); // x23
  __int64 v25; // x24
  __int64 v26; // x24
  __int64 v27; // x22
  __int64 (__fastcall *v28)(_QWORD, _QWORD, _QWORD); // x21
  __int64 v29; // x23
  unsigned __int8 *v30; // x19
  unsigned __int8 v31; // w8
  int v32; // t1
  unsigned __int8 v33; // [xsp+8h] [xbp-78h]
  __int64 v34; // [xsp+10h] [xbp-70h]
  __int64 v35; // [xsp+18h] [xbp-68h]
  __int64 v36; // [xsp+20h] [xbp-60h]
  __int64 (__fastcall **v37)(_QWORD, _QWORD, _QWORD); // [xsp+28h] [xbp-58h]

  v3 = 2;
  v4 = result;
  v6 = result[1] | (*result << 8);
  v36 = 2 * v6;
  v7 = &result[2 * v6];
  v9 = v7[2];
  v8 = v7 + 2;
  v37 = a3;
  v10 = v8[1] | (v9 << 8);
  if ( v10 )
    v3 = 2 * v10;
  v11 = &v8[v3];
  v12 = v11[1] | (*v11 << 8);
  v34 = 2 * v12;
  v35 = v3;
  v13 = &v11[2 * v12];
  v14 = v13[2];
  v15 = v13[3];
  v16 = *a3;
  if ( v6 )
  {
    v17 = a2[1];
    v18 = a3[1];
    v19 = result + 2;
    v33 = v13[2];
    do
    {
      result = v16(v17, v19, v18);
      --v6;
      v19 += 2;
    }
    while ( v6 );
    a3 = v37;
    v14 = v33;
    v16 = *v37;
  }
  v20 = v15 & 0xFFFFFFFFFFFF00FFLL | (v14 << 8);
  if ( !v10 || (v21 = (v10 - 1), v10 == 1) )
  {
    v22 = v36;
    v26 = v35;
    if ( !v12 )
      goto LABEL_16;
    goto LABEL_14;
  }
  v22 = v36;
  v23 = a2[2];
  v24 = a3[2];
  v25 = &v4[v36 + 4];
  do
  {
    result = v16(v23, v25, v24);
    --v21;
    v25 += 2;
  }
  while ( v21 );
  a3 = v37;
  v16 = *v37;
  v26 = v35;
  if ( v12 )
  {
LABEL_14:
    v27 = a2[3];
    v28 = a3[3];
    v29 = &v4[v26 + 4 + v22];
    do
    {
      result = v16(v27, v29, v28);
      --v12;
      v29 += 2;
    }
    while ( v12 );
  }
LABEL_16:
  if ( v20 )
  {
    v30 = &v4[v26 + 9 + v34 + v22];
    do
    {
      v31 = *(v30 - 1);
      v32 = *v30;
      v30 += 4;
      result = OT::hb_collect_glyphs_context_t::recurse(a2, v32 & 0xFFFF00FF | (v31 << 8));
      --v20;
    }
    while ( v20 );
  }
  return result;
}
