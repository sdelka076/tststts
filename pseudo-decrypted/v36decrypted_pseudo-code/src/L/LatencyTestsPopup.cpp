//
// Group: LatencyTestsPopup
// Total functions: 5
//

//----- (00000000002BCF9C) ----------------------------------------------------
double __fastcall LatencyTestsPopup::~LatencyTestsPopup(__int64 a1)
{
  __int64 v2; // x0

  v2 = *(a1 + 368);
  *a1 = off_D65C40;
  *(a1 + 96) = &off_D65EB0;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  *(a1 + 400) = 0;
  *(a1 + 368) = 0u;
  *(a1 + 384) = 0u;
  return GenericPopup::~GenericPopup(a1);
}
// D65C40: using guessed type void (__fastcall *off_D65C40[2])(LatencyTestsPopup *__hidden this);
// D65EB0: using guessed type __int64 (__fastcall *off_D65EB0)(GUIContainer *__hidden this);

//----- (000000000071A8D0) ----------------------------------------------------
// Alternative name is '_ZN17LatencyTestsPopupC1Ev'
void __fastcall LatencyTestsPopup::LatencyTestsPopup(__int64 a1)
{
  float v2; // s1
  float v3; // s8
  __int64 MovieClip; // x0
  __int64 MovieClipByName; // x0
  float32x4_t *v6; // x20
  long double Height; // q0
  float v8; // s0
  __int64 v9; // x20
  float v10; // s0
  __int64 v11; // x21
  __int64 v12; // x21
  __int64 v13; // x20
  __int64 v14; // x0
  _BYTE v15[16]; // [xsp+8h] [xbp-108h] BYREF
  _BYTE v16[16]; // [xsp+18h] [xbp-F8h] BYREF
  _BYTE v17[16]; // [xsp+28h] [xbp-E8h] BYREF
  _BYTE v18[16]; // [xsp+38h] [xbp-D8h] BYREF
  _BYTE v19[16]; // [xsp+48h] [xbp-C8h] BYREF
  _BYTE v20[16]; // [xsp+58h] [xbp-B8h] BYREF
  _BYTE v21[16]; // [xsp+68h] [xbp-A8h] BYREF
  _BYTE v22[16]; // [xsp+78h] [xbp-98h] BYREF
  _BYTE v23[16]; // [xsp+88h] [xbp-88h] BYREF
  _BYTE v24[16]; // [xsp+98h] [xbp-78h] BYREF
  _BYTE v25[16]; // [xsp+A8h] [xbp-68h] BYREF
  _BYTE v26[16]; // [xsp+B8h] [xbp-58h] BYREF
  __int64 v27; // [xsp+C8h] [xbp-48h]

  v27 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v26, "popup_latency_info");
  String::String(v25, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4326);
  String::String(v24, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4326);
  String::String(v23, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4326);
  GenericPopup::GenericPopup(a1, v26, 0, 0, v25, v24, v23);
  String::~String(v23);
  String::~String(v24);
  String::~String(v25);
  String::~String(v26);
  *a1 = off_D65C40;
  *(a1 + 400) = 0;
  *(a1 + 368) = 0u;
  *(a1 + 384) = 0u;
  *(a1 + 96) = &off_D65EB0;
  v2 = *(Stage::sm_pInstance + 324);
  if ( v2 == 0.0 )
    v2 = 0.1;
  v3 = (*(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v2)) - 576.0;
  DisplayObject::setX(
    a1,
    (*(Stage::sm_pInstance + 484) - ((*(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60)) / v2)) * 0.5);
  MovieClip = GUIContainer::getMovieClip(a1);
  MovieClipByName = MovieClip::getMovieClipByName(MovieClip, "bg");
  if ( MovieClipByName )
  {
    v6 = MovieClipByName;
    Height = DisplayObject::getHeight(MovieClipByName);
    DisplayObject::setHeight(v6, *&Height + v3);
    v8 = DisplayObject::getY(v6);
    DisplayObject::setY(v6, v8 + (v3 * 0.5));
  }
  PopupBase::addCloseButton(a1);
  String::String(v22, "LATENCY INFO");
  GenericPopup::setTitle(a1, v22);
  String::~String(v22);
  v9 = MovieClip::getMovieClipByName(*(a1 + 112), "bottom_cont");
  String::String(v21, "actions");
  MovieClip::setText(v9, "txt", v21);
  String::~String(v21);
  v10 = DisplayObject::getY(v9);
  DisplayObject::setY(v9, v10 + v3);
  String::String(v20, "button_test_latency");
  *(a1 + 376) = DropGUIContainer::addGameButton(a1, v9, v20);
  String::~String(v20);
  v11 = *(a1 + 376);
  String::String(v19, "latency test");
  (*(*v11 + 368LL))(v11, v19, 1);
  String::~String(v19);
  String::String(v18, "button_latency_status");
  *(a1 + 384) = DropGUIContainer::addGameButton(a1, v9, v18);
  String::~String(v18);
  v12 = *(a1 + 384);
  String::String(v17, "resort test status");
  (*(*v12 + 368LL))(v12, v17, 1);
  String::~String(v17);
  String::String(v16, "button_test_ext_latency");
  *(a1 + 392) = DropGUIContainer::addGameButton(a1, v9, v16);
  String::~String(v16);
  v13 = *(a1 + 392);
  String::String(v15, "extended test");
  (*(*v13 + 368LL))(v13, v15, 1);
  String::~String(v15);
  v14 = GUIContainer::getMovieClip(a1);
  MovieClipHelper::autoAdjustChildTexts(v14, 0, 0, 1);
}
// BA260C: using guessed type int ZN3GUI15UI_ASSET_HEIGHTE;
// D65C40: using guessed type void (__fastcall *off_D65C40[2])(LatencyTestsPopup *__hidden this);
// D65EB0: using guessed type __int64 (__fastcall *off_D65EB0)(GUIContainer *__hidden this);
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (00000000007CB73C) ----------------------------------------------------
__int64 LatencyTestsPopup::getPopupType()
{
  return 112;
}

//----- (00000000007FBF38) ----------------------------------------------------
void __fastcall LatencyTestsPopup::update(__int64 a1)
{
  __int64 TextFieldByName; // x19
  _BYTE v2[16]; // [xsp+8h] [xbp-28h] BYREF
  __int64 v3; // [xsp+18h] [xbp-18h]

  v3 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  TextFieldByName = MovieClip::getTextFieldByName(*(a1 + 112), "scroll_area");
  MessageManager::getLatencyReport(MessageManager::sm_pInstance, v2);
  TextField::setText(TextFieldByName, v2);
  String::~String(v2);
}
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (00000000008A59C0) ----------------------------------------------------
void __fastcall LatencyTestsPopup::~LatencyTestsPopup(_QWORD *a1)
{
  __int64 v2; // x0

  v2 = a1[46];
  *a1 = off_D65C40;
  a1[12] = &off_D65EB0;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  *(a1 + 400) = 0;
  *(a1 + 23) = 0u;
  *(a1 + 24) = 0u;
  GenericPopup::~GenericPopup(a1);
  ___ZdlPv(a1);
}
// D65C40: using guessed type void (__fastcall *off_D65C40[2])(LatencyTestsPopup *__hidden this);
// D65EB0: using guessed type __int64 (__fastcall *off_D65EB0)(GUIContainer *__hidden this);
