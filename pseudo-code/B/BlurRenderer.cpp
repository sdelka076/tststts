//
// Group: BlurRenderer
// Total functions: 11
//

//----- (00000000001C5DE8) ----------------------------------------------------
// Alternative name is '_ZN12BlurRendererD1Ev'
double __fastcall BlurRenderer::~BlurRenderer(__int64 a1)
{
  *a1 = off_D40CD0;
  *(a1 + 100) = 0;
  *(a1 + 92) = 0;
  *(a1 + 108) = 0;
  *(a1 + 112) = xmmword_B99660;
  return Sprite::~Sprite(a1);
}
// B99660: using guessed type __int128 xmmword_B99660;
// D40CD0: using guessed type void (__fastcall *off_D40CD0[2])(BlurRenderer *__hidden this);

//----- (000000000026EFA4) ----------------------------------------------------
// Alternative name is '_ZN12BlurRendererC1Ebb'
__int64 __fastcall BlurRenderer::BlurRenderer(__int64 a1, char a2, char a3)
{
  long double v3; // q8
  unsigned int *v7; // x21
  double v8; // d0
  double v9; // d1
  double v10; // d2
  long double v11; // q3
  int v12; // w8
  __int64 v13; // x21
  _DWORD *v14; // x22
  _DWORD *v15; // x22
  _DWORD *v16; // x22
  _DWORD *v17; // x22
  _DWORD *v18; // x22
  _DWORD *v19; // x22
  __int64 result; // x0
  int v21; // w24
  int v22; // w25
  unsigned int v23; // w19
  __int64 v24; // x0
  __int64 v25; // x0
  int v26; // w8
  int v27; // w9
  __int64 v28; // x20
  char v29; // w26
  __int64 v30; // x23
  unsigned int v31; // w22
  __int64 v32; // x1
  _BOOL4 v33; // w8
  unsigned int v34; // [xsp+Ch] [xbp-E4h]
  int Height; // [xsp+18h] [xbp-D8h]
  int Width; // [xsp+1Ch] [xbp-D4h]
  _OWORD v37[5]; // [xsp+20h] [xbp-D0h] BYREF
  __int64 v38; // [xsp+78h] [xbp-78h] BYREF
  int v39; // [xsp+80h] [xbp-70h]
  __int64 v40; // [xsp+88h] [xbp-68h]

  v40 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Sprite::Sprite(a1, 100);
  *a1 = off_D40CD0;
  *(a1 + 92) = 0;
  v7 = (a1 + 92);
  *(a1 + 100) = 0;
  *(a1 + 108) = 0;
  *(a1 + 112) = xmmword_B99660;
  *(a1 + 64) = 1;
  __glGetIntegerv(36006, a1 + 92);
  Width = Screen::getWidth();
  Height = Screen::getHeight();
  if ( !BlurRenderer::sm_pTargets )
  {
    Stage::unbindRender(Stage::sm_pInstance);
    v22 = Height;
    v21 = Width;
    if ( Width >= Height )
      v23 = Height;
    else
      v23 = Width;
    str_120A81C = 29 - __clz(v23 >> 1);
    if ( is_mul_ok(str_120A81C, 0x14u) )
      v24 = 20LL * str_120A81C;
    else
      v24 = -1;
    v25 = ___Znam(v24);
    BlurRenderer::sm_pTargets = v25;
    if ( v23 >= 0x10 )
    {
      if ( (a3 & 1) != 0 )
        v26 = 33306;
      else
        v26 = 36096;
      if ( (a3 & 1) != 0 )
        v27 = 35056;
      else
        v27 = 33189;
      v28 = 0;
      v29 = a2 | a3;
      v30 = 1;
      if ( (a2 & 1) != 0 )
      {
        v31 = v27;
      }
      else
      {
        v26 = 36128;
        v31 = 36168;
      }
      v34 = v26;
      while ( 1 )
      {
        v32 = v25 + v28;
        *(v32 + 12) = v21;
        *(v32 + 16) = v22;
        __glGenTextures(1, v25 + v28);
        __glBindTexture(3553, *(BlurRenderer::sm_pTargets + v28));
        LODWORD(v3) = 1175979008;
        __glTexParameterf(3553, 10241, v3);
        __glTexParameterf(3553, 10240, v3);
        LODWORD(v3) = 1191259904;
        __glTexParameterf(3553, 10242, v3);
        __glTexParameterf(3553, 10243, v3);
        if ( (GLImage::doGlTexImage2D(3553, 0, 6408, v21, v22, 0, 6408, 5121, 0) & 1) != 0 )
        {
          __glGenFramebuffers(1, BlurRenderer::sm_pTargets + v28 + 8);
          __glBindFramebuffer(36160, *(BlurRenderer::sm_pTargets + v28 + 8));
          __glFramebufferTexture2D(36160, 36064, 3553, *(BlurRenderer::sm_pTargets + v28), 0);
          if ( v28 != 0 || (v29 & 1) == 0 )
          {
            *(BlurRenderer::sm_pTargets + v28 + 4) = 0;
          }
          else
          {
            __glGenRenderbuffers(1, BlurRenderer::sm_pTargets + 4);
            __glBindRenderbuffer(36161);
            __glRenderbufferStorage(36161, v31, v21, v22);
            __glFramebufferRenderbuffer(36160, v34, 36161, *(BlurRenderer::sm_pTargets + 4));
          }
          v33 = __glCheckFramebufferStatus(36160) == 36053;
          BlurRenderer::sm_blurUsed = v33;
          if ( !v33 )
            goto LABEL_2;
        }
        else if ( !BlurRenderer::sm_blurUsed )
        {
          goto LABEL_2;
        }
        if ( v30 >= str_120A81C )
          goto LABEL_38;
        v25 = BlurRenderer::sm_pTargets;
        v21 >>= 1;
        v22 >>= 1;
        ++v30;
        v28 += 20;
      }
    }
    if ( BlurRenderer::sm_blurUsed )
    {
LABEL_38:
      dword_11EFE08 = Width;
      dword_11EFE0C = Height;
      __glGenTextures(1, &BlurRenderer::sm_tmpTarget);
      __glBindTexture(3553, BlurRenderer::sm_tmpTarget);
      LODWORD(v3) = 1175979008;
      __glTexParameterf(3553, 10241, v3);
      __glTexParameterf(3553, 10240, v3);
      LODWORD(v3) = 1191259904;
      __glTexParameterf(3553, 10242, v3);
      __glTexParameterf(3553, 10243, v3);
      if ( (GLImage::doGlTexImage2D(3553, 0, 6408, dword_11EFE08, dword_11EFE0C, 0, 6408, 5121, 0) & 1) != 0 )
      {
        __glGenFramebuffers(1, &dword_11EFE04);
        __glBindFramebuffer(36160, dword_11EFE04);
        __glFramebufferTexture2D(36160, 36064, 3553, BlurRenderer::sm_tmpTarget, 0);
        BlurRenderer::sm_blurUsed = __glCheckFramebufferStatus(36160) == 36053;
      }
    }
  }
LABEL_2:
  __glBindFramebuffer(36160, *v7);
  v12 = BlurRenderer::sm_blurUsed;
  if ( !BlurRenderer::sm_pUnitQuad && BlurRenderer::sm_blurUsed )
  {
    Stage::unbindRender(Stage::sm_pInstance);
    v37[1] = xmmword_B9FD30;
    v37[2] = xmmword_B9FD40;
    v37[3] = xmmword_B9FD50;
    v37[4] = xmmword_B9FD60;
    v37[0] = const_BlurRenderer_verticesFullscreen_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1413;
    v38 = _const_BlurRenderer_indicesFullscreen_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1412;
    v39 = dword_11E07FA;
    v13 = ___Znwm(0x28u);
    VertexBuffer::VertexBuffer(v13, v37, 4, ZN11VertexPosUv13attributeInfoE, 2u);
    BlurRenderer::sm_pUnitQuad = v13;
    VertexBuffer::createIbo(v13, &v38, 6);
    *(BlurRenderer::sm_pUnitQuad + 36) = 0;
    v12 = BlurRenderer::sm_blurUsed;
  }
  if ( !BlurRenderer::sm_pBlitShader && v12 )
  {
    Stage::unbindRender(Stage::sm_pInstance);
    v14 = ___Znwm(0x44u);
    Shader::Shader(v14);
    BlurRenderer::sm_pBlitShader = v14;
    Shader::load(
      v14,
      "#ifndef GL_ES\n"
      "#define highp\n"
      "#define mediump\n"
      "#define lowp\n"
      "#endif\n"
      "uniform mediump vec2 u_uvScale;\n"
      "attribute mediump vec4 a_pos;\n"
      "attribute mediump vec2 a_uv0;\n"
      "varying mediump vec2 v_uv0;\n"
      "void main()\n"
      "{\n"
      "\tgl_Position = a_pos;\n"
      "\tv_uv0 = a_uv0 * u_uvScale;\n"
      "}\n",
      "#ifndef GL_ES\n"
      "#define highp\n"
      "#define mediump\n"
      "#define lowp\n"
      "#endif\n"
      "uniform mediump sampler2D texture0;\n"
      "varying mediump vec2 v_uv0;\n"
      "void main()\n"
      "{\n"
      "\thighp vec4 color = texture2D(texture0, v_uv0.xy);\n"
      "\tgl_FragColor = color;\n"
      "}\n",
      &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1416);
    v15 = ___Znwm(0x44u);
    Shader::Shader(v15);
    BlurRenderer::sm_pBlitColorShader = v15;
    Shader::load(
      v15,
      "#ifndef GL_ES\n"
      "#define highp\n"
      "#define mediump\n"
      "#define lowp\n"
      "#endif\n"
      "uniform mediump vec2 u_uvScale;\n"
      "attribute mediump vec4 a_pos;\n"
      "attribute mediump vec2 a_uv0;\n"
      "varying mediump vec2 v_uv0;\n"
      "void main()\n"
      "{\n"
      "\tgl_Position = a_pos;\n"
      "\tv_uv0 = a_uv0 * u_uvScale;\n"
      "}\n",
      "#ifndef GL_ES\n"
      "#define highp\n"
      "#define mediump\n"
      "#define lowp\n"
      "#endif\n"
      "uniform mediump sampler2D texture0;\n"
      "uniform lowp vec4 u_colorAdd;\n"
      "uniform lowp vec4 u_colorMul;\n"
      "varying mediump vec2 v_uv0;\n"
      "void main()\n"
      "{\n"
      "\thighp vec4 color = texture2D(texture0, v_uv0.xy);\n"
      "\tgl_FragColor = color * u_colorMul + u_colorAdd * color.a;\n"
      "}\n",
      &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1416);
    v16 = ___Znwm(0x44u);
    Shader::Shader(v16);
    BlurRenderer::sm_pBlitGreyscaleShader = v16;
    Shader::load(
      v16,
      "#ifndef GL_ES\n"
      "#define highp\n"
      "#define mediump\n"
      "#define lowp\n"
      "#endif\n"
      "uniform mediump vec2 u_uvScale;\n"
      "attribute mediump vec4 a_pos;\n"
      "attribute mediump vec2 a_uv0;\n"
      "varying mediump vec2 v_uv0;\n"
      "void main()\n"
      "{\n"
      "\tgl_Position = a_pos;\n"
      "\tv_uv0 = a_uv0 * u_uvScale;\n"
      "}\n",
      "#ifndef GL_ES\n"
      "#define highp\n"
      "#define mediump\n"
      "#define lowp\n"
      "#endif\n"
      "uniform mediump sampler2D texture0;\n"
      "uniform lowp vec4 u_colorAdd;\n"
      "uniform lowp vec4 u_colorMul;\n"
      "uniform lowp float u_greyscaleAmount;\n"
      "varying mediump vec2 v_uv0;\n"
      "void main()\n"
      "{\n"
      "\thighp vec4 color = texture2D(texture0, v_uv0.xy);\n"
      "\tgl_FragColor.rgb = vec3(dot(color.rgb * u_colorMul.rgb + u_colorAdd.rgb * color.a, vec3(0.30, 0.59, 0.11))) * u_"
      "greyscaleAmount;\n"
      "\tgl_FragColor.a = (u_colorMul.a * color.a) * u_greyscaleAmount;\n"
      "\tgl_FragColor = gl_FragColor + (color * u_colorMul + u_colorAdd * color.a) * (1.0 - u_greyscaleAmount);\n"
      "}\n",
      &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1416);
    v17 = ___Znwm(0x44u);
    Shader::Shader(v17);
    BlurRenderer::sm_pBlurShader = v17;
    Shader::load(
      v17,
      "#ifndef GL_ES\n"
      "#define highp\n"
      "#define mediump\n"
      "#define lowp\n"
      "#endif\n"
      "uniform mediump vec2 u_uvScale;\n"
      "uniform mediump vec2 u_direction;\n"
      "attribute highp vec4 a_pos;\n"
      "attribute mediump vec2 a_uv0;\n"
      "varying mediump vec2 v_uv[5];\n"
      "void main ()\n"
      "{\n"
      "\tgl_Position = a_pos;\n"
      "\tv_uv[0] = a_uv0 * u_uvScale;\n"
      "\tv_uv[1] = a_uv0 * u_uvScale + u_direction * 1.3846153846;\n"
      "\tv_uv[2] = a_uv0 * u_uvScale + u_direction * 3.2307692308;\n"
      "\tv_uv[3] = a_uv0 * u_uvScale - u_direction * 1.3846153846;\n"
      "\tv_uv[4] = a_uv0 * u_uvScale - u_direction * 3.2307692308;\n"
      "}\n",
      "#ifndef GL_ES\n"
      "#define highp\n"
      "#define mediump\n"
      "#define lowp\n"
      "#endif\n"
      "uniform lowp sampler2D texture0;\n"
      "varying mediump vec2 v_uv[5];\n"
      "void main()\n"
      "{\n"
      "\thighp vec4 color = texture2D(texture0, v_uv[0]) * 0.2270270270;\n"
      "\tcolor += texture2D(texture0, v_uv[1]) * 0.3162162162;\n"
      "\tcolor += texture2D(texture0, v_uv[2]) * 0.0702702703;\n"
      "\tcolor += texture2D(texture0, v_uv[3]) * 0.3162162162;\n"
      "\tcolor += texture2D(texture0, v_uv[4]) * 0.0702702703;\n"
      "\tgl_FragColor = color;\n"
      "}\n",
      &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1416);
    v18 = ___Znwm(0x44u);
    Shader::Shader(v18);
    BlurRenderer::sm_pBlurColorShader = v18;
    Shader::load(
      v18,
      "#ifndef GL_ES\n"
      "#define highp\n"
      "#define mediump\n"
      "#define lowp\n"
      "#endif\n"
      "uniform mediump vec2 u_uvScale;\n"
      "uniform mediump vec2 u_direction;\n"
      "attribute highp vec4 a_pos;\n"
      "attribute mediump vec2 a_uv0;\n"
      "varying mediump vec2 v_uv[5];\n"
      "void main ()\n"
      "{\n"
      "\tgl_Position = a_pos;\n"
      "\tv_uv[0] = a_uv0 * u_uvScale;\n"
      "\tv_uv[1] = a_uv0 * u_uvScale + u_direction * 1.3846153846;\n"
      "\tv_uv[2] = a_uv0 * u_uvScale + u_direction * 3.2307692308;\n"
      "\tv_uv[3] = a_uv0 * u_uvScale - u_direction * 1.3846153846;\n"
      "\tv_uv[4] = a_uv0 * u_uvScale - u_direction * 3.2307692308;\n"
      "}\n",
      "#ifndef GL_ES\n"
      "#define highp\n"
      "#define mediump\n"
      "#define lowp\n"
      "#endif\n"
      "uniform lowp sampler2D texture0;\n"
      "uniform lowp vec4 u_colorAdd;\n"
      "uniform lowp vec4 u_colorMul;\n"
      "varying mediump vec2 v_uv[5];\n"
      "void main()\n"
      "{\n"
      "\thighp vec4 color = texture2D(texture0, v_uv[0]) * 0.2270270270;\n"
      "\tcolor += texture2D(texture0, v_uv[1]) * 0.3162162162;\n"
      "\tcolor += texture2D(texture0, v_uv[2]) * 0.0702702703;\n"
      "\tcolor += texture2D(texture0, v_uv[3]) * 0.3162162162;\n"
      "\tcolor += texture2D(texture0, v_uv[4]) * 0.0702702703;\n"
      "\tgl_FragColor = color * u_colorMul + u_colorAdd * color.a;\n"
      "}\n",
      &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1416);
    v19 = ___Znwm(0x44u);
    Shader::Shader(v19);
    BlurRenderer::sm_pBlurGreyscaleShader = v19;
    Shader::load(
      v19,
      "#ifndef GL_ES\n"
      "#define highp\n"
      "#define mediump\n"
      "#define lowp\n"
      "#endif\n"
      "uniform mediump vec2 u_uvScale;\n"
      "uniform mediump vec2 u_direction;\n"
      "attribute highp vec4 a_pos;\n"
      "attribute mediump vec2 a_uv0;\n"
      "varying mediump vec2 v_uv[5];\n"
      "void main ()\n"
      "{\n"
      "\tgl_Position = a_pos;\n"
      "\tv_uv[0] = a_uv0 * u_uvScale;\n"
      "\tv_uv[1] = a_uv0 * u_uvScale + u_direction * 1.3846153846;\n"
      "\tv_uv[2] = a_uv0 * u_uvScale + u_direction * 3.2307692308;\n"
      "\tv_uv[3] = a_uv0 * u_uvScale - u_direction * 1.3846153846;\n"
      "\tv_uv[4] = a_uv0 * u_uvScale - u_direction * 3.2307692308;\n"
      "}\n",
      "#ifndef GL_ES\n"
      "#define highp\n"
      "#define mediump\n"
      "#define lowp\n"
      "#endif\n"
      "uniform lowp sampler2D texture0;\n"
      "uniform lowp vec4 u_colorAdd;\n"
      "uniform lowp vec4 u_colorMul;\n"
      "uniform lowp float u_greyscaleAmount;\n"
      "varying mediump vec2 v_uv[5];\n"
      "void main()\n"
      "{\n"
      "\thighp vec4 color = texture2D(texture0, v_uv[0]) * 0.2270270270;\n"
      "\tcolor += texture2D(texture0, v_uv[1]) * 0.3162162162;\n"
      "\tcolor += texture2D(texture0, v_uv[2]) * 0.0702702703;\n"
      "\tcolor += texture2D(texture0, v_uv[3]) * 0.3162162162;\n"
      "\tcolor += texture2D(texture0, v_uv[4]) * 0.0702702703;\n"
      "\tgl_FragColor.rgb = vec3(dot(color.rgb * u_colorMul.rgb + u_colorAdd.rgb * color.a, vec3(0.30, 0.59, 0.11))) * u_"
      "greyscaleAmount;\n"
      "\tgl_FragColor.a = (u_colorMul.a * color.a) * u_greyscaleAmount;\n"
      "\tgl_FragColor = gl_FragColor + (color * u_colorMul + u_colorAdd * color.a) * (1.0 - u_greyscaleAmount);\n"
      "}\n",
      &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1416);
  }
  result = Stage::sm_pInstance;
  if ( !*(Stage::sm_pInstance + 372) )
    return Stage::init(Stage::sm_pInstance, 0, 0, Width, Height, v8, v9, v10, v11);
  return result;
}
// 26F260: variable 'v8' is possibly undefined
// 26F260: variable 'v9' is possibly undefined
// 26F260: variable 'v10' is possibly undefined
// 26F260: variable 'v11' is possibly undefined
// 26F378: variable 'v3' is possibly undefined
// 17EEA0: using guessed type __int64 __fastcall __glTexParameterf(_QWORD, _QWORD, long double);
// 17F5D0: using guessed type __int64 __fastcall __glFramebufferRenderbuffer(_QWORD, _QWORD, _QWORD, _QWORD);
// 17F960: using guessed type __int64 __fastcall __glGenRenderbuffers(_QWORD, _QWORD);
// 17FA10: using guessed type __int64 __fastcall __glGetIntegerv(_QWORD, _QWORD);
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 17FED0: using guessed type __int64 __fastcall __glRenderbufferStorage(_QWORD, _QWORD, _QWORD, _QWORD);
// 1811A0: using guessed type __int64 __fastcall __glBindFramebuffer(_QWORD, _QWORD);
// 181340: using guessed type __int64 __fastcall __glGenTextures(_QWORD, _QWORD);
// 1818C0: using guessed type __int64 __fastcall __glCheckFramebufferStatus(_QWORD);
// 181A40: using guessed type __int64 __fastcall __glGenFramebuffers(_QWORD, _QWORD);
// 181C10: using guessed type __int64 __fastcall __glBindRenderbuffer(_QWORD);
// 181D00: using guessed type __int64 __fastcall __glFramebufferTexture2D(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD);
// 182C20: using guessed type __int64 __fastcall __glBindTexture(_QWORD, _QWORD);
// B99660: using guessed type __int128 xmmword_B99660;
// B9FD20: using guessed type __int128 const_BlurRenderer_verticesFullscreen_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1413;
// B9FD30: using guessed type __int128 xmmword_B9FD30;
// B9FD40: using guessed type __int128 xmmword_B9FD40;
// B9FD50: using guessed type __int128 xmmword_B9FD50;
// B9FD60: using guessed type __int128 xmmword_B9FD60;
// BA4F04: using guessed type unsigned int ZN11VertexPosUv13attributeInfoE[8];
// D40CD0: using guessed type void (__fastcall *off_D40CD0[2])(BlurRenderer *__hidden this);
// 11E07F2: using guessed type __int64 _const_BlurRenderer_indicesFullscreen_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1412;
// 11E07FA: using guessed type int dword_11E07FA;
// 11EED90: using guessed type __int64 BlurRenderer::sm_pBlurGreyscaleShader;
// 11EFDFC: using guessed type int BlurRenderer::sm_tmpTarget;
// 11EFE04: using guessed type int dword_11EFE04;
// 11EFE08: using guessed type int dword_11EFE08;
// 11EFE0C: using guessed type int dword_11EFE0C;
// 11F0474: using guessed type char BlurRenderer::sm_blurUsed;
// 11F08E0: using guessed type __int64 BlurRenderer::sm_pTargets;
// 11F2C68: using guessed type __int64 BlurRenderer::sm_pBlurShader;
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F36F8: using guessed type __int64 BlurRenderer::sm_pBlitColorShader;
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;
// 11F75C0: using guessed type __int64 BlurRenderer::sm_pUnitQuad;
// 11FF978: using guessed type __int64 BlurRenderer::sm_pBlurColorShader;
// 120A81C: using guessed type int str_120A81C;
// 120A928: using guessed type __int64 BlurRenderer::sm_pBlitShader;
// 120ACA0: using guessed type __int64 BlurRenderer::sm_pBlitGreyscaleShader;

//----- (0000000000281804) ----------------------------------------------------
__int64 __fastcall BlurRenderer::setGreyScaleAmount(__int64 result, float a2)
{
  *(result + 124) = a2;
  return result;
}

//----- (00000000002DC440) ----------------------------------------------------
float *__fastcall BlurRenderer::setColorFilter(
        float *result,
        float a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7)
{
  result[25] = a2;
  result[26] = a3;
  result[27] = a4;
  result[28] = a5;
  result[29] = a6;
  result[30] = a7;
  return result;
}

//----- (00000000003F34C4) ----------------------------------------------------
void BlurRenderer::destructStatics()
{
  void *v0; // x19
  void *v1; // x19
  void *v2; // x19
  void *v3; // x19
  void *v4; // x19
  void *v5; // x19
  void *v6; // x19
  __int64 v7; // x21
  char *v8; // x0
  __int64 v9; // x22
  __int64 v10; // x8
  __int64 v11; // x8
  int *v12; // x1
  int v13; // w9

  v0 = BlurRenderer::sm_pBlurGreyscaleShader;
  BlurRenderer::sm_blurUsed = 0;
  if ( BlurRenderer::sm_pBlurGreyscaleShader )
  {
    Shader::~Shader(BlurRenderer::sm_pBlurGreyscaleShader);
    ___ZdlPv(v0);
  }
  v1 = BlurRenderer::sm_pBlurColorShader;
  BlurRenderer::sm_pBlurGreyscaleShader = 0;
  if ( BlurRenderer::sm_pBlurColorShader )
  {
    Shader::~Shader(BlurRenderer::sm_pBlurColorShader);
    ___ZdlPv(v1);
  }
  v2 = BlurRenderer::sm_pBlurShader;
  BlurRenderer::sm_pBlurColorShader = 0;
  if ( BlurRenderer::sm_pBlurShader )
  {
    Shader::~Shader(BlurRenderer::sm_pBlurShader);
    ___ZdlPv(v2);
  }
  v3 = BlurRenderer::sm_pBlitGreyscaleShader;
  BlurRenderer::sm_pBlurShader = 0;
  if ( BlurRenderer::sm_pBlitGreyscaleShader )
  {
    Shader::~Shader(BlurRenderer::sm_pBlitGreyscaleShader);
    ___ZdlPv(v3);
  }
  v4 = BlurRenderer::sm_pBlitColorShader;
  BlurRenderer::sm_pBlitGreyscaleShader = 0;
  if ( BlurRenderer::sm_pBlitColorShader )
  {
    Shader::~Shader(BlurRenderer::sm_pBlitColorShader);
    ___ZdlPv(v4);
  }
  v5 = BlurRenderer::sm_pBlitShader;
  BlurRenderer::sm_pBlitColorShader = 0;
  if ( BlurRenderer::sm_pBlitShader )
  {
    Shader::~Shader(BlurRenderer::sm_pBlitShader);
    ___ZdlPv(v5);
  }
  v6 = BlurRenderer::sm_pUnitQuad;
  BlurRenderer::sm_pBlitShader = 0;
  if ( BlurRenderer::sm_pUnitQuad )
  {
    VertexBuffer::~VertexBuffer(BlurRenderer::sm_pUnitQuad);
    ___ZdlPv(v6);
  }
  v7 = str_120A81C;
  v8 = BlurRenderer::sm_pTargets;
  BlurRenderer::sm_pUnitQuad = 0;
  if ( str_120A81C >= 1 )
  {
    v9 = 20LL * str_120A81C;
    do
    {
      --v7;
      __glDeleteTextures(1, &v8[v9 - 20]);
      v11 = BlurRenderer::sm_pTargets;
      v12 = (BlurRenderer::sm_pTargets + v9 - 16);
      v13 = *v12;
      *(BlurRenderer::sm_pTargets + v9 - 20) = 0;
      if ( v13 )
      {
        __glDeleteRenderbuffers(1, v12);
        v11 = BlurRenderer::sm_pTargets;
        *(BlurRenderer::sm_pTargets + v9 - 16) = 0;
      }
      __glDeleteFramebuffers(1, v11 + v9 - 12);
      v8 = BlurRenderer::sm_pTargets;
      v10 = BlurRenderer::sm_pTargets + v9;
      v9 -= 20;
      *(v10 - 12) = 0;
    }
    while ( v7 > 0 );
  }
  if ( v8 )
    ___ZdaPv(v8);
  BlurRenderer::sm_pTargets = 0;
  str_120A81C = 0;
}
// 17FCA0: using guessed type __int64 __fastcall __glDeleteRenderbuffers(_QWORD, _QWORD);
// 180030: using guessed type __int64 __fastcall __glDeleteTextures(_QWORD, _QWORD);
// 1810B0: using guessed type __int64 __fastcall __glDeleteFramebuffers(_QWORD, _QWORD);
// 11EED90: using guessed type __int64 BlurRenderer::sm_pBlurGreyscaleShader;
// 11F0474: using guessed type char BlurRenderer::sm_blurUsed;
// 11F08E0: using guessed type __int64 BlurRenderer::sm_pTargets;
// 11F2C68: using guessed type __int64 BlurRenderer::sm_pBlurShader;
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F36F8: using guessed type __int64 BlurRenderer::sm_pBlitColorShader;
// 11F75C0: using guessed type __int64 BlurRenderer::sm_pUnitQuad;
// 11FF978: using guessed type __int64 BlurRenderer::sm_pBlurColorShader;
// 120A81C: using guessed type int str_120A81C;
// 120A928: using guessed type __int64 BlurRenderer::sm_pBlitShader;
// 120ACA0: using guessed type __int64 BlurRenderer::sm_pBlitGreyscaleShader;

//----- (00000000004151A4) ----------------------------------------------------
__int64 __fastcall BlurRenderer::render(float32x2_t *a1, float32x2_t *a2, unsigned __int8 *a3, int a4, long double a5)
{
  float *v10; // x23
  char v11; // w20
  int Width; // w19
  int Height; // w21
  int SafeMarginLeft; // w22
  int SafeMarginRight; // w24
  int SafeMarginTop; // w25
  int SafeMarginBottom; // w0
  double v18; // d0
  double v19; // d1
  double v20; // d2
  long double v21; // q3

  if ( !BlurRenderer::sm_blurUsed )
    return 0;
  if ( a1[12].n64_f32[0] <= 0.0
    && a1[12].n64_f32[1] == 0.0
    && a1[13].n64_f32[0] == 0.0
    && a1[13].n64_f32[1] == 0.0
    && a1[14].n64_f32[0] == 1.0
    && a1[14].n64_f32[1] == 1.0
    && a1[15].n64_f32[0] == 1.0
    && a1[15].n64_f32[1] == 0.0 )
  {
    return Sprite::render(a1, a2, a3, a4, a5);
  }
  v10 = Stage::sm_pInstance;
  Stage::renderBuckets(Stage::sm_pInstance);
  __glGetIntegerv(36006, &a1[11].n64_u8[4]);
  __glBindFramebuffer(36160, *(BlurRenderer::sm_pTargets + 8));
  Renderer::setViewport(0, 0, *(BlurRenderer::sm_pTargets + 12), *(BlurRenderer::sm_pTargets + 16));
  __glStencilMask(255);
  __glClearStencil(0);
  __glClear(17408);
  v11 = Sprite::render(a1, a2, a3, a4, a5);
  Stage::renderBuckets(v10);
  BlurRenderer::stopBlurRender(a1);
  Width = Screen::getWidth();
  Height = Screen::getHeight();
  SafeMarginLeft = Screen::getSafeMarginLeft();
  SafeMarginRight = Screen::getSafeMarginRight();
  SafeMarginTop = Screen::getSafeMarginTop();
  SafeMarginBottom = Screen::getSafeMarginBottom();
  Stage::init(
    v10,
    0,
    0,
    Width,
    Height,
    SafeMarginLeft,
    SafeMarginRight,
    SafeMarginTop,
    v18,
    v19,
    v20,
    v21,
    SafeMarginBottom);
  return v11 & 1;
}
// 415320: variable 'v18' is possibly undefined
// 415320: variable 'v19' is possibly undefined
// 415320: variable 'v20' is possibly undefined
// 415320: variable 'v21' is possibly undefined
// 17EE70: using guessed type __int64 __fastcall __glClear(_QWORD);
// 17F410: using guessed type __int64 __fastcall __glStencilMask(_QWORD);
// 17FA10: using guessed type __int64 __fastcall __glGetIntegerv(_QWORD, _QWORD);
// 1811A0: using guessed type __int64 __fastcall __glBindFramebuffer(_QWORD, _QWORD);
// 181FE0: using guessed type __int64 __fastcall __glClearStencil(_QWORD);
// 11F0474: using guessed type char BlurRenderer::sm_blurUsed;
// 11F08E0: using guessed type __int64 BlurRenderer::sm_pTargets;
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (000000000057560C) ----------------------------------------------------
void __fastcall BlurRenderer::stopBlurRender(__int64 a1)
{
  long double v1; // q8
  char IsEnabled; // w24
  unsigned int v4; // w19
  float v5; // s10
  int *v6; // x27
  int *v7; // x24
  unsigned int v8; // w21
  unsigned int v9; // w22
  int *v10; // x25
  __int64 v11; // x8
  __int64 v12; // x22
  __int64 v13; // x24
  __int64 v14; // x19
  unsigned int *v15; // x27
  __int64 v16; // x19
  __int64 v17; // x8
  float v18; // s1
  int v19; // w8
  float v20; // s10
  float v21; // s11
  long double v22; // q0
  long double v23; // q1
  long double v24; // q0
  long double v25; // q1
  unsigned int *v26; // x8
  long double v27; // q0
  long double v28; // q1
  unsigned int *v29; // x21
  long double v30; // q0
  long double v31; // q1
  long double v32; // q2
  long double v33; // q3
  long double v34; // q0
  long double v35; // q1
  long double v36; // q2
  long double v37; // q3
  long double v38; // q0
  long double v39; // q0
  long double v40; // q1
  long double v41; // q2
  long double v42; // q3
  long double v43; // q0
  long double v44; // q1
  long double v45; // q2
  long double v46; // q3
  long double v47; // q1
  long double v48; // q0
  unsigned int v49; // w20
  unsigned int v50; // w0
  long double v51; // q0
  long double v52; // q1
  __int64 *v53; // x8
  unsigned int *v54; // x21
  unsigned int Width; // w22
  unsigned int Height; // w0
  long double v57; // q0
  long double v58; // q1
  long double v59; // q2
  long double v60; // q3
  long double v61; // q0
  long double v62; // q1
  long double v63; // q2
  long double v64; // q0
  char v65; // [xsp+Ch] [xbp-74h]

  IsEnabled = __glIsEnabled(3089);
  if ( IsEnabled )
    __glDisable(3089);
  v4 = 0;
  v5 = *(a1 + 96) * (0.25 * *(Stage::sm_pInstance + 324));
  if ( v5 > 2.0 )
  {
    while ( v4 < str_120A81C - 1 )
    {
      v5 = v5 * 0.5;
      ++v4;
      if ( v5 <= 2.0 )
        goto LABEL_11;
    }
  }
  if ( v4 || v5 > 1.0 )
  {
LABEL_11:
    Shader::bind(BlurRenderer::sm_pBlitShader);
    LODWORD(v1) = 1.0;
    Shader::setUniformVector2(BlurRenderer::sm_pBlitShader, v1, v1);
    v11 = BlurRenderer::sm_pTargets;
    v65 = IsEnabled;
    if ( v4 )
    {
      v12 = v4;
      v13 = 0;
      v14 = 20LL * v4;
      do
      {
        v15 = (v11 + v13);
        __glBindFramebuffer(36160, *(v11 + v13 + 28));
        __glClear(0x4000);
        Renderer::setViewport(0, 0, v15[8], v15[9]);
        Shader::setTexture(BlurRenderer::sm_pBlitShader, *v15, "texture0", 0);
        Renderer::render(BlurRenderer::sm_pUnitQuad, 0, 0xFFFFFFFF);
        v11 = BlurRenderer::sm_pTargets;
        v13 += 20;
      }
      while ( v14 != v13 );
    }
    else
    {
      v12 = 0;
    }
    v16 = 20 * v12;
    v17 = v11 + 20 * v12;
    v7 = &BlurRenderer::sm_tmpTarget;
    v18 = *(v17 + 16) / v5;
    v19 = (*(v17 + 12) / v5);
    if ( v19 <= 1 )
      v8 = 1;
    else
      v8 = v19;
    if ( v18 <= 1 )
      v9 = 1;
    else
      v9 = v18;
    __glBindFramebuffer(36160, dword_11EFE04);
    __glClear(0x4000);
    Renderer::setViewport(0, 0, v8, v9);
    Shader::setTexture(BlurRenderer::sm_pBlitShader, *(BlurRenderer::sm_pTargets + v16), "texture0", 0);
    Renderer::render(BlurRenderer::sm_pUnitQuad, 0, 0xFFFFFFFF);
    Shader::unbind();
    v10 = BlurRenderer::sm_pTargets;
    v6 = &BlurRenderer::sm_tmpTarget;
  }
  else
  {
    if ( v5 <= 0.0 )
    {
      v53 = &BlurRenderer::sm_pBlitGreyscaleShader;
      if ( *(a1 + 124) == 0.0 )
        v53 = &BlurRenderer::sm_pBlitColorShader;
      v54 = *v53;
      __glBindFramebuffer(36160, *(a1 + 92));
      Width = Screen::getWidth();
      Height = Screen::getHeight();
      Renderer::setViewport(0, 0, Width, Height);
      Shader::bind(v54);
      LODWORD(v1) = 1.0;
      Shader::setUniformVector2(v54, v1, v1);
      LODWORD(v57) = *(a1 + 100);
      LODWORD(v58) = *(a1 + 104);
      LODWORD(v59) = *(a1 + 108);
      LODWORD(v60) = 0;
      Shader::setUniformVector4(v54, v57, v58, v59, v60);
      LODWORD(v61) = *(a1 + 112);
      LODWORD(v62) = *(a1 + 116);
      LODWORD(v63) = *(a1 + 120);
      Shader::setUniformVector4(v54, v61, v62, v63, v1);
      LODWORD(v64) = *(a1 + 124);
      if ( *&v64 != 0.0 )
        Shader::setUniformFloat(v54, v64);
      Shader::setTexture(v54, *BlurRenderer::sm_pTargets, "texture0", 0);
      Renderer::render(BlurRenderer::sm_pUnitQuad, 0, 0xFFFFFFFF);
      Shader::unbind();
      if ( IsEnabled )
        goto LABEL_37;
      return;
    }
    v6 = BlurRenderer::sm_pTargets;
    v65 = IsEnabled;
    v7 = 0;
    v8 = *(BlurRenderer::sm_pTargets + 12);
    v9 = *(BlurRenderer::sm_pTargets + 16);
    v10 = &BlurRenderer::sm_tmpTarget;
    *&v1 = v5;
  }
  __glBindFramebuffer(36160, v10[2]);
  __glClear(0x4000);
  Renderer::setViewport(0, 0, v8, v9);
  Shader::bind(BlurRenderer::sm_pBlurShader);
  v20 = v8;
  v21 = v9;
  *&v22 = v8 / v6[3];
  *&v23 = v9 / v6[4];
  Shader::setUniformVector2(BlurRenderer::sm_pBlurShader, v22, v23);
  Shader::setTexture(BlurRenderer::sm_pBlurShader, *v6, "texture0", 0);
  *&v24 = *&v1 / v6[3];
  LODWORD(v25) = 0;
  Shader::setUniformVector2(BlurRenderer::sm_pBlurShader, v24, v25);
  Renderer::render(BlurRenderer::sm_pUnitQuad, 0, 0xFFFFFFFF);
  v26 = (v7 + 2);
  if ( !v7 )
    v26 = (a1 + 92);
  __glBindFramebuffer(36160, *v26);
  __glClear(0x4000);
  Renderer::setViewport(0, 0, v8, v9);
  if ( *(a1 + 124) == 0.0 )
  {
    if ( *(a1 + 112) == 1.0
      && *(a1 + 116) == 1.0
      && *(a1 + 120) == 1.0
      && *(a1 + 100) == 0.0
      && *(a1 + 104) == 0.0
      && *(a1 + 108) == 0.0 )
    {
      v29 = BlurRenderer::sm_pBlurShader;
    }
    else
    {
      v29 = BlurRenderer::sm_pBlurColorShader;
      Shader::bind(BlurRenderer::sm_pBlurColorShader);
      LODWORD(v39) = *(a1 + 100);
      LODWORD(v40) = *(a1 + 104);
      LODWORD(v41) = *(a1 + 108);
      LODWORD(v42) = 0;
      Shader::setUniformVector4(v29, v39, v40, v41, v42);
      LODWORD(v43) = *(a1 + 112);
      LODWORD(v44) = *(a1 + 116);
      LODWORD(v45) = *(a1 + 120);
      LODWORD(v46) = 1.0;
      Shader::setUniformVector4(v29, v43, v44, v45, v46);
    }
  }
  else
  {
    v29 = BlurRenderer::sm_pBlurGreyscaleShader;
    Shader::bind(BlurRenderer::sm_pBlurGreyscaleShader);
    LODWORD(v30) = *(a1 + 100);
    LODWORD(v31) = *(a1 + 104);
    LODWORD(v32) = *(a1 + 108);
    LODWORD(v33) = 0;
    Shader::setUniformVector4(v29, v30, v31, v32, v33);
    LODWORD(v34) = *(a1 + 112);
    LODWORD(v35) = *(a1 + 116);
    LODWORD(v36) = *(a1 + 120);
    LODWORD(v37) = 1.0;
    Shader::setUniformVector4(v29, v34, v35, v36, v37);
    LODWORD(v38) = *(a1 + 124);
    Shader::setUniformFloat(v29, v38);
  }
  *&v27 = v20 / v6[3];
  *&v28 = v21 / v6[4];
  Shader::setUniformVector2(v29, v27, v28);
  Shader::setTexture(v29, *v10, "texture0", 0);
  *&v47 = *&v1 / v10[4];
  LODWORD(v48) = 0;
  Shader::setUniformVector2(v29, v48, v47);
  Renderer::render(BlurRenderer::sm_pUnitQuad, 0, 0xFFFFFFFF);
  if ( v7 )
  {
    __glBindFramebuffer(36160, *(a1 + 92));
    v49 = Screen::getWidth();
    v50 = Screen::getHeight();
    Renderer::setViewport(0, 0, v49, v50);
    Shader::bind(BlurRenderer::sm_pBlitShader);
    Shader::setTexture(BlurRenderer::sm_pBlitShader, *v7, "texture0", 0);
    *&v51 = v20 / v7[3];
    *&v52 = v21 / v7[4];
    Shader::setUniformVector2(BlurRenderer::sm_pBlitShader, v51, v52);
    Renderer::render(BlurRenderer::sm_pUnitQuad, 0, 0xFFFFFFFF);
    Shader::unbind();
  }
  if ( v65 )
LABEL_37:
    __glEnable(3089);
}
// 57570C: variable 'v1' is possibly undefined
// 5758A4: variable 'v22' is possibly undefined
// 5758A4: variable 'v23' is possibly undefined
// 5758DC: variable 'v24' is possibly undefined
// 5758DC: variable 'v25' is possibly undefined
// 575960: variable 'v30' is possibly undefined
// 575960: variable 'v31' is possibly undefined
// 575960: variable 'v32' is possibly undefined
// 575960: variable 'v33' is possibly undefined
// 57597C: variable 'v34' is possibly undefined
// 57597C: variable 'v35' is possibly undefined
// 57597C: variable 'v36' is possibly undefined
// 57597C: variable 'v37' is possibly undefined
// 575990: variable 'v38' is possibly undefined
// 575A08: variable 'v39' is possibly undefined
// 575A08: variable 'v40' is possibly undefined
// 575A08: variable 'v41' is possibly undefined
// 575A08: variable 'v42' is possibly undefined
// 575A24: variable 'v43' is possibly undefined
// 575A24: variable 'v44' is possibly undefined
// 575A24: variable 'v45' is possibly undefined
// 575A24: variable 'v46' is possibly undefined
// 575A48: variable 'v27' is possibly undefined
// 575A48: variable 'v28' is possibly undefined
// 575A80: variable 'v48' is possibly undefined
// 575A80: variable 'v47' is possibly undefined
// 575B04: variable 'v51' is possibly undefined
// 575B04: variable 'v52' is possibly undefined
// 575BE0: variable 'v57' is possibly undefined
// 575BE0: variable 'v58' is possibly undefined
// 575BE0: variable 'v59' is possibly undefined
// 575BE0: variable 'v60' is possibly undefined
// 575BFC: variable 'v61' is possibly undefined
// 575BFC: variable 'v62' is possibly undefined
// 575BFC: variable 'v63' is possibly undefined
// 575C18: variable 'v64' is possibly undefined
// 17EE70: using guessed type __int64 __fastcall __glClear(_QWORD);
// 17EEE0: using guessed type __n128 __fastcall __glEnable(_QWORD);
// 1810D0: using guessed type __int64 __fastcall __glIsEnabled(_QWORD);
// 1811A0: using guessed type __int64 __fastcall __glBindFramebuffer(_QWORD, _QWORD);
// 1824C0: using guessed type __int64 __fastcall __glDisable(_QWORD);
// 11EED90: using guessed type __int64 BlurRenderer::sm_pBlurGreyscaleShader;
// 11EFDFC: using guessed type int BlurRenderer::sm_tmpTarget;
// 11EFE04: using guessed type int dword_11EFE04;
// 11F08E0: using guessed type __int64 BlurRenderer::sm_pTargets;
// 11F2C68: using guessed type __int64 BlurRenderer::sm_pBlurShader;
// 11F36F8: using guessed type __int64 BlurRenderer::sm_pBlitColorShader;
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;
// 11F75C0: using guessed type __int64 BlurRenderer::sm_pUnitQuad;
// 11FF978: using guessed type __int64 BlurRenderer::sm_pBlurColorShader;
// 120A81C: using guessed type int str_120A81C;
// 120A928: using guessed type __int64 BlurRenderer::sm_pBlitShader;
// 120ACA0: using guessed type __int64 BlurRenderer::sm_pBlitGreyscaleShader;

//----- (000000000061C348) ----------------------------------------------------
void __fastcall BlurRenderer::~BlurRenderer(char *a1)
{
  *a1 = off_D40CD0;
  *(a1 + 100) = 0;
  *(a1 + 92) = 0;
  *(a1 + 27) = 0;
  *(a1 + 7) = xmmword_B99660;
  Sprite::~Sprite(a1);
  ___ZdlPv(a1);
}
// B99660: using guessed type __int128 xmmword_B99660;
// D40CD0: using guessed type void (__fastcall *off_D40CD0[2])(BlurRenderer *__hidden this);

//----- (0000000000629CE8) ----------------------------------------------------
__int64 __fastcall BlurRenderer::setRadius(__int64 result, float a2)
{
  *(result + 96) = a2;
  return result;
}

//----- (0000000000733870) ----------------------------------------------------
__int64 __fastcall BlurRenderer::startBlurRender(__int64 a1)
{
  __glGetIntegerv(36006, a1 + 92);
  __glBindFramebuffer(36160, *(BlurRenderer::sm_pTargets + 8));
  Renderer::setViewport(0, 0, *(BlurRenderer::sm_pTargets + 12), *(BlurRenderer::sm_pTargets + 16));
  __glStencilMask(255);
  __glClearStencil(0);
  return __glClear(17408);
}
// 17EE70: using guessed type __int64 __fastcall __glClear(_QWORD);
// 17F410: using guessed type __int64 __fastcall __glStencilMask(_QWORD);
// 17FA10: using guessed type __int64 __fastcall __glGetIntegerv(_QWORD, _QWORD);
// 1811A0: using guessed type __int64 __fastcall __glBindFramebuffer(_QWORD, _QWORD);
// 181FE0: using guessed type __int64 __fastcall __glClearStencil(_QWORD);
// 11F08E0: using guessed type __int64 BlurRenderer::sm_pTargets;

//----- (00000000008EC7F0) ----------------------------------------------------
bool __fastcall BlurRenderer::isBlurActive(float *a1)
{
  if ( a1[24] > 0.0 )
    return 1;
  if ( a1[25] != 0.0 )
    return 1;
  if ( a1[26] != 0.0 )
    return 1;
  if ( a1[27] != 0.0 )
    return 1;
  if ( a1[28] != 1.0 )
    return 1;
  if ( a1[29] != 1.0 )
    return 1;
  if ( a1[30] == 1.0 )
    return a1[31] != 0.0;
  return 1;
}
