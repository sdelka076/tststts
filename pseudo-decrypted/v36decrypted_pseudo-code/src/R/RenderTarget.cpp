//
// Group: RenderTarget
// Total functions: 14
//

//----- (0000000000199404) ----------------------------------------------------
// Alternative name is '_ZN12RenderTargetC1Ebibbb'
__int64 __fastcall RenderTarget::RenderTarget(__int64 a1, char a2, int a3, char a4, char a5, char a6)
{
  __int64 result; // x0

  GLImage::GLImage(a1 + 16);
  result = GLImage::GLImage(a1 + 56);
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  *a1 = 0;
  *(a1 + 8) = 0;
  *(a1 + 96) = 0;
  *(a1 + 100) = 0;
  *(a1 + 108) = a3;
  *(a1 + 105) = 1;
  *(a1 + 116) = 0u;
  *(a1 + 132) = 0u;
  *(a1 + 144) = 0u;
  *(a1 + 102) = a2 & 1;
  *(a1 + 103) = a6 & 1;
  *(a1 + 104) = a4 & 1;
  *(a1 + 112) = a5 & 1;
  if ( !SUPPORTED_GL_EXT_multisampled_render_to_texture )
    *(a1 + 108) = 1;
  return result;
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// 11FC198: using guessed type char SUPPORTED_GL_EXT_multisampled_render_to_texture;

//----- (000000000024F110) ----------------------------------------------------
__int64 __fastcall RenderTarget::readPixels(unsigned int *a1, __int64 a2)
{
  unsigned int v2; // w21
  unsigned int v3; // w22
  unsigned int v7; // [xsp+Ch] [xbp-24h] BYREF

  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  v2 = *a1;
  v3 = a1[1];
  __glGetIntegerv(36006, &v7);
  __glBindFramebuffer(36160, a1[2]);
  __glReadPixels(0, 0, v2, v3, 6408, 5121, a2);
  return __glBindFramebuffer(36160, v7);
}
// 17FA10: using guessed type __int64 __fastcall __glGetIntegerv(_QWORD, _QWORD);
// 1811A0: using guessed type __int64 __fastcall __glBindFramebuffer(_QWORD, _QWORD);
// 181950: using guessed type __int64 __fastcall __glReadPixels(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD);
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (000000000027731C) ----------------------------------------------------
void RenderTarget::blitToFramebuffer()
{
  Debugger::error("blitToFramebuffer not implemented for ES2");
}

//----- (00000000002DA05C) ----------------------------------------------------
void __fastcall RenderTarget::begin(__int64 a1, unsigned int a2, unsigned int a3, unsigned int a4, unsigned int a5)
{
  char IsEnabled; // w0
  __int64 v11; // x1
  unsigned int v12; // w8
  __int64 v13; // x0
  int v14; // [xsp+8h] [xbp-28h] BYREF
  int v15; // [xsp+Ch] [xbp-24h] BYREF

  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  *(a1 + 100) = 1;
  __glGetIntegerv(36006, a1 + 140);
  __glGetIntegerv(2978, a1 + 144);
  IsEnabled = __glIsEnabled(3089);
  *(a1 + 101) = IsEnabled == 1;
  if ( IsEnabled == 1 )
    __glDisable(3089);
  v11 = *(a1 + 132);
  if ( !v11 )
    v11 = *(a1 + 8);
  __glBindFramebuffer(36160, v11);
  Renderer::setViewport(a2, a3, a4, a5);
  if ( *(a1 + 105) )
  {
    v15 = 0;
    if ( *(a1 + 102) )
    {
      __glGetIntegerv(2930, &v15);
      if ( !v15 )
        __glDepthMask(1);
    }
    __glClearColor(*(a1 + 116), *(a1 + 120), *(a1 + 124), *(a1 + 128));
    v14 = 0;
    if ( *(a1 + 103) )
    {
      __glGetIntegerv(2968, &v14);
      if ( v14 != 255 )
        __glStencilMask(255);
    }
    if ( *(a1 + 102) )
      v12 = (*(a1 + 112) << 14) | 0x100;
    else
      v12 = *(a1 + 112) << 14;
    if ( *(a1 + 103) )
      v13 = v12 | 0x400;
    else
      v13 = v12;
    __glClear(v13);
    if ( *(a1 + 102) && !v15 )
      __glDepthMask(0);
    if ( *(a1 + 103) && v14 != 255 )
      __glStencilMask(255);
  }
}
// 17E200: using guessed type __int64 __fastcall __glClearColor(float, float, float, float);
// 17EE70: using guessed type __int64 __fastcall __glClear(_QWORD);
// 17F410: using guessed type __int64 __fastcall __glStencilMask(_QWORD);
// 17FA10: using guessed type __int64 __fastcall __glGetIntegerv(_QWORD, _QWORD);
// 1810D0: using guessed type __int64 __fastcall __glIsEnabled(_QWORD);
// 1811A0: using guessed type __int64 __fastcall __glBindFramebuffer(_QWORD, _QWORD);
// 181550: using guessed type __n128 __fastcall __glDepthMask(_QWORD);
// 1824C0: using guessed type __int64 __fastcall __glDisable(_QWORD);
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (0000000000327FD0) ----------------------------------------------------
// Alternative name is '_ZN12RenderTargetD1Ev'
void __fastcall RenderTarget::~RenderTarget(__int64 a1)
{
  unsigned int *v1; // x20

  v1 = (a1 + 8);
  if ( *(a1 + 8) )
  {
    __glDeleteFramebuffers(1, v1);
    DebugPerformanceHud::delGenID(1, *v1);
  }
  GLImage::purge(a1 + 16);
  if ( *(a1 + 104) )
  {
    GLImage::purge(a1 + 56);
  }
  else if ( *(a1 + 96) )
  {
    __glDeleteRenderbuffers(1, a1 + 96);
    DebugPerformanceHud::delGenID(5, *(a1 + 96));
  }
  if ( *(a1 + 132) )
  {
    __glDeleteFramebuffers(1, a1 + 132);
    DebugPerformanceHud::delGenID(1, *(a1 + 132));
  }
  if ( *(a1 + 136) )
  {
    __glDeleteRenderbuffers(1, a1 + 136);
    DebugPerformanceHud::delGenID(5, *(a1 + 136));
  }
  *(a1 + 112) = 1;
  *a1 = 0;
  *(a1 + 8) = 0;
  *(a1 + 96) = 0;
  *(a1 + 100) = 0;
  *(a1 + 108) = 0;
  *(a1 + 102) = 0x1000000;
  *(a1 + 116) = 0u;
  *(a1 + 132) = 0u;
  *(a1 + 144) = 0u;
  GLImage::~GLImage(a1 + 56);
  GLImage::~GLImage(a1 + 16);
}
// 17FCA0: using guessed type __int64 __fastcall __glDeleteRenderbuffers(_QWORD, _QWORD);
// 1810B0: using guessed type __int64 __fastcall __glDeleteFramebuffers(_QWORD, _QWORD);
// 8AA1C8: using guessed type __int64 __fastcall DebugPerformanceHud::delGenID(_QWORD, _QWORD);

//----- (000000000039C074) ----------------------------------------------------
__int64 __fastcall RenderTarget::attachDepthTexture(__int64 result)
{
  __int64 v1; // x19
  unsigned int v2; // [xsp+8h] [xbp-8h] BYREF
  unsigned int v3; // [xsp+Ch] [xbp-4h] BYREF

  if ( *(result + 102) )
  {
    v1 = result;
    if ( *(result + 104) )
    {
      if ( *(result + 108) <= 1 )
      {
        __glGetIntegerv(32873, &v3);
        __glGetIntegerv(36006, &v2);
        __glBindFramebuffer(36160, *(v1 + 8));
        __glBindTexture(3553, *(v1 + 96));
        __glTexParameteri(3553, 34892, 34894);
        __glFramebufferTexture2D(36160, 36096, 3553, *(v1 + 96), 0);
        if ( ZN6Assert7g_falseE )
        {
          while ( 1 )
            ;
        }
        __glBindTexture(3553, v3);
        return __glBindFramebuffer(36160, v2);
      }
    }
  }
  return result;
}
// 17F5C0: using guessed type __int64 __fastcall __glTexParameteri(_QWORD, _QWORD, _QWORD);
// 17FA10: using guessed type __int64 __fastcall __glGetIntegerv(_QWORD, _QWORD);
// 1811A0: using guessed type __int64 __fastcall __glBindFramebuffer(_QWORD, _QWORD);
// 181D00: using guessed type __int64 __fastcall __glFramebufferTexture2D(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD);
// 182C20: using guessed type __int64 __fastcall __glBindTexture(_QWORD, _QWORD);
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (000000000043FCF0) ----------------------------------------------------
void __fastcall RenderTarget::begin(unsigned int *a1)
{
  RenderTarget::begin(a1, 0, 0, *a1, a1[1]);
}

//----- (0000000000574774) ----------------------------------------------------
__int64 __fastcall RenderTarget::readPixels(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6)
{
  unsigned int v13; // [xsp+Ch] [xbp-34h] BYREF

  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  __glGetIntegerv(36006, &v13);
  __glBindFramebuffer(36160, *(a1 + 8));
  __glReadPixels(a3, a4, a5, a6, 6408, 5121, a2);
  return __glBindFramebuffer(36160, v13);
}
// 17FA10: using guessed type __int64 __fastcall __glGetIntegerv(_QWORD, _QWORD);
// 1811A0: using guessed type __int64 __fastcall __glBindFramebuffer(_QWORD, _QWORD);
// 181950: using guessed type __int64 __fastcall __glReadPixels(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD);
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (0000000000576FDC) ----------------------------------------------------
__int64 __fastcall RenderTarget::detachDepthTexture(__int64 result)
{
  __int64 v1; // x19
  unsigned int v2; // [xsp+8h] [xbp-8h] BYREF
  unsigned int v3; // [xsp+Ch] [xbp-4h] BYREF

  if ( *(result + 102) )
  {
    v1 = result;
    if ( *(result + 104) )
    {
      if ( *(result + 108) <= 1 )
      {
        __glGetIntegerv(32873, &v3);
        __glGetIntegerv(36006, &v2);
        __glBindFramebuffer(36160, *(v1 + 8));
        __glBindTexture(3553, *(v1 + 96));
        __glTexParameteri(3553, 34892, 0);
        __glFramebufferTexture2D(36160, 36096, 3553, 0, 0);
        if ( ZN6Assert7g_falseE )
        {
          while ( 1 )
            ;
        }
        __glBindTexture(3553, v3);
        return __glBindFramebuffer(36160, v2);
      }
    }
  }
  return result;
}
// 17F5C0: using guessed type __int64 __fastcall __glTexParameteri(_QWORD, _QWORD, _QWORD);
// 17FA10: using guessed type __int64 __fastcall __glGetIntegerv(_QWORD, _QWORD);
// 1811A0: using guessed type __int64 __fastcall __glBindFramebuffer(_QWORD, _QWORD);
// 181D00: using guessed type __int64 __fastcall __glFramebufferTexture2D(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD);
// 182C20: using guessed type __int64 __fastcall __glBindTexture(_QWORD, _QWORD);
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (00000000006DE098) ----------------------------------------------------
__int64 __fastcall RenderTarget::init(unsigned int *a1, unsigned int a2, unsigned int a3)
{
  long double v3; // q8
  __int64 v5; // x1
  unsigned int *v6; // x20
  unsigned int v7; // w20
  unsigned int *v8; // x21
  __int64 v9; // x1
  unsigned int *v10; // x20
  unsigned int TexId; // w0
  __int64 v12; // x1
  int v13; // w8
  __int64 v14; // x1
  unsigned int *v15; // x20
  unsigned int v16; // w20
  unsigned int v17; // w21
  unsigned int *v18; // x22
  __int64 v19; // x1
  unsigned int v21; // [xsp+Ch] [xbp-44h] BYREF
  unsigned int v22; // [xsp+18h] [xbp-38h] BYREF
  unsigned int v23; // [xsp+1Ch] [xbp-34h] BYREF

  *a1 = a2;
  a1[1] = a3;
  __glGetIntegerv(32873, &v23);
  __glGetIntegerv(36006, &v22);
  if ( a1[27] < 2 || SUPPORTED_GL_EXT_multisampled_render_to_texture || !*(a1 + 112) )
    goto LABEL_23;
  v6 = a1 + 33;
  v5 = a1[33];
  if ( !v5 )
  {
    __glGenFramebuffers(1, a1 + 33);
    DebugPerformanceHud::addGenID(1, *v6);
    v5 = *v6;
  }
  __glBindFramebuffer(36160, v5);
  if ( !a1[34] )
  {
    __glGenRenderbuffers(1, a1 + 34);
    DebugPerformanceHud::addGenID(5, a1[34]);
  }
  __glBindRenderbuffer(36161);
  __glFramebufferRenderbuffer(36160, 36064, 36161, a1[34]);
  if ( !*(a1 + 102) && !*(a1 + 103) )
    goto LABEL_12;
  if ( *(a1 + 104) )
  {
    Debugger::error("Multisampling with depth as texture not implemented yet!");
LABEL_12:
    if ( ZN6Assert7g_falseE )
      goto LABEL_13;
    goto LABEL_23;
  }
  if ( *(a1 + 102) && *(a1 + 103) )
  {
    v7 = 33306;
  }
  else if ( *(a1 + 102) )
  {
    v7 = 36096;
  }
  else
  {
    v7 = 36128;
  }
  v8 = a1 + 24;
  if ( !a1[24] )
  {
    __glGenRenderbuffers(1, a1 + 24);
    DebugPerformanceHud::addGenID(5, *v8);
  }
  __glBindRenderbuffer(36161);
  __glFramebufferRenderbuffer(36160, v7, 36161, *v8);
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
LABEL_13:
      ;
  }
LABEL_23:
  v10 = a1 + 2;
  v9 = a1[2];
  if ( !v9 )
  {
    __glGenFramebuffers(1, a1 + 2);
    DebugPerformanceHud::addGenID(1, *v10);
    v9 = *v10;
  }
  __glBindFramebuffer(36160, v9);
  if ( *(a1 + 112) )
  {
    TexId = GLImage::getTexId((a1 + 4));
    v12 = TexId;
    v21 = TexId;
    if ( !TexId )
    {
      __glGenTextures(1, &v21);
      DebugPerformanceHud::addGenID(0, v21);
      v12 = v21;
    }
    __glBindTexture(3553, v12);
    __glTexParameteri(3553, 10241, 9729);
    __glTexParameteri(3553, 10240, 9729);
    LODWORD(v3) = 1191259904;
    __glTexParameterf(3553, 10242, v3);
    __glTexParameterf(3553, 10243, v3);
    GLImage::doGlTexImage2D(3553, 0, 6408, *a1, a1[1], 0, 6408, 5121, 0);
    if ( a1[27] >= 2 && SUPPORTED_GL_EXT_multisampled_render_to_texture )
      glFramebufferTexture2DMultisampleEXT(36160, 36064, 3553, v21, 0);
    else
      __glFramebufferTexture2D(36160, 36064, 3553, v21, 0);
    GLImage::createWrapper(a1 + 4, v21, *a1, a1[1], 6408);
    v13 = *(a1 + 102);
    if ( *(a1 + 102) )
      goto LABEL_36;
  }
  else
  {
    __glFramebufferTexture2D(36160, 36064, 3553, 0, 0);
    v13 = *(a1 + 102);
    if ( *(a1 + 102) )
      goto LABEL_36;
  }
  if ( !*(a1 + 103) )
    goto LABEL_41;
LABEL_36:
  if ( *(a1 + 104) )
  {
    if ( a1[27] <= 1 )
    {
      v15 = a1 + 24;
      v14 = a1[24];
      if ( !v14 )
      {
        __glGenTextures(1, a1 + 24);
        DebugPerformanceHud::addGenID(0, *v15);
        v14 = *v15;
      }
      __glBindTexture(3553, v14);
      __glTexImage2D(3553);
      __glTexParameteri(3553, 10241, 9728);
      __glTexParameteri(3553, 10240, 9728);
      __glTexParameteri(3553, 10242, 33071);
      __glTexParameteri(3553, 10243, 33071);
      __glTexParameteri(3553, 32882, 33071);
      __glTexParameteri(3553, 10242, 33071);
      __glTexParameteri(3553, 10243, 33071);
      __glFramebufferTexture2D(36160, 36096, 3553, a1[24], 0);
      GLImage::createWrapper(a1 + 14, a1[24], *a1, a1[1], 33189);
    }
LABEL_41:
    if ( ZN6Assert7g_falseE )
      goto LABEL_42;
    goto LABEL_58;
  }
  if ( v13 )
  {
    if ( *(a1 + 103) )
    {
      v16 = 33306;
      v17 = 35056;
      goto LABEL_51;
    }
    v17 = 33189;
  }
  else
  {
    v17 = 36168;
  }
  if ( v13 )
    v16 = 36096;
  else
    v16 = 36128;
LABEL_51:
  v18 = a1 + 24;
  if ( !a1[24] )
  {
    __glGenRenderbuffers(1, a1 + 24);
    DebugPerformanceHud::addGenID(5, *v18);
  }
  __glBindRenderbuffer(36161);
  v19 = a1[27];
  if ( v19 >= 2 && SUPPORTED_GL_EXT_multisampled_render_to_texture )
    glRenderbufferStorageMultisampleEXT(36161, v19, v17, *a1, a1[1]);
  else
    __glRenderbufferStorage(36161, v17, *a1, a1[1]);
  __glFramebufferRenderbuffer(36160, v16, 36161, *v18);
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
LABEL_42:
      ;
  }
LABEL_58:
  __glBindTexture(3553, v23);
  return __glBindFramebuffer(36160, v22);
}
// 6DE2B8: variable 'v3' is possibly undefined
// 17EEA0: using guessed type __int64 __fastcall __glTexParameterf(_QWORD, _QWORD, long double);
// 17F5C0: using guessed type __int64 __fastcall __glTexParameteri(_QWORD, _QWORD, _QWORD);
// 17F5D0: using guessed type __int64 __fastcall __glFramebufferRenderbuffer(_QWORD, _QWORD, _QWORD, _QWORD);
// 17F960: using guessed type __int64 __fastcall __glGenRenderbuffers(_QWORD, _QWORD);
// 17FA10: using guessed type __int64 __fastcall __glGetIntegerv(_QWORD, _QWORD);
// 17FED0: using guessed type __int64 __fastcall __glRenderbufferStorage(_QWORD, _QWORD, _QWORD, _QWORD);
// 1811A0: using guessed type __int64 __fastcall __glBindFramebuffer(_QWORD, _QWORD);
// 181340: using guessed type __int64 __fastcall __glGenTextures(_QWORD, _QWORD);
// 181A40: using guessed type __int64 __fastcall __glGenFramebuffers(_QWORD, _QWORD);
// 181C10: using guessed type __int64 __fastcall __glBindRenderbuffer(_QWORD);
// 181D00: using guessed type __int64 __fastcall __glFramebufferTexture2D(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD);
// 1828D0: using guessed type __int64 __fastcall __glTexImage2D(_QWORD);
// 182C20: using guessed type __int64 __fastcall __glBindTexture(_QWORD, _QWORD);
// 58BC38: using guessed type __int64 __fastcall DebugPerformanceHud::addGenID(_QWORD, _QWORD);
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// 11EEB58: using guessed type __int64 (__fastcall *glFramebufferTexture2DMultisampleEXT)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD);
// 11F3238: using guessed type __int64 (__fastcall *glRenderbufferStorageMultisampleEXT)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD);
// 11FC198: using guessed type char SUPPORTED_GL_EXT_multisampled_render_to_texture;

//----- (000000000074C474) ----------------------------------------------------
unsigned int *__fastcall RenderTarget::reshape(unsigned int *result, signed int a2, signed int a3)
{
  if ( a2 <= 16 )
    a2 = 16;
  if ( a3 <= 16 )
    a3 = 16;
  if ( a2 != *result || a3 != result[1] )
    return RenderTarget::init(result, a2, a3);
  return result;
}

//----- (00000000008C0E4C) ----------------------------------------------------
__int64 __fastcall RenderTarget::generateMipmap(__int64 a1)
{
  unsigned int TexId; // w0
  long double v3; // q0
  long double v4; // q0
  unsigned int v6; // [xsp+Ch] [xbp-4h] BYREF

  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  __glGetIntegerv(32873, &v6);
  TexId = GLImage::getTexId(a1 + 16);
  __glBindTexture(3553, TexId);
  __glHint(33170, 4354);
  __glGenerateMipmap(3553);
  LODWORD(v3) = 1176243200;
  __glTexParameterf(3553, 10241, v3);
  LODWORD(v4) = 1175979008;
  __glTexParameterf(3553, 10240, v4);
  return __glBindTexture(3553, v6);
}
// 8C0EB4: variable 'v3' is possibly undefined
// 8C0ECC: variable 'v4' is possibly undefined
// 17E160: using guessed type __int64 __fastcall __glHint(_QWORD, _QWORD);
// 17E1D0: using guessed type __int64 __fastcall __glGenerateMipmap(_QWORD);
// 17EEA0: using guessed type __int64 __fastcall __glTexParameterf(_QWORD, _QWORD, long double);
// 17FA10: using guessed type __int64 __fastcall __glGetIntegerv(_QWORD, _QWORD);
// 182C20: using guessed type __int64 __fastcall __glBindTexture(_QWORD, _QWORD);
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (00000000008F2A24) ----------------------------------------------------
void RenderTarget::blitToFramebuffer()
{
  Debugger::error("blitToFramebuffer not implemented for ES2");
}

//----- (00000000009057B8) ----------------------------------------------------
__n128 __fastcall RenderTarget::end(__int64 a1)
{
  int v1; // w9
  int v2; // w8
  __n128 result; // q0
  int v5; // [xsp+Ch] [xbp-14h] BYREF

  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  v1 = *(a1 + 102);
  v2 = *(a1 + 103);
  *(a1 + 100) = 0;
  if ( !v1 )
  {
    if ( !v2 )
      goto LABEL_13;
    v5 = 36128;
    if ( !SUPPORTED_GL_EXT_discard_framebuffer )
      goto LABEL_13;
LABEL_12:
    glDiscardFramebufferEXT(36160, 1, &v5);
    goto LABEL_13;
  }
  if ( !v2 )
  {
    if ( *(a1 + 104) )
      goto LABEL_13;
    v5 = 36096;
    if ( !SUPPORTED_GL_EXT_discard_framebuffer )
      goto LABEL_13;
    goto LABEL_12;
  }
  v5 = 33306;
  if ( SUPPORTED_GL_EXT_discard_framebuffer )
  {
    v5 = 36096;
    glDiscardFramebufferEXT(36160, 1, &v5);
    v5 = 36128;
    glDiscardFramebufferEXT(36160, 1, &v5);
  }
LABEL_13:
  if ( *(a1 + 132) )
  {
    v5 = 36064;
    if ( SUPPORTED_GL_EXT_discard_framebuffer )
      glDiscardFramebufferEXT(36160, 1, &v5);
  }
  __glBindFramebuffer(36160, *(a1 + 140));
  Renderer::setViewport(*(a1 + 144), *(a1 + 148), *(a1 + 152), *(a1 + 156));
  if ( *(a1 + 101) )
    return __glEnable(3089);
  return result;
}
// 17EEE0: using guessed type __n128 __fastcall __glEnable(_QWORD);
// 1811A0: using guessed type __int64 __fastcall __glBindFramebuffer(_QWORD, _QWORD);
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// 11F6FA8: using guessed type char SUPPORTED_GL_EXT_discard_framebuffer;
// 11F8250: using guessed type __int64 (__fastcall *glDiscardFramebufferEXT)(_QWORD, _QWORD, _QWORD);
