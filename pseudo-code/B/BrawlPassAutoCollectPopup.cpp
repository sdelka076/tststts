//
// Group: BrawlPassAutoCollectPopup
// Total functions: 7
//

//----- (000000000042E574) ----------------------------------------------------
__int64 __fastcall BrawlPassAutoCollectPopup::customButtonTapped(__int64 a1)
{
  __int64 result; // x0
  __int64 Instance; // x20
  __int64 v4; // x0
  int v5; // w1
  __int64 v6; // x19

  result = (*(*a1 + 392LL))(a1);
  if ( !*(a1 + 368) )
  {
    Instance = HomeMode::getInstance();
    v4 = ___Znwm(0x28u);
    v5 = *(a1 + 364);
    v6 = v4;
    LogicViewInboxNotificationCommand::LogicViewInboxNotificationCommand(v4, v5, 18);
    return HomeMode::addCommand(Instance, v6);
  }
  return result;
}

//----- (00000000005D671C) ----------------------------------------------------
__int64 __fastcall BrawlPassAutoCollectPopup::onCloseButton(__int64 result)
{
  __int64 v1; // x19
  __int64 Instance; // x20
  __int64 v3; // x0
  int v4; // w1
  __int64 v5; // x19

  if ( !*(result + 368) )
  {
    v1 = result;
    Instance = HomeMode::getInstance();
    v3 = ___Znwm(0x28u);
    v4 = *(v1 + 364);
    v5 = v3;
    LogicViewInboxNotificationCommand::LogicViewInboxNotificationCommand(v3, v4, 18);
    return HomeMode::addCommand(Instance, v5);
  }
  return result;
}

//----- (00000000007BCB20) ----------------------------------------------------
// Alternative name is '_ZN25BrawlPassAutoCollectPopupC1EP38BrawlPassAutoCollectSeasonNotification'
void __fastcall BrawlPassAutoCollectPopup::BrawlPassAutoCollectPopup(__int64 a1, __int64 a2)
{
  __int64 PlayerData; // x0
  int v5; // w21
  __int64 MovieClip; // x0
  __int64 v7; // x0
  void *String; // x23
  __int64 v9; // x23
  void *v10; // x0
  __int64 v11; // x0
  __int64 TextFieldByName; // x20
  void *v13; // x23
  int v14; // [xsp+0h] [xbp-110h]
  int v15; // [xsp+0h] [xbp-110h]
  _QWORD v16[2]; // [xsp+8h] [xbp-108h] BYREF
  _BYTE v17[16]; // [xsp+18h] [xbp-F8h] BYREF
  _BYTE v18[16]; // [xsp+28h] [xbp-E8h] BYREF
  _BYTE v19[16]; // [xsp+38h] [xbp-D8h] BYREF
  _BYTE v20[16]; // [xsp+48h] [xbp-C8h] BYREF
  _QWORD v21[2]; // [xsp+58h] [xbp-B8h] BYREF
  _BYTE v22[16]; // [xsp+68h] [xbp-A8h] BYREF
  _BYTE v23[16]; // [xsp+78h] [xbp-98h] BYREF
  _BYTE v24[16]; // [xsp+88h] [xbp-88h] BYREF
  _BYTE v25[16]; // [xsp+98h] [xbp-78h] BYREF
  _BYTE v26[16]; // [xsp+A8h] [xbp-68h] BYREF
  _BYTE v27[16]; // [xsp+B8h] [xbp-58h] BYREF
  __int64 v28; // [xsp+C8h] [xbp-48h]

  v28 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v27, "popup_brawlpass_autocollect_noti");
  String::String(v26, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3460);
  String::String(v25, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3460);
  String::String(v24, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3460);
  GenericPopup::GenericPopup(a1, v27, 0, 1, v26, v25, v24);
  String::~String(v24);
  String::~String(v25);
  String::~String(v26);
  String::~String(v27);
  *a1 = off_D4FF20;
  *(a1 + 96) = &off_D50190;
  *(a1 + 364) = *(a2 + 8);
  *(a1 + 368) = *(a2 + 12);
  PlayerData = HomeMode::getPlayerData();
  v5 = *(LogicDailyData::getBrawlPassSeasonData(PlayerData, *(a2 + 48)) + 24);
  MovieClip = GUIContainer::getMovieClip(a1);
  MovieClip::setChildVisible(MovieClip, "icon_free", v5 == 0);
  v7 = GUIContainer::getMovieClip(a1);
  MovieClip::setChildVisible(v7, "icon_premium", v5);
  String = StringTable::getString("TID_BRAWL_PASS_AUTOCOLLECT_TITLE");
  String::String(v22, "<NUM>");
  String::format(v21, "%i", v14);
  String::replace(String, v22, v21, v23);
  GenericPopup::setTitle(a1, v23);
  String::~String(v23);
  String::~String(v21);
  String::~String(v22);
  String::String(v20, "button_ok");
  v9 = GenericPopup::addButton(a1, v20, 0);
  String::~String(v20);
  v10 = StringTable::getString("TID_QUALIFIED_GO");
  (*(*v9 + 368LL))(v9, v10, 1);
  String::String(v19, "button_close");
  GenericPopup::addButton(a1, v19, 1);
  String::~String(v19);
  v11 = GUIContainer::getMovieClip(a1);
  TextFieldByName = MovieClip::getTextFieldByName(v11, "txt");
  v13 = StringTable::getString("TID_BRAWL_PASS_AUTOCOLLECT");
  String::String(v17, "<NUM>");
  String::format(v16, "%i", v15);
  String::replace(v13, v17, v16, v18);
  TextField::setText(TextFieldByName, v18);
  String::~String(v18);
  String::~String(v16);
  String::~String(v17);
  MovieClipHelper::scaleMultilineText(TextFieldByName);
}
// 7BCC74: variable 'v14' is possibly undefined
// 7BCD6C: variable 'v15' is possibly undefined
// D4FF20: using guessed type void (__fastcall *off_D4FF20[2])(BrawlPassAutoCollectPopup *__hidden this);
// D50190: using guessed type __int64 (__fastcall *off_D50190)(GUIContainer *__hidden this);

//----- (00000000007FF968) ----------------------------------------------------
__int64 BrawlPassAutoCollectPopup::getPopupType()
{
  return 84;
}

//----- (000000000086227C) ----------------------------------------------------
void __fastcall BrawlPassAutoCollectPopup::~BrawlPassAutoCollectPopup(_BYTE *a1)
{
  *a1 = off_D4FF20;
  a1[368] = 0;
  *(a1 + 12) = &off_D50190;
  *(a1 + 91) = -1;
  GenericPopup::~GenericPopup(a1);
  ___ZdlPv(a1);
}
// D4FF20: using guessed type void (__fastcall *off_D4FF20[2])(BrawlPassAutoCollectPopup *__hidden this);
// D50190: using guessed type __int64 (__fastcall *off_D50190)(GUIContainer *__hidden this);

//----- (00000000008C1FD0) ----------------------------------------------------
// Alternative name is '_ZN25BrawlPassAutoCollectPopupD1Ev'
double __fastcall BrawlPassAutoCollectPopup::~BrawlPassAutoCollectPopup(__int64 a1)
{
  *a1 = off_D4FF20;
  *(a1 + 368) = 0;
  *(a1 + 96) = &off_D50190;
  *(a1 + 364) = -1;
  return GenericPopup::~GenericPopup(a1);
}
// D4FF20: using guessed type void (__fastcall *off_D4FF20[2])(BrawlPassAutoCollectPopup *__hidden this);
// D50190: using guessed type __int64 (__fastcall *off_D50190)(GUIContainer *__hidden this);

//----- (00000000009BD01C) ----------------------------------------------------
__int64 BrawlPassAutoCollectPopup::allowClosingFromModalTapping()
{
  return 0;
}
