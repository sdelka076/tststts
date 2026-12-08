//
// Group: PlayerNameColorPopup
// Total functions: 9
//

//----- (0000000000279588) ----------------------------------------------------
void __fastcall PlayerNameColorPopup::~PlayerNameColorPopup(_QWORD *a1)
{
  __int64 v1; // x8
  __int64 v3; // x9
  __int64 v4; // x20
  __int64 v5; // x0
  __int64 v7; // x0
  void *v8; // x0

  v1 = a1[47];
  v3 = a1[48] - v1;
  *a1 = off_D48608;
  a1[12] = &off_D48878;
  if ( (v3 >> 3) >= 1 )
  {
    v4 = (v3 >> 3) - 1LL;
    v5 = *(v1 + 8 * v4);
    if ( !v5 )
      goto LABEL_4;
LABEL_3:
    (*(*v5 + 8LL))(v5);
LABEL_4:
    while ( v4-- >= 1 )
    {
      v5 = *(a1[47] + 8 * v4);
      if ( v5 )
        goto LABEL_3;
    }
  }
  v7 = a1[46];
  if ( v7 )
    (*(*v7 + 8LL))(v7);
  v8 = a1[47];
  a1[46] = 0;
  a1[48] = v8;
  if ( v8 )
  {
    a1[48] = v8;
    ___ZdlPv(v8);
  }
  GenericPopup::~GenericPopup(a1);
  ___ZdlPv(a1);
}
// D48608: using guessed type void (__fastcall *off_D48608[2])(PlayerNameColorPopup *__hidden this);
// D48878: using guessed type __int64 (__fastcall *off_D48878)(GUIContainer *__hidden this);

//----- (00000000002C69FC) ----------------------------------------------------
void __fastcall PlayerNameColorPopup::buttonClicked(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 Instance; // x0
  __int64 RequiredHero; // x22
  __int64 v11; // x19
  void *String; // x20
  void *TID; // x0
  int32x2_t v14; // d1
  __int64 v15; // x19
  _QWORD *v16; // x0
  __int64 v17; // x1
  __int64 v18; // x20
  void *v19; // x21
  int32x2_t v20; // d1
  int v21; // [xsp+0h] [xbp-120h]
  const char *v22; // [xsp+0h] [xbp-120h]
  int v23; // [xsp+0h] [xbp-120h]
  int v24; // [xsp+0h] [xbp-120h]
  int v25; // [xsp+0h] [xbp-120h]
  __int64 v26; // [xsp+8h] [xbp-118h] BYREF
  int v27; // [xsp+10h] [xbp-110h]
  int v28[4]; // [xsp+18h] [xbp-108h] BYREF
  pthread_mutex_t *v29; // [xsp+28h] [xbp-F8h] BYREF
  __int16 v30; // [xsp+30h] [xbp-F0h]
  __int64 v31[2]; // [xsp+38h] [xbp-E8h] BYREF
  __int64 v32; // [xsp+48h] [xbp-D8h] BYREF
  int v33; // [xsp+50h] [xbp-D0h]
  int v34[4]; // [xsp+58h] [xbp-C8h] BYREF
  __int64 v35; // [xsp+68h] [xbp-B8h] BYREF
  int v36; // [xsp+70h] [xbp-B0h]
  int v37; // [xsp+78h] [xbp-A8h] BYREF
  __int64 v38; // [xsp+80h] [xbp-A0h]
  int v39; // [xsp+88h] [xbp-98h] BYREF
  __int64 v40; // [xsp+90h] [xbp-90h]
  int v41; // [xsp+98h] [xbp-88h] BYREF
  __int64 v42; // [xsp+A0h] [xbp-80h]
  __int64 v43; // [xsp+A8h] [xbp-78h] BYREF
  int v44; // [xsp+B0h] [xbp-70h]
  int v45[4]; // [xsp+B8h] [xbp-68h] BYREF
  __int64 v46; // [xsp+C8h] [xbp-58h] BYREF
  int v47; // [xsp+D0h] [xbp-50h]
  int v48[4]; // [xsp+D8h] [xbp-48h] BYREF
  __int64 v49; // [xsp+E8h] [xbp-38h]
  __int64 v50; // [xsp+F0h] [xbp-30h]

  v49 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( a1[23] == a2 || a1[24] == a2 || a1[25] == a2 )
  {
    GenericPopup::buttonClicked(
      a1,
      a2,
      a3,
      a4,
      a5,
      a6,
      a7,
      a8,
      v21,
      v26,
      v27,
      v28[0],
      v28[2],
      v29,
      v30,
      v31[0],
      v31[1],
      v32,
      v33,
      v34[0],
      v34[2],
      v35,
      v36,
      v37,
      v38,
      v39,
      v40,
      v41,
      v42,
      v43,
      v44,
      v45[0],
      v45[2],
      v46,
      v47,
      v48[0],
      v48[2],
      v49,
      v50);
  }
  else
  {
    Instance = HomeMode::getInstance();
    if ( LogicSetPlayerNameColorCommand::canExecute(*(Instance + 48), *(a2 + 336)) )
    {
      RequiredHero = LogicNameColorData::getRequiredHero(*(a2 + 336));
      v11 = GUI::getInstance();
      if ( RequiredHero )
      {
        String::format(&v46, "TID_SELECT_PLAYER_NAME_COLOR_FAIL_%i", v21);
        String = StringTable::getString(&v46);
        String::String(v45, "<HERO>");
        TID = LogicData::getTID(RequiredHero);
        StringTable::getString(TID);
        String::format(&v43, "%s", v22);
        String::replace(String, v45, &v43, v48);
        GUI::showCenteredFloaterText(v11, v48, -1, 0.0, v14);
        String::~String(v48);
        String::~String(&v43);
        String::~String(v45);
        String::~String(&v46);
      }
      else
      {
        String::format(&v35, "TID_SELECT_PLAYER_NAME_COLOR_FAIL_%i", v21);
        v19 = StringTable::getString(&v35);
        String::String(v34, "<LEVEL>");
        LogicNameColorData::getRequiredExpLevel(*(a2 + 336));
        String::format(&v32, "%i", v23);
        String::replace(v19, v34, &v32, &v37);
        String::String(v31, "<TROPHIES>");
        LogicNameColorData::getRequiredTotalTrophies(*(a2 + 336));
        String::format(&v29, "%i", v24);
        String::replace(&v37, v31, &v29, &v39);
        String::String(v28, "<POINTS>");
        LogicNameColorData::getRequiredSeasonPoints(*(a2 + 336));
        String::format(&v26, "%i", v25);
        String::replace(&v39, v28, &v26, &v41);
        GUI::showCenteredFloaterText(v11, &v41, -1, 0.0, v20);
        String::~String(&v41);
        String::~String(&v26);
        String::~String(v28);
        String::~String(&v39);
        String::~String(&v29);
        String::~String(v31);
        String::~String(&v37);
        String::~String(&v32);
        String::~String(v34);
        String::~String(&v35);
      }
    }
    else
    {
      v15 = HomeMode::getInstance();
      v16 = ___Znwm(0x28u);
      v17 = *(a2 + 336);
      v18 = v16;
      LogicSetPlayerNameColorCommand::LogicSetPlayerNameColorCommand(v16, v17);
      HomeMode::addCommand(v15, v18);
    }
  }
}
// 2C6A88: variable 'v21' is possibly undefined
// 2C6AD0: variable 'v22' is possibly undefined
// 2C6AF8: variable 'v14' is possibly undefined
// 2C6BC0: variable 'v23' is possibly undefined
// 2C6BFC: variable 'v24' is possibly undefined
// 2C6C38: variable 'v25' is possibly undefined
// 2C6C60: variable 'v20' is possibly undefined

//----- (000000000040E420) ----------------------------------------------------
__int64 __fastcall PlayerNameColorPopup::refreshItems(__int64 *a1)
{
  __int64 *v1; // x8
  __int64 v3; // x20
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x23
  __int64 Table; // x21
  int v8; // w0
  int v9; // w22
  int v10; // w28
  int v11; // w20
  __int64 v12; // x27
  unsigned int v13; // w24
  __int64 v14; // x25
  __int64 v15; // x26
  __int64 RequiredHero; // x0
  __int64 v17; // x24
  _BOOL8 v18; // x1
  __int64 *v19; // x8
  __int64 *v20; // x9
  _BYTE *v21; // x25
  signed __int64 v22; // x2
  __int64 v23; // x23
  __int64 v24; // x8
  unsigned __int64 v25; // x8
  unsigned __int64 v26; // x26
  char *v27; // x0
  char *v28; // x27
  __int64 *v29; // x23
  char *v30; // x26
  _QWORD *v31; // x23
  __int64 v32; // x20
  float NaviHeight; // s0
  long double v34; // q2
  __int64 v36; // [xsp+10h] [xbp-60h]
  size_t v37; // [xsp+18h] [xbp-58h]

  v1 = a1[47];
  if ( ((a1[48] - v1) >> 3) >= 1 )
  {
    v3 = 0;
    v4 = *v1;
    if ( *v1 )
      goto LABEL_5;
    while ( 1 )
    {
      v1[v3] = 0;
      v1 = a1[47];
      if ( ++v3 >= ((a1[48] - v1) >> 3) )
        break;
      v4 = v1[v3];
      if ( v4 )
      {
LABEL_5:
        (*(*v4 + 8LL))(v4);
        v1 = a1[47];
      }
    }
  }
  v5 = a1[46];
  a1[48] = v1;
  ListContainer::clearEntries(v5);
  v6 = *(HomeMode::getInstance() + 48);
  Table = LogicDataTables::getTable(43);
  v8 = (*(*Table + 32LL))(Table);
  if ( v8 >= 1 )
  {
    v9 = v8;
    v10 = 0;
    v11 = 0;
    v12 = (a1 + 12);
    v36 = v6;
    do
    {
      v13 = 0;
      while ( 1 )
      {
        v14 = (*(*Table + 40LL))(Table, v13);
        if ( LogicNameColorData::getSortOrder(v14) == v11 )
        {
          ++v11;
          if ( !LogicNameColorData::getRequiredHero(v14) )
            break;
          v15 = *(HomeMode::getInstance() + 48);
          RequiredHero = LogicNameColorData::getRequiredHero(v14);
          if ( LogicDataTables::isHeroAvailable(v15, RequiredHero) )
            break;
        }
        if ( v9 == ++v13 )
          goto LABEL_10;
      }
      v17 = ___Znwm(0x158u);
      ColorItem::ColorItem(v17, v14);
      CustomButton::setButtonListener(v17, v12);
      v18 = LogicSetPlayerNameColorCommand::canExecute(v6, v14) != 0;
      (*(*v17 + 192LL))(v17, v18);
      v20 = a1[48];
      v19 = a1[49];
      if ( v20 != v19 )
      {
        *v20 = v17;
        a1[48] = (v20 + 1);
        goto LABEL_9;
      }
      v21 = a1[47];
      v22 = v20 - v21;
      v23 = (v20 - v21) >> 3;
      if ( (v23 + 1) >> 61 )
        goto LABEL_33;
      v24 = v19 - v21;
      if ( (v24 >> 3) > 0xFFFFFFFFFFFFFFELL )
      {
        v37 = v20 - v21;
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
          v28 = 0;
          goto LABEL_27;
        }
        v37 = v20 - v21;
        if ( v26 >> 61 )
LABEL_33:
          __abort();
      }
      v27 = ___Znwm(8 * v26);
      v22 = v37;
      v28 = v27;
LABEL_27:
      v29 = &v28[8 * v23];
      v30 = &v28[8 * v26];
      *v29 = v17;
      v31 = v29 + 1;
      if ( v22 >= 1 )
        __memcpy(v28, v21, v22);
      a1[47] = v28;
      a1[48] = v31;
      a1[49] = v30;
      v12 = (a1 + 12);
      v6 = v36;
      if ( v21 )
        ___ZdlPv(v21);
LABEL_9:
      ListContainer::addEntry(a1[46], v17);
LABEL_10:
      ++v10;
    }
    while ( v10 != v9 );
  }
  v32 = a1[46];
  NaviHeight = PopupBase::getNaviHeight(a1);
  LODWORD(v34) = 0;
  ListContainer::refreshEntryPositions(v32, 3, 0, 0, NaviHeight, 8.0, v34);
  return ListContainer::refreshBounds(a1[46], 10.0);
}
// 40E688: variable 'v34' is possibly undefined

//----- (000000000051A3E8) ----------------------------------------------------
__int64 __fastcall PlayerNameColorPopup::update(__int64 a1)
{
  return (*(**(a1 + 368) + 16LL))(*(a1 + 368));
}

//----- (0000000000541FF0) ----------------------------------------------------
__int64 __fastcall PlayerNameColorPopup::playerNameColorChanged(__int64 a1)
{
  return (*(*a1 + 392LL))(a1);
}

//----- (000000000059512C) ----------------------------------------------------
// Alternative name is '_ZN20PlayerNameColorPopupD1Ev'
double __fastcall PlayerNameColorPopup::~PlayerNameColorPopup(_QWORD *a1)
{
  __int64 v1; // x8
  __int64 v3; // x9
  __int64 v4; // x20
  __int64 v5; // x0
  __int64 v7; // x0
  void *v8; // x0

  v1 = a1[47];
  v3 = a1[48] - v1;
  *a1 = off_D48608;
  a1[12] = &off_D48878;
  if ( (v3 >> 3) >= 1 )
  {
    v4 = (v3 >> 3) - 1LL;
    v5 = *(v1 + 8 * v4);
    if ( !v5 )
      goto LABEL_4;
LABEL_3:
    (*(*v5 + 8LL))(v5);
LABEL_4:
    while ( v4-- >= 1 )
    {
      v5 = *(a1[47] + 8 * v4);
      if ( v5 )
        goto LABEL_3;
    }
  }
  v7 = a1[46];
  if ( v7 )
    (*(*v7 + 8LL))(v7);
  v8 = a1[47];
  a1[46] = 0;
  a1[48] = v8;
  if ( v8 )
  {
    a1[48] = v8;
    ___ZdlPv(v8);
  }
  return GenericPopup::~GenericPopup(a1);
}
// D48608: using guessed type void (__fastcall *off_D48608[2])(PlayerNameColorPopup *__hidden this);
// D48878: using guessed type __int64 (__fastcall *off_D48878)(GUIContainer *__hidden this);

//----- (00000000008CD758) ----------------------------------------------------
// Alternative name is '_ZN20PlayerNameColorPopupC1Ev'
__int64 __fastcall PlayerNameColorPopup::PlayerNameColorPopup(__int64 a1)
{
  __int64 MovieClip; // x0
  float v3; // s1
  int v4; // w25
  float v5; // s9
  float v6; // s10
  float v7; // s8
  __int64 v8; // x21
  __int64 v9; // x22
  __int64 v10; // x0
  __int64 MovieClipByName; // x0
  float v12; // s2
  float32x4_t *v13; // x20
  float v14; // s8
  long double Height; // q0
  _BYTE v17[16]; // [xsp+8h] [xbp-D8h] BYREF
  _DWORD v18[4]; // [xsp+18h] [xbp-C8h] BYREF
  _BYTE v19[16]; // [xsp+28h] [xbp-B8h] BYREF
  _DWORD v20[4]; // [xsp+38h] [xbp-A8h] BYREF
  _BYTE v21[16]; // [xsp+48h] [xbp-98h] BYREF
  _BYTE v22[16]; // [xsp+58h] [xbp-88h] BYREF
  _BYTE v23[16]; // [xsp+68h] [xbp-78h] BYREF
  _BYTE v24[16]; // [xsp+78h] [xbp-68h] BYREF
  __int64 v25; // [xsp+88h] [xbp-58h]

  v25 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v24, "name_color_popup");
  String::String(v23, &str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4600);
  String::String(v22, &str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4600);
  String::String(v21, &str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4600);
  GenericPopup::GenericPopup(a1, v24, 1, 0, v23, v22, v21);
  String::~String(v21);
  String::~String(v22);
  String::~String(v23);
  String::~String(v24);
  *a1 = off_D48608;
  *(a1 + 96) = &off_D48878;
  *(a1 + 368) = 0u;
  *(a1 + 384) = 0u;
  GenericPopup::setUpScreenHeader(a1);
  MovieClip = GUIContainer::getMovieClip(a1);
  v3 = 0.1;
  if ( *(Stage::sm_pInstance + 324) != 0.0 )
    v3 = *(Stage::sm_pInstance + 324);
  DisplayObject::setY(
    MovieClip,
    (*(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v3)) * -0.5);
  v4 = *(Stage::sm_pInstance + 488);
  v5 = *(Stage::sm_pInstance + 68);
  v6 = *(Stage::sm_pInstance + 72);
  v7 = *(Stage::sm_pInstance + 324);
  v8 = ___Znwm(0x58u);
  v9 = GUIContainer::getMovieClip(a1);
  String::String(v20, &str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4600);
  String::String(v19, &str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4600);
  String::String(v18, &str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4600);
  ListContainer::ListContainer(v8, v9, 1, 3, 1, v20, v19, v18);
  *(a1 + 368) = v8;
  String::~String(v18);
  String::~String(v19);
  String::~String(v20);
  v10 = GUIContainer::getMovieClip(a1);
  MovieClipByName = MovieClip::getMovieClipByName(v10, "list_bg");
  if ( MovieClipByName )
  {
    v12 = 0.1;
    if ( v7 != 0.0 )
      v12 = v7;
    v13 = MovieClipByName;
    v14 = (v4 - ((v6 + v5) / v12)) - 576.0;
    Height = DisplayObject::getHeight(MovieClipByName);
    DisplayObject::setHeight(v13, v14 + *&Height);
  }
  String::String(v17, "TID_SELECT_COLOR_TITLE");
  GenericPopup::setTitleTid(a1, v17);
  String::~String(v17);
  *(a1 + 64) = 1;
  return PlayerNameColorPopup::refreshItems(a1);
}
// BA260C: using guessed type int ZN3GUI15UI_ASSET_HEIGHTE;
// D48608: using guessed type void (__fastcall *off_D48608[2])(PlayerNameColorPopup *__hidden this);
// D48878: using guessed type __int64 (__fastcall *off_D48878)(GUIContainer *__hidden this);
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (000000000094103C) ----------------------------------------------------
__int64 __fastcall PlayerNameColorPopup::backButtonPressed(__int64 a1)
{
  return (*(*a1 + 392LL))(a1);
}

//----- (00000000009F3778) ----------------------------------------------------
__int64 PlayerNameColorPopup::getPopupType()
{
  return 44;
}
