//
// Group: FaceTexture
// Total functions: 6
//

//----- (000000000053502C) ----------------------------------------------------
__int64 __fastcall FaceTexture::preRender(__int64 result)
{
  long double v1; // q8
  void *v2; // x20
  __int64 v3; // x19
  int v4; // w8
  int MaxTotalFramesRecursive; // w20
  __int64 v6; // x8
  _BOOL4 v7; // w9
  bool v8; // cf
  __int64 v9; // x8
  int v10; // w10
  __int64 v11; // x0
  _QWORD *v12; // x0
  double v13; // d0
  double v14; // d1
  double v15; // d2
  long double v16; // q3
  _QWORD *v17; // x21
  __int64 v18; // x22
  __int64 v19; // x20
  _QWORD *v20; // x20
  int v21; // w24
  long double v22; // q0
  long double v23; // q1
  long double v24; // q2
  int v25; // w8
  long double v26; // q0
  __int64 v27; // x25
  __int64 v28; // x26
  _DWORD *v29; // x22
  int TexId; // w0
  long double v31; // q0
  long double v32; // q1
  long double v33; // q2
  _DWORD v34[16]; // [xsp+28h] [xbp-1B8h] BYREF
  int v35; // [xsp+68h] [xbp-178h] BYREF
  __int16 v36; // [xsp+6Ch] [xbp-174h]
  char v37; // [xsp+6Eh] [xbp-172h]
  __int128 v38; // [xsp+70h] [xbp-170h] BYREF
  __int64 v39; // [xsp+80h] [xbp-160h]
  _DWORD v40[16]; // [xsp+90h] [xbp-150h] BYREF
  unsigned int v41[4]; // [xsp+D0h] [xbp-110h] BYREF
  _DWORD v42[36]; // [xsp+E0h] [xbp-100h] BYREF
  __int64 v43; // [xsp+170h] [xbp-70h]

  v43 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *(result + 24) )
  {
    v2 = *(result + 8);
    v3 = result;
    if ( v2 )
    {
      RenderTarget::~RenderTarget(*(result + 8));
      ___ZdlPv(v2);
    }
    v4 = *(v3 + 48);
    *(v3 + 8) = 0;
    if ( v4 == -1 )
      MaxTotalFramesRecursive = getMaxTotalFramesRecursive(*(v3 + 24));
    else
      MaxTotalFramesRecursive = 1;
    v6 = 40LL * MaxTotalFramesRecursive;
    v7 = !is_mul_ok(MaxTotalFramesRecursive, 0x28u);
    v8 = __CFADD__(v6, 8);
    v9 = v6 + 8;
    v10 = v8;
    if ( v7 | v10 )
      v11 = -1;
    else
      v11 = v9;
    *(v3 + 40) = MaxTotalFramesRecursive;
    v12 = ___Znam(v11);
    *v12 = MaxTotalFramesRecursive;
    v17 = v12 + 1;
    if ( MaxTotalFramesRecursive )
    {
      v18 = 40LL * MaxTotalFramesRecursive;
      v19 = (v12 + 1);
      do
      {
        GLImage::GLImage(v19);
        v18 -= 40;
        v19 += 40;
      }
      while ( v18 );
    }
    *(v3 + 32) = v17;
    v20 = Stage::sm_pInstance;
    v21 = *(Stage::sm_pInstance + 372);
    if ( *(Stage::sm_pInstance + 372) )
    {
      Stage::renderBuckets(Stage::sm_pInstance);
    }
    else
    {
      LODWORD(v14) = *(Stage::sm_pInstance + 324);
      LODWORD(v16) = *(Stage::sm_pInstance + 72);
      *&v15 = *(Stage::sm_pInstance + 488);
      *&v13 = *&v14 * *(Stage::sm_pInstance + 484);
      *&v14 = *&v14 * *&v15;
      Stage::init(
        Stage::sm_pInstance,
        0,
        0,
        llroundf(*&v13),
        llroundf(*&v14),
        *(Stage::sm_pInstance + 60),
        *(Stage::sm_pInstance + 64),
        *(Stage::sm_pInstance + 68),
        v13,
        v14,
        v15,
        v16,
        *&v16);
    }
    if ( ZN6Assert7g_falseE )
    {
      while ( 1 )
        ;
    }
    *&v22 = xMatrix44::createOrthographicProjection(v40, 0.0, *v3, *(v3 + 4), 0.0, -1.0, 1.0);
    Stage::initShaders(v20, v40, v22, v23, v24);
    v25 = *(v3 + 48);
    if ( v25 == -1 )
    {
      *&v26 = MovieClip::getMSPerFrame(*(v3 + 24));
      v1 = v26;
    }
    else
    {
      *&v1 = MovieClip::getMSPerFrame(*(v3 + 24)) * v25;
    }
    if ( *(v3 + 40) >= 1 )
    {
      v27 = 0;
      v28 = 0;
      do
      {
        RenderTarget::RenderTarget(v41, 0, 1, 0, 1, 0);
        RenderTarget::reshape(v41, *v3, *(v3 + 4));
        RenderTarget::begin(v41);
        v39 = 0;
        v35 = -1;
        v36 = 0;
        v38 = xmmword_B99510;
        v37 = 0;
        MovieClip::render(*(v3 + 24), &v38, &v35, 1, v1);
        Stage::renderBuckets(v20);
        RenderTarget::end(v41);
        v29 = (*(v3 + 32) + v27);
        TexId = GLImage::getTexId(v42);
        GLImage::createWrapper(v29, TexId, v42[1], v42[2], v42[4]);
        GLImage::createWrapper(v42, 0, 0, 0, 0);
        RenderTarget::~RenderTarget(v41);
        ++v28;
        v27 += 40;
      }
      while ( v28 < *(v3 + 40) );
    }
    *&v31 = Renderer::getPixelMatrix(v34);
    result = Stage::initShaders(v20, v34, v31, v32, v33);
    if ( !v21 )
      return Stage::unbindRender(v20);
  }
  return result;
}
// 535174: variable 'v13' is possibly undefined
// 535174: variable 'v14' is possibly undefined
// 535174: variable 'v15' is possibly undefined
// 535174: variable 'v16' is possibly undefined
// 5351B4: variable 'v22' is possibly undefined
// 5351B4: variable 'v23' is possibly undefined
// 5351B4: variable 'v24' is possibly undefined
// 5351E0: variable 'v26' is possibly undefined
// 53526C: variable 'v1' is possibly undefined
// 5352E8: variable 'v31' is possibly undefined
// 5352E8: variable 'v32' is possibly undefined
// 5352E8: variable 'v33' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// B99510: using guessed type __int128 xmmword_B99510;
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (00000000005CCAF4) ----------------------------------------------------
void __fastcall FaceTexture::update(__int64 a1, long double a2)
{
  float v4; // s9
  float MSPerFrame; // s0
  float v6; // s0
  __int64 v7; // x0
  float v8; // s8
  float v9; // s0
  __int64 v10; // x9
  int v11; // w8
  _DWORD *v12; // x19
  int *v13; // x20
  int TexId; // w0
  unsigned int *v15; // x20
  __int64 v16; // x8
  _DWORD *v17; // x20
  int *v18; // x22
  int v19; // w0
  double v20; // d0
  double v21; // d1
  double v22; // d2
  long double v23; // q3
  _QWORD *v24; // x20
  int v25; // w22
  long double v26; // q0
  long double v27; // q1
  long double v28; // q2
  long double v29; // q0
  long double v30; // q1
  long double v31; // q2
  _DWORD *v32; // x20
  int *v33; // x22
  int v34; // w0
  _DWORD v35[16]; // [xsp+8h] [xbp-D8h] BYREF
  int v36; // [xsp+48h] [xbp-98h] BYREF
  __int16 v37; // [xsp+4Ch] [xbp-94h]
  char v38; // [xsp+4Eh] [xbp-92h]
  __int128 v39; // [xsp+50h] [xbp-90h] BYREF
  __int64 v40; // [xsp+60h] [xbp-80h]
  _DWORD v41[16]; // [xsp+68h] [xbp-78h] BYREF
  __int64 v42; // [xsp+A8h] [xbp-38h]

  v42 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *(a1 + 32) )
  {
    v4 = *(a1 + 40);
    MSPerFrame = MovieClip::getMSPerFrame(*(a1 + 24));
    v6 = __fmodf(*(a1 + 44) + *&a2, MSPerFrame * v4);
    v7 = *(a1 + 24);
    v8 = v6;
    *(a1 + 44) = v6;
    v9 = MovieClip::getMSPerFrame(v7);
    v10 = *(a1 + 32);
    v11 = *(a1 + 40) - 1;
    v12 = *(a1 + 16);
    if ( ((v8 / v9) & ~((v8 / v9) >> 31)) <= v11 )
      v11 = (v8 / v9) & ~((v8 / v9) >> 31);
    v13 = (v10 + 40LL * v11);
    TexId = GLImage::getTexId(v13);
    GLImage::createWrapper(v12, TexId, v13[1], v13[2], v13[4]);
  }
  else
  {
    v15 = *(a1 + 8);
    if ( v15 )
    {
      if ( !*(a1 + 24) )
        return;
    }
    else
    {
      v15 = ___Znwm(0xA0u);
      RenderTarget::RenderTarget(v15, 0, 1, 0, 1, 0);
      v16 = *(a1 + 24);
      *(a1 + 8) = v15;
      if ( !v16 )
      {
        RenderTarget::reshape(v15, 1, 1);
        v33 = *(a1 + 8);
        v32 = *(a1 + 16);
        v34 = GLImage::getTexId((v33 + 4));
        GLImage::createWrapper(v32, v34, v33[5], v33[6], v33[8]);
        RenderTarget::begin(*(a1 + 8));
        RenderTarget::end(*(a1 + 8));
        return;
      }
    }
    RenderTarget::reshape(v15, *a1, *(a1 + 4));
    v18 = *(a1 + 8);
    v17 = *(a1 + 16);
    v19 = GLImage::getTexId((v18 + 4));
    GLImage::createWrapper(v17, v19, v18[5], v18[6], v18[8]);
    v24 = Stage::sm_pInstance;
    v25 = *(Stage::sm_pInstance + 372);
    if ( *(Stage::sm_pInstance + 372) )
    {
      Stage::renderBuckets(Stage::sm_pInstance);
    }
    else
    {
      LODWORD(v21) = *(Stage::sm_pInstance + 324);
      LODWORD(v23) = *(Stage::sm_pInstance + 72);
      *&v22 = *(Stage::sm_pInstance + 488);
      *&v20 = *&v21 * *(Stage::sm_pInstance + 484);
      *&v21 = *&v21 * *&v22;
      Stage::init(
        Stage::sm_pInstance,
        0,
        0,
        llroundf(*&v20),
        llroundf(*&v21),
        *(Stage::sm_pInstance + 60),
        *(Stage::sm_pInstance + 64),
        *(Stage::sm_pInstance + 68),
        v20,
        v21,
        v22,
        v23,
        *&v23);
    }
    if ( ZN6Assert7g_falseE )
    {
      while ( 1 )
        ;
    }
    *&v26 = xMatrix44::createOrthographicProjection(v41, 0.0, **(a1 + 8), *(*(a1 + 8) + 4LL), 0.0, -1.0, 1.0);
    Stage::initShaders(v24, v41, v26, v27, v28);
    RenderTarget::begin(*(a1 + 8));
    v40 = 0;
    v37 = 0;
    v36 = -1;
    v39 = xmmword_B99510;
    v38 = 0;
    MovieClip::render(*(a1 + 24), &v39, &v36, 1, a2);
    Stage::renderBuckets(v24);
    RenderTarget::end(*(a1 + 8));
    *&v29 = Renderer::getPixelMatrix(v35);
    Stage::initShaders(v24, v35, v29, v30, v31);
    if ( !v25 )
      Stage::unbindRender(v24);
  }
}
// 5CCCA0: variable 'v20' is possibly undefined
// 5CCCA0: variable 'v21' is possibly undefined
// 5CCCA0: variable 'v22' is possibly undefined
// 5CCCA0: variable 'v23' is possibly undefined
// 5CCCE4: variable 'v26' is possibly undefined
// 5CCCE4: variable 'v27' is possibly undefined
// 5CCCE4: variable 'v28' is possibly undefined
// 5CCD48: variable 'v29' is possibly undefined
// 5CCD48: variable 'v30' is possibly undefined
// 5CCD48: variable 'v31' is possibly undefined
// B99510: using guessed type __int128 xmmword_B99510;
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (00000000006A4394) ----------------------------------------------------
void __fastcall FaceTexture::setMovieClip(__int64 a1, __int64 a2)
{
  __int64 v2; // x8
  __int64 v5; // x9
  void *v6; // x21
  __int64 v7; // x22
  __int64 v8; // x23
  int v9; // w21

  if ( *(a1 + 24) != a2 )
  {
    v2 = *(a1 + 32);
    if ( v2 )
    {
      v6 = (v2 - 8);
      v5 = *(v2 - 8);
      if ( v5 )
      {
        v7 = 40 * v5;
        v8 = v2 - 40;
        do
        {
          GLImage::~GLImage(v8 + v7);
          v7 -= 40;
        }
        while ( v7 );
      }
      ___ZdaPv(v6);
      *(a1 + 32) = 0;
    }
    v9 = *(a1 + 48);
    *(a1 + 24) = a2;
    if ( v9 != -1 )
    {
      if ( v9 < MovieClip::getTotalFrames(a2) )
        MovieClip::gotoAndStopFrameIndex(*(a1 + 24), *(a1 + 48));
      MovieClip::stopAll(*(a1 + 24));
    }
  }
}

//----- (00000000006CA64C) ----------------------------------------------------
// Alternative name is '_ZN11FaceTextureD1Ev'
void __fastcall FaceTexture::~FaceTexture(__int64 *a1)
{
  void *v2; // x20
  void *v3; // x20
  __int64 v4; // x8
  __int64 v5; // x9
  void *v6; // x19
  __int64 v7; // x20
  __int64 v8; // x21

  GLImage::createWrapper(a1[2], 0, 0, 0, 0);
  v2 = a1[2];
  if ( v2 )
  {
    GLImage::~GLImage(a1[2]);
    ___ZdlPv(v2);
  }
  v3 = a1[1];
  if ( v3 )
  {
    RenderTarget::~RenderTarget(a1[1]);
    ___ZdlPv(v3);
  }
  v4 = a1[4];
  if ( v4 )
  {
    v6 = (v4 - 8);
    v5 = *(v4 - 8);
    if ( v5 )
    {
      v7 = 40 * v5;
      v8 = v4 - 40;
      do
      {
        GLImage::~GLImage(v8 + v7);
        v7 -= 40;
      }
      while ( v7 );
    }
    ___ZdaPv(v6);
  }
}

//----- (000000000076255C) ----------------------------------------------------
// Alternative name is '_ZN11FaceTextureC1Eii'
__int64 __fastcall FaceTexture::FaceTexture(__int64 a1, int a2, int a3)
{
  __int64 v4; // x20
  __int64 result; // x0

  *a1 = a2;
  *(a1 + 4) = a3;
  *(a1 + 40) = 0;
  *(a1 + 8) = 0u;
  *(a1 + 24) = 0u;
  *(a1 + 48) = -1;
  v4 = ___Znwm(0x28u);
  result = GLImage::GLImage(v4);
  *(a1 + 16) = v4;
  return result;
}

//----- (00000000007DEC8C) ----------------------------------------------------
__int64 __fastcall FaceTexture::setFixedFrame(__int64 result, int a2)
{
  int v2; // w8
  __int64 v3; // x19

  v2 = *(result + 48);
  *(result + 48) = a2;
  if ( v2 != a2 )
  {
    v3 = result;
    result = *(result + 24);
    if ( result )
    {
      if ( a2 < 0 )
      {
        return MovieClip::playAll(result);
      }
      else
      {
        if ( MovieClip::getTotalFrames(result) > a2 )
          MovieClip::gotoAndStopFrameIndex(*(v3 + 24), *(v3 + 48));
        return MovieClip::stopAll(*(v3 + 24));
      }
    }
  }
  return result;
}
