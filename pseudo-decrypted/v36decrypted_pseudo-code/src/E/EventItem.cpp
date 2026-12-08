//
// Group: EventItem
// Total functions: 11
//

//----- (00000000001CFFD8) ----------------------------------------------------
void __fastcall EventItem::createRewards(__int64 a1)
{
  void **v1; // x20
  __int64 v3; // x8
  void *v4; // x0
  __int64 v5; // x21
  __int64 v6; // x0
  void **v7; // x8
  _QWORD *v8; // x0
  __int64 MovieClip; // x0
  __int64 MovieClipByName; // x0
  __int64 v11; // x21
  __int64 v12; // x20
  __int64 ConfData; // x0
  __int64 v14; // x0
  int v15; // w1
  __int64 SeasonRewards; // x0
  int v17; // w8
  __int64 v18; // x25
  float v19; // s8
  int v20; // w8
  float v21; // s10
  __int64 v22; // x21
  __int64 v23; // x24
  __int64 v24; // x0
  int ChildIndex; // w0
  int v26; // w8
  int v27; // w8
  int *v28; // x24
  __int64 v29; // x23
  __int64 v30; // x27
  int v31; // w28
  int v32; // w26
  __int64 v33; // x0
  unsigned __int64 v34; // x0
  __int64 *v35; // x8
  __int64 v36; // x9
  unsigned __int64 v37; // x24
  __int64 v38; // x11
  int v39; // w9
  _QWORD *v40; // x10
  __int64 v41; // x9
  bool v42; // cc
  __int64 v43; // x10
  _OWORD *v44; // x14
  __int64 *v45; // x13
  __int128 *v46; // x8
  __int64 v47; // x15
  __int128 v48; // q0
  __int128 v49; // q1
  __int64 v50; // t1
  __int64 *v51; // x8
  float v52; // s9
  float v53; // s0
  __int64 TextFieldByName; // x0
  __int64 v55; // x8
  __int64 v56; // x21
  __int64 v57; // x20
  float v58; // s0
  __int64 v59; // x9
  float v60; // s8
  __int64 v61; // x0
  float32x4_t *v62; // x20
  long double Width; // q0
  __int64 v64; // x0
  __int64 v65; // x0
  float32x4_t *v66; // x20
  long double v67; // q0
  __int64 v68; // x0
  float32x4_t *v69; // x20
  float v70; // s0
  __int64 v71; // x0
  __int64 v72; // x19
  float v73; // s0

  v1 = *(a1 + 264);
  if ( !v1 )
    goto LABEL_12;
  v3 = *(v1 + 3);
  if ( v3 <= 0 )
  {
    *(v1 + 3) = 0;
    v4 = *v1;
    if ( !*v1 )
      goto LABEL_11;
    goto LABEL_10;
  }
  do
  {
    v5 = v3 - 1;
    v6 = *(*v1 + v3 - 1);
    if ( v6 )
      (*(*v6 + 8LL))(v6);
    v3 = v5;
  }
  while ( v5 > 0 );
  v7 = *(a1 + 264);
  *(v1 + 3) = 0;
  v1 = v7;
  if ( v7 )
  {
    v4 = *v7;
    if ( !*v7 )
    {
LABEL_11:
      ___ZdlPv(v1);
      goto LABEL_12;
    }
LABEL_10:
    ___ZdaPv(v4);
    goto LABEL_11;
  }
LABEL_12:
  v8 = ___Znwm(0x10u);
  *v8 = 0;
  v8[1] = 0;
  *(a1 + 264) = v8;
  MovieClip = GUIContainer::getMovieClip(a1);
  MovieClipByName = MovieClip::getMovieClipByName(MovieClip, "reward_ph");
  *(MovieClipByName + 8) = 0;
  v11 = MessageManager::sm_pInstance;
  v12 = MovieClipByName;
  ConfData = ChampionshipChallengePopup::getConfData();
  if ( *(LogicConfData::getActiveEventForSlot(ConfData, 20) + 92) )
  {
    v14 = ChampionshipChallengePopup::getConfData();
    if ( *(LogicConfData::getActiveEventForSlot(v14, 20) + 92) == 1 )
      v15 = 5;
    else
      v15 = 6;
  }
  else
  {
    v15 = 4;
  }
  SeasonRewards = MessageManager::getSeasonRewards(v11, v15);
  v17 = *(a1 + 280);
  v18 = *(a1 + 276);
  v19 = 0.0;
  if ( *(SeasonRewards + 148) >= v17 + 1 )
    v20 = v17 + 1;
  else
    v20 = *(SeasonRewards + 148);
  v21 = 0.0;
  if ( v18 < v20 )
  {
    v22 = SeasonRewards;
    v21 = 0.0;
    v19 = 0.0;
    while ( 1 )
    {
      v28 = *(*(v22 + 136) + 8 * v18);
      v29 = ___Znwm(0x168u);
      RewardItem::RewardItem(v29, *(a1 + 184), v28);
      v30 = *(a1 + 264);
      v31 = *(v30 + 12);
      if ( v31 == *(v30 + 8) )
      {
        v32 = 2 * v31 ? 2 * v31 : 5;
        if ( v31 < v32 )
          break;
      }
LABEL_47:
      v51 = *v30;
      *(v30 + 12) = v31 + 1;
      v51[v31] = v29;
      v52 = DisplayObject::getX(v12) + v21;
      v53 = DisplayObject::getY(v12);
      DisplayObject::setXY(v29, v52, v53);
      if ( v19 == 0.0 )
      {
        TextFieldByName = MovieClip::getTextFieldByName(*(v29 + 96), "spacer");
        LODWORD(v19) = COERCE_UNSIGNED_INT128((*(*TextFieldByName + 88LL))(TextFieldByName));
      }
      v23 = GUIContainer::getMovieClip(a1);
      v24 = GUIContainer::getMovieClip(a1);
      ChildIndex = Sprite::getChildIndex(v24, v12);
      Sprite::addChildAt(v23, v29, ChildIndex);
      v26 = *(a1 + 280);
      ++v18;
      v21 = v19 + v21;
      if ( *(v22 + 148) >= v26 + 1 )
        v27 = v26 + 1;
      else
        v27 = *(v22 + 148);
      if ( v18 >= v27 )
        goto LABEL_49;
    }
    if ( v32 >> 61 )
      v33 = -1;
    else
      v33 = 8LL * v32;
    v34 = ___Znam(v33);
    v35 = *v30;
    v36 = (v31 - 1);
    v37 = v34;
    if ( v31 < 1 )
    {
LABEL_44:
      if ( v35 )
      {
        ___ZdaPv(v35);
        v31 = *(v30 + 12);
      }
      *v30 = v37;
      *(v30 + 8) = v32;
      goto LABEL_47;
    }
    v38 = v36 + 1;
    if ( (v36 + 1) >= 4 )
    {
      v41 = v36;
      if ( v34 >= &v35[v41 + 1] || (v42 = v34 + v41 * 8 + 8 > v35, v39 = v31, v40 = v34, !v42) )
      {
        v43 = v38 & 0x1FFFFFFFCLL;
        v44 = (v34 + 16);
        v39 = v31 - (v38 & 0xFFFFFFFC);
        v45 = &v35[v43];
        v40 = (v34 + v43 * 8);
        v46 = (v35 + 2);
        v47 = v38 & 0x1FFFFFFFCLL;
        do
        {
          v48 = *(v46 - 1);
          v49 = *v46;
          v47 -= 4;
          v46 += 2;
          *(v44 - 1) = v48;
          *v44 = v49;
          v44 += 2;
        }
        while ( v47 );
        v35 = v45;
        if ( v38 == (v38 & 0x1FFFFFFFCLL) )
          goto LABEL_43;
      }
    }
    else
    {
      v39 = v31;
      v40 = v34;
    }
    do
    {
      v50 = *v35++;
      --v39;
      *v40++ = v50;
    }
    while ( v39 > 0 );
LABEL_43:
    v35 = *v30;
    goto LABEL_44;
  }
LABEL_49:
  v55 = *(a1 + 264);
  if ( *(v55 + 12) >= 1 )
  {
    v56 = 0;
    do
    {
      v57 = *(*v55 + 8 * v56);
      v58 = DisplayObject::getX(v57);
      DisplayObject::setX(v57, ((v19 - v21) * 0.5) + v58);
      v55 = *(a1 + 264);
      ++v56;
      v59 = *(v55 + 12);
    }
    while ( v56 < v59 );
    if ( v59 > 3 )
    {
      v60 = v19 * (v59 - 3);
      v61 = GUIContainer::getMovieClip(a1);
      v62 = MovieClip::getMovieClipByName(v61, "bgr");
      Width = DisplayObject::getWidth(v62);
      DisplayObject::setWidth(v62, *&Width + v60);
      v64 = GUIContainer::getMovieClip(a1);
      v65 = MovieClip::getMovieClipByName(v64, "lock");
      v66 = MovieClip::getMovieClipByName(v65, "lock_bg");
      v67 = DisplayObject::getWidth(v66);
      DisplayObject::setWidth(v66, *&v67 + v60);
      v68 = GUIContainer::getMovieClip(a1);
      v69 = MovieClip::getTextFieldByName(v68, "spacer");
      v70 = (*(v69->n128_u64[0] + 88))(v69);
      DisplayObject::setWidth(v69, v70 + v60);
      v71 = GUIContainer::getMovieClip(a1);
      v72 = MovieClip::getTextFieldByName(v71, "lvl_txt");
      v73 = DisplayObject::getX(v72) + (v60 * -0.5);
      DisplayObject::setX(v72, v73);
    }
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (0000000000230958) ----------------------------------------------------
void __fastcall EventItem::setGameModeIcon(__int64 a1, int a2)
{
  _DWORD *GameModeRoomIconName; // x0
  __int64 v4; // x20
  _BYTE v5[16]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v6; // [xsp+18h] [xbp-28h]

  v6 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  GameModeRoomIconName = LocationItem::getGameModeRoomIconName(a2);
  if ( *GameModeRoomIconName )
  {
    v4 = GameModeRoomIconName;
    String::String(v5, "sc/ui.sc");
    DataIcon::setIconClip(a1, v5, v4);
    String::~String(v5);
  }
}

//----- (00000000002D934C) ----------------------------------------------------
void __fastcall EventItem::~EventItem(void *a1)
{
  EventItem::~EventItem(a1);
  ___ZdlPv(a1);
}

//----- (00000000003A74DC) ----------------------------------------------------
// Alternative name is '_ZN9EventItemC1EP26ChampionshipChallengePopupP9EventDatai'
void __fastcall EventItem::EventItem(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v8; // w22
  __int64 ConfData; // x0
  __int64 ActiveEventForSlot; // x0
  int v11; // w8
  int v12; // w8
  int v13; // w8
  __int64 MovieClip; // x0

  DropGUIContainer::DropGUIContainer(a1);
  *a1 = off_D3A040;
  *(a1 + 96) = &off_D3A1C8;
  *(a1 + 200) = 0;
  *(a1 + 224) = 0u;
  *(a1 + 240) = 0u;
  *(a1 + 208) = 0u;
  *(a1 + 256) = 0u;
  *(a1 + 268) = 0u;
  *(a1 + 184) = a2;
  *(a1 + 192) = a3;
  v8 = *(a3 + 56);
  ConfData = ChampionshipChallengePopup::getConfData();
  ActiveEventForSlot = LogicConfData::getActiveEventForSlot(ConfData, 20);
  if ( ActiveEventForSlot )
  {
    v11 = *(ActiveEventForSlot + 80);
    if ( v11 < a4 )
    {
LABEL_3:
      v12 = 2;
      goto LABEL_8;
    }
  }
  else
  {
    v11 = 0;
    if ( a4 > 0 )
      goto LABEL_3;
  }
  if ( v8 + a4 > v11 )
    v12 = 1;
  else
    v12 = 3;
LABEL_8:
  *(a1 + 200) = v12;
  v13 = *(a3 + 80);
  *(a1 + 276) = a4;
  *(a1 + 272) = v13 + a4;
  *(a1 + 280) = a4 + *(a3 + 56) - 1;
  MovieClip = ResourceManager::getMovieClip("sc/ui.sc", "championship_challenge_event_info");
  (*(*a1 + 288LL))(a1, MovieClip);
  EventItem::setInfo(a1);
}
// D3A040: using guessed type void (__fastcall *off_D3A040[2])(EventItem *__hidden this);
// D3A1C8: using guessed type __int64 (__fastcall *off_D3A1C8)(EventItem *__hidden this);

//----- (000000000069A0F8) ----------------------------------------------------
__int64 __fastcall EventItem::resolveState(int a1, int a2, int a3)
{
  if ( a3 < a1 )
    return 2;
  if ( a2 + a1 > a3 )
    return 1;
  return 3;
}

//----- (00000000007135A8) ----------------------------------------------------
void __fastcall EventItem::buttonClicked(__int64 a1, __int64 a2)
{
  __int64 Instance; // x20
  _QWORD *v4; // x21
  __int64 Location; // x0

  if ( *(a1 + 256) == a2 )
  {
    Instance = GUI::getInstance();
    v4 = ___Znwm(0x1C0u);
    Location = EventData::getLocation(*(a1 + 192));
    EventDetailsPopup::EventDetailsPopup(v4, Location, *(a1 + 192), 0, *(*(a1 + 192) + 120LL));
    GUI::showPopup(Instance, v4, 1, 0, 1);
  }
}

//----- (00000000007632DC) ----------------------------------------------------
// Alternative name is '_ZN9EventItemD1Ev'
double __fastcall EventItem::~EventItem(__int64 a1)
{
  void **v1; // x20
  __int64 v3; // x8
  void *v4; // x0
  __int64 v5; // x21
  __int64 v6; // x0
  void **v7; // x8
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 v11; // x0
  void **v12; // x0
  void **v13; // x8
  __int64 v14; // x23
  void *v15; // x20

  v1 = *(a1 + 264);
  *a1 = off_D3A040;
  *(a1 + 96) = &off_D3A1C8;
  if ( v1 )
  {
    v3 = *(v1 + 3);
    if ( v3 <= 0 )
    {
      *(v1 + 3) = 0;
      v4 = *v1;
      if ( !*v1 )
        goto LABEL_11;
      goto LABEL_10;
    }
    do
    {
      v5 = v3 - 1;
      v6 = *(*v1 + v3 - 1);
      if ( v6 )
        (*(*v6 + 8LL))(v6);
      v3 = v5;
    }
    while ( v5 > 0 );
    v7 = *(a1 + 264);
    *(v1 + 3) = 0;
    v1 = v7;
    if ( v7 )
    {
      v4 = *v7;
      if ( !*v7 )
      {
LABEL_11:
        ___ZdlPv(v1);
        goto LABEL_12;
      }
LABEL_10:
      ___ZdaPv(v4);
      goto LABEL_11;
    }
  }
LABEL_12:
  v8 = *(a1 + 208);
  *(a1 + 264) = 0;
  if ( v8 )
    (*(*v8 + 8LL))(v8);
  v9 = *(a1 + 216);
  *(a1 + 208) = 0;
  if ( v9 )
    (*(*v9 + 8LL))(v9);
  v10 = *(a1 + 256);
  *(a1 + 216) = 0;
  if ( v10 )
    (*(*v10 + 8LL))(v10);
  v11 = *(a1 + 248);
  *(a1 + 256) = 0;
  if ( v11 )
    (*(*v11 + 8LL))(v11);
  v12 = *(a1 + 224);
  v13 = *(a1 + 232);
  *(a1 + 248) = 0;
  if ( v13 != v12 )
  {
    v14 = 0;
    v15 = *v12;
    if ( *v12 )
      goto LABEL_24;
    while ( 1 )
    {
      v12[v14] = 0;
      v12 = *(a1 + 224);
      if ( ++v14 >= ((*(a1 + 232) - v12) >> 3) )
        break;
      v15 = v12[v14];
      if ( v15 )
      {
LABEL_24:
        MovieClip::~MovieClip(v15);
        ___ZdlPv(v15);
        v12 = *(a1 + 224);
      }
    }
    v13 = *(a1 + 224);
  }
  *(a1 + 184) = 0;
  *(a1 + 192) = 0;
  *(a1 + 208) = 0;
  *(a1 + 216) = 0;
  *(a1 + 232) = v13;
  *(a1 + 200) = 0;
  *(a1 + 280) = 0;
  *(a1 + 248) = 0u;
  *(a1 + 264) = 0u;
  if ( v12 )
  {
    *(a1 + 232) = v12;
    ___ZdlPv(v12);
  }
  return DropGUIContainer::~DropGUIContainer(a1);
}
// D3A040: using guessed type void (__fastcall *off_D3A040[2])(EventItem *__hidden this);
// D3A1C8: using guessed type __int64 (__fastcall *off_D3A1C8)(EventItem *__hidden this);

//----- (00000000007F7F94) ----------------------------------------------------
__int64 EventItem::getAnalyticsName()
{
  return NAME;
}
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F3150: using guessed type __int64 NAME;

//----- (000000000089283C) ----------------------------------------------------
void __fastcall EventItem::setInfo(__int64 a1)
{
  __int64 MovieClip; // x0
  __int64 TextFieldByName; // x20
  __int64 ConfData; // x0
  __int64 ActiveEventForSlot; // x0
  __int64 v6; // x0
  __int64 MovieClipByName; // x20
  __int64 v8; // x22
  void *String; // x0
  __int64 v10; // x0
  __int64 v11; // x21
  __int64 Location; // x0
  void *TID; // x0
  void *v14; // x0
  __int64 v15; // x0
  __int64 v16; // x0
  int v17; // w8
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x21
  _QWORD *v22; // x22
  __int64 v23; // x0
  __int64 *v24; // x0
  void *BannerSWF; // x23
  __int64 *v26; // x0
  void *BannerExportName; // x0
  __int64 v28; // x22
  __int64 v29; // x0
  __int64 v30; // x23
  _QWORD *v31; // x21
  __int64 v32; // x0
  int GameModeVariation; // w0
  _DWORD *GameModeRoomIconName; // x0
  __int64 v35; // x22
  __int64 v36; // x21
  __int64 v37; // x22
  __int64 v38; // x0
  __int64 v39; // x21
  __int64 v40; // x8
  __int64 v41; // x28
  DisplayObject *v42; // x24
  long double Height; // q0
  float v44; // s8
  long double v45; // q0
  float v46; // s8
  long double Width; // q0
  float v48; // s8
  float v49; // s0
  char *v50; // x8
  char *v51; // x9
  _BYTE *v52; // x25
  signed __int64 v53; // x26
  __int64 v54; // x22
  __int64 v55; // x8
  unsigned __int64 v56; // x8
  unsigned __int64 v57; // x23
  char *v58; // x27
  DisplayObject **v59; // x20
  _QWORD *v60; // x20
  __int64 v61; // x0
  __int64 v62; // x0
  int v63; // [xsp+0h] [xbp-F0h]
  int v64; // [xsp+0h] [xbp-F0h]
  __int64 v65; // [xsp+10h] [xbp-E0h]
  _QWORD v66[2]; // [xsp+18h] [xbp-D8h] BYREF
  _BYTE v67[16]; // [xsp+28h] [xbp-C8h] BYREF
  _BYTE v68[16]; // [xsp+38h] [xbp-B8h] BYREF
  _BYTE v69[16]; // [xsp+48h] [xbp-A8h] BYREF
  _QWORD v70[2]; // [xsp+58h] [xbp-98h] BYREF
  _BYTE v71[16]; // [xsp+68h] [xbp-88h] BYREF
  _BYTE v72[16]; // [xsp+78h] [xbp-78h] BYREF
  __int64 v73; // [xsp+88h] [xbp-68h]

  v73 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  *(a1 + 256) = DropGUIContainer::addGameButton(a1, "button_info", 1);
  MovieClip = GUIContainer::getMovieClip(a1);
  TextFieldByName = MovieClip::getTextFieldByName(MovieClip, "lvl_txt");
  ConfData = ChampionshipChallengePopup::getConfData();
  ActiveEventForSlot = LogicConfData::getActiveEventForSlot(ConfData, 20);
  ChampionshipChallengePopup::getStageName(*(ActiveEventForSlot + 92), *(a1 + 192), v71);
  TextField::setText(TextFieldByName, v71);
  String::~String(v71);
  v6 = GUIContainer::getMovieClip(a1);
  MovieClipByName = MovieClip::getMovieClipByName(v6, "details_container");
  v8 = MovieClip::getTextFieldByName(MovieClipByName, "gamemode_txt");
  EventData::getGameModeVariation(*(a1 + 192));
  String::format(v70, "TID_GAME_MODE_%i", v63);
  String = StringTable::getString(v70);
  TextField::setText(v8, String);
  String::~String(v70);
  v10 = MovieClip::getTextFieldByName(MovieClipByName, "gamemode_txt");
  MovieClipHelper::autoAdjustText(v10, 0, 1, 1);
  v11 = MovieClip::getTextFieldByName(MovieClipByName, "location_txt");
  Location = EventData::getLocation(*(a1 + 192));
  TID = LogicData::getTID(Location);
  v14 = StringTable::getString(TID);
  TextField::setText(v11, v14);
  v15 = GUIContainer::getMovieClip(a1);
  v16 = MovieClip::getMovieClipByName(v15, "lock");
  v17 = *(a1 + 200);
  *(v16 + 64) = 0;
  *(v16 + 8) = v17 == 2;
  v18 = GUIContainer::getMovieClip(a1);
  v19 = MovieClip::getMovieClipByName(v18, "map_container");
  v20 = MovieClip::getMovieClipByName(v19, "map");
  if ( v20 && !*(a1 + 216) )
  {
    v21 = v20;
    v22 = ___Znwm(0x80u);
    DataIcon::DataIcon(v22, 0);
    v23 = *(a1 + 192);
    *(a1 + 216) = v22;
    v24 = EventData::getLocation(v23);
    BannerSWF = LogicLocationData::getBannerSWF(v24);
    v26 = EventData::getLocation(*(a1 + 192));
    BannerExportName = LogicLocationData::getBannerExportName(v26);
    DataIcon::setIconClip(v22, BannerSWF, BannerExportName);
    v28 = *(a1 + 216);
    v29 = GUIContainer::getMovieClip(a1);
    v30 = MovieClip::getMovieClipByName(v29, "map_container");
    String::String(v69, "map");
    DataIcon::replaceInstanceWithIcon(v28, v30, v69, 3, 1);
    String::~String(v69);
    (*(**(a1 + 216) + 104LL))(*(a1 + 216), 0);
    *(v21 + 8) = 0;
  }
  if ( !*(a1 + 208) )
  {
    v31 = ___Znwm(0x80u);
    DataIcon::DataIcon(v31, 0);
    v32 = *(a1 + 192);
    *(a1 + 208) = v31;
    GameModeVariation = EventData::getGameModeVariation(v32);
    GameModeRoomIconName = LocationItem::getGameModeRoomIconName(GameModeVariation);
    if ( *GameModeRoomIconName )
    {
      v35 = GameModeRoomIconName;
      String::String(v72, "sc/ui.sc");
      DataIcon::setIconClip(v31, v72, v35);
      String::~String(v72);
    }
    v36 = *(a1 + 208);
    v37 = GUIContainer::getMovieClip(a1);
    String::String(v68, "event_mode");
    DataIcon::replaceTimelineChildWithIcon(v36, v37, v68, 1, 1);
    String::~String(v68);
  }
  v38 = MovieClip::getMovieClipByName(MovieClipByName, "powerup");
  v39 = v38;
  if ( v38 )
    *(v38 + 8) = 0;
  v40 = *(*(a1 + 192) + 64LL);
  if ( *(v40 + 12) >= 1 )
  {
    v41 = 0;
    v65 = MovieClipByName;
    do
    {
      if ( *(*v40 + 4 * v41) >= 1 )
      {
        String::String(v67, "sc/ui.sc");
        String::format(v66, "icon_modifier_%i", v64);
        v42 = StringTable::getMovieClip(v67, v66);
        String::~String(v66);
        String::~String(v67);
        Sprite::addChild(MovieClipByName, v42);
        Height = DisplayObject::getHeight(v39);
        v44 = *&Height;
        v45 = DisplayObject::getHeight(v42);
        DisplayObject::setScale(v42, v44 / *&v45);
        v46 = DisplayObject::getX(v39);
        Width = DisplayObject::getWidth(v42);
        v48 = v46 + (*&Width * v41);
        v49 = DisplayObject::getY(v39);
        DisplayObject::setXY(v42, v48, v49);
        v51 = *(a1 + 232);
        v50 = *(a1 + 240);
        if ( v51 == v50 )
        {
          v52 = *(a1 + 224);
          v53 = v51 - v52;
          v54 = (v51 - v52) >> 3;
          if ( (v54 + 1) >> 61 )
            goto LABEL_34;
          v55 = v50 - v52;
          if ( (v55 >> 3) <= 0xFFFFFFFFFFFFFFELL )
          {
            v56 = v55 >> 2;
            if ( v56 >= v54 + 1 )
              v57 = v56;
            else
              v57 = v54 + 1;
            if ( v57 )
            {
              if ( v57 >> 61 )
LABEL_34:
                __abort();
LABEL_25:
              v58 = ___Znwm(8 * v57);
            }
            else
            {
              v58 = 0;
            }
            v59 = &v58[8 * v54];
            *v59 = v42;
            v60 = v59 + 1;
            if ( v53 >= 1 )
              __memcpy(v58, v52, v53);
            *(a1 + 224) = v58;
            *(a1 + 232) = v60;
            MovieClipByName = v65;
            *(a1 + 240) = &v58[8 * v57];
            if ( v52 )
              ___ZdlPv(v52);
            goto LABEL_13;
          }
          v57 = 0x1FFFFFFFFFFFFFFFLL;
          goto LABEL_25;
        }
        *v51 = v42;
        *(a1 + 232) = v51 + 8;
      }
LABEL_13:
      ++v41;
      v40 = *(*(a1 + 192) + 64LL);
    }
    while ( v41 < *(v40 + 12) );
  }
  v61 = GUIContainer::getMovieClip(a1);
  v62 = MovieClip::getMovieClipByName(v61, "qualify");
  if ( v62 )
    *(v62 + 8) = 0;
  EventItem::createRewards(a1);
}
// 892918: variable 'v63' is possibly undefined
// 892BC0: variable 'v64' is possibly undefined

//----- (00000000008E3A68) ----------------------------------------------------
void __fastcall EventItem::destructRewards(__int64 a1)
{
  void **v1; // x20
  __int64 v3; // x8
  void *v4; // x0
  __int64 v5; // x21
  __int64 v6; // x0
  void **v7; // x8

  v1 = *(a1 + 264);
  if ( v1 )
  {
    v3 = *(v1 + 3);
    if ( v3 <= 0 )
    {
      *(v1 + 3) = 0;
      v4 = *v1;
      if ( !*v1 )
        goto LABEL_11;
      goto LABEL_10;
    }
    do
    {
      v5 = v3 - 1;
      v6 = *(*v1 + v3 - 1);
      if ( v6 )
        (*(*v6 + 8LL))(v6);
      v3 = v5;
    }
    while ( v5 > 0 );
    v7 = *(a1 + 264);
    *(v1 + 3) = 0;
    v1 = v7;
    if ( v7 )
    {
      v4 = *v7;
      if ( !*v7 )
      {
LABEL_11:
        ___ZdlPv(v1);
        goto LABEL_12;
      }
LABEL_10:
      ___ZdaPv(v4);
      goto LABEL_11;
    }
  }
LABEL_12:
  *(a1 + 264) = 0;
}

//----- (0000000000900514) ----------------------------------------------------
__int64 __fastcall EventItem::createInfoButton(__int64 a1)
{
  __int64 MovieClip; // x0
  __int64 MovieClipByName; // x0
  char v4; // w23
  __int64 v5; // x20
  __int64 v6; // x21
  float v7; // s8
  float v8; // s0
  __int64 v9; // x0
  __int64 v10; // x20
  __int64 result; // x0
  _BYTE v12[16]; // [xsp+0h] [xbp-60h] BYREF
  float v13; // [xsp+10h] [xbp-50h] BYREF
  float v14; // [xsp+14h] [xbp-4Ch] BYREF
  __int64 v15; // [xsp+18h] [xbp-48h]

  v15 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  MovieClip = GUIContainer::getMovieClip(a1);
  MovieClipByName = MovieClip::getMovieClipByName(MovieClip, "button_info");
  if ( !MovieClipByName )
    return *(a1 + 256);
  v4 = *(MovieClipByName + 8);
  v5 = MovieClipByName;
  *(MovieClipByName + 8) = 1;
  v14 = DisplayObject::getX(MovieClipByName);
  v13 = DisplayObject::getY(v5);
  v6 = GUIContainer::getMovieClip(a1);
  v7 = DisplayObject::getX(v5);
  v8 = DisplayObject::getY(v5);
  DisplayObject::localToLocal(v6, *(a1 + 48), &v14, &v13, v7, v8);
  v9 = *(a1 + 256);
  if ( v9 )
    (*(*v9 + 8LL))(v9);
  *(a1 + 256) = 0;
  v10 = GUIContainer::getMovieClip(a1);
  String::String(v12, "button_info");
  *(a1 + 256) = GameButton::createButton(v10, v12, a1 + 96);
  String::~String(v12);
  DisplayObject::removeFromParent(*(a1 + 256));
  Sprite::addChild(*(a1 + 48), *(a1 + 256));
  DisplayObject::setXY(*(a1 + 256), v14, v13);
  result = *(a1 + 256);
  *(result + 64) = 1;
  *(result + 8) = v4;
  return result;
}
