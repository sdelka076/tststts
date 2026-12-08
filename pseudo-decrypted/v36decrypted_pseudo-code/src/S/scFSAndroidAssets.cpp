//
// Group: scFSAndroidAssets
// Total functions: 6
//

//----- (0000000000539280) ----------------------------------------------------
AAsset *__fastcall scFSAndroidAssets::assetExists(__int64 a1, const char *a2)
{
  AAsset *result; // x0

  result = __AAssetManager_open(ResourceManager::sm_pAndroidAssetManager, a2, 0);
  if ( result )
  {
    __AAsset_close(result);
    return (&PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646 + 1);
  }
  return result;
}
// 0: using guessed type __int64 (__fastcall *PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646)(_QWORD, _QWORD, _QWORD);
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F3178: using guessed type __int64 ResourceManager::sm_pAndroidAssetManager;

//----- (00000000005ED4C0) ----------------------------------------------------
AAsset *__fastcall scFSAndroidAssets::fileExists(__int64 a1, char *a2)
{
  AAsset *result; // x0

  if ( !`anonymous namespace'::isAsset(a2) )
    return scFSLayerDirectory::fileExists(a1, a2);
  result = __AAssetManager_open(ResourceManager::sm_pAndroidAssetManager, a2, 0);
  if ( result )
  {
    __AAsset_close(result);
    return (&PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646 + 1);
  }
  return result;
}
// 0: using guessed type __int64 (__fastcall *PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646)(_QWORD, _QWORD, _QWORD);
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F3178: using guessed type __int64 ResourceManager::sm_pAndroidAssetManager;

//----- (00000000006909B0) ----------------------------------------------------
// Alternative name is '_ZN17scFSAndroidAssetsC1EPKcPN13scFSLayerBase9IListenerES1_b'
void __fastcall scFSAndroidAssets::scFSAndroidAssets(__int64 a1, char *a2, __int64 a3, char *a4, char a5)
{
  char v8; // w22
  __int128 v9; // [xsp+0h] [xbp-50h] BYREF
  void *v10; // [xsp+10h] [xbp-40h]
  __int128 v11; // [xsp+18h] [xbp-38h] BYREF
  void *v12; // [xsp+28h] [xbp-28h]

  v8 = a5 & 1;
  scPath::scPath(&v9, a2);
  scPath::make_absolute(&v9, &v11);
  scFSLayerBase::scFSLayerBase(a1, &v11, a3, a4);
  if ( (v11 & 1) != 0 )
    ___ZdlPv(v12);
  if ( (v9 & 1) != 0 )
    ___ZdlPv(v10);
  *(a1 + 80) = v8;
  *(a1 + 88) = 0;
  *a1 = off_D29390;
}
// D29390: using guessed type void (__fastcall *off_D29390[2])(scFSLayerDirectory *__hidden this);

//----- (00000000006FC69C) ----------------------------------------------------
void __usercall scFSAndroidAssets::getFilenames(char *a1@<X1>, __int64 a2@<X8>)
{
  AAssetManager *v3; // x0
  char *v4; // x20
  AAssetDir *v5; // x21
  const char *NextFileName; // x0
  char *v7; // x23
  __int128 v8; // q0
  const char *v9; // x24
  size_t v10; // x0
  size_t v11; // x23
  char *v12; // x25
  unsigned __int64 v13; // x26
  unsigned __int64 v14; // x8
  unsigned __int64 v15; // x9
  _DWORD v16[4]; // [xsp+8h] [xbp-A8h] BYREF
  _DWORD v17[4]; // [xsp+18h] [xbp-98h] BYREF
  __int64 v18; // [xsp+28h] [xbp-88h] BYREF
  const char *v19; // [xsp+30h] [xbp-80h] BYREF
  __int128 v20; // [xsp+38h] [xbp-78h] BYREF
  void *v21; // [xsp+48h] [xbp-68h]
  _QWORD v22[2]; // [xsp+50h] [xbp-60h] BYREF

  v3 = ResourceManager::sm_pAndroidAssetManager;
  if ( a1 )
    v4 = a1;
  else
    v4 = &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13566;
  *a2 = 0;
  *(a2 + 8) = 0;
  *(a2 + 16) = 0;
  v5 = __AAssetManager_openDir(v3, v4);
  NextFileName = __AAssetDir_getNextFileName(v5);
  if ( NextFileName )
  {
    v7 = NextFileName;
    do
    {
      String::String(v17, v4);
      String::String(v16, v7);
      if ( String::endsWith(v17, "/") || String::startsWith(v16, "/") )
      {
        operator+(v17, v16, &v18);
      }
      else if ( v17[0] )
      {
        operator+(v17, "/", v22);
        operator+(v22, v16, &v18);
        String::~String(v22);
      }
      else
      {
        String::String(&v18, v16);
      }
      v20 = 0u;
      v21 = 0;
      if ( SHIDWORD(v18) >= 8 )
        v9 = v19;
      else
        v9 = &v19;
      v10 = __strlen(v9);
      if ( v10 >= 0xFFFFFFFFFFFFFFF0LL )
        __abort();
      v11 = v10;
      if ( v10 >= 0x17 )
      {
        v13 = (v10 + 16) & 0xFFFFFFFFFFFFFFF0LL;
        v12 = ___Znwm(v13);
        *&v20 = v13 | 1;
        *(&v20 + 1) = v11;
        v21 = v12;
      }
      else
      {
        v12 = &v20 + 1;
        LOBYTE(v20) = 2 * v10;
        if ( !v10 )
          goto LABEL_20;
      }
      __memcpy(v12, v9, v11);
LABEL_20:
      v14 = *(a2 + 8);
      v15 = *(a2 + 16);
      v12[v11] = 0;
      if ( v14 < v15 )
      {
        v8 = v20;
        *(v14 + 16) = v21;
        *v14 = v8;
        v21 = 0;
        v20 = 0u;
        *(a2 + 8) = v14 + 24;
      }
      else
      {
        std::vector<std::string>::__push_back_slow_path<std::string>(a2, &v20);
        if ( (v20 & 1) != 0 )
          ___ZdlPv(v21);
      }
      String::~String(&v18);
      String::~String(v16);
      String::~String(v17);
      v7 = __AAssetDir_getNextFileName(v5);
    }
    while ( v7 );
  }
  __AAssetDir_close(v5);
}
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F3178: using guessed type __int64 ResourceManager::sm_pAndroidAssetManager;

//----- (00000000008924E0) ----------------------------------------------------
__int64 __fastcall scFSAndroidAssets::createFileImpl(__int64 a1, char *a2, int a3)
{
  if ( `anonymous namespace'::isAsset(a2) )
    return scFileImpl::createImpl(2, a2, a3, 0);
  else
    return scFSLayerDirectory::createFileImpl(a1, a2, a3);
}

//----- (00000000009D05F8) ----------------------------------------------------
void __fastcall scFSAndroidAssets::~scFSAndroidAssets(void *a1)
{
  scFSLayerDirectory::~scFSLayerDirectory(a1);
  ___ZdlPv(a1);
}
