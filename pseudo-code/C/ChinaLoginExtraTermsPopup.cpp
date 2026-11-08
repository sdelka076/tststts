//
// Group: ChinaLoginExtraTermsPopup
// Total functions: 8
//

//----- (0000000000329EBC) ----------------------------------------------------
__int64 __fastcall ChinaLoginExtraTermsPopup::buttonClicked(__int64 a1)
{
  return (*(*a1 + 392LL))(a1);
}

//----- (00000000005ED6D0) ----------------------------------------------------
void __fastcall ChinaLoginExtraTermsPopup::~ChinaLoginExtraTermsPopup(_QWORD *a1)
{
  *a1 = off_D61290;
  a1[12] = &off_D614F0;
  a1[42] = 0;
  PopupBase::~PopupBase(a1);
  ___ZdlPv(a1);
}
// D61290: using guessed type void (__fastcall *off_D61290[2])(ChinaLoginExtraTermsPopup *__hidden this);
// D614F0: using guessed type __int64 (__fastcall *off_D614F0)(GUIContainer *__hidden this);

//----- (000000000062320C) ----------------------------------------------------
// Alternative name is '_ZN25ChinaLoginExtraTermsPopupC1EP27IChinaLoginExtraTermsParent'
void __fastcall ChinaLoginExtraTermsPopup::ChinaLoginExtraTermsPopup(_QWORD *a1, __int64 a2)
{
  __int64 MovieClip; // x0
  __int64 v5; // x20
  __int64 v6; // x0
  __int64 TextFieldByName; // x20
  _BYTE v8[16]; // [xsp+8h] [xbp-B8h] BYREF
  _QWORD v9[2]; // [xsp+18h] [xbp-A8h] BYREF
  _BYTE v10[16]; // [xsp+28h] [xbp-98h] BYREF
  _QWORD v11[2]; // [xsp+38h] [xbp-88h] BYREF
  _DWORD v12[4]; // [xsp+48h] [xbp-78h] BYREF
  _BYTE v13[16]; // [xsp+58h] [xbp-68h] BYREF
  _BYTE v14[16]; // [xsp+68h] [xbp-58h] BYREF
  _BYTE v15[16]; // [xsp+78h] [xbp-48h] BYREF
  _BYTE v16[16]; // [xsp+88h] [xbp-38h] BYREF
  __int64 v17; // [xsp+98h] [xbp-28h]

  v17 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v16, "sc/ui.sc");
  String::String(v15, "popup_terms_info");
  String::String(v14, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3751);
  String::String(v13, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3751);
  String::String(v12, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3751);
  PopupBase::PopupBase(a1, v16, v15, 0, 0, v14, v13, v12);
  String::~String(v12);
  String::~String(v13);
  String::~String(v14);
  String::~String(v15);
  String::~String(v16);
  *a1 = off_D61290;
  a1[12] = &off_D614F0;
  a1[42] = a2;
  if ( !a2 )
    Debugger::error(&str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3751);
  PopupBase::addCloseButton(a1);
  MovieClip = GUIContainer::getMovieClip(a1);
  MovieClip::setChildVisible(MovieClip, "button_no", 0);
  v5 = GUIContainer::getMovieClip(a1);
  String::String(v10, "TID_CHINA_LOGIN_AA_POPUP_TITLE");
  (*(*a1[42] + 8LL))(v11, a1[42], v10);
  MovieClip::setText(v5, "title_txt", v11);
  String::~String(v11);
  String::~String(v10);
  v6 = GUIContainer::getMovieClip(a1);
  TextFieldByName = MovieClip::getTextFieldByName(v6, "txt");
  String::String(v8, "TID_CHINA_LOGIN_AA_POPUP_DESC");
  (*(*a1[42] + 8LL))(v9, a1[42], v8);
  TextField::setText(TextFieldByName, v9);
  String::~String(v9);
  String::~String(v8);
  TextField::setAlign(TextFieldByName, 16);
  MovieClipHelper::autoAdjustText(TextFieldByName, 1, 1, 1);
}
// D61290: using guessed type void (__fastcall *off_D61290[2])(ChinaLoginExtraTermsPopup *__hidden this);
// D614F0: using guessed type __int64 (__fastcall *off_D614F0)(GUIContainer *__hidden this);

//----- (0000000000729858) ----------------------------------------------------
__int64 __fastcall ChinaLoginExtraTermsPopup::fadeOut(__int64 a1)
{
  PopupBase::fadeOut(a1);
  return (***(a1 + 336))(*(a1 + 336));
}

//----- (00000000008F2E54) ----------------------------------------------------
// Alternative name is '_ZN25ChinaLoginExtraTermsPopupD1Ev'
double __fastcall ChinaLoginExtraTermsPopup::~ChinaLoginExtraTermsPopup(__int64 a1)
{
  *a1 = off_D61290;
  *(a1 + 96) = &off_D614F0;
  *(a1 + 336) = 0;
  return PopupBase::~PopupBase(a1);
}
// D61290: using guessed type void (__fastcall *off_D61290[2])(ChinaLoginExtraTermsPopup *__hidden this);
// D614F0: using guessed type __int64 (__fastcall *off_D614F0)(GUIContainer *__hidden this);

//----- (0000000000955BC8) ----------------------------------------------------
__int64 __fastcall ChinaLoginExtraTermsPopup::getTID(__int64 a1)
{
  return (*(**(a1 + 336) + 8LL))(*(a1 + 336));
}

//----- (00000000009B5754) ----------------------------------------------------
__int64 ChinaLoginExtraTermsPopup::allowClosingFromModalTapping()
{
  return 0;
}

//----- (00000000009C4D5C) ----------------------------------------------------
__int64 ChinaLoginExtraTermsPopup::getPopupType()
{
  return 125;
}
