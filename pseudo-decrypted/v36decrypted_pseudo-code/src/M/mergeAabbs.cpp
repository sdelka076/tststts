//
// Group: mergeAabbs
// Total functions: 1
//

//----- (000000000095ECF4) ----------------------------------------------------
float __fastcall mergeAabbs(float32x2_t *a1, float32x2_t *a2, float32x2_t *a3, float32x2_t *a4)
{
  float result; // s0

  a1->n64_u64[0] = vminnm_f32(a1->n64_u64[0], a3->n64_u64[0]).n64_u64[0];
  a1[1].n64_f32[0] = fminf(a1[1].n64_f32[0], a3[1].n64_f32[0]);
  a2->n64_u64[0] = vmaxnm_f32(a2->n64_u64[0], a3->n64_u64[0]).n64_u64[0];
  a2[1].n64_f32[0] = fmaxf(a2[1].n64_f32[0], a3[1].n64_f32[0]);
  a1->n64_u64[0] = vminnm_f32(a1->n64_u64[0], a4->n64_u64[0]).n64_u64[0];
  a1[1].n64_f32[0] = fminf(a1[1].n64_f32[0], a4[1].n64_f32[0]);
  a2->n64_u64[0] = vmaxnm_f32(a2->n64_u64[0], a4->n64_u64[0]).n64_u64[0];
  result = fmaxf(a2[1].n64_f32[0], a4[1].n64_f32[0]);
  a2[1].n64_f32[0] = result;
  return result;
}
