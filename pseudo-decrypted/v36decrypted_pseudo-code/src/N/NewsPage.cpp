//
// Group: NewsPage
// Total functions: 24
//

//----- (000000000019A610) ----------------------------------------------------
// Alternative name is '_ZN8NewsPageD1Ev'
double __fastcall NewsPage::~NewsPage(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0
  void *v5; // x0
  __int64 v6; // x20
  __int64 v7; // x8
  __int64 v8; // x22
  void *v9; // x0
  __int64 v10; // x0

  v2 = *(a1 + 440);
  *a1 = off_D669B0;
  *(a1 + 96) = &off_D66C20;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = *(a1 + 368);
  *(a1 + 440) = 0;
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  v4 = *(a1 + 416);
  *(a1 + 368) = 0;
  if ( v4 )
    (*(*v4 + 8LL))(v4);
  v5 = *(a1 + 448);
  *(a1 + 416) = 0;
  if ( v5 )
    ___ZdlPv(v5);
  v6 = *(a1 + 376);
  *(a1 + 448) = 0;
  if ( v6 )
  {
    v7 = *(v6 + 12);
    if ( v7 < 1 )
      goto LABEL_23;
    do
    {
      v8 = v7 - 1;
      v9 = *(*v6 + 8 * v7 - 8);
      if ( v9 )
      {
        ___ZdlPv(v9);
        v6 = *(a1 + 376);
      }
      v7 = v8;
    }
    while ( v8 > 0 );
    if ( v6 )
    {
LABEL_23:
      if ( *v6 )
        ___ZdaPv(*v6);
      ___ZdlPv(v6);
    }
    *(a1 + 376) = 0;
  }
  *(a1 + 404) = 0;
  *(a1 + 408) = 0;
  *(a1 + 416) = 0;
  *(a1 + 368) = 0;
  *(a1 + 376) = 0;
  v10 = String::operator=(a1 + 384, &str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7634);
  *(a1 + 400) = 0;
  *(a1 + 405) = 0;
  *(a1 + 424) = 0u;
  *(a1 + 440) = 0u;
  *(a1 + 456) = -1;
  String::~String(v10);
  return GenericPopup::~GenericPopup(a1);
}
// D669B0: using guessed type void (__fastcall *off_D669B0[2])(NewsPage *__hidden this);
// D66C20: using guessed type __int64 (__fastcall *off_D66C20)(GUIContainer *__hidden this);

//----- (0000000000223A5C) ----------------------------------------------------
__int64 NewsPage::isFadeInEnabled()
{
  return 0;
}

//----- (0000000000260588) ----------------------------------------------------
void __fastcall NewsPage::openCustomizableLandingPage(__int64 a1)
{
  int v1; // w8
  _DWORD *v2; // x19
  __int64 v3; // x8
  __int64 v4; // x9
  __int64 v5; // x19
  int *v6; // x21
  int v7; // w20
  __int64 Instance; // x0
  unsigned int v9; // w1
  __int64 v10; // x21
  char *DefaultPageFileName; // x0
  int v12; // w1
  __int64 v13; // x9
  __int64 v14; // x8
  _DWORD **v15; // x9
  int v16; // [xsp+0h] [xbp-70h]
  _DWORD v17[4]; // [xsp+8h] [xbp-68h] BYREF
  _QWORD v18[2]; // [xsp+18h] [xbp-58h] BYREF
  _QWORD v19[2]; // [xsp+28h] [xbp-48h] BYREF
  _QWORD v20[3]; // [xsp+38h] [xbp-38h] BYREF

  v20[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !*(a1 + 384) )
  {
    v3 = *(a1 + 376);
    if ( !v3 || (v4 = *(a1 + 408), (v4 & 0x80000000) != 0) || v4 >= *(v3 + 12) )
    {
      v5 = *(a1 + 368);
    }
    else
    {
      v5 = *(a1 + 368);
      v6 = *(*v3 + 8 * v4);
      if ( v6 )
      {
        v7 = *v6;
        if ( *v6 >= 3 )
        {
          String::format(v20, "No LaserBoxManager site for news tab type %d. Fallback to default news site", v16);
          Debugger::warning();
          String::~String(v20);
          v7 = 0;
        }
        Instance = LaserBoxManager::getInstance();
        v9 = *v6;
        v10 = Instance;
        if ( v9 >= 3 )
        {
          String::format(v19, "No LaserBoxManager site for news tab type %d. Fallback to default news site", v16);
          Debugger::warning();
          String::~String(v19);
          v9 = 0;
        }
        DefaultPageFileName = LaserBoxManager::getDefaultPageFileName(v10, v9);
        String::String(v17, DefaultPageFileName);
        GameWebView::goToPage(v5, v7, v17);
        String::~String(v17);
        return;
      }
    }
    GameWebView::goToLandingPage(v5);
    return;
  }
  v1 = *(a1 + 400);
  v2 = (a1 + 384);
  if ( v1 == 3 )
  {
    GameWebView::goToUrlOnSite(*(a1 + 368), 0, v2);
  }
  else
  {
    if ( v1 == 1 )
      v12 = 1;
    else
      v12 = 2 * (v1 == 2);
    if ( !v12 )
      goto LABEL_26;
    v13 = *(a1 + 376);
    if ( !v13 )
      goto LABEL_27;
    v14 = *(v13 + 12);
    if ( v14 < 1 )
      goto LABEL_27;
    v15 = *v13;
    while ( **v15 != v12 )
    {
      --v14;
      ++v15;
      if ( !v14 )
        goto LABEL_27;
    }
    if ( *v15 )
    {
LABEL_26:
      GameWebView::goToPage(*(a1 + 368), v12, v2);
    }
    else
    {
LABEL_27:
      String::format(v18, "Tab of type %d not available for custom page", v16);
      Debugger::warning();
      String::~String(v18);
    }
  }
  String::operator=(v2, &str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7634);
}
// 26061C: variable 'v16' is possibly undefined

//----- (000000000026C0F8) ----------------------------------------------------
_DWORD *__fastcall NewsPage::getNewsTabByType(__int64 a1, int a2)
{
  __int64 *v2; // x9
  __int64 v3; // x8
  __int64 v4; // x9
  __int64 v5; // x10
  _DWORD *result; // x0

  v2 = *(a1 + 376);
  if ( !v2 )
    return 0;
  v3 = *(v2 + 3);
  if ( v3 < 1 )
    return 0;
  v4 = *v2;
  v5 = 0;
  while ( 1 )
  {
    result = *(v4 + 8 * v5);
    if ( *result == a2 )
      break;
    if ( ++v5 >= v3 )
      return 0;
  }
  return result;
}

//----- (0000000000393C24) ----------------------------------------------------
void __fastcall NewsPage::refreshJWT(__int64 a1)
{
  __int64 v1; // x0

  v1 = *(a1 + 368);
  if ( v1 )
    GameWebView::handleSendJWTParam(v1);
}

//----- (0000000000405D84) ----------------------------------------------------
void __fastcall NewsPage::updateMaintenanceMode(__int64 a1)
{
  __int64 v2; // x0
  int v3; // w20
  char v4; // w22
  unsigned __int64 v5; // x20
  unsigned __int64 NativeTime; // x0
  int v7; // w8
  __int64 v8; // x10
  __int64 v9; // x9
  _BYTE v10[16]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v11; // [xsp+18h] [xbp-28h]

  v11 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *(a1 + 448) )
  {
    v2 = *(a1 + 416);
    if ( v2 && SelectableButtonList::getButtonCount(v2) >= 1 )
    {
      v3 = 0;
      do
      {
        v4 = ~GameWebView::isQuestionPopupOpenInMaintenance(*(a1 + 368));
        *(SelectableButtonList::getButton(*(a1 + 416), v3++) + 64) = v4 & 1;
      }
      while ( v3 < SelectableButtonList::getButtonCount(*(a1 + 416)) );
    }
    if ( *(a1 + 424) )
    {
      v5 = *(*(a1 + 448) + 8LL);
      NativeTime = xTimer::getNativeTime();
      v7 = (fmaxf(*(*(a1 + 448) + 4LL) + (xTimer::getPassedTimeMs(v5, NativeTime) * -0.001), 0.0) + 0.5);
      *(*(a1 + 424) + 8LL) = v7 > 0;
      v8 = *(a1 + 432);
      if ( v8 )
        *(v8 + 8) = v7 > 0;
      v9 = *(a1 + 440);
      if ( v9 )
        *(v9 + 8) = v7 < 1;
      if ( v7 < 1 )
      {
        *(a1 + 456) = -1;
      }
      else if ( *(a1 + 456) != v7 )
      {
        *(a1 + 456) = v7;
        TimeUtil::getTimeStringMinimal(300 * (v7 / 0x12Cu) + 300, 0, v10);
        TextField::setText(*(a1 + 424), v10);
        String::~String(v10);
      }
    }
  }
}

//----- (000000000042046C) ----------------------------------------------------
__int64 __fastcall NewsPage::getCurrentNewsTab(__int64 a1)
{
  __int64 v1; // x8
  __int64 v2; // x9

  v1 = *(a1 + 376);
  if ( !v1 )
    return 0;
  v2 = *(a1 + 408);
  if ( (v2 & 0x80000000) != 0 || v2 >= *(v1 + 12) )
    return 0;
  else
    return *(*v1 + 8 * v2);
}

//----- (000000000056C2F4) ----------------------------------------------------
__int64 __fastcall NewsPage::getNewsTabOrderIndex(__int64 a1, int a2)
{
  __int64 *v2; // x9
  __int64 v3; // x8
  __int64 v4; // x9
  __int64 result; // x0

  v2 = *(a1 + 376);
  if ( !v2 )
    return 0xFFFFFFFFLL;
  v3 = *(v2 + 3);
  if ( v3 < 1 )
    return 0xFFFFFFFFLL;
  v4 = *v2;
  result = 0;
  while ( **(v4 + 8 * result) != a2 )
  {
    if ( ++result >= v3 )
      return 0xFFFFFFFFLL;
  }
  return result;
}

//----- (00000000005F3AE8) ----------------------------------------------------
void __fastcall NewsPage::navigateToCustomPage(__int64 a1, __int64 a2, int a3)
{
  int v5; // w8
  __int64 *v6; // x10
  int v7; // w8
  __int64 v8; // x9
  __int64 v9; // x10
  __int64 v10; // x11
  unsigned int v11; // w1

  String::operator=(a1 + 384, a2);
  v5 = *(a1 + 405);
  *(a1 + 400) = a3;
  if ( v5 )
  {
    NewsPage::openCustomizableLandingPage(a1);
  }
  else
  {
    if ( *(a1 + 384) )
    {
      v6 = *(a1 + 376);
      v7 = 2 * (a3 == 2);
      if ( a3 == 1 )
        v7 = 1;
      if ( v6 && (v8 = *(v6 + 3), v8 >= 1) )
      {
        v9 = *v6;
        v10 = 0;
        while ( **(v9 + 8 * v10) != v7 )
        {
          if ( v8 == ++v10 )
            goto LABEL_11;
        }
        v11 = v10 & ~(v10 >> 31);
      }
      else
      {
LABEL_11:
        v11 = 0;
      }
      SelectableButtonList::selectButtonIndex(*(a1 + 416), v11);
    }
    NewsPage::updateSelectedTab(a1, 1);
  }
}

//----- (0000000000606084) ----------------------------------------------------
void __fastcall NewsPage::refreshMaintenanceInfo(__int64 a1, _DWORD *a2)
{
  _DWORD *v3; // x0
  __int64 Instance; // x0

  v3 = *(a1 + 448);
  if ( v3 )
  {
    if ( a2 )
    {
      if ( *v3 == *a2 )
      {
        ___ZdlPv(v3);
        *(a1 + 448) = a2;
      }
      else
      {
        Debugger::warning();
        Instance = GameMain::getInstance();
        (*(*Instance + 24LL))(Instance);
      }
    }
    else
    {
      Debugger::warning();
    }
  }
  else
  {
    Debugger::warning();
    if ( a2 )
      ___ZdlPv(a2);
  }
}

//----- (0000000000614D10) ----------------------------------------------------
void __fastcall NewsPage::~NewsPage(void *a1)
{
  NewsPage::~NewsPage(a1);
  ___ZdlPv(a1);
}

//----- (0000000000617D98) ----------------------------------------------------
void __fastcall NewsPage::forceOpenCustomizableLandingPageAndTab(__int64 a1)
{
  int v2; // w8
  __int64 *v3; // x10
  int v4; // w8
  __int64 v5; // x9
  __int64 v6; // x10
  __int64 v7; // x11
  unsigned int v8; // w1

  if ( *(a1 + 405) )
  {
    NewsPage::openCustomizableLandingPage(a1);
  }
  else
  {
    if ( *(a1 + 384) )
    {
      v2 = *(a1 + 400);
      v3 = *(a1 + 376);
      if ( v2 == 1 )
        v4 = 1;
      else
        v4 = 2 * (v2 == 2);
      if ( v3 && (v5 = *(v3 + 3), v5 >= 1) )
      {
        v6 = *v3;
        v7 = 0;
        while ( **(v6 + 8 * v7) != v4 )
        {
          if ( v5 == ++v7 )
            goto LABEL_12;
        }
        v8 = v7 & ~(v7 >> 31);
      }
      else
      {
LABEL_12:
        v8 = 0;
      }
      SelectableButtonList::selectButtonIndex(*(a1 + 416), v8);
    }
    NewsPage::updateSelectedTab(a1, 1);
  }
}

//----- (000000000064031C) ----------------------------------------------------
__int64 __fastcall NewsPage::fadeOut(__int64 a1)
{
  if ( !*(a1 + 448) )
    return PopupBase::fadeOut(a1);
  return a1;
}

//----- (0000000000659D04) ----------------------------------------------------
__int64 __fastcall NewsPage::create(int *a1, _DWORD *a2, int a3)
{
  char v6; // w23
  int v7; // w8
  bool hasContentForCommunityTab; // w0
  bool v9; // w22
  int v10; // w8
  __int64 v11; // x22

  v6 = a3 == 3 && *a2 != 0;
  if ( a1 )
  {
    v7 = *a1;
    if ( (*a1 | 4) == 7 )
    {
      hasContentForCommunityTab = LaserBoxManager::hasContentForCommunityTab();
      v7 = *a1;
      v9 = hasContentForCommunityTab;
    }
    else
    {
      v9 = 0;
    }
    if ( (v7 | 1) == 7 )
    {
      v10 = !LaserBoxManager::hasContentForEsportsTab();
      if ( v9 )
        goto LABEL_12;
      goto LABEL_11;
    }
    LOBYTE(v10) = 1;
    if ( !v9 )
LABEL_11:
      v6 |= v10;
  }
  else
  {
    LaserBoxManager::getInstance();
    if ( (LaserBoxManager::isCommunityTabEnabled() & 1) == 0 )
    {
      LaserBoxManager::getInstance();
      v10 = LaserBoxManager::isEsportsTabEnabled() ^ 1;
      goto LABEL_11;
    }
  }
LABEL_12:
  v11 = ___Znwm(0x1D0u);
  NewsPage::NewsPage(v11, v6 & 1, a1, a2, a3);
  return v11;
}

//----- (000000000067FE44) ----------------------------------------------------
// Alternative name is '_ZN8NewsPageC1EbP19MaintenanceModeInfoRK6Stringi'
_QWORD *__fastcall NewsPage::NewsPage(__int64 a1, char a2, __int64 a3, __int64 a4, int a5)
{
  unsigned __int64 StatusReg; // x26
  const char *v6; // x8
  const char *v7; // x10
  char v9; // w25
  char *v10; // x1
  __int64 v14; // x0
  __int64 Instance; // x0
  float v16; // s1
  float v17; // s9
  float v18; // s13
  float v19; // s11
  __int64 MovieClip; // x20
  __int64 v21; // x0
  float v22; // s8
  __int64 v23; // x0
  long double Height; // q0
  __int64 v25; // x0
  float32x4_t *TextFieldByName; // x27
  float Width; // s8
  float v28; // s0
  float v29; // s0
  float v30; // s8
  float v31; // s0
  __int64 v32; // x0
  float32x4_t *MovieClipByName; // x21
  long double v34; // q0
  float v35; // s14
  long double v36; // q0
  float v37; // s15
  float v38; // s8
  float v39; // s9
  float v40; // s10
  float v41; // s0
  float v42; // s0
  float v43; // s10
  float v44; // s0
  long double v45; // q0
  float v46; // s10
  long double v47; // q0
  float v48; // s8
  float v49; // s0
  __int64 v50; // x0
  __int64 v51; // x21
  float v52; // s0
  __int64 v53; // x21
  __int64 BackButtonSound; // x0
  __int64 v55; // x21
  float v56; // s0
  __int64 v57; // x21
  _QWORD *v58; // x22
  __int64 v59; // x0
  char isCommunityTabEnabled; // w0
  _DWORD *v61; // x8
  __int64 v62; // x23
  __int64 v63; // x0
  int v64; // w24
  __int64 v65; // x21
  int v66; // w25
  __int64 v67; // x0
  unsigned __int64 v68; // x0
  __int64 *v69; // x8
  __int64 v70; // x9
  unsigned __int64 v71; // x22
  __int64 v72; // x11
  int v73; // w9
  _QWORD *v74; // x10
  __int64 v75; // x9
  bool v76; // cc
  __int64 v77; // x10
  _OWORD *v78; // x14
  __int64 *v79; // x13
  __int128 *v80; // x8
  __int64 v81; // x15
  __int128 v82; // q0
  __int128 v83; // q1
  __int64 v84; // t1
  __int64 *v85; // x8
  char isEsportsTabEnabled; // w0
  _DWORD *v87; // x8
  __int64 v88; // x23
  __int64 v89; // x0
  int v90; // w24
  __int64 v91; // x21
  int v92; // w25
  __int64 v93; // x0
  unsigned __int64 v94; // x0
  __int64 *v95; // x8
  __int64 v96; // x9
  unsigned __int64 v97; // x22
  __int64 v98; // x11
  int v99; // w9
  _QWORD *v100; // x10
  __int64 v101; // x9
  __int64 v102; // x10
  _OWORD *v103; // x14
  __int64 *v104; // x13
  __int128 *v105; // x8
  __int64 v106; // x15
  __int128 v107; // q0
  __int128 v108; // q1
  __int64 v109; // t1
  __int64 *v110; // x8
  __int64 v111; // x21
  unsigned __int64 v112; // x21
  int *v113; // x8
  unsigned __int64 v114; // x21
  unsigned __int64 v115; // x21
  unsigned __int64 v116; // x21
  unsigned __int64 v117; // x20
  __int64 v118; // x25
  __int64 v119; // x28
  unsigned __int64 v120; // x21
  float v121; // s8
  __int64 v122; // x8
  __int64 i; // x25
  __int64 v124; // x0
  char *v125; // x1
  __int64 v126; // x0
  __int64 v127; // x26
  void *TabButtonText; // x0
  float v129; // s0
  __int64 v130; // x26
  __int64 v131; // x26
  float v132; // s0
  float v133; // s0
  float v134; // s0
  __int64 v135; // x0
  void *v136; // x0
  __int64 v137; // x0
  __int64 *v138; // x10
  __int64 v139; // x8
  __int64 v140; // x10
  __int64 v141; // x9
  int v142; // w12
  int v143; // w11
  __int64 v144; // x13
  unsigned int v145; // w1
  __int64 v146; // x21
  char *v147; // x0
  void *String; // x0
  __int64 v149; // x0
  __int64 v150; // x0
  __int64 v151; // x21
  void *v152; // x22
  __int64 v153; // x0
  __int64 v154; // x21
  void *v155; // x0
  __int64 *v156; // x22
  __int64 v157; // x21
  __int64 v158; // x0
  _QWORD *v159; // x8
  unsigned int v160; // w20
  __int64 v161; // x0
  unsigned __int64 v163; // x21
  __int64 v164; // x0
  __int64 ChildByName; // x21
  __int64 v166; // x0
  __int64 v167; // x0
  __int64 v168; // x22
  float v169; // s8
  float v170; // s0
  int v171; // [xsp+0h] [xbp-1D0h]
  _BYTE v172[16]; // [xsp+18h] [xbp-1B8h] BYREF
  _BYTE v173[16]; // [xsp+28h] [xbp-1A8h] BYREF
  char v174[16]; // [xsp+38h] [xbp-198h] BYREF
  _QWORD v175[2]; // [xsp+48h] [xbp-188h] BYREF
  _QWORD v176[2]; // [xsp+58h] [xbp-178h] BYREF
  _BYTE v177[16]; // [xsp+68h] [xbp-168h] BYREF
  _BYTE v178[16]; // [xsp+78h] [xbp-158h] BYREF
  _BYTE v179[16]; // [xsp+88h] [xbp-148h] BYREF
  _BYTE v180[16]; // [xsp+98h] [xbp-138h] BYREF
  _BYTE v181[16]; // [xsp+A8h] [xbp-128h] BYREF
  void *v182; // [xsp+B8h] [xbp-118h] BYREF
  unsigned __int64 v183; // [xsp+C0h] [xbp-110h]
  unsigned __int64 v184; // [xsp+C8h] [xbp-108h]
  long double v185; // [xsp+D0h] [xbp-100h] BYREF
  _BYTE v186[16]; // [xsp+E0h] [xbp-F0h] BYREF
  _BYTE v187[16]; // [xsp+F0h] [xbp-E0h] BYREF
  _BYTE v188[16]; // [xsp+100h] [xbp-D0h] BYREF
  _BYTE v189[16]; // [xsp+110h] [xbp-C0h] BYREF
  _QWORD v190[4]; // [xsp+120h] [xbp-B0h] BYREF

  StatusReg = _ReadStatusReg(TPIDR_EL0);
  v6 = "popup_maintenance_tabs";
  if ( (a2 & 1) != 0 )
    v6 = "popup_maintenance";
  v7 = "popup_news_tabs";
  if ( (a2 & 1) != 0 )
    v7 = "popup_news";
  v9 = a2 & 1;
  if ( a3 )
    v10 = v6;
  else
    v10 = v7;
  v190[2] = *(StatusReg + 40);
  String::String(v189, v10);
  String::String(v188, &str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7634);
  String::String(v187, &str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7634);
  String::String(v186, &str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7634);
  GenericPopup::GenericPopup(a1, v189, 0, 0, v188, v187, v186);
  String::~String(v186);
  String::~String(v187);
  String::~String(v188);
  String::~String(v189);
  *a1 = off_D669B0;
  *(a1 + 96) = &off_D66C20;
  String::String((a1 + 384));
  *(a1 + 404) = 0;
  *(a1 + 408) = 0;
  *(a1 + 416) = 0;
  *(a1 + 368) = 0;
  *(a1 + 376) = 0;
  v14 = String::operator=(a1 + 384, &str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7634);
  *(a1 + 400) = 0;
  *(a1 + 424) = 0;
  *(a1 + 432) = 0;
  *(a1 + 440) = 0;
  *(a1 + 448) = a3;
  *(a1 + 456) = -1;
  *(a1 + 405) = v9;
  String::operator=(v14, a4);
  *(a1 + 400) = a5;
  Instance = LaserBoxManager::getInstance();
  LaserBoxManager::setMaintenance(Instance, *(a1 + 448) != 0);
  v16 = *(Stage::sm_pInstance + 324);
  if ( v16 == 0.0 )
    v16 = 0.1;
  v17 = (*(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v16));
  v18 = (*(Stage::sm_pInstance + 484) - ((*(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60)) / v16));
  v19 = v17 / 576.0;
  MovieClip = GUIContainer::getMovieClip(a1);
  v21 = GUIContainer::getMovieClip(a1);
  v22 = DisplayObject::getY(v21);
  v23 = GUIContainer::getMovieClip(a1);
  Height = DisplayObject::getHeight(v23);
  DisplayObject::setY(MovieClip, v22 + ((v17 - (*&Height * (v17 / 576.0))) * 0.5));
  v25 = GUIContainer::getMovieClip(a1);
  TextFieldByName = MovieClip::getTextFieldByName(v25, "scroll_area");
  Rect::Rect(&v185);
  TextField::getTextFieldBounds(TextFieldByName, &v185);
  Width = Rect::getWidth(&v185);
  v28 = Rect::getHeight(&v185);
  TextField::setBounds(TextFieldByName, 0.0, 0.0, Width, v28);
  v29 = DisplayObject::getX(TextFieldByName);
  v30 = *&v185 + v29;
  v31 = DisplayObject::getY(TextFieldByName);
  DisplayObject::setXY(TextFieldByName, v30, *(&v185 + 1) + v31);
  v32 = GUIContainer::getMovieClip(a1);
  MovieClipByName = MovieClip::getMovieClipByName(v32, "bg");
  v34 = DisplayObject::getHeight(MovieClipByName);
  v35 = *&v34 - (*(TextFieldByName->n128_u64[0] + 96))(TextFieldByName);
  v36 = DisplayObject::getWidth(MovieClipByName);
  v37 = *&v36 - (*(TextFieldByName->n128_u64[0] + 88))(TextFieldByName);
  v38 = COERCE_FLOAT(COERCE_UNSIGNED_INT128(DisplayObject::getWidth(MovieClipByName)));
  v39 = COERCE_FLOAT(COERCE_UNSIGNED_INT128(DisplayObject::getHeight(MovieClipByName)));
  v40 = (*(TextFieldByName->n128_u64[0] + 88))(TextFieldByName) * v19;
  v41 = (*(TextFieldByName->n128_u64[0] + 96))(TextFieldByName);
  DisplayObject::setSize(TextFieldByName, v40, v41 * v19);
  v42 = DisplayObject::getX(TextFieldByName);
  DisplayObject::setX(TextFieldByName, v42 * v19);
  v43 = v37 + (*(TextFieldByName->n128_u64[0] + 88))(TextFieldByName);
  v44 = (*(TextFieldByName->n128_u64[0] + 96))(TextFieldByName);
  DisplayObject::setSize(MovieClipByName, v43, v35 + v44);
  v45 = DisplayObject::getWidth(MovieClipByName);
  v46 = *&v45 - v38;
  v47 = DisplayObject::getHeight(MovieClipByName);
  v48 = *&v47 - v39;
  v49 = DisplayObject::getY(MovieClipByName);
  DisplayObject::setY(MovieClipByName, v49 + (v48 * 0.5));
  v50 = GUIContainer::getMovieClip(a1);
  DisplayObject::setX(v50, v18 * 0.5);
  PopupBase::addBackButton(a1);
  PopupBase::addCloseButton(a1);
  v51 = *(a1 + 192);
  if ( v51 )
  {
    v52 = DisplayObject::getX(*(a1 + 192));
    DisplayObject::setX(v51, v52 + (v46 * -0.5));
    v53 = *(a1 + 192);
    BackButtonSound = LogicDataTables::getBackButtonSound();
    GameButton::setClickSound(v53, BackButtonSound);
    *(*(a1 + 192) + 8LL) = 0;
  }
  v55 = *(a1 + 184);
  if ( v55 )
  {
    v56 = DisplayObject::getX(*(a1 + 184));
    DisplayObject::setX(v55, v56 + (v46 * 0.5));
    *(*(a1 + 184) + 8LL) = *(a1 + 448) == 0;
  }
  if ( !*(a1 + 405) )
  {
    v57 = ___Znwm(0x10u);
    *(v57 + 8) = 3;
    v58 = ___Znam(24);
    *v57 = v58;
    *(a1 + 376) = v57;
    v59 = ___Znwm(0x20u);
    *(v59 + 8) = 0;
    *(v59 + 16) = 0;
    *(v59 + 24) = 0;
    *(v59 + 28) = 0;
    *v59 = 0;
    *(v57 + 12) = 1;
    *v58 = v59;
    LaserBoxManager::getInstance();
    isCommunityTabEnabled = LaserBoxManager::isCommunityTabEnabled();
    v61 = *(a1 + 448);
    if ( v61 && (*v61 | 4) == 7 )
      isCommunityTabEnabled = LaserBoxManager::hasContentForCommunityTab();
    if ( (isCommunityTabEnabled & 1) == 0 )
    {
LABEL_41:
      LaserBoxManager::getInstance();
      isEsportsTabEnabled = LaserBoxManager::isEsportsTabEnabled();
      v87 = *(a1 + 448);
      if ( v87 && (*v87 | 1) == 7 )
        isEsportsTabEnabled = LaserBoxManager::hasContentForEsportsTab();
      if ( (isEsportsTabEnabled & 1) == 0 )
        goto LABEL_67;
      v88 = *(a1 + 376);
      v89 = ___Znwm(0x20u);
      *(v89 + 8) = 0;
      *(v89 + 16) = 0;
      *(v89 + 24) = 0;
      *(v89 + 28) = 0;
      *v89 = 2;
      v90 = *(v88 + 12);
      v91 = v89;
      if ( v90 != *(v88 + 8) || (2 * v90 ? (v92 = 2 * v90) : (v92 = 5), v90 >= v92) )
      {
LABEL_66:
        v110 = *v88;
        *(v88 + 12) = v90 + 1;
        v110[v90] = v91;
LABEL_67:
        v111 = ___Znwm(0x28u);
        SelectableButtonList::SelectableButtonList(v111);
        *(a1 + 416) = v111;
        goto LABEL_68;
      }
      if ( v92 >> 61 )
        v93 = -1;
      else
        v93 = 8LL * v92;
      v94 = ___Znam(v93);
      v95 = *v88;
      v96 = (v90 - 1);
      v97 = v94;
      if ( v90 < 1 )
      {
LABEL_63:
        if ( v95 )
        {
          ___ZdaPv(v95);
          v90 = *(v88 + 12);
        }
        *v88 = v97;
        *(v88 + 8) = v92;
        goto LABEL_66;
      }
      v98 = v96 + 1;
      if ( (v96 + 1) >= 4 )
      {
        v101 = 8 * v96 + 8;
        if ( v94 >= v95 + v101 || (v76 = v94 + v101 > v95, v99 = v90, v100 = v94, !v76) )
        {
          v102 = v98 & 0x1FFFFFFFCLL;
          v103 = (v94 + 16);
          v99 = v90 - (v98 & 0xFFFFFFFC);
          v104 = &v95[v102];
          v100 = (v94 + v102 * 8);
          v105 = (v95 + 2);
          v106 = v98 & 0x1FFFFFFFCLL;
          do
          {
            v107 = *(v105 - 1);
            v108 = *v105;
            v106 -= 4;
            v105 += 2;
            *(v103 - 1) = v107;
            *v103 = v108;
            v103 += 2;
          }
          while ( v106 );
          v95 = v104;
          if ( v98 == (v98 & 0x1FFFFFFFCLL) )
            goto LABEL_62;
        }
      }
      else
      {
        v99 = v90;
        v100 = v94;
      }
      do
      {
        v109 = *v95++;
        --v99;
        *v100++ = v109;
      }
      while ( v99 > 0 );
LABEL_62:
      v95 = *v88;
      goto LABEL_63;
    }
    v62 = *(a1 + 376);
    v63 = ___Znwm(0x20u);
    *(v63 + 8) = 0;
    *(v63 + 16) = 0;
    *(v63 + 24) = 0;
    *(v63 + 28) = 0;
    *v63 = 1;
    v64 = *(v62 + 12);
    v65 = v63;
    if ( v64 != *(v62 + 8) || (2 * v64 ? (v66 = 2 * v64) : (v66 = 5), v64 >= v66) )
    {
LABEL_40:
      v85 = *v62;
      *(v62 + 12) = v64 + 1;
      v85[v64] = v65;
      goto LABEL_41;
    }
    if ( v66 >> 61 )
      v67 = -1;
    else
      v67 = 8LL * v66;
    v68 = ___Znam(v67);
    v69 = *v62;
    v70 = (v64 - 1);
    v71 = v68;
    if ( v64 < 1 )
    {
LABEL_37:
      if ( v69 )
      {
        ___ZdaPv(v69);
        v64 = *(v62 + 12);
      }
      *v62 = v71;
      *(v62 + 8) = v66;
      goto LABEL_40;
    }
    v72 = v70 + 1;
    if ( (v70 + 1) >= 4 )
    {
      v75 = 8 * v70 + 8;
      if ( v68 >= v69 + v75 || (v76 = v68 + v75 > v69, v73 = v64, v74 = v68, !v76) )
      {
        v77 = v72 & 0x1FFFFFFFCLL;
        v78 = (v68 + 16);
        v73 = v64 - (v72 & 0xFFFFFFFC);
        v79 = &v69[v77];
        v74 = (v68 + v77 * 8);
        v80 = (v69 + 2);
        v81 = v72 & 0x1FFFFFFFCLL;
        do
        {
          v82 = *(v80 - 1);
          v83 = *v80;
          v81 -= 4;
          v80 += 2;
          *(v78 - 1) = v82;
          *v78 = v83;
          v78 += 2;
        }
        while ( v81 );
        v69 = v79;
        if ( v72 == (v72 & 0x1FFFFFFFCLL) )
          goto LABEL_36;
      }
    }
    else
    {
      v73 = v64;
      v74 = v68;
    }
    do
    {
      v84 = *v69++;
      --v73;
      *v74++ = v84;
    }
    while ( v73 > 0 );
LABEL_36:
    v69 = *v62;
    goto LABEL_37;
  }
LABEL_68:
  v183 = 0;
  v184 = 0;
  v182 = 0;
  String::String(v181, "tab");
  v112 = v183;
  if ( v183 >= v184 )
  {
    std::vector<String>::__push_back_slow_path<String>(&v182, v181);
  }
  else
  {
    String::String(v183, v181);
    v183 = v112 + 16;
  }
  String::~String(v181);
  if ( *(a1 + 448) && (v113 = *(a1 + 376)) != 0 && v113[3] >= 2 && **(*v113 + 8LL) == 2 )
  {
    String::String(v180, "tab_3");
    v114 = v183;
    if ( v183 >= v184 )
    {
      std::vector<String>::__push_back_slow_path<String>(&v182, v180);
    }
    else
    {
      String::String(v183, v180);
      v183 = v114 + 16;
    }
    String::~String(v180);
    String::String(v179, "tab_2");
    v163 = v183;
    if ( v183 >= v184 )
    {
      std::vector<String>::__push_back_slow_path<String>(&v182, v179);
    }
    else
    {
      String::String(v183, v179);
      v183 = v163 + 16;
    }
    String::~String(v179);
    v164 = GUIContainer::getMovieClip(a1);
    ChildByName = MovieClip::getChildByName(v164, "tab_2");
    v166 = GUIContainer::getMovieClip(a1);
    v167 = MovieClip::getChildByName(v166, "tab_3");
    if ( ChildByName )
    {
      v168 = v167;
      if ( v167 )
      {
        v169 = DisplayObject::getX(ChildByName);
        v170 = DisplayObject::getX(v168);
        DisplayObject::setX(ChildByName, v170);
        DisplayObject::setX(v168, v169);
      }
    }
  }
  else
  {
    String::String(v178, "tab_2");
    v115 = v183;
    if ( v183 >= v184 )
    {
      std::vector<String>::__push_back_slow_path<String>(&v182, v178);
    }
    else
    {
      String::String(v183, v178);
      v183 = v115 + 16;
    }
    String::~String(v178);
    String::String(v177, "tab_3");
    v116 = v183;
    if ( v183 >= v184 )
    {
      std::vector<String>::__push_back_slow_path<String>(&v182, v177);
    }
    else
    {
      String::String(v183, v177);
      v183 = v116 + 16;
    }
    String::~String(v177);
  }
  v117 = v182;
  v118 = v183;
  if ( v183 != v182 )
  {
    v119 = 0;
    v120 = 0;
    v121 = v46 * 0.5;
    v122 = *(a1 + 376);
    if ( v122 )
      goto LABEL_90;
LABEL_92:
    for ( i = 0; ; i = *(*v122 + 8 * v120) )
    {
      v124 = GUIContainer::getMovieClip(a1);
      MovieClip::setChildVisible(v124, v117 + v119, i != 0);
      if ( i )
      {
        v125 = *(v117 + v119 + 4) > 7 ? *(v117 + v119 + 8) : (v117 + v119 + 8);
        v126 = DropGUIContainer::addGameSelectableButton(a1, v125, 0, *(a1 + 416));
        if ( v126 )
        {
          v127 = v126;
          TabButtonText = NewsPage::NewsTab::getTabButtonText(i);
          GameSelectableButton::setText(v127, "txt", TabButtonText);
          v129 = DisplayObject::getX(v127);
          DisplayObject::setX(v127, v129 - v121);
        }
      }
      ++v120;
      v130 = GUIContainer::getMovieClip(a1);
      String::format(v176, "notification_tab_%d", v171);
      v131 = MovieClip::getMovieClipByName(v130, v176);
      String::~String(v176);
      if ( v131 )
      {
        v132 = DisplayObject::getX(v131);
        DisplayObject::setX(v131, v132 - v121);
        v133 = DisplayObject::getY(v131);
        DisplayObject::setY(v131, v133 * v19);
        if ( i )
        {
          *(i + 16) = v131;
          v134 = DisplayObject::getX(v131);
          v135 = *(i + 16);
          *(i + 24) = v134;
          MovieClip::gotoAndStop(v135, "green");
          *(*(i + 16) + 8LL) = 0;
          NewsPage::NewsTab::refreshNotification(i, 1);
        }
        else
        {
          *(v131 + 8) = 0;
        }
      }
      v117 = v182;
      v118 = v183;
      v119 += 16;
      if ( v120 >= (v183 - v182) >> 4 )
        break;
      v122 = *(a1 + 376);
      if ( !v122 )
        goto LABEL_92;
LABEL_90:
      if ( v120 >= *(v122 + 12) )
        goto LABEL_92;
    }
  }
  if ( v117 )
  {
    if ( v117 == v118 )
    {
      v136 = v117;
    }
    else
    {
      do
      {
        v118 -= 16;
        String::~String(v118);
      }
      while ( v117 != v118 );
      v136 = v182;
    }
    v183 = v117;
    ___ZdlPv(v136);
  }
  v137 = *(a1 + 416);
  if ( v137 )
  {
    v138 = *(a1 + 376);
    v139 = *(v138 + 3);
    if ( v139 >= 1 )
    {
      v140 = *v138;
      v141 = 0;
      v142 = -1;
      v143 = 0x80000000;
      while ( 1 )
      {
        v144 = *(v140 + 8 * v141);
        if ( *(v144 + 4) > 0 || *(v144 + 28) )
        {
          if ( v142 == -1 )
            goto LABEL_119;
          if ( *(v144 + 28) )
          {
            if ( v143 < 9999 )
              goto LABEL_119;
          }
          else if ( *(v144 + 8) > v143 )
          {
LABEL_119:
            if ( *(v144 + 28) )
              v143 = 9999;
            else
              v143 = *(v144 + 8);
            v142 = v141;
          }
        }
        if ( ++v141 >= v139 )
        {
          v145 = v142 & ~(v142 >> 31);
          goto LABEL_125;
        }
      }
    }
    v145 = 0;
LABEL_125:
    *(a1 + 408) = v145;
    SelectableButtonList::selectButtonIndex(v137, v145);
  }
  v146 = GUIContainer::getMovieClip(a1);
  if ( *(a1 + 448) )
    v147 = "TID_ERROR_POP_UP_SERVER_MAINTENANCE_TITLE";
  else
    v147 = "TID_NEWS_TITLE";
  String = StringTable::getString(v147);
  MovieClip::setText(v146, "title_txt", String);
  if ( *(a1 + 448) )
  {
    v149 = GUIContainer::getMovieClip(a1);
    v150 = MovieClip::getMovieClipByName(v149, "maintenance_timer");
    *(a1 + 432) = v150;
    if ( v150 )
    {
      v151 = v150;
      v152 = StringTable::getString("TID_ESTIMATED_MAINENANCE_TIME");
      String::String(v173, "<TIME>");
      String::String(v172, &str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7634);
      String::replace(v152, v173, v172, v174);
      String::trim(v174, v175);
      MovieClip::setText(v151, "eta_txt", v175);
      String::~String(v175);
      String::~String(v174);
      String::~String(v172);
      String::~String(v173);
      *(a1 + 424) = MovieClip::getTextFieldByName(*(a1 + 432), "timer_txt");
      v153 = DropGUIContainer::addGameButton(a1, "retry_button", 1);
      *(a1 + 440) = v153;
      if ( v153 )
      {
        v154 = v153;
        v155 = StringTable::getString("TID_ERROR_POP_UP_SERVER_MAINTENANCE_BUTTON");
        (*(*v154 + 368LL))(v154, v155, 1);
      }
    }
  }
  v156 = (a1 + 368);
  v157 = ___Znwm(0xC8u);
  GameWebView::GameWebView(v157, TextFieldByName);
  *(a1 + 368) = v157;
  v158 = GUIContainer::getMovieClip(a1);
  Sprite::addChild(v158, *(a1 + 368));
  v159 = *(a1 + 376);
  if ( v159 )
  {
    v160 = **(*v159 + 8LL * *(a1 + 408));
    if ( v160 < 3 )
      goto LABEL_137;
    String::format(v190, "No LaserBoxManager site for news tab type %d. Fallback to default news site", v171);
    Debugger::warning();
    String::~String(v190);
  }
  v160 = 0;
LABEL_137:
  v161 = LaserBoxManager::getInstance();
  LaserBoxManager::setSiteSeen(v161, v160);
  if ( (GameWebView::isVisible(*v156) & 1) == 0 )
    GameWebView::show(*v156);
  NewsPage::updateWebPageFirstQuery(a1);
  return Rect::~Rect(&v185);
}
// 680804: variable 'v171' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 429E70: using guessed type _QWORD NewsPage::updateWebPageFirstQuery(NewsPage *__hidden this);
// BA260C: using guessed type int ZN3GUI15UI_ASSET_HEIGHTE;
// D669B0: using guessed type void (__fastcall *off_D669B0[2])(NewsPage *__hidden this);
// D66C20: using guessed type __int64 (__fastcall *off_D66C20)(GUIContainer *__hidden this);
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (000000000068C9B8) ----------------------------------------------------
__int64 __fastcall NewsPage::forceSetAllCurrentTabPagesSeen(__int64 a1)
{
  _QWORD *v1; // x8
  unsigned int v2; // w19
  __int64 Instance; // x0
  int v5; // [xsp+0h] [xbp-30h]
  _QWORD v6[3]; // [xsp+8h] [xbp-28h] BYREF

  v6[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v1 = *(a1 + 376);
  if ( !v1 )
    goto LABEL_4;
  v2 = **(*v1 + 8LL * *(a1 + 408));
  if ( v2 >= 3 )
  {
    String::format(v6, "No LaserBoxManager site for news tab type %d. Fallback to default news site", v5);
    Debugger::warning();
    String::~String(v6);
LABEL_4:
    v2 = 0;
  }
  Instance = LaserBoxManager::getInstance();
  return LaserBoxManager::setSiteSeen(Instance, v2);
}
// 68CA04: variable 'v5' is possibly undefined

//----- (000000000069C864) ----------------------------------------------------
void __fastcall NewsPage::updateSelectedTab(__int64 a1, char a2)
{
  __int64 v3; // x0
  int SelectedIndex; // w0
  __int64 v6; // x8
  _QWORD *v7; // x8
  unsigned int v8; // w20
  __int64 Instance; // x0
  int v10; // [xsp+0h] [xbp-40h]
  _QWORD v11[3]; // [xsp+8h] [xbp-38h] BYREF

  v11[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v3 = *(a1 + 416);
  if ( v3 )
  {
    if ( *(a1 + 376) )
    {
      SelectedIndex = SelectableButtonList::getSelectedIndex(v3);
      if ( (a2 & 1) != 0 || SelectedIndex != *(a1 + 408) )
      {
        v6 = *(a1 + 368);
        *(a1 + 408) = SelectedIndex;
        if ( v6 )
        {
          v7 = *(a1 + 376);
          if ( v7 )
          {
            v8 = **(*v7 + 8LL * SelectedIndex);
            if ( v8 < 3 )
            {
LABEL_10:
              Instance = LaserBoxManager::getInstance();
              LaserBoxManager::setSiteSeen(Instance, v8);
              NewsPage::openCustomizableLandingPage(a1);
              return;
            }
            String::format(v11, "No LaserBoxManager site for news tab type %d. Fallback to default news site", v10);
            Debugger::warning();
            String::~String(v11);
          }
          v8 = 0;
          goto LABEL_10;
        }
      }
    }
  }
}
// 69C8E8: variable 'v10' is possibly undefined

//----- (00000000006A97E4) ----------------------------------------------------
__int64 __fastcall NewsPage::init(__int64 *a1)
{
  if ( (GameWebView::isVisible(a1[46]) & 1) == 0 )
    GameWebView::show(a1[46]);
  return NewsPage::updateWebPageFirstQuery(a1);
}
// 429E70: using guessed type _QWORD NewsPage::updateWebPageFirstQuery(NewsPage *__hidden this);

//----- (000000000075AF54) ----------------------------------------------------
void __fastcall NewsPage::backButtonPressed(__int64 *a1)
{
  __int64 v2; // x0

  v2 = a1[46];
  if ( v2 && GameWebView::canGoBack(v2) )
    GameWebView::goBack(a1[46]);
  else
    (*(*a1 + 392))(a1);
}

//----- (00000000007BFD20) ----------------------------------------------------
__int64 __fastcall NewsPage::buttonClicked(
        __int64 *a1,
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
  __int64 result; // x0
  __int64 v42; // x2
  __int64 v43; // x3
  __int64 v44; // x4
  __int64 v45; // x5
  __int64 v46; // x6
  __int64 v47; // x7
  __int64 (__fastcall *v48)(__int64 *); // x1
  __int64 Instance; // x0

  result = GameWebView::isQuestionPopupOpenInMaintenance(a1[46]);
  if ( (result & 1) == 0 )
  {
    if ( a1[25] == a2 )
    {
      v48 = *(*a1 + 464);
    }
    else
    {
      if ( a1[24] != a2 )
      {
        if ( a1[55] != a2 )
          return GenericPopup::buttonClicked(
                   a1,
                   a2,
                   v42,
                   v43,
                   v44,
                   v45,
                   v46,
                   v47,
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
        Instance = GameMain::getInstance();
        return (*(*Instance + 24LL))(Instance);
      }
      v48 = *(*a1 + 456);
    }
    return v48(a1);
  }
  return result;
}
// 7BFD80: variable 'v42' is possibly undefined
// 7BFD80: variable 'v43' is possibly undefined
// 7BFD80: variable 'v44' is possibly undefined
// 7BFD80: variable 'v45' is possibly undefined
// 7BFD80: variable 'v46' is possibly undefined
// 7BFD80: variable 'v47' is possibly undefined

//----- (0000000000860A5C) ----------------------------------------------------
void __fastcall NewsPage::update(__int64 a1, long double a2)
{
  int v4; // w20
  bool isQuestionPopupOpenInMaintenance; // w0
  float v6; // s0
  __int64 Instance; // x0
  __int64 v8; // x8
  __int64 v9; // x20

  PopupBase::update(a1, *&a2);
  if ( !*(a1 + 405) )
  {
    v4 = *(a1 + 408);
    if ( v4 != SelectableButtonList::getSelectedIndex(*(a1 + 416)) )
      NewsPage::updateSelectedTab(a1, 0);
  }
  (*(**(a1 + 368) + 288LL))(*(a1 + 368), a2);
  isQuestionPopupOpenInMaintenance = GameWebView::isQuestionPopupOpenInMaintenance(*(a1 + 368));
  v6 = 0.2;
  if ( !isQuestionPopupOpenInMaintenance )
    v6 = 1.0;
  ColorTransform::setMulColor((*(a1 + 112) + 9LL), v6, v6, v6);
  if ( *(a1 + 192) )
    *(*(a1 + 192) + 8LL) = GameWebView::canGoBack(*(a1 + 368));
  NewsPage::updateMaintenanceMode(a1);
  NewsPage::updateWebPageFirstQuery(a1);
  if ( GUI::getInstance() )
  {
    Instance = GUI::getInstance();
    if ( GUI::getPopupByType(Instance, 51) )
      (*(*a1 + 392LL))(a1);
  }
  v8 = *(a1 + 376);
  if ( v8 && *(v8 + 12) >= 1 )
  {
    v9 = 0;
    do
    {
      NewsPage::NewsTab::refreshNotification(*(*v8 + 8 * v9), 0);
      v8 = *(a1 + 376);
      ++v9;
    }
    while ( v9 < *(v8 + 12) );
  }
}
// 429E70: using guessed type _QWORD NewsPage::updateWebPageFirstQuery(NewsPage *__hidden this);

//----- (000000000097B20C) ----------------------------------------------------
__int64 __fastcall NewsPage::getCustomOpenPageTab(int a1)
{
  if ( a1 == 1 )
    return 1;
  else
    return 2 * (a1 == 2);
}

//----- (00000000009E36C0) ----------------------------------------------------
__int64 NewsPage::showTopHUD()
{
  return 0;
}

//----- (0000000000A4E4E4) ----------------------------------------------------
__int64 NewsPage::getPopupType()
{
  return 42;
}
