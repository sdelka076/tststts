//
// Group: CharacterMaterial
// Total functions: 10
//

//----- (00000000001D1214) ----------------------------------------------------
void __fastcall CharacterMaterial::~CharacterMaterial(_QWORD *a1)
{
  void *v1; // x20
  void *v2; // x8
  void *v4; // x21
  bool v5; // zf
  _QWORD *v6; // x20

  v1 = a1[60];
  v2 = a1[44];
  *a1 = off_D4C240;
  if ( v1 != v2 )
  {
    if ( v1 )
    {
      Shader3D::~Shader3D(v1);
      ___ZdlPv(v1);
      v1 = a1[44];
    }
    else
    {
      v1 = v2;
    }
    a1[60] = 0;
  }
  v4 = a1[62];
  v5 = v4 == v1;
  v6 = a1 + 62;
  if ( !v5 )
  {
    if ( v4 )
    {
      Shader3D::~Shader3D(a1[62]);
      ___ZdlPv(v4);
    }
    *v6 = 0;
  }
  a1[59] = 0;
  a1[60] = 0;
  *(a1 + 122) = 0;
  *(a1 + 502) = 0;
  *v6 = 0;
  Material::~Material(a1);
  ___ZdlPv(a1);
}
// D4C240: using guessed type void (__fastcall *off_D4C240[2])(CharacterMaterial *__hidden this);

//----- (0000000000355418) ----------------------------------------------------
void __fastcall CharacterMaterial::initializeReferences(__int64 a1)
{
  Material::initializeReferences(a1);
  CharacterMaterial::initShaderVersions(a1);
  if ( !*(a1 + 472) )
    *(a1 + 472) = *(a1 + 480);
}

//----- (000000000039BFE0) ----------------------------------------------------
__int64 __fastcall CharacterMaterial::getShader(__int64 a1)
{
  if ( !*(a1 + 344) )
    (*(*a1 + 344LL))(a1);
  CharacterMaterial::initShaderVersions(a1);
  return (*(**(a1 + 472) + 32LL))(*(a1 + 472));
}

//----- (00000000003FD2FC) ----------------------------------------------------
__int64 __fastcall CharacterMaterial::bindSceneUniforms(__int64 a1)
{
  return (*(**(a1 + 472) + 24LL))(*(a1 + 472));
}

//----- (00000000004736F8) ----------------------------------------------------
void __fastcall CharacterMaterial::~CharacterMaterial(__int64 a1)
{
  void *v1; // x20
  void *v2; // x8
  void *v4; // x21
  bool v5; // zf
  _QWORD *v6; // x20

  v1 = *(a1 + 480);
  v2 = *(a1 + 352);
  *a1 = off_D4C240;
  if ( v1 != v2 )
  {
    if ( v1 )
    {
      Shader3D::~Shader3D(v1);
      ___ZdlPv(v1);
      v1 = *(a1 + 352);
    }
    else
    {
      v1 = v2;
    }
    *(a1 + 480) = 0;
  }
  v4 = *(a1 + 496);
  v5 = v4 == v1;
  v6 = (a1 + 496);
  if ( !v5 )
  {
    if ( v4 )
    {
      Shader3D::~Shader3D(*(a1 + 496));
      ___ZdlPv(v4);
    }
    *v6 = 0;
  }
  *(a1 + 472) = 0;
  *(a1 + 480) = 0;
  *(a1 + 488) = 0;
  *(a1 + 502) = 0;
  *v6 = 0;
  Material::~Material(a1);
}
// D4C240: using guessed type void (__fastcall *off_D4C240[2])(CharacterMaterial *__hidden this);

//----- (0000000000583394) ----------------------------------------------------
__int64 __fastcall CharacterMaterial::bindModelUniforms(__int64 a1)
{
  return (*(**(a1 + 472) + 16LL))(*(a1 + 472));
}

//----- (00000000006FC8BC) ----------------------------------------------------
void __fastcall CharacterMaterial::setSkinData(__int64 a1, __int64 a2, char a3, _DWORD *a4)
{
  __int64 v6; // x1
  __int64 v8; // x23
  void *Name; // x0
  _DWORD v10[4]; // [xsp+8h] [xbp-C8h] BYREF
  _QWORD v11[2]; // [xsp+18h] [xbp-B8h] BYREF
  _BYTE v12[16]; // [xsp+28h] [xbp-A8h] BYREF
  _QWORD v13[2]; // [xsp+38h] [xbp-98h] BYREF
  _DWORD v14[4]; // [xsp+48h] [xbp-88h] BYREF
  _QWORD v15[2]; // [xsp+58h] [xbp-78h] BYREF
  _BYTE v16[16]; // [xsp+68h] [xbp-68h] BYREF
  _QWORD v17[3]; // [xsp+78h] [xbp-58h] BYREF

  v17[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( (a3 & 1) != 0 )
    v6 = a2 + 88;
  else
    v6 = a2 + 104;
  if ( (a3 & 1) != 0 )
    v8 = a2 + 120;
  else
    v8 = a2 + 136;
  String::String(v14, v6);
  Character3D::getPath(v14, v15);
  DownloadManager::getTextureFileName(v15, v16);
  operator+(v16, a4, v17);
  String::~String(v16);
  String::~String(v15);
  String::~String(v14);
  String::String(v10, v8);
  Character3D::getPath(v10, v11);
  DownloadManager::getTextureFileName(v11, v12);
  operator+(v12, a4, v13);
  String::~String(v12);
  String::~String(v11);
  String::~String(v10);
  if ( LODWORD(v17[0]) && *(a1 + 72) )
  {
    String::operator=(a1 + 72, v17);
    *(a1 + 360) = Material::getImage(a1, (a1 + 72));
  }
  if ( LODWORD(v13[0]) && *(a1 + 96) )
  {
    String::operator=(a1 + 96, v13);
    *(a1 + 368) = Material::getImage(a1, (a1 + 96));
  }
  Name = LogicData::getName(a2);
  if ( String::equals(Name, "PowerLevelerKnight") )
  {
    *(a1 + 328) |= 0x8000u;
    *(a1 + 312) = xmmword_B998F0;
  }
  String::~String(v13);
  String::~String(v17);
}
// B998F0: using guessed type __int128 xmmword_B998F0;
// 11F01F0: using guessed type __int64 DownloadManager::sm_pInstance;

//----- (00000000007DB528) ----------------------------------------------------
void __usercall CharacterMaterial::getShaderConfig(__int64 a1@<X0>, _QWORD *a2@<X8>)
{
  __int64 v4; // x8
  _DWORD *v5; // x8
  int v6[4]; // [xsp+8h] [xbp-78h] BYREF
  _DWORD v7[4]; // [xsp+18h] [xbp-68h] BYREF
  _DWORD v8[4]; // [xsp+28h] [xbp-58h] BYREF
  _DWORD v9[4]; // [xsp+38h] [xbp-48h] BYREF
  _QWORD v10[3]; // [xsp+48h] [xbp-38h] BYREF

  v10[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  CharacterMaterial::initShaderVersions(a1);
  v4 = *(a1 + 472);
  if ( v4 == *(a1 + 496) )
  {
    v5 = (a1 + 504);
    goto LABEL_5;
  }
  if ( v4 == *(a1 + 480) )
  {
    v5 = (a1 + 488);
LABEL_5:
    *(a1 + 328) = *v5;
  }
  String::String(v10);
  if ( String::equals(a1 + 72, a1 + 96) && (*(a1 + 328) & 0x80) != 0 )
  {
    String::String(v9, "#define COMBINE_DIFFUSE_AND_SPECULAR\n");
    String::operator+=(v10, v9);
    String::~String(v9);
  }
  if ( *(a1 + 508) )
  {
    String::String(v8, "#define APPLY_STENCIL_LAST\n");
    String::operator+=(v10, v8);
    String::~String(v8);
  }
  if ( *(a1 + 509) )
  {
    String::String(v7, "#define KEEP_STENCIL_OPACITY\n");
    String::operator+=(v10, v7);
    String::~String(v7);
  }
  Material::getShaderConfig(a1, v6);
  operator+(v6, v10, a2);
  String::~String(v6);
  String::~String(v10);
}

//----- (00000000008A6A98) ----------------------------------------------------
// Alternative name is '_ZN17CharacterMaterialC1Ev'
long double __fastcall CharacterMaterial::CharacterMaterial(__int64 a1)
{
  Material::Material(a1);
  *(a1 + 472) = 0;
  *(a1 + 480) = 0;
  *a1 = off_D4C240;
  *(a1 + 488) = 0;
  *(a1 + 496) = 0;
  *(a1 + 502) = 0;
  *(a1 + 144) = xmmword_B9A130;
  return *&xmmword_B9A130;
}
// B9A130: using guessed type __int128 xmmword_B9A130;
// D4C240: using guessed type void (__fastcall *off_D4C240[2])(CharacterMaterial *__hidden this);

//----- (000000000094A75C) ----------------------------------------------------
void __fastcall CharacterMaterial::initShaderVersions(__int64 a1)
{
  int v2; // w8
  __int64 v3; // x9
  int v4; // w22
  __int64 v5; // x9
  __int64 v6; // x20
  __int64 Shader; // x0
  int v8; // w8
  _QWORD v9[2]; // [xsp+8h] [xbp-78h] BYREF
  _DWORD v10[4]; // [xsp+18h] [xbp-68h] BYREF
  _DWORD v11[4]; // [xsp+28h] [xbp-58h] BYREF
  _DWORD v12[4]; // [xsp+38h] [xbp-48h] BYREF
  int v13[4]; // [xsp+48h] [xbp-38h] BYREF
  __int64 v14; // [xsp+58h] [xbp-28h]

  v14 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = *(a1 + 328);
  v3 = *(a1 + 496);
  v4 = v2 | 0x300;
  *(a1 + 328) = v2 | 0x300;
  if ( v3 )
  {
    if ( *(a1 + 480) )
      return;
  }
  else
  {
    v5 = *(a1 + 352);
    *(a1 + 504) = v4;
    *(a1 + 496) = v5;
    if ( *(a1 + 480) )
      return;
  }
  *(a1 + 328) = v2 & 0xFFFFFCFF;
  Material::getShaderConfig(a1, v13);
  if ( String::equals(a1 + 72, a1 + 96) && (*(a1 + 328) & 0x80) != 0 )
  {
    String::String(v12, "#define COMBINE_DIFFUSE_AND_SPECULAR\n");
    String::operator+=(v13, v12);
    String::~String(v12);
  }
  if ( *(a1 + 508) )
  {
    String::String(v11, "#define APPLY_STENCIL_LAST\n");
    String::operator+=(v13, v11);
    String::~String(v11);
  }
  if ( *(a1 + 509) )
  {
    String::String(v10, "#define KEEP_STENCIL_OPACITY\n");
    String::operator+=(v13, v10);
    String::~String(v10);
  }
  v6 = ___Znwm(0x90u);
  Shader3D::Shader3D(v6);
  *(a1 + 480) = v6;
  operator+(a1 + 24, v13, v9);
  Shader = Material::getShader(a1, v9);
  (*(*v6 + 40LL))(v6, Shader, a1);
  String::~String(v9);
  v8 = *(a1 + 328);
  *(a1 + 328) = v4;
  *(a1 + 488) = v8;
  String::~String(v13);
}
