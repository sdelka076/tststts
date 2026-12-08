//
// Group: ShareImagePopup
// Total functions: 5
//

//----- (0000000000282F7C) ----------------------------------------------------
// Alternative name is '_ZN15ShareImagePopupC1EPK18LogicCharacterDataPK13LogicSkinData'
void __fastcall ShareImagePopup::ShareImagePopup(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // x20
  __int64 MovieClip; // x20
  __int64 ChildByName; // x0
  int v9; // w22
  __int64 v10; // x21
  float32x4_t *v11; // x23
  void *String; // x0
  __int64 MovieClipByName; // x20
  __int64 v14; // x0
  char *v15; // x0
  _BYTE v16[16]; // [xsp+8h] [xbp-108h] BYREF
  _BYTE v17[16]; // [xsp+18h] [xbp-F8h] BYREF
  _DWORD v18[4]; // [xsp+28h] [xbp-E8h] BYREF
  _BYTE v19[16]; // [xsp+38h] [xbp-D8h] BYREF
  _DWORD v20[4]; // [xsp+48h] [xbp-C8h] BYREF
  _DWORD v21[4]; // [xsp+58h] [xbp-B8h] BYREF
  _BYTE v22[16]; // [xsp+68h] [xbp-A8h] BYREF
  _BYTE v23[16]; // [xsp+78h] [xbp-98h] BYREF
  _BYTE v24[16]; // [xsp+88h] [xbp-88h] BYREF
  _BYTE v25[16]; // [xsp+98h] [xbp-78h] BYREF
  _BYTE v26[16]; // [xsp+A8h] [xbp-68h] BYREF
  _BYTE v27[16]; // [xsp+B8h] [xbp-58h] BYREF
  __int64 v28; // [xsp+C8h] [xbp-48h]

  v28 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v27, "popup_promo");
  String::String(v26, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5603);
  String::String(v25, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5603);
  String::String(v24, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5603);
  GenericPopup::GenericPopup(a1, v27, 0, 0, v26, v25, v24);
  String::~String(v24);
  String::~String(v25);
  String::~String(v26);
  String::~String(v27);
  *a1 = off_D2C928;
  *(a1 + 368) = 0;
  *(a1 + 376) = 0;
  *(a1 + 384) = 0;
  *(a1 + 96) = &off_D2CB98;
  *(a1 + 392) = a2;
  *(a1 + 400) = a3;
  GenericPopup::hideGenericButtons(a1);
  String::String(v23, "button_close");
  String::String(v22, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5603);
  GenericPopup::addCloseButton(a1, v23, v22);
  String::~String(v22);
  String::~String(v23);
  String::String(v21, "https://event-assets.brawlstars.com");
  String::String(v20, "21601d7f-a5cf-482c-9e78-85f1d3434094_Nani_popupimage.png");
  if ( (DownloadManager::isOnDemandResourceDownLoaded(DownloadManager::sm_pInstance, v20, 0) & 1) == 0 )
  {
    v6 = DownloadManager::sm_pInstance;
    String::String(v19, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5603);
    DownloadManager::addOnDemandResource(v6, v21, v20, v19);
    String::~String(v19);
  }
  MovieClip = GUIContainer::getMovieClip(a1);
  ChildByName = MovieClip::getChildByName(MovieClip, "img_area");
  v9 = *(ChildByName + 56);
  v10 = ChildByName;
  v11 = ___Znwm(0xA0u);
  DownloadedImage::DownloadedImage(v11, v20, v10, 0, -1, 0, 0);
  *(a1 + 368) = v11;
  Sprite::addChild(MovieClip, v11);
  Sprite::setChildIndex(MovieClip, *(a1 + 368), v9);
  String::String(v18, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5603);
  if ( !v18[0] )
  {
    String = StringTable::getString("TID_BUTTON_OK");
    String::operator=(v18, String);
  }
  MovieClipByName = GUIContainer::getMovieClipByName(a1, "content_1");
  String::String(v17, "button_ok");
  *(a1 + 376) = DropGUIContainer::addGameButton(a1, MovieClipByName, v17);
  String::~String(v17);
  (*(**(a1 + 376) + 368LL))(*(a1 + 376), v18, 1);
  v14 = GUIContainer::getMovieClip(a1);
  MovieClipHelper::autoAdjustChildTexts(v14, 1, 0, 1);
  v15 = String::String(v16, "show");
  ShareImagePopup::sendAnalyticEventForAction(v15, v16);
  String::~String(v16);
  String::~String(v18);
  String::~String(v20);
  String::~String(v21);
}
// 88D6DC: using guessed type __int64 __fastcall ShareImagePopup::sendAnalyticEventForAction(_QWORD, _QWORD);
// D2C928: using guessed type void (__fastcall *off_D2C928[2])(ShareImagePopup *__hidden this);
// D2CB98: using guessed type __int64 (__fastcall *off_D2CB98)(GUIContainer *__hidden this);
// 11F01F0: using guessed type __int64 DownloadManager::sm_pInstance;

//----- (0000000000467C40) ----------------------------------------------------
__int64 __fastcall ShareImagePopup::update(__int64 a1, float a2)
{
  PopupBase::update(a1, a2);
  return DownloadedImage::update(*(a1 + 368), a2);
}

//----- (00000000005EE07C) ----------------------------------------------------
double __fastcall ShareImagePopup::~ShareImagePopup(__int64 a1)
{
  __int64 v2; // x0

  v2 = *(a1 + 368);
  *a1 = off_D2C928;
  *(a1 + 96) = &off_D2CB98;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  *(a1 + 392) = 0;
  *(a1 + 400) = 0;
  *(a1 + 368) = 0;
  *(a1 + 376) = 0;
  *(a1 + 384) = 0;
  return GenericPopup::~GenericPopup(a1);
}
// D2C928: using guessed type void (__fastcall *off_D2C928[2])(ShareImagePopup *__hidden this);
// D2CB98: using guessed type __int64 (__fastcall *off_D2CB98)(GUIContainer *__hidden this);

//----- (00000000008B4ED4) ----------------------------------------------------
void __fastcall ShareImagePopup::~ShareImagePopup(_QWORD *a1)
{
  __int64 v2; // x0

  v2 = a1[46];
  *a1 = off_D2C928;
  a1[12] = &off_D2CB98;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  a1[49] = 0;
  a1[50] = 0;
  a1[46] = 0;
  a1[47] = 0;
  *(a1 + 384) = 0;
  GenericPopup::~GenericPopup(a1);
  ___ZdlPv(a1);
}
// D2C928: using guessed type void (__fastcall *off_D2C928[2])(ShareImagePopup *__hidden this);
// D2CB98: using guessed type __int64 (__fastcall *off_D2CB98)(GUIContainer *__hidden this);

//----- (00000000009E44A0) ----------------------------------------------------
__int64 ShareImagePopup::getPopupType()
{
  return 100;
}
