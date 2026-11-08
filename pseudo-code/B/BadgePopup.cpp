//
// Group: BadgePopup
// Total functions: 8
//

//----- (0000000000508874) ----------------------------------------------------
__int64 __fastcall BadgePopup::update(__int64 a1)
{
  return (*(**(a1 + 192) + 288LL))(*(a1 + 192));
}

//----- (0000000000649124) ----------------------------------------------------
__int64 __fastcall BadgePopup::buttonClicked(void (__fastcall ****a1)(_QWORD, _QWORD), __int64 a2)
{
  (**a1[28])(a1[28], *(a2 + 336));
  return ((*a1)[50])(a1);
}

//----- (000000000068C500) ----------------------------------------------------
__int64 __fastcall BadgePopup::refreshItems(__int64 *a1)
{
  __int64 *v2; // x8
  __int64 v3; // x20
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 Table; // x20
  int v7; // w0
  int v8; // w21
  unsigned int v9; // w22
  __int64 v10; // x27
  void (__fastcall **v11)(BadgeItem *__hidden); // x28
  __int64 v12; // x25
  __int64 v13; // x24
  __int64 IconSWF; // x26
  __int64 IconExportName; // x0
  DisplayObject *MovieClip; // x0
  __int64 *v17; // x8
  __int64 *v18; // x9
  _BYTE *v19; // x25
  int v20; // w20
  void (__fastcall **v21)(BadgeItem *__hidden); // x21
  signed __int64 v22; // x26
  __int64 v23; // x28
  __int64 v24; // x8
  unsigned __int64 v25; // x8
  unsigned __int64 v26; // x23
  char *v27; // x27
  __int64 *v28; // x28
  char *v29; // x23
  _QWORD *v30; // x28
  __int64 v31; // x0
  int8x16_t *v32; // x1
  unsigned __int64 v33; // x20
  __int64 v34; // x0
  __int64 TextFieldByName; // x0
  float v36; // s10
  long double v37; // q0
  float v38; // s0
  int v39; // w23
  __int64 v40; // x21
  __int64 v41; // x22
  float v42; // s11
  int v43; // w24
  __int64 v44; // x20
  float v45; // s14
  float v46; // s10
  float Width; // s0
  float v48; // s8
  float Height; // s0
  float *ContentBounds; // x0
  __int64 v52; // [xsp+10h] [xbp-C0h]
  float v53; // [xsp+18h] [xbp-B8h]
  float v54[4]; // [xsp+20h] [xbp-B0h] BYREF
  __int64 (__fastcall *v55[2])(unsigned __int64, unsigned __int64); // [xsp+30h] [xbp-A0h] BYREF

  v55[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = a1[25];
  if ( ((a1[26] - v2) >> 3) >= 1 )
  {
    v3 = 0;
    v4 = *v2;
    if ( *v2 )
      goto LABEL_5;
    while ( 1 )
    {
      v2[v3] = 0;
      v2 = a1[25];
      if ( ++v3 >= ((a1[26] - v2) >> 3) )
        break;
      v4 = v2[v3];
      if ( v4 )
      {
LABEL_5:
        (*(*v4 + 8LL))(v4);
        v2 = a1[25];
      }
    }
  }
  v5 = a1[24];
  a1[26] = v2;
  ScrollArea::removeAllContent(v5);
  ScrollArea::setForcedContentBounds(a1[24], 0);
  ScrollArea::enableHorizontalDrag(a1[24], 0);
  ScrollArea::enableVerticalDrag(a1[24], 1);
  *(a1[24] + 552) = 1;
  Table = LogicDataTables::getTable(8);
  v7 = (*(*Table + 32LL))(Table);
  if ( v7 >= 1 )
  {
    v8 = v7;
    v9 = 0;
    v10 = (a1 + 12);
    v11 = off_D6DAB0;
    v52 = Table;
    while ( 1 )
    {
      v12 = (*(*Table + 40LL))(Table, v9);
      v13 = ___Znwm(0x158u);
      GameButton::GameButton(v13);
      *v13 = v11;
      *(v13 + 336) = v12;
      IconSWF = LogicData::getIconSWF(v12);
      IconExportName = LogicData::getIconExportName(v12);
      MovieClip = StringTable::getMovieClip(IconSWF, IconExportName);
      (*(*v13 + 296LL))(v13, MovieClip, 1);
      *(v13 + 64) = 1;
      CustomButton::setButtonListener(v13, v10);
      v18 = a1[26];
      v17 = a1[27];
      if ( v18 == v17 )
        break;
      *v18 = v13;
      a1[26] = (v18 + 1);
LABEL_9:
      if ( v8 == ++v9 )
        goto LABEL_26;
    }
    v19 = a1[25];
    v20 = v8;
    v21 = v11;
    v22 = v18 - v19;
    v23 = (v18 - v19) >> 3;
    if ( (v23 + 1) >> 61 )
      goto LABEL_30;
    v24 = v17 - v19;
    if ( (v24 >> 3) > 0xFFFFFFFFFFFFFFELL )
    {
      v26 = 0x1FFFFFFFFFFFFFFFLL;
    }
    else
    {
      v25 = v24 >> 2;
      if ( v25 >= v23 + 1 )
        v26 = v25;
      else
        v26 = v23 + 1;
      if ( !v26 )
      {
        v27 = 0;
        goto LABEL_21;
      }
      if ( v26 >> 61 )
LABEL_30:
        __abort();
    }
    v27 = ___Znwm(8 * v26);
LABEL_21:
    v28 = &v27[8 * v23];
    v29 = &v27[8 * v26];
    *v28 = v13;
    v30 = v28 + 1;
    if ( v22 >= 1 )
      __memcpy(v27, v19, v22);
    a1[25] = v27;
    a1[26] = v30;
    a1[27] = v29;
    v11 = v21;
    v8 = v20;
    Table = v52;
    v10 = (a1 + 12);
    if ( v19 )
      ___ZdlPv(v19);
    goto LABEL_9;
  }
LABEL_26:
  v31 = a1[25];
  v32 = a1[26];
  v55[0] = sortBadges;
  std::__sort<bool (*&)(BadgeItem const*,BadgeItem const*),BadgeItem**>(v31, v32, v55);
  v33 = a1[26] - a1[25];
  if ( (v33 >> 3) > 0 )
  {
    v34 = GUIContainer::getMovieClip(a1);
    TextFieldByName = MovieClip::getTextFieldByName(v34, "scroll_area");
    v36 = *(a1[24] + 92);
    v37 = (*(*TextFieldByName + 88LL))(TextFieldByName);
    v38 = *&v37 / ((*(**a1[25] + 88LL))(*a1[25]) + 10.0);
    v39 = v38;
    v40 = 0;
    v41 = (v33 >> 3);
    v42 = truncf(v38);
    v43 = -v38;
    v53 = v36 + 1.0;
    do
    {
      v44 = *(a1[25] + 8 * v40);
      Rect::Rect(v54);
      DisplayObject::getBounds(v44, 0, v54, 0);
      v45 = Rect::getWidth(v54) + 10.0;
      v46 = Rect::getHeight(v54) + 10.0;
      Width = Rect::getWidth(v54);
      v48 = ((v53 + (v45 * (v40 + v43 * (v40 / v39)))) + (Width * 0.5)) - ((Rect::getWidth(v54) + 10.0) * v42);
      Height = Rect::getHeight(v54);
      DisplayObject::setPixelSnappedXY(v44, v48, ((v46 * (v40 / v39)) + 10.0) + (Height * 0.5));
      ScrollArea::addContentDontUpdateBounds(a1[24], v44);
      Rect::~Rect(v54);
      ++v40;
    }
    while ( v41 != v40 );
  }
  ScrollArea::updateBounds(a1[24]);
  ContentBounds = ScrollArea::getContentBounds(a1[24]);
  ContentBounds[3] = ContentBounds[3] + 10.0;
  return ScrollArea::setForcedContentBounds(a1[24], ContentBounds);
}
// D6DAB0: using guessed type void (__fastcall *off_D6DAB0[2])(BadgeItem *__hidden this);

//----- (00000000006D6948) ----------------------------------------------------
void __fastcall BadgePopup::~BadgePopup(_QWORD *a1)
{
  BadgePopup::~BadgePopup(a1);
  ___ZdlPv(a1);
}

//----- (0000000000771474) ----------------------------------------------------
void __fastcall BadgePopup::refreshTitle(__int64 a1, __int64 a2)
{
  void *String; // x1

  String = StringTable::getString("TID_SELECT_BADGE");
  TextField::setText(a2, String);
}

//----- (000000000092BE78) ----------------------------------------------------
// Alternative name is '_ZN10BadgePopupD1Ev'
double __fastcall BadgePopup::~BadgePopup(_QWORD *a1)
{
  __int64 v2; // x0
  __int64 v3; // x8
  __int64 v4; // x9
  __int64 v5; // x20
  __int64 v6; // x0
  __int64 v8; // x0
  void *v9; // x0

  v2 = a1[24];
  *a1 = off_D710D8;
  a1[12] = &off_D712C8;
  ScrollArea::removeAllContent(v2);
  v3 = a1[25];
  v4 = a1[26] - v3;
  if ( (v4 >> 3) >= 1 )
  {
    v5 = (v4 >> 3) - 1LL;
    v6 = *(v3 + 8 * v5);
    if ( !v6 )
      goto LABEL_4;
LABEL_3:
    (*(*v6 + 8LL))(v6);
LABEL_4:
    while ( v5-- >= 1 )
    {
      v6 = *(a1[25] + 8 * v5);
      if ( v6 )
        goto LABEL_3;
    }
  }
  v8 = a1[24];
  if ( v8 )
    (*(*v8 + 8LL))(v8);
  v9 = a1[25];
  a1[24] = 0;
  a1[28] = 0;
  a1[26] = v9;
  if ( v9 )
  {
    a1[26] = v9;
    ___ZdlPv(v9);
  }
  return AllianceScreen::~AllianceScreen(a1);
}
// D710D8: using guessed type void (__fastcall *off_D710D8[2])(BadgePopup *__hidden this);
// D712C8: using guessed type __int64 (__fastcall *off_D712C8)(GUIContainer *__hidden this);

//----- (000000000092C920) ----------------------------------------------------
// Alternative name is '_ZN10BadgePopupC1Ev'
__int64 __fastcall BadgePopup::BadgePopup(__int64 a1)
{
  __int64 MovieClip; // x0
  __int64 TextFieldByName; // x20
  float v4; // s1
  float v5; // s10
  __int64 v6; // x21
  float Width; // s8
  float Height; // s0
  float v9; // s0
  float v10; // s8
  float v11; // s0
  int v12; // w21
  float v13; // s10
  float v14; // s11
  float v15; // s8
  __int64 v16; // x0
  __int64 MovieClipByName; // x0
  float v18; // s1
  float32x4_t *v19; // x20
  float v20; // s8
  long double v21; // q0
  __int64 v22; // x0
  _BYTE v24[16]; // [xsp+8h] [xbp-88h] BYREF
  _BYTE v25[16]; // [xsp+18h] [xbp-78h] BYREF
  _QWORD v26[3]; // [xsp+28h] [xbp-68h] BYREF

  v26[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v25, "sc/ui.sc");
  String::String(v24, "clan_select_badge");
  AllianceScreen::AllianceScreen(a1, 5, v25, v24);
  String::~String(v24);
  String::~String(v25);
  *a1 = off_D710D8;
  *(a1 + 192) = 0u;
  *(a1 + 208) = 0u;
  *(a1 + 96) = &off_D712C8;
  *(a1 + 224) = 0;
  MovieClip = GUIContainer::getMovieClip(a1);
  TextFieldByName = MovieClip::getTextFieldByName(MovieClip, "scroll_area");
  if ( !TextFieldByName )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3067);
  Rect::Rect(v26);
  DisplayObject::getBounds(TextFieldByName, 0, v26, 0);
  v4 = 0.1;
  if ( *(Stage::sm_pInstance + 324) != 0.0 )
    v4 = *(Stage::sm_pInstance + 324);
  v5 = (*(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v4));
  v6 = ___Znwm(0x230u);
  Width = Rect::getWidth(v26);
  Height = Rect::getHeight(v26);
  ScrollArea::ScrollArea(v6, 275, Width, (Height - 576.0) + v5);
  ScrollArea::enablePinching(v6, 0);
  ScrollArea::enableHorizontalDrag(v6, 0);
  ScrollArea::enableVerticalDrag(v6, 1);
  *(v6 + 552) = 1;
  ScrollArea::setAlignment(v6, 5);
  v9 = DisplayObject::getX(TextFieldByName);
  v10 = *v26 + v9;
  v11 = DisplayObject::getY(TextFieldByName);
  DisplayObject::setPixelSnappedXY(v6, v10, *(v26 + 1) + v11);
  *(v6 + 64) = 1;
  Rect::~Rect(v26);
  *(a1 + 192) = v6;
  v12 = *(Stage::sm_pInstance + 488);
  v13 = *(Stage::sm_pInstance + 68);
  v14 = *(Stage::sm_pInstance + 72);
  v15 = *(Stage::sm_pInstance + 324);
  v16 = GUIContainer::getMovieClip(a1);
  MovieClipByName = MovieClip::getMovieClipByName(v16, "list_bg");
  if ( MovieClipByName )
  {
    v18 = 0.1;
    if ( v15 != 0.0 )
      v18 = v15;
    v19 = MovieClipByName;
    v20 = (v12 - ((v14 + v13) / v18)) - 576.0;
    v21 = DisplayObject::getHeight(MovieClipByName);
    DisplayObject::setHeight(v19, v20 + *&v21);
  }
  v22 = GUIContainer::getMovieClip(a1);
  Sprite::addChild(v22, *(a1 + 192));
  *(a1 + 64) = 1;
  return BadgePopup::refreshItems(a1);
}
// BA260C: using guessed type int ZN3GUI15UI_ASSET_HEIGHTE;
// D710D8: using guessed type void (__fastcall *off_D710D8[2])(BadgePopup *__hidden this);
// D712C8: using guessed type __int64 (__fastcall *off_D712C8)(GUIContainer *__hidden this);
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (0000000000A397C8) ----------------------------------------------------
__int64 BadgePopup::canDisplayTeamInvitation()
{
  return 0;
}
