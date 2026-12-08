//
// Group: DeviceLinkErrorScreen
// Total functions: 5
//

//----- (00000000002655C0) ----------------------------------------------------
void __fastcall DeviceLinkErrorScreen::poppedBack(__int64 a1)
{
  _DWORD *v2; // x0

  DeviceLinkSubScreen::poppedBack(a1);
  if ( (g_androidAppStore == 35 || g_androidAppStore == 2) && *(a1 + 244) )
  {
    v2 = *(a1 + 232);
    if ( v2 )
      CustomButton::setEnabled(v2, 1);
    CustomButton::setEnabled(*(a1 + 224), 1);
  }
}
// DEA54C: using guessed type int g_androidAppStore;

//----- (000000000061AB1C) ----------------------------------------------------
// Alternative name is '_ZN21DeviceLinkErrorScreenD1Ev'
double __fastcall DeviceLinkErrorScreen::~DeviceLinkErrorScreen(__int64 a1)
{
  *a1 = off_D68120;
  *(a1 + 224) = 0;
  *(a1 + 232) = 0;
  *(a1 + 96) = &off_D682C8;
  *(a1 + 237) = 0;
  return DeviceLinkSubScreen::~DeviceLinkSubScreen(a1);
}
// D68120: using guessed type void (__fastcall *off_D68120[2])(DeviceLinkErrorScreen *__hidden this);
// D682C8: using guessed type __int64 (__fastcall *off_D682C8)(GUIContainer *__hidden this);

//----- (00000000008638FC) ----------------------------------------------------
// Alternative name is '_ZN21DeviceLinkErrorScreenC1Eib'
void __fastcall DeviceLinkErrorScreen::DeviceLinkErrorScreen(__int64 a1, int a2, char a3)
{
  _BYTE *v6; // x22
  void *String; // x0
  __int64 v8; // x0
  __int64 v9; // x20
  void *v10; // x0
  __int64 v11; // x20
  char *v12; // x0
  __int64 v13; // x20
  void *v14; // x0
  __int64 v15; // x20
  void *v16; // x0
  __int64 v17; // x20
  void *v18; // x0
  __int64 v19; // x20
  void *v20; // x0
  void *v21; // x21
  _BYTE *v22; // x0
  __int64 v23; // x20
  void *v24; // x0
  __int64 MovieClip; // x20
  void *v26; // x0
  __int64 v27; // x20
  void *v28; // x0
  __int64 v29; // x20
  float v30; // s0
  __int64 v31; // x20
  void *v32; // x0
  __int64 v33; // x20
  void *v34; // x0
  __int64 v35; // x20
  void *v36; // x0
  __int64 v37; // x20
  void *v38; // x0
  __int64 v39; // x20
  void *v40; // x0
  void *v41; // x21
  __int64 v42; // x20
  void *v43; // x0
  __int64 v44; // x20
  void *v45; // x0
  void *v46; // x21
  __int64 v47; // x20
  void *v48; // x0
  __int64 v49; // x20
  void *v50; // x0
  void *v51; // x0
  __int64 TextFieldByName; // x0
  int v53; // [xsp+0h] [xbp-130h]
  _QWORD v54[2]; // [xsp+8h] [xbp-128h] BYREF
  _QWORD v55[2]; // [xsp+18h] [xbp-118h] BYREF
  _BYTE v56[16]; // [xsp+28h] [xbp-108h] BYREF
  _BYTE v57[16]; // [xsp+38h] [xbp-F8h] BYREF
  int v58[4]; // [xsp+48h] [xbp-E8h] BYREF
  _BYTE v59[16]; // [xsp+58h] [xbp-D8h] BYREF
  _BYTE v60[16]; // [xsp+68h] [xbp-C8h] BYREF
  int v61[4]; // [xsp+78h] [xbp-B8h] BYREF
  _BYTE v62[16]; // [xsp+88h] [xbp-A8h] BYREF
  _BYTE v63[16]; // [xsp+98h] [xbp-98h] BYREF
  _QWORD v64[2]; // [xsp+A8h] [xbp-88h] BYREF
  _BYTE v65[16]; // [xsp+B8h] [xbp-78h] BYREF
  _BYTE v66[16]; // [xsp+C8h] [xbp-68h] BYREF
  _BYTE v67[16]; // [xsp+D8h] [xbp-58h] BYREF
  __int64 v68; // [xsp+E8h] [xbp-48h]

  v68 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v67, "sc/ui.sc");
  String::String(v66, "link_device_generic");
  String::String(v65, "TID_LINK_NEW_DEVICE_TITLE");
  String::getFormatted("errorCode_%i", v64);
  DeviceLinkSubScreen::DeviceLinkSubScreen(a1, v67, v66, v65, a3 & 1, v64);
  String::~String(v64);
  String::~String(v65);
  String::~String(v66);
  String::~String(v67);
  *a1 = off_D68120;
  *(a1 + 232) = 0;
  *(a1 + 96) = &off_D682C8;
  *(a1 + 224) = 0;
  *(a1 + 237) = 0;
  v6 = DropGUIContainer::addGameButton(a1, "button", 1);
  *(a1 + 224) = v6;
  v6[8] = (a3 & 1) == 0;
  String = StringTable::getString("TID_BUTTON_OKAY");
  (*(*v6 + 368LL))(v6, String, 1);
  GameButton::scaleFirstTextIfNeeded(*(a1 + 224), 0, 0);
  v8 = DropGUIContainer::addGameButton(a1, "connect_button", 1);
  *(a1 + 232) = v8;
  *(v8 + 8) = 0;
  *(a1 + 240) = a2;
  switch ( a2 )
  {
    case 1:
      v9 = *(a1 + 112);
      v10 = StringTable::getString("TID_DEVICE_LINK_ERROR_ALREADY_BOUND_TO_ALL_PLATFORMS_TITLE");
      MovieClip::setText(v9, "title", v10);
      v11 = *(a1 + 112);
      v12 = "TID_DEVICE_LINK_ERROR_ALREADY_BOUND_TO_ALL_PLATFORMS";
      goto LABEL_22;
    case 2:
      v37 = *(a1 + 112);
      v38 = StringTable::getString("TID_DEVICE_LINK_ERROR_NOT_ATTACHED_TITLE");
      MovieClip::setText(v37, "title", v38);
      v11 = *(a1 + 112);
      v12 = "TID_DEVICE_LINK_ERROR_NOT_ATTACHED";
      goto LABEL_22;
    case 3:
      v39 = *(a1 + 112);
      v40 = StringTable::getString("TID_DEVICE_LINK_ERROR_TIMEOUT");
      MovieClip::setText(v39, "title", v40);
      LODWORD(v39) = *(LogicDataTables::getGlobals() + 312);
      v41 = StringTable::getString("TID_DEVICE_LINK_ERROR_TIMEOUT_TEXT");
      String::String(v62, "<time>");
      TimeUtil::getTimeString(v39, 0, 0, v61);
      String::replace(v41, v62, v61, v63);
      String::~String(v61);
      String::~String(v62);
      MovieClip::setText(*(a1 + 112), "text", v63);
      v22 = v63;
      goto LABEL_19;
    case 4:
      v19 = *(a1 + 112);
      v20 = StringTable::getString("TID_DEVICE_LINK_ERROR_INVALID_LINK_CODE");
      MovieClip::setText(v19, "title", v20);
      LODWORD(v19) = *(LogicDataTables::getGlobals() + 312);
      v21 = StringTable::getString("TID_DEVICE_LINK_ERROR_INVALID_LINK_CODE_TEXT");
      String::String(v59, "<time>");
      TimeUtil::getTimeString(v19, 0, 0, v58);
      String::replace(v21, v59, v58, v60);
      String::~String(v58);
      String::~String(v59);
      MovieClip::setText(*(a1 + 112), "text", v60);
      v22 = v60;
      goto LABEL_19;
    case 5:
      v17 = *(a1 + 112);
      v18 = StringTable::getString("TID_DEVICE_LINK_ERROR_OLD_DEVICE_NOT_ACTIVE");
      MovieClip::setText(v17, "title", v18);
      v11 = *(a1 + 112);
      v12 = "TID_DEVICE_LINK_ERROR_OLD_DEVICE_NOT_ACTIVE_TEXT";
      goto LABEL_22;
    case 6:
      *(v8 + 8) = 1;
      *(*(a1 + 224) + 8LL) = 0;
      if ( g_androidAppStore == 35 || g_androidAppStore == 2 )
      {
        if ( GoogleServiceManager::sm_pInstance )
        {
          if ( (GoogleServiceManager::canDoSpecialGooglePlayChinaDeviceLink(GoogleServiceManager::sm_pInstance) & 1) != 0 )
          {
            v23 = *(a1 + 224);
            v24 = StringTable::getString("TID_BUTTON_GENERATE_CODE");
            (*(*v23 + 368LL))(v23, v24, 1);
            GameButton::scaleFirstTextIfNeeded(*(a1 + 224), 0, 0);
            *(*(a1 + 224) + 8LL) = 1;
            *(a1 + 244) = 1;
            MovieClip = GUIContainer::getMovieClip(a1);
            v26 = StringTable::getString("TID_BUTTON_GENERATE_CODE_TITLE");
            MovieClip::setText(MovieClip, "generate_code_title", v26);
            v27 = GUIContainer::getMovieClip(a1);
            v28 = StringTable::getString("TID_BUTTON_GENERATE_CODE_TEXT");
            MovieClip::setText(v27, "generate_code_text", v28);
            v29 = *(a1 + 232);
            v30 = DisplayObject::getY(v29);
            DisplayObject::setY(v29, v30 + -250.0);
          }
        }
      }
      v31 = *(a1 + 112);
      v32 = StringTable::getString("TID_DEVICE_LINK_ERROR_GAME_CENTER");
      MovieClip::setText(v31, "title", v32);
      v11 = *(a1 + 112);
      v12 = "TID_DEVICE_LINK_ERROR_GAME_CENTER_TEXT";
      goto LABEL_22;
    case 7:
      v42 = *(a1 + 112);
      v43 = StringTable::getString("TID_DEVICE_LINK_WRONG_ACCOUNT_TITLE");
      MovieClip::setText(v42, "title", v43);
      v11 = *(a1 + 112);
      v12 = "TID_DEVICE_LINK_WRONG_ACCOUNT";
      goto LABEL_22;
    case 8:
      v44 = *(a1 + 112);
      v45 = StringTable::getString("TID_DEVICE_LINK_ERROR_CODE_CURRENT_VILLAGE_TOO_HIGH");
      MovieClip::setText(v44, "title", v45);
      LogicDataTables::getClientGlobals();
      v46 = StringTable::getString("TID_DEVICE_LINK_ERROR_CODE_CURRENT_VILLAGE_TOO_HIGH_TEXT");
      String::String(v56, "<level>");
      String::getFormatted("%i", v55);
      String::replace(v46, v56, v55, v57);
      String::~String(v55);
      String::~String(v56);
      MovieClip::setText(*(a1 + 112), "text", v57);
      v22 = v57;
LABEL_19:
      String::~String(v22);
      goto LABEL_23;
    case 9:
      v47 = *(a1 + 112);
      v48 = StringTable::getString("TID_DEVICE_LINK_ERROR_CODE_SAME_PLATFORM");
      MovieClip::setText(v47, "title", v48);
      v11 = *(a1 + 112);
      v12 = "TID_DEVICE_LINK_ERROR_CODE_SAME_PLATFORM_TEXT";
      goto LABEL_22;
    case 10:
      v49 = *(a1 + 112);
      v50 = StringTable::getString("TID_DEVICE_LINK_ERROR_CODE_SAME_PLATFORM");
      MovieClip::setText(v49, "title", v50);
      v11 = *(a1 + 112);
      v12 = "TID_LINK_SAME_PLATFORM_TENCENT";
      goto LABEL_22;
    case 100:
      v15 = *(a1 + 112);
      v16 = StringTable::getString("TID_DEVICE_LINK_ERROR_CODE_ERROR_0_TITLE");
      MovieClip::setText(v15, "title", v16);
      v11 = *(a1 + 112);
      v12 = "TID_DEVICE_LINK_ERROR_CODE_ERROR_0";
      goto LABEL_22;
    case 101:
      v33 = *(a1 + 112);
      v34 = StringTable::getString("TID_DEVICE_LINK_ERROR_CODE_ERROR_1_TITLE");
      MovieClip::setText(v33, "title", v34);
      v11 = *(a1 + 112);
      v12 = "TID_DEVICE_LINK_ERROR_CODE_ERROR_1";
      goto LABEL_22;
    case 102:
      v35 = *(a1 + 112);
      v36 = StringTable::getString("TID_DEVICE_LINK_ERROR_CODE_ERROR_2_TITLE");
      MovieClip::setText(v35, "title", v36);
      v11 = *(a1 + 112);
      v12 = "TID_DEVICE_LINK_ERROR_CODE_ERROR_2";
      goto LABEL_22;
    case 103:
      v13 = *(a1 + 112);
      v14 = StringTable::getString("TID_DEVICE_LINK_ERROR_CODE_SAME_PLATFORM");
      MovieClip::setText(v13, "title", v14);
      v11 = *(a1 + 112);
      v12 = "TID_DEVICE_LINK_ERROR_BOTH_HAVE_OPEN_ID";
LABEL_22:
      v51 = StringTable::getString(v12);
      MovieClip::setText(v11, "text", v51);
LABEL_23:
      TextFieldByName = MovieClip::getTextFieldByName(*(a1 + 112), "title");
      MovieClipHelper::setTextFieldBottomAligned(TextFieldByName);
      break;
    default:
      String::format(v54, "DeviceLinkErrorScreen invalid error code %d", v53);
      Debugger::warning();
      String::~String(v54);
      break;
  }
}
// 863FF4: variable 'v53' is possibly undefined
// 766BB8: using guessed type _QWORD GameButton::scaleFirstTextIfNeeded(GameButton *__hidden this, bool, bool);
// D68120: using guessed type void (__fastcall *off_D68120[2])(DeviceLinkErrorScreen *__hidden this);
// D682C8: using guessed type __int64 (__fastcall *off_D682C8)(GUIContainer *__hidden this);
// DEA54C: using guessed type int g_androidAppStore;
// 11F7100: using guessed type __int64 GoogleServiceManager::sm_pInstance;

//----- (0000000000944040) ----------------------------------------------------
void __fastcall DeviceLinkErrorScreen::~DeviceLinkErrorScreen(_QWORD *a1)
{
  *a1 = off_D68120;
  a1[28] = 0;
  a1[29] = 0;
  a1[12] = &off_D682C8;
  *(a1 + 237) = 0;
  DeviceLinkSubScreen::~DeviceLinkSubScreen(a1);
  ___ZdlPv(a1);
}
// D68120: using guessed type void (__fastcall *off_D68120[2])(DeviceLinkErrorScreen *__hidden this);
// D682C8: using guessed type __int64 (__fastcall *off_D682C8)(GUIContainer *__hidden this);

//----- (00000000009B849C) ----------------------------------------------------
__int64 DeviceLinkErrorScreen::getSubScreenType()
{
  return 9;
}
