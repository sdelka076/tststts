//
// Group: OTPairPosFormat2
// Total functions: 2
//

//----- (0000000000A00894) ----------------------------------------------------
__int64 __fastcall OT::PairPosFormat2::apply(unsigned __int8 *a1, __int64 a2)
{
  __int64 v2; // x9
  __int64 v3; // x8
  unsigned __int64 v4; // x11
  unsigned __int8 *v5; // x12
  unsigned int v6; // w11
  int v7; // w13
  unsigned __int8 *v9; // x10
  int v10; // w10
  int v11; // w13
  int v12; // w15
  int v13; // w16
  int v14; // w16
  unsigned int v15; // w13
  int v16; // w15
  int v17; // w1
  int v18; // w2
  int v19; // w3
  unsigned int v20; // w17
  __int64 v21; // x12
  __int64 result; // x0
  __int64 v23; // x1
  __int64 v24; // x9
  unsigned int v25; // w10
  char v26; // w11
  __int64 v27; // x25
  __int64 v28; // x26
  int may_skip; // w0
  int v30; // w21
  __int64 v31; // x1
  __int64 (__fastcall *v32)(_QWORD, __int64, _QWORD); // x8
  int v33; // w8
  unsigned __int64 v34; // x15
  __int64 v35; // x13
  __int64 v36; // x9
  unsigned __int8 *v37; // x12
  unsigned int v38; // w14
  int v39; // w15
  unsigned int v40; // w14
  unsigned __int8 *v41; // x12
  unsigned __int8 v42; // w14
  int v43; // w12
  int v44; // w1
  unsigned int v45; // w15
  int v46; // w17
  int v47; // w3
  int v48; // w4
  int v49; // w5
  unsigned int v50; // w2
  unsigned int v51; // w12
  unsigned int v52; // w13
  unsigned __int64 v53; // x16
  unsigned __int8 *v54; // x14
  int v55; // w15
  unsigned int v56; // w13
  unsigned __int8 *v57; // x13
  unsigned __int8 v58; // w14
  int v59; // w13
  int v60; // w1
  unsigned int v61; // w15
  int v62; // w17
  int v63; // w3
  int v64; // w4
  int v65; // w5
  unsigned int v66; // w2
  unsigned int v67; // w13
  unsigned int v68; // w14
  int8x8_t v69; // x24
  uint8x8_t v70; // d0
  uint8x8_t v71; // d1
  unsigned __int32 v72; // w25
  unsigned __int8 *v73; // x22
  int v74; // w8
  __int64 v75; // x14
  _BYTE *v76; // x12
  __int64 v77; // x14
  _BYTE *v78; // x13
  __int64 v79; // [xsp+0h] [xbp-50h]

  v2 = *(a2 + 24);
  v3 = *(v2 + 148);
  v4 = a1[3] | (a1[2] << 8);
  if ( v4 )
    v5 = &a1[v4];
  else
    v5 = &OT::_NullPool;
  v6 = *(*(v2 + 168) + 20LL * v3);
  v7 = v5[1] | (*v5 << 8);
  v9 = &OT::_NullRangeRecord;
  if ( v7 != 2 )
  {
    if ( v7 == 1 )
    {
      v10 = 0;
      v11 = v5[3] | (v5[2] << 8);
      while ( v10 < v11 )
      {
        v12 = (v11 - 1 + v10) / 2;
        v13 = v6 - (v5[2 * v12 + 5] | (v5[2 * v12 + 4] << 8));
        if ( v13 < 0 )
        {
          v11 = (v11 - 1 + v10) / 2;
        }
        else
        {
          v10 = v12 + 1;
          if ( !v13 )
            goto LABEL_26;
        }
      }
    }
    return 0;
  }
  v14 = 0;
  v15 = v5[3] | (v5[2] << 8);
  v16 = v15;
LABEL_13:
  v17 = v16 - 1;
  do
  {
    if ( v14 >= v16 )
      return 0;
    v18 = v17 + v14;
    if ( v17 + v14 >= 0 )
      v19 = v17 + v14;
    else
      v19 = v18 + 1;
    v20 = v19 >> 1;
    if ( (v5[6 * (v19 >> 1) + 5] | (v5[6 * (v19 >> 1) + 4] << 8)) > v6 )
    {
      v16 = v19 >> 1;
      goto LABEL_13;
    }
    v14 = v20 + 1;
  }
  while ( (v5[6 * (v19 >> 1) + 7] | (v5[6 * (v19 >> 1) + 6] << 8)) < v6 );
  if ( (v18 + 3) < 2 )
    return 0;
  v21 = &v5[6 * v20 + 4];
  if ( v15 > v20 )
    v9 = v21;
  v12 = (v9[5] | (v9[4] << 8)) + v6 - (v9[1] | (*v9 << 8));
LABEL_26:
  if ( v12 == -1 )
    return 0;
  v79 = v2;
  v23 = *(a2 + 88);
  *(a2 + 80) = v3;
  *(a2 + 136) = 1;
  v24 = *(v23 + 24);
  v25 = *(v24 + 152);
  *(a2 + 140) = v25;
  v26 = *(v24 + 148) == v3 ? *(*(v24 + 168) + 20 * v3 + 15) : 0;
  *(a2 + 108) = v26;
  if ( v3 + 1 >= v25 )
    return 0;
  while ( 1 )
  {
    v27 = (v3 + 1);
    *(a2 + 80) = v27;
    v28 = *(v24 + 168);
    may_skip = OT::hb_apply_context_t::matcher_t::may_skip((a2 + 96), v23, v28 + 20LL * v27);
    if ( may_skip == 1 )
      goto LABEL_39;
    v30 = may_skip;
    if ( (*(a2 + 104) & *(v28 + 20 * v27 + 4)) == 0 )
      goto LABEL_38;
    v31 = *(a2 + 128);
    if ( *(a2 + 108) )
    {
      if ( *(a2 + 108) != *(v28 + 20 * v27 + 15) )
        goto LABEL_38;
    }
    v32 = *(a2 + 112);
    if ( v32 )
      break;
    if ( !may_skip )
      goto LABEL_44;
LABEL_39:
    LODWORD(v3) = *(a2 + 80);
    if ( (*(a2 + 136) + v3) >= *(a2 + 140) )
      return 0;
    v23 = *(a2 + 88);
    v24 = *(v23 + 24);
  }
  if ( (v32(*(v28 + 20LL * v27), v31, *(a2 + 120)) & 1) == 0 )
  {
LABEL_38:
    if ( !v30 )
      return 0;
    goto LABEL_39;
  }
  v31 = *(a2 + 128);
LABEL_44:
  v33 = *(a2 + 136);
  *(a2 + 128) = v31 + 2;
  *(a2 + 136) = v33 - 1;
  v34 = a1[9] | (a1[8] << 8);
  v35 = *(v79 + 168);
  v36 = *(v79 + 148);
  v37 = &a1[v34];
  if ( !v34 )
    v37 = &OT::_NullPool;
  v38 = *(v35 + 20 * v36);
  v39 = v37[1] | (*v37 << 8);
  if ( v39 == 2 )
  {
    v44 = 0;
    v45 = v37[3] | (v37[2] << 8);
    v46 = v45;
LABEL_51:
    v47 = v46 - 1;
    while ( v44 < v46 )
    {
      v48 = v47 + v44;
      if ( v47 + v44 >= 0 )
        v49 = v47 + v44;
      else
        v49 = v48 + 1;
      v50 = v49 >> 1;
      if ( (v37[6 * (v49 >> 1) + 5] | (v37[6 * (v49 >> 1) + 4] << 8)) > v38 )
      {
        v46 = v49 >> 1;
        goto LABEL_51;
      }
      v44 = v50 + 1;
      if ( (v37[6 * (v49 >> 1) + 7] | (v37[6 * (v49 >> 1) + 6] << 8)) >= v38 )
      {
        if ( (v48 + 3) < 2 )
          goto LABEL_61;
        v75 = &v37[6 * v50 + 4];
        v76 = &OT::_NullRangeRecord;
        if ( v45 > v50 )
          v76 = v75;
        v42 = v76[4];
        v43 = v76[5];
        goto LABEL_88;
      }
    }
    goto LABEL_61;
  }
  if ( v39 != 1 || (v40 = v38 - (v37[3] | (v37[2] << 8)), v40 >= (v37[5] | (v37[4] << 8))) )
  {
LABEL_61:
    v51 = 0;
    goto LABEL_62;
  }
  v41 = &v37[2 * v40];
  v42 = v41[6];
  v43 = v41[7];
LABEL_88:
  v51 = v43 & 0xFFFF00FF | (v42 << 8);
LABEL_62:
  v52 = *(v35 + 20LL * *(a2 + 80));
  v53 = a1[11] | (a1[10] << 8);
  v54 = &a1[v53];
  if ( !v53 )
    v54 = &OT::_NullPool;
  v55 = v54[1] | (*v54 << 8);
  if ( v55 == 2 )
  {
    v60 = 0;
    v61 = v54[3] | (v54[2] << 8);
    v62 = v61;
LABEL_69:
    v63 = v62 - 1;
    while ( v60 < v62 )
    {
      v64 = v63 + v60;
      if ( v63 + v60 >= 0 )
        v65 = v63 + v60;
      else
        v65 = v64 + 1;
      v66 = v65 >> 1;
      if ( (v54[6 * (v65 >> 1) + 5] | (v54[6 * (v65 >> 1) + 4] << 8)) > v52 )
      {
        v62 = v65 >> 1;
        goto LABEL_69;
      }
      v60 = v66 + 1;
      if ( (v54[6 * (v65 >> 1) + 7] | (v54[6 * (v65 >> 1) + 6] << 8)) >= v52 )
      {
        if ( (v64 + 3) < 2 )
          goto LABEL_79;
        v77 = &v54[6 * v66 + 4];
        v78 = &OT::_NullRangeRecord;
        if ( v61 > v66 )
          v78 = v77;
        v58 = v78[4];
        v59 = v78[5];
        goto LABEL_92;
      }
    }
    goto LABEL_79;
  }
  if ( v55 != 1 || (v56 = v52 - (v54[3] | (v54[2] << 8)), v56 >= (v54[5] | (v54[4] << 8))) )
  {
LABEL_79:
    v67 = 0;
    goto LABEL_80;
  }
  v57 = &v54[2 * v56];
  v58 = v57[6];
  v59 = v57[7];
LABEL_92:
  v67 = v59 & 0xFFFF00FF | (v58 << 8);
LABEL_80:
  if ( v51 >= (a1[13] | (a1[12] << 8)) )
    return 0;
  v68 = a1[15] | (a1[14] << 8);
  if ( v67 >= v68 )
    return 0;
  v69.n64_u64[0] = a1[7] | (a1[6] << 8);
  v70.n64_u64[0] = vcnt_s8((a1[5] | (a1[4] << 8))).n64_u64[0];
  v71.n64_u64[0] = vcnt_s8(v69).n64_u64[0];
  v70.n64_u16[0] = vaddlv_u8(v70);
  v71.n64_u16[0] = vaddlv_u8(v71);
  v72 = v70.n64_u32[0];
  v73 = &a1[2 * (v67 + v68 * v51) * (v71.n64_u32[0] + v70.n64_u32[0]) + 16];
  OT::ValueFormat::apply_value(a1 + 4, *(a2 + 8), *(a2 + 32), a1, v73, (*(v79 + 184) + 20 * v36));
  OT::ValueFormat::apply_value(a1 + 6, *(a2 + 8), *(a2 + 32), a1, &v73[2 * v72], (*(v79 + 184) + 20LL * *(a2 + 80)));
  v74 = *(a2 + 80);
  result = 1;
  if ( v69.n64_u32[0] )
    ++v74;
  *(v79 + 148) = v74;
  return result;
}

//----- (0000000000A290B4) ----------------------------------------------------
__int64 __fastcall OT::PairPosFormat2::sanitize(unsigned __int8 *a1, __int64 a2)
{
  unsigned __int64 v2; // x8
  unsigned int v5; // w8
  uint8x8_t v6; // d0
  unsigned __int32 v7; // w25
  uint8x8_t v8; // d0
  unsigned __int32 v9; // w26
  unsigned __int32 v10; // w10
  unsigned int v11; // w24
  unsigned __int8 *v12; // x11
  unsigned __int64 v13; // x12
  __int64 result; // x0
  unsigned __int8 *v15; // x23
  int v16; // w28
  unsigned __int8 *v17; // x22

  if ( *(a2 + 8) > a1 )
    return 0;
  v2 = *(a2 + 16);
  if ( v2 < a1 )
    return 0;
  if ( (v2 - a1) < 0x10 )
    return 0;
  if ( (OT::OffsetTo<OT::Coverage,OT::IntType<unsigned short,2u>>::sanitize(a1 + 2, a2, a1) & 1) == 0 )
    return 0;
  if ( (OT::OffsetTo<OT::ClassDef,OT::IntType<unsigned short,2u>>::sanitize(a1 + 8, a2, a1) & 1) == 0 )
    return 0;
  if ( (OT::OffsetTo<OT::ClassDef,OT::IntType<unsigned short,2u>>::sanitize(a1 + 10, a2, a1) & 1) == 0 )
    return 0;
  v5 = a1[7];
  v6.n64_u64[0] = vcnt_s8((a1[5] | (a1[4] << 8))).n64_u64[0];
  v6.n64_u16[0] = vaddlv_u8(v6);
  v7 = v6.n64_u32[0];
  v8.n64_u64[0] = vcnt_s8((v5 | (a1[6] << 8))).n64_u64[0];
  v8.n64_u16[0] = vaddlv_u8(v8);
  v9 = v8.n64_u32[0] + v7;
  v10 = 2 * (v8.n64_u32[0] + v7);
  v11 = (a1[15] | (a1[14] << 8)) * (a1[13] | (a1[12] << 8));
  if ( v8.n64_u32[0] + v7 )
  {
    if ( 0xFFFFFFFF / v10 <= v11 )
      return 0;
  }
  v12 = a1 + 16;
  if ( *(a2 + 8) > (a1 + 16) )
    return 0;
  v13 = *(a2 + 16);
  if ( v13 < v12 || v11 * v10 > v13 - v12 )
    return 0;
  if ( a1[5] >= 0x10u && v11 )
  {
    v15 = a1 + 16;
    v16 = (a1[15] | (a1[14] << 8)) * (a1[13] | (a1[12] << 8));
    while ( (OT::ValueFormat::sanitize_value_devices((a1 + 4), a2, a1, v15) & 1) != 0 )
    {
      --v16;
      v15 += 2 * v9;
      if ( !v16 )
      {
        v5 = a1[7];
        goto LABEL_20;
      }
    }
    return 0;
  }
LABEL_20:
  result = 1;
  if ( v11 && v5 >= 0x10 )
  {
    v17 = &a1[2 * v7 + 16];
    while ( (OT::ValueFormat::sanitize_value_devices((a1 + 6), a2, a1, v17) & 1) != 0 )
    {
      --v11;
      v17 += 2 * v9;
      result = 1;
      if ( !v11 )
        return result;
    }
    return 0;
  }
  return result;
}
