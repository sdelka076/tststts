//
// Group: MovieClipTexture
// Total functions: 10
//

//----- (00000000001B66A0) ----------------------------------------------------
__int64 __fastcall MovieClipTexture::setFrame(__int64 a1, int a2)
{
  int v2; // w8
  __int64 v4; // x0
  int v5; // w8

  v2 = *(a1 + 72);
  v4 = *(a1 + 32);
  v5 = v2 - 1;
  if ( (a2 & ~(a2 >> 31)) <= v5 )
    v5 = a2 & ~(a2 >> 31);
  *(a1 + 76) = MovieClip::getMSPerFrame(v4) * v5;
  return MovieClip::setFrame(*(a1 + 32), a2);
}

//----- (00000000001CFF5C) ----------------------------------------------------
__int64 __fastcall MovieClipTexture::play(__int64 result)
{
  *(result + 80) = 1;
  return result;
}

//----- (00000000003ACEEC) ----------------------------------------------------
// Alternative name is '_ZN16MovieClipTextureD1Ev'
void __fastcall MovieClipTexture::~MovieClipTexture(__int64 a1)
{
  void *v1; // x20
  void *v3; // x20
  _DWORD *v4; // x0
  __int64 *v5; // x22
  void *v6; // x20
  __int64 v7; // x8
  __int64 v8; // x9
  void *v9; // x20
  __int64 v10; // x23
  __int64 v11; // x24
  __int64 v12; // x0

  v1 = *(a1 + 40);
  if ( v1 )
  {
    RenderTarget::~RenderTarget(*(a1 + 40));
    ___ZdlPv(v1);
  }
  v3 = *(a1 + 32);
  *(a1 + 40) = 0;
  if ( v3 )
  {
    MovieClip::~MovieClip(v3);
    ___ZdlPv(v3);
  }
  v5 = (a1 + 56);
  v4 = *(a1 + 56);
  *(a1 + 32) = 0;
  if ( v4 )
  {
    GLImage::createWrapper(v4, 0, 0, 0, 0);
    v6 = *v5;
    if ( *v5 )
    {
      GLImage::~GLImage(*v5);
      ___ZdlPv(v6);
    }
    *v5 = 0;
  }
  v7 = *(a1 + 64);
  if ( v7 )
  {
    v9 = (v7 - 8);
    v8 = *(v7 - 8);
    if ( v8 )
    {
      v10 = 40 * v8;
      v11 = v7 - 40;
      do
      {
        GLImage::~GLImage(v11 + v10);
        v10 -= 40;
      }
      while ( v10 );
    }
    ___ZdaPv(v9);
  }
  *(a1 + 64) = 0;
  v12 = String::operator=(a1, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13142);
  *(a1 + 16) = 0;
  *(a1 + 20) = 0;
  *(a1 + 24) = 0;
  *(a1 + 32) = 0;
  *(a1 + 40) = 0;
  *(a1 + 48) = -1;
  *v5 = 0;
  *(a1 + 64) = 0;
  *(a1 + 72) = 0;
  *(a1 + 80) = 1;
  String::~String(v12);
}

//----- (0000000000444528) ----------------------------------------------------
__int64 __fastcall MovieClipTexture::update(__int64 a1, float a2)
{
  long double v2; // q8
  float v4; // s9
  float MSPerFrame; // s0
  float v6; // s0
  __int64 v7; // x0
  float v8; // s8
  float v9; // s0
  _DWORD *v10; // x20
  int v11; // w22
  int *v12; // x21
  int TexId; // w0
  __int64 result; // x0
  unsigned int *v15; // x20
  signed int v16; // w1
  signed int v17; // w2
  __int64 v18; // x0
  float32x2_t *v19; // x8
  float32x2_t v20; // d0
  int v21; // w20
  __int64 v22; // x20
  int v23; // w24
  float v24; // s9
  int v25; // w22
  int v26; // w23
  float v27; // s10
  float v28; // s11
  float v29; // s12
  float v30; // s13
  double v31; // d0
  double v32; // d1
  double v33; // d2
  long double v34; // q3
  __n128 v35; // q0
  double v36; // d1
  double v37; // d2
  long double v38; // q3
  int *v39; // x21
  _DWORD *v40; // x20
  int v41; // w0
  int v42; // [xsp+8h] [xbp-88h] BYREF
  __int16 v43; // [xsp+Ch] [xbp-84h]
  char v44; // [xsp+Eh] [xbp-82h]
  __int128 v45; // [xsp+10h] [xbp-80h] BYREF
  __int64 v46; // [xsp+20h] [xbp-70h]
  __int64 v47; // [xsp+28h] [xbp-68h] BYREF

  if ( *(a1 + 80) )
    *&v2 = a2;
  else
    *&v2 = 0.0;
  if ( *(a1 + 16) )
  {
    v4 = *(a1 + 72);
    MSPerFrame = MovieClip::getMSPerFrame(*(a1 + 32));
    v6 = __fmodf(*(a1 + 76) + *&v2, MSPerFrame * v4);
    v7 = *(a1 + 32);
    v8 = v6;
    *(a1 + 76) = v6;
    v9 = MovieClip::getMSPerFrame(v7);
    v10 = *(a1 + 56);
    if ( ((v8 / v9) & ~((v8 / v9) >> 31)) <= *(a1 + 72) - 1 )
      v11 = (v8 / v9) & ~((v8 / v9) >> 31);
    else
      v11 = *(a1 + 72) - 1;
    v12 = (*(a1 + 64) + 40LL * v11);
    TexId = GLImage::getTexId(v12);
    result = GLImage::createWrapper(v10, TexId, v12[1], v12[2], v12[4]);
    *(a1 + 48) = v11;
    return result;
  }
  if ( *(a1 + 40) )
  {
    if ( *&v2 == 0.0 )
    {
LABEL_13:
      v21 = *(a1 + 48);
      result = MovieClip::getCurrentFrame(*(a1 + 32));
      if ( v21 == result )
        return result;
    }
  }
  else
  {
    v15 = ___Znwm(0xA0u);
    RenderTarget::RenderTarget(v15, 0, 1, 0, 1, 0);
    v16 = *(a1 + 20);
    v17 = *(a1 + 24);
    *(a1 + 40) = v15;
    RenderTarget::reshape(v15, v16, v17);
    v18 = *(a1 + 32);
    *(v18 + 16) = xmmword_B99510;
    *(v18 + 32) = 0;
    v47 = 0;
    DisplayObject::getSize(v18, &v47 + 1, &v47, 0);
    v19 = *(a1 + 32);
    v20.n64_u64[0] = vcvt_f32_s32((*(a1 + 40))->n64_u64[0]).n64_u64[0];
    v19[4].n64_u64[0] = vmul_f32(v20, 0x3F0000003F000000LL).n64_u64[0];
    v19[2].n64_f32[0] = v20.n64_f32[0] / *(&v47 + 1);
    v19[3].n64_f32[1] = v20.n64_f32[1] / -*&v47;
    if ( *&v2 == 0.0 )
      goto LABEL_13;
  }
  v22 = Stage::sm_pInstance;
  v23 = *(Stage::sm_pInstance + 372);
  Stage::renderBuckets(Stage::sm_pInstance);
  v24 = *(v22 + 324);
  v25 = *(v22 + 484);
  v26 = *(v22 + 488);
  v27 = *(v22 + 60);
  v28 = *(v22 + 64);
  v29 = *(v22 + 68);
  v30 = *(v22 + 72);
  RenderTarget::begin(*(a1 + 40), 0, 0, **(a1 + 40), *(*(a1 + 40) + 4LL));
  Stage::init(v22, 0, 0, **(a1 + 40), *(*(a1 + 40) + 4LL), v31, v32, v33, v34);
  v46 = 0;
  v43 = 0;
  v42 = -1;
  v45 = xmmword_B99510;
  v44 = 0;
  MovieClip::render(*(a1 + 32), &v45, &v42, 0, v2);
  Stage::renderBuckets(v22);
  v35 = RenderTarget::end(*(a1 + 40));
  if ( v23 )
  {
    v35.n128_f32[0] = v24 * v26;
    *&v36 = v24 * v25;
    Stage::init(v22, 0, 0, *&v36, v35.n128_f32[0], v27, v28, v29, v35.n128_f64[0], v36, v37, v38, v30);
  }
  else
  {
    Stage::unbindRender(v22);
  }
  v39 = *(a1 + 40);
  v40 = *(a1 + 56);
  v41 = GLImage::getTexId((v39 + 4));
  GLImage::createWrapper(v40, v41, v39[5], v39[6], v39[8]);
  result = MovieClip::getCurrentFrame(*(a1 + 32));
  *(a1 + 48) = result;
  return result;
}
// 4446FC: variable 'v31' is possibly undefined
// 4446FC: variable 'v32' is possibly undefined
// 4446FC: variable 'v33' is possibly undefined
// 4446FC: variable 'v34' is possibly undefined
// 444730: variable 'v2' is possibly undefined
// 444780: variable 'v36' is possibly undefined
// 444780: variable 'v37' is possibly undefined
// 444780: variable 'v38' is possibly undefined
// B99510: using guessed type __int128 xmmword_B99510;
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (00000000005864F4) ----------------------------------------------------
// Alternative name is '_ZN16MovieClipTextureC1ERK6String'
void __fastcall MovieClipTexture::MovieClipTexture(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  _DWORD *v5; // x0
  int v6; // w0
  __int64 v7; // x20
  int v8; // w21
  _QWORD *v9; // x22
  int v10; // w22
  _QWORD *v11; // x23
  char *v12; // x1
  __int64 MovieClip; // x0
  char *v14; // x8
  __int64 v15; // x9
  char *v16; // x19
  __int64 v17; // x21
  char *v18; // x22
  __int128 v19; // [xsp+0h] [xbp-E0h] BYREF
  void *v20; // [xsp+10h] [xbp-D0h]
  __int64 v21; // [xsp+18h] [xbp-C8h]
  __int64 v22; // [xsp+20h] [xbp-C0h]
  char v23; // [xsp+28h] [xbp-B8h]
  _QWORD v24[2]; // [xsp+30h] [xbp-B0h] BYREF
  _QWORD v25[2]; // [xsp+40h] [xbp-A0h] BYREF
  _QWORD v26[2]; // [xsp+50h] [xbp-90h] BYREF
  _QWORD v27[2]; // [xsp+60h] [xbp-80h] BYREF
  _BYTE v28[16]; // [xsp+70h] [xbp-70h] BYREF
  _BYTE v29[16]; // [xsp+80h] [xbp-60h] BYREF
  _BYTE v30[16]; // [xsp+90h] [xbp-50h] BYREF
  _DWORD v31[2]; // [xsp+A0h] [xbp-40h] BYREF
  char *v32; // [xsp+A8h] [xbp-38h] BYREF

  String::String(a1);
  v4 = String::operator=(a1, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13142);
  *(a1 + 16) = 0;
  *(a1 + 20) = 0;
  *(a1 + 24) = 0;
  *(a1 + 32) = 0;
  *(a1 + 40) = 0;
  *(a1 + 64) = 0;
  *(a1 + 72) = 0;
  *(a1 + 56) = 0;
  *(a1 + 48) = -1;
  *(a1 + 80) = 1;
  v5 = String::operator=(v4, a2);
  v6 = String::indexOf(v5, "#");
  String::substring(a1, 0, v6, v31);
  String::substring(a1, v31[0] + 1, v30);
  String::String(v29, ",");
  v7 = LogicStringUtil::split(v30, v29, 0);
  String::~String(v29);
  String::~String(v30);
  String::String(v28, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13142);
  if ( *(v7 + 12) < 1 )
  {
    v10 = 128;
    v8 = 128;
    goto LABEL_17;
  }
  if ( (LogicStringUtil::isValidIntStr(*v7) & 1) != 0 )
  {
    v8 = LogicStringUtil::convertToInt(*v7);
    if ( (v8 - 1) < 0x800 )
      goto LABEL_8;
    v9 = v27;
    String::format(v27, "Invalid texture width '%d'", v19);
  }
  else
  {
    v9 = v26;
    String::format(v26, "Texture width '%s' not a valid integer", v19);
  }
  Debugger::warning();
  String::~String(v9);
  v8 = 128;
LABEL_8:
  if ( *(v7 + 12) < 2 )
  {
    v10 = 128;
    goto LABEL_17;
  }
  if ( (LogicStringUtil::isValidIntStr((*v7 + 16LL)) & 1) != 0 )
  {
    v10 = LogicStringUtil::convertToInt((*v7 + 16LL));
    if ( (v10 - 1) < 0x800 )
      goto LABEL_15;
    v11 = v25;
    String::format(v25, "Invalid texture height '%d'", v19);
  }
  else
  {
    v11 = v24;
    String::format(v24, "Texture width '%s' not a valid integer", v19);
  }
  Debugger::warning();
  String::~String(v11);
  v10 = 128;
LABEL_15:
  if ( *(v7 + 12) >= 3 )
    String::operator=(v28, *v7 + 32LL);
LABEL_17:
  if ( v31[1] >= 8 )
    v12 = v32;
  else
    v12 = &v32;
  v20 = 0;
  v19 = 0u;
  v21 = -1;
  v22 = -1;
  v23 = 0;
  std::string::assign(&v19, v12);
  v21 = -1;
  v22 = -1;
  if ( (ResourceManager::isResourceLoaded(v31) & 1) == 0 )
    ResourceManager::loadImmediate(&v19);
  MovieClip = ResourceManager::getMovieClip(v31, v28);
  MovieClipTexture::setMovieClip(a1, MovieClip, v8, v10);
  if ( v7 )
  {
    v14 = *v7;
    if ( *v7 )
    {
      v16 = v14 - 8;
      v15 = *(v14 - 1);
      if ( v15 )
      {
        v17 = 16 * v15;
        v18 = v14 - 16;
        do
        {
          String::~String(&v18[v17]);
          v17 -= 16;
        }
        while ( v17 );
      }
      ___ZdaPv(v16);
    }
    ___ZdlPv(v7);
  }
  if ( (v19 & 1) != 0 )
    ___ZdlPv(v20);
  String::~String(v28);
  String::~String(v31);
}

//----- (00000000006A1FE4) ----------------------------------------------------
__int64 __fastcall MovieClipTexture::pause(__int64 result)
{
  *(result + 80) = 0;
  return result;
}

//----- (000000000076EDF8) ----------------------------------------------------
float __fastcall MovieClipTexture::setMovieClip(__int64 a1, __int64 a2, int a3, int a4)
{
  void *v4; // x23
  _DWORD *v9; // x0
  void *v10; // x23
  __int64 v11; // x8
  __int64 v12; // x9
  void *v13; // x23
  __int64 v14; // x24
  __int64 v15; // x25
  __int64 v16; // x20
  float result; // s0
  __int64 v18; // x0
  float v19; // [xsp+8h] [xbp-38h] BYREF
  float v20; // [xsp+Ch] [xbp-34h] BYREF

  v4 = *(a1 + 40);
  if ( v4 )
  {
    RenderTarget::~RenderTarget(*(a1 + 40));
    ___ZdlPv(v4);
  }
  v9 = *(a1 + 56);
  *(a1 + 40) = 0;
  if ( v9 )
  {
    GLImage::createWrapper(v9, 0, 0, 0, 0);
    v10 = *(a1 + 56);
    if ( v10 )
    {
      GLImage::~GLImage(*(a1 + 56));
      ___ZdlPv(v10);
    }
    *(a1 + 56) = 0;
  }
  v11 = *(a1 + 64);
  if ( v11 )
  {
    v13 = (v11 - 8);
    v12 = *(v11 - 8);
    if ( v12 )
    {
      v14 = 40 * v12;
      v15 = v11 - 40;
      do
      {
        GLImage::~GLImage(v15 + v14);
        v14 -= 40;
      }
      while ( v14 );
    }
    ___ZdaPv(v13);
  }
  *(a1 + 64) = 0;
  *(a1 + 72) = 0;
  *(a1 + 32) = a2;
  *(a1 + 16) = 0;
  *(a1 + 48) = -1;
  *(a1 + 20) = a3;
  *(a1 + 24) = a4;
  v16 = ___Znwm(0x28u);
  GLImage::GLImage(v16);
  v18 = *(a1 + 32);
  *(a1 + 56) = v16;
  if ( v18 )
  {
    MovieClip::setFrameSkippingRecursive(v18, 1);
    if ( !*(a1 + 20) || !*(a1 + 24) )
    {
      DisplayObject::getSize(*(a1 + 32), &v20, &v19, 0);
      *(a1 + 20) = v20;
      result = v19;
      *(a1 + 24) = v19;
    }
  }
  return result;
}

//----- (00000000007C22A0) ----------------------------------------------------
// Alternative name is '_ZN16MovieClipTextureC1EP9MovieClip'
float __fastcall MovieClipTexture::MovieClipTexture(__int64 a1, __int64 a2)
{
  __int64 v4; // x0

  String::String(a1);
  v4 = String::operator=(a1, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13142);
  *(a1 + 16) = 0;
  *(a1 + 20) = 0;
  *(a1 + 24) = 0;
  *(a1 + 32) = 0;
  *(a1 + 40) = 0;
  *(a1 + 64) = 0;
  *(a1 + 72) = 0;
  *(a1 + 56) = 0;
  *(a1 + 48) = -1;
  *(a1 + 80) = 1;
  return MovieClipTexture::setMovieClip(v4, a2, 0, 0);
}

//----- (000000000085AF70) ----------------------------------------------------
// Alternative name is '_ZN16MovieClipTextureC1Ev'
__int64 __fastcall MovieClipTexture::MovieClipTexture(__int64 a1)
{
  __int64 result; // x0

  String::String(a1);
  result = String::operator=(a1, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13142);
  *(a1 + 16) = 0;
  *(a1 + 20) = 0;
  *(a1 + 24) = 0;
  *(a1 + 32) = 0;
  *(a1 + 40) = 0;
  *(a1 + 64) = 0;
  *(a1 + 72) = 0;
  *(a1 + 56) = 0;
  *(a1 + 48) = -1;
  *(a1 + 80) = 1;
  return result;
}

//----- (000000000088F1FC) ----------------------------------------------------
_DWORD *__fastcall MovieClipTexture::preCacheFrames(__int64 a1)
{
  _DWORD *result; // x0
  int TotalFrames; // w0
  int v4; // w21
  __int64 v5; // x22
  __int64 v6; // x8
  _BOOL4 v7; // w9
  bool v8; // cf
  __int64 v9; // x8
  int v10; // w10
  __int64 v11; // x0
  _QWORD *v12; // x0
  _QWORD *v13; // x20
  __int64 v14; // x22
  __int64 v15; // x21
  __int64 v16; // x0
  __int64 v17; // x20
  float v18; // s1
  int v19; // w25
  int v20; // w24
  int v21; // w28
  long double v22; // q0
  double v23; // d1
  double v24; // d2
  long double v25; // q3
  long double v26; // q8
  __int64 v27; // x21
  __int64 v28; // x22
  float32x2_t *v29; // x8
  float32x2_t v30; // d0
  double v31; // d0
  double v32; // d1
  double v33; // d2
  long double v34; // q3
  _DWORD *v35; // x27
  int TexId; // w0
  _DWORD *v37; // x20
  int *v38; // x21
  int v39; // w0
  int v40; // [xsp+10h] [xbp-160h]
  int v41; // [xsp+14h] [xbp-15Ch]
  int v42; // [xsp+18h] [xbp-158h]
  int v43; // [xsp+1Ch] [xbp-154h]
  int v44; // [xsp+38h] [xbp-138h] BYREF
  __int16 v45; // [xsp+3Ch] [xbp-134h]
  char v46; // [xsp+3Eh] [xbp-132h]
  __int128 v47; // [xsp+40h] [xbp-130h] BYREF
  __int64 v48; // [xsp+50h] [xbp-120h]
  int32x2_t v49; // [xsp+60h] [xbp-110h] BYREF
  _DWORD v50[36]; // [xsp+70h] [xbp-100h] BYREF
  float v51[4]; // [xsp+100h] [xbp-70h] BYREF

  result = *(a1 + 32);
  if ( result && !*(a1 + 16) )
  {
    TotalFrames = MovieClip::getTotalFrames(result);
    v4 = TotalFrames;
    v5 = TotalFrames;
    v6 = 40LL * TotalFrames;
    v7 = !is_mul_ok(TotalFrames, 0x28u);
    v8 = __CFADD__(v6, 8);
    v9 = v6 + 8;
    v10 = v8;
    *(a1 + 72) = TotalFrames;
    if ( v7 | v10 )
      v11 = -1;
    else
      v11 = v9;
    v12 = ___Znam(v11);
    *v12 = v5;
    v13 = v12 + 1;
    if ( v4 )
    {
      v14 = 40 * v5;
      v15 = (v12 + 1);
      do
      {
        GLImage::GLImage(v15);
        v14 -= 40;
        v15 += 40;
      }
      while ( v14 );
    }
    v16 = *(a1 + 32);
    *(a1 + 64) = v13;
    *(v16 + 32) = 0;
    *(v16 + 16) = xmmword_B99510;
    *v51 = 0;
    DisplayObject::getSize(v16, &v51[1], v51, 0);
    v17 = Stage::sm_pInstance;
    v43 = *(Stage::sm_pInstance + 372);
    Stage::renderBuckets(Stage::sm_pInstance);
    v18 = *(v17 + 324);
    v42 = *(v17 + 60);
    v41 = *(v17 + 64);
    v40 = *(v17 + 68);
    v19 = (v18 * *(v17 + 484));
    v20 = (v18 * *(v17 + 488));
    v21 = *(v17 + 72);
    *&v22 = MovieClip::getMSPerFrame(*(a1 + 32));
    if ( *(a1 + 72) >= 1 )
    {
      v26 = v22;
      v27 = 0;
      v28 = 0;
      do
      {
        RenderTarget::RenderTarget(&v49, 0, 1, 0, 1, 0);
        RenderTarget::reshape(&v49, *(a1 + 20), *(a1 + 24));
        v29 = *(a1 + 32);
        v30.n64_u64[0] = vcvt_f32_s32(v49).n64_u64[0];
        v29[4].n64_u64[0] = vmul_f32(v30, 0x3F0000003F000000LL).n64_u64[0];
        v29[2].n64_f32[0] = v30.n64_f32[0] / v51[1];
        v29[3].n64_f32[1] = v30.n64_f32[1] / -v51[0];
        RenderTarget::begin(&v49);
        Stage::init(v17, 0, 0, v49.n64_i32[0], v49.n64_i32[1], v31, v32, v33, v34);
        v48 = 0;
        v44 = -1;
        v45 = 0;
        v47 = xmmword_B99510;
        v46 = 0;
        MovieClip::render(*(a1 + 32), &v47, &v44, 0, v26);
        Stage::renderBuckets(v17);
        RenderTarget::end(&v49);
        v35 = (*(a1 + 64) + v27);
        TexId = GLImage::getTexId(v50);
        GLImage::createWrapper(v35, TexId, v50[1], v50[2], v50[4]);
        GLImage::createWrapper(v50, 0, 0, 0, 0);
        RenderTarget::~RenderTarget(&v49);
        ++v28;
        v27 += 40;
      }
      while ( v28 < *(a1 + 72) );
    }
    Stage::init(v17, 0, 0, v19, v20, v42, v41, v40, *&v22, v23, v24, v25, v21);
    if ( !v43 )
      Stage::unbindRender(v17);
    v37 = *(a1 + 56);
    v38 = *(a1 + 64);
    v39 = GLImage::getTexId(v38);
    result = GLImage::createWrapper(v37, v39, v38[1], v38[2], v38[4]);
    *(a1 + 16) = 1;
  }
  return result;
}
// 88F348: variable 'v22' is possibly undefined
// 88F3D4: variable 'v31' is possibly undefined
// 88F3D4: variable 'v32' is possibly undefined
// 88F3D4: variable 'v33' is possibly undefined
// 88F3D4: variable 'v34' is possibly undefined
// 88F490: variable 'v23' is possibly undefined
// 88F490: variable 'v24' is possibly undefined
// 88F490: variable 'v25' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// B99510: using guessed type __int128 xmmword_B99510;
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;
