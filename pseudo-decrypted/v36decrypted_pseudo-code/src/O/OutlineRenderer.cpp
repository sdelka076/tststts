//
// Group: OutlineRenderer
// Total functions: 10
//

//----- (0000000000192B08) ----------------------------------------------------
__int64 __fastcall OutlineRenderer::setIterations(__int64 result, int a2)
{
  *(result + 96) = a2;
  return result;
}

//----- (000000000028761C) ----------------------------------------------------
// Alternative name is '_ZN15OutlineRendererD1Ev'
double __fastcall OutlineRenderer::~OutlineRenderer(__int64 a1)
{
  *(a1 + 100) = 0;
  *(a1 + 92) = 0;
  *a1 = off_D57780;
  *(a1 + 108) = 0;
  return Sprite::~Sprite(a1);
}
// D57780: using guessed type void (__fastcall *off_D57780[2])(OutlineRenderer *__hidden this);

//----- (00000000002B5670) ----------------------------------------------------
__int64 __fastcall OutlineRenderer::stopRender(__int64 a1)
{
  __int64 v2; // x9
  __int64 v3; // x8
  int v4; // w27
  int *v5; // x28
  int *v6; // x24
  long double v7; // q0
  long double v8; // q1
  long double v9; // q1
  long double v10; // q0
  unsigned int Width; // w19
  unsigned int Height; // w0
  long double v13; // q0
  long double v14; // q1
  long double v15; // q2
  long double v16; // q3
  unsigned int *v18; // [xsp+10h] [xbp-A0h]
  _BYTE v19[64]; // [xsp+18h] [xbp-98h] BYREF
  __int64 v20; // [xsp+58h] [xbp-58h]

  v20 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  xMatrix44::createOrthographicProjection(v19, 0.0, 1.0, 1.0, 0.0, -1.0, 1.0);
  v2 = OutlineRenderer::sm_targetCount;
  v3 = OutlineRenderer::sm_pTargets;
  *(a1 + 96) = 0;
  v18 = (v3 + 16 * (v2 - 1));
  Shader::bind(OutlineRenderer::sm_pBlurShader);
  if ( *(a1 + 96) >= 1 )
  {
    v4 = 0;
    v5 = (v18 + 2);
    v6 = (v18 + 3);
    do
    {
      __glBindFramebuffer(36160, dword_11F645C);
      __glClear(17664);
      Renderer::setViewport(0, 0, qword_11F6460, HIDWORD(qword_11F6460));
      Shader::setTexture(OutlineRenderer::sm_pBlurShader, *v18, "texture0", 0);
      Shader::setUniformMatrix(OutlineRenderer::sm_pBlurShader, "u_mvp", v19, 1u);
      *&v7 = *(a1 + 100) / *v5;
      LODWORD(v8) = 0;
      Shader::setUniformVector2(OutlineRenderer::sm_pBlurShader, v7, v8);
      Renderer::render(OutlineRenderer::sm_pUnitQuad, 0, 0xFFFFFFFF);
      __glBindFramebuffer(36160, v18[1]);
      __glClear(17664);
      Renderer::setViewport(0, 0, *v5, *v6);
      Shader::setTexture(OutlineRenderer::sm_pBlurShader, OutlineRenderer::sm_tmpBlurTarget, "texture0", 0);
      Shader::setUniformMatrix(OutlineRenderer::sm_pBlurShader, "u_mvp", v19, 1u);
      *&v9 = *(a1 + 100) / *v6;
      LODWORD(v10) = 0;
      Shader::setUniformVector2(OutlineRenderer::sm_pBlurShader, v10, v9);
      Renderer::render(OutlineRenderer::sm_pUnitQuad, 0, 0xFFFFFFFF);
      ++v4;
    }
    while ( v4 < *(a1 + 96) );
  }
  Shader::unbind();
  __glBindFramebuffer(36160, *(a1 + 92));
  Width = Screen::getWidth();
  Height = Screen::getHeight();
  Renderer::setViewport(0, 0, Width, Height);
  Shader::bind(OutlineRenderer::sm_pBlitShader);
  Shader::setTexture(OutlineRenderer::sm_pBlitShader, *v18, "texture0", 0);
  Shader::setUniformMatrix(OutlineRenderer::sm_pBlitShader, "u_mvp", v19, 1u);
  LODWORD(v13) = 0;
  LODWORD(v14) = 0;
  LODWORD(v15) = 0;
  LODWORD(v16) = 0;
  Shader::setUniformVector4(OutlineRenderer::sm_pBlitShader, v13, v14, v15, v16);
  Renderer::render(OutlineRenderer::sm_pUnitQuad, 0, 0xFFFFFFFF);
  return Shader::unbind();
}
// 2B57A4: variable 'v7' is possibly undefined
// 2B57A4: variable 'v8' is possibly undefined
// 2B5828: variable 'v10' is possibly undefined
// 2B5828: variable 'v9' is possibly undefined
// 2B58DC: variable 'v13' is possibly undefined
// 2B58DC: variable 'v14' is possibly undefined
// 2B58DC: variable 'v15' is possibly undefined
// 2B58DC: variable 'v16' is possibly undefined
// 17EE70: using guessed type __int64 __fastcall __glClear(_QWORD);
// 1811A0: using guessed type __int64 __fastcall __glBindFramebuffer(_QWORD, _QWORD);
// 11EE8B8: using guessed type __int64 OutlineRenderer::sm_pBlurShader;
// 11F0448: using guessed type __int64 OutlineRenderer::sm_pBlitShader;
// 11F04F8: using guessed type __int64 OutlineRenderer::sm_pTargets;
// 11F6458: using guessed type int OutlineRenderer::sm_tmpBlurTarget;
// 11F645C: using guessed type int dword_11F645C;
// 11F6460: using guessed type __int64 qword_11F6460;
// 11F666C: using guessed type int OutlineRenderer::sm_targetCount;
// 120A738: using guessed type __int64 OutlineRenderer::sm_pUnitQuad;

//----- (000000000048B160) ----------------------------------------------------
void OutlineRenderer::destructStatics()
{
  void *v0; // x19
  void *v1; // x19
  void *v2; // x19
  __int64 v3; // x21
  char *v4; // x0
  __int64 v5; // x22
  __int64 v6; // x8
  __int64 v7; // x8

  v0 = OutlineRenderer::sm_pBlurShader;
  OutlineRenderer::sm_blurUsed = 0;
  if ( OutlineRenderer::sm_pBlurShader )
  {
    Shader::~Shader(OutlineRenderer::sm_pBlurShader);
    ___ZdlPv(v0);
  }
  v1 = OutlineRenderer::sm_pBlitShader;
  OutlineRenderer::sm_pBlurShader = 0;
  if ( OutlineRenderer::sm_pBlitShader )
  {
    Shader::~Shader(OutlineRenderer::sm_pBlitShader);
    ___ZdlPv(v1);
  }
  v2 = OutlineRenderer::sm_pUnitQuad;
  OutlineRenderer::sm_pBlitShader = 0;
  if ( OutlineRenderer::sm_pUnitQuad )
  {
    VertexBuffer::~VertexBuffer(OutlineRenderer::sm_pUnitQuad);
    ___ZdlPv(v2);
  }
  v3 = OutlineRenderer::sm_targetCount;
  v4 = OutlineRenderer::sm_pTargets;
  OutlineRenderer::sm_pUnitQuad = 0;
  if ( OutlineRenderer::sm_targetCount >= 1 )
  {
    v5 = 16LL * OutlineRenderer::sm_targetCount - 16;
    do
    {
      --v3;
      __glDeleteTextures(1, &v4[v5]);
      v6 = OutlineRenderer::sm_pTargets;
      *(OutlineRenderer::sm_pTargets + v5) = 0;
      __glDeleteFramebuffers(1, v6 + v5 + 4);
      v4 = OutlineRenderer::sm_pTargets;
      v7 = OutlineRenderer::sm_pTargets + v5;
      v5 -= 16;
      *(v7 + 4) = 0;
    }
    while ( v3 > 0 );
  }
  if ( v4 )
    ___ZdaPv(v4);
  OutlineRenderer::sm_pTargets = 0;
  OutlineRenderer::sm_targetCount = 0;
}
// 180030: using guessed type __int64 __fastcall __glDeleteTextures(_QWORD, _QWORD);
// 1810B0: using guessed type __int64 __fastcall __glDeleteFramebuffers(_QWORD, _QWORD);
// 11EE8B8: using guessed type __int64 OutlineRenderer::sm_pBlurShader;
// 11F0448: using guessed type __int64 OutlineRenderer::sm_pBlitShader;
// 11F04F8: using guessed type __int64 OutlineRenderer::sm_pTargets;
// 11F666C: using guessed type int OutlineRenderer::sm_targetCount;
// 1201B48: using guessed type char OutlineRenderer::sm_blurUsed;
// 120A738: using guessed type __int64 OutlineRenderer::sm_pUnitQuad;

//----- (0000000000569B60) ----------------------------------------------------
void __fastcall OutlineRenderer::~OutlineRenderer(char *a1)
{
  *(a1 + 100) = 0;
  *(a1 + 92) = 0;
  *a1 = off_D57780;
  *(a1 + 27) = 0;
  Sprite::~Sprite(a1);
  ___ZdlPv(a1);
}
// D57780: using guessed type void (__fastcall *off_D57780[2])(OutlineRenderer *__hidden this);

//----- (000000000062FA14) ----------------------------------------------------
__int64 __fastcall OutlineRenderer::setStrength(__int64 result, float a2)
{
  *(result + 100) = a2;
  return result;
}

//----- (00000000006B2EE0) ----------------------------------------------------
__int64 __fastcall OutlineRenderer::render(
        float32x2_t *a1,
        float32x2_t *a2,
        unsigned __int8 *a3,
        int a4,
        long double a5)
{
  float *v6; // x19
  int Width; // w20
  int SafeMarginLeft; // w23
  int SafeMarginRight; // w24
  int SafeMarginTop; // w25
  int SafeMarginBottom; // w0
  double v16; // d0
  double v17; // d1
  double v18; // d2
  long double v19; // q3

  if ( !OutlineRenderer::sm_blurUsed || !a1[13].n64_u64[0] )
    return 0;
  v6 = Stage::sm_pInstance;
  Stage::renderBuckets(Stage::sm_pInstance);
  __glGetIntegerv(36006, &a1[11].n64_u8[4]);
  __glBindFramebuffer(36160, *(OutlineRenderer::sm_pTargets + 4));
  __glClear(17664);
  Renderer::setViewport(0, 0, *(OutlineRenderer::sm_pTargets + 8), *(OutlineRenderer::sm_pTargets + 12));
  LOBYTE(a3) = Sprite::render(a1, a2, a3, a4 | 0x380u, a5);
  Stage::renderBuckets(v6);
  OutlineRenderer::stopRender(a1);
  Width = Screen::getWidth();
  LODWORD(a2) = Screen::getHeight();
  SafeMarginLeft = Screen::getSafeMarginLeft();
  SafeMarginRight = Screen::getSafeMarginRight();
  SafeMarginTop = Screen::getSafeMarginTop();
  SafeMarginBottom = Screen::getSafeMarginBottom();
  Stage::init(v6, 0, 0, Width, a2, SafeMarginLeft, SafeMarginRight, SafeMarginTop, v16, v17, v18, v19, SafeMarginBottom);
  return a3 & 1;
}
// 6B2FF0: variable 'v16' is possibly undefined
// 6B2FF0: variable 'v17' is possibly undefined
// 6B2FF0: variable 'v18' is possibly undefined
// 6B2FF0: variable 'v19' is possibly undefined
// 17EE70: using guessed type __int64 __fastcall __glClear(_QWORD);
// 17FA10: using guessed type __int64 __fastcall __glGetIntegerv(_QWORD, _QWORD);
// 1811A0: using guessed type __int64 __fastcall __glBindFramebuffer(_QWORD, _QWORD);
// 11F04F8: using guessed type __int64 OutlineRenderer::sm_pTargets;
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;
// 1201B48: using guessed type char OutlineRenderer::sm_blurUsed;

//----- (000000000074E0FC) ----------------------------------------------------
// Alternative name is '_ZN15OutlineRendererC1Ev'
__int64 __fastcall OutlineRenderer::OutlineRenderer(__int64 a1)
{
  long double v1; // q8
  __int64 v3; // x0
  __int64 v4; // x25
  int v5; // w22
  int v6; // w23
  __int64 v7; // x24
  __int64 v8; // x1
  int v9; // w10
  int v10; // w8
  bool v11; // cc
  int v12; // w9
  int v13; // w12
  int v14; // w10
  double v15; // d0
  double v16; // d1
  double v17; // d2
  long double v18; // q3
  int v19; // w8
  __int64 v20; // x21
  _DWORD *v21; // x21
  _DWORD *v22; // x21
  __int64 result; // x0
  int Height; // [xsp+10h] [xbp-E0h]
  int Width; // [xsp+14h] [xbp-DCh]
  _OWORD v26[5]; // [xsp+20h] [xbp-D0h] BYREF
  __int64 v27; // [xsp+78h] [xbp-78h] BYREF
  int v28; // [xsp+80h] [xbp-70h]
  __int64 v29; // [xsp+88h] [xbp-68h]

  v29 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Sprite::Sprite(a1, 100);
  *a1 = off_D57780;
  *(a1 + 92) = 0;
  *(a1 + 100) = 0;
  *(a1 + 108) = 0;
  __glGetIntegerv(36006, a1 + 92);
  Width = Screen::getWidth();
  Height = Screen::getHeight();
  if ( !OutlineRenderer::sm_pTargets )
  {
    Stage::unbindRender(Stage::sm_pInstance);
    OutlineRenderer::sm_targetCount = 1;
    v3 = ___Znam(16);
    v4 = 0;
    v5 = Height >> 2;
    OutlineRenderer::sm_pTargets = v3;
    v6 = Width >> 2;
    while ( 1 )
    {
      v7 = 16 * v4;
      v8 = v3 + 16 * v4;
      *(v8 + 8) = v6;
      *(v8 + 12) = v5;
      __glGenTextures(1, v8);
      __glBindTexture(3553, *(OutlineRenderer::sm_pTargets + 16 * v4));
      LODWORD(v1) = 1175979008;
      __glTexParameterf(3553, 10241, v1);
      __glTexParameterf(3553, 10240, v1);
      LODWORD(v1) = 1191259904;
      __glTexParameterf(3553, 10242, v1);
      __glTexParameterf(3553, 10243, v1);
      if ( (GLImage::doGlTexImage2D(3553, 0, 6408, v6, v5, 0, 6408, 32819, 0) & 1) != 0 )
      {
        __glGenFramebuffers(1, OutlineRenderer::sm_pTargets + v7 + 4);
        __glBindFramebuffer(36160, *(OutlineRenderer::sm_pTargets + v7 + 4));
        __glFramebufferTexture2D(36160, 36064, 3553, *(OutlineRenderer::sm_pTargets + 16 * v4), 0);
        OutlineRenderer::sm_blurUsed = __glCheckFramebufferStatus(36160) == 36053;
      }
      v9 = 1;
      do
      {
        v10 = v9;
        v11 = v9 < v6 >> 1;
        v9 *= 2;
      }
      while ( v11 );
      v12 = v5 >> 1;
      v13 = 1;
      do
      {
        v14 = v13;
        v11 = v13 < v12;
        v13 *= 2;
      }
      while ( v11 );
      if ( !OutlineRenderer::sm_blurUsed )
        break;
      if ( ++v4 >= OutlineRenderer::sm_targetCount )
      {
        qword_11F6460 = *(OutlineRenderer::sm_pTargets + 16LL * OutlineRenderer::sm_targetCount - 8);
        __glGenTextures(1, &OutlineRenderer::sm_tmpBlurTarget);
        __glBindTexture(3553, OutlineRenderer::sm_tmpBlurTarget);
        LODWORD(v1) = 1175979008;
        __glTexParameterf(3553, 10241, v1);
        __glTexParameterf(3553, 10240, v1);
        LODWORD(v1) = 1191259904;
        __glTexParameterf(3553, 10242, v1);
        __glTexParameterf(3553, 10243, v1);
        if ( (GLImage::doGlTexImage2D(3553, 0, 6408, qword_11F6460, HIDWORD(qword_11F6460), 0, 6408, 32819, 0) & 1) != 0 )
        {
          __glGenFramebuffers(1, &dword_11F645C);
          __glBindFramebuffer(36160, dword_11F645C);
          __glFramebufferTexture2D(36160, 36064, 3553, OutlineRenderer::sm_tmpBlurTarget, 0);
          OutlineRenderer::sm_blurUsed = __glCheckFramebufferStatus(36160) == 36053;
        }
        break;
      }
      v3 = OutlineRenderer::sm_pTargets;
      v6 = v10 >> 1;
      v5 = v14 >> (v14 > v12);
    }
  }
  __glBindFramebuffer(36160, *(a1 + 92));
  v19 = OutlineRenderer::sm_blurUsed;
  if ( !OutlineRenderer::sm_pUnitQuad && OutlineRenderer::sm_blurUsed )
  {
    Stage::unbindRender(Stage::sm_pInstance);
    v26[1] = xmmword_B9FB08;
    v26[2] = xmmword_B9FB18;
    v26[3] = xmmword_B9FB28;
    v26[4] = xmmword_B9FB38;
    v26[0] = const_OutlineRenderer_verticesFullscreen_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1476;
    v27 = _const_OutlineRenderer_indicesFullscreen_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1475;
    v28 = dword_1017FFE;
    v20 = ___Znwm(0x28u);
    VertexBuffer::VertexBuffer(v20, v26, 4, ZN11VertexPosUv13attributeInfoE, 2u);
    OutlineRenderer::sm_pUnitQuad = v20;
    VertexBuffer::createIbo(v20, &v27, 6);
    *(OutlineRenderer::sm_pUnitQuad + 36) = 0;
    v19 = OutlineRenderer::sm_blurUsed;
  }
  if ( !OutlineRenderer::sm_pBlitShader && v19 )
  {
    Stage::unbindRender(Stage::sm_pInstance);
    v21 = ___Znwm(0x44u);
    Shader::Shader(v21);
    OutlineRenderer::sm_pBlitShader = v21;
    Shader::load(
      v21,
      "#ifdef GL_ES\n"
      "#define pr highp\n"
      "#else\n"
      "#define pr\n"
      "#define highp\n"
      "#define mediump\n"
      "#define lowp\n"
      "#endif\n"
      "uniform mediump mat4 u_mvp;\n"
      "attribute mediump vec4 a_pos;\n"
      "attribute mediump vec2 a_uv0;\n"
      "varying mediump vec2 v_uv0;\n"
      "void main()\n"
      "{\n"
      "v_uv0 = a_uv0;\n"
      "gl_Position = u_mvp * a_pos;\n"
      "}\n",
      "#ifdef GL_ES\n"
      "#define pr highp\n"
      "#else\n"
      "#define pr\n"
      "#define highp\n"
      "#define mediump\n"
      "#define lowp\n"
      "#endif\n"
      "uniform lowp vec4 u_c;\n"
      "uniform lowp sampler2D texture0;\n"
      "varying lowp vec2 v_uv0;\n"
      "void main()\n"
      "{\n"
      "gl_FragColor = texture2D(texture0, v_uv0.xy).a * u_c;\n"
      "}\n",
      &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1479);
    v22 = ___Znwm(0x44u);
    Shader::Shader(v22);
    OutlineRenderer::sm_pBlurShader = v22;
    Shader::load(
      v22,
      "#ifdef GL_ES\n"
      "#define pr highp\n"
      "#else\n"
      "#define pr\n"
      "#define highp\n"
      "#define mediump\n"
      "#define lowp\n"
      "#endif\n"
      "uniform mediump mat4 u_mvp;\n"
      "uniform mediump vec2 u_direction;\n"
      "attribute mediump vec4 a_pos;\n"
      "attribute mediump vec2 a_uv0;\n"
      "varying lowp vec4 v_uv[4];\n"
      "void main ()\n"
      "{\n"
      "\tgl_Position = u_mvp * a_pos;\n"
      "\tv_uv[0].xy = a_uv0;\n"
      "\tv_uv[0].zw = a_uv0 + u_direction * 1.0;\n"
      "\tv_uv[1].xy = a_uv0 + u_direction * 2.0;\n"
      "\tv_uv[1].zw = a_uv0 + u_direction * 3.0;\n"
      "\tv_uv[2].xy = a_uv0 - u_direction * 1.0;\n"
      "\tv_uv[2].zw = a_uv0 - u_direction * 2.0;\n"
      "\tv_uv[3].xy = a_uv0 - u_direction * 3.0;\n"
      "}\n",
      "#ifdef GL_ES\n"
      "#define pr highp\n"
      "#else\n"
      "#define pr\n"
      "#define highp\n"
      "#define mediump\n"
      "#define lowp\n"
      "#endif\n"
      "uniform lowp sampler2D texture0;\n"
      "varying lowp vec4 v_uv[4];\n"
      "void main()\n"
      "{\n"
      "\thighp vec4 color = texture2D(texture0, v_uv[0].xy) * 0.383;\n"
      "\tcolor += texture2D(texture0, v_uv[0].zw) * 0.242;\n"
      "\tcolor += texture2D(texture0, v_uv[1].xy) * 0.061;\n"
      "\tcolor += texture2D(texture0, v_uv[1].zw) * 0.006;\n"
      "\tcolor += texture2D(texture0, v_uv[2].xy) * 0.242;\n"
      "\tcolor += texture2D(texture0, v_uv[2].zw) * 0.061;\n"
      "\tcolor += texture2D(texture0, v_uv[3].xy) * 0.006;\n"
      "\tgl_FragColor = color;\n"
      "}\n",
      &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1479);
  }
  result = Stage::sm_pInstance;
  if ( !*(Stage::sm_pInstance + 372) )
    return Stage::init(Stage::sm_pInstance, 0, 0, Width, Height, v15, v16, v17, v18);
  return result;
}
// 74E200: variable 'v1' is possibly undefined
// 74E564: variable 'v15' is possibly undefined
// 74E564: variable 'v16' is possibly undefined
// 74E564: variable 'v17' is possibly undefined
// 74E564: variable 'v18' is possibly undefined
// 17EEA0: using guessed type __int64 __fastcall __glTexParameterf(_QWORD, _QWORD, long double);
// 17FA10: using guessed type __int64 __fastcall __glGetIntegerv(_QWORD, _QWORD);
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 1811A0: using guessed type __int64 __fastcall __glBindFramebuffer(_QWORD, _QWORD);
// 181340: using guessed type __int64 __fastcall __glGenTextures(_QWORD, _QWORD);
// 1818C0: using guessed type __int64 __fastcall __glCheckFramebufferStatus(_QWORD);
// 181A40: using guessed type __int64 __fastcall __glGenFramebuffers(_QWORD, _QWORD);
// 181D00: using guessed type __int64 __fastcall __glFramebufferTexture2D(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD);
// 182C20: using guessed type __int64 __fastcall __glBindTexture(_QWORD, _QWORD);
// B9FAF8: using guessed type __int128 const_OutlineRenderer_verticesFullscreen_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1476;
// B9FB08: using guessed type __int128 xmmword_B9FB08;
// B9FB18: using guessed type __int128 xmmword_B9FB18;
// B9FB28: using guessed type __int128 xmmword_B9FB28;
// B9FB38: using guessed type __int128 xmmword_B9FB38;
// BA4F04: using guessed type unsigned int ZN11VertexPosUv13attributeInfoE[8];
// D57780: using guessed type void (__fastcall *off_D57780[2])(OutlineRenderer *__hidden this);
// 1017FF6: using guessed type __int64 _const_OutlineRenderer_indicesFullscreen_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1475;
// 1017FFE: using guessed type int dword_1017FFE;
// 11EE8B8: using guessed type __int64 OutlineRenderer::sm_pBlurShader;
// 11F0448: using guessed type __int64 OutlineRenderer::sm_pBlitShader;
// 11F04F8: using guessed type __int64 OutlineRenderer::sm_pTargets;
// 11F6458: using guessed type int OutlineRenderer::sm_tmpBlurTarget;
// 11F645C: using guessed type int dword_11F645C;
// 11F6460: using guessed type __int64 qword_11F6460;
// 11F666C: using guessed type int OutlineRenderer::sm_targetCount;
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;
// 1201B48: using guessed type char OutlineRenderer::sm_blurUsed;
// 120A738: using guessed type __int64 OutlineRenderer::sm_pUnitQuad;

//----- (00000000008C0CA0) ----------------------------------------------------
__int64 __fastcall OutlineRenderer::startRender(__int64 a1)
{
  __glGetIntegerv(36006, a1 + 92);
  __glBindFramebuffer(36160, *(OutlineRenderer::sm_pTargets + 4));
  __glClear(17664);
  return Renderer::setViewport(0, 0, *(OutlineRenderer::sm_pTargets + 8), *(OutlineRenderer::sm_pTargets + 12));
}
// 17EE70: using guessed type __int64 __fastcall __glClear(_QWORD);
// 17FA10: using guessed type __int64 __fastcall __glGetIntegerv(_QWORD, _QWORD);
// 1811A0: using guessed type __int64 __fastcall __glBindFramebuffer(_QWORD, _QWORD);
// 11F04F8: using guessed type __int64 OutlineRenderer::sm_pTargets;

//----- (0000000000961DF8) ----------------------------------------------------
__int64 __fastcall OutlineRenderer::setLocationData(__int64 result, __int64 a2)
{
  *(result + 104) = a2;
  return result;
}
