//
// Group: SpriteToTexture
// Total functions: 11
//

//----- (0000000000269060) ----------------------------------------------------
__int64 __fastcall SpriteToTexture::getWidth(__int64 a1)
{
  return *(*a1 + 4LL);
}

//----- (000000000040873C) ----------------------------------------------------
__int64 __fastcall SpriteToTexture::getTextureHandle(__int64 *a1)
{
  return GLImage::getTexId(*a1);
}

//----- (00000000005404A4) ----------------------------------------------------
__int64 __fastcall SpriteToTexture::SpriteToTexture(__int64 a1, int a2, int a3)
{
  unsigned int *v6; // x22
  _DWORD *v7; // x23
  unsigned int TexId; // w0
  unsigned int v10; // [xsp+18h] [xbp-28h] BYREF
  _BYTE v11[4]; // [xsp+1Ch] [xbp-24h] BYREF

  *(a1 + 48) = 0;
  *a1 = 0;
  *(a1 + 21) = 0;
  *(a1 + 16) = 0;
  v6 = (a1 + 16);
  v7 = ___Znwm(0x28u);
  GLImage::GLImage(v7);
  *a1 = v7;
  v11[0] = 0;
  GLImage::createWithFormat(v7, a2, a3, 6408, 5121, 0, 1, 1, v11);
  v10 = 0;
  __glGetIntegerv(36006, &v10);
  __glGenFramebuffers(1, v6);
  __glBindFramebuffer(36160, *v6);
  TexId = GLImage::getTexId(*a1);
  __glFramebufferTexture2D(36160, 36064, 3553, TexId, 0);
  __glCheckFramebufferStatus(36160);
  return __glBindFramebuffer(36160, v10);
}
// 17FA10: using guessed type __int64 __fastcall __glGetIntegerv(_QWORD, _QWORD);
// 1811A0: using guessed type __int64 __fastcall __glBindFramebuffer(_QWORD, _QWORD);
// 1818C0: using guessed type __int64 __fastcall __glCheckFramebufferStatus(_QWORD);
// 181A40: using guessed type __int64 __fastcall __glGenFramebuffers(_QWORD, _QWORD);
// 181D00: using guessed type __int64 __fastcall __glFramebufferTexture2D(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD);

//----- (000000000055F62C) ----------------------------------------------------
__int64 __fastcall SpriteToTexture::getGlTexImage2D(unsigned int *a1, __int64 a2)
{
  __int64 result; // x0
  int v5; // w9
  int v6; // w10
  int v7; // w11
  int v8; // w8
  int v9; // w9
  int v10; // w10
  int v11; // w11
  int v12; // w12
  int v13; // w13
  int v14; // w15
  int v15; // w14
  __int64 v16; // x15
  char v17; // w17

  __glBindFramebuffer(36160, a1[4]);
  __glReadPixels(0, 0, *(*a1 + 4LL), *(*a1 + 8LL), 6408, 5121, a2);
  result = __glBindFramebuffer(36160, a1[5]);
  v5 = *(*a1 + 8LL);
  if ( v5 >= 0 )
    v6 = *(*a1 + 8LL);
  else
    v6 = v5 + 1;
  if ( v5 >= 2 )
  {
    v7 = *(*a1 + 4LL);
    if ( v7 >= 1 )
    {
      v8 = 0;
      v9 = 0;
      v10 = v6 >> 1;
      v11 = 4 * v7;
      v12 = -1;
      do
      {
        v13 = 0;
        do
        {
          v14 = *(*a1 + 4LL);
          v15 = v13 + 4 * v14 * (v12 + *(*a1 + 8LL));
          v16 = v13 + v8 * v14;
          v17 = *(a2 + v16);
          ++v13;
          *(a2 + v16) = *(a2 + v15);
          *(a2 + v15) = v17;
        }
        while ( v13 < v11 );
        ++v9;
        --v12;
        v8 += 4;
      }
      while ( v9 != v10 );
    }
  }
  return result;
}
// 1811A0: using guessed type __int64 __fastcall __glBindFramebuffer(_QWORD, _QWORD);
// 181950: using guessed type __int64 __fastcall __glReadPixels(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD);

//----- (000000000070C964) ----------------------------------------------------
void __fastcall SpriteToTexture::startRenderToTexture(unsigned int *a1, unsigned int a2)
{
  unsigned int v2; // w8
  _BYTE v5[4]; // [xsp+Ch] [xbp-14h] BYREF

  v2 = a1[12];
  if ( !v2 )
  {
    __glGetIntegerv(36006, a1 + 5);
    __glBindFramebuffer(36160, a1[4]);
    v5[0] = 0;
    __glGetBooleanv(2930, v5);
    __glDepthMask(1);
    Renderer::getViewport(a1 + 8);
    Renderer::setViewport(0, 0, *(*a1 + 4LL), *(*a1 + 8LL));
    Renderer::clearColor(a2);
    Renderer::clear(7u);
    __glDepthMask(v5[0]);
    v2 = a1[12];
  }
  a1[12] = v2 + 1;
}
// 17F1E0: using guessed type __int64 __fastcall __glGetBooleanv(_QWORD, _QWORD);
// 17FA10: using guessed type __int64 __fastcall __glGetIntegerv(_QWORD, _QWORD);
// 1811A0: using guessed type __int64 __fastcall __glBindFramebuffer(_QWORD, _QWORD);
// 181550: using guessed type __n128 __fastcall __glDepthMask(_QWORD);

//----- (0000000000711F2C) ----------------------------------------------------
__int64 __fastcall SpriteToTexture::flipGlTexImage(__int64 result, __int64 a2)
{
  int v2; // w9
  int v3; // w10
  int v4; // w11
  int v5; // w8
  int v6; // w9
  int v7; // w10
  int v8; // w11
  int v9; // w12
  int v10; // w13
  int v11; // w15
  int v12; // w14
  __int64 v13; // x15
  char v14; // w17

  v2 = *(*result + 8LL);
  if ( v2 >= 0 )
    v3 = *(*result + 8LL);
  else
    v3 = v2 + 1;
  if ( v2 >= 2 )
  {
    v4 = *(*result + 4LL);
    if ( v4 >= 1 )
    {
      v5 = 0;
      v6 = 0;
      v7 = v3 >> 1;
      v8 = 4 * v4;
      v9 = -1;
      do
      {
        v10 = 0;
        do
        {
          v11 = *(*result + 4LL);
          v12 = v10 + 4 * v11 * (v9 + *(*result + 8LL));
          v13 = v10 + v5 * v11;
          v14 = *(a2 + v13);
          ++v10;
          *(a2 + v13) = *(a2 + v12);
          *(a2 + v12) = v14;
        }
        while ( v10 < v8 );
        ++v6;
        --v9;
        v5 += 4;
      }
      while ( v6 != v7 );
    }
  }
  return result;
}

//----- (000000000085ED08) ----------------------------------------------------
__int64 __fastcall SpriteToTexture::freeFBO(__int64 result)
{
  _DWORD *v1; // x20
  __int64 v2; // x19

  v1 = (result + 16);
  v2 = result;
  if ( *(result + 16) )
  {
    result = __glDeleteFramebuffers(1, v1);
    *v1 = 0;
  }
  *(v2 + 20) = 0;
  return result;
}
// 1810B0: using guessed type __int64 __fastcall __glDeleteFramebuffers(_QWORD, _QWORD);

//----- (0000000000895C40) ----------------------------------------------------
__int64 __fastcall SpriteToTexture::renderDisplayObject(unsigned int *a1, __int64 a2, unsigned int a3, double a4)
{
  double v4; // d8
  char v5; // w25
  float *v6; // x19
  __int64 v7; // x22
  int v8; // w21
  double v12; // d0
  double v13; // d1
  double v14; // d2
  long double v15; // q3
  int v16; // w8
  int Width; // w20
  int Height; // w21
  int SafeMarginLeft; // w22
  int SafeMarginRight; // w23
  int SafeMarginTop; // w24
  int SafeMarginBottom; // w0
  double v23; // d0
  double v24; // d1
  double v25; // d2
  long double v26; // q3
  int v28; // [xsp+8h] [xbp-68h] BYREF
  __int16 v29; // [xsp+Ch] [xbp-64h]
  char v30; // [xsp+Eh] [xbp-62h]
  __int128 v31; // [xsp+10h] [xbp-60h] BYREF
  __int64 v32; // [xsp+20h] [xbp-50h]

  v5 = *(a2 + 64);
  *(a2 + 64) = 0;
  v6 = Stage::sm_pInstance;
  v7 = *(a2 + 48);
  v8 = *(a2 + 56);
  LODWORD(v4) = *(Stage::sm_pInstance + 324);
  LODWORD(a4) = 1.0;
  Stage::setPointSize(Stage::sm_pInstance, a4);
  Stage::init(v6, 0, 0, *(*a1 + 4LL), *(*a1 + 8LL), 0, 0, 0, v12, v13, v14, v15, 0);
  SpriteToTexture::startRenderToTexture(a1, a3);
  v32 = 0;
  v29 = 0;
  v28 = -1;
  v31 = xmmword_B99510;
  v30 = 0;
  (*(*a2 + 16LL))(a2, &v31, &v28, 0, 0.0);
  Stage::renderBuckets(v6);
  Stage::unbindRender(v6);
  __glUseProgram(0);
  v16 = a1[12] - 1;
  a1[12] = v16;
  if ( !v16 )
  {
    __glBindFramebuffer(36160, a1[5]);
    Renderer::setViewport(a1[8], a1[9], a1[10], a1[11]);
  }
  DisplayObject::removeFromParent(a2);
  if ( v7 )
    Sprite::addChildAt(v7, a2, v8);
  *(a2 + 64) = v5;
  Width = Screen::getWidth();
  Height = Screen::getHeight();
  SafeMarginLeft = Screen::getSafeMarginLeft();
  SafeMarginRight = Screen::getSafeMarginRight();
  SafeMarginTop = Screen::getSafeMarginTop();
  SafeMarginBottom = Screen::getSafeMarginBottom();
  Stage::init(
    v6,
    0,
    0,
    Width,
    Height,
    SafeMarginLeft,
    SafeMarginRight,
    SafeMarginTop,
    v23,
    v24,
    v25,
    v26,
    SafeMarginBottom);
  return Stage::setPointSize(v6, v4);
}
// 895CB8: variable 'v12' is possibly undefined
// 895CB8: variable 'v13' is possibly undefined
// 895CB8: variable 'v14' is possibly undefined
// 895CB8: variable 'v15' is possibly undefined
// 895DB8: variable 'v23' is possibly undefined
// 895DB8: variable 'v24' is possibly undefined
// 895DB8: variable 'v25' is possibly undefined
// 895DB8: variable 'v26' is possibly undefined
// 895DC4: variable 'v4' is possibly undefined
// 17E520: using guessed type __int64 __fastcall __glUseProgram(_QWORD);
// 1811A0: using guessed type __int64 __fastcall __glBindFramebuffer(_QWORD, _QWORD);
// B99510: using guessed type __int128 xmmword_B99510;
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (00000000009091B0) ----------------------------------------------------
void __fastcall SpriteToTexture::~SpriteToTexture(__int64 a1)
{
  void *v1; // x20
  _DWORD *v3; // x20

  v1 = *a1;
  if ( *a1 )
  {
    GLImage::~GLImage(*a1);
    ___ZdlPv(v1);
  }
  *a1 = 0;
  v3 = (a1 + 16);
  if ( *(a1 + 16) )
  {
    __glDeleteFramebuffers(1, a1 + 16);
    *v3 = 0;
  }
  *(a1 + 48) = 0;
  *a1 = 0;
  *(a1 + 21) = 0;
  *v3 = 0;
}
// 1810B0: using guessed type __int64 __fastcall __glDeleteFramebuffers(_QWORD, _QWORD);

//----- (0000000000911B48) ----------------------------------------------------
__int64 __fastcall SpriteToTexture::stopRenderToTexture(__int64 result)
{
  int v1; // w8
  unsigned int *v2; // x19

  v1 = *(result + 48) - 1;
  *(result + 48) = v1;
  if ( !v1 )
  {
    v2 = result;
    __glBindFramebuffer(36160, *(result + 20));
    return Renderer::setViewport(v2[8], v2[9], v2[10], v2[11]);
  }
  return result;
}
// 1811A0: using guessed type __int64 __fastcall __glBindFramebuffer(_QWORD, _QWORD);

//----- (0000000000972164) ----------------------------------------------------
__int64 __fastcall SpriteToTexture::getHeight(__int64 a1)
{
  return *(*a1 + 8LL);
}
