//
// Group: TicketCompensationPopup
// Total functions: 5
//

//----- (0000000000619B98) ----------------------------------------------------
// Alternative name is '_ZN23TicketCompensationPopupC1EP30TicketCompensationNotification'
void __fastcall TicketCompensationPopup::TicketCompensationPopup(__int64 a1, __int64 a2)
{
  __int64 MovieClip; // x0
  __int64 TextFieldByName; // x21
  __int64 v6; // x0
  __int64 v7; // x20
  __int64 v8; // x0
  __int64 v9; // x20
  void *String; // x0
  __int64 v11; // x0
  __int64 v12; // x19
  void *v13; // x0
  int v14; // [xsp+0h] [xbp-C0h]
  int v15; // [xsp+0h] [xbp-C0h]
  _BYTE v16[16]; // [xsp+8h] [xbp-B8h] BYREF
  _QWORD v17[2]; // [xsp+18h] [xbp-A8h] BYREF
  _QWORD v18[2]; // [xsp+28h] [xbp-98h] BYREF
  _BYTE v19[16]; // [xsp+38h] [xbp-88h] BYREF
  _BYTE v20[16]; // [xsp+48h] [xbp-78h] BYREF
  _BYTE v21[16]; // [xsp+58h] [xbp-68h] BYREF
  _BYTE v22[16]; // [xsp+68h] [xbp-58h] BYREF
  _BYTE v23[16]; // [xsp+78h] [xbp-48h] BYREF
  __int64 v24; // [xsp+88h] [xbp-38h]

  v24 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v23, "tickets_to_gems_popup");
  String::String(v22, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5835);
  String::String(v21, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5835);
  String::String(v20, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5835);
  GenericPopup::GenericPopup(a1, v23, 0, 1, v22, v21, v20);
  String::~String(v20);
  String::~String(v21);
  String::~String(v22);
  String::~String(v23);
  *a1 = off_D21FE0;
  *(a1 + 96) = &off_D22250;
  *(a1 + 364) = *(a2 + 8);
  *(a1 + 368) = *(a2 + 12);
  String::String(v19, "TID_TICKET_COMPENSATION_TITLE");
  GenericPopup::setTitleTid(a1, v19);
  String::~String(v19);
  MovieClip = GUIContainer::getMovieClip(a1);
  TextFieldByName = MovieClip::getTextFieldByName(MovieClip, "ticket_amount_txt");
  String::format(v18, "%i", v14);
  TextField::setText(TextFieldByName, v18);
  String::~String(v18);
  v6 = GUIContainer::getMovieClip(a1);
  v7 = MovieClip::getTextFieldByName(v6, "gem_amount_txt");
  String::format(v17, "%i", v15);
  TextField::setText(v7, v17);
  String::~String(v17);
  if ( *(a1 + 368) )
  {
    v8 = GUIContainer::getMovieClip(a1);
    *(MovieClip::getMovieClipByName(v8, "ok_button") + 8) = 0;
  }
  else
  {
    GenericPopup::hideCloseButton(a1);
    String::String(v16, "ok_button");
    v9 = GenericPopup::addButton(a1, v16, 0);
    String::~String(v16);
    String = StringTable::getString("TID_TICKET_COMPENSATION_CLAIM");
    (*(*v9 + 368LL))(v9, String, 1);
  }
  v11 = GUIContainer::getMovieClip(a1);
  v12 = MovieClip::getTextFieldByName(v11, "txt");
  v13 = StringTable::getString("TID_TICKET_COMPENSATION_INFO");
  MovieClipHelper::setAndScaleMultilineText(v12, v13);
}
// 619CB4: variable 'v14' is possibly undefined
// 619CF0: variable 'v15' is possibly undefined
// D21FE0: using guessed type void (__fastcall *off_D21FE0[2])(TicketCompensationPopup *__hidden this);
// D22250: using guessed type __int64 (__fastcall *off_D22250)(GUIContainer *__hidden this);

//----- (00000000006F9624) ----------------------------------------------------
void __fastcall TicketCompensationPopup::~TicketCompensationPopup(void *a1)
{
  GenericPopup::~GenericPopup(a1);
  ___ZdlPv(a1);
}

//----- (00000000008784F0) ----------------------------------------------------
__int64 __fastcall TicketCompensationPopup::customButtonTapped(_DWORD *a1, __int64 a2, int a3)
{
  __int64 result; // x0
  __int64 Instance; // x0
  __int64 HomeScreen; // x0
  __int64 HomePage; // x0
  __int64 v9; // x20
  __int64 v10; // x0
  int v11; // w1
  __int64 v12; // x19

  result = (*(*a1 + 392LL))(a1);
  if ( !a3 )
  {
    Instance = HomeMode::getInstance();
    HomeScreen = HomeMode::getHomeScreen(Instance);
    HomePage = HomeScreen::getHomePage(HomeScreen);
    *(HomePage::getResourceHUDItem(HomePage, 3) + 65) = 0;
    v9 = HomeMode::getInstance();
    v10 = ___Znwm(0x28u);
    v11 = a1[91];
    v12 = v10;
    LogicViewInboxNotificationCommand::LogicViewInboxNotificationCommand(v10, v11, 17);
    return HomeMode::addCommand(v9, v12);
  }
  return result;
}

//----- (0000000000905984) ----------------------------------------------------
__int64 TicketCompensationPopup::getPopupType()
{
  return 97;
}

//----- (0000000000A3E8B4) ----------------------------------------------------
__int64 __fastcall TicketCompensationPopup::allowClosingFromModalTapping(__int64 a1)
{
  return *(a1 + 368);
}
