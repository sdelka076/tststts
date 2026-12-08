//
// Group: AllianceRankItem
// Total functions: 3
//

//----- (00000000009CE30C) ----------------------------------------------------
void __fastcall AllianceRankItem::~AllianceRankItem(_QWORD *a1)
{
  __int64 v2; // x0

  v2 = a1[43];
  *a1 = off_D7F868;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  a1[42] = 0;
  a1[43] = 0;
  GameButton::~GameButton(a1);
  ___ZdlPv(a1);
}
// D7F868: using guessed type void (__fastcall *off_D7F868[2])(AllianceRankItem *__hidden this);

//----- (00000000009EDF84) ----------------------------------------------------
double __fastcall AllianceRankItem::~AllianceRankItem(_QWORD *a1)
{
  __int64 v2; // x0

  v2 = a1[43];
  *a1 = off_D7F868;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  a1[42] = 0;
  a1[43] = 0;
  return GameButton::~GameButton(a1);
}
// D7F868: using guessed type void (__fastcall *off_D7F868[2])(AllianceRankItem *__hidden this);

//----- (0000000000A57E3C) ----------------------------------------------------
_QWORD *__fastcall AllianceRankItem::AllianceRankItem(__int64 a1, __int64 a2, int a3)
{
  unsigned int *Id; // x0
  __int64 v7; // x0
  __int64 v8; // x20
  __int64 v9; // x24
  _DWORD *MyAllianceId; // x0
  bool v11; // w25
  __int64 MovieClip; // x0
  __int64 MovieClipByName; // x0
  int v14; // w8
  int v15; // w1
  __int64 v16; // x22
  _BYTE *v17; // x24
  int Score; // w24
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x23
  __int64 v22; // x24
  __int64 v23; // x24
  __int64 MyAllianceData; // x0
  __int64 v25; // x26
  __int64 TextFieldByName; // x27
  _QWORD *v27; // x25
  _QWORD *v28; // x2
  __int64 v29; // x21
  __int64 v30; // x25
  __int64 v31; // x23
  _DWORD *Name; // x0
  __int64 v33; // x23
  __int64 v34; // x22
  void *String; // x0
  __int64 v36; // x21
  _QWORD *v37; // x22
  __int64 v38; // x21
  __int64 v39; // x0
  void *v40; // x0
  __int64 v42; // [xsp+0h] [xbp-110h] BYREF
  int v43; // [xsp+8h] [xbp-108h]
  _BYTE v44[16]; // [xsp+10h] [xbp-100h] BYREF
  _QWORD v45[2]; // [xsp+20h] [xbp-F0h] BYREF
  _BYTE v46[16]; // [xsp+30h] [xbp-E0h] BYREF
  _QWORD v47[2]; // [xsp+40h] [xbp-D0h] BYREF
  _QWORD v48[2]; // [xsp+50h] [xbp-C0h] BYREF
  _QWORD v49[2]; // [xsp+60h] [xbp-B0h] BYREF
  _QWORD v50[2]; // [xsp+70h] [xbp-A0h] BYREF
  _BYTE v51[16]; // [xsp+80h] [xbp-90h] BYREF
  _BYTE v52[16]; // [xsp+90h] [xbp-80h] BYREF
  _BYTE v53[16]; // [xsp+A0h] [xbp-70h] BYREF
  __int64 v54; // [xsp+B0h] [xbp-60h]

  v54 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  GameButton::GameButton(a1);
  *a1 = off_D7F868;
  LogicLong::LogicLong((a1 + 336));
  *(a1 + 336) = 0;
  *(a1 + 344) = 0;
  Id = RankingEntry::getId(a2);
  *(a1 + 336) = LogicLong::getHigherInt(Id);
  v7 = RankingEntry::getId(a2);
  *(a1 + 340) = LogicLong::getLowerInt(v7);
  v8 = ___Znwm(0xB8u);
  String::String(v53, "sc/ui.sc");
  String::String(v52, "leaderboard_band_item");
  DropGUIContainer::DropGUIContainer(v8, v53, v52);
  String::~String(v52);
  String::~String(v53);
  v9 = AllianceManager::sm_pInstance;
  if ( !AllianceManager::sm_pInstance )
  {
    v9 = ___Znwm(0xB0u);
    AllianceManager::AllianceManager(v9);
    AllianceManager::sm_pInstance = v9;
  }
  MyAllianceId = AllianceManager::getMyAllianceId(v9);
  if ( MyAllianceId )
    v11 = LogicLong::equals(MyAllianceId, (a1 + 336));
  else
    v11 = 0;
  MovieClip = GUIContainer::getMovieClip(v8);
  MovieClipByName = MovieClip::getMovieClipByName(MovieClip, "bg");
  if ( (a3 & 1) != 0 )
    v14 = 2;
  else
    v14 = 1;
  if ( v11 )
    v15 = 0;
  else
    v15 = v14;
  MovieClip::gotoAndStopFrameIndex(MovieClipByName, v15);
  v16 = GUIContainer::getMovieClip(v8);
  if ( a3 < 0 )
  {
    v17 = v51;
    String::String(v51, "-");
  }
  else
  {
    v17 = v50;
    String::format(v50, "%d", v42);
  }
  MovieClip::setText(v16, "order_txt", v17);
  String::~String(v17);
  Score = *(a2 + 20);
  v19 = GUIContainer::getMovieClip(v8);
  v20 = MovieClip::getMovieClipByName(v19, "trophies");
  v21 = v20;
  if ( Score > 0 || !v11 )
  {
    v25 = MovieClip::getMovieClipByName(v20, "trophy_icon");
    TextFieldByName = MovieClip::getTextFieldByName(v21, "trophies_txt");
    v27 = v48;
    String::format(v48, "%i", v42);
    v28 = v48;
  }
  else
  {
    v22 = AllianceManager::sm_pInstance;
    if ( !AllianceManager::sm_pInstance )
    {
      v22 = ___Znwm(0xB0u);
      AllianceManager::AllianceManager(v22);
      AllianceManager::sm_pInstance = v22;
    }
    if ( AllianceManager::getMyAllianceData(v22) )
    {
      v23 = AllianceManager::sm_pInstance;
      if ( !AllianceManager::sm_pInstance )
      {
        v23 = ___Znwm(0xB0u);
        AllianceManager::AllianceManager(v23);
        AllianceManager::sm_pInstance = v23;
      }
      MyAllianceData = AllianceManager::getMyAllianceData(v23);
      Score = AllianceHeaderEntry::getScore(MyAllianceData);
    }
    else
    {
      Score = 0;
    }
    v25 = MovieClip::getMovieClipByName(v21, "trophy_icon");
    TextFieldByName = MovieClip::getTextFieldByName(v21, "trophies_txt");
    v27 = v49;
    String::format(v49, "%i", v42);
    v28 = v49;
  }
  GUI::setValueWithIcon(v25, TextFieldByName, v28);
  String::~String(v27);
  v29 = *(a2 + 32);
  if ( v29 )
  {
    v30 = MovieClip::getMovieClipByName(v21, "trophy_icon");
    v31 = MovieClip::getTextFieldByName(v21, "trophies_txt");
    String::format(v47, "%i", v42);
    GUI::setValueWithIcon(v30, v31, v47);
    String::~String(v47);
    MovieClip::setNumberText(v16, "trophies_txt", Score, 0);
    Name = AllianceRankingData::getName(v29);
    StringTable::stripUnsupportedText(Name, v46);
    MovieClip::setText(v16, "clan_name_txt", v46);
    String::~String(v46);
    v33 = MovieClip::getTextFieldByName(v16, "member_count_txt");
    String::format(v45, "%d/%d", v42, v43);
    TextField::setText(v33, v45);
    String::~String(v45);
    v34 = MovieClip::getTextFieldByName(v16, "members_title_txt");
    String = StringTable::getString("TID_CLAN_INFO_MEMBERS");
    TextField::setText(v34, String);
    v36 = *(v29 + 24);
    if ( v36 )
    {
      v37 = ___Znwm(0x80u);
      DataIcon::DataIcon(v37, v36);
      *(a1 + 344) = v37;
      v38 = GUIContainer::getMovieClip(v8);
      String::String(v44, "clan_badge_ph");
      DataIcon::replaceInstanceWithIcon(v37, v38, v44, 3, 1);
      String::~String(v44);
      v39 = GUIContainer::getMovieClip(v8);
      *(MovieClip::getMovieClipByName(v39, "clan_badge_ph") + 8) = 0;
    }
  }
  else
  {
    v40 = StringTable::getString("TID_ALLIANCE_DATA_MISSING");
    MovieClip::setText(v16, "clan_name_txt", v40);
  }
  GUIContainer::setChildVisible(v8, "icon_family_friendly", 0);
  Rect::Rect(&v42);
  DisplayObject::getBounds(v8, 0, &v42, 0);
  (*(*a1 + 304LL))(a1, v8, 1);
  return Rect::~Rect(&v42);
}
// D7F868: using guessed type void (__fastcall *off_D7F868[2])(AllianceRankItem *__hidden this);
// 11F6738: using guessed type __int64 AllianceManager::sm_pInstance;
