//
// Group: BadgeSprite
// Total functions: 13
//

//----- (000000000019681C) ----------------------------------------------------
// Alternative name is '_ZN11BadgeSpriteC1ERK6Stringff'
void __fastcall BadgeSprite::BadgeSprite(__int64 a1, __int64 a2, float a3, float a4)
{
  __int64 v8; // x20
  __int64 v9; // x20
  __int64 v10; // x8
  __int64 v11; // x1

  Sprite::Sprite(a1, 1);
  *a1 = off_D40890;
  String::String((a1 + 96));
  *(a1 + 268) = xmmword_B99510;
  *(a1 + 284) = 0;
  *(a1 + 256) = 0;
  *(a1 + 112) = 0u;
  *(a1 + 128) = 0u;
  *(a1 + 144) = 0u;
  *(a1 + 160) = 0u;
  *(a1 + 176) = 0u;
  *(a1 + 192) = 0u;
  *(a1 + 208) = 0u;
  *(a1 + 224) = 0u;
  *(a1 + 236) = 0u;
  *(a1 + 264) = 1;
  String::operator=(a1 + 96, a2);
  *(a1 + 112) = a3;
  *(a1 + 116) = a4;
  BadgeSprite::init(a1);
  v8 = ___Znwm(0xA0u);
  RenderTarget::RenderTarget(v8, 1, 1, 0, 1, 0);
  *(a1 + 232) = v8;
  v9 = ___Znwm(0x80u);
  TextureSprite::TextureSprite(v9);
  v10 = *(a1 + 232);
  *(a1 + 240) = v9;
  TextureSprite::setTexture(v9, v10 + 16);
  DisplayObject::setShader(*(a1 + 240), 3);
  DisplayObject::setBlendMode(*(a1 + 240), 0x280u);
  v11 = *(a1 + 240);
  *(v11 + 8) = 0;
  Sprite::addChildAt(a1, v11, 0);
}
// B99510: using guessed type __int128 xmmword_B99510;
// D40890: using guessed type void (__fastcall *off_D40890[2])(BadgeSprite *__hidden this);

//----- (00000000001A0D7C) ----------------------------------------------------
void __fastcall BadgeSprite::deinit(__int64 a1)
{
  _DWORD *v2; // x0

  v2 = *(a1 + 224);
  if ( v2 )
  {
    Mesh::release(v2);
    *(a1 + 224) = 0;
  }
  *(a1 + 120) = 0;
}

//----- (00000000002493BC) ----------------------------------------------------
__int64 __fastcall BadgeSprite::setAnimation(__int64 result, int a2)
{
  *(result + 256) = 0;
  *(result + 248) = a2;
  *(result + 264) = 1;
  return result;
}

//----- (000000000027B094) ----------------------------------------------------
void __fastcall BadgeSprite::~BadgeSprite(char *a1)
{
  _DWORD *v2; // x0
  void *v3; // x20
  __int64 v4; // x0

  v2 = *(a1 + 28);
  *a1 = off_D40890;
  if ( v2 )
  {
    Mesh::release(v2);
    *(a1 + 28) = 0;
  }
  v3 = *(a1 + 29);
  *(a1 + 15) = 0;
  if ( v3 )
  {
    RenderTarget::~RenderTarget(v3);
    ___ZdlPv(v3);
  }
  v4 = *(a1 + 30);
  *(a1 + 29) = 0;
  if ( v4 )
    (*(*v4 + 8LL))(v4);
  *(a1 + 32) = 0;
  *(a1 + 7) = 0u;
  *(a1 + 8) = 0u;
  *(a1 + 9) = 0u;
  *(a1 + 10) = 0u;
  *(a1 + 11) = 0u;
  *(a1 + 12) = 0u;
  *(a1 + 13) = 0u;
  *(a1 + 14) = 0u;
  *(a1 + 236) = 0u;
  *(a1 + 132) = 1;
  String::~String((a1 + 96));
  Sprite::~Sprite(a1);
  ___ZdlPv(a1);
}
// D40890: using guessed type void (__fastcall *off_D40890[2])(BadgeSprite *__hidden this);

//----- (00000000003F4500) ----------------------------------------------------
__int64 __fastcall BadgeSprite::updateRenderTarget(__int64 a1, float *a2)
{
  long double v2; // q8
  long double v3; // q9
  long double v4; // q10
  long double v5; // q11
  float v6; // s2
  float v7; // s3
  float *v8; // x19
  float v9; // s5
  float v10; // s18
  float v11; // s2
  float v12; // s0
  float v13; // s1
  float v14; // s3
  float v15; // s18
  float v16; // s4
  float v17; // s2
  float v18; // s5
  signed int v20; // w21
  signed int v21; // w22
  float v22; // s10
  float v23; // s0
  float v24; // s0
  __int128 v25; // q0
  __int128 v26; // q2
  __int128 v27; // q1
  __int128 v28; // q3
  float v29; // s0
  float v30; // s0
  float v31; // s0
  double v32; // d0
  float v33; // s10
  float v34; // s1
  float v35; // s1
  float v36; // s0
  float v37; // s0
  float *v38; // x0
  float *v39; // x0
  long double v40; // q0
  long double v41; // q2
  long double v42; // q1
  long double v43; // q0
  long double v44; // q2
  long double v45; // q0
  long double v46; // q2
  unsigned int *v47; // x21
  unsigned int TexId; // w0
  unsigned int *v49; // x23
  unsigned int v50; // w0
  unsigned int *v51; // x24
  unsigned int v52; // w0
  unsigned int *v53; // x25
  unsigned int v54; // w0
  unsigned int *v55; // x26
  unsigned int v56; // w0
  unsigned int *v57; // x27
  unsigned int v58; // w0
  unsigned int *v59; // x27
  unsigned int v60; // w0
  unsigned int *v61; // x27
  unsigned int v62; // w0
  unsigned int *v63; // x27
  unsigned int v64; // w0
  unsigned int *v65; // x27
  unsigned int v66; // w0
  long double v67; // q0
  unsigned int *v68; // x26
  unsigned int v69; // w0
  unsigned int *v70; // x22
  unsigned int v71; // w0
  unsigned int *v72; // x21
  unsigned int v73; // w0
  unsigned int *v74; // x21
  unsigned int v75; // w0
  unsigned int *v76; // x21
  unsigned int v77; // w0
  int Width; // w20
  int SafeMarginBottom; // w0
  double v80; // d0
  double v81; // d1
  double v82; // d2
  long double v83; // q3
  __int64 v85; // [xsp+10h] [xbp-2F0h] BYREF
  int v86; // [xsp+18h] [xbp-2E8h]
  _OWORD v87[4]; // [xsp+20h] [xbp-2E0h] BYREF
  __int64 v88; // [xsp+60h] [xbp-2A0h] BYREF
  int v89; // [xsp+68h] [xbp-298h]
  _OWORD v90[4]; // [xsp+70h] [xbp-290h] BYREF
  __int64 v91; // [xsp+B0h] [xbp-250h] BYREF
  int v92; // [xsp+B8h] [xbp-248h]
  _OWORD v93[4]; // [xsp+C0h] [xbp-240h] BYREF
  __int64 v94; // [xsp+100h] [xbp-200h] BYREF
  int v95; // [xsp+108h] [xbp-1F8h]
  _OWORD v96[4]; // [xsp+110h] [xbp-1F0h] BYREF
  __int64 v97; // [xsp+150h] [xbp-1B0h] BYREF
  int v98; // [xsp+158h] [xbp-1A8h]
  __int64 v99; // [xsp+160h] [xbp-1A0h] BYREF
  int v100; // [xsp+168h] [xbp-198h]
  _OWORD v101[4]; // [xsp+170h] [xbp-190h] BYREF
  __int64 v102; // [xsp+1B0h] [xbp-150h] BYREF
  int v103; // [xsp+1B8h] [xbp-148h]
  float32x4_t v104[4]; // [xsp+1C0h] [xbp-140h] BYREF
  __int128 v105; // [xsp+200h] [xbp-100h] BYREF
  __int128 v106; // [xsp+210h] [xbp-F0h]
  __int128 v107; // [xsp+220h] [xbp-E0h]
  __int128 v108; // [xsp+230h] [xbp-D0h]
  float32x2_t v109[10]; // [xsp+240h] [xbp-C0h] BYREF

  v109[8] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v6 = *(a1 + 112);
  v7 = *(a1 + 116);
  v8 = Stage::sm_pInstance;
  v9 = a2[1];
  v10 = v6 * -0.5;
  v11 = v6 * 0.5;
  v12 = v7 * -0.5;
  v13 = v7 * 0.5;
  v14 = *a2 * v10;
  v15 = v9 * v10;
  v16 = *a2 * v11;
  v17 = v9 * v11;
  v18 = *(Stage::sm_pInstance + 324);
  v20 = (floorf(v18 * ((v16 + (a2[2] * v13)) + a2[4])) - floorf(v18 * ((v14 + (a2[2] * v12)) + a2[4])));
  v21 = (floorf(((v17 + (a2[3] * v13)) + a2[5]) * v18) - floorf(((v15 + (a2[3] * v12)) + a2[5]) * v18));
  __glDepthMask(1);
  __glEnable(2884);
  __glEnable(2929);
  RenderTarget::reshape(*(a1 + 232), v20, v21);
  RenderTarget::begin(*(a1 + 232), 0, 0, **(a1 + 232), *(*(a1 + 232) + 4LL));
  Stage::bindShader(v8, *(a1 + 120));
  DWORD1(v5) = 0;
  v102 = 0;
  v103 = 1081558760;
  *&v3 = *(a1 + 112) / *(a1 + 116);
  v22 = Utility::sqrt(14.928) + -1.0;
  v23 = Utility::sqrt(14.928);
  LODWORD(v2) = 1.0;
  xMatrix44::createPerspectiveProjection(v101, 30.0, *&v3, v22, v23 + 1.0);
  DWORD1(v3) = 1065353216;
  v99 = 0;
  v100 = 0;
  v97 = 0x3F80000000000000LL;
  v98 = 0;
  xMatrix44::createLookAt(&v102, &v99, &v97, v109);
  xMatrix44::xMatrix44(&v105);
  switch ( *(a1 + 248) )
  {
    case 1:
      v94 = 0x3F80000000000000LL;
      v95 = 0;
      v24 = __sin(*(a1 + 256) * 1.57079633) * 15.0;
      xMatrix44::createRotation(&v94, v96, v24);
      v26 = v96[1];
      v25 = v96[2];
      v27 = v96[0];
      v28 = v96[3];
      goto LABEL_12;
    case 2:
      v91 = 0x3F80000000000000LL;
      v92 = 0;
      v37 = *(a1 + 256) * 90.0;
      xMatrix44::createRotation(&v91, v93, v37);
      v26 = v93[1];
      v25 = v93[2];
      v27 = v93[0];
      v28 = v93[3];
      goto LABEL_12;
    case 3:
      v29 = *(a1 + 256) * 0.5;
      if ( v29 >= 1.0 )
      {
        *(a1 + 264) = 0;
        v31 = 0.0;
      }
      else
      {
        v30 = 1.0 - v29;
        v31 = (((v30 * v30) * v30) * (((v30 * v30) * v30) * -1440.0)) + ((v30 * v30) * 240.0);
      }
      v88 = 0x3F80000000000000LL;
      v89 = 0;
      xMatrix44::createRotation(&v88, v90, v31);
      v26 = v90[1];
      v25 = v90[2];
      v27 = v90[0];
      v28 = v90[3];
      goto LABEL_12;
    case 4:
      v32 = *(a1 + 256);
      v33 = 0.0;
      v34 = v32 * 0.5;
      if ( v34 < 1.0 )
      {
        v35 = (1.0 - v34) * ((1.0 - v34) * (1.0 - v34));
        v33 = v35 * (v35 * -1440.0);
      }
      v36 = __sin(v32 * 1.57079633) * 15.0;
      v85 = 0x3F80000000000000LL;
      v86 = 0;
      xMatrix44::createRotation(&v85, v87, v33 + v36);
      v26 = v87[1];
      v25 = v87[2];
      v27 = v87[0];
      v28 = v87[3];
LABEL_12:
      v106 = v26;
      v107 = v25;
      v105 = v27;
      v108 = v28;
      break;
    default:
      v105 = ZN9xMatrix448identityE;
      v106 = xmmword_BA4EC4;
      v107 = xmmword_BA4ED4;
      v108 = xmmword_BA4EE4;
      *(a1 + 264) = 0;
      break;
  }
  v104[1] = v101[1];
  v104[2] = v101[2];
  v104[0] = v101[0];
  v104[3] = v101[3];
  v38 = xMatrix44::operator float *(v109);
  xMatrix44::operator*=(v104, v38);
  v39 = xMatrix44::operator float *(&v105);
  xMatrix44::operator*=(v104, v39);
  *&v3 = 1.0 / Utility::sqrt(27.0);
  Shader::setUniformMatrix(*(a1 + 120), "u_model", &v105, 1u);
  Shader::setUniformMatrix(*(a1 + 120), "u_modelViewProjection", v104, 1u);
  LODWORD(v40) = v102;
  LODWORD(v41) = v103;
  LODWORD(v42) = HIDWORD(v102);
  Shader::setUniformVector3(*(a1 + 120), v40, v42, v41);
  *&v4 = -*&v3;
  *&v5 = *&v3 * -5.0;
  Shader::setUniformVector3(*(a1 + 120), v3, v4, v5);
  LODWORD(v43) = 1063675494;
  LODWORD(v44) = 1061997773;
  Shader::setUniformVector3(*(a1 + 120), v43, v43, v44);
  LODWORD(v45) = 1036831949;
  LODWORD(v46) = 1045220557;
  Shader::setUniformVector3(*(a1 + 120), v45, v45, v46);
  Stage::bindBlendMode(v8, 640);
  Mesh::beginDraw(*(a1 + 224), 0);
  v47 = *(a1 + 120);
  TexId = GLImage::getTexId(*(a1 + 192));
  Shader::setTexture(v47, TexId, "u_diffuse", 0);
  v49 = *(a1 + 120);
  v50 = GLImage::getTexId(*(a1 + 200));
  Shader::setTexture(v49, v50, "u_normal", 1u);
  v51 = *(a1 + 120);
  v52 = GLImage::getTexId(*(a1 + 208));
  Shader::setTexture(v51, v52, "u_specular", 2u);
  v53 = *(a1 + 120);
  v54 = GLImage::getTexId(*(a1 + 216));
  Shader::setTexture(v53, v54, "u_glossiness", 3u);
  v55 = *(a1 + 120);
  v56 = GLImage::getTexId(*(a1 + 128));
  Shader::setTexture(v55, v56, "u_opacity", 4u);
  Shader::setUniformFloat(*(a1 + 120), v2);
  Mesh::drawChunk(*(a1 + 224), 2);
  v57 = *(a1 + 120);
  v58 = GLImage::getTexId(*(a1 + 128));
  Shader::setTexture(v57, v58, "u_diffuse", 0);
  v59 = *(a1 + 120);
  v60 = GLImage::getTexId(*(a1 + 136));
  Shader::setTexture(v59, v60, "u_normal", 1u);
  v61 = *(a1 + 120);
  v62 = GLImage::getTexId(*(a1 + 144));
  Shader::setTexture(v61, v62, "u_specular", 2u);
  v63 = *(a1 + 120);
  v64 = GLImage::getTexId(*(a1 + 152));
  Shader::setTexture(v63, v64, "u_glossiness", 3u);
  v65 = *(a1 + 120);
  v66 = GLImage::getTexId(*(a1 + 128));
  Shader::setTexture(v65, v66, "u_opacity", 4u);
  LODWORD(v67) = 0;
  Shader::setUniformFloat(*(a1 + 120), v67);
  Mesh::drawChunk(*(a1 + 224), 0);
  v68 = *(a1 + 120);
  v69 = GLImage::getTexId(*(a1 + 160));
  Shader::setTexture(v68, v69, "u_diffuse", 0);
  v70 = *(a1 + 120);
  v71 = GLImage::getTexId(*(a1 + 168));
  Shader::setTexture(v70, v71, "u_normal", 1u);
  v72 = *(a1 + 120);
  v73 = GLImage::getTexId(*(a1 + 176));
  Shader::setTexture(v72, v73, "u_specular", 2u);
  v74 = *(a1 + 120);
  v75 = GLImage::getTexId(*(a1 + 184));
  Shader::setTexture(v74, v75, "u_glossiness", 3u);
  v76 = *(a1 + 120);
  v77 = GLImage::getTexId(*(a1 + 128));
  Shader::setTexture(v76, v77, "u_opacity", 4u);
  Mesh::drawChunk(*(a1 + 224), 1);
  Mesh::endDraw(*(a1 + 224));
  RenderTarget::end(*(a1 + 232));
  __glDepthMask(0);
  __glDisable(2884);
  __glDisable(2929);
  Width = Screen::getWidth();
  LODWORD(v76) = Screen::getHeight();
  LODWORD(v70) = Screen::getSafeMarginLeft();
  LODWORD(v49) = Screen::getSafeMarginRight();
  LODWORD(v51) = Screen::getSafeMarginTop();
  SafeMarginBottom = Screen::getSafeMarginBottom();
  return Stage::init(v8, 0, 0, Width, v76, v70, v49, v51, v80, v81, v82, v83, SafeMarginBottom);
}
// 3F4900: variable 'v40' is possibly undefined
// 3F4900: variable 'v42' is possibly undefined
// 3F4900: variable 'v41' is possibly undefined
// 3F491C: variable 'v3' is possibly undefined
// 3F491C: variable 'v4' is possibly undefined
// 3F491C: variable 'v5' is possibly undefined
// 3F4948: variable 'v43' is possibly undefined
// 3F4948: variable 'v44' is possibly undefined
// 3F4974: variable 'v45' is possibly undefined
// 3F4974: variable 'v46' is possibly undefined
// 3F4A68: variable 'v2' is possibly undefined
// 3F4B1C: variable 'v67' is possibly undefined
// 3F4C4C: variable 'v80' is possibly undefined
// 3F4C4C: variable 'v81' is possibly undefined
// 3F4C4C: variable 'v82' is possibly undefined
// 3F4C4C: variable 'v83' is possibly undefined
// 17EEE0: using guessed type __n128 __fastcall __glEnable(_QWORD);
// 181550: using guessed type __n128 __fastcall __glDepthMask(_QWORD);
// 1824C0: using guessed type __int64 __fastcall __glDisable(_QWORD);
// 1C2580: using guessed type xMatrix44 *xMatrix44::xMatrix44(xMatrix44 *__hidden this);
// 770D14: using guessed type __int64 __fastcall xMatrix44::operator float *(_QWORD);
// BA4EB4: using guessed type __int128 ZN9xMatrix448identityE;
// BA4EC4: using guessed type __int128 xmmword_BA4EC4;
// BA4ED4: using guessed type __int128 xmmword_BA4ED4;
// BA4EE4: using guessed type __int128 xmmword_BA4EE4;
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (0000000000478AFC) ----------------------------------------------------
bool BadgeSprite::doesExist()
{
  bool doesFileExist; // w19
  const char *v2; // [xsp+0h] [xbp-30h]
  _QWORD v3[3]; // [xsp+8h] [xbp-28h] BYREF

  v3[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::format(v3, "badge/%s_diffuse.png", v2);
  doesFileExist = ResourceManager::doesFileExist(v3, 0);
  String::~String(v3);
  return doesFileExist;
}
// 478B34: variable 'v2' is possibly undefined

//----- (000000000048C830) ----------------------------------------------------
void BadgeSprite::destructStatics()
{
  __int64 v0; // x21
  _QWORD *v1; // x8
  __int64 v2; // x8
  __int64 v3; // x9
  _QWORD *v4; // t1
  __int64 v5; // x21
  _QWORD *v6; // x8
  __int64 v7; // x8
  __int64 v8; // x9
  _QWORD *v9; // t1

  v0 = `anonymous namespace'::s_textures;
  while ( v0 != &off_11F0018 )
  {
    ResourceManager::freeResource(v0 + 32);
    v1 = *(v0 + 8);
    if ( v1 )
    {
      do
      {
        v0 = v1;
        v1 = *v1;
      }
      while ( v1 );
    }
    else
    {
      v2 = v0 + 16;
      if ( **(v0 + 16) == v0 )
      {
        v0 = *(v0 + 16);
      }
      else
      {
        do
        {
          v3 = *v2;
          v4 = *(*v2 + 16LL);
          v2 = *v2 + 16LL;
          v0 = v4;
        }
        while ( *v4 != v3 );
      }
    }
  }
  std::__tree<String>::destroy(&`anonymous namespace'::s_textures, off_11F0018);
  `anonymous namespace'::s_textures = &off_11F0018;
  qword_11F0020 = 0;
  off_11F0018 = 0;
  v5 = `anonymous namespace'::s_meshes;
  while ( v5 != &off_11EEEF0 )
  {
    Mesh::release(*(v5 + 48));
    v6 = *(v5 + 8);
    if ( v6 )
    {
      do
      {
        v5 = v6;
        v6 = *v6;
      }
      while ( v6 );
    }
    else
    {
      v7 = v5 + 16;
      if ( **(v5 + 16) == v5 )
      {
        v5 = *(v5 + 16);
      }
      else
      {
        do
        {
          v8 = *v7;
          v9 = *(*v7 + 16LL);
          v7 = *v7 + 16LL;
          v5 = v9;
        }
        while ( *v9 != v8 );
      }
    }
  }
  std::__tree<std::__value_type<String,Mesh *>,std::__map_value_compare<String,std::__value_type<String,Mesh *>,std::less<String>,true>,std::allocator<std::__value_type<String,Mesh *>>>::destroy(
    &`anonymous namespace'::s_meshes,
    off_11EEEF0);
  `anonymous namespace'::s_meshes = &off_11EEEF0;
  qword_11EEEF8 = 0;
  off_11EEEF0 = 0;
}
// 11EEEE8: using guessed type __int64 `anonymous namespace'::s_meshes;
// 11EEEF0: using guessed type _UNKNOWN *off_11EEEF0;
// 11EEEF8: using guessed type __int64 qword_11EEEF8;
// 11F0010: using guessed type __int64 `anonymous namespace'::s_textures;
// 11F0018: using guessed type _UNKNOWN *off_11F0018;
// 11F0020: using guessed type __int64 qword_11F0020;

//----- (0000000000558118) ----------------------------------------------------
__int64 __fastcall BadgeSprite::update(__int64 result, float a2)
{
  __int64 v2; // x19
  float32x2_t v4; // d4
  float v5; // s1
  unsigned __int64 v6; // d3
  float32x2_t *v7; // x9
  unsigned __int64 v8; // kr00_8
  float32x2_t v9; // d6
  float32x2_t v10; // d7
  float32x2_t v11; // d16
  unsigned __int64 v12; // d5
  unsigned __int64 v13; // x10
  float v14; // s16
  float v15; // s17
  float v16; // s6
  float v17; // s7
  float v18; // s17
  __int128 v19; // q0
  __int128 v20; // [xsp+0h] [xbp-30h] BYREF
  unsigned __int64 v21; // [xsp+10h] [xbp-20h]

  v2 = result;
  if ( *(result + 265) )
  {
    result = BadgeSprite::init(result);
    *(v2 + 264) = 1;
  }
  *(v2 + 256) = *(v2 + 256) + a2;
  v20 = xmmword_B99510;
  v4.n64_u64[0] = 0;
  v5 = 0.0;
  LODWORD(v6) = 1.0;
  v7 = v2;
  v21 = 0;
  v8 = __PAIR64__(1.0, 0);
  if ( *(v2 + 8) )
  {
    do
    {
      v13 = v7[6].n64_u64[0];
      if ( !v13 && v7 != *(Stage::sm_pInstance + 216) )
        break;
      v9.n64_u64[0] = v7[2].n64_u64[0];
      v10.n64_u64[0] = v7[3].n64_u64[0];
      v11.n64_u64[0] = v7[4].n64_u64[0];
      v7 = v7[6].n64_u64[0];
      v6 = vmla_n_f32(vmul_n_f32(v9, *&v6), v10, v5).n64_u64[0];
      v12 = vmla_n_f32(vmul_n_f32(v10, *(&v8 + 1)), v9, *&v8).n64_u64[0];
      v4.n64_u64[0] = vadd_f32(vmla_lane_f32(vmul_n_f32(v9, v4.n64_f32[0]), v10, v4, 1), v11).n64_u64[0];
      v5 = *(&v6 + 1);
      v8 = v12;
      if ( !v13 )
      {
        *&v20 = v6;
        *(&v20 + 1) = v12;
        v21 = v4.n64_u64[0];
        v15 = *(v2 + 112);
        v14 = *(v2 + 116);
        if ( *(Stage::sm_pInstance + 324) == 0.0 )
          v16 = 0.1;
        else
          v16 = *(Stage::sm_pInstance + 324);
        v17 = v15 * -0.5;
        if ( (((*&v6 * (v15 * -0.5)) + (*&v12 * (v14 * -0.5))) + v4.n64_f32[0]) < (*(Stage::sm_pInstance + 484)
                                                                                 - ((*(Stage::sm_pInstance + 64)
                                                                                   + *(Stage::sm_pInstance + 60))
                                                                                  / v16)) )
        {
          v18 = v15 * 0.5;
          if ( (((*(&v6 + 1) * v18) + (*(&v12 + 1) * (v14 * 0.5))) + v4.n64_f32[1]) > 0.0
            && (((*&v6 * v18) + (*&v12 * (v14 * 0.5))) + v4.n64_f32[0]) > 0.0
            && (((*(&v6 + 1) * v17) + (*(&v12 + 1) * (v14 * -0.5))) + v4.n64_f32[1]) < (*(Stage::sm_pInstance + 488)
                                                                                      - ((*(Stage::sm_pInstance + 72)
                                                                                        + *(Stage::sm_pInstance + 68))
                                                                                       / v16)) )
          {
            *(*(v2 + 240) + 8LL) = 1;
            if ( *(v2 + 264)
              || *&v6 != *(v2 + 268)
              || *(&v12 + 1) != *(v2 + 280)
              || *(&v6 + 1) != *(v2 + 272)
              || *&v12 != *(v2 + 276) )
            {
              result = BadgeSprite::updateRenderTarget(v2, &v20);
              v19 = v20;
              *(v2 + 284) = v21;
              *(v2 + 268) = v19;
            }
            return result;
          }
        }
        goto LABEL_23;
      }
    }
    while ( v7[1].n64_u8[0] );
  }
  *&v20 = __PAIR64__(LODWORD(v5), v6);
  *(&v20 + 1) = v8;
  v21 = v4.n64_u64[0];
LABEL_23:
  *(*(v2 + 240) + 8LL) = 0;
  return result;
}
// B99510: using guessed type __int128 xmmword_B99510;
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (0000000000683A4C) ----------------------------------------------------
__int64 __fastcall BadgeSprite::init(__int64 a1)
{
  int v2; // w8
  const char *v3; // x20
  const char *v4; // x1
  const char *v5; // x1
  const char *v6; // x1
  const char *v7; // x1
  const char *v8; // x1
  const char *v9; // x1
  const char *v10; // x1
  const char *v11; // x1
  const char *v12; // x1
  const char *v13; // x1
  const char *v14; // x1
  __int64 v15; // x20
  const String *v16; // x1
  const char *v17; // x1
  char *v18; // x1
  ResourceManager *started; // x0
  ResourceManager *i; // x0
  ResourceManager *NextResource; // x0
  ResourceManager *v22; // x0
  __int64 Shader; // x0
  __int64 v24; // x8
  __int64 FileName; // x20
  int IndexOf; // w0
  char *v27; // x20
  __int64 v28; // x8
  int v29; // w24
  _UNKNOWN **v30; // x19
  char v31; // w0
  __int64 v32; // x8
  float v33; // s9
  float v34; // s10
  const char *v35; // x1
  _QWORD *v36; // x1
  bool v37; // w2
  const String *v38; // x1
  float v39; // s11
  float v40; // s12
  float v41; // s8
  int Size; // w20
  void *v43; // x1
  int v44; // w5
  GLImage *v45; // x0
  unsigned __int8 *v46; // x20
  const char *v47; // x1
  Mesh *v48; // x21
  void *v49; // x0
  unsigned __int64 v50; // x22
  unsigned __int8 *v51; // x26
  char *v52; // x21
  __int64 v53; // x9
  char *v54; // x25
  float v55; // s14
  char *v56; // x19
  char *v57; // x22
  char *v58; // x28
  __int64 v59; // x24
  unsigned __int8 v60; // w21
  __int64 v61; // x20
  unsigned __int8 v62; // w19
  unsigned __int64 v63; // x23
  float *v64; // x0
  unsigned __int64 v65; // x20
  unsigned __int64 v66; // x24
  float *v67; // x8
  char *v68; // x21
  float v69; // s1
  char v70; // w9
  unsigned int v71; // t1
  int v72; // w10
  float v73; // s2
  float v74; // s0
  __int64 v75; // x20
  signed __int64 v76; // x23
  __int64 v77; // x21
  unsigned __int64 v78; // x28
  float *v79; // x22
  char *v80; // x24
  float **v81; // x8
  int v82; // w8
  unsigned __int64 v83; // x21
  unsigned __int64 *v84; // x23
  unsigned __int64 *v85; // x26
  float v86; // s14
  float v87; // s15
  unsigned __int64 *v88; // x24
  __int64 v89; // x8
  float v90; // s13
  __int64 v91; // x3
  unsigned int v92; // w16
  unsigned int v93; // w14
  unsigned int v94; // w11
  unsigned int v95; // w12
  unsigned int v96; // w9
  unsigned int v97; // w15
  unsigned int v98; // w10
  unsigned int v99; // w13
  int v100; // w17
  float v101; // s1
  float v102; // s4
  float v103; // s2
  float v104; // s0
  unsigned __int64 v105; // x16
  float v106; // s3
  float v107; // s4
  bool v108; // cc
  unsigned __int64 v109; // x15
  float v110; // s2
  bool v111; // cc
  char *v112; // x13
  float *v113; // x9
  float *v114; // x20
  unsigned __int64 v115; // x27
  float v116; // s8
  float v117; // w19
  float v118; // w28
  float v119; // w22
  float v120; // w25
  signed __int64 v121; // x21
  __int64 v122; // x24
  unsigned __int64 v123; // x26
  unsigned __int64 *v124; // x8
  const char *v125; // x1
  const String *v126; // x1
  __int64 v127; // x25
  _QWORD *v128; // x27
  float *v129; // x19
  float v130; // w26
  float v131; // w28
  __int64 v132; // x22
  __int64 *v133; // x23
  float v134; // s2
  float v135; // s2
  __int64 v136; // x20
  __int64 v137; // x0
  __int64 v138; // x1
  char *v139; // x26
  char *v140; // x22
  _BYTE *v141; // x28
  float *v142; // x0
  float *v143; // x24
  float *v144; // x23
  float *v145; // x20
  float *v146; // x9
  float *v147; // x8
  __int64 v148; // x9
  __int64 v149; // x10
  float *v150; // t1
  float *v151; // x0
  float v152; // s0
  float v153; // s1
  float *v154; // x24
  float *v155; // x8
  float v156; // s2
  float v157; // s2
  float *v158; // x9
  float v159; // w25
  float v160; // w27
  float *v161; // x8
  __int64 v162; // x9
  __int64 v163; // x10
  float *v164; // t1
  __int64 v165; // x20
  signed __int64 v166; // x24
  __int64 v167; // x22
  unsigned __int64 v168; // x26
  char *v169; // x25
  float **v170; // x8
  unsigned __int64 v171; // x8
  unsigned __int64 v172; // x10
  __int64 v173; // x20
  __int64 v174; // x11
  const double *v175; // x9
  int64x2_t v176; // q0
  __int64 v177; // x10
  int64x2_t v178; // q1
  unsigned __int128 v179; // q2
  unsigned __int128 v180; // q4
  __int64 v181; // x9
  __int64 v182; // x22
  __int64 v183; // x26
  float *v184; // x0
  char *v185; // x19
  float *v186; // x23
  int v187; // w8
  float v188; // s13
  float *v189; // x25
  char *v190; // x28
  float v191; // s1
  int v192; // w11
  float v193; // s0
  float v194; // s1
  float v195; // s2
  float v196; // s3
  __int64 v197; // x9
  __int64 v198; // x8
  __int64 v199; // x20
  signed __int64 v200; // x0
  void *v201; // x27
  __int16 v202; // w9
  int v203; // w10
  __int16 v204; // w11
  _WORD *v205; // x24
  _WORD *v206; // x22
  int v207; // w12
  __int16 v208; // w13
  __int16 v209; // w14
  __int16 v210; // w15
  __int16 v211; // w17
  char *v212; // x20
  char *v213; // x19
  float v214; // s15
  float v215; // s1
  float32x2_t v216; // d9
  float v217; // s10
  float **v218; // x9
  float *v219; // x8
  float *v220; // x23
  __int64 v221; // x27
  unsigned __int64 v222; // x19
  float *v223; // x26
  float v225; // s0
  __int64 v227; // x8
  unsigned __int64 v228; // x9
  __int64 v229; // x8
  float v230; // s0
  float v231; // s1
  float v232; // s3
  unsigned __int64 v233; // x8
  __int64 v234; // t1
  float v235; // s8
  float v236; // s12
  float32x2_t v237; // d0
  float32x2_t v238; // d2
  float32x2_t v239; // d3
  float32x2_t v240; // d4
  float32x2_t v241; // d5
  float32x2_t v242; // d6
  float32x2_t v243; // d7
  unsigned __int64 v244; // x8
  float32x2_t v245; // d16
  float32x2_t v246; // d18
  float v247; // s0
  __int64 v253; // x5
  int v254; // w8
  char *v255; // x10
  __int16 v256; // w9
  __int64 v257; // x11
  unsigned __int64 v258; // x12
  __int64 v259; // x15
  __int16 v260; // w14
  _WORD *v261; // x0
  __int16 v262; // w1
  int v263; // w3
  int v264; // w1
  __int16 v265; // w3
  _WORD *v266; // x16
  __int16 v267; // w2
  __int16 v268; // w3
  _WORD *v269; // x17
  __int64 v270; // x20
  float *v271; // x21
  float v272; // s0
  float v273; // s0
  float v274; // s9
  float v275; // s10
  float v276; // s13
  float v277; // s3
  float v278; // s4
  float v279; // s6
  float v280; // s7
  float v281; // s16
  float v282; // s0
  float v283; // s1
  float v284; // s2
  float v285; // s17
  float v286; // s18
  float v287; // s3
  float v288; // s4
  float v289; // s20
  float v290; // s5
  float v291; // s6
  float v292; // s19
  float v293; // s22
  float v294; // s9
  float v295; // s10
  float v296; // s15
  float v297; // s0
  float v298; // s0
  float v299; // s11
  float v300; // s12
  float v301; // s14
  float v302; // s0
  __int64 v303; // x0
  __int64 v305; // [xsp+0h] [xbp-5F0h]
  float *v306; // [xsp+8h] [xbp-5E8h]
  Utility *v307; // [xsp+10h] [xbp-5E0h]
  int v308; // [xsp+18h] [xbp-5D8h]
  int v309; // [xsp+20h] [xbp-5D0h]
  __int64 v310; // [xsp+28h] [xbp-5C8h]
  __int16 v311; // [xsp+30h] [xbp-5C0h]
  __int64 v312; // [xsp+38h] [xbp-5B8h]
  __int64 v313; // [xsp+40h] [xbp-5B0h]
  float **v314; // [xsp+48h] [xbp-5A8h]
  char *v315; // [xsp+58h] [xbp-598h]
  int v316; // [xsp+60h] [xbp-590h]
  float32x2_t v317; // [xsp+60h] [xbp-590h]
  float32x2_t v318; // [xsp+68h] [xbp-588h]
  int v319; // [xsp+70h] [xbp-580h]
  float32x2_t v320; // [xsp+70h] [xbp-580h]
  __int64 v321; // [xsp+78h] [xbp-578h]
  float32x2_t v322; // [xsp+78h] [xbp-578h]
  __int64 v323; // [xsp+98h] [xbp-558h]
  __int64 v324; // [xsp+B8h] [xbp-538h]
  unsigned __int8 *p; // [xsp+C0h] [xbp-530h]
  int v326; // [xsp+D0h] [xbp-520h]
  int v327; // [xsp+E0h] [xbp-510h]
  __int64 v328; // [xsp+F0h] [xbp-500h]
  __int64 v329; // [xsp+100h] [xbp-4F0h]
  __int64 v330; // [xsp+100h] [xbp-4F0h]
  unsigned __int64 v331; // [xsp+108h] [xbp-4E8h]
  unsigned __int64 v332; // [xsp+108h] [xbp-4E8h]
  __int64 v333; // [xsp+110h] [xbp-4E0h]
  unsigned __int64 *v334; // [xsp+110h] [xbp-4E0h]
  unsigned __int64 *v335; // [xsp+110h] [xbp-4E0h]
  unsigned __int64 v336; // [xsp+110h] [xbp-4E0h]
  float32x2_t v337; // [xsp+110h] [xbp-4E0h]
  _QWORD v338[2]; // [xsp+128h] [xbp-4C8h] BYREF
  __int64 v339; // [xsp+138h] [xbp-4B8h] BYREF
  const char *v340; // [xsp+140h] [xbp-4B0h] BYREF
  _BYTE v341[16]; // [xsp+148h] [xbp-4A8h] BYREF
  _BYTE v342[16]; // [xsp+158h] [xbp-498h] BYREF
  _BYTE v343[16]; // [xsp+168h] [xbp-488h] BYREF
  _BYTE v344[16]; // [xsp+178h] [xbp-478h] BYREF
  _BYTE v345[16]; // [xsp+188h] [xbp-468h] BYREF
  _BYTE v346[16]; // [xsp+198h] [xbp-458h] BYREF
  _BYTE v347[16]; // [xsp+1A8h] [xbp-448h] BYREF
  _BYTE v348[16]; // [xsp+1B8h] [xbp-438h] BYREF
  _BYTE v349[16]; // [xsp+1C8h] [xbp-428h] BYREF
  _BYTE v350[16]; // [xsp+1D8h] [xbp-418h] BYREF
  _BYTE v351[16]; // [xsp+1E8h] [xbp-408h] BYREF
  _BYTE v352[16]; // [xsp+1F8h] [xbp-3F8h] BYREF
  _BYTE v353[16]; // [xsp+208h] [xbp-3E8h] BYREF
  _QWORD v354[2]; // [xsp+218h] [xbp-3D8h] BYREF
  _QWORD v355[2]; // [xsp+228h] [xbp-3C8h] BYREF
  _QWORD v356[2]; // [xsp+238h] [xbp-3B8h] BYREF
  _QWORD v357[2]; // [xsp+248h] [xbp-3A8h] BYREF
  _QWORD v358[2]; // [xsp+258h] [xbp-398h] BYREF
  _QWORD v359[2]; // [xsp+268h] [xbp-388h] BYREF
  _QWORD v360[2]; // [xsp+278h] [xbp-378h] BYREF
  _QWORD v361[2]; // [xsp+288h] [xbp-368h] BYREF
  _QWORD v362[2]; // [xsp+298h] [xbp-358h] BYREF
  _QWORD v363[2]; // [xsp+2A8h] [xbp-348h] BYREF
  _QWORD v364[2]; // [xsp+2B8h] [xbp-338h] BYREF
  _QWORD v365[2]; // [xsp+2C8h] [xbp-328h] BYREF
  _BYTE v366[4]; // [xsp+2D8h] [xbp-318h] BYREF
  int v367; // [xsp+2DCh] [xbp-314h]
  char *v368; // [xsp+2E0h] [xbp-310h] BYREF
  char v369[8]; // [xsp+2E8h] [xbp-308h] BYREF
  __int64 *v370; // [xsp+2F0h] [xbp-300h] BYREF
  _QWORD v371[2]; // [xsp+2F8h] [xbp-2F8h] BYREF
  _QWORD v372[2]; // [xsp+308h] [xbp-2E8h] BYREF
  char v373[4]; // [xsp+318h] [xbp-2D8h] BYREF
  int v374; // [xsp+31Ch] [xbp-2D4h]
  GLImage *v375; // [xsp+320h] [xbp-2D0h] BYREF
  int v376; // [xsp+32Ch] [xbp-2C4h] BYREF
  int v377; // [xsp+330h] [xbp-2C0h] BYREF
  char v378[4]; // [xsp+334h] [xbp-2BCh] BYREF
  String v379; // [xsp+338h] [xbp-2B8h] BYREF
  __int64 v380; // [xsp+348h] [xbp-2A8h] BYREF
  const char *v381; // [xsp+350h] [xbp-2A0h] BYREF
  __int64 v382; // [xsp+358h] [xbp-298h] BYREF
  const char *v383; // [xsp+360h] [xbp-290h] BYREF
  float *v384; // [xsp+368h] [xbp-288h] BYREF
  _QWORD *v385; // [xsp+370h] [xbp-280h] BYREF
  __int64 v386; // [xsp+378h] [xbp-278h]
  void *v387; // [xsp+380h] [xbp-270h] BYREF
  void *v388; // [xsp+388h] [xbp-268h]
  __int64 v389; // [xsp+390h] [xbp-260h]
  char v390[8]; // [xsp+398h] [xbp-258h] BYREF
  __int64 v391[21]; // [xsp+3A0h] [xbp-250h] BYREF
  _QWORD v392[21]; // [xsp+448h] [xbp-1A8h] BYREF
  int8x16_t v393[2]; // [xsp+4F0h] [xbp-100h] BYREF
  _QWORD v394[2]; // [xsp+518h] [xbp-D8h] BYREF
  void *v395; // [xsp+528h] [xbp-C8h]
  __int64 v396; // [xsp+530h] [xbp-C0h]
  __int64 v397; // [xsp+538h] [xbp-B8h]
  char v398; // [xsp+540h] [xbp-B0h]
  __int64 v399; // [xsp+548h] [xbp-A8h]

  v399 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v366, str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9236);
  v2 = *(a1 + 100);
  v323 = a1;
  v3 = (a1 + 104);
  if ( v2 > 7 )
    v4 = *v3;
  else
    v4 = v3;
  String::format(v365, "badge/%s_diffuse.png", v4);
  *(v323 + 128) = `anonymous namespace'::loadTexture(v365);
  String::~String(v365);
  if ( *(v323 + 100) > 7 )
    v5 = *v3;
  else
    v5 = v3;
  String::format(v364, "badge/%s_normal.png", v5);
  *(v323 + 136) = `anonymous namespace'::loadTexture(v364);
  String::~String(v364);
  if ( *(v323 + 100) > 7 )
    v6 = *v3;
  else
    v6 = v3;
  String::format(v363, "badge/%s_specular.png", v6);
  *(v323 + 144) = `anonymous namespace'::loadTexture(v363);
  String::~String(v363);
  if ( *(v323 + 100) > 7 )
    v7 = *v3;
  else
    v7 = v3;
  String::format(v362, "badge/%s_glossiness.png", v7);
  *(v323 + 152) = `anonymous namespace'::loadTexture(v362);
  String::~String(v362);
  if ( *(v323 + 100) > 7 )
    v8 = *v3;
  else
    v8 = v3;
  String::format(v361, "badge/%s_diffuse_back.png", v8);
  *(v323 + 160) = `anonymous namespace'::loadTexture(v361);
  String::~String(v361);
  if ( *(v323 + 100) > 7 )
    v9 = *v3;
  else
    v9 = v3;
  String::format(v360, "badge/%s_normal_back.png", v9);
  *(v323 + 168) = `anonymous namespace'::loadTexture(v360);
  String::~String(v360);
  if ( *(v323 + 100) > 7 )
    v10 = *v3;
  else
    v10 = v3;
  String::format(v359, "badge/%s_specular_back.png", v10);
  *(v323 + 176) = `anonymous namespace'::loadTexture(v359);
  String::~String(v359);
  if ( *(v323 + 100) > 7 )
    v11 = *v3;
  else
    v11 = v3;
  String::format(v358, "badge/%s_glossiness_back.png", v11);
  *(v323 + 184) = `anonymous namespace'::loadTexture(v358);
  String::~String(v358);
  if ( *(v323 + 100) > 7 )
    v12 = *v3;
  else
    v12 = v3;
  String::format(v357, "badge/%s_diffuse_edge.png", v12);
  *(v323 + 192) = `anonymous namespace'::loadTexture(v357);
  String::~String(v357);
  if ( *(v323 + 100) > 7 )
    v13 = *v3;
  else
    v13 = v3;
  String::format(v356, "badge/%s_normal_edge.png", v13);
  *(v323 + 200) = `anonymous namespace'::loadTexture(v356);
  String::~String(v356);
  if ( *(v323 + 100) > 7 )
    v14 = *v3;
  else
    v14 = v3;
  String::format(v355, "badge/%s_specular_edge.png", v14);
  *(v323 + 208) = `anonymous namespace'::loadTexture(v355);
  String::~String(v355);
  if ( *(v323 + 100) > 7 )
    v3 = *v3;
  String::format(v354, "badge/%s_glossiness_edge.png", v3);
  v15 = v323;
  *(v323 + 216) = `anonymous namespace'::loadTexture(v354);
  String::~String(v354);
  if ( *(v323 + 136) || *(v323 + 168) || *(v323 + 200) )
  {
    String::String(v353, str_14_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9249);
    String::operator+=(v366, v353);
    String::~String(v353);
  }
  if ( *(v323 + 128) )
  {
    if ( *(v323 + 136) )
      goto LABEL_42;
  }
  else
  {
    String::String(v352, str_15_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9250);
    *(v323 + 128) = `anonymous namespace'::loadTexture(v352);
    String::~String(v352);
    if ( *(v323 + 136) )
    {
LABEL_42:
      if ( *(v323 + 144) )
        goto LABEL_43;
      goto LABEL_102;
    }
  }
  String::String(v351, str_16_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9251);
  *(v323 + 136) = `anonymous namespace'::loadTexture(v351);
  String::~String(v351);
  if ( *(v323 + 144) )
  {
LABEL_43:
    if ( *(v323 + 152) )
      goto LABEL_44;
    goto LABEL_103;
  }
LABEL_102:
  String::String(v350, str_17_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9252);
  *(v323 + 144) = `anonymous namespace'::loadTexture(v350);
  String::~String(v350);
  if ( *(v323 + 152) )
  {
LABEL_44:
    if ( *(v323 + 160) )
      goto LABEL_45;
    goto LABEL_104;
  }
LABEL_103:
  String::String(v349, str_18_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9253);
  *(v323 + 152) = `anonymous namespace'::loadTexture(v349);
  String::~String(v349);
  if ( *(v323 + 160) )
  {
LABEL_45:
    if ( *(v323 + 168) )
      goto LABEL_46;
    goto LABEL_105;
  }
LABEL_104:
  String::String(v348, str_19_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9254);
  *(v323 + 160) = `anonymous namespace'::loadTexture(v348);
  String::~String(v348);
  if ( *(v323 + 168) )
  {
LABEL_46:
    if ( *(v323 + 176) )
      goto LABEL_47;
    goto LABEL_106;
  }
LABEL_105:
  String::String(v347, str_20_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9255);
  *(v323 + 168) = `anonymous namespace'::loadTexture(v347);
  String::~String(v347);
  if ( *(v323 + 176) )
  {
LABEL_47:
    if ( *(v323 + 184) )
      goto LABEL_48;
    goto LABEL_107;
  }
LABEL_106:
  String::String(v346, str_21_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9256);
  *(v323 + 176) = `anonymous namespace'::loadTexture(v346);
  String::~String(v346);
  if ( *(v323 + 184) )
  {
LABEL_48:
    if ( *(v323 + 192) )
      goto LABEL_49;
    goto LABEL_108;
  }
LABEL_107:
  String::String(v345, str_22_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9257);
  *(v323 + 184) = `anonymous namespace'::loadTexture(v345);
  String::~String(v345);
  if ( *(v323 + 192) )
  {
LABEL_49:
    if ( *(v323 + 200) )
      goto LABEL_50;
LABEL_109:
    String::String(v343, str_24_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9259);
    *(v323 + 200) = `anonymous namespace'::loadTexture(v343);
    String::~String(v343);
    if ( *(v323 + 208) )
      goto LABEL_51;
LABEL_110:
    String::String(v342, str_25_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9260);
    *(v323 + 208) = `anonymous namespace'::loadTexture(v342);
    String::~String(v342);
    goto LABEL_51;
  }
LABEL_108:
  String::String(v344, str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9258);
  *(v323 + 192) = `anonymous namespace'::loadTexture(v344);
  String::~String(v344);
  if ( !*(v323 + 200) )
    goto LABEL_109;
LABEL_50:
  if ( !*(v323 + 208) )
    goto LABEL_110;
LABEL_51:
  if ( !*(v323 + 216) )
  {
    String::String(v341, str_26_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9261);
    *(v323 + 216) = `anonymous namespace'::loadTexture(v341);
    String::~String(v341);
  }
  if ( (ResourceManager::isResourceLoaded(v366, v16) & 1) == 0 )
  {
    if ( v367 >= 8 )
      v18 = v368;
    else
      v18 = &v368;
    v394[1] = 0;
    v395 = 0;
    v394[0] = 0;
    v396 = -1;
    v397 = -1;
    v398 = 0;
    std::string::assign(v394, v18);
    v396 = -1;
    v397 = -1;
    started = ResourceManager::startLoadingFile(v394);
    for ( i = ResourceManager::resourceToLoad(started); i; i = ResourceManager::resourceToLoad(NextResource) )
      NextResource = ResourceManager::loadNextResource(i);
    if ( (v394[0] & 1) != 0 )
      ___ZdlPv(v395);
    v15 = v323;
  }
  if ( v367 >= 8 )
    v22 = v368;
  else
    v22 = &v368;
  Shader = ResourceManager::getShader(v22, v17);
  v24 = *(v15 + 128);
  *(v15 + 120) = Shader;
  FileName = GLImage::getFileName(v24);
  IndexOf = String::lastIndexOf(FileName, 47);
  if ( IndexOf == -1 && (IndexOf = String::lastIndexOf(FileName, 92), IndexOf == -1) )
    String::String(&v339, FileName);
  else
    String::substring(&v339, FileName, (IndexOf + 1));
  String::substring(v338, &v339, 0, (v339 - 12));
  String::operator=(&v339, v338);
  String::~String(v338);
  v27 = off_11EEEF0;
  v28 = *(v323 + 128);
  v29 = *(v28 + 4);
  v319 = *(v28 + 8);
  if ( off_11EEEF0 )
  {
    v30 = &off_11EEEF0;
    do
    {
      v31 = String::operator<(v27 + 32, &v339);
      if ( (v31 & 1) != 0 )
        v32 = 8;
      else
        v32 = 0;
      if ( (v31 & 1) == 0 )
        v30 = v27;
      v27 = *&v27[v32];
    }
    while ( v27 );
    if ( v30 != &off_11EEEF0 && (String::operator<(&v339, v30 + 4) & 1) == 0 )
    {
      v48 = v30[6];
      goto LABEL_352;
    }
  }
  if ( v29 <= v319 )
  {
    v33 = 1.0;
    v34 = v29 / v319;
  }
  else
  {
    v33 = v319 / v29;
    v34 = 1.0;
  }
  if ( SHIDWORD(v339) >= 8 )
    v35 = v340;
  else
    v35 = &v340;
  String::format(&v382, "badge/%s.edges", v35);
  if ( SHIDWORD(v339) >= 8 )
    v36 = v340;
  else
    v36 = &v340;
  String::format(&v380, str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9237, v36);
  v39 = v34 + v34;
  v40 = v33 + v33;
  v41 = 0.5;
  v316 = v29;
  if ( (ResourceManager::doesFileExist(&v382, 0, v37) & 1) != 0 )
  {
    ResourceManager::getAbsolutePath(&v382, v38);
    TitanInputFile::TitanInputFile(v390, &v379, str_45_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9263);
    Size = TitanInputFile::getSize(v390);
    v389 = 0;
    v388 = 0;
    v387 = 0;
    if ( Size )
    {
      std::vector<unsigned char>::__append(&v387, Size);
      v43 = v387;
    }
    else
    {
      v43 = 0;
    }
    TitanInputFile::read(v390, v43, Size, 1);
    v49 = v387;
    v50 = *v387 | (*(v387 + 1) << 8);
    if ( v50 )
    {
      v51 = v387 + 2;
      v52 = ___Znwm(16 * v50);
      v53 = 0;
      v54 = &v52[16 * v50];
      v55 = 1.0 / v29;
      v56 = v52;
      v331 = v50;
      while ( 1 )
      {
        v57 = v52;
        v58 = v56;
        v59 = v51[2];
        v60 = v51[3];
        v61 = v51[4];
        v62 = v51[5];
        v63 = *v51 | (v51[1] << 8);
        v333 = v53;
        v51 += 6;
        v64 = __malloc(8 * v63);
        if ( v63 )
        {
          v65 = v61 & 0xFFFFFFFFFFFF00FFLL | (v62 << 8);
          v66 = v59 & 0xFFFFFFFFFFFF00FFLL | (v60 << 8);
          v67 = v64;
          v56 = v58;
          v68 = v57;
          do
          {
            v71 = *v51++;
            v70 = v71;
            v72 = v71 & 3;
            v73 = (v71 >> 2) * 0.015873;
            v74 = v65;
            if ( v72 == 1 )
            {
              v69 = v73 + v66;
              --v65;
            }
            else if ( v72 )
            {
              v69 = v66;
              if ( (v70 & 3) == 2 )
              {
                v69 = v69 + 1.0;
                v74 = v73 + v74;
                ++v66;
              }
              else
              {
                v74 = v73 + v74;
                --v66;
              }
            }
            else
            {
              v74 = v74 + 1.0;
              v69 = v73 + v66;
              ++v65;
            }
            --v63;
            *v67 = -(v34 - ((v39 * (v69 + 0.5)) * v55));
            v67[1] = -(v33 - ((v40 * (v74 + 0.5)) * (1.0 / v319)));
            v67 += 2;
          }
          while ( v63 );
        }
        else
        {
          v67 = v64;
          v56 = v58;
          v68 = v57;
        }
        v75 = (v67 - v64) >> 3;
        if ( v68 >= v54 )
          break;
        *v68 = v64;
        *(v68 + 1) = v75;
        v52 = v68 + 16;
LABEL_116:
        v53 = v333 + 1;
        if ( v333 + 1 == v331 )
        {
          v49 = v387;
          if ( v387 )
            goto LABEL_146;
          goto LABEL_147;
        }
      }
      v76 = v68 - v56;
      v77 = (v68 - v56) >> 4;
      if ( (v77 + 1) >> 60 )
        goto LABEL_353;
      if ( ((v54 - v56) >> 4) > 0x7FFFFFFFFFFFFFELL )
      {
        v79 = v64;
        v78 = 0xFFFFFFFFFFFFFFFLL;
      }
      else
      {
        if ( (v54 - v56) >> 3 >= (v77 + 1) )
          v78 = (v54 - v56) >> 3;
        else
          v78 = v77 + 1;
        if ( !v78 )
        {
          v80 = 0;
          goto LABEL_139;
        }
        v79 = v64;
        if ( v78 >> 60 )
          goto LABEL_353;
      }
      v80 = ___Znwm(16 * v78);
      v64 = v79;
LABEL_139:
      v81 = &v80[16 * v77];
      v54 = &v80[16 * v78];
      v52 = (v81 + 2);
      *v81 = v64;
      v81[1] = v75;
      if ( v76 >= 1 )
        __memcpy(v80, v56, v76);
      if ( v56 )
        ___ZdlPv(v56);
      v56 = v80;
      goto LABEL_116;
    }
    v52 = 0;
    v56 = 0;
    if ( v387 )
    {
LABEL_146:
      v388 = v49;
      ___ZdlPv(v49);
    }
LABEL_147:
    TitanInputFile::~TitanInputFile(v390);
    String::~String(&v379);
    goto LABEL_296;
  }
  ResourceManager::getAbsolutePath(&v380, v38);
  if ( v374 >= 8 )
    v45 = v375;
  else
    v45 = &v375;
  v46 = GLImage::loadRawImageFromFile(v45, v378, &v377, &v376, &byte_4, v44);
  String::~String(v373);
  p = v46;
  if ( !v46 )
  {
    if ( SHIDWORD(v380) >= 8 )
      v47 = v381;
    else
      v47 = &v381;
    String::format(v372, "Failed to load '%s'", v47);
    Debugger::error(v372);
    String::~String(v372);
  }
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  v82 = v319 + v29;
  if ( v319 + v29 )
  {
    if ( v82 < 0 )
LABEL_353:
      __abort();
    v83 = 4LL * v82;
    v84 = ___Znwm(v83 * 8);
    v85 = &v84[v83];
  }
  else
  {
    v84 = 0;
    v85 = 0;
  }
  if ( v319 - 1 >= 1 )
  {
    v86 = 1.0 / v29;
    v328 = (v29 - 1);
    v87 = 1.0 / v319;
    v88 = v84;
    v321 = 0;
    while ( v328 < 1 )
    {
LABEL_157:
      if ( ++v321 == v319 - 1 )
        goto LABEL_216;
    }
    v89 = 0;
    v327 = (v319 - v321 - 1) * v316;
    v90 = v321 + v41;
    v326 = (v319 - v321 - 2) * v316;
    while ( 1 )
    {
      v91 = v89 + 1;
      v92 = p[(4 * (v89 + v327)) | 3LL];
      v93 = p[(4 * (v89 + 1 + v327)) | 3LL];
      v94 = p[(4 * (v89 + v326)) | 3LL];
      v95 = p[(4 * (v89 + 1 + v326)) | 3LL];
      v96 = v92 >> 7;
      v97 = v93 >> 7;
      v98 = v94 >> 7;
      v99 = v95 >> 7;
      v100 = (v93 >> 7) + (v92 >> 7) + (v94 >> 7) + (v95 >> 7);
      if ( (v100 & 0xFFFFFFFB) == 0 )
        goto LABEL_161;
      memset(v393, 0, sizeof(v393));
      v101 = v92;
      v102 = v93;
      v103 = v95;
      v104 = v94;
      v329 = v89 + 1;
      if ( v96 == v99 && v100 == 2 )
      {
        if ( v92 < 0 )
        {
          v393[0].n128_f32[1] = (127.5 - v101) / (v104 - v101);
          v393[0].n128_f32[2] = (127.5 - v101) / (v102 - v101);
          v393[0].n128_u32[0] = 0;
          *(&v393[0].n128_u64[1] + 4) = 0x3F80000000000000LL;
          v393[1].n128_f32[1] = (127.5 - v102) / (v103 - v102);
          v393[1].n128_f32[2] = (127.5 - v104) / (v103 - v104);
          v393[1].n128_u32[3] = 1065353216;
        }
        else
        {
          v393[0].n128_f32[0] = (127.5 - v101) / (v102 - v101);
          *(v393[0].n128_u64 + 4) = 0x3F80000000000000LL;
          v393[0].n128_f32[3] = (127.5 - v102) / (v103 - v102);
          v393[1].n128_f32[0] = (127.5 - v104) / (v103 - v104);
          *(v393[1].n128_u64 + 4) = 1065353216;
          v393[1].n128_f32[3] = (127.5 - v101) / (v104 - v101);
        }
        v105 = 4;
LABEL_195:
        v114 = &v393[0].n128_f32[2];
        v115 = 0;
        v116 = v89 + v41;
        v332 = v105;
        while ( 2 )
        {
          v117 = -(v34 - (((*(v114 - 2) + v116) * v39) * v86));
          v118 = -(v33 - (((*(v114 - 1) + v90) * v40) * v87));
          v119 = -(v34 - (((*v114 + v116) * v39) * v86));
          v120 = -(v33 - (((v114[1] + v90) * v40) * v87));
          if ( v88 < v85 )
          {
            *v88 = LODWORD(v117) | (LODWORD(v118) << 32);
            v88[1] = LODWORD(v119) | (LODWORD(v120) << 32);
            v88 += 2;
          }
          else
          {
            v121 = v88 - v84;
            v122 = (v88 - v84) >> 4;
            if ( (v122 + 1) >> 60 )
              goto LABEL_353;
            v334 = v84;
            if ( ((v85 - v84) >> 4) > 0x7FFFFFFFFFFFFFELL )
            {
              v123 = 0xFFFFFFFFFFFFFFFLL;
              goto LABEL_208;
            }
            if ( v85 - v84 >= (v122 + 1) )
              v123 = v85 - v84;
            else
              v123 = v122 + 1;
            if ( v123 )
            {
              if ( v123 >> 60 )
                goto LABEL_353;
LABEL_208:
              v84 = ___Znwm(16 * v123);
            }
            else
            {
              v84 = 0;
            }
            v124 = &v84[2 * v122];
            *v124 = LODWORD(v117) | (LODWORD(v118) << 32);
            v124[1] = LODWORD(v119) | (LODWORD(v120) << 32);
            v85 = &v84[2 * v123];
            v88 = v124 + 2;
            if ( v121 >= 1 )
              __memcpy(v84, v334, v121);
            if ( v334 )
              ___ZdlPv(v334);
            v105 = v332;
          }
          v115 += 2LL;
          v114 += 4;
          if ( v115 >= v105 )
            goto LABEL_160;
          continue;
        }
      }
      if ( v96 == v97 )
        break;
      v106 = 1.0;
      if ( v92 > v93 )
        v106 = -1.0;
      v105 = 1;
      v393[0].n128_u32[1] = 0;
      v393[0].n128_f32[0] = (127.5 - v101) / (v102 - v101);
      if ( v97 != v99 )
        goto LABEL_173;
LABEL_179:
      if ( v98 == v99 )
      {
        if ( v96 != v98 )
          goto LABEL_191;
      }
      else
      {
        v110 = (127.5 - v104) / (v103 - v104);
        if ( v105 )
          v111 = 0;
        else
          v111 = v95 > v94;
        v112 = v393 + 8 * v105;
        if ( v111 )
          v106 = -1.0;
        v105 = (v105 + 1);
        *v112 = v110;
        *(v112 + 1) = 1065353216;
        if ( v96 != v98 )
        {
LABEL_191:
          v113 = v393 + 2 * v105;
          v105 = (v105 + 1);
          *v113 = 0.0;
          v113[1] = (127.5 - v101) / (v104 - v101);
          if ( v106 >= 0.0 )
            goto LABEL_183;
LABEL_182:
          v393[0] = vextq_s8(v393[0], v393[0], 8u);
          goto LABEL_183;
        }
      }
      if ( v106 < 0.0 )
        goto LABEL_182;
LABEL_183:
      if ( v105 >= 1 )
        goto LABEL_195;
LABEL_160:
      v91 = v329;
      v41 = 0.5;
LABEL_161:
      v89 = v91;
      if ( v91 == v328 )
        goto LABEL_157;
    }
    v105 = 0;
    v106 = 1.0;
    if ( v97 == v99 )
      goto LABEL_179;
LABEL_173:
    v107 = (127.5 - v102) / (v103 - v102);
    if ( v105 )
      v108 = 0;
    else
      v108 = v93 > v95;
    v109 = v393 & 0xFFFFFFFFFFFFFFF7LL | (8 * (v105 & 1));
    if ( v108 )
      v106 = -1.0;
    *v109 = 1065353216;
    v105 = (v105 + 1);
    *(v109 + 4) = v107;
    goto LABEL_179;
  }
  v88 = v84;
LABEL_216:
  GLImage::freeRawImage(p);
  if ( SHIDWORD(v382) >= 8 )
    v125 = v383;
  else
    v125 = &v383;
  String::format(v371, "%s not found", v125);
  Debugger::warning(v371, v126);
  String::~String(v371);
  v386 = 0;
  v385 = 0;
  v384 = &v385;
  v335 = v84;
  if ( v84 != v88 )
  {
    v127 = 0;
    v128 = 0;
    v129 = v84;
    while ( 1 )
    {
      v130 = *v129;
      v131 = v129[1];
      v132 = *(v129 + 1);
      if ( v128 )
      {
        v133 = &v385;
        while ( 1 )
        {
          while ( 1 )
          {
            v134 = *(v128 + 7);
            if ( v134 > v130 )
              goto LABEL_224;
            if ( v134 >= v130 )
              break;
LABEL_229:
            v133 = v128 + 1;
            if ( !v128[1] )
              goto LABEL_232;
            v128 = v128[1];
          }
          v135 = *(v128 + 8);
          if ( v135 <= v131 )
          {
            if ( v135 >= v131 )
              goto LABEL_232;
            goto LABEL_229;
          }
LABEL_224:
          if ( !*v128 )
          {
            v133 = v128;
            goto LABEL_235;
          }
          v133 = v128;
          v128 = *v128;
        }
      }
      v128 = &v385;
      v133 = &v385;
LABEL_232:
      v136 = *v133;
      if ( !*v133 )
      {
LABEL_235:
        v137 = ___Znwm(0x30u);
        *(v137 + 28) = v130;
        *(v137 + 32) = v131;
        *(v137 + 36) = 0;
        *(v137 + 40) = 0;
        *v137 = 0;
        *(v137 + 8) = 0;
        *(v137 + 16) = v128;
        *v133 = v137;
        v136 = v137;
        if ( *v384 )
        {
          v384 = *v384;
          v138 = *v133;
        }
        else
        {
          v138 = v137;
        }
        std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(v385, v138);
        v127 = ++v386;
      }
      v129 += 4;
      *(v136 + 36) = v132;
      if ( v129 == v88 )
        break;
      v128 = v385;
    }
    if ( v127 )
    {
      v139 = 0;
      v140 = 0;
      v141 = 0;
      while ( 1 )
      {
        while ( 1 )
        {
          v142 = __malloc(8 * v127);
          v143 = v384;
          v144 = v142;
          v145 = v142 + 4;
          *v142 = *(v384 + 7);
          *(v142 + 1) = *(v143 + 9);
          v146 = *(v143 + 1);
          if ( v146 )
          {
            do
            {
              v147 = v146;
              v146 = *v146;
            }
            while ( v146 );
          }
          else
          {
            v148 = (v143 + 4);
            v147 = *(v143 + 2);
            if ( *v147 != v143 )
            {
              do
              {
                v149 = *v148;
                v150 = *(*v148 + 16LL);
                v148 = *v148 + 16LL;
                v147 = v150;
              }
              while ( *v150 != v149 );
            }
          }
          v384 = v147;
          v386 = v127 - 1;
          std::__tree_remove<std::__tree_node_base<void *> *>(v385, v143);
          ___ZdlPv(v143);
          v151 = v385;
          if ( !v385 )
          {
LABEL_260:
            v154 = &v385;
            goto LABEL_261;
          }
          while ( 1 )
          {
            v153 = *(v145 - 2);
            v152 = *(v145 - 1);
            v154 = &v385;
            v155 = v151;
            do
            {
              while ( 1 )
              {
                v156 = v155[7];
                if ( v156 >= v153 && (v153 < v156 || v155[8] >= v152) )
                  break;
                v155 = *(v155 + 1);
                if ( !v155 )
                  goto LABEL_258;
              }
              v154 = v155;
              v155 = *v155;
            }
            while ( v155 );
LABEL_258:
            if ( v154 == &v385 )
              goto LABEL_260;
            v157 = v154[7];
            if ( v153 < v157 || v157 >= v153 && v152 < v154[8] )
              goto LABEL_260;
LABEL_261:
            v158 = *(v154 + 1);
            v160 = v154[9];
            v159 = v154[10];
            if ( v158 )
            {
              do
              {
                v161 = v158;
                v158 = *v158;
              }
              while ( v158 );
            }
            else
            {
              v162 = (v154 + 4);
              v161 = *(v154 + 2);
              if ( *v161 != v154 )
              {
                do
                {
                  v163 = *v162;
                  v164 = *(*v162 + 16LL);
                  v162 = *v162 + 16LL;
                  v161 = v164;
                }
                while ( *v164 != v163 );
              }
            }
            if ( v384 == v154 )
              v384 = v161;
            --v386;
            std::__tree_remove<std::__tree_node_base<void *> *>(v151, v154);
            ___ZdlPv(v154);
            if ( *v144 == v160 && v144[1] == v159 )
              break;
            *v145 = v160;
            v145[1] = v159;
            v145 += 2;
            v151 = v385;
            if ( !v385 )
              goto LABEL_260;
          }
          v165 = (v145 - v144) >> 3;
          if ( v140 >= v139 )
            break;
          *v140 = v144;
          *(v140 + 1) = v165;
          v140 += 16;
          v127 = v386;
          if ( !v386 )
            goto LABEL_293;
        }
        v166 = v140 - v141;
        v167 = (v140 - v141) >> 4;
        if ( (v167 + 1) >> 60 )
          goto LABEL_353;
        if ( ((v139 - v141) >> 4) > 0x7FFFFFFFFFFFFFELL )
        {
          v168 = 0xFFFFFFFFFFFFFFFLL;
        }
        else
        {
          if ( (v139 - v141) >> 3 >= (v167 + 1) )
            v168 = (v139 - v141) >> 3;
          else
            v168 = v167 + 1;
          if ( !v168 )
          {
            v169 = 0;
            goto LABEL_285;
          }
          if ( v168 >> 60 )
            goto LABEL_353;
        }
        v169 = ___Znwm(16 * v168);
LABEL_285:
        v170 = &v169[16 * v167];
        v139 = &v169[16 * v168];
        v140 = (v170 + 2);
        *v170 = v144;
        v170[1] = v165;
        if ( v166 >= 1 )
          __memcpy(v169, v141, v166);
        if ( v141 )
          ___ZdlPv(v141);
        v141 = v169;
        v127 = v386;
        if ( !v386 )
          goto LABEL_293;
      }
    }
  }
  v140 = 0;
  v141 = 0;
LABEL_293:
  std::__tree<std::__value_type<Vector2<float>,Vector2<float>>,std::__map_value_compare<Vector2<float>,std::__value_type<Vector2<float>,Vector2<float>>,std::less<Vector2<float>>,true>,std::allocator<std::__value_type<Vector2<float>,Vector2<float>>>>::destroy(
    &v384,
    v385);
  if ( v335 )
    ___ZdlPv(v335);
  v56 = v141;
  v52 = v140;
LABEL_296:
  String::~String(&v380);
  String::~String(&v382);
  v315 = v56;
  if ( v56 == v52 )
  {
    v173 = 0;
  }
  else
  {
    v171 = (v52 - v56 - 16) >> 4;
    v172 = v171 + 1;
    if ( v171 + 1 > 4 )
    {
      v174 = v172 & 3;
      if ( (v172 & 3) == 0 )
        v174 = 4;
      v175 = (v56 + 40);
      v176 = 0u;
      v56 += 16 * (v172 - v174);
      v177 = v171 - v174 + 1;
      v178 = 0u;
      do
      {
        v179 = vld2q_f64(v175);
        v180 = vld2q_f64(v175 - 4);
        v177 -= 4;
        v175 += 8;
        v178 = vaddq_s64(v179, v178);
        v176 = vaddq_s64(v180, v176);
      }
      while ( v177 );
      v173 = vaddvq_s64(vaddq_s64(v178, v176));
    }
    else
    {
      v173 = 0;
    }
    do
    {
      v181 = *(v56 + 1);
      v56 += 16;
      v173 += v181;
    }
    while ( v52 != v56 );
  }
  v392[0] = 0;
  VertexFormat::addAttribute(v392, 0, 5126, 3, 0);
  VertexFormat::addAttribute(v392, 1, 5126, 3, 0);
  VertexFormat::addAttribute(v392, 7, 5126, 3, 0);
  VertexFormat::addAttribute(v392, 1, 5126, 3, 0);
  VertexFormat::addAttribute(v392, 2, 5126, 2, 0);
  v182 = 2 * v173 + 1024;
  v183 = 2 * v182 + 2 * v173;
  v311 = 2 * v182;
  v184 = __malloc(56 * v183);
  v185 = &v184[14 * v182];
  v186 = v184;
  v187 = 0;
  v188 = 1.0;
  v189 = v184;
  v190 = v185;
  do
  {
    v191 = v187 * 0.032258;
    v192 = 0;
    v193 = -(v33 - (v40 * v191));
    v194 = 1.0 - v191;
    do
    {
      v195 = v192++ * 0.032258;
      v196 = -(v34 - (v39 * v195));
      *(v189 + 2) = xmmword_B99F80;
      *(v189 + 6) = xmmword_B99D80;
      *(v189 + 5) = 1065353216;
      v189[12] = v195;
      v189[13] = v194;
      *v189 = v196;
      v189[1] = v193;
      v189 += 14;
      *v190 = v196;
      *(v190 + 1) = v193;
      *(v190 + 8) = xmmword_B9A320;
      *(v190 + 24) = xmmword_B997C0;
      *(v190 + 5) = 1065353216;
      *(v190 + 12) = v195;
      *(v190 + 13) = v194;
      v190 += 56;
    }
    while ( v192 != 32 );
    ++v187;
  }
  while ( v187 != 32 );
  v197 = 6 * v173;
  v198 = 6 * v173 + 5766;
  v199 = 2 * v198;
  v313 = v198;
  v309 = v197;
  v310 = 2 * v198 + v197;
  v200 = __malloc(2 * v310);
  v201 = v200;
  v202 = 0;
  v203 = 0;
  v312 = v182;
  v204 = v182 - 1024;
  v205 = v200;
  v206 = (v200 + v199);
  do
  {
    v207 = 0;
    do
    {
      v208 = v202 + v207;
      v209 = v204 + v207;
      v210 = v202 + v207 + 1;
      v211 = v202 + v207++ + 33;
      *v205 = v208;
      v205[5] = v208;
      v205[1] = v210;
      v205[2] = v211;
      v205[3] = v211;
      v205[4] = v208 + 32;
      v205 += 6;
      *v206 = v209 + 1024;
      v206[1] = v209 + 1057;
      v206[2] = v209 + 1025;
      v206[3] = v209 + 1057;
      v206[4] = v209 + 1024;
      v206[5] = v209 + 1056;
      v206 += 6;
    }
    while ( v207 != 31 );
    ++v203;
    v204 += 32;
    v202 += 32;
  }
  while ( v203 != 31 );
  if ( v315 == v52 )
    goto LABEL_341;
  v305 = v200 + v199 + 2 * v313;
  v306 = v186;
  v212 = &v185[56 * v312];
  v213 = v315;
  v214 = 1.0 / v316;
  v307 = v200;
  v308 = v183;
  v215 = v319;
  v322.n64_u64[0] = vdup_n_s32(0x44D68000u).n64_u64[0];
  v320.n64_u64[0] = vdup_n_s32(0x44A0E000u).n64_u64[0];
  v318.n64_u64[0] = vdup_n_s32(0x4432C000u).n64_u64[0];
  v216.n64_u64[0] = vdup_n_s32(0x429C0000u).n64_u64[0];
  v217 = (1.0 / v215) + (1.0 / v215);
  v218 = v315;
  v317.n64_u64[0] = vdup_n_s32(0x433A0000u).n64_u64[0];
  do
  {
    v220 = *v218;
    v219 = v218[1];
    v314 = v218;
    if ( v219 >= 1 )
    {
      v221 = 0;
      v222 = v219;
      v223 = *v218;
      v324 = v218[1];
      v330 = v219;
      while ( 1 )
      {
        v235 = *v223;
        v236 = v223[1];
        if ( v222 < 5 )
        {
          v246.n64_u64[0] = vsub_f32(*&v220[2 * ((v330 + v221 + 1) % v222)], *&v220[2 * ((v330 + v221 - 1) % v222)]).n64_u64[0];
          if ( v246.n64_f32[0] == 0.0 )
          {
LABEL_324:
            if ( ZN6Assert7g_falseE && v246.n64_f32[1] == 0.0 )
            {
              while ( 1 )
                ;
            }
          }
        }
        else
        {
          v237.n64_u64[0] = *&v220[2 * ((v330 + v221 - 4) % v222)];
          v238.n64_u64[0] = *&v220[2 * ((v330 + v221 - 3) % v222)];
          v239.n64_u64[0] = *&v220[2 * ((v330 + v221 - 2) % v222)];
          v240.n64_u64[0] = *&v220[2 * ((v330 + v221 - 1) % v222)];
          v241.n64_u64[0] = *&v220[2 * ((v330 + v221 + 1) % v222)];
          v242.n64_u64[0] = *&v220[2 * ((v330 + v221 + 2) % v222)];
          v243.n64_u64[0] = *&v220[2 * ((v330 + v221 + 3) % v222)];
          v244 = v330 + v221 + 5;
          v200 = v244 / v222;
          v245.n64_u64[0] = *&v220[2 * ((v330 + v221 + 4) % v222)];
          v246.n64_u64[0] = vmla_f32(
                              vmla_f32(
                                vmla_f32(
                                  vmla_f32(
                                    vmul_f32(vsub_f32(v241, v240), v322),
                                    v320,
                                    vadd_f32(vsub_f32(vsub_f32(v240, v239), v241), v242)),
                                  v318,
                                  vadd_f32(vsub_f32(vsub_f32(v239, v238), v242), v243)),
                                v317,
                                vadd_f32(vsub_f32(vsub_f32(v238, v237), v243), v245)),
                              v216,
                              vadd_f32(
                                vsub_f32(vsub_f32(v237, *&v220[2 * ((v330 + v221 - 5) % v222)]), v245),
                                *&v220[2 * (v244 % v222)])).n64_u64[0];
          if ( v246.n64_f32[0] == 0.0 )
            goto LABEL_324;
        }
        v337.n64_u64[0] = v246.n64_u64[0];
        v200 = Utility::sqrt(v200, vaddv_f32(vmul_f32(v246, v246)));
        _D4 = vmul_n_f32(v337, v188 / v247).n64_u64[0];
        _S13 = *(&_D4 + 1);
        __asm { FMLS            S14, S13, V4.S[1] }
        if ( _S14 == 0.0 )
        {
          if ( ZN6Assert7g_falseE )
          {
            while ( 1 )
              ;
          }
        }
        else
        {
          v336 = _D4;
          v200 = Utility::sqrt(v200, _S14 * _S14);
          _D4 = v336;
          _S14 = _S14 / v225;
        }
        v227 = *v223;
        v228 = COERCE_UNSIGNED_INT((v235 * 0.5) + 0.5) | (COERCE_UNSIGNED_INT(0.5 - (v236 * 0.5)) << 32);
        *(v212 + 2) = 0;
        *(v212 + 5) = 0;
        *(v212 + 3) = _D4;
        *(v212 + 4) = 0;
        *(v212 + 10) = 0;
        *(v212 + 11) = _S14;
        *(v212 + 3) = -_S13;
        *(v212 + 4) = _D4;
        *(v212 + 6) = v228;
        *v212 = v227;
        v229 = *v223;
        ++v221;
        *(v212 + 17) = -_S13;
        *(v212 + 18) = _D4;
        *(v212 + 10) = _D4;
        *(v212 + 11) = 0;
        *(v212 + 16) = -1110651699;
        *(v212 + 19) = 0;
        *(v212 + 24) = 0;
        *(v212 + 25) = _S14;
        *(v212 + 13) = v228;
        *(v212 + 7) = v229;
        v230 = *v223;
        v231 = v223[1];
        *(v189 + 6) = xmmword_B99D80;
        v232 = v230 + ((_S13 + _S13) * v214);
        *v189 = v230;
        v189[1] = v231;
        *(v189 + 17) = xmmword_B99840;
        v233 = COERCE_UNSIGNED_INT((v232 * 0.5) + 0.5)
             | (COERCE_UNSIGNED_INT((((*&_D4 * v217) - v231) * 0.5) + 0.5) << 32);
        *(v189 + 2) = xmmword_B99F80;
        *(v189 + 5) = 1065353216;
        *(v189 + 6) = v228;
        v189[16] = 0.0;
        *(v189 + 21) = xmmword_B99F80;
        v189[25] = 0.0;
        v189[14] = v232;
        v189[15] = v231 - (*&_D4 * v217);
        *(v189 + 13) = v233;
        v234 = *v223;
        v223 += 2;
        *(v190 + 8) = xmmword_B9A320;
        v212 += 112;
        v189 += 28;
        *(v190 + 5) = 1065353216;
        *(v190 + 6) = v228;
        *(v190 + 24) = xmmword_B997C0;
        *(v190 + 14) = v232;
        *(v190 + 15) = v231 - (*&_D4 * v217);
        *(v190 + 16) = -1110651699;
        *(v190 + 84) = xmmword_B99F80;
        *(v190 + 68) = xmmword_B9A330;
        *(v190 + 25) = 0;
        *(v190 + 13) = v233;
        *v190 = v234;
        v190 += 112;
        v188 = 1.0;
        if ( v324 == v221 )
        {
          v213 = v315;
          v201 = v307;
          LODWORD(v183) = v308;
          break;
        }
      }
    }
    __free(v220);
    v218 = v314 + 2;
  }
  while ( v314 + 2 != v52 );
  v253 = v305;
  v186 = v306;
  v254 = 0;
  v255 = v213;
  v256 = (v312 & 0xFFFE) + 1024;
  v257 = *(v213 + 1);
  if ( v257 )
    goto LABEL_335;
  while ( 1 )
  {
    v255 += 16;
    v254 += v257;
    if ( v255 == v52 )
      break;
    v257 = *(v255 + 1);
    if ( v257 )
    {
LABEL_335:
      v258 = 0;
      v259 = 0;
      v260 = 2 * v254;
      do
      {
        v261 = (v253 + v258);
        v262 = v311 + v260;
        if ( v257 - 1 == v259 )
          v263 = 0;
        else
          v263 = v259 + 1;
        *v261 = v262;
        v261[5] = v262;
        v261[4] = v262 | 1;
        v264 = 2 * (v263 + v254);
        v261[1] = v264 + v311;
        v265 = (v264 + v311) | 1;
        v266 = &v205[v258 / 2];
        v261[2] = v265;
        v261[3] = v265;
        v266[2] = v260 + 1025;
        v266[3] = v260 + 1025;
        v267 = v260 + 1024;
        v268 = v256 + v260;
        ++v259;
        v266[4] = v264 + 1025;
        v200 = (v264 + 1024);
        LOWORD(v264) = v264 + v256;
        v269 = &v206[v258 / 2];
        v260 += 2;
        v266[1] = v267;
        *v266 = v200;
        v266[5] = v200;
        v258 += 12LL;
        *v269 = v264;
        v269[1] = v268 | 1;
        v269[2] = v268;
        v269[3] = v268 | 1;
        v269[4] = v264;
        v269[5] = v264 | 1;
      }
      while ( v257 != v259 );
      v205 = (v205 + v258);
      v206 = (v206 + v258);
      v253 += v258;
    }
  }
LABEL_341:
  if ( v183 >= 1 )
  {
    v270 = v183 & 0xFFFFFFFE;
    v271 = v186 + 6;
    do
    {
      v294 = *(v271 - 6);
      v295 = *(v271 - 5);
      v296 = *(v271 - 4);
      v200 = Utility::sqrt(v200, ((v294 * v294) + 9.0) + (v295 * v295));
      v298 = v188 / v297;
      v299 = v298 * v294;
      v300 = v298 * v295;
      v301 = v298 * 3.0;
      v275 = (v298 * v294) * -(v298 * v295);
      v302 = (v298 * v294) * (v298 * 3.0);
      v274 = (v300 * v300) + (v301 * v301);
      v276 = -(v299 * v301);
      if ( v302 == 0.0 && v275 == 0.0 && v274 == 0.0 )
      {
        if ( ZN6Assert7g_falseE )
        {
          while ( 1 )
            ;
        }
      }
      else
      {
        v200 = Utility::sqrt(v200, ((v275 * v275) + (v302 * v302)) + (v274 * v274));
        v273 = 1.0 / v272;
        v274 = v273 * v274;
        v275 = v273 * v275;
        v276 = v273 * v276;
      }
      v277 = *(v271 - 3);
      v278 = *(v271 - 2);
      v279 = v271[1];
      v280 = v271[2];
      v281 = v271[3];
      v282 = -((v275 * v301) - (v276 * v300));
      v283 = -((v276 * v299) - (v274 * v301));
      v284 = -((v274 * v300) - (v275 * v299));
      v285 = (v277 * v274) + (v278 * v282);
      v286 = (v277 * v275) + (v278 * v283);
      v287 = (v277 * v276) + (v278 * v284);
      v288 = (*v271 * v274) + (v279 * v282);
      v289 = (*v271 * v275) + (v279 * v283);
      v290 = (*v271 * v276) + (v279 * v284);
      v292 = v271[4];
      v291 = v271[5];
      v293 = *(v271 - 1);
      *(v271 - 6) = v299 * (v296 + 3.0);
      *(v271 - 5) = v300 * (v296 + 3.0);
      *(v271 - 4) = (v301 * (v296 + 3.0)) + -3.0;
      --v270;
      *(v271 - 3) = v285 + (v293 * v299);
      *(v271 - 2) = v286 + (v293 * v300);
      *(v271 - 1) = v287 + (v293 * v301);
      *v271 = v288 + (v280 * v299);
      v271[1] = v289 + (v280 * v300);
      v271[2] = v290 + (v280 * v301);
      v271[3] = ((v281 * v274) + (v292 * v282)) + (v291 * v299);
      v271[4] = ((v281 * v275) + (v292 * v283)) + (v291 * v300);
      v271[5] = ((v281 * v276) + (v292 * v284)) + (v291 * v301);
      v271 += 14;
      v188 = 1.0;
    }
    while ( v270 );
  }
  v48 = ___Znwm(0x258u);
  Mesh::Mesh(v48);
  Mesh::addRef(v48);
  v391[0] = 0;
  Mesh::setVertices(v48, v183, v186, v392, 0, v391, 1);
  v303 = ___Znam(48);
  *(v303 + 8) = 0;
  *(v303 + 24) = 0;
  *(v303 + 16) = 2 * v313;
  *(v303 + 20) = v313;
  *v303 = 0;
  *(v303 + 4) = v313;
  *(v303 + 40) = 0;
  *(v303 + 32) = 4 * v313;
  *(v303 + 36) = v309;
  Mesh::setIndices(v48, v310, 5123, v201, v303, 3);
  __free(v186);
  __free(v201);
  v370 = &v339;
  *(std::__tree<std::__value_type<String,Mesh *>,std::__map_value_compare<String,std::__value_type<String,Mesh *>,std::less<String>,true>,std::allocator<std::__value_type<String,Mesh *>>>::__emplace_unique_key_args<String,std::piecewise_construct_t const&,std::tuple<String const&>,std::tuple<>>(
      &`anonymous namespace'::s_meshes,
      &v339,
      &ZNSt6__ndk1L19piecewise_constructE_3023,
      &v370,
      v369)
  + 48) = v48;
  if ( v315 )
    ___ZdlPv(v315);
LABEL_352:
  *(v323 + 224) = v48;
  Mesh::addRef(v48);
  String::~String(&v339);
  return String::~String(v366);
}
// 683E6C: variable 'v16' is possibly undefined
// 683EEC: variable 'v17' is possibly undefined
// 684048: variable 'v37' is possibly undefined
// 684068: variable 'v38' is possibly undefined
// 6840E8: variable 'v44' is possibly undefined
// 684AC8: variable 'v126' is possibly undefined
// 685278: variable 'v225' is possibly undefined
// 685510: variable 'v200' is possibly undefined
// 685518: variable 'v247' is possibly undefined
// 685678: variable 'v272' is possibly undefined
// 685778: variable 'v297' is possibly undefined
// 4: using guessed type char byte_4;
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 21F02C: using guessed type _QWORD ResourceManager::getAbsolutePath(ResourceManager *__hidden this, const String *);
// 254AB0: using guessed type _QWORD ResourceManager::isResourceLoaded(ResourceManager *__hidden this, const String *);
// 268D00: using guessed type __int64 __fastcall TitanInputFile::getSize(_QWORD);
// 28FA24: using guessed type Mesh *Mesh::Mesh(Mesh *__hidden this);
// 2D17A0: using guessed type __int64 __fastcall VertexFormat::addAttribute(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD);
// 317A90: using guessed type __int64 __fastcall String::~String(_QWORD);
// 40F478: using guessed type __int64 __fastcall String::operator+=(_QWORD, _QWORD);
// 4387E0: using guessed type _QWORD ResourceManager::doesFileExist(ResourceManager *__hidden this, const String *, bool);
// 44EF20: using guessed type _QWORD *String::format(_QWORD *__return_ptr, const char *, ...);
// 457B48: using guessed type _QWORD ResourceManager::resourceToLoad(ResourceManager *__hidden this);
// 53A5E4: using guessed type __int64 __fastcall String::operator=(_QWORD, _QWORD);
// 53CD34: using guessed type __int64 __fastcall String::String(_QWORD, _QWORD);
// 56B0F4: using guessed type _QWORD *__fastcall String::substring(_QWORD *__return_ptr, _QWORD, _QWORD, _QWORD);
// 58C478: using guessed type _QWORD Debugger::warning(Debugger *__hidden this, const String *);
// 59D0D0: using guessed type __int64 __fastcall String::lastIndexOf(_QWORD, _QWORD);
// 5F2E4C: using guessed type _QWORD GLImage::loadRawImageFromFile(GLImage *__hidden this, const char *, int *, int *, int *, int);
// 6338B4: using guessed type _QWORD ResourceManager::loadNextResource(ResourceManager *__hidden this);
// 65B1E0: using guessed type void TitanInputFile::~TitanInputFile(TitanInputFile *__hidden this);
// 66CF30: using guessed type __int64 __fastcall Debugger::error(_QWORD);
// 694D38: using guessed type __int64 __fastcall Mesh::setVertices(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD);
// 69C510: using guessed type __int64 __fastcall String::String(_QWORD, _QWORD);
// 6D67B8: using guessed type __int64 __fastcall Mesh::setIndices(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD);
// 702FEC: using guessed type _QWORD *__fastcall String::substring(_QWORD *__return_ptr, _QWORD, _QWORD);
// 7056A0: using guessed type _QWORD Utility::sqrt(Utility *__hidden this, float);
// 705898: using guessed type __int64 __fastcall GLImage::getFileName(_QWORD);
// 713450: using guessed type _QWORD ResourceManager::getShader(ResourceManager *__hidden this, const char *);
// 7BC2D4: using guessed type _QWORD TitanInputFile::read(TitanInputFile *__hidden this, void *, int, int);
// 87DFD4: using guessed type __int64 __fastcall ResourceManager::startLoadingFile(_QWORD);
// 89448C: using guessed type _QWORD Mesh::addRef(Mesh *__hidden this);
// 8A0A14: using guessed type __int64 __fastcall `anonymous namespace'::loadTexture(_QWORD);
// 942AF4: using guessed type __int64 __fastcall String::operator<(_QWORD, _QWORD);
// 978288: using guessed type TitanInputFile *TitanInputFile::TitanInputFile(TitanInputFile *__hidden this, const String *, const char *);
// 9C5498: using guessed type __int64 __fastcall std::__tree_remove<std::__tree_node_base<void *> *>(_QWORD, _QWORD);
// 9C72FC: using guessed type __int64 __fastcall std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(_QWORD, _QWORD);
// 9FDC88: using guessed type __int64 __fastcall std::__tree<std::__value_type<Vector2<float>,Vector2<float>>,std::__map_value_compare<Vector2<float>,std::__value_type<Vector2<float>,Vector2<float>>,std::less<Vector2<float>>,true>,std::allocator<std::__value_type<Vector2<float>,Vector2<float>>>>::destroy(_QWORD, _QWORD);
// A4A548: using guessed type __int64 __fastcall std::__tree<std::__value_type<String,Mesh *>,std::__map_value_compare<String,std::__value_type<String,Mesh *>,std::less<String>,true>,std::allocator<std::__value_type<String,Mesh *>>>::__emplace_unique_key_args<String,std::piecewise_construct_t const&,std::tuple<String const&>,std::tuple<>>(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD);
// B997C0: using guessed type __int128 xmmword_B997C0;
// B99840: using guessed type __int128 xmmword_B99840;
// B99D80: using guessed type __int128 xmmword_B99D80;
// B99F80: using guessed type __int128 xmmword_B99F80;
// B9A320: using guessed type __int128 xmmword_B9A320;
// B9A330: using guessed type __int128 xmmword_B9A330;
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// 11EEEE8: using guessed type __int64 `anonymous namespace'::s_meshes;
// 11EEEF0: using guessed type _UNKNOWN *off_11EEEF0;

//----- (00000000007659A0) ----------------------------------------------------
__int64 __fastcall BadgeSprite::isViewportVisible(__int64 a1, float *a2)
{
  float v2; // s0
  float v3; // s1
  float v4; // s3
  float v5; // s4
  float v6; // s7

  v2 = *(a1 + 112);
  v3 = *(a1 + 116);
  v4 = a2[2];
  v5 = a2[4];
  v6 = 0.1;
  if ( *(Stage::sm_pInstance + 324) != 0.0 )
    v6 = *(Stage::sm_pInstance + 324);
  if ( (((*a2 * (v2 * -0.5)) + (v4 * (v3 * -0.5))) + v5) >= (*(Stage::sm_pInstance + 484)
                                                           - ((*(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60))
                                                            / v6)) )
    return 0;
  else
    return ((((a2[1] * (v2 * 0.5)) + (a2[3] * (v3 * 0.5))) + a2[5]) > 0.0)
         & ((((*a2 * (v2 * 0.5)) + (v4 * (v3 * 0.5))) + v5) > 0.0
         && (((a2[1] * (v2 * -0.5)) + (a2[3] * (v3 * -0.5))) + a2[5]) < (*(Stage::sm_pInstance + 488)
                                                                       - ((*(Stage::sm_pInstance + 72)
                                                                         + *(Stage::sm_pInstance + 68))
                                                                        / v6)));
}
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (000000000076F180) ----------------------------------------------------
__int64 __fastcall BadgeSprite::getRenderMatrix(float32x2_t *a1, int32x2_t *a2)
{
  __int64 v2; // x8
  float32x2_t v3; // d1
  float32x2_t v4; // d2
  float32x2_t v5; // d0
  float v6; // s4
  int32x2_t v7; // d5
  unsigned __int64 v8; // d0
  float32x2_t v9; // d4

  if ( !a1 )
    return 1;
  v2 = Stage::sm_pInstance;
  while ( a1[1].n64_u8[0] )
  {
    if ( !a1[6].n64_u64[0] && a1 != *(v2 + 216) )
      break;
    v3.n64_u64[0] = a1[2].n64_u64[0];
    v4.n64_u64[0] = a1[3].n64_u64[0];
    v5.n64_u64[0] = vmul_f32(v3, vld1_dup_f32(a2)).n64_u64[0];
    v6 = a2->n64_f32[1];
    v7.n64_u64[0] = a2[1].n64_u64[0];
    a2[2].n64_u64[0] = vadd_f32(vmla_n_f32(vmul_n_f32(v3, a2[2].n64_f32[0]), v4, a2[2].n64_f32[1]), a1[4]).n64_u64[0];
    v8 = vmla_n_f32(v5, v4, v6).n64_u64[0];
    v9.n64_u64[0] = __PAIR64__(v4.n64_u32[1], v3.n64_u32[0]);
    v4.n64_u32[1] = v3.n64_u32[1];
    a2->n64_u64[0] = v8;
    a2[1].n64_u64[0] = vmla_f32(vmul_f32(vrev64_s32(v7), v4), v9, v7).n64_u64[0];
    a1 = a1[6].n64_u64[0];
    if ( !a1 )
      return 1;
  }
  return 0;
}
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (0000000000872498) ----------------------------------------------------
// Alternative name is '_ZN11BadgeSpriteD1Ev'
double __fastcall BadgeSprite::~BadgeSprite(__int64 a1)
{
  _DWORD *v2; // x0
  void *v3; // x20
  __int64 v4; // x0

  v2 = *(a1 + 224);
  *a1 = off_D40890;
  if ( v2 )
  {
    Mesh::release(v2);
    *(a1 + 224) = 0;
  }
  v3 = *(a1 + 232);
  *(a1 + 120) = 0;
  if ( v3 )
  {
    RenderTarget::~RenderTarget(v3);
    ___ZdlPv(v3);
  }
  v4 = *(a1 + 240);
  *(a1 + 232) = 0;
  if ( v4 )
    (*(*v4 + 8LL))(v4);
  *(a1 + 256) = 0;
  *(a1 + 112) = 0u;
  *(a1 + 128) = 0u;
  *(a1 + 144) = 0u;
  *(a1 + 160) = 0u;
  *(a1 + 176) = 0u;
  *(a1 + 192) = 0u;
  *(a1 + 208) = 0u;
  *(a1 + 224) = 0u;
  *(a1 + 236) = 0u;
  *(a1 + 264) = 1;
  String::~String(a1 + 96);
  return Sprite::~Sprite(a1);
}
// D40890: using guessed type void (__fastcall *off_D40890[2])(BadgeSprite *__hidden this);

//----- (00000000008F1BD0) ----------------------------------------------------
void __fastcall BadgeSprite::reload(__int64 a1)
{
  _DWORD *v2; // x0

  v2 = *(a1 + 224);
  if ( v2 )
  {
    Mesh::release(v2);
    *(a1 + 224) = 0;
  }
  *(a1 + 120) = 0;
  *(a1 + 265) = 1;
}
