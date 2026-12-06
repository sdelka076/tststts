//
// Group: AllianceSettings
// Total functions: 17
//

//----- (000000000019446C) ----------------------------------------------------
void __fastcall AllianceSettings::update(__int64 a1, long double a2)
{
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x20
  char v7; // w0
  void *String; // x0
  _DWORD *v9; // x0
  _QWORD v10[2]; // [xsp+8h] [xbp-48h] BYREF
  _QWORD v11[3]; // [xsp+18h] [xbp-38h] BYREF

  v11[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v4 = *(a1 + 240);
  if ( v4 )
    (*(*v4 + 88LL))(v4, a2);
  v5 = *(a1 + 224);
  if ( v5 )
    (*(*v5 + 88LL))(v5, a2);
  v6 = *(a1 + 208);
  v7 = AllianceSettings::allOK(a1, 0);
  (*(*v6 + 192LL))(v6, (v7 & 1) == 0);
  if ( !*(a1 + 376) && ((*(**(a1 + 304) + 376LL))(*(a1 + 304)) & 1) != 0 && CustomButton::isEnabled(*(a1 + 304)) )
  {
    String = StringTable::getString("TID_CLAN_INFO_FF_INFO");
    operator+(String, "\n\n", v10);
    v9 = StringTable::getString("TID_CLAN_INFO_FF_NOTICE_ON_OFF");
    operator+(v10, v9, v11);
    MainHUD::showTextPopover(v11, *(a1 + 312), 17, 1074, 0, 0, 0, -1.0);
    String::~String(v11);
    String::~String(v10);
    *(a1 + 376) = 1;
  }
}

//----- (000000000019A458) ----------------------------------------------------
void __fastcall AllianceSettings::~AllianceSettings(void *a1)
{
  AllianceSettings::~AllianceSettings(a1);
  ___ZdlPv(a1);
}

//----- (00000000002239DC) ----------------------------------------------------
__int64 __fastcall AllianceSettings::createInputActivationButton(_QWORD *a1, void *a2)
{
  __int64 v4; // x21
  __int64 MovieClip; // x0

  v4 = ___Znwm(0x150u);
  GameButton::GameButton(v4);
  Sprite::setHitArea(v4, a2);
  GUIContainer::addButtonManually(a1, v4);
  CustomButton::setButtonListener(v4, (a1 + 12));
  MovieClip = GUIContainer::getMovieClip(a1);
  Sprite::addChild(MovieClip, v4);
  return v4;
}

//----- (000000000048BC88) ----------------------------------------------------
__int64 __fastcall AllianceSettings::setData(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  result = (*(*a2 + 40LL))(a2);
  if ( result == 24333 )
  {
    result = *(a1 + 208);
    if ( result )
    {
      result = (*(*result + 192LL))(result, 0);
      *(a1 + 201) = 0;
    }
  }
  return result;
}

//----- (00000000004A03B0) ----------------------------------------------------
void __fastcall AllianceSettings::countrySelected(__int64 a1, __int64 a2)
{
  __int64 v3; // x0
  __int64 MovieClip; // x0
  __int64 TextFieldByName; // x20
  const char *v6; // [xsp+0h] [xbp-40h]
  _QWORD v7[3]; // [xsp+8h] [xbp-38h] BYREF

  v7[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !a2 )
  {
    if ( *(a1 + 368) )
      goto LABEL_4;
    goto LABEL_3;
  }
  v3 = LogicDataTables::findByCountryCode(a2);
  *(a1 + 368) = v3;
  if ( !v3 )
LABEL_3:
    *(a1 + 368) = LogicDataTables::getDefaultCountry();
LABEL_4:
  MovieClip = GUIContainer::getMovieClip(a1);
  TextFieldByName = MovieClip::getTextFieldByName(MovieClip, "country_txt");
  LogicData::getName(*(a1 + 368));
  String::format(v7, "%s (%s)", v6);
  MovieClipHelper::setTextAndScaleIfNecessary(TextFieldByName, v7, 0, 0);
  String::~String(v7);
}
// 4A0444: variable 'v6' is possibly undefined

//----- (0000000000507820) ----------------------------------------------------
void __fastcall AllianceSettings::updateScoreAndType(__int64 a1)
{
  unsigned int v2; // w8
  char *v3; // x0
  __int64 v4; // x20
  void *String; // x0
  __int64 v6; // x20
  __int64 v7; // x21
  int v8; // [xsp+0h] [xbp-40h]
  _QWORD v9[3]; // [xsp+8h] [xbp-38h] BYREF

  v9[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = *(a1 + 336) - 1;
  if ( v2 > 2 )
    v3 = "TID_INVALID";
  else
    v3 = switch_table__ZN16AllianceSettings7setDataEP17AllianceFullEntry_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2636[v2];
  v4 = *(a1 + 344);
  String = StringTable::getString(v3);
  TextField::setText(v4, String);
  v6 = *(a1 + 288);
  v7 = *(a1 + 296);
  String::format(v9, "%i", v8);
  GUI::setValueWithIcon(v7, v6, v9);
  String::~String(v9);
}
// 507894: variable 'v8' is possibly undefined
// D5B970: using guessed type char *switch_table__ZN16AllianceSettings7setDataEP17AllianceFullEntry_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2636[3];

//----- (00000000005567F0) ----------------------------------------------------
__int64 __fastcall AllianceSettings::allOK(__int64 a1, char a2)
{
  __int64 v3; // x0
  __int64 Instance; // x19
  float v6; // s1
  void *String; // x0
  __int64 v8; // x0
  __int64 PlayerAvatar; // x20
  __int64 Globals; // x21
  __int64 Resource; // x22
  signed int Cost; // w0
  float v13[2]; // [xsp+8h] [xbp-28h] BYREF

  if ( *(a1 + 201) )
    return 0;
  v3 = *(a1 + 224);
  if ( v3 && *InputField::getInputText(v3) <= 1 )
  {
    if ( (a2 & 1) != 0 )
    {
      Instance = GUI::getInstance();
      v13[0] = GUI::getDefaultFloaterPos();
      v13[1] = v6;
      String = StringTable::getString("TID_ALLIANCE_NAME_TOO_SHORT");
      GUI::showFloaterTextAt(Instance, v13, String, -1, 0.0);
    }
    return 0;
  }
  v8 = HomeMode::getInstance();
  PlayerAvatar = LogicHomeMode::getPlayerAvatar(*(v8 + 48));
  Globals = LogicDataTables::getGlobals();
  Resource = LogicGlobals::getAllianceCreateResource();
  Cost = LogicGlobals::getAllianceCreateCost(Globals);
  return LogicClientAvatar::hasEnoughResources(PlayerAvatar, Resource, Cost, a2 & 1, 0, 0);
}
// 556858: variable 'v6' is possibly undefined
// 7095CC: using guessed type __int64 LogicGlobals::getAllianceCreateResource(void);

//----- (0000000000574884) ----------------------------------------------------
// Alternative name is '_ZN16AllianceSettingsC1Eb'
void __fastcall AllianceSettings::AllianceSettings(__int64 a1, char a2)
{
  char v2; // w20
  __int128 v4; // q0
  __int64 v5; // x0
  __int64 v6; // x21
  char *v7; // x0
  void *String; // x0
  __int64 v9; // x0
  __int64 v10; // x21
  void *v11; // x0
  __int64 v12; // x0
  __int64 v13; // x21
  void *v14; // x0
  int32x2_t *v15; // x20
  __int64 v16; // x0
  __int64 MovieClipByName; // x0
  __int64 v18; // x20
  void *v19; // x0
  __int64 v20; // x20
  void *v21; // x0
  void *v22; // x21
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 PlayerData; // x0
  int IntValue; // w0
  char v27; // w20
  __int64 MovieClip; // x0
  __int64 v29; // x0
  __int64 v30; // x0
  __int64 v31; // x0
  __int64 v32; // x0
  __int64 v33; // x0
  __int64 TextFieldByName; // x0
  int v35; // w8
  __int64 v36; // x20
  unsigned int v37; // w8
  char *v38; // x0
  void *v39; // x0
  __int64 v40; // x20
  __int64 v41; // x21
  _QWORD *v42; // x20
  __int64 v43; // x0
  __int64 v44; // x21
  __int64 v45; // x0
  __int64 *InputField; // x0
  __int64 v47; // x21
  __int64 v48; // x0
  __int64 Table; // x20
  int v50; // w0
  __int64 v51; // x0
  __int64 v52; // x0
  void *v53; // x20
  char *v54; // x1
  __int64 v55; // x0
  __int64 v56; // x0
  __int64 v57; // x0
  __int64 v58; // x0
  __int64 v59; // x0
  __int64 v60; // x0
  __int64 v61; // x20
  _QWORD *v62; // x20
  __int64 v63; // x0
  __int64 v64; // x21
  __int64 v65; // x0
  __int64 *v66; // x0
  __int64 v67; // x21
  __int64 v68; // x0
  int v69; // [xsp+0h] [xbp-A0h]
  _BYTE v70[16]; // [xsp+8h] [xbp-98h] BYREF
  _BYTE v71[16]; // [xsp+18h] [xbp-88h] BYREF
  _BYTE v72[16]; // [xsp+28h] [xbp-78h] BYREF
  _BYTE v73[16]; // [xsp+38h] [xbp-68h] BYREF
  _BYTE v74[16]; // [xsp+48h] [xbp-58h] BYREF
  _QWORD v75[3]; // [xsp+58h] [xbp-48h] BYREF

  v2 = a2 & 1;
  v75[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v74, "sc/ui.sc");
  String::String(v73, "band_settings");
  DropGUIContainer::DropGUIContainer(a1, v74, v73);
  String::~String(v73);
  String::~String(v74);
  *&v4 = &off_D3DF78;
  *(&v4 + 1) = &off_D3DF90;
  *(a1 + 184) = v4;
  *a1 = off_D3DDC0;
  *(a1 + 201) = 0;
  *(a1 + 96) = &off_D3DF58;
  *(a1 + 224) = 0u;
  *(a1 + 240) = 0u;
  *(a1 + 208) = 0u;
  *(a1 + 256) = 0u;
  *(a1 + 268) = 0u;
  *(a1 + 288) = 0u;
  *(a1 + 304) = 0u;
  *(a1 + 320) = 0u;
  *(a1 + 336) = 0;
  *(a1 + 344) = 0u;
  *(a1 + 360) = 0u;
  *(a1 + 376) = 0;
  *(a1 + 200) = v2;
  v5 = DropGUIContainer::addGameButton(a1, "save_button", 1);
  *(a1 + 208) = v5;
  v6 = *(v5 + 96);
  if ( *(a1 + 200) )
    v7 = "TID_CLAN_CREATE_BUTTON";
  else
    v7 = "TID_CLAN_SAVE_BUTTON";
  String = StringTable::getString(v7);
  MovieClip::setText(v6, "txt", String);
  *(a1 + 264) = DropGUIContainer::addGameButton(a1, "min_trophies_left_button", 1);
  *(a1 + 272) = DropGUIContainer::addGameButton(a1, "min_trophies_right_button", 1);
  *(a1 + 320) = DropGUIContainer::addGameButton(a1, "type_left_button", 1);
  *(a1 + 328) = DropGUIContainer::addGameButton(a1, "type_right_button", 1);
  v9 = DropGUIContainer::addGameButton(a1, "badge_button", 1);
  *(a1 + 248) = v9;
  v10 = *(v9 + 96);
  v11 = StringTable::getString("TID_CLAN_INFO_SELECT_BADGE");
  MovieClip::setText(v10, "txt", v11);
  v12 = DropGUIContainer::addGameButton(a1, "country_button", 1);
  *(a1 + 256) = v12;
  v13 = *(v12 + 96);
  v14 = StringTable::getString("TID_CLAN_INFO_SELECT_BADGE");
  MovieClip::setText(v13, "txt", v14);
  v15 = ___Znwm(0x148u);
  MagicSelectableButton::MagicSelectableButton(v15);
  v16 = *(a1 + 112);
  *(a1 + 304) = v15;
  MovieClipByName = MovieClip::getMovieClipByName(v16, "button_family_toggle");
  (*(v15->n64_u64[0] + 296))(v15, MovieClipByName, 1);
  Sprite::addChild(*(a1 + 112), *(a1 + 304));
  v18 = *(*(a1 + 304) + 96LL);
  v19 = StringTable::getString("TID_SETTINGS_ON");
  MovieClip::setText(v18, "text_on", v19);
  v20 = *(*(a1 + 304) + 96LL);
  v21 = StringTable::getString("TID_SETTINGS_OFF");
  MovieClip::setText(v20, "text_off", v21);
  v22 = StringTable::getString("TID_FAMILY_FRIENDLY");
  String::String(v71, "-\n");
  String::String(v70, str_20_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2662);
  String::replace(v22, v71, v70, v72);
  GUIContainer::setText(a1, "TID_FAMILY_FRIENDLY", v72, 1);
  String::~String(v72);
  String::~String(v70);
  String::~String(v71);
  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  PlayerData = LogicClientHome::getPlayerData(Home);
  IntValue = LogicDailyData::getIntValue(PlayerData, 15, 0);
  if ( *(a1 + 200) )
  {
    v27 = IntValue != 3;
    (*(**(a1 + 304) + 368LL))(*(a1 + 304), *(a1 + 304), IntValue == 3);
    CustomButton::setEnabled(*(a1 + 304), v27);
  }
  if ( (LogicVersion::isChinaVersion() & 1) != 0 )
  {
    MovieClip = GUIContainer::getMovieClip(a1);
    MovieClip::setChildVisible(MovieClip, "TID_ALLIANCE_LOCATION", 0);
    v29 = GUIContainer::getMovieClip(a1);
    MovieClip::setChildVisible(v29, "country_txt", 0);
    *(*(a1 + 256) + 8LL) = 0;
    v30 = GUIContainer::getMovieClip(a1);
    MovieClip::setChildVisible(v30, "country_bg", 0);
  }
  *(a1 + 312) = DropGUIContainer::addGameButton(a1, "button_info", 1);
  *(a1 + 280) = 0;
  v31 = GUIContainer::getMovieClip(a1);
  *(a1 + 288) = MovieClip::getTextFieldByName(v31, "min_trophies_txt");
  v32 = GUIContainer::getMovieClip(a1);
  *(a1 + 296) = MovieClip::getMovieClipByName(v32, "trophy_icon");
  *(a1 + 336) = 1;
  v33 = GUIContainer::getMovieClip(a1);
  TextFieldByName = MovieClip::getTextFieldByName(v33, "type_txt");
  v35 = *(a1 + 336);
  v36 = TextFieldByName;
  *(a1 + 344) = TextFieldByName;
  v37 = v35 - 1;
  if ( v37 > 2 )
    v38 = "TID_INVALID";
  else
    v38 = switch_table__ZN16AllianceSettings7setDataEP17AllianceFullEntry_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2636[v37];
  v39 = StringTable::getString(v38);
  TextField::setText(v36, v39);
  v40 = *(a1 + 288);
  v41 = *(a1 + 296);
  String::format(v75, "%i", v69);
  GUI::setValueWithIcon(v41, v40, v75);
  String::~String(v75);
  if ( *(a1 + 200) )
  {
    v42 = ___Znwm(0x10u);
    Rect::Rect(v42);
    v43 = GUIContainer::getMovieClip(a1);
    v44 = MovieClip::getTextFieldByName(v43, "name_txt");
    TextField::fetchFont(v44);
    v45 = GUIContainer::getMovieClip(a1);
    DisplayObject::getBounds(v44, v45, v42, 0);
    *(v44 + 74) = 1;
    InputField = AllianceSettings::createInputField(a1, v44);
    *(a1 + 224) = InputField;
    TextInput::setMaxTextLength(InputField, 0xFu);
    v47 = ___Znwm(0x150u);
    GameButton::GameButton(v47);
    Sprite::setHitArea(v47, v42);
    GUIContainer::addButtonManually(a1, v47);
    CustomButton::setButtonListener(v47, a1 + 96);
    v48 = GUIContainer::getMovieClip(a1);
    Sprite::addChild(v48, v47);
    *(a1 + 216) = v47;
    Table = LogicDataTables::getTable(8);
    LODWORD(v47) = __rand();
    v50 = (*(*Table + 32LL))(Table);
    v51 = (*(*Table + 40LL))(Table, (v47 % v50));
    (*(*a1 + 376LL))(a1, v51);
    if ( (LogicVersion::isChinaVersion() & 1) != 0 )
    {
      v52 = ___Znwm(0x10u);
      v53 = v52;
      v54 = "CN";
LABEL_19:
      String::String(v52, v54);
      (*(*a1 + 384LL))(a1, v53);
      String::~String(v53);
      ___ZdlPv(v53);
      goto LABEL_20;
    }
    v58 = HomeMode::getInstance();
    v59 = LogicHomeMode::getHome(*(v58 + 48));
    v60 = LogicClientHome::getPlayerData(v59);
    v61 = *(v60 + 304);
    if ( !v61 || !LogicDataTables::findByCountryCode(*(v60 + 304)) )
    {
      v52 = ___Znwm(0x10u);
      v53 = v52;
      v54 = "US";
      goto LABEL_19;
    }
    (*(*a1 + 384LL))(a1, v61);
  }
  else
  {
    v55 = GUIContainer::getMovieClip(a1);
    v56 = MovieClip::getTextFieldByName(v55, "name_txt");
    TextField::fetchFont(v56);
    v57 = GUIContainer::getMovieClip(a1);
    *(MovieClip::getMovieClipByName(v57, "name_bg") + 8) = 0;
  }
LABEL_20:
  v62 = ___Znwm(0x10u);
  Rect::Rect(v62);
  v63 = GUIContainer::getMovieClip(a1);
  v64 = MovieClip::getTextFieldByName(v63, "desc_txt");
  TextField::fetchFont(v64);
  v65 = GUIContainer::getMovieClip(a1);
  DisplayObject::getBounds(v64, v65, v62, 0);
  *(v64 + 74) = 1;
  TextField::setMultiLine(v64, 1);
  v66 = AllianceSettings::createInputField(a1, v64);
  *(a1 + 240) = v66;
  TextInput::setMaxTextLength(v66, 0x80u);
  v67 = ___Znwm(0x150u);
  GameButton::GameButton(v67);
  Sprite::setHitArea(v67, v62);
  GUIContainer::addButtonManually(a1, v67);
  CustomButton::setButtonListener(v67, a1 + 96);
  v68 = GUIContainer::getMovieClip(a1);
  Sprite::addChild(v68, v67);
  *(a1 + 232) = v67;
}
// 574CE4: variable 'v69' is possibly undefined
// D3DDC0: using guessed type void (__fastcall *off_D3DDC0[2])(AllianceSettings *__hidden this);
// D3DF58: using guessed type __int64 (__fastcall *off_D3DF58)(GUIContainer *__hidden this);
// D3DF78: using guessed type __int64 (__fastcall *off_D3DF78)();
// D3DF90: using guessed type __int64 (__fastcall *off_D3DF90)(AllianceSettings *__hidden this, String *);
// D5B970: using guessed type char *switch_table__ZN16AllianceSettings7setDataEP17AllianceFullEntry_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2636[3];

//----- (00000000005C417C) ----------------------------------------------------
// Alternative name is '_ZN16AllianceSettingsD1Ev'
double __fastcall AllianceSettings::~AllianceSettings(__int64 a1)
{
  __int64 v2; // x0
  __int128 v3; // q0
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x0

  v2 = *(a1 + 352);
  *a1 = off_D3DDC0;
  *&v3 = &off_D3DF78;
  *(&v3 + 1) = &off_D3DF90;
  *(a1 + 96) = &off_D3DF58;
  *(a1 + 184) = v3;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v4 = *(a1 + 216);
  *(a1 + 352) = 0;
  if ( v4 )
    (*(*v4 + 8LL))(v4);
  v5 = *(a1 + 224);
  *(a1 + 216) = 0;
  if ( v5 )
    (*(*v5 + 8LL))(v5);
  v6 = *(a1 + 232);
  *(a1 + 224) = 0;
  if ( v6 )
    (*(*v6 + 8LL))(v6);
  v7 = *(a1 + 240);
  *(a1 + 232) = 0;
  if ( v7 )
    (*(*v7 + 8LL))(v7);
  v8 = *(a1 + 304);
  *(a1 + 240) = 0;
  if ( v8 )
    (*(*v8 + 8LL))(v8);
  *(a1 + 200) = 0;
  *(a1 + 224) = 0u;
  *(a1 + 240) = 0u;
  *(a1 + 208) = 0u;
  *(a1 + 256) = 0u;
  *(a1 + 268) = 0u;
  *(a1 + 344) = 0u;
  *(a1 + 360) = 0u;
  *(a1 + 376) = 0;
  *(a1 + 288) = 0u;
  *(a1 + 304) = 0u;
  *(a1 + 320) = 0u;
  *(a1 + 336) = 0;
  return DropGUIContainer::~DropGUIContainer(a1);
}
// D3DDC0: using guessed type void (__fastcall *off_D3DDC0[2])(AllianceSettings *__hidden this);
// D3DF58: using guessed type __int64 (__fastcall *off_D3DF58)(GUIContainer *__hidden this);
// D3DF78: using guessed type __int64 (__fastcall *off_D3DF78)();
// D3DF90: using guessed type __int64 (__fastcall *off_D3DF90)(AllianceSettings *__hidden this, String *);

//----- (00000000005F4AAC) ----------------------------------------------------
_BYTE *__fastcall AllianceSettings::badgeSelected(__int64 a1, __int64 a2)
{
  _BYTE *result; // x0
  _QWORD *v5; // x21
  __int64 MovieClip; // x20
  __int64 v7; // x0
  _BYTE v8[16]; // [xsp+8h] [xbp-48h] BYREF
  __int64 v9; // [xsp+18h] [xbp-38h]

  v9 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  result = *(a1 + 352);
  *(a1 + 360) = a2;
  if ( result )
    result = (*(*result + 8LL))(result);
  *(a1 + 352) = 0;
  if ( a2 )
  {
    v5 = ___Znwm(0x80u);
    DataIcon::DataIcon(v5, a2);
    *(a1 + 352) = v5;
    MovieClip = GUIContainer::getMovieClip(a1);
    String::String(v8, "badge");
    DataIcon::replaceInstanceWithIcon(v5, MovieClip, v8, 2, 1);
    String::~String(v8);
    v7 = GUIContainer::getMovieClip(a1);
    result = MovieClip::getMovieClipByName(v7, "badge");
    result[8] = 0;
  }
  return result;
}

//----- (00000000006DA890) ----------------------------------------------------
void __fastcall AllianceSettings::showInfo(__int64 a1)
{
  void *String; // x0
  _DWORD *v3; // x0
  _QWORD v4[2]; // [xsp+8h] [xbp-38h] BYREF
  _QWORD v5[3]; // [xsp+18h] [xbp-28h] BYREF

  v5[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String = StringTable::getString("TID_CLAN_INFO_FF_INFO");
  operator+(String, "\n\n", v4);
  v3 = StringTable::getString("TID_CLAN_INFO_FF_NOTICE_ON_OFF");
  operator+(v4, v3, v5);
  MainHUD::showTextPopover(v5, *(a1 + 312), 17, 1074, 0, 0, 0, -1.0);
  String::~String(v5);
  String::~String(v4);
  *(a1 + 376) = 1;
}

//----- (0000000000723AD8) ----------------------------------------------------
__int64 __fastcall AllianceSettings::setOkButtonGrayOut(__int64 a1, char a2)
{
  __int64 result; // x0

  result = *(a1 + 208);
  if ( result )
  {
    result = (*(*result + 192LL))(result, a2 & 1);
    *(a1 + 201) = 0;
  }
  return result;
}

//----- (00000000007334E4) ----------------------------------------------------
__int64 *__fastcall AllianceSettings::createInputField(__int64 a1, __int64 a2)
{
  __int64 *v4; // x19
  _BYTE v6[16]; // [xsp+8h] [xbp-58h] BYREF
  _BYTE v7[16]; // [xsp+18h] [xbp-48h] BYREF
  _BYTE v8[16]; // [xsp+28h] [xbp-38h] BYREF
  __int64 v9; // [xsp+38h] [xbp-28h]

  v9 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v4 = ___Znwm(0xC8u);
  GameInputField::GameInputField(v4, a2, a1);
  String::String(v8, "  ");
  InputField::addForbiddenCharacter(v4, v8);
  String::~String(v8);
  String::String(v7, "\t");
  InputField::addForbiddenCharacter(v4, v7);
  String::~String(v7);
  String::String(v6, "\n");
  InputField::addForbiddenCharacter(v4, v6);
  String::~String(v6);
  return v4;
}

//----- (0000000000762904) ----------------------------------------------------
const char *__fastcall AllianceSettings::typeToString(int a1)
{
  if ( (a1 - 1) > 2 )
    return "TID_INVALID";
  else
    return switch_table__ZN16AllianceSettings7setDataEP17AllianceFullEntry_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2636[a1 - 1];
}
// D5B970: using guessed type char *switch_table__ZN16AllianceSettings7setDataEP17AllianceFullEntry_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2636[3];

//----- (0000000000765664) ----------------------------------------------------
_BYTE *__fastcall AllianceSettings::closeInput(__int64 a1)
{
  _BYTE *v2; // x0
  _BYTE *result; // x0

  v2 = *(a1 + 224);
  if ( v2 && v2[20] )
    (*(*v2 + 56LL))(v2, 0);
  result = *(a1 + 240);
  if ( result )
  {
    if ( result[20] )
      return (*(*result + 56LL))(result, 0);
  }
  return result;
}

//----- (00000000007CD81C) ----------------------------------------------------
void __fastcall AllianceSettings::setData(__int64 a1, __int64 a2)
{
  __int64 MovieClip; // x0
  __int64 TextFieldByName; // x21
  __int64 AllianceHeaderEntry; // x0
  _DWORD *AllianceName; // x0
  __int64 v8; // x21
  _DWORD *AllianceDescription; // x0
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x0
  __int64 AllianceBadgeData; // x0
  __int64 v14; // x0
  __int64 PlayerAvatar; // x0
  _DWORD *Id; // x0
  __int64 Member; // x21
  int v18; // w23
  bool hasLowerRoleThan; // w20
  __int64 v20; // x20
  char *v21; // x0
  void *String; // x0
  int v23; // w8
  unsigned int v24; // w8
  char *v25; // x0
  __int64 v26; // x20
  void *v27; // x0
  __int64 v28; // x20
  __int64 v29; // x21
  int v30; // [xsp+0h] [xbp-70h]
  _BYTE v31[16]; // [xsp+8h] [xbp-68h] BYREF
  _BYTE v32[16]; // [xsp+18h] [xbp-58h] BYREF
  _QWORD v33[3]; // [xsp+28h] [xbp-48h] BYREF

  v33[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  MovieClip = GUIContainer::getMovieClip(a1);
  TextFieldByName = MovieClip::getTextFieldByName(MovieClip, "name_txt");
  AllianceHeaderEntry = AllianceFullEntry::getAllianceHeaderEntry(a2);
  AllianceName = AllianceHeaderEntry::getAllianceName(AllianceHeaderEntry);
  StringTable::stripUnsupportedText(AllianceName, v32);
  TextField::setText(TextFieldByName, v32);
  String::~String(v32);
  v8 = *(a1 + 240);
  AllianceDescription = AllianceFullEntry::getAllianceDescription(a2);
  StringTable::stripUnsupportedText(AllianceDescription, v31);
  (*(*v8 + 16LL))(v8, v31);
  String::~String(v31);
  v10 = AllianceFullEntry::getAllianceHeaderEntry(a2);
  *(a1 + 336) = AllianceHeaderEntry::getAllianceType(v10);
  v11 = AllianceFullEntry::getAllianceHeaderEntry(a2);
  *(a1 + 280) = AllianceHeaderEntry::getRequiredScore(v11);
  v12 = AllianceFullEntry::getAllianceHeaderEntry(a2);
  AllianceBadgeData = AllianceHeaderEntry::getAllianceBadgeData(v12);
  (*(*a1 + 376LL))(a1, AllianceBadgeData);
  v14 = AllianceFullEntry::getAllianceHeaderEntry(a2);
  (*(*a1 + 384LL))(a1, *(v14 + 56));
  HomeMode::getInstance();
  PlayerAvatar = HomeMode::getPlayerAvatar();
  Id = LogicClientAvatar::getId(PlayerAvatar);
  Member = AllianceFullEntry::getMember(a2, Id);
  v18 = *(AllianceFullEntry::getAllianceHeaderEntry(a2) + 64);
  if ( *(a1 + 200) )
  {
    hasLowerRoleThan = 0;
  }
  else if ( Member )
  {
    hasLowerRoleThan = AllianceMemberEntry::hasLowerRoleThan(Member, 2);
  }
  else
  {
    hasLowerRoleThan = 1;
  }
  (*(**(a1 + 304) + 368LL))(*(a1 + 304), v18 != 0);
  if ( v18 || hasLowerRoleThan )
  {
    v20 = *(a1 + 304);
    if ( v18 )
      v21 = "TID_CLAN_INFO_FF_NOTICE";
    else
      v21 = "TID_ALLIANCE_FF_FAILED_NO_RIGHTS";
    String = StringTable::getString(v21);
    MagicSelectableButton::setDisabledWithHUDPrint(v20, 1, String);
  }
  v23 = *(a1 + 336);
  *(a1 + 376) = v18;
  v24 = v23 - 1;
  if ( v24 > 2 )
    v25 = "TID_INVALID";
  else
    v25 = switch_table__ZN16AllianceSettings7setDataEP17AllianceFullEntry_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2636[v24];
  v26 = *(a1 + 344);
  v27 = StringTable::getString(v25);
  TextField::setText(v26, v27);
  v28 = *(a1 + 288);
  v29 = *(a1 + 296);
  String::format(v33, "%i", v30);
  GUI::setValueWithIcon(v29, v28, v33);
  String::~String(v33);
}
// 7CDA08: variable 'v30' is possibly undefined
// D5B970: using guessed type char *switch_table__ZN16AllianceSettings7setDataEP17AllianceFullEntry_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2636[3];

//----- (00000000008A11E4) ----------------------------------------------------
__int64 __fastcall AllianceSettings::touchReleased(__int64 a1, __int64 a2)
{
  __int64 Instance; // x0

  Instance = HomeMode::getInstance();
  HomeMode::closeCustomPopovers(Instance, 0);
  return Sprite::touchReleased(a1, a2);
}
