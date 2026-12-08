//
// Group: ShaderUtility
// Total functions: 6
//

//----- (00000000001A732C) ----------------------------------------------------
bool __fastcall ShaderUtility::createProgram(unsigned int *a1, unsigned int a2, unsigned int a3, __int64 a4, int a5)
{
  unsigned int Program; // w20
  __int64 v11; // x23
  unsigned int v12; // w21
  void *v13; // x22
  const char *v15; // [xsp+0h] [xbp-50h]
  _QWORD v16[2]; // [xsp+8h] [xbp-48h] BYREF
  int v17; // [xsp+18h] [xbp-38h] BYREF
  int v18; // [xsp+1Ch] [xbp-34h] BYREF

  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  Program = __glCreateProgram();
  if ( Program )
  {
    DebugPerformanceHud::addGenID(4, Program);
    __glAttachShader(Program, a2);
    __glAttachShader(Program, a3);
    if ( a5 >= 1 )
    {
      v11 = 0;
      do
      {
        __glBindAttribLocation(Program, v11, *(a4 + 8 * v11));
        ++v11;
      }
      while ( a5 != v11 );
    }
    __glLinkProgram(Program);
    __glGetProgramiv(Program, 35714, &v18);
    if ( !v18 )
    {
      v17 = 0;
      __glGetProgramiv(Program, 35716, &v17);
      v12 = v17;
      if ( v17 >= 2 )
      {
        v13 = ___Znam(v17);
        __glGetProgramInfoLog(Program, v12, 0, v13);
        String::format(v16, "Shader::createProgram: %s", v15);
        Debugger::warning();
        String::~String(v16);
        ___ZdaPv(v13);
      }
      __glDeleteProgram(Program);
      DebugPerformanceHud::delGenID(4, Program);
      Program = 0;
    }
  }
  *a1 = Program;
  return Program != 0;
}
// 1A7434: variable 'v15' is possibly undefined
// 17FAC0: using guessed type __int64 __fastcall __glGetProgramiv(_QWORD, _QWORD, _QWORD);
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 180020: using guessed type __int64 __fastcall __glBindAttribLocation(_QWORD, _QWORD, _QWORD);
// 180850: using guessed type __int64 __fastcall __glGetProgramInfoLog(_QWORD, _QWORD, _QWORD, _QWORD);
// 181DD0: using guessed type __int64 __fastcall __glAttachShader(_QWORD, _QWORD);
// 1820E0: using guessed type __int64 __fastcall __glDeleteProgram(_QWORD);
// 182830: using guessed type __int64 __glCreateProgram(void);
// 1829C0: using guessed type __int64 __fastcall __glLinkProgram(_QWORD);
// 58BC38: using guessed type __int64 __fastcall DebugPerformanceHud::addGenID(_QWORD, _QWORD);
// 8AA1C8: using guessed type __int64 __fastcall DebugPerformanceHud::delGenID(_QWORD, _QWORD);
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (000000000025F210) ----------------------------------------------------
__int64 __fastcall ShaderUtility::loadShaderFile(char *a1)
{
  __int64 v1; // x19
  int Size; // w0
  const char *v4; // [xsp+0h] [xbp-30h]
  _QWORD v5[2]; // [xsp+8h] [xbp-28h] BYREF
  __int64 v6; // [xsp+18h] [xbp-18h] BYREF

  v1 = a1;
  if ( a1 )
  {
    TitanInputFile::TitanInputFile(&v6, a1);
    if ( (TitanInputFile::isOpen(&v6) & 1) != 0 )
    {
      Size = TitanInputFile::getSize(&v6);
      if ( Size < 1 )
      {
        v1 = 0;
      }
      else
      {
        v1 = ___Znam(Size + 1);
        *(v1 + TitanInputFile::read(&v6)) = 0;
      }
      TitanInputFile::close(&v6);
    }
    else
    {
      String::format(v5, "Cannot open shader file: %s", v4);
      Debugger::error(v5);
      String::~String(v5);
      v1 = 0;
    }
    TitanInputFile::~TitanInputFile(&v6);
  }
  return v1;
}
// 25F298: variable 'v4' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 234D0C: using guessed type __int64 __fastcall TitanInputFile::isOpen(_QWORD);
// 48B7D0: using guessed type _QWORD TitanInputFile::close(TitanInputFile *__hidden this);

//----- (000000000054EFD8) ----------------------------------------------------
bool __fastcall ShaderUtility::createProgram(unsigned int *a1, unsigned int a2, unsigned int a3)
{
  unsigned int Program; // w20
  unsigned int Index; // w0
  unsigned int v8; // w21
  char *Name; // x0
  unsigned int v10; // w0
  unsigned int v11; // w21
  char *v12; // x0
  unsigned int v13; // w0
  unsigned int v14; // w21
  char *v15; // x0
  unsigned int v16; // w0
  unsigned int v17; // w21
  char *v18; // x0
  unsigned int v19; // w0
  unsigned int v20; // w21
  char *v21; // x0
  unsigned int v22; // w0
  unsigned int v23; // w21
  char *v24; // x0
  unsigned int v25; // w0
  unsigned int v26; // w21
  char *v27; // x0
  unsigned int v28; // w0
  unsigned int v29; // w21
  char *v30; // x0
  unsigned int v31; // w0
  unsigned int v32; // w21
  char *v33; // x0
  unsigned int v34; // w0
  unsigned int v35; // w21
  char *v36; // x0
  unsigned int v37; // w0
  unsigned int v38; // w21
  char *v39; // x0
  unsigned int v40; // w21
  void *v41; // x22
  const char *v43; // [xsp+0h] [xbp-40h]
  _QWORD v44[2]; // [xsp+8h] [xbp-38h] BYREF
  int v45; // [xsp+18h] [xbp-28h] BYREF
  int v46; // [xsp+1Ch] [xbp-24h] BYREF

  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  Program = __glCreateProgram();
  if ( Program )
  {
    DebugPerformanceHud::addGenID(4, Program);
    __glAttachShader(Program, a2);
    __glAttachShader(Program, a3);
    Index = VertexAttr::getIndex(0);
    if ( Index <= 7 )
    {
      v8 = Index;
      Name = VertexAttr::getName(0);
      __glBindAttribLocation(Program, v8, Name);
    }
    v10 = VertexAttr::getIndex(1);
    if ( v10 < 8 )
    {
      v11 = v10;
      v12 = VertexAttr::getName(1);
      __glBindAttribLocation(Program, v11, v12);
    }
    v13 = VertexAttr::getIndex(2);
    if ( v13 <= 7 )
    {
      v14 = v13;
      v15 = VertexAttr::getName(2);
      __glBindAttribLocation(Program, v14, v15);
    }
    v16 = VertexAttr::getIndex(3);
    if ( v16 <= 7 )
    {
      v17 = v16;
      v18 = VertexAttr::getName(3);
      __glBindAttribLocation(Program, v17, v18);
    }
    v19 = VertexAttr::getIndex(4);
    if ( v19 <= 7 )
    {
      v20 = v19;
      v21 = VertexAttr::getName(4);
      __glBindAttribLocation(Program, v20, v21);
    }
    v22 = VertexAttr::getIndex(5);
    if ( v22 <= 7 )
    {
      v23 = v22;
      v24 = VertexAttr::getName(5);
      __glBindAttribLocation(Program, v23, v24);
    }
    v25 = VertexAttr::getIndex(6);
    if ( v25 <= 7 )
    {
      v26 = v25;
      v27 = VertexAttr::getName(6);
      __glBindAttribLocation(Program, v26, v27);
    }
    v28 = VertexAttr::getIndex(7);
    if ( v28 <= 7 )
    {
      v29 = v28;
      v30 = VertexAttr::getName(7);
      __glBindAttribLocation(Program, v29, v30);
    }
    v31 = VertexAttr::getIndex(8);
    if ( v31 <= 7 )
    {
      v32 = v31;
      v33 = VertexAttr::getName(8);
      __glBindAttribLocation(Program, v32, v33);
    }
    v34 = VertexAttr::getIndex(9);
    if ( v34 <= 7 )
    {
      v35 = v34;
      v36 = VertexAttr::getName(9);
      __glBindAttribLocation(Program, v35, v36);
    }
    v37 = VertexAttr::getIndex(10);
    if ( v37 <= 7 )
    {
      v38 = v37;
      v39 = VertexAttr::getName(10);
      __glBindAttribLocation(Program, v38, v39);
    }
    __glLinkProgram(Program);
    __glGetProgramiv(Program, 35714, &v46);
    if ( !v46 )
    {
      v45 = 0;
      __glGetProgramiv(Program, 35716, &v45);
      v40 = v45;
      if ( v45 >= 2 )
      {
        v41 = ___Znam(v45);
        __glGetProgramInfoLog(Program, v40, 0, v41);
        String::format(v44, "%s", v43);
        Debugger::warning();
        String::~String(v44);
        ___ZdaPv(v41);
      }
      __glDeleteProgram(Program);
      DebugPerformanceHud::delGenID(4, Program);
      Program = 0;
    }
  }
  *a1 = Program;
  return Program != 0;
}
// 54F28C: variable 'v43' is possibly undefined
// 17FAC0: using guessed type __int64 __fastcall __glGetProgramiv(_QWORD, _QWORD, _QWORD);
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 180020: using guessed type __int64 __fastcall __glBindAttribLocation(_QWORD, _QWORD, _QWORD);
// 180850: using guessed type __int64 __fastcall __glGetProgramInfoLog(_QWORD, _QWORD, _QWORD, _QWORD);
// 181DD0: using guessed type __int64 __fastcall __glAttachShader(_QWORD, _QWORD);
// 1820E0: using guessed type __int64 __fastcall __glDeleteProgram(_QWORD);
// 182830: using guessed type __int64 __glCreateProgram(void);
// 1829C0: using guessed type __int64 __fastcall __glLinkProgram(_QWORD);
// 58BC38: using guessed type __int64 __fastcall DebugPerformanceHud::addGenID(_QWORD, _QWORD);
// 8AA1C8: using guessed type __int64 __fastcall DebugPerformanceHud::delGenID(_QWORD, _QWORD);
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (000000000059593C) ----------------------------------------------------
void __usercall ShaderUtility::getBackwardsCompatibleHeaderFs(char a1@<W0>, char a2@<W1>, int *a3@<X8>)
{
  _BYTE *v6; // x20
  char *v7; // x1
  _BYTE *v8; // x0
  _BYTE *v9; // x20
  char *v10; // x1
  _BYTE *v11; // x0
  _BYTE v12[16]; // [xsp+0h] [xbp-80h] BYREF
  _BYTE v13[16]; // [xsp+10h] [xbp-70h] BYREF
  _BYTE v14[16]; // [xsp+20h] [xbp-60h] BYREF
  _BYTE v15[16]; // [xsp+30h] [xbp-50h] BYREF
  _DWORD v16[4]; // [xsp+40h] [xbp-40h] BYREF
  _DWORD v17[4]; // [xsp+50h] [xbp-30h] BYREF

  String::String(a3, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14103);
  if ( (a1 & 1) != 0 )
  {
    if ( (a2 & 1) != 0 )
    {
      String::String(v17, "#version 300 es\n");
      String::operator+=(a3, v17);
      String::~String(v17);
      v6 = v15;
      v7 = "out lowp vec4 fragColor;\n";
      v8 = v15;
    }
    else
    {
      String::String(v16, "#version 330 core\n");
      String::operator+=(a3, v16);
      String::~String(v16);
      v6 = v14;
      v7 = "out vec4 fragColor;\n";
      v8 = v14;
    }
    String::String(v8, v7);
    String::operator+=(a3, v6);
    String::~String(v6);
    v9 = v13;
    v10 = "#define FRAG_COLOR fragColor\n#define VARYING in\n#define TEXTURE_2D texture\n";
    v11 = v13;
  }
  else
  {
    v9 = v12;
    v10 = "#define FRAG_COLOR gl_FragColor\n#define VARYING varying\n#define TEXTURE_2D texture2D\n";
    v11 = v12;
  }
  String::String(v11, v10);
  String::operator+=(a3, v9);
  String::~String(v9);
}

//----- (0000000000976EC8) ----------------------------------------------------
void __usercall ShaderUtility::getBackwardsCompatibleHeaderVs(char a1@<W0>, char a2@<W1>, int *a3@<X8>)
{
  _BYTE *v6; // x20
  char *v7; // x1
  _BYTE *v8; // x0
  _BYTE *v9; // x20
  char *v10; // x1
  _BYTE *v11; // x0
  _BYTE v12[16]; // [xsp+0h] [xbp-60h] BYREF
  _BYTE v13[16]; // [xsp+10h] [xbp-50h] BYREF
  _BYTE v14[16]; // [xsp+20h] [xbp-40h] BYREF
  _BYTE v15[16]; // [xsp+30h] [xbp-30h] BYREF

  String::String(a3, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14103);
  if ( (a1 & 1) != 0 )
  {
    if ( (a2 & 1) != 0 )
    {
      v6 = v15;
      v7 = "#version 300 es\n";
      v8 = v15;
    }
    else
    {
      v6 = v14;
      v7 = "#version 330 core\n";
      v8 = v14;
    }
    String::String(v8, v7);
    String::operator+=(a3, v6);
    String::~String(v6);
    v9 = v13;
    v10 = "#define ATTRIBUTE in\n#define VARYING out\n";
    v11 = v13;
  }
  else
  {
    v9 = v12;
    v10 = "#define ATTRIBUTE attribute\n#define VARYING varying\n";
    v11 = v12;
  }
  String::String(v11, v10);
  String::operator+=(a3, v9);
  String::~String(v9);
}

//----- (00000000009798B4) ----------------------------------------------------
__int64 __fastcall ShaderUtility::loadShader(__int64 a1, __int64 a2)
{
  unsigned int Shader; // w19
  unsigned int v3; // w20
  char *v4; // x21
  const char *v6; // [xsp+0h] [xbp-50h]
  int v7[4]; // [xsp+8h] [xbp-48h] BYREF
  _QWORD v8[2]; // [xsp+18h] [xbp-38h] BYREF
  int v9; // [xsp+28h] [xbp-28h] BYREF
  int v10; // [xsp+2Ch] [xbp-24h] BYREF
  __int64 v11; // [xsp+38h] [xbp-18h] BYREF

  v11 = a2;
  Shader = __glCreateShader();
  if ( Shader )
  {
    DebugPerformanceHud::addGenID(3, Shader);
    __glShaderSource(Shader, 1, &v11, 0);
    __glCompileShader(Shader);
    __glGetShaderiv(Shader, 35713, &v10);
    if ( !v10 )
    {
      v9 = 0;
      __glGetShaderiv(Shader, 35716, &v9);
      v3 = v9;
      if ( v9 >= 2 )
      {
        v4 = ___Znam(v9);
        __glGetShaderInfoLog(Shader, v3, 0, v4);
        String::format(v8, "Shader::loadShader: %s", v6);
        Debugger::warning();
        String::~String(v8);
        String::String(v7, v4, v9);
        String::operator=(s_tempErrorLog, v7);
        String::~String(v7);
        ___ZdaPv(v4);
      }
      __glDeleteShader(Shader);
      return 0;
    }
  }
  return Shader;
}
// 979968: variable 'v6' is possibly undefined
// 17E4B0: using guessed type __int64 __fastcall __glGetShaderiv(_QWORD, _QWORD, _QWORD);
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 180270: using guessed type __int64 __fastcall __glDeleteShader(_QWORD);
// 180940: using guessed type __int64 __fastcall __glCompileShader(_QWORD);
// 180E50: using guessed type __int64 __fastcall __glGetShaderInfoLog(_QWORD, _QWORD, _QWORD, _QWORD);
// 180E70: using guessed type __int64 __glCreateShader(void);
// 182240: using guessed type __int64 __fastcall __glShaderSource(_QWORD, _QWORD, _QWORD, _QWORD);
// 58BC38: using guessed type __int64 __fastcall DebugPerformanceHud::addGenID(_QWORD, _QWORD);
// 11F6598: using guessed type int s_tempErrorLog[4];
