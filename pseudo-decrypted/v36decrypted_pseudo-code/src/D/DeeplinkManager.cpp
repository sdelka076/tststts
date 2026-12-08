//
// Group: DeeplinkManager
// Total functions: 12
//

//----- (0000000000236B90) ----------------------------------------------------
void __usercall DeeplinkManager::appendParameter(__int64 a1@<X0>, _DWORD *a2@<X1>, __int64 a3@<X2>, int *a4@<X8>)
{
  _BYTE *v8; // x22
  char *v9; // x1
  _BYTE *v10; // x0
  _QWORD v11[2]; // [xsp+8h] [xbp-78h] BYREF
  _DWORD v12[4]; // [xsp+18h] [xbp-68h] BYREF
  _BYTE v13[16]; // [xsp+28h] [xbp-58h] BYREF
  _BYTE v14[16]; // [xsp+38h] [xbp-48h] BYREF
  __int64 v15; // [xsp+48h] [xbp-38h]

  v15 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(a4, a1);
  if ( (String::contains(a1, "?") & 1) != 0 )
  {
    v8 = v14;
    v9 = "&";
    v10 = v14;
  }
  else
  {
    v8 = v13;
    v9 = "?";
    v10 = v13;
  }
  String::String(v10, v9);
  String::operator+=(a4, v8);
  String::~String(v8);
  String::operator+=(a4, a2);
  String::String(v12, "=");
  String::operator+=(a4, v12);
  String::~String(v12);
  UrlBuilder::urlDecode(a3, v11);
  String::operator+=(a4, v11);
  String::~String(v11);
}

//----- (000000000023BB7C) ----------------------------------------------------
void DeeplinkManager::destructInstance()
{
  if ( DeeplinkManager::sm_pInstance )
    ___ZdlPv(DeeplinkManager::sm_pInstance);
  DeeplinkManager::sm_pInstance = 0;
}
// 11F6E10: using guessed type __int64 DeeplinkManager::sm_pInstance;

//----- (000000000027A31C) ----------------------------------------------------
int *__usercall DeeplinkManager::createURLString@<X0>(_DWORD *a1@<X0>, int *a2@<X8>)
{
  __int64 *v4; // x1
  _DWORD v6[4]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v7; // [xsp+18h] [xbp-28h]

  v7 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( (LogicVersion::isChinaVersion() & 1) != 0 )
  {
    v4 = &qword_11F31B0;
    if ( dword_11F31AC >= 8 )
      v4 = qword_11F31B0;
  }
  else
  {
    v4 = &qword_11F8238;
    if ( dword_11F8234 >= 8 )
      v4 = qword_11F8238;
  }
  String::String(a2, v4);
  String::String(v6, "://");
  String::operator+=(a2, v6);
  String::~String(v6);
  return String::operator+=(a2, a1);
}
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F31AC: using guessed type int dword_11F31AC;
// 11F31B0: using guessed type __int64 qword_11F31B0;
// 11F8234: using guessed type int dword_11F8234;
// 11F8238: using guessed type __int64 qword_11F8238;

//----- (000000000039E460) ----------------------------------------------------
__int64 __usercall DeeplinkManager::modifyToUrl@<X0>(__int64 a1@<X0>, int *a2@<X8>)
{
  __int64 result; // x0
  _BYTE v5[16]; // [xsp+8h] [xbp-148h] BYREF
  _BYTE v6[16]; // [xsp+18h] [xbp-138h] BYREF
  int v7[4]; // [xsp+28h] [xbp-128h] BYREF
  _BYTE v8[16]; // [xsp+38h] [xbp-118h] BYREF
  _BYTE v9[16]; // [xsp+48h] [xbp-108h] BYREF
  int v10[4]; // [xsp+58h] [xbp-F8h] BYREF
  _BYTE v11[16]; // [xsp+68h] [xbp-E8h] BYREF
  _BYTE v12[16]; // [xsp+78h] [xbp-D8h] BYREF
  int v13[4]; // [xsp+88h] [xbp-C8h] BYREF
  _BYTE v14[16]; // [xsp+98h] [xbp-B8h] BYREF
  _BYTE v15[16]; // [xsp+A8h] [xbp-A8h] BYREF
  int v16[4]; // [xsp+B8h] [xbp-98h] BYREF
  _BYTE v17[16]; // [xsp+C8h] [xbp-88h] BYREF
  _BYTE v18[16]; // [xsp+D8h] [xbp-78h] BYREF
  int v19[4]; // [xsp+E8h] [xbp-68h] BYREF
  _BYTE v20[16]; // [xsp+F8h] [xbp-58h] BYREF
  _BYTE v21[16]; // [xsp+108h] [xbp-48h] BYREF
  __int64 v22; // [xsp+118h] [xbp-38h]

  v22 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v21, "%3A%2F%2F");
  String::String(v20, "://");
  String::replace(a1, v21, v20, a2);
  String::~String(v20);
  String::~String(v21);
  while ( (String::contains(a2, "%2F") & 1) != 0 )
  {
    String::String(v18, "%2F");
    String::String(v17, "/");
    String::replace(a2, v18, v17, v19);
    String::operator=(a2, v19);
    String::~String(v19);
    String::~String(v17);
    String::~String(v18);
  }
  while ( String::indexOf(a2, "%3F") != -1 )
  {
    String::String(v15, "%3F");
    String::String(v14, "?");
    String::replace(a2, v15, v14, v16);
    String::operator=(a2, v16);
    String::~String(v16);
    String::~String(v14);
    String::~String(v15);
  }
  while ( String::indexOf(a2, "%3D") != -1 )
  {
    String::String(v12, "%3D");
    String::String(v11, "=");
    String::replace(a2, v12, v11, v13);
    String::operator=(a2, v13);
    String::~String(v13);
    String::~String(v11);
    String::~String(v12);
  }
  while ( String::indexOf(a2, "%26") != -1 )
  {
    String::String(v9, "%26");
    String::String(v8, "&");
    String::replace(a2, v9, v8, v10);
    String::operator=(a2, v10);
    String::~String(v10);
    String::~String(v8);
    String::~String(v9);
  }
  for ( result = String::indexOf(a2, "%25"); result != -1; result = String::indexOf(a2, "%25") )
  {
    String::String(v6, "%25");
    String::String(v5, "%");
    String::replace(a2, v6, v5, v7);
    String::operator=(a2, v7);
    String::~String(v7);
    String::~String(v5);
    String::~String(v6);
  }
  return result;
}

//----- (000000000044E160) ----------------------------------------------------
__int64 __fastcall DeeplinkManager::handleDeeplink(__int64 a1, int *a2, char a3)
{
  __int64 Instance; // x0
  __int64 CurrentState; // x0
  __int64 v7; // x21
  __int64 v8; // x0
  void *v9; // x21
  char v10; // w23
  __int64 v11; // x20
  int v12; // w20
  int v13; // w0
  int v14; // w2
  unsigned int v15; // w19
  __int64 v16; // x19
  int *v17; // x0
  __int64 v18; // x19
  __int64 v20; // x19
  __int64 v21; // x19
  void *String; // x0
  __int64 v23; // x20
  __int64 v24; // x20
  int *v25; // x20
  int v26; // w8
  int *v27; // x20
  __int64 v28; // x19
  int v29; // w0
  int *v30; // x19
  int *v31; // x20
  __int64 *v32; // x19
  _QWORD *v33; // x0
  void *v34; // x20
  __int64 v35; // x20
  __int64 *v36; // x19
  _QWORD *v37; // x0
  void *v38; // x20
  __int64 v39; // x20
  __int64 v40; // x19
  int v41; // w0
  void *v42; // x19
  __int64 v43; // x19
  __int64 v44; // x19
  __int64 v45; // x19
  int v46; // w8
  int v47; // w9
  int v48[4]; // [xsp+8h] [xbp-3C8h] BYREF
  _DWORD v49[4]; // [xsp+18h] [xbp-3B8h] BYREF
  char v50[16]; // [xsp+28h] [xbp-3A8h] BYREF
  _DWORD v51[4]; // [xsp+38h] [xbp-398h] BYREF
  _BYTE v52[16]; // [xsp+48h] [xbp-388h] BYREF
  _DWORD v53[4]; // [xsp+58h] [xbp-378h] BYREF
  char v54[16]; // [xsp+68h] [xbp-368h] BYREF
  _DWORD v55[4]; // [xsp+78h] [xbp-358h] BYREF
  _DWORD v56[4]; // [xsp+88h] [xbp-348h] BYREF
  _DWORD v57[4]; // [xsp+98h] [xbp-338h] BYREF
  _BYTE v58[16]; // [xsp+A8h] [xbp-328h] BYREF
  _DWORD v59[4]; // [xsp+B8h] [xbp-318h] BYREF
  _DWORD v60[4]; // [xsp+C8h] [xbp-308h] BYREF
  _DWORD v61[4]; // [xsp+D8h] [xbp-2F8h] BYREF
  _DWORD v62[4]; // [xsp+E8h] [xbp-2E8h] BYREF
  int v63[4]; // [xsp+F8h] [xbp-2D8h] BYREF
  _DWORD v64[4]; // [xsp+108h] [xbp-2C8h] BYREF
  _DWORD v65[4]; // [xsp+118h] [xbp-2B8h] BYREF
  _DWORD v66[4]; // [xsp+128h] [xbp-2A8h] BYREF
  _DWORD v67[4]; // [xsp+138h] [xbp-298h] BYREF
  _DWORD v68[4]; // [xsp+148h] [xbp-288h] BYREF
  _DWORD v69[4]; // [xsp+158h] [xbp-278h] BYREF
  _BYTE v70[16]; // [xsp+168h] [xbp-268h] BYREF
  _QWORD v71[2]; // [xsp+178h] [xbp-258h] BYREF
  _DWORD v72[4]; // [xsp+188h] [xbp-248h] BYREF
  _DWORD v73[4]; // [xsp+198h] [xbp-238h] BYREF
  _DWORD v74[4]; // [xsp+1A8h] [xbp-228h] BYREF
  _DWORD v75[4]; // [xsp+1B8h] [xbp-218h] BYREF
  _BYTE v76[16]; // [xsp+1C8h] [xbp-208h] BYREF
  _QWORD v77[2]; // [xsp+1D8h] [xbp-1F8h] BYREF
  _DWORD v78[4]; // [xsp+1E8h] [xbp-1E8h] BYREF
  _BYTE v79[16]; // [xsp+1F8h] [xbp-1D8h] BYREF
  _DWORD v80[4]; // [xsp+208h] [xbp-1C8h] BYREF
  _BYTE v81[16]; // [xsp+218h] [xbp-1B8h] BYREF
  int v82[4]; // [xsp+228h] [xbp-1A8h] BYREF
  _DWORD v83[4]; // [xsp+238h] [xbp-198h] BYREF
  int v84[4]; // [xsp+248h] [xbp-188h] BYREF
  _DWORD v85[4]; // [xsp+258h] [xbp-178h] BYREF
  _BYTE v86[16]; // [xsp+268h] [xbp-168h] BYREF
  _DWORD v87[4]; // [xsp+278h] [xbp-158h] BYREF
  _BYTE v88[16]; // [xsp+288h] [xbp-148h] BYREF
  _DWORD v89[4]; // [xsp+298h] [xbp-138h] BYREF
  _BYTE v90[16]; // [xsp+2A8h] [xbp-128h] BYREF
  _DWORD v91[4]; // [xsp+2B8h] [xbp-118h] BYREF
  _BYTE v92[16]; // [xsp+2C8h] [xbp-108h] BYREF
  _DWORD v93[4]; // [xsp+2D8h] [xbp-F8h] BYREF
  _DWORD v94[4]; // [xsp+2E8h] [xbp-E8h] BYREF
  _DWORD v95[4]; // [xsp+2F8h] [xbp-D8h] BYREF
  _DWORD v96[4]; // [xsp+308h] [xbp-C8h] BYREF
  _DWORD v97[4]; // [xsp+318h] [xbp-B8h] BYREF
  _DWORD v98[4]; // [xsp+328h] [xbp-A8h] BYREF
  _DWORD v99[4]; // [xsp+338h] [xbp-98h] BYREF
  int v100[4]; // [xsp+348h] [xbp-88h] BYREF
  int v101[4]; // [xsp+358h] [xbp-78h] BYREF
  _QWORD v102[2]; // [xsp+368h] [xbp-68h] BYREF
  _QWORD v103[3]; // [xsp+378h] [xbp-58h] BYREF

  v103[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::format(v103, "handleDeeplink %s");
  String::~String(v103);
  if ( !GameStateManager::getInstance()
    || (Instance = GameStateManager::getInstance(), (CurrentState = GameStateManager::getCurrentState(Instance)) == 0)
    || (v7 = CurrentState, v8 = GameStateManager::getInstance(), !GameStateManager::isState(v8, 2))
    || !*(v7 + 128)
    || (String::contains(a2, &DeeplinkManager::DEEP_LINK_EXTERNAL) & 1) != 0 && (a3 & 1) != 0 )
  {
    v9 = HomeScreen::sm_pDeeplinkURL;
    v10 = a3 & 1;
    if ( HomeScreen::sm_pDeeplinkURL )
    {
      String::~String(HomeScreen::sm_pDeeplinkURL);
      ___ZdlPv(v9);
    }
    HomeScreen::sm_pDeeplinkURL = 0;
    v11 = ___Znwm(0x10u);
    String::String(v11, a2);
    HomeScreen::sm_pDeeplinkURL = v11;
    HomeScreen::sm_deeplinkOpenedInternally = v10;
    String::String(v101);
    if ( String::startsWith(a2, "?") && String::startsWith(a2, "/?") )
    {
      v12 = String::indexOf(a2, "?") + 1;
      v13 = String::indexOf(a2, "&");
      if ( v13 >= 0 )
        v14 = v13;
      else
        v14 = *a2;
      String::substring(a2, v12, v14, v100);
      String::operator=(v101, v100);
      String::~String(v100);
    }
    if ( String::startsWith(a2, &DeeplinkManager::DEEP_LINK_PAGE_SHOP) )
    {
      v15 = 1;
      HomeScreen::sm_openDeepLinkPage = 1;
LABEL_27:
      String::~String(v101);
      return v15;
    }
    if ( String::startsWith(a2, &DeeplinkManager::DEEP_LINK_PAGE_BRAWLER) )
    {
      String::String(v98, "id");
      UrlBuilder::getUrlAttribute(a2, v98, v99);
      String::~String(v98);
      if ( v99[0] )
      {
        HomeScreen::sm_openDeepLinkPage = 8;
        v16 = ___Znwm(0x10u);
        String::String(v16, v99);
        HomeScreen::sm_pDeeplinkDataName = v16;
      }
      v17 = v99;
      goto LABEL_21;
    }
    if ( String::startsWith(a2, &DeeplinkManager::DEEP_LINK_SKIN_GROUP) )
    {
      String::String(v96, "id");
      UrlBuilder::getUrlAttribute(a2, v96, v97);
      String::~String(v96);
      if ( v97[0] )
      {
        HomeScreen::sm_openDeepLinkPage = 12;
        v18 = ___Znwm(0x10u);
        String::String(v18, v97);
        HomeScreen::sm_pDeeplinkDataName = v18;
      }
      String::~String(v97);
LABEL_26:
      v15 = 0;
      goto LABEL_27;
    }
    if ( String::startsWith(a2, &DeeplinkManager::DEEP_LINK_PAGE_SKIN) )
    {
      String::String(v94, "id");
      UrlBuilder::getUrlAttribute(a2, v94, v95);
      String::~String(v94);
      if ( v95[0] )
      {
        HomeScreen::sm_openDeepLinkPage = 9;
        v20 = ___Znwm(0x10u);
        String::String(v20, v95);
        HomeScreen::sm_pDeeplinkDataName = v20;
      }
      v17 = v95;
      goto LABEL_21;
    }
    if ( String::startsWith(a2, &DeeplinkManager::DEEP_LINK_REPLAY) )
    {
      v23 = ___Znwm(0x10u);
      String::String(v93, "id");
      UrlBuilder::getUrlAttribute(a2, v93, v23);
      HomeScreen::sm_pStartReplayId = v23;
      v17 = v93;
    }
    else if ( String::startsWith(a2, &DeeplinkManager::DEEP_LINK_BRAWLTV) )
    {
      String::String(v92, a2);
      HomeScreen::sm_startBrawlType = BrawlTvManager::getBrawlTvTypeFromString(v92);
      String::~String(v92);
      v24 = ___Znwm(0x10u);
      String::String(v91, "channel");
      UrlBuilder::getUrlAttribute(a2, v91, v24);
      HomeScreen::sm_pStartBrawlTvId = v24;
      v17 = v91;
    }
    else if ( String::startsWith(a2, &DeeplinkManager::DEEP_LINK_INBOX) )
    {
      v25 = ___Znwm(0x10u);
      String::String(v89, "page");
      UrlBuilder::getUrlAttribute(a2, v89, v90);
      DeeplinkManager::modifyToUrl(v90, v25);
      HomeScreen::sm_pOpenDeeplinkOpenURL = v25;
      String::~String(v90);
      String::~String(v89);
      HomeScreen::sm_openDeeplinkOpenURLType = 0;
      String::String(v87, "tab");
      UrlBuilder::getUrlAttribute(a2, v87, v88);
      String::~String(v87);
      if ( String::equalsIgnoreCase(v88, "videos") )
      {
        v26 = 1;
      }
      else if ( String::equalsIgnoreCase(v88, "esports") )
      {
        v26 = 2;
      }
      else
      {
        v26 = 0;
      }
      HomeScreen::sm_openDeeplinkOpenURLNewsTabType = v26;
      v17 = v88;
    }
    else
    {
      if ( String::startsWith(a2, &DeeplinkManager::DEEP_LINK_EXTERNAL) )
      {
        v27 = ___Znwm(0x10u);
        String::String(v85, "page");
        UrlBuilder::getUrlAttribute(a2, v85, v86);
        DeeplinkManager::modifyToUrl(v86, v27);
        HomeScreen::sm_pOpenDeeplinkOpenURL = v27;
        String::~String(v86);
        String::~String(v85);
        v15 = 1;
        HomeScreen::sm_openDeeplinkOpenURLType = 1;
        goto LABEL_27;
      }
      if ( String::startsWith(a2, &DeeplinkManager::DEEP_LINK_WEBVIEW) )
      {
        String::String(v84, a2);
        if ( (String::contains(v84, "popup_title") & 1) != 0 )
        {
          v28 = ___Znwm(0x10u);
          String::String(v83, "popup_title");
          UrlBuilder::getUrlAttribute(v84, v83, v28);
          HomeScreen::sm_pDeeplinkWebviewTitle = v28;
          String::~String(v83);
          v29 = String::indexOf(v84, "popup_title");
          String::substring(v84, 0, v29 - 1, v82);
          String::operator=(v84, v82);
          String::~String(v82);
        }
        v30 = ___Znwm(0x10u);
        String::String(v80, "page");
        UrlBuilder::getUrlAttribute(v84, v80, v81);
        DeeplinkManager::modifyToUrl(v81, v30);
        HomeScreen::sm_pOpenDeeplinkOpenURL = v30;
        String::~String(v81);
        String::~String(v80);
        HomeScreen::sm_openDeeplinkOpenURLType = 2;
        v17 = v84;
        goto LABEL_21;
      }
      if ( String::startsWith(a2, &DeeplinkManager::DEEP_LINK_ESPORTS) )
      {
        v31 = ___Znwm(0x10u);
        String::String(v78, "page");
        UrlBuilder::getUrlAttribute(a2, v78, v79);
        DeeplinkManager::modifyToUrl(v79, v31);
        HomeScreen::sm_pOpenDeeplinkOpenURL = v31;
        String::~String(v79);
        String::~String(v78);
        HomeScreen::sm_openDeeplinkOpenURLType = 3;
        v15 = 1;
        goto LABEL_27;
      }
      if ( String::startsWith(a2, &DeeplinkManager::DEEP_LINK_ADD_FRIEND) )
      {
        String::String(v76, &HashTagCodeGenerator::HASH_TAG);
        String::String(v74, "tag");
        UrlBuilder::getUrlAttribute(a2, v74, v75);
        operator+(v76, v75, v77);
        String::~String(v75);
        String::~String(v74);
        String::~String(v76);
        String::String(v72, "token");
        UrlBuilder::getUrlAttribute(a2, v72, v73);
        String::~String(v72);
        if ( LODWORD(v77[0]) && v73[0] )
        {
          v32 = ___Znwm(8u);
          HashTagCodeGenerator::HashTagCodeGenerator(v32);
          v33 = HashTagCodeGenerator::toId(v32, v77);
          if ( v33 )
          {
            v34 = v33;
            HomeScreen::sm_pOpenDeeplinkPendingFriendAddId = LogicLong::clone(v33);
            ___ZdlPv(v34);
          }
          if ( HomeScreen::sm_pOpenDeeplinkPendingFriendAddId )
          {
            HomeScreen::sm_openDeepLinkPage = 7;
            v35 = ___Znwm(0x10u);
            String::String(v35, v73);
            HomeScreen::sm_pOpenDeeplinkPendingFriendAddToken = v35;
          }
          HashTagCodeGenerator::destruct(v32);
          ___ZdlPv(v32);
        }
        String::~String(v73);
        v17 = v77;
        goto LABEL_21;
      }
      if ( String::startsWith(a2, &DeeplinkManager::DEEP_LINK_CLAN_JOIN) )
      {
        String::String(v70, &HashTagCodeGenerator::HASH_TAG);
        String::String(v68, "tag");
        UrlBuilder::getUrlAttribute(a2, v68, v69);
        operator+(v70, v69, v71);
        String::~String(v69);
        String::~String(v68);
        String::~String(v70);
        String::String(v66, "token");
        UrlBuilder::getUrlAttribute(a2, v66, v67);
        String::~String(v66);
        if ( LODWORD(v71[0]) && v67[0] )
        {
          v36 = ___Znwm(8u);
          HashTagCodeGenerator::HashTagCodeGenerator(v36);
          v37 = HashTagCodeGenerator::toId(v36, v71);
          if ( v37 )
          {
            v38 = v37;
            HomeScreen::sm_pOpenDeeplinkPendingJoinClanId = LogicLong::clone(v37);
            ___ZdlPv(v38);
          }
          if ( HomeScreen::sm_pOpenDeeplinkPendingJoinClanId )
          {
            HomeScreen::sm_openDeepLinkPage = 5;
            v39 = ___Znwm(0x10u);
            String::String(v39, v67);
            HomeScreen::sm_pOpenDeeplinkPendingJoinClanToken = v39;
          }
          HashTagCodeGenerator::destruct(v36);
          ___ZdlPv(v36);
        }
        String::~String(v67);
        v17 = v71;
        goto LABEL_21;
      }
      if ( String::startsWith(a2, &DeeplinkManager::DEEP_LINK_ROOM_JOIN) )
      {
        String::String(v64, "tag");
        UrlBuilder::getUrlAttribute(a2, v64, v65);
        String::~String(v64);
        if ( v65[0] )
        {
          v40 = ___Znwm(0x10u);
          String::String(v40, v65);
          str_12025C0 = v40;
        }
        v17 = v65;
        goto LABEL_21;
      }
      if ( String::startsWith(a2, &DeeplinkManager::DEEP_LINK_LINE_SDK_LOGIN) )
      {
        v15 = 1;
        HomeScreen::sm_openDeeplinkLineLogin = 1;
        goto LABEL_27;
      }
      if ( String::startsWith(a2, &DeeplinkManager::DEEP_LINK_SCID)
        || String::equalsIgnoreCase(v101, &DeeplinkManager::DEEP_LINK_SCID) )
      {
        HomeScreen::sm_openDeeplinkSCID = 1;
        v41 = String::indexOf(a2, "?");
        if ( v41 == -1 )
          v41 = String::indexOf(a2, "&");
        if ( v41 < 0 )
          String::String(v63, str_58_44838203_a45f_46c9_9ec2_b0f70bb8a77f_702);
        else
          String::substring(a2, v41 + 1, v63);
        String::operator=(&HomeScreen::sm_openDeeplinkSCIDPayload, v63);
        v17 = v63;
        goto LABEL_21;
      }
      if ( String::startsWith(a2, &DeeplinkManager::DEEP_LINK_SUPPORT_CREATOR) )
      {
        String::String(v61, "code");
        UrlBuilder::getUrlAttribute(a2, v61, v62);
        String::~String(v61);
        v42 = HomeScreen::sm_pOpenDeeplinkSupportCreatorCode;
        if ( HomeScreen::sm_pOpenDeeplinkSupportCreatorCode )
        {
          String::~String(HomeScreen::sm_pOpenDeeplinkSupportCreatorCode);
          ___ZdlPv(v42);
        }
        HomeScreen::sm_pOpenDeeplinkSupportCreatorCode = 0;
        if ( v62[0] )
        {
          v43 = ___Znwm(0x10u);
          String::String(v43, v62);
          HomeScreen::sm_pOpenDeeplinkSupportCreatorCode = v43;
        }
        v17 = v62;
        goto LABEL_21;
      }
      if ( String::startsWith(a2, &DeeplinkManager::DEEP_LINK_ROOM_CREATE_AND_JOIN) )
      {
        String::String(v59, "roomname");
        UrlBuilder::getUrlAttribute(a2, v59, v60);
        String::~String(v59);
        String::String(v57, "friendly");
        UrlBuilder::getUrlAttribute(a2, v57, v58);
        String::~String(v57);
        String::String(v55, "map");
        UrlBuilder::getUrlAttribute(a2, v55, v56);
        String::~String(v55);
        String::String(v53, "side");
        UrlBuilder::getUrlAttribute(a2, v53, v54);
        String::~String(v53);
        if ( v60[0] )
        {
          v44 = ___Znwm(0x10u);
          String::String(v44, v60);
          HomeScreen::sm_pOpenDeeplinkJoinOrCreateRoom = v44;
        }
        HomeScreen::sm_openDeeplinkRoomFriendly = String::equals(v58, "1");
        HomeScreen::sm_openDeeplinkRoomSide = LogicStringUtil::convertToInt(v54);
        if ( v56[0] )
        {
          v45 = ___Znwm(0x10u);
          String::String(v45, v56);
          HomeScreen::sm_pOpenDeeplinkRoomFriendlyLocation = v45;
        }
        String::~String(v54);
        String::~String(v56);
        String::~String(v58);
        v17 = v60;
        goto LABEL_21;
      }
      if ( String::startsWith(a2, &DeeplinkManager::DEEP_LINK_PAGE_SOCIAL) )
      {
        String::String(v51, "tab");
        UrlBuilder::getUrlAttribute(a2, v51, v52);
        String::~String(v51);
        if ( String::equals(v52, "friends") )
          v46 = 7;
        else
          v46 = 5;
        HomeScreen::sm_openDeepLinkPage = v46;
        v17 = v52;
      }
      else
      {
        if ( !String::startsWith(a2, &DeeplinkManager::DEEP_LINK_ENTER_DEVICE_LINK_CODE) )
        {
          if ( String::startsWith(a2, &DeeplinkManager::DEEP_LINK_PAGE_BRAWL_PASS) )
          {
            v47 = 10;
          }
          else
          {
            if ( !String::startsWith(a2, &DeeplinkManager::DEEP_LINK_PAGE_QUESTS) )
            {
              if ( String::startsWith(a2, &DeeplinkManager::DEEP_LINK_OPEN_SELFHELP) )
              {
                v15 = 1;
                HomeScreen::sm_openDeeplinkSelfhelp = 1;
                goto LABEL_27;
              }
              goto LABEL_26;
            }
            v47 = 11;
          }
          HomeScreen::sm_openDeepLinkPage = v47;
          v15 = 1;
          goto LABEL_27;
        }
        String::String(v49, "code");
        UrlBuilder::getUrlAttribute(a2, v49, v50);
        String::~String(v49);
        String::trim(v50, v48);
        String::operator=(&HomeScreen::sm_openDeeplinkEnterDeviceLinkCode, v48);
        String::~String(v48);
        v17 = v50;
      }
    }
LABEL_21:
    String::~String(v17);
    v15 = 1;
    goto LABEL_27;
  }
  String::format(v102, "Skip deep link '%s' handling in maintenance popup");
  String::~String(v102);
  if ( GUI::getInstance() )
  {
    v21 = GUI::getInstance();
    String = StringTable::getString("TID_MAINTENANCE_DEEP_LINKS_NOT_AVAILABLE");
    GUI::showFloaterTextAtDefaultPos(v21, String, -1, 0.0);
  }
  return 0;
}
// DF6290: using guessed type int HomeScreen::sm_openDeeplinkRoomSide;
// 1018214: using guessed type _DWORD crc_table[2048];
// 101A6E4: using guessed type int HomeScreen::sm_openDeepLinkPage;
// 11EE750: using guessed type __int64 HomeScreen::sm_pDeeplinkDataName;
// 11EE870: using guessed type __int64 HomeScreen::sm_pDeeplinkWebviewTitle;
// 11EEAA0: using guessed type int HomeScreen::sm_openDeeplinkEnterDeviceLinkCode;
// 11EEAC0: using guessed type int HomeScreen::sm_openDeeplinkOpenURLType;
// 11EEB48: using guessed type char HomeScreen::sm_openDeeplinkLineLogin;
// 11F08E8: using guessed type __int64 HomeScreen::sm_pOpenDeeplinkPendingFriendAddToken;
// 11F2CC8: using guessed type __int64 HomeScreen::sm_pStartReplayId;
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F3680: using guessed type __int64 HomeScreen::sm_pOpenDeeplinkPendingJoinClanId;
// 11F6420: using guessed type char HomeScreen::sm_openDeeplinkRoomFriendly;
// 11F68C0: using guessed type char HomeScreen::sm_openDeeplinkSCID;
// 11F6940: using guessed type int HomeScreen::sm_openDeeplinkSCIDPayload;
// 11F7020: using guessed type __int64 HomeScreen::sm_pOpenDeeplinkOpenURL;
// 11F71A0: using guessed type char HomeScreen::sm_deeplinkOpenedInternally;
// 11F7348: using guessed type __int64 HomeScreen::sm_pOpenDeeplinkPendingJoinClanToken;
// 11F7DB8: using guessed type int HomeScreen::sm_openDeeplinkOpenURLNewsTabType;
// 11F8188: using guessed type __int64 HomeScreen::sm_pStartBrawlTvId;
// 11F81F8: using guessed type __int64 HomeScreen::sm_pOpenDeeplinkRoomFriendlyLocation;
// 11FBBB0: using guessed type __int64 HomeScreen::sm_pOpenDeeplinkSupportCreatorCode;
// 11FBDB0: using guessed type __int64 HomeScreen::sm_pOpenDeeplinkJoinOrCreateRoom;
// 11FD7C8: using guessed type __int64 HomeScreen::sm_pDeeplinkURL;
// 11FF8D0: using guessed type int HomeScreen::sm_startBrawlType;
// 12025C0: using guessed type __int64 str_12025C0;
// 120AC30: using guessed type void *HomeScreen::sm_pOpenDeeplinkPendingFriendAddId;

//----- (000000000070A0EC) ----------------------------------------------------
__int64 *DeeplinkManager::getDeepLinkScheme()
{
  __int64 *result; // x0

  if ( (LogicVersion::isChinaVersion() & 1) != 0 )
  {
    result = &qword_11F31B0;
    if ( dword_11F31AC >= 8 )
      return qword_11F31B0;
  }
  else
  {
    result = &qword_11F8238;
    if ( dword_11F8234 >= 8 )
      return qword_11F8238;
  }
  return result;
}
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F31AC: using guessed type int dword_11F31AC;
// 11F31B0: using guessed type __int64 qword_11F31B0;
// 11F8234: using guessed type int dword_11F8234;
// 11F8238: using guessed type __int64 qword_11F8238;

//----- (0000000000738FA4) ----------------------------------------------------
__int64 __fastcall DeeplinkManager::handleURL(DeeplinkManager *a1, char *a2, char a3)
{
  __int64 v6; // x0
  __int64 *v7; // x1
  __int64 *v8; // x1
  String *v9; // x0
  __int64 *v10; // x1
  __int64 *v11; // x1
  __int64 *v12; // x1
  __int64 *v13; // x1
  __int64 *v14; // x1
  String v16; // [xsp+8h] [xbp-328h] BYREF
  _DWORD v17[4]; // [xsp+18h] [xbp-318h] BYREF
  _DWORD v18[4]; // [xsp+28h] [xbp-308h] BYREF
  _DWORD v19[4]; // [xsp+38h] [xbp-2F8h] BYREF
  String v20; // [xsp+48h] [xbp-2E8h] BYREF
  _DWORD v21[4]; // [xsp+58h] [xbp-2D8h] BYREF
  String v22; // [xsp+68h] [xbp-2C8h] BYREF
  _DWORD v23[4]; // [xsp+78h] [xbp-2B8h] BYREF
  _DWORD v24[4]; // [xsp+88h] [xbp-2A8h] BYREF
  _DWORD v25[4]; // [xsp+98h] [xbp-298h] BYREF
  _DWORD v26[4]; // [xsp+A8h] [xbp-288h] BYREF
  String v27; // [xsp+B8h] [xbp-278h] BYREF
  _DWORD v28[4]; // [xsp+C8h] [xbp-268h] BYREF
  _DWORD v29[4]; // [xsp+D8h] [xbp-258h] BYREF
  _DWORD v30[4]; // [xsp+E8h] [xbp-248h] BYREF
  _DWORD v31[4]; // [xsp+F8h] [xbp-238h] BYREF
  _DWORD v32[4]; // [xsp+108h] [xbp-228h] BYREF
  _DWORD v33[4]; // [xsp+118h] [xbp-218h] BYREF
  String v34; // [xsp+128h] [xbp-208h] BYREF
  _DWORD v35[4]; // [xsp+138h] [xbp-1F8h] BYREF
  _DWORD v36[4]; // [xsp+148h] [xbp-1E8h] BYREF
  _DWORD v37[4]; // [xsp+158h] [xbp-1D8h] BYREF
  _DWORD v38[4]; // [xsp+168h] [xbp-1C8h] BYREF
  _DWORD v39[4]; // [xsp+178h] [xbp-1B8h] BYREF
  String v40; // [xsp+188h] [xbp-1A8h] BYREF
  _DWORD v41[4]; // [xsp+198h] [xbp-198h] BYREF
  _DWORD v42[4]; // [xsp+1A8h] [xbp-188h] BYREF
  _DWORD v43[4]; // [xsp+1B8h] [xbp-178h] BYREF
  String v44; // [xsp+1C8h] [xbp-168h] BYREF
  _DWORD v45[4]; // [xsp+1D8h] [xbp-158h] BYREF
  _DWORD v46[4]; // [xsp+1E8h] [xbp-148h] BYREF
  int v47[4]; // [xsp+1F8h] [xbp-138h] BYREF
  _DWORD v48[4]; // [xsp+208h] [xbp-128h] BYREF
  String v49; // [xsp+218h] [xbp-118h] BYREF
  String v50; // [xsp+228h] [xbp-108h] BYREF
  _QWORD v51[2]; // [xsp+238h] [xbp-F8h] BYREF
  int v52[4]; // [xsp+248h] [xbp-E8h] BYREF
  int v53[4]; // [xsp+258h] [xbp-D8h] BYREF
  int v54[4]; // [xsp+268h] [xbp-C8h] BYREF
  int v55[4]; // [xsp+278h] [xbp-B8h] BYREF
  _DWORD v56[4]; // [xsp+288h] [xbp-A8h] BYREF
  _DWORD v57[4]; // [xsp+298h] [xbp-98h] BYREF
  _DWORD v58[4]; // [xsp+2A8h] [xbp-88h] BYREF
  _DWORD v59[4]; // [xsp+2B8h] [xbp-78h] BYREF
  _DWORD v60[4]; // [xsp+2C8h] [xbp-68h] BYREF
  _DWORD v61[4]; // [xsp+2D8h] [xbp-58h] BYREF
  _DWORD v62[4]; // [xsp+2E8h] [xbp-48h] BYREF
  __int64 v63; // [xsp+2F8h] [xbp-38h]

  v63 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  DeeplinkManager::modifyToUrl(a2, v55);
  extractLinkFromSchemes(v55, v54);
  if ( v54[0] )
    DeeplinkManager::handleDeeplink(v6, v54, a3 & 1);
  if ( ReferralURL::isReferralURL(v55) )
  {
    String::String(v53);
    String::String(v52);
    String::String(v51);
    String::String(&v50);
    UrlBuilder::getUrlComponents(v55, v53, v52, v51, &v50.m_length);
    String::String(v48, "url");
    UrlBuilder::getUrlAttribute(a2, v48, &v49);
    String::~String(v48);
    if ( DeeplinkManager::isDeeplinkURL(&v50) )
      DeeplinkManager::handleURL(a1, &v50, a3 & 1);
    if ( v49.m_length )
    {
      UrlBuilder::urlDecode(&v49, v47);
      String::operator=(&v49.m_length, v47);
      String::~String(v47);
      DeeplinkManager::handleURL(a1, &v49, a3 & 1);
LABEL_60:
      String::~String(&v49);
      String::~String(&v50);
      String::~String(v51);
      String::~String(v52);
      String::~String(v53);
      goto LABEL_61;
    }
    if ( String::startsWith(v51, "invite/gameroom") )
    {
      String::String(v45, "tag");
      UrlBuilder::getUrlAttribute(v55, v45, v46);
      String::~String(v45);
      if ( (LogicVersion::isChinaVersion() & 1) != 0 )
      {
        v7 = &qword_11F31B0;
        if ( dword_11F31AC >= 8 )
          v7 = qword_11F31B0;
      }
      else
      {
        v7 = &qword_11F8238;
        if ( dword_11F8234 >= 8 )
          v7 = qword_11F8238;
      }
      String::String(&v44, v7);
      String::String(v57, "://");
      String::operator+=(&v44.m_length, v57);
      String::~String(v57);
      String::operator+=(&v44.m_length, &DeeplinkManager::DEEP_LINK_ROOM_JOIN);
      String::String(v43, "?tag=");
      String::operator+=(&v44.m_length, v43);
      String::~String(v43);
      String::operator+=(&v44.m_length, v46);
      DeeplinkManager::handleURL(a1, &v44, a3 & 1);
      String::~String(&v44);
      v9 = v46;
    }
    else if ( String::startsWith(v51, "join/gameroom") )
    {
      String::String(v41, "roomname");
      UrlBuilder::getUrlAttribute(v55, v41, v42);
      String::~String(v41);
      if ( (LogicVersion::isChinaVersion() & 1) != 0 )
      {
        v8 = &qword_11F31B0;
        if ( dword_11F31AC >= 8 )
          v8 = qword_11F31B0;
      }
      else
      {
        v8 = &qword_11F8238;
        if ( dword_11F8234 >= 8 )
          v8 = qword_11F8238;
      }
      String::String(&v40, v8);
      String::String(v59, "://");
      String::operator+=(&v40.m_length, v59);
      String::~String(v59);
      String::operator+=(&v40.m_length, DeeplinkManager::DEEP_LINK_ROOM_CREATE_AND_JOIN);
      String::String(v39, "?tag=");
      String::operator+=(&v40.m_length, v39);
      String::~String(v39);
      String::operator+=(&v40.m_length, v42);
      DeeplinkManager::handleURL(a1, &v40, a3 & 1);
      String::~String(&v40);
      v9 = v42;
    }
    else if ( String::startsWith(v51, "invite/band") )
    {
      String::String(v37, "tag");
      UrlBuilder::getUrlAttribute(v55, v37, v38);
      String::~String(v37);
      String::String(v35, "token");
      UrlBuilder::getUrlAttribute(v55, v35, v36);
      String::~String(v35);
      if ( (LogicVersion::isChinaVersion() & 1) != 0 )
      {
        v10 = &qword_11F31B0;
        if ( dword_11F31AC >= 8 )
          v10 = qword_11F31B0;
      }
      else
      {
        v10 = &qword_11F8238;
        if ( dword_11F8234 >= 8 )
          v10 = qword_11F8238;
      }
      String::String(&v34, v10);
      String::String(v61, "://");
      String::operator+=(&v34.m_length, v61);
      String::~String(v61);
      String::operator+=(&v34.m_length, &DeeplinkManager::DEEP_LINK_CLAN_JOIN);
      String::String(v33, "?tag=");
      String::operator+=(&v34.m_length, v33);
      String::~String(v33);
      String::operator+=(&v34.m_length, v38);
      String::String(v32, "&token=");
      String::operator+=(&v34.m_length, v32);
      String::~String(v32);
      String::operator+=(&v34.m_length, v36);
      DeeplinkManager::handleURL(a1, &v34, a3 & 1);
      String::~String(&v34);
      String::~String(v36);
      v9 = v38;
    }
    else if ( String::startsWith(v51, "invite/friend") )
    {
      String::String(v30, "tag");
      UrlBuilder::getUrlAttribute(v55, v30, v31);
      String::~String(v30);
      String::String(v28, "token");
      UrlBuilder::getUrlAttribute(v55, v28, v29);
      String::~String(v28);
      if ( (LogicVersion::isChinaVersion() & 1) != 0 )
      {
        v11 = &qword_11F31B0;
        if ( dword_11F31AC >= 8 )
          v11 = qword_11F31B0;
      }
      else
      {
        v11 = &qword_11F8238;
        if ( dword_11F8234 >= 8 )
          v11 = qword_11F8238;
      }
      String::String(&v27, v11);
      String::String(v62, "://");
      String::operator+=(&v27.m_length, v62);
      String::~String(v62);
      String::operator+=(&v27.m_length, &DeeplinkManager::DEEP_LINK_ADD_FRIEND);
      String::String(v26, "?tag=");
      String::operator+=(&v27.m_length, v26);
      String::~String(v26);
      String::operator+=(&v27.m_length, v31);
      String::String(v25, "&token=");
      String::operator+=(&v27.m_length, v25);
      String::~String(v25);
      String::operator+=(&v27.m_length, v29);
      DeeplinkManager::handleURL(a1, &v27, a3 & 1);
      String::~String(&v27);
      String::~String(v29);
      v9 = v31;
    }
    else if ( String::startsWith(v51, "supportcreator") )
    {
      String::String(v23, "code");
      UrlBuilder::getUrlAttribute(v55, v23, v24);
      String::~String(v23);
      if ( (LogicVersion::isChinaVersion() & 1) != 0 )
      {
        v12 = &qword_11F31B0;
        if ( dword_11F31AC >= 8 )
          v12 = qword_11F31B0;
      }
      else
      {
        v12 = &qword_11F8238;
        if ( dword_11F8234 >= 8 )
          v12 = qword_11F8238;
      }
      String::String(&v22, v12);
      String::String(v60, "://");
      String::operator+=(&v22.m_length, v60);
      String::~String(v60);
      String::operator+=(&v22.m_length, DeeplinkManager::DEEP_LINK_SUPPORT_CREATOR);
      String::String(v21, "?code=");
      String::operator+=(&v22.m_length, v21);
      String::~String(v21);
      String::operator+=(&v22.m_length, v24);
      DeeplinkManager::handleURL(a1, &v22, a3 & 1);
      String::~String(&v22);
      v9 = v24;
    }
    else if ( String::startsWith(&v50, "supercell_id") )
    {
      if ( (LogicVersion::isChinaVersion() & 1) != 0 )
      {
        v13 = &qword_11F31B0;
        if ( dword_11F31AC >= 8 )
          v13 = qword_11F31B0;
      }
      else
      {
        v13 = &qword_11F8238;
        if ( dword_11F8234 >= 8 )
          v13 = qword_11F8238;
      }
      String::String(&v20, v13);
      String::String(v58, "://");
      String::operator+=(&v20.m_length, v58);
      String::~String(v58);
      String::operator+=(&v20.m_length, &DeeplinkManager::DEEP_LINK_SCID);
      String::String(v18, "p");
      UrlBuilder::getUrlAttribute(v55, v18, v19);
      String::~String(v18);
      if ( v19[0] )
      {
        String::String(v17, "?p=");
        String::operator+=(&v20.m_length, v17);
        String::~String(v17);
        String::operator+=(&v20.m_length, v19);
      }
      DeeplinkManager::handleURL(a1, &v20, a3 & 1);
      String::~String(v19);
      v9 = &v20;
    }
    else
    {
      if ( !String::startsWith(&v50, "openselfhelp") )
        goto LABEL_60;
      if ( (LogicVersion::isChinaVersion() & 1) != 0 )
      {
        v14 = &qword_11F31B0;
        if ( dword_11F31AC >= 8 )
          v14 = qword_11F31B0;
      }
      else
      {
        v14 = &qword_11F8238;
        if ( dword_11F8234 >= 8 )
          v14 = qword_11F8238;
      }
      String::String(&v16, v14);
      String::String(v56, "://");
      String::operator+=(&v16.m_length, v56);
      String::~String(v56);
      String::operator+=(&v16.m_length, DeeplinkManager::DEEP_LINK_OPEN_SELFHELP);
      DeeplinkManager::handleURL(a1, &v16, a3 & 1);
      v9 = &v16;
    }
    String::~String(v9);
    goto LABEL_60;
  }
LABEL_61:
  String::~String(v54);
  String::~String(v55);
  return 0;
}
// 738FFC: variable 'v6' is possibly undefined
// 11F2F20: using guessed type _DWORD DeeplinkManager::DEEP_LINK_ROOM_JOIN;
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F31AC: using guessed type int dword_11F31AC;
// 11F31B0: using guessed type __int64 qword_11F31B0;
// 11F37D8: using guessed type _DWORD DeeplinkManager::DEEP_LINK_SUPPORT_CREATOR[4];
// 11F37F0: using guessed type _DWORD DeeplinkManager::DEEP_LINK_ROOM_CREATE_AND_JOIN[4];
// 11F7C58: using guessed type _DWORD DeeplinkManager::DEEP_LINK_OPEN_SELFHELP[4];
// 11F7D88: using guessed type _DWORD DeeplinkManager::DEEP_LINK_ADD_FRIEND;
// 11F81C8: using guessed type _DWORD DeeplinkManager::DEEP_LINK_CLAN_JOIN;
// 11F8234: using guessed type int dword_11F8234;
// 11F8238: using guessed type __int64 qword_11F8238;
// 120A798: using guessed type _DWORD DeeplinkManager::DEEP_LINK_SCID;

//----- (00000000007F2490) ----------------------------------------------------
__int64 DeeplinkManager::isHandlingTencentDeeplinks()
{
  return LogicVersion::isChinaVersion() & (g_androidAppStore == 34);
}
// DEA54C: using guessed type int g_androidAppStore;

//----- (00000000008B9170) ----------------------------------------------------
bool __fastcall DeeplinkManager::isDeeplinkURL(__int64 a1)
{
  bool v2; // w20
  bool v3; // w19
  _QWORD v5[2]; // [xsp+8h] [xbp-68h] BYREF
  _QWORD v6[2]; // [xsp+18h] [xbp-58h] BYREF
  _QWORD v7[2]; // [xsp+28h] [xbp-48h] BYREF
  _QWORD v8[3]; // [xsp+38h] [xbp-38h] BYREF

  v8[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( (LogicVersion::isChinaVersion() & 1) != 0
    && g_androidAppStore == 34
    && (operator+(&DeeplinkManager::DEEP_LINK_URL_SCHEME_TENCENT, ":", v8),
        v2 = String::startsWith(a1, v8),
        String::~String(v8),
        v2) )
  {
    return 1;
  }
  else
  {
    operator+(&DEEP_LINK_URL_SCHEME_ED, ":", v7);
    if ( String::startsWith(a1, v7) )
    {
      v3 = 1;
    }
    else
    {
      operator+(&DEEP_LINK_URL_SCHEME, ":", v6);
      if ( String::startsWith(a1, v6) )
      {
        v3 = 1;
      }
      else
      {
        operator+(&DEEP_LINK_URL_SCHEME_CN, ":", v5);
        v3 = String::startsWith(a1, v5);
        String::~String(v5);
      }
      String::~String(v6);
    }
    String::~String(v7);
  }
  return v3;
}
// DEA54C: using guessed type int g_androidAppStore;

//----- (00000000008BAF08) ----------------------------------------------------
__int64 __fastcall DeeplinkManager::isDeeplinkToCategory(char *a1, __int64 a2)
{
  char v4[16]; // [xsp+8h] [xbp-28h] BYREF
  __int64 v5; // [xsp+18h] [xbp-18h]

  v5 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  extractLinkFromSchemes(a1, v4);
  LOBYTE(a2) = String::startsWith(v4, a2);
  String::~String(v4);
  return a2 & 1;
}

//----- (00000000008C2008) ----------------------------------------------------
__int64 DeeplinkManager::getInstance()
{
  __int64 result; // x0

  result = DeeplinkManager::sm_pInstance;
  if ( !DeeplinkManager::sm_pInstance )
  {
    result = ___Znwm(1u);
    DeeplinkManager::sm_pInstance = result;
  }
  return result;
}
// 11F6E10: using guessed type __int64 DeeplinkManager::sm_pInstance;

//----- (000000000090FEA0) ----------------------------------------------------
void DeeplinkManager::constructInstance()
{
  if ( !DeeplinkManager::sm_pInstance )
    DeeplinkManager::sm_pInstance = ___Znwm(1u);
}
// 11F6E10: using guessed type __int64 DeeplinkManager::sm_pInstance;
