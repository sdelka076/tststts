//
// Group: SignoffPlayerMapPopup
// Total functions: 5
//

//----- (00000000001AD1FC) ----------------------------------------------------
// Alternative name is '_ZN21SignoffPlayerMapPopupC1ERK6StringP23SignoffPlayerMapMessage'
__int64 __fastcall SignoffPlayerMapPopup::SignoffPlayerMapPopup(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 MovieClip; // x22
  void *String; // x0
  __int64 v8; // x22
  void *v9; // x23
  __int64 v10; // x21
  void *v11; // x0
  __int64 v12; // x21
  void *v13; // x0
  __int64 v14; // x0
  __int64 v15; // x0
  _BYTE v17[16]; // [xsp+8h] [xbp-D8h] BYREF
  _BYTE v18[16]; // [xsp+18h] [xbp-C8h] BYREF
  _BYTE v19[16]; // [xsp+28h] [xbp-B8h] BYREF
  _BYTE v20[16]; // [xsp+38h] [xbp-A8h] BYREF
  _BYTE v21[16]; // [xsp+48h] [xbp-98h] BYREF
  _BYTE v22[16]; // [xsp+58h] [xbp-88h] BYREF
  _BYTE v23[16]; // [xsp+68h] [xbp-78h] BYREF
  _BYTE v24[16]; // [xsp+78h] [xbp-68h] BYREF
  _BYTE v25[16]; // [xsp+88h] [xbp-58h] BYREF
  _BYTE v26[16]; // [xsp+98h] [xbp-48h] BYREF
  __int64 v27; // [xsp+A8h] [xbp-38h]

  v27 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v26, "popup_generic");
  String::String(v25, str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5613);
  String::String(v24, str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5613);
  String::String(v23, str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5613);
  GenericPopup::GenericPopup(a1, v26, 0, 0, v25, v24, v23);
  String::~String(v23);
  String::~String(v24);
  String::~String(v25);
  String::~String(v26);
  *a1 = off_D5A3B0;
  a1[12] = &off_D5A620;
  a1[46] = a3;
  MovieClip = GUIContainer::getMovieClip(a1);
  String = StringTable::getString("TID_SIGNOFF_MAP_TITLE");
  MovieClip::setText(MovieClip, "title_txt", String);
  v8 = GUIContainer::getMovieClip(a1);
  v9 = StringTable::getString("TID_SIGNOFF_MAP_DESC");
  String::String(v21, "<NAME>");
  String::replace(v9, v21, a2, v22);
  MovieClip::setText(v8, "txt", v22);
  String::~String(v22);
  String::~String(v21);
  String::String(v20, "button_yes");
  v10 = GenericPopup::addButton(a1, v20, 1);
  String::~String(v20);
  v11 = StringTable::getString("TID_SIGNOFF_MAP_BUTTON_YES");
  (*(*v10 + 368LL))(v10, v11, 1);
  String::String(v19, "button_no");
  v12 = GenericPopup::addButton(a1, v19, 2);
  String::~String(v19);
  v13 = StringTable::getString("TID_SIGNOFF_MAP_BUTTON_NO");
  (*(*v12 + 368LL))(v12, v13, 1);
  String::String(v18, "button_close");
  String::String(v17, str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5613);
  GenericPopup::addCloseButton(a1, v18, v17);
  String::~String(v17);
  String::~String(v18);
  v14 = GUIContainer::getMovieClip(a1);
  MovieClip::setChildVisible(v14, "button_negative", 0);
  v15 = GUIContainer::getMovieClip(a1);
  return MovieClip::setChildVisible(v15, "button_ok", 0);
}
// D5A3B0: using guessed type void (__fastcall *off_D5A3B0[2])(SignoffPlayerMapPopup *__hidden this);
// D5A620: using guessed type __int64 (__fastcall *off_D5A620)(GUIContainer *__hidden this);

//----- (0000000000278C14) ----------------------------------------------------
__int64 SignoffPlayerMapPopup::getPopupType()
{
  return 107;
}

//----- (0000000000558478) ----------------------------------------------------
void __fastcall SignoffPlayerMapPopup::~SignoffPlayerMapPopup(_QWORD *a1)
{
  __int64 v2; // x0
  __int64 v3; // x0

  v2 = a1[46];
  *a1 = off_D5A3B0;
  a1[12] = &off_D5A620;
  if ( v2 )
  {
    (*(*v2 + 56LL))(v2);
    v3 = a1[46];
    if ( v3 )
      (*(*v3 + 8LL))(v3);
    a1[46] = 0;
  }
  a1[46] = 0;
  GenericPopup::~GenericPopup(a1);
  ___ZdlPv(a1);
}
// D5A3B0: using guessed type void (__fastcall *off_D5A3B0[2])(SignoffPlayerMapPopup *__hidden this);
// D5A620: using guessed type __int64 (__fastcall *off_D5A620)(GUIContainer *__hidden this);

//----- (0000000000760AF8) ----------------------------------------------------
// Alternative name is '_ZN21SignoffPlayerMapPopupD1Ev'
double __fastcall SignoffPlayerMapPopup::~SignoffPlayerMapPopup(_QWORD *a1)
{
  __int64 v2; // x0
  __int64 v3; // x0

  v2 = a1[46];
  *a1 = off_D5A3B0;
  a1[12] = &off_D5A620;
  if ( v2 )
  {
    (*(*v2 + 56LL))(v2);
    v3 = a1[46];
    if ( v3 )
      (*(*v3 + 8LL))(v3);
    a1[46] = 0;
  }
  a1[46] = 0;
  return GenericPopup::~GenericPopup(a1);
}
// D5A3B0: using guessed type void (__fastcall *off_D5A3B0[2])(SignoffPlayerMapPopup *__hidden this);
// D5A620: using guessed type __int64 (__fastcall *off_D5A620)(GUIContainer *__hidden this);

//----- (00000000008D18BC) ----------------------------------------------------
__int64 __fastcall SignoffPlayerMapPopup::backButtonPressed(__int64 a1)
{
  return (*(*a1 + 600LL))(a1, 0, 0);
}
