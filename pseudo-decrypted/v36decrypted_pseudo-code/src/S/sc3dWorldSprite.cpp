//
// Group: sc3dWorldSprite
// Total functions: 17
//

//----- (000000000019C9F8) ----------------------------------------------------
__int64 __fastcall sc3dWorldSprite::loadingFinished(__int64 a1)
{
  return (*(**(a1 + 768) + 344LL))(*(a1 + 768));
}

//----- (00000000001A69DC) ----------------------------------------------------
// Alternative name is '_ZN15sc3dWorldSpriteD1Ev'
double __fastcall sc3dWorldSprite::~sc3dWorldSprite(__int64 a1)
{
  _DWORD *v2; // x0
  void *v3; // x20
  __int64 v4; // x0
  void *v5; // x0
  __int64 v6; // x0
  void *v7; // x20
  void *v8; // x0
  void *v9; // x0

  v2 = *(a1 + 760);
  *a1 = off_D66CE0;
  if ( v2 )
  {
    Mesh::release(v2);
    *(a1 + 760) = 0;
  }
  v3 = *(a1 + 752);
  if ( v3 )
  {
    RenderTarget::~RenderTarget(*(a1 + 752));
    ___ZdlPv(v3);
  }
  v4 = *(a1 + 776);
  *(a1 + 752) = 0;
  if ( v4 )
    (*(*v4 + 8LL))(v4);
  v5 = *(a1 + 784);
  *(a1 + 776) = 0;
  if ( v5 )
    ___ZdlPv(v5);
  v6 = *(a1 + 768);
  *(a1 + 784) = 0;
  if ( v6 )
    (*(*v6 + 8LL))(v6);
  v7 = *(a1 + 968);
  *(a1 + 768) = 0;
  if ( v7 )
  {
    VertexBuffer::~VertexBuffer(v7);
    ___ZdlPv(v7);
  }
  *(a1 + 96) = 0;
  *(a1 + 968) = 0;
  *(a1 + 744) = 256;
  *(a1 + 777) = 0u;
  *(a1 + 752) = 0u;
  *(a1 + 768) = 0u;
  *(a1 + 924) = 0u;
  v8 = *(a1 + 976);
  if ( v8 )
  {
    *(a1 + 984) = v8;
    ___ZdlPv(v8);
  }
  v9 = *(a1 + 944);
  if ( v9 )
  {
    *(a1 + 952) = v9;
    ___ZdlPv(v9);
  }
  RenderQueue::~RenderQueue(a1 + 424);
  RenderQueue::~RenderQueue(a1 + 104);
  return Sprite::~Sprite(a1);
}
// D66CE0: using guessed type void (__fastcall *off_D66CE0[2])(sc3dWorldSprite *__hidden this);

//----- (0000000000236938) ----------------------------------------------------
__int64 __fastcall sc3dWorldSprite::updateRenderToTexture(__int64 result)
{
  *(result + 745) = 1;
  return result;
}

//----- (00000000002757F4) ----------------------------------------------------
__int64 __fastcall sc3dWorldSprite::setRTTMeshMaterialBlendMode(__int64 result, int a2)
{
  *(*(result + 768) + 56LL) = a2;
  return result;
}

//----- (00000000003663D0) ----------------------------------------------------
// Alternative name is '_ZN15sc3dWorldSpriteC1EP9sc3dWorlds'
__int64 __fastcall sc3dWorldSprite::sc3dWorldSprite(__int64 a1, __int64 a2, __int16 a3)
{
  __int64 v5; // x20
  xMatrix44 *v6; // x20
  _QWORD *v7; // x20
  __int64 v8; // x8
  __int64 *v9; // x0
  __int64 v10; // x8
  __int64 v11; // x20
  _DWORD *v12; // x20
  unsigned int *v13; // x21
  unsigned int v14; // w1
  _QWORD v16[2]; // [xsp+40h] [xbp-40h] BYREF
  int v17[4]; // [xsp+50h] [xbp-30h] BYREF
  unsigned int v18; // [xsp+68h] [xbp-18h] BYREF
  unsigned int v19; // [xsp+6Ch] [xbp-14h] BYREF

  Sprite::Sprite(a1, a3);
  *a1 = off_D66CE0;
  RenderQueue::RenderQueue(a1 + 104);
  RenderQueue::RenderQueue(a1 + 424);
  xMatrix44::xMatrix44((a1 + 796));
  xMatrix44::xMatrix44((a1 + 860));
  *(a1 + 976) = 0;
  *(a1 + 944) = 0u;
  *(a1 + 960) = 0u;
  *(a1 + 984) = 0u;
  *(a1 + 752) = 0u;
  *(a1 + 768) = 0u;
  *(a1 + 777) = 0u;
  *(a1 + 924) = 0u;
  *(a1 + 96) = a2;
  *(a1 + 744) = 256;
  v5 = ___Znwm(0xE8u);
  *v5 = off_D778D8;
  xMatrix44::xMatrix44((v5 + 8));
  xMatrix44::xMatrix44((v5 + 72));
  xMatrix44::xMatrix44((v5 + 136));
  *(v5 + 208) = 0;
  *(v5 + 216) = 0;
  *(v5 + 200) = 0;
  *(v5 + 224) = -1;
  *(v5 + 56) = xmmword_BA4EE4;
  *(v5 + 40) = xmmword_BA4ED4;
  *(v5 + 24) = xmmword_BA4EC4;
  *(v5 + 8) = ZN9xMatrix448identityE;
  *(v5 + 120) = xmmword_BA4EE4;
  *(v5 + 104) = xmmword_BA4ED4;
  *(v5 + 88) = xmmword_BA4EC4;
  *(v5 + 72) = ZN9xMatrix448identityE;
  *(v5 + 184) = xmmword_BA4EE4;
  *(v5 + 168) = xmmword_BA4ED4;
  *(v5 + 152) = xmmword_BA4EC4;
  *(v5 + 136) = ZN9xMatrix448identityE;
  *(a1 + 776) = v5;
  v6 = ___Znwm(0x40u);
  xMatrix44::xMatrix44(v6);
  *(v6 + 2) = xmmword_BA4ED4;
  *(v6 + 3) = xmmword_BA4EE4;
  *v6 = ZN9xMatrix448identityE;
  *(v6 + 1) = xmmword_BA4EC4;
  *(a1 + 784) = v6;
  v7 = ___Znwm(0x1D8u);
  Material::Material(v7);
  *(a1 + 768) = v7;
  String::operator=((v7 + 9), ".");
  v8 = *(a1 + 768);
  *(v8 + 56) = 5;
  String::operator=(v8 + 24, "shader/uber.vsh");
  v9 = *(a1 + 768);
  v10 = *v9;
  *(v9 + 82) = 2;
  v11 = (v9 + 3);
  (*(v10 + 280))(v16);
  operator+(v11, v16, v17);
  String::operator=((*(a1 + 768) + 40LL), v17);
  String::~String(v17);
  String::~String(v16);
  __glGetIntegerv(34964, &v19);
  __glGetIntegerv(34965, &v18);
  v12 = ___Znwm(0x28u);
  v13 = wendelstein::MovieClipRenderer::vertexAttributes();
  wendelstein::MovieClipRenderer::vertexAttributes();
  VertexBuffer::VertexBuffer(v12, v13, v14);
  *(a1 + 968) = v12;
  VertexBuffer::createVbo(v12, 0, 0);
  *(*(a1 + 968) + 36LL) = 1;
  __glBindBuffer(34962, v19);
  return __glBindBuffer(34963, v18);
}
// 3665DC: variable 'v14' is possibly undefined
// 17F6A0: using guessed type __int64 __fastcall __glBindBuffer(_QWORD, _QWORD);
// 17FA10: using guessed type __int64 __fastcall __glGetIntegerv(_QWORD, _QWORD);
// 1C2580: using guessed type xMatrix44 *xMatrix44::xMatrix44(xMatrix44 *__hidden this);
// BA4EB4: using guessed type __int128 ZN9xMatrix448identityE;
// BA4EC4: using guessed type __int128 xmmword_BA4EC4;
// BA4ED4: using guessed type __int128 xmmword_BA4ED4;
// BA4EE4: using guessed type __int128 xmmword_BA4EE4;
// D66CE0: using guessed type void (__fastcall *off_D66CE0[2])(sc3dWorldSprite *__hidden this);
// D778D8: using guessed type void (__fastcall *off_D778D8[2])(SceneUniforms *__hidden this);

//----- (000000000051DF24) ----------------------------------------------------
__int64 __fastcall sc3dWorldSprite::renderWendelsteinParticles(__int64 a1, _QWORD *a2)
{
  __int64 v2; // x8
  long double v5; // q0
  float32x4_t v6; // q2
  float32x4_t v7; // q3
  float *v8; // x0
  long double v9; // q0
  long double v10; // q1
  long double v11; // q2
  __int64 *v12; // x21
  __int64 *i; // x22
  __int64 v14; // x8
  __int64 v15; // x9
  __int64 v16; // x25
  __int64 v17; // x1
  unsigned __int64 v18; // x8
  __int64 v19; // x26
  __int64 j; // x27
  unsigned int *Shader; // x0
  long double v22; // q0
  long double v23; // q1
  long double v24; // q2
  __int64 result; // x0
  _DWORD v26[16]; // [xsp+0h] [xbp-D0h] BYREF
  float32x4_t v27[4]; // [xsp+40h] [xbp-90h] BYREF

  v2 = *(a1 + 96);
  v5 = *(v2 + 320);
  v7 = *(v2 + 272);
  v6 = *(v2 + 288);
  v27[2] = *(v2 + 304);
  v27[3] = *&v5;
  v27[0] = v7;
  v27[1] = v6;
  v8 = xMatrix44::operator float const*(v2 + 208, v5);
  *&v9 = xMatrix44::operator*=(v27, v8);
  Stage::initShaders(a2, v27, v9, v10, v11);
  v12 = *(a1 + 944);
  for ( i = *(a1 + 952); v12 != i; ++v12 )
  {
    v16 = *v12;
    v17 = *(*v12 + 104);
    v18 = *(*v12 + 112) - v17;
    if ( v18 )
    {
      VertexBuffer::updateVbo(*(a1 + 968), v17, -1431655765 * (v18 >> 3));
      Renderer::prepareRender(*(a1 + 968));
      v19 = *(v16 + 80);
      for ( j = *(v16 + 88); j != v19; v19 += 24 )
      {
        Shader = Stage::getShader(a2, *(v19 + 8) & 0x7F);
        Stage::bindShader(a2, Shader);
        GLImage::bind(*v19);
        Stage::bindBlendMode(a2, *(v19 + 8));
        Renderer::renderPart(*(a1 + 968), *(v19 + 12), *(v19 + 16) - *(v19 + 12));
      }
      Renderer::finishedRender(*(a1 + 968));
      v14 = *(v16 + 80);
      v15 = *(v16 + 104);
      *(v16 + 12) = 256;
      *(v16 + 8) = 0;
      *(v16 + 88) = v14;
      *(v16 + 112) = v15;
    }
  }
  *&v22 = Renderer::getPixelMatrix(v26);
  result = Stage::initShaders(a2, v26, v22, v23, v24);
  *(a1 + 952) = *(a1 + 944);
  return result;
}
// 51DF7C: variable 'v9' is possibly undefined
// 51DF7C: variable 'v10' is possibly undefined
// 51DF7C: variable 'v11' is possibly undefined
// 51E060: variable 'v22' is possibly undefined
// 51E060: variable 'v23' is possibly undefined
// 51E060: variable 'v24' is possibly undefined
// 93ED38: using guessed type __int64 __fastcall xMatrix44::operator float const*(_QWORD, long double);

//----- (0000000000556FD8) ----------------------------------------------------
void __fastcall sc3dWorldSprite::createMesh(__int64 a1)
{
  long double v1; // q8
  __int64 v3; // x20
  char *v4; // x20
  int v5; // w10
  int v6; // w8
  int v7; // w11
  int v8; // w9
  int v9; // w11
  float v10; // s1
  unsigned int v11; // w9
  unsigned int v12; // w8
  float v13; // s0
  float v14; // s1
  float v15; // s2
  int *v16; // x0
  _WORD *v17; // x0
  int v18; // w8
  void *v19; // x21
  bool v20; // zf
  __int16 v21; // w8
  __int16 v22; // w10
  __int16 v23; // w11
  __int16 v24; // w9
  _QWORD *v25; // x0
  __int128 v26[10]; // [xsp+0h] [xbp-190h] BYREF
  __int128 v27[10]; // [xsp+A8h] [xbp-E8h] BYREF

  if ( !*(a1 + 792) )
    Debugger::error("sc3dWorldSprite::createMesh - doesn't yet support non-custom mesh");
  v3 = ___Znwm(0x258u);
  Mesh::Mesh(v3);
  *(a1 + 760) = v3;
  Mesh::addRef(v3);
  *&v27[0] = 0;
  VertexFormat::addAttribute(v27, 0, 5126, 3, 0);
  VertexFormat::addAttribute(v27, 1, 5126, 3, 0);
  VertexFormat::addAttribute(v27, 2, 5126, 2, 0);
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  LODWORD(v1) = 1.0;
  v4 = ___Znam(128);
  sc3dWorldCamera::tileToScreen(a1 + 796, a1 + 860, v4 + 6, v4 + 7, v1, 1.0, *(a1 + 924), *(a1 + 928), 0.0);
  sc3dWorldCamera::tileToScreen(a1 + 796, a1 + 860, v4 + 14, v4 + 15, v1, *&v1, *(a1 + 932), *(a1 + 928), 0.0);
  sc3dWorldCamera::tileToScreen(a1 + 796, a1 + 860, v4 + 22, v4 + 23, v1, *&v1, *(a1 + 932), *(a1 + 936), 0.0);
  sc3dWorldCamera::tileToScreen(a1 + 796, a1 + 860, v4 + 30, v4 + 31, v1, *&v1, *(a1 + 924), *(a1 + 936), 0.0);
  v5 = *(a1 + 924);
  v6 = *(a1 + 928);
  *(v4 + 8) = xmmword_B99F80;
  *v4 = v5;
  *(v4 + 1) = v6;
  v7 = *(a1 + 932);
  *(v4 + 40) = xmmword_B99F80;
  *(v4 + 8) = v7;
  *(v4 + 9) = v6;
  *(v4 + 16) = v7;
  v8 = *(a1 + 936);
  v9 = sc3dWorld::sm_flipYPosition;
  *(v4 + 9) = 0;
  *(v4 + 10) = 0x3F80000000000000LL;
  *(v4 + 17) = v8;
  *(v4 + 24) = v5;
  *(v4 + 25) = v8;
  *(v4 + 104) = xmmword_B99F80;
  if ( v9 )
  {
    v10 = *(v4 + 15);
    v11 = v8 ^ 0x80000000;
    v12 = v6 ^ 0x80000000;
    *(v4 + 7) = 1.0 - *(v4 + 7);
    *(v4 + 15) = 1.0 - v10;
    v13 = *(v4 + 23);
    *(v4 + 1) = v12;
    *(v4 + 9) = v12;
    *(v4 + 17) = v11;
    *(v4 + 23) = 1.0 - v13;
    *(v4 + 25) = v11;
  }
  else
  {
    v14 = 1.0 - *(v4 + 15);
    v15 = 1.0 - *(v4 + 23);
    *(v4 + 7) = 1.0 - *(v4 + 7);
    *(v4 + 15) = v14;
    *(v4 + 23) = v15;
  }
  *(v4 + 31) = 1.0 - *(v4 + 31);
  v16 = *(a1 + 760);
  *&v26[0] = 0;
  Mesh::setVertices(v16, 4, v4, v27, 0, v26, 1);
  v17 = ___Znam(12);
  v18 = sc3dWorld::sm_flipYPosition;
  v19 = v17;
  v17[2] = 1;
  v20 = v18 == 0;
  v21 = 2 * v18;
  v22 = v20;
  if ( v20 )
    v23 = 2;
  else
    v23 = 3;
  if ( v20 )
    v24 = 3;
  else
    v24 = 2;
  v17[1] = v21;
  v17[3] = v23;
  v17[4] = v24;
  *v17 = 2 * v22;
  v17[5] = 0;
  v25 = ___Znam(16);
  *v25 = 0x600000000LL;
  v25[1] = *(a1 + 768);
  Mesh::setIndices(*(a1 + 760), 6, 5123, v19, v25, 1);
  ___ZdaPv(v4);
  ___ZdaPv(v19);
}
// 5570C0: variable 'v1' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// B99F80: using guessed type __int128 xmmword_B99F80;
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// F7E59C: using guessed type char sc3dWorld::sm_flipYPosition;

//----- (0000000000566CD4) ----------------------------------------------------
unsigned int *__fastcall sc3dWorldSprite::setRenderToTexture(
        unsigned int *result,
        char a2,
        signed int a3,
        signed int a4)
{
  char v4; // w8
  unsigned int *v6; // x20
  unsigned int *v8; // x22

  v4 = a2 & 1;
  v6 = result;
  if ( (a2 & 1) == *(result + 744) )
  {
    *(result + 744) = v4;
    if ( (a2 & 1) == 0 )
      return result;
  }
  else
  {
    *(result + 745) = 1;
    *(result + 744) = v4;
    if ( (a2 & 1) == 0 )
      return result;
  }
  v8 = *(result + 94);
  if ( !v8 )
  {
    v8 = ___Znwm(0xA0u);
    RenderTarget::RenderTarget(v8, 1, 1, 0, 1, 0);
    *(v6 + 94) = v8;
  }
  return RenderTarget::reshape(v8, a3, a4);
}

//----- (00000000005D776C) ----------------------------------------------------
void __fastcall sc3dWorldSprite::addFlush(
        _QWORD *a1,
        int a2,
        char a3,
        char a4,
        char a5,
        __int64 a6,
        __int64 a7,
        __int128 *a8,
        float a9,
        float a10)
{
  char v15; // w28
  char v16; // w27
  char v17; // w26
  char v18; // w24
  __int64 v19; // x8
  __int64 v20; // x9
  void *v21; // x22
  signed __int64 v22; // x2
  __int64 v23; // x11
  __int64 v24; // x9
  unsigned __int64 v25; // x9
  unsigned __int64 v26; // x20
  char *v27; // x0
  char *v28; // x25
  char *v29; // x8
  char *v30; // x20
  char *v31; // x21
  __int64 v32; // [xsp+8h] [xbp-98h]
  signed __int64 v33; // [xsp+10h] [xbp-90h]
  __int64 v34; // [xsp+18h] [xbp-88h]
  __int128 v35; // [xsp+20h] [xbp-80h]
  __int128 v36; // [xsp+30h] [xbp-70h]

  v15 = a3 & 1;
  v16 = a4 & 1;
  v17 = a5 & 1;
  if ( a8 )
  {
    v18 = 1;
    v35 = *a8;
    v36 = a8[1];
  }
  else
  {
    v18 = 0;
  }
  v19 = a1[123];
  v20 = a1[124];
  if ( v19 != v20 )
  {
    *v19 = a2;
    *(v19 + 4) = v15;
    *(v19 + 5) = v16;
    *(v19 + 6) = v17;
    *(v19 + 7) = v18;
    *(v19 + 8) = a6;
    *(v19 + 16) = a7;
    *(v19 + 24) = a9;
    *(v19 + 28) = a10;
    *(v19 + 32) = v35;
    *(v19 + 48) = v36;
    a1[123] = v19 + 64;
    return;
  }
  v21 = a1[122];
  v22 = v19 - v21;
  v23 = (v19 - v21) >> 6;
  if ( (v23 + 1) >> 58 )
LABEL_13:
    __abort();
  v24 = v20 - v21;
  if ( (v24 >> 6) > 0x1FFFFFFFFFFFFFELL )
  {
    v32 = (v19 - v21) >> 6;
    v33 = v19 - v21;
    v34 = a7;
    v26 = 0x3FFFFFFFFFFFFFFLL;
  }
  else
  {
    v25 = v24 >> 5;
    if ( v25 >= v23 + 1 )
      v26 = v25;
    else
      v26 = v23 + 1;
    if ( !v26 )
    {
      v28 = 0;
      goto LABEL_16;
    }
    v32 = (v19 - v21) >> 6;
    v33 = v19 - v21;
    v34 = a7;
    if ( v26 >> 58 )
      goto LABEL_13;
  }
  v27 = ___Znwm(v26 << 6);
  v22 = v33;
  a7 = v34;
  v23 = v32;
  v28 = v27;
LABEL_16:
  v29 = &v28[64 * v23];
  *v29 = a2;
  v29[4] = v15;
  v29[5] = v16;
  v29[6] = v17;
  v29[7] = v18;
  *(v29 + 1) = a6;
  *(v29 + 2) = a7;
  *(v29 + 6) = a9;
  *(v29 + 7) = a10;
  v30 = &v28[64 * v26];
  v31 = v29 + 64;
  *(v29 + 2) = v35;
  *(v29 + 3) = v36;
  if ( v22 >= 1 )
    __memcpy(v28, v21, v22);
  a1[122] = v28;
  a1[123] = v31;
  a1[124] = v30;
  if ( v21 )
    ___ZdlPv(v21);
}
// 5D77FC: variable 'v35' is possibly undefined
// 5D77FC: variable 'v36' is possibly undefined

//----- (0000000000611324) ----------------------------------------------------
__int64 __fastcall sc3dWorldSprite::collisionRender(float32x2_t *a1, float32x2_t *a2)
{
  long double v2; // q8
  long double v3; // q9
  long double v4; // q10
  long double v5; // q11
  char v7; // w23
  __int64 v8; // x0
  float32x4_t *v9; // x8
  float v10; // s0
  unsigned __int64 v11; // x26
  unsigned __int64 v12; // x27
  _QWORD *v13; // x19
  float32x4_t *v14; // x24
  float32x4_t *v15; // x21
  __int64 v16; // x20
  __int64 v17; // x22
  unsigned __int64 v18; // x8
  char *v19; // x9
  _BYTE *v20; // x23
  signed __int64 v21; // x24
  __int64 v22; // x28
  __int64 v23; // x8
  unsigned __int64 v24; // x8
  unsigned __int64 v25; // x20
  char *v26; // x25
  char *v27; // x28
  char *v28; // x20
  _QWORD *v29; // x28
  float32x4_t *v31; // [xsp+8h] [xbp-B8h]
  float32x4_t v32[4]; // [xsp+10h] [xbp-B0h] BYREF

  if ( !a1[8].n64_u8[0] )
    goto LABEL_31;
  if ( (Sprite::collisionRender(a1, a2) & 1) == 0 )
  {
    v8 = (*(a1->n64_u64[0] + 200))(a1);
    v9 = a1[12].n64_u64[0];
    v10 = *(v8 + 324);
    v11 = v9->n128_u64[1];
    v12 = v9[1].n128_u64[0];
    if ( v10 == 0.0 )
      v10 = 0.1;
    if ( v11 != v12 )
    {
      LODWORD(v2) = *(v8 + 116);
      LODWORD(v3) = *(v8 + 120);
      v13 = v8;
      v7 = 0;
      *&v4 = (*(v8 + 484) - ((*(v8 + 64) + *(v8 + 60)) / v10));
      v14 = v9 + 17;
      v15 = v9 + 13;
      *&v5 = (*(v8 + 488) - ((*(v8 + 72) + *(v8 + 68)) / v10));
      v31 = v9 + 17;
      while ( 1 )
      {
        v16 = *v11;
        if ( !*(*v11 + 90LL) )
          goto LABEL_10;
        xMatrix44::xMatrix44(v32);
        xMatrix44::multiply(v15, (v16 + 160), v32);
        v17 = *(v16 + 152);
        if ( !v17 || ((*(*v17 + 288LL))(*(v16 + 152), v14, v32, v2, v3, v4, v5) & 1) == 0 )
          goto LABEL_10;
        v19 = v13[2];
        v18 = v13[3];
        if ( v19 >= v18 )
          break;
        *v19 = v17;
        v13[2] = v19 + 8;
LABEL_9:
        v7 = 1;
LABEL_10:
        v11 += 8LL;
        if ( v12 == v11 )
          return v7 & 1;
      }
      v20 = v13[1];
      v21 = v19 - v20;
      v22 = (v19 - v20) >> 3;
      if ( (v22 + 1) >> 61 )
        goto LABEL_33;
      v23 = v18 - v20;
      if ( (v23 >> 3) > 0xFFFFFFFFFFFFFFELL )
      {
        v25 = 0x1FFFFFFFFFFFFFFFLL;
      }
      else
      {
        v24 = v23 >> 2;
        if ( v24 >= v22 + 1 )
          v25 = v24;
        else
          v25 = v22 + 1;
        if ( !v25 )
        {
          v26 = 0;
          goto LABEL_25;
        }
        if ( v25 >> 61 )
LABEL_33:
          __abort();
      }
      v26 = ___Znwm(8 * v25);
LABEL_25:
      v27 = &v26[8 * v22];
      v28 = &v26[8 * v25];
      *v27 = v17;
      v29 = v27 + 8;
      if ( v21 >= 1 )
        __memcpy(v26, v20, v21);
      v13[1] = v26;
      v13[2] = v29;
      v13[3] = v28;
      if ( v20 )
        ___ZdlPv(v20);
      v14 = v31;
      goto LABEL_9;
    }
LABEL_31:
    v7 = 0;
    return v7 & 1;
  }
  v7 = 1;
  return v7 & 1;
}
// 61145C: variable 'v2' is possibly undefined
// 61145C: variable 'v3' is possibly undefined
// 61145C: variable 'v4' is possibly undefined
// 61145C: variable 'v5' is possibly undefined
// 1C2580: using guessed type xMatrix44 *xMatrix44::xMatrix44(xMatrix44 *__hidden this);

//----- (0000000000632138) ----------------------------------------------------
__int64 __fastcall sc3dWorldSprite::resetFlushPlan(__int64 result)
{
  *(result + 984) = *(result + 976);
  return result;
}

//----- (00000000006622CC) ----------------------------------------------------
unsigned int *__fastcall sc3dWorldSprite::renderWendelsteinParticles(unsigned int *result, __int64 a2, _QWORD *a3)
{
  __int64 v4; // x1
  unsigned __int64 v5; // x8
  unsigned int *v6; // x20
  __int64 i; // x21
  __int64 v9; // x22
  unsigned int *Shader; // x0

  v4 = a3[13];
  v5 = a3[14] - v4;
  if ( v5 )
  {
    v6 = result;
    VertexBuffer::updateVbo(*(result + 121), v4, -1431655765 * (v5 >> 3));
    Renderer::prepareRender(*(v6 + 121));
    v9 = a3[10];
    for ( i = a3[11]; i != v9; v9 += 24 )
    {
      Shader = Stage::getShader(a2, *(v9 + 8) & 0x7F);
      Stage::bindShader(a2, Shader);
      GLImage::bind(*v9);
      Stage::bindBlendMode(a2, *(v9 + 8));
      Renderer::renderPart(*(v6 + 121), *(v9 + 12), *(v9 + 16) - *(v9 + 12));
    }
    return Renderer::finishedRender(*(v6 + 121));
  }
  return result;
}

//----- (00000000006A88D8) ----------------------------------------------------
__int64 __fastcall sc3dWorldSprite::doFlush(unsigned int *a1)
{
  __int64 result; // x0
  __int64 v3; // x28
  __int64 v4; // x8
  __int64 v5; // x21
  __int64 v6; // x20
  long double v7; // q0
  __int64 v8; // x22
  unsigned int *v9; // x23
  long double v10; // q0
  __int64 v11; // x0
  _QWORD *v12; // x2
  __int64 v13; // x8
  __int64 v14; // x9
  __int64 v15; // x11
  __int64 v16; // x12
  __int64 v17; // x13
  bool v18; // [xsp+20h] [xbp-80h]
  unsigned int v19; // [xsp+24h] [xbp-7Ch] BYREF
  unsigned int v20; // [xsp+28h] [xbp-78h] BYREF
  unsigned int v21; // [xsp+2Ch] [xbp-74h] BYREF
  unsigned int v22; // [xsp+30h] [xbp-70h] BYREF
  unsigned int v23; // [xsp+34h] [xbp-6Ch] BYREF
  unsigned int v24; // [xsp+38h] [xbp-68h] BYREF
  unsigned int v25; // [xsp+3Ch] [xbp-64h] BYREF
  __int64 v26; // [xsp+48h] [xbp-58h]

  result = (*(*a1 + 200LL))(a1);
  v3 = *(a1 + 122);
  v4 = *(a1 + 123);
  v26 = result;
  if ( v3 != v4 )
  {
    v5 = v4 - v3;
    v6 = 0;
    do
    {
      __glDepthMask(1);
      __glEnable(2884);
      if ( *(v3 + v6 + 6) )
        __glEnable(2929);
      else
        __glDisable(2929);
      v8 = v3 + v6;
      __glDepthRangef(*(v3 + v6 + 24), *(v3 + v6 + 28));
      if ( *(v3 + v6 + 7) )
      {
        v18 = __glIsEnabled(2960) != 0;
        __glGetIntegerv(2968, &v19);
        __glGetIntegerv(2962, &v20);
        __glGetIntegerv(2963, &v22);
        __glGetIntegerv(2967, &v21);
        __glGetIntegerv(2964, &v23);
        __glGetIntegerv(2965, &v24);
        __glGetIntegerv(2966, &v25);
        if ( *(v8 + 32) )
          __glEnable(2960);
        else
          __glDisable(2960);
        v9 = (v3 + v6);
        __glStencilMask(*(v3 + v6 + 36));
        __glStencilFunc(v9[10], v9[11], v9[12], v10);
        __glStencilOp(v9[13], v9[14], v9[15]);
      }
      v11 = *(v8 + 16);
      if ( v11 )
      {
        if ( *(v3 + v6 + 4) )
          RenderQueue::flushTransparent(v11);
        else
          RenderQueue::flushOpaque(v11);
      }
      __glDepthMask(0);
      __glDisable(2884);
      v12 = *(v3 + v6 + 8);
      if ( v12 )
        sc3dWorldSprite::renderWendelsteinParticles(a1, v26, v12);
      __glDisable(2929);
      result = __glDepthRangef(0.0, 1.0);
      if ( *(v8 + 7) )
      {
        if ( v18 )
          __glEnable(2960);
        else
          __glDisable(2960);
        __glStencilMask(v19);
        __glStencilFunc(v20, v21, v22, v7);
        result = __glStencilOp(v23, v24, v25);
      }
      v6 += 64;
    }
    while ( v5 != v6 );
    v13 = *(a1 + 122);
    v14 = *(a1 + 123);
    if ( v13 != v14 )
    {
      v15 = *(v13 + 8);
      if ( v15 )
        goto LABEL_27;
      while ( 1 )
      {
        v13 += 64;
        if ( v14 == v13 )
          break;
        v15 = *(v13 + 8);
        if ( v15 )
        {
LABEL_27:
          v16 = *(v15 + 80);
          v17 = *(v15 + 104);
          *(v15 + 12) = 256;
          *(v15 + 8) = 0;
          *(v15 + 88) = v16;
          *(v15 + 112) = v17;
        }
      }
    }
  }
  return result;
}
// 6A8974: variable 'v7' is possibly undefined
// 6A8A6C: variable 'v10' is possibly undefined
// 6A8AE4: variable 'v18' is possibly undefined
// 17EEE0: using guessed type __n128 __fastcall __glEnable(_QWORD);
// 17F410: using guessed type __int64 __fastcall __glStencilMask(_QWORD);
// 17F660: using guessed type __int64 __fastcall __glStencilOp(_QWORD, _QWORD, _QWORD);
// 17FA10: using guessed type __int64 __fastcall __glGetIntegerv(_QWORD, _QWORD);
// 1810D0: using guessed type __int64 __fastcall __glIsEnabled(_QWORD);
// 181550: using guessed type __n128 __fastcall __glDepthMask(_QWORD);
// 181CF0: using guessed type __int64 __fastcall __glDepthRangef(float, float);
// 181D20: using guessed type __int64 __fastcall __glStencilFunc(_QWORD, _QWORD, _QWORD, long double);
// 1824C0: using guessed type __n128 __fastcall __glDisable(_QWORD);

//----- (00000000006BB7C0) ----------------------------------------------------
__int64 __fastcall sc3dWorldSprite::render(__int64 a1, __int64 a2, unsigned __int8 *a3, int a4)
{
  __int64 v7; // x0
  int v8; // w9
  _QWORD *v9; // x19
  long double *v10; // x8
  __int64 v11; // x9
  long double v12; // q0
  __int128 v13; // q1
  __int128 v14; // q2
  __int128 v15; // q3
  float *v16; // x0
  _OWORD *v17; // x8
  __int64 v18; // x9
  __int128 v19; // q0
  __int128 v20; // q2
  __int128 v21; // q3
  __int64 v22; // x9
  __int64 v23; // x8
  long double v24; // q0
  float32x4_t v25; // q2
  float32x4_t v26; // q3
  float *v27; // x0
  long double v28; // q0
  long double v29; // q1
  long double v30; // q2
  long double v31; // q0
  long double v32; // q1
  long double v33; // q2
  _DWORD v35[16]; // [xsp+10h] [xbp-A0h] BYREF
  float32x4_t v36[4]; // [xsp+50h] [xbp-60h] BYREF

  v7 = (*(*a1 + 200LL))(a1);
  if ( !*(v7 + 352) )
  {
    v8 = *(a1 + 744);
    v9 = v7;
    *(a1 + 40) = a4 & 0xFFFFFC00 | *(a1 + 40) & 0x3FF;
    if ( v8 )
    {
      if ( *(a1 + 745) )
      {
        RenderTarget::begin(*(a1 + 752));
        Stage::start3D(v9);
        sc3dWorldSprite::doFlush(a1);
        Stage::end3D(v9);
        RenderTarget::end(*(a1 + 752));
        *(a1 + 745) = 0;
      }
      (*(**(a1 + 768) + 80LL))(*(a1 + 768), *(a1 + 752) + 16LL);
      v10 = *(a1 + 96);
      v11 = *(a1 + 776);
      v13 = *(v10 + 19);
      v12 = v10[20];
      v15 = *(v10 + 17);
      v14 = *(v10 + 18);
      *(v11 + 56) = v12;
      *(v11 + 40) = v13;
      *(v11 + 24) = v14;
      *(v11 + 8) = v15;
      v16 = xMatrix44::operator float const*(*(a1 + 96) + 208LL, v12);
      xMatrix44::operator*=((*(a1 + 776) + 8LL), v16);
      v17 = *(a1 + 96);
      v18 = *(a1 + 776);
      v19 = v17[15];
      v20 = v17[13];
      v21 = v17[14];
      *(v18 + 120) = v17[16];
      *(v18 + 104) = v19;
      *(v18 + 88) = v21;
      *(v18 + 72) = v20;
      v22 = *(a1 + 776);
      *(v22 + 184) = xmmword_BA4EE4;
      *(v22 + 168) = xmmword_BA4ED4;
      *(v22 + 152) = xmmword_BA4EC4;
      *(v22 + 136) = ZN9xMatrix448identityE;
      *(*(a1 + 776) + 224LL) = 0;
      if ( !*(a1 + 760) )
        sc3dWorldSprite::createMesh(a1);
      Stage::start3D(v9);
      __glDepthMask(1);
      __glEnable(2884);
      __glEnable(2929);
      RenderQueue::begin((a1 + 104));
      RenderQueue::renderMesh((a1 + 104), *(a1 + 760), 0, *(a1 + 776), *(a1 + 784), a3, 0, 1, 0);
      RenderQueue::end(a1 + 104);
      __glDepthMask(0);
      __glDisable(2884);
      __glDisable(2929);
    }
    else
    {
      Stage::start3D(v7);
      v23 = *(a1 + 96);
      v24 = *(v23 + 320);
      v26 = *(v23 + 272);
      v25 = *(v23 + 288);
      v36[2] = *(v23 + 304);
      v36[3] = *&v24;
      v36[0] = v26;
      v36[1] = v25;
      v27 = xMatrix44::operator float const*(v23 + 208, v24);
      *&v28 = xMatrix44::operator*=(v36, v27);
      Stage::initShaders(v9, v36, v28, v29, v30);
      sc3dWorldSprite::doFlush(a1);
      *&v31 = Renderer::getPixelMatrix(v35);
      Stage::initShaders(v9, v35, v31, v32, v33);
    }
    Stage::end3D(v9);
  }
  return 1;
}
// 6BB9A0: variable 'v28' is possibly undefined
// 6BB9A0: variable 'v29' is possibly undefined
// 6BB9A0: variable 'v30' is possibly undefined
// 6BB9BC: variable 'v31' is possibly undefined
// 6BB9BC: variable 'v32' is possibly undefined
// 6BB9BC: variable 'v33' is possibly undefined
// 17EEE0: using guessed type __n128 __fastcall __glEnable(_QWORD);
// 181550: using guessed type __n128 __fastcall __glDepthMask(_QWORD);
// 1824C0: using guessed type __n128 __fastcall __glDisable(_QWORD);
// 7F1420: using guessed type _QWORD RenderQueue::begin(RenderQueue *__hidden this);
// 93ED38: using guessed type __int64 __fastcall xMatrix44::operator float const*(_QWORD, long double);
// BA4EB4: using guessed type __int128 ZN9xMatrix448identityE;
// BA4EC4: using guessed type __int128 xmmword_BA4EC4;
// BA4ED4: using guessed type __int128 xmmword_BA4ED4;
// BA4EE4: using guessed type __int128 xmmword_BA4EE4;

//----- (000000000072A6D0) ----------------------------------------------------
void __fastcall sc3dWorldSprite::~sc3dWorldSprite(void *a1)
{
  sc3dWorldSprite::~sc3dWorldSprite(a1);
  ___ZdlPv(a1);
}

//----- (000000000075D634) ----------------------------------------------------
void __fastcall sc3dWorldSprite::addResourcesToLoad(__int64 a1, _QWORD *a2)
{
  ResourceListener::addFile(a2, *(a1 + 768) + 40LL, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0);
}

//----- (00000000007DC628) ----------------------------------------------------
__int64 __fastcall sc3dWorldSprite::setCustomRTTMesh(
        __int64 result,
        __int128 *a2,
        __int128 *a3,
        float a4,
        float a5,
        float a6,
        float a7)
{
  __int128 v7; // q5
  __int128 v8; // q6
  __int128 v9; // q7
  __int128 v10; // q5
  __int128 v11; // q6
  __int128 v12; // q7

  if ( a2 && a3 )
  {
    *(result + 792) = 1;
    v7 = a2[3];
    v8 = *a2;
    v9 = a2[1];
    *(result + 828) = a2[2];
    *(result + 844) = v7;
    *(result + 796) = v8;
    *(result + 812) = v9;
    v10 = a3[3];
    v11 = *a3;
    v12 = a3[1];
    *(result + 892) = a3[2];
    *(result + 908) = v10;
    *(result + 860) = v11;
    *(result + 876) = v12;
    *(result + 924) = a4;
    *(result + 928) = a5;
    *(result + 932) = a6;
    *(result + 936) = a7;
  }
  else
  {
    *(result + 792) = 0;
  }
  return result;
}
