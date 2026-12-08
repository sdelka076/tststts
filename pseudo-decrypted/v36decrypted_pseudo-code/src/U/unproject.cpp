//
// Group: unproject
// Total functions: 2
//

//----- (000000000073F444) ----------------------------------------------------
float __fastcall unproject(
        float32x4_t *a1,
        int32x2_t *a2,
        _DWORD *a3,
        float *a4,
        float *a5,
        float32x2_t a6,
        float a7,
        float a8)
{
  float32x2_t v8; // d0
  float result; // s0
  float v18; // s3
  unsigned __int64 v19; // [xsp+0h] [xbp-30h] BYREF
  float v20; // [xsp+8h] [xbp-28h]
  float v21; // [xsp+Ch] [xbp-24h]

  v21 = 1.0;
  a6.n64_f32[1] = a7;
  v8.n64_u64[0] = vsub_f32(a6, vcvt_f32_s32(a2->n64_u64[0])).n64_u64[0];
  __asm { FMOV            V3.2S, #-1.0 }
  v19 = vadd_f32(vdiv_f32(vadd_f32(v8, v8), vcvt_f32_s32(a2[1])), _D3).n64_u64[0];
  v20 = (a8 * 2.0) + -1.0;
  xMatrix44::transformVector4f(a1, &v19);
  result = v21;
  if ( v21 != 0.0 )
  {
    *&v19 = *&v19 * (1.0 / v21);
    *(&v19 + 1) = *(&v19 + 1) * (1.0 / v21);
    v18 = *(&v19 + 1);
    v20 = v20 * (1.0 / v21);
    result = v20;
    *a3 = v19;
    *a4 = v18;
    *a5 = result;
  }
  return result;
}

//----- (0000000000943D78) ----------------------------------------------------
__int64 __fastcall unproject(
        float *a1,
        _DWORD *a2,
        unsigned __int64 *a3,
        _DWORD *a4,
        float *a5,
        float *a6,
        float a7,
        float a8,
        float a9)
{
  int32x2_t v15; // d1
  int32x2_t v16; // d2
  float32x2_t v17; // d2
  float32x4_t *v23; // x0
  float v25; // s3
  float v26; // s0
  unsigned __int64 v29; // [xsp+20h] [xbp-80h] BYREF
  float v30; // [xsp+28h] [xbp-78h]
  float v31; // [xsp+2Ch] [xbp-74h]
  float32x4_t v32[4]; // [xsp+30h] [xbp-70h] BYREF

  xMatrix44::xMatrix44(v32, a2);
  xMatrix44::operator*=(v32, a1);
  if ( (xMatrix44::invert(v32) & 1) == 0 )
    return 0;
  v31 = 1.0;
  v16.n64_u64[0] = *a3;
  v15.n64_u64[0] = a3[1];
  v30 = (a9 * 2.0) + -1.0;
  v17.n64_u64[0] = vsub_f32(__PAIR64__(LODWORD(a8), LODWORD(a7)), vcvt_f32_s32(v16)).n64_u64[0];
  __asm { FMOV            V3.2S, #-1.0 }
  v29 = vadd_f32(vdiv_f32(vadd_f32(v17, v17), vcvt_f32_s32(v15)), _D3).n64_u64[0];
  v23 = xMatrix44::operator float *(v32);
  xMatrix44::transformVector4f(v23, &v29);
  if ( v31 == 0.0 )
    return 0;
  *&v29 = *&v29 * (1.0 / v31);
  *(&v29 + 1) = *(&v29 + 1) * (1.0 / v31);
  v25 = *(&v29 + 1);
  v30 = v30 * (1.0 / v31);
  v26 = v30;
  *a4 = v29;
  *a5 = v25;
  *a6 = v26;
  return 1;
}
// 770D14: using guessed type __int64 __fastcall xMatrix44::operator float *(_QWORD);
