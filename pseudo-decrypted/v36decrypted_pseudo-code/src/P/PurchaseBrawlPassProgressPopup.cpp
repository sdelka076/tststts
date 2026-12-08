//
// Group: PurchaseBrawlPassProgressPopup
// Total functions: 7
//

//----- (00000000001C51C8) ----------------------------------------------------
bool __fastcall PurchaseBrawlPassProgressPopup::shouldShowResource(__int64 a1, int a2)
{
  return a2 == 3;
}

//----- (000000000027ABB0) ----------------------------------------------------
void __fastcall PurchaseBrawlPassProgressPopup::setupBuyButton(__int64 a1, __int64 a2, int a3, unsigned int a4)
{
  __int64 v5; // x20
  __int64 v6; // x20
  _DWORD v7[4]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v8; // [xsp+18h] [xbp-28h]

  v8 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v5 = GenericPopup::addButton(a1, a2, a3);
  Shop::hidePriceElementChildren(*(v5 + 96));
  v6 = *(v5 + 96);
  String::String(v7, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4762);
  Shop::setGemPrice(v6, a4, v7);
  String::~String(v7);
}

//----- (00000000006E97BC) ----------------------------------------------------
void __fastcall PurchaseBrawlPassProgressPopup::customButtonTapped(int *a1, __int64 a2, int a3)
{
  __int64 Instance; // x0
  int canExecute; // w0
  int v6; // w20
  __int64 v7; // x19
  void *String; // x0
  __int64 v9; // x20
  __int64 v10; // x21
  void *v11; // x0
  int32x2_t v12; // d1
  int v13; // [xsp+0h] [xbp-40h]
  _QWORD v14[3]; // [xsp+8h] [xbp-38h] BYREF

  v14[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( a3 )
  {
    if ( a3 != 1 )
      return;
    goto LABEL_8;
  }
  Instance = HomeMode::getInstance();
  canExecute = LogicPurchaseBrawlPassProgressCommand::canExecute(*(Instance + 48), a1[91]);
  if ( !canExecute )
  {
    v9 = HomeMode::getInstance();
    v10 = ___Znwm(0x20u);
    LogicPurchaseBrawlPassProgressCommand::LogicPurchaseBrawlPassProgressCommand(v10, a1[91]);
    HomeMode::addCommand(v9, v10);
LABEL_8:
    (*(*a1 + 392LL))(a1);
    return;
  }
  v6 = canExecute;
  v7 = GUI::getInstance();
  if ( v6 == 2 )
  {
    String = StringTable::getString("TID_NOT_ENOUGH_GEMS_TITLE");
    GUI::showFloaterTextAtDefaultPos(v7, String, -1, 0.0);
  }
  else
  {
    String::format(v14, "TID_BRAWLPASS_PURCHASE_PROGRESS_ERROR_%i", v13);
    v11 = StringTable::getString(v14);
    GUI::showCenteredFloaterText(v7, v11, -1, 0.0, v12);
    String::~String(v14);
  }
}
// 6E98A8: variable 'v13' is possibly undefined
// 6E98C4: variable 'v12' is possibly undefined

//----- (000000000070DAAC) ----------------------------------------------------
void __fastcall PurchaseBrawlPassProgressPopup::PurchaseBrawlPassProgressPopup(__int64 a1)
{
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 PlayerData; // x0
  __int64 MovieClip; // x0
  __int64 TextFieldByName; // x22
  void *String; // x23
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 ConfData; // x22
  __int64 v11; // x23
  __int64 v12; // x23
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 v15; // x19
  void *v16; // x22
  int v17; // [xsp+0h] [xbp-120h]
  int v18; // [xsp+0h] [xbp-120h]
  _QWORD v19[2]; // [xsp+8h] [xbp-118h] BYREF
  _BYTE v20[16]; // [xsp+18h] [xbp-108h] BYREF
  _BYTE v21[16]; // [xsp+28h] [xbp-F8h] BYREF
  _BYTE v22[16]; // [xsp+38h] [xbp-E8h] BYREF
  _BYTE v23[16]; // [xsp+48h] [xbp-D8h] BYREF
  _QWORD v24[2]; // [xsp+58h] [xbp-C8h] BYREF
  _BYTE v25[16]; // [xsp+68h] [xbp-B8h] BYREF
  _BYTE v26[16]; // [xsp+78h] [xbp-A8h] BYREF
  _BYTE v27[16]; // [xsp+88h] [xbp-98h] BYREF
  _BYTE v28[16]; // [xsp+98h] [xbp-88h] BYREF
  _BYTE v29[16]; // [xsp+A8h] [xbp-78h] BYREF
  _BYTE v30[16]; // [xsp+B8h] [xbp-68h] BYREF
  _DWORD v31[4]; // [xsp+C8h] [xbp-58h] BYREF
  __int64 v32; // [xsp+D8h] [xbp-48h]

  v32 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v30, "brawlpass_purchase_progress_popup");
  String::String(v29, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4762);
  String::String(v28, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4762);
  String::String(v27, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4762);
  GenericPopup::GenericPopup(a1, v30, 0, 1, v29, v28, v27);
  String::~String(v27);
  String::~String(v28);
  String::~String(v29);
  String::~String(v30);
  *a1 = off_D4A220;
  *(a1 + 96) = &off_D4A490;
  *(a1 + 364) = 0;
  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  PlayerData = LogicClientHome::getPlayerData(Home);
  *(a1 + 364) = LogicDailyData::getCurrentBrawlPassSeason(PlayerData);
  MovieClip = GUIContainer::getMovieClip(a1);
  TextFieldByName = MovieClip::getTextFieldByName(MovieClip, "title_txt");
  String = StringTable::getString("TID_PURCHASE_BRAWL_PASS_PROGRESS_TITLE");
  String::String(v25, "<SEASON>");
  String::format(v24, "%i", v17);
  String::replace(String, v25, v24, v26);
  MovieClipHelper::setTextAndScaleIfNecessary(TextFieldByName, v26, 0, 0);
  String::~String(v26);
  String::~String(v24);
  String::~String(v25);
  v8 = HomeMode::getInstance();
  v9 = LogicHomeMode::getHome(*(v8 + 48));
  ConfData = LogicClientHome::getConfData(v9);
  String::String(v23, "close_button");
  GenericPopup::addButton(a1, v23, 1);
  String::~String(v23);
  String::String(v22, "buy_button");
  LODWORD(ConfData) = LogicConfData::getIntValue(ConfData, 41);
  v11 = GenericPopup::addButton(a1, v22, 0);
  Shop::hidePriceElementChildren(*(v11 + 96));
  v12 = *(v11 + 96);
  String::String(v31, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4762);
  Shop::setGemPrice(v12, ConfData, v31);
  String::~String(v31);
  String::~String(v22);
  v13 = HomeMode::getInstance();
  LogicPurchaseBrawlPassProgressCommand::getTokensToNextTier(*(v13 + 48), *(a1 + 364));
  v14 = GUIContainer::getMovieClip(a1);
  v15 = MovieClip::getTextFieldByName(v14, "info_txt");
  v16 = StringTable::getString("TID_PURCHASE_BRAWL_PASS_PROGRESS_INFO");
  String::String(v20, "<NUM>");
  String::format(v19, "%i", v18);
  String::replace(v16, v20, v19, v21);
  TextField::setText(v15, v21);
  String::~String(v21);
  String::~String(v19);
  String::~String(v20);
  MovieClipHelper::scaleMultilineText(v15);
}
// 70DBD4: variable 'v17' is possibly undefined
// 70DD18: variable 'v18' is possibly undefined
// D4A220: using guessed type void (__fastcall *off_D4A220[2])(GenericPopup *__hidden this);
// D4A490: using guessed type __int64 (__fastcall *off_D4A490)(GUIContainer *__hidden this);

//----- (000000000098FDFC) ----------------------------------------------------
__int64 PurchaseBrawlPassProgressPopup::showResourceHUD()
{
  return 1;
}

//----- (00000000009E9EB8) ----------------------------------------------------
__int64 PurchaseBrawlPassProgressPopup::showOnlinePlayers()
{
  return 0;
}

//----- (0000000000A601B4) ----------------------------------------------------
void __fastcall PurchaseBrawlPassProgressPopup::~PurchaseBrawlPassProgressPopup(void *a1)
{
  GenericPopup::~GenericPopup(a1);
  ___ZdlPv(a1);
}
