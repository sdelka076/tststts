//
// Group: HeroSprite
// Total functions: 18
//

//----- (000000000018F46C) ----------------------------------------------------
long double __fastcall HeroSprite::setModelTransformation(__int64 a1, int a2, long double *a3)
{
  long double result; // q0
  __int128 v4; // q1
  long double v5; // q2
  __int128 v6; // q3
  __int64 v7; // x8

  result = a3[2];
  v4 = *(a3 + 3);
  v5 = *a3;
  v6 = *(a3 + 1);
  v7 = *(a1 + 176) + (a2 << 6);
  *(v7 + 32) = result;
  *(v7 + 48) = v4;
  *v7 = v5;
  *(v7 + 16) = v6;
  return result;
}

//----- (0000000000273F90) ----------------------------------------------------
_QWORD *__fastcall HeroSprite::saveAnimation(_QWORD *result, int a2, int a3)
{
  long double v3; // q9
  double v4; // d12
  __int64 v5; // x22
  __int64 v6; // x19
  float32x4_t v7; // q0
  double v8; // d1
  float32x4_t v9; // q0
  __int64 v10; // x20
  double v11; // d2
  long double v12; // q3
  __int64 Animation; // x0
  int v14; // w1
  float v15; // s8
  float v16; // s13
  int v17; // s9
  __int64 v18; // x0
  __int64 **v19; // x23
  __int64 **v20; // x24
  float v21; // s9
  __int64 *v22; // t1
  __int64 v23; // x8
  float v24; // s11
  float v25; // s14
  float v26; // s15
  float v27; // s10
  float v28; // s12
  double v29; // d1
  double v30; // d2
  long double v31; // q3
  float *v32; // x9
  float v33; // s1
  float v34; // s3
  float v35; // s5
  float v36; // s2
  float v37; // s1
  float v38; // s3
  __int64 v39; // x8
  __int64 **v40; // x23
  __int64 **v41; // x24
  __int64 *v42; // t1
  double v43; // d1
  double v44; // d2
  long double v45; // q3
  float v46; // [xsp+8h] [xbp-D8h]
  float v47; // [xsp+Ch] [xbp-D4h]
  int v48; // [xsp+28h] [xbp-B8h] BYREF
  __int16 v49; // [xsp+2Ch] [xbp-B4h]
  char v50; // [xsp+2Eh] [xbp-B2h]
  __int128 v51; // [xsp+30h] [xbp-B0h] BYREF
  __int64 v52; // [xsp+40h] [xbp-A0h]
  float32x4_t v53; // [xsp+50h] [xbp-90h] BYREF
  __int64 v54; // [xsp+68h] [xbp-78h]

  v54 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( (*(result + 59) & 0x80000000) == 0 )
  {
    v5 = *(result + 100);
    *(result + 25) = a2;
    *(result + 26) = a3;
    v6 = result;
    *(result + 27) = a3 * 0.0013021;
    Rect::Rect(&v53);
    v7.n128_u64[0] = *(v6 + 100);
    HIDWORD(v8) = -1090519040;
    v7.n128_u64[1] = v7.n128_u64[0];
    v9 = vmulq_f32(v7, xmmword_B99910);
    v53 = v9;
    *(*(v6 + 200) + 104LL) = v9;
    v9.n128_u32[0] = *(v6 + 100);
    LODWORD(v8) = *(v6 + 104);
    v10 = Stage::sm_pInstance;
    Stage::init(Stage::sm_pInstance, 0, 0, v9.n128_f32[0], *&v8, v9.n128_f64[0], v8, v11, v12);
    LODWORD(v4) = 1.0;
    Stage::setPointSize(v10, v4);
    PreRenderedTexture::setClipToScreenEnabled(*(*(v6 + 200) + 96LL), 0);
    Animation = Animator::getAnimation(*(**(v6 + 248) + 32LL), *(v6 + 236));
    v14 = *(v6 + 240);
    v15 = *(Animation + 36);
    v16 = *(Animation + 40);
    v17 = *(*(Animation + 16) + 20LL);
    if ( (v14 & 0x80000000) == 0 )
    {
      v18 = Animator::getAnimation(*(**(v6 + 248) + 32LL), v14);
      v16 = (*(v18 + 40) + v16) - *(v18 + 36);
    }
    v19 = *(v6 + 248);
    v20 = *(v6 + 256);
    v21 = v17;
    while ( v20 != v19 )
    {
      v22 = *v19++;
      Animator::stopAnimation(v22[4], *(v6 + 236), 0.0);
      HeroSprite::HeroEntry::changeAnimationTo(v22, *(v6 + 236), *(v6 + 240), 0.0);
    }
    *&v3 = 1.0 / v21;
    v47 = DisplayObject::getX(v6);
    v46 = DisplayObject::getY(v6);
    DisplayObject::setXY(v6, *(v6 + 100) * 0.5, *(v6 + 104) * 0.5);
    v23 = *(v6 + 200);
    *(v23 + 92) = 0;
    if ( v15 >= v16 )
    {
      v26 = 3.4028e38;
      v27 = -3.4028e38;
      v24 = -3.4028e38;
      v25 = 3.4028e38;
    }
    else
    {
      v24 = -3.4028e38;
      v25 = 3.4028e38;
      v26 = 3.4028e38;
      v27 = -3.4028e38;
      v28 = v15;
      do
      {
        HeroSprite::updateAnimation(v6, v3);
        HeroSprite::updateFace(v6, v3, v29, v30, v31);
        v52 = 0;
        v48 = -1;
        v49 = 0;
        v51 = xmmword_B99510;
        v50 = 0;
        (*(*v6 + 16LL))(v6, &v51, &v48, 1, 0.0);
        v23 = *(v6 + 200);
        v28 = v28 + 1.0;
        v32 = *(v23 + 96);
        v33 = v32[86];
        v34 = v32[87];
        v35 = fminf(v25, v33);
        v36 = fminf(v26, v34);
        v37 = fmaxf(v24, v32[88] + v33);
        v38 = fmaxf(v27, v32[89] + v34);
        if ( (v37 - v35) <= 8192.0 && (v38 - v36) <= 8192.0 )
        {
          v27 = v38;
          v24 = v37;
          v26 = v36;
          v25 = v35;
        }
      }
      while ( v28 < v16 );
      LODWORD(v4) = 1.0;
    }
    *(v23 + 92) = 1;
    DisplayObject::setXY(v6, v47, v46);
    v39 = *(*(v6 + 200) + 96LL);
    *(v39 + 4) = 1;
    *(v39 + 360) = v25;
    *(v39 + 364) = v26;
    *(v39 + 368) = ceilf(v24 - v25);
    *(v39 + 372) = ceilf(v27 - v26);
    v40 = *(v6 + 248);
    v41 = *(v6 + 256);
    *(v6 + 100) = v5;
    *(v6 + 108) = 1065353216;
    while ( v41 != v40 )
    {
      v42 = *v40++;
      Animator::stopAnimation(v42[4], *(v6 + 236), 0.0);
      HeroSprite::HeroEntry::changeAnimationTo(v42, *(v6 + 236), *(v6 + 240), 0.0);
    }
    while ( v15 < v16 )
    {
      HeroSprite::updateAnimation(v6, v3);
      HeroSprite::updateFace(v6, v3, v43, v44, v45);
      v15 = v15 + *&v4;
    }
    *(*(*(v6 + 200) + 96LL) + 4LL) = 0;
    return Rect::~Rect(&v53);
  }
  return result;
}
// 274040: variable 'v11' is possibly undefined
// 274040: variable 'v12' is possibly undefined
// 274050: variable 'v4' is possibly undefined
// 274160: variable 'v3' is possibly undefined
// 27416C: variable 'v29' is possibly undefined
// 27416C: variable 'v30' is possibly undefined
// 27416C: variable 'v31' is possibly undefined
// 2742D8: variable 'v43' is possibly undefined
// 2742D8: variable 'v44' is possibly undefined
// 2742D8: variable 'v45' is possibly undefined
// B99510: using guessed type __int128 xmmword_B99510;
// B99910: using guessed type __int128 xmmword_B99910;
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (00000000002A6C34) ----------------------------------------------------
bool __fastcall HeroSprite::isViewportVisible(
        float32x2_t *a1,
        double a2,
        double a3,
        double a4,
        int32x4_t a5,
        int32x4_t a6)
{
  float v6; // s2
  float32x2_t *v7; // x9
  unsigned __int64 v8; // d0
  float32x4_t v9; // q1
  float32x2_t v10; // d4
  float32x4_t v11; // q5
  float32x2_t v12; // d6
  int32x2_t v14; // d2
  unsigned __int64 v15; // x10
  float v16; // s6
  float v17; // s16
  float v18; // s2
  float v19; // s7
  float v20; // s3
  _BOOL8 result; // x0
  float v30; // s7

  if ( a1 )
  {
    a6.n128_u64[0] = 1065353216;
    a5.n128_u64[0] = 0x3F80000000000000LL;
    v6 = 0.0;
    v7 = a1;
    LODWORD(v8) = 0;
    while ( v7[1].n64_u8[0] )
    {
      v15 = v7[6].n64_u64[0];
      if ( !v15 && v7 != *(Stage::sm_pInstance + 216) )
        break;
      v9 = vzip1q_s32(a6, a6);
      v10.n64_u64[0] = v7[2].n64_u64[0];
      v11.n128_u64[0] = v7[3].n64_u64[0];
      v12.n64_u64[0] = v7[4].n64_u64[0];
      a5 = vzip1q_s32(a5, a5);
      v7 = v7[6].n64_u64[0];
      *&a6.n128_i8[8] = v10;
      v11.n128_u64[1] = v11.n128_u64[0];
      _Q1 = vmlaq_f32(vmulq_f32(a6, v9), a5, v11);
      v8 = vadd_f32(vmla_n_f32(vmul_n_f32(v10, *&v8), v11.n128_u64[0], v6), v12).n64_u64[0];
      v14.n64_u64[0] = vextq_s8(_Q1, _Q1, 8u).n128_u64[0];
      a5.n128_u64[0] = vzip2_s32(_Q1.n128_u64[0], v14).n64_u64[0];
      a6.n128_u64[0] = vzip1_s32(_Q1.n128_u64[0], v14).n64_u64[0];
      v6 = *(&v8 + 1);
      if ( !v15 )
        goto LABEL_10;
    }
    return 0;
  }
  _Q1 = xmmword_B99510;
  v8 = 0;
LABEL_10:
  v16 = *(Stage::sm_pInstance + 324);
  v17 = *(Stage::sm_pInstance + 60);
  v18 = a1[12].n64_f32[1];
  v19 = a1[13].n64_f32[0];
  if ( v16 == 0.0 )
    v16 = 0.1;
  v20 = v18 * -0.5;
  _S4 = v19 * -0.5;
  __asm { FMLA            S5, S4, V1.S[2] }
  if ( _S5 >= (*(Stage::sm_pInstance + 64) + (*(Stage::sm_pInstance + 484) - ((*(Stage::sm_pInstance + 64) + v17) / v16))) )
    return 0;
  _S5 = v18 * 0.5;
  _S2 = v19 * 0.5;
  result = 0;
  if ( ((*&v8 + (_S5 * _Q1.n128_f32[0])) + ((v19 * 0.5) * _Q1.n128_f32[2])) > -v17 )
  {
    v30 = *(Stage::sm_pInstance + 68);
    if ( ((*(&v8 + 1) + (v20 * _Q1.n128_f32[1])) + (_S4 * _Q1.n128_f32[3])) < (*(Stage::sm_pInstance + 72)
                                                                             + (*(Stage::sm_pInstance + 488)
                                                                              - ((*(Stage::sm_pInstance + 72) + v30)
                                                                               / v16))) )
    {
      __asm
      {
        FMLA            S0, S5, V1.S[1]
        FMLA            S0, S2, V1.S[3]
      }
      return _S0 > -v30;
    }
  }
  return result;
}
// B99510: using guessed type __int128 xmmword_B99510;
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (00000000002C5390) ----------------------------------------------------
void __fastcall HeroSprite::addHero(_QWORD *a1, __int64 a2, __int64 a3, char a4)
{
  __int64 v8; // x19
  __int64 *v9; // x8
  __int64 *v10; // x9
  _BYTE *v11; // x21
  signed __int64 v12; // x22
  __int64 v13; // x24
  __int64 v14; // x8
  unsigned __int64 v15; // x8
  unsigned __int64 v16; // x25
  char *v17; // x23
  __int64 *v18; // x27
  _QWORD *v19; // x27
  char *v20; // x8
  char *v21; // x9
  __int64 v22; // x0
  _BYTE *v23; // x21
  signed __int64 v24; // x22
  __int64 v25; // x24
  __int64 v26; // x9
  unsigned __int64 v27; // x9
  unsigned __int64 v28; // x25
  char *v29; // x23
  char *v30; // x8
  char *v31; // x24
  _OWORD *v32; // x25
  int v33; // w21
  _QWORD *v34; // x22
  int v35; // w27
  int v36; // w23
  __int64 Mesh; // x0
  __int64 v38; // x24
  int v39; // w25
  int v40; // w8
  __int64 v41; // x22
  __int64 *v42; // x0
  __int64 v43; // x8
  __int64 v44; // x22
  __int64 v45; // x22
  float32x4_t v46; // q0
  char v47; // w1
  float32x4_t v48; // [xsp+0h] [xbp-A0h] BYREF
  _QWORD v49[2]; // [xsp+18h] [xbp-88h] BYREF
  int v50[4]; // [xsp+28h] [xbp-78h] BYREF
  _BYTE v51[16]; // [xsp+38h] [xbp-68h] BYREF
  __int64 v52; // [xsp+48h] [xbp-58h]

  v52 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v8 = ___Znwm(0x88u);
  String::String(v51, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9595);
  HeroSprite::HeroEntry::HeroEntry(v8, a2, a3, a4 & 1, 0, v51);
  String::~String(v51);
  v10 = a1[32];
  v9 = a1[33];
  if ( v10 != v9 )
  {
    *v10 = v8;
    a1[32] = v10 + 1;
    goto LABEL_17;
  }
  v11 = a1[31];
  v12 = v10 - v11;
  v13 = (v10 - v11) >> 3;
  if ( (v13 + 1) >> 61 )
    goto LABEL_27;
  v14 = v9 - v11;
  if ( (v14 >> 3) > 0xFFFFFFFFFFFFFFELL )
  {
    v16 = 0x1FFFFFFFFFFFFFFFLL;
  }
  else
  {
    v15 = v14 >> 2;
    if ( v15 >= v13 + 1 )
      v16 = v15;
    else
      v16 = v13 + 1;
    if ( !v16 )
    {
      v17 = 0;
      goto LABEL_13;
    }
    if ( v16 >> 61 )
LABEL_27:
      __abort();
  }
  v17 = ___Znwm(8 * v16);
LABEL_13:
  v18 = &v17[8 * v13];
  *v18 = v8;
  v19 = v18 + 1;
  if ( v12 >= 1 )
    __memcpy(v17, v11, v12);
  a1[31] = v17;
  a1[32] = v19;
  a1[33] = &v17[8 * v16];
  if ( v11 )
    ___ZdlPv(v11);
LABEL_17:
  v20 = a1[23];
  v21 = a1[24];
  if ( v20 == v21 )
  {
    v23 = a1[22];
    v24 = v20 - v23;
    v25 = (v20 - v23) >> 6;
    if ( (v25 + 1) >> 58 )
      goto LABEL_27;
    v26 = v21 - v23;
    if ( (v26 >> 6) > 0x1FFFFFFFFFFFFFELL )
    {
      v28 = 0x3FFFFFFFFFFFFFFLL;
    }
    else
    {
      v27 = v26 >> 5;
      if ( v27 >= v25 + 1 )
        v28 = v27;
      else
        v28 = v25 + 1;
      if ( !v28 )
      {
        v29 = 0;
LABEL_30:
        v30 = &v29[64 * v25];
        v31 = &v29[64 * v28];
        v32 = v30 + 64;
        *(v30 + 2) = xmmword_BA4ED4;
        *(v30 + 3) = xmmword_BA4EE4;
        *v30 = ZN9xMatrix448identityE;
        *(v30 + 1) = xmmword_BA4EC4;
        if ( v24 >= 1 )
          __memcpy(v29, v23, v24);
        a1[22] = v29;
        a1[23] = v32;
        a1[24] = v31;
        if ( v23 )
          ___ZdlPv(v23);
        v22 = a1[25];
        if ( v22 )
          goto LABEL_51;
        goto LABEL_35;
      }
      if ( v28 >> 58 )
        goto LABEL_27;
    }
    v29 = ___Znwm(v28 << 6);
    goto LABEL_30;
  }
  *(v20 + 2) = xmmword_BA4ED4;
  *(v20 + 3) = xmmword_BA4EE4;
  *v20 = ZN9xMatrix448identityE;
  *(v20 + 1) = xmmword_BA4EC4;
  a1[23] = v20 + 64;
  v22 = a1[25];
  if ( v22 )
    goto LABEL_51;
LABEL_35:
  v33 = *(GameMain::getInstance() + 576);
  if ( v33 >= 2 )
  {
    v34 = (*(v8 + 24) + 104LL);
    if ( Scene::getMeshCount(v34) >= 1 )
    {
      v35 = 0;
      v36 = 0;
      do
      {
        Mesh = Scene::getMesh(v34, v36);
        if ( *(Mesh + 552) >= 1 )
        {
          v38 = Mesh;
          v39 = 0;
          while ( 1 )
          {
            v40 = *(Scene::getMeshMaterial(v34, v36, v39) + 328);
            if ( (v40 & 0x20) != 0 )
              break;
            ++v39;
            v35 |= (v40 & 0x20) >> 5;
            if ( v39 >= *(v38 + 552) )
              goto LABEL_39;
          }
          v35 = 1;
        }
LABEL_39:
        ++v36;
      }
      while ( v36 < Scene::getMeshCount(v34) );
      if ( (v35 & 1) != 0 )
      {
        v41 = ___Znwm(0x1D8u);
        Material::Material(v41);
        a1[26] = v41;
        *(v41 + 56) = 4;
        String::operator=(v41 + 24, "shader/mask.vsh");
        v42 = a1[26];
        v43 = *v42;
        *(v42 + 82) = 0;
        v44 = (v42 + 3);
        (*(v43 + 280))(v49);
        operator+(v44, v49, v50);
        String::operator=((a1[26] + 40LL), v50);
        String::~String(v50);
        String::~String(v49);
        (*(*a1[26] + 344LL))(a1[26]);
      }
    }
  }
  v45 = ___Znwm(0x98u);
  LayerSprite3D::LayerSprite3D(v45, 1, v33, a1[26]);
  a1[25] = v45;
  PreRenderedTexture::setClipToViewportEnabled(*(v45 + 96), 0);
  *(a1[25] + 8LL) = 0;
  Rect::Rect(&v48);
  v46.n128_u64[0] = *(a1 + 100);
  v46.n128_u64[1] = v46.n128_u64[0];
  v48 = vmulq_f32(v46, xmmword_B99910);
  *(a1[25] + 104LL) = v48;
  if ( a1[26] )
    v47 = 20;
  else
    v47 = 36;
  DisplayObject::setShader(a1[25], v47);
  Sprite::addChild(a1, a1[25]);
  Rect::~Rect(&v48);
  v22 = a1[25];
LABEL_51:
  Sprite::addChild(v22, *(v8 + 24));
}
// B99910: using guessed type __int128 xmmword_B99910;
// BA4EB4: using guessed type __int128 ZN9xMatrix448identityE;
// BA4EC4: using guessed type __int128 xmmword_BA4EC4;
// BA4ED4: using guessed type __int128 xmmword_BA4ED4;
// BA4EE4: using guessed type __int128 xmmword_BA4EE4;

//----- (00000000002C5B74) ----------------------------------------------------
__int64 __fastcall HeroSprite::setCamera(__int64 result, int a2)
{
  *(result + 96) = a2;
  return result;
}

//----- (000000000038AA70) ----------------------------------------------------
void *__fastcall HeroSprite::getCustomCameraIdForType(unsigned int a1)
{
  int v2; // [xsp+0h] [xbp-30h]
  _QWORD v3[3]; // [xsp+8h] [xbp-28h] BYREF

  v3[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( a1 < 3 )
    return *(&switch_table__ZN10HeroSprite24getCustomCameraIdForTypeEi_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9604 + a1);
  String::format(v3, "Unknown custom camera type %d", v2);
  Debugger::error(v3);
  String::~String(v3);
  return &HeroSprite::EMPTY_STRING;
}
// 38AAC4: variable 'v2' is possibly undefined
// D37A38: using guessed type _UNKNOWN *switch_table__ZN10HeroSprite24getCustomCameraIdForTypeEi_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9604;

//----- (0000000000522900) ----------------------------------------------------
// Alternative name is '_ZN10HeroSpriteD1Ev'
double __fastcall HeroSprite::~HeroSprite(_QWORD *a1)
{
  __int64 *v1; // x21
  __int64 *v2; // x22
  void *v4; // x20
  __int64 v5; // x0
  __int64 v6; // x0
  void *v7; // x0
  void *v8; // x0

  v1 = a1[31];
  v2 = a1[32];
  *a1 = off_D54F48;
  if ( v1 != v2 )
  {
    do
    {
      v4 = *v1;
      if ( *v1 )
      {
        HeroSprite::HeroEntry::~HeroEntry(*v1);
        ___ZdlPv(v4);
      }
      ++v1;
    }
    while ( v2 != v1 );
    v1 = a1[31];
  }
  v5 = a1[25];
  a1[32] = v1;
  if ( v5 )
    (*(*v5 + 8LL))(v5);
  v6 = a1[26];
  a1[25] = 0;
  if ( v6 )
    (*(*v6 + 8LL))(v6);
  v7 = a1[31];
  a1[26] = 0;
  if ( v7 )
  {
    a1[32] = v7;
    ___ZdlPv(v7);
  }
  v8 = a1[22];
  if ( v8 )
  {
    a1[23] = v8;
    ___ZdlPv(v8);
  }
  return Sprite::~Sprite(a1);
}
// D54F48: using guessed type void (__fastcall *off_D54F48[2])(HeroSprite *__hidden this);

//----- (0000000000577860) ----------------------------------------------------
__int64 __fastcall HeroSprite::setClip(__int64 result, float a2, float a3, float a4, float a5)
{
  *(result + 220) = a2;
  *(result + 224) = a3;
  *(result + 216) = 1;
  *(result + 228) = a4;
  *(result + 232) = a5;
  return result;
}

//----- (00000000005D1498) ----------------------------------------------------
__int64 __fastcall HeroSprite::changeAnimationTo(__int64 result, int a2, int a3, float a4)
{
  __int64 **v4; // x21
  __int64 **v5; // x22
  __int64 *v9; // t1

  v4 = *(result + 248);
  v5 = *(result + 256);
  *(result + 236) = a2;
  for ( *(result + 240) = a3; v5 != v4; result = HeroSprite::HeroEntry::changeAnimationTo(v9, a2, a3, a4) )
    v9 = *v4++;
  return result;
}

//----- (0000000000627834) ----------------------------------------------------
void __fastcall HeroSprite::updateAnimation(__int64 a1, long double a2)
{
  __int64 v4; // x23
  float v5; // s9
  int v6; // w1
  void *v7; // x21
  __int64 *v8; // x24
  __int64 *v9; // x26
  __int64 v10; // x27
  int v11; // w20
  __int64 v12; // x28
  __int64 v13; // x8
  __int64 v14; // x22
  void *CameraId; // x0
  __int128 v16; // q0
  __int128 v17; // q2
  __int128 v18; // q3
  float v19; // s5
  float v20; // s6
  float *v21; // x0
  __int64 v22; // x1
  __int64 v23; // x2
  __int64 v24; // x3
  __int64 v25; // x4
  __int64 v26; // x5
  __int64 v27; // x6
  __int64 v28; // x7
  float *v29; // x0
  float *Camera; // x0
  __int128 v31; // q1
  __int128 v32; // q2
  __int128 v33; // q3
  __int64 CameraTransformation; // x0
  __int128 v35; // q1
  __int128 v36; // q2
  __int128 v37; // q3
  __int128 v38; // q0
  __int128 v39; // q1
  __int128 v40; // q2
  __int64 v41; // x1
  __int64 v42; // x2
  __int64 v43; // x3
  __int64 v44; // x4
  __int64 v45; // x5
  __int64 v46; // x6
  __int64 v47; // x7
  __int64 *v48; // x26
  __int64 *v49; // x27
  __int64 v50; // x28
  __int64 v51; // x22
  float *v52; // x0
  __int64 v53; // x0
  int v54; // w8
  _BYTE *v55; // x23
  float HeroScreenScale; // s0
  _BYTE *v57; // x8
  float *v58; // x0
  int MeshCount; // w0
  int v60; // w23
  int v61; // w24
  __int64 Uniforms; // x0
  float *v63; // x0
  _OWORD *v64; // x0
  __int128 v65; // q0
  __int128 v66; // q2
  float32x4_t v67; // q3
  int v68; // [xsp+0h] [xbp-5C0h]
  __int64 v69; // [xsp+40h] [xbp-580h] BYREF
  int v70; // [xsp+48h] [xbp-578h]
  _OWORD v71[4]; // [xsp+50h] [xbp-570h] BYREF
  _OWORD v72[4]; // [xsp+90h] [xbp-530h] BYREF
  __int64 v73; // [xsp+D0h] [xbp-4F0h] BYREF
  int v74; // [xsp+D8h] [xbp-4E8h]
  __int64 v75; // [xsp+E0h] [xbp-4E0h] BYREF
  int v76; // [xsp+E8h] [xbp-4D8h]
  unsigned __int64 v77; // [xsp+F0h] [xbp-4D0h] BYREF
  int v78; // [xsp+F8h] [xbp-4C8h]
  _OWORD v79[4]; // [xsp+100h] [xbp-4C0h] BYREF
  _OWORD v80[4]; // [xsp+140h] [xbp-480h] BYREF
  float32x4_t v81; // [xsp+180h] [xbp-440h] BYREF
  __int128 v82; // [xsp+190h] [xbp-430h]
  __int128 v83; // [xsp+1A0h] [xbp-420h]
  __int128 v84; // [xsp+1B0h] [xbp-410h]
  _BYTE v85[64]; // [xsp+1C0h] [xbp-400h] BYREF
  _BYTE v86[64]; // [xsp+200h] [xbp-3C0h] BYREF
  _BYTE v87[64]; // [xsp+240h] [xbp-380h] BYREF
  _BYTE v88[64]; // [xsp+280h] [xbp-340h] BYREF
  _BYTE v89[64]; // [xsp+2C0h] [xbp-300h] BYREF
  _BYTE v90[64]; // [xsp+300h] [xbp-2C0h] BYREF
  float32x4_t v91; // [xsp+340h] [xbp-280h] BYREF
  __int128 v92; // [xsp+350h] [xbp-270h]
  __int128 v93; // [xsp+360h] [xbp-260h]
  __int128 v94; // [xsp+370h] [xbp-250h]
  _BYTE v95[64]; // [xsp+380h] [xbp-240h] BYREF
  _OWORD v96[4]; // [xsp+3C0h] [xbp-200h] BYREF
  _BYTE v97[64]; // [xsp+400h] [xbp-1C0h] BYREF
  _OWORD v98[4]; // [xsp+440h] [xbp-180h] BYREF
  _OWORD v99[4]; // [xsp+480h] [xbp-140h] BYREF
  float32x4_t v100; // [xsp+4C0h] [xbp-100h] BYREF
  __int128 v101; // [xsp+4D0h] [xbp-F0h]
  __int128 v102; // [xsp+4E0h] [xbp-E0h]
  __int128 v103; // [xsp+4F0h] [xbp-D0h]
  float32x4_t v104; // [xsp+500h] [xbp-C0h] BYREF
  __int128 v105; // [xsp+510h] [xbp-B0h]
  __int128 v106; // [xsp+520h] [xbp-A0h]
  __int128 v107; // [xsp+530h] [xbp-90h]
  _QWORD v108[4]; // [xsp+540h] [xbp-80h] BYREF

  v108[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v4 = Stage::sm_pInstance;
  v5 = *(a1 + 100) / *(a1 + 104);
  xMatrix44::xMatrix44(&v104);
  xMatrix44::xMatrix44(&v100);
  v6 = *(a1 + 272);
  if ( !v6
    || (v6 == 1
      ? (v7 = &HeroSprite::CAMERA_ID_PORTRAIT_SMALL)
      : v6 != 2
      ? (String::format(v108, "Unknown custom camera type %d", v68),
         Debugger::error(v108),
         String::~String(v108),
         v7 = &HeroSprite::EMPTY_STRING)
      : (v7 = &HeroSprite::CAMERA_ID_PORTRAIT_LARGE),
        v8 = *(a1 + 248),
        v9 = *(a1 + 256),
        v8 == v9) )
  {
    v11 = -1;
  }
  else
  {
    v10 = 0;
    do
    {
      v12 = *v8;
      v13 = *(*v8 + 24);
      if ( v13 && (v14 = v13 + 104, Scene::getCameraCount(v13 + 104) >= 1) )
      {
        v11 = 0;
        while ( 1 )
        {
          CameraId = Scene::getCameraId(v14, v11);
          if ( String::startsWith(CameraId, v7) )
            break;
          if ( ++v11 >= Scene::getCameraCount(v14) )
            goto LABEL_9;
        }
        v10 = *(v12 + 24);
      }
      else
      {
LABEL_9:
        v11 = -1;
      }
      ++v8;
    }
    while ( v8 != v9 );
    if ( v10 && (v11 & 0x80000000) == 0 )
    {
      Camera = Scene::getCamera(v10 + 104, v11);
      Camera3D::getProjection(Camera, v99, v5);
      v31 = v99[3];
      v32 = v99[0];
      v33 = v99[1];
      *(a1 + 144) = v99[2];
      *(a1 + 160) = v31;
      *(a1 + 112) = v32;
      *(a1 + 128) = v33;
      CameraTransformation = Scene::getCameraTransformation(v10 + 104, v11);
      v35 = *(CameraTransformation + 16);
      v36 = *(CameraTransformation + 32);
      v37 = *(CameraTransformation + 48);
      v104 = *CameraTransformation;
      v105 = v35;
      v106 = v36;
      v107 = v37;
      v100 = ZN9xMatrix448identityE;
      v101 = xmmword_BA4EC4;
      v102 = xmmword_BA4ED4;
      v103 = xmmword_BA4EE4;
      goto LABEL_25;
    }
  }
  if ( *(a1 + 96) )
  {
    xMatrix44::createOrthographicProjection(
      v72,
      0.0,
      *(a1 + 100),
      0.0,
      *(a1 + 104),
      *(a1 + 108) * -200.0,
      *(a1 + 108) * 200.0);
    v16 = v72[1];
    v18 = v72[2];
    v17 = v72[3];
    v19 = *(a1 + 100);
    v20 = *(a1 + 104);
    *(a1 + 112) = v72[0];
    *(a1 + 128) = v16;
    *(a1 + 144) = v18;
    *(a1 + 160) = v17;
    xMatrix44::createTranslation(v71, v19 * 0.5, v20 * 0.5, 0.0);
    v107 = v71[3];
    v105 = v71[1];
    v106 = v71[2];
    v104 = v71[0];
    v69 = 1065353216;
    v70 = 0;
    xMatrix44::createRotation(&v69, v97, -41.4);
    v21 = xMatrix44::operator float *(v97);
    xMatrix44::operator*=(&v104, v21);
    xMatrix44::xMatrix44(
      v96,
      1.0,
      0.0,
      0.0,
      0.0,
      0.0,
      0.0,
      -1.0,
      0.0,
      v22,
      v23,
      v24,
      v25,
      v26,
      v27,
      v28,
      0,
      1065353216,
      0,
      0,
      0,
      0,
      0,
      1065353216);
    v101 = v96[1];
    v102 = v96[2];
    v100 = v96[0];
    v103 = v96[3];
    xMatrix44::createScaling(v95, *(v4 + 324) * (6.875 * *(a1 + 108)));
    v29 = xMatrix44::operator float *(v95);
    xMatrix44::operator*=(&v100, v29);
  }
  else
  {
    xMatrix44::createPerspectiveProjection(v80, 20.0, v5, 10.5, 199.5);
    v39 = v80[0];
    v38 = v80[1];
    v40 = v80[3];
    *(a1 + 144) = v80[2];
    *(a1 + 160) = v40;
    *(a1 + 112) = v39;
    *(a1 + 128) = v38;
    v78 = 1084227584;
    v75 = 0;
    v76 = 0;
    v73 = 0;
    v77 = 0xC2D2000000000000LL;
    v74 = 1065353216;
    xMatrix44::createLookAt(&v77, &v75, &v73, v79);
    v105 = v79[1];
    v106 = v79[2];
    v104 = v79[0];
    v107 = v79[3];
    xMatrix44::xMatrix44(
      v98,
      1.0,
      0.0,
      0.0,
      0.0,
      0.0,
      0.0,
      -1.0,
      0.0,
      v41,
      v42,
      v43,
      v44,
      v45,
      v46,
      v47,
      0,
      1065353216,
      0,
      0,
      0,
      0,
      0,
      1065353216);
    v100 = v98[0];
    v101 = v98[1];
    v102 = v98[2];
    v103 = v98[3];
  }
LABEL_25:
  v48 = *(a1 + 248);
  v49 = *(a1 + 256);
  if ( v48 != v49 )
  {
    v50 = 0;
    do
    {
      v51 = *v48;
      v91 = v100;
      v92 = v101;
      v93 = v102;
      v94 = v103;
      v52 = xMatrix44::operator float *(*(a1 + 176) + (v50 << 6));
      xMatrix44::operator*=(&v91, v52);
      if ( (v11 & 0x80000000) == 0 )
        goto LABEL_51;
      v53 = *(v51 + 8);
      if ( !v53 )
        goto LABEL_51;
      v54 = *(a1 + 92);
      if ( v54 == 1 )
      {
        if ( LogicCharacterData::getHeroScreenScale(v53) > 0.0 )
        {
          v55 = v90;
          HeroScreenScale = LogicCharacterData::getHeroScreenScale(*(v51 + 8));
          v57 = v90;
          goto LABEL_50;
        }
        v54 = *(a1 + 92);
      }
      if ( v54 == 2 )
      {
        if ( LogicCharacterData::getEndScreenScale(*(v51 + 8)) > 0.0 )
        {
          v55 = v89;
          HeroScreenScale = LogicCharacterData::getEndScreenScale(*(v51 + 8));
          v57 = v89;
          goto LABEL_50;
        }
        v54 = *(a1 + 92);
      }
      if ( v54 == 3 )
      {
        if ( LogicCharacterData::getGatchaScreenScale(*(v51 + 8)) > 0.0 )
        {
          v55 = v88;
          HeroScreenScale = LogicCharacterData::getGatchaScreenScale(*(v51 + 8));
          v57 = v88;
          goto LABEL_50;
        }
        v54 = *(a1 + 92);
      }
      if ( v54 != 5 )
        goto LABEL_46;
      if ( LogicCharacterData::getHomeScreenScale(*(v51 + 8)) <= 0.0 )
      {
        v54 = *(a1 + 92);
LABEL_46:
        if ( v54 == 6 && LogicCharacterData::getFitToBoxScale(*(v51 + 8)) > 0.0 )
        {
          v55 = v86;
          HeroScreenScale = LogicCharacterData::getFitToBoxScale(*(v51 + 8));
          v57 = v86;
        }
        else
        {
          v55 = v85;
          HeroScreenScale = LogicCharacterData::getScale(*(v51 + 8));
          v57 = v85;
        }
        goto LABEL_50;
      }
      v55 = v87;
      HeroScreenScale = LogicCharacterData::getHomeScreenScale(*(v51 + 8));
      v57 = v87;
LABEL_50:
      xMatrix44::createScaling(v57, HeroScreenScale);
      v58 = xMatrix44::operator float *(v55);
      xMatrix44::operator*=(&v91, v58);
LABEL_51:
      ++v50;
      Sprite3D::updateUniforms(*(v51 + 24), &v104, (a1 + 112), -1);
      MeshCount = Scene::getMeshCount((*(v51 + 24) + 104LL));
      if ( MeshCount >= 1 )
      {
        v60 = MeshCount;
        v61 = 0;
        do
        {
          v82 = v92;
          v83 = v93;
          v81 = v91;
          v84 = v94;
          Uniforms = Sprite3D::getUniforms(*(v51 + 24), v61);
          v63 = xMatrix44::operator float *(Uniforms);
          xMatrix44::operator*=(&v81, v63);
          v64 = Sprite3D::getUniforms(*(v51 + 24), v61);
          v65 = v84;
          v67 = v81;
          v66 = v82;
          ++v61;
          v64[2] = v83;
          v64[3] = v65;
          *v64 = v67;
          v64[1] = v66;
        }
        while ( v60 != v61 );
      }
      HeroSprite::HeroEntry::updateAnimation(v51, a2);
      ++v48;
    }
    while ( v48 != v49 );
  }
}
// 6278C8: variable 'v68' is possibly undefined
// 627A64: variable 'v22' is possibly undefined
// 627A64: variable 'v23' is possibly undefined
// 627A64: variable 'v24' is possibly undefined
// 627A64: variable 'v25' is possibly undefined
// 627A64: variable 'v26' is possibly undefined
// 627A64: variable 'v27' is possibly undefined
// 627A64: variable 'v28' is possibly undefined
// 627BF8: variable 'v41' is possibly undefined
// 627BF8: variable 'v42' is possibly undefined
// 627BF8: variable 'v43' is possibly undefined
// 627BF8: variable 'v44' is possibly undefined
// 627BF8: variable 'v45' is possibly undefined
// 627BF8: variable 'v46' is possibly undefined
// 627BF8: variable 'v47' is possibly undefined
// 1C2580: using guessed type xMatrix44 *xMatrix44::xMatrix44(xMatrix44 *__hidden this);
// 770D14: using guessed type __int64 __fastcall xMatrix44::operator float *(_QWORD);
// BA4EB4: using guessed type __int128 ZN9xMatrix448identityE;
// BA4EC4: using guessed type __int128 xmmword_BA4EC4;
// BA4ED4: using guessed type __int128 xmmword_BA4ED4;
// BA4EE4: using guessed type __int128 xmmword_BA4EE4;
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (000000000069B7F8) ----------------------------------------------------
void __fastcall HeroSprite::setDefaultAnimation(__int64 a1, int a2, long double a3)
{
  __int64 v3; // x21
  __int64 v4; // x22
  __int64 v8; // x8
  _QWORD *v9; // x23
  __int64 v10; // x8
  __int64 v11; // x9
  __int64 v12; // x10
  __int64 Animation; // x0
  double v14; // d1
  double v15; // d2
  long double v16; // q3

  v3 = *(a1 + 248);
  v4 = *(a1 + 256);
  if ( v3 != v4 )
  {
    do
    {
      v9 = *v3;
      Animator::setDefaultAnimation(*(*v3 + 32LL), a2);
      v11 = v9[7];
      v10 = v9[8];
      if ( v11 == v10 )
      {
LABEL_3:
        v8 = 0;
      }
      else
      {
        while ( 1 )
        {
          v12 = v11 + 16;
          if ( *v11 == a2 )
            break;
          v11 += 16;
          if ( v10 == v12 )
            goto LABEL_3;
        }
        v8 = *(v11 + 8);
      }
      v3 += 8;
      v9[6] = v8;
    }
    while ( v3 != v4 );
    v3 = *(a1 + 248);
  }
  Animation = Animator::getAnimation(*(*v3 + 32LL), a2);
  *&a3 = Animation::getRunningTime(Animation) * *&a3;
  if ( *&a3 > 0.0 )
  {
    HeroSprite::updateAnimation(a1, a3);
    HeroSprite::updateFace(a1, a3, v14, v15, v16);
  }
}
// 69B8D0: variable 'v14' is possibly undefined
// 69B8D0: variable 'v15' is possibly undefined
// 69B8D0: variable 'v16' is possibly undefined

//----- (00000000006B7774) ----------------------------------------------------
_QWORD *__fastcall HeroSprite::addAnimation(__int64 a1, int a2, int a3, __int64 a4, __int64 a5, __int64 a6)
{
  return HeroSprite::HeroEntry::addAnimation(*(*(a1 + 248) + 8LL * a2), a3, a4, a5, a6);
}

//----- (0000000000705FEC) ----------------------------------------------------
void __fastcall HeroSprite::update(float32x2_t *a1, long double a2, double a3, double a4, int32x4_t a5, int32x4_t a6)
{
  bool isViewportVisible; // w0
  unsigned __int64 v9; // x8

  isViewportVisible = HeroSprite::isViewportVisible(a1, *&a2, a3, a4, a5, a6);
  v9 = a1[25].n64_u64[0];
  if ( isViewportVisible )
  {
    *(v9 + 8) = 1;
    HeroSprite::updateAnimation(a1, a2);
  }
  else
  {
    *(v9 + 8) = 0;
  }
}

//----- (0000000000722FA8) ----------------------------------------------------
// Alternative name is '_ZN10HeroSpriteC1EiPK18LogicCharacterDataPK13LogicSkinDataffb'
void __fastcall HeroSprite::HeroSprite(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 DefaultSkin,
        char a5,
        float a6,
        float a7)
{
  Sprite::Sprite(a1, 2);
  *a1 = off_D54F48;
  xMatrix44::xMatrix44((a1 + 112));
  *(a1 + 176) = 0;
  *(a1 + 184) = 0;
  *(a1 + 256) = 0;
  *(a1 + 264) = 0;
  *(a1 + 248) = 0;
  *(a1 + 92) = a2;
  *(a1 + 96) = 0;
  *(a1 + 200) = 0;
  *(a1 + 208) = 0;
  *(a1 + 192) = 0;
  *(a1 + 216) = 0;
  *(a1 + 228) = 0;
  *(a1 + 220) = 0;
  *(a1 + 108) = 1065353216;
  *(a1 + 272) = 0;
  *(a1 + 236) = 0xFFFFFFFF00000000LL;
  *(a1 + 144) = xmmword_BA4ED4;
  *(a1 + 160) = xmmword_BA4EE4;
  *(a1 + 112) = ZN9xMatrix448identityE;
  *(a1 + 128) = xmmword_BA4EC4;
  *(a1 + 100) = a6;
  *(a1 + 104) = a7;
  if ( !DefaultSkin )
    DefaultSkin = LogicCharacterData::getDefaultSkin(a3);
  HeroSprite::addHero(a1, a3, DefaultSkin, a5 & 1);
}
// 1C2580: using guessed type xMatrix44 *xMatrix44::xMatrix44(xMatrix44 *__hidden this);
// BA4EB4: using guessed type __int128 ZN9xMatrix448identityE;
// BA4EC4: using guessed type __int128 xmmword_BA4EC4;
// BA4ED4: using guessed type __int128 xmmword_BA4ED4;
// BA4EE4: using guessed type __int128 xmmword_BA4EE4;
// D54F48: using guessed type void (__fastcall *off_D54F48[2])(HeroSprite *__hidden this);

//----- (0000000000751D70) ----------------------------------------------------
void __fastcall HeroSprite::updateFace(__int64 a1, long double a2, double a3, double a4, long double a5)
{
  long double v5; // q11
  long double v6; // q12
  _QWORD *v8; // x19
  float v9; // s0
  int v10; // w24
  float v11; // s8
  float v12; // s9
  float v13; // s10
  int v14; // w25
  int v15; // w22
  int v16; // w21
  long double v17; // q3
  __int64 *v18; // x20
  __int64 *v19; // x21
  __int64 v20; // t1
  long double v21; // q0
  long double v22; // q1
  long double v23; // q2
  _BYTE v24[4]; // [xsp+14h] [xbp-ACh] BYREF
  _DWORD v25[16]; // [xsp+18h] [xbp-A8h] BYREF
  __int64 v26; // [xsp+58h] [xbp-68h]

  v6 = a2;
  v26 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v8 = Stage::sm_pInstance;
  v9 = *(Stage::sm_pInstance + 324);
  v10 = *(Stage::sm_pInstance + 372);
  v11 = *(Stage::sm_pInstance + 76);
  v12 = *(Stage::sm_pInstance + 80);
  v13 = *(Stage::sm_pInstance + 84);
  LODWORD(v5) = *(Stage::sm_pInstance + 88);
  v14 = *(Stage::sm_pInstance + 373);
  v15 = llroundf(v9 * *(Stage::sm_pInstance + 484));
  v16 = llroundf(v9 * *(Stage::sm_pInstance + 488));
  if ( *(Stage::sm_pInstance + 372) )
  {
    Stage::renderBuckets(Stage::sm_pInstance);
    *&v17 = v16;
    Stage::setClip(v8, 1, 0.0, 0.0, v15, v17);
  }
  else
  {
    LODWORD(a3) = *(Stage::sm_pInstance + 68);
    LODWORD(a2) = *(Stage::sm_pInstance + 72);
    LODWORD(a5) = *(Stage::sm_pInstance + 60);
    LODWORD(a4) = *(Stage::sm_pInstance + 64);
    Stage::init(Stage::sm_pInstance, 0, 0, v15, v16, *&a5, *&a4, *&a3, *&a2, a3, a4, a5, *&a2);
  }
  v24[0] = 0;
  v19 = *(a1 + 248);
  v18 = *(a1 + 256);
  if ( v19 != v18 )
  {
    do
    {
      v20 = *v19++;
      HeroSprite::HeroEntry::updateFace(v20, v8, v24, v6);
    }
    while ( v18 != v19 );
    if ( v24[0] )
    {
      *&v21 = Renderer::getPixelMatrix(v25);
      Stage::initShaders(v8, v25, v21, v22, v23);
    }
  }
  if ( v10 )
    Stage::setClip(v8, v14 != 0, v11, v12, v13, v5);
  else
    Stage::unbindRender(v8);
}
// 751E0C: variable 'v17' is possibly undefined
// 751E8C: variable 'v21' is possibly undefined
// 751E8C: variable 'v22' is possibly undefined
// 751E8C: variable 'v23' is possibly undefined
// 751EB0: variable 'v5' is possibly undefined
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (00000000007C4C5C) ----------------------------------------------------
__int64 __fastcall HeroSprite::setType(__int64 result, int a2)
{
  *(result + 92) = a2;
  return result;
}

//----- (00000000007E1D6C) ----------------------------------------------------
__int64 __fastcall HeroSprite::render(
        float32x2_t *a1,
        float32x2_t *a2,
        unsigned __int8 *a3,
        int a4,
        long double a5,
        double a6,
        double a7,
        long double a8)
{
  long double v8; // q12
  unsigned __int64 v14; // x25
  unsigned __int64 i; // x26
  void (*v16)(void); // x8
  __int64 *v17; // x8
  __int64 v18; // x23
  unsigned __int64 *v19; // x8
  unsigned __int64 v20; // x9
  float v21; // s0
  __int64 v22; // x23
  float v23; // s0
  long double v24; // q3
  float v25; // s9
  float v26; // s10
  float v27; // s11
  int v28; // w25
  float v29; // s1
  char v30; // w0
  int v31; // w8
  char v32; // w19
  _BYTE v34[32]; // [xsp+0h] [xbp-B0h] BYREF
  _BYTE *v35; // [xsp+20h] [xbp-90h]
  __int64 v36; // [xsp+38h] [xbp-78h]

  v36 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *&a5 > 0.0 )
    HeroSprite::updateFace(a1, a5, a6, a7, a8);
  v14 = a1[31].n64_u64[0];
  for ( i = a1[32].n64_u64[0]; v14 != i; v14 += 8LL )
  {
    v17 = *(*v14 + 112LL);
    v18 = *v17;
    if ( *v17 )
    {
      *v17 = 0;
      std::__assoc_state<std::function<void ()(void)>>::move(v18, v34);
      v19 = (v18 + 8);
      do
        v20 = __ldaxr(v19);
      while ( __stlxr(v20 - 1, v19) );
      if ( !v20 )
        (*(*v18 + 16LL))(v18);
      if ( !v35 )
        std::__throw_bad_function_call();
      (*(*v35 + 48LL))(v35);
      if ( v34 == v35 )
      {
        v16 = *(*v35 + 32LL);
      }
      else
      {
        if ( !v35 )
          continue;
        v16 = *(*v35 + 40LL);
      }
      v16();
    }
  }
  v21 = 1.6;
  v22 = Stage::sm_pInstance;
  if ( !a1[12].n64_u32[0] )
    v21 = 2.0;
  v23 = a1[13].n64_f32[1] * (v21 * *(Stage::sm_pInstance + 324));
  if ( !HeroSprite::sm_enableOutline )
    v23 = 0.0;
  LayerSprite3D::setOutlineWidth(a1[25].n64_i64[0], v23);
  v25 = *(v22 + 76);
  v26 = *(v22 + 80);
  v27 = *(v22 + 84);
  LODWORD(v8) = *(v22 + 88);
  v28 = *(v22 + 373);
  if ( a1[27].n64_u8[0] )
  {
    LODWORD(v24) = *(v22 + 68);
    v29 = *&v24 + a1[28].n64_f32[0];
    *&v24 = a1[29].n64_f32[0] + *&v24;
    Stage::setClip(v22, 1, *(v22 + 60) + a1[27].n64_f32[1], v29, a1[28].n64_f32[1] + *(v22 + 60), v24);
  }
  v30 = Sprite::render(a1, a2, a3, a4, a5);
  v31 = a1[27].n64_u8[0];
  v32 = v30;
  if ( v31 )
    Stage::setClip(v22, v28 != 0, v25, v26, v27, v8);
  return v32 & 1;
}
// 7E1EFC: variable 'v24' is possibly undefined
// 7E1F40: variable 'v8' is possibly undefined
// F7E2AC: using guessed type char HeroSprite::sm_enableOutline;
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (000000000086ED50) ----------------------------------------------------
void __fastcall HeroSprite::~HeroSprite(_QWORD *a1)
{
  HeroSprite::~HeroSprite(a1);
  ___ZdlPv(a1);
}
