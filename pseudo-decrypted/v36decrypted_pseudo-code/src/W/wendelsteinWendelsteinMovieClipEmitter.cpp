//
// Group: wendelsteinWendelsteinMovieClipEmitter
// Total functions: 13
//

//----- (0000000000261230) ----------------------------------------------------
// Alternative name is '_ZN11wendelstein27WendelsteinMovieClipEmitterC1EPKNS_7Emitter13EmitterParamsEPKNS_17MovieClipRenderer6ParamsERK14LogicArrayListI12MovieClipRefEi'
void __fastcall wendelstein::WendelsteinMovieClipEmitter::WendelsteinMovieClipEmitter(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4,
        int a5)
{
  void **v9; // x25
  __int64 v10; // x8
  __int64 v11; // x20
  __int64 v12; // x26
  __int64 MovieClip; // x22
  __int64 *v14; // x9
  __int64 *v15; // x8
  _BYTE *v16; // x21
  signed __int64 v17; // x23
  unsigned __int64 v18; // x9
  __int64 v19; // x8
  unsigned __int64 v20; // x8
  unsigned __int64 v21; // x27
  char *v22; // x24
  __int64 *v23; // x28
  char *v24; // x27
  _QWORD *v25; // x28

  wendelstein::IWendelsteinParticleEmitter::IWendelsteinParticleEmitter(a1, a2);
  *(a1 + 408) = a5;
  *a1 = off_D47F98;
  wendelstein::MovieClipRenderer::MovieClipRenderer((a1 + 416), a3);
  LogicArrayList<MovieClipRef>::LogicArrayList(a1 + 1272, a4);
  v9 = (a1 + 1288);
  *(a1 + 1304) = 0;
  *(a1 + 1288) = 0u;
  v10 = *(a1 + 1284);
  if ( v10 )
  {
    v11 = *(a1 + 1272);
    v12 = 32 * v10;
    while ( 1 )
    {
      MovieClip = MovieClipRef::getMovieClip(v11);
      MovieClip::setFrameSkippingRecursive(MovieClip, 1);
      v14 = *(a1 + 1296);
      v15 = *(a1 + 1304);
      if ( v14 == v15 )
        break;
      *v14 = MovieClip;
      *(a1 + 1296) = v14 + 1;
LABEL_4:
      v12 -= 32;
      v11 += 32;
      if ( !v12 )
        return;
    }
    v16 = *v9;
    v17 = v14 - *v9;
    v18 = (v17 >> 3) + 1;
    if ( v18 >> 61 )
      goto LABEL_22;
    v19 = v15 - v16;
    if ( (v19 >> 3) > 0xFFFFFFFFFFFFFFELL )
    {
      v21 = 0x1FFFFFFFFFFFFFFFLL;
    }
    else
    {
      v20 = v19 >> 2;
      if ( v20 >= v18 )
        v21 = v20;
      else
        v21 = (v17 >> 3) + 1;
      if ( !v21 )
      {
        v22 = 0;
        goto LABEL_16;
      }
      if ( v21 >> 61 )
LABEL_22:
        __abort();
    }
    v22 = ___Znwm(8 * v21);
LABEL_16:
    v23 = &v22[8 * (v17 >> 3)];
    v24 = &v22[8 * v21];
    *v23 = MovieClip;
    v25 = v23 + 1;
    if ( v17 >= 1 )
      __memcpy(v22, v16, v17);
    *(a1 + 1288) = v22;
    *(a1 + 1296) = v25;
    *(a1 + 1304) = v24;
    if ( v16 )
      ___ZdlPv(v16);
    goto LABEL_4;
  }
}
// D47F98: using guessed type void (__fastcall *off_D47F98[2])(wendelstein::WendelsteinMovieClipEmitter *__hidden this);

//----- (0000000000297E6C) ----------------------------------------------------
__int64 __fastcall wendelstein::WendelsteinMovieClipEmitter::setEffectScale(__int64 result, float a2)
{
  *(result + 1256) = a2;
  return result;
}

//----- (00000000002B6CD0) ----------------------------------------------------
void __fastcall wendelstein::WendelsteinMovieClipEmitter::setAngle(__int64 a1, int a2)
{
  long double v2; // q8
  __int64 v3; // x19
  long double v5; // q0
  long double v6; // q1
  long double v7; // q4
  __int64 v8; // x21
  float v9; // s10
  long double v10; // q0
  float v11; // s1
  float v12; // s2
  float v13; // s3
  long double v14; // q4
  __int64 v15; // x21
  long double v16; // q1
  long double v17; // q0
  __int64 v18; // x8
  float v19; // s1
  float v20; // s2
  float v21; // s3
  float v22; // s4
  float *v23; // x21
  float v24; // s8
  float v25; // s9
  long double v26; // q2
  long double v27; // q0
  long double v28; // q1
  long double v29; // q4
  long double v30; // q0
  __int64 v31; // x8
  float v32; // s1
  float v33; // s2
  float v34; // s4
  float v35; // s1
  float v36; // s2
  float *v37; // x19
  float v38; // s8
  float v39; // s9
  long double v40; // q2
  long double v41; // q0
  long double v42; // q1
  long double v43; // q4
  long double v44; // q0
  __int64 v45; // x8
  float v46; // s1
  float v47; // s2
  float v48; // s4
  float v49; // s1
  float v50; // s2
  std::__shared_weak_count *v51; // x19
  unsigned __int64 *v52; // x9
  unsigned __int64 v53; // x8
  std::__shared_weak_count *v54; // x19
  unsigned __int64 *v55; // x8
  unsigned __int64 v56; // x9
  std::__shared_weak_count *v57; // x19
  unsigned __int64 *v58; // x8
  unsigned __int64 v59; // x9
  float v60; // [xsp+10h] [xbp-80h] BYREF
  float v61; // [xsp+14h] [xbp-7Ch] BYREF
  float cosx; // [xsp+18h] [xbp-78h] BYREF
  float sinx; // [xsp+1Ch] [xbp-74h] BYREF
  __int64 v64; // [xsp+20h] [xbp-70h] BYREF
  unsigned __int64 *v65; // [xsp+28h] [xbp-68h]
  __int64 v66; // [xsp+30h] [xbp-60h] BYREF
  std::__shared_weak_count *v67; // [xsp+38h] [xbp-58h]
  __int64 v68; // [xsp+40h] [xbp-50h] BYREF
  std::__shared_weak_count *v69; // [xsp+48h] [xbp-48h]

  v3 = a1 + 8;
  wendelstein::Emitter::findComponentByType<wendelstein::SpawnPlanarComponent>(a1 + 8, &v68);
  v8 = v68;
  v9 = a2;
  if ( v68 )
  {
    LODWORD(v2) = 1.0;
    LODWORD(v5) = 0;
    LODWORD(v6) = 0;
    v10 = CubicBezier<float>::solveValue((v68 + 12), v5, v6, v2, 0.0001, v7);
    v11 = *(v8 + 28);
    v12 = *(v8 + 32);
    v13 = *(v8 + 36);
    LODWORD(v14) = *(v8 + 40);
    v15 = v68;
    *&v10 = (*&v14 + v9) + ((v13 + ((v12 + (v11 * *&v10)) * *&v10)) * *&v10);
    v16 = *&xmmword_B99DD0;
    *(v68 + 40) = LODWORD(v10);
    *(v15 + 44) = xmmword_B99DD0;
    *(v15 + 60) = LODWORD(v10);
    *(v15 + 64) = LODWORD(v10);
    LODWORD(v10) = 0;
    LODWORD(v16) = 0;
    *(v15 + 12) = 0;
    *(v15 + 20) = 1065353216;
    *(v15 + 24) = 0;
    *(v15 + 32) = 0;
    v17 = CubicBezier<float>::solveValue((v15 + 68), v10, v16, v2, 0.0001, v14);
    v18 = v68;
    v19 = *(v15 + 84);
    v20 = *(v15 + 88);
    v22 = *(v15 + 92);
    v21 = *(v15 + 96);
    *(v68 + 80) = 0;
    *(v18 + 88) = 0;
    *&v17 = (v21 + v9) + ((v22 + ((v20 + (v19 * *&v17)) * *&v17)) * *&v17);
    *(v18 + 68) = 0;
    *(v18 + 76) = 1065353216;
    *(v18 + 100) = xmmword_B99DD0;
    *(v18 + 96) = LODWORD(v17);
    *(v18 + 116) = LODWORD(v17);
    *(v18 + 120) = LODWORD(v17);
  }
  wendelstein::Emitter::findComponentByType<wendelstein::SpawnConeComponent>(v3, &v66);
  v23 = v66;
  if ( v66 )
  {
    __sincosf(v9 * 0.017453, &sinx, &cosx);
    v24 = cosx;
    v25 = sinx;
    LODWORD(v26) = 1.0;
    LODWORD(v27) = 0;
    LODWORD(v28) = 0;
    v30 = CubicBezier<float>::solveValue(v23 + 3, v27, v28, v26, 0.0001, v29);
    v31 = v66;
    v32 = v23[16] + ((v23[13] + ((v23[10] + (v23[7] * *&v30)) * *&v30)) * *&v30);
    v33 = v23[17] + ((v23[14] + ((v23[11] + (v23[8] * *&v30)) * *&v30)) * *&v30);
    *&v30 = v23[18] + ((v23[15] + ((v23[12] + (v23[9] * *&v30)) * *&v30)) * *&v30);
    v34 = v32 * v25;
    v35 = -((v33 * v25) - (v32 * v24));
    v36 = v34 + (v33 * v24);
    *(v66 + 40) = 0u;
    *(v31 + 24) = 0u;
    *(v31 + 76) = xmmword_B99DD0;
    *(v31 + 12) = 0;
    *(v31 + 16) = 0;
    *(v31 + 20) = 1065353216;
    *(v31 + 56) = 0;
    *(v31 + 64) = v35;
    *(v31 + 68) = v36;
    *(v31 + 72) = LODWORD(v30);
    *(v31 + 92) = v35;
    *(v31 + 96) = v36;
    *(v31 + 100) = LODWORD(v30);
    *(v31 + 104) = v35;
    *(v31 + 108) = v36;
    *(v31 + 112) = LODWORD(v30);
  }
  wendelstein::Emitter::findComponentByType<wendelstein::SpawnVelocityComponent>(v3, &v64);
  v37 = v64;
  if ( v64 )
  {
    __sincosf(v9 * 0.017453, &v61, &v60);
    v38 = v60;
    v39 = v61;
    LODWORD(v40) = 1.0;
    LODWORD(v41) = 0;
    LODWORD(v42) = 0;
    v44 = CubicBezier<float>::solveValue(v37 + 3, v41, v42, v40, 0.0001, v43);
    v45 = v64;
    v46 = v37[16] + ((v37[13] + ((v37[10] + (v37[7] * *&v44)) * *&v44)) * *&v44);
    v47 = v37[17] + ((v37[14] + ((v37[11] + (v37[8] * *&v44)) * *&v44)) * *&v44);
    *&v44 = v37[18] + ((v37[15] + ((v37[12] + (v37[9] * *&v44)) * *&v44)) * *&v44);
    v48 = v46 * v39;
    v49 = -((v47 * v39) - (v46 * v38));
    v50 = v48 + (v47 * v38);
    *(v64 + 40) = 0u;
    *(v45 + 24) = 0u;
    *(v45 + 76) = xmmword_B99DD0;
    *(v45 + 12) = 0;
    *(v45 + 16) = 0;
    *(v45 + 20) = 1065353216;
    *(v45 + 56) = 0;
    *(v45 + 64) = v49;
    *(v45 + 68) = v50;
    *(v45 + 72) = LODWORD(v44);
    *(v45 + 92) = v49;
    *(v45 + 96) = v50;
    *(v45 + 100) = LODWORD(v44);
    *(v45 + 104) = v49;
    *(v45 + 108) = v50;
    *(v45 + 112) = LODWORD(v44);
  }
  v51 = v65;
  if ( !v65 )
    goto LABEL_11;
  v52 = v65 + 1;
  do
    v53 = __ldaxr(v52);
  while ( __stlxr(v53 - 1, v52) );
  if ( !v53 )
  {
    (*(*v51 + 16LL))(v51);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v51);
    v54 = v67;
    if ( !v67 )
      goto LABEL_18;
  }
  else
  {
LABEL_11:
    v54 = v67;
    if ( !v67 )
      goto LABEL_18;
  }
  v55 = (v54 + 8);
  do
    v56 = __ldaxr(v55);
  while ( __stlxr(v56 - 1, v55) );
  if ( !v56 )
  {
    (*(*v54 + 16LL))(v54);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v54);
    v57 = v69;
    if ( !v69 )
      return;
    goto LABEL_19;
  }
LABEL_18:
  v57 = v69;
  if ( !v69 )
    return;
LABEL_19:
  v58 = (v57 + 8);
  do
    v59 = __ldaxr(v58);
  while ( __stlxr(v59 - 1, v58) );
  if ( !v59 )
  {
    (*(*v57 + 16LL))(v57);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v57);
  }
}
// 2B6D34: variable 'v5' is possibly undefined
// 2B6D34: variable 'v6' is possibly undefined
// 2B6D34: variable 'v2' is possibly undefined
// 2B6D34: variable 'v7' is possibly undefined
// 2B6D90: variable 'v14' is possibly undefined
// 2B6E1C: variable 'v27' is possibly undefined
// 2B6E1C: variable 'v28' is possibly undefined
// 2B6E1C: variable 'v26' is possibly undefined
// 2B6E1C: variable 'v29' is possibly undefined
// 2B6EF8: variable 'v41' is possibly undefined
// 2B6EF8: variable 'v42' is possibly undefined
// 2B6EF8: variable 'v40' is possibly undefined
// 2B6EF8: variable 'v43' is possibly undefined
// B99DD0: using guessed type __int128 xmmword_B99DD0;

//----- (000000000038F294) ----------------------------------------------------
void __fastcall wendelstein::WendelsteinMovieClipEmitter::~WendelsteinMovieClipEmitter(_QWORD *a1)
{
  wendelstein::WendelsteinMovieClipEmitter::~WendelsteinMovieClipEmitter(a1);
  ___ZdlPv(a1);
}

//----- (00000000003B3470) ----------------------------------------------------
void __fastcall wendelstein::WendelsteinMovieClipEmitter::render(
        float32x2_t *a1,
        float32x2_t *a2,
        int a3,
        float *a4,
        long double a5)
{
  __int64 v5; // x21
  unsigned __int64 v6; // x9
  unsigned __int64 v7; // x23
  __int64 v8; // x11
  __int64 v9; // x22
  __int64 v10; // x24
  __int64 v13; // x1
  __int64 v14; // x8
  __int64 *v15; // x22
  __int64 v16; // x25
  __int64 v17; // t1
  _QWORD *v18; // x26
  __int64 v19; // x27
  __int64 v20; // x10
  unsigned __int64 v21; // x22
  unsigned __int64 v22; // x23
  float v23; // s2
  float v24; // s3
  float *v25; // x0
  float v26; // s0
  signed int v27; // w8
  unsigned __int64 v28; // x9
  unsigned __int64 v29; // x10
  _QWORD *v30; // x10
  unsigned __int64 v31; // x11
  unsigned __int64 v32; // t1
  int v33; // [xsp+18h] [xbp-68h] BYREF
  int v34; // [xsp+1Ch] [xbp-64h] BYREF
  unsigned __int64 v35; // [xsp+20h] [xbp-60h] BYREF
  float v36; // [xsp+28h] [xbp-58h]
  __int64 v37; // [xsp+38h] [xbp-48h] BYREF

  v5 = a3;
  v6 = a2[43].n64_u64[0];
  v7 = a3 >> 6;
  v8 = *(a2[6].n64_u64[0] + 8 * v7);
  v9 = a2->n64_u64[0] + (a3 << 7);
  v10 = 1LL << a3;
  if ( v6 )
    v13 = a2[43].n64_i64[0];
  else
    v13 = Stage::sm_pInstance;
  v14 = v9;
  if ( (v8 & v10) != 0 )
    *(v9 + 13) = 1;
  v17 = *(v9 + 80);
  v15 = (v9 + 80);
  v16 = v17;
  v18 = v15 + 1;
  v19 = v15[1];
  LODWORD(a5) = a1[48].n64_u32[1];
  wendelstein::MovieClipRenderer::update(
    &a1[52],
    v13,
    v6 != 0,
    v14,
    &a1[37],
    a1[161].n64_i64[0],
    (a1[162].n64_u64[0] - a1[161].n64_u64[0]) >> 3,
    a5,
    a2[40].n64_f32[1],
    a1[41].n64_u32[0],
    &a2[17],
    a4,
    a2 + 39);
  if ( (*(a2[6].n64_u64[0] + 8 * v7) & v10) != 0 )
  {
    v20 = *v15;
    v21 = 0xAAAAAAAAAAAAAAABLL * ((v19 - v16) >> 3);
    v22 = 0xAAAAAAAAAAAAAAABLL * ((*v18 - v20) >> 3);
    if ( v21 < v22 )
    {
      v23 = a1[18].n64_f32[0];
      v24 = a2[40].n64_f32[0];
      v35 = vmul_f32(a2[39], a1[17]).n64_u64[0];
      v36 = v24 * v23;
      v25 = xMatrix44::operator float *(&a2[25]);
      v26 = xMatrix44::transformVector3fZ(v25, &v35);
      v27 = LODWORD(v26) ^ 0x80000000;
      if ( v26 >= 0.0 )
        v27 = 0x80000000 - (LODWORD(v26) ^ 0x80000000);
      v37 = v27;
      v28 = a2[3].n64_u64[0];
      v33 = v22;
      v34 = -1431655765 * ((v19 - v16) >> 3);
      v29 = v28 + 24 * v5;
      v32 = *(v29 + 8);
      v30 = (v29 + 8);
      v31 = v32;
      if ( v32 >= v30[1] )
      {
        std::vector<wendelstein::MovieClipRendererData::BucketRange>::__emplace_back_slow_path<long &,int,int>(
          v28 + 24 * v5,
          &v37,
          &v34,
          &v33);
      }
      else
      {
        *v31 = v27;
        *(v31 + 8) = v21;
        *(v31 + 12) = v22;
        *v30 = v31 + 16;
      }
    }
  }
}
// 770D14: using guessed type __int64 __fastcall xMatrix44::operator float *(_QWORD);
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (0000000000607340) ----------------------------------------------------
__int64 __fastcall wendelstein::WendelsteinMovieClipEmitter::render(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  __int64 v4; // x3

  if ( (a4 & 1) != 0 )
    v4 = a2 + 264;
  else
    v4 = a2 + 288;
  return (*(*a1 + 32LL))(a1, a2, a3, v4);
}

//----- (000000000085B9DC) ----------------------------------------------------
float *__fastcall wendelstein::WendelsteinMovieClipEmitter::setLocation(float *result, float a2, float a3, float a4)
{
  result[34] = a2;
  result[35] = a3;
  result[36] = a4;
  return result;
}

//----- (000000000088E754) ----------------------------------------------------
__int64 __fastcall wendelstein::WendelsteinMovieClipEmitter::setEffectAlpha(__int64 result, float a2)
{
  *(result + 1260) = a2;
  return result;
}

//----- (00000000008B9324) ----------------------------------------------------
// Alternative name is '_ZN11wendelstein27WendelsteinMovieClipEmitterD1Ev'
void __fastcall wendelstein::WendelsteinMovieClipEmitter::~WendelsteinMovieClipEmitter(_QWORD *a1)
{
  __int64 *v1; // x20
  __int64 *v2; // x21
  __int64 v4; // t1
  __int64 v5; // x22
  __int64 v6; // x8
  __int64 v7; // x23
  char *v8; // x21
  char *v9; // x20
  void (__fastcall **v10)(void *); // t1
  char *v11; // x0
  void *v12; // x0
  void *v13; // x0
  void *v14; // x0

  v1 = a1[161];
  v2 = a1[162];
  *a1 = off_D47F98;
  if ( v1 != v2 )
  {
    do
    {
      v4 = *v1++;
      ResourceManager::putMovieClipToPool(v4);
    }
    while ( v2 != v1 );
    v1 = a1[161];
  }
  if ( v1 )
  {
    a1[162] = v1;
    ___ZdlPv(v1);
  }
  v5 = a1[159];
  if ( v5 )
  {
    v6 = *(v5 - 8);
    if ( v6 )
    {
      v7 = 32 * v6;
      do
      {
        String::~String(v5 + v7 - 16);
        String::~String(v5 + v7 - 32);
        v7 -= 32;
      }
      while ( v7 );
    }
    ___ZdaPv((v5 - 8));
  }
  a1[159] = 0;
  a1[160] = 0;
  v8 = a1[153];
  a1[52] = off_D2E558;
  if ( v8 )
  {
    v9 = a1[154];
    if ( v9 == v8 )
    {
      v11 = v8;
    }
    else
    {
      do
      {
        v10 = *(v9 - 6);
        v9 -= 48;
        (*v10)(v9);
      }
      while ( v8 != v9 );
      v11 = a1[153];
    }
    a1[154] = v8;
    ___ZdlPv(v11);
  }
  String::~String((a1 + 149));
  v12 = a1[59];
  if ( v12 )
  {
    a1[60] = v12;
    ___ZdlPv(v12);
  }
  v13 = a1[56];
  if ( v13 )
  {
    a1[57] = v13;
    ___ZdlPv(v13);
  }
  v14 = a1[53];
  if ( v14 )
  {
    a1[54] = v14;
    ___ZdlPv(v14);
  }
  wendelstein::IWendelsteinParticleEmitter::~IWendelsteinParticleEmitter(a1);
}
// D2E558: using guessed type void (__fastcall *off_D2E558[2])(wendelstein::MovieClipRenderer *__hidden this);
// D47F98: using guessed type void (__fastcall *off_D47F98[2])(wendelstein::WendelsteinMovieClipEmitter *__hidden this);

//----- (0000000000996FD8) ----------------------------------------------------
bool __fastcall wendelstein::WendelsteinMovieClipEmitter::isIdle(__int64 a1, double a2, long double a3)
{
  long double EmitterProgress; // q0

  EmitterProgress = wendelstein::Emitter::getEmitterProgress(a1 + 8, a2, a3);
  return *&EmitterProgress >= 1.0 && *(a1 + 304) == *(a1 + 296);
}

//----- (00000000009ED8E0) ----------------------------------------------------
float __fastcall wendelstein::WendelsteinMovieClipEmitter::update(__int64 a1, float a2)
{
  return wendelstein::Emitter::update(a1 + 8, a1 + 416, a2);
}

//----- (00000000009F8DA0) ----------------------------------------------------
bool __fastcall wendelstein::WendelsteinMovieClipEmitter::isActive(__int64 a1)
{
  float v1; // s0
  float v2; // s1
  float v4; // s2

  v1 = *(a1 + 400);
  v2 = *(a1 + 12);
  if ( v1 < v2 )
    return 0;
  v4 = *(a1 + 268);
  if ( v4 < 0.0 )
  {
    if ( *(a1 + 324) )
      return 1;
    v4 = *(a1 + 320);
  }
  return v1 < (v4 + v2);
}

//----- (0000000000A0C77C) ----------------------------------------------------
void __fastcall wendelstein::WendelsteinMovieClipEmitter::reset(__int64 a1)
{
  __int64 v1; // x8
  int v3; // w0
  _QWORD *v4; // x22
  _QWORD *v5; // x23
  __int64 v6; // t1
  float *v7; // x8
  char v8; // w21
  float v9; // [xsp+Ch] [xbp-34h] BYREF

  v1 = *(a1 + 296);
  *(a1 + 400) = 0;
  *(a1 + 384) = 0;
  *(a1 + 304) = v1;
  *(a1 + 392) = 0;
  v3 = __rand();
  v4 = *(a1 + 272);
  v5 = *(a1 + 280);
  *(a1 + 328) = v3;
  *(a1 + 324) = 0;
  for ( *(a1 + 320) = 0; v5 != v4; *(a1 + 320) = *v7 )
  {
    v8 = 1;
    (*(**v4 + 88LL))(*v4, a1 + 8, 1);
    if ( !*(a1 + 324) )
      v8 = (*(**v4 + 80LL))(*v4);
    *(a1 + 324) = v8 & 1;
    v6 = *v4;
    v4 += 2;
    v9 = (*(*v6 + 64LL))(v6, a1 + 8);
    if ( *(a1 + 320) >= v9 )
      v7 = (a1 + 320);
    else
      v7 = &v9;
  }
  *(a1 + 336) = 0;
  *(a1 + 404) = 1;
}
