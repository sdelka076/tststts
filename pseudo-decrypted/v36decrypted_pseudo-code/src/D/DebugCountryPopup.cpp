//
// Group: DebugCountryPopup
// Total functions: 8
//

//----- (00000000001BC1E8) ----------------------------------------------------
__int64 __fastcall DebugCountryPopup::backButtonPressed(__int64 a1)
{
  return (*(*a1 + 392LL))(a1);
}

//----- (000000000024C1E4) ----------------------------------------------------
// Alternative name is '_ZN17DebugCountryPopupD1Ev'
double __fastcall DebugCountryPopup::~DebugCountryPopup(_QWORD *a1)
{
  __int64 v1; // x8
  __int64 v3; // x9
  __int64 v4; // x20
  __int64 v5; // x0
  __int64 v7; // x0
  __int64 v8; // x0
  void *v9; // x0

  v1 = a1[48];
  v3 = a1[49] - v1;
  *a1 = off_D3D7C0;
  a1[12] = &off_D3DA30;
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
      v5 = *(a1[48] + 8 * v4);
      if ( v5 )
        goto LABEL_3;
    }
  }
  v7 = a1[47];
  if ( v7 )
    (*(*v7 + 8LL))(v7);
  v8 = a1[46];
  a1[47] = 0;
  if ( v8 )
    (*(*v8 + 8LL))(v8);
  v9 = a1[48];
  a1[46] = 0;
  a1[47] = 0;
  a1[49] = v9;
  if ( v9 )
  {
    a1[49] = v9;
    ___ZdlPv(v9);
  }
  return GenericPopup::~GenericPopup(a1);
}
// D3D7C0: using guessed type void (__fastcall *off_D3D7C0[2])(DebugCountryPopup *__hidden this);
// D3DA30: using guessed type __int64 (__fastcall *off_D3DA30)(GUIContainer *__hidden this);

//----- (0000000000253340) ----------------------------------------------------
_QWORD *__fastcall DebugCountryPopup::buttonClicked(
        _QWORD *a1,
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
  __int64 v40; // x0
  void *Name; // x0

  if ( a1[46] == a2 )
  {
    String::operator=(&DebugCountryPopup::sm_debugCountry, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3836);
  }
  else
  {
    if ( a1[23] == a2 || a1[24] == a2 || a1[25] == a2 )
      return GenericPopup::buttonClicked(
               a1,
               a2,
               a3,
               a4,
               a5,
               a6,
               a7,
               a8,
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
    if ( a2 )
    {
      v40 = *(a2 + 336);
      if ( v40 )
      {
        Name = LogicData::getName(v40);
        String::operator=(&DebugCountryPopup::sm_debugCountry, Name);
      }
    }
  }
  return (*(*a1 + 392LL))(a1);
}

//----- (00000000005C5D68) ----------------------------------------------------
__int64 __fastcall DebugCountryPopup::refreshItems(__int64 *a1)
{
  __int64 *v2; // x8
  __int64 v3; // x20
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x20
  DisplayObject *MovieClip; // x0
  __int64 v9; // x20
  __int64 v10; // x1
  __int64 Table; // x20
  int v12; // w21
  __int64 DefaultCountry; // x0
  __int64 v14; // x22
  unsigned int v15; // w23
  __int64 v16; // x24
  __int64 v17; // x0
  __int64 v18; // x26
  __int64 v19; // x25
  __int64 *v20; // x8
  __int64 *v21; // x9
  _BYTE *v22; // x26
  signed __int64 v23; // x27
  __int64 v24; // x22
  __int64 v25; // x8
  unsigned __int64 v26; // x8
  unsigned __int64 v27; // x24
  char *v28; // x28
  __int64 *v29; // x21
  _QWORD *v30; // x21
  __int64 v31; // x20
  float NaviHeight; // s0
  long double v33; // q2
  __int64 v34; // x20
  float v35; // s0
  __int64 v37; // [xsp+18h] [xbp-98h]
  int v38; // [xsp+24h] [xbp-8Ch]
  _QWORD v39[2]; // [xsp+28h] [xbp-88h] BYREF
  _BYTE v40[16]; // [xsp+38h] [xbp-78h] BYREF
  _BYTE v41[16]; // [xsp+48h] [xbp-68h] BYREF
  __int64 v42; // [xsp+58h] [xbp-58h]

  v42 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = a1[48];
  if ( ((a1[49] - v2) >> 3) >= 1 )
  {
    v3 = 0;
    v4 = *v2;
    if ( *v2 )
      goto LABEL_5;
    while ( 1 )
    {
      v2[v3] = 0;
      v2 = a1[48];
      if ( ++v3 >= ((a1[49] - v2) >> 3) )
        break;
      v4 = v2[v3];
      if ( v4 )
      {
LABEL_5:
        (*(*v4 + 8LL))(v4);
        v2 = a1[48];
      }
    }
  }
  v5 = a1[47];
  a1[49] = v2;
  ListContainer::clearEntries(v5);
  v6 = a1[46];
  if ( v6 )
    (*(*v6 + 8LL))(v6);
  a1[46] = 0;
  if ( DebugCountryPopup::sm_debugCountry )
  {
    v7 = ___Znwm(0x150u);
    GameButton::GameButton(v7);
    a1[46] = v7;
    String::String(v41, "sc/ui.sc");
    String::String(v40, "country_item");
    MovieClip = StringTable::getMovieClip(v41, v40);
    (*(*v7 + 296LL))(v7, MovieClip, 1);
    String::~String(v40);
    String::~String(v41);
    v9 = *(a1[46] + 96);
    String::format(v39, "CLEAR CURRENT (%s)");
    MovieClip::setText(v9, "Text", v39);
    String::~String(v39);
    MovieClip::gotoAndStopFrameIndex(*(a1[46] + 96), 1);
    CustomButton::setButtonListener(a1[46], (a1 + 12));
    v10 = a1[46];
    *(v10 + 64) = 1;
    ListContainer::addEntry(a1[47], v10);
  }
  Table = LogicDataTables::getTable(14);
  v12 = (*(*Table + 32LL))(Table);
  if ( DebugCountryPopup::sm_debugCountry )
    DefaultCountry = LogicDataTables::findByCountryCode(&DebugCountryPopup::sm_debugCountry);
  else
    DefaultCountry = LogicDataTables::getDefaultCountry();
  v14 = DefaultCountry;
  if ( v12 >= 1 )
  {
    v15 = 0;
    v16 = (a1 + 12);
    v38 = v12;
    v37 = DefaultCountry;
    while ( 1 )
    {
      v17 = (*(*Table + 40LL))(Table, v15);
      if ( !*(v17 + 104) )
        goto LABEL_17;
      v18 = v17;
      v19 = ___Znwm(0x158u);
      CountryItem::CountryItem(v19, v14, v18);
      CustomButton::setButtonListener(v19, v16);
      v21 = a1[49];
      v20 = a1[50];
      if ( v21 == v20 )
        break;
      *v21 = v19;
      a1[49] = (v21 + 1);
LABEL_16:
      ListContainer::addEntry(a1[47], v19);
LABEL_17:
      if ( v12 == ++v15 )
        goto LABEL_35;
    }
    v22 = a1[48];
    v23 = v21 - v22;
    v24 = (v21 - v22) >> 3;
    if ( (v24 + 1) >> 61 )
      goto LABEL_36;
    v25 = v20 - v22;
    if ( (v25 >> 3) > 0xFFFFFFFFFFFFFFELL )
    {
      v27 = 0x1FFFFFFFFFFFFFFFLL;
    }
    else
    {
      v26 = v25 >> 2;
      if ( v26 >= v24 + 1 )
        v27 = v26;
      else
        v27 = v24 + 1;
      if ( !v27 )
      {
        v28 = 0;
        goto LABEL_30;
      }
      if ( v27 >> 61 )
LABEL_36:
        __abort();
    }
    v28 = ___Znwm(8 * v27);
LABEL_30:
    v29 = &v28[8 * v24];
    *v29 = v19;
    v30 = v29 + 1;
    if ( v23 >= 1 )
      __memcpy(v28, v22, v23);
    a1[48] = v28;
    a1[49] = v30;
    a1[50] = &v28[8 * v27];
    v12 = v38;
    v16 = (a1 + 12);
    v14 = v37;
    if ( v22 )
      ___ZdlPv(v22);
    goto LABEL_16;
  }
LABEL_35:
  v31 = a1[47];
  NaviHeight = PopupBase::getNaviHeight(a1);
  LODWORD(v33) = 0;
  ListContainer::refreshEntryPositions(v31, 3, 0, 0, NaviHeight, 8.0, v33);
  v34 = a1[47];
  v35 = PopupBase::getNaviHeight(a1);
  return ListContainer::refreshBounds(v34, v35);
}
// 5C6098: variable 'v33' is possibly undefined

//----- (0000000000640C08) ----------------------------------------------------
// Alternative name is '_ZN17DebugCountryPopupC1Ev'
__int64 __fastcall DebugCountryPopup::DebugCountryPopup(__int64 a1)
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
  String::String(v23, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3836);
  String::String(v22, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3836);
  String::String(v21, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3836);
  GenericPopup::GenericPopup(a1, v24, 1, 0, v23, v22, v21);
  String::~String(v21);
  String::~String(v22);
  String::~String(v23);
  String::~String(v24);
  *a1 = off_D3D7C0;
  *(a1 + 368) = 0u;
  *(a1 + 384) = 0u;
  *(a1 + 96) = &off_D3DA30;
  *(a1 + 400) = 0;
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
  String::String(v20, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3836);
  String::String(v19, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3836);
  String::String(v18, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3836);
  ListContainer::ListContainer(v8, v9, 1, 3, 2, v20, v19, v18);
  *(a1 + 376) = v8;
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
  String::String(v17, "Select debug country");
  GenericPopup::setTitle(a1, v17);
  String::~String(v17);
  *(a1 + 64) = 1;
  return DebugCountryPopup::refreshItems(a1);
}
// BA260C: using guessed type int ZN3GUI15UI_ASSET_HEIGHTE;
// D3D7C0: using guessed type void (__fastcall *off_D3D7C0[2])(DebugCountryPopup *__hidden this);
// D3DA30: using guessed type __int64 (__fastcall *off_D3DA30)(GUIContainer *__hidden this);
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (00000000006E6664) ----------------------------------------------------
void __fastcall DebugCountryPopup::~DebugCountryPopup(_QWORD *a1)
{
  DebugCountryPopup::~DebugCountryPopup(a1);
  ___ZdlPv(a1);
}

//----- (000000000088CA74) ----------------------------------------------------
__int64 __fastcall DebugCountryPopup::update(__int64 a1)
{
  return (*(**(a1 + 376) + 16LL))(*(a1 + 376));
}

//----- (00000000009AFB0C) ----------------------------------------------------
__int64 DebugCountryPopup::getPopupType()
{
  return 94;
}
