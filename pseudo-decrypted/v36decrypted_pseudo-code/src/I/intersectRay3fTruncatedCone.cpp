//
// Group: intersectRay3fTruncatedCone
// Total functions: 1
//

//----- (000000000066DFC4) ----------------------------------------------------
bool __fastcall intersectRay3fTruncatedCone(__int64 a1, __int64 a2, __int64 a3, float a4, float a5)
{
  float *v7; // x22
  float32x2_t v8; // d11
  float v9; // s12
  float v10; // s0
  float v14; // s0
  float v16; // s0
  float32x2_t v17; // d1
  float v18; // s0
  _BOOL8 result; // x0
  float v20; // s0
  float v28; // s3
  float v30; // s4
  float32x2_t v31; // d1
  unsigned __int64 v32; // d1
  float v33; // s0
  float v38; // s3
  float v40; // s4
  float32x2_t v41; // d1
  unsigned __int64 v42; // d1
  float32x2_t v43; // d2
  float v44; // s1
  unsigned __int64 v45; // d0
  _DWORD v46[4]; // [xsp+0h] [xbp-90h] BYREF
  __int64 v47; // [xsp+10h] [xbp-80h] BYREF
  float v48; // [xsp+18h] [xbp-78h]
  _DWORD v49[4]; // [xsp+20h] [xbp-70h] BYREF
  unsigned __int64 v50; // [xsp+30h] [xbp-60h] BYREF
  float v51; // [xsp+38h] [xbp-58h]
  float v52; // [xsp+48h] [xbp-48h] BYREF
  float v53; // [xsp+4Ch] [xbp-44h] BYREF

  v7 = (a3 + 12);
  v8.n64_u64[0] = vsub_f32(*(a3 + 12), *a3).n64_u64[0];
  v9 = *(a3 + 20) - *(a3 + 8);
  v10 = vaddv_f32(vmul_f32(v8, v8)) + (v9 * v9);
  v50 = v8.n64_u64[0];
  v51 = v9;
  if ( v10 <= 0.00001 )
    return 0;
  v14 = Utility::sqrt(v10);
  _ZF = v14 == 0.0;
  v16 = 1.0 / v14;
  v17.n64_u64[0] = vmul_n_f32(v8, v16).n64_u64[0];
  v18 = v9 * v16;
  v50 = v17.n64_u64[0];
  v51 = v18;
  if ( _ZF )
    return 0;
  v47 = vneg_f32(v17).n64_i64[0];
  v48 = -v18;
  xPlane3f::xPlane3f(v49, a3, &v47);
  xPlane3f::xPlane3f(v46, v7, &v50);
  v53 = 0.0;
  if ( a4 > 0.001 )
  {
    v20 = *a2;
    _D1.n64_u64[0] = *(a2 + 4);
    _S7 = v49[2];
    __asm { FMLA            S6, S7, V1.S[1] }
    if ( fabsf(_S6) <= 0.00001 )
    {
      if ( fabsf(xPlane3f::getSignedDistanceTo(v49, a1)) > 0.00001 )
        goto LABEL_12;
      v20 = *a2;
      _D1.n64_u64[0] = *(a2 + 4);
      v28 = *a1;
      _D2.n64_u64[0] = *(a1 + 4);
      v30 = 0.0;
    }
    else
    {
      _D2.n64_u64[0] = *(a1 + 4);
      v28 = *a1;
      __asm { FMLA            S4, S7, V2.S[1] }
      v30 = -(*&v49[3] + _S4) / _S6;
    }
    v53 = v30;
    v31.n64_u64[0] = vsub_f32(vmla_n_f32(_D2, _D1, v30), *(a3 + 4)).n64_u64[0];
    v32 = vmul_f32(v31, v31).n64_u64[0];
    if ( ((*&v32 + (((v28 + (v20 * v30)) - *a3) * ((v28 + (v20 * v30)) - *a3))) + *(&v32 + 1)) <= (a4 * a4) )
      return 1;
  }
LABEL_12:
  if ( a5 <= 0.001 )
    goto LABEL_18;
  v33 = *a2;
  _D1.n64_u64[0] = *(a2 + 4);
  _S7 = v46[2];
  __asm { FMLA            S6, S7, V1.S[1] }
  if ( fabsf(_S6) <= 0.00001 )
  {
    if ( fabsf(xPlane3f::getSignedDistanceTo(v46, a1)) > 0.00001 )
      goto LABEL_18;
    v33 = *a2;
    _D1.n64_u64[0] = *(a2 + 4);
    v38 = *a1;
    _D2.n64_u64[0] = *(a1 + 4);
    v40 = 0.0;
  }
  else
  {
    _D2.n64_u64[0] = *(a1 + 4);
    v38 = *a1;
    __asm { FMLA            S4, S7, V2.S[1] }
    v40 = -(*&v46[3] + _S4) / _S6;
  }
  v53 = v40;
  v41.n64_u64[0] = vsub_f32(vmla_n_f32(_D2, _D1, v40), *(a3 + 16)).n64_u64[0];
  v42 = vmul_f32(v41, v41).n64_u64[0];
  if ( ((*&v42 + (((v38 + (v33 * v40)) - *(a3 + 12)) * ((v38 + (v33 * v40)) - *(a3 + 12)))) + *(&v42 + 1)) <= (a5 * a5) )
    return 1;
LABEL_18:
  v52 = 0.0;
  getClosestPointRay3fSegment(a1, a2, a3, &v52, &v53);
  result = 0;
  if ( v53 > 0.0 && v53 < 1.0 )
  {
    v43.n64_u64[0] = vmla_n_f32(
                       vsub_f32(vmla_n_f32(*(a1 + 4), *(a2 + 4), v52), *(a3 + 4)),
                       vsub_f32(*(a3 + 4), *(a3 + 16)),
                       v53).n64_u64[0];
    v44 = ((*a1 + (*a2 * v52)) - *a3) + ((*a3 - *(a3 + 12)) * v53);
    v45 = vmul_f32(v43, v43).n64_u64[0];
    return ((*&v45 + (v44 * v44)) + *(&v45 + 1)) <= ((a4 + (v53 * (a5 - a4))) * (a4 + (v53 * (a5 - a4))));
  }
  return result;
}
