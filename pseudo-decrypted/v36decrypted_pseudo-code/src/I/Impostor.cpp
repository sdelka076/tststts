//
// Group: Impostor
// Total functions: 7
//

//----- (00000000001BFE90) ----------------------------------------------------
__int64 __fastcall Impostor::setPadding(__int64 a1, int a2)
{
  __int64 v2; // x8

  v2 = *(a1 + 240);
  *(a1 + 272) = a2;
  return PreRenderedTexture::setOptimalBoundsPadding(v2, a2);
}

//----- (00000000002DA328) ----------------------------------------------------
unsigned __int64 __fastcall Impostor::addObject(_QWORD *a1, __int64 a2)
{
  char *v2; // x8
  char *v3; // x9
  _BYTE *v6; // x21
  signed __int64 v7; // x22
  __int64 v8; // x24
  __int64 v9; // x8
  unsigned __int64 v10; // x8
  unsigned __int64 v11; // x25
  char *v12; // x23
  char *v13; // x26
  _QWORD *v14; // x26
  unsigned __int64 v15; // x8
  char *v16; // x9
  __int64 v17; // x23
  _BYTE *v18; // x20
  signed __int64 v19; // x21
  __int64 v20; // x24
  __int64 v21; // x8
  unsigned __int64 v22; // x8
  unsigned __int64 v23; // x25
  char *v24; // x22
  char *v25; // x26
  _QWORD *v26; // x26
  __int64 MeshMaterial; // x0
  unsigned __int64 result; // x0
  __int64 v29; // x8

  v3 = a1[2];
  v2 = a1[3];
  if ( v3 != v2 )
  {
    *v3 = a2;
    a1[2] = v3 + 8;
    goto LABEL_17;
  }
  v6 = a1[1];
  v7 = v3 - v6;
  v8 = (v3 - v6) >> 3;
  if ( (v8 + 1) >> 61 )
    goto LABEL_26;
  v9 = v2 - v6;
  if ( (v9 >> 3) > 0xFFFFFFFFFFFFFFELL )
  {
    v11 = 0x1FFFFFFFFFFFFFFFLL;
  }
  else
  {
    v10 = v9 >> 2;
    if ( v10 >= v8 + 1 )
      v11 = v10;
    else
      v11 = v8 + 1;
    if ( !v11 )
    {
      v12 = 0;
      goto LABEL_13;
    }
    if ( v11 >> 61 )
      goto LABEL_26;
  }
  v12 = ___Znwm(8 * v11);
LABEL_13:
  v13 = &v12[8 * v8];
  *v13 = a2;
  v14 = v13 + 8;
  if ( v7 >= 1 )
    __memcpy(v12, v6, v7);
  a1[1] = v12;
  a1[2] = v14;
  a1[3] = &v12[8 * v11];
  if ( v6 )
    ___ZdlPv(v6);
LABEL_17:
  v16 = a1[5];
  v15 = a1[6];
  v17 = *(a2 + 152);
  if ( v16 < v15 )
  {
    *v16 = v17;
    a1[5] = v16 + 8;
    goto LABEL_33;
  }
  v18 = a1[4];
  v19 = v16 - v18;
  v20 = (v16 - v18) >> 3;
  if ( (v20 + 1) >> 61 )
LABEL_26:
    __abort();
  v21 = v15 - v18;
  if ( (v21 >> 3) > 0xFFFFFFFFFFFFFFELL )
  {
    v23 = 0x1FFFFFFFFFFFFFFFLL;
  }
  else
  {
    v22 = v21 >> 2;
    if ( v22 >= v20 + 1 )
      v23 = v22;
    else
      v23 = v20 + 1;
    if ( !v23 )
    {
      v24 = 0;
      goto LABEL_29;
    }
    if ( v23 >> 61 )
      goto LABEL_26;
  }
  v24 = ___Znwm(8 * v23);
LABEL_29:
  v25 = &v24[8 * v20];
  *v25 = v17;
  v26 = v25 + 8;
  if ( v19 >= 1 )
    __memcpy(v24, v18, v19);
  a1[4] = v24;
  a1[5] = v26;
  a1[6] = &v24[8 * v23];
  if ( v18 )
    ___ZdlPv(v18);
LABEL_33:
  MeshMaterial = Scene::getMeshMaterial((*(*a1[1] + 152LL) + 104LL), 0, 0);
  result = (*(**(MeshMaterial + 352) + 32LL))(*(MeshMaterial + 352));
  v29 = a1[1];
  a1[33] = result;
  if ( !*(*(*v29 + 152LL) + 232LL) )
    a1[33] = result >> 2;
  return result;
}

//----- (000000000040F368) ----------------------------------------------------
__int64 __fastcall Impostor::updateSubViewport(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 *v3; // x8
  __int64 *i; // x9
  __int64 v5; // t1
  __int128 v6; // q3
  __int128 v7; // q1
  __int128 v8; // q2
  __int64 v9; // x11
  __int128 v10; // q3
  __int128 v11; // q1
  __int128 v12; // q2
  __int128 v13; // q3
  __int128 v14; // q1
  __int128 v15; // q2
  __int128 v16; // q1

  v3 = *(a1 + 8);
  for ( i = *(a1 + 16); i != v3; *(v9 + 8) = v16 )
  {
    v5 = *v3++;
    v6 = *(a3 + 56);
    v8 = *(a3 + 72);
    v7 = *(a3 + 88);
    v9 = *(*(v5 + 152) + 200LL);
    *(v9 + 40) = *(a3 + 40);
    *(v9 + 88) = v7;
    *(v9 + 72) = v8;
    *(v9 + 56) = v6;
    v10 = *(a3 + 120);
    v12 = *(a3 + 136);
    v11 = *(a3 + 152);
    *(v9 + 104) = *(a3 + 104);
    *(v9 + 152) = v11;
    *(v9 + 136) = v12;
    *(v9 + 120) = v10;
    v13 = *(a3 + 184);
    v14 = *(a3 + 212);
    v15 = *(a3 + 200);
    *(v9 + 168) = *(a3 + 168);
    *(v9 + 212) = v14;
    *(v9 + 200) = v15;
    *(v9 + 184) = v13;
    v16 = *(a3 + 8);
    *(v9 + 24) = *(a3 + 24);
  }
  return PreRenderedTexture::updateSubViewport(
           *(a1 + 240),
           *(a1 + 32),
           (*(a1 + 40) - *(a1 + 32)) >> 3,
           0.0,
           0.0,
           *(a2 + 264),
           *(a2 + 268));
}

//----- (0000000000447494) ----------------------------------------------------
// Alternative name is '_ZN8ImpostorD1Ev'
void __fastcall Impostor::~Impostor(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  void *v4; // x20
  void *v5; // x0
  void *v6; // x0

  v2 = *(a1 + 56);
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = *(a1 + 232);
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  v4 = *(a1 + 240);
  if ( v4 )
  {
    PreRenderedTexture::~PreRenderedTexture(*(a1 + 240));
    ___ZdlPv(v4);
  }
  *(a1 + 56) = 0;
  *(a1 + 264) = 0;
  *(a1 + 272) = 0;
  *(a1 + 232) = 0;
  *(a1 + 240) = 0;
  v5 = *(a1 + 32);
  if ( v5 )
  {
    *(a1 + 40) = v5;
    ___ZdlPv(v5);
  }
  v6 = *(a1 + 8);
  if ( v6 )
  {
    *(a1 + 16) = v6;
    ___ZdlPv(v6);
  }
}

//----- (000000000085B9E8) ----------------------------------------------------
__int64 __fastcall Impostor::updateRenderTarget(__int64 a1, float32x2_t *a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  __int64 v7; // x0
  float32x2_t v8; // d4
  float32x2_t v9; // d5
  float32x2_t v10; // d6
  char v12; // w19
  __n128 v13; // q0
  __int128 v15; // [xsp+0h] [xbp-70h] BYREF
  __int128 v16; // [xsp+10h] [xbp-60h]
  __int128 v17; // [xsp+20h] [xbp-50h]
  unsigned __int64 v18; // [xsp+30h] [xbp-40h]
  __int64 v19; // [xsp+38h] [xbp-38h]
  __int64 v20; // [xsp+48h] [xbp-28h]

  v20 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v7 = *(a1 + 240);
  v8.n64_u64[0] = a2[33].n64_u64[0];
  v9.n64_u64[0] = *(v7 + 344);
  v10.n64_u64[0] = *(v7 + 352);
  v15 = ZN9xMatrix448identityE;
  v16 = xmmword_BA4EC4;
  v17 = xmmword_BA4ED4;
  v19 = 0x3F80000000000000LL;
  *&v15 = v8.n64_f32[0] / v10.n64_f32[0];
  *(&v16 + 1) = v8.n64_f32[1] / v10.n64_f32[1];
  v18 = vdiv_f32(vsub_f32(vsub_f32(v8, v10), vadd_f32(v9, v9)), v10).n64_u64[0];
  *(a4 + 208) = &v15;
  v12 = PreRenderedTexture::render(v7, a4, *(a1 + 32), (*(a1 + 40) - *(a1 + 32)) >> 3, a1);
  RenderQueue::sort(a4);
  RenderQueue::flushWithoutRestoringRenderState(a4, 0, a5, v13);
  return v12 & 1;
}
// 85BA98: variable 'v13' is possibly undefined
// BA4EB4: using guessed type __int128 ZN9xMatrix448identityE;
// BA4EC4: using guessed type __int128 xmmword_BA4EC4;
// BA4ED4: using guessed type __int128 xmmword_BA4ED4;
// BA4EE4: using guessed type __int128 xmmword_BA4EE4;

//----- (000000000086D5E4) ----------------------------------------------------
void __fastcall Impostor::updateProxyObject(
        float32x2_t *a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        char a10)
{
  float v13; // w9
  float v14; // s1
  float32x2_t *v15; // x25
  float32x2_t *v16; // x25
  unsigned __int64 v17; // t1
  float32x4_t *v18; // x0
  float32x4_t v19; // q0
  float32x2_t *v20; // x8
  float32x2_t v21; // d0
  float32x2_t v27; // d5
  float32x2_t v28; // d2
  float32x2_t v29; // d4
  unsigned __int64 v30; // d0
  unsigned __int64 v31; // d2
  unsigned __int64 v32; // d1
  float32x4_t *v34; // x0
  float32x4_t *v35; // x0
  float32x4_t *v36; // x0
  float32x4_t *v37; // x0
  float32x4_t *v38; // x0
  float32x4_t *v39; // x0
  float32x4_t *v40; // x0
  float32x4_t *v41; // x0
  float v42; // s0
  float v43; // s6
  float32x2_t v44; // d12
  float v45; // s13
  int32x2_t v46; // d16
  int32x2_t v47; // d3
  int32x2_t v48; // d26
  int32x2_t v49; // d21
  float32x2_t v50; // d10
  float32x2_t v51; // d14
  float32x2_t v52; // d10
  float v53; // s11
  float32x2_t v54; // d15
  float32x2_t v55; // d14
  float v56; // s9
  float32x2_t v57; // d15
  float v58; // s8
  __int64 Mesh; // x26
  float32x2_t v60; // d2
  float v61; // s3
  unsigned __int64 v62; // x8
  unsigned __int64 v63; // d5
  unsigned __int64 v64; // x8
  float v65; // s0
  float32x2_t *v66; // x8
  float v67; // s0
  unsigned __int64 v68; // x8
  float v69; // s0
  float32x2_t v70; // d0
  float32x2_t v71; // d1
  unsigned int v72; // w19
  unsigned __int64 v73; // x22
  unsigned __int64 v74; // x24
  __int64 v75; // x25
  int v76; // w28
  __int64 v77; // x0
  int v78; // w8
  __int64 v79; // x8
  int v80; // w9
  unsigned __int64 v81; // x8
  float32x4_t *Uniforms; // x0
  __int64 DynamicMesh; // x0
  unsigned __int64 v84; // x9
  float v85; // s2
  float v86; // s3
  float v87; // s2
  float v88; // s3
  unsigned __int64 v89; // d1
  float v90; // s0
  unsigned __int64 v91; // x8
  unsigned __int64 v92; // x8
  float32x2_t v93; // d1
  float v94; // s2
  float32x2_t *v95; // x8
  float v96; // s0
  unsigned __int64 v97; // x8
  float v98; // s0
  float32x2_t *v99; // x8
  float v100; // s0
  float32x2_t v101; // [xsp+8h] [xbp-328h]
  unsigned __int64 v102; // [xsp+10h] [xbp-320h]
  float32x2_t v107; // [xsp+30h] [xbp-300h] BYREF
  int v108; // [xsp+38h] [xbp-2F8h]
  float32x2_t v109; // [xsp+40h] [xbp-2F0h] BYREF
  int v110; // [xsp+48h] [xbp-2E8h]
  float32x2_t v111; // [xsp+50h] [xbp-2E0h] BYREF
  int v112; // [xsp+58h] [xbp-2D8h]
  float32x2_t v113; // [xsp+60h] [xbp-2D0h] BYREF
  int v114; // [xsp+68h] [xbp-2C8h]
  __int64 v115; // [xsp+70h] [xbp-2C0h] BYREF
  __int64 v116; // [xsp+78h] [xbp-2B8h] BYREF
  float32x2_t v117; // [xsp+80h] [xbp-2B0h] BYREF
  float v118; // [xsp+88h] [xbp-2A8h]
  float32x2_t v119; // [xsp+90h] [xbp-2A0h] BYREF
  float v120; // [xsp+98h] [xbp-298h]
  float32x2_t v121; // [xsp+A0h] [xbp-290h] BYREF
  float v122; // [xsp+A8h] [xbp-288h]
  float32x2_t v123; // [xsp+B0h] [xbp-280h] BYREF
  float v124; // [xsp+B8h] [xbp-278h]
  __int64 v125; // [xsp+C0h] [xbp-270h] BYREF
  __int64 v126; // [xsp+C8h] [xbp-268h] BYREF
  float32x2_t v127; // [xsp+D0h] [xbp-260h] BYREF
  float v128; // [xsp+D8h] [xbp-258h]
  float v129[4]; // [xsp+E0h] [xbp-250h] BYREF
  unsigned __int64 v130; // [xsp+F0h] [xbp-240h] BYREF
  int v131; // [xsp+F8h] [xbp-238h]
  unsigned __int64 v132; // [xsp+100h] [xbp-230h] BYREF
  float v133; // [xsp+108h] [xbp-228h]
  unsigned __int64 v134; // [xsp+110h] [xbp-220h] BYREF
  float v135; // [xsp+118h] [xbp-218h]
  unsigned __int64 v136; // [xsp+120h] [xbp-210h] BYREF
  float v137; // [xsp+128h] [xbp-208h]
  unsigned __int64 v138; // [xsp+130h] [xbp-200h] BYREF
  float v139; // [xsp+138h] [xbp-1F8h]
  float v140[4]; // [xsp+140h] [xbp-1F0h] BYREF
  unsigned __int64 v141; // [xsp+150h] [xbp-1E0h] BYREF
  int v142; // [xsp+158h] [xbp-1D8h]
  float32x2_t v143; // [xsp+160h] [xbp-1D0h] BYREF
  float v144; // [xsp+168h] [xbp-1C8h]
  _OWORD v145[4]; // [xsp+170h] [xbp-1C0h] BYREF
  float32x4_t v146[4]; // [xsp+1B8h] [xbp-178h] BYREF
  float32x2_t v147; // [xsp+1F8h] [xbp-138h] BYREF
  unsigned __int64 v148; // [xsp+200h] [xbp-130h]
  float32x2_t v149; // [xsp+208h] [xbp-128h] BYREF
  unsigned __int64 v150; // [xsp+210h] [xbp-120h]
  float32x2_t v151; // [xsp+218h] [xbp-118h] BYREF
  unsigned __int64 v152; // [xsp+220h] [xbp-110h]
  float32x2_t v153; // [xsp+228h] [xbp-108h] BYREF
  unsigned __int64 v154; // [xsp+230h] [xbp-100h]
  float32x2_t v155; // [xsp+238h] [xbp-F8h] BYREF
  __int64 v156; // [xsp+240h] [xbp-F0h]
  float32x2_t v157; // [xsp+248h] [xbp-E8h] BYREF
  __int64 v158; // [xsp+250h] [xbp-E0h]
  float32x2_t v159; // [xsp+258h] [xbp-D8h] BYREF
  __int64 v160; // [xsp+260h] [xbp-D0h]
  float32x2_t v161; // [xsp+268h] [xbp-C8h] BYREF
  __int64 v162; // [xsp+270h] [xbp-C0h]
  float32x2_t v163; // [xsp+278h] [xbp-B8h] BYREF
  float v164; // [xsp+280h] [xbp-B0h]
  float v165; // [xsp+284h] [xbp-ACh]
  __int64 v166; // [xsp+288h] [xbp-A8h]

  v166 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  xMatrix44::xMatrix44(v146);
  xMatrix44::multiply((a2 + 8), (a2 + 136), v146);
  v145[0] = v146[0];
  v145[1] = v146[1];
  v145[2] = v146[2];
  v145[3] = v146[3];
  xMatrix44::invert(v145);
  v13 = *(a2 + 256);
  v143.n64_u64[0] = *(a2 + 248);
  v144 = v13;
  v14 = -*(a2 + 240);
  v127.n64_u64[0] = vneg_f32(*(a2 + 232)).n64_u64[0];
  v128 = v14;
  v15 = *a1[1].n64_u64[0];
  v17 = v15[26].n64_u64[0];
  v16 = v15 + 26;
  v163.n64_u64[0] = v17;
  v164 = v16[1].n64_f32[0];
  v165 = 1.0;
  v18 = xMatrix44::operator float *(v146);
  v19 = xMatrix44::transformVector4f(v18, &v163);
  v19.n128_f32[0] = v165;
  if ( v165 != 0.0 )
  {
    v165 = 1.0;
    v163.n64_u64[0] = vdiv_f32(v163, vdup_lane_s32(v19.n128_u64[0], 0)).n64_u64[0];
    v164 = v164 / v19.n128_f32[0];
  }
  v20 = a1[30].n64_u64[0];
  v21.n64_u64[0] = *(a2 + 264);
  __asm { FMOV            V1.2S, #-1.0 }
  v27.n64_u64[0] = v20[43].n64_u64[0];
  v28.n64_u64[0] = vadd_f32(v20[44], v27).n64_u64[0];
  v29.n64_u64[0] = vdiv_f32(vadd_f32(v27, v27), v21).n64_u64[0];
  v30 = vadd_f32(vdiv_f32(vadd_f32(v28, v28), v21), _D1).n64_u64[0];
  v31 = vadd_f32(v29, _D1).n64_u64[0];
  v32 = __PAIR64__(HIDWORD(v31), v30);
  v102 = v27.n64_u64[0];
  __asm { FMOV            V5.2S, #1.0 }
  v161.n64_u64[0] = v31;
  v162 = 0x3F800000BF800000LL;
  v153.n64_u64[0] = v31;
  HIDWORD(v31) = HIDWORD(v30);
  v154 = _D5;
  v155.n64_u64[0] = v30;
  v156 = 0x3F800000BF800000LL;
  v157.n64_u64[0] = v32;
  v158 = 0x3F800000BF800000LL;
  v150 = _D5;
  v149.n64_u64[0] = v32;
  v159.n64_u64[0] = v31;
  v160 = 0x3F800000BF800000LL;
  v152 = _D5;
  v151.n64_u64[0] = v31;
  v101.n64_u64[0] = _D5;
  v147.n64_u64[0] = v30;
  v148 = _D5;
  v34 = xMatrix44::operator float *(v145);
  xMatrix44::transformVector4f(v34, &v161);
  v35 = xMatrix44::operator float *(v145);
  xMatrix44::transformVector4f(v35, &v159);
  v36 = xMatrix44::operator float *(v145);
  xMatrix44::transformVector4f(v36, &v157);
  v37 = xMatrix44::operator float *(v145);
  xMatrix44::transformVector4f(v37, &v155);
  v38 = xMatrix44::operator float *(v145);
  xMatrix44::transformVector4f(v38, &v153);
  v39 = xMatrix44::operator float *(v145);
  xMatrix44::transformVector4f(v39, &v151);
  v40 = xMatrix44::operator float *(v145);
  xMatrix44::transformVector4f(v40, &v149);
  v41 = xMatrix44::operator float *(v145);
  xMatrix44::transformVector4f(v41, &v147);
  v42 = (v164 * 0.5) + 0.5;
  v43 = 0.5 - (v164 * 0.5);
  v44.n64_u64[0] = vmla_n_f32(vmul_n_f32(v153, v42), v161, v43).n64_u64[0];
  v45 = (*&v162 * v43) + (*&v154 * v42);
  v46.n64_u32[1] = v151.n64_u32[1];
  v47.n64_u32[1] = v149.n64_u32[1];
  v48.n64_f32[0] = (*(&v162 + 1) * v43) + (*(&v154 + 1) * v42);
  v49.n64_f32[0] = (*(&v160 + 1) * v43) + (*(&v152 + 1) * v42);
  v50.n64_u64[0] = vmul_n_f32(v159, v43).n64_u64[0];
  if ( v48.n64_f32[0] != 0.0 )
  {
    v44.n64_u64[0] = vdiv_f32(v44, vdup_lane_s32(v48, 0)).n64_u64[0];
    v45 = v45 / v48.n64_f32[0];
  }
  v51.n64_u64[0] = vmul_n_f32(v157, v43).n64_u64[0];
  v52.n64_u64[0] = vmla_n_f32(v50, v151, v42).n64_u64[0];
  v53 = (*&v160 * v43) + (*&v152 * v42);
  v46.n64_f32[0] = (*(&v158 + 1) * v43) + (*(&v150 + 1) * v42);
  if ( v49.n64_f32[0] != 0.0 )
  {
    v52.n64_u64[0] = vdiv_f32(v52, vdup_lane_s32(v49, 0)).n64_u64[0];
    v53 = v53 / v49.n64_f32[0];
  }
  v54.n64_u64[0] = vmul_n_f32(v155, v43).n64_u64[0];
  v55.n64_u64[0] = vmla_n_f32(v51, v149, v42).n64_u64[0];
  v56 = (*&v158 * v43) + (*&v150 * v42);
  v47.n64_f32[0] = (*(&v156 + 1) * v43) + (*(&v148 + 1) * v42);
  if ( v46.n64_f32[0] != 0.0 )
  {
    v55.n64_u64[0] = vdiv_f32(v55, vdup_lane_s32(v46, 0)).n64_u64[0];
    v56 = v56 / v46.n64_f32[0];
  }
  v57.n64_u64[0] = vmla_n_f32(v54, v147, v42).n64_u64[0];
  v58 = (*&v156 * v43) + (*&v148 * v42);
  if ( v47.n64_f32[0] != 0.0 )
  {
    v57.n64_u64[0] = vdiv_f32(v57, vdup_lane_s32(v47, 0)).n64_u64[0];
    v58 = v58 / v47.n64_f32[0];
  }
  Mesh = Scene::getMesh((*(a1[7].n64_u64[0] + 152) + 104LL), 0);
  if ( *(a2 + 20) == 0.0 && *(a2 + 36) == 0.0 && *(a2 + 52) == 0.0 )
  {
    v141 = v127.n64_u64[0];
    v142 = 0;
    xPlane3f::xPlane3f(v140, v16, &v141);
    v125 = 0;
    v126 = 0;
    v138 = v44.n64_u64[0];
    v139 = v45;
    intersectRay3fPlane3f(&v138, &v127, v140, &v126 + 1);
    v136 = v52.n64_u64[0];
    v137 = v53;
    intersectRay3fPlane3f(&v136, &v127, v140, &v126);
    v134 = v55.n64_u64[0];
    v135 = v56;
    intersectRay3fPlane3f(&v134, &v127, v140, &v125 + 1);
    v132 = v57.n64_u64[0];
    v133 = v58;
    intersectRay3fPlane3f(&v132, &v127, v140, &v125);
    v93.n64_u64[0] = v127.n64_u64[0];
    v94 = v128;
    v95 = a1[29].n64_u64[0];
    v96 = v45 + (v128 * *(&v126 + 1));
    v95[65].n64_u64[0] = vmla_n_f32(v44, v127, *(&v126 + 1)).n64_u64[0];
    v95[66].n64_f32[0] = v96;
    v97 = a1[29].n64_u64[0];
    v98 = v56 + (*(&v125 + 1) * v94);
    *(v97 + 532) = vmla_n_f32(v55, v93, *(&v125 + 1));
    *(v97 + 540) = v98;
    v99 = a1[29].n64_u64[0];
    v100 = v58 + (*&v125 * v94);
    v99[68].n64_u64[0] = vmla_n_f32(v57, v93, *&v125).n64_u64[0];
    v99[69].n64_f32[0] = v100;
    v68 = a1[29].n64_u64[0];
    v69 = v53 + (*&v126 * v94);
    *(v68 + 556) = vmla_n_f32(v52, v93, *&v126);
  }
  else
  {
    v130 = v127.n64_u64[0];
    v123.n64_u64[0] = vsub_f32(v44, v143).n64_u64[0];
    v124 = v45 - v144;
    v121.n64_u64[0] = vsub_f32(v52, v143).n64_u64[0];
    v122 = v53 - v144;
    v119.n64_u64[0] = vsub_f32(v55, v143).n64_u64[0];
    v120 = v56 - v144;
    v117.n64_u64[0] = vsub_f32(v57, v143).n64_u64[0];
    v118 = v58 - v144;
    v131 = 0;
    xPlane3f::xPlane3f(v129, v16, &v130);
    v115 = 0;
    v116 = 0;
    intersectRay3fPlane3f(&v143, &v123, v129, &v116 + 1);
    intersectRay3fPlane3f(&v143, &v121, v129, &v116);
    intersectRay3fPlane3f(&v143, &v119, v129, &v115 + 1);
    intersectRay3fPlane3f(&v143, &v117, v129, &v115);
    v60.n64_u64[0] = v143.n64_u64[0];
    v61 = v144;
    v62 = a1[29].n64_u64[0];
    v63 = vmla_n_f32(v143, v123, *(&v116 + 1)).n64_u64[0];
    *(v62 + 528) = v144 + (v124 * *(&v116 + 1));
    *(v62 + 520) = v63;
    v64 = a1[29].n64_u64[0];
    v65 = v61 + (v120 * *(&v115 + 1));
    *(v64 + 532) = vmla_n_f32(v60, v119, *(&v115 + 1));
    *(v64 + 540) = v65;
    v66 = a1[29].n64_u64[0];
    v67 = v61 + (v118 * *&v115);
    v66[68].n64_u64[0] = vmla_n_f32(v60, v117, *&v115).n64_u64[0];
    v66[69].n64_f32[0] = v67;
    v68 = a1[29].n64_u64[0];
    v69 = v61 + (v122 * *&v116);
    *(v68 + 556) = vmla_n_f32(v60, v121, *&v116);
  }
  *(v68 + 564) = v69;
  *(Mesh + 556) = xmmword_B9A450;
  *(Mesh + 572) = 0xFF7FFFFFFF7FFFFFLL;
  addPointToAabb((Mesh + 556), (Mesh + 568), (a1[29].n64_u64[0] + 520));
  addPointToAabb((Mesh + 556), (Mesh + 568), (a1[29].n64_u64[0] + 532));
  addPointToAabb((Mesh + 556), (Mesh + 568), (a1[29].n64_u64[0] + 544));
  addPointToAabb((Mesh + 556), (Mesh + 568), (a1[29].n64_u64[0] + 556));
  if ( (a10 & 1) != 0 )
  {
    v70.n64_u64[0] = 0x80000000800000LL;
    v71.n64_u64[0] = vdup_n_s32(0x7F7FFFFFu).n64_u64[0];
    *&v114 = 3.4028e38;
    v111.n64_u64[0] = 0x80000000800000LL;
    *&v112 = -3.4028e38;
    v113.n64_u64[0] = v71.n64_u64[0];
    v72 = a5;
    v73 = a1[1].n64_u64[0];
    v74 = a1[2].n64_u64[0];
    if ( v73 == v74 )
    {
      v87 = 3.4028e38;
      v88 = -3.4028e38;
    }
    else
    {
      do
      {
        v75 = *(*v73 + 152LL);
        if ( Scene::getMeshCount((v75 + 104)) >= 1 )
        {
          v76 = 0;
          do
          {
            v109.n64_u64[0] = 0;
            v110 = 0;
            v107.n64_u64[0] = 0;
            v108 = 0;
            DynamicMesh = Sprite3D::getDynamicMesh(v75, v76);
            if ( DynamicMesh )
            {
              v84 = *(DynamicMesh + 16);
              v110 = *(DynamicMesh + 24);
              v109.n64_u64[0] = v84;
              v79 = DynamicMesh + 28;
            }
            else
            {
              v77 = Scene::getMesh((v75 + 104), v76);
              v78 = *(v77 + 564);
              v109.n64_u64[0] = *(v77 + 556);
              v110 = v78;
              v79 = v77 + 568;
            }
            v80 = *(v79 + 8);
            v81 = *v79;
            v108 = v80;
            v107.n64_u64[0] = v81;
            Uniforms = Sprite3D::getUniforms(v75, v76);
            transformAabb(&v109, &v107, Uniforms);
            addPointToAabb(&v113, &v111, &v109);
            addPointToAabb(&v113, &v111, &v107);
            ++v76;
          }
          while ( v76 < Scene::getMeshCount((v75 + 104)) );
        }
        v73 += 8LL;
      }
      while ( v73 != v74 );
      v71.n64_u64[0] = v113.n64_u64[0];
      v70.n64_u64[0] = v111.n64_u64[0];
      v87 = *&v114;
      v88 = *&v112;
    }
    a5 = v72;
    v89 = vmla_f32(a1[31], 0x3F0000003F000000LL, vadd_f32(v70, v71)).n64_u64[0];
    v90 = a1[32].n64_f32[0] + ((v88 + v87) * 0.5);
    *(Mesh + 580) = v89;
    *(Mesh + 588) = v90;
  }
  else
  {
    v85 = v16[1].n64_f32[0];
    v86 = a1[32].n64_f32[0];
    *(Mesh + 580) = vadd_f32(a1[31], v16->n64_u64[0]);
    *(Mesh + 588) = v86 + v85;
  }
  v91 = a1[29].n64_u64[0];
  *(v91 + 472) = *&v102 - a6;
  *(v91 + 476) = *(&v102 + 1) - a7;
  v92 = a1[29].n64_u64[0];
  *(v92 + 480) = *&v102 - a8;
  *(v92 + 484) = *(&v102 + 1) - a9;
  *(a1[29].n64_u64[0] + 488) = vdiv_f32(v101, vcvt_f32_s32(__PAIR64__(a5, a4)));
}
// 86D87C: variable 'v48' is possibly undefined
// 86D8A8: variable 'v49' is possibly undefined
// 1C2580: using guessed type xMatrix44 *xMatrix44::xMatrix44(xMatrix44 *__hidden this);
// 770D14: using guessed type __int64 __fastcall xMatrix44::operator float *(_QWORD);
// B9A450: using guessed type __int128 xmmword_B9A450;

//----- (0000000000899534) ----------------------------------------------------
// Alternative name is '_ZN8ImpostorC1EP9sc3dWorldPKcP12RenderTarget'
__int64 __fastcall Impostor::Impostor(__int64 a1, __int64 a2, char *a3, __int64 a4)
{
  __int128 *v5; // x21
  _BYTE *v9; // x20
  __int64 v10; // x25
  __int64 v11; // x24
  __int64 v12; // x24
  __int64 v13; // x8
  __int64 *v14; // x0
  __int64 v15; // x8
  __int64 v16; // x23
  int *v17; // x22
  _QWORD *v18; // x0
  _QWORD v20[2]; // [xsp+0h] [xbp-170h] BYREF
  int v21[4]; // [xsp+10h] [xbp-160h] BYREF
  int v22; // [xsp+20h] [xbp-150h] BYREF
  __int16 v23; // [xsp+24h] [xbp-14Ch]
  __int128 v24[10]; // [xsp+28h] [xbp-148h] BYREF
  int v25; // [xsp+D0h] [xbp-A0h] BYREF
  __int128 v26; // [xsp+D4h] [xbp-9Ch]
  __int128 v27; // [xsp+E4h] [xbp-8Ch]
  __int128 v28; // [xsp+F4h] [xbp-7Ch]
  __int64 v29; // [xsp+104h] [xbp-6Ch]
  int v30; // [xsp+10Ch] [xbp-64h]
  __int64 v31; // [xsp+110h] [xbp-60h]

  v5 = (a1 + 64);
  v31 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  *a1 = -1;
  *(a1 + 4) = 0;
  *(a1 + 6) = 0;
  *(a1 + 264) = 0;
  *(a1 + 272) = 0;
  *(a1 + 8) = 0u;
  *(a1 + 24) = 0u;
  *(a1 + 40) = 0u;
  *(a1 + 56) = 0u;
  *(a1 + 240) = 0;
  *(a1 + 248) = 0;
  *(a1 + 232) = 0;
  *(a1 + 256) = 0;
  v9 = ___Znwm(0x120u);
  Sprite3D::Sprite3D(v9);
  v10 = ___Znwm(0x140u);
  CustomWorldObject::CustomWorldObject(v10, a2);
  *(a1 + 56) = v10;
  sc3dWorldObject::setTileSize(v10, 0, 0);
  sc3dWorldObject::setSprite3D(*(a1 + 56), v9);
  (*(**(a1 + 56) + 32LL))(*(a1 + 56), 0.0, 0.0, 0.0);
  (*(**(a1 + 56) + 16LL))(*(a1 + 56));
  v11 = ___Znwm(0x188u);
  PreRenderedTexture::PreRenderedTexture(v11, 0, 0, 0);
  *(a1 + 240) = v11;
  v12 = ___Znwm(0x260u);
  Material::Material(v12);
  *(v12 + 480) = 0;
  *(v12 + 488) = 0;
  *(v12 + 472) = 0;
  *(v12 + 512) = 0u;
  *(v12 + 528) = 0u;
  *(v12 + 544) = 0u;
  *(v12 + 560) = 0u;
  *(v12 + 576) = 0u;
  *v12 = off_D51918;
  *(v12 + 588) = 0u;
  *(a1 + 232) = v12;
  String::operator=(v12 + 72, ".");
  v13 = *(a1 + 232);
  *(v13 + 56) = 0;
  String::operator=(v13 + 24, a3);
  v14 = *(a1 + 232);
  v15 = *v14;
  *(v14 + 82) = 770;
  v16 = (v14 + 3);
  (*(v15 + 280))(v20);
  operator+(v16, v20, v21);
  String::operator=((*(a1 + 232) + 40LL), v21);
  String::~String(v21);
  String::~String(v20);
  (*(**(a1 + 232) + 344LL))(*(a1 + 232));
  (*(**(a1 + 232) + 80LL))(*(a1 + 232), a4 + 16);
  v17 = ___Znwm(0x258u);
  Mesh::Mesh(v17);
  VertexFormat::addAttribute(v5, 0, 5126, 4, 0);
  v27 = 0u;
  v28 = 0u;
  v29 = 0;
  v26 = 0u;
  LODWORD(v27) = 1065353216;
  v25 = 1065353216;
  v30 = 1065353216;
  DWORD1(v28) = 1065353216;
  *&v24[0] = 0;
  Mesh::setVertices(v17, 4, &v25, v5, 0, v24, 1);
  v22 = _const_Impostor_indexData_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1469;
  v23 = word_DC272E;
  v18 = ___Znam(16);
  *v18 = 0x600000000LL;
  v18[1] = *(a1 + 232);
  Mesh::setIndices(v17, 6, 5121, &v22, v18, 1);
  Scene::addMesh((v9 + 104), v17, 0, 0);
  Sprite3D::createUniforms(v9);
  return Sprite3D::setUpdateMovieClipTextures(v9, 0);
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// D51918: using guessed type void (__fastcall *off_D51918[2])(Material *__hidden this);
// DC272A: using guessed type int _const_Impostor_indexData_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1469;
// DC272E: using guessed type __int16 word_DC272E;
