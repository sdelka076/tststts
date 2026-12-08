//
// Group: StarPointMigrationPopup
// Total functions: 6
//

//----- (00000000001C3E2C) ----------------------------------------------------
void __fastcall StarPointMigrationPopup::customButtonTapped(__int64 a1)
{
  __int64 Instance; // x20
  __int64 v3; // x0
  int v4; // w1
  __int64 v5; // x19
  __int64 v6; // x0
  __int64 HomeScreen; // x0
  __int64 HomePage; // x0

  (*(*a1 + 392LL))(a1);
  if ( !*(a1 + 368) )
  {
    Instance = HomeMode::getInstance();
    v3 = ___Znwm(0x28u);
    v4 = *(a1 + 364);
    v5 = v3;
    LogicViewInboxNotificationCommand::LogicViewInboxNotificationCommand(v3, v4, 14);
    HomeMode::addCommand(Instance, v5);
  }
  v6 = HomeMode::getInstance();
  HomeScreen = HomeMode::getHomeScreen(v6);
  HomePage = HomeScreen::getHomePage(HomeScreen);
  HomePage::refreshScore(HomePage, 1);
}

//----- (00000000002DC6B0) ----------------------------------------------------
__int64 StarPointMigrationPopup::getPopupType()
{
  return 72;
}

//----- (00000000003FCB78) ----------------------------------------------------
__int64 __fastcall StarPointMigrationPopup::backButtonPressed(__int64 a1)
{
  return (*(*a1 + 600LL))(a1, 0, 0);
}

//----- (000000000042A588) ----------------------------------------------------
void __fastcall StarPointMigrationPopup::~StarPointMigrationPopup(void *a1)
{
  GenericPopup::~GenericPopup(a1);
  ___ZdlPv(a1);
}

//----- (0000000000594050) ----------------------------------------------------
__int64 StarPointMigrationPopup::allowClosingFromModalTapping()
{
  return 0;
}

//----- (00000000005D1098) ----------------------------------------------------
// Alternative name is '_ZN23StarPointMigrationPopupC1EP30StarPointMigrationNotification'
void __fastcall StarPointMigrationPopup::StarPointMigrationPopup(__int64 a1, __int64 a2)
{
  __int64 MovieClip; // x0
  __int64 v5; // x0
  __int64 v6; // x21
  __int64 TextFieldByName; // x22
  char *v8; // x0
  void *String; // x0
  __int64 v10; // x0
  __int64 v11; // x22
  void *v12; // x0
  __int64 v13; // x0
  __int64 v14; // x22
  void *v15; // x23
  __int64 v16; // x0
  __int64 v17; // x0
  int v18; // [xsp+0h] [xbp-C0h]
  _QWORD v19[2]; // [xsp+8h] [xbp-B8h] BYREF
  _BYTE v20[16]; // [xsp+18h] [xbp-A8h] BYREF
  _BYTE v21[16]; // [xsp+28h] [xbp-98h] BYREF
  _BYTE v22[16]; // [xsp+38h] [xbp-88h] BYREF
  _BYTE v23[16]; // [xsp+48h] [xbp-78h] BYREF
  _BYTE v24[16]; // [xsp+58h] [xbp-68h] BYREF
  _BYTE v25[16]; // [xsp+68h] [xbp-58h] BYREF
  _BYTE v26[16]; // [xsp+78h] [xbp-48h] BYREF
  __int64 v27; // [xsp+88h] [xbp-38h]

  v27 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v26, "popup_legendary_trophies");
  String::String(v25, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5659);
  String::String(v24, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5659);
  String::String(v23, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5659);
  GenericPopup::GenericPopup(a1, v26, 0, 0, v25, v24, v23);
  String::~String(v23);
  String::~String(v24);
  String::~String(v25);
  String::~String(v26);
  *a1 = off_D37750;
  *(a1 + 96) = &off_D379C0;
  *(a1 + 364) = *(a2 + 8);
  *(a1 + 368) = *(a2 + 12);
  MovieClip = GUIContainer::getMovieClip(a1);
  DropGUIContainer::putLocalizedTIDsToTextFields(MovieClip);
  v5 = GUIContainer::getMovieClip(a1);
  *(MovieClip::getMovieClipByName(v5, "button_close") + 8) = 0;
  String::String(v22, "button_ok");
  v6 = GenericPopup::addButton(a1, v22, 1);
  String::~String(v22);
  TextFieldByName = MovieClip::getTextFieldByName(*(v6 + 96), "txt");
  if ( *(a1 + 368) )
    v8 = "TID_BUTTON_OK";
  else
    v8 = "TID_BUTTON_CLAIM";
  String = StringTable::getString(v8);
  TextField::setText(TextFieldByName, String);
  v10 = GUIContainer::getMovieClip(a1);
  v11 = MovieClip::getTextFieldByName(v10, "title_txt");
  v12 = StringTable::getString("TID_LEG_TRO_MIG_POPUP_TITLE");
  TextField::setText(v11, v12);
  v13 = GUIContainer::getMovieClip(a1);
  v14 = MovieClip::getTextFieldByName(v13, "txt");
  v15 = StringTable::getString("TID_LEG_TRO_MIG_INFO");
  String::String(v20, "<AMOUNT>");
  String::format(v19, "%i", v18);
  String::replace(v15, v20, v19, v21);
  TextField::setText(v14, v21);
  String::~String(v21);
  String::~String(v19);
  String::~String(v20);
  v16 = GUIContainer::getMovieClip(a1);
  v17 = MovieClip::getTextFieldByName(v16, "txt");
  MovieClipHelper::scaleMultilineText(v17);
}
// 5D126C: variable 'v18' is possibly undefined
// D37750: using guessed type void (__fastcall *off_D37750[2])(StarPointMigrationPopup *__hidden this);
// D379C0: using guessed type __int64 (__fastcall *off_D379C0)(GUIContainer *__hidden this);
