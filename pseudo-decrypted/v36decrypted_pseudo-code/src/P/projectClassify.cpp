//
// Group: projectClassify
// Total functions: 1
//

//----- (0000000000681004) ----------------------------------------------------
__int64 __fastcall projectClassify(
        float32x4_t *a1,
        float32x4_t *a2,
        int32x2_t *a3,
        _DWORD *a4,
        _DWORD *a5,
        float *a6,
        float a7,
        float a8,
        float a9)
{
  float32x4_t v14; // q0
  __int64 result; // x0
  float32x2_t v16; // d4
  float v17; // s0
  unsigned __int64 v18; // d2
  float32x2_t v19; // [xsp+0h] [xbp-40h] BYREF
  float v20; // [xsp+8h] [xbp-38h]
  float v21; // [xsp+Ch] [xbp-34h]

  v19.n64_u64[0] = __PAIR64__(LODWORD(a8), LODWORD(a7));
  v20 = a9;
  v21 = 1.0;
  xMatrix44::transformVector4f(a1, &v19);
  v14 = xMatrix44::transformVector4f(a2, &v19);
  v14.n128_f32[0] = v21;
  if ( v21 == 0.0 )
    return 2;
  v16.n64_u64[0] = vdup_lane_s32(v14.n128_u64[0], 0).n64_u64[0];
  v20 = ((v20 * 0.5) / v21) + 0.5;
  v17 = v20;
  v18 = vmla_f32(
          vcvt_f32_s32(a3->n64_u64[0]),
          vcvt_f32_s32(a3[1]),
          vadd_f32(vdiv_f32(vmul_f32(v19, 0x3F0000003F000000LL), v16), 0x3F0000003F000000LL)).n64_u64[0];
  result = v21 <= 0.0;
  *a4 = v18;
  *a5 = HIDWORD(v18);
  *a6 = v17;
  return result;
}
