//
// Group: PlayerCountryPopup
// Total functions: 8
//

//----- (00000000003F4D40) ----------------------------------------------------
__int64 __fastcall PlayerCountryPopup::update(__int64 a1)
{
  return (*(**(a1 + 368) + 16LL))(*(a1 + 368));
}

//----- (0000000000420710) ----------------------------------------------------
__int64 __fastcall PlayerCountryPopup::backButtonPressed(__int64 a1)
{
  return (*(*a1 + 392LL))(a1);
}

//----- (000000000050A6DC) ----------------------------------------------------
// Alternative name is '_ZN18PlayerCountryPopupC1Ev'
__int64 __fastcall PlayerCountryPopup::PlayerCountryPopup(__int64 a1)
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
  String::String(v24, "country_popup");
  String::String(v23, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4519);
  String::String(v22, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4519);
  String::String(v21, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4519);
  GenericPopup::GenericPopup(a1, v24, 1, 0, v23, v22, v21);
  String::~String(v21);
  String::~String(v22);
  String::~String(v23);
  String::~String(v24);
  *a1 = off_D617F8;
  *(a1 + 96) = &off_D61A68;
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
  String::String(v20, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4519);
  String::String(v19, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4519);
  String::String(v18, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4519);
  ListContainer::ListContainer(v8, v9, 1, 3, 2, v20, v19, v18);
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
  String::String(v17, "TID_LOCATION_TITLE");
  GenericPopup::setTitleTid(a1, v17);
  String::~String(v17);
  *(a1 + 64) = 1;
  return PlayerCountryPopup::refreshItems(a1);
}
// BA260C: using guessed type int ZN3GUI15UI_ASSET_HEIGHTE;
// D617F8: using guessed type void (__fastcall *off_D617F8[2])(PlayerCountryPopup *__hidden this);
// D61A68: using guessed type __int64 (__fastcall *off_D61A68)(GUIContainer *__hidden this);
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (000000000061EF50) ----------------------------------------------------
__int64 __fastcall PlayerCountryPopup::countryChanged(__int64 a1)
{
  return (*(*a1 + 392LL))(a1);
}

//----- (0000000000660AE4) ----------------------------------------------------
void __fastcall PlayerCountryPopup::~PlayerCountryPopup(_QWORD *a1)
{
  __int64 v1; // x8
  __int64 v3; // x9
  __int64 v4; // x20
  __int64 v5; // x0
  __int64 v7; // x0
  void *v8; // x0

  v1 = a1[47];
  v3 = a1[48] - v1;
  *a1 = off_D617F8;
  a1[12] = &off_D61A68;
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
// D617F8: using guessed type void (__fastcall *off_D617F8[2])(PlayerCountryPopup *__hidden this);
// D61A68: using guessed type __int64 (__fastcall *off_D61A68)(GUIContainer *__hidden this);

//----- (000000000071AF7C) ----------------------------------------------------
__int64 __fastcall PlayerCountryPopup::refreshItems(__int64 *a1)
{
  __int64 *v1; // x8
  __int64 v3; // x20
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 Table; // x20
  int v7; // w21
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 v10; // x0
  __int64 DefaultCountry; // x0
  __int64 v12; // x22
  unsigned int v13; // w23
  __int64 v14; // x24
  __int64 v15; // x0
  __int64 v16; // x26
  __int64 v17; // x25
  __int64 *v18; // x8
  __int64 *v19; // x9
  _BYTE *v20; // x26
  signed __int64 v21; // x27
  __int64 v22; // x22
  __int64 v23; // x8
  unsigned __int64 v24; // x8
  unsigned __int64 v25; // x24
  char *v26; // x28
  __int64 *v27; // x21
  _QWORD *v28; // x21
  __int64 v29; // x20
  float NaviHeight; // s0
  long double v31; // q2
  __int64 v32; // x20
  float v33; // s0
  __int64 v35; // [xsp+10h] [xbp-60h]
  int v36; // [xsp+1Ch] [xbp-54h]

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
  Table = LogicDataTables::getTable(14);
  v7 = (*(*Table + 32LL))(Table);
  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  v10 = *(LogicClientHome::getPlayerData(Home) + 304);
  if ( v10 )
    DefaultCountry = LogicDataTables::findByCountryCode(v10);
  else
    DefaultCountry = LogicDataTables::getDefaultCountry();
  v12 = DefaultCountry;
  if ( v7 >= 1 )
  {
    v13 = 0;
    v14 = (a1 + 12);
    v36 = v7;
    v35 = DefaultCountry;
    while ( 1 )
    {
      v15 = (*(*Table + 40LL))(Table, v13);
      if ( !*(v15 + 104) )
        goto LABEL_13;
      v16 = v15;
      v17 = ___Znwm(0x158u);
      CountryItem::CountryItem(v17, v12, v16);
      CustomButton::setButtonListener(v17, v14);
      v19 = a1[48];
      v18 = a1[49];
      if ( v19 == v18 )
        break;
      *v19 = v17;
      a1[48] = (v19 + 1);
LABEL_12:
      ListContainer::addEntry(a1[46], v17);
LABEL_13:
      if ( v7 == ++v13 )
        goto LABEL_31;
    }
    v20 = a1[47];
    v21 = v19 - v20;
    v22 = (v19 - v20) >> 3;
    if ( (v22 + 1) >> 61 )
      goto LABEL_32;
    v23 = v18 - v20;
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
        goto LABEL_26;
      }
      if ( v25 >> 61 )
LABEL_32:
        __abort();
    }
    v26 = ___Znwm(8 * v25);
LABEL_26:
    v27 = &v26[8 * v22];
    *v27 = v17;
    v28 = v27 + 1;
    if ( v21 >= 1 )
      __memcpy(v26, v20, v21);
    a1[47] = v26;
    a1[48] = v28;
    a1[49] = &v26[8 * v25];
    v7 = v36;
    v14 = (a1 + 12);
    v12 = v35;
    if ( v20 )
      ___ZdlPv(v20);
    goto LABEL_12;
  }
LABEL_31:
  v29 = a1[46];
  NaviHeight = PopupBase::getNaviHeight(a1);
  LODWORD(v31) = 0;
  ListContainer::refreshEntryPositions(v29, 3, 0, 0, NaviHeight, 8.0, v31);
  v32 = a1[46];
  v33 = PopupBase::getNaviHeight(a1);
  return ListContainer::refreshBounds(v32, v33);
}
// 71B198: variable 'v31' is possibly undefined

//----- (00000000007490E4) ----------------------------------------------------
// Alternative name is '_ZN18PlayerCountryPopupD1Ev'
double __fastcall PlayerCountryPopup::~PlayerCountryPopup(_QWORD *a1)
{
  __int64 v1; // x8
  __int64 v3; // x9
  __int64 v4; // x20
  __int64 v5; // x0
  __int64 v7; // x0
  void *v8; // x0

  v1 = a1[47];
  v3 = a1[48] - v1;
  *a1 = off_D617F8;
  a1[12] = &off_D61A68;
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
// D617F8: using guessed type void (__fastcall *off_D617F8[2])(PlayerCountryPopup *__hidden this);
// D61A68: using guessed type __int64 (__fastcall *off_D61A68)(GUIContainer *__hidden this);

//----- (00000000009E323C) ----------------------------------------------------
__int64 PlayerCountryPopup::getPopupType()
{
  return 63;
}
