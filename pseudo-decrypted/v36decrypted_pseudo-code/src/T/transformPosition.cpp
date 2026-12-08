//
// Group: transformPosition
// Total functions: 1
//

//----- (00000000004980A8) ----------------------------------------------------
__int64 __fastcall transformPosition(
        __int64 result,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        int a6,
        int a7,
        __int64 a8,
        double a9,
        double a10,
        double a11,
        double a12,
        double a13,
        double a14,
        double a15,
        double a16,
        int a17,
        int a18,
        float32x2_t *a19,
        float32x2_t *a20)
{
  int32x2_t v20; // d16
  float32x2_t v21; // d0
  float v22; // s3
  float *v23; // x12
  __int64 v24; // x10
  float32x2_t v25; // d1
  __int64 v26; // x13
  float v27; // s2
  unsigned int v28; // w2
  float32x2_t v29; // d5
  float v30; // s6
  unsigned __int64 v31; // x17
  float v32; // s4
  float32x2_t *v33; // x2
  float v34; // s6
  float32x2_t *v35; // x3
  float v36; // s20
  float32x2_t v37; // d19
  float32x2_t v38; // d18
  float32x2_t v39; // d17
  float32x2_t *v40; // x2
  float v41; // s20
  float32x2_t *v42; // x17
  float v43; // s4
  float v44; // s16

  if ( result < 1 )
  {
    v21.n64_u64[0] = vdup_n_s32(0x7F7FFFFFu).n64_u64[0];
    v25.n64_u64[0] = 0x80000000800000LL;
    v27 = -3.4028e38;
    v22 = 3.4028e38;
  }
  else
  {
    v21.n64_u64[0] = vdup_n_s32(0x7F7FFFFFu).n64_u64[0];
    v22 = 3.4028e38;
    v23 = (a3 + a7 + 8);
    v24 = a4;
    v25.n64_u64[0] = 0x80000000800000LL;
    v26 = a6 + 4LL;
    v27 = -3.4028e38;
    v28 = *(a2 + a18);
    if ( *(a2 + a18) )
      goto LABEL_6;
LABEL_3:
    v29.n64_u64[0] = 0;
    v30 = 0.0;
    while ( 1 )
    {
      v21.n64_u64[0] = vminnm_f32(v21, v29).n64_u64[0];
      v22 = fminf(v22, v30);
      v25.n64_u64[0] = vmaxnm_f32(v25, v29).n64_u64[0];
      v27 = fmaxf(v27, v30);
      *(v23 - 1) = v29;
      *v23 = v30;
      a2 += v24;
      result = (result - 1);
      v23 = (v23 + a5);
      if ( !result )
        break;
      v28 = *(a2 + a18);
      if ( !*(a2 + a18) )
        goto LABEL_3;
LABEL_6:
      v31 = *(a2 + a17);
      v32 = v28;
      v33 = (a8 + ((v31 >> 18) & 0x3FC0));
      v34 = v32 * 0.000015259;
      LODWORD(a16) = *(a2 + a6);
      v20.n64_u32[0] = *(a2 + v26);
      LODWORD(a13) = *(a2 + v26 + 4);
      v29.n64_u64[0] = vmul_n_f32(
                         vadd_f32(
                           vmla_n_f32(
                             vmla_n_f32(vmul_n_f32(v33->n64_u64[0], *&a16), v33[2], v20.n64_f32[0]),
                             v33[4],
                             *&a13),
                           v33[6]),
                         v34).n64_u64[0];
      v30 = ((((v33[1].n64_f32[0] * *&a16) + (v33[3].n64_f32[0] * v20.n64_f32[0])) + (v33[5].n64_f32[0] * *&a13))
           + v33[7].n64_f32[0])
          * v34;
      if ( *(a2 + a18 + 2) )
      {
        v35 = (a8 + (BYTE2(v31) << 6));
        v36 = *(a2 + a18 + 2) * 0.000015259;
        v37.n64_u64[0] = vdup_lane_s32(*&a16, 0).n64_u64[0];
        v38.n64_u64[0] = vdup_lane_s32(v20, 0).n64_u64[0];
        v39.n64_u64[0] = vdup_lane_s32(*&a13, 0).n64_u64[0];
        v29.n64_u64[0] = vmla_n_f32(
                           v29,
                           vadd_f32(
                             vmla_f32(vmla_f32(vmul_f32(v37, v35->n64_u64[0]), v35[2], v38), v35[4], v39),
                             v35[6]),
                           v36).n64_u64[0];
        v30 = v30
            + (((((v35[1].n64_f32[0] * *&a16) + (v35[3].n64_f32[0] * v20.n64_f32[0])) + (v35[5].n64_f32[0] * *&a13))
              + v35[7].n64_f32[0])
             * v36);
        if ( *(a2 + a18 + 4) )
        {
          v40 = (a8 + (BYTE1(v31) << 6));
          v41 = *(a2 + a18 + 4) * 0.000015259;
          v29.n64_u64[0] = vmla_n_f32(
                             v29,
                             vadd_f32(
                               vmla_f32(vmla_f32(vmul_f32(v37, v40->n64_u64[0]), v40[2], v38), v40[4], v39),
                               v40[6]),
                             v41).n64_u64[0];
          v30 = v30
              + (((((v40[1].n64_f32[0] * *&a16) + (v40[3].n64_f32[0] * v20.n64_f32[0])) + (v40[5].n64_f32[0] * *&a13))
                + v40[7].n64_f32[0])
               * v41);
          if ( *(a2 + a18 + 6) )
          {
            v42 = (a8 + (*(a2 + a17) << 6));
            v43 = ((v42[1].n64_f32[0] * *&a16) + (v42[3].n64_f32[0] * v20.n64_f32[0])) + (v42[5].n64_f32[0] * *&a13);
            v44 = *(a2 + a18 + 6) * 0.000015259;
            a16 = vadd_f32(vmla_f32(vmla_f32(vmul_f32(v37, v42->n64_u64[0]), v42[2], v38), v42[4], v39), v42[6]).n64_f64[0];
            v29.n64_u64[0] = vmla_n_f32(v29, *&a16, v44).n64_u64[0];
            v30 = v30 + ((v43 + v42[7].n64_f32[0]) * v44);
          }
        }
      }
    }
  }
  a19->n64_u64[0] = v21.n64_u64[0];
  a19[1].n64_f32[0] = v22;
  a20->n64_u64[0] = v25.n64_u64[0];
  a20[1].n64_f32[0] = v27;
  return result;
}
// 4981E4: variable 'v20' is possibly undefined
