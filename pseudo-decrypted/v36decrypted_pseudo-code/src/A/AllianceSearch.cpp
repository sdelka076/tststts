//
// Group: AllianceSearch
// Total functions: 14
//

//----- (000000000025B4A0) ----------------------------------------------------
void __fastcall AllianceSearch::refreshTitle(__int64 a1, __int64 a2)
{
  void *String; // x1

  String = StringTable::getString("TID_CLAN_SEARCH_TITLE");
  TextField::setText(a2, String);
}

//----- (00000000002873D4) ----------------------------------------------------
__int64 __fastcall AllianceSearch::createContainer(__int64 a1, __int64 a2)
{
  __int64 MovieClip; // x0
  __int64 MovieClipByName; // x19
  __int64 v6; // x21
  __int64 v7; // x0

  MovieClip = GUIContainer::getMovieClip(a1);
  MovieClipByName = MovieClip::getMovieClipByName(MovieClip, a2);
  v6 = ___Znwm(0xB8u);
  DropGUIContainer::DropGUIContainer(v6);
  (*(*v6 + 288LL))(v6, MovieClipByName);
  v7 = GUIContainer::getMovieClip(a1);
  Sprite::addChild(v7, v6);
  return v6;
}

//----- (00000000002A6F08) ----------------------------------------------------
__int64 __fastcall AllianceSearch::destroyItems(__int64 *a1)
{
  __int64 result; // x0
  __int64 *v3; // x8
  __int64 *v4; // x9
  unsigned int v5; // w20
  __int64 v6; // x10

  result = ScrollArea::removeAllContent(a1[30]);
  v3 = a1[31];
  v4 = a1[32];
  if ( v4 != v3 )
  {
    v5 = 1;
    result = *v3;
    if ( *v3 )
      goto LABEL_5;
    while ( 1 )
    {
      v6 = v5;
      if ( v5++ >= (v4 - v3) )
        break;
      result = v3[v6];
      if ( result )
      {
LABEL_5:
        result = (*(*result + 8LL))(result);
        v3 = a1[31];
        v4 = a1[32];
      }
    }
    if ( v4 != v3 )
      a1[32] = v3;
  }
  return result;
}

//----- (00000000002B0C14) ----------------------------------------------------
_BYTE *__fastcall AllianceSearch::closeInput(__int64 a1)
{
  _BYTE *result; // x0

  result = *(a1 + 216);
  if ( result[20] )
    return (*(*result + 56LL))(result, 0);
  return result;
}

//----- (0000000000316704) ----------------------------------------------------
// Alternative name is '_ZN14AllianceSearchD1Ev'
double __fastcall AllianceSearch::~AllianceSearch(__int64 a1)
{
  __int64 v2; // x0
  __int64 *v3; // x8
  _QWORD *v4; // x9
  unsigned int v5; // w20
  __int64 v6; // x0
  __int64 v7; // x10
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 v14; // x0
  void *v15; // x0

  v2 = *(a1 + 240);
  *a1 = off_D4BD90;
  *(a1 + 96) = &off_D4BF80;
  ScrollArea::removeAllContent(v2);
  v3 = *(a1 + 248);
  v4 = *(a1 + 256);
  if ( v4 != v3 )
  {
    v5 = 1;
    v6 = *v3;
    if ( *v3 )
      goto LABEL_5;
    while ( 1 )
    {
      v7 = v5;
      if ( v5++ >= (v4 - v3) )
        break;
      v6 = v3[v7];
      if ( v6 )
      {
LABEL_5:
        (*(*v6 + 8LL))(v6);
        v3 = *(a1 + 248);
        v4 = *(a1 + 256);
      }
    }
    if ( v4 != v3 )
      *(a1 + 256) = v3;
  }
  v9 = *(a1 + 224);
  if ( v9 )
    (*(*v9 + 8LL))(v9);
  v10 = *(a1 + 216);
  *(a1 + 224) = 0;
  if ( v10 )
    (*(*v10 + 8LL))(v10);
  v11 = *(a1 + 200);
  *(a1 + 216) = 0;
  if ( v11 )
    (*(*v11 + 8LL))(v11);
  v12 = *(a1 + 208);
  *(a1 + 200) = 0;
  if ( v12 )
    (*(*v12 + 8LL))(v12);
  v13 = *(a1 + 240);
  *(a1 + 208) = 0;
  if ( v13 )
    (*(*v13 + 8LL))(v13);
  v14 = *(a1 + 192);
  *(a1 + 240) = 0;
  if ( v14 )
    (*(*v14 + 8LL))(v14);
  *(a1 + 240) = 0;
  *(a1 + 217) = 0u;
  *(a1 + 192) = 0u;
  *(a1 + 208) = 0u;
  v15 = *(a1 + 248);
  if ( v15 )
  {
    *(a1 + 256) = v15;
    ___ZdlPv(v15);
  }
  return AllianceScreen::~AllianceScreen(a1);
}
// D4BD90: using guessed type void (__fastcall *off_D4BD90[2])(AllianceSearch *__hidden this);
// D4BF80: using guessed type __int64 (__fastcall *off_D4BF80)(GUIContainer *__hidden this);

//----- (00000000004127F4) ----------------------------------------------------
// Alternative name is '_ZN14AllianceSearchC1Ev'
_QWORD *__fastcall AllianceSearch::AllianceSearch(__int64 a1)
{
  __int64 MovieClip; // x0
  __int64 TextFieldByName; // x21
  float v4; // s1
  float v5; // s9
  __int64 v6; // x22
  float Width; // s8
  float Height; // s0
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 v11; // x22
  float v12; // s0
  float v13; // s8
  float v14; // s0
  float v15; // s0
  __int64 v16; // x0
  __int64 MovieClipByName; // x0
  float32x4_t *v18; // x21
  long double v19; // q0
  __int64 v20; // x0
  __int64 v21; // x21
  __int64 v22; // x22
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x21
  void *String; // x0
  __int64 v27; // x0
  __int64 v28; // x21
  __int64 v29; // x22
  __int64 *v30; // x21
  __int64 *v31; // x21
  __int64 *v32; // x21
  __int64 v33; // x0
  __int64 v34; // x0
  __int64 v35; // x0
  __int64 v36; // x20
  void *v37; // x0
  _BYTE v39[16]; // [xsp+8h] [xbp-B8h] BYREF
  _BYTE v40[16]; // [xsp+18h] [xbp-A8h] BYREF
  _BYTE v41[16]; // [xsp+28h] [xbp-98h] BYREF
  _BYTE v42[16]; // [xsp+38h] [xbp-88h] BYREF
  long double v43; // [xsp+48h] [xbp-78h] BYREF
  _BYTE v44[16]; // [xsp+58h] [xbp-68h] BYREF
  _BYTE v45[16]; // [xsp+68h] [xbp-58h] BYREF
  __int64 v46; // [xsp+78h] [xbp-48h]

  v46 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v45, "sc/ui.sc");
  String::String(v44, "band_search");
  AllianceScreen::AllianceScreen(a1, 7, v45, v44);
  String::~String(v44);
  String::~String(v45);
  *a1 = off_D4BD90;
  *(a1 + 96) = &off_D4BF80;
  *(a1 + 192) = 0u;
  *(a1 + 208) = 0u;
  *(a1 + 217) = 0u;
  *(a1 + 240) = 0u;
  *(a1 + 256) = 0u;
  MovieClip = GUIContainer::getMovieClip(a1);
  TextFieldByName = MovieClip::getTextFieldByName(MovieClip, "scroll_area");
  if ( !TextFieldByName )
    Debugger::error(&str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2612);
  Rect::Rect(&v43);
  TextField::getTextFieldBounds(TextFieldByName, &v43);
  v4 = 0.1;
  if ( *(Stage::sm_pInstance + 324) != 0.0 )
    v4 = *(Stage::sm_pInstance + 324);
  v5 = (*(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v4)) - 576.0;
  v6 = ___Znwm(0x230u);
  Width = Rect::getWidth(&v43);
  Height = Rect::getHeight(&v43);
  ScrollArea::ScrollArea(v6, 100, Width, v5 + Height);
  *(a1 + 240) = v6;
  ScrollArea::enablePinching(v6, 0);
  ScrollArea::enableHorizontalDrag(*(a1 + 240), 0);
  ScrollArea::enableVerticalDrag(*(a1 + 240), 1);
  v9 = *(a1 + 240);
  *(v9 + 552) = 1;
  ScrollArea::setAlignment(v9, 5);
  v10 = GUIContainer::getMovieClip(a1);
  MovieClip::changeTimelineChild(v10, TextFieldByName, *(a1 + 240));
  v11 = *(a1 + 240);
  v12 = DisplayObject::getX(v11);
  v13 = *&v43 + v12;
  v14 = DisplayObject::getY(*(a1 + 240));
  v15 = DisplayObject::setPixelSnappedXY(v11, v13, *(&v43 + 1) + v14);
  if ( TextFieldByName )
    (*(*TextFieldByName + 8LL))(TextFieldByName, v15);
  v16 = GUIContainer::getMovieClip(a1);
  MovieClipByName = MovieClip::getMovieClipByName(v16, "list_bg");
  if ( MovieClipByName )
  {
    v18 = MovieClipByName;
    v19 = DisplayObject::getHeight(MovieClipByName);
    DisplayObject::setHeight(v18, *&v19 + v5);
  }
  String::String(v42, "clan_search_bar");
  v20 = GUIContainer::getMovieClip(a1);
  v21 = MovieClip::getMovieClipByName(v20, v42);
  v22 = ___Znwm(0xB8u);
  DropGUIContainer::DropGUIContainer(v22);
  (*(*v22 + 288LL))(v22, v21);
  v23 = GUIContainer::getMovieClip(a1);
  Sprite::addChild(v23, v22);
  *(a1 + 192) = v22;
  String::~String(v42);
  v24 = DropGUIContainer::addGameButton(*(a1 + 192), "search_button", 1);
  *(a1 + 200) = v24;
  v25 = *(v24 + 96);
  String = StringTable::getString("TID_CLAN_SEARCH_GO");
  MovieClip::setText(v25, "txt", String);
  CustomButton::setButtonListener(*(a1 + 200), a1 + 96);
  v27 = GUIContainer::getMovieClip(*(a1 + 192));
  v28 = MovieClip::getTextFieldByName(v27, "search_txt");
  v29 = ___Znwm(0xC8u);
  GameInputField::GameInputField(v29, v28, a1);
  *(a1 + 216) = v29;
  TextInput::setMaxTextLength(v29, 0xFu);
  v30 = *(a1 + 216);
  String::String(v41, "  ");
  InputField::addForbiddenCharacter(v30, v41);
  String::~String(v41);
  v31 = *(a1 + 216);
  String::String(v40, "\t");
  InputField::addForbiddenCharacter(v31, v40);
  String::~String(v40);
  v32 = *(a1 + 216);
  String::String(v39, "\n");
  InputField::addForbiddenCharacter(v32, v39);
  String::~String(v39);
  (*(**(a1 + 216) + 56LL))(*(a1 + 216), 1);
  v33 = DropGUIContainer::addGameButton(*(a1 + 192), "bg", 1);
  *(a1 + 224) = v33;
  CustomButton::setButtonListener(v33, a1 + 96);
  v34 = DropGUIContainer::addGameButton(*(a1 + 192), "clear_button", 1);
  *(a1 + 208) = v34;
  CustomButton::setButtonListener(v34, a1 + 96);
  v35 = GUIContainer::getMovieClip(a1);
  v36 = MovieClip::getTextFieldByName(v35, "warning_txt");
  v37 = StringTable::getString("TID_CLAN_SEARCH_INITIAL");
  TextField::setText(v36, v37);
  (*(*a1 + 360LL))(a1, 0.0);
  MovieClipHelper::autoAdjustChildTexts(*(a1 + 112), 1, 0, 1);
  return Rect::~Rect(&v43);
}
// BA260C: using guessed type int ZN3GUI15UI_ASSET_HEIGHTE;
// D4BD90: using guessed type void (__fastcall *off_D4BD90[2])(AllianceSearch *__hidden this);
// D4BF80: using guessed type __int64 (__fastcall *off_D4BF80)(GUIContainer *__hidden this);
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (0000000000457B64) ----------------------------------------------------
void __fastcall AllianceSearch::~AllianceSearch(void *a1)
{
  AllianceSearch::~AllianceSearch(a1);
  ___ZdlPv(a1);
}

//----- (0000000000461B14) ----------------------------------------------------
void __fastcall AllianceSearch::setContent(__int64 a1, __int64 a2)
{
  __int64 *v4; // x8
  _QWORD *v5; // x9
  unsigned int v6; // w21
  __int64 v7; // x0
  __int64 v8; // x10
  __int64 MovieClip; // x0
  __int64 TextFieldByName; // x21
  void *String; // x0
  int v13; // w8
  __int64 v14; // x21
  float v15; // s9
  __int64 *v16; // x22
  float v17; // s8
  float v18; // s0
  float v19; // s0
  long double v20; // q0
  char *v21; // x8
  char *v22; // x9
  float v23; // s8
  _BYTE *v24; // x23
  signed __int64 v25; // x24
  __int64 v26; // x27
  __int64 v27; // x8
  unsigned __int64 v28; // x8
  unsigned __int64 v29; // x28
  char *v30; // x25
  __int64 **v31; // x26
  _QWORD *v32; // x26

  ScrollArea::removeAllContent(*(a1 + 240));
  v4 = *(a1 + 248);
  v5 = *(a1 + 256);
  if ( v5 != v4 )
  {
    v6 = 1;
    v7 = *v4;
    if ( *v4 )
      goto LABEL_5;
    while ( 1 )
    {
      v8 = v6;
      if ( v6++ >= (v5 - v4) )
        break;
      v7 = v4[v8];
      if ( v7 )
      {
LABEL_5:
        (*(*v7 + 8LL))(v7);
        v4 = *(a1 + 248);
        v5 = *(a1 + 256);
      }
    }
    if ( v5 != v4 )
      *(a1 + 256) = v4;
  }
  *(a1 + 232) = 1;
  MovieClip = GUIContainer::getMovieClip(a1);
  TextFieldByName = MovieClip::getTextFieldByName(MovieClip, "warning_txt");
  String = StringTable::getString("TID_CLAN_SEARCH_NO_RESULTS");
  TextField::setText(TextFieldByName, String);
  v13 = *(a2 + 12);
  *(TextFieldByName + 8) = v13 == 0;
  if ( v13 >= 1 )
  {
    v14 = 0;
    v15 = 5.0;
    while ( 1 )
    {
      v16 = ___Znwm(0x160u);
      AllianceItem::AllianceItem(v16, v14, *(*a2 + 8 * v14));
      v17 = (*(*(a1 + 240) + 92LL) * 0.5) + 2.0;
      v18 = (*(*v16 + 96))(v16);
      v19 = DisplayObject::setPixelSnappedXY(v16, v17, v15 + (v18 * 0.5));
      v20 = (*(*v16 + 96))(v16, v19);
      v22 = *(a1 + 256);
      v21 = *(a1 + 264);
      v23 = *&v20;
      if ( v22 == v21 )
        break;
      *v22 = v16;
      *(a1 + 256) = v22 + 8;
LABEL_11:
      v15 = v23 + v15;
      ScrollArea::addContentDontUpdateBounds(*(a1 + 240), v16);
      if ( ++v14 >= *(a2 + 12) )
        goto LABEL_28;
    }
    v24 = *(a1 + 248);
    v25 = v22 - v24;
    v26 = (v22 - v24) >> 3;
    if ( (v26 + 1) >> 61 )
      goto LABEL_31;
    v27 = v21 - v24;
    if ( (v27 >> 3) > 0xFFFFFFFFFFFFFFELL )
    {
      v29 = 0x1FFFFFFFFFFFFFFFLL;
    }
    else
    {
      v28 = v27 >> 2;
      if ( v28 >= v26 + 1 )
        v29 = v28;
      else
        v29 = v26 + 1;
      if ( !v29 )
      {
        v30 = 0;
        goto LABEL_23;
      }
      if ( v29 >> 61 )
LABEL_31:
        __abort();
    }
    v30 = ___Znwm(8 * v29);
LABEL_23:
    v31 = &v30[8 * v26];
    *v31 = v16;
    v32 = v31 + 1;
    if ( v25 >= 1 )
      __memcpy(v30, v24, v25);
    *(a1 + 248) = v30;
    *(a1 + 256) = v32;
    *(a1 + 264) = &v30[8 * v29];
    if ( v24 )
      ___ZdlPv(v24);
    goto LABEL_11;
  }
LABEL_28:
  ScrollArea::updateBounds(*(a1 + 240));
  if ( *a2 )
    ___ZdaPv(*a2);
  ___ZdlPv(a2);
}

//----- (0000000000567550) ----------------------------------------------------
__int64 __fastcall AllianceSearch::buttonClicked(__int64 result, __int64 a2)
{
  _QWORD *v2; // x19
  __int64 v3; // x20
  char v4; // w0
  __int64 v5; // x21
  char v6; // w20
  __int64 *v7; // x8
  _QWORD *v8; // x9
  unsigned int v9; // w21
  __int64 v10; // x0
  __int64 v11; // x10
  _QWORD *v13; // x20
  __int64 MovieClip; // x0
  _BYTE v15[16]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v16; // [xsp+18h] [xbp-28h]

  v2 = result;
  v16 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *(result + 200) == a2 )
    return AllianceSearch::sendSearchMessage(result);
  if ( *(result + 224) == a2 )
    return (*(**(result + 216) + 56LL))(*(result + 216), 1);
  if ( *(result + 208) == a2 )
  {
    v3 = AllianceManager::sm_pInstance;
    if ( !AllianceManager::sm_pInstance )
    {
      v3 = ___Znwm(0xB0u);
      AllianceManager::AllianceManager(v3);
      AllianceManager::sm_pInstance = v3;
    }
    v4 = AllianceManager::isInAlliance(v3);
    v5 = v2[27];
    v6 = v4;
    String::String(v15, &str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2612);
    (*(*v5 + 16LL))(v5, v15);
    String::~String(v15);
    ScrollArea::removeAllContent(v2[30]);
    v7 = v2[31];
    v8 = v2[32];
    if ( v8 != v7 )
    {
      v9 = 1;
      v10 = *v7;
      if ( *v7 )
        goto LABEL_10;
      while ( 1 )
      {
        v11 = v9;
        if ( v9++ >= (v8 - v7) )
          break;
        v10 = v7[v11];
        if ( v10 )
        {
LABEL_10:
          (*(*v10 + 8LL))(v10);
          v7 = v2[31];
          v8 = v2[32];
        }
      }
      if ( v8 != v7 )
        v2[32] = v7;
    }
    if ( (v6 & 1) == 0 )
    {
      v13 = ___Znwm(0x10u);
      v13[1] = 0;
      *v13 = ___Znam(0);
      AllianceSearch::setContent(v2, v13);
    }
    MovieClip = GUIContainer::getMovieClip(v2);
    result = MovieClip::getTextFieldByName(MovieClip, "warning_txt");
    *(result + 8) = 0;
  }
  return result;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 47655C: using guessed type _QWORD AllianceSearch::sendSearchMessage(AllianceSearch *__hidden this);
// 11F6738: using guessed type __int64 AllianceManager::sm_pInstance;

//----- (00000000005F80B0) ----------------------------------------------------
AllianceSearch *__fastcall AllianceSearch::inputEnded(AllianceSearch *result, __int64 a2)
{
  if ( *(result + 27) == a2 )
    return AllianceSearch::sendSearchMessage(result);
  return result;
}
// 47655C: using guessed type _QWORD AllianceSearch::sendSearchMessage(AllianceSearch *__hidden this);

//----- (00000000006356AC) ----------------------------------------------------
__int64 __fastcall AllianceSearch::setData(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  void *v5; // x20

  if ( (*(*a2 + 40LL))(a2) == 24310 )
  {
    v4 = AllianceListMessage::removeAlliances(a2);
    v5 = AllianceListMessage::removeSearchString(a2);
    AllianceSearch::setContent(a1, v4);
    if ( v5 )
    {
      String::~String(v5);
      ___ZdlPv(v5);
    }
  }
  return 0;
}

//----- (000000000070148C) ----------------------------------------------------
_DWORD *__fastcall AllianceSearch::update(__int64 a1, long double a2)
{
  __int64 v4; // x20
  __int64 InputText; // x0
  _BOOL4 v6; // w21
  _DWORD *result; // x0
  int v8[4]; // [xsp+8h] [xbp-58h] BYREF
  int v9[4]; // [xsp+18h] [xbp-48h] BYREF
  __int64 v10; // [xsp+28h] [xbp-38h]

  v10 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  (*(**(a1 + 240) + 288LL))(*(a1 + 240));
  (*(**(a1 + 216) + 88LL))(*(a1 + 216), a2);
  v4 = *(a1 + 200);
  InputText = InputField::getInputText(*(a1 + 216));
  String::String(v9, InputText);
  String::trim(v9, v8);
  String::operator=(v9, v8);
  String::~String(v8);
  v6 = v9[0] == 0;
  String::~String(v9);
  (*(*v4 + 192LL))(v4, v6);
  result = InputField::getInputText(*(a1 + 216));
  *(*(a1 + 208) + 8LL) = *result != 0;
  return result;
}

//----- (00000000007E1CE0) ----------------------------------------------------
bool __fastcall AllianceSearch::canSend(__int64 a1)
{
  __int64 InputText; // x0
  _BOOL4 v2; // w19
  int v4[4]; // [xsp+8h] [xbp-38h] BYREF
  int v5[4]; // [xsp+18h] [xbp-28h] BYREF
  __int64 v6; // [xsp+28h] [xbp-18h]

  v6 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  InputText = InputField::getInputText(*(a1 + 216));
  String::String(v5, InputText);
  String::trim(v5, v4);
  String::operator=(v5, v4);
  String::~String(v4);
  v2 = v5[0] != 0;
  String::~String(v5);
  return v2;
}

//----- (00000000008C8E20) ----------------------------------------------------
__int64 AllianceSearch::getDebugSearchList()
{
  return 0;
}
