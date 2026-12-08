//
// Group: Shader
// Total functions: 29
//

//----- (00000000001CA160) ----------------------------------------------------
__int64 __fastcall Shader::setUniformFloat(unsigned int *a1, long double a2)
{
  __int64 result; // x0

  result = __glGetUniformLocation(*a1);
  if ( result != -1 )
    return __glUniform1f(a2);
  return result;
}
// 180BA0: using guessed type __int64 __fastcall __glUniform1f(long double);
// 1812B0: using guessed type __int64 __fastcall __glGetUniformLocation(_QWORD);

//----- (00000000001CF8CC) ----------------------------------------------------
__int64 __fastcall Shader::setTexture(unsigned int *a1, unsigned int a2, __int64 a3, unsigned int a4)
{
  unsigned int UniformLocation; // w20
  __int64 result; // x0

  UniformLocation = __glGetUniformLocation(*a1);
  __glActiveTexture(a4 + 33984);
  __glBindTexture(3553, a2);
  result = DebugPerformanceHud::incrementValue(3, 1);
  if ( UniformLocation != -1 )
    return __glUniform1i(UniformLocation, a4);
  return result;
}
// 17F470: using guessed type __int64 __fastcall __glActiveTexture(_QWORD);
// 1812B0: using guessed type __int64 __fastcall __glGetUniformLocation(_QWORD);
// 182210: using guessed type __int64 __fastcall __glUniform1i(_QWORD, _QWORD);
// 182C20: using guessed type __int64 __fastcall __glBindTexture(_QWORD, _QWORD);

//----- (000000000023F028) ----------------------------------------------------
__int64 __fastcall Shader::setUniformFloat(long double a1, __int64 a2, int a3)
{
  __int64 result; // x0

  if ( a3 != -1 )
    return __glUniform1f(a1);
  return result;
}
// 180BA0: using guessed type __int64 __fastcall __glUniform1f(long double);

//----- (000000000027B4D0) ----------------------------------------------------
__int64 __fastcall Shader::setUniformVector3(unsigned int *a1, long double a2, long double a3, long double a4)
{
  __int64 result; // x0

  result = __glGetUniformLocation(*a1);
  if ( result != -1 )
    return __glUniform3f(a2, a3, a4);
  return result;
}
// 180D40: using guessed type __int64 __fastcall __glUniform3f(long double, long double, long double);
// 1812B0: using guessed type __int64 __fastcall __glGetUniformLocation(_QWORD);

//----- (00000000002C4090) ----------------------------------------------------
__int64 __fastcall Shader::setUniformMatrix(__int64 a1, unsigned int a2, __int64 a3, unsigned int a4)
{
  __int64 result; // x0

  if ( a2 != -1 )
    return __glUniformMatrix4fv(a2, a4, 0, a3);
  return result;
}
// 180470: using guessed type __int64 __fastcall __glUniformMatrix4fv(_QWORD, _QWORD, _QWORD, _QWORD);

//----- (00000000002CB9B4) ----------------------------------------------------
// Alternative name is '_ZN6ShaderD1Ev'
long double __fastcall Shader::~Shader(__int64 a1)
{
  long double result; // q0

  Shader::unload(a1);
  *(a1 + 48) = 0;
  *(a1 + 16) = 0u;
  *(a1 + 32) = 0u;
  *a1 = 0u;
  *&result = 0u;
  return result;
}

//----- (0000000000324284) ----------------------------------------------------
bool __fastcall Shader::load(unsigned int *a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  __int64 v5; // x1
  __int64 v6; // x8
  __int64 v7; // t1
  __int64 v8; // x2
  __int64 v9; // x10
  __int64 v10; // t1

  v7 = *(a2 + 8);
  v5 = a2 + 8;
  v6 = v7;
  v10 = *(a3 + 8);
  v8 = a3 + 8;
  v9 = v10;
  if ( *(v5 - 4) >= 8 )
    v5 = v6;
  if ( *(v8 - 4) >= 8 )
    v8 = v9;
  return Shader::load(a1, v5, v8, a4, a5);
}

//----- (000000000041FD68) ----------------------------------------------------
__int64 Shader::unbind()
{
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  __glUseProgram(0);
  return DebugPerformanceHud::incrementValue(2, 1);
}
// 17E520: using guessed type __int64 __fastcall __glUseProgram(_QWORD);
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (000000000042CB48) ----------------------------------------------------
bool __fastcall Shader::load(unsigned int *a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  unsigned int Shader; // w0
  unsigned int v11; // w0
  __int64 v12; // x21
  _QWORD *v13; // x0
  _QWORD *v14; // x20
  __int64 v15; // x0
  unsigned __int64 *v16; // x23
  __int128 v17; // q0
  __int64 v18; // x24
  __int64 v19; // x22
  std::__shared_weak_count *v20; // x20
  __int64 v21; // x8
  __int64 v22; // x9
  void (*v23)(void); // x8
  __int64 v24; // x8
  unsigned __int64 v25; // x8
  std::__shared_weak_count *v26; // x21
  unsigned __int64 *v27; // x8
  unsigned __int64 v28; // x9
  unsigned __int64 v29; // x8
  void (*v30)(void); // x8
  int v31; // w20
  int v32; // w20
  _BYTE v34[16]; // [xsp+8h] [xbp-118h] BYREF
  _BYTE v35[16]; // [xsp+18h] [xbp-108h] BYREF
  bool Program; // [xsp+28h] [xbp-F8h] BYREF
  int v37; // [xsp+2Ch] [xbp-F4h] BYREF
  __int64 v38; // [xsp+30h] [xbp-F0h] BYREF
  __int64 v39; // [xsp+38h] [xbp-E8h] BYREF
  __int64 v40; // [xsp+40h] [xbp-E0h] BYREF
  __int64 v41; // [xsp+48h] [xbp-D8h] BYREF
  _BYTE v42[32]; // [xsp+50h] [xbp-D0h] BYREF
  _BYTE *v43; // [xsp+70h] [xbp-B0h]
  __int64 v44; // [xsp+80h] [xbp-A0h] BYREF
  _BYTE v45[8]; // [xsp+88h] [xbp-98h] BYREF
  __int64 v46; // [xsp+90h] [xbp-90h] BYREF
  unsigned __int64 *v47; // [xsp+98h] [xbp-88h]
  __int64 (__fastcall **v48)(); // [xsp+A0h] [xbp-80h] BYREF
  __int128 v49; // [xsp+A8h] [xbp-78h]
  __int64 (__fastcall ***v50)(); // [xsp+C0h] [xbp-60h]
  __int64 v51; // [xsp+D0h] [xbp-50h] BYREF
  __int64 v52; // [xsp+D8h] [xbp-48h] BYREF

  v39 = a3;
  v40 = a2;
  v38 = a4;
  v37 = a5;
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  Program = 0;
  if ( !OpenGLContext::threadHasOpenGLContext() )
  {
    v12 = scMultithreadedLoadingManager::getInstance() + 16;
    ___ZNSt6__ndk17promiseIvEC1Ev(v45);
    ___ZNSt6__ndk17promiseIvE10get_futureEv(&v44, v45);
    v13 = ___Znwm(0x38u);
    v13[2] = &v40;
    v13[3] = &v39;
    v13[4] = &Program;
    v13[5] = &v38;
    v14 = v13;
    *v13 = off_D457B0;
    v13[1] = a1;
    v13[6] = &v37;
    v43 = v13;
    if ( scTaskQueue::inRunThread(v12) )
    {
      (*(*v14 + 48LL))(v14);
      ___ZNSt6__ndk17promiseIvE9set_valueEv(v45);
      goto LABEL_25;
    }
    v15 = ___Znwm(0x80u);
    *&v49 = v42;
    *(&v49 + 1) = v45;
    *(v15 + 8) = 0;
    v16 = (v15 + 8);
    *v15 = off_D7CD50;
    v17 = v49;
    *(v15 + 16) = 0;
    *(v15 + 32) = off_D7A6A8;
    v18 = v15 + 32;
    *(v15 + 48) = 0;
    *(v15 + 56) = 0;
    *(v15 + 40) = 0;
    *(v15 + 64) = off_D448E8;
    v19 = v15 + 112;
    v20 = v15;
    *(v15 + 96) = v15 + 64;
    *(v15 + 72) = v17;
    v50 = &v48;
    v48 = off_D448E8;
    ___ZNSt6__ndk17promiseIvEC1Ev(v15 + 112);
    *(v20 + 15) = 0;
    ___ZNSt6__ndk17promiseIvE10get_futureEv(&v51, v19);
    v21 = *(v20 + 15);
    v22 = v51;
    v51 = 0;
    v52 = v21;
    *(v20 + 15) = v22;
    ___ZNSt6__ndk16futureIvED1Ev(&v52);
    ___ZNSt6__ndk16futureIvED1Ev(&v51);
    if ( &v48 == v50 )
    {
      v23 = (*v50)[4];
    }
    else
    {
      if ( !v50 )
        goto LABEL_14;
      v23 = (*v50)[5];
    }
    v23();
LABEL_14:
    v24 = *(v20 + 15);
    *(v20 + 15) = 0;
    v46 = v18;
    v47 = v20;
    v41 = v24;
    do
      v25 = __ldxr(v16);
    while ( __stxr(v25 + 1, v16) );
    scTaskQueue::insertTask(v12, &v46);
    v26 = v47;
    if ( v47 )
    {
      v27 = v47 + 1;
      do
        v28 = __ldaxr(v27);
      while ( __stlxr(v28 - 1, v27) );
      if ( !v28 )
      {
        (*(*v26 + 16LL))(v26);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v26);
      }
    }
    do
      v29 = __ldaxr(v16);
    while ( __stlxr(v29 - 1, v16) );
    if ( !v29 )
    {
      (*(*v20 + 16LL))(v20);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v20);
    }
    ___ZNSt6__ndk16futureIvED1Ev(&v41);
LABEL_25:
    ___ZNSt6__ndk16futureIvE3getEv(&v44);
    if ( v42 == v43 )
    {
      v30 = *(*v43 + 32LL);
    }
    else
    {
      if ( !v43 )
      {
LABEL_30:
        ___ZNSt6__ndk16futureIvED1Ev(&v44);
        ___ZNSt6__ndk17promiseIvED1Ev(v45);
        goto LABEL_31;
      }
      v30 = *(*v43 + 40LL);
    }
    v30();
    goto LABEL_30;
  }
  String::operator=(s_tempErrorLog, "-");
  Shader = ShaderUtility::loadShader(35633, a2);
  a1[1] = Shader;
  if ( Shader )
  {
    v11 = ShaderUtility::loadShader(35632, a3);
    a1[2] = v11;
    if ( v11 )
      Program = ShaderUtility::createProgram(a1, a1[1], v11, a4, a5);
  }
LABEL_31:
  v31 = a1[1];
  String::String(v35, "Failed at loading vertex shader");
  `anonymous namespace'::handleShaderLoadError(v31, v35);
  String::~String(v35);
  v32 = a1[2];
  String::String(v34, "Failed at loading fragment shader");
  `anonymous namespace'::handleShaderLoadError(v32, v34);
  String::~String(v34);
  if ( !*a1 )
    Debugger::error("Failed at loading shader program");
  return Program;
}
// 17E4C0: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvE9set_valueEv(_QWORD);
// 17E510: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvEC1Ev(_QWORD);
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 17F030: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvED1Ev(_QWORD);
// 17F130: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvE3getEv(_QWORD);
// 1828E0: using guessed type _QWORD *__fastcall ___ZNSt6__ndk17promiseIvE10get_futureEv(_QWORD *__return_ptr, _QWORD);
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// D448E8: using guessed type __int64 (__fastcall *off_D448E8[9])();
// D457B0: using guessed type __int64 (__fastcall *off_D457B0[9])();
// D7A6A8: using guessed type __int64 (__fastcall *off_D7A6A8[3])();
// D7CD50: using guessed type __int64 (__fastcall *off_D7CD50[3])();
// 11F6598: using guessed type int s_tempErrorLog[4];

//----- (0000000000473DB0) ----------------------------------------------------
bool __fastcall Shader::isReady(_DWORD *a1)
{
  return *a1 != 0;
}

//----- (000000000048C4E0) ----------------------------------------------------
__int64 __fastcall Shader::setUniformVectorArray(__int64 a1, unsigned int a2, int a3, unsigned int a4, __int64 a5)
{
  __int64 result; // x0

  if ( a2 != -1 )
  {
    switch ( a3 )
    {
      case 1:
        result = __glUniform1fv(a2, a4, a5);
        break;
      case 2:
        result = __glUniform2fv(a2, a4, a5);
        break;
      case 3:
        result = __glUniform3fv(a2, a4, a5);
        break;
      case 4:
        result = __glUniform4fv(a2, a4, a5);
        break;
      default:
        return result;
    }
  }
  return result;
}
// 17E110: using guessed type __int64 __fastcall __glUniform2fv(_QWORD, _QWORD, _QWORD);
// 17F7F0: using guessed type __int64 __fastcall __glUniform4fv(_QWORD, _QWORD, _QWORD);
// 1808E0: using guessed type __int64 __fastcall __glUniform1fv(_QWORD, _QWORD, _QWORD);
// 181FB0: using guessed type __int64 __fastcall __glUniform3fv(_QWORD, _QWORD, _QWORD);

//----- (000000000053FA88) ----------------------------------------------------
_DWORD *__fastcall Shader::unload(_DWORD *result)
{
  unsigned int *v1; // x19

  if ( *result )
  {
    v1 = result;
    __glDeleteShader(result[2]);
    DebugPerformanceHud::delGenID(3, v1[2]);
    __glDeleteShader(v1[1]);
    DebugPerformanceHud::delGenID(3, v1[1]);
    __glDeleteProgram(*v1);
    result = DebugPerformanceHud::delGenID(4, *v1);
    v1[2] = 0;
    *v1 = 0;
  }
  return result;
}
// 180270: using guessed type __int64 __fastcall __glDeleteShader(_QWORD);
// 1820E0: using guessed type __int64 __fastcall __glDeleteProgram(_QWORD);
// 8AA1C8: using guessed type __int64 __fastcall DebugPerformanceHud::delGenID(_QWORD, _QWORD);

//----- (00000000005538C8) ----------------------------------------------------
__int64 __fastcall Shader::loadFile(_DWORD *a1, char *a2)
{
  char *v4; // x0
  __int64 ShaderFile; // x0
  void *v6; // x20
  char *v7; // x0
  void *v8; // x21
  _DWORD v10[4]; // [xsp+0h] [xbp-60h] BYREF
  int v11[2]; // [xsp+10h] [xbp-50h] BYREF
  char *v12; // [xsp+18h] [xbp-48h] BYREF
  _DWORD v13[4]; // [xsp+20h] [xbp-40h] BYREF
  int v14[2]; // [xsp+30h] [xbp-30h] BYREF
  char *v15; // [xsp+38h] [xbp-28h] BYREF

  String::operator=(s_tempShaderFile, a2);
  String::String(v14, a2);
  String::String(v13, ".vsh");
  String::operator+=(v14, v13);
  String::~String(v13);
  String::String(v11, a2);
  String::String(v10, ".fsh");
  String::operator+=(v11, v10);
  String::~String(v10);
  if ( v14[1] >= 8 )
    v4 = v15;
  else
    v4 = &v15;
  ShaderFile = ShaderUtility::loadShaderFile(v4);
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  v6 = ShaderFile;
  if ( v11[1] >= 8 )
    v7 = v12;
  else
    v7 = &v12;
  v8 = ShaderUtility::loadShaderFile(v7);
  Shader::load(a1, v6, v8, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14103);
  if ( v6 )
    ___ZdaPv(v6);
  if ( v8 )
    ___ZdaPv(v8);
  String::~String(v11);
  String::~String(v14);
  return 1;
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// 11F7380: using guessed type _DWORD s_tempShaderFile[4];

//----- (0000000000566164) ----------------------------------------------------
__int64 __fastcall Shader::setUniformVector2(unsigned int *a1, long double a2, long double a3)
{
  __int64 result; // x0

  result = __glGetUniformLocation(*a1);
  if ( result != -1 )
    return __glUniform2f(a2, a3);
  return result;
}
// 1812B0: using guessed type __int64 __fastcall __glGetUniformLocation(_QWORD);
// 182610: using guessed type __int64 __fastcall __glUniform2f(long double, long double);

//----- (00000000005DEBE0) ----------------------------------------------------
__int64 __fastcall Shader::setUniformVector4(
        unsigned int *a1,
        long double a2,
        long double a3,
        long double a4,
        long double a5)
{
  __int64 result; // x0

  result = __glGetUniformLocation(*a1);
  if ( result != -1 )
    return __glUniform4f(a2, a3, a4, a5);
  return result;
}
// 180510: using guessed type __int64 __fastcall __glUniform4f(long double, long double, long double, long double);
// 1812B0: using guessed type __int64 __fastcall __glGetUniformLocation(_QWORD);

//----- (00000000005F2638) ----------------------------------------------------
__int64 __fastcall Shader::getUniformLocationNoError(unsigned int *a1)
{
  return __glGetUniformLocation(*a1);
}
// 1812B0: using guessed type __int64 __fastcall __glGetUniformLocation(_QWORD);

//----- (0000000000606E84) ----------------------------------------------------
__int64 __fastcall Shader::setUniformVector3(long double a1, long double a2, long double a3, __int64 a4, int a5)
{
  __int64 result; // x0

  if ( a5 != -1 )
    return __glUniform3f(a1, a2, a3);
  return result;
}
// 180D40: using guessed type __int64 __fastcall __glUniform3f(long double, long double, long double);

//----- (000000000060BE50) ----------------------------------------------------
__int64 __fastcall Shader::getUniformLocation(unsigned int *a1)
{
  return __glGetUniformLocation(*a1);
}
// 1812B0: using guessed type __int64 __fastcall __glGetUniformLocation(_QWORD);

//----- (0000000000629B98) ----------------------------------------------------
__int64 __fastcall Shader::loadFile(unsigned int *a1, char *a2, __int64 a3, int a4)
{
  char *v8; // x0
  __int64 ShaderFile; // x0
  void *v10; // x22
  char *v11; // x0
  void *v12; // x23
  _DWORD v14[4]; // [xsp+0h] [xbp-70h] BYREF
  int v15[2]; // [xsp+10h] [xbp-60h] BYREF
  char *v16; // [xsp+18h] [xbp-58h] BYREF
  _DWORD v17[4]; // [xsp+20h] [xbp-50h] BYREF
  int v18[2]; // [xsp+30h] [xbp-40h] BYREF
  char *v19; // [xsp+38h] [xbp-38h] BYREF

  String::operator=(s_tempShaderFile, a2);
  String::String(v18, a2);
  String::String(v17, ".vsh");
  String::operator+=(v18, v17);
  String::~String(v17);
  String::String(v15, a2);
  String::String(v14, ".fsh");
  String::operator+=(v15, v14);
  String::~String(v14);
  if ( v18[1] >= 8 )
    v8 = v19;
  else
    v8 = &v19;
  ShaderFile = ShaderUtility::loadShaderFile(v8);
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  v10 = ShaderFile;
  if ( v15[1] >= 8 )
    v11 = v16;
  else
    v11 = &v16;
  v12 = ShaderUtility::loadShaderFile(v11);
  Shader::load(a1, v10, v12, a3, a4);
  if ( v10 )
    ___ZdaPv(v10);
  if ( v12 )
    ___ZdaPv(v12);
  String::~String(v15);
  String::~String(v18);
  return 1;
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// 11F7380: using guessed type _DWORD s_tempShaderFile[4];

//----- (000000000062F2DC) ----------------------------------------------------
__int64 __fastcall Shader::setUniformMatrix(__int64 a1, unsigned int a2, __int64 a3, unsigned int a4)
{
  __int64 result; // x0

  if ( a2 != -1 )
    return __glUniformMatrix4fv(a2, a4, 0, a3);
  return result;
}
// 180470: using guessed type __int64 __fastcall __glUniformMatrix4fv(_QWORD, _QWORD, _QWORD, _QWORD);

//----- (0000000000720928) ----------------------------------------------------
__int64 __fastcall Shader::setUniformMatrix(unsigned int *a1, __int64 a2, __int64 a3, unsigned int a4)
{
  __int64 result; // x0

  result = __glGetUniformLocation(*a1);
  if ( result != -1 )
    return __glUniformMatrix4fv(result, a4, 0, a3);
  return result;
}
// 180470: using guessed type __int64 __fastcall __glUniformMatrix4fv(_QWORD, _QWORD, _QWORD, _QWORD);
// 1812B0: using guessed type __int64 __fastcall __glGetUniformLocation(_QWORD);

//----- (0000000000728F10) ----------------------------------------------------
__int64 __fastcall Shader::setUniformVector2(long double a1, long double a2, __int64 a3, int a4)
{
  __int64 result; // x0

  if ( a4 != -1 )
    return __glUniform2f(a1, a2);
  return result;
}
// 182610: using guessed type __int64 __fastcall __glUniform2f(long double, long double);

//----- (0000000000760B5C) ----------------------------------------------------
__int64 __fastcall Shader::setUniformVector4(
        long double a1,
        long double a2,
        long double a3,
        long double a4,
        __int64 a5,
        int a6)
{
  __int64 result; // x0

  if ( a6 != -1 )
    return __glUniform4f(a1, a2, a3, a4);
  return result;
}
// 180510: using guessed type __int64 __fastcall __glUniform4f(long double, long double, long double, long double);

//----- (000000000086C208) ----------------------------------------------------
__int64 __fastcall Shader::setUniformInt1(__int64 a1, unsigned int a2, unsigned int a3)
{
  __int64 result; // x0

  if ( a2 != -1 )
    return __glUniform1i(a2, a3);
  return result;
}
// 182210: using guessed type __int64 __fastcall __glUniform1i(_QWORD, _QWORD);

//----- (00000000008A4EB0) ----------------------------------------------------
__int64 __fastcall Shader::bind(unsigned int *a1)
{
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  __glUseProgram(*a1);
  return DebugPerformanceHud::incrementValue(2, 1);
}
// 17E520: using guessed type __int64 __fastcall __glUseProgram(_QWORD);
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (00000000008BB6C0) ----------------------------------------------------
__int64 __fastcall Shader::load(_DWORD *a1, __int64 a2, __int64 a3, char *a4)
{
  char *v5; // x1
  __int64 v6; // x21
  __int64 v7; // x0
  __int128 v8; // q0
  __int128 v9; // q1
  __int64 v10; // x20
  __int64 v11; // x0
  unsigned __int64 *v12; // x23
  __int128 v13; // q0
  __int64 v14; // x24
  __int64 v15; // x22
  std::__shared_weak_count *v16; // x20
  __int64 v17; // x8
  __int64 v18; // x9
  void (*v19)(void); // x8
  __int64 v20; // x8
  unsigned __int64 v21; // x8
  std::__shared_weak_count *v22; // x21
  unsigned __int64 *v23; // x8
  unsigned __int64 v24; // x9
  unsigned __int64 v25; // x8
  void (*v26)(void); // x8
  int v27; // w20
  int v28; // w20
  _BYTE v30[16]; // [xsp+0h] [xbp-130h] BYREF
  _BYTE v31[16]; // [xsp+10h] [xbp-120h] BYREF
  __int128 v32; // [xsp+20h] [xbp-110h] BYREF
  __int128 v33; // [xsp+30h] [xbp-100h]
  unsigned __int8 v34; // [xsp+44h] [xbp-ECh] BYREF
  __int64 v35; // [xsp+48h] [xbp-E8h] BYREF
  __int64 v36; // [xsp+50h] [xbp-E0h] BYREF
  __int64 v37; // [xsp+58h] [xbp-D8h] BYREF
  _BYTE v38[32]; // [xsp+60h] [xbp-D0h] BYREF
  _BYTE *v39; // [xsp+80h] [xbp-B0h]
  __int64 v40; // [xsp+90h] [xbp-A0h] BYREF
  _BYTE v41[8]; // [xsp+98h] [xbp-98h] BYREF
  __int64 v42; // [xsp+A0h] [xbp-90h] BYREF
  unsigned __int64 *v43; // [xsp+A8h] [xbp-88h]
  __int64 (__fastcall **v44)(); // [xsp+B0h] [xbp-80h] BYREF
  __int128 v45; // [xsp+B8h] [xbp-78h]
  __int64 (__fastcall ***v46)(); // [xsp+D0h] [xbp-60h]
  __int64 v47; // [xsp+E0h] [xbp-50h] BYREF
  __int64 v48; // [xsp+E8h] [xbp-48h] BYREF

  v35 = a3;
  v36 = a2;
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  if ( a4 )
    v5 = a4;
  else
    v5 = &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14103;
  String::operator=(s_tempShaderFile, v5);
  v34 = 0;
  *&v32 = a1;
  *(&v32 + 1) = &v36;
  *&v33 = &v35;
  *(&v33 + 1) = &v34;
  if ( OpenGLContext::threadHasOpenGLContext() )
  {
    Shader::load(char const*,char const*,char const*)::$_1::operator()(&v32);
    goto LABEL_32;
  }
  v6 = scMultithreadedLoadingManager::getInstance() + 16;
  ___ZNSt6__ndk17promiseIvEC1Ev(v41);
  ___ZNSt6__ndk17promiseIvE10get_futureEv(&v40, v41);
  v7 = ___Znwm(0x28u);
  v8 = v32;
  v9 = v33;
  v10 = v7;
  *v7 = off_D61708;
  *(v7 + 8) = v8;
  *(v7 + 24) = v9;
  v39 = v7;
  if ( scTaskQueue::inRunThread(v6) )
  {
    (*(*v10 + 48LL))(v10);
    ___ZNSt6__ndk17promiseIvE9set_valueEv(v41);
    goto LABEL_26;
  }
  v11 = ___Znwm(0x80u);
  *&v45 = v38;
  *(&v45 + 1) = v41;
  *(v11 + 8) = 0;
  v12 = (v11 + 8);
  *v11 = off_D7CD50;
  v13 = v45;
  *(v11 + 16) = 0;
  *(v11 + 32) = off_D7A6A8;
  v14 = v11 + 32;
  *(v11 + 48) = 0;
  *(v11 + 56) = 0;
  *(v11 + 40) = 0;
  *(v11 + 64) = off_D4EF18;
  v15 = v11 + 112;
  v16 = v11;
  *(v11 + 96) = v11 + 64;
  *(v11 + 72) = v13;
  v46 = &v44;
  v44 = off_D4EF18;
  ___ZNSt6__ndk17promiseIvEC1Ev(v11 + 112);
  *(v16 + 15) = 0;
  ___ZNSt6__ndk17promiseIvE10get_futureEv(&v47, v15);
  v17 = *(v16 + 15);
  v18 = v47;
  v47 = 0;
  v48 = v17;
  *(v16 + 15) = v18;
  ___ZNSt6__ndk16futureIvED1Ev(&v48);
  ___ZNSt6__ndk16futureIvED1Ev(&v47);
  if ( &v44 == v46 )
  {
    v19 = (*v46)[4];
  }
  else
  {
    if ( !v46 )
      goto LABEL_15;
    v19 = (*v46)[5];
  }
  v19();
LABEL_15:
  v20 = *(v16 + 15);
  *(v16 + 15) = 0;
  v42 = v14;
  v43 = v16;
  v37 = v20;
  do
    v21 = __ldxr(v12);
  while ( __stxr(v21 + 1, v12) );
  scTaskQueue::insertTask(v6, &v42);
  v22 = v43;
  if ( v43 )
  {
    v23 = v43 + 1;
    do
      v24 = __ldaxr(v23);
    while ( __stlxr(v24 - 1, v23) );
    if ( !v24 )
    {
      (*(*v22 + 16LL))(v22);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v22);
    }
  }
  do
    v25 = __ldaxr(v12);
  while ( __stlxr(v25 - 1, v12) );
  if ( !v25 )
  {
    (*(*v16 + 16LL))(v16);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v16);
  }
  ___ZNSt6__ndk16futureIvED1Ev(&v37);
LABEL_26:
  ___ZNSt6__ndk16futureIvE3getEv(&v40);
  if ( v38 == v39 )
  {
    v26 = *(*v39 + 32LL);
    goto LABEL_30;
  }
  if ( v39 )
  {
    v26 = *(*v39 + 40LL);
LABEL_30:
    v26();
  }
  ___ZNSt6__ndk16futureIvED1Ev(&v40);
  ___ZNSt6__ndk17promiseIvED1Ev(v41);
LABEL_32:
  v27 = a1[1];
  String::String(v31, "Failed at loading vertex shader");
  `anonymous namespace'::handleShaderLoadError(v27, v31);
  String::~String(v31);
  v28 = a1[2];
  String::String(v30, "Failed at loading fragment shader");
  `anonymous namespace'::handleShaderLoadError(v28, v30);
  String::~String(v30);
  if ( !*a1 )
    Debugger::error("Failed at loading shader program");
  return v34;
}
// 17E4C0: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvE9set_valueEv(_QWORD);
// 17E510: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvEC1Ev(_QWORD);
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 17F030: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvED1Ev(_QWORD);
// 17F130: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvE3getEv(_QWORD);
// 1828E0: using guessed type _QWORD *__fastcall ___ZNSt6__ndk17promiseIvE10get_futureEv(_QWORD *__return_ptr, _QWORD);
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// D4EF18: using guessed type __int64 (__fastcall *off_D4EF18[9])();
// D61708: using guessed type __int64 (__fastcall *off_D61708[9])();
// D7A6A8: using guessed type __int64 (__fastcall *off_D7A6A8[3])();
// D7CD50: using guessed type __int64 (__fastcall *off_D7CD50[3])();
// 11F7380: using guessed type _DWORD s_tempShaderFile[4];

//----- (0000000000930C28) ----------------------------------------------------
__int64 __fastcall Shader::setTexture(__int64 a1, unsigned int a2, unsigned int a3, unsigned int a4)
{
  __int64 result; // x0

  __glActiveTexture(a4 + 33984);
  __glBindTexture(3553, a2);
  result = DebugPerformanceHud::incrementValue(3, 1);
  if ( a3 != -1 )
    return __glUniform1i(a3, a4);
  return result;
}
// 17F470: using guessed type __int64 __fastcall __glActiveTexture(_QWORD);
// 182210: using guessed type __int64 __fastcall __glUniform1i(_QWORD, _QWORD);
// 182C20: using guessed type __int64 __fastcall __glBindTexture(_QWORD, _QWORD);

//----- (0000000000954324) ----------------------------------------------------
__int64 __fastcall Shader::setUniformInt1(unsigned int *a1, __int64 a2, unsigned int a3)
{
  __int64 result; // x0

  result = __glGetUniformLocation(*a1);
  if ( result != -1 )
    return __glUniform1i(result, a3);
  return result;
}
// 1812B0: using guessed type __int64 __fastcall __glGetUniformLocation(_QWORD);
// 182210: using guessed type __int64 __fastcall __glUniform1i(_QWORD, _QWORD);

//----- (000000000097157C) ----------------------------------------------------
// Alternative name is '_ZN6ShaderC1Ev'
long double __fastcall Shader::Shader(__int64 a1)
{
  long double result; // q0

  *(a1 + 48) = 0;
  *(a1 + 16) = 0u;
  *(a1 + 32) = 0u;
  *a1 = 0u;
  *&result = 0u;
  return result;
}
