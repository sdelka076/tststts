//
// Group: InterpolateColours
// Total functions: 1
//

//----- (0000000000489148) ----------------------------------------------------
int32x2_t *__fastcall InterpolateColours(
        int32x2_t *result,
        int32x2_t *a2,
        __int128 *a3,
        int32x2_t *a4,
        int a5,
        int a6,
        unsigned int a7,
        int32x2_t *a8)
{
  int32x2_t v8; // d0
  int v9; // w10
  unsigned int v10; // w8
  int v11; // w11
  int32x2_t v12; // d2
  int32x2_t v13; // d5
  int32x2_t v14; // d0
  int32x2_t v15; // d3
  int32x2_t v16; // d1
  int32x2_t v17; // d4
  int32x2_t v18; // d0
  unsigned __int64 v19; // d1
  int v20; // w10
  int v21; // w11
  unsigned __int64 v22; // d0
  int v23; // w9
  int v24; // w8
  unsigned __int64 v25; // d1
  __int128 v26; // [xsp+10h] [xbp-30h]
  __int128 v27; // [xsp+30h] [xbp-10h]

  v27 = *result->n64_u64;
  v26 = *a3;
  v8.n64_u64[0] = vsub_s32(a2->n64_u64[0], result->n64_u64[0]).n64_u64[0];
  if ( a5 )
    v9 = 7;
  else
    v9 = 3;
  if ( a5 )
    v10 = 8;
  else
    v10 = 4;
  if ( a5 )
    v11 = -4;
  else
    v11 = -2;
  v12.n64_u64[0] = vdup_n_s32(v10).n64_u64[0];
  v13.n64_u64[0] = vdup_n_s32(((v10 & (2 * a6) | v9 & a6) ^ v10) + v11).n64_u64[0];
  v14.n64_u64[0] = vmla_s32(vmul_s32(v8, v13), *&v27, v12).n64_u64[0];
  v15.n64_u64[0] = vdup_n_s32(((a7 & 3 | (4 * ((a7 >> 1) & 1))) ^ 4) - 2).n64_u64[0];
  v16.n64_u64[0] = vmla_s32(
                     vshl_n_s32(v14, 2u),
                     vmla_s32(vsub_s32(vmul_s32(*&v26, v12), v14), vsub_s32(a4->n64_u64[0], *&v26), v13),
                     v15).n64_u64[0];
  v17.n64_u64[0] = vmla_s32(vmul_s32(vsub_s32(a2[1], *(&v27 + 8)), v13), *(&v27 + 8), v12).n64_u64[0];
  v18.n64_u64[0] = vmla_s32(
                     vshl_n_s32(v17, 2u),
                     vmla_s32(vsub_s32(vmul_s32(*(&v26 + 8), v12), v17), vsub_s32(a4[1], *(&v26 + 8)), v13),
                     v15).n64_u64[0];
  a8->n64_u64[0] = v16.n64_u64[0];
  a8[1].n64_u64[0] = v18.n64_u64[0];
  if ( a5 )
  {
    v19 = vshr_n_s32(v16, 2u).n64_u64[0];
    v20 = HIDWORD(v19);
    v21 = v19;
    v22 = vshl_s32(v18, vneg_s32(0x100000002LL)).n64_u64[0];
    v23 = HIDWORD(v22);
    v24 = v22;
    a8->n64_u64[0] = v19;
    a8[1].n64_u64[0] = v22;
  }
  else
  {
    v25 = vshr_n_s32(v16, 1u).n64_u64[0];
    v24 = v18.n64_i32[0] >> 1;
    v23 = v18.n64_i32[1];
    a8->n64_u64[0] = v25;
    a8[1].n64_u32[0] = v18.n64_i32[0] >> 1;
    v20 = HIDWORD(v25);
    v21 = v25;
  }
  a8->n64_u32[0] = v21 + (v21 >> 5);
  a8->n64_u32[1] = v20 + (v20 >> 5);
  a8[1].n64_u32[0] = v24 + (v24 >> 5);
  a8[1].n64_u32[1] = v23 + (v23 >> 4);
  return result;
}
