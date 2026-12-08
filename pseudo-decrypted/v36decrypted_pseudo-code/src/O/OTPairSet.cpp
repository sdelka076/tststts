//
// Group: OTPairSet
// Total functions: 1
//

//----- (0000000000A6D624) ----------------------------------------------------
__int64 __fastcall OT::PairSet::apply(unsigned __int8 *a1, __int64 a2, unsigned __int8 *a3, unsigned int a4)
{
  __int64 v4; // x24
  unsigned __int8 *v5; // x22
  int v6; // w11
  uint8x8_t v7; // d0
  unsigned int v8; // w25
  unsigned __int32 v9; // w27
  uint8x8_t v10; // d0
  unsigned int v11; // w9
  int v15; // w8
  __int64 v16; // x26
  int v17; // w11
  int v18; // w13
  unsigned __int8 *v19; // x12
  unsigned __int8 *v20; // x12
  unsigned __int8 v21; // t1
  unsigned int v22; // w15
  unsigned __int8 *v24; // x23
  unsigned int v25; // w8

  v4 = *(a2 + 24);
  v5 = a3 + 2;
  v6 = a1[1] | (*a1 << 8);
  if ( !v6 )
    return 0;
  v7.n64_u64[0] = vcnt_s8((a3[1] | (*a3 << 8))).n64_u64[0];
  v7.n64_u16[0] = vaddlv_u8(v7);
  v8 = a3[3] | (a3[2] << 8);
  v9 = v7.n64_u32[0];
  v10.n64_u64[0] = vcnt_s8(v8).n64_u64[0];
  v10.n64_u16[0] = vaddlv_u8(v10);
  v11 = *(*(v4 + 168) + 20LL * a4);
  v15 = 0;
  v16 = a4;
  v17 = v6 - 1;
  while ( 1 )
  {
    while ( 1 )
    {
      v18 = (v17 + v15) / 2;
      v19 = &a1[(2 * (v9 + v10.n64_u32[0]) + 2) * v18];
      v21 = v19[2];
      v20 = v19 + 2;
      v22 = v20[1] | (v21 << 8);
      if ( v11 >= v22 )
        break;
      v17 = v18 - 1;
      if ( v15 > v18 - 1 )
        return 0;
    }
    if ( v11 <= v22 )
      break;
    v15 = v18 + 1;
    if ( v18 + 1 > v17 )
      return 0;
  }
  v24 = v20 + 2;
  OT::ValueFormat::apply_value(a3, *(a2 + 8), *(a2 + 32), a1, v20 + 2, (*(v4 + 184) + 20LL * *(v4 + 148)));
  OT::ValueFormat::apply_value(v5, *(a2 + 8), *(a2 + 32), a1, &v24[2 * v9], (*(v4 + 184) + 20 * v16));
  if ( v8 )
    v25 = a4 + 1;
  else
    v25 = a4;
  *(v4 + 148) = v25;
  return 1;
}
