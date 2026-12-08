//
// Group: WarNode
// Total functions: 4
//

//----- (0000000000457D8C) ----------------------------------------------------
void __fastcall WarNode::~WarNode(_QWORD *a1)
{
  __int64 v2; // x0

  v2 = a1[47];
  *a1 = off_D35208;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  a1[42] = 0;
  *(a1 + 86) = 0;
  *(a1 + 22) = 0u;
  *(a1 + 23) = 0u;
  GameButton::~GameButton(a1);
  ___ZdlPv(a1);
}
// D35208: using guessed type void (__fastcall *off_D35208[2])(WarNode *__hidden this);

//----- (0000000000606D40) ----------------------------------------------------
void __fastcall WarNode::update(__int64 a1)
{
  unsigned int v1; // w8
  __int64 MovieClipByName; // x0
  __int64 TextFieldByName; // x0
  unsigned __int64 v5; // x20
  __int64 v6; // x21
  unsigned __int64 NativeTime; // x0
  float PassedTimeMs; // s0
  void *String; // x0
  int v10[4]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v11; // [xsp+18h] [xbp-28h]

  v11 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v1 = *(a1 + 340);
  if ( v1 <= 0x19 && ((1 << v1) & 0x24000B0) != 0 )
  {
    MovieClipByName = MovieClip::getMovieClipByName(*(a1 + 96), "timer");
    TextFieldByName = MovieClip::getTextFieldByName(MovieClipByName, "txt");
    v5 = *(a1 + 368);
    v6 = TextFieldByName;
    NativeTime = xTimer::getNativeTime();
    PassedTimeMs = xTimer::getPassedTimeMs(v5, NativeTime);
    TimeUtil::getTimeString(
      (*(a1 + 344) - (PassedTimeMs * 0.001)) & ~((*(a1 + 344) - (PassedTimeMs * 0.001)) >> 31),
      1,
      0,
      v10);
    String = StringTable::getString(v10);
    TextField::setText(v6, String);
    String::~String(v10);
  }
}

//----- (00000000006BC924) ----------------------------------------------------
// Alternative name is '_ZN7WarNodeD1Ev'
double __fastcall WarNode::~WarNode(__int64 a1)
{
  __int64 v2; // x0

  v2 = *(a1 + 376);
  *a1 = off_D35208;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  *(a1 + 336) = 0;
  *(a1 + 344) = 0;
  *(a1 + 352) = 0u;
  *(a1 + 368) = 0u;
  return GameButton::~GameButton(a1);
}
// D35208: using guessed type void (__fastcall *off_D35208[2])(WarNode *__hidden this);

//----- (0000000000967818) ----------------------------------------------------
// Alternative name is '_ZN7WarNodeC1EP16AllianceWarPopupP15AllianceWarNode'
void __fastcall WarNode::WarNode(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 MovieClip; // x0
  float v7; // s8
  float v8; // s8
  float v9; // s9
  float v10; // s0
  __int64 v11; // x21
  __int64 MovieClipByName; // x21
  __int64 v13; // x21
  __int64 v14; // x21
  __int64 v15; // x21
  __int64 v16; // x21
  __int64 v17; // x21
  __int64 v18; // x21
  __int64 v19; // x21
  __int64 v20; // x21
  __int64 v21; // x21
  __int64 v22; // x21
  __int64 v23; // x21
  __int64 v24; // x21
  __int64 v25; // x21
  __int64 v26; // x21
  __int64 v27; // x21
  __int64 v28; // x21
  __int64 v29; // x21
  __int64 v30; // x21
  __int64 v31; // x21
  bool v32; // w21
  __int64 v33; // x21
  __int64 v34; // x22
  __int64 v35; // x23
  __int64 v36; // x24
  __int64 v37; // x0
  int v38; // w8
  __int64 TextFieldByName; // x21
  void *String; // x0
  unsigned int v41; // w8
  __int64 v42; // x21
  __int64 v43; // x0
  int v44; // w8
  bool v45; // zf
  bool v46; // w8
  char v47; // w9
  __int64 v48; // x0
  __int64 v49; // x19
  __int64 v50; // x21
  void *TID; // x0
  void *v52; // x0
  _QWORD *v53; // x21
  __int64 v54; // x0
  int GameModeVariation; // w0
  __int64 v56; // x21
  __int64 v57; // x22
  int v58; // [xsp+0h] [xbp-A0h]
  int v59; // [xsp+0h] [xbp-A0h]
  int v60; // [xsp+0h] [xbp-A0h]
  int v61; // [xsp+0h] [xbp-A0h]
  int v62; // [xsp+0h] [xbp-A0h]
  int v63; // [xsp+0h] [xbp-A0h]
  int v64; // [xsp+0h] [xbp-A0h]
  int v65; // [xsp+0h] [xbp-A0h]
  int v66; // [xsp+0h] [xbp-A0h]
  int v67; // [xsp+0h] [xbp-A0h]
  int v68; // [xsp+0h] [xbp-A0h]
  _QWORD v69[2]; // [xsp+8h] [xbp-98h] BYREF
  _BYTE v70[16]; // [xsp+18h] [xbp-88h] BYREF
  _QWORD v71[2]; // [xsp+28h] [xbp-78h] BYREF
  _QWORD v72[3]; // [xsp+38h] [xbp-68h] BYREF

  v72[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  GameButton::GameButton(a1);
  *(a1 + 376) = 0;
  *a1 = off_D35208;
  *(a1 + 336) = *a3;
  *(a1 + 340) = *(a3 + 24);
  *(a1 + 352) = *(a3 + 16);
  *(a1 + 360) = a2;
  *(a1 + 368) = *(a3 + 56);
  MovieClip = ResourceManager::getMovieClip("sc/ui.sc", "alliance_war_node");
  (*(*a1 + 296LL))(a1, MovieClip, 1);
  v7 = (*(a3 + 4) + 1);
  v8 = (*(*a1 + 88LL))(a1) * v7;
  v9 = (*(a3 + 8) + 1);
  v10 = (*(*a1 + 96LL))(a1);
  DisplayObject::setPixelSnappedXY(a1, v8, v10 * v9);
  v11 = *(a1 + 96);
  String::format(v72, "owner_%i", v58);
  MovieClipByName = MovieClip::getMovieClipByName(v11, v72);
  String::~String(v72);
  if ( MovieClipByName )
    *(MovieClipByName + 8) = *(a3 + 12) == 0;
  v13 = *(a1 + 96);
  String::format(v72, "owner_%i", v59);
  v14 = MovieClip::getMovieClipByName(v13, v72);
  String::~String(v72);
  if ( v14 )
    *(v14 + 8) = *(a3 + 12) == 1;
  v15 = *(a1 + 96);
  String::format(v72, "owner_%i", v60);
  v16 = MovieClip::getMovieClipByName(v15, v72);
  String::~String(v72);
  if ( v16 )
    *(v16 + 8) = *(a3 + 12) == 2;
  v17 = *(a1 + 96);
  String::format(v72, "owner_%i", v61);
  v18 = MovieClip::getMovieClipByName(v17, v72);
  String::~String(v72);
  if ( v18 )
    *(v18 + 8) = *(a3 + 12) == 3;
  v19 = *(a1 + 96);
  String::format(v72, "owner_%i", v62);
  v20 = MovieClip::getMovieClipByName(v19, v72);
  String::~String(v72);
  if ( v20 )
    *(v20 + 8) = *(a3 + 12) == 4;
  v21 = *(a1 + 96);
  String::format(v72, "owner_%i", v63);
  v22 = MovieClip::getMovieClipByName(v21, v72);
  String::~String(v72);
  if ( v22 )
    *(v22 + 8) = *(a3 + 12) == 5;
  v23 = *(a1 + 96);
  String::format(v72, "owner_%i", v64);
  v24 = MovieClip::getMovieClipByName(v23, v72);
  String::~String(v72);
  if ( v24 )
    *(v24 + 8) = *(a3 + 12) == 6;
  v25 = *(a1 + 96);
  String::format(v72, "owner_%i", v65);
  v26 = MovieClip::getMovieClipByName(v25, v72);
  String::~String(v72);
  if ( v26 )
    *(v26 + 8) = *(a3 + 12) == 7;
  v27 = *(a1 + 96);
  String::format(v72, "owner_%i", v66);
  v28 = MovieClip::getMovieClipByName(v27, v72);
  String::~String(v72);
  if ( v28 )
    *(v28 + 8) = *(a3 + 12) == 8;
  v29 = *(a1 + 96);
  String::format(v72, "owner_%i", v67);
  v30 = MovieClip::getMovieClipByName(v29, v72);
  String::~String(v72);
  if ( v30 )
    *(v30 + 8) = *(a3 + 12) == 9;
  v31 = AllianceManager::sm_pInstance;
  if ( !AllianceManager::sm_pInstance )
  {
    v31 = ___Znwm(0xB0u);
    AllianceManager::AllianceManager(v31);
    AllianceManager::sm_pInstance = v31;
  }
  v32 = *(v31 + 152) == *(a3 + 12);
  *(MovieClip::getMovieClipByName(*(a1 + 96), "owned") + 8) = v32;
  *(MovieClip::getMovieClipByName(*(a1 + 96), "hq_icon") + 8) = *(a3 + 24) == 20 || *(a3 + 24) == 3;
  v33 = MovieClip::getMovieClipByName(*(a1 + 96), "timer");
  v34 = MovieClip::getMovieClipByName(v33, "build_icon");
  v35 = MovieClip::getMovieClipByName(v33, "shield_icon");
  v36 = MovieClip::getMovieClipByName(v33, "medipack_icon");
  v37 = MovieClip::getMovieClipByName(v33, "shield_enemy_icon");
  *(v34 + 8) = 0;
  *(v35 + 8) = 0;
  *(v36 + 8) = 0;
  *(v37 + 8) = 0;
  *(v33 + 8) = 0;
  v38 = *(a1 + 340);
  switch ( v38 )
  {
    case 1:
    case 6:
    case 24:
      goto LABEL_25;
    case 4:
      *(v33 + 8) = 1;
      *(v37 + 8) = 1;
      break;
    case 5:
      *(v33 + 8) = 1;
      *(v36 + 8) = 1;
      break;
    case 7:
      *(v33 + 8) = 1;
      *(v34 + 8) = 1;
      break;
    case 22:
    case 25:
      *(v33 + 8) = 1;
      *(v35 + 8) = 1;
      if ( v38 == 24 )
      {
LABEL_25:
        TextFieldByName = MovieClip::getTextFieldByName(*(a1 + 96), "status_txt");
        String::format(v71, "TID_ALLIANCE_WAR_NODE_STATE_%i", v68);
        String = StringTable::getString(v71);
        TextField::setText(TextFieldByName, String);
        String::~String(v71);
      }
      break;
    default:
      break;
  }
  v41 = *(a3 + 24);
  if ( v41 > 0x17 || ((1 << v41) & 0x90000C) == 0 )
  {
    v50 = MovieClip::getTextFieldByName(*(a1 + 96), "loc_name_txt");
    TID = LogicData::getTID(*(a3 + 16));
    v52 = StringTable::getString(TID);
    MovieClipHelper::setTextAndScaleIfNecessary(v50, v52, 0, 0);
    v53 = ___Znwm(0x80u);
    DataIcon::DataIcon(v53, 0);
    v54 = *(a1 + 352);
    *(a1 + 376) = v53;
    GameModeVariation = LogicLocationData::getGameModeVariation(v54);
    EventListEntry::setGameModeIcon(v53, GameModeVariation);
    v56 = *(a1 + 376);
    v57 = *(a1 + 96);
    String::String(v70, "game_mode_icon");
    DataIcon::replaceInstanceWithIcon(v56, v57, v70, 3, 1);
    String::~String(v70);
  }
  *(MovieClip::getMovieClipByName(*(a1 + 96), "game_mode_icon") + 8) = 0;
  v42 = MovieClip::getMovieClipByName(*(a1 + 96), "shield_icon");
  v43 = MovieClip::getMovieClipByName(*(a1 + 96), "vulnerable_icon");
  v44 = *(a1 + 340);
  v45 = v44 == 21;
  v46 = v44 == 20 || v44 == 23;
  v47 = v45;
  *(v42 + 8) = v46;
  *(v43 + 8) = v47;
  v48 = MovieClip::getMovieClipByName(*(a1 + 96), "vps");
  *(v48 + 8) = *(a3 + 32) > 0;
  v49 = MovieClip::getTextFieldByName(v48, "txt");
  String::format(v69, "%i", v68);
  TextField::setText(v49, v69);
  String::~String(v69);
}
// 967914: variable 'v58' is possibly undefined
// 967958: variable 'v59' is possibly undefined
// 96799C: variable 'v60' is possibly undefined
// 9679E0: variable 'v61' is possibly undefined
// 967A24: variable 'v62' is possibly undefined
// 967A68: variable 'v63' is possibly undefined
// 967AAC: variable 'v64' is possibly undefined
// 967AF0: variable 'v65' is possibly undefined
// 967B34: variable 'v66' is possibly undefined
// 967B78: variable 'v67' is possibly undefined
// 967CE8: variable 'v68' is possibly undefined
// D35208: using guessed type void (__fastcall *off_D35208[2])(WarNode *__hidden this);
// 11F6738: using guessed type __int64 AllianceManager::sm_pInstance;
