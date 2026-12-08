//
// Group: OTPairPosFormat1
// Total functions: 3
//

//----- (00000000009A463C) ----------------------------------------------------
__int64 __fastcall OT::PairPosFormat1::apply(unsigned __int8 *a1, __int64 a2)
{
  __int64 v2; // x8
  __int64 v3; // x12
  __int64 v4; // x8
  unsigned __int64 v5; // x10
  unsigned __int8 *v6; // x10
  unsigned int v7; // w9
  int v8; // w11
  int v11; // w11
  int i; // w12
  int v13; // w13
  int v14; // w25
  int v15; // w14
  int v16; // w14
  unsigned int v17; // w11
  int v18; // w13
  int v19; // w16
  int v20; // w17
  int v21; // w0
  unsigned int v22; // w15
  unsigned __int8 *v23; // x10
  __int64 v25; // x1
  __int64 v26; // x9
  unsigned int v27; // w10
  char v28; // w11
  __int64 v29; // x27
  __int64 v30; // x28
  int may_skip; // w0
  int v32; // w22
  __int64 v33; // x1
  __int64 (__fastcall *v34)(_QWORD, __int64, _QWORD); // x8
  int v35; // w8
  unsigned __int8 *v36; // x8
  unsigned __int64 v37; // x8
  unsigned __int8 *v38; // x0

  v2 = *(a2 + 24);
  v3 = *(v2 + 168);
  v4 = *(v2 + 148);
  v5 = a1[3] | (a1[2] << 8);
  if ( v5 )
    v6 = &a1[v5];
  else
    v6 = &OT::_NullPool;
  v7 = *(v3 + 20LL * v4);
  v8 = v6[1] | (*v6 << 8);
  if ( v8 != 2 )
  {
    if ( v8 == 1 )
    {
      v11 = 0;
      for ( i = v6[3] | (v6[2] << 8); ; i = (v13 + v11) / 2 )
      {
        v13 = i - 1;
        while ( 1 )
        {
          if ( v11 >= i )
            return 0;
          v14 = (v13 + v11) / 2;
          v15 = v7 - (v6[2 * v14 + 5] | (v6[2 * v14 + 4] << 8));
          if ( v15 < 0 )
            break;
          v11 = v14 + 1;
          if ( !v15 )
            goto LABEL_27;
        }
      }
    }
    return 0;
  }
  v16 = 0;
  v17 = v6[3] | (v6[2] << 8);
  v18 = v17;
LABEL_14:
  v19 = v18 - 1;
  do
  {
    if ( v16 >= v18 )
      return 0;
    v20 = v19 + v16;
    if ( v19 + v16 >= 0 )
      v21 = v19 + v16;
    else
      v21 = v20 + 1;
    v22 = v21 >> 1;
    if ( (v6[6 * (v21 >> 1) + 5] | (v6[6 * (v21 >> 1) + 4] << 8)) > v7 )
    {
      v18 = v21 >> 1;
      goto LABEL_14;
    }
    v16 = v22 + 1;
  }
  while ( (v6[6 * (v21 >> 1) + 7] | (v6[6 * (v21 >> 1) + 6] << 8)) < v7 );
  if ( (v20 + 3) < 2 )
    return 0;
  v23 = &v6[6 * v22 + 4];
  if ( v17 <= v22 )
    v23 = &OT::_NullRangeRecord;
  v14 = (v23[5] | (v23[4] << 8)) + v7 - (v23[1] | (*v23 << 8));
LABEL_27:
  if ( v14 == -1 )
    return 0;
  v25 = *(a2 + 88);
  *(a2 + 80) = v4;
  *(a2 + 136) = 1;
  v26 = *(v25 + 24);
  v27 = *(v26 + 152);
  *(a2 + 140) = v27;
  v28 = *(v26 + 148) == v4 ? *(*(v26 + 168) + 20 * v4 + 15) : 0;
  *(a2 + 108) = v28;
  if ( v4 + 1 >= v27 )
    return 0;
  while ( 1 )
  {
    v29 = (v4 + 1);
    *(a2 + 80) = v29;
    v30 = *(v26 + 168);
    may_skip = OT::hb_apply_context_t::matcher_t::may_skip((a2 + 96), v25, v30 + 20LL * v29);
    if ( may_skip == 1 )
      goto LABEL_40;
    v32 = may_skip;
    if ( (*(a2 + 104) & *(v30 + 20 * v29 + 4)) == 0 )
      goto LABEL_39;
    v33 = *(a2 + 128);
    if ( *(a2 + 108) )
    {
      if ( *(a2 + 108) != *(v30 + 20 * v29 + 15) )
        goto LABEL_39;
    }
    v34 = *(a2 + 112);
    if ( v34 )
      break;
    if ( !may_skip )
      goto LABEL_45;
LABEL_40:
    LODWORD(v4) = *(a2 + 80);
    if ( (*(a2 + 136) + v4) >= *(a2 + 140) )
      return 0;
    v25 = *(a2 + 88);
    v26 = *(v25 + 24);
  }
  if ( (v34(*(v30 + 20LL * v29), v33, *(a2 + 120)) & 1) == 0 )
  {
LABEL_39:
    if ( !v32 )
      return 0;
    goto LABEL_40;
  }
  v33 = *(a2 + 128);
LABEL_45:
  v35 = *(a2 + 136);
  *(a2 + 128) = v33 + 2;
  *(a2 + 136) = v35 - 1;
  v36 = &a1[2 * v14 + 10];
  if ( (a1[9] | (a1[8] << 8)) <= v14 )
    v36 = &OT::_NullPool;
  v37 = v36[1] | (*v36 << 8);
  if ( v37 )
    v38 = &a1[v37];
  else
    v38 = &OT::_NullPool;
  return OT::PairSet::apply(v38, a2, a1 + 4, *(a2 + 80));
}

//----- (00000000009BD168) ----------------------------------------------------
__int64 __fastcall OT::PairPosFormat1::sanitize(unsigned __int8 *a1, __int64 a2)
{
  unsigned __int64 v2; // x8
  unsigned __int8 v5; // w9
  int v6; // w10
  unsigned __int8 v7; // w11
  int v8; // w12
  uint8x8_t v9; // d0
  unsigned __int32 v10; // w9
  uint8x8_t v11; // d0
  unsigned __int64 v12; // x10
  unsigned __int8 *v13; // x9
  unsigned __int64 v14; // x8
  unsigned __int8 *v15; // x9
  __int64 result; // x0
  unsigned __int64 v17; // x22
  unsigned __int8 *i; // x21
  _QWORD v19[2]; // [xsp+8h] [xbp-38h] BYREF
  unsigned __int32 v20; // [xsp+18h] [xbp-28h]
  unsigned __int32 v21; // [xsp+1Ch] [xbp-24h]

  if ( *(a2 + 8) > a1 )
    return 0;
  v2 = *(a2 + 16);
  if ( v2 < a1 )
    return 0;
  if ( (v2 - a1) < 0xA )
    return 0;
  v5 = a1[4];
  v6 = a1[5];
  v7 = a1[6];
  v8 = a1[7];
  v19[0] = a1;
  v19[1] = a1 + 4;
  v9.n64_u64[0] = vcnt_s8((v6 & 0xFFFF00FF | (v5 << 8))).n64_u64[0];
  v9.n64_u16[0] = vaddlv_u8(v9);
  v10 = v9.n64_u32[0];
  v11.n64_u64[0] = vcnt_s8((v8 & 0xFFFF00FF | (v7 << 8))).n64_u64[0];
  v11.n64_u16[0] = vaddlv_u8(v11);
  v20 = v10;
  v21 = v10 + v11.n64_u32[0] + 1;
  if ( (OT::OffsetTo<OT::Coverage,OT::IntType<unsigned short,2u>>::sanitize(a1 + 2, a2, a1) & 1) == 0 )
    return 0;
  v12 = *(a2 + 8);
  v13 = a1 + 8;
  if ( v12 > (a1 + 8) )
    return 0;
  v14 = *(a2 + 16);
  if ( v14 < v13 || (v14 - v13) < 2 )
    return 0;
  v15 = a1 + 10;
  result = 0;
  if ( v12 <= (a1 + 10) && v14 >= v15 )
  {
    v17 = a1[9] | (a1[8] << 8);
    if ( v14 - v15 >= (2 * v17) )
    {
      if ( !v17 )
        return 1;
      for ( i = a1 + 10;
            (OT::OffsetTo<OT::PairSet,OT::IntType<unsigned short,2u>>::sanitize<OT::PairSet::sanitize_closure_t *>(
               i,
               a2,
               a1,
               v19)
           & 1) != 0;
            i += 2 )
      {
        if ( !--v17 )
          return 1;
      }
    }
    return 0;
  }
  return result;
}

//----- (0000000000A2B744) ----------------------------------------------------
unsigned __int8 *__fastcall OT::PairPosFormat1::collect_glyphs(unsigned __int8 *a1, __int64 a2)
{
  __int64 v3; // x1
  unsigned __int64 v4; // x9
  unsigned __int8 *v6; // x0
  unsigned __int8 *result; // x0
  unsigned __int8 v8; // w11
  unsigned __int8 v9; // w12
  unsigned __int64 v10; // x8
  unsigned __int64 v11; // x9
  unsigned __int8 *v12; // x11
  unsigned __int64 v13; // x11
  unsigned __int8 *v14; // x13
  int v15; // w11
  __int64 v16; // x12
  unsigned __int8 *v17; // x13
  uint8x8_t v18; // d0
  uint8x8_t v19; // d1
  unsigned __int8 v20; // w15
  int v21; // w16
  int v22; // w17
  __int64 v23; // x15

  v3 = *(a2 + 16);
  v4 = a1[3] | (a1[2] << 8);
  if ( v4 )
    v6 = &a1[v4];
  else
    v6 = &OT::_NullPool;
  result = OT::Coverage::add_coverage<hb_set_t>(v6, v3);
  v8 = a1[9];
  v9 = a1[8];
  v10 = v8 | (v9 << 8);
  if ( v10 )
  {
    v11 = 0;
    while ( 1 )
    {
      v12 = (v8 | (v9 << 8)) <= v11 ? &OT::_NullPool : &a1[2 * v11 + 10];
      v13 = v12[1] | (*v12 << 8);
      v14 = v13 ? &a1[v13] : &OT::_NullPool;
      v15 = v14[1] | (*v14 << 8);
      if ( v15 )
      {
        v16 = *(a2 + 16);
        if ( !*(v16 + 80) )
        {
          v17 = v14 + 3;
          v18.n64_u64[0] = vcnt_s8((a1[5] | (a1[4] << 8))).n64_u64[0];
          v19.n64_u64[0] = vcnt_s8((a1[7] | (a1[6] << 8))).n64_u64[0];
          v18.n64_u16[0] = vaddlv_u8(v18);
          v19.n64_u16[0] = vaddlv_u8(v19);
          do
          {
            v20 = *v17;
            v21 = *(v17 - 1);
            --v15;
            v17 += 2 * (v18.n64_u32[0] + v19.n64_u32[0]) + 2;
            v22 = 1 << v20;
            v23 = v16 + (((v20 | (v21 << 8)) >> 3) & 0x1FFCLL);
            *(v23 + 84) |= v22;
          }
          while ( v15 );
        }
      }
      if ( ++v11 == v10 )
        break;
      v9 = a1[8];
      v8 = a1[9];
    }
  }
  return result;
}
