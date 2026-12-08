//
// Group: OTSinglePos
// Total functions: 2
//

//----- (00000000009910FC) ----------------------------------------------------
__int64 __fastcall OT::SinglePos::dispatch<hb_get_subtables_context_t>(unsigned __int8 *a1, unsigned int **a2)
{
  int v3; // w8
  unsigned int *v4; // x8
  unsigned int *v5; // x21
  unsigned int v6; // w9
  unsigned int *v7; // x8
  unsigned int *v8; // x20
  unsigned int v9; // w9
  __int64 v10; // x20
  unsigned int *v11; // x8
  __int64 (__fastcall *v12)(); // x9
  unsigned int v13; // w10
  bool v15; // zf
  unsigned int v16; // w8
  int v17; // w9
  __int64 v18; // x21
  unsigned int v19; // w8
  int v20; // w9
  unsigned int *v21; // x0
  unsigned int *v22; // x1
  unsigned int *v23; // x0
  unsigned int *v24; // x1
  int v25; // [xsp+Ch] [xbp-24h]
  int v26; // [xsp+Ch] [xbp-24h]
  int v27; // [xsp+Ch] [xbp-24h]
  int v28; // [xsp+Ch] [xbp-24h]
  unsigned int *v29; // [xsp+18h] [xbp-18h]
  unsigned int *v30; // [xsp+18h] [xbp-18h]

  v3 = a1[1] | (*a1 << 8);
  if ( v3 == 2 )
  {
    v7 = *a2;
    v8 = *(*a2 + 1);
    if ( v8 )
    {
      v9 = v7[1];
    }
    else
    {
      v8 = v7 + 4;
      v9 = 16;
      *(v7 + 1) = v7 + 4;
      v7[1] = 16;
    }
    v13 = *v7;
    if ( *v7 >= v9 )
    {
      v18 = *v7;
      v30 = v7;
      v15 = v8 == v7 + 4;
      v19 = v9 + (v9 >> 1) + 8;
      if ( v15 )
      {
        v28 = v9 + (v9 >> 1) + 8;
        v23 = __calloc(v19, 0x10u);
        if ( !v23 )
          return 0;
        v24 = v8;
        v8 = v23;
        __memcpy(v23, v24, 16 * v18);
        v20 = v28;
      }
      else
      {
        if ( v19 < v9 )
          return 0;
        if ( v19 > 0xFFFFFFE )
          return 0;
        v26 = v9 + (v9 >> 1) + 8;
        v8 = __realloc(v8, 16LL * v19);
        v20 = v26;
        if ( !v8 )
          return 0;
      }
      v7 = v30;
      v13 = *v30;
      *(v30 + 1) = v8;
      v30[1] = v20;
    }
    *v7 = v13 + 1;
    if ( &v8[4 * v13] )
    {
      *&v8[4 * v13] = a1;
      v11 = &v8[4 * v13];
      v12 = hb_get_subtables_context_t::apply_to<OT::SinglePosFormat2>;
      goto LABEL_15;
    }
  }
  else
  {
    if ( v3 != 1 )
      return 0;
    v4 = *a2;
    v5 = *(*a2 + 1);
    if ( v5 )
    {
      v6 = v4[1];
    }
    else
    {
      v5 = v4 + 4;
      v6 = 16;
      *(v4 + 1) = v4 + 4;
      v4[1] = 16;
    }
    v10 = *v4;
    if ( v10 >= v6 )
    {
      v29 = v4;
      v15 = v5 == v4 + 4;
      v16 = v6 + (v6 >> 1) + 8;
      if ( v15 )
      {
        v27 = v6 + (v6 >> 1) + 8;
        v21 = __calloc(v16, 0x10u);
        if ( !v21 )
          return 0;
        v22 = v5;
        v5 = v21;
        __memcpy(v21, v22, 16 * v10);
        v17 = v27;
      }
      else
      {
        if ( v16 < v6 )
          return 0;
        if ( v16 > 0xFFFFFFE )
          return 0;
        v25 = v6 + (v6 >> 1) + 8;
        v5 = __realloc(v5, 16LL * v16);
        v17 = v25;
        if ( !v5 )
          return 0;
      }
      v4 = v29;
      LODWORD(v10) = *v29;
      *(v29 + 1) = v5;
      v29[1] = v17;
    }
    *v4 = v10 + 1;
    if ( &v5[4 * v10] )
    {
      *&v5[4 * v10] = a1;
      v11 = &v5[4 * v10];
      v12 = hb_get_subtables_context_t::apply_to<OT::SinglePosFormat1>;
LABEL_15:
      *(v11 + 1) = v12;
    }
  }
  return 0;
}
// 9912CC: conditional instruction was optimized away because x21.8!=0
// 991314: conditional instruction was optimized away because x20.8!=0
// A05A10: using guessed type __int64 __fastcall hb_get_subtables_context_t::apply_to<OT::SinglePosFormat1>();
// A2A760: using guessed type __int64 __fastcall hb_get_subtables_context_t::apply_to<OT::SinglePosFormat2>();

//----- (0000000000999ECC) ----------------------------------------------------
__int64 __fastcall OT::SinglePos::dispatch<OT::hb_sanitize_context_t>(unsigned __int8 *a1, __int64 a2)
{
  unsigned __int64 v2; // x8
  unsigned int v5; // w8
  int v6; // w9
  unsigned __int8 *v7; // x3
  unsigned __int64 v8; // x8
  uint8x8_t v9; // d0
  __int64 result; // x0
  uint8x8_t v11; // d0
  unsigned int v12; // w23
  unsigned __int32 v13; // w10
  unsigned __int8 *v14; // x11
  unsigned __int64 v15; // x12
  unsigned __int8 *v16; // x22
  __int64 v17; // x24

  if ( *(a2 + 8) > a1 )
    return 0;
  v2 = *(a2 + 16);
  if ( v2 < a1 )
    return 0;
  v5 = v2 - a1;
  if ( v5 < 2 )
    return 0;
  v6 = a1[1] | (*a1 << 8);
  if ( v6 != 2 )
  {
    if ( v6 != 1 )
      return 1;
    if ( v5 >= 6 && (OT::OffsetTo<OT::Coverage,OT::IntType<unsigned short,2u>>::sanitize(a1 + 2, a2, a1) & 1) != 0 )
    {
      v7 = a1 + 6;
      if ( *(a2 + 8) <= (a1 + 6) )
      {
        v8 = *(a2 + 16);
        if ( v8 >= v7 )
        {
          v9.n64_u64[0] = vcnt_s8((a1[5] | (a1[4] << 8))).n64_u64[0];
          v9.n64_u16[0] = vaddlv_u8(v9);
          if ( 2 * v9.n64_u32[0] <= (v8 - v7) )
          {
            if ( a1[5] >= 0x10u )
              return OT::ValueFormat::sanitize_value_devices((a1 + 4), a2, a1, v7);
            return 1;
          }
        }
      }
    }
    return 0;
  }
  if ( v5 < 8 )
    return 0;
  if ( (OT::OffsetTo<OT::Coverage,OT::IntType<unsigned short,2u>>::sanitize(a1 + 2, a2, a1) & 1) == 0 )
    return 0;
  v11.n64_u64[0] = vcnt_s8((a1[5] | (a1[4] << 8))).n64_u64[0];
  v11.n64_u16[0] = vaddlv_u8(v11);
  v12 = a1[7] | (a1[6] << 8);
  v13 = 2 * v11.n64_u32[0];
  if ( a1[5] | (a1[4] << 8) )
  {
    if ( 0xFFFFFFFF / v13 <= v12 )
      return 0;
  }
  v14 = a1 + 8;
  if ( *(a2 + 8) > (a1 + 8) )
    return 0;
  v15 = *(a2 + 16);
  if ( v15 < v14 || v13 * v12 > v15 - v14 )
    return 0;
  result = 1;
  if ( a1[5] >= 0x10u && v12 )
  {
    v16 = a1 + 8;
    v17 = 2LL * v11.n64_u32[0];
    while ( (OT::ValueFormat::sanitize_value_devices((a1 + 4), a2, a1, v16) & 1) != 0 )
    {
      --v12;
      v16 += v17;
      result = 1;
      if ( !v12 )
        return result;
    }
    return 0;
  }
  return result;
}
