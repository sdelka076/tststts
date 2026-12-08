//
// Group: Material
// Total functions: 46
//

//----- (00000000001BF99C) ----------------------------------------------------
__int64 __fastcall Material::getDiffuseTex(__int64 a1)
{
  if ( !*(a1 + 344) )
    (*(*a1 + 344LL))(a1);
  return *(a1 + 360);
}

//----- (0000000000228824) ----------------------------------------------------
__int64 __fastcall Material::bindModelUniforms(__int64 a1)
{
  return (*(**(a1 + 352) + 16LL))(*(a1 + 352));
}

//----- (000000000026EF08) ----------------------------------------------------
__int64 __fastcall Material::getColorizeTex(__int64 a1)
{
  if ( !*(a1 + 344) )
    (*(*a1 + 344LL))(a1);
  return *(a1 + 392);
}

//----- (0000000000270F84) ----------------------------------------------------
__int64 __fastcall Material::getNormalTex(__int64 a1)
{
  if ( !*(a1 + 344) )
    (*(*a1 + 344LL))(a1);
  return *(a1 + 384);
}

//----- (00000000003ED414) ----------------------------------------------------
void __fastcall Material::read(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int U32; // w0
  _QWORD v7[2]; // [xsp+0h] [xbp-110h] BYREF
  int v8[4]; // [xsp+10h] [xbp-100h] BYREF
  int v9[4]; // [xsp+20h] [xbp-F0h] BYREF
  int v10[4]; // [xsp+30h] [xbp-E0h] BYREF
  int v11[4]; // [xsp+40h] [xbp-D0h] BYREF
  int v12[4]; // [xsp+50h] [xbp-C0h] BYREF
  int v13[4]; // [xsp+60h] [xbp-B0h] BYREF
  int v14[4]; // [xsp+70h] [xbp-A0h] BYREF
  int v15[4]; // [xsp+80h] [xbp-90h] BYREF
  int v16[4]; // [xsp+90h] [xbp-80h] BYREF
  int v17[4]; // [xsp+A0h] [xbp-70h] BYREF
  int v18[4]; // [xsp+B0h] [xbp-60h] BYREF
  int v19[4]; // [xsp+C0h] [xbp-50h] BYREF
  int v20[4]; // [xsp+D0h] [xbp-40h] BYREF

  *(a1 + 336) = a2;
  SCWFileInput::readUTF(a3, v20);
  String::operator=((a1 + 8), v20);
  String::~String(v20);
  SCWFileInput::readUTF(a3, v19);
  String::operator=((a1 + 24), v19);
  String::~String(v19);
  *(a1 + 56) = SCWFileInput::readU8(a3);
  *(a1 + 60) = SCWFileInput::readU8(a3);
  *(a1 + 64) = SCWFileInput::readU32(a3);
  if ( SCWFileInput::readU8(a3) == 1 )
  {
    SCWFileInput::readUTF(a3, v18);
    String::operator=((a1 + 72), v18);
    String::~String(v18);
    SCWFile::addFileReference(a2, (a1 + 72));
  }
  else
  {
    *(a1 + 68) = SCWFileInput::readU32(a3);
  }
  if ( SCWFileInput::readU8(a3) == 1 )
  {
    SCWFileInput::readUTF(a3, v17);
    String::operator=((a1 + 96), v17);
    String::~String(v17);
    SCWFile::addFileReference(a2, (a1 + 96));
  }
  else
  {
    *(a1 + 88) = SCWFileInput::readU32(a3);
  }
  SCWFileInput::readUTF(a3, v16);
  String::operator=((a1 + 112), v16);
  String::~String(v16);
  SCWFileInput::readUTF(a3, v15);
  String::operator=((a1 + 128), v15);
  String::~String(v15);
  if ( SCWFileInput::readU8(a3) == 1 )
  {
    SCWFileInput::readUTF(a3, v14);
    String::operator=((a1 + 168), v14);
    String::~String(v14);
    SCWFile::addFileReference(a2, (a1 + 168));
  }
  else
  {
    *(a1 + 160) = SCWFileInput::readU32(a3);
  }
  if ( SCWFileInput::readU8(a3) == 1 )
  {
    SCWFileInput::readUTF(a3, v13);
    String::operator=((a1 + 192), v13);
    String::~String(v13);
    SCWFile::addFileReference(a2, (a1 + 192));
  }
  else
  {
    *(a1 + 184) = SCWFileInput::readU32(a3);
  }
  SCWFileInput::readUTF(a3, v12);
  String::operator=((a1 + 208), v12);
  String::~String(v12);
  SCWFile::addFileReference(a2, (a1 + 208));
  *(a1 + 224) = SCWFileInput::readFloat(a3);
  *(a1 + 228) = SCWFileInput::readFloat(a3);
  SCWFileInput::readUTF(a3, v11);
  String::operator=((a1 + 232), v11);
  String::~String(v11);
  SCWFile::addFileReference(a2, (a1 + 232));
  SCWFileInput::readUTF(a3, v10);
  String::operator=((a1 + 264), v10);
  String::~String(v10);
  SCWFile::addFileReference(a2, (a1 + 264));
  if ( *(a2 + 16) >= 2 )
  {
    SCWFileInput::readUTF(a3, v9);
    String::operator=((a1 + 280), v9);
    String::~String(v9);
    SCWFile::addFileReference(a2, (a1 + 280));
  }
  U32 = SCWFileInput::readU32(a3);
  *(a1 + 328) = U32;
  if ( (U32 & 0x8000) != 0 )
  {
    *(a1 + 312) = SCWFileInput::readFloat(a3);
    *(a1 + 316) = SCWFileInput::readFloat(a3);
    *(a1 + 320) = SCWFileInput::readFloat(a3);
    *(a1 + 324) = SCWFileInput::readFloat(a3);
  }
  if ( *(a1 + 24) )
  {
    (*(*a1 + 280LL))(v7, a1);
    operator+(a1 + 24, v7, v8);
    String::operator=((a1 + 40), v8);
    String::~String(v8);
    String::~String(v7);
    SCWFile::addFileReference(a2, (a1 + 40));
  }
}

//----- (00000000003FC248) ----------------------------------------------------
__int64 __fastcall Material::getLightmapSpecularTex(__int64 a1)
{
  if ( !*(a1 + 344) )
    (*(*a1 + 344LL))(a1);
  return *(a1 + 432);
}

//----- (0000000000426250) ----------------------------------------------------
// Alternative name is '_ZN8MaterialC1EP7SCWFile'
void __fastcall Material::Material(_QWORD *a1, __int64 a2)
{
  *a1 = off_D6A048;
  String::String(a1 + 1);
  String::String(a1 + 3);
  String::String(a1 + 5);
  String::String(a1 + 9);
  String::String(a1 + 12);
  String::String(a1 + 14);
  String::String(a1 + 16);
  String::String(a1 + 21);
  String::String(a1 + 24);
  String::String(a1 + 26);
  String::String(a1 + 29);
  String::String(a1 + 31);
  String::String(a1 + 33);
  String::String(a1 + 35);
  String::String(a1 + 37);
  a1[57] = 0;
  a1[58] = 0;
  Material::initializeMembers(a1);
  a1[42] = a2;
}
// D6A048: using guessed type void (__fastcall *off_D6A048[2])(Material *__hidden this);

//----- (0000000000435694) ----------------------------------------------------
__int64 __fastcall Material::bindSceneUniforms(__int64 a1)
{
  return (*(**(a1 + 352) + 24LL))(*(a1 + 352));
}

//----- (000000000043FCAC) ----------------------------------------------------
__int64 __fastcall Material::getBakedLightmapTex(__int64 a1)
{
  if ( !*(a1 + 344) )
    (*(*a1 + 344LL))(a1);
  return *(a1 + 440);
}

//----- (00000000004678A8) ----------------------------------------------------
__int64 __fastcall Material::getLightmapAmbientTex(__int64 a1)
{
  if ( !*(a1 + 344) )
    (*(*a1 + 344LL))(a1);
  return *(a1 + 424);
}

//----- (0000000000492044) ----------------------------------------------------
void __fastcall Material::~Material(void *a1)
{
  Material::~Material(a1);
  ___ZdlPv(a1);
}

//----- (00000000005760D4) ----------------------------------------------------
__int64 __fastcall Material::initializeReferences(__int64 a1)
{
  const char *v2; // x0
  __int64 Shader; // x0
  __int64 Image; // x0
  int v5; // w8
  __int64 v6; // x0
  int v7; // w8
  __int64 v8; // x0
  int v9; // w8
  __int64 v10; // x0
  int v11; // w8
  __int64 v12; // x0
  int v13; // w8
  __int64 v14; // x0
  int v15; // w8
  __int64 v16; // x0
  int v17; // w8
  __int64 v18; // x0
  int v19; // w8
  __int64 v20; // x0
  int v21; // w8
  __int64 v22; // x0
  int v23; // w8
  __int64 result; // x0
  int v25; // w8

  if ( *(a1 + 40) )
  {
    Material::checkResourceLoading(a1, a1 + 40);
    if ( *(a1 + 44) >= 8 )
      v2 = *(a1 + 48);
    else
      v2 = (a1 + 48);
    Shader = ResourceManager::getShader(v2);
    (*(*a1 + 56LL))(a1, Shader);
  }
  if ( *(a1 + 72) && !String::equals(a1 + 72, ".") )
    Image = Material::getImage(a1, (a1 + 72));
  else
    Image = 0;
  v5 = *(a1 + 96);
  *(a1 + 360) = Image;
  if ( v5 && !String::equals(a1 + 96, ".") )
    v6 = Material::getImage(a1, (a1 + 96));
  else
    v6 = 0;
  v7 = *(a1 + 112);
  *(a1 + 368) = v6;
  if ( v7 && !String::equals(a1 + 112, ".") )
    v8 = Material::getImage(a1, (a1 + 112));
  else
    v8 = 0;
  v9 = *(a1 + 128);
  *(a1 + 376) = v8;
  if ( v9 && !String::equals(a1 + 128, ".") )
    v10 = Material::getImage(a1, (a1 + 128));
  else
    v10 = 0;
  v11 = *(a1 + 168);
  *(a1 + 384) = v10;
  if ( v11 && !String::equals(a1 + 168, ".") )
    v12 = Material::getImage(a1, (a1 + 168));
  else
    v12 = 0;
  v13 = *(a1 + 192);
  *(a1 + 392) = v12;
  if ( v13 && !String::equals(a1 + 192, ".") )
    v14 = Material::getImage(a1, (a1 + 192));
  else
    v14 = 0;
  v15 = *(a1 + 208);
  *(a1 + 400) = v14;
  if ( v15 && !String::equals(a1 + 208, ".") )
    v16 = Material::getImage(a1, (a1 + 208));
  else
    v16 = 0;
  v17 = *(a1 + 232);
  *(a1 + 408) = v16;
  if ( v17 && !String::equals(a1 + 232, ".") )
    v18 = Material::getImage(a1, (a1 + 232));
  else
    v18 = 0;
  v19 = *(a1 + 248);
  *(a1 + 416) = v18;
  if ( v19 && !String::equals(a1 + 248, ".") )
    v20 = Material::getImage(a1, (a1 + 248));
  else
    v20 = 0;
  v21 = *(a1 + 264);
  *(a1 + 424) = v20;
  if ( v21 && !String::equals(a1 + 264, ".") )
    v22 = Material::getImage(a1, (a1 + 264));
  else
    v22 = 0;
  v23 = *(a1 + 280);
  *(a1 + 432) = v22;
  if ( v23 && !String::equals(a1 + 280, ".") )
    result = Material::getImage(a1, (a1 + 280));
  else
    result = 0;
  v25 = *(a1 + 296);
  *(a1 + 440) = result;
  if ( v25 )
  {
    result = String::equals(a1 + 296, ".");
    if ( (result & 1) == 0 )
    {
      result = Material::getImage(a1, (a1 + 296));
      *(a1 + 448) = result;
    }
  }
  *(a1 + 344) = 1;
  return result;
}

//----- (0000000000582A1C) ----------------------------------------------------
__int64 __fastcall Material::getLightmapDiffuseTex(__int64 a1)
{
  if ( !*(a1 + 344) )
    (*(*a1 + 344LL))(a1);
  return *(a1 + 416);
}

//----- (000000000058E84C) ----------------------------------------------------
// Alternative name is '_ZN8MaterialD1Ev'
void __fastcall Material::~Material(__int64 a1)
{
  int v1; // w8
  _QWORD *v3; // x21
  __int64 i; // x22
  void *v5; // x20
  void *v6; // x0
  void *v7; // x0

  v1 = *(a1 + 468);
  v3 = (a1 + 456);
  *a1 = off_D6A048;
  if ( v1 >= 1 )
  {
    for ( i = 0; i < v1; ++i )
    {
      v5 = *(*v3 + 8 * i);
      if ( v5 )
      {
        MovieClipTexture::~MovieClipTexture(*(*v3 + 8 * i));
        ___ZdlPv(v5);
        v1 = *(a1 + 468);
      }
    }
  }
  v6 = *(a1 + 352);
  if ( v6 )
    ___ZdlPv(v6);
  *(a1 + 352) = 0;
  Material::initializeMembers(a1);
  v7 = *(a1 + 456);
  if ( v7 )
    ___ZdaPv(v7);
  *v3 = 0;
  v3[1] = 0;
  String::~String(a1 + 296);
  String::~String(a1 + 280);
  String::~String(a1 + 264);
  String::~String(a1 + 248);
  String::~String(a1 + 232);
  String::~String(a1 + 208);
  String::~String(a1 + 192);
  String::~String(a1 + 168);
  String::~String(a1 + 128);
  String::~String(a1 + 112);
  String::~String(a1 + 96);
  String::~String(a1 + 72);
  String::~String(a1 + 40);
  String::~String(a1 + 24);
  String::~String(a1 + 8);
}
// D6A048: using guessed type void (__fastcall *off_D6A048[2])(Material *__hidden this);

//----- (00000000005942D8) ----------------------------------------------------
__int64 __fastcall Material::copy(__int64 a1, __int64 a2)
{
  Material::initializeMembers(a1);
  *(a1 + 336) = *(a2 + 336);
  String::operator=(a1 + 24, a2 + 24);
  *(a1 + 56) = *(a2 + 56);
  *(a1 + 64) = *(a2 + 64);
  String::operator=(a1 + 72, a2 + 72);
  *(a1 + 68) = *(a2 + 68);
  String::operator=(a1 + 96, a2 + 96);
  *(a1 + 88) = *(a2 + 88);
  String::operator=(a1 + 112, a2 + 112);
  *(a1 + 144) = *(a2 + 144);
  *(a1 + 148) = *(a2 + 148);
  *(a1 + 152) = *(a2 + 152);
  *(a1 + 156) = *(a2 + 156);
  String::operator=(a1 + 128, a2 + 128);
  String::operator=(a1 + 168, a2 + 168);
  *(a1 + 160) = *(a2 + 160);
  String::operator=(a1 + 192, a2 + 192);
  *(a1 + 184) = *(a2 + 184);
  String::operator=(a1 + 208, a2 + 208);
  *(a1 + 224) = *(a2 + 224);
  String::operator=(a1 + 232, a2 + 232);
  String::operator=(a1 + 248, a2 + 248);
  String::operator=(a1 + 264, a2 + 264);
  String::operator=(a1 + 280, a2 + 280);
  *(a1 + 312) = *(a2 + 312);
  *(a1 + 316) = *(a2 + 316);
  *(a1 + 320) = *(a2 + 320);
  *(a1 + 324) = *(a2 + 324);
  return String::operator=(a1 + 40, a2 + 40);
}

//----- (0000000000597FF0) ----------------------------------------------------
__int64 __fastcall Material::getShader(__int64 a1)
{
  if ( !*(a1 + 344) )
    (*(*a1 + 344LL))(a1);
  return (*(**(a1 + 352) + 32LL))(*(a1 + 352));
}

//----- (00000000005C3DE8) ----------------------------------------------------
__int64 __fastcall Material::setShaderConfig(__int64 result, int a2)
{
  *(result + 328) = a2;
  return result;
}

//----- (000000000060EC00) ----------------------------------------------------
void __fastcall Material::checkResourceLoading(__int64 a1, __int64 a2)
{
  char *v3; // x8
  char *v4; // x19
  char *v5; // t1
  char *v6; // x1
  __int64 Instance; // x0
  __int128 v8; // [xsp+0h] [xbp-40h] BYREF
  void *v9; // [xsp+10h] [xbp-30h]
  __int128 v10; // [xsp+18h] [xbp-28h]
  char v11; // [xsp+28h] [xbp-18h]

  if ( !ResourceManager::isResourceLoadingOrLoaded(a2) )
  {
    v9 = 0;
    v8 = 0u;
    *&v10 = -1;
    *(&v10 + 1) = -1;
    v11 = 0;
    v5 = *(a2 + 8);
    v4 = (a2 + 8);
    v3 = v5;
    if ( *(v4 - 1) >= 8 )
      v6 = v3;
    else
      v6 = v4;
    std::string::assign(&v8, v6);
    v10 = xmmword_B9A2F0;
    Instance = scMultithreadedLoadingManager::getInstance();
    if ( scMultithreadedLoadingManager::isMainThread(Instance) )
    {
      ResourceManager::startLoadingFile(&v8);
      ResourceManager::loadQueuedResources();
      if ( (v8 & 1) == 0 )
        return;
    }
    else
    {
      ResourceManager::loadImmediate(&v8);
      if ( (v8 & 1) == 0 )
        return;
    }
    ___ZdlPv(v9);
  }
}
// B9A2F0: using guessed type __int128 xmmword_B9A2F0;

//----- (000000000065C228) ----------------------------------------------------
__int64 __fastcall Material::getGradingTex(__int64 a1)
{
  if ( !*(a1 + 344) )
    (*(*a1 + 344LL))(a1);
  return *(a1 + 448);
}

//----- (000000000065C284) ----------------------------------------------------
bool __fastcall Material::isOpaque(__int64 a1)
{
  return (*(a1 + 56) & 7) == 4;
}

//----- (00000000006AEF68) ----------------------------------------------------
__int64 __fastcall Material::getEmissionTex(__int64 a1)
{
  if ( !*(a1 + 344) )
    (*(*a1 + 344LL))(a1);
  return *(a1 + 400);
}

//----- (00000000006DAD04) ----------------------------------------------------
__int64 __fastcall Material::getShader(__int64 a1, __int64 a2)
{
  const char *v3; // x8
  const char *v4; // x19
  const char *v5; // t1
  const char *v6; // x0

  Material::checkResourceLoading(a1, a2);
  v5 = *(a2 + 8);
  v4 = (a2 + 8);
  v3 = v5;
  if ( *(v4 - 1) >= 8 )
    v6 = v3;
  else
    v6 = v4;
  return ResourceManager::getShader(v6);
}

//----- (00000000007423E8) ----------------------------------------------------
__int64 __fastcall Material::getImage(__int64 a1, _DWORD *a2)
{
  __int64 v4; // x0
  __int64 v5; // x22
  __int64 v6; // x20
  int v7; // w22
  int v8; // w23
  __int64 v9; // x0
  unsigned __int64 v10; // x0
  __int64 *v11; // x8
  __int64 v12; // x9
  unsigned __int64 v13; // x21
  __int64 v14; // x11
  int v15; // w9
  _QWORD *v16; // x10
  __int64 v18; // x9
  bool v19; // cc
  __int64 v20; // x10
  _OWORD *v21; // x14
  __int64 *v22; // x13
  __int128 *v23; // x8
  __int64 v24; // x15
  __int128 v25; // q0
  __int128 v26; // q1
  __int64 v27; // t1
  __int64 v28; // x8

  v4 = String::indexOf(a2, ".sc#");
  if ( v4 == -1 )
  {
    Material::checkResourceLoading(v4, a2);
    return ResourceManager::getImage(a2);
  }
  if ( *(a1 + 468) >= 1 )
  {
    v5 = 0;
    do
    {
      v6 = *(*(a1 + 456) + 8 * v5);
      if ( String::equals(v6, a2) )
        return *(v6 + 56);
    }
    while ( ++v5 < *(a1 + 468) );
  }
  v6 = ___Znwm(0x58u);
  MovieClipTexture::MovieClipTexture(v6, a2);
  v7 = *(a1 + 468);
  if ( v7 == *(a1 + 464) )
  {
    v8 = 2 * v7 ? 2 * v7 : 5;
    if ( v7 < v8 )
    {
      if ( v8 >> 61 )
        v9 = -1;
      else
        v9 = 8LL * v8;
      v10 = ___Znam(v9);
      v11 = *(a1 + 456);
      v12 = (v7 - 1);
      v13 = v10;
      if ( v7 < 1 )
        goto LABEL_25;
      v14 = v12 + 1;
      if ( (v12 + 1) >= 4 )
      {
        v18 = 8 * v12 + 8;
        if ( v10 >= v11 + v18 || (v19 = v10 + v18 > v11, v15 = v7, v16 = v10, !v19) )
        {
          v20 = v14 & 0x1FFFFFFFCLL;
          v21 = (v10 + 16);
          v15 = v7 - (v14 & 0xFFFFFFFC);
          v22 = &v11[v20];
          v16 = (v10 + v20 * 8);
          v23 = (v11 + 2);
          v24 = v14 & 0x1FFFFFFFCLL;
          do
          {
            v25 = *(v23 - 1);
            v26 = *v23;
            v24 -= 4;
            v23 += 2;
            *(v21 - 1) = v25;
            *v21 = v26;
            v21 += 2;
          }
          while ( v24 );
          v11 = v22;
          if ( v14 == (v14 & 0x1FFFFFFFCLL) )
            goto LABEL_24;
        }
      }
      else
      {
        v15 = v7;
        v16 = v10;
      }
      do
      {
        v27 = *v11++;
        --v15;
        *v16++ = v27;
      }
      while ( v15 > 0 );
LABEL_24:
      v11 = *(a1 + 456);
LABEL_25:
      if ( v11 )
      {
        ___ZdaPv(v11);
        v7 = *(a1 + 468);
      }
      *(a1 + 456) = v13;
      *(a1 + 464) = v8;
    }
  }
  v28 = *(a1 + 456);
  *(a1 + 468) = v7 + 1;
  *(v28 + 8LL * v7) = v6;
  return *(v6 + 56);
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000007470D4) ----------------------------------------------------
__int64 __fastcall Material::getOpacityTex(__int64 a1)
{
  if ( !*(a1 + 344) )
    (*(*a1 + 344LL))(a1);
  return *(a1 + 408);
}

//----- (0000000000860134) ----------------------------------------------------
// Alternative name is '_ZN8MaterialC1EP7SCWFileRKS_RK6String'
void __fastcall Material::Material(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // x23
  long double v9; // q0

  v4 = (a1 + 1);
  *a1 = off_D6A048;
  String::String(a1 + 1);
  String::String(a1 + 3);
  String::String(a1 + 5);
  String::String(a1 + 9);
  String::String(a1 + 12);
  String::String(a1 + 14);
  String::String(a1 + 16);
  String::String(a1 + 21);
  String::String(a1 + 24);
  String::String(a1 + 26);
  String::String(a1 + 29);
  String::String(a1 + 31);
  String::String(a1 + 33);
  String::String(a1 + 35);
  String::String(a1 + 37);
  a1[57] = 0;
  a1[58] = 0;
  v9 = Material::initializeMembers(a1);
  (*(*a1 + 16LL))(a1, a3, v9);
  String::operator=(v4, a4);
  a1[42] = a2;
  if ( a2 )
    SCWFile::addMaterial(a2, a1);
}
// D6A048: using guessed type void (__fastcall *off_D6A048[2])(Material *__hidden this);

//----- (0000000000892544) ----------------------------------------------------
__int64 __fastcall Material::setShader(__int64 a1, __int64 a2)
{
  __int64 v3; // x0

  v3 = *(a1 + 352);
  if ( !v3 )
  {
    v3 = ___Znwm(0x90u);
    *(v3 + 136) = 0;
    *v3 = off_D5D4F8;
    *(v3 + 8) = 0u;
    *(v3 + 24) = 0u;
    *(v3 + 40) = 0u;
    *(v3 + 56) = 0u;
    *(v3 + 68) = 0u;
    *(v3 + 88) = 0u;
    *(v3 + 104) = 0u;
    *(v3 + 120) = 0u;
    *(a1 + 352) = v3;
  }
  return (*(*v3 + 40LL))(v3, a2, a1);
}
// D5D4F8: using guessed type __int64 (__fastcall *off_D5D4F8[4])();

//----- (000000000089BE4C) ----------------------------------------------------
__int64 __fastcall Material::getStencilTex(__int64 a1)
{
  if ( !*(a1 + 344) )
    (*(*a1 + 344LL))(a1);
  return *(a1 + 376);
}

//----- (00000000008C0CF0) ----------------------------------------------------
// Alternative name is '_ZN8MaterialC1Ev'
long double __fastcall Material::Material(_QWORD *a1)
{
  *a1 = off_D6A048;
  String::String(a1 + 1);
  String::String(a1 + 3);
  String::String(a1 + 5);
  String::String(a1 + 9);
  String::String(a1 + 12);
  String::String(a1 + 14);
  String::String(a1 + 16);
  String::String(a1 + 21);
  String::String(a1 + 24);
  String::String(a1 + 26);
  String::String(a1 + 29);
  String::String(a1 + 31);
  String::String(a1 + 33);
  String::String(a1 + 35);
  String::String(a1 + 37);
  a1[57] = 0;
  a1[58] = 0;
  return Material::initializeMembers(a1);
}
// D6A048: using guessed type void (__fastcall *off_D6A048[2])(Material *__hidden this);

//----- (0000000000907D84) ----------------------------------------------------
void __usercall Material::getShaderConfig(__int64 a1@<X0>, int *a2@<X8>)
{
  int v4; // w8
  int v5; // w8
  _BYTE *v6; // x21
  char *v7; // x1
  _BYTE *v8; // x0
  _BYTE *v9; // x21
  char *v10; // x1
  _BYTE *v11; // x0
  _BYTE *v12; // x21
  char *v13; // x1
  _BYTE *v14; // x0
  _BYTE *v15; // x21
  char *v16; // x1
  _BYTE *v17; // x0
  _BYTE *v18; // x21
  char *v19; // x1
  _BYTE *v20; // x0
  int v21; // w8
  _DWORD v22[4]; // [xsp+0h] [xbp-220h] BYREF
  _DWORD v23[4]; // [xsp+10h] [xbp-210h] BYREF
  _DWORD v24[4]; // [xsp+20h] [xbp-200h] BYREF
  _DWORD v25[4]; // [xsp+30h] [xbp-1F0h] BYREF
  _DWORD v26[4]; // [xsp+40h] [xbp-1E0h] BYREF
  _DWORD v27[4]; // [xsp+50h] [xbp-1D0h] BYREF
  _DWORD v28[4]; // [xsp+60h] [xbp-1C0h] BYREF
  _DWORD v29[4]; // [xsp+70h] [xbp-1B0h] BYREF
  _DWORD v30[4]; // [xsp+80h] [xbp-1A0h] BYREF
  _DWORD v31[4]; // [xsp+90h] [xbp-190h] BYREF
  _DWORD v32[4]; // [xsp+A0h] [xbp-180h] BYREF
  _DWORD v33[4]; // [xsp+B0h] [xbp-170h] BYREF
  _DWORD v34[4]; // [xsp+C0h] [xbp-160h] BYREF
  _DWORD v35[4]; // [xsp+D0h] [xbp-150h] BYREF
  _BYTE v36[16]; // [xsp+E0h] [xbp-140h] BYREF
  _BYTE v37[16]; // [xsp+F0h] [xbp-130h] BYREF
  _DWORD v38[4]; // [xsp+100h] [xbp-120h] BYREF
  _BYTE v39[16]; // [xsp+110h] [xbp-110h] BYREF
  _BYTE v40[16]; // [xsp+120h] [xbp-100h] BYREF
  _DWORD v41[4]; // [xsp+130h] [xbp-F0h] BYREF
  _BYTE v42[16]; // [xsp+140h] [xbp-E0h] BYREF
  _BYTE v43[16]; // [xsp+150h] [xbp-D0h] BYREF
  _DWORD v44[4]; // [xsp+160h] [xbp-C0h] BYREF
  _DWORD v45[4]; // [xsp+170h] [xbp-B0h] BYREF
  _BYTE v46[16]; // [xsp+180h] [xbp-A0h] BYREF
  _BYTE v47[16]; // [xsp+190h] [xbp-90h] BYREF
  _DWORD v48[4]; // [xsp+1A0h] [xbp-80h] BYREF
  _BYTE v49[16]; // [xsp+1B0h] [xbp-70h] BYREF
  _BYTE v50[16]; // [xsp+1C0h] [xbp-60h] BYREF
  _BYTE v51[16]; // [xsp+1D0h] [xbp-50h] BYREF
  _DWORD v52[4]; // [xsp+1E0h] [xbp-40h] BYREF
  _DWORD v53[4]; // [xsp+1F0h] [xbp-30h] BYREF

  String::String(a2, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13142);
  v4 = *(a1 + 328);
  if ( (v4 & 1) != 0 )
  {
    String::String(v53, "#define AMBIENT\n");
    String::operator+=(a2, v53);
    String::~String(v53);
    if ( (*(a1 + 328) & 2) == 0 )
    {
LABEL_3:
      if ( (*(a1 + 328) & 0x80) == 0 )
        goto LABEL_4;
      goto LABEL_17;
    }
  }
  else if ( (v4 & 2) == 0 )
  {
    goto LABEL_3;
  }
  String::String(v52, "#define DIFFUSE\n");
  String::operator+=(a2, v52);
  String::~String(v52);
  if ( *(a1 + 72) )
  {
    v6 = v51;
    v7 = "#define DIFFUSE_TEX\n";
    v8 = v51;
  }
  else if ( (*(a1 + 329) & 0x20) != 0 )
  {
    v6 = v50;
    v7 = "#define VERTEX_COLOR\n";
    v8 = v50;
  }
  else
  {
    v6 = v49;
    v7 = "#define DIFFUSE_COLOR\n";
    v8 = v49;
  }
  String::String(v8, v7);
  String::operator+=(a2, v6);
  String::~String(v6);
  if ( (*(a1 + 328) & 0x80) == 0 )
  {
LABEL_4:
    v5 = *(a1 + 328);
    if ( (v5 & 4) == 0 )
      goto LABEL_5;
    goto LABEL_21;
  }
LABEL_17:
  String::String(v48, "#define SPECULAR\n");
  String::operator+=(a2, v48);
  String::~String(v48);
  if ( *(a1 + 96) )
  {
    v9 = v47;
    v10 = "#define SPECULAR_TEX\n";
    v11 = v47;
  }
  else
  {
    v9 = v46;
    v10 = "#define SPECULAR_COLOR\n";
    v11 = v46;
  }
  String::String(v11, v10);
  String::operator+=(a2, v9);
  String::~String(v9);
  v5 = *(a1 + 328);
  if ( (v5 & 4) == 0 )
  {
LABEL_5:
    if ( (v5 & 8) == 0 )
      goto LABEL_6;
    goto LABEL_22;
  }
LABEL_21:
  String::String(v45, "#define STENCIL\n");
  String::operator+=(a2, v45);
  String::~String(v45);
  if ( (*(a1 + 328) & 8) == 0 )
  {
LABEL_6:
    if ( (*(a1 + 328) & 0x10) == 0 )
      goto LABEL_7;
    goto LABEL_26;
  }
LABEL_22:
  String::String(v44, "#define COLORIZE\n");
  String::operator+=(a2, v44);
  String::~String(v44);
  if ( *(a1 + 168) )
  {
    v12 = v43;
    v13 = "#define COLORIZE_TEX\n";
    v14 = v43;
  }
  else
  {
    v12 = v42;
    v13 = "#define COLORIZE_COLOR\n";
    v14 = v42;
  }
  String::String(v14, v13);
  String::operator+=(a2, v12);
  String::~String(v12);
  if ( (*(a1 + 328) & 0x10) == 0 )
  {
LABEL_7:
    if ( (*(a1 + 328) & 0x20) == 0 )
      goto LABEL_8;
LABEL_30:
    String::String(v38, "#define OPACITY\n");
    String::operator+=(a2, v38);
    String::~String(v38);
    if ( *(a1 + 208) )
    {
      v18 = v37;
      v19 = "#define OPACITY_TEX\n";
      v20 = v37;
    }
    else
    {
      v18 = v36;
      v19 = "#define OPACITY_VALUE\n";
      v20 = v36;
    }
    String::String(v20, v19);
    String::operator+=(a2, v18);
    String::~String(v18);
    if ( (*(a1 + 328) & 0x40) == 0 )
      goto LABEL_40;
    goto LABEL_34;
  }
LABEL_26:
  String::String(v41, "#define EMISSION\n");
  String::operator+=(a2, v41);
  String::~String(v41);
  if ( *(a1 + 192) )
  {
    v15 = v40;
    v16 = "#define EMISSION_TEX\n";
    v17 = v40;
  }
  else
  {
    v15 = v39;
    v16 = "#define EMISSION_COLOR\n";
    v17 = v39;
  }
  String::String(v17, v16);
  String::operator+=(a2, v15);
  String::~String(v15);
  if ( (*(a1 + 328) & 0x20) != 0 )
    goto LABEL_30;
LABEL_8:
  if ( (*(a1 + 328) & 0x40) == 0 )
    goto LABEL_40;
LABEL_34:
  String::String(v35, "#define LIGHTMAP\n");
  String::operator+=(a2, v35);
  String::~String(v35);
  if ( *(a1 + 232) )
  {
    String::String(v34, "#define LIGHTMAP_DIFFUSE\n");
    String::operator+=(a2, v34);
    String::~String(v34);
  }
  if ( *(a1 + 248) )
  {
    String::String(v33, "#define LIGHTMAP_AMBIENT\n");
    String::operator+=(a2, v33);
    String::~String(v33);
  }
  if ( *(a1 + 264) )
  {
    String::String(v32, "#define LIGHTMAP_SPECULAR\n");
    String::operator+=(a2, v32);
    String::~String(v32);
  }
LABEL_40:
  v21 = *(a1 + 328);
  if ( (v21 & 0x4000) != 0 )
  {
    String::String(v31, "#define BAKED_LIGHTMAP\n");
    String::operator+=(a2, v31);
    String::~String(v31);
    v21 = *(a1 + 328);
    if ( (v21 & 0x100) == 0 )
    {
LABEL_42:
      if ( (v21 & 0x200) == 0 )
        goto LABEL_43;
      goto LABEL_55;
    }
  }
  else if ( (v21 & 0x100) == 0 )
  {
    goto LABEL_42;
  }
  String::String(v30, "#define COLORTRANSFORM_MUL\n");
  String::operator+=(a2, v30);
  String::~String(v30);
  v21 = *(a1 + 328);
  if ( (v21 & 0x200) == 0 )
  {
LABEL_43:
    if ( (v21 & 0x800) == 0 )
      goto LABEL_44;
    goto LABEL_56;
  }
LABEL_55:
  String::String(v29, "#define COLORTRANSFORM_ADD\n");
  String::operator+=(a2, v29);
  String::~String(v29);
  v21 = *(a1 + 328);
  if ( (v21 & 0x800) == 0 )
  {
LABEL_44:
    if ( (v21 & 0x400) == 0 )
      goto LABEL_45;
    goto LABEL_57;
  }
LABEL_56:
  String::String(v28, "#define CUTOUT\n");
  String::operator+=(a2, v28);
  String::~String(v28);
  v21 = *(a1 + 328);
  if ( (v21 & 0x400) == 0 )
  {
LABEL_45:
    if ( (v21 & 0x1000) == 0 )
      goto LABEL_46;
    goto LABEL_58;
  }
LABEL_57:
  String::String(v27, "#define SHADOWMAP\n");
  String::operator+=(a2, v27);
  String::~String(v27);
  v21 = *(a1 + 328);
  if ( (v21 & 0x1000) == 0 )
  {
LABEL_46:
    if ( (v21 & 0x8000) == 0 )
      goto LABEL_47;
    goto LABEL_59;
  }
LABEL_58:
  String::String(v26, "#define NORMAL\n");
  String::operator+=(a2, v26);
  String::~String(v26);
  v21 = *(a1 + 328);
  if ( (v21 & 0x8000) == 0 )
  {
LABEL_47:
    if ( (v21 & 0x10000) == 0 )
      goto LABEL_48;
    goto LABEL_60;
  }
LABEL_59:
  String::String(v25, "#define CLIP_PLANE\n");
  String::operator+=(a2, v25);
  String::~String(v25);
  v21 = *(a1 + 328);
  if ( (v21 & 0x10000) == 0 )
  {
LABEL_48:
    if ( (v21 & 0x20000) == 0 )
      goto LABEL_50;
    goto LABEL_49;
  }
LABEL_60:
  String::String(v24, "#define COLOR_GRADING\n");
  String::operator+=(a2, v24);
  String::~String(v24);
  if ( (*(a1 + 328) & 0x20000) != 0 )
  {
LABEL_49:
    String::String(v23, "#define SSS\n");
    String::operator+=(a2, v23);
    String::~String(v23);
  }
LABEL_50:
  if ( SUPPORTED_GL_EXT_shadow_samplers )
  {
    String::String(v22, "#define SUPPORTED_GL_EXT_shadow_samplers\n");
    String::operator+=(a2, v22);
    String::~String(v22);
  }
}
// 11F32B8: using guessed type char SUPPORTED_GL_EXT_shadow_samplers;

//----- (00000000009181B4) ----------------------------------------------------
__int64 __fastcall Material::getFile(__int64 a1)
{
  return *(a1 + 336);
}

//----- (0000000000945BA8) ----------------------------------------------------
bool __fastcall Material::needsTriangleSorting(__int64 a1)
{
  int v1; // w8

  v1 = *(a1 + 60);
  if ( v1 )
    return v1 == 1;
  if ( (*(a1 + 56) & 7u) >= 6 )
    return 0;
  return (0x2Du >> (*(a1 + 56) & 7)) & 1;
}

//----- (000000000095A384) ----------------------------------------------------
__int64 __fastcall Material::getSpecularTex(__int64 a1)
{
  if ( !*(a1 + 344) )
    (*(*a1 + 344LL))(a1);
  return *(a1 + 368);
}

//----- (00000000009803BC) ----------------------------------------------------
__int64 __fastcall Material::setLightmapDiffuseTex(__int64 result, __int64 a2)
{
  *(result + 416) = a2;
  return result;
}

//----- (0000000000991F7C) ----------------------------------------------------
__int64 __fastcall Material::setOpacityTex(__int64 result, __int64 a2)
{
  *(result + 408) = a2;
  return result;
}

//----- (000000000099E820) ----------------------------------------------------
__int64 __fastcall Material::setBakedLightmap(__int64 result, __int64 a2)
{
  *(result + 440) = a2;
  return result;
}

//----- (000000000099FB60) ----------------------------------------------------
long double __fastcall Material::initializeMembers(__int64 a1)
{
  long double result; // q0

  String::operator=(a1 + 8, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13142);
  String::operator=(a1 + 24, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13142);
  String::operator=(a1 + 40, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13142);
  *(a1 + 56) = 0;
  *(a1 + 64) = 0;
  String::operator=(a1 + 72, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13142);
  *(a1 + 88) = 0;
  String::operator=(a1 + 96, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13142);
  String::operator=(a1 + 112, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13142);
  *(a1 + 144) = xmmword_B99960;
  String::operator=(a1 + 128, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13142);
  *(a1 + 160) = 0;
  String::operator=(a1 + 168, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13142);
  *(a1 + 184) = 0;
  String::operator=(a1 + 192, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13142);
  String::operator=(a1 + 208, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13142);
  __asm { FMOV            V0.2S, #1.0 }
  *(a1 + 224) = _D0;
  String::operator=(a1 + 232, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13142);
  String::operator=(a1 + 248, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13142);
  String::operator=(a1 + 264, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13142);
  String::operator=(a1 + 280, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13142);
  String::operator=(a1 + 296, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13142);
  *(a1 + 312) = 0;
  *(a1 + 320) = 0;
  *(a1 + 344) = 0;
  *(a1 + 468) = 0;
  *(a1 + 328) = 0xFFFFFFFF00000000LL;
  *(a1 + 336) = 0;
  *(a1 + 352) = 0u;
  *(a1 + 368) = 0u;
  *(a1 + 384) = 0u;
  *(a1 + 400) = 0u;
  *(a1 + 416) = 0u;
  *(a1 + 432) = 0u;
  *(a1 + 448) = 0;
  *&result = 0u;
  return result;
}
// B99960: using guessed type __int128 xmmword_B99960;

//----- (00000000009A6D8C) ----------------------------------------------------
__int64 __fastcall Material::setNormalTex(__int64 result, __int64 a2)
{
  *(result + 384) = a2;
  return result;
}

//----- (00000000009BFBB4) ----------------------------------------------------
__int64 __fastcall Material::setEmissionTex(__int64 result, __int64 a2)
{
  *(result + 400) = a2;
  return result;
}

//----- (00000000009EC7AC) ----------------------------------------------------
__int64 __fastcall Material::setColorizeTex(__int64 result, __int64 a2)
{
  *(result + 392) = a2;
  return result;
}

//----- (00000000009F56F0) ----------------------------------------------------
__int64 __fastcall Material::setGradingTex(__int64 result, __int64 a2)
{
  *(result + 448) = a2;
  return result;
}

//----- (00000000009FA910) ----------------------------------------------------
__int64 __fastcall Material::setLightmapAmbientTex(__int64 result, __int64 a2)
{
  *(result + 424) = a2;
  return result;
}

//----- (00000000009FF234) ----------------------------------------------------
__int64 __fastcall Material::setSpecularTex(__int64 result, __int64 a2)
{
  *(result + 368) = a2;
  return result;
}

//----- (0000000000A216C4) ----------------------------------------------------
__int64 __fastcall Material::setDiffuseTex(__int64 result, __int64 a2)
{
  *(result + 360) = a2;
  return result;
}

//----- (0000000000A23F0C) ----------------------------------------------------
__int64 __fastcall Material::setLightmapSpecularTex(__int64 result, __int64 a2)
{
  *(result + 432) = a2;
  return result;
}

//----- (0000000000A2CEDC) ----------------------------------------------------
__int64 __fastcall Material::setStencilTex(__int64 result, __int64 a2)
{
  *(result + 376) = a2;
  return result;
}

//----- (0000000000A2ED34) ----------------------------------------------------
__int64 __fastcall Material::getShader3D(__int64 a1)
{
  return *(a1 + 352);
}
