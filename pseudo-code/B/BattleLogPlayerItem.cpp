//
// Group: BattleLogPlayerItem
// Total functions: 4
//

//----- (00000000002E69C4) ----------------------------------------------------
// Alternative name is '_ZN19BattleLogPlayerItemD1Ev'
double __fastcall BattleLogPlayerItem::~BattleLogPlayerItem(_QWORD *a1)
{
  __int64 v2; // x0

  v2 = a1[44];
  *a1 = off_D3F718;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  a1[44] = 0;
  GameButton::~GameButton(a1);
  return GameButton::~GameButton(a1);
}
// D3F718: using guessed type void (__fastcall *off_D3F718[2])(BattleLogPlayerItem *__hidden this);

//----- (0000000000443ED8) ----------------------------------------------------
// Alternative name is '_ZN19BattleLogPlayerItemC1EP13BattleLogItemP9MovieClipP14BattleLogEntryP20BattleLogPlayerEntry'
void __fastcall BattleLogPlayerItem::BattleLogPlayerItem(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  float v10; // s0
  __int64 v11; // x8
  __int64 Instance; // x0
  __int64 PlayerAvatar; // x0
  _DWORD *Id; // x0
  bool v15; // w0
  char *v16; // x1
  __int64 v17; // x23
  void *String; // x0
  bool v19; // w23
  __int64 MovieClipByName; // x0
  __int64 TextFieldByName; // x23
  __int64 v22; // x0
  __int64 v23; // x23
  __int64 v24; // x0
  __int64 v25; // x23
  int v26; // w23
  bool v27; // w24
  __int64 v28; // x0
  __int64 v29; // x22
  __int64 v30; // x23
  void *v31; // x0
  __int64 v32; // x22
  __int64 v33; // x23
  _QWORD *v34; // x24
  __int64 IconSWF; // x25
  char *IconExportName; // x0
  __int64 v37; // x21
  __int64 v38; // x0
  __int64 v39; // x19
  void *v40; // x0
  int v41; // [xsp+0h] [xbp-E0h]
  _BYTE v42[16]; // [xsp+8h] [xbp-D8h] BYREF
  _BYTE v43[16]; // [xsp+18h] [xbp-C8h] BYREF
  _QWORD v44[2]; // [xsp+28h] [xbp-B8h] BYREF
  _QWORD v45[2]; // [xsp+38h] [xbp-A8h] BYREF
  _QWORD v46[2]; // [xsp+48h] [xbp-98h] BYREF
  _QWORD v47[2]; // [xsp+58h] [xbp-88h] BYREF
  _QWORD v48[2]; // [xsp+68h] [xbp-78h] BYREF
  _QWORD v49[2]; // [xsp+78h] [xbp-68h] BYREF
  _BYTE v50[16]; // [xsp+88h] [xbp-58h] BYREF
  __int64 v51; // [xsp+98h] [xbp-48h]

  v51 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  GameButton::GameButton(a1);
  *(a1 + 344) = a5;
  *(a1 + 352) = 0;
  *(a1 + 360) = 0;
  *a1 = off_D3F718;
  *(a1 + 336) = a2;
  v10 = DisplayObject::getX(a3);
  v11 = *a1;
  *(a1 + 360) = v10;
  (*(v11 + 296))(a1, a3, 1);
  Instance = HomeMode::getInstance();
  PlayerAvatar = LogicHomeMode::getPlayerAvatar(*(Instance + 48));
  Id = LogicClientAvatar::getId(PlayerAvatar);
  v15 = LogicLong::equals(Id, *(a5 + 8));
  v16 = "name_txt";
  if ( v15 && *a5 == 1 )
    v16 = "own_name_txt";
  String::String(v50, v16);
  v17 = DecoratedTextField::getOrReplace(a3, v50);
  String::~String(v50);
  if ( *a5 == 3 )
  {
    LogicLong::getLowerInt(*(a5 + 8));
    String::format(v49, "TID_BOT_%i", v41);
    String = StringTable::getString(v49);
    MovieClipHelper::setTextAndScaleIfNecessary(v17, String, 0, 0);
    String::~String(v49);
    if ( !*(a4 + 16) )
      goto LABEL_8;
LABEL_10:
    v19 = 0;
    goto LABEL_11;
  }
  DecoratedTextField::setPlayerName(v17, *(a5 + 48), 0, 0xFFFFFFFF);
  if ( *(a4 + 16) )
    goto LABEL_10;
LABEL_8:
  if ( *a5 == 3 || *(a4 + 80) != -1 )
    goto LABEL_10;
  v19 = !BattleLogEntry::isRanked(a4);
LABEL_11:
  *(MovieClip::getMovieClipByName(a3, "score_bg") + 8) = v19;
  MovieClipByName = MovieClip::getMovieClipByName(a3, "trophy_container");
  *(MovieClipByName + 8) = v19;
  if ( v19 )
  {
    TextFieldByName = MovieClip::getTextFieldByName(MovieClipByName, "trophies_txt");
    String::format(v48, "%i", v41);
    TextField::setText(TextFieldByName, v48);
    String::~String(v48);
  }
  v22 = MovieClip::getMovieClipByName(a3, "pro_league_container");
  if ( v22 )
  {
    *(v22 + 8) = 0;
    if ( *(a4 + 76) )
    {
      *(v22 + 8) = 1;
      v23 = MovieClip::getTextFieldByName(v22, "txt");
      String::format(v47, "%i", v41);
      TextField::setText(v23, v47);
      String::~String(v47);
    }
  }
  v24 = MovieClip::getMovieClipByName(*(a1 + 96), "rank_info");
  if ( v24 )
  {
    v25 = v24;
    *(v24 + 8) = 0;
    if ( BattleLogEntry::isRanked(a4) )
    {
      *(v25 + 8) = 1;
      PlayerInfo::setupRankIcon(v25, *(a5 + 32));
    }
  }
  v26 = *(a4 + 16);
  v27 = *(a4 + 16) == 0;
  *(MovieClip::getMovieClipByName(a3, "level_bg") + 8) = v27;
  v28 = MovieClip::getMovieClipByName(a3, "level_container");
  *(v28 + 8) = v27;
  if ( !v26 )
  {
    v29 = v28;
    v30 = MovieClip::getTextFieldByName(v28, "label_txt");
    v31 = StringTable::getString("TID_BATTLE_LOG_HERO_LEVEL_LABEL");
    TextField::setText(v30, v31);
    v32 = MovieClip::getTextFieldByName(v29, "value_txt");
    String::format(v46, "%i", v41);
    TextField::setText(v32, v46);
    String::~String(v46);
  }
  v33 = MovieClip::getMovieClipByName(a3, "image_ph");
  v34 = ___Znwm(0x80u);
  DataIcon::DataIcon(v34, 0);
  *(a1 + 352) = v34;
  IconSWF = LogicData::getIconSWF(*(a5 + 24));
  IconExportName = LogicData::getIconExportName(*(a5 + 24));
  String::substring(IconExportName, 10, v43);
  operator+("hero_icon_", v43, v44);
  operator+(v44, "_small", v45);
  DataIcon::setIconClip(v34, IconSWF, v45);
  String::~String(v45);
  String::~String(v44);
  String::~String(v43);
  v37 = *(a1 + 352);
  String::String(v42, "image_ph");
  DataIcon::replaceInstanceWithIcon(v37, v33, v42, 3, 1);
  String::~String(v42);
  *(MovieClip::getMovieClipByName(v33, "image_ph") + 8) = 0;
  v38 = MovieClip::getMovieClipByName(a3, "mvp");
  *(v38 + 8) = *(a5 + 20);
  v39 = MovieClip::getTextFieldByName(v38, "txt");
  v40 = StringTable::getString("TID_BATTLE_LOG_MVP");
  TextField::setText(v39, v40);
}
// 443FD0: variable 'v41' is possibly undefined
// D3F718: using guessed type void (__fastcall *off_D3F718[2])(BattleLogPlayerItem *__hidden this);

//----- (00000000007398E8) ----------------------------------------------------
void __fastcall BattleLogPlayerItem::~BattleLogPlayerItem(_QWORD *a1)
{
  __int64 v2; // x0

  v2 = a1[44];
  *a1 = off_D3F718;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  a1[44] = 0;
  GameButton::~GameButton(a1);
  GameButton::~GameButton(a1);
  ___ZdlPv(a1);
}
// D3F718: using guessed type void (__fastcall *off_D3F718[2])(BattleLogPlayerItem *__hidden this);

//----- (00000000007DE6A0) ----------------------------------------------------
void __fastcall BattleLogPlayerItem::buttonPressed(__int64 a1)
{
  __int64 Instance; // x19
  void *String; // x0
  int32x2_t v3; // d1
  __int64 v4; // x19
  __int64 v5; // x20
  __int64 **v6; // x8
  __int64 v7; // x21
  __int64 PlayerAvatar; // x0
  _DWORD *Id; // x0
  __int64 HumanPlayerById; // x0
  __int64 v11; // x8
  char v12; // w22
  __int64 v13; // x23
  _DWORD *v14; // x24
  __int64 v15; // x29
  __int64 v16; // x30
  __int64 v18; // x0
  _BYTE v19[16]; // [xsp+18h] [xbp-68h] BYREF
  __int64 v20; // [xsp+28h] [xbp-58h]
  __int64 v21; // [xsp+70h] [xbp-10h]
  __int64 v22; // [xsp+78h] [xbp-8h]

  v18 = *(*(a1 + 336) + 184LL);
  v21 = v15;
  v22 = v16;
  v20 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( **(a1 + 344) == 3 )
  {
    Instance = GUI::getInstance();
    String = StringTable::getString("TID_BATTLE_LOG_THIS_IS_A_BOT");
    GUI::showCenteredFloaterText(Instance, String, -1, 0.0, v3);
  }
  else
  {
    v4 = a1;
    v5 = v18;
    v6 = *(*(*(a1 + 336) + 192LL) + 8LL);
    if ( v6 )
      v7 = **v6;
    else
      v7 = 0;
    HomeMode::getInstance();
    PlayerAvatar = HomeMode::getPlayerAvatar();
    Id = LogicClientAvatar::getId(PlayerAvatar);
    HumanPlayerById = BattleLogEntry::findHumanPlayerById(v7, Id);
    v11 = *(v4 + 344);
    if ( *(v7 + 16) )
      v12 = 1;
    else
      v12 = *(HumanPlayerById + 16) == *(v11 + 16);
    v13 = *(v5 + 392);
    v14 = *(v11 + 8);
    String::String(v19, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6863);
    ContextMenu::togglePopover(v13, v14, 0, v19, v4, v12, 1, 1, *(v4 + 360) + -40.0, **(v4 + 344) == 1, 0);
    String::~String(v19);
    *(v5 + 416) = *(v4 + 344);
    *(v5 + 424) = *(v7 + 88);
  }
}
// 559774: variable 'v15' is possibly undefined
// 559774: variable 'v16' is possibly undefined
// 5597BC: variable 'v3' is possibly undefined
