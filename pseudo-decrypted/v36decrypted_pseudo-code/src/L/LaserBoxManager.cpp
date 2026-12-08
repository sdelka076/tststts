//
// Group: LaserBoxManager
// Total functions: 53
//

//----- (00000000001C5B9C) ----------------------------------------------------
bool __fastcall LaserBoxManager::isManifestLoaded(__int64 a1)
{
  return *(*(a1 + 16) + 8LL) != 0;
}

//----- (00000000001CE194) ----------------------------------------------------
__int64 __fastcall LaserBoxManager::isWhitelistedURL(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // x8
  __int64 v7; // x25
  __int64 v8; // x26
  __int64 v9; // x23
  bool v10; // w23
  __int64 v11; // x8
  __int64 v12; // x21
  __int64 v13; // x8
  __int64 v14; // x22
  bool v15; // w0
  _QWORD v17[2]; // [xsp+8h] [xbp-68h] BYREF
  _QWORD v18[3]; // [xsp+18h] [xbp-58h] BYREF

  v18[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  LaserBoxManager::getURLDomain(a1, v18);
  if ( a2 )
  {
    v6 = *(a2 + 12);
    v7 = v6 + 1;
    v8 = 16 * v6 - 16;
    while ( --v7 >= 1 )
    {
      v9 = *a2 + v8;
      if ( !String::equals(v18, v9) )
      {
        v8 -= 16;
        operator+(".", v9, v17);
        v10 = String::endsWith(v18, v17);
        String::~String(v17);
        if ( !v10 )
          continue;
      }
LABEL_11:
      LODWORD(a3) = 1;
      goto LABEL_13;
    }
  }
  if ( a3 )
  {
    v11 = *(a3 + 12);
    v12 = v11 + 1;
    v13 = 16 * v11 - 16;
    while ( --v12 >= 1 )
    {
      v14 = v13 - 16;
      v15 = String::startsWith(a1, *a3 + v13);
      v13 = v14;
      if ( v15 )
        goto LABEL_11;
    }
    LODWORD(a3) = 0;
  }
LABEL_13:
  String::~String(v18);
  return a3;
}

//----- (000000000022F6E4) ----------------------------------------------------
void __fastcall LaserBoxManager::init(__int64 a1)
{
  *(a1 + 106) = 1;
  LaserBoxManager::updateManifest(a1, 1);
}

//----- (000000000023C4F8) ----------------------------------------------------
__int64 LaserBoxManager::isCommunityTabEnabled()
{
  __int64 result; // x0

  if ( !LaserBoxManager::hasContentForCommunityTab() )
    return 0;
  result = HomeMode::getConfData();
  if ( result )
    return LogicConfData::getIntValue(result, 16, 0) != 1;
  return result;
}

//----- (000000000026C0E8) ----------------------------------------------------
__int64 __fastcall LaserBoxManager::isUpdatingManifests(__int64 a1)
{
  return *(a1 + 104);
}

//----- (0000000000279928) ----------------------------------------------------
void __fastcall LaserBoxManager::storeEsportsRegions(__int64 a1)
{
  const char *v2; // [xsp+0h] [xbp-40h]
  int v3[4]; // [xsp+8h] [xbp-38h] BYREF
  _QWORD v4[3]; // [xsp+18h] [xbp-28h] BYREF

  v4[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v3, "region_esp");
  LaserBoxManager::createSaveKey(v3, v4, v2, v3[0], v3[2]);
  String::~String(v3);
  ServerConnection::storeKeyValue(v4, a1);
  String::~String(v4);
}
// 279960: variable 'v2' is possibly undefined

//----- (00000000002A2DE0) ----------------------------------------------------
// Alternative name is '_ZN15LaserBoxManagerD1Ev'
void __fastcall LaserBoxManager::~LaserBoxManager(__int64 a1)
{
  void *v1; // x20
  void *v3; // x20
  void *v4; // x20
  char **v5; // x20
  void *v6; // x20
  __int64 v7; // x0

  v1 = *(a1 + 16);
  if ( v1 )
  {
    LaserBoxManager::Website::~Website(*(a1 + 16));
    ___ZdlPv(v1);
  }
  v3 = *(a1 + 24);
  *(a1 + 16) = 0;
  if ( v3 )
  {
    LaserBoxManager::Website::~Website(v3);
    ___ZdlPv(v3);
  }
  v4 = *(a1 + 32);
  *(a1 + 24) = 0;
  if ( v4 )
  {
    LaserBoxManager::Website::~Website(v4);
    ___ZdlPv(v4);
  }
  v5 = *a1;
  *(a1 + 32) = 0;
  if ( v5 )
  {
    HTTPQueue::~HTTPQueue(v5);
    ___ZdlPv(v5);
  }
  v6 = *(a1 + 8);
  *a1 = 0;
  if ( v6 )
  {
    TitanWebView::~TitanWebView(v6);
    ___ZdlPv(v6);
  }
  *(a1 + 32) = 0;
  *a1 = 0u;
  *(a1 + 16) = 0u;
  String::operator=(a1 + 40, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5982);
  String::operator=(a1 + 56, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5982);
  String::operator=(a1 + 72, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5982);
  v7 = String::operator=(a1 + 88, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5982);
  *(a1 + 104) = 0x10000;
  String::~String(v7);
  String::~String(a1 + 72);
  String::~String(a1 + 56);
  String::~String(a1 + 40);
}

//----- (00000000002BF2C8) ----------------------------------------------------
__int64 __fastcall LaserBoxManager::hasLiveEvent(__int64 a1, int a2)
{
  __int64 v2; // x19
  __int64 result; // x0
  int ServerTimeInSecondsSinceEpoch; // w0
  _QWORD *v5; // x8
  _QWORD *v6; // x9
  __int64 v7; // x10
  __int64 v8; // x11
  __int64 v9; // x12
  unsigned __int64 v10; // x11
  unsigned int v11; // w13

  v2 = *(a1 + 8LL * a2 + 16);
  result = HomeMode::getInstance();
  if ( result )
  {
    result = *(result + 48);
    if ( result )
    {
      ServerTimeInSecondsSinceEpoch = LogicHomeMode::getServerTimeInSecondsSinceEpoch(result, 0);
      v5 = *(v2 + 40);
      v6 = *(v2 + 48);
      if ( v5 == v6 )
      {
        return 0;
      }
      else
      {
        while ( 1 )
        {
          v7 = v5[3];
          v8 = v5[4] - v7;
          if ( v8 )
            break;
LABEL_5:
          v5 += 10;
          if ( v5 == v6 )
            return 0;
        }
        v9 = 0;
        v10 = v8 >> 2;
        v11 = 1;
        while ( *(v7 + 4 * v9) > ServerTimeInSecondsSinceEpoch || *(v5[6] + 4 * v9) <= ServerTimeInSecondsSinceEpoch )
        {
          v9 = v11;
          if ( v10 <= v11++ )
            goto LABEL_5;
        }
        return 1;
      }
    }
  }
  return result;
}

//----- (00000000002C6CBC) ----------------------------------------------------
void LaserBoxManager::constructInstance()
{
  __int64 v0; // x19

  v0 = ___Znwm(0x70u);
  LaserBoxManager::LaserBoxManager(v0);
  LaserBoxManager::sm_pInstance = v0;
}
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F3548: using guessed type __int64 LaserBoxManager::sm_pInstance;

//----- (00000000002DC3A0) ----------------------------------------------------
__int64 __fastcall LaserBoxManager::getWebView(__int64 a1)
{
  __int64 result; // x0
  __int64 *v3; // x20

  result = *(a1 + 8);
  if ( !result )
  {
    v3 = ___Znwm(8u);
    TitanWebView::TitanWebView(v3);
    *(a1 + 8) = v3;
    TitanWebView::hide(v3);
    return *(a1 + 8);
  }
  return result;
}

//----- (0000000000354B6C) ----------------------------------------------------
void __usercall LaserBoxManager::createSaveKey(__int64 a1@<X0>, _QWORD *a2@<X8>, const char *a3, int a4, int a5)
{
  __int64 Instance; // x0
  unsigned int *AccountId; // x0
  __int64 v9; // x21

  if ( GameMain::getInstance()
    && (Instance = GameMain::getInstance(), (AccountId = GameMain::getAccountId(Instance)) != 0) )
  {
    v9 = AccountId;
    LogicLong::getHigherInt(AccountId);
    LogicLong::getLowerInt(v9);
    String::format(a2, "%s_%d-%d", a3, a4, a5);
  }
  else
  {
    String::String(a2, a1);
  }
}

//----- (000000000035A944) ----------------------------------------------------
// Alternative name is '_ZN15LaserBoxManagerC1Ev'
__n128 __fastcall LaserBoxManager::LaserBoxManager(__int64 a1)
{
  __int64 v1; // x21
  __int64 v3; // x21
  __int64 v4; // x21
  __int128 v5; // q0
  __int64 v6; // x21
  __int128 v7; // q0
  __int64 v8; // x21
  __n128 result; // q0

  v1 = a1 + 40;
  String::String((a1 + 40));
  String::String((a1 + 56));
  String::String((a1 + 72));
  String::String((a1 + 88));
  *(a1 + 32) = 0;
  *a1 = 0u;
  *(a1 + 16) = 0u;
  String::operator=(v1, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5982);
  String::operator=(a1 + 56, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5982);
  String::operator=(a1 + 72, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5982);
  String::operator=(a1 + 88, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5982);
  *(a1 + 104) = 0x10000;
  v3 = ___Znwm(0x40u);
  HTTPQueue::HTTPQueue(v3, 2, 0);
  *a1 = v3;
  v4 = ___Znwm(0x70u);
  String::String((v4 + 8));
  String::String((v4 + 24));
  *(v4 + 40) = 0;
  *(v4 + 48) = 0;
  *(v4 + 56) = 0;
  String::String((v4 + 96));
  *v4 = 0;
  *(v4 + 64) = 0u;
  *(v4 + 80) = 0u;
  String::operator=(v4 + 96, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5982);
  *&v5 = "manifest.json";
  *(&v5 + 1) = "_time";
  *v4 = 0;
  *(v4 + 80) = "news.html";
  *(v4 + 64) = v5;
  *(a1 + 16) = v4;
  v6 = ___Znwm(0x70u);
  String::String((v6 + 8));
  String::String((v6 + 24));
  *(v6 + 40) = 0;
  *(v6 + 48) = 0;
  *(v6 + 56) = 0;
  String::String((v6 + 96));
  *v6 = 0;
  *(v6 + 64) = 0u;
  *(v6 + 80) = 0u;
  String::operator=(v6 + 96, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5982);
  *&v7 = "manifest_community.json";
  *(&v7 + 1) = "_time_comm";
  *v6 = 1;
  *(v6 + 80) = "index.html";
  *(v6 + 64) = v7;
  *(a1 + 24) = v6;
  v8 = ___Znwm(0x70u);
  String::String((v8 + 8));
  String::String((v8 + 24));
  *(v8 + 40) = 0;
  *(v8 + 48) = 0;
  *(v8 + 56) = 0;
  String::String((v8 + 96));
  *v8 = 0;
  *(v8 + 64) = 0u;
  *(v8 + 80) = 0u;
  String::operator=(v8 + 96, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5982);
  result.n128_u64[0] = "manifest_esports.json";
  result.n128_u64[1] = "_time_esp";
  *v8 = 2;
  *(v8 + 80) = "index.html";
  *(v8 + 64) = result;
  *(a1 + 32) = v8;
  return result;
}

//----- (0000000000363AB8) ----------------------------------------------------
void __fastcall LaserBoxManager::update(__int64 a1)
{
  __int64 v2; // x0
  int v3; // w0
  __int64 v4; // x8
  int i; // w20
  int v6; // w0
  __int64 FailedItem; // x24
  __int64 v8; // x27
  __int64 v9; // x27
  __int64 v10; // x27
  __int64 v11; // x20
  __int64 v12; // x20
  __int64 v13; // x20
  __int64 v14; // x8
  __int64 v15; // x20
  __int64 *v16; // x20
  const char *v17; // [xsp+0h] [xbp-A0h]
  int v18[4]; // [xsp+8h] [xbp-98h] BYREF
  _QWORD v19[2]; // [xsp+18h] [xbp-88h] BYREF
  _DWORD v20[4]; // [xsp+28h] [xbp-78h] BYREF
  _QWORD v21[3]; // [xsp+38h] [xbp-68h] BYREF

  v21[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *(a1 + 104) )
  {
    HTTPQueue::update(*a1);
    if ( !HTTPQueue::itemsLeft(*a1) )
    {
      v2 = *a1;
      *(a1 + 104) = 0;
      if ( HTTPQueue::failedCount(v2) >= 1 )
      {
        v3 = HTTPQueue::failedCount(*a1);
        v4 = *a1;
        if ( v3 >= 1 )
        {
          for ( i = 0; i < v6; ++i )
          {
            FailedItem = HTTPQueue::getFailedItem(v4, i);
            String::format(v19, "[LASERBOX] downloading manifest failed from %s", v17);
            Debugger::warning();
            String::~String(v19);
            v8 = *(a1 + 16);
            if ( String::equals(v8 + 96, FailedItem) )
            {
              String::format(v21, "[LASERBOX] Site %d manifest updating failed", v17);
              Debugger::warning();
              String::~String(v21);
              String::operator=(v8 + 96, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5982);
            }
            v9 = *(a1 + 24);
            if ( String::equals(v9 + 96, FailedItem) )
            {
              String::format(v21, "[LASERBOX] Site %d manifest updating failed", v17);
              Debugger::warning();
              String::~String(v21);
              String::operator=(v9 + 96, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5982);
            }
            v10 = *(a1 + 32);
            if ( String::equals(v10 + 96, FailedItem) )
            {
              String::format(v21, "[LASERBOX] Site %d manifest updating failed", v17);
              Debugger::warning();
              String::~String(v21);
              String::operator=(v10 + 96, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5982);
            }
            v6 = HTTPQueue::failedCount(*a1);
            v4 = *a1;
          }
        }
        HTTPQueue::resetFailedItems(v4);
      }
      v11 = *(a1 + 16);
      if ( *(v11 + 96) )
      {
        LaserBoxManager::Website::processManifestFile(*(a1 + 16));
        String::operator=(v11 + 96, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5982);
      }
      v12 = *(a1 + 24);
      if ( *(v12 + 96) )
      {
        LaserBoxManager::Website::processManifestFile(*(a1 + 24));
        String::operator=(v12 + 96, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5982);
      }
      v13 = *(a1 + 32);
      if ( *(v13 + 96) )
      {
        LaserBoxManager::Website::processManifestFile(*(a1 + 32));
        String::operator=(v13 + 96, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5982);
      }
      v14 = *(a1 + 16);
      if ( *(v14 + 8) && *(a1 + 106) && !*(a1 + 107) )
      {
        v15 = *(a1 + 8);
        if ( !v15 )
        {
          v16 = ___Znwm(8u);
          TitanWebView::TitanWebView(v16);
          *(a1 + 8) = v16;
          TitanWebView::hide(v16);
          v15 = *(a1 + 8);
          v14 = *(a1 + 16);
        }
        String::String(v20, *(v14 + 80));
        if ( *(a1 + 88) )
          String::String(v18, a1 + 88);
        else
          LaserBoxManager::Website::getURL(*(a1 + 16), v20, v18);
        String::~String(v20);
        TitanWebView::loadURL(v15, v18);
        String::~String(v18);
        *(a1 + 107) = 1;
      }
    }
  }
}
// 363BC0: variable 'v17' is possibly undefined

//----- (000000000038FBA4) ----------------------------------------------------
void __fastcall LaserBoxManager::setGameJWT(__int64 a1, __int64 a2)
{
  __int64 Instance; // x0
  __int64 NewsPage; // x0
  __int64 v4; // x0
  __int64 EsportTournamentsPopup; // x0

  String::operator=(a1 + 40, a2);
  if ( GUI::getInstance() )
  {
    Instance = GUI::getInstance();
    NewsPage = GUI::getNewsPage(Instance);
    if ( NewsPage )
      NewsPage::refreshJWT(NewsPage);
    v4 = GUI::getInstance();
    EsportTournamentsPopup = GUI::getEsportTournamentsPopup(v4);
    if ( EsportTournamentsPopup )
      EsportTournamentsPopup::refreshJWT(EsportTournamentsPopup);
  }
}

//----- (00000000003B3934) ----------------------------------------------------
void __usercall LaserBoxManager::getURLDomain(__int64 a1@<X0>, _QWORD *a2@<X8>)
{
  int v4; // w0
  int v5; // w21
  int v6; // w24
  int ByteLength; // w0
  __int64 v8; // x8
  __int64 v9; // x20
  __int64 v10; // t1
  int v11; // w22
  unsigned __int8 *v12; // x20
  int v13; // w22
  unsigned int v14; // w1
  _QWORD v15[3]; // [xsp+8h] [xbp-48h] BYREF

  v15[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v4 = String::indexOf(a1, "//");
  if ( v4 == -1 )
  {
    String::String(a2, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5982);
  }
  else
  {
    v5 = v4;
    v6 = v4 + 2;
    ByteLength = String::getByteLength(a1);
    v10 = *(a1 + 8);
    v9 = a1 + 8;
    v8 = v10;
    v11 = ByteLength;
    if ( *(v9 - 4) >= 8 )
      v9 = v8;
    StringBuilder::StringBuilder(v15);
    if ( v6 < v11 )
    {
      v12 = (v9 + v6);
      v13 = v11 - v5 - 2;
      do
      {
        v14 = *v12;
        if ( v14 - 48 >= 0xA
          && ((v14 & 0xDF) - 65) >= 0x1Au
          && (v14 - 45 > 0x32 || ((1LL << (v14 - 45)) & 0x4000000000003LL) == 0) )
        {
          break;
        }
        StringBuilder::appendCodePoint(v15, v14);
        --v13;
        ++v12;
      }
      while ( v13 );
    }
    StringBuilder::toString(v15, a2);
    StringBuilder::~StringBuilder(v15);
  }
}

//----- (00000000003F0E2C) ----------------------------------------------------
__int64 __fastcall LaserBoxManager::getTotalNewItemsCount(_QWORD *a1)
{
  unsigned int v2; // w19
  __int64 ConfData; // x0
  __int64 v4; // x0

  v2 = *(a1[2] + 88LL);
  if ( LaserBoxManager::hasContentForCommunityTab() )
  {
    ConfData = HomeMode::getConfData();
    if ( ConfData )
    {
      if ( LogicConfData::getIntValue(ConfData, 16, 0) != 1 )
        v2 += *(a1[3] + 88LL);
    }
  }
  if ( LaserBoxManager::hasContentForEsportsTab() )
  {
    v4 = HomeMode::getConfData();
    if ( v4 )
    {
      if ( LogicConfData::getIntValue(v4, 10041) == 1 )
        v2 += *(a1[4] + 88LL);
    }
  }
  return v2;
}

//----- (0000000000419484) ----------------------------------------------------
void __fastcall LaserBoxManager::setEsportsRegions(__int64 a1)
{
  __int64 v2; // x20
  const char *v3; // [xsp+0h] [xbp-50h]
  int v4[4]; // [xsp+8h] [xbp-48h] BYREF
  _QWORD v5[3]; // [xsp+18h] [xbp-38h] BYREF

  v5[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v4, "region_esp");
  LaserBoxManager::createSaveKey(v4, v5, v3, v4[0], v4[2]);
  String::~String(v4);
  ServerConnection::storeKeyValue(v5, a1);
  String::~String(v5);
  if ( LaserBoxManager::sm_pInstance )
  {
    v2 = *(LaserBoxManager::sm_pInstance + 32);
    if ( *(v2 + 8) )
    {
      if ( !String::equals(v2 + 24, a1) )
        LaserBoxManager::Website::processManifestFile(v2);
    }
  }
}
// 4194C0: variable 'v3' is possibly undefined
// 11F3548: using guessed type __int64 LaserBoxManager::sm_pInstance;

//----- (00000000004211F4) ----------------------------------------------------
void *__fastcall LaserBoxManager::getLaserboxStagingUrl(int a1)
{
  __int64 Locale; // x0

  Locale = StringTable::getLocale();
  if ( Locale )
  {
    if ( a1 == 2 )
    {
      return LogicLocaleData::getLaserboxEsportsStagingUrl(Locale);
    }
    else if ( a1 == 1 )
    {
      return LogicLocaleData::getLaserboxCommunityStagingUrl(Locale);
    }
    else
    {
      return LogicLocaleData::getLaserboxStagingUrl(Locale);
    }
  }
  else
  {
    Debugger::warning();
    return &EMPTY_STRING;
  }
}

//----- (00000000004278C8) ----------------------------------------------------
__int64 __fastcall LaserBoxManager::getRedNotificationCount(_QWORD *a1)
{
  int NotificationTypeMax; // w0

  NotificationTypeMax = LaserBoxManager::getNotificationTypeMax(a1);
  if ( NotificationTypeMax == 2 )
    return 0xFFFFFFFFLL;
  if ( NotificationTypeMax == 1 )
    return LaserBoxManager::getTotalNewItemsCount(a1);
  return 0;
}

//----- (00000000004540A4) ----------------------------------------------------
bool LaserBoxManager::hasContentForEsportsTab()
{
  __int64 Locale; // x0
  void *LaserboxEsportsUrl; // x1
  _BOOL4 v2; // w19
  char v4[16]; // [xsp+8h] [xbp-38h] BYREF
  _QWORD v5[3]; // [xsp+18h] [xbp-28h] BYREF

  v5[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Locale = StringTable::getLocale();
  if ( Locale )
  {
    LaserboxEsportsUrl = LogicLocaleData::getLaserboxEsportsUrl(Locale);
  }
  else
  {
    Debugger::warning();
    LaserboxEsportsUrl = &EMPTY_STRING;
  }
  String::String(v4, LaserboxEsportsUrl);
  String::trim(v4, v5);
  v2 = LODWORD(v5[0]) != 0;
  String::~String(v5);
  String::~String(v4);
  return v2;
}

//----- (000000000045AAF4) ----------------------------------------------------
__int64 __fastcall LaserBoxManager::setMaintenance(__int64 result, char a2)
{
  *(result + 105) = a2 & 1;
  return result;
}

//----- (000000000052E6D8) ----------------------------------------------------
void __fastcall LaserBoxManager::getPlayerParams(__int64 a1, __int64 *a2, char a3)
{
  unsigned __int64 v4; // x20
  unsigned __int64 v5; // x20
  _BYTE *v6; // x0
  unsigned __int64 v7; // x20
  unsigned __int64 v8; // x20
  unsigned __int64 v9; // x20
  int v10; // w20
  unsigned __int64 v11; // x20
  __int64 Instance; // x0
  __int64 v13; // x0
  __int64 Home; // x0
  __int64 PlayerAvatar; // x20
  __int64 v16; // x0
  __int64 v17; // x0
  int v18; // w22
  _BOOL4 v19; // w21
  int v20; // w23
  unsigned __int64 v21; // x23
  unsigned __int64 v22; // x22
  unsigned __int64 v23; // x21
  unsigned __int64 v24; // x21
  __int64 v25; // x24
  __int64 v26; // x26
  __int64 v27; // x23
  _DWORD *Name; // x0
  char *v29; // x23
  char *v30; // x8
  __int64 v31; // x21
  __int64 v32; // x22
  unsigned __int64 v33; // x9
  __int64 v34; // x20
  __int64 v35; // x0
  unsigned __int64 v36; // x20
  char *v37; // x20
  char *v38; // x19
  void *v39; // x0
  int v40; // [xsp+0h] [xbp-440h] BYREF
  int v41; // [xsp+8h] [xbp-438h]
  _QWORD v42[2]; // [xsp+10h] [xbp-430h] BYREF
  _DWORD v43[4]; // [xsp+20h] [xbp-420h] BYREF
  _DWORD v44[4]; // [xsp+30h] [xbp-410h] BYREF
  int v45[4]; // [xsp+40h] [xbp-400h] BYREF
  _QWORD v46[2]; // [xsp+50h] [xbp-3F0h] BYREF
  _QWORD v47[2]; // [xsp+60h] [xbp-3E0h] BYREF
  _BYTE v48[16]; // [xsp+70h] [xbp-3D0h] BYREF
  void *v49[2]; // [xsp+80h] [xbp-3C0h] BYREF
  void *v50; // [xsp+90h] [xbp-3B0h] BYREF
  char *v51; // [xsp+98h] [xbp-3A8h]
  unsigned __int64 v52; // [xsp+A0h] [xbp-3A0h]
  void *v53; // [xsp+A8h] [xbp-398h] BYREF
  __int64 v54; // [xsp+B0h] [xbp-390h]
  _BYTE v55[16]; // [xsp+B8h] [xbp-388h] BYREF
  _QWORD v56[2]; // [xsp+C8h] [xbp-378h] BYREF
  _BYTE v57[16]; // [xsp+D8h] [xbp-368h] BYREF
  _QWORD v58[2]; // [xsp+E8h] [xbp-358h] BYREF
  _BYTE v59[16]; // [xsp+F8h] [xbp-348h] BYREF
  _QWORD v60[2]; // [xsp+108h] [xbp-338h] BYREF
  _BYTE v61[16]; // [xsp+118h] [xbp-328h] BYREF
  _QWORD v62[2]; // [xsp+128h] [xbp-318h] BYREF
  _DWORD v63[4]; // [xsp+138h] [xbp-308h] BYREF
  _QWORD v64[2]; // [xsp+148h] [xbp-2F8h] BYREF
  _BYTE v65[16]; // [xsp+158h] [xbp-2E8h] BYREF
  _QWORD v66[2]; // [xsp+168h] [xbp-2D8h] BYREF
  _BYTE v67[16]; // [xsp+178h] [xbp-2C8h] BYREF
  _QWORD v68[2]; // [xsp+188h] [xbp-2B8h] BYREF
  _QWORD v69[2]; // [xsp+198h] [xbp-2A8h] BYREF
  _BYTE v70[16]; // [xsp+1A8h] [xbp-298h] BYREF
  _QWORD v71[2]; // [xsp+1B8h] [xbp-288h] BYREF
  _DWORD v72[4]; // [xsp+1C8h] [xbp-278h] BYREF
  _BYTE v73[16]; // [xsp+1D8h] [xbp-268h] BYREF
  _QWORD v74[2]; // [xsp+1E8h] [xbp-258h] BYREF
  _BYTE v75[16]; // [xsp+1F8h] [xbp-248h] BYREF
  _QWORD v76[2]; // [xsp+208h] [xbp-238h] BYREF
  _BYTE v77[16]; // [xsp+218h] [xbp-228h] BYREF
  _QWORD v78[2]; // [xsp+228h] [xbp-218h] BYREF
  _DWORD v79[4]; // [xsp+238h] [xbp-208h] BYREF
  _QWORD v80[2]; // [xsp+248h] [xbp-1F8h] BYREF
  _QWORD v81[2]; // [xsp+258h] [xbp-1E8h] BYREF
  _QWORD v82[2]; // [xsp+268h] [xbp-1D8h] BYREF
  _QWORD v83[2]; // [xsp+278h] [xbp-1C8h] BYREF
  _QWORD v84[2]; // [xsp+288h] [xbp-1B8h] BYREF
  _QWORD v85[2]; // [xsp+298h] [xbp-1A8h] BYREF
  _QWORD v86[2]; // [xsp+2A8h] [xbp-198h] BYREF
  _QWORD v87[2]; // [xsp+2B8h] [xbp-188h] BYREF
  _QWORD v88[2]; // [xsp+2C8h] [xbp-178h] BYREF
  _QWORD v89[2]; // [xsp+2D8h] [xbp-168h] BYREF
  _QWORD v90[2]; // [xsp+2E8h] [xbp-158h] BYREF
  _QWORD v91[2]; // [xsp+2F8h] [xbp-148h] BYREF
  _QWORD v92[2]; // [xsp+308h] [xbp-138h] BYREF
  _QWORD v93[2]; // [xsp+318h] [xbp-128h] BYREF
  _QWORD v94[2]; // [xsp+328h] [xbp-118h] BYREF
  _QWORD v95[2]; // [xsp+338h] [xbp-108h] BYREF
  _QWORD v96[2]; // [xsp+348h] [xbp-F8h] BYREF
  _QWORD v97[2]; // [xsp+358h] [xbp-E8h] BYREF
  _QWORD v98[2]; // [xsp+368h] [xbp-D8h] BYREF
  _BYTE v99[112]; // [xsp+378h] [xbp-C8h] BYREF
  __int64 v100; // [xsp+3E8h] [xbp-58h]

  v100 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( (a3 & 1) != 0 )
  {
    if ( !LaserBoxManager::sm_pInstance )
      return;
    String::String(v77, "jwt");
    LaserBoxManager::createStringParam(v77, (LaserBoxManager::sm_pInstance + 40), v78);
    v4 = a2[1];
    if ( v4 >= a2[2] )
    {
      std::vector<String>::__push_back_slow_path<String>(a2, v78);
    }
    else
    {
      String::String(a2[1], v78);
      a2[1] = v4 + 16;
    }
    String::~String(v78);
    v6 = v77;
  }
  else
  {
    if ( LaserBoxManager::sm_pInstance && *(LaserBoxManager::sm_pInstance + 105) )
    {
      String::String(v75, "maintenance");
      operator+("\"", v75, v80);
      operator+(v80, "\"", v81);
      operator+(v81, ":", v82);
      String::String(v79, "true");
      operator+(v82, v79, v76);
      String::~String(v79);
      String::~String(v82);
      String::~String(v81);
      String::~String(v80);
      v5 = a2[1];
      if ( v5 >= a2[2] )
      {
        std::vector<String>::__push_back_slow_path<String>(a2, v76);
      }
      else
      {
        String::String(a2[1], v76);
        a2[1] = v5 + 16;
      }
      String::~String(v76);
      String::~String(v75);
    }
    String::String(v73, "platform");
    LogicDefines::getPlatformName(v72);
    LaserBoxManager::createStringParam(v73, v72, v74);
    v7 = a2[1];
    if ( v7 >= a2[2] )
    {
      std::vector<String>::__push_back_slow_path<String>(a2, v74);
    }
    else
    {
      String::String(a2[1], v74);
      a2[1] = v7 + 16;
    }
    String::~String(v74);
    String::~String(v72);
    String::~String(v73);
    if ( LaserBoxManager::sm_pInstance )
    {
      String::String(v70, "jwt");
      LaserBoxManager::createStringParam(v70, (LaserBoxManager::sm_pInstance + 40), v71);
      v8 = a2[1];
      if ( v8 >= a2[2] )
      {
        std::vector<String>::__push_back_slow_path<String>(a2, v71);
      }
      else
      {
        String::String(a2[1], v71);
        a2[1] = v8 + 16;
      }
      String::~String(v71);
      String::~String(v70);
    }
    String::format(v69, "%d.%d.%d", v40, v41, LODWORD(v42[0]));
    String::String(v67, "version");
    LaserBoxManager::createStringParam(v67, v69, v68);
    v9 = a2[1];
    if ( v9 >= a2[2] )
    {
      std::vector<String>::__push_back_slow_path<String>(a2, v68);
    }
    else
    {
      String::String(a2[1], v68);
      a2[1] = v9 + 16;
    }
    String::~String(v68);
    String::~String(v67);
    String::String(v65, "channel");
    v10 = g_androidAppStore;
    operator+("\"", v65, v84);
    operator+(v84, "\"", v85);
    operator+(v85, ":", v86);
    String::valueOf(v10, v83);
    operator+(v86, v83, v66);
    String::~String(v83);
    String::~String(v86);
    String::~String(v85);
    String::~String(v84);
    v11 = a2[1];
    if ( v11 >= a2[2] )
    {
      std::vector<String>::__push_back_slow_path<String>(a2, v66);
    }
    else
    {
      String::String(a2[1], v66);
      a2[1] = v11 + 16;
    }
    String::~String(v66);
    String::~String(v65);
    if ( HomeMode::getInstance() )
    {
      HomeMode::getInstance();
      if ( HomeMode::getPlayerAvatar() )
      {
        if ( *(HomeMode::getInstance() + 48) )
        {
          Instance = HomeMode::getInstance();
          if ( LogicHomeMode::getHome(*(Instance + 48)) )
          {
            v13 = HomeMode::getInstance();
            Home = LogicHomeMode::getHome(*(v13 + 48));
            if ( LogicClientHome::getPlayerData(Home) )
            {
              HomeMode::getInstance();
              PlayerAvatar = HomeMode::getPlayerAvatar();
              v16 = HomeMode::getInstance();
              v17 = LogicHomeMode::getHome(*(v16 + 48));
              v18 = *(LogicClientHome::getPlayerData(v17) + 12);
              v19 = *(PlayerAvatar + 152) > 0;
              LogicClientAvatar::getId(PlayerAvatar);
              LogicClientAvatar::getId(PlayerAvatar);
              String::format(v64, "%i-%i-%i", v40, v41, LODWORD(v42[0]));
              LogicMD5::LogicMD5(v99, v64);
              LogicMD5::hexdigest(v99, v63);
              String::String(v61, "level");
              v20 = *(PlayerAvatar + 136);
              operator+("\"", v61, v88);
              operator+(v88, "\"", v89);
              operator+(v89, ":", v90);
              String::valueOf(v20, v87);
              operator+(v90, v87, v62);
              String::~String(v87);
              String::~String(v90);
              String::~String(v89);
              String::~String(v88);
              v21 = a2[1];
              if ( v21 >= a2[2] )
              {
                std::vector<String>::__push_back_slow_path<String>(a2, v62);
              }
              else
              {
                String::String(a2[1], v62);
                a2[1] = v21 + 16;
              }
              String::~String(v62);
              String::~String(v61);
              String::String(v59, "flag1");
              operator+("\"", v59, v92);
              operator+(v92, "\"", v93);
              operator+(v93, ":", v94);
              String::valueOf(v18, v91);
              operator+(v94, v91, v60);
              String::~String(v91);
              String::~String(v94);
              String::~String(v93);
              String::~String(v92);
              v22 = a2[1];
              if ( v22 >= a2[2] )
              {
                std::vector<String>::__push_back_slow_path<String>(a2, v60);
              }
              else
              {
                String::String(a2[1], v60);
                a2[1] = v22 + 16;
              }
              String::~String(v60);
              String::~String(v59);
              String::String(v57, "flag2");
              operator+("\"", v57, v96);
              operator+(v96, "\"", v97);
              operator+(v97, ":", v98);
              String::valueOf(v19, v95);
              operator+(v98, v95, v58);
              String::~String(v95);
              String::~String(v98);
              String::~String(v97);
              String::~String(v96);
              v23 = a2[1];
              if ( v23 >= a2[2] )
              {
                std::vector<String>::__push_back_slow_path<String>(a2, v58);
              }
              else
              {
                String::String(a2[1], v58);
                a2[1] = v23 + 16;
              }
              String::~String(v58);
              String::~String(v57);
              String::String(v55, "flag3");
              LaserBoxManager::createStringParam(v55, v63, v56);
              v24 = a2[1];
              if ( v24 >= a2[2] )
              {
                std::vector<String>::__push_back_slow_path<String>(a2, v56);
              }
              else
              {
                String::String(a2[1], v56);
                a2[1] = v24 + 16;
              }
              String::~String(v56);
              String::~String(v55);
              v53 = 0;
              v54 = 0;
              LogicDataTables::getHeroes(&v53, PlayerAvatar, 0);
              v25 = HIDWORD(v54);
              v51 = 0;
              v52 = 0;
              v50 = 0;
              if ( SHIDWORD(v54) > 0 )
              {
                v26 = 0;
                do
                {
                  v27 = *(v53 + v26);
                  String::String(v48, "hero");
                  Name = LogicData::getName(v27);
                  LaserBoxManager::createStringParam(v48, Name, v49);
                  String::~String(v48);
                  operator+("{", v49, v46);
                  operator+(v46, "}", v47);
                  v29 = v51;
                  if ( v51 >= v52 )
                  {
                    std::vector<String>::__push_back_slow_path<String>(&v50, v47);
                  }
                  else
                  {
                    String::String(v51, v47);
                    v51 = v29 + 16;
                  }
                  String::~String(v47);
                  String::~String(v46);
                  String::~String(v49);
                  ++v26;
                }
                while ( v25 != v26 );
                if ( v51 != v50 )
                {
                  String::String(v45, "\"heroes\":[");
                  v30 = v50;
                  if ( ((v51 - v50) >> 4) >= 1 )
                  {
                    v31 = 0;
                    v32 = 0;
                    do
                    {
                      String::operator+=(v45, &v30[v31]);
                      v30 = v50;
                      v33 = v51 - v50;
                      if ( v32 < (((v51 - v50) << 28) - 0x100000000LL) >> 32 )
                      {
                        String::String(v44, ",");
                        String::operator+=(v45, v44);
                        String::~String(v44);
                        v30 = v50;
                        v33 = v51 - v50;
                      }
                      ++v32;
                      v31 += 16;
                    }
                    while ( v32 < (v33 >> 4) );
                  }
                  String::String(v43, "]");
                  String::operator+=(v45, v43);
                  String::~String(v43);
                  v34 = a2[1];
                  if ( v34 == a2[2] )
                  {
                    std::vector<String>::__push_back_slow_path<String const&>(a2, v45);
                  }
                  else
                  {
                    String::String(a2[1], v45);
                    a2[1] = v34 + 16;
                  }
                  String::~String(v45);
                }
              }
              String::String(&v40, "country");
              v35 = GameMain::getInstance();
              LaserBoxManager::createStringParam(&v40, (v35 + 504), v42);
              v36 = a2[1];
              if ( v36 >= a2[2] )
              {
                std::vector<String>::__push_back_slow_path<String>(a2, v42);
              }
              else
              {
                String::String(a2[1], v42);
                a2[1] = v36 + 16;
              }
              String::~String(v42);
              String::~String(&v40);
              v37 = v50;
              if ( v50 )
              {
                v38 = v51;
                if ( v51 == v50 )
                {
                  v39 = v50;
                }
                else
                {
                  do
                  {
                    v38 -= 16;
                    String::~String(v38);
                  }
                  while ( v37 != v38 );
                  v39 = v50;
                }
                v51 = v37;
                ___ZdlPv(v39);
              }
              if ( v53 )
                ___ZdaPv(v53);
              String::~String(v63);
              String::~String(v64);
            }
          }
        }
      }
    }
    v6 = v69;
  }
  String::~String(v6);
}
// DEA54C: using guessed type int g_androidAppStore;
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F3548: using guessed type __int64 LaserBoxManager::sm_pInstance;

//----- (000000000054011C) ----------------------------------------------------
void __fastcall LaserBoxManager::setEnv(int a1)
{
  int v1; // w22
  __int64 Locale; // x0
  void *LaserboxEsportsUrl; // x0
  void *v4; // x1
  int v5; // [xsp+0h] [xbp-50h]
  const char *v6; // [xsp+8h] [xbp-48h] BYREF
  _QWORD v7[3]; // [xsp+18h] [xbp-38h] BYREF

  v7[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  sm_env = a1;
  if ( LaserBoxManager::sm_pInstance )
  {
    v1 = **(LaserBoxManager::sm_pInstance + 16);
    Locale = StringTable::getLocale();
    if ( Locale )
    {
      if ( v1 == 2 )
      {
        LaserboxEsportsUrl = LogicLocaleData::getLaserboxEsportsUrl(Locale);
      }
      else if ( v1 == 1 )
      {
        LaserboxEsportsUrl = LogicLocaleData::getLaserboxCommunityUrl(Locale);
      }
      else
      {
        LaserboxEsportsUrl = LogicLocaleData::getLaserboxUrl(Locale);
      }
      v4 = LaserboxEsportsUrl;
    }
    else
    {
      Debugger::warning();
      v4 = &EMPTY_STRING;
    }
    String::String(&v6, v4);
    String::format(v7, "[LASERBOX] env:%d with home url:%s", v5, v6);
    String::~String(v7);
    String::~String(&v6);
    LaserBoxManager::updateManifest(LaserBoxManager::sm_pInstance, 1);
  }
}
// 5401D4: variable 'v5' is possibly undefined
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F3548: using guessed type __int64 LaserBoxManager::sm_pInstance;
// 11FD838: using guessed type int sm_env;

//----- (0000000000556990) ----------------------------------------------------
void __usercall LaserBoxManager::createStringParam(__int64 a1@<X0>, _DWORD *a2@<X1>, _QWORD *a3@<X8>)
{
  _QWORD v5[2]; // [xsp+8h] [xbp-78h] BYREF
  _QWORD v6[2]; // [xsp+18h] [xbp-68h] BYREF
  _QWORD v7[2]; // [xsp+28h] [xbp-58h] BYREF
  _QWORD v8[2]; // [xsp+38h] [xbp-48h] BYREF
  _QWORD v9[3]; // [xsp+48h] [xbp-38h] BYREF

  v9[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  operator+("\"", a1, v5);
  operator+(v5, "\"", v6);
  operator+(v6, ":", v7);
  operator+(v7, "\"", v8);
  operator+(v8, a2, v9);
  operator+(v9, "\"", a3);
  String::~String(v9);
  String::~String(v8);
  String::~String(v7);
  String::~String(v6);
  String::~String(v5);
}

//----- (000000000056265C) ----------------------------------------------------
bool __fastcall LaserBoxManager::isSubURL(char *a1, char *a2)
{
  bool v4; // w19
  int v5; // w22
  int v6; // w0
  char v7; // vf
  int v8; // w21
  _DWORD v10[4]; // [xsp+8h] [xbp-58h] BYREF
  _DWORD v11[4]; // [xsp+18h] [xbp-48h] BYREF
  __int64 v12; // [xsp+28h] [xbp-38h]

  v12 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *a2 && (String::startsWith(a1, a2) || *a2 == *a1 + 1 && String::startsWith(a2, a1) && String::endsWith(a2, "/")) )
  {
    return 1;
  }
  else
  {
    v5 = String::indexOf(a1, "://");
    v6 = String::indexOf(a2, "://");
    if ( (v6 & v5) < 0 == v7 )
    {
      v8 = v6;
      if ( v5 < 0 )
      {
        String::String(v11, a1);
        if ( (v8 & 0x80000000) == 0 )
        {
LABEL_10:
          String::substring(a2, v8 + 3, v10);
          if ( !v10[0] )
            goto LABEL_20;
          goto LABEL_15;
        }
      }
      else
      {
        String::substring(a1, v5 + 3, v11);
        if ( (v8 & 0x80000000) == 0 )
          goto LABEL_10;
      }
      String::String(v10, a2);
      if ( !v10[0] )
      {
LABEL_20:
        v4 = 0;
        goto LABEL_21;
      }
LABEL_15:
      if ( String::startsWith(v11, v10) )
      {
        v4 = 1;
      }
      else
      {
        if ( v10[0] != v11[0] + 1 || !String::startsWith(v10, v11) )
          goto LABEL_20;
        v4 = String::endsWith(v10, "/");
      }
LABEL_21:
      String::~String(v10);
      String::~String(v11);
      return v4;
    }
    return 0;
  }
}
// 562708: variable 'v7' is possibly undefined

//----- (0000000000566C5C) ----------------------------------------------------
void __usercall LaserBoxManager::getURL(__int64 a1@<X0>, int a2@<W1>, _DWORD *a3@<X2>, int *a4@<X8>)
{
  if ( a2 || !*(a1 + 88) )
    LaserBoxManager::Website::getURL(*(a1 + 8LL * a2 + 16), a3, a4);
  else
    String::String(a4, a1 + 88);
}

//----- (0000000000567504) ----------------------------------------------------
__int64 LaserBoxManager::isEsportsTabEnabled()
{
  __int64 result; // x0

  if ( !LaserBoxManager::hasContentForEsportsTab() )
    return 0;
  result = HomeMode::getConfData();
  if ( result )
    return LogicConfData::getIntValue(result, 10041) == 1;
  return result;
}

//----- (0000000000569A10) ----------------------------------------------------
__int64 LaserBoxManager::getLandingPageSite()
{
  return 0;
}

//----- (000000000056BFD4) ----------------------------------------------------
void __usercall LaserBoxManager::createIntParam(__int64 a1@<X0>, int a2@<W1>, _QWORD *a3@<X8>)
{
  _QWORD v5[2]; // [xsp+8h] [xbp-68h] BYREF
  _QWORD v6[2]; // [xsp+18h] [xbp-58h] BYREF
  _QWORD v7[2]; // [xsp+28h] [xbp-48h] BYREF
  _QWORD v8[3]; // [xsp+38h] [xbp-38h] BYREF

  v8[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  operator+("\"", a1, v6);
  operator+(v6, "\"", v7);
  operator+(v7, ":", v8);
  String::valueOf(a2, v5);
  operator+(v8, v5, a3);
  String::~String(v5);
  String::~String(v8);
  String::~String(v7);
  String::~String(v6);
}

//----- (0000000000570710) ----------------------------------------------------
__int64 __fastcall LaserBoxManager::setSiteSeen(__int64 a1, int a2)
{
  return LaserBoxManager::Website::setAllPagesSeen(*(a1 + 8LL * a2 + 16));
}

//----- (000000000058D544) ----------------------------------------------------
__int64 __fastcall LaserBoxManager::getNotificationTypeMax(__int64 a1, int a2)
{
  return *(*(a1 + 8LL * a2 + 16) + 92LL);
}

//----- (00000000005975E4) ----------------------------------------------------
char *__usercall LaserBoxManager::getLandingPage@<X0>(int a1@<W0>, __int64 a2@<X8>)
{
  __int64 Locale; // x0
  void *LaserboxEsportsUrl; // x0
  void *v6; // x1

  Locale = StringTable::getLocale();
  if ( Locale )
  {
    if ( a1 == 2 )
    {
      LaserboxEsportsUrl = LogicLocaleData::getLaserboxEsportsUrl(Locale);
    }
    else if ( a1 == 1 )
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

//----- (00000000005D0BA0) ----------------------------------------------------
bool LaserBoxManager::hasContentForCommunityTab()
{
  __int64 Locale; // x0
  void *LaserboxCommunityUrl; // x1
  _BOOL4 v2; // w19
  char v4[16]; // [xsp+8h] [xbp-38h] BYREF
  _QWORD v5[3]; // [xsp+18h] [xbp-28h] BYREF

  v5[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Locale = StringTable::getLocale();
  if ( Locale )
  {
    LaserboxCommunityUrl = LogicLocaleData::getLaserboxCommunityUrl(Locale);
  }
  else
  {
    Debugger::warning();
    LaserboxCommunityUrl = &EMPTY_STRING;
  }
  String::String(v4, LaserboxCommunityUrl);
  String::trim(v4, v5);
  v2 = LODWORD(v5[0]) != 0;
  String::~String(v5);
  String::~String(v4);
  return v2;
}

//----- (00000000005DFF74) ----------------------------------------------------
void LaserBoxManager::destructInstance()
{
  void *v0; // x19

  v0 = LaserBoxManager::sm_pInstance;
  if ( LaserBoxManager::sm_pInstance )
  {
    LaserBoxManager::~LaserBoxManager(LaserBoxManager::sm_pInstance);
    ___ZdlPv(v0);
  }
  LaserBoxManager::sm_pInstance = 0;
}
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F3548: using guessed type __int64 LaserBoxManager::sm_pInstance;

//----- (00000000005F4EA0) ----------------------------------------------------
void __usercall LaserBoxManager::createPlayerParamsCallbackString(char a1@<W1>, int *a2@<X8>)
{
  char *v4; // x0
  char *v5; // x8
  __int64 v6; // x22
  __int64 v7; // x23
  unsigned __int64 v8; // x9
  _BYTE *v9; // x20
  __int64 v10; // x19
  void *v11; // x0
  _DWORD v12[4]; // [xsp+0h] [xbp-70h] BYREF
  _DWORD v13[4]; // [xsp+10h] [xbp-60h] BYREF
  void *v14; // [xsp+20h] [xbp-50h] BYREF
  _BYTE *v15; // [xsp+28h] [xbp-48h]
  __int64 v16; // [xsp+30h] [xbp-40h]
  __int64 v17; // [xsp+38h] [xbp-38h]

  v17 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v4 = String::String(a2, "setParams({");
  v15 = 0;
  v16 = 0;
  v14 = 0;
  LaserBoxManager::getPlayerParams(v4, &v14, a1 & 1);
  v5 = v14;
  if ( ((v15 - v14) >> 4) >= 1 )
  {
    v6 = 0;
    v7 = 0;
    do
    {
      String::operator+=(a2, &v5[v6]);
      v5 = v14;
      v8 = v15 - v14;
      if ( v7 < (((v15 - v14) << 28) - 0x100000000LL) >> 32 )
      {
        String::String(v13, ",");
        String::operator+=(a2, v13);
        String::~String(v13);
        v5 = v14;
        v8 = v15 - v14;
      }
      ++v7;
      v6 += 16;
    }
    while ( v7 < (v8 >> 4) );
  }
  String::String(v12, "})");
  String::operator+=(a2, v12);
  String::~String(v12);
  v9 = v14;
  if ( v14 )
  {
    v10 = v15;
    if ( v15 == v14 )
    {
      v11 = v14;
    }
    else
    {
      do
      {
        v10 -= 16;
        String::~String(v10);
      }
      while ( v9 != v10 );
      v11 = v14;
    }
    v15 = v9;
    ___ZdlPv(v11);
  }
}

//----- (0000000000627F88) ----------------------------------------------------
void __fastcall LaserBoxManager::releaseWebView(__int64 a1)
{
  __int64 *v2; // x0
  void *v3; // x20
  _BYTE v4[16]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v5; // [xsp+18h] [xbp-28h]

  v5 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = *(a1 + 8);
  if ( v2 )
  {
    TitanWebView::hide(v2);
    TitanWebView::setListener(*(a1 + 8), 0);
    v3 = *(a1 + 8);
    if ( *(a1 + 106) )
    {
      String::String(v4, "about:blank");
      TitanWebView::loadURL(v3, v4);
      String::~String(v4);
    }
    else
    {
      if ( v3 )
      {
        TitanWebView::~TitanWebView(*(a1 + 8));
        ___ZdlPv(v3);
      }
      *(a1 + 8) = 0;
    }
  }
}

//----- (00000000006584F0) ----------------------------------------------------
__int64 __fastcall LaserBoxManager::getNewItemsCount(__int64 a1, int a2)
{
  return *(*(a1 + 8LL * a2 + 16) + 88LL);
}

//----- (000000000066B694) ----------------------------------------------------
__int64 __fastcall LaserBoxManager::getNotificationTypeMax(_QWORD *a1)
{
  signed int v2; // w20
  int v3; // w21
  __int64 ConfData; // x0
  bool v5; // w8
  unsigned int v6; // w19
  __int64 v7; // x0
  bool v8; // w8

  v2 = *(a1[2] + 92LL);
  v3 = *(a1[3] + 92LL);
  v5 = LaserBoxManager::hasContentForCommunityTab()
    && (ConfData = HomeMode::getConfData()) != 0
    && LogicConfData::getIntValue(ConfData, 16, 0) != 1;
  v6 = *(a1[4] + 92LL);
  if ( v2 < v3 && v5 )
    v2 = v3;
  v8 = LaserBoxManager::hasContentForEsportsTab()
    && (v7 = HomeMode::getConfData()) != 0
    && LogicConfData::getIntValue(v7, 10041) == 1;
  if ( v2 < v6 && v8 )
    return v6;
  else
    return v2;
}

//----- (00000000006835BC) ----------------------------------------------------
bool __fastcall LaserBoxManager::isManifestRequired(__int64 a1)
{
  int v1; // w19
  __int64 Locale; // x0
  void *LaserboxEsportsUrl; // x0
  void *v4; // x1
  bool v5; // w19
  _BYTE v7[16]; // [xsp+8h] [xbp-28h] BYREF
  __int64 v8; // [xsp+18h] [xbp-18h]

  v8 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v1 = **(a1 + 16);
  Locale = StringTable::getLocale();
  if ( Locale )
  {
    if ( v1 == 2 )
    {
      LaserboxEsportsUrl = LogicLocaleData::getLaserboxEsportsUrl(Locale);
    }
    else if ( v1 == 1 )
    {
      LaserboxEsportsUrl = LogicLocaleData::getLaserboxCommunityUrl(Locale);
    }
    else
    {
      LaserboxEsportsUrl = LogicLocaleData::getLaserboxUrl(Locale);
    }
    v4 = LaserboxEsportsUrl;
  }
  else
  {
    Debugger::warning();
    v4 = &EMPTY_STRING;
  }
  String::String(v7, v4);
  v5 = String::endsWith(v7, "/");
  String::~String(v7);
  return v5;
}

//----- (00000000006DE670) ----------------------------------------------------
void __fastcall LaserBoxManager::updateManifest(__int64 a1, char a2)
{
  int *v4; // x0
  __int64 v5; // x1
  __int64 ConfData; // x0
  __int64 v7; // x0

  if ( LaserBoxManager::isManifestRequired(a1) && (!*(a1 + 104) || (a2 & 1) != 0) )
  {
    v4 = *(a1 + 16);
    v5 = *a1;
    *(a1 + 104) = 1;
    LaserBoxManager::Website::startManifestDownload(v4, v5);
    if ( LaserBoxManager::hasContentForCommunityTab() )
    {
      ConfData = HomeMode::getConfData();
      if ( ConfData )
      {
        if ( LogicConfData::getIntValue(ConfData, 16, 0) != 1 )
          LaserBoxManager::Website::startManifestDownload(*(a1 + 24), *a1);
      }
    }
    if ( LaserBoxManager::hasContentForEsportsTab() )
    {
      v7 = HomeMode::getConfData();
      if ( v7 )
      {
        if ( LogicConfData::getIntValue(v7, 10041) == 1 )
          LaserBoxManager::Website::startManifestDownload(*(a1 + 32), *a1);
      }
    }
  }
}

//----- (00000000006EC0F0) ----------------------------------------------------
void __usercall LaserBoxManager::getLandingPageUrl(__int64 a1@<X0>, int *a2@<X8>)
{
  _DWORD v4[4]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v5; // [xsp+18h] [xbp-28h]

  v5 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v4, *(*(a1 + 16) + 80LL));
  if ( *(a1 + 88) )
    String::String(a2, a1 + 88);
  else
    LaserBoxManager::Website::getURL(*(a1 + 16), v4, a2);
  String::~String(v4);
}

//----- (00000000006ECB0C) ----------------------------------------------------
void *__fastcall LaserBoxManager::getDefaultLaserboxUrl(int a1)
{
  __int64 Locale; // x0

  Locale = StringTable::getLocale();
  if ( Locale )
  {
    if ( a1 == 2 )
    {
      return LogicLocaleData::getLaserboxEsportsUrl(Locale);
    }
    else if ( a1 == 1 )
    {
      return LogicLocaleData::getLaserboxCommunityUrl(Locale);
    }
    else
    {
      return LogicLocaleData::getLaserboxUrl(Locale);
    }
  }
  else
  {
    Debugger::warning();
    return &EMPTY_STRING;
  }
}

//----- (00000000006ED804) ----------------------------------------------------
void __fastcall LaserBoxManager::requestGameJWT(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        int a9,
        __int64 a10,
        int a11,
        int a12,
        int a13,
        pthread_mutex_t *a14,
        __int16 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        int a19,
        int a20,
        int a21,
        int a22,
        int a23,
        int a24,
        __int64 a25,
        int a26,
        __int64 a27,
        int a28,
        __int64 a29,
        int a30,
        int a31,
        int a32,
        int a33,
        int a34,
        int a35,
        int a36,
        int a37,
        int a38,
        int a39)
{
  __int64 v39; // x19
  _QWORD *v40; // x20
  __int64 v41; // x2
  __int64 v42; // x3
  __int64 v43; // x4
  __int64 v44; // x5
  __int64 v45; // x6
  __int64 v46; // x7

  v39 = MessageManager::sm_pInstance;
  if ( MessageManager::sm_pInstance )
  {
    v40 = ___Znwm(0x88u);
    AskPlayerJWTokenMessage::AskPlayerJWTokenMessage(v40);
    MessageManager::sendMessage(
      v39,
      v40,
      v41,
      v42,
      v43,
      v44,
      v45,
      v46,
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
      a39);
  }
}
// 6ED83C: variable 'v41' is possibly undefined
// 6ED83C: variable 'v42' is possibly undefined
// 6ED83C: variable 'v43' is possibly undefined
// 6ED83C: variable 'v44' is possibly undefined
// 6ED83C: variable 'v45' is possibly undefined
// 6ED83C: variable 'v46' is possibly undefined
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (0000000000702668) ----------------------------------------------------
__int64 __fastcall LaserBoxManager::isInternalWebsiteSubURL(__int64 a1, char *a2)
{
  int v4; // w21
  __int64 Locale; // x0
  void *LaserboxEsportsUrl; // x0
  void *v7; // x1
  bool isSubURL; // w21
  int v9; // w21
  __int64 v10; // x0
  void *LaserboxCommunityUrl; // x0
  void *v12; // x1
  bool v13; // w21
  int v15; // w20
  __int64 v16; // x0
  void *LaserboxUrl; // x0
  void *v18; // x1
  bool v19; // w19
  char v20[16]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v21; // [xsp+18h] [xbp-28h]

  v21 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *(a1 + 88) )
    return 1;
  v4 = **(a1 + 16);
  Locale = StringTable::getLocale();
  if ( Locale )
  {
    if ( v4 == 2 )
      LaserboxEsportsUrl = LogicLocaleData::getLaserboxEsportsUrl(Locale);
    else
      LaserboxEsportsUrl = v4 == 1
                         ? LogicLocaleData::getLaserboxCommunityUrl(Locale)
                         : LogicLocaleData::getLaserboxUrl(Locale);
    v7 = LaserboxEsportsUrl;
  }
  else
  {
    Debugger::warning();
    v7 = &EMPTY_STRING;
  }
  String::String(v20, v7);
  isSubURL = LaserBoxManager::isSubURL(a2, v20);
  String::~String(v20);
  if ( isSubURL )
    return 1;
  v9 = **(a1 + 24);
  v10 = StringTable::getLocale();
  if ( v10 )
  {
    if ( v9 == 1 )
      LaserboxCommunityUrl = LogicLocaleData::getLaserboxCommunityUrl(v10);
    else
      LaserboxCommunityUrl = v9 == 2
                           ? LogicLocaleData::getLaserboxEsportsUrl(v10)
                           : LogicLocaleData::getLaserboxUrl(v10);
    v12 = LaserboxCommunityUrl;
  }
  else
  {
    Debugger::warning();
    v12 = &EMPTY_STRING;
  }
  String::String(v20, v12);
  v13 = LaserBoxManager::isSubURL(a2, v20);
  String::~String(v20);
  if ( v13 )
    return 1;
  v15 = **(a1 + 32);
  v16 = StringTable::getLocale();
  if ( v16 )
  {
    if ( v15 == 1 )
    {
      LaserboxUrl = LogicLocaleData::getLaserboxCommunityUrl(v16);
    }
    else if ( v15 == 2 )
    {
      LaserboxUrl = LogicLocaleData::getLaserboxEsportsUrl(v16);
    }
    else
    {
      LaserboxUrl = LogicLocaleData::getLaserboxUrl(v16);
    }
    v18 = LaserboxUrl;
  }
  else
  {
    Debugger::warning();
    v18 = &EMPTY_STRING;
  }
  String::String(v20, v18);
  v19 = LaserBoxManager::isSubURL(a2, v20);
  String::~String(v20);
  return v19;
}

//----- (000000000070EDEC) ----------------------------------------------------
void __fastcall LaserBoxManager::onHomeEnter(__int64 a1)
{
  LaserBoxManager::updateManifest(a1, 1);
}

//----- (00000000007CDB84) ----------------------------------------------------
__int64 __fastcall LaserBoxManager::isInternalURL(__int64 a1, char *a2)
{
  __int64 v4; // x20
  __int64 v5; // x2

  if ( (LaserBoxManager::isInternalWebsiteSubURL(a1, a2) & 1) != 0 )
    return 1;
  v4 = *(LogicDataTables::getClientGlobals() + 1392);
  v5 = *(LogicDataTables::getClientGlobals() + 1384);
  return LaserBoxManager::isWhitelistedURL(a2, v4, v5);
}

//----- (00000000007DBFA8) ----------------------------------------------------
__int64 __fastcall LaserBoxManager::getWebsite(__int64 a1, int a2)
{
  return *(a1 + 8LL * a2 + 16);
}

//----- (000000000086B444) ----------------------------------------------------
__int64 LaserBoxManager::getInstance()
{
  return LaserBoxManager::sm_pInstance;
}
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F3548: using guessed type __int64 LaserBoxManager::sm_pInstance;

//----- (000000000088C7CC) ----------------------------------------------------
__int64 LaserBoxManager::getEnv()
{
  return sm_env;
}
// 11FD838: using guessed type int sm_env;

//----- (00000000008B35C8) ----------------------------------------------------
__int64 __fastcall LaserBoxManager::hasAnyLiveEvent(_QWORD *a1)
{
  __int64 v1; // x20
  __int64 Instance; // x0
  __int64 v4; // x0
  int v5; // w0
  _QWORD *v6; // x8
  _QWORD *v7; // x9
  __int64 v8; // x0
  __int64 v9; // x20
  __int64 v10; // x0
  __int64 v11; // x0
  int v12; // w0
  _QWORD *v13; // x8
  _QWORD *v14; // x9
  __int64 v15; // x10
  __int64 v16; // x11
  __int64 v17; // x12
  unsigned __int64 v18; // x11
  unsigned int v19; // w13
  bool v20; // cc
  unsigned int v21; // w8
  __int64 v22; // x10
  __int64 v23; // x11
  __int64 v24; // x12
  unsigned __int64 v25; // x11
  unsigned int v26; // w13
  __int64 ConfData; // x0
  __int64 v28; // x19
  __int64 v29; // x0
  __int64 v30; // x0
  int ServerTimeInSecondsSinceEpoch; // w0
  _QWORD *v32; // x9
  _QWORD *v33; // x10
  __int64 v35; // x8
  __int64 v36; // x11
  __int64 v37; // x12
  unsigned __int64 v38; // x11
  unsigned int v39; // w13

  v1 = a1[2];
  Instance = HomeMode::getInstance();
  if ( Instance
    && (v4 = *(Instance + 48)) != 0
    && (v5 = LogicHomeMode::getServerTimeInSecondsSinceEpoch(v4, 0), v6 = *(v1 + 40), v7 = *(v1 + 48), v6 != v7) )
  {
    while ( 1 )
    {
      v15 = v6[3];
      v16 = v6[4] - v15;
      if ( v16 )
        break;
LABEL_11:
      v6 += 10;
      if ( v6 == v7 )
        goto LABEL_4;
    }
    v17 = 0;
    v18 = v16 >> 2;
    v19 = 1;
    while ( *(v15 + 4 * v17) > v5 || *(v6[6] + 4 * v17) <= v5 )
    {
      v17 = v19;
      v20 = v18 > v19++;
      if ( !v20 )
        goto LABEL_11;
    }
  }
  else
  {
LABEL_4:
    if ( LaserBoxManager::hasContentForCommunityTab()
      && (v8 = HomeMode::getConfData()) != 0
      && LogicConfData::getIntValue(v8, 16, 0) != 1
      && (v9 = a1[3], (v10 = HomeMode::getInstance()) != 0)
      && (v11 = *(v10 + 48)) != 0
      && (v12 = LogicHomeMode::getServerTimeInSecondsSinceEpoch(v11, 0), v13 = *(v9 + 40), v14 = *(v9 + 48), v13 != v14) )
    {
      while ( 1 )
      {
        v22 = v13[3];
        v23 = v13[4] - v22;
        if ( v23 )
          break;
LABEL_19:
        v13 += 10;
        if ( v13 == v14 )
          goto LABEL_27;
      }
      v24 = 0;
      v25 = v23 >> 2;
      v26 = 1;
      while ( *(v22 + 4 * v24) > v12 || *(v13[6] + 4 * v24) <= v12 )
      {
        v24 = v26;
        v20 = v25 > v26++;
        if ( !v20 )
          goto LABEL_19;
      }
    }
    else
    {
LABEL_27:
      if ( !LaserBoxManager::hasContentForEsportsTab() )
        return 0;
      ConfData = HomeMode::getConfData();
      if ( !ConfData )
        return 0;
      if ( LogicConfData::getIntValue(ConfData, 10041) != 1 )
        return 0;
      v28 = a1[4];
      v29 = HomeMode::getInstance();
      if ( !v29 )
        return 0;
      v30 = *(v29 + 48);
      if ( !v30 )
        return 0;
      ServerTimeInSecondsSinceEpoch = LogicHomeMode::getServerTimeInSecondsSinceEpoch(v30, 0);
      v32 = *(v28 + 40);
      v33 = *(v28 + 48);
      if ( v32 == v33 )
        return 0;
      while ( 1 )
      {
        v35 = v32[3];
        v36 = v32[4] - v35;
        if ( v36 )
          break;
LABEL_35:
        v32 += 10;
        v21 = 0;
        if ( v32 == v33 )
          return v21;
      }
      v37 = 0;
      v38 = v36 >> 2;
      v39 = 1;
      while ( *(v35 + 4 * v37) > ServerTimeInSecondsSinceEpoch || *(v32[6] + 4 * v37) <= ServerTimeInSecondsSinceEpoch )
      {
        v37 = v39;
        v20 = v38 > v39++;
        if ( !v20 )
          goto LABEL_35;
      }
    }
  }
  return 1;
}

//----- (00000000009682A4) ----------------------------------------------------
__int64 __fastcall LaserBoxManager::getDefaultPageFileName(__int64 a1, int a2)
{
  return *(*(a1 + 8LL * a2 + 16) + 80LL);
}

//----- (000000000096FB4C) ----------------------------------------------------
void __usercall LaserBoxManager::getEsportsRegions(_QWORD *a1@<X8>)
{
  const char *v2; // [xsp+0h] [xbp-40h]
  int v3[4]; // [xsp+8h] [xbp-38h] BYREF
  _QWORD v4[3]; // [xsp+18h] [xbp-28h] BYREF

  v4[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v3, "region_esp");
  LaserBoxManager::createSaveKey(v3, v4, v2, v3[0], v3[2]);
  String::~String(v3);
  if ( ServerConnection::existsKeyValue(v4) )
    ServerConnection::getKeyValue(v4, a1);
  else
    String::String(a1, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5982);
  String::~String(v4);
}
// 96FB84: variable 'v2' is possibly undefined

//----- (000000000097ABFC) ----------------------------------------------------
void __usercall LaserBoxManager::createBoolParam(__int64 a1@<X0>, char a2@<W1>, _QWORD *a3@<X8>)
{
  char *v5; // x1
  _DWORD v6[4]; // [xsp+8h] [xbp-68h] BYREF
  _QWORD v7[2]; // [xsp+18h] [xbp-58h] BYREF
  _QWORD v8[2]; // [xsp+28h] [xbp-48h] BYREF
  _QWORD v9[3]; // [xsp+38h] [xbp-38h] BYREF

  v9[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  operator+("\"", a1, v7);
  operator+(v7, "\"", v8);
  operator+(v8, ":", v9);
  if ( (a2 & 1) != 0 )
    v5 = "true";
  else
    v5 = "false";
  String::String(v6, v5);
  operator+(v9, v6, a3);
  String::~String(v6);
  String::~String(v9);
  String::~String(v8);
  String::~String(v7);
}
