//
// Group: AllianceItem
// Total functions: 4
//

//----- (00000000003542B8) ----------------------------------------------------
void __fastcall AllianceItem::~AllianceItem(void **a1)
{
  void *v2; // x0
  __int64 v3; // x0
  void **v4; // x20

  v2 = a1[43];
  *a1 = off_D555B8;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = a1[42];
  v4 = a1 + 42;
  a1[43] = 0;
  if ( v3 )
  {
    AllianceHeaderEntry::destruct(v3);
    if ( *v4 )
      ___ZdlPv(*v4);
    *v4 = 0;
  }
  *v4 = 0;
  a1[43] = 0;
  GameButton::~GameButton(a1);
  ___ZdlPv(a1);
}
// D555B8: using guessed type void (__fastcall *off_D555B8[2])(AllianceItem *__hidden this);

//----- (0000000000710F74) ----------------------------------------------------
__int64 __fastcall AllianceItem::buttonPressed(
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
  __int64 Popup; // x20
  AllianceInfo *v41; // x21
  _QWORD *AllianceId; // x0
  LogicLong *v43; // x0
  _QWORD *v44; // x20
  _QWORD *v45; // x0
  _QWORD *v46; // x0
  __int64 v47; // x2
  __int64 v48; // x3
  __int64 v49; // x4
  __int64 v50; // x5
  __int64 v51; // x6
  __int64 v52; // x7

  GameButton::buttonPressed(a1);
  Popup = AllianceManager::getPopup();
  v41 = ___Znwm(0x1C0u);
  AllianceId = AllianceHeaderEntry::getAllianceId(*(a1 + 336));
  v43 = LogicLong::clone(AllianceId);
  AllianceInfo::AllianceInfo(v41, v43, 1);
  if ( Popup )
    AlliancePopup::pushScreen(Popup, v41);
  else
    AllianceManager::showPopup(v41);
  v44 = ___Znwm(0x98u);
  AskForAllianceDataMessage::AskForAllianceDataMessage(v44);
  v45 = AllianceHeaderEntry::getAllianceId(*(a1 + 336));
  v46 = LogicLong::clone(v45);
  AskForAllianceDataMessage::setAllianceId(v44, v46);
  return MessageManager::sendMessage(
           MessageManager::sm_pInstance,
           v44,
           v47,
           v48,
           v49,
           v50,
           v51,
           v52,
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
// 71101C: variable 'v47' is possibly undefined
// 71101C: variable 'v48' is possibly undefined
// 71101C: variable 'v49' is possibly undefined
// 71101C: variable 'v50' is possibly undefined
// 71101C: variable 'v51' is possibly undefined
// 71101C: variable 'v52' is possibly undefined
// 3E607C: using guessed type AllianceInfo *AllianceInfo::AllianceInfo(AllianceInfo *__hidden this, LogicLong *, int);
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (00000000007B4498) ----------------------------------------------------
// Alternative name is '_ZN12AllianceItemD1Ev'
double __fastcall AllianceItem::~AllianceItem(_QWORD *a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  void **v4; // x20

  v2 = a1[43];
  *a1 = off_D555B8;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = a1[42];
  v4 = (a1 + 42);
  a1[43] = 0;
  if ( v3 )
  {
    AllianceHeaderEntry::destruct(v3);
    if ( *v4 )
      ___ZdlPv(*v4);
    *v4 = 0;
  }
  *v4 = 0;
  a1[43] = 0;
  return GameButton::~GameButton(a1);
}
// D555B8: using guessed type void (__fastcall *off_D555B8[2])(AllianceItem *__hidden this);

//----- (00000000008AA774) ----------------------------------------------------
// Alternative name is '_ZN12AllianceItemC1EiP19AllianceHeaderEntry'
__int64 __fastcall AllianceItem::AllianceItem(__int64 *a1, char a2, __int64 a3)
{
  __int64 MovieClip; // x21
  __int64 TextFieldByName; // x23
  _DWORD *AllianceName; // x0
  __int64 v9; // x23
  __int64 MovieClipByName; // x23
  __int64 v11; // x25
  __int64 v12; // x23
  __int64 v13; // x23
  __int64 v14; // x23
  void *String; // x0
  __int64 v16; // x0
  int v17; // w8
  __int64 v18; // x23
  char *v19; // x0
  void *v20; // x24
  __int64 v21; // x23
  __int64 MyAllianceId; // x0
  _DWORD *v23; // x23
  _DWORD *AllianceId; // x0
  bool v25; // w23
  __int64 v26; // x0
  int v27; // w8
  int v28; // w1
  _QWORD *v29; // x22
  __int64 AllianceBadgeData; // x0
  __int64 v31; // x23
  int v33; // [xsp+0h] [xbp-D0h]
  int v34; // [xsp+0h] [xbp-D0h]
  int v35; // [xsp+0h] [xbp-D0h]
  int v36; // [xsp+0h] [xbp-D0h]
  _DWORD v37[4]; // [xsp+8h] [xbp-C8h] BYREF
  _QWORD v38[2]; // [xsp+18h] [xbp-B8h] BYREF
  _BYTE v39[16]; // [xsp+28h] [xbp-A8h] BYREF
  _BYTE v40[16]; // [xsp+38h] [xbp-98h] BYREF
  _QWORD v41[2]; // [xsp+48h] [xbp-88h] BYREF
  _QWORD v42[2]; // [xsp+58h] [xbp-78h] BYREF
  _QWORD v43[2]; // [xsp+68h] [xbp-68h] BYREF
  _BYTE v44[16]; // [xsp+78h] [xbp-58h] BYREF
  __int64 v45; // [xsp+88h] [xbp-48h]

  v45 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  GameButton::GameButton(a1);
  *a1 = off_D555B8;
  a1[42] = a3;
  a1[43] = 0;
  MovieClip = ResourceManager::getMovieClip("sc/ui.sc", "leaderboard_band_item");
  (*(*a1 + 296))(a1, MovieClip, 1);
  TextFieldByName = MovieClip::getTextFieldByName(MovieClip, "clan_name_txt");
  *(TextFieldByName + 78) = 1;
  AllianceName = AllianceHeaderEntry::getAllianceName(a3);
  StringTable::stripUnsupportedText(AllianceName, v44);
  TextField::setText(TextFieldByName, v44);
  String::~String(v44);
  v9 = MovieClip::getTextFieldByName(MovieClip, "order_txt");
  String::format(v43, "%i", v33);
  TextField::setText(v9, v43);
  String::~String(v43);
  MovieClipByName = MovieClip::getMovieClipByName(MovieClip, "trophies");
  v11 = MovieClip::getMovieClipByName(MovieClipByName, "trophy_icon");
  v12 = MovieClip::getTextFieldByName(MovieClipByName, "trophies_txt");
  AllianceHeaderEntry::getScore(a3);
  String::format(v42, "%i", v34);
  GUI::setValueWithIcon(v11, v12, v42);
  String::~String(v42);
  v13 = MovieClip::getTextFieldByName(MovieClip, "member_count_txt");
  AllianceHeaderEntry::getNumberOfMembers(a3);
  String::format(v41, "%d/%d", v35, v37[0]);
  TextField::setText(v13, v41);
  String::~String(v41);
  v14 = MovieClip::getTextFieldByName(MovieClip, "members_title_txt");
  String = StringTable::getString("TID_CLAN_INFO_MEMBERS");
  TextField::setText(v14, String);
  v16 = MovieClip::getTextFieldByName(MovieClip, "online_txt");
  if ( v16 )
  {
    v17 = *(a1[42] + 40);
    if ( v17 >= 1 )
    {
      v18 = v16;
      if ( v17 == 1 )
        v19 = "TID_CLAN_ENTRY_ONLINE_MEMBER";
      else
        v19 = "TID_CLAN_ENTRY_ONLINE_MEMBERS";
      v20 = StringTable::getString(v19);
      String::String(v39, "<COUNT>");
      String::format(v38, "%i", v36);
      String::replace(v20, v39, v38, v40);
      TextField::setText(v18, v40);
      String::~String(v40);
      String::~String(v38);
      String::~String(v39);
    }
  }
  v21 = AllianceManager::sm_pInstance;
  if ( !AllianceManager::sm_pInstance )
  {
    v21 = ___Znwm(0xB0u);
    AllianceManager::AllianceManager(v21);
    AllianceManager::sm_pInstance = v21;
  }
  MyAllianceId = AllianceManager::getMyAllianceId(v21);
  if ( MyAllianceId )
  {
    v23 = MyAllianceId;
    AllianceId = AllianceHeaderEntry::getAllianceId(a3);
    v25 = LogicLong::equals(v23, AllianceId);
    v26 = MovieClip::getMovieClipByName(MovieClip, "bg");
    if ( (a2 & 1) != 0 )
      v27 = 2;
    else
      v27 = 1;
    if ( v25 )
      v28 = 0;
    else
      v28 = v27;
  }
  else
  {
    v26 = MovieClip::getMovieClipByName(MovieClip, "bg");
    if ( (a2 & 1) != 0 )
      v28 = 2;
    else
      v28 = 1;
  }
  MovieClip::gotoAndStopFrameIndex(v26, v28);
  if ( AllianceHeaderEntry::getAllianceBadgeData(a3) )
  {
    v29 = ___Znwm(0x80u);
    AllianceBadgeData = AllianceHeaderEntry::getAllianceBadgeData(a3);
    DataIcon::DataIcon(v29, AllianceBadgeData);
    v31 = a1[12];
    a1[43] = v29;
    String::String(v37, "clan_badge_ph");
    DataIcon::replaceInstanceWithIcon(v29, v31, v37, 2, 1);
    String::~String(v37);
    *(MovieClip::getMovieClipByName(a1[12], "clan_badge_ph") + 8) = 0;
  }
  return MovieClip::setChildVisible(MovieClip, "icon_family_friendly", *(a3 + 64));
}
// 8AA854: variable 'v33' is possibly undefined
// 8AA8B8: variable 'v34' is possibly undefined
// 8AA904: variable 'v35' is possibly undefined
// 8AA9B0: variable 'v36' is possibly undefined
// D555B8: using guessed type void (__fastcall *off_D555B8[2])(AllianceItem *__hidden this);
// 11F6738: using guessed type __int64 AllianceManager::sm_pInstance;
