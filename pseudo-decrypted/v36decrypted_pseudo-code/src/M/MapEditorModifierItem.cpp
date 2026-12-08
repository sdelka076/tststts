//
// Group: MapEditorModifierItem
// Total functions: 5
//

//----- (000000000019C07C) ----------------------------------------------------
__int64 __fastcall MapEditorModifierItem::buttonClicked(__int64 a1)
{
  __int64 Instance; // x0
  __int64 v3; // x20
  char v4; // w2
  __int64 MapEditorScreen; // x0
  __int64 MapEditorHUD; // x0
  char v7; // w20
  __int64 result; // x0

  Instance = MapEditorMode::getInstance();
  if ( Instance )
  {
    v3 = Instance;
    v4 = (LogicMapEditorMode::isEventModifierEnabled(*(Instance + 48), *(a1 + 208)) & 1) == 0;
    *(a1 + 212) = v4;
    LogicMapEditorMode::setEventModifierEnabled(*(v3 + 48), *(a1 + 208), v4);
    *(MapEditorMode::getMapEditorScreen(v3) + 560) = 1;
    MapEditorScreen = MapEditorMode::getMapEditorScreen(v3);
    MapEditorHUD = MapEditorScreen::getMapEditorHUD(MapEditorScreen);
    MapEditorHUD::refreshModifierIcons(MapEditorHUD);
    v7 = *(a1 + 212);
  }
  else
  {
    v7 = *(a1 + 212) ^ 1;
    *(a1 + 212) = v7;
  }
  result = MovieClip::gotoAndStopFrameIndex(*(*(a1 + 200) + 96LL), v7 == 0);
  *(a1 + 212) = v7;
  return result;
}

//----- (0000000000453E90) ----------------------------------------------------
// Alternative name is '_ZN21MapEditorModifierItemD1Ev'
double __fastcall MapEditorModifierItem::~MapEditorModifierItem(__int64 a1)
{
  void *v1; // x20
  __int64 v3; // x0
  __int64 v4; // x0
  void *v5; // x20

  v1 = *(a1 + 192);
  *a1 = off_D2FE28;
  *(a1 + 96) = &off_D2FFB0;
  if ( v1 )
  {
    MovieClip::~MovieClip(v1);
    ___ZdlPv(v1);
  }
  v3 = *(a1 + 184);
  *(a1 + 192) = 0;
  DisplayObject::removeFromParent(v3);
  v4 = *(a1 + 200);
  if ( v4 )
    (*(*v4 + 8LL))(v4);
  v5 = *(a1 + 184);
  *(a1 + 200) = 0;
  if ( v5 )
  {
    MovieClip::~MovieClip(v5);
    ___ZdlPv(v5);
  }
  *(a1 + 184) = 0;
  *(a1 + 192) = 0;
  *(a1 + 200) = 0;
  *(a1 + 208) = -1;
  *(a1 + 212) = 0;
  return DropGUIContainer::~DropGUIContainer(a1);
}
// D2FE28: using guessed type void (__fastcall *off_D2FE28[2])(MapEditorModifierItem *__hidden this);
// D2FFB0: using guessed type __int64 (__fastcall *off_D2FFB0)(GUIContainer *__hidden this);

//----- (000000000062B710) ----------------------------------------------------
// Alternative name is '_ZN21MapEditorModifierItemC1Ei'
void __fastcall MapEditorModifierItem::MapEditorModifierItem(__int64 a1, int a2)
{
  __int64 MovieClip; // x0
  __int64 v5; // x20
  __int64 v6; // x20
  void *String; // x0
  __int64 v8; // x20
  void *v9; // x0
  __int64 Instance; // x0
  char v11; // w20
  __int64 TextFieldByName; // x20
  void *v13; // x0
  __int64 v14; // x20
  void *v15; // x0
  __int64 MovieClipByName; // x20
  DisplayObject *v17; // x21
  long double Height; // q0
  float v19; // s8
  long double v20; // q0
  __int64 v21; // x21
  float v22; // s8
  float v23; // s0
  int v24; // [xsp+0h] [xbp-90h]
  int v25; // [xsp+0h] [xbp-90h]
  int v26; // [xsp+0h] [xbp-90h]
  _BYTE v27[16]; // [xsp+8h] [xbp-88h] BYREF
  _QWORD v28[2]; // [xsp+18h] [xbp-78h] BYREF
  _QWORD v29[2]; // [xsp+28h] [xbp-68h] BYREF
  _QWORD v30[2]; // [xsp+38h] [xbp-58h] BYREF
  _BYTE v31[16]; // [xsp+48h] [xbp-48h] BYREF
  __int64 v32; // [xsp+58h] [xbp-38h]

  v32 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  DropGUIContainer::DropGUIContainer(a1);
  *a1 = off_D2FE28;
  *(a1 + 192) = 0;
  *(a1 + 200) = 0;
  *(a1 + 184) = 0;
  *(a1 + 212) = 0;
  *(a1 + 96) = &off_D2FFB0;
  *(a1 + 208) = a2;
  MovieClip = ResourceManager::getMovieClip("sc/ui.sc", "modifier_item");
  *(a1 + 184) = MovieClip;
  MovieClip::setInteractiveRecursive(MovieClip, 1);
  v5 = *(a1 + 184);
  String::String(v31, "mod_toggle");
  *(a1 + 200) = DropGUIContainer::addGameButton(a1, v5, v31);
  String::~String(v31);
  v6 = *(*(a1 + 200) + 96LL);
  String = StringTable::getString("TID_SETTINGS_ON");
  MovieClip::setText(v6, "text_on", String);
  v8 = *(*(a1 + 200) + 96LL);
  v9 = StringTable::getString("TID_SETTINGS_OFF");
  MovieClip::setText(v8, "text_off", v9);
  MovieClip::gotoAndStopFrameIndex(*(*(a1 + 200) + 96LL), 0);
  Instance = MapEditorMode::getInstance();
  if ( Instance )
  {
    v11 = LogicMapEditorMode::isEventModifierEnabled(*(Instance + 48), *(a1 + 208)) & 1;
    MovieClip::gotoAndStopFrameIndex(*(*(a1 + 200) + 96LL), v11 == 0);
    *(a1 + 212) = v11;
  }
  TextFieldByName = MovieClip::getTextFieldByName(*(a1 + 184), "mod_title");
  String::format(v30, "TID_EVENT_MODIFIER_%i", v24);
  v13 = StringTable::getString(v30);
  TextField::setText(TextFieldByName, v13);
  String::~String(v30);
  v14 = MovieClip::getTextFieldByName(*(a1 + 184), "mod_desc");
  String::format(v29, "TID_EVENT_MODIFIER_DESC_%i", v25);
  v15 = StringTable::getString(v29);
  TextField::setText(v14, v15);
  String::~String(v29);
  String::format(v28, "icon_modifier_%i", v26);
  String::String(v27, "sc/ui.sc");
  MovieClipByName = MovieClip::getMovieClipByName(*(a1 + 184), "icon_ph");
  *(MovieClipByName + 8) = 0;
  if ( (MovieClipHelper::hasMovieClip(v27, v28) & 1) != 0 )
  {
    v17 = StringTable::getMovieClip(v27, v28);
    *(a1 + 192) = v17;
    Height = DisplayObject::getHeight(MovieClipByName);
    v19 = *&Height;
    v20 = DisplayObject::getHeight(*(a1 + 192));
    DisplayObject::setScale(v17, v19 / *&v20);
    v21 = *(a1 + 192);
    v22 = DisplayObject::getX(MovieClipByName);
    v23 = DisplayObject::getY(MovieClipByName);
    DisplayObject::setPixelSnappedXY(v21, v22, v23);
    Sprite::addChild(*(a1 + 184), *(a1 + 192));
  }
  Sprite::addChild(a1, *(a1 + 184));
  String::~String(v27);
  String::~String(v28);
}
// 62B86C: variable 'v24' is possibly undefined
// 62B8B0: variable 'v25' is possibly undefined
// 62B8E0: variable 'v26' is possibly undefined
// D2FE28: using guessed type void (__fastcall *off_D2FE28[2])(MapEditorModifierItem *__hidden this);
// D2FFB0: using guessed type __int64 (__fastcall *off_D2FFB0)(GUIContainer *__hidden this);

//----- (00000000006CAE30) ----------------------------------------------------
void __fastcall MapEditorModifierItem::~MapEditorModifierItem(void *a1)
{
  MapEditorModifierItem::~MapEditorModifierItem(a1);
  ___ZdlPv(a1);
}

//----- (0000000000889B24) ----------------------------------------------------
__int64 __fastcall MapEditorModifierItem::setEnabled(__int64 a1, char a2)
{
  char v3; // w20
  __int64 result; // x0

  v3 = a2 & 1;
  result = MovieClip::gotoAndStopFrameIndex(*(*(a1 + 200) + 96LL), (a2 & 1) == 0);
  *(a1 + 212) = v3;
  return result;
}
