//
// Group: AllianceCountryPopup
// Total functions: 8
//

//----- (000000000021A258) ----------------------------------------------------
__int64 __fastcall AllianceCountryPopup::buttonClicked(void (__fastcall ****a1)(_QWORD, _QWORD), __int64 a2)
{
  void *v4; // x0
  __int64 v5; // x8
  void *v6; // x19
  void *Name; // x0

  v4 = ___Znwm(0x10u);
  v5 = *(a2 + 336);
  v6 = v4;
  Name = LogicData::getName(v5);
  String::String(v6, Name);
  (**a1[29])(a1[29], v6);
  String::~String(v6);
  ___ZdlPv(v6);
  return ((*a1)[50])(a1);
}

//----- (000000000063908C) ----------------------------------------------------
// Alternative name is '_ZN20AllianceCountryPopupD1Ev'
double __fastcall AllianceCountryPopup::~AllianceCountryPopup(_QWORD *a1)
{
  __int64 v1; // x8
  __int64 v3; // x9
  __int64 v4; // x20
  __int64 v5; // x0
  __int64 v7; // x0
  void *v8; // x0

  v1 = a1[26];
  v3 = a1[27] - v1;
  *a1 = off_D5C648;
  a1[12] = &off_D5C838;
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
      v5 = *(a1[26] + 8 * v4);
      if ( v5 )
        goto LABEL_3;
    }
  }
  v7 = a1[25];
  if ( v7 )
    (*(*v7 + 8LL))(v7);
  v8 = a1[26];
  a1[29] = 0;
  a1[24] = 0;
  a1[25] = 0;
  a1[27] = v8;
  if ( v8 )
  {
    a1[27] = v8;
    ___ZdlPv(v8);
  }
  return AllianceScreen::~AllianceScreen(a1);
}
// D5C648: using guessed type void (__fastcall *off_D5C648[2])(AllianceCountryPopup *__hidden this);
// D5C838: using guessed type __int64 (__fastcall *off_D5C838)(GUIContainer *__hidden this);

//----- (00000000006B83C4) ----------------------------------------------------
// Alternative name is '_ZN20AllianceCountryPopupC1EPK15LogicRegionData'
__int64 __fastcall AllianceCountryPopup::AllianceCountryPopup(__int64 a1, __int64 a2)
{
  __int64 v4; // x20
  __int64 MovieClip; // x21
  _DWORD v7[4]; // [xsp+8h] [xbp-88h] BYREF
  _BYTE v8[16]; // [xsp+18h] [xbp-78h] BYREF
  _DWORD v9[4]; // [xsp+28h] [xbp-68h] BYREF
  _BYTE v10[16]; // [xsp+38h] [xbp-58h] BYREF
  _BYTE v11[16]; // [xsp+48h] [xbp-48h] BYREF
  __int64 v12; // [xsp+58h] [xbp-38h]

  v12 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v11, "sc/ui.sc");
  String::String(v10, "clan_select_country");
  AllianceScreen::AllianceScreen(a1, 9, v11, v10);
  String::~String(v10);
  String::~String(v11);
  *a1 = off_D5C648;
  *(a1 + 232) = 0;
  *(a1 + 200) = 0u;
  *(a1 + 216) = 0u;
  *(a1 + 96) = &off_D5C838;
  *(a1 + 192) = a2;
  v4 = ___Znwm(0x58u);
  MovieClip = GUIContainer::getMovieClip(a1);
  String::String(v9, &str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3043);
  String::String(v8, &str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3043);
  String::String(v7, &str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3043);
  ListContainer::ListContainer(v4, MovieClip, 1, 3, 2, v9, v8, v7);
  *(a1 + 200) = v4;
  String::~String(v7);
  String::~String(v8);
  String::~String(v9);
  *(a1 + 64) = 1;
  return AllianceCountryPopup::refreshItems(a1);
}
// D5C648: using guessed type void (__fastcall *off_D5C648[2])(AllianceCountryPopup *__hidden this);
// D5C838: using guessed type __int64 (__fastcall *off_D5C838)(GUIContainer *__hidden this);

//----- (00000000007B7250) ----------------------------------------------------
__int64 __fastcall AllianceCountryPopup::update(__int64 a1)
{
  return (*(**(a1 + 200) + 16LL))(*(a1 + 200));
}

//----- (00000000007BE5F8) ----------------------------------------------------
__int64 __fastcall AllianceCountryPopup::refreshItems(__int64 *a1)
{
  __int64 *v1; // x8
  __int64 v3; // x20
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 Table; // x20
  int v7; // w0
  int v8; // w21
  unsigned int v9; // w22
  __int64 v10; // x23
  __int64 v11; // x0
  __int64 v12; // x25
  __int64 v13; // x24
  __int64 *v14; // x8
  __int64 *v15; // x9
  _BYTE *v16; // x25
  signed __int64 v17; // x26
  __int64 v18; // x28
  __int64 v19; // x8
  unsigned __int64 v20; // x8
  unsigned __int64 v21; // x23
  char *v22; // x27
  __int64 *v23; // x28
  char *v24; // x23
  _QWORD *v25; // x28
  __int64 Instance; // x0
  __int64 PopupByType; // x0
  long double v28; // q2
  float NaviHeight; // s8

  v1 = a1[26];
  if ( ((a1[27] - v1) >> 3) >= 1 )
  {
    v3 = 0;
    v4 = *v1;
    if ( *v1 )
      goto LABEL_5;
    while ( 1 )
    {
      v1[v3] = 0;
      v1 = a1[26];
      if ( ++v3 >= ((a1[27] - v1) >> 3) )
        break;
      v4 = v1[v3];
      if ( v4 )
      {
LABEL_5:
        (*(*v4 + 8LL))(v4);
        v1 = a1[26];
      }
    }
  }
  v5 = a1[25];
  a1[27] = v1;
  ListContainer::clearEntries(v5);
  Table = LogicDataTables::getTable(14);
  v7 = (*(*Table + 32LL))(Table);
  if ( v7 >= 1 )
  {
    v8 = v7;
    v9 = 0;
    v10 = (a1 + 12);
    while ( 1 )
    {
      v11 = (*(*Table + 40LL))(Table, v9);
      if ( !*(v11 + 104) )
        goto LABEL_10;
      v12 = v11;
      v13 = ___Znwm(0x158u);
      CountryItem::CountryItem(v13, a1[24], v12);
      CustomButton::setButtonListener(v13, v10);
      v15 = a1[27];
      v14 = a1[28];
      if ( v15 == v14 )
        break;
      *v15 = v13;
      a1[27] = (v15 + 1);
LABEL_9:
      ListContainer::addEntry(a1[25], v13);
LABEL_10:
      if ( v8 == ++v9 )
        goto LABEL_28;
    }
    v16 = a1[26];
    v17 = v15 - v16;
    v18 = (v15 - v16) >> 3;
    if ( (v18 + 1) >> 61 )
      goto LABEL_32;
    v19 = v14 - v16;
    if ( (v19 >> 3) > 0xFFFFFFFFFFFFFFELL )
    {
      v21 = 0x1FFFFFFFFFFFFFFFLL;
    }
    else
    {
      v20 = v19 >> 2;
      if ( v20 >= v18 + 1 )
        v21 = v20;
      else
        v21 = v18 + 1;
      if ( !v21 )
      {
        v22 = 0;
        goto LABEL_23;
      }
      if ( v21 >> 61 )
LABEL_32:
        __abort();
    }
    v22 = ___Znwm(8 * v21);
LABEL_23:
    v23 = &v22[8 * v18];
    v24 = &v22[8 * v21];
    *v23 = v13;
    v25 = v23 + 1;
    if ( v17 >= 1 )
      __memcpy(v22, v16, v17);
    a1[26] = v22;
    a1[27] = v25;
    a1[28] = v24;
    v10 = (a1 + 12);
    if ( v16 )
      ___ZdlPv(v16);
    goto LABEL_9;
  }
LABEL_28:
  Instance = GUI::getInstance();
  PopupByType = GUI::getPopupByType(Instance, 5);
  if ( PopupByType )
    NaviHeight = PopupBase::getNaviHeight(PopupByType);
  else
    NaviHeight = 0.0;
  LODWORD(v28) = 0;
  ListContainer::refreshEntryPositions(a1[25], 3, 0, 0, NaviHeight, 8.0, v28);
  return ListContainer::refreshBounds(a1[25], NaviHeight);
}
// 7BE7FC: variable 'v28' is possibly undefined

//----- (00000000008A4E54) ----------------------------------------------------
void __fastcall AllianceCountryPopup::refreshTitle(__int64 a1, __int64 a2)
{
  void *String; // x1

  String = StringTable::getString("TID_LOCATION_TITLE");
  TextField::setText(a2, String);
}

//----- (00000000008E1DD4) ----------------------------------------------------
void __fastcall AllianceCountryPopup::~AllianceCountryPopup(_QWORD *a1)
{
  __int64 v1; // x8
  __int64 v3; // x9
  __int64 v4; // x20
  __int64 v5; // x0
  __int64 v7; // x0
  void *v8; // x0

  v1 = a1[26];
  v3 = a1[27] - v1;
  *a1 = off_D5C648;
  a1[12] = &off_D5C838;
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
      v5 = *(a1[26] + 8 * v4);
      if ( v5 )
        goto LABEL_3;
    }
  }
  v7 = a1[25];
  if ( v7 )
    (*(*v7 + 8LL))(v7);
  v8 = a1[26];
  a1[29] = 0;
  a1[24] = 0;
  a1[25] = 0;
  a1[27] = v8;
  if ( v8 )
  {
    a1[27] = v8;
    ___ZdlPv(v8);
  }
  AllianceScreen::~AllianceScreen(a1);
  ___ZdlPv(a1);
}
// D5C648: using guessed type void (__fastcall *off_D5C648[2])(AllianceCountryPopup *__hidden this);
// D5C838: using guessed type __int64 (__fastcall *off_D5C838)(GUIContainer *__hidden this);

//----- (00000000009C17A8) ----------------------------------------------------
__int64 AllianceCountryPopup::canDisplayTeamInvitation()
{
  return 0;
}
