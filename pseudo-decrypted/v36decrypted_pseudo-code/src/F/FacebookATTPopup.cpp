//
// Group: FacebookATTPopup
// Total functions: 6
//

//----- (000000000040EB34) ----------------------------------------------------
__int64 FacebookATTPopup::allowClosingFromModalTapping()
{
  return 0;
}

//----- (000000000051E18C) ----------------------------------------------------
// Alternative name is '_ZN16FacebookATTPopupC1Ev'
void __fastcall FacebookATTPopup::FacebookATTPopup(_QWORD *a1)
{
  __int64 MovieClip; // x0
  __int64 v3; // x0
  __int64 v4; // x20
  void *String; // x0
  __int64 v6; // x0
  __int64 TextFieldByName; // x20
  void *v8; // x0
  __int64 v9; // x0
  __int64 v10; // x21
  void *v11; // x0
  __int64 v12; // x0
  __int64 v13; // x0
  _BYTE v14[16]; // [xsp+8h] [xbp-78h] BYREF
  _BYTE v15[16]; // [xsp+18h] [xbp-68h] BYREF
  _BYTE v16[16]; // [xsp+28h] [xbp-58h] BYREF
  _BYTE v17[16]; // [xsp+38h] [xbp-48h] BYREF
  _BYTE v18[16]; // [xsp+48h] [xbp-38h] BYREF
  __int64 v19; // [xsp+58h] [xbp-28h]

  v19 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v18, "popup_legendary_trophies");
  String::String(v17, str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4245);
  String::String(v16, str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4245);
  String::String(v15, str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4245);
  GenericPopup::GenericPopup(a1, v18, 0, 0, v17, v16, v15);
  String::~String(v15);
  String::~String(v16);
  String::~String(v17);
  String::~String(v18);
  *a1 = off_D26428;
  a1[12] = &off_D26698;
  MovieClip = GUIContainer::getMovieClip(a1);
  DropGUIContainer::putLocalizedTIDsToTextFields(MovieClip);
  v3 = GUIContainer::getMovieClip(a1);
  *(MovieClip::getMovieClipByName(v3, "button_close") + 8) = 0;
  String::String(v14, "button_ok");
  v4 = GenericPopup::addButton(a1, v14, 1);
  String::~String(v14);
  String = StringTable::getString("TID_ATT_PREPROMPT_BUTTON");
  (*(*v4 + 368LL))(v4, String, 1);
  v6 = GUIContainer::getMovieClip(a1);
  TextFieldByName = MovieClip::getTextFieldByName(v6, "title_txt");
  v8 = StringTable::getString("TID_ATT_PREPROMPT_TITLE");
  TextField::setText(TextFieldByName, v8);
  v9 = GUIContainer::getMovieClip(a1);
  v10 = MovieClip::getTextFieldByName(v9, "txt");
  v11 = StringTable::getString("TID_ATT_PREPROMPT_TEXT");
  TextField::setText(v10, v11);
  v12 = GUIContainer::getMovieClip(a1);
  v13 = MovieClip::getTextFieldByName(v12, "txt");
  MovieClipHelper::scaleMultilineText(v13);
}
// D26428: using guessed type void (__fastcall *off_D26428[2])(FacebookATTPopup *__hidden this);
// D26698: using guessed type __int64 (__fastcall *off_D26698)(GUIContainer *__hidden this);

//----- (00000000006209F4) ----------------------------------------------------
__int64 FacebookATTPopup::getPopupType()
{
  return 119;
}

//----- (0000000000708ABC) ----------------------------------------------------
void __fastcall FacebookATTPopup::~FacebookATTPopup(void *a1)
{
  GenericPopup::~GenericPopup(a1);
  ___ZdlPv(a1);
}

//----- (0000000000751958) ----------------------------------------------------
__int64 __fastcall FacebookATTPopup::customButtonTapped(__int64 result, __int64 a2, int a3)
{
  Application *v3; // x0

  if ( a3 == 1 )
  {
    v3 = (*(*result + 392LL))(result);
    return Application::appTrackingRequestUserConsent(v3);
  }
  return result;
}
// 2DFD10: using guessed type _QWORD Application::appTrackingRequestUserConsent(Application *__hidden this);

//----- (00000000008BDCBC) ----------------------------------------------------
__int64 __fastcall FacebookATTPopup::backButtonPressed(__int64 a1)
{
  return (*(*a1 + 600LL))(a1, 0, 0);
}
