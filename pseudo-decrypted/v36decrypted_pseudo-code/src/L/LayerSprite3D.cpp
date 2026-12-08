//
// Group: LayerSprite3D
// Total functions: 7
//

//----- (0000000000197674) ----------------------------------------------------
__int64 __fastcall LayerSprite3D::setOutlineWidth(__int64 result, float a2)
{
  __int64 v2; // x9

  v2 = *(result + 96);
  *(result + 95) = 1;
  *(result + 128) = a2;
  *(v2 + 8) = vcvtps_s32_f32(a2);
  return result;
}

//----- (0000000000266598) ----------------------------------------------------
// Alternative name is '_ZN13LayerSprite3DD1Ev'
double __fastcall LayerSprite3D::~LayerSprite3D(__int64 a1)
{
  char *v1; // x20
  void *v3; // x21
  void *v4; // x21
  __int128 v6; // [xsp+0h] [xbp-30h] BYREF

  v1 = *(a1 + 96);
  *a1 = off_D5BC80;
  if ( v1 )
  {
    v3 = *(v1 + 2);
    if ( v3 )
    {
      RenderTarget::~RenderTarget(*(v1 + 2));
      ___ZdlPv(v3);
    }
    v4 = *(v1 + 48);
    *(v1 + 2) = 0;
    if ( v4 )
    {
      RenderTarget::~RenderTarget(v4);
      ___ZdlPv(v4);
    }
    v1[4] = 0;
    *(v1 + 2) = 0;
    *(v1 + 2) = 0;
    *v1 = 16843009;
    *(v1 + 344) = 0u;
    *(v1 + 360) = 0u;
    *(v1 + 376) = 0u;
    RenderQueue::~RenderQueue((v1 + 24));
    ___ZdlPv(v1);
  }
  *(a1 + 92) = 65793;
  *(a1 + 96) = 0;
  Rect::Rect(&v6, 0.0, 0.0, -1.0, -1.0);
  *(a1 + 104) = v6;
  Rect::~Rect(&v6);
  *(a1 + 120) = 0;
  *(a1 + 128) = 0;
  *(a1 + 136) = 0;
  *(a1 + 144) = 1065353216;
  Rect::~Rect((a1 + 104));
  return Sprite::~Sprite(a1);
}
// D5BC80: using guessed type void (__fastcall *off_D5BC80[2])(LayerSprite3D *__hidden this);

//----- (0000000000492230) ----------------------------------------------------
_QWORD *__fastcall LayerSprite3D::setViewport(__int64 a1, __int64 a2)
{
  __int128 v5; // [xsp+0h] [xbp-20h] BYREF

  Rect::Rect(&v5);
  DisplayObject::getBounds(a2, *(a2 + 48), &v5, 0);
  *(a1 + 104) = v5;
  return Rect::~Rect(&v5);
}

//----- (000000000055796C) ----------------------------------------------------
float *__fastcall LayerSprite3D::setOutlineColor(float *result, float a2, float a3, float a4, float a5)
{
  result[33] = a2;
  result[34] = a3;
  result[35] = a4;
  result[36] = a5;
  return result;
}

//----- (00000000006E7370) ----------------------------------------------------
__int64 __fastcall LayerSprite3D::render(__int64 a1, float32x2_t *a2, unsigned __int8 *a3, int a4, long double a5)
{
  long double v5; // q8
  long double v6; // q10
  long double v7; // q11
  __int64 v13; // x0
  char v14; // w23
  float32x2_t v18; // d7
  float v24; // s0
  float32x2_t v25; // d4
  float v26; // s5
  float32x2_t v27; // d18
  float32x2_t v28; // d6
  float32x2_t v29; // d18
  int v30; // s1
  float v31; // s12
  unsigned __int64 v32; // d16
  float v33; // s8
  float v34; // s4
  __int64 v35; // x19
  long double v36; // q1
  long double v37; // q2
  __int64 v38; // x26
  float v39; // s10
  __int64 v40; // x23
  int v41; // w1
  float *CameraTransformation; // x25
  float *Camera; // x0
  __int64 v44; // x23
  int v45; // w1
  float *v46; // x25
  float *v47; // x0
  __int64 v48; // x23
  float v49; // s9
  float v50; // s10
  _QWORD **v51; // x24
  int v52; // w0
  float32x2_t *v53; // x23
  char *v54; // x24
  int v55; // w0
  __int64 v56; // x8
  int *v57; // x25
  int v58; // w23
  int v59; // w24
  float v60; // s14
  float v61; // s13
  unsigned int v62; // w14
  unsigned int v63; // w28
  unsigned int v64; // w26
  unsigned int v65; // w27
  unsigned int v66; // kr00_4
  unsigned int v67; // w13
  int v68; // w22
  float v69; // s0
  float v70; // s1
  int v71; // w8
  float32x2_t v72; // d0
  float32x2_t v73; // d1
  __int64 v74; // x21
  _QWORD **ChildrenArray; // x22
  int NumChildren; // w0
  unsigned int v77; // w21
  unsigned int *Shader; // x21
  int UniformLocationNoError; // w0
  long double v80; // q0
  long double v81; // q1
  long double v82; // q2
  long double v83; // q3
  int v84; // w0
  long double v85; // q0
  long double v86; // q1
  float v87; // s2
  __int64 v88; // x25
  unsigned int v89; // w21
  int v90; // w24
  unsigned int TexId; // w0
  unsigned int v92; // w23
  unsigned int v93; // w22
  __int64 v94; // x0
  unsigned int v95; // w24
  __int64 v96; // x0
  __int64 v97; // x0
  __int64 v98; // x1
  __int64 v99; // x0
  __int64 v100; // x8
  int v101; // w11
  _DWORD *v102; // x8
  __int64 v103; // x8
  int v104; // w11
  _DWORD *v105; // x8
  __int64 v106; // x8
  int v107; // w11
  _DWORD *v108; // x8
  __int64 v109; // x8
  int v110; // w11
  _DWORD *v111; // x8
  __int16 v112; // [xsp+8h] [xbp-158h]
  unsigned __int64 v113; // [xsp+10h] [xbp-150h]
  float32x2_t v114; // [xsp+20h] [xbp-140h]
  unsigned __int8 v115; // [xsp+20h] [xbp-140h]
  unsigned __int64 v116; // [xsp+20h] [xbp-140h]
  _DWORD v117[4]; // [xsp+30h] [xbp-130h] BYREF
  __int128 v118; // [xsp+40h] [xbp-120h] BYREF
  __int128 v119; // [xsp+50h] [xbp-110h]
  __int128 v120; // [xsp+60h] [xbp-100h]
  unsigned __int64 v121; // [xsp+70h] [xbp-F0h]
  __int64 v122; // [xsp+78h] [xbp-E8h]
  float32x4_t v123[4]; // [xsp+88h] [xbp-D8h] BYREF
  unsigned int v124; // [xsp+D8h] [xbp-88h] BYREF
  char v125[4]; // [xsp+DCh] [xbp-84h] BYREF

  v13 = (*(*a1 + 200LL))(a1);
  if ( *(v13 + 352) )
  {
LABEL_2:
    v14 = 1;
    return v14 & 1;
  }
  _D1.n64_u64[0] = a2[1].n64_u64[0];
  _S17 = *(a1 + 36);
  v18.n64_u64[0] = vmla_n_f32(vmul_n_f32(_D1, *(a1 + 28)), a2->n64_u64[0], *(a1 + 24)).n64_u64[0];
  __asm { FMLA            S16, S17, V1.S[1] }
  v24 = *(v13 + 324);
  v25.n64_u64[0] = vmla_n_f32(vmul_n_f32(a2->n64_u64[0], *(a1 + 16)), _D1, *(a1 + 20)).n64_u64[0];
  v26 = vmlas_n_f32(vmuls_n_f32(*(a1 + 32), COERCE_FLOAT(a2->n64_u64[0])), _S17, _D1.n64_f32[0]) + a2[2].n64_f32[0];
  v27.n64_u64[0] = vmul_n_f32(v25, *(a1 + 104)).n64_u64[0];
  v28.n64_u64[0] = vmla_n_f32(vmul_n_f32(v25, *(a1 + 112)), v18, *(a1 + 116)).n64_u64[0];
  v25.n64_f32[0] = -a2[2].n64_f32[1] - _S16;
  v29.n64_u64[0] = vmla_n_f32(v27, v18, *(a1 + 108)).n64_u64[0];
  v30 = *(v13 + 484);
  v31 = truncf((v24 * *(v13 + 488)) + 0.5);
  v32 = vsub_f32(v28, v29).n64_u64[0];
  v33 = *(&v32 + 1);
  v34 = (v25.n64_f32[0] - v28.n64_f32[1]) + v31;
  v35 = v13;
  v14 = 0;
  *(a1 + 120) = v29.n64_f32[0] + v26;
  *(a1 + 124) = v34;
  if ( (v34 + *(&v32 + 1)) > 0.0
    && (v28.n64_f32[0] + v26) > 0.0
    && (v29.n64_f32[0] + v26) < truncf((v24 * v30) + 0.5)
    && v34 < v31 )
  {
    v114.n64_u64[0] = v32;
    if ( Sprite::getNumChildren(a1) >= 1 )
    {
      v38 = 0;
      v39 = v114.n64_f32[0] / v33;
      if ( *&a5 > 0.0 )
      {
        do
        {
          v40 = *(*(a1 + 72) + 8 * v38);
          if ( *(v40 + 172) || *(v40 + 248) )
            Sprite3D::updateAnimation(*(*(a1 + 72) + 8 * v38), a5, v36, v37);
          v41 = *(v40 + 256);
          if ( (v41 & 0x80000000) == 0 )
          {
            CameraTransformation = Scene::getCameraTransformation(v40 + 104, v41);
            Camera = Scene::getCamera(v40 + 104, *(v40 + 256));
            Camera3D::getProjection(Camera, v123, v39);
            Sprite3D::updateUniforms(v40, CameraTransformation, v123, -1);
          }
          ++v38;
        }
        while ( v38 < Sprite::getNumChildren(a1) );
      }
      else
      {
        do
        {
          v44 = *(*(a1 + 72) + 8 * v38);
          v45 = *(v44 + 256);
          if ( (v45 & 0x80000000) == 0 )
          {
            v46 = Scene::getCameraTransformation(v44 + 104, v45);
            v47 = Scene::getCamera(v44 + 104, *(v44 + 256));
            Camera3D::getProjection(v47, v123, v39);
            Sprite3D::updateUniforms(v44, v46, v123, -1);
          }
          ++v38;
        }
        while ( v38 < Sprite::getNumChildren(a1) );
      }
    }
    if ( !*(a1 + 93) )
    {
      v72.n64_u64[0] = *(a1 + 120);
      v73.n64_u64[0] = vrnd_f32(v114).n64_u64[0];
      v118 = ZN9xMatrix448identityE;
      v119 = xmmword_BA4EC4;
      v120 = xmmword_BA4ED4;
      v122 = 0x3F80000000000000LL;
      *&v118 = v114.n64_f32[0] / v73.n64_f32[0];
      *(&v119 + 1) = v33 / v73.n64_f32[1];
      v121 = vdiv_f32(vmla_f32(vsub_f32(v114, v73), 0x4000000040000000LL, vsub_f32(v72, vrnd_f32(v72))), v73).n64_u64[0];
      v113 = vcvt_s32_f32(v72).n64_u64[0];
      v116 = vcvt_s32_f32(v114).n64_u64[0];
      *(*(a1 + 96) + 232LL) = &v118;
      Stage::start3D(v35);
      __glGetIntegerv(2978, v117);
      Renderer::setViewport(v113, HIDWORD(v113), v116, HIDWORD(v116));
      v74 = *(a1 + 96);
      ChildrenArray = Sprite::getChildrenArray(a1);
      NumChildren = Sprite::getNumChildren(a1);
      v14 = PreRenderedTexture::render(v74, ChildrenArray, NumChildren);
      Renderer::setViewport(v117[0], v117[1], v117[2], v117[3]);
      Stage::end3D(v35);
      return v14 & 1;
    }
    v48 = *(a1 + 96);
    v49 = *(a1 + 120);
    v50 = *(a1 + 124);
    v51 = Sprite::getChildrenArray(a1);
    v52 = Sprite::getNumChildren(a1);
    if ( (PreRenderedTexture::updateSubViewport(v48, v51, v52, v49, v50, v114.n64_f32[0], v33) & 1) == 0
      || *(a1 + 94)
      && (Stage::start3D(v35),
          v53 = *(a1 + 96),
          v54 = Sprite::getChildrenArray(a1),
          v55 = Sprite::getNumChildren(a1),
          LOBYTE(v53) = PreRenderedTexture::updateRenderTarget(v53, v54, v55, v114.n64_f32[0], v33),
          Stage::end3D(v35),
          (v53 & 1) == 0) )
    {
      v14 = 0;
      return v14 & 1;
    }
    if ( !*(a1 + 92) )
      goto LABEL_2;
    v56 = *(a1 + 96);
    v57 = *(v56 + 16);
    v58 = *v57;
    if ( *v57 < 1 )
      goto LABEL_2;
    v59 = v57[1];
    if ( v59 < 1 )
      goto LABEL_2;
    v60 = *(v56 + 352);
    v61 = *(v56 + 356);
    v62 = a3[3] * *(a1 + 12);
    v63 = a3[4] + *(a1 + 13);
    v64 = a3[5] + *(a1 + 14);
    v65 = a3[6] + *(a1 + 15);
    v66 = a3[2] * *(a1 + 11);
    v67 = a3[1] * *(a1 + 10) / 0xFF;
    v68 = (*a3 * *(a1 + 9) / 0xFF);
    v69 = *(a1 + 120) + *(v56 + 344);
    v70 = *(a1 + 124) + *(v56 + 348);
    *&v7 = roundf(v69);
    *&v6 = roundf((v31 - v61) - v70);
    *&v5 = roundf(v69 + v60);
    *&a5 = roundf(v31 - v70);
    v115 = v62 / 0xFF;
    v112 = v67;
    if ( v64 + v63 + v65 )
    {
      if ( v63 >= 0xFF )
        LOBYTE(v63) = -1;
      if ( v64 >= 0xFF )
        LOBYTE(v64) = -1;
      v71 = a4 | 3;
      if ( v65 >= 0xFF )
        LOBYTE(v65) = -1;
    }
    else
    {
      v71 = (v68 + v67 + (v66 / 0xFF) + (v62 / 0xFF) != 1020) | a4;
    }
    v77 = *(a1 + 40) | v71;
    v125[0] = 0;
    if ( (Stage::shapeStart(v35, (v57 + 4), v77, v125, v7, v6, v5, a5) & 1) == 0 )
      goto LABEL_2;
    if ( *(a1 + 95) )
    {
      Shader = Stage::getShader(v35, v77 & 0x7F);
      Stage::bindShader(v35, Shader);
      UniformLocationNoError = Shader::getUniformLocationNoError(Shader);
      if ( (UniformLocationNoError & 0x80000000) == 0 )
      {
        LODWORD(v80) = *(a1 + 132);
        LODWORD(v81) = *(a1 + 136);
        LODWORD(v82) = *(a1 + 140);
        LODWORD(v83) = *(a1 + 144);
        Shader::setUniformVector4(v80, v81, v82, v83, Shader, UniformLocationNoError);
      }
      v84 = Shader::getUniformLocationNoError(Shader);
      if ( (v84 & 0x80000000) == 0 )
      {
        v87 = *(a1 + 128);
        *&v85 = v87 / v57[5];
        *&v86 = v87 / v57[6];
        Shader::setUniformVector2(v85, v86, Shader, v84);
      }
    }
    v88 = *(*(a1 + 96) + 384LL);
    v124 = 0;
    v89 = 0xFFFF * v60 / v58;
    v90 = 0xFFFF * v61 / v59;
    if ( v88 )
    {
      __glActiveTexture(33985);
      __glGetIntegerv(32873, &v124);
      TexId = GLImage::getTexId(v88 + 16);
      __glBindTexture(3553, TexId);
      __glActiveTexture(33984);
    }
    v92 = v63 | (v64 << 8) | (v65 << 16);
    v93 = v68 | ((v112 & 0x1FF) << 8) | ((v66 / 0xFF) << 16) & 0xFFFFFF | (v115 << 24);
    Stage::addQuad(v35);
    v94 = *(v35 + 1936);
    v95 = v90 << 16;
    if ( v94 )
    {
      (*(*v94 + 8LL))(v94, v95, v93, v92, v7, v6);
      v96 = *(v35 + 1936);
      if ( v96 )
      {
        (*(*v96 + 8LL))(v96, 0, v93, v92, v7, a5);
        v97 = *(v35 + 1936);
        v98 = v95 + v89;
        if ( v97 )
        {
          (*(*v97 + 8LL))(v97, v98, v93, v92, v5, v6);
          v99 = *(v35 + 1936);
          if ( v99 )
          {
            (*(*v99 + 8LL))(v99, v89, v93, v92, v5, a5);
            if ( v88 )
              goto LABEL_56;
            goto LABEL_55;
          }
LABEL_54:
          v109 = *(v35 + 452);
          v110 = v109 + 1;
          v111 = (*(v35 + 440) + 20 * v109);
          *(v35 + 452) = v110;
          *v111 = LODWORD(v5);
          v111[1] = LODWORD(a5);
          v111[2] = v89;
          v111[3] = v93;
          v111[4] = v92;
          if ( v88 )
          {
LABEL_56:
            Stage::renderBuckets(v35);
LABEL_57:
            if ( v88 )
            {
              __glActiveTexture(33985);
              __glBindTexture(3553, v124);
              __glActiveTexture(33984);
            }
            goto LABEL_2;
          }
LABEL_55:
          if ( !*(a1 + 95) )
            goto LABEL_57;
          goto LABEL_56;
        }
LABEL_53:
        v106 = *(v35 + 452);
        v107 = v106 + 1;
        v108 = (*(v35 + 440) + 20 * v106);
        *(v35 + 452) = v107;
        *v108 = LODWORD(v5);
        v108[1] = LODWORD(v6);
        v108[2] = v98;
        v108[3] = v93;
        v108[4] = v92;
        goto LABEL_54;
      }
    }
    else
    {
      v100 = *(v35 + 452);
      v101 = v100 + 1;
      v102 = (*(v35 + 440) + 20 * v100);
      *(v35 + 452) = v101;
      *v102 = LODWORD(v7);
      v102[1] = LODWORD(v6);
      v102[2] = v95;
      v102[3] = v93;
      v102[4] = v92;
    }
    v103 = *(v35 + 452);
    LODWORD(v98) = v95 + v89;
    v104 = v103 + 1;
    v105 = (*(v35 + 440) + 20 * v103);
    *(v35 + 452) = v104;
    *v105 = LODWORD(v7);
    v105[1] = LODWORD(a5);
    v105[2] = 0;
    v105[3] = v93;
    v105[4] = v92;
    goto LABEL_53;
  }
  return v14 & 1;
}
// 6E752C: variable 'v36' is possibly undefined
// 6E752C: variable 'v37' is possibly undefined
// 6E78C0: variable 'v7' is possibly undefined
// 6E78C0: variable 'v6' is possibly undefined
// 6E78C0: variable 'v5' is possibly undefined
// 6E7930: variable 'v80' is possibly undefined
// 6E7930: variable 'v81' is possibly undefined
// 6E7930: variable 'v82' is possibly undefined
// 6E7930: variable 'v83' is possibly undefined
// 6E7968: variable 'v85' is possibly undefined
// 6E7968: variable 'v86' is possibly undefined
// 17F470: using guessed type __int64 __fastcall __glActiveTexture(_QWORD);
// 17FA10: using guessed type __int64 __fastcall __glGetIntegerv(_QWORD, _QWORD);
// 182C20: using guessed type __int64 __fastcall __glBindTexture(_QWORD, _QWORD);
// BA4EB4: using guessed type __int128 ZN9xMatrix448identityE;
// BA4EC4: using guessed type __int128 xmmword_BA4EC4;
// BA4ED4: using guessed type __int128 xmmword_BA4ED4;
// BA4EE4: using guessed type __int128 xmmword_BA4EE4;

//----- (000000000086B29C) ----------------------------------------------------
// Alternative name is '_ZN13LayerSprite3DC1EbiP8Material'
__int64 __fastcall LayerSprite3D::LayerSprite3D(__int64 a1, char a2, int a3, __int64 a4)
{
  __int64 v8; // x23
  char v9; // w22
  __int64 v10; // x24
  __int64 result; // x0
  __int64 v12; // x21
  __int128 v13; // [xsp+0h] [xbp-40h] BYREF

  Sprite::Sprite(a1);
  *a1 = off_D5BC80;
  Rect::Rect((a1 + 104));
  *(a1 + 92) = 65793;
  *(a1 + 96) = 0;
  Rect::Rect(&v13, 0.0, 0.0, -1.0, -1.0);
  *(a1 + 104) = v13;
  Rect::~Rect(&v13);
  *(a1 + 120) = 0;
  *(a1 + 128) = 0;
  *(a1 + 136) = 0;
  *(a1 + 144) = 1065353216;
  v8 = ___Znwm(0x188u);
  RenderQueue::RenderQueue(v8 + 24);
  *(v8 + 4) = 0;
  *(v8 + 8) = 0;
  *(v8 + 16) = 0;
  *v8 = 16843009;
  *(v8 + 344) = 0u;
  *(v8 + 360) = 0u;
  *(v8 + 376) = 0u;
  v9 = a2 & 1;
  v10 = ___Znwm(0xA0u);
  result = RenderTarget::RenderTarget(v10, v9, a3, 0, 1, 0);
  *(v8 + 16) = v10;
  if ( a4 )
  {
    *(v8 + 376) = a4;
    v12 = ___Znwm(0xA0u);
    result = RenderTarget::RenderTarget(v12, v9, a3, 0, 1, 0);
    *(v8 + 384) = v12;
  }
  *(a1 + 96) = v8;
  return result;
}
// D5BC80: using guessed type void (__fastcall *off_D5BC80[2])(LayerSprite3D *__hidden this);

//----- (000000000094C50C) ----------------------------------------------------
void __fastcall LayerSprite3D::~LayerSprite3D(void *a1)
{
  LayerSprite3D::~LayerSprite3D(a1);
  ___ZdlPv(a1);
}
