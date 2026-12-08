//
// Group: intersectPlane3fPlane3f
// Total functions: 1
//

//----- (00000000002DC7E8) ----------------------------------------------------
__int64 __fastcall intersectPlane3fPlane3f(float32x2_t *a1, float32x2_t *a2, float32x2_t *a3, float32x2_t *a4)
{
  float v4; // s2
  float v5; // s3
  float v6; // s4
  float v7; // s5
  float v8; // s6
  float v9; // s7
  float v10; // s16
  float v11; // s4
  float v12; // s0
  float v13; // s3
  float v14; // s1
  float v15; // s5
  float v16; // s4
  float v17; // s7
  float v18; // s0
  float v19; // s1
  float v20; // s16
  float v21; // s2
  float v22; // s0
  float v24; // s0
  unsigned __int64 v25; // d1
  float v26; // s0

  v4 = a1[1].n64_f32[0];
  v5 = a2[1].n64_f32[0];
  v6 = vaddv_f32(vmul_f32(a2->n64_u64[0], a1->n64_u64[0])) + (v5 * v4);
  if ( fabsf(v6) >= 1.0 )
    return 0;
  v7 = a1[1].n64_f32[1];
  v8 = a2[1].n64_f32[1];
  v9 = 1.0 / (1.0 - (v6 * v6));
  v10 = -(v7 - (v8 * v6));
  v11 = -(v8 - (v7 * v6)) * v9;
  a3->n64_u64[0] = vmla_n_f32(vmul_n_f32(a2->n64_u64[0], v11), a1->n64_u64[0], v10 * v9).n64_u64[0];
  a3[1].n64_f32[0] = (v11 * v5) + ((v10 * v9) * v4);
  v13 = a2->n64_f32[1];
  v12 = a2[1].n64_f32[0];
  v15 = a1->n64_f32[1];
  v14 = a1[1].n64_f32[0];
  v16 = a1->n64_f32[0];
  v17 = a1->n64_f32[0] * v12;
  v18 = -((v13 * v14) - (v12 * v15));
  v19 = -(v17 - (a2->n64_f32[0] * v14));
  v20 = a2->n64_f32[0] * v15;
  a4->n64_f32[0] = v18;
  a4->n64_f32[1] = v19;
  v21 = -(v20 - (v16 * v13));
  v22 = ((v18 * v18) + (v19 * v19)) + (v21 * v21);
  a4[1].n64_f32[0] = v21;
  if ( v22 > 0.00001 )
  {
    v24 = 1.0 / Utility::sqrt(v22);
    v25 = vmul_n_f32(a4->n64_u64[0], v24).n64_u64[0];
    v26 = a4[1].n64_f32[0] * v24;
    a4->n64_u64[0] = v25;
    a4[1].n64_f32[0] = v26;
  }
  return 1;
}
