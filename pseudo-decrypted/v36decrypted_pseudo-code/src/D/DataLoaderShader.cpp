//
// Group: DataLoaderShader
// Total functions: 7
//

//----- (0000000000457938) ----------------------------------------------------
void __fastcall DataLoaderShader::reload(__int64 a1)
{
  unsigned __int8 v1; // w8
  unsigned __int8 v3; // w8
  unsigned __int8 v4; // w8
  unsigned __int8 v5; // w8
  std::mutex *v6; // [xsp+0h] [xbp-30h] BYREF
  char v7; // [xsp+8h] [xbp-28h]
  std::mutex *v8; // [xsp+10h] [xbp-20h] BYREF
  char v9; // [xsp+18h] [xbp-18h]

  v1 = atomic_load((a1 + 112));
  if ( (v1 & 1) == 0 && ((*(*a1 + 40LL))(a1) & 1) != 0 )
  {
    v6 = (a1 + 24);
    v7 = 1;
    ___ZNSt6__ndk15mutex4lockEv((a1 + 24));
    v3 = atomic_load((a1 + 112));
    if ( (v3 & 1) == 0 )
      ___ZNSt6__ndk118condition_variable4waitERNS_11unique_lockINS_5mutexEEE(a1 + 64, &v6);
    if ( v7 )
      ___ZNSt6__ndk15mutex6unlockEv(v6);
  }
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  Shader::unload((*(a1 + 120) + 8LL));
  v4 = atomic_load((a1 + 112));
  if ( (v4 & 1) == 0 && ((*(*a1 + 40LL))(a1) & 1) != 0 )
  {
    v8 = (a1 + 24);
    v9 = 1;
    ___ZNSt6__ndk15mutex4lockEv((a1 + 24));
    v5 = atomic_load((a1 + 112));
    if ( (v5 & 1) == 0 )
      ___ZNSt6__ndk118condition_variable4waitERNS_11unique_lockINS_5mutexEEE(a1 + 64, &v8);
    if ( v9 )
      ___ZNSt6__ndk15mutex6unlockEv(v8);
  }
  DataLoaderShader::loadInternal(a1, (*(a1 + 120) + 8LL));
}
// 181A60: using guessed type __int64 __fastcall ___ZNSt6__ndk118condition_variable4waitERNS_11unique_lockINS_5mutexEEE(_QWORD, _QWORD);
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (00000000006DF5C0) ----------------------------------------------------
// Alternative name is '_ZN16DataLoaderShaderC1Ev'
__int64 __fastcall DataLoaderShader::DataLoaderShader(_QWORD *a1)
{
  __int64 v1; // x19
  __int64 v2; // x20
  __int64 v3; // x21

  v1 = a1;
  *a1 = off_D6BC30;
  String::String(a1 + 1);
  v2 = v1 + 128;
  *(v1 + 120) = 0;
  *(v1 + 98) = 0u;
  *(v1 + 88) = 0u;
  *(v1 + 72) = 0u;
  *(v1 + 56) = 0u;
  *(v1 + 40) = 0u;
  *(v1 + 24) = 0u;
  *v1 = off_D38EC8;
  String::String((v1 + 128));
  v3 = v1 + 144;
  String::String((v1 + 144));
  v1 += 160;
  String::String(v1);
  String::operator=(v2, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13065);
  String::operator=(v3, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13065);
  return String::operator=(v1, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13065);
}
// D38EC8: using guessed type void (__fastcall *off_D38EC8[2])(DataLoaderShader *__hidden this);
// D6BC30: using guessed type void (__fastcall *off_D6BC30[2])(ResourceDataLoader *__hidden this);

//----- (00000000006F83B0) ----------------------------------------------------
void __fastcall DataLoaderShader::~DataLoaderShader(void *a1)
{
  DataLoaderShader::~DataLoaderShader(a1);
  ___ZdlPv(a1);
}

//----- (00000000007CA908) ----------------------------------------------------
void __fastcall DataLoaderShader::loadInternal(int *a1, _DWORD *a2)
{
  __int64 v4; // x23
  char *v5; // x1
  char *v6; // x21
  char *ShaderFile; // x22
  __int64 v8; // x0
  char *v9; // x1
  char *v10; // x23
  _QWORD *v11; // x1
  _QWORD *v12; // x2
  _DWORD v13[4]; // [xsp+0h] [xbp-C0h] BYREF
  int v14[2]; // [xsp+10h] [xbp-B0h] BYREF
  _QWORD *v15; // [xsp+18h] [xbp-A8h] BYREF
  _DWORD v16[4]; // [xsp+20h] [xbp-A0h] BYREF
  int v17[2]; // [xsp+30h] [xbp-90h] BYREF
  _QWORD *v18; // [xsp+38h] [xbp-88h] BYREF
  _BYTE v19[16]; // [xsp+40h] [xbp-80h] BYREF
  _BYTE v20[16]; // [xsp+50h] [xbp-70h] BYREF
  _BYTE v21[4]; // [xsp+60h] [xbp-60h] BYREF
  int v22; // [xsp+64h] [xbp-5Ch]
  char *v23; // [xsp+68h] [xbp-58h] BYREF

  v4 = (a1 + 32);
  v5 = (a1 + 34);
  if ( a1[33] > 7 )
    v5 = *v5;
  v6 = (a1 + 38);
  ShaderFile = DataLoaderShader::loadShaderFile(a1, v5);
  String::String(v20, ".vsh");
  String::String(v19, ".fsh");
  String::replace(v4, v20, v19, v21);
  String::~String(v19);
  String::~String(v20);
  if ( v22 >= 8 )
    v9 = v23;
  else
    v9 = &v23;
  v10 = DataLoaderShader::loadShaderFile(v8, v9);
  String::String(v17, &DataLoaderShader::sm_shaderConfiguration);
  String::operator+=(v17, a1 + 40);
  String::String(v16, v10);
  String::operator+=(v17, v16);
  String::~String(v16);
  String::String(v14, &DataLoaderShader::sm_shaderConfiguration);
  String::operator+=(v14, a1 + 40);
  String::String(v13, ShaderFile);
  String::operator+=(v14, v13);
  String::~String(v13);
  if ( v14[1] >= 8 )
    v11 = v15;
  else
    v11 = &v15;
  if ( v17[1] >= 8 )
    v12 = v18;
  else
    v12 = &v18;
  if ( a1[37] > 7 )
    v6 = *v6;
  Shader::load(a2, v11, v12, v6);
  if ( v10 )
    ___ZdaPv(v10);
  if ( ShaderFile )
    ___ZdaPv(ShaderFile);
  String::~String(v14);
  String::~String(v17);
  String::~String(v21);
}
// 7CA9E0: variable 'v8' is possibly undefined

//----- (00000000007FC5EC) ----------------------------------------------------
void __usercall DataLoaderShader::load(int *a1@<X0>, char *a2@<X1>, char *a3@<X2>, _QWORD *a4@<X8>)
{
  char *v4; // x21
  int v8; // w0
  int v9; // w23
  _OWORD *v10; // x0
  _DWORD *v11; // x22
  _OWORD *v12; // x21
  _QWORD *v13; // x20
  int v14[4]; // [xsp+0h] [xbp-50h] BYREF
  int v15[4]; // [xsp+10h] [xbp-40h] BYREF
  _QWORD *v16; // [xsp+28h] [xbp-28h] BYREF

  v4 = (a1 + 32);
  String::operator=((a1 + 32), a2);
  String::operator=((a1 + 36), a3);
  String::operator=((a1 + 40), &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13065);
  v8 = String::indexOf(v4, "#");
  if ( v8 != -1 )
  {
    v9 = v8;
    String::substring(v4, v8, v15);
    String::operator=(a1 + 40, v15);
    String::~String(v15);
    String::substring(v4, 0, v9, v14);
    String::operator=(v4, v14);
    String::~String(v14);
  }
  v10 = ___Znwm(0x50u);
  v11 = v10 + 2;
  v12 = v10;
  *v10 = 0u;
  v10[1] = 0u;
  v10[2] = 0u;
  v10[3] = 0u;
  v10[4] = 0u;
  *v10 = &off_D77D20;
  Shader::Shader(v10 + 8);
  DataLoaderShader::loadInternal(a1, v11);
  v16 = v12;
  (*(*a1 + 64LL))(a1, &v16);
  v13 = v16;
  v16 = 0;
  if ( v13 )
  {
    *v13 = &off_D77D20;
    Shader::~Shader((v13 + 1));
    ___ZdlPv(v13);
  }
  *a4 = 0;
  a4[1] = 0;
}
// D77D20: using guessed type __int64 (__fastcall *off_D77D20)();

//----- (0000000000898C08) ----------------------------------------------------
// Alternative name is '_ZN16DataLoaderShaderD1Ev'
void __fastcall DataLoaderShader::~DataLoaderShader(__int64 a1)
{
  __int64 v1; // x20
  __int64 v3; // x0
  _QWORD *v4; // x20

  v1 = a1 + 128;
  *a1 = off_D38EC8;
  String::operator=(a1 + 128, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13065);
  String::operator=(a1 + 144, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13065);
  v3 = String::operator=(a1 + 160, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13065);
  String::~String(v3);
  String::~String(a1 + 144);
  String::~String(v1);
  v4 = *(a1 + 120);
  *a1 = off_D7C278;
  *(a1 + 120) = 0;
  if ( v4 )
  {
    *v4 = &off_D77D20;
    Shader::~Shader((v4 + 1));
    ___ZdlPv(v4);
  }
  *a1 = off_D6BC30;
  ___ZNSt6__ndk118condition_variableD1Ev((a1 + 64));
  ___ZNSt6__ndk15mutexD1Ev((a1 + 24));
  String::~String(a1 + 8);
}
// D38EC8: using guessed type void (__fastcall *off_D38EC8[2])(DataLoaderShader *__hidden this);
// D6BC30: using guessed type void (__fastcall *off_D6BC30[2])(ResourceDataLoader *__hidden this);
// D77D20: using guessed type __int64 (__fastcall *off_D77D20)();
// D7C278: using guessed type __int64 (__fastcall *off_D7C278[2])();

//----- (00000000008F13FC) ----------------------------------------------------
__int64 __fastcall DataLoaderShader::loadShaderFile(__int64 a1, char *a2)
{
  int Size; // w0
  __int64 v3; // x19
  const char *v5; // [xsp+0h] [xbp-30h]
  _QWORD v6[2]; // [xsp+8h] [xbp-28h] BYREF
  __int64 v7; // [xsp+18h] [xbp-18h] BYREF

  TitanInputFile::TitanInputFile(&v7, a2);
  if ( (TitanInputFile::isOpen(&v7) & 1) != 0 )
  {
    Size = TitanInputFile::getSize(&v7);
    if ( Size < 1 )
    {
      v3 = 0;
    }
    else
    {
      v3 = ___Znam(Size + 1);
      *(v3 + TitanInputFile::read(&v7)) = 0;
    }
    TitanInputFile::close(&v7);
  }
  else
  {
    String::format(v6, "Unable to find file %s", v5);
    Debugger::error(v6);
    String::~String(v6);
    v3 = 0;
  }
  TitanInputFile::~TitanInputFile(&v7);
  return v3;
}
// 8F147C: variable 'v5' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 234D0C: using guessed type __int64 __fastcall TitanInputFile::isOpen(_QWORD);
// 48B7D0: using guessed type _QWORD TitanInputFile::close(TitanInputFile *__hidden this);
