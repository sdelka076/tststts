//
// Group: HelpshiftManager
// Total functions: 21
//

//----- (00000000001A1080) ----------------------------------------------------
_QWORD *HelpshiftManager::constructInstance()
{
  __int64 v0; // x19
  _QWORD *result; // x0

  v0 = ___Znwm(0x20u);
  result = LogicLong::LogicLong((v0 + 20));
  *v0 = 0;
  *(v0 + 8) = 0;
  *(v0 + 16) = 0;
  *(v0 + 24) = 0;
  HelpshiftManager::sm_pInstance = v0;
  return result;
}
// 11F6B50: using guessed type __int64 HelpshiftManager::sm_pInstance;

//----- (00000000002C2638) ----------------------------------------------------
void HelpshiftManager::storeAgeGateStatus()
{
  _QWORD v0[3]; // [xsp+8h] [xbp-28h] BYREF

  v0[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( GameMain::getInstance() )
  {
    GameMain::getInstance();
    String::getFormatted("%d", v0);
    ServerConnection::storeKeyValue(HelpshiftManager::AGE_GATE, v0);
    String::~String(v0);
  }
}
// 11FC158: using guessed type _DWORD HelpshiftManager::AGE_GATE[4];

//----- (0000000000317390) ----------------------------------------------------
__int64 __fastcall HelpshiftManager::showConversation(__int64 result)
{
  if ( *result )
  {
    result = HelpshiftTitan::isVisible();
    if ( (result & 1) == 0 )
      return HelpshiftTitan::showConversation();
  }
  return result;
}

//----- (00000000003AD4F8) ----------------------------------------------------
void __fastcall HelpshiftManager::start(__int64 a1)
{
  __int64 ClientGlobals; // x0
  char v3; // w8
  __int64 Locale; // x0
  __int64 v5; // x22
  _DWORD *FaqAndroidUrl; // x0
  _DWORD *ContactUsAndroidUrl; // x0
  void *v8; // x0
  void *v9; // x1
  void *v10; // x2
  __int64 v11; // x0
  _BYTE v12[8]; // [xsp+0h] [xbp-60h] BYREF
  _QWORD v13[2]; // [xsp+8h] [xbp-58h] BYREF
  _QWORD v14[3]; // [xsp+18h] [xbp-48h] BYREF

  v14[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !*a1 )
  {
    v12[0] = 0;
    String::String(v13);
    String::String(v14);
    ClientGlobals = LogicDataTables::getClientGlobals();
    if ( ClientGlobals )
      v3 = *(ClientGlobals + 883);
    else
      v3 = 0;
    v12[0] = v3;
    Locale = StringTable::getLocale();
    if ( Locale )
    {
      v5 = Locale;
      FaqAndroidUrl = LogicLocaleData::getFaqAndroidUrl(Locale);
      String::operator=(v13, FaqAndroidUrl);
      ContactUsAndroidUrl = LogicLocaleData::getContactUsAndroidUrl(v5);
      String::operator=(v14, ContactUsAndroidUrl);
    }
    HelpshiftTitan::initHelpshiftOrFallback(v12);
    if ( (LogicVersion::isChinaVersion() & 1) != 0 )
    {
      v8 = &HELPSHIFT_APIKEY_CN;
      v9 = &HELPSHIFT_DOMAIN_CN;
      v10 = &HELPSHIFT_APP_CN;
    }
    else
    {
      v8 = &HELPSHIFT_APIKEY;
      v9 = &HELPSHIFT_DOMAIN;
      v10 = &HELPSHIFT_APP;
    }
    HelpshiftTitan::start(v8, v9, v10);
    v11 = *(a1 + 8);
    *a1 = 1;
    if ( v11 )
      HelpshiftTitan::setPushNotificationToken(v11, *(a1 + 16));
    String::~String(v14);
    String::~String(v13);
  }
}

//----- (000000000045ABD0) ----------------------------------------------------
__int64 __fastcall HelpshiftManager::showFAQ(__int64 result, unsigned int a2)
{
  if ( *result )
  {
    result = HelpshiftTitan::isVisible();
    if ( (result & 1) == 0 )
    {
      if ( a2 <= 1 )
        HelpshiftTitan::setContactUsMode(a2);
      return HelpshiftTitan::showFAQ();
    }
  }
  return result;
}

//----- (000000000051BDD0) ----------------------------------------------------
void __fastcall HelpshiftManager::updateMetadata(__int64 a1)
{
  __int64 ClientGlobals; // x21
  const char *v3; // x1
  __int64 Instance; // x0
  __int64 AccountIdString; // x0
  int *v6; // x0
  const char *v7; // x1
  __int64 v8; // x0
  const char *v9; // x1
  __int64 PlayerAvatar; // x0
  int v11; // w19
  __int64 v12; // x20
  __int64 Name; // x0
  __int64 v14; // x22
  __int64 v15; // x0
  __int64 v16; // x0
  const char *v17; // x1
  _QWORD *v18; // x1
  _BOOL4 v19; // w22
  int v20; // w23
  __int64 v21; // x0
  __int64 Table; // x21
  const char *v23; // x1
  unsigned int v24; // w22
  __int64 v25; // x23
  void *v26; // x0
  int v27; // w8
  __int64 Locale; // x0
  void *v29; // x0
  __int64 v30; // x0
  const char *v31; // x1
  __int64 v32; // x0
  const char *v33; // x1
  __int64 v34; // x0
  _BYTE *v35; // x0
  int v36; // w21
  __int64 v37; // x0
  int v38; // w8
  unsigned int v39; // w0
  int v40; // w21
  __int64 v41; // x0
  int v42; // w20
  char *v43; // x1
  __int64 *v44; // x0
  void *String; // x0
  _BYTE *v46; // x19
  _BYTE *v47; // x20
  _BYTE *v48; // x21
  _BYTE *v49; // x0
  _BYTE *v50; // x1
  _BYTE *v51; // x2
  int v52; // [xsp+0h] [xbp-330h]
  int v53; // [xsp+0h] [xbp-330h]
  _DWORD v54[4]; // [xsp+8h] [xbp-328h] BYREF
  _BYTE v55[16]; // [xsp+18h] [xbp-318h] BYREF
  _BYTE v56[16]; // [xsp+28h] [xbp-308h] BYREF
  _BYTE v57[16]; // [xsp+38h] [xbp-2F8h] BYREF
  _BYTE v58[16]; // [xsp+48h] [xbp-2E8h] BYREF
  _BYTE v59[16]; // [xsp+58h] [xbp-2D8h] BYREF
  _BYTE v60[16]; // [xsp+68h] [xbp-2C8h] BYREF
  _BYTE v61[16]; // [xsp+78h] [xbp-2B8h] BYREF
  _BYTE v62[16]; // [xsp+88h] [xbp-2A8h] BYREF
  _BYTE v63[16]; // [xsp+98h] [xbp-298h] BYREF
  _BYTE v64[16]; // [xsp+A8h] [xbp-288h] BYREF
  _BYTE v65[16]; // [xsp+B8h] [xbp-278h] BYREF
  _BYTE v66[16]; // [xsp+C8h] [xbp-268h] BYREF
  _BYTE v67[16]; // [xsp+D8h] [xbp-258h] BYREF
  _BYTE v68[16]; // [xsp+E8h] [xbp-248h] BYREF
  _BYTE v69[16]; // [xsp+F8h] [xbp-238h] BYREF
  _BYTE v70[16]; // [xsp+108h] [xbp-228h] BYREF
  _BYTE v71[16]; // [xsp+118h] [xbp-218h] BYREF
  _QWORD v72[2]; // [xsp+128h] [xbp-208h] BYREF
  _BYTE v73[16]; // [xsp+138h] [xbp-1F8h] BYREF
  _BYTE v74[16]; // [xsp+148h] [xbp-1E8h] BYREF
  _BYTE v75[16]; // [xsp+158h] [xbp-1D8h] BYREF
  _BYTE v76[16]; // [xsp+168h] [xbp-1C8h] BYREF
  _QWORD v77[2]; // [xsp+178h] [xbp-1B8h] BYREF
  _BYTE v78[16]; // [xsp+188h] [xbp-1A8h] BYREF
  _BYTE v79[16]; // [xsp+198h] [xbp-198h] BYREF
  _BYTE v80[16]; // [xsp+1A8h] [xbp-188h] BYREF
  _BYTE v81[16]; // [xsp+1B8h] [xbp-178h] BYREF
  _BYTE v82[16]; // [xsp+1C8h] [xbp-168h] BYREF
  int v83[4]; // [xsp+1D8h] [xbp-158h] BYREF
  int v84[4]; // [xsp+1E8h] [xbp-148h] BYREF
  _BYTE v85[16]; // [xsp+1F8h] [xbp-138h] BYREF
  _DWORD v86[2]; // [xsp+208h] [xbp-128h] BYREF
  const char *v87; // [xsp+210h] [xbp-120h] BYREF
  _DWORD v88[2]; // [xsp+218h] [xbp-118h] BYREF
  const char *v89; // [xsp+220h] [xbp-110h] BYREF
  _QWORD v90[2]; // [xsp+228h] [xbp-108h] BYREF
  _QWORD v91[2]; // [xsp+238h] [xbp-F8h] BYREF
  _BYTE v92[16]; // [xsp+248h] [xbp-E8h] BYREF
  _BYTE v93[4]; // [xsp+258h] [xbp-D8h] BYREF
  int v94; // [xsp+25Ch] [xbp-D4h]
  const char *v95; // [xsp+260h] [xbp-D0h] BYREF
  int v96[4]; // [xsp+268h] [xbp-C8h] BYREF
  _QWORD v97[2]; // [xsp+278h] [xbp-B8h] BYREF
  int v98[4]; // [xsp+288h] [xbp-A8h] BYREF
  int v99[4]; // [xsp+298h] [xbp-98h] BYREF
  int v100[2]; // [xsp+2A8h] [xbp-88h] BYREF
  const char *v101; // [xsp+2B0h] [xbp-80h] BYREF
  _QWORD v102[2]; // [xsp+2B8h] [xbp-78h] BYREF
  __int64 v103; // [xsp+2C8h] [xbp-68h] BYREF
  const char *v104; // [xsp+2D0h] [xbp-60h] BYREF
  _QWORD v105[3]; // [xsp+2D8h] [xbp-58h] BYREF

  v105[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !*a1 )
    return;
  ClientGlobals = LogicDataTables::getClientGlobals();
  ServerConnection::getKeyValue(HelpshiftManager::AVATAR_TIER, &v103);
  ServerConnection::getKeyValue(HelpshiftManager::AGE_GATE, v102);
  if ( SHIDWORD(v103) >= 8 )
    v3 = v104;
  else
    v3 = &v104;
  __printf("tier %s\n", v3);
  if ( !v103 )
    String::operator=(&v103, "tier0");
  Instance = GameMain::getInstance();
  AccountIdString = GameMain::getAccountIdString(Instance);
  String::String(v100, AccountIdString);
  if ( !v100[0] )
  {
    if ( LogicLong::isZero((a1 + 20)) )
    {
      if ( v100[0]
        || !ServerConnection::sm_pInstance
        || !*ServerConnection::getAccount(ServerConnection::sm_pInstance, *(ServerConnection::sm_pInstance + 24)) )
      {
        goto LABEL_15;
      }
      String::format(v98, "%d-%d", v52, v54[0]);
      String::operator=(v100, v98);
      v6 = v98;
    }
    else
    {
      String::format(v99, "%d-%d", v52, v54[0]);
      String::operator=(v100, v99);
      v6 = v99;
    }
    String::~String(v6);
  }
LABEL_15:
  if ( v100[1] >= 8 )
    v7 = v101;
  else
    v7 = &v101;
  __printf("accountID %s\n", v7);
  String::String(v97);
  if ( *(GameMain::getInstance() + 488) != -1 )
  {
    GameMain::getInstance();
    String::getFormatted("tier%d", v96);
    String::operator=(&v103, v96);
    String::~String(v96);
    if ( GameMain::getInstance() )
    {
      GameMain::getInstance();
      String::getFormatted("tier%d", v105);
      ServerConnection::storeKeyValue(HelpshiftManager::AVATAR_TIER, v105);
      String::~String(v105);
    }
  }
  v8 = GameMain::getInstance();
  GameMain::getAgeGateStatusName(v8, v93);
  if ( v94 >= 8 )
    v9 = v95;
  else
    v9 = &v95;
  __printf("ageGate %s\n", v9);
  if ( HomeMode::getInstance() && (HomeMode::getInstance(), HomeMode::getPlayerAvatar()) && GameMain::getInstance() )
  {
    HomeMode::getInstance();
    PlayerAvatar = HomeMode::getPlayerAvatar();
    v11 = *(PlayerAvatar + 152);
    v12 = PlayerAvatar;
    Name = LogicClientAvatar::getName(PlayerAvatar);
    String::operator=(v97, Name);
    v14 = GameMain::getInstance();
    v15 = LogicClientAvatar::getName(v12);
    GameMain::setAccountDetails(v14, v15, v11);
  }
  else
  {
    v11 = *(GameMain::getInstance() + 492);
    v16 = GameMain::getInstance();
    String::operator=(v97, v16 + 472);
    v12 = 0;
  }
  String::String(v92, str_21_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5902);
  HelpshiftTitan::login(v100, v97, v92);
  String::~String(v92);
  HelpshiftTitan::clearMetadata();
  GameMain::getInstance();
  String::format(v91, "%d.%d.%d", v52, v54[0], v54[2]);
  String::String(v90);
  Application::getAppVersion(v88);
  if ( v88[1] >= 8 )
    v17 = v89;
  else
    v17 = &v89;
  __printf("buildAppVersion %s\n", v17);
  if ( v88[0] )
    v18 = v88;
  else
    v18 = v91;
  String::operator=(v90, v18);
  String::~String(v88);
  v19 = 0;
  if ( ClientGlobals )
  {
    v20 = 1;
    if ( v11 <= 0 && *(ClientGlobals + 882) )
    {
      v21 = GameMain::getInstance();
      String::String(v86, v21 + 504);
      Table = LogicDataTables::getTable(14);
      if ( v86[1] >= 8 )
        v23 = v87;
      else
        v23 = &v87;
      __printf("region %s\n", v23);
      if ( Table && v86[0] )
      {
        if ( (*(*Table + 32LL))(Table) < 1 )
        {
LABEL_47:
          v27 = 0;
        }
        else
        {
          v24 = 0;
          while ( 1 )
          {
            v25 = (*(*Table + 40LL))(Table, v24);
            v26 = LogicData::getName(v25);
            if ( String::equalsIgnoreCase(v26, v86) )
              break;
            if ( ++v24 >= (*(*Table + 32LL))(Table) )
              goto LABEL_47;
          }
          v27 = *(v25 + 105);
        }
        v19 = v27 != 0;
      }
      else
      {
        v19 = 0;
      }
      String::~String(v86);
      v20 = 0;
    }
  }
  else
  {
    v20 = 1;
  }
  Application::getPreferredLanguage(v85);
  String::String(v84, "EN");
  if ( StringTable::getLocale() )
  {
    Locale = StringTable::getLocale();
    v29 = LogicData::getName(Locale);
    String::toUpperCase(v29, v83);
    String::operator=(v84, v83);
    String::~String(v83);
  }
  if ( LogicDataTables::getClientGlobals() && *(LogicDataTables::getClientGlobals() + 1088) && StringTable::getLocale() )
  {
    v30 = StringTable::getLocale();
    v31 = (v30 + 184);
    if ( *(v30 + 180) > 7 )
      v31 = *v31;
    __printf("StringTable::getLocale()->getHelpshiftSDKLanguageAndroid() %s\n", v31);
    v32 = StringTable::getLocale();
    v33 = (v32 + 168);
    if ( *(v32 + 164) > 7 )
      v33 = *v33;
    __printf("StringTable::getLocale()->getHelpshiftSDKLanguage() %s\n", v33);
    v34 = LogicDataTables::getClientGlobals();
    if ( (LogicClientGlobals::isExtraHelpshiftLanguage(v34, v85) & 1) == 0 )
    {
      v36 = *(StringTable::getLocale() + 176);
      v37 = StringTable::getLocale();
      if ( v36 )
      {
        v35 = (v37 + 176);
        goto LABEL_68;
      }
      if ( *(v37 + 160) )
      {
        v35 = (StringTable::getLocale() + 160);
        goto LABEL_68;
      }
    }
    v35 = v85;
LABEL_68:
    HelpshiftTitan::setSDKLanguage(v35);
  }
  if ( v19 )
    v38 = 1;
  else
    v38 = 3;
  if ( v20 )
    v39 = 0;
  else
    v39 = v38;
  HelpshiftTitan::setContactUsMode(v39);
  String::String(v82, "version");
  HelpshiftTitan::setMetadata(v82, v90);
  String::~String(v82);
  if ( GameSCIDManager::sm_pInstance )
  {
    String::String(v81, "scid_sdk_version");
    SCIDManager::getVersionString(GameSCIDManager::sm_pInstance);
    HelpshiftTitan::setMetadata(v81, v80);
    String::~String(v80);
    String::~String(v81);
  }
  if ( LogicDataTables::getClientGlobals() )
  {
    v40 = *(LogicDataTables::getClientGlobals() + 1240);
    if ( !v12 )
      goto LABEL_80;
    goto LABEL_79;
  }
  v40 = -1;
  if ( v12 )
  {
LABEL_79:
    String::String(v79, "username");
    v41 = LogicClientAvatar::getName(v12);
    HelpshiftTitan::setMetadata(v79, v41);
    String::~String(v79);
    String::String(v78, "expLevel");
    String::format(v77, "%d", v53);
    HelpshiftTitan::setMetadata(v78, v77);
    String::~String(v77);
    String::~String(v78);
  }
LABEL_80:
  if ( GameMain::getInstance() )
  {
    v42 = *(GameMain::getInstance() + 488);
    if ( (v40 & 0x80000000) == 0 )
      goto LABEL_82;
  }
  else
  {
    v42 = 0;
    if ( (v40 & 0x80000000) == 0 )
    {
LABEL_82:
      if ( v40 <= v42 )
        HelpshiftTitan::enableChat();
    }
  }
  if ( (LogicDefines::isChineseBuild() & 1) != 0 )
  {
    String::String(v76, "build");
    LogicDefines::getPlatformName(v75);
    HelpshiftTitan::setMetadata(v76, v75);
    String::~String(v75);
    String::~String(v76);
  }
  String::String(v74, "tier");
  String::String(v73, "dd");
  String::valueOf(v42, v72);
  HelpshiftTitan::setCustomIssueField(v74, v73, v72);
  String::~String(v72);
  String::~String(v73);
  String::~String(v74);
  String::String(v71, "ig_language");
  String::String(v70, "dd");
  HelpshiftTitan::setCustomIssueField(v71, v70, v84);
  String::~String(v70);
  String::~String(v71);
  String::String(v69, "age_gate");
  String::String(v68, "dd");
  HelpshiftTitan::setCustomIssueField(v69, v68, v93);
  String::~String(v68);
  String::~String(v69);
  String::String(v67, "player_id");
  String::String(v66, "sl");
  HelpshiftTitan::setCustomIssueField(v67, v66, v100);
  String::~String(v66);
  String::~String(v67);
  if ( (LogicVersion::isChinaVersion() & 1) != 0 )
    v43 = "BSCN";
  else
    v43 = "BS";
  String::String(v65, v43);
  String::String(v64, "game");
  String::String(v63, "dd");
  HelpshiftTitan::setCustomIssueField(v64, v63, v65);
  String::~String(v63);
  String::~String(v64);
  String::String(v62, "tier_identifier");
  String::String(v61, "b");
  v44 = String::valueOf(v11 > 0);
  HelpshiftTitan::setCustomIssueField(v62, v61, v44);
  String::~String(v61);
  String::~String(v62);
  if ( v42 > 1 )
  {
    String::String(v57, str_21_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5902);
    HelpshiftTitan::setInitialUserMessage(v57);
    String::~String(v57);
    v46 = v56;
    String::String(v56, "classification_tag");
    v47 = v55;
    String::String(v55, "dd");
    v48 = v54;
    String::String(v54, str_21_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5902);
    v49 = v56;
    v50 = v55;
    v51 = v54;
  }
  else
  {
    String = StringTable::getString("TID_CONTACT_US_WELCOME_TEXT");
    HelpshiftTitan::setInitialUserMessage(String);
    v46 = v60;
    String::String(v60, "classification_tag");
    v47 = v59;
    String::String(v59, "dd");
    v48 = v58;
    String::String(v58, "general-opt");
    v49 = v60;
    v50 = v59;
    v51 = v58;
  }
  HelpshiftTitan::setCustomIssueField(v49, v50, v51);
  String::~String(v48);
  String::~String(v47);
  String::~String(v46);
  HelpshiftTitan::setMetadataCallback();
  String::~String(v65);
  String::~String(v84);
  String::~String(v85);
  String::~String(v90);
  String::~String(v91);
  String::~String(v93);
  String::~String(v97);
  String::~String(v100);
  String::~String(v102);
  String::~String(&v103);
}
// 51BEC8: variable 'v52' is possibly undefined
// 51C3C4: variable 'v53' is possibly undefined
// 11EEED8: using guessed type __int64 ServerConnection::sm_pInstance;
// 11F7788: using guessed type _DWORD HelpshiftManager::AVATAR_TIER[4];
// 11FC158: using guessed type _DWORD HelpshiftManager::AGE_GATE[4];
// 120AD60: using guessed type _QWORD *GameSCIDManager::sm_pInstance;

//----- (0000000000587168) ----------------------------------------------------
_BYTE *__fastcall HelpshiftManager::requestNotificationCount(_BYTE *result)
{
  if ( *result )
    return HelpshiftTitan::requestNotificationCount();
  return result;
}

//----- (00000000005946EC) ----------------------------------------------------
void HelpshiftManager::storeAvatarTier()
{
  _QWORD v0[3]; // [xsp+8h] [xbp-28h] BYREF

  v0[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( GameMain::getInstance() )
  {
    GameMain::getInstance();
    String::getFormatted("tier%d", v0);
    ServerConnection::storeKeyValue(HelpshiftManager::AVATAR_TIER, v0);
    String::~String(v0);
  }
}
// 11F7788: using guessed type _DWORD HelpshiftManager::AVATAR_TIER[4];

//----- (00000000005D04EC) ----------------------------------------------------
__int64 __fastcall HelpshiftManager::handlePushNotification(__int64 result, __int64 a2)
{
  if ( *result )
  {
    result = HelpshiftTitan::isVisible();
    if ( (result & 1) == 0 )
    {
      HelpshiftTitan::setMetadataCallback();
      return HelpshiftTitan::handlePushNotification(a2, 0);
    }
  }
  return result;
}

//----- (00000000005FDCFC) ----------------------------------------------------
_QWORD *__fastcall HelpshiftManager::setPushNotificationToken(_QWORD *result, __int64 a2, unsigned int a3)
{
  int v3; // w8

  v3 = *result;
  result[1] = a2;
  *(result + 4) = a3;
  if ( v3 )
    return HelpshiftTitan::setPushNotificationToken(a2, a3);
  return result;
}

//----- (00000000006217C4) ----------------------------------------------------
__int64 __fastcall HelpshiftManager::showSingleFAQ(__int64 result, __int64 a2, unsigned int a3)
{
  if ( *result )
  {
    result = HelpshiftTitan::isVisible();
    if ( (result & 1) == 0 )
    {
      if ( a3 <= 1 )
        HelpshiftTitan::setContactUsMode(a3);
      return HelpshiftTitan::showSingleFAQ(a2);
    }
  }
  return result;
}

//----- (0000000000645180) ----------------------------------------------------
void HelpshiftManager::clearKeyValues()
{
  ServerConnection::removeKeyValue(HelpshiftManager::AVATAR_TIER);
  ServerConnection::removeKeyValue(HelpshiftManager::AGE_GATE);
}
// 11F7788: using guessed type _DWORD HelpshiftManager::AVATAR_TIER[4];
// 11FC158: using guessed type _DWORD HelpshiftManager::AGE_GATE[4];

//----- (0000000000661084) ----------------------------------------------------
__int64 __fastcall HelpshiftManager::setAccountId(__int64 result, _QWORD *a2)
{
  if ( a2 )
    *(result + 20) = *a2;
  return result;
}

//----- (0000000000697EC0) ----------------------------------------------------
__int64 __fastcall HelpshiftManager::showFAQSection(__int64 result, __int64 a2, unsigned int a3)
{
  if ( *result )
  {
    result = HelpshiftTitan::isVisible();
    if ( (result & 1) == 0 )
    {
      if ( a3 <= 1 )
        HelpshiftTitan::setContactUsMode(a3);
      return HelpshiftTitan::showFAQSection(a2);
    }
  }
  return result;
}

//----- (000000000072BE6C) ----------------------------------------------------
__int64 __fastcall HelpshiftManager::isVisible(_BYTE *a1)
{
  if ( *a1 )
    return HelpshiftTitan::isVisible();
  else
    return 0;
}

//----- (00000000007C48F0) ----------------------------------------------------
// Alternative name is '_ZN16HelpshiftManagerD1Ev'
__int64 __fastcall HelpshiftManager::~HelpshiftManager(__int64 result)
{
  *result = 0;
  *(result + 8) = 0;
  *(result + 16) = 0;
  *(result + 24) = 0;
  return result;
}

//----- (00000000007CCD7C) ----------------------------------------------------
__int64 __fastcall HelpshiftManager::getNotificationCount(_BYTE *a1)
{
  if ( *a1 )
    return HelpshiftTitan::getNotificationCount();
  else
    return 0;
}

//----- (0000000000868938) ----------------------------------------------------
void HelpshiftManager::destructInstance()
{
  if ( HelpshiftManager::sm_pInstance )
    ___ZdlPv(HelpshiftManager::sm_pInstance);
  HelpshiftManager::sm_pInstance = 0;
}
// 11F6B50: using guessed type __int64 HelpshiftManager::sm_pInstance;

//----- (00000000008D0928) ----------------------------------------------------
_QWORD *__fastcall HelpshiftManager::setForcedContact(__int64 a1, unsigned int a2)
{
  _QWORD *result; // x0

  if ( a2 <= 1 )
    return HelpshiftTitan::setContactUsMode(a2);
  return result;
}

//----- (000000000090FAE8) ----------------------------------------------------
__int64 __fastcall HelpshiftManager::getHelpshiftId(__int64 a1, __int64 a2)
{
  return a2;
}

//----- (0000000000932BFC) ----------------------------------------------------
// Alternative name is '_ZN16HelpshiftManagerC1Ev'
_QWORD *__fastcall HelpshiftManager::HelpshiftManager(__int64 a1)
{
  _QWORD *result; // x0

  result = LogicLong::LogicLong((a1 + 20));
  *a1 = 0;
  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
  *(a1 + 24) = 0;
  return result;
}
