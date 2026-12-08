//
// Group: RankRewardPopup
// Total functions: 6
//

//----- (00000000002BC6A8) ----------------------------------------------------
__int64 RankRewardPopup::allowClosingFromModalTapping()
{
  return 0;
}

//----- (00000000003979F0) ----------------------------------------------------
__int64 __fastcall RankRewardPopup::backButtonPressed(__int64 a1)
{
  return (*(*a1 + 600LL))(a1, 0, 0);
}

//----- (0000000000495BF8) ----------------------------------------------------
// Alternative name is '_ZN15RankRewardPopupC1EP22RankRewardNotification'
void __fastcall RankRewardPopup::RankRewardPopup(__int64 a1, __int64 a2)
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
  int v18; // [xsp+0h] [xbp-100h]
  int v19; // [xsp+0h] [xbp-100h]
  _QWORD v20[2]; // [xsp+8h] [xbp-F8h] BYREF
  _BYTE v21[16]; // [xsp+18h] [xbp-E8h] BYREF
  _QWORD v22[2]; // [xsp+28h] [xbp-D8h] BYREF
  _BYTE v23[16]; // [xsp+38h] [xbp-C8h] BYREF
  _BYTE v24[16]; // [xsp+48h] [xbp-B8h] BYREF
  _BYTE v25[16]; // [xsp+58h] [xbp-A8h] BYREF
  _BYTE v26[16]; // [xsp+68h] [xbp-98h] BYREF
  _BYTE v27[16]; // [xsp+78h] [xbp-88h] BYREF
  _BYTE v28[16]; // [xsp+88h] [xbp-78h] BYREF
  _BYTE v29[16]; // [xsp+98h] [xbp-68h] BYREF
  _BYTE v30[16]; // [xsp+A8h] [xbp-58h] BYREF
  __int64 v31; // [xsp+B8h] [xbp-48h]

  v31 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v30, "popup_legendary_trophies");
  String::String(v29, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5060);
  String::String(v28, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5060);
  String::String(v27, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5060);
  GenericPopup::GenericPopup(a1, v30, 0, 0, v29, v28, v27);
  String::~String(v27);
  String::~String(v28);
  String::~String(v29);
  String::~String(v30);
  *a1 = off_D6F750;
  *(a1 + 96) = &off_D6F9C0;
  *(a1 + 364) = *(a2 + 8);
  *(a1 + 368) = *(a2 + 12);
  MovieClip = GUIContainer::getMovieClip(a1);
  DropGUIContainer::putLocalizedTIDsToTextFields(MovieClip);
  v5 = GUIContainer::getMovieClip(a1);
  *(MovieClip::getMovieClipByName(v5, "button_close") + 8) = 0;
  String::String(v26, "button_ok");
  v6 = GenericPopup::addButton(a1, v26, 1);
  String::~String(v26);
  TextFieldByName = MovieClip::getTextFieldByName(*(v6 + 96), "txt");
  if ( *(a1 + 368) )
    v8 = "TID_BUTTON_OK";
  else
    v8 = "TID_BUTTON_CLAIM";
  String = StringTable::getString(v8);
  TextField::setText(TextFieldByName, String);
  v10 = GUIContainer::getMovieClip(a1);
  v11 = MovieClip::getTextFieldByName(v10, "title_txt");
  v12 = StringTable::getString("TID_RANKS_ADDED_TITLE");
  TextField::setText(v11, v12);
  v13 = GUIContainer::getMovieClip(a1);
  v14 = MovieClip::getTextFieldByName(v13, "txt");
  v15 = StringTable::getString("TID_RANKS_ADDED_DESC");
  String::String(v23, "<STARPOINTS>");
  String::format(v22, "%i", v18);
  String::replace(v15, v23, v22, v24);
  String::String(v21, "<TOKENS>");
  String::format(v20, "%i", v19);
  String::replace(v24, v21, v20, v25);
  TextField::setText(v14, v25);
  String::~String(v25);
  String::~String(v20);
  String::~String(v21);
  String::~String(v24);
  String::~String(v22);
  String::~String(v23);
  v16 = GUIContainer::getMovieClip(a1);
  v17 = MovieClip::getTextFieldByName(v16, "txt");
  MovieClipHelper::scaleMultilineText(v17);
}
// 495DD4: variable 'v18' is possibly undefined
// 495E08: variable 'v19' is possibly undefined
// D6F750: using guessed type void (__fastcall *off_D6F750[2])(RankRewardPopup *__hidden this);
// D6F9C0: using guessed type __int64 (__fastcall *off_D6F9C0)(GUIContainer *__hidden this);

//----- (000000000056DFE8) ----------------------------------------------------
__int64 RankRewardPopup::getPopupType()
{
  return 78;
}

//----- (00000000005E39AC) ----------------------------------------------------
void __fastcall RankRewardPopup::~RankRewardPopup(void *a1)
{
  GenericPopup::~GenericPopup(a1);
  ___ZdlPv(a1);
}

//----- (00000000006FA964) ----------------------------------------------------
__int64 __fastcall RankRewardPopup::customButtonTapped(__int64 result, __int64 a2, int a3)
{
  __int64 v3; // x19
  __int64 Instance; // x20
  __int64 v5; // x0
  int v6; // w1
  __int64 v7; // x19

  if ( a3 == 1 )
  {
    v3 = result;
    result = (*(*result + 392LL))(result);
    if ( !*(v3 + 368) )
    {
      Instance = HomeMode::getInstance();
      v5 = ___Znwm(0x28u);
      v6 = *(v3 + 364);
      v7 = v5;
      LogicViewInboxNotificationCommand::LogicViewInboxNotificationCommand(v5, v6, 15);
      return HomeMode::addCommand(Instance, v7);
    }
  }
  return result;
}
