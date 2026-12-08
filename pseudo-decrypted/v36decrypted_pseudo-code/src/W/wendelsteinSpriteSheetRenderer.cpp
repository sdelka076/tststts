//
// Group: wendelsteinSpriteSheetRenderer
// Total functions: 12
//

//----- (0000000000279330) ----------------------------------------------------
void *wendelstein::SpriteSheetRenderer::vertexAttributes()
{
  return &wendelstein::SpriteSheetRenderer::vertexAttributes(void)::vertexAttributes;
}

//----- (0000000000325A98) ----------------------------------------------------
// Alternative name is '_ZN11wendelstein19SpriteSheetRendererC1ENS0_6ParamsE'
__int64 __fastcall wendelstein::SpriteSheetRenderer::SpriteSheetRenderer(__int64 a1, const void *a2)
{
  *a1 = off_D2F788;
  __memcpy((a1 + 8), a2, 0x1BCu);
  *(a1 + 456) = 0;
  VertexBuffer::VertexBuffer(a1 + 464, wendelstein::SpriteSheetRenderer::vertexAttributes(void)::vertexAttributes, 3u);
  Shader::Shader(a1 + 504);
  xMatrix44::xMatrix44((a1 + 572));
  xMatrix44::xMatrix44((a1 + 636));
  *(a1 + 456) = 0;
  *(a1 + 704) = 0u;
  *(a1 + 720) = 0u;
  *(a1 + 736) = 0u;
  *(a1 + 752) = 0u;
  *(a1 + 768) = 0u;
  *(a1 + 784) = 0u;
  *(a1 + 800) = 0u;
  *(a1 + 816) = 0u;
  VertexBuffer::createIbo(a1 + 464, 0, 0);
  VertexBuffer::createVbo((a1 + 464), 0, 0);
  *(a1 + 500) = 1;
  return Shader::load(
           (a1 + 504),
           "#ifdef GL_ES\n"
           "precision highp float;\n"
           "#else\n"
           "#define highp \n"
           "#define mediump \n"
           "#define lowp \n"
           "#endif\n"
           "attribute vec3\ta_pos;\n"
           "attribute highp vec2\ta_uv0;\n"
           "attribute lowp vec4\ta_color;\n"
           "uniform mat4\tmyPMVMatrix;\n"
           "varying highp vec2\tv_texCoord;\n"
           "varying lowp vec4\tv_color;\n"
           "void main(void)\n"
           "{\n"
           "  gl_Position = myPMVMatrix * vec4(a_pos.xyz,1.0);\n"
           "  v_texCoord = a_uv0;\n"
           "  v_color = a_color;\n"
           "}\n",
           "#ifdef GL_ES\n"
           "precision lowp float;\n"
           "#else\n"
           "#define highp \n"
           "#define mediump \n"
           "#define lowp \n"
           "#endif\n"
           "varying highp vec2 v_texCoord;\n"
           "varying lowp vec4 v_color;\n"
           "uniform lowp sampler2D s_texture;\n"
           "void main (void)\n"
           "{\n"
           "  vec4 tx = texture2D(s_texture, v_texCoord, -1.0);\n"
           "  gl_FragColor = vec4(tx.rgb * v_color.rgb * v_color.a, tx.a*v_color.a);\n"
           "}",
           &str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13921);
}
// 1C2580: using guessed type xMatrix44 *xMatrix44::xMatrix44(xMatrix44 *__hidden this);
// D2F788: using guessed type void (__fastcall *off_D2F788[2])(wendelstein::SpriteSheetRenderer *__hidden this);
// D91374: using guessed type unsigned int wendelstein::SpriteSheetRenderer::vertexAttributes(void)::vertexAttributes[12];

//----- (0000000000329800) ----------------------------------------------------
__int64 __fastcall wendelstein::SpriteSheetRenderer::init(__int64 a1)
{
  _DWORD *v1; // x20

  v1 = (a1 + 464);
  *(a1 + 456) = 0;
  VertexBuffer::createIbo(a1 + 464, 0, 0);
  VertexBuffer::createVbo(v1, 0, 0);
  *(a1 + 500) = 1;
  return Shader::load(
           (a1 + 504),
           "#ifdef GL_ES\n"
           "precision highp float;\n"
           "#else\n"
           "#define highp \n"
           "#define mediump \n"
           "#define lowp \n"
           "#endif\n"
           "attribute vec3\ta_pos;\n"
           "attribute highp vec2\ta_uv0;\n"
           "attribute lowp vec4\ta_color;\n"
           "uniform mat4\tmyPMVMatrix;\n"
           "varying highp vec2\tv_texCoord;\n"
           "varying lowp vec4\tv_color;\n"
           "void main(void)\n"
           "{\n"
           "  gl_Position = myPMVMatrix * vec4(a_pos.xyz,1.0);\n"
           "  v_texCoord = a_uv0;\n"
           "  v_color = a_color;\n"
           "}\n",
           "#ifdef GL_ES\n"
           "precision lowp float;\n"
           "#else\n"
           "#define highp \n"
           "#define mediump \n"
           "#define lowp \n"
           "#endif\n"
           "varying highp vec2 v_texCoord;\n"
           "varying lowp vec4 v_color;\n"
           "uniform lowp sampler2D s_texture;\n"
           "void main (void)\n"
           "{\n"
           "  vec4 tx = texture2D(s_texture, v_texCoord, -1.0);\n"
           "  gl_FragColor = vec4(tx.rgb * v_color.rgb * v_color.a, tx.a*v_color.a);\n"
           "}",
           &str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13921);
}

//----- (0000000000364A04) ----------------------------------------------------
void __fastcall wendelstein::SpriteSheetRenderer::tick(
        __int64 a1,
        int a2,
        __int64 *a3,
        float a4,
        long double a5,
        double a6,
        double a7,
        long double a8)
{
  long double v8; // q9
  long double v9; // q10
  __int64 v10; // x8
  __int64 v15; // x24
  __int64 v16; // x25
  unsigned __int64 v17; // x26
  float *v18; // x22
  float *v19; // x23
  __int64 v20; // x27
  long double v21; // q0
  __int64 v22; // x27
  long double v23; // q4
  unsigned int v24; // w8
  float v25; // s13
  float v26; // s14
  long double v27; // q1
  long double v28; // q0

  v10 = *a3;
  if ( a3[1] != *a3 )
  {
    v15 = 0;
    v16 = 0;
    v17 = 0;
    v18 = (a1 + 340);
    v19 = (a1 + 396);
    LODWORD(v8) = 1.0;
    do
    {
      v20 = *(a1 + 800);
      *&v9 = fminf(*(v10 + v15 + 24) / *(v10 + v15 + 28), 1.0);
      LODWORD(a5) = 0;
      v21 = CubicBezier<float>::solveValue(v18, v9, a5, v8, 0.0001, a8);
      v22 = v20 + v16;
      LODWORD(v23) = *(a1 + 368);
      v24 = ((a2 - 1255572915 * *v22) ^ ((a2 - 1255572915 * *v22) >> 8)) + 1759714724;
      v25 = *&v23 + ((*(a1 + 364) + ((*(a1 + 360) + (*(a1 + 356) * *&v21)) * *&v21)) * *&v21);
      v26 = (((458671337 * (v24 ^ (v24 << 8))) ^ ((458671337 * (v24 ^ (v24 << 8))) >> 8)) * 4.6566e-10) + -1.0;
      LODWORD(v27) = 0;
      v28 = CubicBezier<float>::solveValue(v19, v9, v27, v8, 0.0001, v23);
      LODWORD(a8) = *(a1 + 424);
      ++v17;
      *(v22 + 4) = *(v22 + 4)
                 + ((v25 + (v26 * (*&a8 + ((*(a1 + 420) + ((*(a1 + 416) + (*(a1 + 412) * *&v28)) * *&v28)) * *&v28))))
                  * a4);
      v10 = *a3;
      v16 += 8;
      v15 += 36;
    }
    while ( v17 < 0x8E38E38E38E38E39LL * ((a3[1] - *a3) >> 2) );
  }
}
// 364AAC: variable 'v9' is possibly undefined
// 364AAC: variable 'a5' is possibly undefined
// 364AAC: variable 'v8' is possibly undefined
// 364AAC: variable 'a8' is possibly undefined
// 364B28: variable 'v27' is possibly undefined
// 364B28: variable 'v23' is possibly undefined

//----- (0000000000612E6C) ----------------------------------------------------
__int64 __fastcall wendelstein::SpriteSheetRenderer::render(__int64 result)
{
  __int64 v1; // x19
  float *v2; // x0
  float *v3; // x0
  unsigned int TexId; // w0
  float32x4_t v5[4]; // [xsp+0h] [xbp-50h] BYREF

  if ( *(result + 712) != *(result + 704) )
  {
    v1 = result;
    __glDisable(2884);
    __glBlendFunc(1, 771);
    __glEnable(3042);
    Shader::bind((v1 + 504));
    v5[0] = ZN9xMatrix448identityE;
    v5[1] = xmmword_BA4EC4;
    v5[2] = xmmword_BA4ED4;
    v5[3] = xmmword_BA4EE4;
    v2 = xMatrix44::operator float *(v1 + 636);
    xMatrix44::operator*=(v5, v2);
    v3 = xMatrix44::operator float *(v1 + 572);
    xMatrix44::operator*=(v5, v3);
    TexId = GLImage::getTexId(*(v1 + 456));
    Shader::setTexture((v1 + 504), TexId, "s_texture", 0);
    Shader::setUniformMatrix((v1 + 504), "myPMVMatrix", v5, 1u);
    return Renderer::render((v1 + 464), 0, 0xFFFFFFFF);
  }
  return result;
}
// 17EEE0: using guessed type __n128 __fastcall __glEnable(_QWORD);
// 1803B0: using guessed type __int64 __fastcall __glBlendFunc(_QWORD, _QWORD);
// 1824C0: using guessed type __int64 __fastcall __glDisable(_QWORD);
// 770D14: using guessed type __int64 __fastcall xMatrix44::operator float *(_QWORD);
// BA4EB4: using guessed type __int128 ZN9xMatrix448identityE;
// BA4EC4: using guessed type __int128 xmmword_BA4EC4;
// BA4ED4: using guessed type __int128 xmmword_BA4ED4;
// BA4EE4: using guessed type __int128 xmmword_BA4EE4;

//----- (000000000061FE00) ----------------------------------------------------
void __fastcall wendelstein::SpriteSheetRenderer::update(__int64 a1, _QWORD *a2, __int64 *a3, int a4, long double a5)
{
  long double v5; // q8
  long double v6; // q12
  __int64 v7; // x8
  __int64 v8; // x9
  _QWORD *v9; // x21
  __int64 v11; // x9
  __int64 v12; // x9
  __int64 v13; // x10
  float v14; // s0
  __int64 v15; // x12
  _QWORD *v16; // x23
  __int64 v17; // x8
  unsigned __int64 v18; // x9
  _QWORD *v19; // x25
  __int64 v20; // x21
  __int64 v21; // x22
  __int64 *v22; // x8
  int v23; // w9
  __int64 v24; // x8
  float32x2_t *v25; // x0
  int *v26; // x1
  __int64 v27; // x0
  unsigned __int64 v28; // x10
  unsigned __int64 v29; // x10
  __int64 v30; // x8
  int *v31; // x9
  int32x4_t v32; // q0
  int32x4_t *v33; // x11
  int32x4_t v34; // q1
  int32x4_t v35; // q2
  __int64 v36; // x12
  long double v37; // q1
  long double v38; // q4
  __int64 v39; // x20
  __int64 v40; // x12
  __int64 v41; // x21
  float *v42; // x25
  __int64 v43; // x11
  float v44; // s14
  __int64 v45; // x22
  float v46; // s15
  __int64 v47; // x23
  __int64 v48; // x24
  long double v49; // q0
  long double v50; // q4
  float v51; // s10
  long double v52; // q1
  float v53; // s9
  long double v54; // q1
  long double v55; // q4
  long double v56; // q0
  long double v57; // q1
  long double v58; // q4
  float v59; // s11
  float v60; // s1
  float v61; // w25
  long double v62; // q1
  long double v63; // q4
  float v64; // s13
  float v65; // s6
  float v66; // s21
  float v67; // s8
  float v68; // s18
  float v69; // s16
  float v70; // s3
  float v71; // s2
  float v72; // s0
  float v73; // s15
  float v74; // s10
  float v75; // s0
  unsigned int v76; // w8
  long double v77; // q0
  float32x2_t *v78; // x0
  long double v79; // q0
  float32x2_t *v80; // x0
  __int64 *v81; // x8
  __int64 v82; // x22
  float v83; // s1
  float v84; // s2
  float32x2_t *v85; // x24
  float v86; // s3
  unsigned __int64 v87; // x8
  unsigned __int64 v88; // x9
  int v89; // w21
  unsigned __int64 v90; // d9
  float v91; // s8
  int v92; // w23
  void *v93; // x28
  signed __int64 v94; // x20
  unsigned __int64 v95; // x25
  unsigned __int64 v96; // x9
  __int64 v97; // x26
  unsigned __int64 v98; // x9
  __int64 v99; // x0
  __int64 v100; // x8
  __int64 v101; // x25
  __int64 v102; // x21
  __int64 v103; // x23
  char *v104; // x26
  char *v105; // x28
  signed __int64 v106; // x20
  char *v107; // x21
  __int16 v108; // w25
  char *v109; // x26
  __int64 v110; // x8
  __int64 v111; // x21
  char *v112; // x23
  char *v113; // x26
  unsigned int v114; // w25
  _BYTE *v115; // x20
  signed __int64 v116; // x28
  __int64 v117; // x26
  unsigned __int64 v118; // x8
  __int64 v119; // x21
  char *v120; // x23
  char *v121; // x26
  char *v122; // x21
  _WORD *v123; // x26
  char *v124; // x9
  unsigned __int64 v125; // x8
  unsigned int v126; // w21
  _BYTE *v127; // x20
  signed __int64 v128; // x28
  __int64 v129; // x25
  unsigned __int64 v130; // x9
  __int64 v131; // x8
  __int64 v132; // x26
  char *v133; // x23
  char *v134; // x27
  _WORD *v135; // x27
  __int64 v136; // x1
  unsigned __int64 v137; // x8
  float v139; // [xsp+Ch] [xbp-1E4h]
  __int64 *v140; // [xsp+10h] [xbp-1E0h]
  float v141; // [xsp+44h] [xbp-1ACh]
  float v142; // [xsp+48h] [xbp-1A8h]
  float v143; // [xsp+4Ch] [xbp-1A4h]
  float v144; // [xsp+50h] [xbp-1A0h]
  float v145; // [xsp+54h] [xbp-19Ch]
  float v146; // [xsp+58h] [xbp-198h]
  float v147; // [xsp+5Ch] [xbp-194h]
  float v149; // [xsp+68h] [xbp-188h]
  float v150; // [xsp+6Ch] [xbp-184h]
  float v151; // [xsp+70h] [xbp-180h]
  float v152; // [xsp+74h] [xbp-17Ch]
  float v153; // [xsp+78h] [xbp-178h]
  float v154; // [xsp+7Ch] [xbp-174h]
  float v155; // [xsp+80h] [xbp-170h]
  float v156; // [xsp+84h] [xbp-16Ch]
  float v157; // [xsp+88h] [xbp-168h]
  float v158; // [xsp+8Ch] [xbp-164h]
  float v159; // [xsp+90h] [xbp-160h]
  float v160; // [xsp+94h] [xbp-15Ch]
  float v161; // [xsp+98h] [xbp-158h]
  float v162; // [xsp+9Ch] [xbp-154h]
  float v163; // [xsp+A0h] [xbp-150h]
  float v164; // [xsp+A4h] [xbp-14Ch]
  __int64 v165; // [xsp+A8h] [xbp-148h]
  float v166; // [xsp+B0h] [xbp-140h]
  int v167; // [xsp+B0h] [xbp-140h]
  float v168; // [xsp+B4h] [xbp-13Ch]
  int v169; // [xsp+B4h] [xbp-13Ch]
  float v170; // [xsp+B8h] [xbp-138h]
  int v171; // [xsp+B8h] [xbp-138h]
  float v172; // [xsp+BCh] [xbp-134h]
  int v173; // [xsp+BCh] [xbp-134h]
  float v174; // [xsp+C0h] [xbp-130h]
  float v175; // [xsp+C8h] [xbp-128h]
  __int64 v176; // [xsp+C8h] [xbp-128h]
  _BYTE v177[64]; // [xsp+D0h] [xbp-120h] BYREF
  float32x2_t v178; // [xsp+110h] [xbp-E0h] BYREF
  float v179; // [xsp+118h] [xbp-D8h]
  float32x2_t v180; // [xsp+120h] [xbp-D0h] BYREF
  float v181; // [xsp+128h] [xbp-C8h]
  float32x2_t v182; // [xsp+130h] [xbp-C0h] BYREF
  float v183; // [xsp+138h] [xbp-B8h]
  __int64 v184; // [xsp+140h] [xbp-B0h] BYREF
  int v185; // [xsp+148h] [xbp-A8h]
  __int64 v186; // [xsp+150h] [xbp-A0h] BYREF

  v7 = *a3;
  if ( a3[1] == *a3 )
    return;
  v8 = *(a1 + 704);
  v9 = a2;
  if ( *(a1 + 712) != v8 )
    *(a1 + 712) = v8;
  v11 = *(a1 + 728);
  if ( *(a1 + 736) != v11 )
    *(a1 + 736) = v11;
  v12 = *(a1 + 760);
  v13 = *(a1 + 752);
  v147 = *(a1 + 8);
  v14 = *(a1 + 572);
  *(a1 + 456) = *(v7 + 32);
  v146 = v14;
  v15 = v12 - v13;
  v145 = *(a1 + 588);
  v16 = (a1 + 752);
  v144 = *(a1 + 604);
  v143 = *(a1 + 576);
  v142 = *(a1 + 592);
  v17 = *a2;
  LODWORD(a5) = *(a1 + 608);
  v18 = 0x8E38E38E38E38E39LL * ((a2[1] - *a2) >> 2);
  v141 = *&a5;
  if ( v18 > v15 >> 2 )
  {
    std::vector<float>::__append(a1 + 752, v18 - (v15 >> 2));
    v17 = *v9;
    v18 = 0x8E38E38E38E38E39LL * ((v9[1] - *v9) >> 2);
    if ( v18 < 1 )
      goto LABEL_15;
    goto LABEL_12;
  }
  if ( v18 < v15 >> 2 )
    *(a1 + 760) = v13 + 0x38E38E38E38E38E4LL * ((a2[1] - *a2) >> 2);
  if ( v18 >= 1 )
  {
LABEL_12:
    v19 = v9;
    v20 = 0;
    v21 = 0;
    do
    {
      v22 = (v17 + v20);
      v23 = *(v22 + 2);
      v24 = *v22;
      v185 = v23;
      v184 = v24;
      v25 = xMatrix44::operator float const*(a1 + 572, a5);
      *&a5 = xMatrix44::transformVector3f(v25, &v184);
      v20 += 36;
      *(*v16 + 4 * v21) = v185;
      v17 = *v19;
      ++v21;
      v18 = 0x8E38E38E38E38E39LL * ((v19[1] - *v19) >> 2);
    }
    while ( v21 < v18 );
    v9 = v19;
  }
LABEL_15:
  v26 = *(a1 + 784);
  v27 = *(a1 + 776);
  v28 = (v26 - v27) >> 2;
  if ( v18 != v28 )
  {
    if ( v18 <= v28 )
    {
      if ( v18 < v28 )
      {
        v26 = (v27 + 4 * v18);
        *(a1 + 784) = v26;
      }
      if ( v27 == v26 )
        goto LABEL_28;
    }
    else
    {
      std::vector<int>::__append(a1 + 776, v18 - v28);
      v27 = *(a1 + 776);
      v26 = *(a1 + 784);
      if ( v27 == v26 )
        goto LABEL_28;
    }
    v29 = ((v26 - v27 - 4) >> 2) + 1;
    if ( v29 >= 8 )
    {
      v32 = xmmword_B99860;
      v30 = v29 & 0x7FFFFFFFFFFFFFF8LL;
      v31 = (v27 + 4 * (v29 & 0x7FFFFFFFFFFFFFF8LL));
      v33 = (v27 + 16);
      v34.n128_u64[0] = 0x400000004LL;
      v34.n128_u64[1] = 0x400000004LL;
      v35.n128_u64[0] = 0x800000008LL;
      v35.n128_u64[1] = 0x800000008LL;
      v36 = v29 & 0x7FFFFFFFFFFFFFF8LL;
      do
      {
        v33[-1] = v32;
        *v33 = vaddq_s32(v32, v34);
        v32 = vaddq_s32(v32, v35);
        v36 -= 8;
        v33 += 2;
      }
      while ( v36 );
      if ( v29 == v30 )
        goto LABEL_28;
    }
    else
    {
      LODWORD(v30) = 0;
      v31 = v27;
    }
    do
    {
      *v31++ = v30;
      LODWORD(v30) = v30 + 1;
    }
    while ( v26 != v31 );
  }
LABEL_28:
  v186 = a1;
  std::__sort<wendelstein::SpriteSheetRenderer::update(std::vector<wendelstein::Particle> const&,std::vector<wendelstein::SpriteSheet> const&,int)::$_0 &,int *>(
    v27,
    v26,
    &v186);
  v39 = *v9;
  if ( (954437177 * ((v9[1] - *v9) >> 2)) >= 1 )
  {
    v140 = v9;
    v40 = 0;
    while ( 1 )
    {
      v41 = *(*(a1 + 776) + 4 * v40);
      v165 = v40;
      LODWORD(v5) = 1.0;
      v42 = (*(a1 + 800) + 8 * v41);
      v43 = v39 + 36 * v41;
      v44 = *(v43 + 24);
      v45 = *a3 + 40LL * (*v42 % (0xCCCCCCCCCCCCCCCDLL * ((a3[1] - *a3) >> 3)));
      v46 = *(v45 + 24);
      v47 = *v45;
      v48 = *(v45 + 8);
      *&v6 = fminf(v44 / *(v43 + 28), 1.0);
      LODWORD(v37) = 0;
      v49 = CubicBezier<float>::solveValue((a1 + 12), v6, v37, v5, 0.0001, v38);
      LODWORD(v50) = *(a1 + 40);
      v51 = *&v50 + ((*(a1 + 36) + ((*(a1 + 32) + (*(a1 + 28) * *&v49)) * *&v49)) * *&v49);
      LODWORD(v52) = 0;
      LODWORD(v53) = COERCE_UNSIGNED_INT128(CubicBezier<float>::solveValue((a1 + 68), v6, v52, v5, 0.0001, v50));
      v160 = *(a1 + 84);
      v159 = *(a1 + 88);
      v158 = *(a1 + 92);
      v157 = *(a1 + 96);
      v156 = *(a1 + 100);
      v155 = *(a1 + 104);
      v174 = *(a1 + 108);
      v172 = *(a1 + 112);
      v170 = *(a1 + 116);
      v168 = *(a1 + 120);
      v166 = *(a1 + 124);
      v164 = *(a1 + 128);
      LODWORD(v54) = 0;
      v56 = CubicBezier<float>::solveValue((a1 + 172), v6, v54, v5, 0.0001, v55);
      v154 = *(a1 + 188);
      v153 = *(a1 + 192);
      v161 = *(a1 + 196);
      v162 = *&v56;
      v163 = *(a1 + 200);
      LODWORD(v57) = 0;
      LODWORD(v59) = COERCE_UNSIGNED_INT128(CubicBezier<float>::solveValue((a1 + 228), v6, v57, v5, 0.0001, v58));
      v152 = *(a1 + 244);
      v151 = *(a1 + 248);
      v175 = *(a1 + 252);
      v150 = *(a1 + 256);
      v60 = v42[1];
      v61 = *v42;
      v149 = v60;
      LODWORD(v62) = 0;
      v6 = CubicBezier<float>::solveValue((a1 + 284), v6, v62, v5, 0.0001, v63);
      v64 = *(a1 + 300);
      *&v37 = (v51 * v147) * v146;
      v65 = (v51 * v147) * v142;
      *&v38 = (v51 * v147) * v143;
      v66 = *(a1 + 304);
      v67 = *(a1 + 308);
      v68 = *(a1 + 312);
      v69 = (v51 * v147) * v141;
      v180.n64_f32[0] = -*&v38;
      v180.n64_f32[1] = -v65;
      v182.n64_f32[0] = *&v37;
      v182.n64_f32[1] = (v51 * v147) * v145;
      v181 = -v69;
      v70 = -((*&v37 * v65) - (v182.n64_f32[1] * *&v38));
      v183 = (v51 * v147) * v144;
      v71 = -((v182.n64_f32[1] * v69) - (v183 * v65));
      *&v37 = -((v183 * *&v38) - (*&v37 * v69));
      v72 = ((v70 * v70) + (v71 * v71)) + (*&v37 * *&v37);
      v178.n64_f32[0] = v71;
      v178.n64_u32[1] = LODWORD(v37);
      v179 = v70;
      if ( v72 > 0.0 )
      {
        v139 = v46;
        if ( v70 == 0.0 && v71 == 0.0 && *&v37 == 0.0 )
        {
          if ( ZN6Assert7g_falseE )
          {
            while ( 1 )
              ;
          }
        }
        else
        {
          v73 = v68;
          v74 = v66;
          v75 = 1.0 / Utility::sqrt(v72);
          v66 = v74;
          v68 = v73;
          v178.n64_u64[0] = vmul_n_f32(v178, v75).n64_u64[0];
          v179 = v179 * v75;
        }
        v76 = ((a4 - 1255572915 * LODWORD(v61)) ^ ((a4 - 1255572915 * LODWORD(v61)) >> 8)) + 1759714724;
        *&v77 = xMatrix44::createRotation(
                  &v178,
                  v177,
                  ((v149 + v150) + ((v175 + ((v151 + (v152 * v59)) * v59)) * v59))
                + (((((458671337 * (v76 ^ (v76 << 8))) ^ ((458671337 * (v76 ^ (v76 << 8))) >> 8)) * 4.6566e-10) + -1.0)
                 * (v68 + ((v67 + ((v66 + (v64 * *&v6)) * *&v6)) * *&v6))));
        v78 = xMatrix44::operator float const*(v177, v77);
        *&v79 = xMatrix44::transformVector3f(v78, &v182);
        v80 = xMatrix44::operator float const*(v177, v79);
        xMatrix44::transformVector3f(v80, &v180);
        v46 = v139;
      }
      v81 = (*v45 + 24LL * ((v44 / v46) % (0xAAAAAAAAAAAAAAABLL * ((v48 - v47) >> 3))));
      v82 = *v81;
      v176 = v81[1];
      if ( *v81 != v176 )
        break;
LABEL_30:
      v39 = *v140;
      v40 = v165 + 1;
      if ( v165 + 1 >= (954437177 * ((v140[1] - *v140) >> 2)) )
        goto LABEL_108;
    }
    v83 = v172 + ((v156 + (v159 * v53)) * v53);
    v84 = v170 + ((v155 + (v158 * v53)) * v53);
    v85 = (v39 + 36 * v41);
    v173 = ((v168 + ((v174 + ((v157 + (v160 * v53)) * v53)) * v53)) * 255.0);
    v171 = ((v166 + (v83 * v53)) * 255.0);
    v169 = ((v164 + (v84 * v53)) * 255.0);
    v167 = ((v163 + ((v161 + ((v153 + (v154 * v162)) * v162)) * v162)) * 255.0);
    while ( 1 )
    {
      v86 = *(v82 + 4);
      DWORD1(v38) = v180.n64_u32[1];
      v87 = *(a1 + 712);
      v88 = *(a1 + 720);
      *&v38 = *(v82 + 12) * 65535.0;
      v89 = (*(v82 + 8) * 65535.0);
      v90 = vadd_f32(vmla_n_f32(vmul_n_f32(v182, *v82), v180, v86), v85->n64_u64[0]).n64_u64[0];
      v91 = ((v183 * *v82) + (v181 * v86)) + v85[1].n64_f32[0];
      v92 = *&v38;
      if ( v87 >= v88 )
      {
        v93 = *(a1 + 704);
        v94 = v87 - v93;
        v95 = 0xCCCCCCCCCCCCCCCDLL * ((v87 - v93) >> 2);
        if ( v95 + 1 > 0xCCCCCCCCCCCCCCCLL )
          goto LABEL_111;
        v96 = 0xCCCCCCCCCCCCCCCDLL * ((v88 - v93) >> 2);
        v97 = 0xCCCCCCCCCCCCCCCLL;
        if ( v96 > 0x666666666666665LL || ((v98 = 2 * v96, v98 >= v95 + 1) ? (v97 = v98) : (v97 = v95 + 1), v97) )
          v99 = ___Znwm(20 * v97);
        else
          v99 = 0;
        v100 = v99 + 20 * v95;
        v101 = v99 + 20 * v97;
        *(v100 + 12) = v89;
        *(v100 + 14) = v92;
        *(v100 + 16) = v173;
        v102 = v100 + 20;
        v103 = v100 - v94;
        *v100 = v90;
        *(v100 + 17) = v171;
        *(v100 + 8) = v91;
        *(v100 + 18) = v169;
        *(v100 + 19) = v167;
        if ( v94 >= 1 )
          __memcpy((v100 - v94), v93, v94);
        *(a1 + 704) = v103;
        *(a1 + 712) = v102;
        *(a1 + 720) = v101;
        if ( v93 )
          ___ZdlPv(v93);
        if ( !*(v82 + 16) )
          goto LABEL_92;
      }
      else
      {
        *v87 = v90;
        *(v87 + 8) = v91;
        *(v87 + 12) = v89;
        *(v87 + 16) = v173;
        *(v87 + 14) = v92;
        *(v87 + 17) = v171;
        *(v87 + 18) = v169;
        *(v87 + 19) = v167;
        *(a1 + 712) = v87 + 20;
        if ( !*(v82 + 16) )
          goto LABEL_92;
      }
      v104 = *(a1 + 736);
      v105 = *(a1 + 728);
      v106 = v104 - v105;
      if ( v104 != v105 )
      {
        v107 = *(a1 + 744);
        v108 = *(v104 - 1);
        if ( v107 <= v104 )
        {
          v110 = (v106 >> 1) + 1;
          if ( v110 < 0 )
            goto LABEL_111;
          if ( v107 - v105 >= v110 )
            v110 = v107 - v105;
          if ( ((v107 - v105) >> 1) >= 0x3FFFFFFFFFFFFFFFLL )
            v111 = 0x7FFFFFFFFFFFFFFFLL;
          else
            v111 = v110;
          if ( v111 )
          {
            if ( v111 < 0 )
              goto LABEL_111;
            v112 = ___Znwm(2 * v111);
          }
          else
          {
            v112 = 0;
          }
          v113 = &v112[2 * (v106 >> 1)];
          v107 = &v112[2 * v111];
          *v113 = v108;
          v109 = v113 + 2;
          if ( v106 >= 1 )
            __memcpy(v112, v105, v106);
          *(a1 + 728) = v112;
          *(a1 + 736) = v109;
          *(a1 + 744) = v107;
          if ( v105 )
          {
            ___ZdlPv(v105);
            v109 = *(a1 + 736);
            v107 = *(a1 + 744);
          }
        }
        else
        {
          *v104 = v108;
          v109 = v104 + 2;
          *(a1 + 736) = v109;
        }
        v114 = -13107 * ((*(a1 + 712) - *(a1 + 704)) >> 2) - 1;
        if ( v109 >= v107 )
        {
          v115 = *(a1 + 728);
          v116 = v109 - v115;
          v117 = (v109 - v115) >> 1;
          v118 = v117 + 1;
          if ( v117 + 1 < 0 )
            goto LABEL_111;
          if ( v107 - v115 >= v118 )
            v118 = v107 - v115;
          if ( ((v107 - v115) >> 1) >= 0x3FFFFFFFFFFFFFFFLL )
            v119 = 0x7FFFFFFFFFFFFFFFLL;
          else
            v119 = v118;
          if ( v119 )
          {
            if ( v119 < 0 )
              goto LABEL_111;
            v120 = ___Znwm(2 * v119);
          }
          else
          {
            v120 = 0;
          }
          v121 = &v120[2 * v117];
          v122 = &v120[2 * v119];
          *v121 = v114;
          v123 = v121 + 2;
          if ( v116 >= 1 )
            __memcpy(v120, v115, v116);
          *(a1 + 728) = v120;
          *(a1 + 736) = v123;
          *(a1 + 744) = v122;
          if ( v115 )
            ___ZdlPv(v115);
        }
        else
        {
          *v109 = v114;
          *(a1 + 736) = v109 + 2;
        }
      }
LABEL_92:
      v124 = *(a1 + 736);
      v125 = *(a1 + 744);
      v126 = -13107 * ((*(a1 + 712) - *(a1 + 704)) >> 2) - 1;
      if ( v124 < v125 )
      {
        *v124 = v126;
        *(a1 + 736) = v124 + 2;
      }
      else
      {
        v127 = *(a1 + 728);
        v128 = v124 - v127;
        v129 = (v124 - v127) >> 1;
        v130 = v129 + 1;
        if ( v129 + 1 < 0 )
          goto LABEL_111;
        v131 = v125 - v127;
        if ( v131 >= v130 )
          v130 = v131;
        if ( (v131 >> 1) >= 0x3FFFFFFFFFFFFFFFLL )
          v132 = 0x7FFFFFFFFFFFFFFFLL;
        else
          v132 = v130;
        if ( v132 )
        {
          if ( v132 < 0 )
LABEL_111:
            __abort();
          v133 = ___Znwm(2 * v132);
        }
        else
        {
          v133 = 0;
        }
        v134 = &v133[2 * v129];
        *v134 = v126;
        v135 = v134 + 2;
        if ( v128 >= 1 )
          __memcpy(v133, v127, v128);
        *(a1 + 736) = v135;
        *(a1 + 728) = v133;
        *(a1 + 744) = &v133[2 * v132];
        if ( v127 )
          ___ZdlPv(v127);
      }
      v82 += 20;
      if ( v82 == v176 )
        goto LABEL_30;
    }
  }
LABEL_108:
  v136 = *(a1 + 704);
  v137 = *(a1 + 712) - v136;
  if ( v137 )
  {
    VertexBuffer::updateVbo((a1 + 464), v136, -858993459 * (v137 >> 2));
    VertexBuffer::updateIbo(a1 + 464, *(a1 + 728), (*(a1 + 736) - *(a1 + 728)) >> 1);
  }
}
// 61FF60: variable 'a5' is possibly undefined
// 62017C: variable 'v6' is possibly undefined
// 62017C: variable 'v37' is possibly undefined
// 62017C: variable 'v5' is possibly undefined
// 62017C: variable 'v38' is possibly undefined
// 6201A8: variable 'v52' is possibly undefined
// 6201A8: variable 'v50' is possibly undefined
// 620224: variable 'v54' is possibly undefined
// 620224: variable 'v55' is possibly undefined
// 62025C: variable 'v57' is possibly undefined
// 62025C: variable 'v58' is possibly undefined
// 6202A4: variable 'v62' is possibly undefined
// 6202A4: variable 'v63' is possibly undefined
// 620418: variable 'v77' is possibly undefined
// 620428: variable 'v79' is possibly undefined
// 93ED38: using guessed type __int64 __fastcall xMatrix44::operator float const*(_QWORD, long double);
// B99860: using guessed type __int128 xmmword_B99860;
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (00000000009570F8) ----------------------------------------------------
// Alternative name is '_ZN11wendelstein19SpriteSheetRendererC1Ev'
__int64 __fastcall wendelstein::SpriteSheetRenderer::SpriteSheetRenderer(__int64 a1)
{
  _DWORD *v6; // x20

  *a1 = off_D2F788;
  *(a1 + 8) = xmmword_B99DA0;
  *(a1 + 56) = xmmword_B998D0;
  *(a1 + 124) = xmmword_B9A800;
  *(a1 + 140) = xmmword_B9A810;
  *(a1 + 40) = xmmword_B998C0;
  __asm { FMOV            V1.4S, #1.0 }
  *(a1 + 156) = _Q1;
  *(a1 + 220) = xmmword_B99960;
  *(a1 + 72) = 0x3F80000000000000LL;
  *(a1 + 24) = 0;
  *(a1 + 32) = 0;
  *(a1 + 80) = 0u;
  *(a1 + 96) = 0u;
  *(a1 + 112) = 0;
  *(a1 + 120) = 1065353216;
  *(a1 + 172) = 0;
  *(a1 + 180) = 1065353216;
  *(a1 + 184) = 0;
  *(a1 + 192) = 0;
  *(a1 + 200) = 1065353216;
  *(a1 + 204) = xmmword_B99DD0;
  *(a1 + 236) = 1065353216;
  *(a1 + 256) = 0;
  *(a1 + 240) = 0;
  *(a1 + 248) = 0;
  *(a1 + 260) = xmmword_B99DD0;
  *(a1 + 276) = 0;
  *(a1 + 284) = 0;
  *(a1 + 292) = 1065353216;
  *(a1 + 304) = 0;
  *(a1 + 312) = 0;
  *(a1 + 296) = 0;
  *(a1 + 316) = vdup_n_s32(0x3EAAAAABu);
  *(a1 + 324) = vdup_n_s32(0x3F2AAAABu);
  *(a1 + 332) = 0;
  *(a1 + 340) = 0;
  *(a1 + 348) = 1065353216;
  *(a1 + 360) = 0;
  *(a1 + 352) = 0;
  *(a1 + 368) = 0;
  *(a1 + 372) = xmmword_B99DD0;
  *(a1 + 388) = 0;
  v6 = (a1 + 464);
  *(a1 + 396) = 0;
  *(a1 + 404) = 1065353216;
  *(a1 + 416) = 0;
  *(a1 + 408) = 0;
  *(a1 + 424) = 0;
  *(a1 + 428) = xmmword_B99DD0;
  *(a1 + 444) = 0;
  *(a1 + 456) = 0;
  VertexBuffer::VertexBuffer(a1 + 464, wendelstein::SpriteSheetRenderer::vertexAttributes(void)::vertexAttributes, 3u);
  Shader::Shader(a1 + 504);
  xMatrix44::xMatrix44((a1 + 572));
  xMatrix44::xMatrix44((a1 + 636));
  *(a1 + 456) = 0;
  *(a1 + 704) = 0u;
  *(a1 + 720) = 0u;
  *(a1 + 736) = 0u;
  *(a1 + 752) = 0u;
  *(a1 + 768) = 0u;
  *(a1 + 784) = 0u;
  *(a1 + 800) = 0u;
  *(a1 + 816) = 0u;
  VertexBuffer::createIbo(v6, 0, 0);
  VertexBuffer::createVbo(v6, 0, 0);
  *(a1 + 500) = 1;
  return Shader::load(
           (a1 + 504),
           "#ifdef GL_ES\n"
           "precision highp float;\n"
           "#else\n"
           "#define highp \n"
           "#define mediump \n"
           "#define lowp \n"
           "#endif\n"
           "attribute vec3\ta_pos;\n"
           "attribute highp vec2\ta_uv0;\n"
           "attribute lowp vec4\ta_color;\n"
           "uniform mat4\tmyPMVMatrix;\n"
           "varying highp vec2\tv_texCoord;\n"
           "varying lowp vec4\tv_color;\n"
           "void main(void)\n"
           "{\n"
           "  gl_Position = myPMVMatrix * vec4(a_pos.xyz,1.0);\n"
           "  v_texCoord = a_uv0;\n"
           "  v_color = a_color;\n"
           "}\n",
           "#ifdef GL_ES\n"
           "precision lowp float;\n"
           "#else\n"
           "#define highp \n"
           "#define mediump \n"
           "#define lowp \n"
           "#endif\n"
           "varying highp vec2 v_texCoord;\n"
           "varying lowp vec4 v_color;\n"
           "uniform lowp sampler2D s_texture;\n"
           "void main (void)\n"
           "{\n"
           "  vec4 tx = texture2D(s_texture, v_texCoord, -1.0);\n"
           "  gl_FragColor = vec4(tx.rgb * v_color.rgb * v_color.a, tx.a*v_color.a);\n"
           "}",
           &str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13921);
}
// 1C2580: using guessed type xMatrix44 *xMatrix44::xMatrix44(xMatrix44 *__hidden this);
// B998C0: using guessed type __int128 xmmword_B998C0;
// B998D0: using guessed type __int128 xmmword_B998D0;
// B99960: using guessed type __int128 xmmword_B99960;
// B99DA0: using guessed type __int128 xmmword_B99DA0;
// B99DD0: using guessed type __int128 xmmword_B99DD0;
// B9A800: using guessed type __int128 xmmword_B9A800;
// B9A810: using guessed type __int128 xmmword_B9A810;
// D2F788: using guessed type void (__fastcall *off_D2F788[2])(wendelstein::SpriteSheetRenderer *__hidden this);
// D91374: using guessed type unsigned int wendelstein::SpriteSheetRenderer::vertexAttributes(void)::vertexAttributes[12];

//----- (00000000009F57CC) ----------------------------------------------------
char *__fastcall wendelstein::SpriteSheetRenderer::insert(__int64 a1, __int64 a2, int a3)
{
  unsigned int v3; // w10
  char *v4; // x1
  __int64 v6; // [xsp+8h] [xbp-8h] BYREF

  v3 = *(a1 + 824);
  v4 = (*(a1 + 800) + 8LL * a3);
  *(a1 + 824) = v3 + 1;
  v6 = v3;
  return std::vector<wendelstein::SpriteSheetRenderer::ParticleState>::insert((a1 + 800), v4, &v6);
}

//----- (0000000000A1B2E0) ----------------------------------------------------
__int64 __fastcall wendelstein::SpriteSheetRenderer::reset(__int64 result)
{
  __int64 v1; // x8
  __int64 v2; // x9
  __int64 v3; // x10

  v1 = *(result + 800);
  v2 = *(result + 752);
  v3 = *(result + 776);
  *(result + 824) = 0;
  *(result + 808) = v1;
  *(result + 760) = v2;
  *(result + 784) = v3;
  return result;
}

//----- (0000000000A2E160) ----------------------------------------------------
_QWORD *__fastcall wendelstein::SpriteSheetRenderer::remove(_QWORD *result, __int64 a2, int a3)
{
  __int64 v3; // x9
  _QWORD *v4; // x19
  __int64 v5; // x20
  signed __int64 v6; // x2
  __int64 v7; // x21

  v3 = result[101];
  v4 = result;
  v5 = result[100] + 8LL * a3;
  v6 = v3 - (v5 + 8);
  v7 = v6 >> 3;
  if ( v3 != v5 + 8 )
    result = __memmove(v5, (v5 + 8), v6);
  v4[101] = v5 + 8 * v7;
  return result;
}

//----- (0000000000A43C30) ----------------------------------------------------
void __fastcall wendelstein::SpriteSheetRenderer::~SpriteSheetRenderer(_QWORD *a1)
{
  void *v2; // x0
  void *v3; // x0
  void *v4; // x0
  void *v5; // x0
  void *v6; // x0

  v2 = a1[100];
  *a1 = off_D2F788;
  if ( v2 )
  {
    a1[101] = v2;
    ___ZdlPv(v2);
  }
  v3 = a1[97];
  if ( v3 )
  {
    a1[98] = v3;
    ___ZdlPv(v3);
  }
  v4 = a1[94];
  if ( v4 )
  {
    a1[95] = v4;
    ___ZdlPv(v4);
  }
  v5 = a1[91];
  if ( v5 )
  {
    a1[92] = v5;
    ___ZdlPv(v5);
  }
  v6 = a1[88];
  if ( v6 )
  {
    a1[89] = v6;
    ___ZdlPv(v6);
  }
  Shader::~Shader((a1 + 63));
  VertexBuffer::~VertexBuffer((a1 + 58));
}
// D2F788: using guessed type void (__fastcall *off_D2F788[2])(wendelstein::SpriteSheetRenderer *__hidden this);

//----- (0000000000A5FE00) ----------------------------------------------------
void __fastcall wendelstein::SpriteSheetRenderer::~SpriteSheetRenderer(_QWORD *a1)
{
  void *v2; // x0
  void *v3; // x0
  void *v4; // x0
  void *v5; // x0
  void *v6; // x0

  v2 = a1[100];
  *a1 = off_D2F788;
  if ( v2 )
  {
    a1[101] = v2;
    ___ZdlPv(v2);
  }
  v3 = a1[97];
  if ( v3 )
  {
    a1[98] = v3;
    ___ZdlPv(v3);
  }
  v4 = a1[94];
  if ( v4 )
  {
    a1[95] = v4;
    ___ZdlPv(v4);
  }
  v5 = a1[91];
  if ( v5 )
  {
    a1[92] = v5;
    ___ZdlPv(v5);
  }
  v6 = a1[88];
  if ( v6 )
  {
    a1[89] = v6;
    ___ZdlPv(v6);
  }
  Shader::~Shader((a1 + 63));
  VertexBuffer::~VertexBuffer((a1 + 58));
  ___ZdlPv(a1);
}
// D2F788: using guessed type void (__fastcall *off_D2F788[2])(wendelstein::SpriteSheetRenderer *__hidden this);
