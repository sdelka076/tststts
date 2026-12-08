//
// Group: ResourceManager
// Total functions: 107
//

//----- (0000000000193974) ----------------------------------------------------
void __fastcall ResourceManager::checkMissingTidsFromMovieClip(__int64 a1, const MovieClip *a2)
{
  int TimelineChildCount; // w0
  int v5; // w21
  int i; // w22
  ResourceManager *TimelineChild; // x24
  const String *v8; // x2
  char *TimelineChildInstanceName; // x0
  _BYTE v10[16]; // [xsp+0h] [xbp-40h] BYREF

  TimelineChildCount = MovieClip::getTimelineChildCount(a1);
  if ( TimelineChildCount >= 1 )
  {
    v5 = TimelineChildCount;
    for ( i = 0; i != v5; ++i )
    {
      TimelineChild = MovieClip::getTimelineChild(a1, i);
      if ( ((*(*TimelineChild + 120LL))(TimelineChild) & 1) != 0 )
      {
        ResourceManager::checkMissingTidsFromMovieClip(TimelineChild, a2, v8);
      }
      else if ( ((*(*TimelineChild + 128LL))(TimelineChild) & 1) != 0 )
      {
        TimelineChildInstanceName = MovieClip::getTimelineChildInstanceName(a1, i);
        if ( TimelineChildInstanceName )
        {
          String::String(v10, TimelineChildInstanceName);
          if ( String::startsWith(v10, "TID_") )
            validateTid(v10, a2);
          String::~String(v10);
        }
      }
    }
  }
}
// 1939BC: variable 'v8' is possibly undefined

//----- (00000000001ACD80) ----------------------------------------------------
void __fastcall ResourceManager::freeResource(__int64 a1)
{
  const char *v1; // x20
  const char *v3; // x0
  const char *v4; // x0
  const char *v5; // x0
  const char *v6; // x0
  __int64 v7; // [xsp+0h] [xbp-30h] BYREF
  const char *v8; // [xsp+8h] [xbp-28h] BYREF
  _BYTE v9[16]; // [xsp+10h] [xbp-20h] BYREF

  v1 = (a1 + 8);
  if ( *(a1 + 4) >= 8 )
    v3 = *(a1 + 8);
  else
    v3 = (a1 + 8);
  if ( ResourceManager::isResourceLoadingOrLoaded(v3) )
  {
    if ( *(a1 + 4) >= 8 )
      v4 = *(a1 + 8);
    else
      v4 = v1;
    ResourceManager::eraseResource(v4);
  }
  if ( String::endsWith(a1, ".sc") )
  {
    String::substring(a1, 0, *a1 - 3, v9);
    operator+(v9, ResourceManager::sm_lowresPostFix, &v7);
    String::~String(v9);
    if ( SHIDWORD(v7) >= 8 )
      v5 = v8;
    else
      v5 = &v8;
    if ( ResourceManager::isResourceLoadingOrLoaded(v5) )
    {
      if ( SHIDWORD(v7) >= 8 )
        v6 = v8;
      else
        v6 = &v8;
      ResourceManager::eraseResource(v6);
    }
    String::~String(&v7);
  }
}
// 11F02E8: using guessed type int ResourceManager::sm_lowresPostFix[4];

//----- (00000000001B4998) ----------------------------------------------------
void __fastcall ResourceManager::putMovieClipToPool(char *a1, char *a2, __int64 a3)
{
  __int64 SupercellSWF; // x0

  SupercellSWF = ResourceManager::getSupercellSWF(a1, "putMovieClipToPool");
  if ( SupercellSWF )
    SupercellSWF::putToMovieClipPool(SupercellSWF, a2, a3);
}

//----- (00000000001C2364) ----------------------------------------------------
void __fastcall ResourceManager::putMovieClipToPool(char *a1, __int64 a2)
{
  char *ExportName; // x20
  __int64 SupercellSWF; // x0

  ExportName = MovieClip::getExportName(a2);
  SupercellSWF = ResourceManager::getSupercellSWF(a1, "putMovieClipToPool");
  if ( SupercellSWF )
    SupercellSWF::putToMovieClipPool(SupercellSWF, ExportName, a2);
}

//----- (00000000001C4C3C) ----------------------------------------------------
__int64 __fastcall ResourceManager::getSupercellSWF(__int64 a1, __int64 a2)
{
  char *v2; // x0
  char *v3; // x8
  char *v4; // t1

  v4 = *(a1 + 8);
  v2 = (a1 + 8);
  v3 = v4;
  if ( *(v2 - 1) >= 8 )
    v2 = v3;
  return ResourceManager::getSupercellSWF(v2, a2);
}

//----- (000000000021F02C) ----------------------------------------------------
void __usercall ResourceManager::getAbsolutePath(_DWORD *a1@<X0>, _QWORD *a2@<X8>)
{
  _QWORD v4[2]; // [xsp+0h] [xbp-20h] BYREF

  if ( String::startsWith(a1, s_resourcePath) )
    goto LABEL_2;
  if ( String::endsWith(s_resourcePath, "/") || String::startsWith(a1, "/") )
  {
    operator+(s_resourcePath, a1, a2);
  }
  else
  {
    if ( !s_resourcePath[0] )
    {
LABEL_2:
      String::String(a2, a1);
      return;
    }
    operator+(s_resourcePath, "/", v4);
    operator+(v4, a1, a2);
    String::~String(v4);
  }
}
// 11FF9C8: using guessed type int s_resourcePath[4];

//----- (0000000000224968) ----------------------------------------------------
void ResourceManager::removeUpdatedFile()
{
  const char *v0; // x0
  const char *v1[2]; // [xsp+0h] [xbp-40h] BYREF
  _BYTE v2[4]; // [xsp+10h] [xbp-30h] BYREF
  __int64 v3; // [xsp+20h] [xbp-20h] BYREF
  const char *v4; // [xsp+28h] [xbp-18h] BYREF

  Path::updatePath(v2);
  String::format(&v3, "%s/%s", v1[0], v1[1]);
  String::~String(v2);
  if ( Path::exists(&v3) )
  {
    if ( SHIDWORD(v3) >= 8 )
      v0 = v4;
    else
      v0 = &v4;
    if ( __remove(v0) )
    {
      String::format(v1, "ResourceManager::removeUpdatedFiles %s, ret %d ");
      Debugger::error(v1);
      String::~String(v1);
    }
  }
  String::~String(&v3);
}
// DA8692: using guessed type unsigned __int8 use_table[5144];

//----- (0000000000229DFC) ----------------------------------------------------
void *__fastcall ResourceManager::getResourceHash(__int64 a1, __int64 a2)
{
  __int64 JSONArray; // x0
  __int64 v4; // x20
  int v5; // w0
  int v6; // w21
  int v7; // w22
  __int64 JSONObject; // x0
  __int64 v9; // x25
  __int64 JSONString; // x0
  __int64 StringReference; // x0
  __int64 v12; // x0

  if ( !a2 )
    return &EMPTY_STRING;
  JSONArray = LogicJSONObject::getJSONArray(a2, &FINGERPRINT_ATTRIBUTE_FILES);
  if ( !JSONArray )
    return &EMPTY_STRING;
  v4 = JSONArray;
  v5 = LogicJSONArray::size(JSONArray);
  if ( v5 < 1 )
    return &EMPTY_STRING;
  v6 = v5;
  v7 = 0;
  while ( 1 )
  {
    JSONObject = LogicJSONArray::getJSONObject(v4, v7);
    if ( JSONObject )
    {
      v9 = JSONObject;
      JSONString = LogicJSONObject::getJSONString(JSONObject, &FINGERPRINT_ATTRIBUTE_FILE);
      if ( JSONString )
      {
        StringReference = LogicJSONString::getStringReference(JSONString);
        if ( String::equals(StringReference, a1) )
        {
          v12 = LogicJSONObject::getJSONString(v9, &FINGERPRINT_ATTRIBUTE_SHA);
          if ( v12 )
            break;
        }
      }
    }
    if ( v6 == ++v7 )
      return &EMPTY_STRING;
  }
  return LogicJSONString::getStringReference(v12);
}

//----- (000000000022A3E4) ----------------------------------------------------
__int64 __fastcall ResourceManager::removeListener(__int64 a1)
{
  __int64 v2; // x8
  unsigned __int64 v3; // x21
  unsigned __int8 *v4; // x20
  scResourceMap *v5; // x0
  __int64 ResourceDataMap; // x0
  __int64 v7; // x20
  scResourceMap *v8; // x0
  __int64 v9; // x8
  __int64 v10; // x9
  __int64 v11; // x11
  __int64 v12; // x10
  __int64 v13; // x12
  _QWORD *v14; // x11
  _BYTE v16[24]; // [xsp+8h] [xbp-48h] BYREF

  scResourceMap::getInstanceLock(v16);
  v2 = *(a1 + 8);
  if ( *(a1 + 16) != v2 )
  {
    v3 = 0;
    do
    {
      v4 = (v2 + 48 * v3);
      v5 = scResourceMap::Lock::operator->(v16);
      ResourceDataMap = scResourceMap::getResourceDataMap(v5);
      v7 = std::__tree<std::__value_type<std::string,std::unique_ptr<scResourceData>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::unique_ptr<scResourceData>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::unique_ptr<scResourceData>>>>::find<std::string>(
             ResourceDataMap,
             v4);
      v8 = scResourceMap::Lock::operator->(v16);
      if ( scResourceMap::getResourceDataMap(v8) + 8LL != v7 )
      {
        v9 = *(v7 + 56);
        v10 = *(v9 + 8);
        v11 = *(v9 + 16) - v10;
        v12 = v11 >> 3;
        if ( (v11 >> 3) )
        {
          v13 = (v11 >> 3);
          v14 = *(v9 + 8);
          while ( *v14 != a1 )
          {
            --v13;
            ++v14;
            if ( !v13 )
              goto LABEL_4;
          }
          *v14 = *(v10 + 8LL * (v12 - 1));
          *(v9 + 16) -= 8LL;
        }
      }
LABEL_4:
      v2 = *(a1 + 8);
      v3 = (v3 + 1);
    }
    while ( 0xAAAAAAAAAAAAAAABLL * ((*(a1 + 16) - v2) >> 4) > v3 );
  }
  return scResourceMap::Lock::~Lock(v16);
}
// 8F2DA0: using guessed type _QWORD scResourceMap::getResourceDataMap(scResourceMap *__hidden this);

//----- (00000000002434C8) ----------------------------------------------------
__int64 __fastcall ResourceManager::saveFingerprint(__int64 a1)
{
  int v2; // w23
  const char *v3; // x24
  const char *v4; // x0
  _QWORD *JSONString; // x0
  int *v6; // x21
  _QWORD *v7; // x1
  char *v8; // x8
  int v9; // w22
  FILE *v10; // x23
  int v11; // w1
  int v12; // w24
  int v13; // w0
  int v14; // w23
  const String *v15; // x1
  int v16; // w23
  unsigned int v17; // w21
  const char *v18; // x0
  __int64 (__fastcall **v20)(); // [xsp+8h] [xbp-1C8h] BYREF
  _QWORD v21[15]; // [xsp+10h] [xbp-1C0h] BYREF
  FILE *v22; // [xsp+88h] [xbp-148h]
  int v23; // [xsp+A8h] [xbp-128h]
  _QWORD v24[18]; // [xsp+B8h] [xbp-118h] BYREF
  int v25; // [xsp+148h] [xbp-88h]
  _QWORD v26[2]; // [xsp+150h] [xbp-80h] BYREF
  __int64 v27; // [xsp+160h] [xbp-70h] BYREF
  const char *v28; // [xsp+168h] [xbp-68h] BYREF
  _DWORD v29[4]; // [xsp+170h] [xbp-60h] BYREF

  Path::updatePath(v29);
  operator+(v29, "/", v26);
  operator+(v26, &ResourceManager::FINGERPRINT, &v27);
  String::~String(v26);
  Path::mkdir(v29);
  v2 = HIDWORD(v27);
  v3 = v28;
  v24[0] = off_D78F30;
  ___ZNSt6__ndk18ios_base4initEPv(v24, v21);
  v25 = -1;
  v20 = off_D75BF8;
  v24[17] = 0;
  v24[0] = off_D75C20;
  std::filebuf::basic_filebuf(v21);
  if ( v22 || (v2 >= 8 ? (v4 = v3) : (v4 = &v28), (v22 = __fopen(v4, "wb")) == 0) )
    ___ZNSt6__ndk18ios_base5clearEj((&v21[-1] + *(v20 - 3)), *(&v21[3] + *(v20 - 3)) | 4);
  else
    v23 = 52;
  JSONString = LogicJSONParser::createJSONString(a1, 0x10000);
  v6 = JSONString;
  v7 = JSONString + 1;
  if ( *(JSONString + 1) > 7 )
    v7 = *v7;
  std::ostream::write(&v20, v7, *JSONString);
  v8 = &v21[-1] + *(v20 - 3);
  if ( (v8[32] & 5) != 0 )
  {
    v9 = -1;
    v10 = v22;
    if ( !v22 )
      goto LABEL_15;
LABEL_14:
    v12 = (*(v21[0] + 48LL))(v21);
    v13 = __fclose(v10);
    v22 = 0;
    v14 = v13 | v12;
    (*(v21[0] + 24LL))(v21, 0, 0);
    if ( !v14 )
      goto LABEL_16;
    goto LABEL_15;
  }
  (*(**(v8 + 5) + 32LL))(*(v8 + 5), 0, 1, 16);
  v9 = v11;
  v10 = v22;
  if ( v22 )
    goto LABEL_14;
LABEL_15:
  ___ZNSt6__ndk18ios_base5clearEj((&v21[-1] + *(v20 - 3)), *(&v21[3] + *(v20 - 3)) | 4);
LABEL_16:
  Path::excludeBackup(&v27, v15);
  v16 = *v6;
  String::~String(v6);
  ___ZdlPv(v6);
  if ( v16 == v9 )
  {
    v17 = 1;
  }
  else
  {
    if ( SHIDWORD(v27) >= 8 )
      v18 = v28;
    else
      v18 = &v28;
    __remove(v18);
    v17 = 0;
  }
  v24[0] = off_D75C20;
  v20 = off_D75BF8;
  std::filebuf::~filebuf(v21);
  ___ZNSt6__ndk18ios_baseD2Ev(v24);
  String::~String(&v27);
  String::~String(v29);
  return v17;
}
// 24365C: variable 'v11' is possibly undefined
// 2436C8: variable 'v15' is possibly undefined
// 27899C: using guessed type _QWORD Path::excludeBackup(Path *__hidden this, const String *);
// D75BF8: using guessed type __int64 (__fastcall *off_D75BF8[2])();
// D75C20: using guessed type __int64 (__fastcall *off_D75C20[2])();
// D78F30: using guessed type __int64 (__fastcall *off_D78F30[2])();
// 11F65E0: using guessed type int ResourceManager::FINGERPRINT;

//----- (0000000000254AB0) ----------------------------------------------------
__int64 __fastcall ResourceManager::isResourceLoaded(__int64 a1)
{
  const char *v1; // x0
  const char *v2; // x8
  const char *v3; // t1

  v3 = *(a1 + 8);
  v1 = (a1 + 8);
  v2 = v3;
  if ( *(v1 - 1) >= 8 )
    v1 = v2;
  return ResourceManager::isResourceLoaded(v1);
}

//----- (000000000026AA38) ----------------------------------------------------
__int64 __fastcall ResourceManager::parseVersion(__int64 a1)
{
  __int64 v2; // x19
  int v3; // w21
  __int64 v4; // x20
  int v5; // w21
  __int64 v6; // x23
  char *v7; // x8
  bool v8; // cc
  __int64 v9; // x9
  char *v10; // x22
  __int64 v11; // x24
  char *v12; // x25
  _BYTE v14[16]; // [xsp+0h] [xbp-50h] BYREF

  String::String(v14, ".");
  v2 = LogicStringUtil::split(a1, v14, 0);
  String::~String(v14);
  v3 = *(v2 + 12);
  if ( v3 >= 1 )
  {
    v4 = LogicStringUtil::convertToInt(*v2);
    if ( v3 == 1 )
    {
      v5 = 0;
      goto LABEL_10;
    }
    v8 = v3 < 3;
    v5 = LogicStringUtil::convertToInt((*v2 + 16LL));
    if ( v8 )
    {
LABEL_10:
      v6 = 0;
      v7 = *v2;
      if ( *v2 )
        goto LABEL_11;
LABEL_15:
      ___ZdlPv(v2);
      return v6 | (v4 << 42) | (v5 << 21);
    }
    v6 = LogicStringUtil::convertToInt((*v2 + 32LL));
    v7 = *v2;
    if ( !*v2 )
      goto LABEL_15;
LABEL_11:
    v10 = v7 - 8;
    v9 = *(v7 - 1);
    if ( v9 )
    {
      v11 = 16 * v9;
      v12 = v7 - 16;
      do
      {
        String::~String(&v12[v11]);
        v11 -= 16;
      }
      while ( v11 );
    }
    ___ZdaPv(v10);
    goto LABEL_15;
  }
  v4 = 0;
  v5 = 0;
  v6 = 0;
  if ( v2 )
  {
    v7 = *v2;
    if ( !*v2 )
      goto LABEL_15;
    goto LABEL_11;
  }
  return v6 | (v4 << 42) | (v5 << 21);
}

//----- (000000000028F08C) ----------------------------------------------------
void ResourceManager::checkFingerprintVersion()
{
  int v0; // w23
  __int64 v1; // x0
  __int64 v2; // x0
  __int64 *v3; // x1
  bool v4; // w19
  __int64 v5; // x0
  const char *v6; // x0
  __int64 DataLoader; // x0
  _QWORD *v8; // x19
  bool v9; // w21
  const char *v10; // x0
  __int64 v11; // x20
  __int64 JSONString; // x0
  __int64 v13; // x21
  const char *v14; // x0
  __int64 v15; // x0
  __int64 v16; // x20
  __int64 StringReference; // x0
  __int64 v18; // x21
  __int64 v19; // x0
  __int64 v20; // x0
  int v21; // w20
  __int64 i; // x19
  __int64 v23; // x0
  _QWORD v24[5]; // [xsp+8h] [xbp-E8h] BYREF
  _QWORD v25[5]; // [xsp+30h] [xbp-C0h] BYREF
  _QWORD v26[2]; // [xsp+58h] [xbp-98h] BYREF
  _QWORD v27[2]; // [xsp+68h] [xbp-88h] BYREF
  _QWORD v28[5]; // [xsp+78h] [xbp-78h] BYREF
  _QWORD v29[2]; // [xsp+A0h] [xbp-50h] BYREF

  v0 = ResourceManager::sm_updatedResourcesEnabled;
  ResourceManager::sm_updatedResourcesEnabled = 0;
  scFilesystem::getInstance();
  *(v1 + 144) = 1;
  if ( ResourceManager::FINGERPRINT )
  {
    scFilesystem::getInstance();
    if ( off_11F65E4 >= 8 )
      v3 = qword_11F65E8;
    else
      v3 = &qword_11F65E8;
    if ( (scFilesystem::fileExistsInPackfiles(v2, v3, 1) & 1) != 0
      || (ResourceManager::getAbsolutePath(&ResourceManager::FINGERPRINT, v29),
          v4 = Path::exists(v29),
          String::~String(v29),
          v4) )
    {
      ResourceListener::ResourceListener(v28);
      ResourceListener::addFile(v28, &ResourceManager::FINGERPRINT, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0);
      ResourceListener::loadImmediate(v28);
      ResourceManager::getAbsoluteLoadPath(&ResourceManager::FINGERPRINT, v27);
      ResourceManager::sm_updatedResourcesEnabled = 1;
      scFilesystem::getInstance();
      *(v5 + 144) = 0;
      ResourceManager::getAbsoluteLoadPath(&ResourceManager::FINGERPRINT, v26);
      if ( String::equals(v27, v26) )
      {
LABEL_48:
        String::~String(v26);
        String::~String(v27);
        ResourceListener::~ResourceListener(v28);
        goto LABEL_49;
      }
      if ( off_11F65E4 >= 8 )
        v6 = qword_11F65E8;
      else
        v6 = &qword_11F65E8;
      DataLoader = ResourceManager::getDataLoader(v6);
      v8 = DataLoader;
      if ( DataLoader )
      {
        ResourceDataLoader::wait(DataLoader);
        if ( ZN6Assert7g_falseE )
        {
          while ( 1 )
            ;
        }
        if ( (*(**(v8[15] + 8LL) + 24LL))(*(v8[15] + 8LL)) == 2 )
        {
          ResourceDataLoader::wait(v8);
          v8 = *(v8[15] + 8LL);
        }
        else
        {
          v8 = 0;
        }
        v9 = 1;
      }
      else
      {
        v9 = ZN6Assert7g_falseE == 0;
      }
      if ( off_11F65E4 >= 8 )
        v10 = qword_11F65E8;
      else
        v10 = &qword_11F65E8;
      v11 = ResourceManager::getDataLoader(v10);
      ResourceDataLoader::wait(v11);
      if ( !v9 )
      {
        while ( 1 )
          ;
      }
      *(*(v11 + 120) + 8LL) = 0;
      ResourceManager::freeResource(&ResourceManager::FINGERPRINT);
      ResourceListener::ResourceListener(v25);
      ResourceListener::addFile(v25, &ResourceManager::FINGERPRINT, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0);
      ResourceListener::loadImmediate(v25);
      JSONString = LogicJSONObject::getJSONString(v8, &FINGERPRINT_ATTRIBUTE_VERSION);
      if ( !JSONString )
        goto LABEL_41;
      v13 = JSONString;
      if ( off_11F65E4 >= 8 )
        v14 = qword_11F65E8;
      else
        v14 = &qword_11F65E8;
      v15 = ResourceManager::getDataLoader(v14);
      v16 = v15;
      if ( v15 )
      {
        ResourceDataLoader::wait(v15);
        if ( (*(**(*(v16 + 120) + 8LL) + 24LL))(*(*(v16 + 120) + 8LL)) == 2 )
        {
          ResourceDataLoader::wait(v16);
          v16 = *(*(v16 + 120) + 8LL);
        }
        else
        {
          v16 = 0;
        }
      }
      StringReference = LogicJSONString::getStringReference(v13);
      v18 = ResourceManager::parseVersion(StringReference);
      v19 = LogicJSONObject::getJSONString(v16, &FINGERPRINT_ATTRIBUTE_VERSION);
      if ( v19 )
      {
        v20 = LogicJSONString::getStringReference(v19);
        v19 = ResourceManager::parseVersion(v20);
      }
      if ( v18 > v19 )
      {
        if ( !ResourceManager::sm_keepDownloadedUpToDateFilesInUpdateFolder
          || (ResourceManager::removeOldOutOfDateUpdateFiles(v16, v8) & 1) == 0 )
        {
          ResourceManager::removeUpdatedFiles(v16);
          ResourceManager::removeUpdatedFiles(v8);
          ResourceManager::removeUpdatedFile();
        }
        v21 = 1;
        if ( !v8 )
          goto LABEL_43;
      }
      else
      {
LABEL_41:
        v21 = 0;
        if ( !v8 )
        {
LABEL_43:
          if ( (v21 | (v0 == 0)) == 1 )
          {
            ResourceManager::freeResource(&ResourceManager::FINGERPRINT);
            ResourceListener::ResourceListener(v24);
            ResourceListener::addFile(
              v24,
              &ResourceManager::FINGERPRINT,
              0xFFFFFFFF,
              0xFFFFFFFF,
              0xFFFFFFFF,
              0xFFFFFFFF,
              0);
            ResourceListener::startLoading(v24);
            for ( i = scMultithreadedLoadingManager::getInstance();
                  scMultithreadedLoadingManager::hasQueuedResources(i);
                  scMultithreadedLoadingManager::loadNextQueuedResource(i) )
            {
              ;
            }
            ResourceListener::~ResourceListener(v24);
          }
          ResourceListener::~ResourceListener(v25);
          goto LABEL_48;
        }
      }
      (*(*v8 + 16LL))(v8);
      (*(*v8 + 8LL))(v8);
      goto LABEL_43;
    }
  }
  else
  {
    Debugger::warning();
  }
LABEL_49:
  ResourceManager::sm_updatedResourcesEnabled = v0;
  scFilesystem::getInstance();
  *(v23 + 144) = v0 == 0;
}
// 28F0BC: variable 'v1' is possibly undefined
// 28F0F8: variable 'v2' is possibly undefined
// 28F174: variable 'v5' is possibly undefined
// 28F464: variable 'v23' is possibly undefined
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// E0818C: using guessed type char ResourceManager::sm_updatedResourcesEnabled;
// 11EEE18: using guessed type char ResourceManager::sm_keepDownloadedUpToDateFilesInUpdateFolder;
// 11F65E0: using guessed type int ResourceManager::FINGERPRINT;
// 11F65E4: using guessed type _UNKNOWN *__ptr32 off_11F65E4;
// 11F65E8: using guessed type __int64 qword_11F65E8;

//----- (000000000029D7F0) ----------------------------------------------------
__int64 ResourceManager::isCSVSignatureValidationEnabled()
{
  return ResourceManager::sm_signedCSVs;
}
// 11FD5E8: using guessed type char ResourceManager::sm_signedCSVs;

//----- (00000000002B914C) ----------------------------------------------------
__int64 __fastcall ResourceManager::getCSV(__int64 a1)
{
  const char *v1; // x0
  const char *v2; // x8
  const char *v3; // t1
  __int64 DataLoader; // x19

  v3 = *(a1 + 8);
  v1 = (a1 + 8);
  v2 = v3;
  if ( *(v1 - 1) >= 8 )
    v1 = v2;
  DataLoader = ResourceManager::getDataLoader(v1);
  ResourceDataLoader::wait(DataLoader);
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  return *(*(DataLoader + 120) + 8LL);
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (00000000002BC8EC) ----------------------------------------------------
void __fastcall ResourceManager::enableUpdatedResources(char a1)
{
  __int64 v2; // x0

  ResourceManager::sm_updatedResourcesEnabled = a1 & 1;
  scFilesystem::getInstance();
  *(v2 + 144) = (a1 & 1) == 0;
}
// 2BC914: variable 'v2' is possibly undefined
// E0818C: using guessed type char ResourceManager::sm_updatedResourcesEnabled;

//----- (00000000002BE744) ----------------------------------------------------
void __fastcall ResourceManager::setExtraResourcePath(__int64 a1)
{
  const char *v1; // x20
  __int64 v2; // x0
  __int64 v3; // x19
  size_t v4; // x0
  size_t v5; // x21
  char *v6; // x22
  unsigned __int64 v7; // x23
  char *v8; // x21
  unsigned __int64 *v9; // x0
  __int64 v10; // x23
  unsigned __int64 *v11; // x22
  std::__shared_weak_count *v12; // x19
  unsigned __int64 *v13; // x8
  unsigned __int64 v14; // x9
  char v15[10]; // [xsp+0h] [xbp-70h] BYREF
  __int16 v16; // [xsp+Ah] [xbp-66h]
  int v17; // [xsp+Ch] [xbp-64h]
  void *v18; // [xsp+10h] [xbp-60h]
  __int64 v19; // [xsp+18h] [xbp-58h] BYREF
  size_t v20; // [xsp+20h] [xbp-50h]
  void *v21; // [xsp+28h] [xbp-48h]
  __int64 v22; // [xsp+30h] [xbp-40h] BYREF
  unsigned __int64 *v23; // [xsp+38h] [xbp-38h]

  String::operator=(&ResourceManager::sm_extraResourcePath, a1);
  scFilesystem::getInstance();
  v1 = &off_11F7800;
  v3 = v2;
  v19 = 0;
  v20 = 0;
  v21 = 0;
  if ( dword_11F77FC >= 8 )
    v1 = off_11F7800;
  v4 = __strlen(v1);
  if ( v4 >= 0xFFFFFFFFFFFFFFF0LL )
    __abort();
  v5 = v4;
  if ( v4 >= 0x17 )
  {
    v7 = (v4 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v6 = ___Znwm(v7);
    v19 = v7 | 1;
    v20 = v5;
    v21 = v6;
    goto LABEL_8;
  }
  v6 = &v19 + 1;
  LOBYTE(v19) = 2 * v4;
  if ( v4 )
LABEL_8:
    __memcpy(v6, v1, v5);
  v6[v5] = 0;
  v15[9] = 0;
  v16 = 0;
  v17 = 0;
  strcpy(&v15[1], "chronos");
  v18 = 0;
  if ( (v19 & 1) != 0 )
    v8 = v21;
  else
    v8 = &v19 + 1;
  v9 = ___Znwm(0x78u);
  v10 = (v9 + 3);
  v11 = v9;
  v9[1] = 0;
  v9[2] = 0;
  *v9 = off_D7C7D0;
  scFSLayerDirectory::scFSLayerDirectory((v9 + 3), v8, v3, &v15[1], 0);
  v22 = v10;
  v23 = v11;
  scFilesystem::addLayer(v3, &v22);
  v12 = v23;
  if ( v23 )
  {
    v13 = v23 + 1;
    do
      v14 = __ldaxr(v13);
    while ( __stlxr(v14 - 1, v13) );
    if ( !v14 )
    {
      (*(*v12 + 16LL))(v12);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v12);
    }
  }
  if ( (v19 & 1) != 0 )
    ___ZdlPv(v21);
}
// 2BE778: variable 'v2' is possibly undefined
// D7C7D0: using guessed type __int64 (__fastcall *off_D7C7D0[3])();
// 11F77F8: using guessed type int ResourceManager::sm_extraResourcePath;
// 11F77FC: using guessed type int dword_11F77FC;
// 11F7800: using guessed type _UNKNOWN *off_11F7800;

//----- (00000000002D79EC) ----------------------------------------------------
void __fastcall ResourceManager::verifyContentUpdateVersion(__int64 a1)
{
  _QWORD *FingerprintVersionString; // x0
  _DWORD *v3; // x19
  __int64 v4; // x21
  __int64 JSONString; // x0
  __int64 StringReference; // x20
  _QWORD v7[2]; // [xsp+0h] [xbp-50h] BYREF
  _QWORD v8[2]; // [xsp+10h] [xbp-40h] BYREF
  _QWORD v9[2]; // [xsp+20h] [xbp-30h] BYREF

  FingerprintVersionString = ResourceManager::getFingerprintVersionString();
  if ( *FingerprintVersionString )
  {
    v3 = FingerprintVersionString;
    v4 = ResourceManager::parseVersion(FingerprintVersionString);
    JSONString = LogicJSONObject::getJSONString(a1, &FINGERPRINT_ATTRIBUTE_VERSION);
    StringReference = LogicJSONString::getStringReference(JSONString);
    if ( ResourceManager::parseVersion(StringReference) < v4 )
    {
      operator+("Updated fingerprint has lower content version: ", StringReference, v7);
      operator+(v7, ". Already had: ", v8);
      operator+(v8, v3, v9);
      Debugger::error(v9);
      String::~String(v9);
      String::~String(v8);
      String::~String(v7);
    }
  }
}

//----- (0000000000317008) ----------------------------------------------------
__int64 ResourceManager::isCompressedCVSsEnabled()
{
  return ResourceManager::sm_compressedCSVs;
}
// 10708DC: using guessed type char ResourceManager::sm_compressedCSVs;

//----- (0000000000322F10) ----------------------------------------------------
__int64 __fastcall ResourceManager::getJSONObject(const char *a1)
{
  __int64 result; // x0
  __int64 v2; // x19

  result = ResourceManager::getDataLoader(a1);
  if ( result )
  {
    v2 = result;
    ResourceDataLoader::wait(result);
    if ( ZN6Assert7g_falseE )
    {
      while ( 1 )
        ;
    }
    if ( (*(**(*(v2 + 120) + 8LL) + 24LL))(*(*(v2 + 120) + 8LL)) == 2 )
    {
      ResourceDataLoader::wait(v2);
      return *(*(v2 + 120) + 8LL);
    }
    else
    {
      return 0;
    }
  }
  return result;
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (0000000000362C1C) ----------------------------------------------------
__int64 __fastcall ResourceManager::getMovieClip(__int64 a1, __int64 a2)
{
  char *v2; // x0
  char *v3; // x8
  char *v4; // t1
  char *v5; // x1
  char *v6; // x10
  char *v7; // t1
  char *v8; // x19
  __int64 SupercellSWF; // x0

  v4 = *(a1 + 8);
  v2 = (a1 + 8);
  v3 = v4;
  v7 = *(a2 + 8);
  v5 = (a2 + 8);
  v6 = v7;
  if ( *(v2 - 1) >= 8 )
    v2 = v3;
  if ( *(v5 - 1) >= 8 )
    v8 = v6;
  else
    v8 = v5;
  SupercellSWF = ResourceManager::getSupercellSWF(v2, v8);
  return SupercellSWF::createMovieClip(SupercellSWF, v8);
}

//----- (000000000038F1B4) ----------------------------------------------------
__int64 ResourceManager::reloadShaders()
{
  scResourceMap *v0; // x0
  _QWORD *ResourceDataMap; // x0
  _QWORD *v2; // x19
  _QWORD *v3; // x21
  __int64 *v4; // x8
  __int64 v5; // x20
  _QWORD *v6; // x8
  __int64 v7; // x8
  __int64 v8; // x9
  _QWORD *v9; // t1
  _BYTE v11[24]; // [xsp+8h] [xbp-38h] BYREF

  Debugger::sm_glCheckDoDebuggerError = 0;
  scResourceMap::getInstanceLock(v11);
  v0 = scResourceMap::Lock::operator->(v11);
  ResourceDataMap = scResourceMap::getResourceDataMap(v0);
  v2 = ResourceDataMap + 1;
  v3 = *ResourceDataMap;
  while ( v3 != v2 )
  {
    v4 = v3[7];
    v5 = *v4;
    if ( *v4 && (*(*v5 + 32LL))(*v4) == 10 )
      DataLoaderShader::reload(v5);
    v6 = v3[1];
    if ( v6 )
    {
      do
      {
        v3 = v6;
        v6 = *v6;
      }
      while ( v6 );
    }
    else
    {
      v7 = (v3 + 2);
      if ( *v3[2] == v3 )
      {
        v3 = v3[2];
      }
      else
      {
        do
        {
          v8 = *v7;
          v9 = *(*v7 + 16LL);
          v7 = *v7 + 16LL;
          v3 = v9;
        }
        while ( *v9 != v8 );
      }
    }
  }
  return scResourceMap::Lock::~Lock(v11);
}
// 8F2DA0: using guessed type _QWORD scResourceMap::getResourceDataMap(scResourceMap *__hidden this);
// DDE7EE: using guessed type char Debugger::sm_glCheckDoDebuggerError;

//----- (00000000003EB24C) ----------------------------------------------------
__int64 __fastcall ResourceManager::getSound(const char *a1)
{
  __int64 DataLoader; // x0
  unsigned __int8 v2; // w8
  __int64 v3; // x20
  const char **v4; // x0
  const char *v6[2]; // [xsp+0h] [xbp-30h] BYREF
  _QWORD v7[2]; // [xsp+10h] [xbp-20h] BYREF

  DataLoader = ResourceManager::getDataLoader(a1);
  if ( !DataLoader )
  {
    String::format(v7, "Trying to get a sound which is not yet loaded: %s", v6[0]);
    Debugger::error(v7);
    v4 = v7;
    goto LABEL_5;
  }
  v2 = atomic_load((DataLoader + 112));
  v3 = DataLoader;
  if ( (v2 & 1) == 0 )
  {
    String::format(v6, "Trying to get a sound which has failed to load: %s");
    Debugger::warning();
    v4 = v6;
LABEL_5:
    String::~String(v4);
    return 0;
  }
  ResourceDataLoader::wait(DataLoader);
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  return *(*(v3 + 120) + 8LL);
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (00000000003EF240) ----------------------------------------------------
void __fastcall ResourceManager::validateCSV(__int64 a1)
{
  int NodeCount; // w0
  int v3; // w20
  int i; // w21
  ResourceManager *NodeAt; // x0
  const CSVNode *v6; // x1
  _QWORD *Table; // x0

  NodeCount = CSVNode::getNodeCount(a1);
  if ( NodeCount >= 1 )
  {
    v3 = NodeCount;
    for ( i = 0; i != v3; ++i )
    {
      NodeAt = CSVNode::getNodeAt(a1, i);
      ResourceManager::validateCSV(NodeAt, v6);
    }
  }
  if ( CSVNode::getTable(a1) )
  {
    Table = CSVNode::getTable(a1);
    ResourceManager::validateCSVTable(Table);
  }
}
// 3EF274: variable 'v6' is possibly undefined

//----- (00000000003F9080) ----------------------------------------------------
__int64 __usercall ResourceManager::getLoadedSCFiles@<X0>(void **a1@<X8>)
{
  scResourceMap *v2; // x0
  _QWORD *ResourceDataMap; // x0
  _QWORD *v4; // x20
  _QWORD *v5; // x26
  __int64 *v6; // x27
  __int64 *v7; // x8
  __int64 v8; // x21
  __int64 SWF; // x0
  unsigned __int64 v10; // x8
  __int64 v11; // x23
  _QWORD *v12; // x8
  void *v13; // x21
  signed __int64 v14; // x22
  unsigned __int64 v15; // x9
  __int64 v16; // x8
  unsigned __int64 v17; // x8
  unsigned __int64 v18; // x28
  char *v19; // x24
  __int64 *v20; // x27
  char *v21; // x28
  __int64 v22; // x8
  __int64 v23; // x9
  _QWORD *v24; // t1
  _BYTE v26[24]; // [xsp+8h] [xbp-68h] BYREF

  *a1 = 0;
  a1[1] = 0;
  a1[2] = 0;
  scResourceMap::getInstanceLock(v26);
  v2 = scResourceMap::Lock::operator->(v26);
  ResourceDataMap = scResourceMap::getResourceDataMap(v2);
  v4 = ResourceDataMap + 1;
  v5 = *ResourceDataMap;
  if ( *ResourceDataMap != ResourceDataMap + 1 )
  {
    v6 = 0;
    do
    {
      v7 = v5[7];
      v8 = *v7;
      if ( !*v7 || (*(*v8 + 32LL))(*v7) != 3 )
        goto LABEL_24;
      SWF = DataLoaderFlash::getSWF(v8);
      v10 = a1[2];
      v11 = SWF;
      if ( v6 < v10 )
      {
        *v6++ = SWF;
        a1[1] = v6;
        v12 = v5[1];
        if ( v12 )
          goto LABEL_25;
        goto LABEL_27;
      }
      v13 = *a1;
      v14 = v6 - *a1;
      v15 = (v14 >> 3) + 1;
      if ( v15 >> 61 )
        goto LABEL_32;
      v16 = v10 - v13;
      if ( (v16 >> 3) > 0xFFFFFFFFFFFFFFELL )
      {
        v18 = 0x1FFFFFFFFFFFFFFFLL;
      }
      else
      {
        v17 = v16 >> 2;
        if ( v17 >= v15 )
          v18 = v17;
        else
          v18 = (v14 >> 3) + 1;
        if ( !v18 )
        {
          v19 = 0;
          goto LABEL_20;
        }
        if ( v18 >> 61 )
LABEL_32:
          __abort();
      }
      v19 = ___Znwm(8 * v18);
LABEL_20:
      v20 = &v19[8 * (v14 >> 3)];
      v21 = &v19[8 * v18];
      *v20 = v11;
      v6 = v20 + 1;
      if ( v14 >= 1 )
        __memcpy(v19, v13, v14);
      *a1 = v19;
      a1[1] = v6;
      a1[2] = v21;
      if ( v13 )
        ___ZdlPv(v13);
LABEL_24:
      v12 = v5[1];
      if ( v12 )
      {
        do
        {
LABEL_25:
          v5 = v12;
          v12 = *v12;
        }
        while ( v12 );
        continue;
      }
LABEL_27:
      v22 = (v5 + 2);
      if ( *v5[2] == v5 )
      {
        v5 = v5[2];
      }
      else
      {
        do
        {
          v23 = *v22;
          v24 = *(*v22 + 16LL);
          v22 = *v22 + 16LL;
          v5 = v24;
        }
        while ( *v24 != v23 );
      }
    }
    while ( v5 != v4 );
  }
  return scResourceMap::Lock::~Lock(v26);
}
// 8F2DA0: using guessed type _QWORD scResourceMap::getResourceDataMap(scResourceMap *__hidden this);

//----- (00000000003FD7BC) ----------------------------------------------------
__int64 __fastcall ResourceManager::getSC3D(const char *a1)
{
  __int64 result; // x0
  __int64 v2; // x19

  result = ResourceManager::getDataLoader(a1);
  if ( result )
  {
    v2 = result;
    ResourceDataLoader::wait(result);
    if ( ZN6Assert7g_falseE )
    {
      while ( 1 )
        ;
    }
    return *(v2 + 120) + 8LL;
  }
  return result;
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (00000000003FE8F8) ----------------------------------------------------
bool __fastcall ResourceManager::doesFileExist(char *a1)
{
  __int64 v1; // x0
  _QWORD *v2; // x1
  bool v3; // w19
  _DWORD v5[2]; // [xsp+0h] [xbp-30h] BYREF
  _QWORD *v6; // [xsp+8h] [xbp-28h] BYREF
  _QWORD v7[2]; // [xsp+10h] [xbp-20h] BYREF

  String::String(v5, a1);
  if ( v5[0] )
  {
    scFilesystem::getInstance();
    if ( v5[1] >= 8 )
      v2 = v6;
    else
      v2 = &v6;
    v3 = 1;
    if ( (scFilesystem::fileExistsInPackfiles(v1, v2, 1) & 1) == 0 )
    {
      ResourceManager::getAbsolutePath(v5, v7);
      v3 = Path::exists(v7);
      String::~String(v7);
    }
  }
  else
  {
    Debugger::warning();
    v3 = 0;
  }
  String::~String(v5);
  return v3;
}
// 3FE940: variable 'v1' is possibly undefined

//----- (000000000040E6FC) ----------------------------------------------------
void __fastcall ResourceManager::validateCSVTable(_QWORD *a1)
{
  __int64 Instance; // x0
  int RowCount; // w20
  __int64 ParentNode; // x0
  __int64 Root; // x0
  __int64 FileName; // x0
  _DWORD *v7; // x22
  int v8; // w1
  __int64 RowAt; // x0
  __int64 *v10; // x26
  int v11; // w27
  __int64 ColumnName; // x0
  _BOOL4 v13; // w28
  int ArraySizeAt; // w0
  int v15; // w24
  int v16; // w23
  _DWORD *ValueAt; // x21
  int v18; // w25
  int v19; // w20
  _DWORD *v20; // x25
  __int64 v21; // x0
  __int64 v22; // x1
  bool v23; // w25
  int v24; // [xsp+Ch] [xbp-114h]
  int v25; // [xsp+10h] [xbp-110h]
  int ColumnCount; // [xsp+14h] [xbp-10Ch]
  _QWORD v27[2]; // [xsp+18h] [xbp-108h] BYREF
  _QWORD v28[2]; // [xsp+28h] [xbp-F8h] BYREF
  _QWORD v29[2]; // [xsp+38h] [xbp-E8h] BYREF
  _QWORD v30[2]; // [xsp+48h] [xbp-D8h] BYREF
  _QWORD v31[2]; // [xsp+58h] [xbp-C8h] BYREF
  _QWORD v32[2]; // [xsp+68h] [xbp-B8h] BYREF
  _QWORD v33[2]; // [xsp+78h] [xbp-A8h] BYREF
  _QWORD v34[2]; // [xsp+88h] [xbp-98h] BYREF
  _QWORD v35[2]; // [xsp+98h] [xbp-88h] BYREF
  _BYTE v36[16]; // [xsp+A8h] [xbp-78h] BYREF
  _QWORD v37[3]; // [xsp+B8h] [xbp-68h] BYREF

  Instance = LogicStringTable::getInstance();
  if ( LogicStringTable::getCSVTable(Instance) != a1 )
  {
    RowCount = CSVTable::getRowCount(a1);
    ColumnCount = CSVTable::getColumnCount(a1);
    ParentNode = CSVTable::getParentNode(a1);
    Root = CSVNode::getRoot(ParentNode);
    FileName = CSVNode::getFileName(Root);
    v24 = RowCount;
    if ( RowCount >= 1 )
    {
      v7 = FileName;
      v8 = 0;
      while ( 1 )
      {
        v25 = v8;
        RowAt = CSVTable::getRowAt(a1, v8);
        if ( ColumnCount >= 1 )
          break;
LABEL_4:
        v8 = v25 + 1;
        if ( v25 + 1 == v24 )
          return;
      }
      v10 = RowAt;
      v11 = 0;
      while ( 1 )
      {
        if ( !CSVTable::getColumnType(a1, v11) )
        {
          ColumnName = CSVTable::getColumnName(a1, v11);
          v13 = String::equalsIgnoreCase(ColumnName, "TID");
          ArraySizeAt = CSVRow::getArraySizeAt(v10, v11);
          if ( ArraySizeAt >= 1 )
            break;
        }
LABEL_7:
        if ( ++v11 == ColumnCount )
          goto LABEL_4;
      }
      v15 = ArraySizeAt;
      v16 = 0;
      while ( 1 )
      {
        ValueAt = CSVRow::getValueAt(v10, v11, v16);
        String::toLowerCase(ValueAt, v36);
        if ( ((v13 | String::startsWith(v36, "tid_")) & 1) != 0 )
          validateTid(ValueAt, v7);
        String::trim(ValueAt, v35);
        v18 = v35[0];
        v19 = *ValueAt;
        String::~String(v35);
        if ( v18 < v19 )
        {
          v20 = CSVTable::getColumnName(a1, v11);
          operator+("String value has trailing space(s) '", ValueAt, v30);
          operator+(v30, "' in ", v31);
          operator+(v31, v7, v32);
          operator+(v32, ", column ", v33);
          operator+(v33, v20, v34);
          Debugger::warning();
          String::~String(v34);
          String::~String(v33);
          String::~String(v32);
          String::~String(v31);
          String::~String(v30);
        }
        if ( !String::endsWith(v36, ".csv")
          && !String::endsWith(v36, ".sc")
          && !String::endsWith(v36, ".wav")
          && !String::endsWith(v36, ".mp3")
          && !String::endsWith(v36, ".caf")
          && !String::endsWith(v36, ".m4a")
          && !String::endsWith(v36, ".ogg")
          && !String::endsWith(v36, ".png")
          && !String::endsWith(v36, ".pvr")
          && !String::endsWith(v36, ".ktx")
          && !String::endsWith(v36, ".json")
          && !String::endsWith(v36, ".ttf")
          && !String::endsWith(v36, ".fnt")
          && !String::endsWith(v36, ".fsh")
          && !String::endsWith(v36, ".vsh")
          && !String::endsWith(v36, ".sbm") )
        {
          goto LABEL_13;
        }
        if ( *ValueAt )
        {
          scFilesystem::getInstance();
          if ( ValueAt[1] >= 8 )
            v22 = *(ValueAt + 1);
          else
            v22 = (ValueAt + 2);
          if ( (scFilesystem::fileExistsInPackfiles(v21, v22, 1) & 1) != 0 )
            goto LABEL_13;
          ResourceManager::getAbsolutePath(ValueAt, v37);
          v23 = Path::exists(v37);
          String::~String(v37);
          if ( v23 )
            goto LABEL_13;
        }
        else
        {
          Debugger::warning();
        }
        operator+("File ", ValueAt, v27);
        operator+(v27, " does not exist. Referenced by ", v28);
        operator+(v28, v7, v29);
        Debugger::warning();
        String::~String(v29);
        String::~String(v28);
        String::~String(v27);
LABEL_13:
        String::~String(v36);
        if ( v15 == ++v16 )
          goto LABEL_7;
      }
    }
  }
}
// 40EADC: variable 'v21' is possibly undefined

//----- (0000000000411978) ----------------------------------------------------
bool __fastcall ResourceManager::isResourceLoadingOrLoaded(const char *a1)
{
  scResourceMap *v2; // x0
  __int64 ResourceDataMap; // x19
  size_t v4; // x0
  size_t v5; // x21
  char *v6; // x22
  unsigned __int64 v7; // x23
  __int64 v8; // x20
  __int64 v9; // x19
  __int64 v11; // [xsp+0h] [xbp-60h] BYREF
  size_t v12; // [xsp+8h] [xbp-58h]
  void *v13; // [xsp+10h] [xbp-50h]
  _BYTE v14[24]; // [xsp+18h] [xbp-48h] BYREF

  scResourceMap::getInstanceLock(v14);
  v2 = scResourceMap::Lock::operator->(v14);
  ResourceDataMap = scResourceMap::getResourceDataMap(v2);
  v12 = 0;
  v13 = 0;
  v11 = 0;
  v4 = __strlen(a1);
  if ( v4 >= 0xFFFFFFFFFFFFFFF0LL )
    __abort();
  v5 = v4;
  if ( v4 >= 0x17 )
  {
    v7 = (v4 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v6 = ___Znwm(v7);
    v11 = v7 | 1;
    v12 = v5;
    v13 = v6;
    goto LABEL_6;
  }
  v6 = &v11 + 1;
  LOBYTE(v11) = 2 * v4;
  if ( v4 )
LABEL_6:
    __memcpy(v6, a1, v5);
  v6[v5] = 0;
  v8 = std::__tree<std::__value_type<std::string,std::unique_ptr<scResourceData>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::unique_ptr<scResourceData>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::unique_ptr<scResourceData>>>>::find<std::string>(
         ResourceDataMap,
         &v11);
  v9 = ResourceDataMap + 8;
  if ( (v11 & 1) != 0 )
    ___ZdlPv(v13);
  scResourceMap::Lock::~Lock(v14);
  return v9 != v8;
}
// 8F2DA0: using guessed type _QWORD scResourceMap::getResourceDataMap(scResourceMap *__hidden this);

//----- (000000000041713C) ----------------------------------------------------
void __fastcall ResourceManager::init(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        __int64 a19,
        __int64 a20,
        __int64 a21,
        __int64 a22,
        __int64 a23,
        __int64 a24,
        __int64 a25,
        __int64 a26,
        __int64 a27,
        __int64 a28,
        __int64 a29,
        __int64 a30,
        __int64 a31,
        __int64 a32,
        __int64 a33,
        __int64 a34,
        __int64 a35,
        __int64 a36,
        __int64 a37,
        __int64 a38,
        __int64 a39,
        __int64 a40,
        __int64 a41,
        __int64 a42,
        __int64 a43,
        __int64 a44,
        __int64 a45,
        __int64 a46,
        __int64 a47,
        __int64 a48,
        __int64 a49,
        __int64 a50,
        __int64 a51,
        __int64 a52,
        __int64 a53,
        __int64 a54,
        __int64 a55,
        __int64 a56,
        __int64 a57,
        __int64 a58,
        __int64 a59,
        __int64 a60,
        __int64 a61)
{
  __int64 v61; // x13
  int v62; // w9
  int v63; // w9
  int v64; // w10
  unsigned __int64 v65; // x8
  __int64 v66; // x8
  __int64 v67; // x8
  unsigned __int64 v68; // x9
  int v69; // w8
  int v70; // w8
  int v71; // w9
  __int64 v72; // x11
  __int64 v73; // x11
  __int64 v74; // x12
  char v75; // [xsp+178h] [xbp-6E8h] BYREF
  char v76; // [xsp+17Ch] [xbp-6E4h] BYREF
  int v77; // [xsp+180h] [xbp-6E0h] BYREF
  char v78; // [xsp+184h] [xbp-6DCh] BYREF
  char v79; // [xsp+188h] [xbp-6D8h] BYREF
  int v80; // [xsp+18Ch] [xbp-6D4h] BYREF
  int v81; // [xsp+4CCh] [xbp-394h] BYREF
  int v82; // [xsp+4D0h] [xbp-390h]
  unsigned __int8 v83; // [xsp+4D4h] [xbp-38Ch]
  char v84; // [xsp+4D8h] [xbp-388h] BYREF
  char v85; // [xsp+4DCh] [xbp-384h] BYREF
  char v86; // [xsp+4E0h] [xbp-380h] BYREF
  int v87; // [xsp+4E4h] [xbp-37Ch]
  __int64 v88; // [xsp+4E8h] [xbp-378h] BYREF
  unsigned __int64 i; // [xsp+4F0h] [xbp-370h]
  unsigned __int64 v90; // [xsp+4F8h] [xbp-368h] BYREF
  __int64 v91; // [xsp+500h] [xbp-360h] BYREF
  char *v92; // [xsp+508h] [xbp-358h]
  char *v93; // [xsp+510h] [xbp-350h]
  char *v94; // [xsp+518h] [xbp-348h]
  char *v95; // [xsp+520h] [xbp-340h]
  int *v96; // [xsp+528h] [xbp-338h]
  int *v97; // [xsp+530h] [xbp-330h]
  int v98; // [xsp+538h] [xbp-328h]
  char v99; // [xsp+53Eh] [xbp-322h]
  char v100; // [xsp+53Fh] [xbp-321h]
  int v101; // [xsp+540h] [xbp-320h]
  int v102; // [xsp+544h] [xbp-31Ch]
  bool v103; // [xsp+54Ah] [xbp-316h]
  bool v104; // [xsp+54Bh] [xbp-315h]
  int v105; // [xsp+54Ch] [xbp-314h]
  int v106; // [xsp+550h] [xbp-310h]
  int v107; // [xsp+554h] [xbp-30Ch]
  int v108; // [xsp+558h] [xbp-308h]
  int v109; // [xsp+56Ch] [xbp-2F4h]
  __int64 v110; // [xsp+570h] [xbp-2F0h]
  int v111; // [xsp+580h] [xbp-2E0h]
  int v112; // [xsp+584h] [xbp-2DCh]
  __int64 v113; // [xsp+588h] [xbp-2D8h]
  unsigned __int64 v114; // [xsp+590h] [xbp-2D0h]
  int v115; // [xsp+598h] [xbp-2C8h]
  int v116; // [xsp+59Ch] [xbp-2C4h]
  __int64 v117; // [xsp+5A0h] [xbp-2C0h]
  int v118; // [xsp+5ACh] [xbp-2B4h]
  int *v119; // [xsp+5B0h] [xbp-2B0h]
  unsigned __int64 *v120; // [xsp+5B8h] [xbp-2A8h]
  __int64 *v121; // [xsp+5C0h] [xbp-2A0h]
  int *v122; // [xsp+5C8h] [xbp-298h]
  int *v123; // [xsp+5D0h] [xbp-290h]
  char *v124; // [xsp+5D8h] [xbp-288h]
  __int64 *v125; // [xsp+5E0h] [xbp-280h]
  int v126; // [xsp+5E8h] [xbp-278h]
  int j; // [xsp+5ECh] [xbp-274h]
  bool v128; // [xsp+5F2h] [xbp-26Eh]
  bool v129; // [xsp+5F3h] [xbp-26Dh]
  int v130; // [xsp+5F4h] [xbp-26Ch]
  __int64 v131; // [xsp+5F8h] [xbp-268h]
  __int64 v132; // [xsp+600h] [xbp-260h]
  int v133; // [xsp+608h] [xbp-258h]
  int v134; // [xsp+60Ch] [xbp-254h]
  __int64 v135; // [xsp+610h] [xbp-250h]
  __int64 v136; // [xsp+618h] [xbp-248h]
  _DWORD *v137; // [xsp+620h] [xbp-240h]
  __int64 v138; // [xsp+628h] [xbp-238h]
  int v139; // [xsp+630h] [xbp-230h]
  int v140; // [xsp+634h] [xbp-22Ch]
  unsigned __int64 v141; // [xsp+638h] [xbp-228h]
  __int64 v142; // [xsp+640h] [xbp-220h]
  unsigned __int64 v143; // [xsp+648h] [xbp-218h]
  int v145; // [xsp+654h] [xbp-20Ch]
  int v146; // [xsp+658h] [xbp-208h]
  int k; // [xsp+65Ch] [xbp-204h]
  bool v148; // [xsp+662h] [xbp-1FEh]
  bool v149; // [xsp+663h] [xbp-1FDh]
  int v150; // [xsp+664h] [xbp-1FCh]
  __int64 v151; // [xsp+668h] [xbp-1F8h]
  int *v152; // [xsp+670h] [xbp-1F0h]
  unsigned __int64 v153; // [xsp+678h] [xbp-1E8h]
  int *v154; // [xsp+680h] [xbp-1E0h]
  int v155; // [xsp+68Ch] [xbp-1D4h]
  int v156; // [xsp+690h] [xbp-1D0h]
  int v157; // [xsp+694h] [xbp-1CCh]
  int v158; // [xsp+698h] [xbp-1C8h]
  int v159; // [xsp+69Ch] [xbp-1C4h]
  __int64 v160; // [xsp+6A0h] [xbp-1C0h]
  __int64 v161; // [xsp+6A8h] [xbp-1B8h]
  __int64 v162; // [xsp+6B0h] [xbp-1B0h]
  bool v163; // [xsp+6BBh] [xbp-1A5h]
  int v164; // [xsp+6FCh] [xbp-164h]
  __int64 v165; // [xsp+700h] [xbp-160h]

  v98 = 3;
  v101 = v98;
  if ( v98 - 1 < 3 )
  {
    v97 = &v77;
    v96 = &v80;
    v95 = &v76;
    v94 = &v79;
    v93 = &v75;
    v92 = &v78;
    v80 = 0;
    v88 = 0;
    v82 = 1;
    v77 = titan_lv1_signature_check_2_checksum_key1;
    goto LABEL_2;
  }
  v100 = v99;
  if ( (v99 & 1) != 0 )
  {
    if ( v82 )
    {
      v82 = 0;
      *v92 = 0;
      *v94 = 0;
    }
    if ( v81 )
    {
      v102 = 2;
      goto LABEL_26;
    }
    for ( i = 0; ; *v92 += *v96 + *v94 - i )
    {
      v103 = i < v90;
      v102 = 1;
LABEL_26:
      v105 = v102;
      if ( v102 == 1 )
        v69 = 2;
      else
        v69 = 1;
      if ( v69 == 1 )
      {
        v72 = 3;
        if ( v164 )
          v72 = 1;
        v165 = v72;
        v73 = ~v72;
        v74 = (&loc_417824 & v73) - v61;
        if ( (&loc_417824 & v73) == 0 )
          v74 -= v61;
        __asm { BR              X12 }
      }
      v104 = v103;
      if ( !v103 )
        break;
      if ( i + 4 <= v90 )
      {
        v154 = (v91 + i);
        v151 = (v91 + i) & 3;
        v162 = v151;
        v161 = 0;
        v160 = v151;
        v163 = v151 != 0;
        if ( ((((v91 + i) * (v91 + i - 1)) & 1) != 0) == v163 )
        {
          v155 = *v154;
        }
        else
        {
          v153 = v154 & 0xFFFFFFFFFFFFFFFCLL;
          v152 = ((v154 & 0xFFFFFFFFFFFFFFFCLL) + 4);
          v70 = *(v154 & 0xFFFFFFFFFFFFFFFCLL) >> (8 * v151);
          v71 = *v152;
          v157 = 8 * v151;
          v156 = (v151 << 19) | (v151 >> 13);
          secret_data44838203_a45f_46c9_9ec2_b0f70bb8a77f_17911 = v156;
          v159 = v70;
          v158 = v71 << (8 * (4 - v151));
          v155 = (v70 ^ v158) + 2 * (v70 & v158);
        }
        v87 = v155;
        v112 = *v96;
        v111 = v155;
        *v96 = (v112 | v155) + (v112 & v155);
        if ( (i & 3) == 0 )
          *v94 -= v87;
      }
      else
      {
        v83 = *(v91 + i);
        *v96 += v83;
        *v94 -= v83;
      }
      v114 = i;
      v113 = 1;
      i = (i ^ 1) + 2 * (i & 1);
    }
LABEL_2:
    for ( j = 1; ; j = 2 )
    {
      v130 = j;
      v146 = j;
      v145 = 1;
      v148 = j + 1 < 3;
      for ( k = 2; ; k = 1 )
      {
        v150 = k;
        if ( k + 1 < 3 )
          break;
        v149 = v148;
        if ( !v148 )
        {
          v129 = v128;
          if ( v128 )
          {
            *v124 = titan_lv1_signature_check_2_checksum_read_ranges_range_table[3 * *v125];
            *v123 = titan_lv1_signature_check_2_checksum_read_ranges_range_table[3 * *v125 + 1];
            *v122 = titan_lv1_signature_check_2_checksum_read_ranges_range_table[3 * *v125 + 2];
            v132 = *v125;
            v131 = 1;
            *v125 = (v132 ^ 1) + 2 * (v132 & 1);
          }
          v118 = titan_lv1_signature_check_2_checksum_read_ranges_range_table[3 * *v125];
          v117 = v118 - *v124 - *v123 - *v122;
          v138 = v117;
          v137 = titan_lv1_signature_check_2_checksum_read_ranges_range_table;
          *v121 = (v117 | titan_lv1_signature_check_2_checksum_read_ranges_range_table)
                + (v117 & titan_lv1_signature_check_2_checksum_read_ranges_range_table);
          v116 = titan_lv1_signature_check_2_checksum_read_ranges_range_table[3 * *v125 + 1];
          v63 = *v123;
          v64 = v118;
          *v120 = (*v123 + v118 - v116);
          v65 = *v120;
          v140 = v63;
          v139 = v64;
          secret_data44838203_a45f_46c9_9ec2_b0f70bb8a77f_17911 = (v63 ^ v64) - v64;
          v143 = v65;
          v142 = 0;
          v141 = v65;
          if ( v65 == 0 )
            JUMPOUT(0x4173A4);
          v115 = titan_lv1_signature_check_2_checksum_read_ranges_range_table[3 * *v125 + 2];
          v62 = *v122;
          v134 = v115 - v116;
          v133 = v62;
          *v119 = ((v115 - v116) & ~v62) - (v62 & ~(v115 - v116));
          *v124 = v118;
          *v123 = v116;
          *v122 = v115;
          v136 = *v125;
          v135 = 1;
          *v125 = (v136 ^ 1) + 2 * (v136 & 1);
          v126 = 1;
          secret_data44838203_a45f_46c9_9ec2_b0f70bb8a77f_17911 = 0x10000;
          v108 = 1;
          v107 = 0;
          v106 = 1;
          v66 = 3;
          if ( v109 )
            v66 = 1;
          v110 = v66;
          v67 = ~v66;
          v68 = (&loc_41751C & v67) - 0x10000;
          if ( (&loc_41751C & v67) == 0 )
            v68 = (&loc_41751C & v67) - 0x20000;
          __asm { BR              X9 }
        }
      }
      v125 = &v88;
      v124 = &v86;
      v123 = &v85;
      v122 = &v84;
      v121 = &v91;
      v120 = &v90;
      v119 = &v81;
      v128 = v88 == 0;
    }
  }
  _sub_417A58(
    a1,
    a2,
    a3,
    a4,
    a5,
    a6,
    a7,
    a8,
    a9,
    a10,
    a11,
    a12,
    a13,
    a14,
    a15,
    a16,
    a17,
    a18,
    a19,
    a20,
    a21,
    a22,
    a23,
    a24,
    a25,
    a26,
    a27,
    a28,
    a29,
    a30,
    a31,
    a32,
    a33,
    a34,
    a35,
    a36,
    a37,
    a38,
    a39,
    a40,
    a41,
    a42,
    a43,
    a44,
    a45,
    a46,
    a47,
    a48,
    a49,
    a50,
    a51,
    a52,
    a53,
    a54,
    a55,
    a56,
    a57,
    a58,
    a59,
    a60,
    a61);
}
// 4173A0: control flows out of bounds to 4173A4
// 417564: control flows out of bounds to 417568
// 4174B4: conditional instruction was optimized away because %var_278.4==1
// 417808: variable 'v61' is possibly undefined
// DA7B30: using guessed type int secret_data44838203_a45f_46c9_9ec2_b0f70bb8a77f_17911;
// E0849C: using guessed type int titan_lv1_signature_check_2_checksum_key1;
// E20248: using guessed type _DWORD titan_lv1_signature_check_2_checksum_read_ranges_range_table[33];

//----- (0000000000420DA4) ----------------------------------------------------
void __fastcall ResourceManager::removeUpdatedFiles(__int64 a1)
{
  __int64 JSONArray; // x0
  __int64 v2; // x19
  int v3; // w0
  int v4; // w20
  int i; // w21
  __int64 JSONObject; // x0
  __int64 JSONString; // x0

  JSONArray = LogicJSONObject::getJSONArray(a1, &FINGERPRINT_ATTRIBUTE_FILES);
  if ( JSONArray )
  {
    v2 = JSONArray;
    v3 = LogicJSONArray::size(JSONArray);
    if ( v3 >= 1 )
    {
      v4 = v3;
      for ( i = 0; i != v4; ++i )
      {
        JSONObject = LogicJSONArray::getJSONObject(v2, i);
        if ( JSONObject )
        {
          JSONString = LogicJSONObject::getJSONString(JSONObject, &FINGERPRINT_ATTRIBUTE_FILE);
          if ( JSONString )
          {
            LogicJSONString::getStringReference(JSONString);
            ResourceManager::removeUpdatedFile();
          }
        }
      }
    }
  }
}

//----- (000000000042C338) ----------------------------------------------------
void __usercall ResourceManager::getAbsoluteLoadPath(char *a1@<X0>, _QWORD *a2@<X8>)
{
  _DWORD v3[4]; // [xsp+0h] [xbp-20h] BYREF

  String::String(v3, a1);
  ResourceManager::getAbsoluteLoadPath(v3, a2);
  String::~String(v3);
}

//----- (000000000042C71C) ----------------------------------------------------
__int64 __fastcall ResourceManager::getJSONSize(__int64 a1)
{
  const char *v1; // x0
  const char *v2; // x8
  const char *v3; // t1
  __int64 DataLoader; // x0

  v3 = *(a1 + 8);
  v1 = (a1 + 8);
  v2 = v3;
  if ( *(v1 - 1) >= 8 )
    v1 = v2;
  DataLoader = ResourceManager::getDataLoader(v1);
  return DataLoaderJSON::getStringLength(DataLoader);
}

//----- (00000000004387E0) ----------------------------------------------------
bool __fastcall ResourceManager::doesFileExist(__int64 a1, char a2)
{
  __int64 v4; // x0
  __int64 v5; // x1
  bool v6; // w19
  _QWORD *v7; // x0
  _QWORD v9[2]; // [xsp+0h] [xbp-30h] BYREF
  _QWORD v10[2]; // [xsp+10h] [xbp-20h] BYREF

  if ( *a1 )
  {
    scFilesystem::getInstance();
    if ( *(a1 + 4) >= 8 )
      v5 = *(a1 + 8);
    else
      v5 = a1 + 8;
    if ( (scFilesystem::fileExistsInPackfiles(v4, v5, (a2 & 1) == 0) & 1) != 0 )
    {
      return 1;
    }
    else
    {
      if ( (a2 & 1) != 0 )
      {
        ResourceManager::getAbsoluteLoadPath(a1, v9);
        v6 = Path::exists(v9);
        v7 = v9;
      }
      else
      {
        ResourceManager::getAbsolutePath(a1, v10);
        v6 = Path::exists(v10);
        v7 = v10;
      }
      String::~String(v7);
    }
  }
  else
  {
    Debugger::warning();
    return 0;
  }
  return v6;
}
// 438820: variable 'v4' is possibly undefined

//----- (000000000043A0D4) ----------------------------------------------------
bool __fastcall ResourceManager::updateFileAlreadyDownloaded(_DWORD *a1, __int64 a2)
{
  char *v3; // x1
  bool v4; // w20
  char *v5; // x20
  __int64 v6; // x0
  __int64 v7; // x8
  __int64 i; // x21
  char v9; // w9
  char *v10; // x1
  unsigned __int64 v12[2]; // [xsp+8h] [xbp-108h] BYREF
  void *v13; // [xsp+18h] [xbp-F8h]
  _BYTE v14[16]; // [xsp+20h] [xbp-F0h] BYREF
  void (__fastcall **v15)(SHA1 *__hidden); // [xsp+30h] [xbp-E0h] BYREF
  char v16; // [xsp+38h] [xbp-D8h]
  __int128 v17; // [xsp+3Ch] [xbp-D4h]
  int v18; // [xsp+4Ch] [xbp-C4h]
  _BYTE v19[64]; // [xsp+50h] [xbp-C0h]
  __int64 v20; // [xsp+90h] [xbp-80h]
  __int64 v21; // [xsp+98h] [xbp-78h]
  __int64 v22; // [xsp+A0h] [xbp-70h] BYREF
  char *v23; // [xsp+A8h] [xbp-68h] BYREF
  unsigned __int8 v24[24]; // [xsp+B0h] [xbp-60h] BYREF
  _BYTE v25[24]; // [xsp+C8h] [xbp-48h] BYREF
  __int64 v26; // [xsp+E8h] [xbp-28h] BYREF

  ResourceManager::getAbsoluteUpdatePath(a1, &v22);
  if ( Path::exists(&v22) )
  {
    if ( SHIDWORD(v22) >= 8 )
      v3 = v23;
    else
      v3 = &v23;
    scFile::scFile(&v26, v3, 0);
    v4 = 0;
    if ( (scFile::isOpen(&v26) & 1) != 0 )
    {
      if ( (scFile::isMemoryMapped(&v26) & 1) != 0 )
      {
        v16 = 0;
        v15 = off_D7CDA0;
        v18 = -1009589776;
        v17 = xmmword_B99F30;
        v20 = 0;
        v21 = 0;
        v5 = *(scFile::getMemoryHandle(&v26) + 24);
        v6 = scFile::size(&v26);
        if ( v6 )
        {
          v7 = 0;
          for ( i = v6 - 1; ; --i )
          {
            v9 = *v5;
            v20 = v7 + 1;
            v19[v7] = v9;
            ++v21;
            if ( v20 == 64 )
            {
              v20 = 0;
              SHA1::processBlock(&v15);
            }
            if ( !i )
              break;
            v7 = v20;
            ++v5;
          }
        }
        SHA1::getDigest(&v15, v25);
        v24[3] = v25[0];
        v24[6] = v25[5];
        v24[7] = v25[4];
        v24[11] = v25[8];
        v24[15] = v25[12];
        v24[0] = v25[3];
        v24[1] = v25[2];
        v24[2] = v25[1];
        v24[4] = v25[7];
        v24[5] = v25[6];
        v24[8] = v25[11];
        v24[9] = v25[10];
        v24[10] = v25[9];
        v24[12] = v25[15];
        v24[13] = v25[14];
        v24[14] = v25[13];
        v24[16] = v25[19];
        v24[17] = v25[18];
        v24[18] = v25[17];
        v24[19] = v25[16];
        SHA1::toString(v24, v12);
        if ( (v12[0] & 1) != 0 )
          v10 = v13;
        else
          v10 = v12 + 1;
        String::String(v14, v10);
        if ( (v12[0] & 1) != 0 )
          ___ZdlPv(v13);
        v4 = String::equalsIgnoreCase(v14, a2);
        String::~String(v14);
      }
      else
      {
        v4 = 0;
      }
    }
    scFile::~scFile(&v26);
  }
  else
  {
    v4 = 0;
  }
  String::~String(&v22);
  return v4;
}
// B99F30: using guessed type __int128 xmmword_B99F30;
// D7CDA0: using guessed type void (__fastcall *off_D7CDA0[2])(SHA1 *__hidden this);

//----- (000000000043CDCC) ----------------------------------------------------
DIR *__fastcall ResourceManager::removeFolder(__int64 a1)
{
  const char *v1; // x0
  const char *v2; // x8
  const char *v3; // t1
  const char *v4; // x19
  DIR *result; // x0
  DIR *v6; // x20
  struct dirent *i; // x0
  char v8[512]; // [xsp+0h] [xbp-220h] BYREF

  v3 = *(a1 + 8);
  v1 = (a1 + 8);
  v2 = v3;
  if ( *(v1 - 1) >= 8 )
    v4 = v2;
  else
    v4 = v1;
  result = __opendir(v4);
  if ( result )
  {
    v6 = result;
    for ( i = __readdir(result); i; i = __readdir(v6) )
    {
      sprintf(v8, 512, "%s/%s", v4, i->d_name);
      __remove(v8);
    }
    return __closedir(v6);
  }
  return result;
}

//----- (0000000000443830) ----------------------------------------------------
__int64 __fastcall ResourceManager::loadImmediate(__int64 a1)
{
  __int64 v1; // x28
  __int64 v2; // x19
  __int64 v3; // x25
  unsigned __int64 v4; // x26
  unsigned __int64 v5; // x19
  __int64 v6; // x24
  __int64 v7; // x0
  _QWORD *v8; // x0
  char v9; // w1
  unsigned __int64 v10; // x8
  char *v11; // x9
  _QWORD *v12; // x21
  char v13; // w20
  _BYTE *v14; // x22
  signed __int64 v15; // x23
  __int64 v16; // x27
  __int64 v17; // x8
  unsigned __int64 v18; // x8
  unsigned __int64 v19; // x28
  char *v20; // x24
  char *v21; // x19
  char *v22; // x27
  _QWORD *v23; // x19
  __int64 *ResourceDataLoader; // x21
  __int64 Instance; // x0
  __int64 v26; // x8
  unsigned __int64 v27; // x9
  unsigned int v28; // w21
  unsigned __int8 *v29; // x20
  __int64 v30; // x0
  unsigned __int64 v32; // [xsp+8h] [xbp-98h]
  __int64 v33; // [xsp+10h] [xbp-90h]
  __int64 v34; // [xsp+18h] [xbp-88h]
  _BYTE v35[24]; // [xsp+20h] [xbp-80h] BYREF
  _BYTE v36[24]; // [xsp+38h] [xbp-68h] BYREF

  v1 = a1;
  v2 = *(a1 + 16) - *(a1 + 8);
  scResourceMap::getInstanceLock(v35);
  if ( v2 )
  {
    v3 = 0;
    v4 = 0;
    v5 = 0xAAAAAAAAAAAAAAABLL * (v2 >> 4);
    v32 = v5;
    v33 = v1;
    while ( 1 )
    {
      v6 = *(v1 + 8);
      v7 = scResourceMap::Lock::operator->(v35);
      v8 = scResourceMap::addResourceEntry(v7, (*(v1 + 8) + v3));
      v11 = v8[2];
      v10 = v8[3];
      v12 = v8;
      v13 = v9;
      if ( v11 >= v10 )
        break;
      *v11 = v1;
      v8[2] = v11 + 8;
      if ( (v9 & 1) != 0 )
        goto LABEL_22;
LABEL_3:
      ++v4;
      v3 += 48;
      if ( v4 >= v5 )
        goto LABEL_24;
    }
    v14 = v8[1];
    v15 = v11 - v14;
    v16 = (v11 - v14) >> 3;
    if ( (v16 + 1) >> 61 )
      goto LABEL_31;
    v17 = v10 - v14;
    v34 = v6;
    if ( (v17 >> 3) > 0xFFFFFFFFFFFFFFELL )
    {
      v19 = 0x1FFFFFFFFFFFFFFFLL;
    }
    else
    {
      v18 = v17 >> 2;
      if ( v18 >= v16 + 1 )
        v19 = v18;
      else
        v19 = v16 + 1;
      if ( !v19 )
      {
        v20 = 0;
LABEL_17:
        v21 = &v20[8 * v16];
        v22 = &v20[8 * v19];
        v1 = v33;
        *v21 = v33;
        v23 = v21 + 8;
        if ( v15 >= 1 )
          __memcpy(v20, v14, v15);
        v12[1] = v20;
        v12[2] = v23;
        v5 = v32;
        v6 = v34;
        v12[3] = v22;
        if ( v14 )
          ___ZdlPv(v14);
        if ( (v13 & 1) == 0 )
          goto LABEL_3;
LABEL_22:
        ResourceDataLoader = detail::createResourceDataLoader((v6 + v3));
        Instance = scMultithreadedLoadingManager::getInstance();
        scMultithreadedLoadingManager::loadImmediate(Instance, ResourceDataLoader, v6 + v3);
        goto LABEL_3;
      }
      if ( v19 >> 61 )
LABEL_31:
        __abort();
    }
    v20 = ___Znwm(8 * v19);
    goto LABEL_17;
  }
LABEL_24:
  scResourceMap::getInstanceLock(v36);
  v26 = *(v1 + 8);
  if ( *(v1 + 16) == v26 )
  {
LABEL_28:
    scResourceMap::Lock::~Lock(v36);
    atomic_store(3u, (v1 + 32));
  }
  else
  {
    v27 = 0;
    v28 = 1;
    while ( 1 )
    {
      v29 = (v26 + 48 * v27);
      v30 = scResourceMap::Lock::operator->(v36);
      if ( (scResourceMap::isLoaded(v30, v29) & 1) == 0 )
        break;
      v26 = *(v1 + 8);
      v27 = v28++;
      if ( 0xAAAAAAAAAAAAAAABLL * ((*(v1 + 16) - v26) >> 4) <= v27 )
        goto LABEL_28;
    }
    scResourceMap::Lock::~Lock(v36);
  }
  return scResourceMap::Lock::~Lock(v35);
}
// 4438B8: variable 'v9' is possibly undefined

//----- (000000000044623C) ----------------------------------------------------
void __fastcall ResourceManager::putMovieClipToPool(__int64 a1, __int64 a2)
{
  char *v2; // x0
  char *v3; // x8
  char *v4; // t1
  char *v6; // x21
  char *ExportName; // x20
  __int64 SupercellSWF; // x0

  v4 = *(a1 + 8);
  v2 = (a1 + 8);
  v3 = v4;
  if ( *(v2 - 1) >= 8 )
    v6 = v3;
  else
    v6 = v2;
  ExportName = MovieClip::getExportName(a2);
  SupercellSWF = ResourceManager::getSupercellSWF(v6, "putMovieClipToPool");
  if ( SupercellSWF )
    SupercellSWF::putToMovieClipPool(SupercellSWF, ExportName, a2);
}

//----- (0000000000449684) ----------------------------------------------------
__int64 __fastcall ResourceManager::getJSON(__int64 a1)
{
  const char *v1; // x0
  const char *v2; // x8
  const char *v3; // t1
  __int64 DataLoader; // x19

  v3 = *(a1 + 8);
  v1 = (a1 + 8);
  v2 = v3;
  if ( *(v1 - 1) >= 8 )
    v1 = v2;
  DataLoader = ResourceManager::getDataLoader(v1);
  ResourceDataLoader::wait(DataLoader);
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  return *(*(DataLoader + 120) + 8LL);
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (000000000045509C) ----------------------------------------------------
void __fastcall ResourceManager::loadFilesNeededForTidValidation(ResourceManager *a1, _DWORD *a2)
{
  const char *v4; // x21
  DIR *v5; // x22
  struct dirent *v6; // x0
  struct dirent *v7; // x25
  const String *v8; // x2
  bool v9; // w25
  bool v10; // w25
  bool v11; // w25
  _BYTE v12[16]; // [xsp+0h] [xbp-300h] BYREF
  _BYTE v13[16]; // [xsp+10h] [xbp-2F0h] BYREF
  _BYTE v14[16]; // [xsp+20h] [xbp-2E0h] BYREF
  String v15; // [xsp+30h] [xbp-2D0h] BYREF
  _QWORD v16[2]; // [xsp+40h] [xbp-2C0h] BYREF
  _DWORD v17[4]; // [xsp+50h] [xbp-2B0h] BYREF
  _BYTE v18[512]; // [xsp+60h] [xbp-2A0h] BYREF
  _QWORD v19[5]; // [xsp+260h] [xbp-A0h] BYREF
  _QWORD v20[2]; // [xsp+288h] [xbp-78h] BYREF
  __int64 v21; // [xsp+298h] [xbp-68h] BYREF
  const char *v22; // [xsp+2A0h] [xbp-60h] BYREF

  operator+(a1, "/", v20);
  operator+(v20, a2, &v21);
  String::~String(v20);
  if ( SHIDWORD(v21) >= 8 )
    v4 = v22;
  else
    v4 = &v22;
  v5 = __opendir(v4);
  ResourceListener::ResourceListener(v19);
  if ( v5 )
  {
    v6 = __readdir(v5);
    if ( v6 )
    {
      v7 = v6;
      do
      {
        sprintf(v18, 512, "%s/%s", v4, v7->d_name);
        String::String(v17, v7->d_name);
        operator+(a2, v17, v16);
        if ( v7->d_type == 4 )
        {
          if ( !String::startsWith(v17, ".") )
          {
            operator+(v16, "/", &v15);
            ResourceManager::loadFilesNeededForTidValidation(a1, &v15, v8);
            String::~String(&v15);
          }
          goto LABEL_8;
        }
        String::toLowerCase(v17, v14);
        v9 = String::endsWith(v14, ".sc");
        String::~String(v14);
        if ( v9 )
        {
          String::toLowerCase(v17, v13);
          v10 = String::endsWith(v13, "_tex.sc");
          String::~String(v13);
          if ( v10 )
            goto LABEL_8;
        }
        else
        {
          String::toLowerCase(v17, v12);
          v11 = String::endsWith(v12, ".csv");
          String::~String(v12);
          if ( !v11 )
            goto LABEL_8;
        }
        ResourceListener::addFile(v19, v16, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0);
LABEL_8:
        v7 = __readdir(v5);
        String::~String(v16);
        String::~String(v17);
      }
      while ( v7 );
    }
    __closedir(v5);
  }
  ResourceListener::loadImmediate(v19);
  ResourceListener::~ResourceListener(v19);
  String::~String(&v21);
}
// 455200: variable 'v8' is possibly undefined

//----- (0000000000457B48) ----------------------------------------------------
bool ResourceManager::resourceToLoad()
{
  __int64 Instance; // x0

  Instance = scMultithreadedLoadingManager::getInstance();
  return scMultithreadedLoadingManager::hasQueuedResources(Instance);
}

//----- (00000000004628C8) ----------------------------------------------------
__int64 __usercall ResourceManager::getAllDataLoaders@<X0>(void **a1@<X8>)
{
  scResourceMap *v2; // x0
  _QWORD *v3; // x24
  scResourceMap *v4; // x0
  unsigned __int64 v5; // x8
  _QWORD *v6; // x25
  __int64 v7; // x26
  _QWORD *v8; // x8
  void *v9; // x20
  signed __int64 v10; // x21
  unsigned __int64 v11; // x9
  __int64 v12; // x8
  unsigned __int64 v13; // x8
  unsigned __int64 v14; // x27
  char *v15; // x22
  char *v16; // x25
  char *v17; // x27
  _QWORD *v18; // x20
  __int64 v19; // x8
  __int64 v20; // x9
  _QWORD *v21; // t1
  scResourceMap *v22; // x0
  _BYTE v24[24]; // [xsp+8h] [xbp-68h] BYREF

  *a1 = 0;
  a1[1] = 0;
  a1[2] = 0;
  scResourceMap::getInstanceLock(v24);
  v2 = scResourceMap::Lock::operator->(v24);
  v3 = *scResourceMap::getResourceDataMap(v2);
  v4 = scResourceMap::Lock::operator->(v24);
  if ( (scResourceMap::getResourceDataMap(v4) + 8LL) != v3 )
  {
    v5 = 0;
    v6 = 0;
    while ( 1 )
    {
      v7 = *v3[7];
      if ( v6 < v5 )
      {
        *v6++ = v7;
        a1[1] = v6;
        v8 = v3[1];
        if ( v8 )
          goto LABEL_21;
        goto LABEL_23;
      }
      v9 = *a1;
      v10 = v6 - *a1;
      v11 = (v10 >> 3) + 1;
      if ( v11 >> 61 )
        goto LABEL_29;
      v12 = v5 - v9;
      if ( (v12 >> 3) > 0xFFFFFFFFFFFFFFELL )
        break;
      v13 = v12 >> 2;
      if ( v13 >= v11 )
        v14 = v13;
      else
        v14 = (v10 >> 3) + 1;
      if ( v14 )
      {
        if ( v14 >> 61 )
LABEL_29:
          __abort();
        goto LABEL_15;
      }
      v15 = 0;
LABEL_16:
      v16 = &v15[8 * (v10 >> 3)];
      v17 = &v15[8 * v14];
      *v16 = v7;
      v6 = v16 + 8;
      if ( v10 >= 1 )
        __memcpy(v15, v9, v10);
      *a1 = v15;
      a1[1] = v6;
      a1[2] = v17;
      if ( v9 )
        ___ZdlPv(v9);
      v8 = v3[1];
      if ( v8 )
      {
        do
        {
LABEL_21:
          v18 = v8;
          v8 = *v8;
        }
        while ( v8 );
        goto LABEL_25;
      }
LABEL_23:
      v19 = (v3 + 2);
      v18 = v3[2];
      if ( *v18 != v3 )
      {
        do
        {
          v20 = *v19;
          v21 = *(*v19 + 16LL);
          v19 = *v19 + 16LL;
          v18 = v21;
        }
        while ( *v21 != v20 );
      }
LABEL_25:
      v22 = scResourceMap::Lock::operator->(v24);
      if ( (scResourceMap::getResourceDataMap(v22) + 8LL) == v18 )
        return scResourceMap::Lock::~Lock(v24);
      v5 = a1[2];
      v3 = v18;
    }
    v14 = 0x1FFFFFFFFFFFFFFFLL;
LABEL_15:
    v15 = ___Znwm(8 * v14);
    goto LABEL_16;
  }
  return scResourceMap::Lock::~Lock(v24);
}
// 8F2DA0: using guessed type _QWORD scResourceMap::getResourceDataMap(scResourceMap *__hidden this);

//----- (0000000000473D70) ----------------------------------------------------
__int64 __fastcall ResourceManager::enableCSVSignatureValidation(__int64 result)
{
  ResourceManager::sm_signedCSVs = result & 1;
  return result;
}
// 11FD5E8: using guessed type char ResourceManager::sm_signedCSVs;

//----- (000000000049C7A0) ----------------------------------------------------
__int64 ResourceManager::destroy()
{
  scResourceMap *v0; // x0
  _QWORD *ResourceDataMap; // x0
  _QWORD *v2; // x19
  _QWORD *v3; // x20
  unsigned __int8 *v4; // x0
  unsigned __int8 v5; // w8
  _QWORD *v6; // x8
  __int64 v7; // x8
  __int64 v8; // x9
  _QWORD *v9; // t1
  __int64 v10; // x0
  _BYTE v12[24]; // [xsp+8h] [xbp-28h] BYREF

  scResourceMap::getInstanceLock(v12);
  while ( 1 )
  {
    v0 = scResourceMap::Lock::operator->(v12);
    ResourceDataMap = scResourceMap::getResourceDataMap(v0);
    v2 = ResourceDataMap + 1;
    v3 = *ResourceDataMap;
    if ( *ResourceDataMap == ResourceDataMap + 1 )
      break;
    while ( 1 )
    {
      v4 = *v3[7];
      v5 = atomic_load(v4 + 112);
      if ( (v5 & 1) == 0 && ((*(*v4 + 40LL))(v4) & 1) != 0 )
        break;
      v6 = v3[1];
      if ( v6 )
      {
        do
        {
          v3 = v6;
          v6 = *v6;
        }
        while ( v6 );
      }
      else
      {
        v7 = (v3 + 2);
        if ( *v3[2] == v3 )
        {
          v3 = v3[2];
        }
        else
        {
          do
          {
            v8 = *v7;
            v9 = *(*v7 + 16LL);
            v7 = *v7 + 16LL;
            v3 = v9;
          }
          while ( *v9 != v8 );
        }
      }
      if ( v3 == v2 )
        goto LABEL_15;
    }
    scResourceMap::Lock::unlock(v12);
    ResourceDataLoader::wait(*v3[7]);
    scResourceMap::Lock::lock(v12);
  }
LABEL_15:
  v10 = scResourceMap::Lock::operator->(v12);
  scResourceMap::deinit(v10);
  if ( sp_factory )
    (*(*sp_factory + 8LL))(sp_factory);
  sp_factory = 0;
  String::operator=(&DataLoaderShader::sm_shaderConfiguration, &str_14_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12324);
  return scResourceMap::Lock::~Lock(v12);
}
// 8F2DA0: using guessed type _QWORD scResourceMap::getResourceDataMap(scResourceMap *__hidden this);
// 11F0418: using guessed type __int64 sp_factory;

//----- (0000000000500AC4) ----------------------------------------------------
void ResourceManager::checkMissingTids()
{
  _QWORD *v0; // x19
  unsigned __int64 v1; // x27
  unsigned __int64 v2; // x28
  __int64 v3; // x22
  int ExportNameCount; // w0
  int v5; // w23
  int i; // w24
  char *ExportNameAt; // x26
  void *MovieClip; // x25
  _DWORD *FileName; // x0
  scResourceMap *v10; // x0
  _QWORD *ResourceDataMap; // x0
  _QWORD *v12; // x20
  _QWORD *v13; // x22
  __int64 *v14; // x8
  __int64 v15; // x21
  _QWORD *v16; // x8
  __int64 v17; // x8
  __int64 v18; // x9
  _QWORD *v19; // t1
  _QWORD *v20; // x8
  _QWORD *v21; // x21
  _QWORD *v22; // x8
  __int64 v23; // x8
  __int64 v24; // x9
  _QWORD *v25; // t1
  _BYTE v26[24]; // [xsp+0h] [xbp-C0h] BYREF
  _BYTE v27[16]; // [xsp+18h] [xbp-A8h] BYREF
  _QWORD v28[2]; // [xsp+28h] [xbp-98h] BYREF
  _QWORD v29[2]; // [xsp+38h] [xbp-88h] BYREF
  _QWORD v30[2]; // [xsp+48h] [xbp-78h] BYREF
  _QWORD *v31; // [xsp+58h] [xbp-68h] BYREF
  _BYTE *v32; // [xsp+60h] [xbp-60h]

  ResourceManager::getLoadedSCFiles(&v31);
  v0 = v31;
  if ( v32 != v31 )
  {
    v1 = 0;
    v2 = (v32 - v31) >> 3;
    do
    {
      v3 = v0[v1];
      ExportNameCount = SupercellSWF::getExportNameCount(v3);
      if ( ExportNameCount >= 1 )
      {
        v5 = ExportNameCount;
        for ( i = 0; i != v5; ++i )
        {
          ExportNameAt = SupercellSWF::getExportNameAt(v3, i);
          MovieClip = SupercellSWF::createMovieClip(v3, ExportNameAt);
          String::String(v27, ExportNameAt);
          operator+(v27, " (", v28);
          FileName = SupercellSWF::getFileName(v3);
          operator+(v28, FileName, v29);
          operator+(v29, ")", v30);
          String::~String(v29);
          String::~String(v28);
          String::~String(v27);
          ResourceManager::checkMissingTidsFromMovieClip(MovieClip, v30);
          if ( MovieClip )
          {
            MovieClip::~MovieClip(MovieClip);
            ___ZdlPv(MovieClip);
          }
          String::~String(v30);
        }
      }
      v1 = (v1 + 1);
    }
    while ( v2 > v1 );
  }
  scResourceMap::getInstanceLock(v26);
  v10 = scResourceMap::Lock::operator->(v26);
  ResourceDataMap = scResourceMap::getResourceDataMap(v10);
  v12 = ResourceDataMap + 1;
  v13 = *ResourceDataMap;
  if ( *ResourceDataMap != ResourceDataMap + 1 )
  {
    if ( ZN6Assert7g_falseE )
    {
      do
      {
        v14 = v13[7];
        v15 = *v14;
        if ( *v14 && (*(*v15 + 32LL))(*v14) == 4 )
        {
          ResourceDataLoader::wait(v15);
          while ( 1 )
            ;
        }
        v16 = v13[1];
        if ( v16 )
        {
          do
          {
            v13 = v16;
            v16 = *v16;
          }
          while ( v16 );
        }
        else
        {
          v17 = (v13 + 2);
          if ( *v13[2] == v13 )
          {
            v13 = v13[2];
          }
          else
          {
            do
            {
              v18 = *v17;
              v19 = *(*v17 + 16LL);
              v17 = *v17 + 16LL;
              v13 = v19;
            }
            while ( *v19 != v18 );
          }
        }
      }
      while ( v13 != v12 );
    }
    else
    {
      do
      {
        v20 = v13[7];
        v21 = *v20;
        if ( *v20 && (*(*v21 + 32LL))(*v20) == 4 )
        {
          ResourceDataLoader::wait(v21);
          ResourceManager::validateCSV(*(v21[15] + 8LL));
        }
        v22 = v13[1];
        if ( v22 )
        {
          do
          {
            v13 = v22;
            v22 = *v22;
          }
          while ( v22 );
        }
        else
        {
          v23 = (v13 + 2);
          if ( *v13[2] == v13 )
          {
            v13 = v13[2];
          }
          else
          {
            do
            {
              v24 = *v23;
              v25 = *(*v23 + 16LL);
              v23 = *v23 + 16LL;
              v13 = v25;
            }
            while ( *v25 != v24 );
          }
        }
      }
      while ( v13 != v12 );
    }
  }
  scResourceMap::Lock::~Lock(v26);
  if ( v0 )
  {
    v32 = v0;
    ___ZdlPv(v0);
  }
}
// 8F2DA0: using guessed type _QWORD scResourceMap::getResourceDataMap(scResourceMap *__hidden this);
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (000000000051E130) ----------------------------------------------------
__int64 ResourceManager::getMesh()
{
  return 0;
}

//----- (000000000051F128) ----------------------------------------------------
void __usercall ResourceManager::checkForUpdates(__int64 a1@<X0>, __int64 *a2@<X1>, _QWORD *a3@<X8>)
{
  const char *v6; // x0
  __int64 DataLoader; // x0
  __int64 v8; // x22
  __int64 v9; // x8
  __int64 v10; // x22
  __int64 JSONString; // x0
  __int64 v12; // x23
  __int64 v13; // x0
  __int64 StringReference; // x24
  __int64 v15; // x0
  __int64 JSONArray; // x22
  int v17; // w0
  int v18; // w23
  int i; // w24
  __int64 JSONObject; // x28
  __int64 v21; // x25
  __int64 v22; // x28
  __int64 v23; // x25
  __int64 *v24; // x0
  int v25; // w0
  int v26; // w22
  int j; // w23
  __int64 *v28; // x0
  __int64 v29; // x26
  __int64 v30; // x28
  __int64 JSONBoolean; // x0
  char isTrue; // w27
  __int64 v33; // x0
  _QWORD *v34; // x21
  _DWORD *v35; // x28
  _QWORD *v36; // x24
  char v37; // w0
  __int64 v38; // x8
  __int64 v39; // x0
  __int64 v40; // x26
  __int64 v41; // x26
  __int64 v42; // x26
  __int64 v43; // x8
  _QWORD *v44; // x1
  _QWORD *v45; // [xsp+0h] [xbp-C0h]
  __int64 v46; // [xsp+8h] [xbp-B8h]
  _QWORD v47[2]; // [xsp+10h] [xbp-B0h] BYREF
  _QWORD v48[2]; // [xsp+20h] [xbp-A0h] BYREF
  __int128 v49; // [xsp+30h] [xbp-90h] BYREF
  __int64 v50; // [xsp+40h] [xbp-80h]
  __int64 *v51; // [xsp+48h] [xbp-78h] BYREF
  _QWORD v52[2]; // [xsp+50h] [xbp-70h] BYREF
  __int64 v53; // [xsp+68h] [xbp-58h] BYREF

  if ( !ResourceManager::sm_updatedResourcesEnabled )
    goto LABEL_19;
  if ( off_11F65E4 >= 8 )
    v6 = qword_11F65E8;
  else
    v6 = &qword_11F65E8;
  DataLoader = ResourceManager::getDataLoader(v6);
  if ( !DataLoader )
    goto LABEL_18;
  v8 = DataLoader;
  ResourceDataLoader::wait(DataLoader);
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  if ( (*(**(*(v8 + 120) + 8LL) + 24LL))(*(*(v8 + 120) + 8LL)) != 2
    || (ResourceDataLoader::wait(v8), v9 = *(v8 + 120), (v10 = *(v9 + 8)) == 0) )
  {
LABEL_18:
    String::format(v47, "Resource %s not loaded yet");
    Debugger::error(v47);
    String::~String(v47);
    goto LABEL_19;
  }
  JSONString = LogicJSONObject::getJSONString(*(v9 + 8), &FINGERPRINT_ATTRIBUTE_SHA);
  if ( !JSONString )
  {
    Debugger::error("No master hash found in resource fingerprint file");
    goto LABEL_19;
  }
  v12 = JSONString;
  v13 = LogicJSONObject::getJSONString(a1, &FINGERPRINT_ATTRIBUTE_SHA);
  if ( !v13 )
  {
    Debugger::error("No master hash found in server's resource fingerprint file");
    goto LABEL_19;
  }
  StringReference = LogicJSONString::getStringReference(v13);
  v15 = LogicJSONString::getStringReference(v12);
  if ( String::equals(v15, StringReference) )
  {
LABEL_19:
    *a3 = 0;
    a3[1] = 0;
    a3[2] = 0;
    return;
  }
  JSONArray = LogicJSONObject::getJSONArray(v10, &FINGERPRINT_ATTRIBUTE_FILES);
  v52[0] = 0;
  v52[1] = 0;
  v45 = v52;
  v51 = v52;
  v17 = LogicJSONArray::size(JSONArray);
  if ( v17 >= 1 )
  {
    v18 = v17;
    for ( i = 0; i != v18; ++i )
    {
      JSONObject = LogicJSONArray::getJSONObject(JSONArray, i);
      v21 = LogicJSONObject::getJSONString(JSONObject, &FINGERPRINT_ATTRIBUTE_SHA);
      v22 = LogicJSONObject::getJSONString(JSONObject, &FINGERPRINT_ATTRIBUTE_FILE);
      v23 = LogicJSONString::getStringReference(v21);
      v53 = LogicJSONString::getStringReference(v22);
      v24 = std::__tree<std::__value_type<String,String>,std::__map_value_compare<String,std::__value_type<String,String>,std::less<String>,true>,std::allocator<std::__value_type<String,String>>>::__emplace_unique_key_args<String,std::piecewise_construct_t const&,std::tuple<String const&>,std::tuple<>>(
              &v51,
              v53,
              &ZNSt6__ndk1L19piecewise_constructE_10106,
              &v53);
      String::operator=((v24 + 6), v23);
    }
  }
  v50 = 0;
  v49 = 0u;
  v46 = LogicJSONObject::getJSONArray(a1, &FINGERPRINT_ATTRIBUTE_FILES);
  v25 = LogicJSONArray::size(v46);
  if ( v25 >= 1 )
  {
    v26 = v25;
    for ( j = 0; j != v26; ++j )
    {
      v29 = LogicJSONArray::getJSONObject(v46, j);
      v30 = LogicJSONObject::getJSONString(v29, &FINGERPRINT_ATTRIBUTE_FILE);
      JSONBoolean = LogicJSONObject::getJSONBoolean(v29, &FINGERPRINT_ATTRIBUTE_DEFER);
      if ( JSONBoolean )
      {
        isTrue = LogicJSONBoolean::isTrue(JSONBoolean);
        if ( !a2 && (isTrue & 1) != 0 )
          continue;
      }
      else
      {
        isTrue = 0;
      }
      v33 = LogicJSONString::getStringReference(v30);
      v34 = v52[0];
      v35 = v33;
      if ( v52[0] )
      {
        v36 = v45;
        do
        {
          v37 = String::operator<((v34 + 4), v35);
          v38 = (v37 & 1) != 0;
          if ( (v37 & 1) == 0 )
            v36 = v34;
          v34 = v34[v38];
        }
        while ( v34 );
        if ( v36 != v45 && (String::operator<(v35, (v36 + 4)) & 1) == 0 )
        {
          v39 = LogicJSONObject::getJSONString(v29, &FINGERPRINT_ATTRIBUTE_SHA);
          v40 = LogicJSONString::getStringReference(v39);
          if ( String::equals((v36 + 6), v40) )
            continue;
          if ( ResourceManager::updateFileAlreadyDownloaded(v35, v40) )
          {
            String::format(v48, "Resource %s already downloaded", v45);
            String::~String(v48);
            continue;
          }
        }
      }
      if ( (isTrue & 1) != 0 )
      {
        v41 = a2[1];
        if ( v41 != a2[2] )
        {
          String::String(a2[1], v35);
          a2[1] = v41 + 16;
          continue;
        }
        v28 = a2;
      }
      else
      {
        v42 = *(&v49 + 1);
        if ( *(&v49 + 1) != v50 )
        {
          String::String(*(&v49 + 1), v35);
          *(&v49 + 1) = v42 + 16;
          continue;
        }
        v28 = &v49;
      }
      std::vector<String>::__push_back_slow_path<String const&>(v28, v35);
    }
  }
  v43 = v50;
  v44 = v52[0];
  *a3 = v49;
  a3[2] = v43;
  std::__tree<std::__value_type<String,String>,std::__map_value_compare<String,std::__value_type<String,String>,std::less<String>,true>,std::allocator<std::__value_type<String,String>>>::destroy(
    &v51,
    v44);
}
// 51F3E4: variable 'v45' is possibly undefined
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// E0818C: using guessed type char ResourceManager::sm_updatedResourcesEnabled;
// 11F65E4: using guessed type _UNKNOWN *__ptr32 off_11F65E4;
// 11F65E8: using guessed type __int64 qword_11F65E8;

//----- (0000000000530EB0) ----------------------------------------------------
bool ResourceManager::hasQueuedResources()
{
  __int64 Instance; // x0

  Instance = scMultithreadedLoadingManager::getInstance();
  return scMultithreadedLoadingManager::hasQueuedResources(Instance);
}

//----- (000000000056C09C) ----------------------------------------------------
__int64 __fastcall ResourceManager::getSupercellSWF(char *a1, __int64 a2)
{
  char *v4; // x0
  const char *v5; // x0
  __int64 DataLoader; // x0
  __int64 SWF; // x19
  __int64 v8; // x0
  const char **v9; // x0
  const char *v11[2]; // [xsp+0h] [xbp-70h] BYREF
  _QWORD v12[2]; // [xsp+10h] [xbp-60h] BYREF
  char v13[16]; // [xsp+20h] [xbp-50h] BYREF
  __int64 v14; // [xsp+30h] [xbp-40h] BYREF
  char *v15; // [xsp+38h] [xbp-38h] BYREF
  _BYTE v16[16]; // [xsp+40h] [xbp-30h] BYREF

  if ( ResourceManager::sm_tryLowresSWF )
  {
    String::String(v13, a1);
    String::substring(v13, 0, *v13 - 3, v16);
    operator+(v16, ResourceManager::sm_lowresPostFix, &v14);
    String::~String(v16);
    String::~String(v13);
    if ( SHIDWORD(v14) >= 8 )
      v4 = v15;
    else
      v4 = &v15;
    if ( (ResourceManager::tryLazyLoadResource(v4) & 1) != 0 )
    {
      v5 = SHIDWORD(v14) >= 8 ? v15 : &v15;
      DataLoader = ResourceManager::getDataLoader(v5);
      if ( DataLoader )
      {
        SWF = DataLoaderFlash::getSWF(DataLoader);
        String::~String(&v14);
        return SWF;
      }
    }
    String::~String(&v14);
  }
  if ( ResourceManager::sm_lazyLoadingEnabled )
    ResourceManager::tryLazyLoadResource(a1);
  v8 = ResourceManager::getDataLoader(a1);
  if ( v8 )
    return DataLoaderFlash::getSWF(v8);
  if ( a2 )
  {
    String::format(v12, "Trying to load export name '%s' from resource which is not yet loaded: '%s'", v11[0], v11[1]);
    Debugger::error(v12);
    v9 = v12;
  }
  else
  {
    String::format(v11, "Trying to load MovieClip from resource which is not yet loaded: '%s'");
    Debugger::error(v11);
    v9 = v11;
  }
  String::~String(v9);
  return 0;
}
// 11F02E8: using guessed type int ResourceManager::sm_lowresPostFix[4];
// 11F03C0: using guessed type char ResourceManager::sm_lazyLoadingEnabled;
// 11F09A8: using guessed type char ResourceManager::sm_tryLowresSWF;

//----- (0000000000586D48) ----------------------------------------------------
void __usercall ResourceManager::getAllDeferredFiles(__int64 *a1@<X8>)
{
  const char *v2; // x0
  __int64 DataLoader; // x0
  __int64 v4; // x20
  __int64 JSONArray; // x20
  int v6; // w0
  int v7; // w21
  int i; // w22
  __int64 JSONObject; // x26
  __int64 JSONString; // x25
  __int64 JSONBoolean; // x0
  __int64 StringReference; // x0
  __int64 v13; // x25

  *a1 = 0;
  a1[1] = 0;
  a1[2] = 0;
  if ( off_11F65E4 >= 8 )
    v2 = qword_11F65E8;
  else
    v2 = &qword_11F65E8;
  DataLoader = ResourceManager::getDataLoader(v2);
  if ( DataLoader )
  {
    v4 = DataLoader;
    ResourceDataLoader::wait(DataLoader);
    if ( ZN6Assert7g_falseE )
    {
      while ( 1 )
        ;
    }
    if ( (*(**(*(v4 + 120) + 8LL) + 24LL))(*(*(v4 + 120) + 8LL)) == 2 )
    {
      ResourceDataLoader::wait(v4);
      DataLoader = *(*(v4 + 120) + 8LL);
    }
    else
    {
      DataLoader = 0;
    }
  }
  JSONArray = LogicJSONObject::getJSONArray(DataLoader, &FINGERPRINT_ATTRIBUTE_FILES);
  v6 = LogicJSONArray::size(JSONArray);
  if ( v6 >= 1 )
  {
    v7 = v6;
    for ( i = 0; i != v7; ++i )
    {
      JSONObject = LogicJSONArray::getJSONObject(JSONArray, i);
      JSONString = LogicJSONObject::getJSONString(JSONObject, &FINGERPRINT_ATTRIBUTE_FILE);
      JSONBoolean = LogicJSONObject::getJSONBoolean(JSONObject, &FINGERPRINT_ATTRIBUTE_DEFER);
      if ( JSONBoolean && (LogicJSONBoolean::isTrue(JSONBoolean) & 1) != 0 )
      {
        StringReference = LogicJSONString::getStringReference(JSONString);
        v13 = a1[1];
        if ( v13 == a1[2] )
        {
          std::vector<String>::__push_back_slow_path<String const&>(a1, StringReference);
        }
        else
        {
          String::String(a1[1], StringReference);
          a1[1] = v13 + 16;
        }
      }
    }
  }
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// 11F65E4: using guessed type _UNKNOWN *__ptr32 off_11F65E4;
// 11F65E8: using guessed type __int64 qword_11F65E8;

//----- (00000000005C31E4) ----------------------------------------------------
void __fastcall ResourceManager::putMovieClipToPool(__int64 a1)
{
  __int64 SupercellSWF; // x0
  __int64 ResourceManagerFileName; // x0
  char *v4; // x0
  char *v5; // x8
  char *v6; // t1
  char *v7; // x21
  char *ExportName; // x20
  __int64 v9; // x0

  SupercellSWF = MovieClip::getSupercellSWF(a1);
  ResourceManagerFileName = SupercellSWF::getResourceManagerFileName(SupercellSWF);
  v6 = *(ResourceManagerFileName + 8);
  v4 = (ResourceManagerFileName + 8);
  v5 = v6;
  if ( *(v4 - 1) >= 8 )
    v7 = v5;
  else
    v7 = v4;
  ExportName = MovieClip::getExportName(a1);
  v9 = ResourceManager::getSupercellSWF(v7, "putMovieClipToPool");
  if ( v9 )
    SupercellSWF::putToMovieClipPool(v9, ExportName, a1);
}

//----- (00000000005D1028) ----------------------------------------------------
__int64 __fastcall ResourceManager::getTimestamp(char *a1)
{
  const char *v1; // x0
  __int64 v2; // x19
  _DWORD v4[4]; // [xsp+0h] [xbp-B0h] BYREF
  __int64 v5; // [xsp+10h] [xbp-A0h] BYREF
  const char *v6; // [xsp+18h] [xbp-98h] BYREF
  _BYTE v7[88]; // [xsp+20h] [xbp-90h] BYREF
  __int64 v8; // [xsp+78h] [xbp-38h]

  String::String(v4, a1);
  ResourceManager::getAbsolutePath(v4, &v5);
  if ( SHIDWORD(v5) >= 8 )
    v1 = v6;
  else
    v1 = &v6;
  __stat(v1, v7);
  v2 = v8;
  String::~String(&v5);
  String::~String(v4);
  return v2;
}

//----- (00000000005E1BC8) ----------------------------------------------------
__int64 __fastcall ResourceManager::getImage(__int64 a1)
{
  const char *v1; // x0
  const char *v2; // x8
  const char *v3; // t1
  __int64 result; // x0
  __int64 v5; // x19

  v3 = *(a1 + 8);
  v1 = (a1 + 8);
  v2 = v3;
  if ( *(v1 - 1) >= 8 )
    v1 = v2;
  result = ResourceManager::getDataLoader(v1);
  if ( result )
  {
    v5 = result;
    ResourceDataLoader::wait(result);
    if ( ZN6Assert7g_falseE )
    {
      while ( 1 )
        ;
    }
    return *(*(v5 + 120) + 8LL);
  }
  return result;
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (00000000005F67FC) ----------------------------------------------------
__int64 __fastcall ResourceManager::setShaderConfiguration(__int64 a1)
{
  return String::operator=(&DataLoaderShader::sm_shaderConfiguration, a1);
}

//----- (00000000005FDE1C) ----------------------------------------------------
void ResourceManager::clearTmpFolder()
{
  _BYTE v0[16]; // [xsp+0h] [xbp-10h] BYREF

  Path::tempPath(v0);
  ResourceManager::removeFolder(v0);
  String::~String(v0);
}

//----- (000000000060593C) ----------------------------------------------------
__int64 __fastcall ResourceManager::getImage(const char *a1)
{
  __int64 result; // x0
  __int64 v2; // x19

  result = ResourceManager::getDataLoader(a1);
  if ( result )
  {
    v2 = result;
    ResourceDataLoader::wait(result);
    if ( ZN6Assert7g_falseE )
    {
      while ( 1 )
        ;
    }
    return *(*(v2 + 120) + 8LL);
  }
  return result;
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (00000000006145A0) ----------------------------------------------------
__int64 __fastcall ResourceManager::isResourceLoaded(const char *a1)
{
  __int64 v2; // x19
  size_t v3; // x0
  size_t v4; // x21
  char *v5; // x22
  unsigned __int64 v6; // x23
  char isLoaded; // w19
  __int64 v9; // [xsp+0h] [xbp-60h] BYREF
  size_t v10; // [xsp+8h] [xbp-58h]
  void *v11; // [xsp+10h] [xbp-50h]
  _BYTE v12[24]; // [xsp+18h] [xbp-48h] BYREF

  scResourceMap::getInstanceLock(v12);
  v2 = scResourceMap::Lock::operator->(v12);
  v10 = 0;
  v11 = 0;
  v9 = 0;
  v3 = __strlen(a1);
  if ( v3 >= 0xFFFFFFFFFFFFFFF0LL )
    __abort();
  v4 = v3;
  if ( v3 >= 0x17 )
  {
    v6 = (v3 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v5 = ___Znwm(v6);
    v9 = v6 | 1;
    v10 = v4;
    v11 = v5;
    goto LABEL_6;
  }
  v5 = &v9 + 1;
  LOBYTE(v9) = 2 * v3;
  if ( v3 )
LABEL_6:
    __memcpy(v5, a1, v4);
  v5[v4] = 0;
  isLoaded = scResourceMap::isLoaded(v2, &v9);
  if ( (v9 & 1) != 0 )
    ___ZdlPv(v11);
  scResourceMap::Lock::~Lock(v12);
  return isLoaded & 1;
}

//----- (000000000061F344) ----------------------------------------------------
void __fastcall ResourceManager::setSignatureErrorHandler(__int64 (*a1)(void))
{
  if ( !a1 )
    Debugger::error(&str_14_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12324);
  ResourceManager::sm_signatureValidationCallback = a1;
}
// 1059E50: using guessed type __int64 (*ResourceManager::sm_signatureValidationCallback)(void);

//----- (000000000062378C) ----------------------------------------------------
__int64 ResourceManager::checkForMeshChanges()
{
  return 0;
}

//----- (00000000006256A4) ----------------------------------------------------
__int64 ResourceManager::getTotalResources()
{
  scResourceMap *v0; // x0
  unsigned int v1; // w19
  _BYTE v3[24]; // [xsp+8h] [xbp-28h] BYREF

  scResourceMap::getInstanceLock(v3);
  v0 = scResourceMap::Lock::operator->(v3);
  v1 = *(scResourceMap::getResourceDataMap(v0) + 16LL);
  scResourceMap::Lock::~Lock(v3);
  return v1;
}
// 8F2DA0: using guessed type _QWORD scResourceMap::getResourceDataMap(scResourceMap *__hidden this);

//----- (00000000006324EC) ----------------------------------------------------
void __usercall ResourceManager::getAbsoluteUpdatePath(_DWORD *a1@<X0>, _QWORD *a2@<X8>)
{
  _DWORD v4[4]; // [xsp+0h] [xbp-30h] BYREF
  _QWORD v5[2]; // [xsp+10h] [xbp-20h] BYREF

  Path::updatePath(v4);
  if ( String::endsWith(v4, "/") || String::startsWith(a1, "/") )
  {
    operator+(v4, a1, a2);
  }
  else if ( v4[0] )
  {
    operator+(v4, "/", v5);
    operator+(v5, a1, a2);
    String::~String(v5);
  }
  else
  {
    String::String(a2, a1);
  }
  String::~String(v4);
}

//----- (00000000006338B4) ----------------------------------------------------
void ResourceManager::loadNextResource()
{
  __int64 Instance; // x0

  Instance = scMultithreadedLoadingManager::getInstance();
  scMultithreadedLoadingManager::loadNextQueuedResource(Instance);
}

//----- (0000000000635790) ----------------------------------------------------
__int64 __fastcall ResourceManager::getMusic(char *a1)
{
  __int64 DataLoader; // x0
  unsigned __int8 v3; // w8
  __int64 v4; // x20
  _BYTE *v5; // x0
  _QWORD v7[2]; // [xsp+0h] [xbp-40h] BYREF
  _BYTE v8[16]; // [xsp+10h] [xbp-30h] BYREF
  _QWORD v9[2]; // [xsp+20h] [xbp-20h] BYREF

  DataLoader = ResourceManager::getDataLoader(a1);
  if ( !DataLoader )
  {
    String::String(v8, a1);
    operator+("Trying to get a music which is not yet loaded: ", v8, v9);
    Debugger::error(v9);
    String::~String(v9);
    v5 = v8;
    goto LABEL_5;
  }
  v3 = atomic_load((DataLoader + 112));
  v4 = DataLoader;
  if ( (v3 & 1) == 0 )
  {
    String::format(v7, "Trying to get a music which has failed to load: %s");
    Debugger::warning();
    v5 = v7;
LABEL_5:
    String::~String(v5);
    return 0;
  }
  ResourceDataLoader::wait(DataLoader);
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  return *(*(v4 + 120) + 8LL);
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (000000000066F328) ----------------------------------------------------
void __usercall ResourceManager::getAbsolutePath(char *a1@<X0>, _QWORD *a2@<X8>)
{
  _DWORD v3[4]; // [xsp+0h] [xbp-20h] BYREF

  String::String(v3, a1);
  ResourceManager::getAbsolutePath(v3, a2);
  String::~String(v3);
}

//----- (0000000000671CD4) ----------------------------------------------------
__int64 __fastcall ResourceManager::getMovieClipFromPool(char *a1, char *a2, char *a3)
{
  __int64 result; // x0

  result = ResourceManager::getSupercellSWF(a1, "getMovieClipFromPool");
  if ( result )
    return SupercellSWF::getMovieClipFromPool(result, a2, a3);
  return result;
}

//----- (0000000000673588) ----------------------------------------------------
bool __fastcall ResourceManager::isResourceLoadingOrLoaded(__int64 a1)
{
  const char *v1; // x0
  const char *v2; // x8
  const char *v3; // t1

  v3 = *(a1 + 8);
  v1 = (a1 + 8);
  v2 = v3;
  if ( *(v1 - 1) >= 8 )
    v1 = v2;
  return ResourceManager::isResourceLoadingOrLoaded(v1);
}

//----- (0000000000687F1C) ----------------------------------------------------
__int64 ResourceManager::checkForSWFChanges()
{
  return 0;
}

//----- (00000000006A9E90) ----------------------------------------------------
__int64 __fastcall ResourceManager::getJSONObject(__int64 a1)
{
  const char *v1; // x0
  const char *v2; // x8
  const char *v3; // t1
  __int64 result; // x0
  __int64 v5; // x19

  v3 = *(a1 + 8);
  v1 = (a1 + 8);
  v2 = v3;
  if ( *(v1 - 1) >= 8 )
    v1 = v2;
  result = ResourceManager::getDataLoader(v1);
  if ( result )
  {
    v5 = result;
    ResourceDataLoader::wait(result);
    if ( ZN6Assert7g_falseE )
    {
      while ( 1 )
        ;
    }
    if ( (*(**(*(v5 + 120) + 8LL) + 24LL))(*(*(v5 + 120) + 8LL)) == 2 )
    {
      ResourceDataLoader::wait(v5);
      return *(*(v5 + 120) + 8LL);
    }
    else
    {
      return 0;
    }
  }
  return result;
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (00000000006AA970) ----------------------------------------------------
__int64 __fastcall ResourceManager::getMovieClip(__int64 a1, char *a2)
{
  char *v2; // x0
  char *v3; // x8
  char *v4; // t1
  __int64 SupercellSWF; // x0

  v4 = *(a1 + 8);
  v2 = (a1 + 8);
  v3 = v4;
  if ( *(v2 - 1) >= 8 )
    v2 = v3;
  SupercellSWF = ResourceManager::getSupercellSWF(v2, a2);
  return SupercellSWF::createMovieClip(SupercellSWF, a2);
}

//----- (00000000006AEB5C) ----------------------------------------------------
__int64 __fastcall ResourceManager::setResourcePath(__int64 a1)
{
  return String::operator=(s_resourcePath, a1);
}
// 11FF9C8: using guessed type int s_resourcePath[4];

//----- (00000000006B9A04) ----------------------------------------------------
__int64 __fastcall ResourceManager::getMovieClipFromPool(char *a1, char *a2)
{
  __int64 result; // x0
  char v4[4]; // [xsp+Ch] [xbp-4h] BYREF

  v4[0] = 0;
  result = ResourceManager::getSupercellSWF(a1, "getMovieClipFromPool");
  if ( result )
    return SupercellSWF::getMovieClipFromPool(result, a2, v4);
  return result;
}

//----- (00000000006DBD00) ----------------------------------------------------
__int64 __fastcall ResourceManager::enableLowResSWFCheck(__int64 a1)
{
  __int64 result; // x0

  result = String::operator=(ResourceManager::sm_lowresPostFix, a1);
  ResourceManager::sm_tryLowresSWF = 1;
  return result;
}
// 11F02E8: using guessed type int ResourceManager::sm_lowresPostFix[4];
// 11F09A8: using guessed type char ResourceManager::sm_tryLowresSWF;

//----- (00000000006F8FB0) ----------------------------------------------------
__int64 __fastcall ResourceManager::getMovieClip(char *a1, __int64 a2)
{
  char *v2; // x1
  char *v3; // x8
  char *v4; // t1
  char *v5; // x19
  __int64 SupercellSWF; // x0

  v4 = *(a2 + 8);
  v2 = (a2 + 8);
  v3 = v4;
  if ( *(v2 - 1) >= 8 )
    v5 = v3;
  else
    v5 = v2;
  SupercellSWF = ResourceManager::getSupercellSWF(a1, v5);
  return SupercellSWF::createMovieClip(SupercellSWF, v5);
}

//----- (0000000000703B8C) ----------------------------------------------------
int *ResourceManager::getResourcePath()
{
  return &s_resourcePath;
}
// 11FF9C8: using guessed type int s_resourcePath;

//----- (00000000007095D0) ----------------------------------------------------
__int64 ResourceManager::handleSignatureError()
{
  return ResourceManager::sm_signatureValidationCallback();
}
// 1059E50: using guessed type __int64 (*ResourceManager::sm_signatureValidationCallback)(void);

//----- (000000000070ACD8) ----------------------------------------------------
bool ResourceManager::loadQueuedResources()
{
  __int64 Instance; // x19
  _BOOL8 result; // x0

  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  Instance = scMultithreadedLoadingManager::getInstance();
  for ( result = scMultithreadedLoadingManager::hasQueuedResources(Instance);
        result;
        result = scMultithreadedLoadingManager::hasQueuedResources(Instance) )
  {
    scMultithreadedLoadingManager::loadNextQueuedResource(Instance);
  }
  return result;
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (0000000000713450) ----------------------------------------------------
__int64 __fastcall ResourceManager::getShader(const char *a1)
{
  __int64 result; // x0
  __int64 v2; // x19

  result = ResourceManager::getDataLoader(a1);
  if ( result )
  {
    v2 = result;
    ResourceDataLoader::wait(result);
    if ( ZN6Assert7g_falseE )
    {
      while ( 1 )
        ;
    }
    return *(v2 + 120) + 8LL;
  }
  return result;
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (000000000072882C) ----------------------------------------------------
__int64 __usercall ResourceManager::getAllDataLoadersByType@<X0>(int a1@<W0>, void **a2@<X8>)
{
  scResourceMap *v4; // x0
  _QWORD *v5; // x24
  scResourceMap *v6; // x0
  _QWORD *v7; // x26
  scResourceMap *v8; // x0
  __int64 v9; // x0
  unsigned __int64 v10; // x8
  __int64 v11; // x27
  _QWORD *v12; // x8
  void *v13; // x21
  signed __int64 v14; // x22
  unsigned __int64 v15; // x9
  __int64 v16; // x8
  unsigned __int64 v17; // x8
  unsigned __int64 v18; // x28
  char *v19; // x23
  char *v20; // x26
  char *v21; // x28
  __int64 v22; // x8
  __int64 v23; // x9
  _QWORD *v24; // t1
  _BYTE v26[24]; // [xsp+8h] [xbp-68h] BYREF

  *a2 = 0;
  a2[1] = 0;
  a2[2] = 0;
  scResourceMap::getInstanceLock(v26);
  v4 = scResourceMap::Lock::operator->(v26);
  v5 = *scResourceMap::getResourceDataMap(v4);
  v6 = scResourceMap::Lock::operator->(v26);
  if ( (scResourceMap::getResourceDataMap(v6) + 8LL) != v5 )
  {
    v7 = 0;
    do
    {
      v9 = *v5[7];
      if ( !v9 || (*(*v9 + 32LL))(v9) != a1 )
        goto LABEL_24;
      v10 = a2[2];
      v11 = *v5[7];
      if ( v7 < v10 )
      {
        *v7++ = v11;
        a2[1] = v7;
        v12 = v5[1];
        if ( v12 )
          goto LABEL_25;
        goto LABEL_27;
      }
      v13 = *a2;
      v14 = v7 - *a2;
      v15 = (v14 >> 3) + 1;
      if ( v15 >> 61 )
        goto LABEL_32;
      v16 = v10 - v13;
      if ( (v16 >> 3) > 0xFFFFFFFFFFFFFFELL )
      {
        v18 = 0x1FFFFFFFFFFFFFFFLL;
      }
      else
      {
        v17 = v16 >> 2;
        if ( v17 >= v15 )
          v18 = v17;
        else
          v18 = (v14 >> 3) + 1;
        if ( !v18 )
        {
          v19 = 0;
          goto LABEL_20;
        }
        if ( v18 >> 61 )
LABEL_32:
          __abort();
      }
      v19 = ___Znwm(8 * v18);
LABEL_20:
      v20 = &v19[8 * (v14 >> 3)];
      v21 = &v19[8 * v18];
      *v20 = v11;
      v7 = v20 + 8;
      if ( v14 >= 1 )
        __memcpy(v19, v13, v14);
      *a2 = v19;
      a2[1] = v7;
      a2[2] = v21;
      if ( v13 )
        ___ZdlPv(v13);
LABEL_24:
      v12 = v5[1];
      if ( v12 )
      {
        do
        {
LABEL_25:
          v5 = v12;
          v12 = *v12;
        }
        while ( v12 );
        goto LABEL_4;
      }
LABEL_27:
      v22 = (v5 + 2);
      if ( *v5[2] == v5 )
      {
        v5 = v5[2];
      }
      else
      {
        do
        {
          v23 = *v22;
          v24 = *(*v22 + 16LL);
          v22 = *v22 + 16LL;
          v5 = v24;
        }
        while ( *v24 != v23 );
      }
LABEL_4:
      v8 = scResourceMap::Lock::operator->(v26);
    }
    while ( (scResourceMap::getResourceDataMap(v8) + 8LL) != v5 );
  }
  return scResourceMap::Lock::~Lock(v26);
}
// 8F2DA0: using guessed type _QWORD scResourceMap::getResourceDataMap(scResourceMap *__hidden this);

//----- (00000000007447A4) ----------------------------------------------------
__int64 __fastcall ResourceManager::getMovieClipFromPool(__int64 a1, __int64 a2)
{
  char *v2; // x0
  char *v3; // x8
  char *v4; // t1
  char *v5; // x19
  char *v6; // x20
  int v7; // w21
  __int64 result; // x0
  char *v9; // x1
  char v10[4]; // [xsp+Ch] [xbp-14h] BYREF

  v4 = *(a1 + 8);
  v2 = (a1 + 8);
  v3 = v4;
  v5 = (a2 + 8);
  v6 = *(a2 + 8);
  v7 = *(a2 + 4);
  if ( *(v2 - 1) >= 8 )
    v2 = v3;
  v10[0] = 0;
  result = ResourceManager::getSupercellSWF(v2, "getMovieClipFromPool");
  if ( result )
  {
    if ( v7 >= 8 )
      v9 = v6;
    else
      v9 = v5;
    return SupercellSWF::getMovieClipFromPool(result, v9, v10);
  }
  return result;
}

//----- (0000000000748810) ----------------------------------------------------
__int64 __fastcall ResourceManager::setAndroidAssetManager(__int64 result)
{
  ResourceManager::sm_pAndroidAssetManager = result;
  return result;
}
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F3178: using guessed type __int64 ResourceManager::sm_pAndroidAssetManager;

//----- (000000000074FFB4) ----------------------------------------------------
__int64 __fastcall ResourceManager::startLoading(__int64 a1)
{
  __int64 v1; // x28
  __int64 v2; // x19
  __int64 v3; // x25
  unsigned __int64 v4; // x26
  unsigned __int64 v5; // x19
  __int64 v6; // x24
  __int64 v7; // x0
  _QWORD *v8; // x0
  char v9; // w1
  unsigned __int64 v10; // x8
  char *v11; // x9
  _QWORD *v12; // x21
  char v13; // w20
  _BYTE *v14; // x22
  signed __int64 v15; // x23
  __int64 v16; // x27
  __int64 v17; // x8
  unsigned __int64 v18; // x8
  unsigned __int64 v19; // x28
  char *v20; // x24
  char *v21; // x19
  char *v22; // x27
  _QWORD *v23; // x19
  __int64 *ResourceDataLoader; // x21
  unsigned __int64 Instance; // x0
  __int64 v26; // x8
  unsigned __int64 v27; // x9
  unsigned int v28; // w21
  unsigned __int8 *v29; // x20
  __int64 v30; // x0
  unsigned __int64 v32; // [xsp+8h] [xbp-98h]
  __int64 v33; // [xsp+10h] [xbp-90h]
  __int64 v34; // [xsp+18h] [xbp-88h]
  _BYTE v35[24]; // [xsp+20h] [xbp-80h] BYREF
  _BYTE v36[24]; // [xsp+38h] [xbp-68h] BYREF

  v1 = a1;
  v2 = *(a1 + 16) - *(a1 + 8);
  scResourceMap::getInstanceLock(v35);
  if ( v2 )
  {
    v3 = 0;
    v4 = 0;
    v5 = 0xAAAAAAAAAAAAAAABLL * (v2 >> 4);
    v32 = v5;
    v33 = v1;
    while ( 1 )
    {
      v6 = *(v1 + 8);
      v7 = scResourceMap::Lock::operator->(v35);
      v8 = scResourceMap::addResourceEntry(v7, (*(v1 + 8) + v3));
      v11 = v8[2];
      v10 = v8[3];
      v12 = v8;
      v13 = v9;
      if ( v11 >= v10 )
        break;
      *v11 = v1;
      v8[2] = v11 + 8;
      if ( (v9 & 1) != 0 )
        goto LABEL_22;
LABEL_3:
      ++v4;
      v3 += 48;
      if ( v4 >= v5 )
        goto LABEL_24;
    }
    v14 = v8[1];
    v15 = v11 - v14;
    v16 = (v11 - v14) >> 3;
    if ( (v16 + 1) >> 61 )
      goto LABEL_31;
    v17 = v10 - v14;
    v34 = v6;
    if ( (v17 >> 3) > 0xFFFFFFFFFFFFFFELL )
    {
      v19 = 0x1FFFFFFFFFFFFFFFLL;
    }
    else
    {
      v18 = v17 >> 2;
      if ( v18 >= v16 + 1 )
        v19 = v18;
      else
        v19 = v16 + 1;
      if ( !v19 )
      {
        v20 = 0;
LABEL_17:
        v21 = &v20[8 * v16];
        v22 = &v20[8 * v19];
        v1 = v33;
        *v21 = v33;
        v23 = v21 + 8;
        if ( v15 >= 1 )
          __memcpy(v20, v14, v15);
        v12[1] = v20;
        v12[2] = v23;
        v5 = v32;
        v6 = v34;
        v12[3] = v22;
        if ( v14 )
          ___ZdlPv(v14);
        if ( (v13 & 1) == 0 )
          goto LABEL_3;
LABEL_22:
        ResourceDataLoader = detail::createResourceDataLoader((v6 + v3));
        Instance = scMultithreadedLoadingManager::getInstance();
        scMultithreadedLoadingManager::submit(Instance, ResourceDataLoader, v6 + v3);
        goto LABEL_3;
      }
      if ( v19 >> 61 )
LABEL_31:
        __abort();
    }
    v20 = ___Znwm(8 * v19);
    goto LABEL_17;
  }
LABEL_24:
  scResourceMap::getInstanceLock(v36);
  v26 = *(v1 + 8);
  if ( *(v1 + 16) == v26 )
  {
LABEL_28:
    scResourceMap::Lock::~Lock(v36);
    atomic_store(3u, (v1 + 32));
  }
  else
  {
    v27 = 0;
    v28 = 1;
    while ( 1 )
    {
      v29 = (v26 + 48 * v27);
      v30 = scResourceMap::Lock::operator->(v36);
      if ( (scResourceMap::isLoaded(v30, v29) & 1) == 0 )
        break;
      v26 = *(v1 + 8);
      v27 = v28++;
      if ( 0xAAAAAAAAAAAAAAABLL * ((*(v1 + 16) - v26) >> 4) <= v27 )
        goto LABEL_28;
    }
    scResourceMap::Lock::~Lock(v36);
  }
  return scResourceMap::Lock::~Lock(v35);
}
// 75003C: variable 'v9' is possibly undefined

//----- (00000000007B7A90) ----------------------------------------------------
void ResourceManager::disableLowResSWFCheck()
{
  ResourceManager::sm_tryLowresSWF = 0;
}
// 11F09A8: using guessed type char ResourceManager::sm_tryLowresSWF;

//----- (00000000007C64B8) ----------------------------------------------------
__int64 __fastcall ResourceManager::removeOldOutOfDateUpdateFiles(__int64 a1, __int64 a2)
{
  __int64 JSONArray; // x22
  __int64 v5; // x0
  char v6; // w23
  _QWORD *v7; // x0
  void *v8; // x23
  _QWORD *v9; // x24
  _QWORD *v10; // x25
  int v11; // w20
  int v12; // w23
  __int64 JSONObject; // x0
  __int64 v14; // x28
  __int64 JSONString; // x0
  __int64 StringReference; // x27
  __int64 v17; // x0
  __int64 v18; // x28
  void *ResourceHash; // x0
  int v20; // w8
  int v21; // w1
  int v22; // w22
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x24
  int v26; // w8
  int v27; // w1
  _QWORD *v28; // x8
  __int64 v29; // x9
  char *v30; // x19
  __int64 v31; // x20
  char *v32; // x21
  __int64 v34; // x20
  char *v35; // x21
  __int64 v36; // [xsp+0h] [xbp-90h]
  __int64 v37; // [xsp+8h] [xbp-88h]
  void *v38[2]; // [xsp+10h] [xbp-80h] BYREF
  void *v39; // [xsp+20h] [xbp-70h] BYREF
  __int64 v40; // [xsp+28h] [xbp-68h]
  _BYTE v41[4]; // [xsp+30h] [xbp-60h] BYREF

  JSONArray = LogicJSONObject::getJSONArray(a1, &FINGERPRINT_ATTRIBUTE_FILES);
  v5 = LogicJSONObject::getJSONArray(a2, &FINGERPRINT_ATTRIBUTE_FILES);
  v6 = 0;
  if ( JSONArray && v5 )
  {
    v36 = v5;
    v37 = a1;
    Path::updatePath(v41);
    v40 = 100;
    v7 = ___Znam(1608);
    v8 = v7 + 1;
    v9 = v7;
    v10 = v7;
    *v7 = 100;
    String::String(v7 + 1);
    String::String(v9 + 3);
    String::String(v9 + 5);
    String::String(v9 + 7);
    String::String(v9 + 9);
    String::String(v9 + 11);
    String::String(v9 + 13);
    String::String(v9 + 15);
    String::String(v9 + 17);
    String::String(v9 + 19);
    String::String(v9 + 21);
    String::String(v9 + 23);
    String::String(v9 + 25);
    String::String(v9 + 27);
    String::String(v9 + 29);
    String::String(v10 + 31);
    String::String(v9 + 33);
    String::String(v9 + 35);
    String::String(v9 + 37);
    String::String(v9 + 39);
    String::String(v9 + 41);
    String::String(v9 + 43);
    String::String(v9 + 45);
    String::String(v9 + 47);
    String::String(v9 + 49);
    String::String(v9 + 51);
    String::String(v9 + 53);
    String::String(v9 + 55);
    String::String(v9 + 57);
    String::String(v9 + 59);
    String::String(v9 + 61);
    String::String(v9 + 63);
    String::String(v9 + 65);
    String::String(v9 + 67);
    String::String(v9 + 69);
    String::String(v9 + 71);
    String::String(v9 + 73);
    String::String(v9 + 75);
    String::String(v9 + 77);
    String::String(v9 + 79);
    String::String(v9 + 81);
    String::String(v9 + 83);
    String::String(v9 + 85);
    String::String(v9 + 87);
    String::String(v9 + 89);
    String::String(v9 + 91);
    String::String(v9 + 93);
    String::String(v9 + 95);
    String::String(v9 + 97);
    String::String(v9 + 99);
    String::String(v9 + 101);
    String::String(v9 + 103);
    String::String(v9 + 105);
    String::String(v9 + 107);
    String::String(v9 + 109);
    String::String(v9 + 111);
    String::String(v9 + 113);
    String::String(v9 + 115);
    String::String(v9 + 117);
    String::String(v9 + 119);
    String::String(v9 + 121);
    String::String(v9 + 123);
    String::String(v9 + 125);
    String::String(v9 + 127);
    String::String(v9 + 129);
    String::String(v9 + 131);
    String::String(v9 + 133);
    String::String(v9 + 135);
    String::String(v9 + 137);
    String::String(v9 + 139);
    String::String(v9 + 141);
    String::String(v9 + 143);
    String::String(v9 + 145);
    String::String(v9 + 147);
    String::String(v9 + 149);
    String::String(v9 + 151);
    String::String(v9 + 153);
    String::String(v9 + 155);
    String::String(v9 + 157);
    String::String(v9 + 159);
    String::String(v9 + 161);
    String::String(v9 + 163);
    String::String(v9 + 165);
    String::String(v9 + 167);
    String::String(v9 + 169);
    String::String(v9 + 171);
    String::String(v9 + 173);
    String::String(v9 + 175);
    String::String(v9 + 177);
    String::String(v9 + 179);
    String::String(v9 + 181);
    String::String(v9 + 183);
    String::String(v9 + 185);
    String::String(v9 + 187);
    String::String(v9 + 189);
    String::String(v9 + 191);
    String::String(v9 + 193);
    String::String(v9 + 195);
    String::String(v9 + 197);
    String::String(v9 + 199);
    v39 = v8;
    if ( LogicJSONArray::size(JSONArray) >= 1 )
    {
      v11 = 0;
      v12 = 0;
      while ( 1 )
      {
        JSONObject = LogicJSONArray::getJSONObject(JSONArray, v12);
        if ( !JSONObject )
          break;
        v14 = JSONObject;
        JSONString = LogicJSONObject::getJSONString(JSONObject, &FINGERPRINT_ATTRIBUTE_FILE);
        if ( !JSONString )
          break;
        StringReference = LogicJSONString::getStringReference(JSONString);
        v17 = LogicJSONObject::getJSONString(v14, &FINGERPRINT_ATTRIBUTE_SHA);
        v18 = LogicJSONString::getStringReference(v17);
        ResourceHash = ResourceManager::getResourceHash(StringReference, a2);
        if ( String::equals(v18, ResourceHash) )
        {
          String::format(v38, "%s/%s", v36);
          v11 |= Path::exists(v38);
          String::~String(v38);
        }
        else
        {
          v20 = HIDWORD(v40);
          if ( HIDWORD(v40) == v40 )
          {
            if ( 2 * HIDWORD(v40) )
              v21 = 2 * HIDWORD(v40);
            else
              v21 = 5;
            LogicArrayList<String>::ensureCapacity(&v39, v21);
            v20 = HIDWORD(v40);
          }
          HIDWORD(v40) = v20 + 1;
          String::operator=(v39 + 16 * v20, StringReference);
        }
        if ( ++v12 >= LogicJSONArray::size(JSONArray) )
        {
          if ( (v11 & 1) == 0 )
            break;
          if ( LogicJSONArray::size(v36) >= 1 )
          {
            v22 = 0;
            do
            {
              v23 = LogicJSONArray::getJSONObject(v36, v22);
              if ( !v23 )
                goto LABEL_29;
              v24 = LogicJSONObject::getJSONString(v23, &FINGERPRINT_ATTRIBUTE_FILE);
              if ( !v24 )
                goto LABEL_29;
              v25 = LogicJSONString::getStringReference(v24);
              if ( !*ResourceManager::getResourceHash(v25, v37) )
              {
                v26 = HIDWORD(v40);
                if ( HIDWORD(v40) == v40 )
                {
                  if ( 2 * HIDWORD(v40) )
                    v27 = 2 * HIDWORD(v40);
                  else
                    v27 = 5;
                  LogicArrayList<String>::ensureCapacity(&v39, v27);
                  v26 = HIDWORD(v40);
                }
                HIDWORD(v40) = v26 + 1;
                String::operator=(v39 + 16 * v26, v25);
              }
            }
            while ( ++v22 < LogicJSONArray::size(v36) );
          }
          if ( HIDWORD(v40) )
          {
            v34 = 16LL * SHIDWORD(v40);
            v35 = v39 + 8;
            do
            {
              ResourceManager::removeUpdatedFile();
              v34 -= 16;
              v35 += 16;
            }
            while ( v34 );
          }
          v6 = ResourceManager::saveFingerprint(a2);
          v28 = v39;
          if ( v39 )
            goto LABEL_30;
          goto LABEL_34;
        }
      }
    }
LABEL_29:
    v6 = 0;
    v28 = v39;
    if ( v39 )
    {
LABEL_30:
      v30 = (v28 - 1);
      v29 = *(v28 - 1);
      if ( v29 )
      {
        v31 = 16 * v29;
        v32 = (v28 - 2);
        do
        {
          String::~String(&v32[v31]);
          v31 -= 16;
        }
        while ( v31 );
      }
      ___ZdaPv(v30);
    }
LABEL_34:
    String::~String(v41);
  }
  return v6 & 1;
}
// 7C6944: variable 'v36' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000007DCD28) ----------------------------------------------------
__int64 __fastcall ResourceManager::tryLazyLoadResource(char *a1)
{
  __int64 v2; // x20
  size_t v3; // x0
  size_t v4; // x21
  char *v5; // x22
  unsigned __int64 v6; // x23
  char isLoaded; // w20
  char v8; // w19
  size_t v9; // x0
  size_t v10; // x20
  char *v11; // x21
  unsigned __int64 v12; // x22
  __int64 v13; // x0
  char v14; // w1
  char v15; // w20
  __int64 *ResourceDataLoader; // x20
  __int64 Instance; // x0
  __int64 v18; // x20
  size_t v19; // x0
  size_t v20; // x21
  char *v21; // x22
  unsigned __int64 v22; // x23
  __int64 v24; // [xsp+8h] [xbp-D8h] BYREF
  size_t v25; // [xsp+10h] [xbp-D0h]
  void *v26; // [xsp+18h] [xbp-C8h]
  _BYTE v27[24]; // [xsp+20h] [xbp-C0h] BYREF
  __int128 v28; // [xsp+38h] [xbp-A8h] BYREF
  void *v29; // [xsp+48h] [xbp-98h]
  __int64 v30; // [xsp+50h] [xbp-90h]
  __int64 v31; // [xsp+58h] [xbp-88h]
  char v32; // [xsp+60h] [xbp-80h]
  __int64 v33; // [xsp+68h] [xbp-78h] BYREF
  size_t v34; // [xsp+70h] [xbp-70h]
  void *v35; // [xsp+78h] [xbp-68h]
  _BYTE v36[24]; // [xsp+80h] [xbp-60h] BYREF
  _BYTE v37[24]; // [xsp+98h] [xbp-48h] BYREF

  scResourceMap::getInstanceLock(v36);
  v2 = scResourceMap::Lock::operator->(v36);
  v34 = 0;
  v35 = 0;
  v33 = 0;
  v3 = __strlen(a1);
  if ( v3 >= 0xFFFFFFFFFFFFFFF0LL )
    goto LABEL_34;
  v4 = v3;
  if ( v3 >= 0x17 )
  {
    v6 = (v3 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v5 = ___Znwm(v6);
    v33 = v6 | 1;
    v34 = v4;
    v35 = v5;
    goto LABEL_6;
  }
  v5 = &v33 + 1;
  LOBYTE(v33) = 2 * v3;
  if ( v3 )
LABEL_6:
    __memcpy(v5, a1, v4);
  v5[v4] = 0;
  isLoaded = scResourceMap::isLoaded(v2, &v33);
  if ( (v33 & 1) != 0 )
    ___ZdlPv(v35);
  scResourceMap::Lock::~Lock(v36);
  if ( (isLoaded & 1) != 0 )
  {
    v8 = 1;
    return v8 & 1;
  }
  if ( !ResourceManager::sm_lazyLoadingEnabled || !ResourceManager::doesFileExist(a1) )
  {
    v8 = 0;
    return v8 & 1;
  }
  v29 = 0;
  v28 = 0u;
  v9 = __strlen(a1);
  if ( v9 >= 0xFFFFFFFFFFFFFFF0LL )
LABEL_34:
    __abort();
  v10 = v9;
  if ( v9 >= 0x17 )
  {
    v12 = (v9 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v11 = ___Znwm(v12);
    *&v28 = v12 | 1;
    *(&v28 + 1) = v10;
    v29 = v11;
    goto LABEL_19;
  }
  v11 = &v28 + 1;
  LOBYTE(v28) = 2 * v9;
  if ( v9 )
LABEL_19:
    __memcpy(v11, a1, v10);
  v11[v10] = 0;
  v30 = -1;
  v31 = -1;
  v32 = 0;
  scResourceMap::getInstanceLock(v37);
  v13 = scResourceMap::Lock::operator->(v37);
  scResourceMap::addResourceEntry(v13, &v28);
  v15 = v14;
  scResourceMap::Lock::~Lock(v37);
  if ( (v15 & 1) != 0 )
  {
    ResourceDataLoader = detail::createResourceDataLoader(&v28);
    Instance = scMultithreadedLoadingManager::getInstance();
    scMultithreadedLoadingManager::loadImmediate(Instance, ResourceDataLoader, &v28);
  }
  if ( (v28 & 1) != 0 )
    ___ZdlPv(v29);
  scResourceMap::getInstanceLock(v27);
  v18 = scResourceMap::Lock::operator->(v27);
  v25 = 0;
  v26 = 0;
  v24 = 0;
  v19 = __strlen(a1);
  if ( v19 >= 0xFFFFFFFFFFFFFFF0LL )
    goto LABEL_34;
  v20 = v19;
  if ( v19 >= 0x17 )
  {
    v22 = (v19 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v21 = ___Znwm(v22);
    v24 = v22 | 1;
    v25 = v20;
    v26 = v21;
  }
  else
  {
    v21 = &v24 + 1;
    LOBYTE(v24) = 2 * v19;
    if ( !v19 )
      goto LABEL_30;
  }
  __memcpy(v21, a1, v20);
LABEL_30:
  v21[v20] = 0;
  v8 = scResourceMap::isLoaded(v18, &v24);
  if ( (v24 & 1) != 0 )
    ___ZdlPv(v26);
  scResourceMap::Lock::~Lock(v27);
  return v8 & 1;
}
// 7DCEB4: variable 'v14' is possibly undefined
// 11F03C0: using guessed type char ResourceManager::sm_lazyLoadingEnabled;

//----- (00000000007F0920) ----------------------------------------------------
__int64 __fastcall ResourceManager::getMovieClip(char *a1, char *a2)
{
  __int64 SupercellSWF; // x0

  SupercellSWF = ResourceManager::getSupercellSWF(a1, a2);
  return SupercellSWF::createMovieClip(SupercellSWF, a2);
}

//----- (000000000085B104) ----------------------------------------------------
__int64 ResourceManager::resourceToLoadName()
{
  return 0;
}

//----- (0000000000863700) ----------------------------------------------------
__int64 __fastcall ResourceManager::getCSV(const char *a1)
{
  __int64 DataLoader; // x19

  DataLoader = ResourceManager::getDataLoader(a1);
  ResourceDataLoader::wait(DataLoader);
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  return *(*(DataLoader + 120) + 8LL);
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (0000000000868858) ----------------------------------------------------
void __fastcall ResourceManager::loadImmediate(__int128 *a1)
{
  __int64 v2; // x0
  char v3; // w1
  char v4; // w20
  __int64 *ResourceDataLoader; // x20
  __int64 Instance; // x0
  _BYTE v7[24]; // [xsp+8h] [xbp-28h] BYREF

  scResourceMap::getInstanceLock(v7);
  v2 = scResourceMap::Lock::operator->(v7);
  scResourceMap::addResourceEntry(v2, a1);
  v4 = v3;
  scResourceMap::Lock::~Lock(v7);
  if ( (v4 & 1) != 0 )
  {
    ResourceDataLoader = detail::createResourceDataLoader(a1);
    Instance = scMultithreadedLoadingManager::getInstance();
    scMultithreadedLoadingManager::loadImmediate(Instance, ResourceDataLoader, a1);
  }
}
// 868888: variable 'v3' is possibly undefined

//----- (000000000086896C) ----------------------------------------------------
__int64 __fastcall ResourceManager::isReady(__int64 a1)
{
  __int64 v2; // x8
  unsigned __int64 v3; // x9
  unsigned int v4; // w21
  unsigned __int8 *v5; // x20
  __int64 v6; // x0
  unsigned int v7; // w19
  _BYTE v9[24]; // [xsp+8h] [xbp-48h] BYREF

  scResourceMap::getInstanceLock(v9);
  v2 = *(a1 + 8);
  if ( *(a1 + 16) == v2 )
  {
LABEL_5:
    v7 = 1;
  }
  else
  {
    v3 = 0;
    v4 = 1;
    while ( 1 )
    {
      v5 = (v2 + 48 * v3);
      v6 = scResourceMap::Lock::operator->(v9);
      if ( (scResourceMap::isLoaded(v6, v5) & 1) == 0 )
        break;
      v2 = *(a1 + 8);
      v3 = v4++;
      if ( 0xAAAAAAAAAAAAAAABLL * ((*(a1 + 16) - v2) >> 4) <= v3 )
        goto LABEL_5;
    }
    v7 = 0;
  }
  scResourceMap::Lock::~Lock(v9);
  return v7;
}

//----- (00000000008701B4) ----------------------------------------------------
__int64 __fastcall ResourceManager::enableCompressedCSVs(__int64 result)
{
  ResourceManager::sm_compressedCSVs = result & 1;
  return result;
}
// 10708DC: using guessed type char ResourceManager::sm_compressedCSVs;

//----- (0000000000879BD0) ----------------------------------------------------
void __usercall ResourceManager::getAbsoluteLoadPath(_DWORD *a1@<X0>, _QWORD *a2@<X8>)
{
  _QWORD *v4; // x0
  _DWORD v5[4]; // [xsp+0h] [xbp-A0h] BYREF
  _QWORD v6[2]; // [xsp+10h] [xbp-90h] BYREF
  _DWORD v7[4]; // [xsp+20h] [xbp-80h] BYREF
  _QWORD v8[2]; // [xsp+30h] [xbp-70h] BYREF
  _QWORD v9[2]; // [xsp+40h] [xbp-60h] BYREF
  _QWORD v10[2]; // [xsp+50h] [xbp-50h] BYREF
  _QWORD v11[2]; // [xsp+60h] [xbp-40h] BYREF
  _QWORD v12[2]; // [xsp+70h] [xbp-30h] BYREF

  if ( !ResourceManager::sm_extraResourcePath )
  {
LABEL_8:
    if ( ResourceManager::sm_updatedResourcesEnabled )
    {
      Path::updatePath(v7);
      if ( String::endsWith(v7, "/") || String::startsWith(a1, "/") )
      {
        operator+(v7, a1, v8);
      }
      else if ( v7[0] )
      {
        operator+(v7, "/", v11);
        operator+(v11, a1, v8);
        String::~String(v11);
      }
      else
      {
        String::String(v8, a1);
      }
      String::~String(v7);
      if ( Path::exists(v8) )
      {
        if ( ResourceManager::sm_updatedResourcesRequireUpdatedFingerprint )
        {
          Path::updatePath(v5);
          if ( String::endsWith(v5, "/") || String::startsWith(&ResourceManager::FINGERPRINT, "/") )
          {
            operator+(v5, &ResourceManager::FINGERPRINT, v6);
          }
          else if ( v5[0] )
          {
            operator+(v5, "/", v12);
            operator+(v12, &ResourceManager::FINGERPRINT, v6);
            String::~String(v12);
          }
          else
          {
            String::String(v6, &ResourceManager::FINGERPRINT);
          }
          String::~String(v5);
          if ( !Path::exists(v6) )
          {
            ResourceManager::getAbsolutePath(a1, a2);
            String::~String(v6);
            goto LABEL_27;
          }
          String::~String(v6);
        }
        String::String(a2, v8);
LABEL_27:
        v4 = v8;
        goto LABEL_28;
      }
      String::~String(v8);
    }
    ResourceManager::getAbsolutePath(a1, a2);
    return;
  }
  if ( String::endsWith(&ResourceManager::sm_extraResourcePath, "/") || String::startsWith(a1, "/") )
  {
    operator+(&ResourceManager::sm_extraResourcePath, a1, v9);
  }
  else if ( ResourceManager::sm_extraResourcePath )
  {
    operator+(&ResourceManager::sm_extraResourcePath, "/", v10);
    operator+(v10, a1, v9);
    String::~String(v10);
  }
  else
  {
    String::String(v9, a1);
  }
  if ( !Path::exists(v9) )
  {
    String::~String(v9);
    goto LABEL_8;
  }
  String::String(a2, v9);
  v4 = v9;
LABEL_28:
  String::~String(v4);
}
// E0818C: using guessed type char ResourceManager::sm_updatedResourcesEnabled;
// 11F65E0: using guessed type int ResourceManager::FINGERPRINT;
// 11F77F8: using guessed type int ResourceManager::sm_extraResourcePath;
// 11FFA10: using guessed type char ResourceManager::sm_updatedResourcesRequireUpdatedFingerprint;

//----- (000000000087DFD4) ----------------------------------------------------
void __fastcall ResourceManager::startLoadingFile(__int128 *a1)
{
  __int64 v2; // x0
  char v3; // w1
  char v4; // w20
  __int64 *ResourceDataLoader; // x20
  unsigned __int64 Instance; // x0
  _BYTE v7[24]; // [xsp+8h] [xbp-28h] BYREF

  scResourceMap::getInstanceLock(v7);
  v2 = scResourceMap::Lock::operator->(v7);
  scResourceMap::addResourceEntry(v2, a1);
  v4 = v3;
  scResourceMap::Lock::~Lock(v7);
  if ( (v4 & 1) != 0 )
  {
    ResourceDataLoader = detail::createResourceDataLoader(a1);
    Instance = scMultithreadedLoadingManager::getInstance();
    scMultithreadedLoadingManager::submit(Instance, ResourceDataLoader, a1);
  }
}
// 87E004: variable 'v3' is possibly undefined

//----- (000000000088CE54) ----------------------------------------------------
void *ResourceManager::getCurrentResourceDescriptorHash()
{
  const char *v0; // x0
  __int64 DataLoader; // x0
  __int64 v2; // x19
  __int64 v3; // x0
  __int64 JSONString; // x0
  _QWORD v6[2]; // [xsp+0h] [xbp-30h] BYREF

  if ( off_11F65E4 >= 8 )
    v0 = qword_11F65E8;
  else
    v0 = &qword_11F65E8;
  DataLoader = ResourceManager::getDataLoader(v0);
  if ( !DataLoader )
    goto LABEL_11;
  v2 = DataLoader;
  ResourceDataLoader::wait(DataLoader);
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  if ( (*(**(*(v2 + 120) + 8LL) + 24LL))(*(*(v2 + 120) + 8LL)) == 2
    && (ResourceDataLoader::wait(v2), (v3 = *(*(v2 + 120) + 8LL)) != 0) )
  {
    JSONString = LogicJSONObject::getJSONString(v3, &FINGERPRINT_ATTRIBUTE_SHA);
    if ( JSONString )
      return LogicJSONString::getStringReference(JSONString);
    Debugger::error("No master hash found in resource fingerprint file");
  }
  else
  {
LABEL_11:
    String::format(v6, "Resource %s not loaded yet");
    Debugger::error(v6);
    String::~String(v6);
  }
  return &INVALID_MASTER_HASH;
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// 11F65E4: using guessed type _UNKNOWN *__ptr32 off_11F65E4;
// 11F65E8: using guessed type __int64 qword_11F65E8;

//----- (0000000000890708) ----------------------------------------------------
__int64 __fastcall ResourceManager::setEnableLazyLoading(__int64 result)
{
  ResourceManager::sm_lazyLoadingEnabled = result & 1;
  return result;
}
// 11F03C0: using guessed type char ResourceManager::sm_lazyLoadingEnabled;

//----- (00000000008A6D8C) ----------------------------------------------------
__int64 ResourceManager::checkForTextureChanges()
{
  return 0;
}

//----- (00000000008A6F44) ----------------------------------------------------
__int64 __fastcall ResourceManager::eraseResource(const char *a1)
{
  scResourceMap *v2; // x0
  _QWORD *ResourceDataMap; // x19
  size_t v4; // x0
  size_t v5; // x21
  char *v6; // x22
  unsigned __int64 v7; // x23
  __int64 v8; // x21
  __int64 v9; // x8
  unsigned __int8 v10; // w8
  size_t v11; // x0
  size_t v12; // x21
  char *v13; // x22
  unsigned __int64 v14; // x23
  __int64 v16; // [xsp+8h] [xbp-78h] BYREF
  size_t v17; // [xsp+10h] [xbp-70h]
  void *v18; // [xsp+18h] [xbp-68h]
  __int64 v19; // [xsp+20h] [xbp-60h] BYREF
  size_t v20; // [xsp+28h] [xbp-58h]
  void *v21; // [xsp+30h] [xbp-50h]
  _BYTE v22[24]; // [xsp+38h] [xbp-48h] BYREF

  scResourceMap::getInstanceLock(v22);
  v2 = scResourceMap::Lock::operator->(v22);
  ResourceDataMap = scResourceMap::getResourceDataMap(v2);
  v20 = 0;
  v21 = 0;
  v19 = 0;
  v4 = __strlen(a1);
  if ( v4 >= 0xFFFFFFFFFFFFFFF0LL )
    goto LABEL_24;
  v5 = v4;
  if ( v4 >= 0x17 )
  {
    v7 = (v4 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v6 = ___Znwm(v7);
    v19 = v7 | 1;
    v20 = v5;
    v21 = v6;
    goto LABEL_6;
  }
  v6 = &v19 + 1;
  LOBYTE(v19) = 2 * v4;
  if ( v4 )
LABEL_6:
    __memcpy(v6, a1, v5);
  v6[v5] = 0;
  v8 = std::__tree<std::__value_type<std::string,std::unique_ptr<scResourceData>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::unique_ptr<scResourceData>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::unique_ptr<scResourceData>>>>::find<std::string>(
         ResourceDataMap,
         &v19);
  if ( (v19 & 1) != 0 )
    ___ZdlPv(v21);
  if ( ResourceDataMap + 1 != v8 )
  {
    v9 = *(v8 + 56);
    if ( !v9 || (v10 = atomic_load((*v9 + 112LL)), (v10 & 1) != 0) )
    {
LABEL_22:
      std::__tree<std::__value_type<std::string,std::unique_ptr<scResourceData>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::unique_ptr<scResourceData>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::unique_ptr<scResourceData>>>>::erase(
        ResourceDataMap,
        v8);
      return scResourceMap::Lock::~Lock(v22);
    }
    scResourceMap::Lock::unlock(v22);
    ResourceDataLoader::wait(**(v8 + 56));
    scResourceMap::Lock::lock(v22);
    v17 = 0;
    v18 = 0;
    v16 = 0;
    v11 = __strlen(a1);
    if ( v11 < 0xFFFFFFFFFFFFFFF0LL )
    {
      v12 = v11;
      if ( v11 >= 0x17 )
      {
        v14 = (v11 + 16) & 0xFFFFFFFFFFFFFFF0LL;
        v13 = ___Znwm(v14);
        v16 = v14 | 1;
        v17 = v12;
        v18 = v13;
      }
      else
      {
        v13 = &v16 + 1;
        LOBYTE(v16) = 2 * v11;
        if ( !v11 )
          goto LABEL_18;
      }
      __memcpy(v13, a1, v12);
LABEL_18:
      v13[v12] = 0;
      v8 = std::__tree<std::__value_type<std::string,std::unique_ptr<scResourceData>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::unique_ptr<scResourceData>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::unique_ptr<scResourceData>>>>::find<std::string>(
             ResourceDataMap,
             &v16);
      if ( (v16 & 1) != 0 )
        ___ZdlPv(v18);
      if ( ZN6Assert7g_falseE )
      {
        while ( 1 )
          ;
      }
      goto LABEL_22;
    }
LABEL_24:
    __abort();
  }
  return scResourceMap::Lock::~Lock(v22);
}
// 8F2DA0: using guessed type _QWORD scResourceMap::getResourceDataMap(scResourceMap *__hidden this);
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (00000000008B12D0) ----------------------------------------------------
__int64 __fastcall ResourceManager::getTimestamp(_DWORD *a1)
{
  const char *v1; // x0
  __int64 v2; // x19
  __int64 v4; // [xsp+0h] [xbp-A0h] BYREF
  const char *v5; // [xsp+8h] [xbp-98h] BYREF
  _BYTE v6[88]; // [xsp+10h] [xbp-90h] BYREF
  __int64 v7; // [xsp+68h] [xbp-38h]

  ResourceManager::getAbsolutePath(a1, &v4);
  if ( SHIDWORD(v4) >= 8 )
    v1 = v5;
  else
    v1 = &v5;
  __stat(v1, v6);
  v2 = v7;
  String::~String(&v4);
  return v2;
}

//----- (00000000008C57C0) ----------------------------------------------------
__int64 __fastcall ResourceManager::getDataLoader(const char *a1)
{
  scResourceMap *v2; // x0
  __int64 ResourceDataMap; // x20
  size_t v4; // x0
  size_t v5; // x21
  char *v6; // x22
  unsigned __int64 v7; // x23
  __int64 v8; // x21
  __int64 v9; // x19
  _QWORD v11[2]; // [xsp+0h] [xbp-70h] BYREF
  __int64 v12; // [xsp+10h] [xbp-60h] BYREF
  size_t v13; // [xsp+18h] [xbp-58h]
  void *v14; // [xsp+20h] [xbp-50h]
  _BYTE v15[24]; // [xsp+28h] [xbp-48h] BYREF

  scResourceMap::getInstanceLock(v15);
  v2 = scResourceMap::Lock::operator->(v15);
  ResourceDataMap = scResourceMap::getResourceDataMap(v2);
  v13 = 0;
  v14 = 0;
  v12 = 0;
  v4 = __strlen(a1);
  if ( v4 >= 0xFFFFFFFFFFFFFFF0LL )
    __abort();
  v5 = v4;
  if ( v4 >= 0x17 )
  {
    v7 = (v4 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v6 = ___Znwm(v7);
    v12 = v7 | 1;
    v13 = v5;
    v14 = v6;
    goto LABEL_6;
  }
  v6 = &v12 + 1;
  LOBYTE(v12) = 2 * v4;
  if ( v4 )
LABEL_6:
    __memcpy(v6, a1, v5);
  v6[v5] = 0;
  v8 = std::__tree<std::__value_type<std::string,std::unique_ptr<scResourceData>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::unique_ptr<scResourceData>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::unique_ptr<scResourceData>>>>::find<std::string>(
         ResourceDataMap,
         &v12);
  if ( (v12 & 1) != 0 )
    ___ZdlPv(v14);
  if ( ResourceDataMap + 8 == v8 )
  {
    String::format(v11, "Can't find resource: %s");
    Debugger::warning();
    String::~String(v11);
    v9 = 0;
  }
  else
  {
    v9 = **(v8 + 56);
  }
  scResourceMap::Lock::~Lock(v15);
  return v9;
}
// 8F2DA0: using guessed type _QWORD scResourceMap::getResourceDataMap(scResourceMap *__hidden this);

//----- (00000000008DC26C) ----------------------------------------------------
_QWORD *ResourceManager::getFingerprintVersionString()
{
  unsigned __int8 v0; // w8
  const char *v1; // x0
  __int64 DataLoader; // x0
  __int64 v3; // x19
  __int64 v4; // x0
  __int64 JSONString; // x0

  v0 = atomic_load(&`guard variable for'ResourceManager::getFingerprintVersionString(void)::empty);
  if ( (v0 & 1) == 0
    && ____cxa_guard_acquire(&`guard variable for'ResourceManager::getFingerprintVersionString(void)::empty) )
  {
    String::String(ResourceManager::getFingerprintVersionString(void)::empty);
    ____cxa_atexit(String::~String, ResourceManager::getFingerprintVersionString(void)::empty, &_dso_handle_const);
    ____cxa_guard_release(&`guard variable for'ResourceManager::getFingerprintVersionString(void)::empty);
  }
  if ( off_11F65E4 >= 8 )
    v1 = qword_11F65E8;
  else
    v1 = &qword_11F65E8;
  DataLoader = ResourceManager::getDataLoader(v1);
  if ( !DataLoader )
    return ResourceManager::getFingerprintVersionString(void)::empty;
  v3 = DataLoader;
  ResourceDataLoader::wait(DataLoader);
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  if ( (*(**(*(v3 + 120) + 8LL) + 24LL))(*(*(v3 + 120) + 8LL)) == 2
    && (ResourceDataLoader::wait(v3), (v4 = *(*(v3 + 120) + 8LL)) != 0)
    && (JSONString = LogicJSONObject::getJSONString(v4, &FINGERPRINT_ATTRIBUTE_VERSION)) != 0 )
  {
    return LogicJSONString::getStringReference(JSONString);
  }
  else
  {
    return ResourceManager::getFingerprintVersionString(void)::empty;
  }
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 11F3698: using guessed type char `guard variable for'ResourceManager::getFingerprintVersionString(void)::empty;
// 11F4E78: using guessed type _QWORD ResourceManager::getFingerprintVersionString(void)::empty[2];
// 11F65E4: using guessed type _UNKNOWN *__ptr32 off_11F65E4;
// 11F65E8: using guessed type __int64 qword_11F65E8;

//----- (00000000008E8E78) ----------------------------------------------------
__int64 __fastcall ResourceManager::getJSON(const char *a1)
{
  __int64 DataLoader; // x19

  DataLoader = ResourceManager::getDataLoader(a1);
  ResourceDataLoader::wait(DataLoader);
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  return *(*(DataLoader + 120) + 8LL);
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (00000000008F0CE8) ----------------------------------------------------
__int64 ResourceManager::logState()
{
  scResourceMap *v0; // x0
  _QWORD *v1; // x20
  scResourceMap *v2; // x0
  scResourceMap *v3; // x0
  _QWORD *v4; // x8
  __int64 v5; // x8
  __int64 v6; // x9
  _QWORD *v7; // t1
  _BYTE v9[24]; // [xsp+8h] [xbp-28h] BYREF

  scResourceMap::getInstanceLock(v9);
  v0 = scResourceMap::Lock::operator->(v9);
  v1 = *scResourceMap::getResourceDataMap(v0);
  v2 = scResourceMap::Lock::operator->(v9);
  if ( v1 != (scResourceMap::getResourceDataMap(v2) + 8LL) )
  {
    do
    {
      LOG();
      v4 = v1[1];
      if ( v4 )
      {
        do
        {
          v1 = v4;
          v4 = *v4;
        }
        while ( v4 );
      }
      else
      {
        v5 = (v1 + 2);
        if ( *v1[2] == v1 )
        {
          v1 = v1[2];
        }
        else
        {
          do
          {
            v6 = *v5;
            v7 = *(*v5 + 16LL);
            v5 = *v5 + 16LL;
            v1 = v7;
          }
          while ( *v7 != v6 );
        }
      }
      v3 = scResourceMap::Lock::operator->(v9);
    }
    while ( v1 != (scResourceMap::getResourceDataMap(v3) + 8LL) );
  }
  return scResourceMap::Lock::~Lock(v9);
}
// 8F2DA0: using guessed type _QWORD scResourceMap::getResourceDataMap(scResourceMap *__hidden this);

//----- (0000000000900B28) ----------------------------------------------------
void __usercall ResourceManager::getNormalResSCFileName(int *a1@<X0>, _QWORD *a2@<X8>)
{
  __int64 v4; // x21
  int *v5; // x8
  _BYTE v6[16]; // [xsp+0h] [xbp-30h] BYREF

  v4 = *a1 - ResourceManager::sm_lowresPostFix[0];
  if ( (v4 & 0x80000000) != 0 )
    goto LABEL_6;
  v5 = a1 + 2;
  if ( a1[1] >= 8 )
    v5 = *(a1 + 1);
  if ( !String::equals(ResourceManager::sm_lowresPostFix, v5 + v4) )
  {
LABEL_6:
    String::String(a2, a1);
  }
  else
  {
    String::substring(a1, 0, v4, v6);
    operator+(v6, ".sc", a2);
    String::~String(v6);
  }
}
// 11F02E8: using guessed type int ResourceManager::sm_lowresPostFix[4];

//----- (00000000009097E8) ----------------------------------------------------
void __fastcall ResourceManager::freeResource(char *a1)
{
  _BYTE v1[16]; // [xsp+0h] [xbp-10h] BYREF

  String::String(v1, a1);
  ResourceManager::freeResource(v1);
  String::~String(v1);
}

//----- (000000000091B7D8) ----------------------------------------------------
__int64 __fastcall ResourceManager::getFont(const char *a1)
{
  __int64 DataLoader; // x0
  __int64 v2; // x19
  _QWORD v4[2]; // [xsp+0h] [xbp-20h] BYREF

  DataLoader = ResourceManager::getDataLoader(a1);
  if ( DataLoader )
  {
    v2 = DataLoader;
    ResourceDataLoader::wait(DataLoader);
    if ( ZN6Assert7g_falseE )
    {
      while ( 1 )
        ;
    }
    return *(*(v2 + 120) + 8LL);
  }
  else
  {
    String::format(v4, "No such font loaded: %s");
    Debugger::error(v4);
    String::~String(v4);
    return 0;
  }
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (000000000093F668) ----------------------------------------------------
void __usercall ResourceManager::getMissingDeferredFiles(__int64 *a1@<X8>)
{
  char *v2; // x1
  std::__shared_weak_count *v3; // x19
  unsigned __int64 *v4; // x8
  unsigned __int64 v5; // x9
  __int64 JSONArray; // x20
  int v7; // w0
  int v8; // w21
  int i; // w22
  __int64 JSONObject; // x19
  __int64 JSONString; // x26
  __int64 v12; // x19
  __int64 StringReference; // x26
  __int64 v14; // x19
  const char *v15; // x0
  __int64 DataLoader; // x0
  __int64 v17; // x19
  __int64 v18; // x20
  int v19; // w21
  int v20; // w23
  void *v21; // x26
  void *v22; // x27
  __int64 v23; // x19
  __int64 v24; // x28
  __int64 v25; // x22
  __int64 JSONBoolean; // x0
  __int64 v27; // x21
  void *v28; // x20
  void *v29; // x27
  __int64 v30; // x0
  _QWORD *v31; // x26
  _QWORD **v32; // x25
  __int64 v33; // x19
  char v34; // w0
  __int64 v35; // x8
  _BOOL4 v36; // w25
  _DWORD *v37; // x28
  bool v38; // w22
  bool v39; // w19
  __int64 v40; // x19
  __int64 v41; // x0
  __int64 *v42; // [xsp+0h] [xbp-220h]
  int v43; // [xsp+8h] [xbp-218h]
  bool v44; // [xsp+Ch] [xbp-214h]
  _DWORD v45[4]; // [xsp+18h] [xbp-208h] BYREF
  _QWORD v46[2]; // [xsp+28h] [xbp-1F8h] BYREF
  _DWORD v47[4]; // [xsp+38h] [xbp-1E8h] BYREF
  _QWORD v48[2]; // [xsp+48h] [xbp-1D8h] BYREF
  _DWORD v49[4]; // [xsp+58h] [xbp-1C8h] BYREF
  _QWORD v50[2]; // [xsp+68h] [xbp-1B8h] BYREF
  _BYTE v51[16]; // [xsp+78h] [xbp-1A8h] BYREF
  _QWORD v52[4]; // [xsp+88h] [xbp-198h] BYREF
  __int64 v53; // [xsp+A8h] [xbp-178h] BYREF
  unsigned __int64 *v54; // [xsp+B0h] [xbp-170h]
  _DWORD v55[30]; // [xsp+B8h] [xbp-168h] BYREF
  __int64 v56; // [xsp+130h] [xbp-F0h]
  __int64 *v57; // [xsp+140h] [xbp-E0h] BYREF
  _QWORD *v58[2]; // [xsp+148h] [xbp-D8h] BYREF
  _DWORD v59[4]; // [xsp+158h] [xbp-C8h] BYREF
  _DWORD v60[4]; // [xsp+168h] [xbp-B8h] BYREF
  __int64 v61; // [xsp+178h] [xbp-A8h] BYREF
  char *v62; // [xsp+180h] [xbp-A0h] BYREF
  _QWORD v63[2]; // [xsp+188h] [xbp-98h] BYREF
  _QWORD v64[2]; // [xsp+198h] [xbp-88h] BYREF
  _QWORD v65[2]; // [xsp+1A8h] [xbp-78h] BYREF
  _QWORD v66[3]; // [xsp+1B8h] [xbp-68h] BYREF

  *a1 = 0;
  a1[1] = 0;
  a1[2] = 0;
  Path::dataPath(v60);
  String::String(v59, "fingerprint.json");
  if ( String::endsWith(v60, "/") || String::startsWith(v59, "/") )
  {
    operator+(v60, v59, &v61);
  }
  else if ( v60[0] )
  {
    operator+(v60, "/", v63);
    operator+(v63, v59, &v61);
    String::~String(v63);
  }
  else
  {
    String::String(&v61, v59);
  }
  String::~String(v59);
  String::~String(v60);
  v58[0] = 0;
  v58[1] = 0;
  v57 = v58;
  DataLoaderJSON::DataLoaderJSON(v55);
  if ( SHIDWORD(v61) >= 8 )
    v2 = v62;
  else
    v2 = &v62;
  v52[2] = 0;
  v52[3] = 0;
  DataLoaderJSON::load(v55, v2, &v53);
  v3 = v54;
  if ( v54 )
  {
    v4 = v54 + 1;
    do
      v5 = __ldaxr(v4);
    while ( __stlxr(v5 - 1, v4) );
    if ( !v5 )
    {
      (*(*v3 + 16LL))(v3);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v3);
    }
  }
  ResourceDataLoader::wait(v55);
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  v42 = a1;
  JSONArray = LogicJSONObject::getJSONArray(*(v56 + 8), &FINGERPRINT_ATTRIBUTE_FILES);
  v7 = LogicJSONArray::size(JSONArray);
  if ( v7 >= 1 )
  {
    v8 = v7;
    for ( i = 0; i != v8; ++i )
    {
      JSONObject = LogicJSONArray::getJSONObject(JSONArray, i);
      JSONString = LogicJSONObject::getJSONString(JSONObject, &FINGERPRINT_ATTRIBUTE_FILE);
      v12 = LogicJSONObject::getJSONString(JSONObject, &FINGERPRINT_ATTRIBUTE_SHA);
      StringReference = LogicJSONString::getStringReference(JSONString);
      v14 = LogicJSONString::getStringReference(v12);
      String::String(v51, StringReference);
      String::String(v52, v14);
      std::__tree<std::__value_type<String,String>,std::__map_value_compare<String,std::__value_type<String,String>,std::less<String>,true>,std::allocator<std::__value_type<String,String>>>::__emplace_unique_key_args<String,std::pair<String,String>>(
        &v57,
        v51,
        v51);
      String::~String(v52);
      String::~String(v51);
    }
  }
  DataLoaderJSON::~DataLoaderJSON(v55);
  if ( off_11F65E4 >= 8 )
    v15 = qword_11F65E8;
  else
    v15 = &qword_11F65E8;
  DataLoader = ResourceManager::getDataLoader(v15);
  if ( DataLoader )
  {
    v17 = DataLoader;
    ResourceDataLoader::wait(DataLoader);
    if ( (*(**(*(v17 + 120) + 8LL) + 24LL))(*(*(v17 + 120) + 8LL)) == 2 )
    {
      ResourceDataLoader::wait(v17);
      DataLoader = *(*(v17 + 120) + 8LL);
    }
    else
    {
      DataLoader = 0;
    }
  }
  v18 = LogicJSONObject::getJSONArray(DataLoader, &FINGERPRINT_ATTRIBUTE_FILES);
  v19 = LogicJSONArray::size(v18);
  Path::updatePath(v49);
  if ( String::endsWith(v49, "/") || String::startsWith(&ResourceManager::FINGERPRINT, "/") )
  {
    operator+(v49, &ResourceManager::FINGERPRINT, v50);
  }
  else if ( v49[0] )
  {
    operator+(v49, "/", v64);
    operator+(v64, &ResourceManager::FINGERPRINT, v50);
    String::~String(v64);
  }
  else
  {
    String::String(v50, &ResourceManager::FINGERPRINT);
  }
  v44 = Path::exists(v50);
  String::~String(v50);
  String::~String(v49);
  if ( v19 >= 1 )
  {
    v20 = 0;
    v21 = &FINGERPRINT_ATTRIBUTE_FILE;
    v22 = &FINGERPRINT_ATTRIBUTE_SHA;
    v43 = v19;
    do
    {
      v23 = LogicJSONArray::getJSONObject(v18, v20);
      v24 = LogicJSONObject::getJSONString(v23, v21);
      v25 = LogicJSONObject::getJSONString(v23, v22);
      JSONBoolean = LogicJSONObject::getJSONBoolean(v23, &FINGERPRINT_ATTRIBUTE_DEFER);
      if ( JSONBoolean && (LogicJSONBoolean::isTrue(JSONBoolean) & 1) != 0 )
      {
        v27 = v18;
        v28 = v22;
        v29 = v21;
        v30 = LogicJSONString::getStringReference(v24);
        v31 = v58[0];
        if ( !v58[0] )
          goto LABEL_45;
        v32 = v58;
        v33 = v30;
        do
        {
          v34 = String::operator<((v31 + 4), v33);
          v35 = (v34 & 1) != 0;
          if ( (v34 & 1) == 0 )
            v32 = v31;
          v31 = v31[v35];
        }
        while ( v31 );
        if ( v32 == v58 || (String::operator<(v33, (v32 + 4)) & 1) != 0 )
        {
LABEL_45:
          LOBYTE(v36) = 0;
        }
        else
        {
          v41 = LogicJSONString::getStringReference(v25);
          v36 = !String::equals((v32 + 6), v41);
        }
        v21 = v29;
        v22 = v28;
        v18 = v27;
        v19 = v43;
        v37 = LogicJSONString::getStringReference(v24);
        Path::dataPath(v47);
        if ( String::endsWith(v47, "/") || String::startsWith(v37, "/") )
        {
          operator+(v47, v37, v48);
        }
        else if ( v47[0] )
        {
          operator+(v47, "/", v65);
          operator+(v65, v37, v48);
          String::~String(v65);
        }
        else
        {
          String::String(v48, v37);
        }
        v38 = Path::exists(v48);
        String::~String(v48);
        String::~String(v47);
        Path::updatePath(v45);
        if ( String::endsWith(v45, "/") || String::startsWith(v37, "/") )
        {
          operator+(v45, v37, v46);
        }
        else if ( v45[0] )
        {
          operator+(v45, "/", v66);
          operator+(v66, v37, v46);
          String::~String(v66);
        }
        else
        {
          String::String(v46, v37);
        }
        v39 = Path::exists(v46);
        String::~String(v46);
        String::~String(v45);
        if ( (v44 & (v38 & ~v36 | v39) & 1) == 0 )
        {
          v40 = v42[1];
          if ( v40 == v42[2] )
          {
            std::vector<String>::__push_back_slow_path<String const&>(v42, v37);
          }
          else
          {
            String::String(v42[1], v37);
            v42[1] = v40 + 16;
          }
        }
      }
      ++v20;
    }
    while ( v20 != v19 );
  }
  std::__tree<std::__value_type<String,String>,std::__map_value_compare<String,std::__value_type<String,String>,std::less<String>,true>,std::allocator<std::__value_type<String,String>>>::destroy(
    &v57,
    v58[0]);
  String::~String(&v61);
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// 11F65E0: using guessed type int ResourceManager::FINGERPRINT;
// 11F65E4: using guessed type _UNKNOWN *__ptr32 off_11F65E4;
// 11F65E8: using guessed type __int64 qword_11F65E8;

//----- (000000000094629C) ----------------------------------------------------
__int64 ResourceManager::releaseAllLoadedResources()
{
  scResourceMap *v0; // x0
  __int64 ResourceDataMap; // x0
  _QWORD *v2; // x20
  _QWORD *v3; // x19
  _BYTE v5[24]; // [xsp+8h] [xbp-28h] BYREF

  scResourceMap::getInstanceLock(v5);
  v0 = scResourceMap::Lock::operator->(v5);
  ResourceDataMap = scResourceMap::getResourceDataMap(v0);
  v2 = (ResourceDataMap + 8);
  v3 = ResourceDataMap;
  std::__tree<std::__value_type<std::string,std::unique_ptr<scResourceData>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::unique_ptr<scResourceData>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::unique_ptr<scResourceData>>>>::destroy(
    ResourceDataMap,
    *(ResourceDataMap + 8));
  *v3 = v2;
  v3[2] = 0;
  *v2 = 0;
  return scResourceMap::Lock::~Lock(v5);
}
// 8F2DA0: using guessed type _QWORD scResourceMap::getResourceDataMap(scResourceMap *__hidden this);

//----- (000000000094CEA0) ----------------------------------------------------
void __usercall ResourceManager::getLowResSCFileName(char *a1@<X0>, _QWORD *a2@<X8>)
{
  _BYTE v3[16]; // [xsp+0h] [xbp-20h] BYREF

  String::substring(a1, 0, *a1 - 3, v3);
  operator+(v3, ResourceManager::sm_lowresPostFix, a2);
  String::~String(v3);
}
// 11F02E8: using guessed type int ResourceManager::sm_lowresPostFix[4];
