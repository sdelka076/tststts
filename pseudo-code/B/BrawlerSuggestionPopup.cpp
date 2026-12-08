//
// Group: BrawlerSuggestionPopup
// Total functions: 7
//

//----- (000000000018E594) ----------------------------------------------------
void __fastcall BrawlerSuggestionPopup::~BrawlerSuggestionPopup(_QWORD *a1)
{
  *a1 = off_D38958;
  a1[12] = &off_D38BC8;
  a1[46] = 0;
  a1[47] = 0;
  GenericPopup::~GenericPopup(a1);
  ___ZdlPv(a1);
}
// D38958: using guessed type void (__fastcall *off_D38958[2])(BrawlerSuggestionPopup *__hidden this);
// D38BC8: using guessed type __int64 (__fastcall *off_D38BC8)(GUIContainer *__hidden this);

//----- (000000000029FB68) ----------------------------------------------------
__int64 __fastcall BrawlerSuggestionPopup::backButtonPressed(__int64 a1)
{
  return (*(*a1 + 600LL))(a1, 0, 0);
}

//----- (000000000029FDE8) ----------------------------------------------------
// Alternative name is '_ZN22BrawlerSuggestionPopupD1Ev'
double __fastcall BrawlerSuggestionPopup::~BrawlerSuggestionPopup(__int64 a1)
{
  *a1 = off_D38958;
  *(a1 + 96) = &off_D38BC8;
  *(a1 + 368) = 0;
  *(a1 + 376) = 0;
  return GenericPopup::~GenericPopup(a1);
}
// D38958: using guessed type void (__fastcall *off_D38958[2])(BrawlerSuggestionPopup *__hidden this);
// D38BC8: using guessed type __int64 (__fastcall *off_D38BC8)(GUIContainer *__hidden this);

//----- (00000000002D4AB8) ----------------------------------------------------
__int64 BrawlerSuggestionPopup::getPopupType()
{
  return 87;
}

//----- (0000000000408A9C) ----------------------------------------------------
__int64 __fastcall BrawlerSuggestionPopup::isSuggestionValidToMe(__int64 a1)
{
  __int64 v1; // x8
  __int64 PlayerAvatar; // x0
  _DWORD *Id; // x0
  __int64 DataById; // x0
  __int64 v6; // x19
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 PlayerData; // x0

  if ( !a1 )
    goto LABEL_6;
  v1 = *(a1 + 56);
  if ( v1 )
  {
    HomeMode::getInstance();
    PlayerAvatar = HomeMode::getPlayerAvatar();
    Id = LogicClientAvatar::getId(PlayerAvatar);
    if ( LogicLong::equals(Id, *(a1 + 56)) )
    {
      DataById = LogicDataTables::getDataById(*(a1 + 76), 16);
      if ( DataById )
      {
        v6 = DataById;
        Instance = HomeMode::getInstance();
        Home = LogicHomeMode::getHome(*(Instance + 48));
        PlayerData = LogicClientHome::getPlayerData(Home);
        LOBYTE(v1) = !LogicData::equals(v6, *(PlayerData + 288));
        return v1 & 1;
      }
    }
LABEL_6:
    LOBYTE(v1) = 0;
  }
  return v1 & 1;
}

//----- (0000000000509DE4) ----------------------------------------------------
__int64 __fastcall BrawlerSuggestionPopup::customButtonTapped(BrawlerSuggestionPopup *a1, __int64 a2, int a3)
{
  if ( a3 == 1 )
    BrawlerSuggestionPopup::selectHero(a1);
  return (*(*a1 + 392LL))(a1);
}
// 3A3288: using guessed type _QWORD BrawlerSuggestionPopup::selectHero(BrawlerSuggestionPopup *__hidden this);

//----- (00000000007C1310) ----------------------------------------------------
// Alternative name is '_ZN22BrawlerSuggestionPopupC1Ei'
__int64 __fastcall BrawlerSuggestionPopup::BrawlerSuggestionPopup(_QWORD *a1, unsigned int a2)
{
  __int64 DataById; // x0
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 PlayerData; // x0
  __int64 Skin; // x0
  __int64 v9; // x0
  __int64 MovieClip; // x20
  void *String; // x0
  __int64 v12; // x20
  void *v13; // x21
  void *TID; // x0
  void *v15; // x0
  __int64 v16; // x20
  void *v17; // x0
  __int64 v18; // x20
  void *v19; // x0
  __int64 v20; // x0
  __int64 v21; // x0
  int v23; // [xsp+0h] [xbp-120h]
  _BYTE v24[16]; // [xsp+8h] [xbp-118h] BYREF
  _BYTE v25[16]; // [xsp+18h] [xbp-108h] BYREF
  _BYTE v26[16]; // [xsp+28h] [xbp-F8h] BYREF
  _BYTE v27[16]; // [xsp+38h] [xbp-E8h] BYREF
  _BYTE v28[16]; // [xsp+48h] [xbp-D8h] BYREF
  _BYTE v29[16]; // [xsp+58h] [xbp-C8h] BYREF
  _BYTE v30[16]; // [xsp+68h] [xbp-B8h] BYREF
  _BYTE v31[16]; // [xsp+78h] [xbp-A8h] BYREF
  _BYTE v32[16]; // [xsp+88h] [xbp-98h] BYREF
  _QWORD v33[2]; // [xsp+98h] [xbp-88h] BYREF
  _BYTE v34[16]; // [xsp+A8h] [xbp-78h] BYREF
  _BYTE v35[16]; // [xsp+B8h] [xbp-68h] BYREF
  _BYTE v36[16]; // [xsp+C8h] [xbp-58h] BYREF
  _BYTE v37[16]; // [xsp+D8h] [xbp-48h] BYREF
  __int64 v38; // [xsp+E8h] [xbp-38h]

  v38 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v37, "popup_generic");
  String::String(v36, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3621);
  String::String(v35, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3621);
  String::String(v34, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3621);
  GenericPopup::GenericPopup(a1, v37, 0, 0, v36, v35, v34);
  String::~String(v34);
  String::~String(v35);
  String::~String(v36);
  String::~String(v37);
  *a1 = off_D38958;
  a1[12] = &off_D38BC8;
  a1[46] = 0;
  a1[47] = 0;
  DataById = LogicDataTables::getDataById(a2, 16);
  a1[46] = DataById;
  if ( DataById )
  {
    Instance = HomeMode::getInstance();
    Home = LogicHomeMode::getHome(*(Instance + 48));
    PlayerData = LogicClientHome::getPlayerData(Home);
    Skin = LogicDailyData::getSkin(PlayerData, a1[46]);
    a1[47] = Skin;
    if ( !Skin )
    {
      v9 = HomeMode::getInstance();
      a1[47] = EntryInfo::getSkinAt(*(v9 + 48), a1[46], 0);
    }
    MovieClip = GUIContainer::getMovieClip(a1);
    String = StringTable::getString("TID_SUGGESTED_BRAWLER_TITLE");
    MovieClip::setText(MovieClip, "title_txt", String);
    v12 = GUIContainer::getMovieClip(a1);
    v13 = StringTable::getString("TID_SUGGESTED_BRAWLER_DESC");
    String::String(v30, "<COLOR>");
    String::String(v29, "3EEE70");
    String::replace(v13, v30, v29, v31);
    String::String(v28, "<NAME>");
    TID = LogicData::getTID(a1[46]);
    v15 = StringTable::getString(TID);
    String::replace(v31, v28, v15, v32);
    MovieClip::setText(v12, "txt", v32);
    String::~String(v32);
    String::~String(v28);
    String::~String(v31);
    String::~String(v29);
    String::~String(v30);
    String::String(v27, "button_yes");
    v16 = GenericPopup::addButton(a1, v27, 1);
    String::~String(v27);
    v17 = StringTable::getString("TID_SUGGESTED_BRAWLER_YES");
    (*(*v16 + 368LL))(v16, v17, 1);
    String::String(v26, "button_no");
    v18 = GenericPopup::addButton(a1, v26, 2);
    String::~String(v26);
    v19 = StringTable::getString("TID_SUGGESTED_BRAWLER_NO");
    (*(*v18 + 368LL))(v18, v19, 1);
    String::String(v25, "button_close");
    String::String(v24, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3621);
    GenericPopup::addCloseButton(a1, v25, v24);
    String::~String(v24);
    String::~String(v25);
    v20 = GUIContainer::getMovieClip(a1);
    MovieClip::setChildVisible(v20, "button_negative", 0);
    v21 = GUIContainer::getMovieClip(a1);
    return MovieClip::setChildVisible(v21, "button_ok", 0);
  }
  else
  {
    String::format(v33, "BrawlerSuggestionPopup with unknown brawler id %d", v23);
    Debugger::warning();
    String::~String(v33);
    return (*(*a1 + 392LL))(a1);
  }
}
// 7C1628: variable 'v23' is possibly undefined
// D38958: using guessed type void (__fastcall *off_D38958[2])(BrawlerSuggestionPopup *__hidden this);
// D38BC8: using guessed type __int64 (__fastcall *off_D38BC8)(GUIContainer *__hidden this);
