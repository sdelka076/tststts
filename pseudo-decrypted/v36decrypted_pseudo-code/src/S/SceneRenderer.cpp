//
// Group: SceneRenderer
// Total functions: 25
//

//----- (00000000001AE814) ----------------------------------------------------
__int64 __fastcall SceneRenderer::update(__int64 a1, long double a2)
{
  __int64 *v2; // x20
  __int64 *i; // x21
  __int64 EffectManager; // x0
  long double v7; // q1
  long double v8; // q2
  long double v9; // q1
  long double v10; // q2
  long double v11; // q1
  long double v12; // q2
  __int64 v13; // x0
  __int64 v14; // x8
  __int128 v15; // q1
  __int128 v16; // q2
  __int128 v17; // q3
  __int64 CameraTransformation; // x0
  long double v19; // q0
  float *v20; // x0
  __int64 v21; // x9
  __int128 v22; // q1
  __int128 v23; // q2
  __int128 v24; // q3
  _OWORD *v25; // x0
  __int64 v26; // x8
  __int128 v27; // q1
  __int128 v28; // q2
  __int128 v29; // q3
  float *v30; // x0
  float *v31; // x0
  __int64 v32; // x8
  __int128 v33; // q1
  __int128 v34; // q2
  __int128 v35; // q3
  __int64 result; // x0
  _QWORD *v37; // x20
  _QWORD *v38; // x19
  _QWORD *v39; // x8
  __int64 v40; // x8
  __int64 v41; // x9
  _QWORD *v42; // t1
  __int64 v43; // [xsp+0h] [xbp-70h] BYREF
  int v44; // [xsp+8h] [xbp-68h]
  _OWORD v45[4]; // [xsp+10h] [xbp-60h] BYREF

  v2 = *(a1 + 160);
  for ( i = *(a1 + 168); i != v2; v2 += 3 )
  {
    if ( *(*v2 + 11) )
      SceneCharacter::update(*v2, *&a2);
  }
  SceneRenderer::updateNodeEffects(a1);
  EffectManager = RenderSystem::getEffectManager(*(a1 + 488));
  EffectManager::update(EffectManager, *&a2);
  sc3dWorld::updateAnimations(*(a1 + 120), a2, v7, v8);
  sc3dWorld::updateAnimations(*(a1 + 128), a2, v9, v10);
  v13 = *(a1 + 608);
  if ( v13 )
  {
    Sprite3D::updateAnimation(v13, a2, v11, v12);
    if ( *(a1 + 849) )
    {
      v44 = 1065353216;
      v43 = 0x3F800000BF800000LL;
      xMatrix44::createScaling(&v43, v45);
      v14 = *(a1 + 112);
      v15 = v45[2];
      v17 = v45[0];
      v16 = v45[1];
      *(v14 + 184) = v45[3];
      *(v14 + 168) = v15;
      *(v14 + 152) = v16;
      *(v14 + 136) = v17;
      CameraTransformation = Scene::getCameraTransformation(*(a1 + 608) + 104LL, *(a1 + 616));
      v20 = xMatrix44::operator float const*(CameraTransformation, v19);
      xMatrix44::operator*=((*(a1 + 112) + 136LL), v20);
    }
    else
    {
      v25 = Scene::getCameraTransformation(*(a1 + 608) + 104LL, *(a1 + 616));
      v26 = *(a1 + 112);
      v27 = v25[1];
      v28 = v25[2];
      v29 = v25[3];
      *(v26 + 136) = *v25;
      *(v26 + 152) = v27;
      *(v26 + 168) = v28;
      *(v26 + 184) = v29;
    }
  }
  else
  {
    v21 = *(a1 + 112);
    v22 = *(a1 + 716);
    v24 = *(a1 + 684);
    v23 = *(a1 + 700);
    *(v21 + 184) = *(a1 + 732);
    *(v21 + 168) = v22;
    *(v21 + 152) = v23;
    *(v21 + 136) = v24;
  }
  v30 = xMatrix44::operator float *(a1 + 784);
  xMatrix44::operator*=((*(a1 + 112) + 136LL), v30);
  v31 = xMatrix44::operator float *(a1 + 544);
  xMatrix44::operator*=((*(a1 + 112) + 136LL), v31);
  v32 = *(a1 + 112);
  v33 = *(v32 + 152);
  v34 = *(v32 + 168);
  v35 = *(v32 + 184);
  *(v32 + 200) = *(v32 + 136);
  *(v32 + 216) = v33;
  *(v32 + 232) = v34;
  *(v32 + 248) = v35;
  result = xMatrix44::invertAffine((*(a1 + 112) + 200LL));
  v37 = *(a1 + 512);
  v38 = (a1 + 520);
  while ( v37 != v38 )
  {
    result = MovieClipTexture::update(v37[4], *&a2);
    v39 = v37[1];
    if ( v39 )
    {
      do
      {
        v37 = v39;
        v39 = *v39;
      }
      while ( v39 );
    }
    else
    {
      v40 = (v37 + 2);
      if ( *v37[2] == v37 )
      {
        v37 = v37[2];
      }
      else
      {
        do
        {
          v41 = *v40;
          v42 = *(*v40 + 16LL);
          v40 = *v40 + 16LL;
          v37 = v42;
        }
        while ( *v42 != v41 );
      }
    }
  }
  return result;
}
// 1AE888: variable 'v7' is possibly undefined
// 1AE888: variable 'v8' is possibly undefined
// 1AE894: variable 'v9' is possibly undefined
// 1AE894: variable 'v10' is possibly undefined
// 1AE8A4: variable 'v11' is possibly undefined
// 1AE8A4: variable 'v12' is possibly undefined
// 1AE8FC: variable 'v19' is possibly undefined
// 770D14: using guessed type __int64 __fastcall xMatrix44::operator float *(_QWORD);
// 93ED38: using guessed type __int64 __fastcall xMatrix44::operator float const*(_QWORD, long double);

//----- (00000000001AF938) ----------------------------------------------------
float32x4_t *__fastcall SceneRenderer::addSprite3D(
        __int64 a1,
        _BYTE *a2,
        int a3,
        int a4,
        float a5,
        float a6,
        float a7,
        float a8)
{
  __int64 *v15; // x8
  __int64 v16; // x23
  float32x4_t *v17; // x20
  __int64 **MovieClipTextures; // x0
  __int64 **v19; // x21
  __int64 v20; // x23
  __int64 **v21; // x24
  __int64 *v22; // x1
  unsigned __int64 v23; // x22
  __int64 *v24; // x26
  __int64 **v25; // x25
  unsigned __int64 v26; // x8
  __int64 *v27; // x0
  __int64 v28; // x8

  if ( a4 == 1 )
  {
    v15 = (a1 + 128);
    goto LABEL_5;
  }
  if ( !a4 )
  {
    v15 = (a1 + 120);
LABEL_5:
    v16 = *v15;
    goto LABEL_7;
  }
  v16 = 0;
LABEL_7:
  v17 = ___Znwm(0x140u);
  CustomWorldObject::CustomWorldObject(v17, v16);
  sc3dWorldObject::setSprite3D(v17, a2);
  (*(v17->n128_u64[0] + 16))(v17);
  sc3dWorldObject::setYaw(v17, a8);
  if ( a3 != 1 )
  {
    if ( a3 )
    {
      if ( ZN6Assert7g_falseE )
      {
        while ( 1 )
          ;
      }
    }
    else
    {
      sc3dWorldObject::setScale(v17, 300.0);
    }
  }
  (*(v17->n128_u64[0] + 32))(v17, a5 * 300.0, a6 * 300.0, a7 * 300.0);
  Sprite3D::setUpdateMovieClipTextures(a2, 0);
  MovieClipTextures = Sprite3D::getMovieClipTextures(a2);
  if ( *(MovieClipTextures + 3) >= 1 )
  {
    v19 = MovieClipTextures;
    v20 = 0;
    v21 = (a1 + 520);
    do
    {
      v23 = (*v19)[v20];
      MovieClipTexture::preCacheFrames(v23);
      v24 = *v21;
      if ( *v21 )
      {
        v25 = (a1 + 520);
        while ( 1 )
        {
          while ( 1 )
          {
            v26 = v24[4];
            if ( v26 > v23 )
              break;
            if ( v26 >= v23 )
              goto LABEL_26;
            v25 = (v24 + 1);
            if ( !v24[1] )
              goto LABEL_26;
            v24 = v24[1];
          }
          if ( !*v24 )
            break;
          v25 = v24;
          v24 = *v24;
        }
        v25 = v24;
      }
      else
      {
        v24 = (a1 + 520);
        v25 = (a1 + 520);
LABEL_26:
        if ( *v25 )
          goto LABEL_16;
      }
      v27 = ___Znwm(0x28u);
      v27[4] = v23;
      *v27 = 0;
      v27[1] = 0;
      v27[2] = v24;
      *v25 = v27;
      v28 = **(a1 + 512);
      if ( v28 )
      {
        *(a1 + 512) = v28;
        v22 = *v25;
      }
      else
      {
        v22 = v27;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(*(a1 + 520), v22);
      ++*(a1 + 528);
LABEL_16:
      ++v20;
    }
    while ( v20 < *(v19 + 3) );
  }
  if ( !MapEditorMode::getInstance() )
    SceneRenderer::addNodeEffects(a1, v17);
  return v17;
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (00000000001B8B14) ----------------------------------------------------
void __fastcall SceneRenderer::~SceneRenderer(void *a1)
{
  SceneRenderer::~SceneRenderer(a1);
  ___ZdlPv(a1);
}

//----- (00000000001D0498) ----------------------------------------------------
long double __fastcall SceneRenderer::setCamera(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v7; // x0
  __int64 v9; // x23
  __int64 v10; // x8
  int v11; // w22
  void *CameraId; // x0
  long double result; // q0
  __int128 v14; // q1
  __int128 v15; // q2
  __int128 v16; // q3
  _OWORD v17[2]; // [xsp+8h] [xbp-98h] BYREF
  long double v18; // [xsp+28h] [xbp-78h]
  __int128 v19; // [xsp+38h] [xbp-68h]
  _DWORD v20[4]; // [xsp+48h] [xbp-58h] BYREF
  _QWORD v21[3]; // [xsp+58h] [xbp-48h] BYREF

  v21[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v7 = *(a1 + 608);
  if ( v7 )
    (*(*v7 + 8LL))(v7);
  v9 = ___Znwm(0x120u);
  String::String(v20, a2);
  Character3D::getPath(v20, v21);
  Sprite3D::Sprite3D(v9, v21, 0, 0, 0);
  *(a1 + 608) = v9;
  String::~String(v21);
  String::~String(v20);
  v10 = *(a1 + 608);
  *(a1 + 616) = -1;
  if ( Scene::getCameraCount(v10 + 104) >= 1 )
  {
    v11 = 0;
    while ( 1 )
    {
      CameraId = Scene::getCameraId(*(a1 + 608) + 104LL, v11);
      if ( String::startsWith(CameraId, a3) )
        break;
      if ( ++v11 >= Scene::getCameraCount(*(a1 + 608) + 104LL) )
        goto LABEL_9;
    }
    *(a1 + 616) = v11;
  }
LABEL_9:
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  getCameraCoordinateSystemTransformation(v17, a4);
  result = v18;
  v14 = v19;
  v15 = v17[0];
  v16 = v17[1];
  *(a1 + 576) = v18;
  *(a1 + 592) = v14;
  *(a1 + 544) = v15;
  *(a1 + 560) = v16;
  return result;
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (0000000000222044) ----------------------------------------------------
void __fastcall SceneRenderer::updateShadowMapTransformation(__int64 a1)
{
  int v2; // w8
  float *v3; // x8
  float v4; // s9
  float v5; // s10
  float v6; // s8
  float32x4_t *v7; // x0
  float32x4_t *v8; // x0
  float32x4_t *v9; // x0
  float32x4_t *v10; // x0
  float32x4_t v11; // q0
  float v12; // s2
  float v13; // s1
  float v14; // s17
  float v15; // s0
  float v16; // s31
  float v17; // s15
  unsigned __int64 v18; // kr08_8
  float v19; // s26
  unsigned __int64 v20; // kr10_8
  float v21; // s20
  float v22; // s4
  unsigned __int64 v23; // kr18_8
  float v24; // s30
  unsigned __int64 v25; // kr20_8
  float v26; // s23
  float v27; // s14
  float v28; // s16
  float v29; // s13
  unsigned __int64 v30; // kr28_8
  float v31; // s11
  unsigned __int64 v32; // kr30_8
  float v33; // s29
  float v34; // s7
  float v35; // s21
  float v36; // s3
  unsigned __int64 v37; // kr38_8
  float v38; // s12
  float v39; // s31
  float v40; // s22
  float v41; // s21
  float v42; // s22
  float v43; // s23
  float v44; // s3
  float v45; // s4
  float v46; // s7
  float v47; // s16
  float v48; // s17
  float v49; // s20
  float v50; // s2
  float v51; // s26
  float v52; // s29
  unsigned __int32 v53; // w10
  float v54; // w9
  unsigned int v55; // w11
  unsigned int v56; // w12
  float v57; // w9
  __int128 v58; // q0
  __int128 v59; // q2
  __int128 v60; // q3
  float32x2_t *v61; // x0
  float32x2_t *v62; // x0
  float32x2_t *v63; // x0
  float32x2_t *v64; // x0
  float32x2_t *v65; // x0
  float32x2_t *v66; // x0
  float32x2_t *v67; // x0
  float32x2_t *v68; // x0
  float32x2_t v69; // d9
  unsigned __int64 v70; // d2
  float32x2_t v71; // d0
  float32x2_t v72; // d1
  float32x2_t v73; // d0
  unsigned __int64 v74; // d2
  unsigned __int64 v75; // d0
  unsigned __int64 v76; // d1
  __int128 v77; // q1
  __int128 v78; // q2
  __int128 v79; // q3
  float32x2_t *v80; // x0
  float32x2_t *v81; // x0
  float32x2_t *v82; // x0
  float32x2_t *v83; // x0
  float32x2_t *v84; // x0
  float32x2_t *v85; // x0
  float32x2_t *v86; // x0
  float32x2_t *v87; // x0
  float v88; // s4
  float32x2_t *v89; // x0
  float v90; // s8
  float v91; // s2
  float32x2_t *v92; // x0
  float v93; // s8
  float v94; // s1
  float32x2_t *v95; // x0
  float v96; // s8
  float v97; // s1
  float32x2_t *v98; // x0
  float v99; // s8
  float v100; // s1
  float32x2_t *v101; // x0
  float v102; // s8
  float v103; // s1
  float32x2_t *v104; // x0
  float v105; // s8
  float v106; // s1
  float32x2_t *v107; // x0
  float v108; // s8
  float v109; // s1
  float32x2_t *v110; // x0
  __int128 v111; // q0
  __int128 v112; // q2
  __int128 v113; // q3
  float y; // [xsp+20h] [xbp-370h]
  float v115; // [xsp+30h] [xbp-360h]
  float32x2_t x; // [xsp+50h] [xbp-340h]
  _OWORD v117[4]; // [xsp+60h] [xbp-330h] BYREF
  unsigned __int64 v118; // [xsp+A0h] [xbp-2F0h] BYREF
  float v119; // [xsp+A8h] [xbp-2E8h]
  unsigned __int64 v120; // [xsp+B0h] [xbp-2E0h] BYREF
  float v121; // [xsp+B8h] [xbp-2D8h]
  float32x2_t v122; // [xsp+C0h] [xbp-2D0h] BYREF
  int v123; // [xsp+C8h] [xbp-2C8h]
  float32x2_t v124; // [xsp+D0h] [xbp-2C0h] BYREF
  int v125; // [xsp+D8h] [xbp-2B8h]
  __int64 v126; // [xsp+E0h] [xbp-2B0h] BYREF
  int v127; // [xsp+E8h] [xbp-2A8h]
  __int64 v128; // [xsp+F0h] [xbp-2A0h] BYREF
  int v129; // [xsp+F8h] [xbp-298h]
  _OWORD v130[4]; // [xsp+100h] [xbp-290h] BYREF
  float32x2_t v131; // [xsp+140h] [xbp-250h] BYREF
  float v132; // [xsp+148h] [xbp-248h]
  float32x2_t v133; // [xsp+150h] [xbp-240h] BYREF
  float v134; // [xsp+158h] [xbp-238h]
  float32x2_t v135; // [xsp+160h] [xbp-230h] BYREF
  float v136; // [xsp+168h] [xbp-228h]
  float32x2_t v137; // [xsp+170h] [xbp-220h] BYREF
  float v138; // [xsp+178h] [xbp-218h]
  float32x2_t v139; // [xsp+180h] [xbp-210h] BYREF
  float v140; // [xsp+188h] [xbp-208h]
  float32x2_t v141; // [xsp+190h] [xbp-200h] BYREF
  float v142; // [xsp+198h] [xbp-1F8h]
  float32x2_t v143; // [xsp+1A0h] [xbp-1F0h] BYREF
  float v144; // [xsp+1A8h] [xbp-1E8h]
  float32x2_t v145; // [xsp+1B0h] [xbp-1E0h] BYREF
  float v146; // [xsp+1B8h] [xbp-1D8h]
  _OWORD v147[4]; // [xsp+1C0h] [xbp-1D0h] BYREF
  float32x4_t v148[4]; // [xsp+200h] [xbp-190h] BYREF
  float32x2_t v149; // [xsp+240h] [xbp-150h] BYREF
  float v150; // [xsp+248h] [xbp-148h]
  float32x2_t v151; // [xsp+24Ch] [xbp-144h] BYREF
  float v152; // [xsp+254h] [xbp-13Ch]
  float32x2_t v153; // [xsp+258h] [xbp-138h] BYREF
  float v154; // [xsp+260h] [xbp-130h]
  float32x2_t v155; // [xsp+264h] [xbp-12Ch] BYREF
  float v156; // [xsp+26Ch] [xbp-124h]
  float32x2_t v157; // [xsp+270h] [xbp-120h] BYREF
  float v158; // [xsp+278h] [xbp-118h]
  float32x2_t v159; // [xsp+27Ch] [xbp-114h] BYREF
  float v160; // [xsp+284h] [xbp-10Ch]
  float32x2_t v161; // [xsp+288h] [xbp-108h] BYREF
  float v162; // [xsp+290h] [xbp-100h]
  float32x2_t v163; // [xsp+294h] [xbp-FCh] BYREF
  float v164; // [xsp+29Ch] [xbp-F4h]
  __int128 v165; // [xsp+2A0h] [xbp-F0h] BYREF
  __int128 v166; // [xsp+2B0h] [xbp-E0h] BYREF
  __int128 v167; // [xsp+2C0h] [xbp-D0h] BYREF
  __int128 v168; // [xsp+2D0h] [xbp-C0h] BYREF
  __int64 v169; // [xsp+2E8h] [xbp-A8h]

  v169 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = *(a1 + 248);
  if ( v2 )
  {
    v146 = 0.0;
    v144 = 0.0;
    v142 = 0.0;
    v140 = 0.0;
    v138 = 0.0;
    v136 = 0.0;
    v134 = 0.0;
    v145.n64_u64[0] = 0;
    v143.n64_u64[0] = 0;
    v141.n64_u64[0] = 0;
    v139.n64_u64[0] = 0;
    v137.n64_u64[0] = 0;
    v135.n64_u64[0] = 0;
    v133.n64_u64[0] = 0;
    v131.n64_u64[0] = 0;
    v132 = 0.0;
    if ( v2 == 3 )
    {
      xMatrix44::xMatrix44(v148);
      xMatrix44::multiply((*(a1 + 112) + 8LL), (*(a1 + 112) + 136LL), v148);
      xMatrix44::invert(v148);
      v3 = *(a1 + 112);
      v5 = v3[62];
      v4 = v3[63];
      v6 = v3[64];
      v167 = const__ZN13SceneRenderer29updateShadowMapTransformationEv_corner10_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1483;
      v168 = const__ZN13SceneRenderer29updateShadowMapTransformationEv_corner00_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1482;
      v165 = const__ZN13SceneRenderer29updateShadowMapTransformationEv_corner11_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1485;
      v166 = const__ZN13SceneRenderer29updateShadowMapTransformationEv_corner01_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1484;
      v7 = xMatrix44::operator float *(v148);
      xMatrix44::transformVector4f(v7, &v168);
      v8 = xMatrix44::operator float *(v148);
      xMatrix44::transformVector4f(v8, &v167);
      v9 = xMatrix44::operator float *(v148);
      xMatrix44::transformVector4f(v9, &v166);
      v10 = xMatrix44::operator float *(v148);
      v11 = xMatrix44::transformVector4f(v10, &v165);
      v11.n128_u32[0] = HIDWORD(v168);
      if ( *(&v168 + 3) != 0.0 )
      {
        *&v168 = vdiv_f32(*&v168, vdup_lane_s32(v11.n128_u64[0], 0));
        *(&v168 + 2) = *(&v168 + 2) / *(&v168 + 3);
        HIDWORD(v168) = 1065353216;
      }
      v11.n128_u32[0] = HIDWORD(v167);
      if ( *(&v167 + 3) != 0.0 )
      {
        *&v167 = vdiv_f32(*&v167, vdup_lane_s32(v11.n128_u64[0], 0));
        *(&v167 + 2) = *(&v167 + 2) / *(&v167 + 3);
        HIDWORD(v167) = 1065353216;
      }
      v11.n128_u32[0] = HIDWORD(v166);
      if ( *(&v166 + 3) != 0.0 )
      {
        *&v166 = vdiv_f32(*&v166, vdup_lane_s32(v11.n128_u64[0], 0));
        *(&v166 + 2) = *(&v166 + 2) / *(&v166 + 3);
        HIDWORD(v166) = 1065353216;
      }
      v11.n128_u32[0] = HIDWORD(v165);
      if ( *(&v165 + 3) != 0.0 )
      {
        *&v165 = vdiv_f32(*&v165, vdup_lane_s32(v11.n128_u64[0], 0));
        *(&v165 + 2) = *(&v165 + 2) / *(&v165 + 3);
        HIDWORD(v165) = 1065353216;
      }
      v12 = *(a1 + 220);
      v14 = *(&v168 + 2);
      v13 = *(&v168 + 1);
      LODWORD(v15) = v168;
      v16 = v12 - v6;
      v17 = *(&v168 + 2) - v6;
      v18 = v168;
      v19 = *(&v168 + 2);
      if ( *(&v168 + 2) < v12 )
      {
        v19 = v6 + ((v16 / v17) * v17);
        v18 = __PAIR64__(v4 + ((v16 / v17) * (*(&v168 + 1) - v4)), v5 + ((v16 / v17) * (*&v168 - v5)));
      }
      v20 = v167;
      v21 = *(&v167 + 2);
      v145.n64_u64[0] = v18;
      v22 = *(&v167 + 2) - v6;
      v23 = v167;
      v24 = *(&v167 + 2);
      v146 = v19;
      if ( *(&v167 + 2) < v12 )
      {
        v24 = v6 + ((v16 / v22) * v22);
        v23 = __PAIR64__(v4 + ((v16 / v22) * (*(&v167 + 1) - v4)), v5 + ((v16 / v22) * (*&v167 - v5)));
      }
      v25 = v166;
      v26 = *(&v166 + 2);
      v143.n64_u64[0] = v23;
      v27 = *&v166 - v5;
      v28 = *(&v166 + 1) - v4;
      v29 = *(&v166 + 2) - v6;
      v30 = v166;
      v31 = *(&v166 + 2);
      v144 = v24;
      if ( *(&v166 + 2) < v12 )
      {
        v31 = v6 + ((v16 / v29) * v29);
        v30 = __PAIR64__(v4 + ((v16 / v29) * v28), v5 + ((v16 / v29) * v27));
      }
      v32 = v165;
      v33 = *(&v165 + 2);
      v141.n64_u64[0] = v30;
      v34 = *&v165 - v5;
      v35 = *(&v165 + 1) - v4;
      v36 = *(&v165 + 2) - v6;
      v37 = v165;
      v38 = *(&v165 + 2);
      v142 = v31;
      if ( *(&v165 + 2) < v12 )
      {
        v38 = v6 + ((v16 / v36) * v36);
        v37 = __PAIR64__(v4 + ((v16 / v36) * v35), v5 + ((v16 / v36) * v34));
      }
      v139.n64_u64[0] = v37;
      v140 = v38;
      v39 = *(a1 + 232);
      v40 = v39 - v6;
      if ( *(&v168 + 2) < v39 )
      {
        v15 = v5 + ((v40 / v17) * (*&v168 - v5));
        v13 = v4 + ((v40 / v17) * (*(&v168 + 1) - v4));
        v14 = v6 + ((v40 / v17) * v17);
      }
      v137.n64_u64[0] = __PAIR64__(LODWORD(v13), LODWORD(v15));
      v138 = v14;
      if ( *(&v167 + 2) < v39 )
      {
        v21 = v6 + ((v40 / v22) * v22);
        v20 = __PAIR64__(v4 + ((v40 / v22) * (*(&v167 + 1) - v4)), v5 + ((v40 / v22) * (*&v167 - v5)));
      }
      v135.n64_u64[0] = v20;
      v136 = v21;
      if ( *(&v166 + 2) < v39 )
      {
        v26 = v6 + ((v40 / v29) * v29);
        v25 = __PAIR64__(v4 + ((v40 / v29) * v28), v5 + ((v40 / v29) * v27));
      }
      v133.n64_u64[0] = v25;
      v134 = v26;
      if ( *(&v165 + 2) < v39 )
      {
        v33 = v6 + ((v40 / v36) * v36);
        v32 = __PAIR64__(v4 + ((v40 / v36) * v35), v5 + ((v40 / v36) * v34));
      }
      v131.n64_u64[0] = v32;
      v132 = v33;
      v41 = fmaxf(v26, v12);
      v42 = *(a1 + 212);
      v43 = *(a1 + 216);
      v44 = fminf(fmaxf(v19, v12), v39);
      v45 = fminf(fmaxf(v24, v12), v39);
      v46 = fminf(fmaxf(v31, v12), v39);
      v47 = fminf(fmaxf(v38, v12), v39);
      v48 = fminf(fmaxf(v14, v12), v39);
      v49 = fminf(fmaxf(v21, v12), v39);
      v50 = fminf(fmaxf(v33, v12), v39);
      v51 = *(a1 + 224);
      v52 = *(a1 + 228);
      v145.n64_u64[0] = __PAIR64__(
                          COERCE_UNSIGNED_INT(fminf(fmaxf(*(&v18 + 1), v43), v52)),
                          COERCE_UNSIGNED_INT(fminf(fmaxf(*&v18, v42), v51)));
      v146 = v44;
      v143.n64_u64[0] = __PAIR64__(
                          COERCE_UNSIGNED_INT(fminf(fmaxf(*(&v23 + 1), v43), v52)),
                          COERCE_UNSIGNED_INT(fminf(fmaxf(*&v23, v42), v51)));
      v144 = v45;
      v141.n64_u64[0] = __PAIR64__(
                          COERCE_UNSIGNED_INT(fminf(fmaxf(*(&v30 + 1), v43), v52)),
                          COERCE_UNSIGNED_INT(fminf(fmaxf(*&v30, v42), v51)));
      v142 = v46;
      v139.n64_u64[0] = __PAIR64__(
                          COERCE_UNSIGNED_INT(fminf(fmaxf(*(&v37 + 1), v43), v52)),
                          COERCE_UNSIGNED_INT(fminf(fmaxf(*&v37, v42), v51)));
      v140 = v47;
      v137.n64_u64[0] = __PAIR64__(
                          COERCE_UNSIGNED_INT(fminf(fmaxf(v13, v43), v52)),
                          COERCE_UNSIGNED_INT(fminf(fmaxf(v15, v42), v51)));
      v138 = v48;
      v135.n64_u64[0] = __PAIR64__(
                          COERCE_UNSIGNED_INT(fminf(fmaxf(*(&v20 + 1), v43), v52)),
                          COERCE_UNSIGNED_INT(fminf(fmaxf(*&v20, v42), v51)));
      v136 = v49;
      v133.n64_u64[0] = __PAIR64__(
                          COERCE_UNSIGNED_INT(fminf(fmaxf(*(&v25 + 1), v43), v52)),
                          COERCE_UNSIGNED_INT(fminf(fmaxf(*&v25, v42), v51)));
      v134 = fminf(v41, v39);
      v131.n64_u64[0] = __PAIR64__(
                          COERCE_UNSIGNED_INT(fminf(fmaxf(*(&v32 + 1), v43), v52)),
                          COERCE_UNSIGNED_INT(fminf(fmaxf(*&v32, v42), v51)));
      v132 = v50;
    }
    else
    {
      v53 = *(a1 + 216);
      v54 = *(a1 + 220);
      v55 = *(a1 + 224);
      v145.n64_u32[0] = *(a1 + 212);
      v146 = v54;
      v145.n64_u32[1] = v53;
      v144 = v54;
      v143.n64_u64[0] = __PAIR64__(v53, v55);
      v56 = *(a1 + 228);
      v141.n64_u64[0] = __PAIR64__(v56, v145.n64_u32[0]);
      v139.n64_u64[0] = __PAIR64__(v56, v55);
      v142 = v54;
      v140 = v54;
      v57 = *(a1 + 232);
      v137.n64_u64[0] = __PAIR64__(v53, v145.n64_u32[0]);
      v135.n64_u64[0] = __PAIR64__(v53, v55);
      v133.n64_u64[0] = __PAIR64__(v56, v145.n64_u32[0]);
      v131.n64_u64[0] = __PAIR64__(v56, v55);
      v138 = v57;
      v136 = v57;
      v134 = v57;
      v132 = v57;
    }
    v129 = 0;
    v128 = 0;
    v126 = 1065353216;
    v127 = 0;
    xMatrix44::createLookAt(&v128, (a1 + 236), &v126, v130);
    v58 = v130[3];
    v60 = v130[0];
    v59 = v130[1];
    *(a1 + 304) = v130[2];
    *(a1 + 320) = v58;
    *(a1 + 272) = v60;
    *(a1 + 288) = v59;
    v61 = xMatrix44::operator float *(a1 + 272);
    xMatrix44::transformVector3f(v61, &v145);
    v62 = xMatrix44::operator float *(a1 + 272);
    xMatrix44::transformVector3f(v62, &v143);
    v63 = xMatrix44::operator float *(a1 + 272);
    xMatrix44::transformVector3f(v63, &v141);
    v64 = xMatrix44::operator float *(a1 + 272);
    xMatrix44::transformVector3f(v64, &v139);
    v65 = xMatrix44::operator float *(a1 + 272);
    xMatrix44::transformVector3f(v65, &v137);
    v66 = xMatrix44::operator float *(a1 + 272);
    xMatrix44::transformVector3f(v66, &v135);
    v67 = xMatrix44::operator float *(a1 + 272);
    xMatrix44::transformVector3f(v67, &v133);
    v68 = xMatrix44::operator float *(a1 + 272);
    xMatrix44::transformVector3f(v68, &v131);
    *&v125 = 3.4028e38;
    v122.n64_u64[0] = 0x80000000800000LL;
    v124.n64_u64[0] = vdup_n_s32(0x7F7FFFFFu).n64_u64[0];
    *&v123 = -3.4028e38;
    addPointToAabb(&v124, &v122, &v145);
    addPointToAabb(&v124, &v122, &v143);
    addPointToAabb(&v124, &v122, &v141);
    addPointToAabb(&v124, &v122, &v139);
    addPointToAabb(&v124, &v122, &v137);
    addPointToAabb(&v124, &v122, &v135);
    addPointToAabb(&v124, &v122, &v133);
    addPointToAabb(&v124, &v122, &v131);
    v69.n64_u64[0] = vsub_f32(v122, v124).n64_u64[0];
    v70 = vdiv_f32(v69, vcvt_f32_u32(*(a1 + 256))).n64_u64[0];
    x.n64_u64[0] = vmul_f32(vadd_f32(v122, v124), 0x3F0000003F000000LL).n64_u64[0];
    y = *&v70;
    v115 = __fmodf(x.n64_f32[1], *(&v70 + 1));
    v71.n64_f32[0] = __fmodf(x.n64_f32[0], y);
    v72.n64_u64[0] = vmul_f32(v69, 0x3F0000003F000000LL).n64_u64[0];
    v71.n64_f32[1] = v115;
    v158 = *&v125;
    v150 = *&v123;
    v73.n64_u64[0] = vsub_f32(x, v71).n64_u64[0];
    v74 = vsub_f32(v73, v72).n64_u64[0];
    v75 = vadd_f32(v73, v72).n64_u64[0];
    v76 = __PAIR64__(HIDWORD(v74), v75);
    v124.n64_u64[0] = v74;
    v157.n64_u64[0] = v74;
    v149.n64_u64[0] = v74;
    HIDWORD(v74) = HIDWORD(v75);
    v159.n64_u64[0] = v76;
    v160 = *&v125;
    v162 = *&v125;
    v161.n64_u64[0] = v74;
    v163.n64_u64[0] = v75;
    v164 = *&v125;
    v122.n64_u64[0] = v75;
    v151.n64_u64[0] = v76;
    v152 = *&v123;
    v154 = *&v123;
    v153.n64_u64[0] = v74;
    v155.n64_u64[0] = v75;
    v156 = *&v123;
    v77 = *(a1 + 320);
    v78 = *(a1 + 272);
    v79 = *(a1 + 288);
    v147[2] = *(a1 + 304);
    v147[3] = v77;
    v147[0] = v78;
    v147[1] = v79;
    xMatrix44::invert(v147);
    v80 = xMatrix44::operator float *(v147);
    xMatrix44::transformVector3f(v80, &v157);
    v81 = xMatrix44::operator float *(v147);
    xMatrix44::transformVector3f(v81, &v149);
    v82 = xMatrix44::operator float *(v147);
    xMatrix44::transformVector3f(v82, &v159);
    v83 = xMatrix44::operator float *(v147);
    xMatrix44::transformVector3f(v83, &v151);
    v84 = xMatrix44::operator float *(v147);
    xMatrix44::transformVector3f(v84, &v161);
    v85 = xMatrix44::operator float *(v147);
    xMatrix44::transformVector3f(v85, &v153);
    v86 = xMatrix44::operator float *(v147);
    xMatrix44::transformVector3f(v86, &v163);
    v87 = xMatrix44::operator float *(v147);
    xMatrix44::transformVector3f(v87, &v155);
    v88 = (*(a1 + 220) - v158) / (v150 - v158);
    v120 = vmla_n_f32(v157, vsub_f32(v149, v157), v88).n64_u64[0];
    v121 = v158 + (v88 * (v150 - v158));
    v89 = xMatrix44::operator float *(a1 + 272);
    xMatrix44::transformVector3f(v89, &v120);
    v90 = fminf(v121, 3.4028e38);
    v69.n64_f32[0] = fmaxf(v121, -3.4028e38);
    v91 = (*(a1 + 220) - v160) / (v152 - v160);
    v120 = vmla_n_f32(v159, vsub_f32(v151, v159), v91).n64_u64[0];
    v121 = v160 + (v91 * (v152 - v160));
    v92 = xMatrix44::operator float *(a1 + 272);
    xMatrix44::transformVector3f(v92, &v120);
    v93 = fminf(v90, v121);
    v69.n64_f32[0] = fmaxf(v69.n64_f32[0], v121);
    v94 = (*(a1 + 220) - v162) / (v154 - v162);
    v120 = vmla_n_f32(v161, vsub_f32(v153, v161), v94).n64_u64[0];
    v121 = v162 + (v94 * (v154 - v162));
    v95 = xMatrix44::operator float *(a1 + 272);
    xMatrix44::transformVector3f(v95, &v120);
    v96 = fminf(v93, v121);
    v69.n64_f32[0] = fmaxf(v69.n64_f32[0], v121);
    v97 = (*(a1 + 220) - v164) / (v156 - v164);
    v120 = vmla_n_f32(v163, vsub_f32(v155, v163), v97).n64_u64[0];
    v121 = v164 + (v97 * (v156 - v164));
    v98 = xMatrix44::operator float *(a1 + 272);
    xMatrix44::transformVector3f(v98, &v120);
    v99 = fminf(v96, v121);
    v69.n64_f32[0] = fmaxf(v69.n64_f32[0], v121);
    v100 = (*(a1 + 232) - v158) / (v150 - v158);
    v118 = vmla_n_f32(v157, vsub_f32(v149, v157), v100).n64_u64[0];
    v119 = v158 + (v100 * (v150 - v158));
    v101 = xMatrix44::operator float *(a1 + 272);
    xMatrix44::transformVector3f(v101, &v118);
    v102 = fminf(v99, v119);
    v69.n64_f32[0] = fmaxf(v69.n64_f32[0], v119);
    v103 = (*(a1 + 232) - v160) / (v152 - v160);
    v118 = vmla_n_f32(v159, vsub_f32(v151, v159), v103).n64_u64[0];
    v119 = v160 + (v103 * (v152 - v160));
    v104 = xMatrix44::operator float *(a1 + 272);
    xMatrix44::transformVector3f(v104, &v118);
    v105 = fminf(v102, v119);
    v69.n64_f32[0] = fmaxf(v69.n64_f32[0], v119);
    v106 = (*(a1 + 232) - v162) / (v154 - v162);
    v118 = vmla_n_f32(v161, vsub_f32(v153, v161), v106).n64_u64[0];
    v119 = v162 + (v106 * (v154 - v162));
    v107 = xMatrix44::operator float *(a1 + 272);
    xMatrix44::transformVector3f(v107, &v118);
    v108 = fminf(v105, v119);
    v69.n64_f32[0] = fmaxf(v69.n64_f32[0], v119);
    v109 = (*(a1 + 232) - v164) / (v156 - v164);
    v118 = vmla_n_f32(v163, vsub_f32(v155, v163), v109).n64_u64[0];
    v119 = v164 + (v109 * (v156 - v164));
    v110 = xMatrix44::operator float *(a1 + 272);
    xMatrix44::transformVector3f(v110, &v118);
    xMatrix44::createOrthographicProjection(
      v117,
      v124.n64_f32[0],
      v122.n64_f32[0],
      v124.n64_f32[1],
      v122.n64_f32[1],
      -fmaxf(v69.n64_f32[0], v119),
      -fminf(v108, v119));
    v111 = v117[3];
    v113 = v117[0];
    v112 = v117[1];
    *(a1 + 368) = v117[2];
    *(a1 + 384) = v111;
    *(a1 + 336) = v113;
    *(a1 + 352) = v112;
    xMatrix44::multiply((a1 + 336), (a1 + 272), (a1 + 400));
  }
  else
  {
    *(a1 + 304) = xmmword_BA4ED4;
    *(a1 + 320) = xmmword_BA4EE4;
    *(a1 + 272) = ZN9xMatrix448identityE;
    *(a1 + 288) = xmmword_BA4EC4;
    *(a1 + 368) = xmmword_BA4ED4;
    *(a1 + 384) = xmmword_BA4EE4;
    *(a1 + 336) = ZN9xMatrix448identityE;
    *(a1 + 352) = xmmword_BA4EC4;
    *(a1 + 432) = xmmword_BA4ED4;
    *(a1 + 448) = xmmword_BA4EE4;
    *(a1 + 400) = ZN9xMatrix448identityE;
    *(a1 + 416) = xmmword_BA4EC4;
  }
}
// 1C2580: using guessed type xMatrix44 *xMatrix44::xMatrix44(xMatrix44 *__hidden this);
// 770D14: using guessed type __int64 __fastcall xMatrix44::operator float *(_QWORD);
// BA2168: using guessed type __int128 const__ZN13SceneRenderer29updateShadowMapTransformationEv_corner00_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1482;
// BA2204: using guessed type __int128 const__ZN13SceneRenderer29updateShadowMapTransformationEv_corner11_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1485;
// BA23DC: using guessed type __int128 const__ZN13SceneRenderer29updateShadowMapTransformationEv_corner10_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1483;
// BA32D8: using guessed type __int128 const__ZN13SceneRenderer29updateShadowMapTransformationEv_corner01_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1484;
// BA4EB4: using guessed type __int128 ZN9xMatrix448identityE;
// BA4EC4: using guessed type __int128 xmmword_BA4EC4;
// BA4ED4: using guessed type __int128 xmmword_BA4ED4;
// BA4EE4: using guessed type __int128 xmmword_BA4EE4;

//----- (0000000000245A68) ----------------------------------------------------
void __fastcall SceneRenderer::changeAnimationTo(__int64 a1, int a2, int a3, float a4)
{
  __int64 **v4; // x21
  __int64 **v5; // x22
  __int64 *v9; // t1

  v4 = *(a1 + 160);
  v5 = *(a1 + 168);
  while ( v5 != v4 )
  {
    v9 = *v4;
    v4 += 3;
    SceneCharacter::changeAnimationTo(v9, a2, a3, a4);
  }
}

//----- (00000000002626D0) ----------------------------------------------------
__int64 __fastcall SceneRenderer::addEffect(__int64 a1, __int64 a2, float a3, float a4, float a5)
{
  __int64 EffectManager; // x0

  EffectManager = RenderSystem::getEffectManager(*(a1 + 488));
  return EffectManager::addEffect(EffectManager, a2, (a3 * 300.0), (a4 * 300.0), (a5 * 300.0), 0, 1, 0, 0, 0);
}

//----- (00000000002AC498) ----------------------------------------------------
__int64 __fastcall SceneRenderer::addEffect(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 EffectManager; // x0

  EffectManager = RenderSystem::getEffectManager(*(a1 + 488));
  return EffectManager::addEffect(EffectManager, a2, 0, 0, 0, 0, 1, a3, 0, 0);
}

//----- (00000000002B1BC0) ----------------------------------------------------
int32x4_t __fastcall SceneRenderer::setClipParameters(int32x4_t *a1, unsigned __int32 a2, float32x4_t *a3)
{
  float32x4_t v3; // q2
  unsigned int v4; // s0
  unsigned int v5; // s1
  float v6; // s3
  float32x4_t v7; // q4
  int32x4_t result; // q0

  v3 = *a3;
  v4 = *(Stage::sm_pInstance + 60);
  v5 = *(Stage::sm_pInstance + 68);
  v6 = *(Stage::sm_pInstance + 324);
  a1[46].n128_u32[3] = a2;
  v7.n128_u64[0] = __PAIR64__(v5, v4);
  v7.n128_u64[1] = __PAIR64__(v5, v4);
  result = vcvtq_s32_f32(vmlaq_n_f32(v7, v3, v6));
  a1[47] = result;
  return result;
}
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (000000000039F1F8) ----------------------------------------------------
void *__fastcall SceneRenderer::addMovieClipTexture(__int64 a1, unsigned __int64 a2)
{
  void *result; // x0
  __int64 *v5; // x22
  __int64 **v6; // x21
  unsigned __int64 v7; // x8
  __int64 *v8; // x0
  __int64 v9; // x8
  __int64 *v10; // x1

  result = MovieClipTexture::preCacheFrames(a2);
  v5 = *(a1 + 520);
  v6 = (a1 + 520);
  if ( v5 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        v7 = v5[4];
        if ( v7 > a2 )
          break;
        if ( v7 >= a2 )
          goto LABEL_9;
        v6 = (v5 + 1);
        if ( !v5[1] )
          goto LABEL_9;
        v5 = v5[1];
      }
      if ( !*v5 )
        break;
      v6 = v5;
      v5 = *v5;
    }
    v6 = v5;
    goto LABEL_10;
  }
  v5 = (a1 + 520);
LABEL_9:
  if ( !*v6 )
  {
LABEL_10:
    v8 = ___Znwm(0x28u);
    v8[4] = a2;
    *v8 = 0;
    v8[1] = 0;
    v8[2] = v5;
    *v6 = v8;
    v9 = **(a1 + 512);
    if ( v9 )
    {
      *(a1 + 512) = v9;
      v10 = *v6;
    }
    else
    {
      v10 = v8;
    }
    result = std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(*(a1 + 520), v10);
    ++*(a1 + 528);
  }
  return result;
}

//----- (00000000003ADFE4) ----------------------------------------------------
__int64 __fastcall SceneRenderer::startShadowDraw(unsigned int *a1, __int64 a2, __int64 a3)
{
  __glGetIntegerv(36006, a2);
  __glGetIntegerv(2978, a3);
  __glBindFramebuffer(36160, a1[66]);
  __glViewport(0, 0, a1[64], a1[65]);
  __glEnable(2884);
  __glDepthMask(1);
  __glEnable(2929);
  __glEnable(32823);
  __glPolygonOffset(2.0, 8.0);
  return __glClear(256);
}
// 17EAA0: using guessed type __int64 __fastcall __glViewport(_QWORD, _QWORD, _QWORD, _QWORD);
// 17EE70: using guessed type __int64 __fastcall __glClear(_QWORD);
// 17EEE0: using guessed type __n128 __fastcall __glEnable(_QWORD);
// 17FA10: using guessed type __int64 __fastcall __glGetIntegerv(_QWORD, _QWORD);
// 1811A0: using guessed type __int64 __fastcall __glBindFramebuffer(_QWORD, _QWORD);
// 181550: using guessed type __int64 __fastcall __glDepthMask(_QWORD);
// 181760: using guessed type __int64 __fastcall __glPolygonOffset(float, float);

//----- (00000000005353F4) ----------------------------------------------------
__int64 __fastcall SceneRenderer::initShadowMap(__int64 a1)
{
  int v2; // w8
  float Width; // s8
  unsigned int v4; // w9
  unsigned int v5; // w8
  float v6; // s8
  float v7; // s8
  unsigned int Height; // w0
  unsigned int v9; // w10
  unsigned int v10; // w9
  unsigned int v11; // w20
  unsigned int v12; // w20
  unsigned int v14; // [xsp+Ch] [xbp-44h] BYREF
  unsigned int v15; // [xsp+10h] [xbp-40h] BYREF
  unsigned int v16; // [xsp+14h] [xbp-3Ch] BYREF
  __int64 v17; // [xsp+18h] [xbp-38h]

  v17 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v15 = 0;
  __glGetIntegerv(32873, &v16);
  __glGetIntegerv(36006, &v15);
  v2 = *(a1 + 248);
  if ( v2 == 3 )
  {
    Width = Screen::getWidth();
    v4 = sqrtf(Screen::getHeight() * Width);
    if ( v4 >= 0x1000 )
      v5 = 4096;
    else
      v5 = v4;
    *(a1 + 256) = v5;
    goto LABEL_15;
  }
  if ( !v2 )
  {
    *(a1 + 256) = 0x100000001LL;
    goto LABEL_16;
  }
  v6 = Screen::getWidth() * 9.0;
  if ( v6 <= (Screen::getHeight() * 16.0) )
  {
    v7 = 0.000075;
    Height = Screen::getWidth();
  }
  else
  {
    v7 = 0.00013333;
    Height = Screen::getHeight();
  }
  *(a1 + 256) = vcvt_s32_f32(vmul_n_f32(vrev64_s32(vsub_f32(*(a1 + 224), *(a1 + 212))), v7 * Height)).n64_u64[0]
              & 0xFFFFFFFEFFFFFFFELL;
  v14 = 0;
  __glGetIntegerv(3379, &v14);
  v9 = *(a1 + 256);
  v5 = v14;
  v10 = *(a1 + 260);
  if ( v9 > v14 )
  {
    v10 = (v10 * v14 / v9) & 0xFFFFFFFE;
    v9 = v14;
    *(a1 + 260) = v10;
    *(a1 + 256) = v5;
  }
  if ( v10 > v5 )
  {
    *(a1 + 256) = (v9 * v5 / v10) & 0xFFFFFFFE;
LABEL_15:
    *(a1 + 260) = v5;
  }
LABEL_16:
  __glGenFramebuffers(1, a1 + 264);
  __glBindFramebuffer(36160, *(a1 + 264));
  __glGenTextures(1, a1 + 268);
  __glBindTexture(3553, *(a1 + 268));
  if ( SUPPORTED_GL_EXT_shadow_samplers )
    v11 = 9729;
  else
    v11 = 9728;
  __glTexParameteri(3553, 10241, v11);
  __glTexParameteri(3553, 10240, v11);
  __glTexParameteri(3553, 10242, 33071);
  __glTexParameteri(3553, 10243, 33071);
  if ( SUPPORTED_GL_EXT_shadow_samplers )
  {
    if ( *(a1 + 248) )
      v12 = 513;
    else
      v12 = 519;
    __glTexParameteri(3553, 34892, 34894);
    __glTexParameteri(3553, 34893, v12);
  }
  GLImage::doGlTexImage2D(3553, 0, 6402, *(a1 + 256), *(a1 + 260), 0, 6402, 5123, 0);
  __glFramebufferTexture2D(36160, 36096, 3553, *(a1 + 268), 0);
  __glClear(256);
  __glBindTexture(3553, v16);
  return __glBindFramebuffer(36160, v15);
}
// 17EE70: using guessed type __int64 __fastcall __glClear(_QWORD);
// 17F5C0: using guessed type __int64 __fastcall __glTexParameteri(_QWORD, _QWORD, _QWORD);
// 17FA10: using guessed type __int64 __fastcall __glGetIntegerv(_QWORD, _QWORD);
// 1811A0: using guessed type __int64 __fastcall __glBindFramebuffer(_QWORD, _QWORD);
// 181340: using guessed type __int64 __fastcall __glGenTextures(_QWORD, _QWORD);
// 181A40: using guessed type __int64 __fastcall __glGenFramebuffers(_QWORD, _QWORD);
// 181D00: using guessed type __int64 __fastcall __glFramebufferTexture2D(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD);
// 182C20: using guessed type __int64 __fastcall __glBindTexture(_QWORD, _QWORD);
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F32B8: using guessed type char SUPPORTED_GL_EXT_shadow_samplers;

//----- (00000000005973D8) ----------------------------------------------------
__int64 __fastcall SceneRenderer::getWorld(__int64 a1, int a2)
{
  if ( a2 == 1 )
    return *(a1 + 128);
  if ( a2 )
    return 0;
  return *(a1 + 120);
}

//----- (000000000060EF40) ----------------------------------------------------
// Alternative name is '_ZN13SceneRendererD1Ev'
double __fastcall SceneRenderer::~SceneRenderer(__int64 a1)
{
  __int64 v2; // x0
  void *v3; // x20
  void *v4; // x20
  void *v5; // x20
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 *v9; // x21
  __int64 *v10; // x22
  void *v11; // x20
  __int64 v12; // x20
  __int64 v13; // x9
  __int64 v14; // x0
  __int64 v15; // x20
  __int64 v16; // x9
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v22; // x0
  _DWORD *EffectManager; // x0
  __int64 v24; // x0
  void *v25; // x0
  void *v26; // x0

  v2 = *(a1 + 504);
  *a1 = off_D3AD00;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = *(a1 + 152);
  if ( v3 )
  {
    RenderQueue::~RenderQueue(*(a1 + 152));
    ___ZdlPv(v3);
  }
  v4 = *(a1 + 144);
  if ( v4 )
  {
    ImpostorAtlas::~ImpostorAtlas(*(a1 + 144));
    ___ZdlPv(v4);
  }
  v5 = *(a1 + 496);
  if ( v5 )
  {
    wendelstein::MovieClipRendererData::~MovieClipRendererData(*(a1 + 496));
    ___ZdlPv(v5);
  }
  v6 = *(a1 + 480);
  if ( v6 )
    (*(*v6 + 8LL))(v6);
  v7 = *(a1 + 464);
  if ( v7 )
    (*(*v7 + 8LL))(v7);
  v8 = *(a1 + 472);
  if ( v8 )
    (*(*v8 + 8LL))(v8);
  if ( *(a1 + 268) )
    __glDeleteTextures(1, a1 + 268);
  if ( *(a1 + 264) )
    __glDeleteFramebuffers(1, a1 + 264);
  v9 = *(a1 + 160);
  v10 = *(a1 + 168);
  if ( v9 != v10 )
  {
    do
    {
      if ( *v9 )
        (*(**v9 + 8LL))(*v9);
      v11 = v9[1];
      if ( v11 )
      {
        Impostor::~Impostor(v9[1]);
        ___ZdlPv(v11);
      }
      v9 += 3;
    }
    while ( v9 != v10 );
    v9 = *(a1 + 160);
  }
  v12 = *(a1 + 120);
  *(a1 + 168) = v9;
LABEL_28:
  v13 = *(v12 + 16);
  while ( *(v12 + 8) != v13 )
  {
    v14 = *(v13 - 8);
    if ( v14 )
    {
      (*(*v14 + 8LL))(v14);
      goto LABEL_28;
    }
  }
  v15 = *(a1 + 128);
LABEL_33:
  v16 = *(v15 + 16);
  while ( *(v15 + 8) != v16 )
  {
    v17 = *(v16 - 8);
    if ( v17 )
    {
      (*(*v17 + 8LL))(v17);
      goto LABEL_33;
    }
  }
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  v18 = *(a1 + 112);
  if ( v18 )
    (*(*v18 + 8LL))(v18);
  v19 = *(a1 + 608);
  if ( v19 )
    (*(*v19 + 8LL))(v19);
  v20 = *(a1 + 120);
  if ( v20 )
    (*(*v20 + 8LL))(v20);
  v21 = *(a1 + 128);
  if ( v21 )
    (*(*v21 + 8LL))(v21);
  v22 = *(a1 + 136);
  if ( v22 )
    (*(*v22 + 8LL))(v22);
  EffectManager = RenderSystem::getEffectManager(*(a1 + 488));
  EffectManager::removeAllEffects(EffectManager);
  v24 = *(a1 + 488);
  if ( v24 )
    (*(*v24 + 8LL))(v24);
  *(a1 + 208) = 0;
  *(a1 + 248) = 0;
  *(a1 + 252) = 0;
  *(a1 + 536) = 0;
  *(a1 + 608) = 0;
  *(a1 + 616) = 0;
  *(a1 + 112) = 0u;
  *(a1 + 128) = 0u;
  *(a1 + 144) = 0u;
  *(a1 + 256) = 0u;
  *(a1 + 480) = 0u;
  *(a1 + 496) = 0u;
  *(a1 + 464) = 0u;
  *(a1 + 764) = 0;
  *(a1 + 748) = 0u;
  *(a1 + 848) = 0;
  *(a1 + 816) = xmmword_BA4ED4;
  *(a1 + 832) = xmmword_BA4EE4;
  *(a1 + 784) = ZN9xMatrix448identityE;
  *(a1 + 800) = xmmword_BA4EC4;
  String::~String(a1 + 768);
  std::__tree<MovieClipTexture *>::destroy(a1 + 512, *(a1 + 520));
  v25 = *(a1 + 184);
  if ( v25 )
  {
    *(a1 + 192) = v25;
    ___ZdlPv(v25);
  }
  v26 = *(a1 + 160);
  if ( v26 )
  {
    *(a1 + 168) = v26;
    ___ZdlPv(v26);
  }
  Rect::~Rect((a1 + 92));
  return Sprite::~Sprite(a1);
}
// 180030: using guessed type __int64 __fastcall __glDeleteTextures(_QWORD, _QWORD);
// 1810B0: using guessed type __int64 __fastcall __glDeleteFramebuffers(_QWORD, _QWORD);
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// BA4EB4: using guessed type __int128 ZN9xMatrix448identityE;
// BA4EC4: using guessed type __int128 xmmword_BA4EC4;
// BA4ED4: using guessed type __int128 xmmword_BA4ED4;
// BA4EE4: using guessed type __int128 xmmword_BA4EE4;
// D3AD00: using guessed type void (__fastcall *off_D3AD00[2])(SceneRenderer *__hidden this);

//----- (000000000069F180) ----------------------------------------------------
_QWORD *__fastcall SceneRenderer::setViewport(__int64 a1, __int64 a2)
{
  __int128 v5; // [xsp+8h] [xbp-38h] BYREF
  __int64 v6; // [xsp+18h] [xbp-28h]

  v6 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Rect::Rect(&v5);
  DisplayObject::getBounds(a2, *(a2 + 48), &v5, 0);
  *(a1 + 92) = v5;
  return Rect::~Rect(&v5);
}

//----- (00000000006C6B18) ----------------------------------------------------
// Alternative name is '_ZN13SceneRendererC1Ev'
__int64 __fastcall SceneRenderer::SceneRenderer(__int64 a1)
{
  __int64 v2; // x20
  float Width; // s8
  unsigned int Height; // w0
  __int64 v5; // x20
  __int64 v6; // x1
  __int64 v7; // x0
  __int64 v8; // x20
  __int64 v9; // x1
  __int64 v10; // x0
  __int64 v11; // x20
  __int64 v12; // x1
  _QWORD *v13; // x20
  __int64 Instance; // x0
  __int64 v15; // x20
  __int64 *v16; // x0
  __int64 v17; // x8
  __int64 v18; // x21
  __int64 v19; // x21
  __int64 *v20; // x0
  __int64 v21; // x8
  __int64 v22; // x20
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // x0
  __int64 v28; // x0
  __int64 v29; // x0
  __int64 v30; // x0
  __int64 v31; // x20
  __int64 v32; // x1
  __int64 v33; // x20
  __int64 v34; // x20
  __int64 v35; // x20
  _QWORD *v36; // x9
  float v37; // s1
  __int64 v38; // x21
  __int64 v39; // x0
  __int64 result; // x0
  _QWORD v41[2]; // [xsp+48h] [xbp-98h] BYREF
  _QWORD v42[2]; // [xsp+58h] [xbp-88h] BYREF
  int v43[4]; // [xsp+68h] [xbp-78h] BYREF
  _QWORD v44[2]; // [xsp+78h] [xbp-68h] BYREF
  _QWORD v45[3]; // [xsp+88h] [xbp-58h] BYREF

  v45[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Sprite::Sprite(a1, 1);
  *a1 = off_D3AD00;
  Rect::Rect((a1 + 92));
  *(a1 + 176) = 0u;
  *(a1 + 192) = 0u;
  *(a1 + 160) = 0u;
  *(a1 + 212) = 0u;
  *(a1 + 228) = 0u;
  *(a1 + 244) = 0;
  xMatrix44::xMatrix44((a1 + 272));
  xMatrix44::xMatrix44((a1 + 336));
  xMatrix44::xMatrix44((a1 + 400));
  *(a1 + 520) = 0u;
  *(a1 + 512) = a1 + 520;
  xMatrix44::xMatrix44((a1 + 544));
  xMatrix44::xMatrix44((a1 + 620));
  xMatrix44::xMatrix44((a1 + 684));
  String::String((a1 + 768));
  xMatrix44::xMatrix44((a1 + 784));
  *(a1 + 208) = 0;
  *(a1 + 248) = 0;
  *(a1 + 252) = 0;
  *(a1 + 536) = 0;
  *(a1 + 608) = 0;
  *(a1 + 616) = 0;
  *(a1 + 112) = 0u;
  *(a1 + 128) = 0u;
  *(a1 + 144) = 0u;
  *(a1 + 256) = 0u;
  *(a1 + 464) = 0u;
  *(a1 + 480) = 0u;
  *(a1 + 496) = 0u;
  *(a1 + 748) = 0u;
  *(a1 + 764) = 0;
  *(a1 + 816) = xmmword_BA4ED4;
  *(a1 + 832) = xmmword_BA4EE4;
  *(a1 + 784) = ZN9xMatrix448identityE;
  *(a1 + 800) = xmmword_BA4EC4;
  *(a1 + 848) = 0;
  v2 = ___Znwm(0x1D8u);
  Width = Screen::getWidth();
  Height = Screen::getHeight();
  sc3dWorldCamera::sc3dWorldCamera(v2, Width, Height);
  *(a1 + 112) = v2;
  v5 = ___Znwm(0x238u);
  sc3dWorld::sc3dWorld(v5, 1, 1, 0);
  v6 = *(a1 + 112);
  *(a1 + 120) = v5;
  sc3dWorld::setCamera(v5, v6);
  v7 = sc3dWorld::get3DLayer(*(a1 + 120));
  RenderQueue::setOpaqueSorting(v7 + 104, 4);
  *(sc3dWorld::get3DLayer(*(a1 + 120)) + 412) = 1;
  v8 = ___Znwm(0x238u);
  sc3dWorld::sc3dWorld(v8, 1, 1, 0);
  v9 = *(a1 + 112);
  *(a1 + 128) = v8;
  sc3dWorld::setCamera(v8, v9);
  v10 = sc3dWorld::get3DLayer(*(a1 + 128));
  RenderQueue::setOpaqueSorting(v10 + 104, 4);
  *(sc3dWorld::get3DLayer(*(a1 + 128)) + 412) = 1;
  v11 = ___Znwm(0x238u);
  sc3dWorld::sc3dWorld(v11, 1, 1, 0);
  v12 = *(a1 + 112);
  *(a1 + 136) = v11;
  sc3dWorld::setCamera(v11, v12);
  v13 = ___Znwm(0x30u);
  Instance = GameMain::getInstance();
  ImpostorAtlas::ImpostorAtlas(v13, *(Instance + 576));
  *(a1 + 144) = v13;
  v15 = ___Znwm(0x1D8u);
  Material::Material(v15);
  *(a1 + 464) = v15;
  *(v15 + 56) = 4;
  String::operator=(v15 + 24, "shader/shadow.vsh");
  v16 = *(a1 + 464);
  v17 = *v16;
  *(v16 + 82) = 0;
  v18 = (v16 + 3);
  (*(v17 + 280))(v44);
  operator+(v18, v44, v45);
  String::operator=((*(a1 + 464) + 40LL), v45);
  String::~String(v45);
  String::~String(v44);
  (*(**(a1 + 464) + 344LL))(*(a1 + 464));
  v19 = ___Znwm(0x1D8u);
  Material::Material(v19);
  *(a1 + 472) = v19;
  *(v19 + 56) = 4;
  String::operator=(v19 + 24, "shader/shadow.vsh");
  v20 = *(a1 + 472);
  v21 = *v20;
  *(v20 + 82) = 0;
  v22 = (v20 + 3);
  (*(v21 + 280))(v41);
  operator+(v22, v41, v42);
  operator+(v42, "#define OPACITY_TEX\n", v43);
  String::operator=((*(a1 + 472) + 40LL), v43);
  String::~String(v43);
  String::~String(v42);
  String::~String(v41);
  (*(**(a1 + 472) + 344LL))(*(a1 + 472));
  v23 = sc3dWorld::get3DLayer(*(a1 + 120));
  RenderQueue::setOpaqueMaterial(v23 + 424, *(a1 + 464), 0);
  v24 = sc3dWorld::get3DLayer(*(a1 + 120));
  RenderQueue::setOpaqueSorting(v24 + 424, 3);
  *(sc3dWorld::get3DLayer(*(a1 + 120)) + 732) = 1;
  v25 = sc3dWorld::get3DLayer(*(a1 + 120));
  RenderQueue::setTransparentMaterial(v25 + 424, *(a1 + 472), 1);
  v26 = sc3dWorld::get3DLayer(*(a1 + 120));
  RenderQueue::setTransparentSorting(v26 + 424, 3);
  *(sc3dWorld::get3DLayer(*(a1 + 120)) + 736) = 1;
  v27 = sc3dWorld::get3DLayer(*(a1 + 128));
  RenderQueue::setOpaqueMaterial(v27 + 424, *(a1 + 464), 0);
  v28 = sc3dWorld::get3DLayer(*(a1 + 128));
  RenderQueue::setOpaqueSorting(v28 + 424, 3);
  *(sc3dWorld::get3DLayer(*(a1 + 128)) + 732) = 1;
  v29 = sc3dWorld::get3DLayer(*(a1 + 128));
  RenderQueue::setTransparentMaterial(v29 + 424, *(a1 + 472), 1);
  v30 = sc3dWorld::get3DLayer(*(a1 + 128));
  RenderQueue::setTransparentSorting(v30 + 424, 3);
  *(sc3dWorld::get3DLayer(*(a1 + 128)) + 736) = 1;
  v31 = ___Znwm(0x140u);
  RenderQueue::RenderQueue(v31);
  v32 = *(a1 + 464);
  *(a1 + 152) = v31;
  RenderQueue::setOpaqueMaterial(v31, v32, 0);
  RenderQueue::setOpaqueDepthWriteMode(*(a1 + 152), 0);
  RenderQueue::setTransparentMaterial(*(a1 + 152), *(a1 + 472), 1);
  RenderQueue::setTransparentDepthWriteMode(*(a1 + 152), 0);
  v33 = ___Znwm(0xE8u);
  *v33 = off_D778D8;
  xMatrix44::xMatrix44((v33 + 8));
  xMatrix44::xMatrix44((v33 + 72));
  xMatrix44::xMatrix44((v33 + 136));
  *(v33 + 56) = xmmword_BA4EE4;
  *(v33 + 40) = xmmword_BA4ED4;
  *(v33 + 24) = xmmword_BA4EC4;
  *(v33 + 8) = ZN9xMatrix448identityE;
  *(v33 + 120) = xmmword_BA4EE4;
  *(v33 + 104) = xmmword_BA4ED4;
  *(v33 + 88) = xmmword_BA4EC4;
  *(v33 + 72) = ZN9xMatrix448identityE;
  *(v33 + 184) = xmmword_BA4EE4;
  *(v33 + 168) = xmmword_BA4ED4;
  *(v33 + 152) = xmmword_BA4EC4;
  *(v33 + 136) = ZN9xMatrix448identityE;
  *(v33 + 208) = 0;
  *(v33 + 216) = 0;
  *(v33 + 200) = 0;
  *(v33 + 224) = -1;
  *(a1 + 480) = v33;
  v34 = ___Znwm(0x100u);
  RenderSystem::RenderSystem(v34, 0);
  *(a1 + 488) = v34;
  *(v34 + 64) = 1;
  v35 = ___Znwm(0x160u);
  wendelstein::MovieClipRendererData::MovieClipRendererData(v35, 7);
  *(a1 + 496) = v35;
  v36 = *(v35 + 48);
  *(v35 + 272) = 0;
  *(v35 + 312) = 0xC396000043960000LL;
  v37 = *&battleScreenToWorld;
  *(v35 + 268) = 0;
  *(v35 + 284) = 0;
  *(v35 + 264) = v37;
  *(v35 + 280) = -v37;
  *(v35 + 320) = 0.6 * 300.0;
  *(v35 + 324) = 1127481344;
  *v36 |= 0x50uLL;
  v38 = ___Znwm(0x28u);
  CombiningCustomRenderer::CombiningCustomRenderer(v38, *v35 + 512LL, *(v35 + 24) + 96LL, *(v35 + 328), *(v35 + 336));
  v39 = *(a1 + 128);
  *(a1 + 504) = v38;
  result = sc3dWorld::get3DLayer(v39);
  *(result + 304) = *(a1 + 504);
  return result;
}
// 1C2580: using guessed type xMatrix44 *xMatrix44::xMatrix44(xMatrix44 *__hidden this);
// BA4EB4: using guessed type __int128 ZN9xMatrix448identityE;
// BA4EC4: using guessed type __int128 xmmword_BA4EC4;
// BA4ED4: using guessed type __int128 xmmword_BA4ED4;
// BA4EE4: using guessed type __int128 xmmword_BA4EE4;
// D3AD00: using guessed type void (__fastcall *off_D3AD00[2])(SceneRenderer *__hidden this);
// D778D8: using guessed type void (__fastcall *off_D778D8[2])(SceneUniforms *__hidden this);
// 11F6A14: using guessed type int battleScreenToWorld;

//----- (00000000006E1DE8) ----------------------------------------------------
__int64 __fastcall SceneRenderer::render(__int64 a1, float32x2_t *a2, unsigned __int8 *a3, int a4, long double a5)
{
  char v5; // w0
  float v6; // s6
  float v7; // s18
  float v8; // s20
  float v10; // s0
  float v11; // s16
  float v12; // s17
  float v13; // s3
  float v14; // s19
  float v15; // s21
  float v16; // s5
  float v17; // s7
  float v18; // s2
  float v19; // s4
  float v20; // s6
  float v21; // s3
  float v22; // s6
  float v23; // s9
  __int64 v25; // x28
  float v26; // s23
  float v27; // s16
  float v28; // s20
  float v29; // s17
  float v30; // s18
  float v31; // s19
  float v32; // s10
  float v33; // s12
  float v34; // s11
  float v35; // s13
  int v36; // w8
  int v37; // w22
  int Height; // w0
  int v39; // w20
  int v40; // w23
  int v41; // w21
  int v42; // w0
  int v43; // w8
  int Width; // w0
  int v45; // w24
  int v46; // w0
  int v47; // w22
  int v48; // w0
  int v49; // w20
  int v50; // w0
  int v51; // w8
  int v52; // w26
  int v53; // w21
  float v54; // s14
  float v55; // s11
  __int64 v56; // x23
  __int64 v57; // x8
  __int64 v58; // x8
  float *Camera; // x0
  _BYTE *v60; // x0
  float32x2_t *v61; // x0
  int v62; // w3
  float *v64; // x0
  __int64 v65; // x8
  __int128 v66; // q1
  __int128 v67; // q2
  __int128 v68; // q3
  __int64 v69; // x8
  __int64 v70; // x9
  __int128 v71; // q1
  __int128 v72; // q2
  __int128 v73; // q3
  __int64 v74; // x8
  __int64 v75; // x9
  __int128 v76; // q1
  __int128 v77; // q2
  __int128 v78; // q3
  float *v79; // x8
  float v80; // s9
  float v81; // s14
  float v82; // s10
  float v83; // s15
  float v84; // s11
  float v85; // s13
  float v86; // s0
  float v87; // s0
  float v88; // s0
  float *v89; // x8
  float v90; // s2
  float v91; // s3
  float *v92; // x8
  float v93; // s0
  __int64 v94; // x21
  __int64 v95; // x28
  __int64 v96; // x8
  float *v97; // x27
  float32x4_t **i; // x22
  float32x4_t **v99; // x25
  float32x4_t *v100; // x23
  unsigned __int64 v101; // x8
  __int64 v102; // x8
  float32x4_t **j; // x22
  float32x4_t **v104; // x25
  float32x4_t *v105; // x23
  unsigned __int64 v106; // x8
  float v107; // s0
  __int64 v108; // x8
  __int128 v109; // q1
  __int128 v110; // q2
  __int128 v111; // q3
  __int64 v112; // x27
  char v113; // w28
  __int64 v114; // x0
  __int64 v115; // x27
  __int64 v116; // x0
  char v117; // w3
  unsigned int v118; // w25
  float *v119; // x0
  float *v120; // x0
  __int64 v121; // x8
  __int128 v122; // q4
  __int128 v123; // q5
  __int128 v124; // q6
  __int128 v125; // q7
  unsigned int v126; // w10
  unsigned int v127; // w9
  unsigned int v128; // w8
  __int64 v129; // x27
  __int64 v130; // x0
  __int64 v131; // x0
  __int64 v132; // x27
  __int64 v133; // x0
  __int64 v134; // x0
  __int64 *v135; // x20
  __int64 *v136; // x22
  __int64 v137; // x8
  __int64 *v138; // x20
  __int64 *v139; // x22
  __int64 v140; // t1
  int v141; // w8
  __int64 v142; // x0
  __n128 v143; // q0
  __int64 v144; // x0
  __n128 v145; // q0
  unsigned int v146; // w24
  long double v147; // q0
  _QWORD *v148; // x10
  float *v149; // x8
  float v150; // s9
  float v151; // s10
  float v152; // s13
  float v153; // s14
  __int64 v154; // x8
  float *v155; // x8
  float v156; // s0
  __int64 v157; // x9
  float v158; // s0
  int v159; // w9
  __int64 v160; // x8
  __int64 v161; // x8
  __int64 *k; // x22
  __int64 *v163; // x23
  __int64 v164; // x8
  __int64 v165; // x24
  int MeshCount; // w0
  int v167; // w26
  int m; // w27
  char **v169; // x28
  __int64 Mesh; // x19
  __int64 DynamicMesh; // x20
  float *Uniforms; // x4
  char **v173; // x0
  __int64 v174; // x8
  __int64 n; // x9
  __int64 v176; // x10
  float32x2_t *v177; // x10
  float v178; // s1
  float v179; // s2
  float v180; // s0
  _DWORD *v181; // x11
  float32x2_t v182; // d1
  __int64 v183; // x19
  __int64 v184; // x0
  __int64 v185; // x0
  __int64 EffectManager; // x0
  __int64 v187; // x0
  __int64 v188; // x0
  __n128 v189; // q0
  long double v190; // q0
  long double v191; // q1
  long double v192; // q2
  __int64 v193; // x0
  __n128 v194; // q0
  __n128 v195; // q0
  __int64 v196; // x0
  long double v197; // q0
  long double v198; // q1
  long double v199; // q2
  int v200; // [xsp+Ch] [xbp-374h]
  unsigned int v201; // [xsp+10h] [xbp-370h]
  int v202; // [xsp+14h] [xbp-36Ch]
  float v203; // [xsp+40h] [xbp-340h]
  float v204; // [xsp+44h] [xbp-33Ch]
  float32x2_t *v205; // [xsp+48h] [xbp-338h]
  _QWORD *v206; // [xsp+50h] [xbp-330h]
  unsigned __int8 *v207; // [xsp+58h] [xbp-328h]
  _QWORD *v208; // [xsp+60h] [xbp-320h]
  _QWORD *v209; // [xsp+70h] [xbp-310h]
  unsigned __int8 v210[8]; // [xsp+80h] [xbp-300h] BYREF
  _DWORD v211[16]; // [xsp+88h] [xbp-2F8h] BYREF
  int v212; // [xsp+C8h] [xbp-2B8h] BYREF
  __int16 v213; // [xsp+CCh] [xbp-2B4h]
  char v214; // [xsp+CEh] [xbp-2B2h]
  unsigned int v215; // [xsp+D4h] [xbp-2ACh] BYREF
  _BYTE v216[64]; // [xsp+D8h] [xbp-2A8h] BYREF
  float32x4_t v217[4]; // [xsp+118h] [xbp-268h] BYREF
  _BYTE v218[64]; // [xsp+158h] [xbp-228h] BYREF
  float32x2_t v219; // [xsp+198h] [xbp-1E8h] BYREF
  int v220; // [xsp+1A0h] [xbp-1E0h]
  float32x2_t v221; // [xsp+1A8h] [xbp-1D8h] BYREF
  int v222; // [xsp+1B0h] [xbp-1D0h]
  float32x2_t v223; // [xsp+1B8h] [xbp-1C8h] BYREF
  int v224; // [xsp+1C0h] [xbp-1C0h]
  float32x2_t v225; // [xsp+1C8h] [xbp-1B8h] BYREF
  int v226; // [xsp+1D0h] [xbp-1B0h]
  void (__fastcall **v227)(SceneUniforms *__hidden); // [xsp+1D8h] [xbp-1A8h] BYREF
  float32x4_t v228[4]; // [xsp+1E0h] [xbp-1A0h] BYREF
  __int128 v229; // [xsp+220h] [xbp-160h] BYREF
  __int128 v230; // [xsp+230h] [xbp-150h]
  __int128 v231; // [xsp+240h] [xbp-140h]
  __int128 v232; // [xsp+250h] [xbp-130h]
  float32x4_t v233; // [xsp+260h] [xbp-120h] BYREF
  float32x4_t v234; // [xsp+270h] [xbp-110h]
  float32x4_t v235; // [xsp+280h] [xbp-100h]
  float32x4_t v236; // [xsp+290h] [xbp-F0h]
  __int64 v237; // [xsp+2A0h] [xbp-E0h]
  __int64 v238; // [xsp+2A8h] [xbp-D8h]
  __int64 v239; // [xsp+2B0h] [xbp-D0h]
  int v240; // [xsp+2B8h] [xbp-C8h]
  __int64 v241; // [xsp+2C0h] [xbp-C0h] BYREF
  __int64 v242; // [xsp+2C8h] [xbp-B8h]
  __int64 v243; // [xsp+2D0h] [xbp-B0h] BYREF
  __int64 v244; // [xsp+2D8h] [xbp-A8h]
  __int64 v245; // [xsp+2E0h] [xbp-A0h]

  v245 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !*(Stage::sm_pInstance + 352) )
  {
    v6 = a2[1].n64_f32[1];
    v7 = *(a1 + 24);
    v8 = *(a1 + 28);
    v10 = *(Stage::sm_pInstance + 324);
    v11 = *(a1 + 16);
    v12 = *(a1 + 20);
    v13 = a2->n64_f32[1];
    v15 = *(a1 + 32);
    v14 = *(a1 + 36);
    v17 = *(a1 + 92);
    v16 = *(a1 + 96);
    v18 = (v8 * v6) + (v7 * v13);
    v19 = (v13 * v11) + (v6 * v12);
    v20 = (v15 * v13) + (v14 * v6);
    v21 = roundf(v10 * *(Stage::sm_pInstance + 488));
    v22 = (v21 - a2[2].n64_f32[1]) - v20;
    v23 = (v17 * v19) + (v16 * v18);
    v25 = a1;
    if ( (v22 - v23) > 0.0 )
    {
      v26 = a2[1].n64_f32[0];
      v27 = (a2->n64_f32[0] * v11) + (v26 * v12);
      v28 = (v8 * v26) + (v7 * a2->n64_f32[0]);
      v30 = *(a1 + 100);
      v29 = *(a1 + 104);
      v31 = ((v15 * a2->n64_f32[0]) + (v14 * v26)) + a2[2].n64_f32[0];
      v32 = (v31 + (v30 * v27)) + (v29 * v28);
      if ( v32 > 0.0 )
      {
        v33 = (v31 + (v17 * v27)) + (v16 * v28);
        if ( v33 < roundf(v10 * *(Stage::sm_pInstance + 484)) )
        {
          v34 = (v30 * v19) + (v29 * v18);
          v35 = v22 - v34;
          if ( (v22 - v34) < v21 )
          {
            v206 = Stage::sm_pInstance;
            v207 = a3;
            v36 = *(a1 + 748);
            v205 = a2;
            if ( v36 == 2 )
            {
              v37 = *(a1 + 752);
              Height = Screen::getHeight();
              v39 = *(v25 + 760);
              v40 = Height - *(v25 + 764);
              v41 = Screen::getHeight() - *(v25 + 756);
            }
            else
            {
              v37 = llroundf(v33);
              v40 = llroundf(v35);
              v39 = llroundf(v32);
              v41 = llroundf(v22 - v23);
              if ( v36 == 1 )
              {
                if ( *(a1 + 752) >= v37 )
                  v37 = *(a1 + 752);
                v42 = Screen::getHeight();
                if ( v42 - *(v25 + 764) >= v40 )
                  v40 = v42 - *(v25 + 764);
                if ( *(v25 + 760) <= v39 )
                  v39 = *(v25 + 760);
                v43 = Screen::getHeight() - *(v25 + 756);
                if ( v43 <= v41 )
                  v41 = v43;
              }
            }
            Width = Screen::getWidth();
            if ( (v37 & ~(v37 >> 31)) <= Width )
              v45 = v37 & ~(v37 >> 31);
            else
              v45 = Width;
            v46 = Screen::getHeight();
            if ( (v40 & ~(v40 >> 31)) <= v46 )
              v47 = v40 & ~(v40 >> 31);
            else
              v47 = v46;
            v48 = Screen::getWidth();
            if ( (v39 & ~(v39 >> 31)) <= v48 )
              v49 = v39 & ~(v39 >> 31);
            else
              v49 = v48;
            v50 = Screen::getHeight();
            v51 = v41 & ~(v41 >> 31);
            v52 = v49 - v45;
            if ( v51 > v50 )
              v51 = v50;
            if ( v52 >= 1 )
            {
              v53 = v51 - v47;
              if ( v51 - v47 > 0 )
              {
                v54 = v32 - v33;
                v55 = v34 - v23;
                if ( *(v25 + 848) )
                  SceneRenderer::update(v25, a5);
                v56 = v206;
                Stage::renderBuckets(v206);
                sc3dWorldCamera::setViewSize(*(v25 + 112), v52, v53);
                v57 = *(v25 + 112);
                *(v57 + 56) = xmmword_BA4EE4;
                *(v57 + 40) = xmmword_BA4ED4;
                *(v57 + 24) = xmmword_BA4EC4;
                *(v57 + 8) = ZN9xMatrix448identityE;
                *(*(v25 + 112) + 8LL) = v54 / v52;
                v204 = v45;
                *(*(v25 + 112) + 28LL) = v55 / v53;
                *(*(v25 + 112) + 56LL) = ((v54 - v52) + ((v33 - v45) * 2.0)) / v52;
                *(*(v25 + 112) + 60LL) = ((v55 + ((v35 - v47) * 2.0)) - v53) / v53;
                v58 = *(v25 + 608);
                v203 = v47;
                if ( v58 )
                {
                  Camera = Scene::getCamera(v58 + 104, *(v25 + 616));
                  Camera3D::getProjection(Camera, v218, v54 / v55);
                  v60 = v218;
                }
                else
                {
                  v60 = (v25 + 620);
                }
                v64 = xMatrix44::operator float *(v60);
                xMatrix44::operator*=((*(v25 + 112) + 8LL), v64);
                v65 = *(v25 + 112);
                v66 = *(v65 + 24);
                v67 = *(v65 + 40);
                v68 = *(v65 + 56);
                *(v65 + 72) = *(v65 + 8);
                *(v65 + 88) = v66;
                *(v65 + 104) = v67;
                *(v65 + 120) = v68;
                xMatrix44::invert((*(v25 + 112) + 72LL));
                v69 = *(v25 + 112);
                v70 = *(v25 + 496);
                v71 = *(v69 + 40);
                v72 = *(v69 + 24);
                v73 = *(v69 + 8);
                *(v70 + 120) = *(v69 + 56);
                *(v70 + 104) = v71;
                *(v70 + 88) = v72;
                *(v70 + 72) = v73;
                v74 = *(v25 + 112);
                v75 = *(v25 + 496);
                v76 = *(v74 + 168);
                v77 = *(v74 + 152);
                v78 = *(v74 + 136);
                *(v75 + 184) = *(v74 + 184);
                *(v75 + 168) = v76;
                *(v75 + 152) = v77;
                *(v75 + 136) = v78;
                xMatrix44::multiply((*(v25 + 112) + 8LL), (*(v25 + 112) + 136LL), (*(v25 + 496) + 200LL));
                v79 = *(v25 + 112);
                v81 = v79[34];
                v80 = v79[35];
                v83 = v79[38];
                v82 = v79[39];
                v84 = v79[42];
                v85 = v79[43];
                if ( v81 == 0.0 && v83 == 0.0 && v84 == 0.0 )
                {
                  if ( ZN6Assert7g_falseE )
                  {
                    while ( 1 )
                      ;
                  }
                }
                else
                {
                  v86 = 1.0 / Utility::sqrt(((v81 * v81) + (v83 * v83)) + (v84 * v84));
                  v81 = v86 * v81;
                  v83 = v86 * v83;
                  v84 = v86 * v84;
                }
                if ( v80 == 0.0 && v82 == 0.0 && v85 == 0.0 )
                {
                  if ( ZN6Assert7g_falseE )
                  {
                    while ( 1 )
                      ;
                  }
                }
                else
                {
                  v87 = 1.0 / Utility::sqrt(((v80 * v80) + (v82 * v82)) + (v85 * v85));
                  v80 = v87 * v80;
                  v82 = v87 * v82;
                  v85 = v87 * v85;
                }
                v88 = *&battleScreenToWorld;
                v89 = *(v25 + 496);
                v201 = v53;
                v90 = *&battleScreenToWorld * v83;
                v91 = *&battleScreenToWorld * v84;
                v89[72] = *&battleScreenToWorld * v81;
                v89[73] = v90;
                v89[74] = v91;
                v92 = *(v25 + 496);
                v93 = -v88;
                v92[75] = v80 * v93;
                v92[76] = v82 * v93;
                v92[77] = v85 * v93;
                v94 = v25;
                v202 = a4;
                if ( *(v25 + 248) )
                {
                  if ( !*(v25 + 208) )
                  {
                    v200 = v47;
                    *(v25 + 212) = xmmword_B9A450;
                    v95 = v25 + 212;
                    v96 = *(v95 - 92);
                    *(v95 + 16) = 0xFF7FFFFFFF7FFFFFLL;
                    v97 = (v95 + 12);
                    v99 = *(v96 + 8);
                    for ( i = *(v96 + 16); i != v99; ++v99 )
                    {
                      v100 = *v99;
                      v101 = (*v99)[9].n128_u64[1];
                      if ( !*(v101 + 232) )
                      {
                        v221.n64_u64[0] = 0;
                        v222 = 0;
                        v219.n64_u64[0] = 0;
                        v220 = 0;
                        Scene::getAABB((v101 + 104), &v221, &v219);
                        transformAabb(&v221, &v219, v100 + 10);
                        mergeAabbs(v95, (v95 + 12), &v221, &v219);
                      }
                    }
                    v102 = *(v94 + 128);
                    v104 = *(v102 + 8);
                    for ( j = *(v102 + 16); j != v104; ++v104 )
                    {
                      v105 = *v104;
                      v106 = (*v104)[9].n128_u64[1];
                      if ( !*(v106 + 232) )
                      {
                        v225.n64_u64[0] = 0;
                        v226 = 0;
                        v223.n64_u64[0] = 0;
                        v224 = 0;
                        Scene::getAABB((v106 + 104), &v225, &v223);
                        transformAabb(&v225, &v223, v105 + 10);
                        mergeAabbs(v95, (v95 + 12), &v225, &v223);
                      }
                    }
                    v107 = *v95;
                    v56 = v206;
                    v25 = v94;
                    if ( v107 > *v97 )
                    {
                      *(v94 + 228) = 0x4120000041200000LL;
                      *(v94 + 212) = xmmword_B9A480;
                    }
                    v47 = v200;
                    *(v94 + 208) = 1;
                  }
                  if ( !*(v25 + 252) || (*(v25 + 248) & 0xFFFFFFFE) == 2 )
                  {
                    SceneRenderer::updateShadowMapTransformation(v25);
                    v108 = *(v25 + 480);
                    v109 = *(v25 + 432);
                    v111 = *(v25 + 400);
                    v110 = *(v25 + 416);
                    *(v108 + 56) = *(v25 + 448);
                    *(v108 + 40) = v109;
                    *(v108 + 24) = v110;
                    *(v108 + 8) = v111;
                    v112 = *(v25 + 120);
                    v113 = *(v25 + 248) == 1;
                    v114 = sc3dWorld::get3DLayer(v112);
                    renderWorldShadows(v112, (v114 + 424), *(v94 + 480), v113);
                    v115 = *(v94 + 128);
                    v116 = sc3dWorld::get3DLayer(v115);
                    v117 = v113;
                    v25 = v94;
                    renderWorldShadows(v115, (v116 + 424), *(v94 + 480), v117);
                  }
                }
                v118 = v47;
                xMatrix44::createTranslation(v217, 0.5, 0.5, 0.5);
                xMatrix44::createScaling(v216, 0.5);
                v119 = xMatrix44::operator float *(v216);
                xMatrix44::operator*=(v217, v119);
                v120 = xMatrix44::operator float *(v25 + 400);
                xMatrix44::operator*=(v217, v120);
                v227 = off_D778D8;
                xMatrix44::xMatrix44(v228);
                xMatrix44::xMatrix44(&v229);
                xMatrix44::xMatrix44(&v233);
                v228[0] = ZN9xMatrix448identityE;
                v228[1] = xmmword_BA4EC4;
                v228[2] = xmmword_BA4ED4;
                v228[3] = xmmword_BA4EE4;
                v229 = ZN9xMatrix448identityE;
                v230 = xmmword_BA4EC4;
                v231 = xmmword_BA4ED4;
                v232 = xmmword_BA4EE4;
                v233 = ZN9xMatrix448identityE;
                v236 = xmmword_BA4EE4;
                v235 = xmmword_BA4ED4;
                v234 = xmmword_BA4EC4;
                v237 = 0;
                v239 = 0;
                v238 = 0;
                v240 = -1;
                xMatrix44::multiply((*(v25 + 112) + 8LL), (*(v25 + 112) + 136LL), v228);
                v121 = *(v25 + 112);
                v122 = *(v121 + 136);
                v123 = *(v121 + 152);
                v124 = *(v121 + 168);
                v125 = *(v121 + 184);
                v233 = v217[0];
                v234 = v217[1];
                v235 = v217[2];
                v236 = v217[3];
                v232 = v125;
                v231 = v124;
                v230 = v123;
                v229 = v122;
                v240 = 6;
                v210[0] = *(v25 + 9) * *v207 / 0xFF;
                v210[1] = *(v25 + 10) * v207[1] / 0xFF;
                v210[2] = *(v25 + 11) * v207[2] / 0xFF;
                v210[3] = *(v25 + 12) * v207[3] / 0xFF;
                v126 = *(v25 + 13) + v207[4];
                v127 = *(v25 + 14) + v207[5];
                v128 = *(v25 + 15) + v207[6];
                if ( v127 + v126 + v128 )
                {
                  if ( v126 >= 0xFF )
                    LOBYTE(v126) = -1;
                  if ( v127 >= 0xFF )
                    LOBYTE(v127) = -1;
                  if ( v128 >= 0xFF )
                    LOBYTE(v128) = -1;
                }
                v210[4] = v126;
                v210[5] = v127;
                v210[6] = v128;
                v129 = *(v25 + 120);
                v130 = sc3dWorld::get3DLayer(v129);
                renderWorld(v129, (v130 + 104), &v227, v210);
                v131 = sc3dWorld::get3DLayer(*(v25 + 120));
                RenderQueue::sort(v131 + 104);
                v132 = *(v25 + 128);
                v133 = sc3dWorld::get3DLayer(v132);
                renderWorld(v132, (v133 + 104), &v227, v210);
                v134 = sc3dWorld::get3DLayer(*(v25 + 128));
                RenderQueue::sort(v134 + 104);
                v135 = *(v25 + 160);
                v136 = *(v25 + 168);
                if ( v135 != v136 )
                {
                  do
                  {
                    v137 = *v135;
                    if ( *(*v135 + 11) && *(v137 + 160) )
                      FaceTexture::update(*(v137 + 56), a5);
                    v135 += 3;
                  }
                  while ( v136 != v135 );
                  v138 = *(v25 + 160);
                  v139 = *(v25 + 168);
                  while ( v139 != v138 )
                  {
                    v140 = *v138;
                    v138 += 3;
                    SceneCharacter::finishUpdate(v140);
                  }
                }
                v243 = 0;
                v244 = 0;
                __glGetIntegerv(2978, &v243);
                Renderer::setViewport(v45, v118, v52, v201);
                if ( !*(v25 + 264) )
                  SceneRenderer::initShadowMap(v25);
                Stage::start3D(v56);
                v141 = *(v25 + 248);
                if ( v141 && ((v141 | 1) == 3 || !*(v25 + 252)) )
                {
                  v215 = 0;
                  v241 = 0;
                  v242 = 0;
                  __glGetIntegerv(36006, &v215);
                  __glGetIntegerv(2978, &v241);
                  __glBindFramebuffer(36160, *(v25 + 264));
                  __glViewport(0, 0, *(v25 + 256), *(v25 + 260));
                  __glEnable(2884);
                  __glDepthMask(1);
                  __glEnable(2929);
                  __glEnable(32823);
                  __glPolygonOffset(2.0, 8.0);
                  __glClear(256);
                  v142 = sc3dWorld::get3DLayer(*(v25 + 128));
                  RenderQueue::flush(v142 + 424, v143);
                  v144 = sc3dWorld::get3DLayer(*(v25 + 120));
                  RenderQueue::flush(v144 + 424, v145);
                  v146 = v215;
                  __glDisable(32823);
                  __glDepthMask(0);
                  __glDisable(2929);
                  __glDisable(2884);
                  __glBindFramebuffer(36160, v146);
                  __glViewport(v241, HIDWORD(v241), v242, HIDWORD(v242));
                  *(v25 + 252) = 1;
                }
                __glActiveTexture(33990);
                __glBindTexture(3553, *(v25 + 268));
                __glActiveTexture(33984);
                v148 = *(v25 + 160);
                v208 = *(v25 + 168);
                if ( v148 != v208 )
                {
                  v149 = *(v25 + 112);
                  v150 = v149[62];
                  v151 = v149[63];
                  v152 = v149[64];
                  v153 = *(Stage::sm_pInstance + 324);
                  do
                  {
                    v154 = v148[1];
                    v209 = v148;
                    if ( v154 )
                    {
                      if ( *(*v148 + 11LL) )
                      {
                        v155 = *(*v148 + 40LL);
                        v156 = Utility::sqrt(
                                 (((v155[52] - v150) * (v155[52] - v150)) + ((v155[53] - v151) * (v155[53] - v151)))
                               + ((v155[54] - v152) * (v155[54] - v152)));
                        v157 = v209[1];
                        v158 = (*(v25 + 540) * v153) / v156;
                        if ( *(v25 + 536) != 1 )
                          v158 = *(v25 + 540) * v153;
                        *(v209 + 4) = v158;
                        sc3dWorldObject::setVisible(*(v157 + 56), 1);
                        v159 = *(*v209 + 8LL);
                        v160 = *(*(v209[1] + 56LL) + 152LL);
                        *(v160 + 12) = *(*v209 + 11LL);
                        *(v160 + 9) = v159;
                        Impostor::setPadding(v209[1], vcvtps_s32_f32(*(v209 + 4)));
                        v161 = v209[1];
                        v163 = *(v161 + 8);
                        for ( k = *(v161 + 16); v163 != k; ++v163 )
                        {
                          v164 = *v163;
                          v212 = -1;
                          v213 = 0;
                          v214 = 0;
                          v165 = *(v164 + 152);
                          MeshCount = Scene::getMeshCount((v165 + 104));
                          if ( MeshCount >= 1 )
                          {
                            v167 = MeshCount;
                            for ( m = 0; m != v167; ++m )
                            {
                              if ( (Scene::getMeshVisibility((v165 + 104), m) & 1) != 0 )
                              {
                                v169 = *(v94 + 152);
                                Mesh = Scene::getMesh((v165 + 104), m);
                                DynamicMesh = Sprite3D::getDynamicMesh(v165, m);
                                Uniforms = Sprite3D::getUniforms(v165, m);
                                v173 = v169;
                                v25 = v94;
                                RenderQueue::renderMesh(v173, Mesh, DynamicMesh, &v227, Uniforms, &v212, 0, 1, 0);
                              }
                            }
                          }
                        }
                      }
                      else
                      {
                        sc3dWorldObject::setVisible(*(v154 + 56), 0);
                      }
                    }
                    v148 = v209 + 3;
                  }
                  while ( v209 + 3 != v208 );
                }
                if ( *(v25 + 849) )
                  v147 = __glCullFace(1028);
                ImpostorAtlas::update(*(v25 + 144), *(v25 + 112), &v227, *&v147);
                ImpostorAtlas::updateProxyObjects(*(v25 + 144), *(v25 + 112), &v227, 1);
                if ( *(v25 + 849) )
                  __glCullFace(1029);
                v174 = *(v25 + 160);
                for ( n = *(v25 + 168); n != v174; v174 += 24 )
                {
                  v176 = *(v174 + 8);
                  if ( v176 && *(*(v176 + 56) + 90LL) )
                  {
                    v177 = *(v176 + 232);
                    v178 = v177[59].n64_f32[1];
                    v179 = v177[60].n64_f32[0];
                    v177[59].n64_f32[0] = v177[59].n64_f32[0] + v204;
                    v180 = v177[60].n64_f32[1];
                    v177[59].n64_f32[1] = v178 + v203;
                    v177[60].n64_f32[0] = v179 + v204;
                    v177[60].n64_f32[1] = v180 + v203;
                    v181 = *v174;
                    v182.n64_u64[0] = v177[61].n64_u64[0];
                    v177[62].n64_u32[0] = *(*v174 + 140LL);
                    v177[62].n64_u32[1] = v181[36];
                    v177[63].n64_u32[0] = v181[37];
                    v177[63].n64_u32[1] = v181[38];
                    v177[64].n64_u64[0] = vmul_n_f32(v182, *(v174 + 16)).n64_u64[0];
                  }
                }
                v183 = *(v25 + 136);
                v184 = sc3dWorld::get3DLayer(v183);
                renderWorld(v183, (v184 + 104), &v227, v210);
                v185 = sc3dWorld::get3DLayer(*(v25 + 136));
                RenderQueue::sort(v185 + 104);
                EffectManager = RenderSystem::getEffectManager(*(v25 + 488));
                EffectManager::render(EffectManager, *(v25 + 496), a5);
                __glEnable(2884);
                __glDepthMask(1);
                __glEnable(2929);
                __glDepthRangef(0.0, 0.5);
                v187 = sc3dWorld::get3DLayer(*(v25 + 128));
                RenderQueue::flushOpaque(v187 + 104);
                __glDepthRangef(0.5, 1.0);
                v188 = sc3dWorld::get3DLayer(*(v25 + 120));
                RenderQueue::flush(v188 + 104, v189);
                __glDepthRangef(0.0, 0.5);
                __glDepthMask(0);
                *&v190 = __glDisable(2884);
                Stage::initShaders(v206, (*(v25 + 496) + 200LL), v190, v191, v192);
                wendelstein::flushLayer(*(v25 + 496), 0);
                wendelstein::flushLayer(*(v25 + 496), 1);
                wendelstein::flushLayer(*(v25 + 496), 2);
                wendelstein::flushLayer(*(v25 + 496), 3);
                __glEnable(2884);
                __glDisable(2929);
                v193 = sc3dWorld::get3DLayer(*(v25 + 136));
                RenderQueue::flush(v193 + 104, v194);
                __glEnable(2929);
                __glColorMask(0, 0, 0, 0);
                RenderQueue::sort(*(v25 + 152));
                RenderQueue::flush(*(v25 + 152), v195);
                __glColorMask(1, 1, 1, 1);
                v196 = sc3dWorld::get3DLayer(*(v25 + 128));
                RenderQueue::flushTransparent(v196 + 104);
                __glDisable(2884);
                __glDisable(2929);
                wendelstein::flushLayer(*(v25 + 496), 5);
                wendelstein::flushLayer(*(v25 + 496), 6);
                __glDepthRangef(0.0, 1.0);
                Stage::end3D(v206);
                Renderer::setViewport(v243, HIDWORD(v243), v244, HIDWORD(v244));
                *&v197 = Renderer::getPixelMatrix(v211);
                Stage::initShaders(v206, v211, v197, v198, v199);
                Stage::bindTexture(v206, 0);
                a2 = v205;
                a3 = v207;
                v61 = v25;
                v62 = v202;
                goto LABEL_37;
              }
            }
            a2 = v205;
            a3 = v207;
          }
        }
      }
    }
    v61 = v25;
    v62 = a4;
LABEL_37:
    v5 = Sprite::render(v61, a2, a3, v62, a5);
    return v5 & 1;
  }
  v5 = 1;
  return v5 & 1;
}
// 6E2864: variable 'v143' is possibly undefined
// 6E2874: variable 'v145' is possibly undefined
// 6E2AA8: variable 'v147' is possibly undefined
// 6E2C14: variable 'v189' is possibly undefined
// 6E2C40: variable 'v191' is possibly undefined
// 6E2C40: variable 'v192' is possibly undefined
// 6E2C90: variable 'v194' is possibly undefined
// 6E2CBC: variable 'v195' is possibly undefined
// 6E2D3C: variable 'v197' is possibly undefined
// 6E2D3C: variable 'v198' is possibly undefined
// 6E2D3C: variable 'v199' is possibly undefined
// 17EAA0: using guessed type __int64 __fastcall __glViewport(_QWORD, _QWORD, _QWORD, _QWORD);
// 17EE70: using guessed type __int64 __fastcall __glClear(_QWORD);
// 17EEE0: using guessed type __n128 __fastcall __glEnable(_QWORD);
// 17F470: using guessed type __int64 __fastcall __glActiveTexture(_QWORD);
// 17FA10: using guessed type __int64 __fastcall __glGetIntegerv(_QWORD, _QWORD);
// 180F70: using guessed type __int64 __fastcall __glColorMask(_QWORD, _QWORD, _QWORD, _QWORD);
// 1811A0: using guessed type __int64 __fastcall __glBindFramebuffer(_QWORD, _QWORD);
// 181550: using guessed type __n128 __fastcall __glDepthMask(_QWORD);
// 181760: using guessed type __int64 __fastcall __glPolygonOffset(float, float);
// 181CF0: using guessed type __int64 __fastcall __glDepthRangef(float, float);
// 1824C0: using guessed type __n128 __fastcall __glDisable(_QWORD);
// 182C20: using guessed type __int64 __fastcall __glBindTexture(_QWORD, _QWORD);
// 182CA0: using guessed type long double __fastcall __glCullFace(_QWORD);
// 1C2580: using guessed type xMatrix44 *xMatrix44::xMatrix44(xMatrix44 *__hidden this);
// 770D14: using guessed type __int64 __fastcall xMatrix44::operator float *(_QWORD);
// B9A450: using guessed type __int128 xmmword_B9A450;
// B9A480: using guessed type __int128 xmmword_B9A480;
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// BA4EB4: using guessed type __int128 ZN9xMatrix448identityE;
// BA4EC4: using guessed type __int128 xmmword_BA4EC4;
// BA4ED4: using guessed type __int128 xmmword_BA4ED4;
// BA4EE4: using guessed type __int128 xmmword_BA4EE4;
// D778D8: using guessed type void (__fastcall *off_D778D8[2])(SceneUniforms *__hidden this);
// 11F6A14: using guessed type int battleScreenToWorld;
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (00000000006FFE50) ----------------------------------------------------
__int64 __fastcall SceneRenderer::updateNodeEffects(__int64 result)
{
  __int64 v1; // x23
  __int64 i; // x24
  __int64 v3; // x21
  float32x4_t *v4; // x27
  _DWORD *v5; // x8
  long double v6; // q0
  long double v7; // q1
  long double v8; // q2
  float v9[16]; // [xsp+8h] [xbp-118h] BYREF
  float32x4_t v10[3]; // [xsp+48h] [xbp-D8h] BYREF
  float v11; // [xsp+78h] [xbp-A8h]
  float v12; // [xsp+7Ch] [xbp-A4h]
  float v13; // [xsp+80h] [xbp-A0h]
  _BYTE v14[12]; // [xsp+88h] [xbp-98h] BYREF
  float v15; // [xsp+94h] [xbp-8Ch] BYREF
  float v16; // [xsp+A4h] [xbp-7Ch] BYREF
  __int64 v17; // [xsp+B0h] [xbp-70h]

  v17 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v1 = *(result + 184);
  for ( i = *(result + 192); v1 != i; v1 += 24 )
  {
    v4 = *v1;
    v3 = *(v1 + 8);
    xMatrix44::xMatrix44(v10);
    v5 = v4[9].n128_u64[1];
    LODWORD(v6) = v5[69];
    LODWORD(v7) = v5[70];
    LODWORD(v8) = v5[71];
    Node::getTransformation(v3, 0, v14, v6, v7, v8);
    xMatrix44::createTRS(v14, &v15, &v16, v9);
    xMatrix44::multiply(v4 + 10, v9, v10);
    result = (*(**(v1 + 16) + 40LL))(*(v1 + 16), v11 * 0.0033333, v12 * -0.0033333, (v13 * 0.0033333) * (1.0 / 0.6));
  }
  return result;
}
// 6FFEE0: variable 'v6' is possibly undefined
// 6FFEE0: variable 'v7' is possibly undefined
// 6FFEE0: variable 'v8' is possibly undefined
// 1C2580: using guessed type xMatrix44 *xMatrix44::xMatrix44(xMatrix44 *__hidden this);

//----- (000000000072598C) ----------------------------------------------------
void __fastcall SceneRenderer::setDefaultAnimation(__int64 a1, int a2, long double a3)
{
  _QWORD **v3; // x20
  _QWORD **v4; // x21
  _QWORD *v7; // t1

  v3 = *(a1 + 160);
  v4 = *(a1 + 168);
  while ( v4 != v3 )
  {
    v7 = *v3;
    v3 += 3;
    SceneCharacter::setDefaultAnimation(v7, a2, a3);
  }
}

//----- (00000000007B6CB8) ----------------------------------------------------
__int64 __fastcall SceneRenderer::finishShadowDraw(__int64 a1, unsigned int a2, unsigned int *a3)
{
  __glDisable(32823);
  __glDepthMask(0);
  __glDisable(2929);
  __glDisable(2884);
  __glBindFramebuffer(36160, a2);
  return __glViewport(*a3, a3[1], a3[2], a3[3]);
}
// 17EAA0: using guessed type __int64 __fastcall __glViewport(_QWORD, _QWORD, _QWORD, _QWORD);
// 1811A0: using guessed type __int64 __fastcall __glBindFramebuffer(_QWORD, _QWORD);
// 181550: using guessed type __int64 __fastcall __glDepthMask(_QWORD);
// 1824C0: using guessed type __int64 __fastcall __glDisable(_QWORD);

//----- (00000000007B7938) ----------------------------------------------------
__int64 __fastcall SceneRenderer::updateMovieClipTextures(__int64 result, float a2)
{
  _QWORD *v2; // x20
  _QWORD *v3; // x19
  _QWORD *v5; // x8
  __int64 v6; // x8
  __int64 v7; // x9
  _QWORD *v8; // t1

  v2 = *(result + 512);
  v3 = (result + 520);
  while ( v2 != v3 )
  {
    result = MovieClipTexture::update(v2[4], a2);
    v5 = v2[1];
    if ( v5 )
    {
      do
      {
        v2 = v5;
        v5 = *v5;
      }
      while ( v5 );
    }
    else
    {
      v6 = (v2 + 2);
      if ( *v2[2] == v2 )
      {
        v2 = v2[2];
      }
      else
      {
        do
        {
          v7 = *v6;
          v8 = *(*v6 + 16LL);
          v6 = *v6 + 16LL;
          v2 = v8;
        }
        while ( *v8 != v7 );
      }
    }
  }
  return result;
}

//----- (000000000088FDE4) ----------------------------------------------------
__int64 __fastcall SceneRenderer::getViewport(float *a1, float *a2, float *a3, float *a4)
{
  float v4; // s0
  float v5; // s1
  float v6; // s3
  float v7; // s4
  float v8; // s5
  float v9; // s6
  float v10; // s7
  float v11; // s16
  float v12; // s17
  float v13; // s20
  float v14; // s0
  float v15; // s1
  float v16; // s2
  float v17; // s6
  float v18; // s7
  float v19; // s4
  float v20; // s3
  float v21; // s5
  float v22; // s16
  float v23; // s4
  float v24; // s19
  float v25; // s4
  float v26; // s17
  float v27; // s5
  float v28; // s0
  int v29; // s18
  float v30; // s6
  float v31; // s5
  float v32; // s0
  float v33; // s3
  float v34; // s1
  float v35; // s2
  float v36; // s0

  v4 = a1[4];
  v5 = a1[5];
  v6 = a2[1];
  v7 = a2[2];
  v8 = a2[3];
  v9 = a1[6];
  v10 = a1[7];
  v11 = a1[8];
  v12 = a1[9];
  v13 = (*a2 * v4) + (v7 * v5);
  v14 = (v6 * v4) + (v8 * v5);
  v15 = (v10 * v8) + (v9 * v6);
  v16 = (v10 * v7) + (v9 * *a2);
  v17 = a1[23];
  v18 = a1[24];
  v19 = (v11 * *a2) + (v12 * v7);
  v20 = (v11 * v6) + (v12 * v8);
  v21 = a1[25];
  v22 = a1[26];
  v23 = v19 + a2[4];
  v24 = v23 + (v17 * v13);
  v25 = v23 + (v21 * v13);
  v26 = *(Stage::sm_pInstance + 324);
  v27 = v21 * v14;
  v28 = v17 * v14;
  v29 = *(Stage::sm_pInstance + 484);
  v30 = roundf(v26 * *(Stage::sm_pInstance + 488));
  v31 = v27 + (v22 * v15);
  v32 = v28 + (v18 * v15);
  v33 = v30 - (v20 + a2[5]);
  v34 = v24 + (v18 * v16);
  v35 = v25 + (v22 * v16);
  v36 = v33 - v32;
  *a3 = v34;
  a3[1] = v33 - v31;
  *a4 = v35;
  a4[1] = v36;
  return (*a3 < roundf(v26 * v29) && a3[1] < v30 && v35 > 0.0) & (v36 > 0.0);
}
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (00000000008AB158) ----------------------------------------------------
void __fastcall SceneRenderer::addNodeEffects(_QWORD *a1, float32x4_t *a2)
{
  unsigned __int64 v2; // x22
  __int64 v3; // x23
  __int64 v6; // x24
  char *v7; // x25
  int v8; // w0
  __int64 Table; // x0
  __int64 v10; // x26
  _DWORD *v11; // x8
  long double v12; // q0
  long double v13; // q1
  long double v14; // q2
  int v15; // w27
  int v16; // w28
  int v17; // w21
  __int64 EffectManager; // x0
  __int64 v19; // x0
  char *v20; // x8
  char *v21; // x9
  __int64 v22; // x27
  _BYTE *v23; // x26
  signed __int64 v24; // x28
  unsigned __int64 v25; // x21
  unsigned __int64 v26; // x9
  __int64 v27; // x22
  unsigned __int64 v28; // x9
  __int64 v29; // x0
  float32x4_t **v30; // x8
  __int64 v31; // x21
  _QWORD *v32; // x22
  char *v33; // x25
  unsigned __int64 v34; // [xsp+18h] [xbp-148h]
  float32x4_t *v35; // [xsp+30h] [xbp-130h]
  float v36[16]; // [xsp+38h] [xbp-128h] BYREF
  float32x4_t v37[3]; // [xsp+78h] [xbp-E8h] BYREF
  float v38; // [xsp+A8h] [xbp-B8h]
  float v39; // [xsp+ACh] [xbp-B4h]
  float v40; // [xsp+B0h] [xbp-B0h]
  _BYTE v41[16]; // [xsp+B8h] [xbp-A8h] BYREF
  _BYTE v42[12]; // [xsp+C8h] [xbp-98h] BYREF
  float v43; // [xsp+D4h] [xbp-8Ch] BYREF
  float v44; // [xsp+E4h] [xbp-7Ch] BYREF
  __int64 v45; // [xsp+F0h] [xbp-70h]

  v45 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = a2[9].n128_u64[1];
  v3 = *(v2 + 96);
  if ( *(v3 + 132) >= 1 )
  {
    v35 = a2 + 10;
    v6 = 0;
    v34 = a2[9].n128_u64[1];
    do
    {
      v7 = *(*(v3 + 120) + 8 * v6);
      if ( (String::contains(v7, "_effect_") & 1) != 0 )
      {
        v8 = String::indexOf(v7, "_effect_");
        String::substring(v7, v8 + 8, v41);
        Table = LogicDataTables::getTable(7);
        v10 = (*(*Table + 48LL))(Table, v41, 0);
        xMatrix44::xMatrix44(v37);
        v11 = a2[9].n128_u64[1];
        LODWORD(v12) = v11[69];
        LODWORD(v13) = v11[70];
        LODWORD(v14) = v11[71];
        Node::getTransformation(v7, 0, v42, v12, v13, v14);
        xMatrix44::createTRS(v42, &v43, &v44, v36);
        xMatrix44::multiply(v35, v36, v37);
        v15 = v38;
        v16 = -v39;
        v17 = (v40 * (1.0 / 0.6));
        EffectManager = RenderSystem::getEffectManager(a1[61]);
        v19 = EffectManager::addEffect(EffectManager, v10, v15, v16, v17, 0, 1, 0, 0, 0);
        if ( *(v2 + 172) )
        {
          v20 = a1[24];
          v21 = a1[25];
          v22 = v19;
          if ( v20 == v21 )
          {
            v23 = a1[23];
            v24 = v20 - v23;
            v25 = 0xAAAAAAAAAAAAAAABLL * ((v20 - v23) >> 3);
            if ( v25 + 1 > 0xAAAAAAAAAAAAAAALL )
              __abort();
            v26 = 0xAAAAAAAAAAAAAAABLL * ((v21 - v23) >> 3);
            v27 = 0xAAAAAAAAAAAAAAALL;
            if ( v26 > 0x555555555555554LL || ((v28 = 2 * v26, v28 >= v25 + 1) ? (v27 = v28) : (v27 = v25 + 1), v27) )
              v29 = ___Znwm(24 * v27);
            else
              v29 = 0;
            v30 = (v29 + 24 * v25);
            v31 = v29 + 24 * v27;
            *v30 = a2;
            v30[1] = v7;
            v32 = v30 + 3;
            v33 = v30 - v24;
            v30[2] = v22;
            if ( v24 >= 1 )
              __memcpy(v30 - v24, v23, v24);
            a1[23] = v33;
            a1[24] = v32;
            v2 = v34;
            a1[25] = v31;
            if ( v23 )
              ___ZdlPv(v23);
          }
          else
          {
            *v20 = a2;
            *(v20 + 1) = v7;
            *(v20 + 2) = v19;
            a1[24] = v20 + 24;
          }
        }
        String::~String(v41);
      }
      ++v6;
    }
    while ( v6 < *(v3 + 132) );
  }
}
// 8AB28C: variable 'v12' is possibly undefined
// 8AB28C: variable 'v13' is possibly undefined
// 8AB28C: variable 'v14' is possibly undefined
// 1C2580: using guessed type xMatrix44 *xMatrix44::xMatrix44(xMatrix44 *__hidden this);

//----- (00000000008D01B4) ----------------------------------------------------
__int64 __fastcall SceneRenderer::addCharacter(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        __int64 a6,
        char a7,
        char a8,
        float a9,
        float a10,
        float a11,
        float a12)
{
  __int64 DefaultSkin; // x23
  float v24; // s12
  __int64 v25; // x19
  __int64 v26; // x21
  _QWORD *v27; // x24
  char v28; // w26
  _QWORD *v29; // x8
  _QWORD *v30; // x9
  unsigned __int64 v31; // x8
  unsigned __int64 v32; // x9
  __int64 v33; // x0
  _QWORD *v34; // x22
  char *v35; // x2
  unsigned __int64 v36; // x8
  unsigned __int64 v37; // x9
  void *v38; // x22
  signed __int64 v39; // x23
  unsigned __int64 v40; // x25
  __int64 v41; // x26
  unsigned __int64 v42; // x8
  unsigned __int64 v43; // x8
  __int64 v44; // x0
  __int64 v45; // x9
  __int64 v46; // x26
  __int64 v47; // x27
  __int64 v48; // x25
  void *v49; // x23
  signed __int64 v50; // x24
  unsigned __int64 v51; // x25
  __int64 v52; // x26
  unsigned __int64 v53; // x8
  unsigned __int64 v54; // x8
  __int64 v55; // x0
  __int64 v56; // x9
  __int64 v57; // x25
  __int64 v58; // x26
  __int64 v59; // x22
  char v61; // [xsp+0h] [xbp-A0h] BYREF
  char v62[4]; // [xsp+4h] [xbp-9Ch] BYREF
  __int64 v63; // [xsp+8h] [xbp-98h] BYREF
  _QWORD v64[2]; // [xsp+10h] [xbp-90h] BYREF

  DefaultSkin = a3;
  v64[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !a3 )
    DefaultSkin = LogicCharacterData::getDefaultSkin(a2);
  v24 = *(Stage::sm_pInstance + 324) * 0.5;
  v25 = ___Znwm(0xB8u);
  SceneCharacter::SceneCharacter(v25, *(a1 + 488), *(a1 + 128), a2, DefaultSkin, a4, (a1 + 768), a6, v24);
  v26 = *(v25 + 40);
  sc3dWorldObject::setYaw(v26, a12);
  (*(*v26 + 32LL))(v26, a9 * 300.0, a10 * 300.0, a11 * 300.0);
  v27 = 0;
  v28 = a8 ^ 1;
  if ( a5 && (v28 & 1) == 0 )
  {
    v29 = *(a1 + 160);
    v30 = *(a1 + 168);
    if ( v29 == v30 )
    {
LABEL_8:
      v27 = 0;
    }
    else
    {
      while ( *v29 != a5 )
      {
        v29 += 3;
        if ( v30 == v29 )
          goto LABEL_8;
      }
      v27 = v29[1];
      Impostor::addObject(v27, v26);
    }
  }
  if ( !((v27 != 0) | v28 & 1) )
  {
    v62[0] = 0;
    v61 = 0;
    EnvironmentRenderer::getImpostorShader(DefaultSkin, v26, a7 & 1, v62, &v61, &v63);
    v33 = ___Znwm(0x118u);
    v34 = v33;
    if ( SHIDWORD(v63) >= 8 )
      v35 = v64[0];
    else
      v35 = v64;
    Impostor::Impostor(v33, *(a1 + 136), v35, *(*(a1 + 144) + 32LL));
    Impostor::addObject(v34, v26);
    *(v34[7] + 91LL) = 0;
    ImpostorAtlas::addImpostor(*(a1 + 144), v34, v62[0], v61);
    *(v25 + 176) = v34;
    v37 = *(a1 + 168);
    v36 = *(a1 + 176);
    if ( v37 >= v36 )
    {
      v49 = *(a1 + 160);
      v50 = v37 - v49;
      v51 = 0xAAAAAAAAAAAAAAABLL * ((v37 - v49) >> 3);
      v52 = 0xAAAAAAAAAAAAAAALL;
      if ( v51 + 1 > 0xAAAAAAAAAAAAAAALL )
        goto LABEL_48;
      v53 = 0xAAAAAAAAAAAAAAABLL * ((v36 - v49) >> 3);
      if ( v53 >= 0x555555555555555LL || ((v54 = 2 * v53, v54 >= v51 + 1) ? (v52 = v54) : (v52 = v51 + 1), v52) )
        v55 = ___Znwm(24 * v52);
      else
        v55 = 0;
      v56 = v55 + 24 * v51;
      v57 = v55 + 24 * v52;
      *v56 = v25;
      *(v56 + 8) = v34;
      v58 = v56 + 24;
      v59 = v56 - v50;
      *(v56 + 16) = 0;
      if ( v50 >= 1 )
        __memcpy((v56 - v50), v49, v50);
      *(a1 + 160) = v59;
      *(a1 + 168) = v58;
      *(a1 + 176) = v57;
      if ( v49 )
        ___ZdlPv(v49);
    }
    else
    {
      *v37 = v25;
      *(v37 + 8) = v34;
      *(v37 + 16) = 0;
      *(a1 + 168) = v37 + 24;
    }
    String::~String(&v63);
LABEL_44:
    sc3dWorldObject::setVisible(v26, 0);
    return v25;
  }
  v32 = *(a1 + 168);
  v31 = *(a1 + 176);
  if ( v32 < v31 )
  {
    *v32 = v25;
    *(v32 + 8) = 0;
    *(v32 + 16) = 0;
    *(a1 + 168) = v32 + 24;
    if ( !v27 )
      return v25;
    goto LABEL_44;
  }
  v38 = *(a1 + 160);
  v39 = v32 - v38;
  v40 = 0xAAAAAAAAAAAAAAABLL * ((v32 - v38) >> 3);
  v41 = 0xAAAAAAAAAAAAAAALL;
  if ( v40 + 1 > 0xAAAAAAAAAAAAAAALL )
LABEL_48:
    __abort();
  v42 = 0xAAAAAAAAAAAAAAABLL * ((v31 - v38) >> 3);
  if ( v42 >= 0x555555555555555LL || ((v43 = 2 * v42, v43 >= v40 + 1) ? (v41 = v43) : (v41 = v40 + 1), v41) )
    v44 = ___Znwm(24 * v41);
  else
    v44 = 0;
  v45 = v44 + 24 * v40;
  v46 = v44 + 24 * v41;
  v47 = v45 + 24;
  v48 = v45 - v39;
  *v45 = v25;
  *(v45 + 8) = 0;
  *(v45 + 16) = 0;
  if ( v39 >= 1 )
    __memcpy((v45 - v39), v38, v39);
  *(a1 + 160) = v48;
  *(a1 + 168) = v47;
  *(a1 + 176) = v46;
  if ( v38 )
    ___ZdlPv(v38);
  if ( v27 )
    goto LABEL_44;
  return v25;
}
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (0000000000908A98) ----------------------------------------------------
long double __fastcall SceneRenderer::setCameraParameters(__int64 a1, __int128 *a2, __int128 *a3, int a4)
{
  __int64 v7; // x0
  __int128 v9; // q1
  __int128 v10; // q2
  __int128 v11; // q3
  __int128 v12; // q1
  __int128 v13; // q2
  __int128 v14; // q3
  long double result; // q0
  __int128 v16; // q1
  __int128 v17; // q2
  __int128 v18; // q3
  _OWORD v19[2]; // [xsp+8h] [xbp-78h] BYREF
  long double v20; // [xsp+28h] [xbp-58h]
  __int128 v21; // [xsp+38h] [xbp-48h]
  __int64 v22; // [xsp+48h] [xbp-38h]

  v22 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v7 = *(a1 + 608);
  if ( v7 )
    (*(*v7 + 8LL))(v7);
  *(a1 + 608) = 0;
  v9 = a2[3];
  v10 = *a2;
  v11 = a2[1];
  *(a1 + 652) = a2[2];
  *(a1 + 668) = v9;
  *(a1 + 620) = v10;
  *(a1 + 636) = v11;
  v12 = a3[3];
  v13 = *a3;
  v14 = a3[1];
  *(a1 + 716) = a3[2];
  *(a1 + 732) = v12;
  *(a1 + 684) = v13;
  *(a1 + 700) = v14;
  getCameraCoordinateSystemTransformation(v19, a4);
  result = v20;
  v16 = v21;
  v17 = v19[0];
  v18 = v19[1];
  *(a1 + 576) = v20;
  *(a1 + 592) = v16;
  *(a1 + 544) = v17;
  *(a1 + 560) = v18;
  return result;
}
