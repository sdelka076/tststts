//
// Group: PromoEventPopup
// Total functions: 6
//

//----- (0000000000279804) ----------------------------------------------------
void __fastcall PromoEventPopup::~PromoEventPopup(_QWORD *a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  _QWORD *v4; // x20

  v2 = a1[47];
  *a1 = off_D67BA0;
  a1[12] = &off_D67E10;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = a1[46];
  v4 = a1 + 46;
  a1[47] = 0;
  if ( v3 )
  {
    (*(*v3 + 40LL))(v3);
    if ( *v4 )
      (*(**v4 + 8LL))(*v4);
    *v4 = 0;
  }
  *v4 = 0;
  a1[47] = 0;
  *(a1 + 392) = 0;
  a1[48] = 0;
  GenericPopup::~GenericPopup(a1);
  ___ZdlPv(a1);
}
// D67BA0: using guessed type void (__fastcall *off_D67BA0[2])(PromoEventPopup *__hidden this);
// D67E10: using guessed type __int64 (__fastcall *off_D67E10)(GUIContainer *__hidden this);

//----- (0000000000444CC4) ----------------------------------------------------
// Alternative name is '_ZN15PromoEventPopupC1EP22PromoPopupNotification'
void __fastcall PromoEventPopup::PromoEventPopup(__int64 a1, __int64 a2)
{
  _DWORD *v4; // x20
  __int64 MovieClip; // x21
  __int64 ChildByName; // x0
  int v7; // w23
  __int64 v8; // x22
  float32x4_t *v9; // x24
  int *LocalizedText; // x0
  int *v11; // x0
  int *v12; // x0
  void *String; // x0
  __int64 MovieClipByName; // x20
  __int64 v15; // x0
  _BYTE v16[16]; // [xsp+8h] [xbp-F8h] BYREF
  _BYTE v17[16]; // [xsp+18h] [xbp-E8h] BYREF
  _DWORD v18[4]; // [xsp+28h] [xbp-D8h] BYREF
  _BYTE v19[16]; // [xsp+38h] [xbp-C8h] BYREF
  _BYTE v20[16]; // [xsp+48h] [xbp-B8h] BYREF
  _BYTE v21[16]; // [xsp+58h] [xbp-A8h] BYREF
  _BYTE v22[16]; // [xsp+68h] [xbp-98h] BYREF
  _BYTE v23[16]; // [xsp+78h] [xbp-88h] BYREF
  _BYTE v24[16]; // [xsp+88h] [xbp-78h] BYREF
  _BYTE v25[16]; // [xsp+98h] [xbp-68h] BYREF
  _BYTE v26[16]; // [xsp+A8h] [xbp-58h] BYREF
  __int64 v27; // [xsp+B8h] [xbp-48h]

  v27 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v26, "popup_promo");
  String::String(v25, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4709);
  String::String(v24, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4709);
  String::String(v23, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4709);
  GenericPopup::GenericPopup(a1, v26, 0, 0, v25, v24, v23);
  String::~String(v23);
  String::~String(v24);
  String::~String(v25);
  String::~String(v26);
  *a1 = off_D67BA0;
  *(a1 + 376) = 0;
  *(a1 + 384) = 0;
  *(a1 + 368) = 0;
  *(a1 + 96) = &off_D67E10;
  *(a1 + 392) = 0;
  *(a1 + 368) = PromoPopupNotification::clone(a2);
  GenericPopup::hideGenericButtons(a1);
  String::String(v22, "button_close");
  String::String(v21, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4709);
  GenericPopup::addCloseButton(a1, v22, v21);
  String::~String(v21);
  String::~String(v22);
  v4 = *(*(a1 + 368) + 72LL);
  MovieClip = GUIContainer::getMovieClip(a1);
  ChildByName = MovieClip::getChildByName(MovieClip, "img_area");
  v7 = *(ChildByName + 56);
  v8 = ChildByName;
  v9 = ___Znwm(0xA0u);
  DownloadedImage::DownloadedImage(v9, v4, v8, 1, 0, 0, 0);
  *(a1 + 376) = v9;
  Sprite::addChild(MovieClip, v9);
  Sprite::setChildIndex(MovieClip, *(a1 + 376), v7);
  LocalizedText = ChronosResourceManager::getLocalizedText(*(*(a1 + 368) + 48LL), &LogicStringUtil::Empty);
  String::String(v20, LocalizedText);
  v11 = ChronosResourceManager::getLocalizedText(*(*(a1 + 368) + 56LL), &LogicStringUtil::Empty);
  String::String(v19, v11);
  v12 = ChronosResourceManager::getLocalizedText(*(*(a1 + 368) + 64LL), &LogicStringUtil::Empty);
  String::String(v18, v12);
  if ( !v18[0] )
  {
    String = StringTable::getString("TID_BUTTON_OK");
    String::operator=(v18, String);
  }
  MovieClipByName = GUIContainer::getMovieClipByName(a1, "content_1");
  String::String(v17, "button_ok");
  *(a1 + 384) = DropGUIContainer::addGameButton(a1, MovieClipByName, v17);
  String::~String(v17);
  (*(**(a1 + 384) + 368LL))(*(a1 + 384), v18, 1);
  MovieClip::setText(MovieClipByName, "title_txt", v20);
  MovieClip::setText(MovieClipByName, "txt", v19);
  v15 = GUIContainer::getMovieClip(a1);
  MovieClipHelper::autoAdjustChildTexts(v15, 1, 0, 1);
  String::String(v16, "show");
  PromoEventPopup::sendAnalyticEventForAction(a1, v16);
  String::~String(v16);
  String::~String(v18);
  String::~String(v19);
  String::~String(v20);
}
// 7DC0BC: using guessed type __int64 __fastcall PromoEventPopup::sendAnalyticEventForAction(_QWORD, _QWORD);
// D67BA0: using guessed type void (__fastcall *off_D67BA0[2])(PromoEventPopup *__hidden this);
// D67E10: using guessed type __int64 (__fastcall *off_D67E10)(GUIContainer *__hidden this);
// 11F2D30: using guessed type int LogicStringUtil::Empty;

//----- (00000000005F3A58) ----------------------------------------------------
// Alternative name is '_ZN15PromoEventPopupD1Ev'
double __fastcall PromoEventPopup::~PromoEventPopup(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  _QWORD *v4; // x20

  v2 = *(a1 + 376);
  *a1 = off_D67BA0;
  *(a1 + 96) = &off_D67E10;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = *(a1 + 368);
  v4 = (a1 + 368);
  *(a1 + 376) = 0;
  if ( v3 )
  {
    (*(*v3 + 40LL))(v3);
    if ( *v4 )
      (*(**v4 + 8LL))(*v4);
    *v4 = 0;
  }
  *v4 = 0;
  *(a1 + 376) = 0;
  *(a1 + 392) = 0;
  *(a1 + 384) = 0;
  return GenericPopup::~GenericPopup(a1);
}
// D67BA0: using guessed type void (__fastcall *off_D67BA0[2])(PromoEventPopup *__hidden this);
// D67E10: using guessed type __int64 (__fastcall *off_D67E10)(GUIContainer *__hidden this);

//----- (0000000000600620) ----------------------------------------------------
__int64 __fastcall PromoEventPopup::isValidForNotification(__int64 a1)
{
  char v1; // w8

  if ( (DeeplinkManager::isDeeplinkToCategory((a1 + 88), &DeeplinkManager::DEEP_LINK_LINE_SDK_LOGIN) & 1) != 0 )
  {
    if ( (LineManager::isLineEnabled(LineManager::sm_pInstance) & 1) != 0 )
      v1 = LineManager::isLoggedIn(LineManager::sm_pInstance) ^ 1;
    else
      v1 = 0;
  }
  else
  {
    v1 = 1;
  }
  return v1 & 1;
}
// 11F04F0: using guessed type __int64 LineManager::sm_pInstance;

//----- (00000000008A1CBC) ----------------------------------------------------
__int64 __fastcall PromoEventPopup::update(__int64 a1, float a2)
{
  PopupBase::update(a1, a2);
  return DownloadedImage::update(*(a1 + 376), a2);
}

//----- (00000000009E9160) ----------------------------------------------------
__int64 PromoEventPopup::getPopupType()
{
  return 66;
}
