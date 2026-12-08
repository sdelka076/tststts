//
// Group: xMatrix44
// Total functions: 57
//

//----- (00000000001ADEFC) ----------------------------------------------------
float __usercall xMatrix44::createTRS@<S0>(__int64 a1@<X0>, float *a2@<X1>, float *a3@<X2>, __int64 a4@<X8>)
{
  float v4; // s4
  float v5; // s5
  float v6; // s3
  float v7; // s7
  float v8; // s1
  float v9; // s6
  float v10; // s0
  float v11; // s2
  float v12; // s16
  float v13; // s7
  float v14; // s16
  float v15; // s17
  float v16; // s18
  float v17; // s5
  float v18; // s4
  float v19; // s3
  float v20; // s7
  float v21; // s1
  float v22; // s2
  float v23; // s7
  float v24; // s2
  float v25; // s1
  float result; // s0

  v5 = *a2;
  v4 = a2[1];
  v6 = a2[2];
  v7 = a2[3];
  v8 = v5 * v5;
  v9 = v4 * v4;
  v10 = (v4 * v4) + (v5 * v5);
  v11 = v6 * v6;
  v12 = sqrtf((v10 + (v6 * v6)) + (v7 * v7));
  if ( v12 == 0.0 )
  {
    v13 = 1.0;
  }
  else
  {
    v5 = (1.0 / v12) * v5;
    v4 = (1.0 / v12) * v4;
    v6 = (1.0 / v12) * v6;
    v8 = v5 * v5;
    v9 = v4 * v4;
    v13 = -(v7 * (1.0 / v12));
    v11 = v6 * v6;
    v10 = (v5 * v5) + (v4 * v4);
  }
  v14 = v5 * v4;
  v15 = v5 * v6;
  v16 = v4 * v6;
  v17 = v5 * v13;
  v18 = v4 * v13;
  v19 = v6 * v13;
  v20 = *a3;
  v21 = v8 + v11;
  v22 = v20 + (((v9 + v11) * -2.0) * v20);
  v23 = v20 + v20;
  *(a4 + 12) = 0;
  *a4 = v22;
  *(a4 + 4) = v23 * (v14 - v19);
  *(a4 + 8) = v23 * (v15 + v18);
  v24 = a3[1];
  *(a4 + 28) = 0;
  *(a4 + 16) = (v24 + v24) * (v14 + v19);
  *(a4 + 20) = v24 - ((v21 + v21) * v24);
  *(a4 + 24) = (v24 + v24) * (v16 - v17);
  v25 = a3[2];
  result = v25 - ((v10 + v10) * v25);
  *(a4 + 44) = 0;
  *(a4 + 36) = (v25 + v25) * (v17 + v16);
  *(a4 + 40) = result;
  *(a4 + 32) = (v25 + v25) * (v15 - v18);
  *(a4 + 48) = *a1;
  *(a4 + 56) = *(a1 + 8);
  *(a4 + 60) = 1065353216;
  return result;
}

//----- (00000000001C38F4) ----------------------------------------------------
float32x2_t __fastcall xMatrix44::transformVectorArray2f(
        float32x2_t *a1,
        int a2,
        int a3,
        __int64 a4,
        int a5,
        float *a6)
{
  float *v6; // x10
  float v7; // w11
  float v8; // w12
  float32x2_t result; // d0

  if ( a2 )
  {
    v6 = (a4 + 4);
    do
    {
      v7 = *(v6 - 1);
      --a2;
      *a6 = v7;
      v8 = *v6;
      v6 = (v6 + (a3 & 0xFFFFFFFC));
      a6[1] = v8;
      result.n64_u64[0] = vadd_f32(vmla_n_f32(vmul_n_f32(a1->n64_u64[0], v7), a1[2], v8), a1[6]).n64_u64[0];
      *a6 = result;
      a6 = (a6 + (a5 & 0xFFFFFFFC));
    }
    while ( a2 );
  }
  return result;
}

//----- (00000000002141C8) ----------------------------------------------------
float32x2_t __fastcall xMatrix44::transformDirection(float32x2_t *a1, float *a2)
{
  return vmla_n_f32(vmla_n_f32(vmul_n_f32(a1->n64_u64[0], *a2), a1[2], a2[1]), a1[4], a2[2]);
}

//----- (0000000000255C28) ----------------------------------------------------
__int64 __fastcall xMatrix44::set(
        __int64 result,
        __int64 *a2,
        __int64 *a3,
        __int64 *a4,
        __int64 *a5,
        float a6,
        float a7,
        float a8,
        float a9)
{
  int v9; // w8
  __int64 v10; // x9
  int v11; // w8
  __int64 v12; // x9
  int v13; // w8
  __int64 v14; // x9
  int v15; // w8
  __int64 v16; // x9

  v9 = *(a2 + 2);
  v10 = *a2;
  *(result + 12) = a6;
  *(result + 8) = v9;
  *result = v10;
  v11 = *(a3 + 2);
  v12 = *a3;
  *(result + 28) = a7;
  *(result + 24) = v11;
  *(result + 16) = v12;
  v13 = *(a4 + 2);
  v14 = *a4;
  *(result + 44) = a8;
  *(result + 40) = v13;
  *(result + 32) = v14;
  v15 = *(a5 + 2);
  v16 = *a5;
  *(result + 60) = a9;
  *(result + 56) = v15;
  *(result + 48) = v16;
  return result;
}

//----- (0000000000260028) ----------------------------------------------------
float32x4_t __fastcall xMatrix44::operator*=(float32x4_t *a1, float a2)
{
  float32x4_t v2; // q1
  float32x4_t v3; // q2
  float32x4_t v4; // q3
  float32x4_t result; // q0

  v2 = vmulq_n_f32(*a1, a2);
  v3 = vmulq_n_f32(a1[1], a2);
  v4 = vmulq_n_f32(a1[2], a2);
  result = vmulq_n_f32(a1[3], a2);
  *a1 = v2;
  a1[1] = v3;
  a1[2] = v4;
  a1[3] = result;
  return result;
}

//----- (0000000000269794) ----------------------------------------------------
float __usercall xMatrix44::createPerspectiveProjection@<S0>(
        __int64 a1@<X8>,
        float a2@<S0>,
        float a3@<S1>,
        float a4@<S2>,
        float a5@<S3>,
        float a6@<S4>,
        float a7@<S5>)
{
  float v7; // s7
  float result; // s0

  v7 = a3 - a2;
  *(a1 + 32) = (a3 + a2) / (a3 - a2);
  *(a1 + 36) = (a5 + a4) / (a5 - a4);
  result = (a6 * (-2.0 * a7)) / (a7 - a6);
  *(a1 + 52) = 0;
  *(a1 + 24) = 0;
  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
  *(a1 + 4) = 0;
  *(a1 + 44) = 3212836864LL;
  *a1 = (a6 + a6) / v7;
  *(a1 + 20) = (a6 + a6) / (a5 - a4);
  *(a1 + 40) = -(a6 + a7) / (a7 - a6);
  *(a1 + 56) = result;
  *(a1 + 60) = 0;
  return result;
}

//----- (00000000002788B4) ----------------------------------------------------
float __fastcall xMatrix44::operator*=(float32x4_t *a1, float *a2)
{
  float v6; // s18
  float32x4_t v16; // q6
  float32x4_t v17; // q3
  float32x4_t v21; // q4
  float result; // s0
  float32x4_t v26; // q4
  float32x4_t v27; // q6
  float32x4_t v28; // q3

  _S1 = a2[1];
  _Q0 = a1[1];
  _S16 = a2[2];
  _S21 = a2[3];
  v6 = vmlas_n_f32(vmuls_n_f32(*a2, COERCE_FLOAT(*a1)), _S1, _Q0.n128_f32[0]);
  __asm
  {
    FMLA            S19, S1, V0.S[1]
    FMLA            S20, S1, V0.S[2]
    FMLA            S2, S1, V0.S[3]
  }
  _Q1 = a1[2];
  _Q5 = a1[3];
  v16 = vmlaq_n_f32(vmulq_n_f32(*a1, a2[8]), _Q0, a2[9]);
  v17 = vmlaq_n_f32(vmulq_n_f32(*a1, a2[12]), _Q0, a2[13]);
  __asm
  {
    FMLA            S19, S16, V1.S[1]
    FMLA            S20, S16, V1.S[2]
    FMLA            S2, S16, V1.S[3]
  }
  v21 = vmlaq_n_f32(vmlaq_n_f32(vmulq_n_f32(*a1, a2[4]), _Q0, a2[5]), _Q1, a2[6]);
  result = a2[11];
  __asm
  {
    FMLA            S19, S21, V5.S[1]
    FMLA            S20, S21, V5.S[2]
  }
  __asm { FMLA            S2, S21, V5.S[3] }
  v26 = vmlaq_n_f32(v21, _Q5, a2[7]);
  v27 = vmlaq_n_f32(vmlaq_n_f32(v16, _Q1, a2[10]), _Q5, result);
  v28 = vmlaq_n_f32(vmlaq_n_f32(v17, _Q1, a2[14]), _Q5, a2[15]);
  a1->n128_f32[0] = vmlas_n_f32(vmlas_n_f32(v6, _S16, _Q1.n128_f32[0]), _S21, _Q5.n128_f32[0]);
  a1->n128_u32[1] = _S19;
  a1->n128_u32[2] = _S20;
  a1->n128_u32[3] = _S2;
  a1[1] = v26;
  a1[2] = v27;
  a1[3] = v28;
  return result;
}

//----- (00000000002A63B0) ----------------------------------------------------
void __fastcall xMatrix44::fromEuler(__int64 a1, float a2, float a3, float a4)
{
  float v7; // [xsp+8h] [xbp-108h] BYREF
  float v8; // [xsp+Ch] [xbp-104h] BYREF
  float v9; // [xsp+10h] [xbp-100h] BYREF
  float v10; // [xsp+14h] [xbp-FCh] BYREF
  float cosx; // [xsp+18h] [xbp-F8h] BYREF
  float sinx; // [xsp+1Ch] [xbp-F4h] BYREF
  float v13[3]; // [xsp+20h] [xbp-F0h] BYREF
  __int128 v14; // [xsp+2Ch] [xbp-E4h]
  int v15; // [xsp+3Ch] [xbp-D4h]
  float v16; // [xsp+40h] [xbp-D0h]
  unsigned int v17; // [xsp+44h] [xbp-CCh]
  float v18; // [xsp+48h] [xbp-C8h]
  __int64 v19; // [xsp+4Ch] [xbp-C4h]
  __int64 v20; // [xsp+54h] [xbp-BCh]
  int v21; // [xsp+5Ch] [xbp-B4h]
  __int128 v22; // [xsp+60h] [xbp-B0h] BYREF
  int v23; // [xsp+70h] [xbp-A0h]
  float v24; // [xsp+74h] [xbp-9Ch]
  float v25; // [xsp+78h] [xbp-98h]
  __int64 v26; // [xsp+7Ch] [xbp-94h]
  float v27; // [xsp+84h] [xbp-8Ch]
  float v28; // [xsp+88h] [xbp-88h]
  __int64 v29; // [xsp+8Ch] [xbp-84h]
  __int64 v30; // [xsp+94h] [xbp-7Ch]
  int v31; // [xsp+9Ch] [xbp-74h]
  float v32[2]; // [xsp+A0h] [xbp-70h] BYREF
  __int64 v33; // [xsp+A8h] [xbp-68h]
  float v34; // [xsp+B0h] [xbp-60h]
  float v35; // [xsp+B4h] [xbp-5Ch]
  int v36; // [xsp+B8h] [xbp-58h]
  __int64 v37; // [xsp+BCh] [xbp-54h]
  int v38; // [xsp+C4h] [xbp-4Ch]
  int v39; // [xsp+C8h] [xbp-48h]
  __int64 v40; // [xsp+CCh] [xbp-44h]
  __int64 v41; // [xsp+D4h] [xbp-3Ch]
  int v42; // [xsp+DCh] [xbp-34h]

  *(a1 + 32) = xmmword_BA4ED4;
  *(a1 + 48) = xmmword_BA4EE4;
  *a1 = ZN9xMatrix448identityE;
  *(a1 + 16) = xmmword_BA4EC4;
  if ( a4 > 0.0001 || a4 < -0.0001 )
  {
    __sincosf(a4 * 0.017453, &sinx, &cosx);
    v32[0] = cosx;
    v32[1] = sinx;
    v33 = 0;
    v37 = 0;
    v36 = 0;
    v38 = 0;
    v39 = 1065353216;
    v34 = -sinx;
    v35 = cosx;
    v41 = 0;
    v40 = 0;
    v42 = 1065353216;
    xMatrix44::operator*=(a1, v32);
  }
  if ( a2 > 0.0001 || a2 < -0.0001 )
  {
    __sincosf(a2 * 0.017453, &v10, &v9);
    v24 = v9;
    v25 = v10;
    v23 = 0;
    v26 = 0;
    v27 = -v10;
    v28 = v9;
    v22 = xmmword_B99D80;
    v30 = 0;
    v29 = 0;
    v31 = 1065353216;
    xMatrix44::operator*=(a1, &v22);
  }
  if ( a3 > 0.0001 || a3 < -0.0001 )
  {
    __sincosf(a3 * 0.017453, &v8, &v7);
    v17 = 0x80000000;
    v13[2] = v8;
    v13[1] = 0.0;
    v15 = 0;
    v20 = 0;
    v19 = 0;
    v13[0] = v7;
    v18 = v7;
    v16 = -v8;
    v14 = xmmword_B99D90;
    v21 = 1065353216;
    xMatrix44::operator*=(a1, v13);
  }
}
// B99D80: using guessed type __int128 xmmword_B99D80;
// B99D90: using guessed type __int128 xmmword_B99D90;
// BA4EB4: using guessed type __int128 ZN9xMatrix448identityE;
// BA4EC4: using guessed type __int128 xmmword_BA4EC4;
// BA4ED4: using guessed type __int128 xmmword_BA4ED4;
// BA4EE4: using guessed type __int128 xmmword_BA4EE4;

//----- (000000000035C248) ----------------------------------------------------
float32x2_t __fastcall xMatrix44::transformPoint(float32x2_t *a1, float *a2)
{
  return vadd_f32(vmla_n_f32(vmla_n_f32(vmul_n_f32(a1->n64_u64[0], *a2), a1[2], a2[1]), a1[4], a2[2]), a1[6]);
}

//----- (0000000000363F58) ----------------------------------------------------
__int64 __fastcall xMatrix44::invert(float *a1)
{
  float v1; // s0
  float v2; // s1
  float v3; // s18
  float v4; // s27
  float v5; // s16
  float v6; // s19
  float v7; // s4
  float v8; // s6
  float v9; // s2
  float v10; // s3
  float v11; // s20
  float v12; // s25
  float v13; // s5
  float v14; // s7
  float v15; // s17
  float v16; // s23
  float v17; // s26
  float v18; // s8
  float v19; // s21
  float v20; // s22
  float v21; // s30
  float v22; // s28
  float v23; // s31
  float v24; // s9
  float v25; // s10
  float v26; // s24
  float v27; // s29
  float v28; // s11
  float v29; // s12
  float v31; // s12
  float v32; // s31
  float v33; // s8
  float v34; // s26
  float v35; // s21
  float v36; // s22
  float v37; // s30
  float v38; // s24
  float v39; // s11
  float v40; // s29
  float v41; // s9
  __int128 v42; // [xsp+0h] [xbp-80h]
  __int128 v43; // [xsp+10h] [xbp-70h]
  __int128 v44; // [xsp+20h] [xbp-60h]
  __int128 v45; // [xsp+30h] [xbp-50h]

  v1 = a1[4];
  v2 = a1[5];
  v3 = *a1;
  v4 = a1[1];
  v5 = a1[14];
  v6 = a1[15];
  v7 = a1[10];
  v8 = a1[11];
  v9 = a1[8];
  v10 = a1[9];
  v11 = a1[12];
  v12 = a1[13];
  v13 = a1[6];
  v14 = a1[7];
  v15 = a1[2];
  v16 = a1[3];
  v17 = -((v1 * v4) - (v2 * *a1));
  v18 = -((v5 * v8) - (v6 * v7));
  v19 = -((v9 * v4) - (v10 * *a1));
  v20 = -((v11 * v4) - (v12 * *a1));
  v21 = -((v9 * v2) - (v10 * v1));
  v22 = -((v11 * v10) - (v12 * v9));
  v23 = -((v14 * v5) - (v13 * v6));
  v24 = -((v14 * v7) - (v13 * v8));
  v25 = -((v16 * v7) - (v15 * v8));
  v26 = -((v11 * v2) - (v12 * v1));
  v27 = -((v16 * v5) - (v15 * v6));
  v28 = -((v16 * v13) - (v15 * v14));
  v29 = ((((v18 * v17) + (v24 * v20)) + (v27 * v21)) + (v28 * v22)) - ((v23 * v19) + (v25 * v26));
  if ( v29 == 0.0 )
    return 0;
  v31 = 1.0 / v29;
  v32 = v31 * v23;
  v33 = v31 * v18;
  v34 = v31 * v17;
  v35 = v31 * v19;
  v36 = v31 * v20;
  v37 = v31 * v21;
  v38 = v31 * v26;
  v39 = v31 * v28;
  v40 = v31 * v27;
  v41 = v31 * v24;
  *&v42 = ((v33 * v2) + (v41 * v12)) - (v32 * v10);
  *(&v42 + 1) = -(((v33 * v4) + ((v31 * v25) * v12)) - (v40 * v10));
  *(&v42 + 1) = __PAIR64__(-(((v41 * v4) + (v39 * v10)) - ((v31 * v25) * v2)), ((v32 * v4) + (v39 * v12)) - (v40 * v2));
  *&v43 = -(((v33 * v1) + (v41 * v11)) - (v32 * v9));
  *(&v43 + 1) = ((v33 * v3) + ((v31 * v25) * v11)) - (v40 * v9);
  *(&v43 + 2) = -(((v32 * v3) + (v39 * v11)) - (v40 * v1));
  *(&v43 + 3) = ((v41 * v3) + (v39 * v9)) - ((v31 * v25) * v1);
  *&v44 = (((v31 * v22) * v14) + (v37 * v6)) - (v38 * v8);
  *(&v44 + 1) = -((((v31 * v22) * v16) + (v35 * v6)) - (v36 * v8));
  *(&v44 + 1) = __PAIR64__(-(((v37 * v16) + (v34 * v8)) - (v35 * v14)), ((v38 * v16) + (v34 * v6)) - (v36 * v14));
  *&v45 = -((((v31 * v22) * v13) + (v37 * v5)) - (v38 * v7));
  *(&v45 + 1) = (((v31 * v22) * v15) + (v35 * v5)) - (v36 * v7);
  *(&v45 + 2) = -(((v38 * v15) + (v34 * v5)) - (v36 * v13));
  *(&v45 + 3) = ((v37 * v15) + (v34 * v7)) - (v35 * v13);
  *(a1 + 2) = v44;
  *(a1 + 3) = v45;
  *a1 = v42;
  *(a1 + 1) = v43;
  return 1;
}

//----- (000000000038AEB4) ----------------------------------------------------
__int64 __fastcall xMatrix44::invertAffine(float *a1)
{
  float v1; // s0
  float v2; // s16
  float v3; // s3
  float v4; // s6
  float v5; // s1
  float v6; // s5
  float v7; // s4
  float v8; // s2
  float v9; // s7
  float v10; // s17
  float v11; // s19
  float v12; // s25
  double v13; // d24
  double v14; // d25
  double v15; // d23
  float v16; // s26
  double v17; // d27
  double v18; // d24
  double v19; // d24
  float v20; // s20
  bool v21; // nf
  double v22; // d26
  float v23; // s27
  double v24; // d24
  double v25; // d26
  float v26; // s21
  bool v27; // cc
  double v28; // d26
  double v29; // d27
  float v30; // s22
  double v31; // d24
  double v32; // d27
  double v33; // d25
  double v34; // d26
  double v35; // d25
  double v36; // d23
  float v38; // s18
  float v39; // s22
  float v40; // s24
  float v41; // s16
  float v42; // s5
  float v43; // s2
  float v44; // s1
  float v45; // s0
  float v46; // s3
  unsigned int v47; // s4
  unsigned int v48; // s5
  unsigned int v49; // s6
  unsigned int v50; // s2
  unsigned int v51; // s1
  unsigned int v52; // s0
  unsigned int v53; // s7
  unsigned int v54; // s16
  unsigned int v55; // s3
  float v56; // s17
  float v57; // s18
  float v58; // s19
  __int128 v59; // [xsp+0h] [xbp-40h]
  __int128 v60; // [xsp+10h] [xbp-30h]
  __int128 v61; // [xsp+20h] [xbp-20h]
  __int128 v62; // [xsp+30h] [xbp-10h]

  v1 = a1[4];
  v2 = a1[5];
  v3 = *a1;
  v4 = a1[1];
  v6 = a1[9];
  v5 = a1[10];
  v7 = a1[2];
  v8 = a1[8];
  v9 = a1[6];
  v10 = v2 * *a1;
  v11 = v6 * v1;
  v12 = (v6 * v1) * v7;
  v13 = v12;
  v21 = v12 < 0.0;
  v14 = fmaxf(v10 * v5, 0.0);
  v15 = fminf(v10 * v5, 0.0);
  v16 = (v4 * v8) * v9;
  v17 = v13 + v14;
  v18 = v13 + v15;
  if ( v21 )
    v15 = v18;
  else
    v14 = v17;
  v19 = v16;
  v20 = v8 * v2;
  v21 = v16 < 0.0;
  v22 = v14 + v16;
  if ( !v21 )
    v14 = v22;
  v23 = v20 * v7;
  v24 = v15 + v19;
  v25 = -(v20 * v7);
  v26 = v4 * v1;
  if ( v21 )
    v15 = v24;
  v27 = v23 <= 0.0;
  if ( v23 <= 0.0 )
    v14 = v14 + v25;
  v28 = v15 + v25;
  v29 = -(v26 * v5);
  v30 = v6 * v3;
  if ( !v27 )
    v15 = v28;
  v31 = v14 + v29;
  if ( (v26 * v5) > 0.0 )
    v31 = v14;
  v32 = v15 + v29;
  v33 = -(v9 * v30);
  if ( (v26 * v5) > 0.0 )
    v15 = v32;
  v34 = v31 + v33;
  v35 = v15 + v33;
  if ( (v9 * v30) <= 0.0 )
  {
    v31 = v34;
    v35 = v15;
  }
  v36 = v31 + v35;
  if ( v31 + v35 == 0.0 || fabs(v36 / (v31 - v35)) < 1.0e-15 )
    return 0;
  v38 = (v4 * v8) - v30;
  v39 = v7 * v2;
  v40 = v8 * v7;
  v41 = -((v9 * v6) - (v5 * v2));
  v42 = -((v4 * v5) - (v7 * v6));
  v43 = -((v1 * v5) - (v9 * v8));
  v44 = -(v40 - (v5 * v3));
  v45 = -((v9 * v3) - (v7 * v1));
  v46 = 1.0 / v36;
  *&v47 = v41 * v46;
  *&v48 = v42 * v46;
  *&v49 = -(v39 - (v9 * v4)) * v46;
  *&v50 = v43 * v46;
  *&v51 = v44 * v46;
  *&v52 = v45 * v46;
  *&v53 = (v11 - v20) * v46;
  *&v54 = v38 * v46;
  *&v55 = (v10 - v26) * v46;
  *&v59 = __PAIR64__(v48, v47);
  *(&v59 + 1) = v49;
  *&v60 = __PAIR64__(v51, v50);
  *&v61 = __PAIR64__(v54, v53);
  *(&v60 + 1) = v52;
  *(&v61 + 1) = v55;
  v56 = a1[12];
  v57 = a1[13];
  v58 = a1[14];
  HIDWORD(v62) = 1065353216;
  *&v62 = -(((v57 * *&v50) + (v56 * *&v47)) + (v58 * *&v53));
  *(&v62 + 1) = -(((v57 * *&v51) + (v56 * *&v48)) + (v58 * *&v54));
  *(&v62 + 2) = -(((v57 * *&v52) + (v56 * *&v49)) + (v58 * *&v55));
  *a1 = v59;
  *(a1 + 1) = v60;
  *(a1 + 2) = v61;
  *(a1 + 3) = v62;
  return 1;
}

//----- (00000000003997D8) ----------------------------------------------------
float __usercall xMatrix44::createObject@<S0>(__int64 a1@<X0>, float *a2@<X1>, float *a3@<X2>, __int64 a4@<X8>)
{
  float v4; // w22
  float v5; // w23
  float v6; // w24
  float v9; // s8
  float v11; // s10
  float v12; // s9
  float v13; // s0
  float v14; // s0
  float v15; // s2
  float v16; // s14
  float v17; // s12
  float v18; // s13
  float v19; // s0
  float result; // s0

  v4 = *a2;
  v5 = a2[1];
  v6 = a2[2];
  v9 = *a2;
  v11 = v5;
  v12 = v6;
  if ( *a2 == 0.0 && v5 == 0.0 && v6 == 0.0 )
  {
    if ( ZN6Assert7g_falseE )
    {
      while ( 1 )
        ;
    }
  }
  else
  {
    v13 = 1.0 / Utility::sqrt(((v9 * v9) + (v5 * v5)) + (v6 * v6));
    v9 = v13 * v9;
    v11 = v13 * v5;
    v12 = v13 * v6;
    v4 = v9;
    v5 = v13 * v5;
    v6 = v13 * v6;
  }
  v15 = a3[1];
  v14 = a3[2];
  v16 = -((v15 * v9) - (*a3 * v11));
  v17 = -((v14 * v11) - (v15 * v12));
  v18 = -((*a3 * v12) - (v14 * v9));
  if ( v16 == 0.0 && v17 == 0.0 && v18 == 0.0 )
  {
    if ( ZN6Assert7g_falseE )
    {
      while ( 1 )
        ;
    }
  }
  else
  {
    v19 = 1.0 / Utility::sqrt(((v17 * v17) + (v18 * v18)) + (v16 * v16));
    v17 = v19 * v17;
    v18 = v19 * v18;
    v16 = v19 * v16;
  }
  result = -((v18 * v12) - (v16 * v11));
  *a4 = v17;
  *(a4 + 4) = v18;
  *(a4 + 8) = v16;
  *(a4 + 12) = 0;
  *(a4 + 28) = 0;
  *(a4 + 32) = v4;
  *(a4 + 36) = v5;
  *(a4 + 40) = v6;
  *(a4 + 44) = 0;
  *(a4 + 16) = result;
  *(a4 + 20) = -((v16 * v9) - (v17 * v12));
  *(a4 + 24) = -((v17 * v11) - (v18 * v9));
  *(a4 + 48) = *a1;
  *(a4 + 56) = *(a1 + 8);
  *(a4 + 60) = 1065353216;
  return result;
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (0000000000406A00) ----------------------------------------------------
float __fastcall xMatrix44::getTRS(float32x2_t *a1, __int64 a2, __int64 a3, float *a4)
{
  unsigned __int64 v4; // x9
  float v5; // s0
  float v6; // s1
  float v7; // s3
  float v8; // s4
  bool v9; // zf
  float v10; // s2
  float v11; // s1
  unsigned __int64 v12; // d3
  float v13; // s4
  unsigned __int64 v14; // d2
  float v15; // s1
  float v16; // s5
  unsigned __int64 v17; // d6
  float result; // s0

  v4 = a1[6].n64_u64[0];
  v5 = 1.0;
  *(a2 + 8) = a1[7].n64_u32[0];
  *a2 = v4;
  v6 = sqrtf(((a1->n64_f32[0] * a1->n64_f32[0]) + (a1->n64_f32[1] * a1->n64_f32[1])) + (a1[1].n64_f32[0]
                                                                                      * a1[1].n64_f32[0]));
  v7 = sqrtf(
         ((a1[2].n64_f32[0] * a1[2].n64_f32[0]) + (a1[2].n64_f32[1] * a1[2].n64_f32[1]))
       + (a1[3].n64_f32[0] * a1[3].n64_f32[0]));
  v8 = 1.0 / v6;
  v9 = v6 == 0.0;
  v10 = sqrtf(
          ((a1[4].n64_f32[0] * a1[4].n64_f32[0]) + (a1[4].n64_f32[1] * a1[4].n64_f32[1]))
        + (a1[5].n64_f32[0] * a1[5].n64_f32[0]));
  *a4 = v6;
  a4[1] = v7;
  v11 = 1.0 / v7;
  if ( v9 )
    v8 = 1.0;
  a4[2] = v10;
  if ( v7 == 0.0 )
    v11 = 1.0;
  if ( v10 != 0.0 )
    v5 = 1.0 / v10;
  v12 = vmul_n_f32(a1->n64_u64[0], v8).n64_u64[0];
  v13 = a1[1].n64_f32[0] * v8;
  v14 = vmul_n_f32(a1[2], v11).n64_u64[0];
  v15 = a1[3].n64_f32[0] * v11;
  v16 = a1[5].n64_f32[0];
  v17 = vmul_n_f32(a1[4], v5).n64_u64[0];
  *(a3 + 12) = 0;
  *(a3 + 28) = 0;
  result = v16 * v5;
  *(a3 + 52) = 0;
  *(a3 + 44) = 0;
  *a3 = v12;
  *(a3 + 8) = v13;
  *(a3 + 16) = v14;
  *(a3 + 24) = v15;
  *(a3 + 32) = v17;
  *(a3 + 40) = result;
  *(a3 + 60) = 1065353216;
  return result;
}

//----- (0000000000420214) ----------------------------------------------------
void __fastcall xMatrix44::getRayThroughPixelOrthographicInv(
        float *a1,
        float32x4_t *a2,
        float32x2_t *a3,
        float32x2_t *a4,
        float a5,
        float a6,
        float a7,
        float a8)
{
  float32x4_t v8; // q5
  float v9; // s1
  float v10; // s9
  float32x4_t v11; // q0
  float32x4_t v12; // q3
  float v15; // s10
  float v16; // s1
  float32x2_t v17; // d3
  float v18; // s7
  float32x2_t v19; // d4
  float v20; // s16
  float v21; // s2
  float32x2_t v22; // d5
  float v23; // s17
  float32x2_t v24; // d6
  float32x2_t v25; // d18
  float v26; // s0
  float v27; // s1
  float v28; // s0
  float v29; // s2
  float32x2_t v30; // d6
  float v31; // s0
  float32x2_t v32; // d1
  float v33; // s2
  float v34; // s0
  float v35; // s0
  unsigned __int64 v36; // d1
  float v37; // s0
  float32x4_t v38; // [xsp+0h] [xbp-70h] BYREF
  float32x4_t v39; // [xsp+10h] [xbp-60h]
  float32x4_t v40; // [xsp+20h] [xbp-50h]
  float32x4_t v41; // [xsp+30h] [xbp-40h]

  v8 = a2[3];
  v9 = (a6 + a6) / a8;
  v10 = ((a5 + a5) / a7) + -1.0;
  v11 = *a2;
  v12 = a2[1];
  v15 = 1.0 - v9;
  v40 = a2[2];
  v41 = v8;
  v38 = v11;
  v39 = v12;
  xMatrix44::operator*=(&v38, a1);
  a3[1].n64_u32[0] = -1082130432;
  a3->n64_f32[0] = v10;
  a3->n64_f32[1] = v15;
  a4->n64_f32[0] = v10;
  a4->n64_f32[1] = v15;
  a4[1].n64_u32[0] = 1065353216;
  v16 = a3->n64_f32[1];
  v17.n64_u64[0] = v38.n128_u64[0];
  v18 = v38.n128_f32[2];
  v19.n64_u64[0] = v39.n128_u64[0];
  v20 = v39.n128_f32[2];
  v21 = a3[1].n64_f32[0];
  v22.n64_u64[0] = v40.n128_u64[0];
  v23 = v40.n128_f32[2];
  v24.n64_u64[0] = v41.n128_u64[0];
  v25.n64_u64[0] = vmla_n_f32(vmul_n_f32(v38.n128_u64[0], a3->n64_f32[0]), v39.n128_u64[0], v16).n64_u64[0];
  v26 = (v38.n128_f32[2] * a3->n64_f32[0]) + (v39.n128_f32[2] * v16);
  v27 = v41.n128_f32[2];
  v28 = (v26 + (v40.n128_f32[2] * v21)) + v41.n128_f32[2];
  a3->n64_u64[0] = vadd_f32(vmla_n_f32(v25, v40.n128_u64[0], v21), v41.n128_u64[0]).n64_u64[0];
  a3[1].n64_f32[0] = v28;
  v29 = a4->n64_f32[1];
  v25.n64_u32[0] = a4[1].n64_u32[0];
  v30.n64_u64[0] = vmla_n_f32(vmla_n_f32(vmla_n_f32(v24, v17, a4->n64_f32[0]), v19, v29), v22, v25.n64_f32[0]).n64_u64[0];
  v31 = ((v27 + (a4->n64_f32[0] * v18)) + (v29 * v20)) + (v25.n64_f32[0] * v23);
  a4->n64_u64[0] = v30.n64_u64[0];
  a4[1].n64_f32[0] = v31;
  v32.n64_u64[0] = vsub_f32(v30, a3->n64_u64[0]).n64_u64[0];
  a4->n64_u64[0] = v32.n64_u64[0];
  v33 = v31 - a3[1].n64_f32[0];
  v34 = vaddv_f32(vmul_f32(v32, v32)) + (v33 * v33);
  a4[1].n64_f32[0] = v33;
  if ( v34 > 0.00001 )
  {
    v35 = 1.0 / Utility::sqrt(v34);
    v36 = vmul_n_f32(a4->n64_u64[0], v35).n64_u64[0];
    v37 = a4[1].n64_f32[0] * v35;
    a4->n64_u64[0] = v36;
    a4[1].n64_f32[0] = v37;
  }
}

//----- (000000000043AB64) ----------------------------------------------------
long double __usercall xMatrix44::createScaling@<Q0>(_DWORD *a1@<X0>, __int64 a2@<X8>)
{
  *(a2 + 32) = xmmword_BA4ED4;
  *(a2 + 48) = xmmword_BA4EE4;
  *a2 = ZN9xMatrix448identityE;
  *(a2 + 16) = xmmword_BA4EC4;
  *a2 = *a1;
  *(a2 + 20) = a1[1];
  *(a2 + 40) = a1[2];
  return *&xmmword_BA4EE4;
}
// BA4EB4: using guessed type __int128 ZN9xMatrix448identityE;
// BA4EC4: using guessed type __int128 xmmword_BA4EC4;
// BA4ED4: using guessed type __int128 xmmword_BA4ED4;
// BA4EE4: using guessed type __int128 xmmword_BA4EE4;

//----- (0000000000455324) ----------------------------------------------------
__int64 __fastcall xMatrix44::set(
        __int64 result,
        float a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8,
        float a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        int a17,
        int a18,
        int a19,
        int a20,
        int a21,
        int a22,
        int a23,
        int a24)
{
  *result = a2;
  *(result + 4) = a6;
  *(result + 16) = a3;
  *(result + 20) = a7;
  *(result + 32) = a4;
  *(result + 36) = a8;
  *(result + 48) = a5;
  *(result + 52) = a9;
  *(result + 8) = a17;
  *(result + 12) = a21;
  *(result + 24) = a18;
  *(result + 28) = a22;
  *(result + 40) = a19;
  *(result + 44) = a23;
  *(result + 56) = a20;
  *(result + 60) = a24;
  return result;
}

//----- (00000000004657D4) ----------------------------------------------------
void __usercall xMatrix44::createTranslation(__int64 a1@<X8>, float a2@<S0>, float a3@<S1>, float a4@<S2>)
{
  *(a1 + 32) = xmmword_BA4ED4;
  *(a1 + 48) = xmmword_BA4EE4;
  *a1 = ZN9xMatrix448identityE;
  *(a1 + 16) = xmmword_BA4EC4;
  *(a1 + 48) = a2;
  *(a1 + 52) = a3;
  *(a1 + 56) = a4;
}
// BA4EB4: using guessed type __int128 ZN9xMatrix448identityE;
// BA4EC4: using guessed type __int128 xmmword_BA4EC4;
// BA4ED4: using guessed type __int128 xmmword_BA4ED4;
// BA4EE4: using guessed type __int128 xmmword_BA4EE4;

//----- (000000000047DC98) ----------------------------------------------------
void __fastcall xMatrix44::getRayThroughPixelOrthographic(
        __int128 *a1,
        float32x4_t *a2,
        float32x2_t *a3,
        float32x2_t *a4,
        float a5,
        float a6,
        float a7,
        float a8)
{
  __int128 v12; // q0
  __int128 v13; // q2
  __int128 v14; // q3
  float32x4_t v18; // q0
  float32x4_t v19; // q2
  float32x4_t v20; // q3
  float32x4_t v21[4]; // [xsp+0h] [xbp-C0h] BYREF
  _OWORD v22[4]; // [xsp+40h] [xbp-80h] BYREF

  v12 = a1[3];
  v14 = *a1;
  v13 = a1[1];
  v22[2] = a1[2];
  v22[3] = v12;
  v22[0] = v14;
  v22[1] = v13;
  xMatrix44::invert(v22);
  v18 = a2[3];
  v20 = *a2;
  v19 = a2[1];
  v21[2] = a2[2];
  v21[3] = v18;
  v21[0] = v20;
  v21[1] = v19;
  xMatrix44::invert(v21);
  xMatrix44::getRayThroughPixelOrthographicInv(v22, v21, a3, a4, a5, a6, a7, a8);
}

//----- (000000000049B6E4) ----------------------------------------------------
long double __usercall xMatrix44::createTranslation@<Q0>(__int64 *a1@<X0>, __int64 a2@<X8>)
{
  __int64 v2; // x9
  int v3; // w10

  v2 = *a1;
  v3 = *(a1 + 2);
  *(a2 + 32) = xmmword_BA4ED4;
  *(a2 + 48) = xmmword_BA4EE4;
  *a2 = ZN9xMatrix448identityE;
  *(a2 + 16) = xmmword_BA4EC4;
  *(a2 + 48) = v2;
  *(a2 + 56) = v3;
  return *&xmmword_BA4ED4;
}
// BA4EB4: using guessed type __int128 ZN9xMatrix448identityE;
// BA4EC4: using guessed type __int128 xmmword_BA4EC4;
// BA4ED4: using guessed type __int128 xmmword_BA4ED4;
// BA4EE4: using guessed type __int128 xmmword_BA4EE4;

//----- (00000000005163CC) ----------------------------------------------------
float __fastcall xMatrix44::transformVector3f(float32x2_t *a1, float *a2)
{
  float v2; // s1
  float v3; // s2
  float result; // s0

  v2 = a2[1];
  v3 = a2[2];
  result = (((a1[1].n64_f32[0] * *a2) + (a1[3].n64_f32[0] * v2)) + (a1[5].n64_f32[0] * v3)) + a1[7].n64_f32[0];
  *a2 = vadd_f32(vmla_n_f32(vmla_n_f32(vmul_n_f32(a1->n64_u64[0], *a2), a1[2], v2), a1[4], v3), a1[6]);
  a2[2] = result;
  return result;
}

//----- (0000000000523EE8) ----------------------------------------------------
void __fastcall xMatrix44::getRayThroughPixelPerspective(
        __int128 *a1,
        __int128 *a2,
        __int64 a3,
        float32x2_t *a4,
        float a5,
        float a6,
        float a7,
        float a8)
{
  __int128 v12; // q0
  __int128 v13; // q2
  __int128 v14; // q3
  __int128 v18; // q0
  __int128 v19; // q2
  __int128 v20; // q3
  float32x2_t v21; // d0
  float32x2_t v22; // d1
  float v23; // s2
  float v24; // s0
  float v25; // s0
  unsigned __int64 v26; // d1
  float v27; // s0
  int v28; // w9
  __int128 v29; // [xsp+0h] [xbp-C0h] BYREF
  __int128 v30; // [xsp+10h] [xbp-B0h]
  __int128 v31; // [xsp+20h] [xbp-A0h]
  __int128 v32; // [xsp+30h] [xbp-90h]
  __int128 v33; // [xsp+40h] [xbp-80h] BYREF
  __int128 v34; // [xsp+50h] [xbp-70h]
  __int128 v35; // [xsp+60h] [xbp-60h]
  __int128 v36; // [xsp+70h] [xbp-50h]

  v12 = a1[3];
  v14 = *a1;
  v13 = a1[1];
  v35 = a1[2];
  v36 = v12;
  v33 = v14;
  v34 = v13;
  xMatrix44::invert(&v33);
  v18 = a2[3];
  v20 = *a2;
  v19 = a2[1];
  v31 = a2[2];
  v32 = v18;
  v29 = v20;
  v30 = v19;
  xMatrix44::invert(&v29);
  v21.n64_u64[0] = vadd_f32(
                     vsub_f32(
                       vmla_n_f32(vmul_n_f32(*&v33, ((a5 + a5) / a7) + -1.0), *&v34, 1.0 - ((a6 + a6) / a8)),
                       *&v35),
                     *&v36).n64_u64[0];
  v22.n64_u64[0] = vsub_f32(vmla_lane_f32(vmul_n_f32(*&v29, v21.n64_f32[0]), *&v30, v21, 1), *&v31).n64_u64[0];
  v23 = vaddv_f32(vmul_f32(__PAIR64__(DWORD2(v30), DWORD2(v29)), v21)) - *(&v31 + 2);
  a4->n64_u64[0] = v22.n64_u64[0];
  v24 = vaddv_f32(vmul_f32(v22, v22)) + (v23 * v23);
  a4[1].n64_f32[0] = v23;
  if ( v24 > 0.00001 )
  {
    v25 = 1.0 / Utility::sqrt(v24);
    v26 = vmul_n_f32(a4->n64_u64[0], v25).n64_u64[0];
    v27 = a4[1].n64_f32[0] * v25;
    a4->n64_u64[0] = v26;
    a4[1].n64_f32[0] = v27;
  }
  v28 = DWORD2(v32);
  *a3 = v32;
  *(a3 + 8) = v28;
}

//----- (00000000005373D8) ----------------------------------------------------
void __usercall xMatrix44::createExpandedPerspectiveProjection(
        __int64 a1@<X8>,
        float a2@<S0>,
        float a3@<S1>,
        float a4@<S2>,
        float a5@<S3>,
        float a6@<S4>,
        float a7@<S5>)
{
  float v13; // s0

  if ( a2 >= 180.0 || a2 <= 0.0 || a3 <= 0.0 || a5 <= a4 )
  {
    *(a1 + 32) = xmmword_BA4ED4;
    *(a1 + 48) = xmmword_BA4EE4;
    *a1 = ZN9xMatrix448identityE;
    *(a1 + 16) = xmmword_BA4EC4;
  }
  else
  {
    v13 = __tanf(a2 * 0.0087266) * a4;
    *(a1 + 4) = 0u;
    *(a1 + 24) = 0u;
    *(a1 + 52) = 0;
    *(a1 + 44) = 3212836864LL;
    *(a1 + 40) = -(a4 + a5) / (a5 - a4);
    *a1 = (a4 + a4) / ((a3 * (a6 + a6)) * v13);
    *(a1 + 20) = (a4 + a4) / (a7 * (v13 + v13));
    *(a1 + 56) = ((a4 * -2.0) * a5) / (a5 - a4);
    *(a1 + 60) = 0;
  }
}
// BA4EB4: using guessed type __int128 ZN9xMatrix448identityE;
// BA4EC4: using guessed type __int128 xmmword_BA4EC4;
// BA4ED4: using guessed type __int128 xmmword_BA4ED4;
// BA4EE4: using guessed type __int128 xmmword_BA4EE4;

//----- (00000000005656A8) ----------------------------------------------------
float __fastcall xMatrix44::scale(float32x2_t *a1, float *a2)
{
  float v2; // s0
  float v3; // s0
  unsigned __int64 v4; // d2
  float v5; // s0
  float v6; // s0
  unsigned __int64 v7; // d1
  float result; // s0

  v2 = a1[1].n64_f32[0] * *a2;
  a1->n64_u64[0] = vmul_n_f32(a1->n64_u64[0], *a2).n64_u64[0];
  a1[1].n64_f32[0] = v2;
  v3 = a2[1];
  v4 = vmul_n_f32(a1[2], v3).n64_u64[0];
  v5 = a1[3].n64_f32[0] * v3;
  a1[2].n64_u64[0] = v4;
  a1[3].n64_f32[0] = v5;
  v6 = a2[2];
  v7 = vmul_n_f32(a1[4], v6).n64_u64[0];
  result = a1[5].n64_f32[0] * v6;
  a1[4].n64_u64[0] = v7;
  a1[5].n64_f32[0] = result;
  return result;
}

//----- (0000000000577094) ----------------------------------------------------
float32x2_t __fastcall xMatrix44::translate(float32x2_t *a1, float32x2_t a2, float a3, float a4)
{
  float32x2_t result; // d0
  float v5; // s1

  a2.n64_f32[1] = a3;
  result.n64_u64[0] = vadd_f32(a1[6], a2).n64_u64[0];
  v5 = a1[7].n64_f32[0] + a4;
  a1[6].n64_u64[0] = result.n64_u64[0];
  a1[7].n64_f32[0] = v5;
  return result;
}

//----- (000000000057773C) ----------------------------------------------------
float __fastcall xMatrix44::multiply(float32x4_t *a1, float *a2, float32x4_t *a3)
{
  float v7; // s18
  float32x4_t v17; // q6
  float32x4_t v18; // q3
  float32x4_t v22; // q4
  float result; // s0
  float32x4_t v27; // q4
  float32x4_t v28; // q6
  float32x4_t v29; // q3

  _S1 = a2[1];
  _Q0 = a1[1];
  _S16 = a2[2];
  _S21 = a2[3];
  v7 = vmlas_n_f32(vmuls_n_f32(*a2, COERCE_FLOAT(*a1)), _S1, _Q0.n128_f32[0]);
  __asm
  {
    FMLA            S19, S1, V0.S[1]
    FMLA            S20, S1, V0.S[2]
    FMLA            S2, S1, V0.S[3]
  }
  _Q1 = a1[2];
  _Q5 = a1[3];
  v17 = vmlaq_n_f32(vmulq_n_f32(*a1, a2[8]), _Q0, a2[9]);
  v18 = vmlaq_n_f32(vmulq_n_f32(*a1, a2[12]), _Q0, a2[13]);
  __asm
  {
    FMLA            S19, S16, V1.S[1]
    FMLA            S20, S16, V1.S[2]
    FMLA            S2, S16, V1.S[3]
  }
  v22 = vmlaq_n_f32(vmlaq_n_f32(vmulq_n_f32(*a1, a2[4]), _Q0, a2[5]), _Q1, a2[6]);
  result = a2[11];
  __asm
  {
    FMLA            S19, S21, V5.S[1]
    FMLA            S20, S21, V5.S[2]
  }
  __asm { FMLA            S2, S21, V5.S[3] }
  v27 = vmlaq_n_f32(v22, _Q5, a2[7]);
  v28 = vmlaq_n_f32(vmlaq_n_f32(v17, _Q1, a2[10]), _Q5, result);
  v29 = vmlaq_n_f32(vmlaq_n_f32(v18, _Q1, a2[14]), _Q5, a2[15]);
  a3->n128_f32[0] = vmlas_n_f32(vmlas_n_f32(v7, _S16, _Q1.n128_f32[0]), _S21, _Q5.n128_f32[0]);
  a3->n128_u32[1] = _S19;
  a3->n128_u32[2] = _S20;
  a3->n128_u32[3] = _S2;
  a3[1] = v27;
  a3[2] = v28;
  a3[3] = v29;
  return result;
}

//----- (00000000005C3C60) ----------------------------------------------------
float __usercall xMatrix44::createRotationRad@<S0>(float *a1@<X0>, __int64 a2@<X8>, float a3@<S0>)
{
  float v5; // s0
  float v6; // s2
  float v7; // s1
  float v8; // s3
  float v9; // s4
  float v10; // s5
  float v11; // s6
  float v12; // s1
  float v13; // s7
  float v14; // s16
  float v15; // s2
  float v16; // s17
  float v17; // s1
  float v18; // s4
  float v19; // s17
  float result; // s0
  float cosx; // [xsp+8h] [xbp-18h] BYREF
  float sinx; // [xsp+Ch] [xbp-14h] BYREF

  __sincosf(a3, &sinx, &cosx);
  v5 = cosx;
  v6 = sinx;
  v7 = *a1;
  v8 = 1.0 - cosx;
  *a2 = cosx + ((*a1 * *a1) * (1.0 - cosx));
  v9 = a1[1];
  v10 = a1[2];
  v11 = v7 * v6;
  v12 = v7 * v8;
  *(a2 + 12) = 0;
  v13 = v10 * v6;
  v14 = v12 * v9;
  v15 = v9 * v6;
  v16 = v9 * v9;
  v17 = v12 * v10;
  v18 = v10 * (v8 * v9);
  v19 = v5 + (v16 * v8);
  result = v5 + ((v10 * v10) * v8);
  *(a2 + 28) = 0;
  *(a2 + 52) = 0;
  *(a2 + 44) = 0;
  *(a2 + 4) = v14 + v13;
  *(a2 + 8) = v17 - v15;
  *(a2 + 16) = v14 - v13;
  *(a2 + 20) = v19;
  *(a2 + 36) = v18 - v11;
  *(a2 + 40) = result;
  *(a2 + 24) = v18 + v11;
  *(a2 + 32) = v15 + v17;
  *(a2 + 60) = 1065353216;
  return result;
}

//----- (00000000005E4750) ----------------------------------------------------
void __fastcall xMatrix44::getRayThroughPixel(
        __int64 a1,
        float32x4_t *a2,
        float32x2_t *a3,
        float32x2_t *a4,
        float a5,
        float a6,
        float a7,
        float a8)
{
  __int128 v15; // q0
  __int128 v16; // q2
  __int128 v17; // q3
  float32x4_t v18; // q0
  float32x4_t v19; // q2
  float32x4_t v20; // q3
  float32x4_t v21[4]; // [xsp+0h] [xbp-C0h] BYREF
  _OWORD v22[4]; // [xsp+40h] [xbp-80h] BYREF

  if ( fabsf(*(a1 + 60)) >= 0.0001 )
  {
    v15 = *(a1 + 48);
    v17 = *a1;
    v16 = *(a1 + 16);
    v22[2] = *(a1 + 32);
    v22[3] = v15;
    v22[0] = v17;
    v22[1] = v16;
    xMatrix44::invert(v22);
    v18 = a2[3];
    v20 = *a2;
    v19 = a2[1];
    v21[2] = a2[2];
    v21[3] = v18;
    v21[0] = v20;
    v21[1] = v19;
    xMatrix44::invert(v21);
    xMatrix44::getRayThroughPixelOrthographicInv(v22, v21, a3, a4, a5, a6, a7, a8);
  }
  else
  {
    xMatrix44::getRayThroughPixelPerspective(a1, a2, a3, a4, a5, a6, a7, a8);
  }
}

//----- (00000000005E6034) ----------------------------------------------------
float __fastcall xMatrix44::translate(float32x2_t *a1, float32x2_t *a2)
{
  float result; // s0

  a1[6].n64_u64[0] = vadd_f32(a1[6], a2->n64_u64[0]).n64_u64[0];
  result = a1[7].n64_f32[0] + a2[1].n64_f32[0];
  a1[7].n64_f32[0] = result;
  return result;
}

//----- (00000000005E90E0) ----------------------------------------------------
float __fastcall xMatrix44::getScaling(float *a1)
{
  return sqrtf(((*a1 * *a1) + (a1[1] * a1[1])) + (a1[2] * a1[2]));
}

//----- (00000000005EF63C) ----------------------------------------------------
float __fastcall xMatrix44::multiplyAffine3x3(__int64 a1, __int64 a2)
{
  float v2; // s3
  float32x2_t v3; // d4
  float v4; // s6
  float v5; // s7
  float v6; // s16
  float v7; // s17
  float v8; // s1
  float32x2_t v9; // d5
  float32x2_t v10; // d2
  float v11; // s19
  float32x2_t v12; // d6
  float v13; // s0
  float32x2_t v14; // d4
  float v15; // s16
  float v16; // s18
  float32x2_t v17; // d2
  float v18; // s3
  float v19; // s19
  float32x2_t v20; // d6
  float32x2_t v21; // d7
  float v22; // s0
  float v23; // s1
  float32x2_t v24; // d4
  float result; // s0

  v2 = *(a2 + 4);
  v3.n64_u64[0] = *(a1 + 4);
  v4 = *(a2 + 16);
  v5 = *(a2 + 20);
  v6 = *(a2 + 32);
  v7 = *(a2 + 36);
  v8 = *(a1 + 16);
  v9.n64_u64[0] = *(a1 + 20);
  v10.n64_u64[0] = vmul_n_f32(v3, *a2).n64_u64[0];
  v11 = v4 * *a1;
  v12.n64_u64[0] = vmul_n_f32(v3, v4).n64_u64[0];
  v13 = v6 * *a1;
  v14.n64_u64[0] = vmul_n_f32(v3, v6).n64_u64[0];
  v15 = *(a1 + 32);
  v16 = (*a2 * *a1) + (v2 * v8);
  v17.n64_u64[0] = vmla_n_f32(v10, v9, v2).n64_u64[0];
  v18 = *(a2 + 8);
  v19 = v11 + (v5 * v8);
  v20.n64_u64[0] = vmla_n_f32(v12, v9, v5).n64_u64[0];
  v21.n64_u64[0] = *(a1 + 36);
  v22 = v13 + (v7 * v8);
  v23 = *(a2 + 24);
  v24.n64_u64[0] = vmla_n_f32(v14, v9, v7).n64_u64[0];
  v9.n64_u32[0] = *(a2 + 40);
  result = v22 + (v9.n64_f32[0] * v15);
  *(a1 + 12) = 0;
  *(a1 + 28) = 0;
  *a1 = v16 + (v18 * v15);
  *(a1 + 4) = vmla_n_f32(v17, v21, v18);
  *(a1 + 16) = v19 + (v23 * v15);
  *(a1 + 20) = vmla_n_f32(v20, v21, v23);
  *(a1 + 32) = result;
  *(a1 + 36) = vmla_n_f32(v24, v21, v9.n64_f32[0]);
  *(a1 + 44) = 0;
  return result;
}

//----- (00000000005F9448) ----------------------------------------------------
float __fastcall xMatrix44::operator+=(float *a1, float *a2)
{
  float v2; // s2
  float v3; // s2
  float v4; // s2
  float v5; // s2
  float v6; // s2
  float v7; // s2
  float v8; // s2
  float v9; // s2
  float result; // s0

  v2 = a1[1];
  *a1 = *a1 + *a2;
  a1[1] = v2 + a2[1];
  v3 = a1[3];
  a1[2] = a1[2] + a2[2];
  a1[3] = v3 + a2[3];
  v4 = a1[5];
  a1[4] = a1[4] + a2[4];
  a1[5] = v4 + a2[5];
  v5 = a1[7];
  a1[6] = a1[6] + a2[6];
  a1[7] = v5 + a2[7];
  v6 = a1[9];
  a1[8] = a1[8] + a2[8];
  a1[9] = v6 + a2[9];
  v7 = a1[11];
  a1[10] = a1[10] + a2[10];
  a1[11] = v7 + a2[11];
  v8 = a1[13];
  a1[12] = a1[12] + a2[12];
  a1[13] = v8 + a2[13];
  v9 = a1[15];
  a1[14] = a1[14] + a2[14];
  result = v9 + a2[15];
  a1[15] = result;
  return result;
}

//----- (000000000061D294) ----------------------------------------------------
_DWORD *__fastcall xMatrix44::set(_DWORD *result, _DWORD *a2)
{
  *result = *a2;
  result[1] = a2[1];
  result[2] = a2[2];
  result[3] = a2[3];
  result[4] = a2[4];
  result[5] = a2[5];
  result[6] = a2[6];
  result[7] = a2[7];
  result[8] = a2[8];
  result[9] = a2[9];
  result[10] = a2[10];
  result[11] = a2[11];
  result[12] = a2[12];
  result[13] = a2[13];
  result[14] = a2[14];
  result[15] = a2[15];
  return result;
}

//----- (000000000063FFF0) ----------------------------------------------------
long double __fastcall xMatrix44::toEuler(float *a1)
{
  long double v1; // q8
  float v2; // s0
  int v4; // w8

  v2 = a1[6];
  if ( v2 >= 0.9999 )
  {
    v4 = 1119092736;
LABEL_6:
    LODWORD(v1) = v4;
    goto LABEL_7;
  }
  if ( v2 <= -0.9999 )
  {
    v4 = -1028390912;
    goto LABEL_6;
  }
  *&v1 = __asinf(v2) * 57.296;
LABEL_7:
  __atan2f(-a1[2], a1[10]);
  __atan2f(-a1[4], a1[5]);
  return v1;
}
// 64009C: variable 'v1' is possibly undefined

//----- (0000000000644AE4) ----------------------------------------------------
float32x2_t __usercall xMatrix44::createLookAt@<D0>(
        float *a1@<X0>,
        float *a2@<X1>,
        float *a3@<X2>,
        float32x2_t *a4@<X8>)
{
  float v4; // s9
  float v5; // s10
  float v6; // s8
  float v7; // s0
  float v11; // s0
  float v12; // s8
  float v13; // s9
  float v14; // s10
  float v15; // s0
  float v16; // s0
  float v17; // s1
  float v18; // s11
  float v19; // s13
  float v20; // s12
  float v21; // s0
  float v22; // s0
  float v23; // s0
  float v24; // s1
  float v25; // s2
  float v26; // s1
  float v27; // s6
  float v28; // s7
  float v29; // s16
  float32x2_t v30; // d18
  float32x2_t v31; // d17
  float32x2_t v32; // d19
  float32x2_t result; // d0

  v4 = *a2 - *a1;
  v5 = a2[1] - a1[1];
  v6 = a2[2] - a1[2];
  v7 = ((v4 * v4) + (v5 * v5)) + (v6 * v6);
  if ( v7 <= 0.00001 || (v11 = Utility::sqrt(v7), v11 == 0.0) )
  {
    v12 = 1.0;
    v13 = 0.0;
    v14 = 0.0;
  }
  else
  {
    v15 = 1.0 / v11;
    v13 = v15 * v4;
    v14 = v15 * v5;
    v12 = v15 * v6;
  }
  v16 = a3[1];
  v17 = a3[2];
  v18 = -((v16 * v12) - (v17 * v14));
  v19 = -((v17 * v13) - (*a3 * v12));
  v20 = -((*a3 * v14) - (v16 * v13));
  v21 = ((v18 * v18) + (v19 * v19)) + (v20 * v20);
  if ( v21 <= 0.00001 || (v22 = Utility::sqrt(v21), v22 == 0.0) )
  {
    v23 = 1.0;
    v24 = 0.0;
    v25 = 0.0;
  }
  else
  {
    v26 = 1.0 / v22;
    v25 = (1.0 / v22) * v18;
    v23 = (1.0 / v22) * v19;
    v24 = v26 * v20;
  }
  v27 = *a1;
  v28 = a1[1];
  v29 = a1[2];
  v30.n64_f32[0] = v23;
  v31.n64_f32[0] = v25;
  v30.n64_f32[1] = -((v25 * v12) - (v24 * v13));
  v32.n64_f32[0] = v24;
  v31.n64_f32[1] = -((v24 * v14) - (v23 * v12));
  a4[2].n64_u64[0] = __PAIR64__(v30.n64_u32[1], LODWORD(v23));
  v32.n64_f32[1] = -((v23 * v13) - (v25 * v14));
  a4[4].n64_f32[0] = v24;
  a4[1].n64_f32[0] = -v13;
  a4[3].n64_f32[0] = -v14;
  result.n64_u64[0] = vneg_f32(vmla_n_f32(vmla_n_f32(vmul_n_f32(v30, v28), v31, v27), v32, v29)).n64_u64[0];
  a4[1].n64_u32[1] = 0;
  a4[3].n64_u32[1] = 0;
  a4[5].n64_u32[1] = 0;
  a4[4].n64_u32[1] = v32.n64_u32[1];
  a4[5].n64_f32[0] = -v12;
  a4->n64_u64[0] = __PAIR64__(v31.n64_u32[1], LODWORD(v25));
  a4[7].n64_f32[0] = ((v27 * v13) + (v28 * v14)) + (v29 * v12);
  a4[6].n64_u64[0] = result.n64_u64[0];
  a4[7].n64_u32[1] = 1065353216;
  return result;
}

//----- (000000000066382C) ----------------------------------------------------
float __usercall xMatrix44::createOrthographicProjection@<S0>(
        __int64 a1@<X8>,
        float a2@<S0>,
        float a3@<S1>,
        float a4@<S2>,
        float a5@<S3>,
        float a6@<S4>,
        float a7@<S5>)
{
  float v7; // s6
  float result; // s0

  v7 = a3 - a2;
  *(a1 + 4) = 0u;
  *(a1 + 24) = 0u;
  result = -(a2 + a3) / (a3 - a2);
  *(a1 + 44) = 0;
  *a1 = 2.0 / v7;
  *(a1 + 20) = 2.0 / (a5 - a4);
  *(a1 + 40) = -2.0 / (a7 - a6);
  *(a1 + 48) = result;
  *(a1 + 52) = -(a4 + a5) / (a5 - a4);
  *(a1 + 56) = -(a6 + a7) / (a7 - a6);
  *(a1 + 60) = 1065353216;
  return result;
}

//----- (0000000000695058) ----------------------------------------------------
_DWORD *__fastcall xMatrix44::operator=(_DWORD *result, _DWORD *a2)
{
  *result = *a2;
  result[1] = a2[1];
  result[2] = a2[2];
  result[3] = a2[3];
  result[4] = a2[4];
  result[5] = a2[5];
  result[6] = a2[6];
  result[7] = a2[7];
  result[8] = a2[8];
  result[9] = a2[9];
  result[10] = a2[10];
  result[11] = a2[11];
  result[12] = a2[12];
  result[13] = a2[13];
  result[14] = a2[14];
  result[15] = a2[15];
  return result;
}

//----- (00000000006A149C) ----------------------------------------------------
long double __fastcall xMatrix44::transpose(__int64 a1)
{
  __int128 v2; // [xsp+0h] [xbp-40h]
  __int128 v3; // [xsp+10h] [xbp-30h]
  long double v4; // [xsp+20h] [xbp-20h]
  __int128 v5; // [xsp+30h] [xbp-10h]

  LODWORD(v3) = *(a1 + 4);
  LODWORD(v4) = *(a1 + 8);
  LODWORD(v5) = *(a1 + 12);
  DWORD1(v2) = *(a1 + 16);
  DWORD1(v3) = *(a1 + 20);
  DWORD1(v4) = *(a1 + 24);
  DWORD1(v5) = *(a1 + 28);
  DWORD2(v2) = *(a1 + 32);
  DWORD2(v3) = *(a1 + 36);
  DWORD2(v4) = *(a1 + 40);
  DWORD2(v5) = *(a1 + 44);
  HIDWORD(v2) = *(a1 + 48);
  HIDWORD(v3) = *(a1 + 52);
  HIDWORD(v4) = *(a1 + 56);
  HIDWORD(v5) = *(a1 + 60);
  *(a1 + 32) = v4;
  *(a1 + 48) = v5;
  *a1 = v2;
  *(a1 + 16) = v3;
  return v4;
}
// 6A1528: variable 'v2' is possibly undefined

//----- (00000000006C41C8) ----------------------------------------------------
// Alternative name is '_ZN9xMatrix44C1Effffffffffffffff'
__int64 __fastcall xMatrix44::xMatrix44(
        __int64 result,
        float a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8,
        float a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        int a17,
        int a18,
        int a19,
        int a20,
        int a21,
        int a22,
        int a23,
        int a24)
{
  *result = a2;
  *(result + 4) = a6;
  *(result + 16) = a3;
  *(result + 20) = a7;
  *(result + 32) = a4;
  *(result + 36) = a8;
  *(result + 48) = a5;
  *(result + 52) = a9;
  *(result + 8) = a17;
  *(result + 12) = a21;
  *(result + 24) = a18;
  *(result + 28) = a22;
  *(result + 40) = a19;
  *(result + 44) = a23;
  *(result + 56) = a20;
  *(result + 60) = a24;
  return result;
}

//----- (00000000006E551C) ----------------------------------------------------
float __usercall xMatrix44::createRotation@<S0>(float *a1@<X0>, __int64 a2@<X8>, float a3@<S0>)
{
  float v5; // s0
  float v6; // s2
  float v7; // s1
  float v8; // s3
  float v9; // s4
  float v10; // s5
  float v11; // s6
  float v12; // s1
  float v13; // s7
  float v14; // s16
  float v15; // s2
  float v16; // s17
  float v17; // s1
  float v18; // s4
  float v19; // s17
  float result; // s0
  float cosx; // [xsp+8h] [xbp-18h] BYREF
  float sinx; // [xsp+Ch] [xbp-14h] BYREF

  __sincosf(a3 * 0.017453, &sinx, &cosx);
  v5 = cosx;
  v6 = sinx;
  v7 = *a1;
  v8 = 1.0 - cosx;
  *a2 = cosx + ((*a1 * *a1) * (1.0 - cosx));
  v9 = a1[1];
  v10 = a1[2];
  v11 = v7 * v6;
  v12 = v7 * v8;
  *(a2 + 12) = 0;
  v13 = v10 * v6;
  v14 = v9 * v12;
  v15 = v9 * v6;
  v16 = v9 * v9;
  v17 = v10 * v12;
  v18 = v10 * (v8 * v9);
  v19 = v5 + (v16 * v8);
  result = v5 + ((v10 * v10) * v8);
  *(a2 + 28) = 0;
  *(a2 + 52) = 0;
  *(a2 + 44) = 0;
  *(a2 + 4) = v14 + v13;
  *(a2 + 8) = v17 - v15;
  *(a2 + 16) = v14 - v13;
  *(a2 + 20) = v19;
  *(a2 + 36) = v18 - v11;
  *(a2 + 40) = result;
  *(a2 + 24) = v18 + v11;
  *(a2 + 32) = v15 + v17;
  *(a2 + 60) = 1065353216;
  return result;
}

//----- (00000000007139BC) ----------------------------------------------------
float __usercall xMatrix44::createRotation@<S0>(
        __int64 a1@<X8>,
        float a2@<S0>,
        float a3@<S1>,
        float a4@<S2>,
        float a5@<S3>)
{
  float v5; // s6
  float v6; // s16
  float v7; // s5
  float v8; // s7
  float v9; // s17
  float v10; // s3
  float v11; // s17
  float v12; // s18
  float v13; // s19
  float v14; // s0
  float v15; // s1
  float v16; // s2
  float v17; // s3
  float v18; // s16
  float result; // s0

  v5 = a2 * a2;
  v6 = a3 * a3;
  v7 = (a3 * a3) + (a2 * a2);
  v8 = a4 * a4;
  v9 = sqrtf((v7 + (a4 * a4)) + (a5 * a5));
  if ( v9 == 0.0 )
  {
    v10 = 1.0;
  }
  else
  {
    a2 = (1.0 / v9) * a2;
    a3 = (1.0 / v9) * a3;
    a4 = (1.0 / v9) * a4;
    v5 = a2 * a2;
    v6 = a3 * a3;
    v10 = -((1.0 / v9) * a5);
    v8 = a4 * a4;
    v7 = (a2 * a2) + (a3 * a3);
  }
  v11 = a2 * a3;
  v12 = a2 * a4;
  v13 = a3 * a4;
  v14 = a2 * v10;
  v15 = a3 * v10;
  v16 = a4 * v10;
  v17 = v6 + v8;
  v18 = (v13 - v14) + (v13 - v14);
  result = (v14 + v13) + (v14 + v13);
  *(a1 + 12) = 0;
  *(a1 + 28) = 0;
  *(a1 + 52) = 0;
  *(a1 + 44) = 0;
  *(a1 + 36) = result;
  *(a1 + 40) = 1.0 - (v7 * 2.0);
  *a1 = 1.0 - (v17 * 2.0);
  *(a1 + 4) = (v11 - v16) + (v11 - v16);
  *(a1 + 8) = (v12 + v15) + (v12 + v15);
  *(a1 + 16) = (v11 + v16) + (v11 + v16);
  *(a1 + 20) = 1.0 - ((v5 + v8) * 2.0);
  *(a1 + 24) = v18;
  *(a1 + 32) = (v12 - v15) + (v12 - v15);
  *(a1 + 60) = 1065353216;
  return result;
}

//----- (000000000077275C) ----------------------------------------------------
float __fastcall xMatrix44::scale(float32x2_t *a1, float a2)
{
  unsigned __int64 v2; // d1
  float v3; // s2
  unsigned __int64 v4; // d3
  float v5; // s4
  unsigned __int64 v6; // d5
  float result; // s0

  v2 = vmul_n_f32(a1->n64_u64[0], a2).n64_u64[0];
  v3 = a1[1].n64_f32[0] * a2;
  v4 = vmul_n_f32(a1[2], a2).n64_u64[0];
  v5 = a1[3].n64_f32[0] * a2;
  v6 = vmul_n_f32(a1[4], a2).n64_u64[0];
  result = a1[5].n64_f32[0] * a2;
  a1->n64_u64[0] = v2;
  a1[1].n64_f32[0] = v3;
  a1[2].n64_u64[0] = v4;
  a1[3].n64_f32[0] = v5;
  a1[4].n64_u64[0] = v6;
  a1[5].n64_f32[0] = result;
  return result;
}

//----- (00000000007BEC3C) ----------------------------------------------------
void __usercall xMatrix44::createPerspectiveProjection(
        __int64 a1@<X8>,
        float a2@<S0>,
        float a3@<S1>,
        float a4@<S2>,
        float a5@<S3>)
{
  float v9; // s0
  float v10; // s0

  if ( a2 >= 180.0 || a2 <= 0.0 || a3 <= 0.0 || a5 <= a4 )
  {
    *(a1 + 32) = xmmword_BA4ED4;
    *(a1 + 48) = xmmword_BA4EE4;
    *a1 = ZN9xMatrix448identityE;
    *(a1 + 16) = xmmword_BA4EC4;
  }
  else
  {
    v9 = __tanf(a2 * 0.0087266);
    *(a1 + 4) = 0u;
    *(a1 + 24) = 0u;
    v10 = (v9 * a4) + (v9 * a4);
    *(a1 + 52) = 0;
    *(a1 + 44) = 3212836864LL;
    *(a1 + 20) = (a4 + a4) / v10;
    *(a1 + 40) = -(a4 + a5) / (a5 - a4);
    *a1 = (a4 + a4) / (a3 * v10);
    *(a1 + 56) = ((a4 * -2.0) * a5) / (a5 - a4);
    *(a1 + 60) = 0;
  }
}
// BA4EB4: using guessed type __int128 ZN9xMatrix448identityE;
// BA4EC4: using guessed type __int128 xmmword_BA4EC4;
// BA4ED4: using guessed type __int128 xmmword_BA4ED4;
// BA4EE4: using guessed type __int128 xmmword_BA4EE4;

//----- (00000000007C95D4) ----------------------------------------------------
float __fastcall xMatrix44::multiplyAffine(__int64 a1, __int64 a2)
{
  float v2; // s3
  float32x2_t v3; // d7
  float v4; // s16
  float v5; // s17
  float v6; // s2
  float32x2_t v7; // d5
  float v8; // s18
  float v9; // s19
  float v10; // s20
  float v11; // s21
  float32x2_t v12; // d6
  float v13; // s23
  float32x2_t v14; // d16
  float v15; // s1
  float v16; // s24
  float32x2_t v17; // d18
  float v18; // s4
  float32x2_t v19; // d7
  float v20; // s20
  float32x2_t v21; // d6
  float v22; // s3
  float v23; // s22
  float v24; // s23
  float32x2_t v25; // d16
  float32x2_t v26; // d17
  float v27; // s24
  float32x2_t v28; // d18
  float v29; // s2
  float32x2_t v30; // d7
  float v31; // s4
  float v32; // s20
  float32x2_t v33; // d6
  float v34; // s3
  float v35; // s21
  float v36; // s23
  float32x2_t v37; // d16
  float v38; // s0
  float v39; // s24
  float32x2_t v40; // d18
  float v41; // s3
  float v42; // s4
  float32x2_t v43; // d19
  float v44; // s1
  float32x2_t v45; // d7
  float v46; // s4
  float v47; // s2
  unsigned __int64 v48; // d16
  float result; // s0

  v2 = *(a2 + 4);
  v3.n64_u64[0] = *(a1 + 4);
  v4 = *(a2 + 16);
  v5 = *(a2 + 20);
  v6 = *(a1 + 16);
  v7.n64_u64[0] = *(a1 + 20);
  v8 = *(a2 + 32);
  v9 = *(a2 + 36);
  v10 = *(a2 + 48);
  v11 = *(a2 + 52);
  v12.n64_u64[0] = vmul_n_f32(v3, *a2).n64_u64[0];
  v13 = v4 * *a1;
  v14.n64_u64[0] = vmul_n_f32(v3, v4).n64_u64[0];
  v15 = *(a1 + 32);
  v16 = v8 * *a1;
  v17.n64_u64[0] = vmul_n_f32(v3, v8).n64_u64[0];
  v18 = v10 * *a1;
  v19.n64_u64[0] = vmul_n_f32(v3, v10).n64_u64[0];
  v20 = (*a2 * *a1) + (v2 * v6);
  v21.n64_u64[0] = vmla_n_f32(v12, v7, v2).n64_u64[0];
  v22 = *(a2 + 8);
  v23 = *(a2 + 12);
  v24 = v13 + (v5 * v6);
  v25.n64_u64[0] = vmla_n_f32(v14, v7, v5).n64_u64[0];
  v26.n64_u64[0] = *(a1 + 36);
  v27 = v16 + (v9 * v6);
  v28.n64_u64[0] = vmla_n_f32(v17, v7, v9).n64_u64[0];
  v29 = v18 + (v11 * v6);
  v30.n64_u64[0] = vmla_n_f32(v19, v7, v11).n64_u64[0];
  v31 = *(a2 + 24);
  v7.n64_u32[0] = *(a2 + 28);
  v32 = v20 + (v22 * v15);
  v33.n64_u64[0] = vmla_n_f32(v21, v26, v22).n64_u64[0];
  v34 = *(a2 + 40);
  v35 = *(a2 + 44);
  v36 = v24 + (v31 * v15);
  v37.n64_u64[0] = vmla_n_f32(v25, v26, v31).n64_u64[0];
  v38 = *(a1 + 48);
  v39 = v27 + (v34 * v15);
  v40.n64_u64[0] = vmla_n_f32(v28, v26, v34).n64_u64[0];
  v42 = *(a2 + 56);
  v41 = *(a2 + 60);
  v43.n64_u64[0] = *(a1 + 52);
  *(a1 + 12) = 0;
  *(a1 + 28) = 0;
  v44 = v29 + (v42 * v15);
  v45.n64_u64[0] = vmla_n_f32(v30, v26, v42).n64_u64[0];
  v46 = v32 + (v23 * v38);
  v47 = *(a1 + 60) * v41;
  v26.n64_f32[0] = v36 + (v7.n64_f32[0] * v38);
  v48 = vmla_n_f32(v37, v43, v7.n64_f32[0]).n64_u64[0];
  v7.n64_f32[0] = v39 + (v35 * v38);
  result = v44 + (v41 * v38);
  *(a1 + 44) = 0;
  *a1 = v46;
  *(a1 + 4) = vmla_n_f32(v33, v43, v23);
  *(a1 + 16) = v26.n64_u32[0];
  *(a1 + 20) = v48;
  *(a1 + 32) = v7.n64_u32[0];
  *(a1 + 36) = vmla_n_f32(v40, v43, v35);
  *(a1 + 48) = result;
  *(a1 + 52) = vmla_n_f32(v45, v43, v41);
  *(a1 + 60) = v47;
  return result;
}

//----- (000000000086A13C) ----------------------------------------------------
float __fastcall xMatrix44::getTRS(__int64 a1, _DWORD *a2, float *a3, float *a4)
{
  float v4; // s0
  float v5; // s2
  float v6; // s5
  float v7; // s4
  float v8; // s6
  float v9; // s16
  float v10; // s3
  float v11; // s7
  float v12; // s17
  float v13; // s18
  float v14; // s19
  float v15; // s20
  bool v16; // zf
  float v17; // s0
  float v18; // s21
  float v19; // s22
  float v20; // s2
  float v21; // s23
  float v22; // s5
  float v23; // s20
  float v24; // s21
  float v25; // s2
  float v26; // s0
  float v27; // s18
  float v28; // s19
  float v29; // s7
  float v30; // s16
  float v31; // s17
  float v32; // s6
  float v33; // s1
  float result; // s0
  float v35; // s2
  float v36; // s1
  bool v37; // cc
  float v38; // s3
  float v39; // s2
  float v40; // s1
  float v41; // s2
  float v42; // s1

  *a2 = *(a1 + 48);
  a2[1] = *(a1 + 52);
  a2[2] = *(a1 + 56);
  v4 = sqrtf(((*a1 * *a1) + (*(a1 + 4) * *(a1 + 4))) + (*(a1 + 8) * *(a1 + 8)));
  *a4 = v4;
  v5 = sqrtf(((*(a1 + 16) * *(a1 + 16)) + (*(a1 + 20) * *(a1 + 20))) + (*(a1 + 24) * *(a1 + 24)));
  a4[1] = v5;
  v6 = sqrtf(((*(a1 + 32) * *(a1 + 32)) + (*(a1 + 36) * *(a1 + 36))) + (*(a1 + 40) * *(a1 + 40)));
  a4[2] = v6;
  v8 = *(a1 + 36);
  v7 = *(a1 + 40);
  v9 = *(a1 + 24);
  v11 = *(a1 + 16);
  v10 = *(a1 + 20);
  v12 = *(a1 + 32);
  v13 = *a1;
  v14 = *(a1 + 4);
  v15 = *(a1 + 8);
  if ( (((-((v8 * v9) - (v7 * v10)) * *a1) + (-((v12 * v10) - (v11 * v8)) * v15)) + (-((v11 * v7) - (v12 * v9)) * v14)) < 0.0 )
  {
    v4 = -v4;
    *a4 = v4;
    v13 = *a1;
    v14 = *(a1 + 4);
    v15 = *(a1 + 8);
    v11 = *(a1 + 16);
    v10 = *(a1 + 20);
    v9 = *(a1 + 24);
    v12 = *(a1 + 32);
    v8 = *(a1 + 36);
    v7 = *(a1 + 40);
  }
  v16 = v4 == 0.0;
  v17 = 1.0 / v4;
  v18 = 1.0 / v5;
  if ( v16 )
    v19 = 1.0;
  else
    v19 = v17;
  v16 = v5 == 0.0;
  v20 = 1.0 / v6;
  if ( v16 )
    v21 = 1.0;
  else
    v21 = v18;
  v16 = v6 == 0.0;
  v22 = v15 * v19;
  if ( v16 )
    v23 = 1.0;
  else
    v23 = v20;
  v24 = v19 * v13;
  v25 = v7 * v23;
  v26 = v14 * v19;
  v27 = v10 * v21;
  v28 = (v10 * v21) + (v24 + (v7 * v23));
  v29 = v11 * v21;
  v30 = v9 * v21;
  v31 = v12 * v23;
  v32 = v8 * v23;
  if ( v28 <= 0.0 )
  {
    if ( v24 <= v27 || v24 <= v25 )
    {
      v37 = v10 <= v7;
      v38 = 1.0 - v24;
      if ( v37 )
      {
        v41 = sqrtf((v38 - v27) + v25);
        v42 = 1.0 / (v41 + v41);
        a3[3] = (v26 - v29) * v42;
        *a3 = (v31 + v22) * v42;
        a3[1] = (v32 + v30) * v42;
        a3[2] = v41 * 0.5;
        return v41 * 0.5;
      }
      else
      {
        v39 = sqrtf((v38 + v27) - v25);
        v40 = 1.0 / (v39 + v39);
        *a3 = (v29 + v26) * v40;
        a3[1] = v39 * 0.5;
        result = (v32 + v30) * v40;
        a3[2] = result;
        a3[3] = (v31 - v22) * v40;
      }
    }
    else
    {
      v35 = sqrtf(((v24 + 1.0) - v27) - v25);
      v36 = 1.0 / (v35 + v35);
      *a3 = v35 * 0.5;
      a3[1] = (v29 + v26) * v36;
      result = (v31 + v22) * v36;
      a3[2] = result;
      a3[3] = (v30 - v32) * v36;
    }
  }
  else
  {
    v33 = 0.5 / sqrtf(v28 + 1.0);
    result = v33 * (v26 - v29);
    *a3 = v33 * (v30 - v32);
    a3[1] = v33 * (v31 - v22);
    a3[2] = result;
    a3[3] = 0.25 / v33;
  }
  return result;
}

//----- (0000000000879008) ----------------------------------------------------
// Alternative name is '_ZN9xMatrix44C1ERK7Vector3IfEfS3_fS3_fS3_f'
__int64 __fastcall xMatrix44::xMatrix44(
        __int64 result,
        __int64 *a2,
        __int64 *a3,
        __int64 *a4,
        __int64 *a5,
        float a6,
        float a7,
        float a8,
        float a9)
{
  int v9; // w8
  __int64 v10; // x9
  int v11; // w8
  __int64 v12; // x9
  int v13; // w8
  __int64 v14; // x9
  int v15; // w8
  __int64 v16; // x9

  v9 = *(a2 + 2);
  v10 = *a2;
  *(result + 12) = a6;
  *(result + 8) = v9;
  *result = v10;
  v11 = *(a3 + 2);
  v12 = *a3;
  *(result + 28) = a7;
  *(result + 24) = v11;
  *(result + 16) = v12;
  v13 = *(a4 + 2);
  v14 = *a4;
  *(result + 44) = a8;
  *(result + 40) = v13;
  *(result + 32) = v14;
  v15 = *(a5 + 2);
  v16 = *a5;
  *(result + 60) = a9;
  *(result + 56) = v15;
  *(result + 48) = v16;
  return result;
}

//----- (00000000008A1A88) ----------------------------------------------------
float __fastcall xMatrix44::transformVectorArray3f(float32x2_t *a1, int a2, int a3, __int64 a4, int a5, __int64 a6)
{
  float *v6; // x10
  float *v7; // x11
  float v8; // w12
  float v9; // w13
  float v10; // w14
  float v11; // s4
  float v12; // s0
  float result; // s0

  if ( a2 )
  {
    v6 = (a6 + 8);
    v7 = (a4 + 8);
    do
    {
      v8 = *(v7 - 2);
      --a2;
      *(v6 - 2) = v8;
      v9 = *(v7 - 1);
      *(v6 - 1) = v9;
      v10 = *v7;
      v7 = (v7 + (a3 & 0xFFFFFFFC));
      *v6 = v10;
      v11 = a1[7].n64_f32[0];
      v12 = ((a1[1].n64_f32[0] * v8) + (a1[3].n64_f32[0] * v9)) + (a1[5].n64_f32[0] * v10);
      *(v6 - 1) = vadd_f32(vmla_n_f32(vmla_n_f32(vmul_n_f32(a1->n64_u64[0], v8), a1[2], v9), a1[4], v10), a1[6]);
      result = v12 + v11;
      *v6 = result;
      v6 = (v6 + (a5 & 0xFFFFFFFC));
    }
    while ( a2 );
  }
  return result;
}

//----- (00000000008C90C4) ----------------------------------------------------
void __usercall xMatrix44::createScaling(__int64 a1@<X8>, float a2@<S0>)
{
  *a1 = ZN9xMatrix448identityE;
  *(a1 + 16) = xmmword_BA4EC4;
  *(a1 + 32) = xmmword_BA4ED4;
  *(a1 + 48) = xmmword_BA4EE4;
  *a1 = a2;
  *(a1 + 20) = a2;
  *(a1 + 40) = a2;
}
// BA4EB4: using guessed type __int128 ZN9xMatrix448identityE;
// BA4EC4: using guessed type __int128 xmmword_BA4EC4;
// BA4ED4: using guessed type __int128 xmmword_BA4ED4;
// BA4EE4: using guessed type __int128 xmmword_BA4EE4;

//----- (00000000008F7798) ----------------------------------------------------
float __fastcall xMatrix44::transformVector3f(float32x2_t *a1, float *a2)
{
  float v2; // s1
  float v3; // s2
  float result; // s0

  v2 = a2[1];
  v3 = a2[2];
  result = (((a1[1].n64_f32[0] * *a2) + (a1[3].n64_f32[0] * v2)) + (a1[5].n64_f32[0] * v3)) + a1[7].n64_f32[0];
  *a2 = vadd_f32(vmla_n_f32(vmla_n_f32(vmul_n_f32(a1->n64_u64[0], *a2), a1[2], v2), a1[4], v3), a1[6]);
  a2[2] = result;
  return result;
}

//----- (0000000000905A68) ----------------------------------------------------
float __usercall xMatrix44::createLookAt_BROKEN@<S0>(float *a1@<X0>, float *a2@<X1>, float *a3@<X2>, __int64 a4@<X8>)
{
  float v4; // s10
  float v5; // s9
  float v6; // s8
  float v7; // s0
  float v11; // s0
  float v12; // s1
  float v13; // s0
  float v14; // s2
  float v15; // s1
  float v16; // s4
  float v17; // s3
  float v18; // s5
  float v19; // s6
  float v20; // s7
  float v21; // s16
  float v22; // s17
  float v23; // s18
  float v24; // s5
  float v25; // s3
  float v26; // s4
  float v27; // s19
  float v28; // s17
  float v29; // s1
  float v30; // s20
  float v31; // s0
  float v32; // s2
  float result; // s0

  v4 = *a2 - *a1;
  v5 = a2[1] - a1[1];
  v6 = a2[2] - a1[2];
  v7 = ((v4 * v4) + (v5 * v5)) + (v6 * v6);
  if ( v7 <= 0.00001 || (v11 = Utility::sqrt(v7), v11 == 0.0) )
  {
    v12 = 1.0;
    v13 = 0.0;
    v14 = 0.0;
  }
  else
  {
    v15 = 1.0 / v11;
    v13 = (1.0 / v11) * v4;
    v14 = v15 * v5;
    v12 = v15 * v6;
  }
  v16 = *a3;
  v18 = a3[1];
  v17 = a3[2];
  v19 = *a1;
  v20 = a1[1];
  v21 = a1[2];
  *(a4 + 40) = -v12;
  *(a4 + 8) = -v13;
  *(a4 + 24) = -v14;
  v22 = v18 * v12;
  v23 = v17 * v13;
  v24 = -((v16 * v14) - (v18 * v13));
  v25 = -(v22 - (v17 * v14));
  v26 = -(v23 - (v16 * v12));
  v27 = v25 * v12;
  v28 = ((v19 * v13) + (v20 * v14)) + (v21 * v12);
  v29 = -((v24 * v14) - (v26 * v12));
  v30 = v26 * v13;
  v31 = -(v27 - (v24 * v13));
  v32 = -(v30 - (v25 * v14));
  *(a4 + 16) = v26;
  *(a4 + 20) = v31;
  *(a4 + 56) = v28;
  result = -(((v29 * v19) + (v31 * v20)) + (v32 * v21));
  *(a4 + 12) = 0;
  *(a4 + 28) = 0;
  *(a4 + 44) = 0;
  *a4 = v25;
  *(a4 + 4) = v29;
  *(a4 + 32) = v24;
  *(a4 + 36) = v32;
  *(a4 + 48) = -(((v20 * v26) + (v19 * v25)) + (v21 * v24));
  *(a4 + 52) = result;
  *(a4 + 60) = 1065353216;
  return result;
}

//----- (000000000090A3C8) ----------------------------------------------------
// Alternative name is '_ZN9xMatrix44C1EPKf'
_DWORD *__fastcall xMatrix44::xMatrix44(_DWORD *result, _DWORD *a2)
{
  *result = *a2;
  result[1] = a2[1];
  result[2] = a2[2];
  result[3] = a2[3];
  result[4] = a2[4];
  result[5] = a2[5];
  result[6] = a2[6];
  result[7] = a2[7];
  result[8] = a2[8];
  result[9] = a2[9];
  result[10] = a2[10];
  result[11] = a2[11];
  result[12] = a2[12];
  result[13] = a2[13];
  result[14] = a2[14];
  result[15] = a2[15];
  return result;
}

//----- (000000000090A624) ----------------------------------------------------
float32x4_t __fastcall xMatrix44::transformVector4f(float32x4_t *a1, __int64 a2)
{
  float32x4_t result; // q0

  result = vmlaq_n_f32(
             vmlaq_n_f32(vmlaq_n_f32(vmulq_f32(vld1q_dup_f32(a2), *a1), a1[1], *(a2 + 4)), a1[2], *(a2 + 8)),
             a1[3],
             *(a2 + 12));
  *a2 = result;
  return result;
}

//----- (000000000090B0FC) ----------------------------------------------------
float32x4_t __fastcall xMatrix44::transform(float32x4_t *a1, __int64 a2)
{
  return vmlaq_n_f32(
           vmlaq_n_f32(vmlaq_n_f32(vmulq_f32(vld1q_dup_f32(a2), *a1), a1[1], *(a2 + 4)), a1[2], *(a2 + 8)),
           a1[3],
           *(a2 + 12));
}

//----- (0000000000916428) ----------------------------------------------------
float32x2_t __fastcall xMatrix44::transform(float32x2_t *a1, float *a2)
{
  return vadd_f32(vmla_n_f32(vmla_n_f32(vmul_n_f32(a1->n64_u64[0], *a2), a1[2], a2[1]), a1[4], a2[2]), a1[6]);
}

//----- (0000000000954794) ----------------------------------------------------
float32x2_t __fastcall xMatrix44::transformVector2f(float32x2_t *a1, __int64 a2)
{
  float32x2_t result; // d0

  result.n64_u64[0] = vadd_f32(vmla_n_f32(vmul_f32(vld1_dup_f32(a2), a1->n64_u64[0]), a1[2], *(a2 + 4)), a1[6]).n64_u64[0];
  *a2 = result;
  return result;
}

//----- (0000000000958028) ----------------------------------------------------
void __fastcall xMatrix44::getRayThroughPixelPerspectiveInv(
        float32x2_t *a1,
        float32x2_t *a2,
        __int64 a3,
        float32x2_t *a4,
        float a5,
        float a6,
        float a7,
        float a8)
{
  float32x2_t v8; // d4
  float32x2_t v9; // d0
  float32x2_t v10; // d1
  float v11; // s2
  float v12; // s0
  float v16; // s0
  unsigned __int64 v17; // d1
  float v18; // s0
  unsigned __int32 v19; // w9

  v8.n64_u32[0] = a2[1].n64_u32[0];
  v9.n64_u64[0] = vadd_f32(
                    vsub_f32(
                      vmla_n_f32(vmul_n_f32(a1->n64_u64[0], ((a5 + a5) / a7) + -1.0), a1[2], 1.0 - ((a6 + a6) / a8)),
                      a1[4]),
                    a1[6]).n64_u64[0];
  v8.n64_u32[1] = a2[3].n64_u32[0];
  v10.n64_u64[0] = vsub_f32(vmla_lane_f32(vmul_n_f32(a2->n64_u64[0], v9.n64_f32[0]), a2[2], v9, 1), a2[4]).n64_u64[0];
  v11 = vaddv_f32(vmul_f32(v8, v9)) - a2[5].n64_f32[0];
  a4->n64_u64[0] = v10.n64_u64[0];
  v12 = vaddv_f32(vmul_f32(v10, v10)) + (v11 * v11);
  a4[1].n64_f32[0] = v11;
  if ( v12 > 0.00001 )
  {
    v16 = 1.0 / Utility::sqrt(v12);
    v17 = vmul_n_f32(a4->n64_u64[0], v16).n64_u64[0];
    v18 = a4[1].n64_f32[0] * v16;
    a4->n64_u64[0] = v17;
    a4[1].n64_f32[0] = v18;
  }
  *a3 = 0;
  *(a3 + 8) = 0;
  v19 = a2[7].n64_u32[0];
  *a3 = a2[6];
  *(a3 + 8) = v19;
}

//----- (000000000095E334) ----------------------------------------------------
float __usercall xMatrix44::createTRS@<S0>(__int64 a1@<X0>, float32x2_t *a2@<X1>, float *a3@<X2>, float32x2_t *a4@<X8>)
{
  float v4; // s0
  float v5; // s1
  float v6; // s0
  float v7; // s1
  float v8; // s0
  float v9; // s1
  float result; // s0

  v4 = *a3;
  a4->n64_u64[0] = vmul_n_f32(a2->n64_u64[0], *a3).n64_u64[0];
  v5 = a2[1].n64_f32[0];
  a4[1].n64_u32[1] = 0;
  a4[1].n64_f32[0] = v5 * v4;
  v6 = a3[1];
  a4[2].n64_u64[0] = vmul_n_f32(a2[2], v6).n64_u64[0];
  v7 = a2[3].n64_f32[0];
  a4[3].n64_u32[1] = 0;
  a4[3].n64_f32[0] = v7 * v6;
  v8 = a3[2];
  a4[4].n64_u64[0] = vmul_n_f32(a2[4], v8).n64_u64[0];
  v9 = a2[5].n64_f32[0];
  a4[5].n64_u32[1] = 0;
  result = v9 * v8;
  a4[5].n64_f32[0] = result;
  a4[6].n64_u64[0] = *a1;
  a4[7].n64_u32[0] = *(a1 + 8);
  a4[7].n64_u32[1] = 1065353216;
  return result;
}

//----- (0000000000978DA4) ----------------------------------------------------
float __fastcall xMatrix44::transformVector3fZ(float *a1, float *a2)
{
  return (((*a2 * a1[2]) + (a2[1] * a1[6])) + (a2[2] * a1[10])) + a1[14];
}
