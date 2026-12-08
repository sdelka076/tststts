//
// Group: MapEditorLegalWarningPopup
// Total functions: 9
//

//----- (00000000002DC5D4) ----------------------------------------------------
__int64 __fastcall MapEditorLegalWarningPopup::backButtonPressed(__int64 a1)
{
  return (*(*a1 + 600LL))(a1, 0, 0);
}

//----- (00000000006325F4) ----------------------------------------------------
__int64 __fastcall MapEditorLegalWarningPopup::customButtonTapped(__int64 a1, __int64 a2, int a3)
{
  __int64 Instance; // x20
  __int64 v5; // x21

  if ( a3 == 1 )
  {
    MapEditorLegalWarningPopup::markShownToPlayer();
    Instance = GUI::getInstance();
    v5 = ___Znwm(0x208u);
    CreatePlayerMapPopup::CreatePlayerMapPopup(v5);
    GUI::showPopup(Instance, v5, 1, 0, 1);
  }
  return (*(*a1 + 392LL))(a1);
}

//----- (000000000064CCD0) ----------------------------------------------------
__int64 MapEditorLegalWarningPopup::getPopupType()
{
  return 113;
}

//----- (00000000006EF014) ----------------------------------------------------
bool MapEditorLegalWarningPopup::isRequiredToShowToPlayer()
{
  char *v0; // x19
  void *String; // x0
  bool v2; // w19
  __int64 Instance; // x0
  bool v4; // w19
  int v6; // [xsp+0h] [xbp-40h]
  _QWORD v7[2]; // [xsp+8h] [xbp-38h] BYREF
  _DWORD v8[4]; // [xsp+18h] [xbp-28h] BYREF
  __int64 v9; // [xsp+28h] [xbp-18h]

  v9 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( (LogicVersion::isChinaVersion() & 1) == 0 )
    return 0;
  if ( (g_androidAppStore - 37) > 0x22 )
    v0 = "TID_MAP_EDITOR_LEGAL_WARNING_DESC";
  else
    v0 = switch_table__ZN26MapEditorLegalWarningPopupC2Ev_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4376[g_androidAppStore - 37];
  String = StringTable::getString(v0);
  String::String(v8, String);
  if ( !v8[0] )
  {
    String::~String(v8);
    return 0;
  }
  v2 = String::equals(v8, v0);
  String::~String(v8);
  if ( v2 )
    return 0;
  Instance = GameMain::getInstance();
  if ( !GameMain::getAccountId(Instance) )
    return 0;
  String::format(v7, "MMWarned_%d-%d", v6);
  v4 = !ServerConnection::existsKeyValue(v7);
  String::~String(v7);
  return v4;
}
// 6EF0B8: variable 'v6' is possibly undefined
// D2DC48: using guessed type char *switch_table__ZN26MapEditorLegalWarningPopupC2Ev_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4376[35];
// DEA54C: using guessed type int g_androidAppStore;

//----- (00000000006FCE68) ----------------------------------------------------
// Alternative name is '_ZN26MapEditorLegalWarningPopupC1Ev'
void __fastcall MapEditorLegalWarningPopup::MapEditorLegalWarningPopup(_QWORD *a1)
{
  __int64 MovieClip; // x20
  void *String; // x0
  __int64 v4; // x20
  char *v5; // x0
  void *v6; // x0
  __int64 v7; // x20
  void *v8; // x0
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x0
  __int64 v13; // x0
  _BYTE v14[16]; // [xsp+8h] [xbp-78h] BYREF
  _BYTE v15[16]; // [xsp+18h] [xbp-68h] BYREF
  _BYTE v16[16]; // [xsp+28h] [xbp-58h] BYREF
  _BYTE v17[16]; // [xsp+38h] [xbp-48h] BYREF
  _BYTE v18[16]; // [xsp+48h] [xbp-38h] BYREF
  __int64 v19; // [xsp+58h] [xbp-28h]

  v19 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v18, "popup_generic");
  String::String(v17, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4380);
  String::String(v16, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4380);
  String::String(v15, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4380);
  GenericPopup::GenericPopup(a1, v18, 0, 0, v17, v16, v15);
  String::~String(v15);
  String::~String(v16);
  String::~String(v17);
  String::~String(v18);
  *a1 = off_D30E98;
  a1[12] = &off_D31108;
  MovieClip = GUIContainer::getMovieClip(a1);
  String = StringTable::getString("TID_MAP_EDITOR_LEGAL_WARNING_TITLE");
  MovieClip::setText(MovieClip, "title_txt", String);
  v4 = GUIContainer::getMovieClip(a1);
  if ( (g_androidAppStore - 37) > 0x22 )
    v5 = "TID_MAP_EDITOR_LEGAL_WARNING_DESC";
  else
    v5 = switch_table__ZN26MapEditorLegalWarningPopupC2Ev_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4376[g_androidAppStore - 37];
  v6 = StringTable::getString(v5);
  MovieClip::setText(v4, "txt", v6);
  String::String(v14, "button_ok");
  v7 = GenericPopup::addButton(a1, v14, 1);
  String::~String(v14);
  v8 = StringTable::getString("TID_BUTTON_CONFIRM");
  (*(*v7 + 368LL))(v7, v8, 1);
  v9 = GUIContainer::getMovieClip(a1);
  MovieClip::setChildVisible(v9, "button_negative", 0);
  v10 = GUIContainer::getMovieClip(a1);
  MovieClip::setChildVisible(v10, "button_yes", 0);
  v11 = GUIContainer::getMovieClip(a1);
  MovieClip::setChildVisible(v11, "button_no", 0);
  v12 = GUIContainer::getMovieClip(a1);
  MovieClip::setChildVisible(v12, "button_close", 0);
  v13 = GUIContainer::getMovieClip(a1);
  MovieClipHelper::autoAdjustChildTexts(v13, 1, 0, 1);
}
// D2DC48: using guessed type char *switch_table__ZN26MapEditorLegalWarningPopupC2Ev_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4376[35];
// D30E98: using guessed type void (__fastcall *off_D30E98[2])(MapEditorLegalWarningPopup *__hidden this);
// D31108: using guessed type __int64 (__fastcall *off_D31108)(GUIContainer *__hidden this);
// DEA54C: using guessed type int g_androidAppStore;

//----- (00000000007B78F8) ----------------------------------------------------
void __fastcall MapEditorLegalWarningPopup::~MapEditorLegalWarningPopup(_QWORD *a1)
{
  *a1 = off_D30E98;
  a1[12] = &off_D31108;
  GenericPopup::~GenericPopup(a1);
  ___ZdlPv(a1);
}
// D30E98: using guessed type void (__fastcall *off_D30E98[2])(MapEditorLegalWarningPopup *__hidden this);
// D31108: using guessed type __int64 (__fastcall *off_D31108)(GUIContainer *__hidden this);

//----- (000000000088F0C8) ----------------------------------------------------
void MapEditorLegalWarningPopup::clearShownToPlayer()
{
  __int64 Instance; // x0
  int v1; // [xsp+0h] [xbp-30h]
  _QWORD v2[3]; // [xsp+8h] [xbp-28h] BYREF

  v2[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Instance = GameMain::getInstance();
  if ( GameMain::getAccountId(Instance) )
  {
    String::format(v2, "MMWarned_%d-%d", v1);
    if ( ServerConnection::existsKeyValue(v2) )
      ServerConnection::removeKeyValue(v2);
    String::~String(v2);
  }
}
// 88F100: variable 'v1' is possibly undefined

//----- (00000000008BB514) ----------------------------------------------------
void MapEditorLegalWarningPopup::markShownToPlayer()
{
  __int64 Instance; // x0
  int v1; // [xsp+0h] [xbp-40h]
  _DWORD v2[4]; // [xsp+8h] [xbp-38h] BYREF
  _QWORD v3[3]; // [xsp+18h] [xbp-28h] BYREF

  v3[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Instance = GameMain::getInstance();
  if ( GameMain::getAccountId(Instance) )
  {
    String::format(v3, "MMWarned_%d-%d", v1, v2[0]);
    String::String(v2, "1");
    ServerConnection::storeKeyValue(v3, v2);
    String::~String(v2);
    String::~String(v3);
  }
}
// 8BB54C: variable 'v1' is possibly undefined

//----- (00000000008E1D98) ----------------------------------------------------
// Alternative name is '_ZN26MapEditorLegalWarningPopupD1Ev'
double __fastcall MapEditorLegalWarningPopup::~MapEditorLegalWarningPopup(__int64 a1)
{
  *a1 = off_D30E98;
  *(a1 + 96) = &off_D31108;
  return GenericPopup::~GenericPopup(a1);
}
// D30E98: using guessed type void (__fastcall *off_D30E98[2])(MapEditorLegalWarningPopup *__hidden this);
// D31108: using guessed type __int64 (__fastcall *off_D31108)(GUIContainer *__hidden this);
