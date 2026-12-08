//
// Group: Path
// Total functions: 12
//

//----- (000000000029FE04) ----------------------------------------------------
__int64 Path::getCacheSpaceAvailable()
{
  return s_cacheSpaceAvailable;
}
// 11F6E28: using guessed type __int64 s_cacheSpaceAvailable;

//----- (00000000002D88DC) ----------------------------------------------------
__int64 __fastcall Path::setCachePath(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  result = String::operator=(&s_cachePath, a1);
  s_cacheSpaceAvailable = a2;
  return result;
}
// 11F6E28: using guessed type __int64 s_cacheSpaceAvailable;

//----- (000000000035CC18) ----------------------------------------------------
void __fastcall Path::setRootPath(_DWORD *a1)
{
  _DWORD v2[4]; // [xsp+0h] [xbp-A0h] BYREF
  int v3[4]; // [xsp+10h] [xbp-90h] BYREF
  _DWORD v4[4]; // [xsp+20h] [xbp-80h] BYREF
  int v5[4]; // [xsp+30h] [xbp-70h] BYREF
  _DWORD v6[4]; // [xsp+40h] [xbp-60h] BYREF
  int v7[4]; // [xsp+50h] [xbp-50h] BYREF
  _QWORD v8[2]; // [xsp+60h] [xbp-40h] BYREF
  _QWORD v9[2]; // [xsp+70h] [xbp-30h] BYREF
  _QWORD v10[2]; // [xsp+80h] [xbp-20h] BYREF

  String::operator=(&mRootPath, a1);
  String::String(v6, "save");
  if ( String::endsWith(a1, "/") || String::startsWith(v6, "/") )
  {
    operator+(a1, v6, v7);
  }
  else if ( *a1 )
  {
    operator+(a1, "/", v8);
    operator+(v8, v6, v7);
    String::~String(v8);
  }
  else
  {
    String::String(v7, v6);
  }
  String::operator=(s_savePath, v7);
  String::~String(v7);
  String::~String(v6);
  String::String(v4, "update");
  if ( String::endsWith(a1, "/") || String::startsWith(v4, "/") )
  {
    operator+(a1, v4, v5);
  }
  else if ( *a1 )
  {
    operator+(a1, "/", v9);
    operator+(v9, v4, v5);
    String::~String(v9);
  }
  else
  {
    String::String(v5, v4);
  }
  String::operator=(s_updatePath, v5);
  String::~String(v5);
  String::~String(v4);
  String::String(v2, "cache");
  if ( String::endsWith(a1, "/") || String::startsWith(v2, "/") )
  {
    operator+(a1, v2, v3);
  }
  else if ( *a1 )
  {
    operator+(a1, "/", v10);
    operator+(v10, v2, v3);
    String::~String(v10);
  }
  else
  {
    String::String(v3, v2);
  }
  String::operator=(s_cachePath, v3);
  String::~String(v3);
  String::~String(v2);
}
// 11F0270: using guessed type int mRootPath;
// 11F6758: using guessed type int s_savePath[4];
// 11F8120: using guessed type int s_updatePath[4];
// 11F83B8: using guessed type int s_cachePath[4];

//----- (0000000000444AA8) ----------------------------------------------------
bool __fastcall Path::exists(__int64 a1)
{
  const char *v1; // x21
  char *v3; // x0
  const char *v4; // x20
  char *v5; // x0
  __int64 v6; // x8
  int v7; // w9
  AAsset *v8; // x0
  const char *v10; // x0
  _WORD v11[64]; // [xsp+0h] [xbp-A0h] BYREF

  v1 = (a1 + 8);
  if ( *(a1 + 4) >= 8 )
    v3 = *(a1 + 8);
  else
    v3 = (a1 + 8);
  if ( (TitanInputFile::isAsset(v3) & 1) == 0 )
    goto LABEL_13;
  if ( *(a1 + 4) >= 8 )
    v4 = *(a1 + 8);
  else
    v4 = v1;
  v5 = __strchr(v4, 47);
  v6 = 0;
  if ( v5 )
  {
    do
      v7 = v4[v6++];
    while ( v7 == 47 );
    v6 = (v6 - 1);
  }
  v8 = __AAssetManager_open(ResourceManager::sm_pAndroidAssetManager, &v4[v6], 0);
  if ( v8 )
  {
    __AAsset_close(v8);
    return 1;
  }
  else
  {
LABEL_13:
    if ( *(a1 + 4) >= 8 )
      v10 = *(a1 + 8);
    else
      v10 = v1;
    return !__stat(v10, v11) && (v11[8] & 0xF000) == 0x8000;
  }
}
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F3178: using guessed type __int64 ResourceManager::sm_pAndroidAssetManager;

//----- (00000000005665E4) ----------------------------------------------------
char *__usercall Path::savePath@<X0>(__int64 a1@<X8>)
{
  return String::String(a1, &s_savePath);
}

//----- (00000000005FF538) ----------------------------------------------------
char *__usercall Path::tempPath@<X0>(__int64 a1@<X8>)
{
  return String::String(a1, &s_tmpPath);
}

//----- (0000000000625338) ----------------------------------------------------
char *__usercall Path::dataPath@<X0>(__int64 a1@<X8>)
{
  return String::String(a1, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14491);
}

//----- (00000000006274AC) ----------------------------------------------------
char *__usercall Path::rootPath@<X0>(__int64 a1@<X8>)
{
  return String::String(a1, &mRootPath);
}
// 11F0270: using guessed type int mRootPath;

//----- (00000000006B6DB8) ----------------------------------------------------
char *__usercall Path::updatePath@<X0>(__int64 a1@<X8>)
{
  return String::String(a1, &s_updatePath);
}

//----- (00000000006C4868) ----------------------------------------------------
__int64 __fastcall Path::setTmpPath(__int64 a1)
{
  return String::operator=(&s_tmpPath, a1);
}

//----- (0000000000702D3C) ----------------------------------------------------
void __fastcall Path::mkdir(_DWORD *a1)
{
  bool v2; // w20
  int v3; // w19
  int v4; // w0
  const char *v5; // x0
  const char *v6; // x0
  _DWORD v7[2]; // [xsp+0h] [xbp-50h] BYREF
  const char *v8; // [xsp+8h] [xbp-48h] BYREF
  int v9[4]; // [xsp+10h] [xbp-40h] BYREF
  __int64 v10; // [xsp+20h] [xbp-30h] BYREF
  const char *v11; // [xsp+28h] [xbp-28h] BYREF
  _QWORD v12[2]; // [xsp+30h] [xbp-20h] BYREF

  v2 = String::startsWith(a1, "/");
  String::String(&v10);
  if ( v2 )
  {
    String::operator=(&v10, a1);
  }
  else
  {
    if ( String::endsWith(&mRootPath, "/") || String::startsWith(a1, "/") )
    {
      operator+(&mRootPath, a1, v9);
    }
    else if ( mRootPath )
    {
      operator+(&mRootPath, "/", v12);
      operator+(v12, a1, v9);
      String::~String(v12);
    }
    else
    {
      String::String(v9, a1);
    }
    String::operator=(&v10, v9);
    String::~String(v9);
  }
  if ( v10 >= 2 )
  {
    v3 = 0;
    do
    {
      v4 = String::charAt(&v10, v3);
      if ( v3 && v4 == 47 )
      {
        String::substring(&v10, 0, v3, v7);
        if ( v7[1] >= 8 )
          v5 = v8;
        else
          v5 = &v8;
        __mkdir(v5, 0x1F8u);
        String::~String(v7);
      }
      ++v3;
    }
    while ( v3 < v10 - 1 );
  }
  if ( SHIDWORD(v10) >= 8 )
    v6 = v11;
  else
    v6 = &v11;
  __mkdir(v6, 0x1F8u);
  String::~String(&v10);
}
// 11F0270: using guessed type int mRootPath;

//----- (00000000009412B8) ----------------------------------------------------
char *__usercall Path::cachePath@<X0>(__int64 a1@<X8>)
{
  return String::String(a1, &s_cachePath);
}
