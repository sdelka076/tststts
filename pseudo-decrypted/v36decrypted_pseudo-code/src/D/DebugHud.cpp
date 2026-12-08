//
// Group: DebugHud
// Total functions: 9
//

//----- (00000000001CFC98) ----------------------------------------------------
__int64 __fastcall DebugHud::addMessage(__int64 a1, __int64 a2, int a3)
{
  pthread_mutex_t *v3; // x20
  __int64 v7; // x23
  __int64 v8; // x0
  int v9; // w8
  int v10; // w9
  __int64 v11; // x22
  _QWORD v13[2]; // [xsp+8h] [xbp-48h] BYREF
  __int64 v14; // [xsp+18h] [xbp-38h]

  v3 = (a1 + 72);
  __pthread_mutex_lock((a1 + 72));
  v13[1] = 0;
  v14 = 0;
  v13[0] = 0;
  String::String(v13);
  v7 = *(a1 + 68);
  v8 = String::operator=(*(a1 + 48) + 24 * v7, v13);
  *(v8 + 16) = v14;
  v9 = *(a1 + 56);
  v10 = *(a1 + 60);
  *(a1 + 68) = (*(a1 + 68) + 1) % v9;
  if ( v10 >= v9 )
    *(a1 + 64) = (*(a1 + 64) + 1) % v9;
  else
    *(a1 + 60) = v10 + 1;
  v11 = *(a1 + 48);
  String::~String(v13);
  *(String::operator=(v11 + 24 * v7, a2) + 16) = a3;
  return __pthread_mutex_unlock(v3);
}

//----- (00000000002BD7FC) ----------------------------------------------------
void __fastcall DebugHud::setFps(__int64 a1)
{
  _QWORD v2[2]; // [xsp+0h] [xbp-20h] BYREF

  String::format(v2, "FPS %.1f");
  String::operator=((a1 + 24), v2);
  String::~String(v2);
}

//----- (0000000000407DB8) ----------------------------------------------------
void __fastcall DebugHud::draw(__int64 a1)
{
  long double v1; // q9
  unsigned int Height; // w20
  unsigned int v4; // w0
  int v5; // w23
  unsigned int v6; // w21
  void *v7; // x0
  long double v8; // q0
  float v9; // s8
  int v10; // w21
  int v11; // w8
  int v12; // w9
  int v13; // w21
  __int64 v14; // x2
  unsigned int *v15; // x20
  unsigned int *v16; // x19
  __int64 v17; // t2
  __int64 v18; // x0
  unsigned int TexId; // w0
  unsigned int v20; // w3
  void *v21; // x2
  void *v22; // x4
  unsigned int v23; // w5
  void *v24; // x19
  _BYTE v25[64]; // [xsp+8h] [xbp-B8h] BYREF
  void *v26; // [xsp+48h] [xbp-78h] BYREF
  void *v27; // [xsp+50h] [xbp-70h]
  void *v28; // [xsp+58h] [xbp-68h]
  unsigned __int8 v29; // [xsp+60h] [xbp-60h]
  int v30; // [xsp+62h] [xbp-5Eh]
  unsigned int v31; // [xsp+68h] [xbp-58h]
  void *v32; // [xsp+70h] [xbp-50h]
  __int64 v33; // [xsp+78h] [xbp-48h]

  if ( !*(a1 + 41) )
    return;
  Height = Screen::getHeight();
  v4 = (*(**(a1 + 16) + 120LL))(*(a1 + 16), *(a1 + 16));
  v5 = *(a1 + 24);
  v6 = v4;
  v30 = -65536;
  v26 = 0;
  v27 = ___Znam(2359260);
  v29 = 3;
  v28 = ___Znam(48);
  VertexAttribute::copyAttributes(v28, &ZN14VertexPosUvCol13attributeInfoE, 3u);
  v31 = 0;
  v7 = ___Znam(196604);
  DWORD1(v8) = 98302;
  v32 = v7;
  v33 = 0x17FFE00000000LL;
  if ( *(a1 + 24) >= 1 )
  {
    LODWORD(v8) = 2.0;
    Font::genText<VertexPosUvCol>(*(a1 + 16), &v26, a1 + 24, 0, 0xFFFFFFFF, v8, 0.0, 0, 0);
    v9 = (*(**(a1 + 16) + 120LL))(*(a1 + 16));
    if ( !*(a1 + 42) )
      goto LABEL_13;
LABEL_6:
    v10 = Height / v6;
    __pthread_mutex_lock((a1 + 72));
    v11 = *(a1 + 60);
    if ( v5 > 0 )
      v12 = 1;
    else
      v12 = 2;
    v13 = (v12 - v10 + v11) & ~((v12 - v10 + v11) >> 31);
    if ( v13 < v11 )
    {
      LODWORD(v1) = 2.0;
      do
      {
        v14 = *(a1 + 48) + 24LL * ((*(a1 + 64) + v13) % *(a1 + 56));
        Font::genText<VertexPosUvCol>(*(a1 + 16), &v26, v14, 0, *(v14 + 16), v1, v9, 0, 0);
        ++v13;
        v9 = v9 + (*(**(a1 + 16) + 120LL))(*(a1 + 16));
      }
      while ( v13 < *(a1 + 60) );
    }
    __pthread_mutex_unlock((a1 + 72));
    goto LABEL_13;
  }
  v9 = 0.0;
  if ( *(a1 + 42) )
    goto LABEL_6;
LABEL_13:
  __glEnable(3042);
  __glBlendFunc(1, 771);
  Shader::bind(*(a1 + 8));
  v15 = *(a1 + 8);
  Renderer::getPixelMatrix(v25);
  Shader::setUniformMatrix(v15, "u_mvp", v25, 1u);
  v17 = a1 + 8;
  v16 = *(a1 + 8);
  v18 = (*(**(v17 + 8) + 40LL))(*(v17 + 8));
  TexId = GLImage::getTexId(v18);
  Shader::setTexture(v16, TexId, "texture0", 0);
  v20 = v33;
  if ( v33 )
  {
    v21 = v32;
    v22 = v28;
    v23 = v29;
  }
  else
  {
    v20 = v30;
    v22 = v28;
    v23 = v29;
    v21 = 0;
  }
  Renderer::renderImmediate(v31, v27, v21, v20, v22, v23);
  v24 = v26;
  if ( v26 )
  {
    VertexBuffer::~VertexBuffer(v26);
    ___ZdlPv(v24);
  }
  if ( v27 )
    ___ZdaPv(v27);
  if ( v28 )
    ___ZdaPv(v28);
  if ( v32 )
    ___ZdaPv(v32);
}
// 407E98: variable 'v8' is possibly undefined
// 407F40: variable 'v1' is possibly undefined
// 17EEE0: using guessed type __n128 __fastcall __glEnable(_QWORD);
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 1803B0: using guessed type __int64 __fastcall __glBlendFunc(_QWORD, _QWORD);

//----- (0000000000537CA8) ----------------------------------------------------
__int64 __fastcall DebugHud::showMessages(__int64 result, char a2)
{
  *(result + 42) = a2 & 1;
  return result;
}

//----- (000000000058C820) ----------------------------------------------------
// Alternative name is '_ZN8DebugHudC1ERK6String'
void __fastcall DebugHud::DebugHud(__int64 a1, __int64 a2)
{
  _QWORD *v4; // x0
  _QWORD *v5; // x22
  _QWORD *v6; // x21
  _QWORD *v7; // x23
  const char *v8; // x1
  Font *v9; // x0
  __int64 v10; // x0
  _QWORD v11[2]; // [xsp+0h] [xbp-40h] BYREF

  *a1 = off_D49AF0;
  String::String((a1 + 24));
  *(a1 + 56) = xmmword_B9A1E0;
  v4 = ___Znam(2408);
  v5 = v4 + 1;
  v6 = v4;
  v7 = v4;
  *v4 = 100;
  String::String(v4 + 1);
  String::String(v6 + 4);
  String::String(v6 + 7);
  String::String(v6 + 10);
  String::String(v6 + 13);
  String::String(v6 + 16);
  String::String(v6 + 19);
  String::String(v6 + 22);
  String::String(v6 + 25);
  String::String(v6 + 28);
  String::String(v7 + 31);
  String::String(v6 + 34);
  String::String(v6 + 37);
  String::String(v6 + 40);
  String::String(v6 + 43);
  String::String(v6 + 46);
  String::String(v6 + 49);
  String::String(v6 + 52);
  String::String(v6 + 55);
  String::String(v6 + 58);
  String::String(v6 + 61);
  String::String(v6 + 64);
  String::String(v6 + 67);
  String::String(v6 + 70);
  String::String(v6 + 73);
  String::String(v6 + 76);
  String::String(v6 + 79);
  String::String(v6 + 82);
  String::String(v6 + 85);
  String::String(v6 + 88);
  String::String(v6 + 91);
  String::String(v6 + 94);
  String::String(v6 + 97);
  String::String(v6 + 100);
  String::String(v6 + 103);
  String::String(v6 + 106);
  String::String(v6 + 109);
  String::String(v6 + 112);
  String::String(v6 + 115);
  String::String(v6 + 118);
  String::String(v6 + 121);
  String::String(v6 + 124);
  String::String(v6 + 127);
  String::String(v6 + 130);
  String::String(v6 + 133);
  String::String(v6 + 136);
  String::String(v6 + 139);
  String::String(v6 + 142);
  String::String(v6 + 145);
  String::String(v6 + 148);
  String::String(v6 + 151);
  String::String(v6 + 154);
  String::String(v6 + 157);
  String::String(v6 + 160);
  String::String(v6 + 163);
  String::String(v6 + 166);
  String::String(v6 + 169);
  String::String(v6 + 172);
  String::String(v6 + 175);
  String::String(v6 + 178);
  String::String(v6 + 181);
  String::String(v6 + 184);
  String::String(v6 + 187);
  String::String(v6 + 190);
  String::String(v6 + 193);
  String::String(v6 + 196);
  String::String(v6 + 199);
  String::String(v6 + 202);
  String::String(v6 + 205);
  String::String(v6 + 208);
  String::String(v6 + 211);
  String::String(v6 + 214);
  String::String(v6 + 217);
  String::String(v6 + 220);
  String::String(v6 + 223);
  String::String(v6 + 226);
  String::String(v6 + 229);
  String::String(v6 + 232);
  String::String(v6 + 235);
  String::String(v6 + 238);
  String::String(v6 + 241);
  String::String(v6 + 244);
  String::String(v6 + 247);
  String::String(v6 + 250);
  String::String(v6 + 253);
  String::String(v6 + 256);
  String::String(v6 + 259);
  String::String(v6 + 262);
  String::String(v6 + 265);
  String::String(v6 + 268);
  String::String(v6 + 271);
  String::String(v6 + 274);
  String::String(v6 + 277);
  String::String(v6 + 280);
  String::String(v6 + 283);
  String::String(v6 + 286);
  String::String(v6 + 289);
  String::String(v6 + 292);
  String::String(v6 + 295);
  String::String(v6 + 298);
  *(a1 + 48) = v5;
  __pthread_mutex_init((a1 + 72), 0);
  *(a1 + 42) = 0;
  *(a1 + 40) = 0;
  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
  if ( *(a2 + 4) >= 8 )
    v9 = *(a2 + 8);
  else
    v9 = (a2 + 8);
  v10 = Font::load(v9, v8);
  *(a1 + 16) = v10;
  if ( !v10 )
  {
    String::format(v11, "Error loading DebugHud font %s");
    Debugger::warning();
    String::~String(v11);
  }
  DebugHud::initShader(a1, a2);
  *(a1 + 42) = 1;
}
// 58CBC8: variable 'v8' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 90CBF0: using guessed type _QWORD Font::load(Font *__hidden this, const char *);
// B9A1E0: using guessed type __int128 xmmword_B9A1E0;
// D49AF0: using guessed type void (__fastcall *off_D49AF0[2])(DebugHud *__hidden this);

//----- (00000000005FA8DC) ----------------------------------------------------
void __fastcall DebugHud::~DebugHud(void *a1)
{
  DebugHud::~DebugHud(a1);
  ___ZdlPv(a1);
}

//----- (0000000000653F78) ----------------------------------------------------
// Alternative name is '_ZN8DebugHudD1Ev'
void __fastcall DebugHud::~DebugHud(__int64 a1)
{
  void *v1; // x20
  _QWORD *v2; // x21
  __int64 v4; // x0
  __int64 v5; // x8
  __int64 v6; // x9
  void *v7; // x20
  __int64 v8; // x21
  __int64 v9; // x22

  *a1 = off_D49AF0;
  v2 = (a1 + 8);
  v1 = *(a1 + 8);
  if ( v1 )
  {
    Shader::~Shader(*(a1 + 8));
    ___ZdlPv(v1);
  }
  if ( !*(a1 + 40) )
  {
    v4 = *(a1 + 16);
    if ( v4 )
      (*(*v4 + 8LL))(v4);
  }
  *(a1 + 42) = 0;
  *(a1 + 40) = 0;
  *v2 = 0;
  v2[1] = 0;
  __pthread_mutex_destroy((a1 + 72));
  v5 = *(a1 + 48);
  if ( v5 )
  {
    v7 = (v5 - 8);
    v6 = *(v5 - 8);
    if ( v6 )
    {
      v8 = 24 * v6;
      v9 = v5 - 24;
      do
      {
        String::~String(v9 + v8);
        v8 -= 24;
      }
      while ( v8 );
    }
    ___ZdaPv(v7);
  }
  String::~String(a1 + 24);
}
// D49AF0: using guessed type void (__fastcall *off_D49AF0[2])(DebugHud *__hidden this);

//----- (00000000009184CC) ----------------------------------------------------
// Alternative name is '_ZN8DebugHudC1EP4Font'
void __fastcall DebugHud::DebugHud(__int64 a1, __int64 a2)
{
  _QWORD *v4; // x0
  _QWORD *v5; // x22
  _QWORD *v6; // x21
  _QWORD *v7; // x23
  _BYTE v8[16]; // [xsp+0h] [xbp-40h] BYREF

  *a1 = off_D49AF0;
  String::String((a1 + 24));
  *(a1 + 56) = xmmword_B9A1E0;
  v4 = ___Znam(2408);
  v5 = v4 + 1;
  v6 = v4;
  v7 = v4;
  *v4 = 100;
  String::String(v4 + 1);
  String::String(v6 + 4);
  String::String(v6 + 7);
  String::String(v6 + 10);
  String::String(v6 + 13);
  String::String(v6 + 16);
  String::String(v6 + 19);
  String::String(v6 + 22);
  String::String(v6 + 25);
  String::String(v6 + 28);
  String::String(v7 + 31);
  String::String(v6 + 34);
  String::String(v6 + 37);
  String::String(v6 + 40);
  String::String(v6 + 43);
  String::String(v6 + 46);
  String::String(v6 + 49);
  String::String(v6 + 52);
  String::String(v6 + 55);
  String::String(v6 + 58);
  String::String(v6 + 61);
  String::String(v6 + 64);
  String::String(v6 + 67);
  String::String(v6 + 70);
  String::String(v6 + 73);
  String::String(v6 + 76);
  String::String(v6 + 79);
  String::String(v6 + 82);
  String::String(v6 + 85);
  String::String(v6 + 88);
  String::String(v6 + 91);
  String::String(v6 + 94);
  String::String(v6 + 97);
  String::String(v6 + 100);
  String::String(v6 + 103);
  String::String(v6 + 106);
  String::String(v6 + 109);
  String::String(v6 + 112);
  String::String(v6 + 115);
  String::String(v6 + 118);
  String::String(v6 + 121);
  String::String(v6 + 124);
  String::String(v6 + 127);
  String::String(v6 + 130);
  String::String(v6 + 133);
  String::String(v6 + 136);
  String::String(v6 + 139);
  String::String(v6 + 142);
  String::String(v6 + 145);
  String::String(v6 + 148);
  String::String(v6 + 151);
  String::String(v6 + 154);
  String::String(v6 + 157);
  String::String(v6 + 160);
  String::String(v6 + 163);
  String::String(v6 + 166);
  String::String(v6 + 169);
  String::String(v6 + 172);
  String::String(v6 + 175);
  String::String(v6 + 178);
  String::String(v6 + 181);
  String::String(v6 + 184);
  String::String(v6 + 187);
  String::String(v6 + 190);
  String::String(v6 + 193);
  String::String(v6 + 196);
  String::String(v6 + 199);
  String::String(v6 + 202);
  String::String(v6 + 205);
  String::String(v6 + 208);
  String::String(v6 + 211);
  String::String(v6 + 214);
  String::String(v6 + 217);
  String::String(v6 + 220);
  String::String(v6 + 223);
  String::String(v6 + 226);
  String::String(v6 + 229);
  String::String(v6 + 232);
  String::String(v6 + 235);
  String::String(v6 + 238);
  String::String(v6 + 241);
  String::String(v6 + 244);
  String::String(v6 + 247);
  String::String(v6 + 250);
  String::String(v6 + 253);
  String::String(v6 + 256);
  String::String(v6 + 259);
  String::String(v6 + 262);
  String::String(v6 + 265);
  String::String(v6 + 268);
  String::String(v6 + 271);
  String::String(v6 + 274);
  String::String(v6 + 277);
  String::String(v6 + 280);
  String::String(v6 + 283);
  String::String(v6 + 286);
  String::String(v6 + 289);
  String::String(v6 + 292);
  String::String(v6 + 295);
  String::String(v6 + 298);
  *(a1 + 48) = v5;
  __pthread_mutex_init((a1 + 72), 0);
  *(a1 + 40) = 1;
  *(a1 + 42) = 1;
  *(a1 + 8) = 0;
  *(a1 + 16) = a2;
  String::String(v8, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14000);
  DebugHud::initShader(a1, v8);
  String::~String(v8);
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// B9A1E0: using guessed type __int128 xmmword_B9A1E0;
// D49AF0: using guessed type void (__fastcall *off_D49AF0[2])(DebugHud *__hidden this);

//----- (000000000092A288) ----------------------------------------------------
void __fastcall DebugHud::initShader(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  char *v5; // x12
  char *v6; // x19
  char *v7; // t1
  _QWORD *v8; // x1
  _QWORD *v9; // x2
  char *v10; // x3
  __int64 v11; // [xsp+0h] [xbp-80h] BYREF
  _QWORD *v12; // [xsp+8h] [xbp-78h] BYREF
  __int64 v13; // [xsp+10h] [xbp-70h] BYREF
  _QWORD *v14; // [xsp+18h] [xbp-68h] BYREF
  _DWORD v15[4]; // [xsp+20h] [xbp-60h] BYREF
  _DWORD v16[4]; // [xsp+30h] [xbp-50h] BYREF
  int v17[4]; // [xsp+40h] [xbp-40h] BYREF
  int v18[4]; // [xsp+50h] [xbp-30h] BYREF

  ShaderUtility::getBackwardsCompatibleHeaderFs(0, 1, v18);
  ShaderUtility::getBackwardsCompatibleHeaderVs(0, 1, v17);
  String::String(v16, "#ifdef GL_ES\nprecision lowp float;\n#else\n#define highp \n#endif\n");
  String::operator+=(v18, v16);
  String::~String(v16);
  String::String(
    v15,
    "#ifdef GL_ES                                   \n"
    "precision highp float;                         \n"
    "#endif                                         \n");
  String::operator+=(v17, v15);
  String::~String(v15);
  v4 = ___Znwm(0x44u);
  Shader::Shader(v4);
  *(a1 + 8) = v4;
  operator+(
    v17,
    "uniform mat4 u_mvp;                            \n"
    "                                               \n"
    "ATTRIBUTE vec3 a_pos;                          \n"
    "ATTRIBUTE vec2 a_uv0;                          \n"
    "ATTRIBUTE vec4 a_color;                        \n"
    "                                               \n"
    "VARYING vec2 v_uv0;                            \n"
    "VARYING vec4 v_color;                          \n"
    "                                               \n"
    "void main()                                    \n"
    "{                                              \n"
    "\tgl_Position = u_mvp * vec4(a_pos, 1.0);     \n"
    "\tv_uv0 = a_uv0;                              \n"
    "\tv_color = a_color;                          \n"
    "}                                              \n",
    &v13);
  operator+(
    v18,
    "VARYING highp vec2 v_uv0;\n"
    "VARYING vec4 v_color;\n"
    "uniform sampler2D s_texture;\n"
    "void main (void)\n"
    "{\n"
    "vec4 tx = TEXTURE_2D(s_texture, v_uv0);\n"
    "FRAG_COLOR = tx * v_color;\n"
    "}",
    &v11);
  v7 = *(a2 + 8);
  v6 = (a2 + 8);
  v5 = v7;
  if ( SHIDWORD(v13) >= 8 )
    v8 = v14;
  else
    v8 = &v14;
  if ( SHIDWORD(v11) >= 8 )
    v9 = v12;
  else
    v9 = &v12;
  if ( *(v6 - 1) >= 8 )
    v10 = v5;
  else
    v10 = v6;
  Shader::load(*(a1 + 8), v8, v9, v10);
  String::~String(&v11);
  String::~String(&v13);
  String::~String(v17);
  String::~String(v18);
}
