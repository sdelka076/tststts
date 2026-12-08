//
// Group: InfoPopup
// Total functions: 6
//

//----- (000000000042C31C) ----------------------------------------------------
_QWORD *__fastcall InfoPopup::buttonClicked(_QWORD *result, __int64 a2)
{
  if ( result[44] == a2 )
    return (*(*result + 392LL))(result);
  return result;
}

//----- (00000000006B9B54) ----------------------------------------------------
// Alternative name is '_ZN9InfoPopupC1ERK6Stringi'
void __fastcall InfoPopup::InfoPopup(_QWORD *a1, __int64 a2)
{
  DisplayObject *MovieClip; // x23
  __int64 MovieClipByName; // x0
  __int64 v6; // x22
  void *String; // x0
  __int64 TextFieldByName; // x0
  __int64 v9; // x22
  void *v10; // x23
  __int64 v11; // x0
  __int64 v12; // x19
  void *v13; // x0
  int v14; // [xsp+0h] [xbp-110h]
  _BYTE v15[16]; // [xsp+8h] [xbp-108h] BYREF
  int v16[4]; // [xsp+18h] [xbp-F8h] BYREF
  _QWORD v17[2]; // [xsp+28h] [xbp-E8h] BYREF
  _BYTE v18[16]; // [xsp+38h] [xbp-D8h] BYREF
  int v19[4]; // [xsp+48h] [xbp-C8h] BYREF
  _BYTE v20[16]; // [xsp+58h] [xbp-B8h] BYREF
  _BYTE v21[16]; // [xsp+68h] [xbp-A8h] BYREF
  _DWORD v22[4]; // [xsp+78h] [xbp-98h] BYREF
  _BYTE v23[16]; // [xsp+88h] [xbp-88h] BYREF
  _BYTE v24[16]; // [xsp+98h] [xbp-78h] BYREF
  _BYTE v25[16]; // [xsp+A8h] [xbp-68h] BYREF
  _BYTE v26[16]; // [xsp+B8h] [xbp-58h] BYREF
  __int64 v27; // [xsp+C8h] [xbp-48h]

  v27 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v26, "sc/ui.sc");
  String::String(v25, "pop_up_info_ok");
  String::String(v24, str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6104);
  String::String(v23, str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6104);
  String::String(v22, str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6104);
  PopupBase::PopupBase(a1, v26, v25, 0, 0, v24, v23, v22);
  String::~String(v22);
  String::~String(v23);
  String::~String(v24);
  String::~String(v25);
  String::~String(v26);
  *a1 = off_D3A5E0;
  a1[12] = &off_D3A840;
  String::String(a1 + 42);
  String::operator=((a1 + 42), "info_popup");
  a1[44] = 0;
  PopupBase::addCloseButton(a1);
  String::String(v21, "sc/tutorial_character_neutral.sc");
  String::String(v20, "character_friendly_neutral");
  MovieClip = StringTable::getMovieClip(v21, v20);
  String::~String(v20);
  String::~String(v21);
  MovieClipByName = MovieClip::getMovieClipByName(a1[14], "character_friendly_neutral");
  MovieClip::changeTimelineChild(MovieClipByName, "pivot", MovieClip);
  v6 = DropGUIContainer::addGameButton(a1, "yes_button", 1);
  a1[44] = v6;
  String = StringTable::getString("TID_BUTTON_OKAY");
  (*(*v6 + 368LL))(v6, String, 1);
  TextFieldByName = MovieClip::getTextFieldByName(a1[14], "text");
  if ( TextFieldByName )
  {
    v9 = TextFieldByName;
    v10 = StringTable::getString("TID_ACCOUNT_SWITCHING_NOT_SUPPORTED");
    String::String(v18, "<number>");
    String::format(v17, "%d", v14);
    String::replace(v10, v18, v17, v19);
    String::~String(v17);
    String::~String(v18);
    String::String(v15, "<name>");
    String::replace(v19, v15, a2, v16);
    String::operator=(v19, v16);
    String::~String(v16);
    String::~String(v15);
    TextField::setText(v9, v19);
    String::~String(v19);
  }
  v11 = MovieClip::getTextFieldByName(a1[14], "headline");
  if ( v11 )
  {
    v12 = v11;
    v13 = StringTable::getString("TID_BOUND_TO_OTHER_ACCOUNT_LOAD_VILLAGE_TITLE");
    TextField::setText(v12, v13);
  }
}
// 6B9D44: variable 'v14' is possibly undefined
// D3A5E0: using guessed type void (__fastcall *off_D3A5E0[2])(InfoPopup *__hidden this);
// D3A840: using guessed type __int64 (__fastcall *off_D3A840)(InfoPopup *__hidden this);

//----- (0000000000705700) ----------------------------------------------------
// Alternative name is '_ZN9InfoPopupD1Ev'
double __fastcall InfoPopup::~InfoPopup(_QWORD *a1)
{
  __int64 v2; // x0

  *a1 = off_D3A5E0;
  a1[12] = &off_D3A840;
  v2 = String::operator=((a1 + 42), "info_popup");
  a1[44] = 0;
  String::~String(v2);
  return PopupBase::~PopupBase(a1);
}
// D3A5E0: using guessed type void (__fastcall *off_D3A5E0[2])(InfoPopup *__hidden this);
// D3A840: using guessed type __int64 (__fastcall *off_D3A840)(InfoPopup *__hidden this);

//----- (0000000000965854) ----------------------------------------------------
void __fastcall InfoPopup::~InfoPopup(_QWORD *a1)
{
  __int64 v2; // x0

  *a1 = off_D3A5E0;
  a1[12] = &off_D3A840;
  v2 = String::operator=((a1 + 42), "info_popup");
  a1[44] = 0;
  String::~String(v2);
  PopupBase::~PopupBase(a1);
  ___ZdlPv(a1);
}
// D3A5E0: using guessed type void (__fastcall *off_D3A5E0[2])(InfoPopup *__hidden this);
// D3A840: using guessed type __int64 (__fastcall *off_D3A840)(InfoPopup *__hidden this);

//----- (0000000000983508) ----------------------------------------------------
__int64 __fastcall InfoPopup::getAnalyticsName(__int64 a1)
{
  return a1 + 336;
}

//----- (00000000009F5078) ----------------------------------------------------
__int64 InfoPopup::getPopupType()
{
  return 22;
}
