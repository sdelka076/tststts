//
// Group: AllianceIntro
// Total functions: 10
//

//----- (000000000041C8A8) ----------------------------------------------------
__int64 __fastcall AllianceIntro::addBtn(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // x20
  __int64 TextFieldByName; // x21
  void *String; // x0

  v4 = DropGUIContainer::addGameButton(a1, a2, 1);
  TextFieldByName = MovieClip::getTextFieldByName(*(v4 + 96), "txt");
  String = StringTable::getString(a3);
  TextField::setText(TextFieldByName, String);
  return v4;
}

//----- (0000000000508268) ----------------------------------------------------
void __fastcall AllianceIntro::setContent(__int64 *a1, __int64 a2)
{
  __int64 *v4; // x8
  _QWORD *v5; // x9
  unsigned int v6; // w21
  __int64 v7; // x0
  __int64 v8; // x10
  __int64 v10; // x21
  float v11; // s9
  __int64 *v12; // x22
  float v13; // s8
  float v14; // s0
  float v15; // s0
  long double v16; // q0
  char *v17; // x8
  char *v18; // x9
  float v19; // s8
  _BYTE *v20; // x23
  signed __int64 v21; // x24
  __int64 v22; // x27
  __int64 v23; // x8
  unsigned __int64 v24; // x8
  unsigned __int64 v25; // x28
  char *v26; // x25
  __int64 **v27; // x26
  _QWORD *v28; // x26

  ScrollArea::removeAllContent(a1[26]);
  v4 = a1[27];
  v5 = a1[28];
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
        v4 = a1[27];
        v5 = a1[28];
      }
    }
    if ( v5 != v4 )
      a1[28] = v4;
  }
  if ( *(a2 + 12) >= 1 )
  {
    v10 = 0;
    v11 = 5.0;
    while ( 1 )
    {
      v12 = ___Znwm(0x160u);
      AllianceItem::AllianceItem(v12, v10, *(*a2 + 8 * v10));
      v13 = (*(a1[26] + 92) * 0.5) + 2.0;
      v14 = (*(*v12 + 96))(v12);
      v15 = DisplayObject::setPixelSnappedXY(v12, v13, v11 + (v14 * 0.5));
      v16 = (*(*v12 + 96))(v12, v15);
      v18 = a1[28];
      v17 = a1[29];
      v19 = *&v16;
      if ( v18 == v17 )
        break;
      *v18 = v12;
      a1[28] = (v18 + 8);
LABEL_11:
      v11 = v19 + v11;
      ScrollArea::addContentDontUpdateBounds(a1[26], v12);
      MovieClipHelper::autoAdjustChildTexts(v12, 1, 0, 1);
      if ( ++v10 >= *(a2 + 12) )
        goto LABEL_28;
    }
    v20 = a1[27];
    v21 = v18 - v20;
    v22 = (v18 - v20) >> 3;
    if ( (v22 + 1) >> 61 )
      goto LABEL_31;
    v23 = v17 - v20;
    if ( (v23 >> 3) > 0xFFFFFFFFFFFFFFELL )
    {
      v25 = 0x1FFFFFFFFFFFFFFFLL;
    }
    else
    {
      v24 = v23 >> 2;
      if ( v24 >= v22 + 1 )
        v25 = v24;
      else
        v25 = v22 + 1;
      if ( !v25 )
      {
        v26 = 0;
        goto LABEL_23;
      }
      if ( v25 >> 61 )
LABEL_31:
        __abort();
    }
    v26 = ___Znwm(8 * v25);
LABEL_23:
    v27 = &v26[8 * v22];
    *v27 = v12;
    v28 = v27 + 1;
    if ( v21 >= 1 )
      __memcpy(v26, v20, v21);
    a1[27] = v26;
    a1[28] = v28;
    a1[29] = &v26[8 * v25];
    if ( v20 )
      ___ZdlPv(v20);
    goto LABEL_11;
  }
LABEL_28:
  ScrollArea::updateBounds(a1[26]);
  if ( *a2 )
    ___ZdaPv(*a2);
  ___ZdlPv(a2);
}

//----- (0000000000509D2C) ----------------------------------------------------
__int64 __fastcall AllianceIntro::pageOpened(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        int a9,
        __int64 a10,
        int a11,
        int a12,
        int a13,
        pthread_mutex_t *a14,
        __int16 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        int a19,
        int a20,
        int a21,
        int a22,
        int a23,
        int a24,
        __int64 a25,
        int a26,
        __int64 a27,
        int a28,
        __int64 a29,
        int a30,
        int a31,
        int a32,
        int a33,
        int a34,
        int a35,
        int a36,
        int a37,
        int a38,
        int a39)
{
  _QWORD *v39; // x19
  __int64 v40; // x2
  __int64 v41; // x3
  __int64 v42; // x4
  __int64 v43; // x5
  __int64 v44; // x6
  __int64 v45; // x7

  v39 = ___Znwm(0x88u);
  AskForJoinableAlliancesListMessage::AskForJoinableAlliancesListMessage(v39);
  return MessageManager::sendMessage(
           MessageManager::sm_pInstance,
           v39,
           v40,
           v41,
           v42,
           v43,
           v44,
           v45,
           a9,
           a10,
           a11,
           a12,
           a13,
           a14,
           a15,
           a16,
           a17,
           a18,
           a19,
           a20,
           a21,
           a22,
           a23,
           a24,
           a25,
           a26,
           a27,
           a28,
           a29,
           a30,
           a31,
           a32,
           a33,
           a34,
           a35,
           a36,
           a37,
           a38,
           a39);
}
// 509D5C: variable 'v40' is possibly undefined
// 509D5C: variable 'v41' is possibly undefined
// 509D5C: variable 'v42' is possibly undefined
// 509D5C: variable 'v43' is possibly undefined
// 509D5C: variable 'v44' is possibly undefined
// 509D5C: variable 'v45' is possibly undefined
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (000000000058CC8C) ----------------------------------------------------
void __fastcall AllianceIntro::~AllianceIntro(char *a1)
{
  __int64 v2; // x0
  _QWORD *v3; // x0
  _QWORD *v4; // x9
  unsigned int v5; // w20
  _QWORD *v6; // x8
  __int64 v7; // x8

  v2 = *(a1 + 26);
  *a1 = off_D758B8;
  *(a1 + 12) = &off_D75A40;
  ScrollArea::removeAllContent(v2);
  v3 = *(a1 + 27);
  v4 = *(a1 + 28);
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
        (*(*v6 + 8LL))(v6, v6);
        v3 = *(a1 + 27);
        v4 = *(a1 + 28);
      }
    }
    if ( v4 != v3 )
      *(a1 + 28) = v3;
  }
  *(a1 + 200) = 0u;
  *(a1 + 184) = 0u;
  if ( v3 )
  {
    *(a1 + 28) = v3;
    ___ZdlPv(v3);
  }
  DropGUIContainer::~DropGUIContainer(a1);
  ___ZdlPv(a1);
}
// D758B8: using guessed type void (__fastcall *off_D758B8[2])(AllianceIntro *__hidden this);
// D75A40: using guessed type __int64 (__fastcall *off_D75A40)(GUIContainer *__hidden this);

//----- (00000000005EC930) ----------------------------------------------------
bool __fastcall AllianceIntro::isPanning(__int64 a1)
{
  __int64 v1; // x0

  v1 = *(a1 + 208);
  return v1 && (ScrollArea::isPanning(v1) & 1) != 0;
}

//----- (0000000000627400) ----------------------------------------------------
double __fastcall AllianceIntro::~AllianceIntro(__int64 a1)
{
  __int64 v2; // x0
  _QWORD *v3; // x0
  _QWORD *v4; // x9
  unsigned int v5; // w20
  _QWORD *v6; // x8
  __int64 v7; // x8

  v2 = *(a1 + 208);
  *a1 = off_D758B8;
  *(a1 + 96) = &off_D75A40;
  ScrollArea::removeAllContent(v2);
  v3 = *(a1 + 216);
  v4 = *(a1 + 224);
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
        (*(*v6 + 8LL))(v6, v6);
        v3 = *(a1 + 216);
        v4 = *(a1 + 224);
      }
    }
    if ( v4 != v3 )
      *(a1 + 224) = v3;
  }
  *(a1 + 200) = 0u;
  *(a1 + 184) = 0u;
  if ( v3 )
  {
    *(a1 + 224) = v3;
    ___ZdlPv(v3);
  }
  return DropGUIContainer::~DropGUIContainer(a1);
}
// D758B8: using guessed type void (__fastcall *off_D758B8[2])(AllianceIntro *__hidden this);
// D75A40: using guessed type __int64 (__fastcall *off_D75A40)(GUIContainer *__hidden this);

//----- (000000000065C1A4) ----------------------------------------------------
__int64 __fastcall AllianceIntro::destroyItems(__int64 *a1)
{
  __int64 result; // x0
  __int64 *v3; // x8
  __int64 *v4; // x9
  unsigned int v5; // w20
  __int64 v6; // x10

  result = ScrollArea::removeAllContent(a1[26]);
  v3 = a1[27];
  v4 = a1[28];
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
        v3 = a1[27];
        v4 = a1[28];
      }
    }
    if ( v4 != v3 )
      a1[28] = v3;
  }
  return result;
}

//----- (000000000070CBEC) ----------------------------------------------------
__int64 __fastcall AllianceIntro::setData(__int64 *a1, __int64 a2)
{
  __int64 v4; // x0

  if ( (*(*a2 + 40LL))(a2) != 24304 )
    return 0;
  v4 = JoinableAllianceListMessage::removeJoinableAlliances(a2);
  AllianceIntro::setContent(a1, v4);
  return 1;
}

//----- (000000000075CB44) ----------------------------------------------------
__int64 __fastcall AllianceIntro::update(__int64 a1)
{
  __int64 result; // x0

  result = *(a1 + 208);
  if ( result )
    return (*(*result + 288LL))(result);
  return result;
}

//----- (00000000008715E4) ----------------------------------------------------
// Alternative name is '_ZN13AllianceIntroC1Ev'
_QWORD *__fastcall AllianceIntro::AllianceIntro(__int64 a1)
{
  __int64 v2; // x21
  __int64 TextFieldByName; // x22
  void *String; // x0
  __int64 v5; // x21
  __int64 v6; // x22
  void *v7; // x0
  __int64 v8; // x21
  __int64 v9; // x20
  void *v10; // x0
  __int64 MovieClip; // x0
  __int64 v12; // x20
  void *v13; // x0
  __int64 v14; // x0
  __int64 v15; // x20
  void *v16; // x0
  __int64 v17; // x20
  void *v18; // x0
  __int64 v19; // x20
  void *v20; // x0
  __int64 v21; // x20
  void *v22; // x0
  float v23; // s1
  float v24; // s9
  __int64 v25; // x0
  __int64 v26; // x20
  __int64 v27; // x21
  float Width; // s8
  float Height; // s0
  __int64 v30; // x0
  __int64 v31; // x0
  __int64 v32; // x21
  float v33; // s0
  float v34; // s8
  float v35; // s0
  float v36; // s0
  __int64 v37; // x0
  __int64 MovieClipByName; // x0
  float32x4_t *v39; // x20
  long double v40; // q0
  long double v42; // [xsp+8h] [xbp-D8h] BYREF
  _BYTE v43[16]; // [xsp+18h] [xbp-C8h] BYREF
  _BYTE v44[16]; // [xsp+28h] [xbp-B8h] BYREF
  _BYTE v45[16]; // [xsp+38h] [xbp-A8h] BYREF
  _BYTE v46[16]; // [xsp+48h] [xbp-98h] BYREF
  _BYTE v47[16]; // [xsp+58h] [xbp-88h] BYREF
  _BYTE v48[16]; // [xsp+68h] [xbp-78h] BYREF
  _BYTE v49[16]; // [xsp+78h] [xbp-68h] BYREF
  _BYTE v50[16]; // [xsp+88h] [xbp-58h] BYREF
  __int64 v51; // [xsp+98h] [xbp-48h]

  v51 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v50, "sc/ui.sc");
  String::String(v49, "band_no_band");
  DropGUIContainer::DropGUIContainer(a1, v50, v49);
  String::~String(v49);
  String::~String(v50);
  *a1 = off_D758B8;
  *(a1 + 184) = 0u;
  *(a1 + 200) = 0u;
  *(a1 + 216) = 0u;
  *(a1 + 96) = &off_D75A40;
  *(a1 + 232) = 0;
  String::String(v48, "create_button");
  String::String(v47, "TID_CLAN_INTRO_CREATE_GO");
  v2 = DropGUIContainer::addGameButton(a1, v48, 1);
  TextFieldByName = MovieClip::getTextFieldByName(*(v2 + 96), "txt");
  String = StringTable::getString(v47);
  TextField::setText(TextFieldByName, String);
  *(a1 + 184) = v2;
  String::~String(v47);
  String::~String(v48);
  String::String(v46, "search_button");
  String::String(v45, "TID_CLAN_INTRO_SEARCH_GO");
  v5 = DropGUIContainer::addGameButton(a1, v46, 1);
  v6 = MovieClip::getTextFieldByName(*(v5 + 96), "txt");
  v7 = StringTable::getString(v45);
  TextField::setText(v6, v7);
  *(a1 + 192) = v5;
  String::~String(v45);
  String::~String(v46);
  String::String(v44, "refresh_button");
  String::String(v43, "TID_CLAN_INTRO_REFRESH");
  v8 = DropGUIContainer::addGameButton(a1, v44, 1);
  v9 = MovieClip::getTextFieldByName(*(v8 + 96), "txt");
  v10 = StringTable::getString(v43);
  TextField::setText(v9, v10);
  *(a1 + 200) = v8;
  String::~String(v43);
  String::~String(v44);
  MovieClip = GUIContainer::getMovieClip(a1);
  v12 = MovieClip::getTextFieldByName(MovieClip, "title_txt");
  v13 = StringTable::getString("TID_CLAN_INTRO_AD_TITLE");
  TextField::setText(v12, v13);
  v14 = GUIContainer::getMovieClip(a1);
  v15 = MovieClip::getTextFieldByName(v14, "title2_txt");
  v16 = StringTable::getString("TID_CLAN_INTRO_AD_DESC");
  TextField::setText(v15, v16);
  v17 = GUIContainer::getMovieClip(a1);
  v18 = StringTable::getString("TID_CLAN_INTRO_SUGGESTED_CLANS");
  MovieClip::setText(v17, "band_list_txt", v18);
  v19 = GUIContainer::getMovieClip(a1);
  v20 = StringTable::getString("TID_CLAN_INTRO_CREATE_TITLE");
  MovieClip::setText(v19, "create_txt", v20);
  v21 = GUIContainer::getMovieClip(a1);
  v22 = StringTable::getString("TID_CLAN_INTRO_HEADER");
  MovieClip::setText(v21, "header_txt", v22);
  v23 = 0.1;
  if ( *(Stage::sm_pInstance + 324) != 0.0 )
    v23 = *(Stage::sm_pInstance + 324);
  v24 = (*(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v23)) - 576.0;
  v25 = GUIContainer::getMovieClip(a1);
  v26 = MovieClip::getTextFieldByName(v25, "scroll_area");
  if ( !v26 )
    Debugger::error(str_19_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2542);
  Rect::Rect(&v42);
  TextField::getTextFieldBounds(v26, &v42);
  v27 = ___Znwm(0x230u);
  Width = Rect::getWidth(&v42);
  Height = Rect::getHeight(&v42);
  ScrollArea::ScrollArea(v27, 100, Width, Height + v24);
  *(a1 + 208) = v27;
  ScrollArea::enablePinching(v27, 0);
  ScrollArea::enableHorizontalDrag(*(a1 + 208), 0);
  ScrollArea::enableVerticalDrag(*(a1 + 208), 1);
  v30 = *(a1 + 208);
  *(v30 + 552) = 1;
  ScrollArea::setAlignment(v30, 5);
  v31 = GUIContainer::getMovieClip(a1);
  MovieClip::changeTimelineChild(v31, v26, *(a1 + 208));
  v32 = *(a1 + 208);
  v33 = DisplayObject::getX(v32);
  v34 = *&v42 + v33;
  v35 = DisplayObject::getY(*(a1 + 208));
  v36 = DisplayObject::setPixelSnappedXY(v32, v34, *(&v42 + 1) + v35);
  if ( v26 )
    (*(*v26 + 8LL))(v26, v36);
  v37 = GUIContainer::getMovieClip(a1);
  MovieClipByName = MovieClip::getMovieClipByName(v37, "list_bg");
  if ( MovieClipByName )
  {
    v39 = MovieClipByName;
    v40 = DisplayObject::getHeight(MovieClipByName);
    DisplayObject::setHeight(v39, *&v40 + v24);
  }
  MovieClipHelper::autoAdjustChildTexts(*(a1 + 112), 1, 0, 1);
  return Rect::~Rect(&v42);
}
// BA260C: using guessed type int ZN3GUI15UI_ASSET_HEIGHTE;
// D758B8: using guessed type void (__fastcall *off_D758B8[2])(AllianceIntro *__hidden this);
// D75A40: using guessed type __int64 (__fastcall *off_D75A40)(GUIContainer *__hidden this);
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;
