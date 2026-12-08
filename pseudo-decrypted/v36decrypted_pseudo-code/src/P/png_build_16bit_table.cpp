//
// Group: png_build_16bit_table
// Total functions: 1
//

//----- (0000000000AEC9A8) ----------------------------------------------------
void __fastcall _png_build_16bit_table(
        png_structrp png_ptr,
        png_uint_16pp *ptable,
        const unsigned int shift,
        const png_fixed_point gamma_val)
{
  unsigned int v4; // w24
  unsigned int v5; // w27
  unsigned __int64 v6; // x25
  int v10; // w26
  png_uint_16 **v11; // x0
  unsigned int v12; // w23
  int64x2_t v13; // q0
  png_uint_16 **v14; // x21
  unsigned __int64 v15; // x28
  double v21; // d8
  png_uint_16 *v22; // x0
  unsigned int v23; // w12
  png_uint_16 *v24; // x22
  __int64 v25; // x8
  char *v26; // x13
  int v27; // w9
  __int16 v28; // w10
  unsigned int v29; // w10
  int v30; // w11
  uint32x4_t v31; // q1
  __int64 v32; // x20
  int32x4_t v33; // q0
  uint64x2_t v34; // off
  uint64x2_t v35; // q1
  float64x2_t v36; // q1
  float64x2_t v37; // q0
  float64x2_t v38; // [xsp+10h] [xbp-110h]
  float64x2_t v39; // [xsp+20h] [xbp-100h]
  float64x2_t v40; // [xsp+30h] [xbp-F0h]
  uint32x4_t v41; // [xsp+40h] [xbp-E0h]
  int32x4_t v42; // [xsp+50h] [xbp-D0h]
  float64x2_t x; // [xsp+60h] [xbp-C0h]
  double v44; // [xsp+70h] [xbp-B0h]
  float64x2_t v45; // [xsp+70h] [xbp-B0h]
  int32x4_t v46; // [xsp+80h] [xbp-A0h]
  double y; // [xsp+90h] [xbp-90h]
  float64x2_t fmax; // [xsp+A0h] [xbp-80h]

  v4 = 8 - shift;
  v5 = ~(-1 << (16 - shift));
  v6 = (1 << (8 - shift));
  v10 = 1 << (15 - shift);
  v11 = __png_calloc(png_ptr, 8 * v6);
  v41 = vdupq_n_s32(v4);
  *ptable = v11;
  v12 = gamma_val - 95000;
  v40 = vdupq_lane_s64(COERCE__INT64(1.0 / v5), 0);
  v13 = vdupq_lane_s64(COERCE__INT64(gamma_val * 0.00001), 0);
  v14 = v11;
  v15 = 0;
  v39 = vdupq_n_s64(0x40EFFFE000000000uLL);
  __asm { FMOV            V2.2D, #0.5 }
  v21 = v13.n128_f64[1];
  v38 = _Q2;
  y = v13.n128_f64[0];
  do
  {
    v22 = __png_malloc(png_ptr, 0x200u);
    v24 = v22;
    v14[v15] = v22;
    if ( v12 > 0x2710 )
    {
      v31 = xmmword_B99860;
      v32 = 0;
      v42 = vdupq_n_s32(v15);
      do
      {
        v46 = v31;
        v33 = vaddq_s32(vshlq_u32(v31, v41), v42);
        v34.n128_u64[0] = v33.n128_u32[2];
        v34.n128_u64[1] = v33.n128_u32[3];
        v35 = v34;
        v34.n128_u64[0] = v33.n128_u32[0];
        v34.n128_u64[1] = v33.n128_u32[1];
        fmax = vmulq_f64(v40, vcvtq_f64_u64(v34));
        x = vmulq_f64(v40, vcvtq_f64_u64(v35));
        v44 = __pow(x.n128_f64[1], v21);
        v36.n128_u64[0] = __pow(x.n128_f64[0], y);
        v36.n128_f64[1] = v44;
        v45 = v36;
        x.n128_u64[0] = __pow(fmax.n128_f64[1], v21);
        v37.n128_f64[0] = __pow(fmax.n128_f64[0], y);
        v37.n128_u64[1] = x.n128_u64[0];
        *&v24[v32] = vuzp1_s16(
                       vmovn_s64(vcvtq_s64_f64(vrndmq_f64(vaddq_f64(vmulq_f64(v37, v39), v38)))),
                       vmovn_s64(vcvtq_s64_f64(vrndmq_f64(vaddq_f64(vmulq_f64(v45, v39), v38)))));
        v32 += 4;
        v37.n128_u64[0] = 0x400000004LL;
        v37.n128_u64[1] = 0x400000004LL;
        v31 = vaddq_s32(v46, v37);
      }
      while ( v32 != 256 );
    }
    else
    {
      v25 = 0;
      do
      {
        v29 = v25 << v4;
        v27 = (v25 << v4) + v15;
        if ( shift )
          v29 = (0xFFFF * v27 + v10) / v5;
        v30 = ((v25 + 1) << v4) + v15;
        if ( shift )
          v23 = (0xFFFF * v30 + v10) / v5;
        v26 = &v22[v25];
        v25 += 2;
        if ( shift )
        {
          LOWORD(v27) = v29;
          v28 = v23;
        }
        else
        {
          v28 = v30;
        }
        *v26 = v27;
        *(v26 + 1) = v28;
      }
      while ( v25 != 256 );
    }
    ++v15;
  }
  while ( v15 < v6 );
}
// AECAD8: variable 'v23' is possibly undefined
// B99860: using guessed type __int128 xmmword_B99860;
