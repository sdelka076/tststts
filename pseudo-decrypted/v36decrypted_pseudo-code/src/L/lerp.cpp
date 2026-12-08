//
// Group: lerp
// Total functions: 1
//

//----- (00000000008F7BA8) ----------------------------------------------------
float __fastcall lerp(__int64 a1, __int64 a2, __int64 a3, double a4)
{
  float32x2_t v4; // d3
  float32x2_t v5; // d7
  float v6; // s1
  float v7; // s2
  float v8; // s4
  float v9; // s6
  float32x2_t v10; // d5
  float v11; // s1
  float result; // s0

  *(a1 + 12) = 0;
  *(a1 + 20) = 0x3F80000000000000LL;
  *(a1 + 28) = vmla_n_f32(*(a2 + 28), vsub_f32(*(a3 + 28), *(a2 + 28)), *&a4);
  *a1 = vmla_n_f32(*a2, vsub_f32(*a3, *a2), *&a4);
  *(a1 + 36) = *(a2 + 36) + ((*(a3 + 36) - *(a2 + 36)) * *&a4);
  *(a1 + 8) = *(a2 + 8) + ((*(a3 + 8) - *(a2 + 8)) * *&a4);
  v4.n64_u64[0] = *(a2 + 12);
  v5.n64_u64[0] = *(a3 + 12);
  v6 = *(a2 + 20);
  v7 = *(a2 + 24);
  v9 = *(a3 + 20);
  v8 = *(a3 + 24);
  v10.n64_u64[0] = vdup_lane_s32(*&a4, 0).n64_u64[0];
  if ( ((vaddv_f32(vmul_f32(v5, v4)) + (v9 * v6)) + (v8 * v7)) < 0.0 )
  {
    v11 = -(v6 - ((v9 + v6) * *&a4));
    result = -(v7 - ((v8 + v7) * *&a4));
    *(a1 + 12) = vmla_f32(vneg_f32(v4), v10, vadd_f32(v5, v4));
  }
  else
  {
    v11 = v6 + ((v9 - v6) * *&a4);
    result = v7 + ((v8 - v7) * *&a4);
    *(a1 + 12) = vmla_f32(v4, v10, vsub_f32(v5, v4));
  }
  *(a1 + 20) = v11;
  *(a1 + 24) = result;
  return result;
}
