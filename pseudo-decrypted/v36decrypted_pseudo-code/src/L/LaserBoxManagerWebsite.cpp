//
// Group: LaserBoxManagerWebsite
// Total functions: 17
//

//----- (000000000019E574) ----------------------------------------------------
__int64 __fastcall LaserBoxManager::Website::updateNewItemsCount(__int64 a1)
{
  __int64 v1; // x20
  __int64 v2; // x21
  int v4; // w23
  int v5; // w22
  int v6; // w24
  __int64 result; // x0
  __int64 Instance; // x0
  __int64 v9; // x0
  __int64 HomeScreen; // x0
  __int64 v11; // x0
  __int64 v12; // x0

  v1 = *(a1 + 40);
  v2 = *(a1 + 48);
  if ( v1 == v2 )
  {
    v5 = 0;
    v4 = 0;
  }
  else
  {
    v4 = 0;
    v5 = 0;
    do
    {
      v6 = *(v1 + 16);
      if ( v6 > LaserBoxManager::Website::getLastSeenTimestamp(a1, v1) )
      {
        ++v4;
        if ( v5 <= *(v1 + 20) )
          v5 = *(v1 + 20);
      }
      v1 += 80;
    }
    while ( v2 != v1 );
  }
  *(a1 + 88) = v4;
  *(a1 + 92) = v5;
  result = HomeMode::getInstance();
  if ( result )
  {
    Instance = HomeMode::getInstance();
    result = HomeMode::getHomeScreen(Instance);
    if ( result )
    {
      v9 = HomeMode::getInstance();
      HomeScreen = HomeMode::getHomeScreen(v9);
      result = HomeScreen::getHomePage(HomeScreen);
      if ( result )
      {
        v11 = HomeMode::getInstance();
        v12 = HomeMode::getHomeScreen(v11);
        result = HomeScreen::getHomePage(v12);
        *(result + 816) = 0;
      }
    }
  }
  return result;
}

//----- (0000000000233414) ----------------------------------------------------
char *__usercall LaserBoxManager::Website::getHomeURL@<X0>(int *a1@<X0>, __int64 a2@<X8>)
{
  int v2; // w20
  __int64 Locale; // x0
  void *LaserboxEsportsUrl; // x0
  void *v6; // x1

  v2 = *a1;
  Locale = StringTable::getLocale();
  if ( Locale )
  {
    if ( v2 == 2 )
    {
      LaserboxEsportsUrl = LogicLocaleData::getLaserboxEsportsUrl(Locale);
    }
    else if ( v2 == 1 )
    {
      LaserboxEsportsUrl = LogicLocaleData::getLaserboxCommunityUrl(Locale);
    }
    else
    {
      LaserboxEsportsUrl = LogicLocaleData::getLaserboxUrl(Locale);
    }
    v6 = LaserboxEsportsUrl;
  }
  else
  {
    Debugger::warning();
    v6 = &EMPTY_STRING;
  }
  return String::String(a2, v6);
}

//----- (00000000002A3A28) ----------------------------------------------------
void __fastcall LaserBoxManager::Website::processManifestFile(__int64 *a1)
{
  int Size; // w20
  char *v3; // x21
  const char **v4; // x19
  char v5; // w23
  __int64 v6; // x0
  __int64 v7; // x20
  const char *v8[2]; // [xsp+0h] [xbp-80h] BYREF
  _QWORD v9[2]; // [xsp+10h] [xbp-70h] BYREF
  _DWORD v10[4]; // [xsp+20h] [xbp-60h] BYREF
  __int64 v11; // [xsp+30h] [xbp-50h] BYREF
  _QWORD v12[3]; // [xsp+38h] [xbp-48h] BYREF

  v12[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  LaserBoxManager::Website::getLocalManifestFilePath(a1, v12);
  TitanInputFile::TitanInputFile(&v11, v12);
  if ( (TitanInputFile::isOpen(&v11) & 1) != 0 )
  {
    Size = TitanInputFile::getSize(&v11);
    v3 = ___Znam(Size);
    TitanInputFile::read(&v11);
    TitanInputFile::close(&v11);
    String::String(v10, v3, Size);
    ___ZdaPv(v3);
    if ( String::startsWith(v10, "<?xml") || String::startsWith(v10, "<html>") )
    {
      v4 = v10;
      String::format(v9, "Failed to download %s", v8[0]);
      Debugger::warning();
      String::~String(v9);
    }
    else
    {
      v5 = LogicJSONParser::s_silenceWarnings;
      LogicJSONParser::s_silenceWarnings = 1;
      v6 = LogicJSONParser::parseJSONObject(v10);
      if ( v6 )
      {
        v7 = v6;
        LaserBoxManager::Website::processManifestJSON(a1, v6);
        (*(*v7 + 16LL))(v7);
        (*(*v7 + 8LL))(v7);
      }
      else
      {
        Debugger::warning();
      }
      v4 = v10;
      LogicJSONParser::s_silenceWarnings = v5;
    }
  }
  else
  {
    v4 = v8;
    String::format(v8, "Cannot open %s");
    Debugger::warning();
  }
  String::~String(v4);
  TitanInputFile::~TitanInputFile(&v11);
  String::~String(v12);
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 234D0C: using guessed type __int64 __fastcall TitanInputFile::isOpen(_QWORD);
// 48B7D0: using guessed type _QWORD TitanInputFile::close(TitanInputFile *__hidden this);
// 11EFF8C: using guessed type char LogicJSONParser::s_silenceWarnings;

//----- (000000000036210C) ----------------------------------------------------
void __usercall LaserBoxManager::Website::getLocalManifestFilePath(__int64 a1@<X0>, _QWORD *a2@<X8>)
{
  _DWORD v4[4]; // [xsp+8h] [xbp-58h] BYREF
  _DWORD v5[4]; // [xsp+18h] [xbp-48h] BYREF
  _QWORD v6[3]; // [xsp+28h] [xbp-38h] BYREF

  v6[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Path::tempPath(v5);
  String::String(v4, *(a1 + 64));
  if ( String::endsWith(v5, "/") || String::startsWith(v4, "/") )
  {
    operator+(v5, v4, a2);
  }
  else if ( v5[0] )
  {
    operator+(v5, "/", v6);
    operator+(v6, v4, a2);
    String::~String(v6);
  }
  else
  {
    String::String(a2, v4);
  }
  String::~String(v4);
  String::~String(v5);
}

//----- (000000000043BEF8) ----------------------------------------------------
__int64 __fastcall LaserBoxManager::Website::finishUpdatingManifest(__int64 *a1, char a2)
{
  int v4; // [xsp+0h] [xbp-30h]
  _QWORD v5[3]; // [xsp+8h] [xbp-28h] BYREF

  v5[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( (a2 & 1) != 0 )
  {
    LaserBoxManager::Website::processManifestFile(a1);
  }
  else
  {
    String::format(v5, "[LASERBOX] Site %d manifest updating failed", v4);
    Debugger::warning();
    String::~String(v5);
  }
  return String::operator=((a1 + 12), &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5982);
}
// 43BF38: variable 'v4' is possibly undefined

//----- (0000000000486194) ----------------------------------------------------
void __usercall LaserBoxManager::Website::getExternalManifestPath(int *a1@<X0>, _QWORD *a2@<X8>)
{
  int v3; // w20
  __int64 Locale; // x0
  void *LaserboxEsportsUrl; // x0
  void *v6; // x1
  __int64 v7; // x0
  void *Name; // x20
  __int64 Instance; // x0
  int v10; // [xsp+0h] [xbp-80h]
  _QWORD v11[2]; // [xsp+8h] [xbp-78h] BYREF
  int v12[4]; // [xsp+18h] [xbp-68h] BYREF
  int v13[4]; // [xsp+28h] [xbp-58h] BYREF
  _DWORD v14[4]; // [xsp+38h] [xbp-48h] BYREF
  int v15[4]; // [xsp+48h] [xbp-38h] BYREF
  __int64 v16; // [xsp+58h] [xbp-28h]

  v16 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v3 = *a1;
  Locale = StringTable::getLocale();
  if ( Locale )
  {
    if ( v3 == 2 )
    {
      LaserboxEsportsUrl = LogicLocaleData::getLaserboxEsportsUrl(Locale);
    }
    else if ( v3 == 1 )
    {
      LaserboxEsportsUrl = LogicLocaleData::getLaserboxCommunityUrl(Locale);
    }
    else
    {
      LaserboxEsportsUrl = LogicLocaleData::getLaserboxUrl(Locale);
    }
    v6 = LaserboxEsportsUrl;
  }
  else
  {
    Debugger::warning();
    v6 = &EMPTY_STRING;
  }
  String::String(v15, v6);
  if ( !String::endsWith(v15, "/") )
  {
    String::String(v14, "/");
    String::operator+=(v15, v14);
    String::~String(v14);
  }
  String::String(v13, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5982);
  v7 = StringTable::getLocale();
  Name = LogicData::getName(v7);
  if ( (LogicVersion::isChinaVersion() & 1) != 0 || String::equals(Name, "CN") || String::equals(Name, "CNT") )
  {
    if ( HomeMode::getInstance() )
    {
      Instance = HomeMode::getInstance();
      LogicHomeMode::getServerTimeInSecondsSinceEpoch(*(Instance + 48), 0);
    }
    String::format(v12, "?cachebust=%d", v10);
    String::operator=(v13, v12);
    String::~String(v12);
  }
  operator+(v15, "manifest.json", v11);
  operator+(v11, v13, a2);
  String::~String(v11);
  String::~String(v13);
  String::~String(v15);
}
// 4862D4: variable 'v10' is possibly undefined

//----- (0000000000495B24) ----------------------------------------------------
// Alternative name is '_ZN15LaserBoxManager7WebsiteC1ENS_8SiteTypeEPKcS3_S3_'
__int64 __fastcall LaserBoxManager::Website::Website(__int64 a1, int a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 result; // x0

  String::String((a1 + 8));
  String::String((a1 + 24));
  *(a1 + 40) = 0;
  *(a1 + 48) = 0;
  *(a1 + 56) = 0;
  String::String((a1 + 96));
  *a1 = 0;
  *(a1 + 64) = 0u;
  *(a1 + 80) = 0u;
  result = String::operator=(a1 + 96, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5982);
  *a1 = a2;
  *(a1 + 64) = a3;
  *(a1 + 72) = a4;
  *(a1 + 80) = a5;
  return result;
}

//----- (000000000053E9A8) ----------------------------------------------------
__int64 __fastcall LaserBoxManager::Website::getLastSeenTimestamp(__int64 a1, __int64 a2)
{
  char *v2; // x1
  unsigned int v3; // w19
  const char *v5; // [xsp+0h] [xbp-60h]
  int v6[4]; // [xsp+8h] [xbp-58h] BYREF
  __int64 v7; // [xsp+18h] [xbp-48h] BYREF
  char *v8; // [xsp+20h] [xbp-40h] BYREF
  _QWORD v9[2]; // [xsp+28h] [xbp-38h] BYREF
  _QWORD v10[3]; // [xsp+38h] [xbp-28h] BYREF

  v10[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  operator+(a2, *(a1 + 72), v9);
  LaserBoxManager::createSaveKey(v9, v10, v5, v6[0], v6[2]);
  String::~String(v9);
  if ( ServerConnection::existsKeyValue(v10) )
  {
    ServerConnection::getKeyValue(v10, &v7);
    if ( SHIDWORD(v7) >= 8 )
      v2 = v8;
    else
      v2 = &v8;
    String::String(v6, v2);
    v3 = LogicStringUtil::convertToInt(v6);
    String::~String(v6);
    String::~String(&v7);
  }
  else
  {
    v3 = 0;
  }
  String::~String(v10);
  return v3;
}
// 53E9E0: variable 'v5' is possibly undefined

//----- (0000000000595BC0) ----------------------------------------------------
void __usercall LaserBoxManager::Website::getURL(int *a1@<X0>, _DWORD *a2@<X1>, int *a3@<X8>)
{
  int v6; // w22
  __int64 Locale; // x0
  void *LaserboxEsportsUrl; // x0
  void *v9; // x1
  unsigned __int64 v10; // x22
  unsigned __int64 v11; // x21
  unsigned __int64 v12; // x8
  unsigned __int64 v13; // x26
  __int64 v14; // x21
  __int64 v15; // x22
  char *v16; // x1
  __int64 v17; // x19
  void *v18; // x0
  const char *v19; // [xsp+0h] [xbp-140h] BYREF
  int v20; // [xsp+8h] [xbp-138h]
  int v21[4]; // [xsp+10h] [xbp-130h] BYREF
  _QWORD v22[2]; // [xsp+20h] [xbp-120h] BYREF
  _BYTE v23[16]; // [xsp+30h] [xbp-110h] BYREF
  _QWORD v24[2]; // [xsp+40h] [xbp-100h] BYREF
  _BYTE v25[16]; // [xsp+50h] [xbp-F0h] BYREF
  _BYTE v26[16]; // [xsp+60h] [xbp-E0h] BYREF
  _QWORD v27[2]; // [xsp+70h] [xbp-D0h] BYREF
  _BYTE v28[16]; // [xsp+80h] [xbp-C0h] BYREF
  _BYTE v29[16]; // [xsp+90h] [xbp-B0h] BYREF
  char *v30; // [xsp+A0h] [xbp-A0h] BYREF
  unsigned __int64 v31; // [xsp+A8h] [xbp-98h]
  unsigned __int64 v32; // [xsp+B0h] [xbp-90h]
  int v33[4]; // [xsp+B8h] [xbp-88h] BYREF
  _BYTE v34[16]; // [xsp+C8h] [xbp-78h] BYREF
  _QWORD v35[3]; // [xsp+D8h] [xbp-68h] BYREF

  v35[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v6 = *a1;
  Locale = StringTable::getLocale();
  if ( Locale )
  {
    if ( v6 == 2 )
    {
      LaserboxEsportsUrl = LogicLocaleData::getLaserboxEsportsUrl(Locale);
    }
    else if ( v6 == 1 )
    {
      LaserboxEsportsUrl = LogicLocaleData::getLaserboxCommunityUrl(Locale);
    }
    else
    {
      LaserboxEsportsUrl = LogicLocaleData::getLaserboxUrl(Locale);
    }
    v9 = LaserboxEsportsUrl;
  }
  else
  {
    Debugger::warning();
    v9 = &EMPTY_STRING;
  }
  String::String(a3, v9);
  if ( String::endsWith(a3, "/") && *a2 )
  {
    operator+(a3, a2, v33);
    String::operator=(a3, v33);
    String::~String(v33);
  }
  v31 = 0;
  v32 = 0;
  v30 = 0;
  if ( a1[2] )
  {
    String::String(v28, "cachebust");
    String::String(v29, (a1 + 2));
    v10 = v31;
    if ( v31 >= v32 )
    {
      std::vector<std::pair<String,String>>::__emplace_back_slow_path<std::pair<String,String>>(&v30, v28);
    }
    else
    {
      String::String(v31, v28);
      String::String(v10 + 16, v29);
      v31 = v10 + 32;
    }
    String::~String(v29);
    String::~String(v28);
  }
  if ( *a1 == 2 )
  {
    String::String(v34, "region_esp");
    LaserBoxManager::createSaveKey(v34, v35, v19, v20, v21[0]);
    String::~String(v34);
    if ( ServerConnection::existsKeyValue(v35) )
      ServerConnection::getKeyValue(v35, v27);
    else
      String::String(v27, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5982);
    String::~String(v35);
    if ( LODWORD(v27[0]) )
    {
      UrlBuilder::urlEncode(v27, v24);
      String::String(v25, "regions");
      String::String(v26, v24);
      v11 = v31;
      if ( v31 >= v32 )
      {
        std::vector<std::pair<String,String>>::__emplace_back_slow_path<std::pair<String,String>>(&v30, v25);
      }
      else
      {
        String::String(v31, v25);
        String::String(v11 + 16, v26);
        v31 = v11 + 32;
      }
      String::~String(v26);
      String::~String(v25);
      String::~String(v24);
    }
    String::~String(v27);
  }
  v13 = v30;
  v12 = v31;
  if ( ((v31 - v30) >> 5) >= 1 )
  {
    v14 = 0;
    v15 = 16;
    do
    {
      if ( v14 )
        v16 = "&";
      else
        v16 = "?";
      String::String(v23, v16);
      operator+(v23, &v30[v15 - 16], &v19);
      operator+(&v19, "=", v21);
      operator+(v21, &v30[v15], v22);
      String::operator+=(a3, v22);
      String::~String(v22);
      String::~String(v21);
      String::~String(&v19);
      String::~String(v23);
      v13 = v30;
      v12 = v31;
      ++v14;
      v15 += 32;
    }
    while ( v14 < ((v31 - v30) >> 5) );
  }
  if ( v13 )
  {
    if ( v12 == v13 )
    {
      v18 = v13;
    }
    else
    {
      do
      {
        v17 = v12 - 32;
        String::~String(v12 - 16);
        String::~String(v17);
        v12 = v17;
      }
      while ( v13 != v17 );
      v18 = v30;
    }
    v31 = v13;
    ___ZdlPv(v18);
  }
}

//----- (000000000061A694) ----------------------------------------------------
__int64 __fastcall LaserBoxManager::Website::processManifestJSON(__int64 *a1, __int64 a2)
{
  int *v2; // x20
  __int64 v5; // x24
  __int64 v6; // x26
  void *v7; // x0
  void *v8; // x0
  __int64 v9; // x23
  __int64 JSONObject; // x0
  __int64 v11; // x22
  _DWORD *v12; // x23
  int v13; // w9
  __int64 v14; // x8
  __int64 v15; // x24
  __int64 v16; // x27
  char v17; // w26
  char v18; // w0
  __int64 v19; // x9
  void *v20; // x24
  __int64 v21; // x27
  __int64 v22; // x28
  const char *v24; // [xsp+0h] [xbp-C0h]
  __int64 v25; // [xsp+8h] [xbp-B8h] BYREF
  int v26; // [xsp+10h] [xbp-B0h]
  _BYTE v27[16]; // [xsp+18h] [xbp-A8h] BYREF
  _QWORD v28[2]; // [xsp+28h] [xbp-98h] BYREF
  int v29[4]; // [xsp+38h] [xbp-88h] BYREF
  _BYTE v30[16]; // [xsp+48h] [xbp-78h] BYREF
  _QWORD v31[3]; // [xsp+58h] [xbp-68h] BYREF

  v2 = (a1 + 1);
  v31[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::operator=((a1 + 1), &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5982);
  String::operator=((a1 + 3), &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5982);
  v5 = a1[5];
  v6 = a1[6];
  if ( v6 != v5 )
  {
    do
    {
      v7 = *(v6 - 32);
      if ( v7 )
      {
        *(v6 - 24) = v7;
        ___ZdlPv(v7);
      }
      v8 = *(v6 - 56);
      v9 = v6 - 80;
      if ( v8 )
      {
        *(v6 - 48) = v8;
        ___ZdlPv(v8);
      }
      String::~String(v6 - 80);
      v6 -= 80;
    }
    while ( v5 != v9 );
    a1[6] = v5;
  }
  if ( a2 )
  {
    LogicJSONHelper::getString(a2, &MANIFEST_JSON_CACHEBUST, &LogicJSONHelper::DEFAULT_STRING, v29);
    String::operator=(v2, v29);
    String::~String(v29);
    JSONObject = LogicJSONObject::getJSONObject(a2, &MANIFEST_JSON_PAGES);
    if ( JSONObject )
    {
      v11 = JSONObject;
      if ( *a1 != 2 )
        goto LABEL_31;
      String::String(v30, "region_esp");
      LaserBoxManager::createSaveKey(v30, v31, v24, v25, v26);
      String::~String(v30);
      if ( ServerConnection::existsKeyValue(v31) )
        ServerConnection::getKeyValue(v31, v28);
      else
        String::String(v28, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5982);
      String::~String(v31);
      if ( LODWORD(v28[0]) )
      {
        String::String(v27, ",");
        v12 = LogicStringUtil::split(v28, v27, 0);
        String::~String(v27);
        v13 = v12[3];
        v14 = *v12;
        if ( v13 < 1 )
        {
          v17 = 0;
        }
        else
        {
          v15 = 0;
          v16 = 0;
          v17 = 0;
          do
          {
            if ( *(v14 + v15) )
            {
              v18 = LaserBoxManager::Website::processManifestPageJSON(a1, v11, v14 + v15);
              v13 = v12[3];
              v14 = *v12;
              if ( (v18 & 1) != 0 )
                v17 = 1;
            }
            ++v16;
            v15 += 16;
          }
          while ( v16 < v13 );
        }
        if ( v14 )
        {
          v20 = (v14 - 8);
          v19 = *(v14 - 8);
          if ( v19 )
          {
            v21 = 16 * v19;
            v22 = v14 - 16;
            do
            {
              String::~String(v22 + v21);
              v21 -= 16;
            }
            while ( v21 );
          }
          ___ZdaPv(v20);
        }
        ___ZdlPv(v12);
      }
      else
      {
        v17 = 0;
      }
      String::operator=((a1 + 3), v28);
      String::~String(v28);
      if ( (v17 & 1) == 0 )
LABEL_31:
        LaserBoxManager::Website::processManifestPageJSON(a1, v11, &MANIFEST_JSON_NEWS);
    }
    operator+("[LASERBOX] new manifest loaded, cachebust:", v2, &v25);
    String::~String(&v25);
  }
  return LaserBoxManager::Website::updateNewItemsCount(a1);
}
// 61A7B8: variable 'v24' is possibly undefined

//----- (0000000000654CD0) ----------------------------------------------------
__int64 __fastcall LaserBoxManager::Website::hasLiveEvent(__int64 a1, int a2)
{
  _QWORD *v2; // x8
  _QWORD *v3; // x9
  __int64 v5; // x10
  __int64 v6; // x11
  __int64 v7; // x12
  unsigned __int64 v8; // x11
  unsigned int v9; // w13

  v2 = *(a1 + 40);
  v3 = *(a1 + 48);
  if ( v2 == v3 )
    return 0;
  while ( 1 )
  {
    v5 = v2[3];
    v6 = v2[4] - v5;
    if ( v6 )
      break;
LABEL_3:
    v2 += 10;
    if ( v2 == v3 )
      return 0;
  }
  v7 = 0;
  v8 = v6 >> 2;
  v9 = 1;
  while ( *(v5 + 4 * v7) > a2 || *(v2[6] + 4 * v7) <= a2 )
  {
    v7 = v9;
    if ( v8 <= v9++ )
      goto LABEL_3;
  }
  return 1;
}

//----- (0000000000704588) ----------------------------------------------------
void __fastcall LaserBoxManager::Website::startManifestDownload(int *a1, __int64 a2)
{
  const char *v4; // [xsp+0h] [xbp-70h]
  _QWORD v5[2]; // [xsp+8h] [xbp-68h] BYREF
  __int64 v6; // [xsp+18h] [xbp-58h] BYREF
  _QWORD v7[3]; // [xsp+28h] [xbp-48h] BYREF

  v7[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  LaserBoxManager::Website::getExternalManifestPath(a1, v7);
  if ( !String::equals((a1 + 24), v7) )
  {
    String::operator=((a1 + 24), v7);
    LaserBoxManager::Website::getLocalManifestFilePath(a1, &v6);
    String::format(v5, "[%s] downloading manifest from:%s to:%s", v4);
    String::~String(v5);
    HTTPQueue::downloadFile(a2, v7, &v6);
    String::~String(&v6);
  }
  String::~String(v7);
}
// 704650: variable 'v4' is possibly undefined

//----- (000000000074690C) ----------------------------------------------------
__int64 __fastcall LaserBoxManager::Website::processManifestPageJSON(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 result; // x0
  __int64 v6; // x21
  __int64 JSONArray; // x0
  __int64 v8; // x21
  int v9; // w22
  __int64 JSONObject; // x0
  __int64 v11; // x19
  int v12; // w28
  int v13; // w0
  char *v14; // x9
  int v15; // w26
  void *v16; // x27
  signed __int64 v17; // x23
  signed __int64 v18; // x24
  unsigned __int64 v19; // x25
  char *v20; // x19
  char *v21; // x24
  char *v22; // x25
  void *v23; // x24
  __int64 v24; // x9
  void *v25; // x27
  signed __int64 v26; // x23
  __int64 v27; // x24
  unsigned __int64 v28; // x25
  char *v29; // x19
  char *v30; // x24
  char *v31; // x25
  _DWORD *v32; // x24
  __int64 v33; // x19
  __int64 *v34; // [xsp+8h] [xbp-B8h]
  _QWORD v35[2]; // [xsp+18h] [xbp-A8h] BYREF
  int Int; // [xsp+28h] [xbp-98h]
  int v37; // [xsp+2Ch] [xbp-94h]
  void *v38[2]; // [xsp+30h] [xbp-90h]
  void *v39[2]; // [xsp+40h] [xbp-80h]
  __int128 v40; // [xsp+50h] [xbp-70h]
  char v41; // [xsp+60h] [xbp-60h]
  __int64 v42; // [xsp+68h] [xbp-58h]

  v42 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  result = LogicJSONObject::getJSONObject(a2, a3);
  if ( result )
  {
    v6 = result;
    v34 = a1;
    String::String(v35);
    *v39 = 0u;
    v40 = 0u;
    *v38 = 0u;
    String::operator=(v35, a3);
    Int = LogicJSONHelper::getInt(v6, &MANIFEST_PAGE_JSON_TIMESTAMP, 0);
    v41 = LogicJSONHelper::getBool(v6, &MANIFEST_PAGE_JSON_DISTINCT_CONTENT) & 1;
    v37 = LogicJSONHelper::getInt(v6, &MANIFEST_PAGE_JSON_NOTIFICATION_TYPE, 0);
    JSONArray = LogicJSONObject::getJSONArray(v6, &MANIFEST_PAGE_JSON_LIVE_TIMES);
    if ( JSONArray )
    {
      v8 = JSONArray;
      if ( LogicJSONArray::size(JSONArray) >= 1 )
      {
        v9 = 0;
        while ( 1 )
        {
          JSONObject = LogicJSONArray::getJSONObject(v8, v9);
          if ( !JSONObject )
          {
            Debugger::warning();
            goto LABEL_6;
          }
          v11 = JSONObject;
          v12 = LogicJSONHelper::getInt(JSONObject, &MANIFEST_PAGE_JSON_START_TIME, 0);
          v13 = LogicJSONHelper::getInt(v11, &MANIFEST_PAGE_JSON_END_TIME, 0);
          v14 = v38[1];
          v15 = v13;
          if ( v38[1] == v39[0] )
            break;
          *v38[1] = v12;
          v38[1] = v14 + 4;
LABEL_24:
          v24 = v40;
          if ( v40 == *(&v40 + 1) )
          {
            v25 = v39[1];
            v26 = v40 - v39[1];
            v27 = (v40 - v39[1]) >> 2;
            if ( (v27 + 1) >> 62 )
              goto LABEL_51;
            if ( ((*(&v40 + 1) - v39[1]) >> 2) <= 0x1FFFFFFFFFFFFFFELL )
            {
              if ( (*(&v40 + 1) - v39[1]) >> 1 >= (v27 + 1) )
                v28 = (*(&v40 + 1) - v39[1]) >> 1;
              else
                v28 = v27 + 1;
              if ( v28 )
              {
                if ( v28 >> 62 )
LABEL_51:
                  __abort();
LABEL_35:
                v29 = ___Znwm(4 * v28);
              }
              else
              {
                v29 = 0;
              }
              v30 = &v29[4 * v27];
              v31 = &v29[4 * v28];
              *v30 = v15;
              v32 = v30 + 4;
              if ( v26 >= 1 )
                __memcpy(v29, v25, v26);
              v39[1] = v29;
              *&v40 = v32;
              *(&v40 + 1) = v31;
              if ( v25 )
                ___ZdlPv(v25);
              goto LABEL_6;
            }
            v28 = 0x3FFFFFFFFFFFFFFFLL;
            goto LABEL_35;
          }
          *v40 = v15;
          *&v40 = v24 + 4;
LABEL_6:
          if ( ++v9 >= LogicJSONArray::size(v8) )
            goto LABEL_42;
        }
        v16 = v38[0];
        v17 = v38[1] - v38[0];
        v18 = (v38[1] - v38[0]) >> 2;
        if ( (v18 + 1) >> 62 )
          goto LABEL_51;
        if ( ((v39[0] - v38[0]) >> 2) > 0x1FFFFFFFFFFFFFFELL )
        {
          v19 = 0x3FFFFFFFFFFFFFFFLL;
        }
        else
        {
          if ( (v39[0] - v38[0]) >> 1 >= (v18 + 1) )
            v19 = (v39[0] - v38[0]) >> 1;
          else
            v19 = v18 + 1;
          if ( !v19 )
          {
            v20 = 0;
            goto LABEL_20;
          }
          if ( v19 >> 62 )
            goto LABEL_51;
        }
        v20 = ___Znwm(4 * v19);
LABEL_20:
        v21 = &v20[4 * v18];
        v22 = &v20[4 * v19];
        *v21 = v12;
        v23 = v21 + 4;
        if ( v17 >= 1 )
          __memcpy(v20, v16, v17);
        v38[0] = v20;
        v38[1] = v23;
        v39[0] = v22;
        if ( v16 )
          ___ZdlPv(v16);
        goto LABEL_24;
      }
    }
LABEL_42:
    v33 = v34[6];
    if ( v33 == v34[7] )
    {
      std::vector<LaserBoxManager::Page>::__push_back_slow_path<LaserBoxManager::Page const&>(v34 + 5, v35);
    }
    else
    {
      LaserBoxManager::Page::Page(v34[6], v35);
      v34[6] = v33 + 80;
    }
    if ( v39[1] )
    {
      *&v40 = v39[1];
      ___ZdlPv(v39[1]);
    }
    if ( v38[0] )
    {
      v38[1] = v38[0];
      ___ZdlPv(v38[0]);
    }
    String::~String(v35);
    return 1;
  }
  return result;
}

//----- (000000000075F178) ----------------------------------------------------
__int64 __fastcall LaserBoxManager::Website::setAllPagesSeen(__int64 a1)
{
  __int64 v2; // x20
  __int64 i; // x22
  const char *v5; // [xsp+0h] [xbp-60h]
  __int64 v6; // [xsp+8h] [xbp-58h] BYREF
  int v7; // [xsp+10h] [xbp-50h]
  _QWORD v8[2]; // [xsp+18h] [xbp-48h] BYREF
  _QWORD v9[3]; // [xsp+28h] [xbp-38h] BYREF

  v9[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = *(a1 + 40);
  for ( i = *(a1 + 48); v2 != i; v2 += 80 )
  {
    operator+(v2, *(a1 + 72), v8);
    LaserBoxManager::createSaveKey(v8, v9, v5, v6, v7);
    String::~String(v8);
    String::valueOf(*(v2 + 16), &v6);
    ServerConnection::storeKeyValue(v9, &v6);
    String::~String(&v6);
    String::~String(v9);
  }
  return LaserBoxManager::Website::updateNewItemsCount(a1);
}
// 75F1C0: variable 'v5' is possibly undefined

//----- (000000000076FAA8) ----------------------------------------------------
void __fastcall LaserBoxManager::Website::storePageSeen(__int64 a1, __int64 a2)
{
  const char *v3; // [xsp+0h] [xbp-50h]
  __int64 v4; // [xsp+8h] [xbp-48h] BYREF
  int v5; // [xsp+10h] [xbp-40h]
  _QWORD v6[2]; // [xsp+18h] [xbp-38h] BYREF
  _QWORD v7[3]; // [xsp+28h] [xbp-28h] BYREF

  v7[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  operator+(a2, *(a1 + 72), v6);
  LaserBoxManager::createSaveKey(v6, v7, v3, v4, v5);
  String::~String(v6);
  String::valueOf(*(a2 + 16), &v4);
  ServerConnection::storeKeyValue(v7, &v4);
  String::~String(&v4);
  String::~String(v7);
}
// 76FAE4: variable 'v3' is possibly undefined

//----- (000000000087A474) ----------------------------------------------------
__int64 __fastcall LaserBoxManager::Website::hasLiveEvent(__int64 a1)
{
  __int64 result; // x0
  int ServerTimeInSecondsSinceEpoch; // w0
  _QWORD *v4; // x8
  _QWORD *v5; // x9
  __int64 v6; // x10
  __int64 v7; // x11
  __int64 v8; // x12
  unsigned __int64 v9; // x11
  unsigned int v10; // w13

  result = HomeMode::getInstance();
  if ( result )
  {
    result = *(result + 48);
    if ( result )
    {
      ServerTimeInSecondsSinceEpoch = LogicHomeMode::getServerTimeInSecondsSinceEpoch(result, 0);
      v4 = *(a1 + 40);
      v5 = *(a1 + 48);
      if ( v4 == v5 )
      {
        return 0;
      }
      else
      {
        while ( 1 )
        {
          v6 = v4[3];
          v7 = v4[4] - v6;
          if ( v7 )
            break;
LABEL_5:
          v4 += 10;
          if ( v4 == v5 )
            return 0;
        }
        v8 = 0;
        v9 = v7 >> 2;
        v10 = 1;
        while ( *(v6 + 4 * v8) > ServerTimeInSecondsSinceEpoch || *(v4[6] + 4 * v8) <= ServerTimeInSecondsSinceEpoch )
        {
          v8 = v10;
          if ( v9 <= v10++ )
            goto LABEL_5;
        }
        return 1;
      }
    }
  }
  return result;
}

//----- (000000000088C950) ----------------------------------------------------
// Alternative name is '_ZN15LaserBoxManager7WebsiteD1Ev'
void __fastcall LaserBoxManager::Website::~Website(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x21
  __int64 v4; // x22
  void *v5; // x0
  void *v6; // x0
  void *v7; // x0
  __int64 v8; // x20

  *a1 = 0;
  *(a1 + 64) = 0u;
  *(a1 + 80) = 0u;
  v2 = String::operator=(a1 + 96, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5982);
  String::~String(v2);
  v3 = *(a1 + 40);
  if ( v3 )
  {
    v4 = *(a1 + 48);
    if ( v4 == v3 )
    {
      v5 = *(a1 + 40);
    }
    else
    {
      do
      {
        v6 = *(v4 - 32);
        if ( v6 )
        {
          *(v4 - 24) = v6;
          ___ZdlPv(v6);
        }
        v7 = *(v4 - 56);
        v8 = v4 - 80;
        if ( v7 )
        {
          *(v4 - 48) = v7;
          ___ZdlPv(v7);
        }
        String::~String(v4 - 80);
        v4 -= 80;
      }
      while ( v3 != v8 );
      v5 = *(a1 + 40);
    }
    *(a1 + 48) = v3;
    ___ZdlPv(v5);
  }
  String::~String(a1 + 24);
  String::~String(a1 + 8);
}
