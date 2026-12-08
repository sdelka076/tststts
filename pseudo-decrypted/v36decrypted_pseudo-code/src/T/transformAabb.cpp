//
// Group: transformAabb
// Total functions: 1
//

//----- (0000000000912344) ----------------------------------------------------
float __fastcall transformAabb(__int64 a1, __int64 a2, float32x4_t *a3)
{
  float v3; // w9
  float v6; // w14
  unsigned int v7; // w15
  unsigned __int32 v8; // w11
  float32x2_t v10; // d0
  float v11; // s1
  float v12; // s3
  float v13; // s1
  float32x2_t v14; // d0
  float v15; // s1
  float v16; // s3
  float v17; // s1
  float32x2_t v18; // d0
  float v19; // s1
  float v20; // s3
  float v21; // s1
  float32x2_t v22; // d0
  float v23; // s1
  float v24; // s3
  float v25; // s1
  float v26; // s1
  float32x2_t v27; // d0
  unsigned __int64 v28; // d3
  unsigned __int64 v29; // d0
  float v30; // s1
  float v31; // s0
  float v32; // s2
  float v33; // s4
  float v34; // s5
  float v35; // s0
  float v36; // s2
  float32x2_t v37; // d0
  float v38; // s1
  float v39; // s3
  float v40; // s1
  float32x2_t v41; // d1
  float v42; // s0
  float v43; // s3
  float result; // s0
  float32x2_t v45; // [xsp+0h] [xbp-E0h] BYREF
  float v46; // [xsp+8h] [xbp-D8h]
  float v47; // [xsp+Ch] [xbp-D4h]
  _BYTE v48[12]; // [xsp+10h] [xbp-D0h] BYREF
  float v49; // [xsp+1Ch] [xbp-C4h]
  float32x2_t v50; // [xsp+20h] [xbp-C0h] BYREF
  float v51; // [xsp+28h] [xbp-B8h]
  float v52; // [xsp+2Ch] [xbp-B4h]
  float32x2_t v53; // [xsp+30h] [xbp-B0h] BYREF
  float v54; // [xsp+38h] [xbp-A8h]
  float v55; // [xsp+3Ch] [xbp-A4h]
  float v56; // [xsp+40h] [xbp-A0h] BYREF
  float32x2_t v57; // [xsp+44h] [xbp-9Ch]
  float v58; // [xsp+4Ch] [xbp-94h]
  float v59; // [xsp+50h] [xbp-90h] BYREF
  float v60; // [xsp+54h] [xbp-8Ch]
  float v61; // [xsp+58h] [xbp-88h]
  float v62; // [xsp+5Ch] [xbp-84h]
  float32x2_t v63; // [xsp+60h] [xbp-80h] BYREF
  float v64; // [xsp+68h] [xbp-78h]
  float v65; // [xsp+6Ch] [xbp-74h]
  float32x2_t v66; // [xsp+70h] [xbp-70h] BYREF
  float v67; // [xsp+78h] [xbp-68h]
  float v68; // [xsp+7Ch] [xbp-64h]

  v3 = *(a1 + 4);
  v45.n64_u32[0] = *a1;
  v45.n64_f32[1] = v3;
  v46 = *(a1 + 8);
  v47 = 1.0;
  v6 = *a2;
  v7 = *(a2 + 4);
  *&v48[4] = __PAIR64__(LODWORD(v46), LODWORD(v3));
  v51 = v46;
  v52 = 1.0;
  v54 = v46;
  v55 = 1.0;
  *v48 = v6;
  v49 = 1.0;
  v50.n64_u64[0] = __PAIR64__(v7, LODWORD(v6));
  v56 = v45.n64_f32[0];
  v57.n64_f32[0] = v3;
  v53.n64_u64[0] = __PAIR64__(v7, v45.n64_u32[0]);
  v8 = *(a2 + 8);
  v59 = v6;
  v60 = v3;
  v63.n64_u64[0] = __PAIR64__(v7, LODWORD(v6));
  v66.n64_u64[0] = __PAIR64__(v7, v45.n64_u32[0]);
  v57.n64_u32[1] = v8;
  v58 = 1.0;
  v61 = *&v8;
  v62 = 1.0;
  v64 = *&v8;
  v65 = 1.0;
  v67 = *&v8;
  v68 = 1.0;
  *a1 = vdup_n_s32(0x7F7FFFFFu);
  *(a1 + 8) = 2139095039;
  *a2 = 0x80000000800000LL;
  *(a2 + 8) = -8388609;
  xMatrix44::transformVector4f(a3, &v45);
  v10.n64_u64[0] = vmul_n_f32(v45, 1.0 / v47).n64_u64[0];
  v11 = v46 * (1.0 / v47);
  v12 = fminf(*(a1 + 8), v11);
  *a1 = vminnm_f32(*a1, v10);
  *(a1 + 8) = v12;
  v13 = fmaxf(*(a2 + 8), v11);
  *a2 = vmaxnm_f32(*a2, v10);
  *(a2 + 8) = v13;
  xMatrix44::transformVector4f(a3, v48);
  v14.n64_u64[0] = vmul_n_f32(*v48, 1.0 / v49).n64_u64[0];
  v15 = *&v48[8] * (1.0 / v49);
  v16 = fminf(*(a1 + 8), v15);
  *a1 = vminnm_f32(*a1, v14);
  *(a1 + 8) = v16;
  v17 = fmaxf(*(a2 + 8), v15);
  *a2 = vmaxnm_f32(*a2, v14);
  *(a2 + 8) = v17;
  xMatrix44::transformVector4f(a3, &v50);
  v18.n64_u64[0] = vmul_n_f32(v50, 1.0 / v52).n64_u64[0];
  v19 = v51 * (1.0 / v52);
  v20 = fminf(*(a1 + 8), v19);
  *a1 = vminnm_f32(*a1, v18);
  *(a1 + 8) = v20;
  v21 = fmaxf(*(a2 + 8), v19);
  *a2 = vmaxnm_f32(*a2, v18);
  *(a2 + 8) = v21;
  xMatrix44::transformVector4f(a3, &v53);
  v22.n64_u64[0] = vmul_n_f32(v53, 1.0 / v55).n64_u64[0];
  v23 = v54 * (1.0 / v55);
  v24 = fminf(*(a1 + 8), v23);
  *a1 = vminnm_f32(*a1, v22);
  *(a1 + 8) = v24;
  v25 = fmaxf(*(a2 + 8), v23);
  *a2 = vmaxnm_f32(*a2, v22);
  *(a2 + 8) = v25;
  xMatrix44::transformVector4f(a3, &v56);
  v26 = v56 * (1.0 / v58);
  v27.n64_u64[0] = vmul_n_f32(v57, 1.0 / v58).n64_u64[0];
  v28 = vminnm_f32(*(a1 + 4), v27).n64_u64[0];
  *a1 = fminf(*a1, v26);
  *(a1 + 4) = v28;
  v29 = vmaxnm_f32(*(a2 + 4), v27).n64_u64[0];
  *a2 = fmaxf(*a2, v26);
  *(a2 + 4) = v29;
  xMatrix44::transformVector4f(a3, &v59);
  v30 = v59 * (1.0 / v62);
  v31 = v60 * (1.0 / v62);
  v32 = v61 * (1.0 / v62);
  v33 = fminf(*(a1 + 4), v31);
  v34 = fminf(*(a1 + 8), v32);
  *a1 = fminf(*a1, v30);
  *(a1 + 4) = v33;
  *(a1 + 8) = v34;
  v35 = fmaxf(*(a2 + 4), v31);
  v36 = fmaxf(*(a2 + 8), v32);
  *a2 = fmaxf(*a2, v30);
  *(a2 + 4) = v35;
  *(a2 + 8) = v36;
  xMatrix44::transformVector4f(a3, &v63);
  v37.n64_u64[0] = vmul_n_f32(v63, 1.0 / v65).n64_u64[0];
  v38 = v64 * (1.0 / v65);
  v39 = fminf(*(a1 + 8), v38);
  *a1 = vminnm_f32(*a1, v37);
  *(a1 + 8) = v39;
  v40 = fmaxf(*(a2 + 8), v38);
  *a2 = vmaxnm_f32(*a2, v37);
  *(a2 + 8) = v40;
  xMatrix44::transformVector4f(a3, &v66);
  v41.n64_u64[0] = vmul_n_f32(v66, 1.0 / v68).n64_u64[0];
  v42 = v67 * (1.0 / v68);
  v43 = fminf(*(a1 + 8), v42);
  *a1 = vminnm_f32(*a1, v41);
  *(a1 + 8) = v43;
  result = fmaxf(*(a2 + 8), v42);
  *a2 = vmaxnm_f32(*a2, v41);
  *(a2 + 8) = result;
  return result;
}
