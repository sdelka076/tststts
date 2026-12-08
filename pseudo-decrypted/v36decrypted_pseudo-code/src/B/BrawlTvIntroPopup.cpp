//
// Group: BrawlTvIntroPopup
// Total functions: 3
//

//----- (0000000000768B54) ----------------------------------------------------
// Alternative name is '_ZN17BrawlTvIntroPopupC1Ev'
__int64 __fastcall BrawlTvIntroPopup::BrawlTvIntroPopup(_QWORD *a1)
{
  __int64 v2; // x20
  void *String; // x0
  char *v4; // x1
  __int64 MovieClip; // x0
  __int64 result; // x0
  _BYTE v7[16]; // [xsp+8h] [xbp-A8h] BYREF
  _BYTE v8[16]; // [xsp+18h] [xbp-98h] BYREF
  _BYTE v9[16]; // [xsp+28h] [xbp-88h] BYREF
  _BYTE v10[16]; // [xsp+38h] [xbp-78h] BYREF
  _BYTE v11[16]; // [xsp+48h] [xbp-68h] BYREF
  _BYTE v12[16]; // [xsp+58h] [xbp-58h] BYREF
  _BYTE v13[16]; // [xsp+68h] [xbp-48h] BYREF
  _BYTE v14[16]; // [xsp+78h] [xbp-38h] BYREF
  __int64 v15; // [xsp+88h] [xbp-28h]

  v15 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v14, "popup_brawltv");
  String::String(v13, str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3609);
  String::String(v12, str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3609);
  String::String(v11, str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3609);
  GenericPopup::GenericPopup(a1, v14, 0, 0, v13, v12, v11);
  String::~String(v11);
  String::~String(v12);
  String::~String(v13);
  String::~String(v14);
  *a1 = off_D3EF08;
  a1[12] = &off_D3F178;
  String::String(v10, "TID_POPUP_BRAWLTV_TITLE");
  GenericPopup::setTitleTid(a1, v10);
  String::~String(v10);
  String::String(v9, "ok_button");
  v2 = GenericPopup::addButton(a1, v9, 0);
  String::~String(v9);
  String = StringTable::getString("TID_POPUP_BRAWLTV_BUTTON");
  (*(*v2 + 368LL))(v2, String, 1);
  String::String(v8, "info_txt");
  if ( (LogicVersion::isChinaVersion() & 1) != 0 )
    v4 = "TID_POPUP_BRAWLTV_TEXT_CN";
  else
    v4 = "TID_POPUP_BRAWLTV_TEXT";
  String::String(v7, v4);
  GenericPopup::setTextTid(a1, v8, v7);
  String::~String(v7);
  String::~String(v8);
  MovieClip = GUIContainer::getMovieClip(a1);
  result = MovieClip::getMovieClipByName(MovieClip, "image");
  if ( result )
    return MovieClip::gotoAndStop(result, "tickets");
  return result;
}
// D3EF08: using guessed type void (__fastcall *off_D3EF08[2])(GenericPopup *__hidden this);
// D3F178: using guessed type __int64 (__fastcall *off_D3F178)(GUIContainer *__hidden this);

//----- (00000000009D1C54) ----------------------------------------------------
__int64 BrawlTvIntroPopup::getPopupType()
{
  return 68;
}

//----- (0000000000A4B35C) ----------------------------------------------------
void __fastcall BrawlTvIntroPopup::~BrawlTvIntroPopup(void *a1)
{
  GenericPopup::~GenericPopup(a1);
  ___ZdlPv(a1);
}
