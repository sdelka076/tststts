//
// Group: QuitMapEditorPopup
// Total functions: 10
//

//----- (000000000022492C) ----------------------------------------------------
void __fastcall QuitMapEditorPopup::~QuitMapEditorPopup(_QWORD *a1)
{
  *a1 = off_D73E88;
  a1[12] = &off_D740F0;
  a1[42] = 0;
  a1[43] = 0;
  PopupBase::~PopupBase(a1);
  ___ZdlPv(a1);
}
// D73E88: using guessed type void (__fastcall *off_D73E88[2])(QuitMapEditorPopup *__hidden this);
// D740F0: using guessed type __int64 (__fastcall *off_D740F0)(GUIContainer *__hidden this);

//----- (000000000025221C) ----------------------------------------------------
MapEditorScreen *__fastcall QuitMapEditorPopup::buttonClicked(_QWORD *a1, __int64 a2)
{
  MapEditorScreen *result; // x0
  __int64 Instance; // x0

  if ( a1[42] != a2 )
    return (*(*a1 + 392LL))(a1);
  result = MapEditorMode::getInstance();
  if ( result )
  {
    Instance = MapEditorMode::getInstance();
    result = MapEditorMode::getMapEditorScreen(Instance);
    if ( result )
      return MapEditorScreen::sendGoHomeMessage(result);
  }
  return result;
}
// 86F344: using guessed type _QWORD MapEditorScreen::sendGoHomeMessage(MapEditorScreen *__hidden this);

//----- (000000000025E0B0) ----------------------------------------------------
__int64 QuitMapEditorPopup::showTopHUDRightUnderModal()
{
  return 1;
}

//----- (0000000000273F2C) ----------------------------------------------------
__int64 QuitMapEditorPopup::allowClosingFromModalTapping()
{
  return 0;
}

//----- (00000000002A01A4) ----------------------------------------------------
double __fastcall QuitMapEditorPopup::~QuitMapEditorPopup(__int64 a1)
{
  *a1 = off_D73E88;
  *(a1 + 96) = &off_D740F0;
  *(a1 + 336) = 0;
  *(a1 + 344) = 0;
  return PopupBase::~PopupBase(a1);
}
// D73E88: using guessed type void (__fastcall *off_D73E88[2])(QuitMapEditorPopup *__hidden this);
// D740F0: using guessed type __int64 (__fastcall *off_D740F0)(GUIContainer *__hidden this);

//----- (000000000071EEC4) ----------------------------------------------------
__int64 QuitMapEditorPopup::getPopupType()
{
  return 106;
}

//----- (00000000009308E8) ----------------------------------------------------
// Alternative name is '_ZN18QuitMapEditorPopupC1Eb'
__int64 __fastcall QuitMapEditorPopup::QuitMapEditorPopup(_QWORD *a1, char a2)
{
  __int64 MovieClip; // x0
  __int64 TextFieldByName; // x21
  void *String; // x0
  __int64 v7; // x0
  __int64 v8; // x23
  char *v9; // x0
  void *v10; // x0
  __int64 v11; // x0
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 v14; // x20
  void *v15; // x0
  __int64 v16; // x20
  void *v17; // x0
  _DWORD v19[4]; // [xsp+8h] [xbp-88h] BYREF
  _BYTE v20[16]; // [xsp+18h] [xbp-78h] BYREF
  _BYTE v21[16]; // [xsp+28h] [xbp-68h] BYREF
  _BYTE v22[16]; // [xsp+38h] [xbp-58h] BYREF
  _BYTE v23[16]; // [xsp+48h] [xbp-48h] BYREF
  __int64 v24; // [xsp+58h] [xbp-38h]

  v24 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v23, "sc/ui.sc");
  String::String(v22, "popup_generic");
  String::String(v21, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4982);
  String::String(v20, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4982);
  String::String(v19, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4982);
  PopupBase::PopupBase(a1, v23, v22, 0, 0, v21, v20, v19);
  String::~String(v19);
  String::~String(v20);
  String::~String(v21);
  String::~String(v22);
  String::~String(v23);
  *a1 = off_D73E88;
  a1[12] = &off_D740F0;
  a1[42] = 0;
  a1[43] = 0;
  MovieClip = GUIContainer::getMovieClip(a1);
  TextFieldByName = MovieClip::getTextFieldByName(MovieClip, "title_txt");
  String = StringTable::getString("TID_MAP_EDITOR_QUIT_TITLE");
  TextField::setText(TextFieldByName, String);
  v7 = GUIContainer::getMovieClip(a1);
  v8 = MovieClip::getTextFieldByName(v7, "txt");
  if ( (a2 & 1) != 0 )
    v9 = "TID_MAP_EDITOR_QUIT_TEXT";
  else
    v9 = "TID_MAP_EDITOR_QUIT_TITLE";
  v10 = StringTable::getString(v9);
  TextField::setText(v8, v10);
  v11 = GUIContainer::getMovieClip(a1);
  *(MovieClip::getMovieClipByName(v11, "button_close") + 8) = 0;
  v12 = GUIContainer::getMovieClip(a1);
  *(MovieClip::getMovieClipByName(v12, "button_negative") + 8) = 0;
  v13 = GUIContainer::getMovieClip(a1);
  *(MovieClip::getMovieClipByName(v13, "button_ok") + 8) = 0;
  v14 = DropGUIContainer::addGameButton(a1, "button_yes", 1);
  a1[42] = v14;
  v15 = StringTable::getString("TID_MAP_EDITOR_BUTTON_QUIT");
  GameButton::setText(v14, "txt", v15);
  v16 = DropGUIContainer::addGameButton(a1, "button_no", 1);
  a1[43] = v16;
  v17 = StringTable::getString("TID_BUTTON_CANCEL");
  GameButton::setText(v16, "txt", v17);
  return MovieClip::playOnce(a1[14]);
}
// D73E88: using guessed type void (__fastcall *off_D73E88[2])(QuitMapEditorPopup *__hidden this);
// D740F0: using guessed type __int64 (__fastcall *off_D740F0)(GUIContainer *__hidden this);

//----- (00000000009C3468) ----------------------------------------------------
__int64 QuitMapEditorPopup::isFadeOutEnabled()
{
  return 0;
}

//----- (0000000000A428C0) ----------------------------------------------------
__int64 QuitMapEditorPopup::showOnlinePlayers()
{
  return 0;
}

//----- (0000000000A6FC04) ----------------------------------------------------
__int64 QuitMapEditorPopup::isFadeInEnabled()
{
  return 0;
}
