//
// Group: RankedCoinFlipOverlay
// Total functions: 8
//

//----- (0000000000213DC0) ----------------------------------------------------
void __fastcall RankedCoinFlipOverlay::~RankedCoinFlipOverlay(void *a1)
{
  RankedCoinFlipOverlay::~RankedCoinFlipOverlay(a1);
  ___ZdlPv(a1);
}

//----- (000000000021A2CC) ----------------------------------------------------
void __fastcall RankedCoinFlipOverlay::setInfo(_QWORD *a1, __int64 a2)
{
  __int64 *v4; // x21
  int OwnTeamIndex; // w21
  _BOOL4 v6; // w24
  __int64 *v7; // x8
  __int64 *v8; // x9
  __int64 v9; // x23
  __int64 v10; // x0
  __int64 MovieClipByName; // x0
  __int64 MovieClip; // x0
  __int64 v13; // x22
  __int64 *v14; // x8
  __int64 *v15; // x9
  __int64 v16; // x23
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x22
  float *v21; // x22
  __int64 v22; // x22
  __int64 Instance; // x0
  __int64 *v24; // x8
  __int64 *v25; // x9
  __int64 v26; // x23
  __int64 v27; // x0
  __int64 v28; // x0
  __int64 v29; // x0
  _QWORD *v30; // x22
  __int64 *v31; // x8
  __int64 *v32; // x9
  __int64 v33; // x23
  __int64 v34; // x0
  __int64 TextFieldByName; // x0
  __int64 v36; // x0
  __int64 v37; // x23
  float32x2_t v38; // d1
  char *v39; // x1
  _QWORD *v40; // x22
  __int64 *v41; // x8
  __int64 *v42; // x9
  __int64 v43; // x22
  __int64 v44; // x0
  __int64 v45; // x0
  __int64 v46; // x0
  __int64 *v47; // x8
  __int64 v48; // x0
  __int64 v49; // x0
  __int64 v50; // x0
  __int64 v51; // x0
  __int64 v52; // x0
  __int64 v53; // x0
  __int64 v54; // x0
  __int64 v55; // x0
  __int64 v56; // x0
  __int64 *v57; // x8
  __int64 *v58; // x9
  __int64 v59; // x23
  __int64 v60; // x0
  __int64 v61; // x0
  __int64 v62; // x0
  __int64 v63; // x22
  __int64 Player; // x0
  __int64 v65; // x23
  __int64 v66; // x24
  __int64 v67; // x24
  __int64 v68; // x0
  __int64 v69; // x23
  __int64 v70; // x24
  __int64 v71; // x24
  __int64 v72; // x0
  __int64 v73; // x23
  __int64 v74; // x22
  __int64 v75; // x22
  _BOOL4 v76; // w21
  __int64 *v77; // x8
  __int64 *v78; // x9
  __int64 v79; // x23
  __int64 v80; // x0
  __int64 v81; // x0
  __int64 v82; // x0
  __int64 v83; // x22
  __int64 v84; // x0
  __int64 v85; // x20
  __int64 v86; // x23
  __int64 v87; // x23
  __int64 v88; // x0
  __int64 v89; // x20
  __int64 v90; // x23
  __int64 v91; // x23
  __int64 v92; // x0
  __int64 v93; // x19
  __int64 v94; // x20
  __int64 v95; // x20
  int v96; // [xsp+0h] [xbp-130h]
  _BYTE v97[16]; // [xsp+8h] [xbp-128h] BYREF
  _QWORD v98[2]; // [xsp+18h] [xbp-118h] BYREF
  _BYTE v99[16]; // [xsp+28h] [xbp-108h] BYREF
  _BYTE v100[16]; // [xsp+38h] [xbp-F8h] BYREF
  _QWORD v101[2]; // [xsp+48h] [xbp-E8h] BYREF
  _BYTE v102[16]; // [xsp+58h] [xbp-D8h] BYREF
  _BYTE v103[16]; // [xsp+68h] [xbp-C8h] BYREF
  _BYTE v104[16]; // [xsp+78h] [xbp-B8h] BYREF
  _BYTE v105[16]; // [xsp+88h] [xbp-A8h] BYREF
  _BYTE v106[16]; // [xsp+98h] [xbp-98h] BYREF
  __int128 v107; // [xsp+A8h] [xbp-88h] BYREF
  _BYTE v108[16]; // [xsp+B8h] [xbp-78h] BYREF
  _BYTE v109[16]; // [xsp+C8h] [xbp-68h] BYREF
  _BYTE v110[16]; // [xsp+D8h] [xbp-58h] BYREF
  __int64 v111; // [xsp+E8h] [xbp-48h]

  v111 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v4 = RankedTeamSelectionManager::sm_pInstance;
  if ( !RankedTeamSelectionManager::sm_pInstance )
  {
    v4 = ___Znwm(0x60u);
    RankedTeamSelectionManager::RankedTeamSelectionManager(v4);
    RankedTeamSelectionManager::sm_pInstance = v4;
  }
  OwnTeamIndex = RankedTeamSelectionManager::getOwnTeamIndex(v4);
  if ( a2 )
    v6 = *(a2 + 56) == OwnTeamIndex;
  else
    v6 = 0;
  String::String(v110, "red_team_banner");
  v7 = a1[23];
  v8 = a1[24];
  if ( v8 != v7 )
  {
    v9 = 0;
    v10 = *v7;
    if ( *v7 )
      goto LABEL_10;
    while ( ++v9 < (v8 - v7) )
    {
      v10 = v7[v9];
      if ( v10 )
      {
LABEL_10:
        MovieClipByName = MovieClip::getMovieClipByName(v10, v110);
        if ( MovieClipByName )
          goto LABEL_13;
        v7 = a1[23];
        v8 = a1[24];
      }
    }
  }
  MovieClip = GUIContainer::getMovieClip(a1);
  MovieClipByName = MovieClip::getMovieClipByName(MovieClip, v110);
LABEL_13:
  v13 = MovieClipByName;
  String::~String(v110);
  if ( v13 )
    *(v13 + 8) = !v6;
  String::String(v109, "blue_team_banner");
  v14 = a1[23];
  v15 = a1[24];
  if ( v15 != v14 )
  {
    v16 = 0;
    v17 = *v14;
    if ( *v14 )
      goto LABEL_19;
    while ( ++v16 < (v15 - v14) )
    {
      v17 = v14[v16];
      if ( v17 )
      {
LABEL_19:
        v18 = MovieClip::getMovieClipByName(v17, v109);
        if ( v18 )
          goto LABEL_22;
        v14 = a1[23];
        v15 = a1[24];
      }
    }
  }
  v19 = GUIContainer::getMovieClip(a1);
  v18 = MovieClip::getMovieClipByName(v19, v109);
LABEL_22:
  v20 = v18;
  String::~String(v109);
  if ( v20 )
    *(v20 + 8) = v6;
  String::String(v108, "sc3d/coin_toss.scw");
  v21 = ___Znwm(0x120u);
  Sprite3D::Sprite3D(v21, v108, 0, 0, 0);
  a1[27] = v21;
  Sprite3D::setFrame(v21, 0.0);
  Sprite3D::setFrameRange(a1[27], 0.0, 0.0);
  v22 = ___Znwm(0x98u);
  Instance = GameMain::getInstance();
  LayerSprite3D::LayerSprite3D(v22, 1, *(Instance + 576), 0);
  a1[26] = v22;
  Rect::Rect(&v107);
  String::String(v106, "coin_placeholder");
  v24 = a1[23];
  v25 = a1[24];
  if ( v25 != v24 )
  {
    v26 = 0;
    v27 = *v24;
    if ( *v24 )
      goto LABEL_28;
    while ( ++v26 < (v25 - v24) )
    {
      v27 = v24[v26];
      if ( v27 )
      {
LABEL_28:
        v28 = MovieClip::getMovieClipByName(v27, v106);
        if ( v28 )
          goto LABEL_31;
        v24 = a1[23];
        v25 = a1[24];
      }
    }
  }
  v29 = GUIContainer::getMovieClip(a1);
  v28 = MovieClip::getMovieClipByName(v29, v106);
LABEL_31:
  v30 = v28;
  String::~String(v106);
  if ( !v30 )
  {
    String::String(v105, "coin_placeholder");
    v31 = a1[23];
    v32 = a1[24];
    if ( v32 != v31 )
    {
      v33 = 0;
      v34 = *v31;
      if ( *v31 )
        goto LABEL_36;
      while ( ++v33 < (v32 - v31) )
      {
        v34 = v31[v33];
        if ( v34 )
        {
LABEL_36:
          TextFieldByName = MovieClip::getTextFieldByName(v34, v105);
          if ( TextFieldByName )
            goto LABEL_39;
          v31 = a1[23];
          v32 = a1[24];
        }
      }
    }
    v36 = GUIContainer::getMovieClip(a1);
    TextFieldByName = MovieClip::getTextFieldByName(v36, v105);
LABEL_39:
    v30 = TextFieldByName;
    String::~String(v105);
  }
  v37 = v30[6];
  DisplayObject::getBounds(v30, v37, &v107, 0);
  v38.n64_u64[0] = v107;
  *&v107 = 0;
  *(&v107 + 1) = vsub_f32(*(&v107 + 8), v38);
  *(a1[26] + 104LL) = v107;
  DisplayObject::setShader(a1[26], 36);
  LayerSprite3D::setOutlineWidth(a1[26], *(Stage::sm_pInstance + 324) * 4.0);
  Sprite::addChild(a1[26], a1[27]);
  MovieClip::changeTimelineChild(v37, v30, a1[26]);
  if ( v30 )
    (*(*v30 + 8LL))(v30);
  if ( v6 )
    v39 = "Coin_Blue";
  else
    v39 = "Coin_Red";
  v40 = (a1[27] + 104LL);
  String::String(v104, v39);
  RenderSystem::showOnlyMeshWithId(v40, v104);
  String::~String(v104);
  String::String(v103, "vs");
  v41 = a1[23];
  v42 = a1[24];
  if ( v42 != v41 )
  {
    v43 = 0;
    v44 = *v41;
    if ( *v41 )
      goto LABEL_49;
    while ( ++v43 < (v42 - v41) )
    {
      v44 = v41[v43];
      if ( v44 )
      {
LABEL_49:
        v45 = MovieClip::getMovieClipByName(v44, v103);
        if ( v45 )
          goto LABEL_52;
        v41 = a1[23];
        v42 = a1[24];
      }
    }
  }
  v46 = GUIContainer::getMovieClip(a1);
  v45 = MovieClip::getMovieClipByName(v46, v103);
LABEL_52:
  TeamPopup::enableLocaleBasedClipVariant(v45, 0);
  String::~String(v103);
  v47 = a1[23];
  if ( *v47 )
  {
    MovieClip::playOnce(*v47);
    v47 = a1[23];
  }
  v48 = v47[1];
  if ( v48 )
  {
    MovieClip::playOnce(v48);
    v47 = a1[23];
  }
  v49 = v47[2];
  if ( v49 )
  {
    MovieClip::playOnce(v49);
    v47 = a1[23];
  }
  v50 = v47[3];
  if ( v50 )
  {
    MovieClip::playOnce(v50);
    v47 = a1[23];
  }
  v51 = v47[4];
  if ( v51 )
  {
    MovieClip::playOnce(v51);
    v47 = a1[23];
  }
  v52 = v47[5];
  if ( v52 )
  {
    MovieClip::playOnce(v52);
    v47 = a1[23];
  }
  v53 = v47[6];
  if ( v53 )
  {
    MovieClip::playOnce(v53);
    v47 = a1[23];
  }
  v54 = v47[7];
  if ( v54 )
  {
    MovieClip::playOnce(v54);
    v47 = a1[23];
  }
  v55 = v47[8];
  if ( v55 )
  {
    MovieClip::playOnce(v55);
    v47 = a1[23];
  }
  v56 = v47[9];
  if ( v56 )
    MovieClip::playOnce(v56);
  if ( a2 )
  {
    String::String(v102, "team_blue_names");
    v57 = a1[23];
    v58 = a1[24];
    if ( v58 != v57 )
    {
      v59 = 0;
      v60 = *v57;
      if ( *v57 )
        goto LABEL_77;
      while ( ++v59 < (v58 - v57) )
      {
        v60 = v57[v59];
        if ( v60 )
        {
LABEL_77:
          v61 = MovieClip::getMovieClipByName(v60, v102);
          if ( v61 )
            goto LABEL_80;
          v57 = a1[23];
          v58 = a1[24];
        }
      }
    }
    v62 = GUIContainer::getMovieClip(a1);
    v61 = MovieClip::getMovieClipByName(v62, v102);
LABEL_80:
    v63 = v61;
    String::~String(v102);
    Player = LogicRankedMatch::getPlayer(a2, OwnTeamIndex, 0);
    if ( Player )
    {
      v65 = Player;
      String::format(v101, "blue_team_name_%i", v96);
      v66 = MovieClip::getMovieClipByName(v63, v101);
      String::String(v100, "name_txt");
      v67 = DecoratedTextField::getOrReplace(v66, v100);
      String::~String(v100);
      String::~String(v101);
      if ( v67 )
        DecoratedTextField::setPlayerName(v67, *(v65 + 16), 0, 0xFFFFFFFF);
    }
    v68 = LogicRankedMatch::getPlayer(a2, OwnTeamIndex, 1);
    if ( v68 )
    {
      v69 = v68;
      String::format(v101, "blue_team_name_%i", v96);
      v70 = MovieClip::getMovieClipByName(v63, v101);
      String::String(v100, "name_txt");
      v71 = DecoratedTextField::getOrReplace(v70, v100);
      String::~String(v100);
      String::~String(v101);
      if ( v71 )
        DecoratedTextField::setPlayerName(v71, *(v69 + 16), 0, 0xFFFFFFFF);
    }
    v72 = LogicRankedMatch::getPlayer(a2, OwnTeamIndex, 2);
    if ( v72 )
    {
      v73 = v72;
      String::format(v101, "blue_team_name_%i", v96);
      v74 = MovieClip::getMovieClipByName(v63, v101);
      String::String(v100, "name_txt");
      v75 = DecoratedTextField::getOrReplace(v74, v100);
      String::~String(v100);
      String::~String(v101);
      if ( v75 )
        DecoratedTextField::setPlayerName(v75, *(v73 + 16), 0, 0xFFFFFFFF);
    }
    v76 = OwnTeamIndex == 0;
    String::String(v99, "team_red_names");
    v77 = a1[23];
    v78 = a1[24];
    if ( v78 != v77 )
    {
      v79 = 0;
      v80 = *v77;
      if ( *v77 )
        goto LABEL_93;
      while ( ++v79 < (v78 - v77) )
      {
        v80 = v77[v79];
        if ( v80 )
        {
LABEL_93:
          v81 = MovieClip::getMovieClipByName(v80, v99);
          if ( v81 )
            goto LABEL_96;
          v77 = a1[23];
          v78 = a1[24];
        }
      }
    }
    v82 = GUIContainer::getMovieClip(a1);
    v81 = MovieClip::getMovieClipByName(v82, v99);
LABEL_96:
    v83 = v81;
    String::~String(v99);
    v84 = LogicRankedMatch::getPlayer(a2, v76, 0);
    if ( v84 )
    {
      v85 = v84;
      String::format(v98, "red_team_name_%i", v96);
      v86 = MovieClip::getMovieClipByName(v83, v98);
      String::String(v97, "name_txt");
      v87 = DecoratedTextField::getOrReplace(v86, v97);
      String::~String(v97);
      String::~String(v98);
      if ( v87 )
        DecoratedTextField::setPlayerName(v87, *(v85 + 16), 0, 0);
    }
    v88 = LogicRankedMatch::getPlayer(a2, v76, 1);
    if ( v88 )
    {
      v89 = v88;
      String::format(v98, "red_team_name_%i", v96);
      v90 = MovieClip::getMovieClipByName(v83, v98);
      String::String(v97, "name_txt");
      v91 = DecoratedTextField::getOrReplace(v90, v97);
      String::~String(v97);
      String::~String(v98);
      if ( v91 )
        DecoratedTextField::setPlayerName(v91, *(v89 + 16), 0, 1u);
    }
    v92 = LogicRankedMatch::getPlayer(a2, v76, 2);
    if ( v92 )
    {
      v93 = v92;
      String::format(v98, "red_team_name_%i", v96);
      v94 = MovieClip::getMovieClipByName(v83, v98);
      String::String(v97, "name_txt");
      v95 = DecoratedTextField::getOrReplace(v94, v97);
      String::~String(v97);
      String::~String(v98);
      if ( v95 )
        DecoratedTextField::setPlayerName(v95, *(v93 + 16), 0, 2u);
    }
  }
  Rect::~Rect(&v107);
  String::~String(v108);
}
// 21A80C: variable 'v96' is possibly undefined
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;
// 11F7A98: using guessed type __int64 RankedTeamSelectionManager::sm_pInstance;

//----- (000000000040BE68) ----------------------------------------------------
__int64 __fastcall RankedCoinFlipOverlay::getCoinFlipClip(__int64 a1)
{
  return *(*(a1 + 184) + 8LL);
}

//----- (000000000044BDE4) ----------------------------------------------------
__int64 __fastcall RankedCoinFlipOverlay::getChildTF(__int64 a1, __int64 a2)
{
  __int64 *v2; // x8
  __int64 *v3; // x9
  __int64 v6; // x21
  __int64 v7; // x0
  __int64 result; // x0
  __int64 MovieClip; // x0

  v2 = *(a1 + 184);
  v3 = *(a1 + 192);
  if ( v3 != v2 )
  {
    v6 = 0;
    v7 = *v2;
    if ( *v2 )
      goto LABEL_5;
    while ( ++v6 < (v3 - v2) )
    {
      v7 = v2[v6];
      if ( v7 )
      {
LABEL_5:
        result = MovieClip::getTextFieldByName(v7, a2);
        if ( result )
          return result;
        v2 = *(a1 + 184);
        v3 = *(a1 + 192);
      }
    }
  }
  MovieClip = GUIContainer::getMovieClip(a1);
  return MovieClip::getTextFieldByName(MovieClip, a2);
}

//----- (00000000006BA900) ----------------------------------------------------
// Alternative name is '_ZN21RankedCoinFlipOverlayC1EPK16LogicRankedMatch'
void __fastcall RankedCoinFlipOverlay::RankedCoinFlipOverlay(__int64 a1, __int64 a2)
{
  __int64 **v4; // x21
  float *v5; // x24
  __int64 v6; // x22
  __int64 *v7; // x8
  __int64 v8; // x22
  double v9; // d0
  double v10; // d0
  float Duration; // s1
  __int64 v12; // x22
  double v13; // d0
  double v14; // d0
  __int64 v15; // x22
  double v16; // d0
  double v17; // d0
  __int64 v18; // x22
  double v19; // d0
  double v20; // d0
  __int64 v21; // x22
  double v22; // d0
  double v23; // d0
  __int64 v24; // x22
  double v25; // d0
  double v26; // d0
  __int64 v27; // x22
  double v28; // d0
  double v29; // d0
  __int64 v30; // x22
  double v31; // d0
  double v32; // d0
  __int64 v33; // x22
  double v34; // d0
  double v35; // d0
  __int64 v36; // x21
  double v37; // d0
  double v38; // d0
  __int64 MovieClip; // x0
  __int64 *v40; // x8
  __int64 *v41; // x9
  __int64 v42; // x22
  __int64 v43; // x0
  __int64 MovieClipByName; // x0
  __int64 v45; // x0
  __int64 v46; // x21
  void *String; // x0
  __int64 *v48; // x8
  __int64 *v49; // x9
  __int64 v50; // x22
  __int64 v51; // x0
  __int64 v52; // x0
  __int64 v53; // x0
  __int64 v54; // x21
  void *v55; // x0
  __int64 *v56; // x8
  __int64 *v57; // x9
  __int64 v58; // x22
  __int64 v59; // x0
  __int64 v60; // x0
  __int64 v61; // x0
  __int64 v62; // x21
  void *v63; // x0
  __int64 *v64; // x8
  __int64 *v65; // x9
  __int64 v66; // x22
  __int64 v67; // x0
  __int64 v68; // x0
  __int64 v69; // x0
  __int64 v70; // x21
  void *v71; // x0
  __int64 *v72; // x8
  __int64 *v73; // x9
  __int64 v74; // x22
  __int64 v75; // x0
  __int64 v76; // x0
  __int64 v77; // x0
  __int64 v78; // x21
  void *v79; // x0
  __int64 v80; // x0
  __int64 *v81; // x21
  _BYTE v82[16]; // [xsp+8h] [xbp-B8h] BYREF
  _BYTE v83[16]; // [xsp+18h] [xbp-A8h] BYREF
  _BYTE v84[16]; // [xsp+28h] [xbp-98h] BYREF
  _BYTE v85[16]; // [xsp+38h] [xbp-88h] BYREF
  _BYTE v86[16]; // [xsp+48h] [xbp-78h] BYREF
  _BYTE v87[16]; // [xsp+58h] [xbp-68h] BYREF
  _BYTE v88[16]; // [xsp+68h] [xbp-58h] BYREF
  _BYTE v89[16]; // [xsp+78h] [xbp-48h] BYREF
  __int64 v90; // [xsp+88h] [xbp-38h]

  v90 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v89, "sc/ui.sc");
  String::String(v88, "screen_area");
  DropGUIContainer::DropGUIContainer(a1, v89, v88);
  String::~String(v88);
  String::~String(v89);
  *a1 = off_D29798;
  *(a1 + 96) = &off_D29920;
  *(a1 + 200) = 0u;
  *(a1 + 216) = 0u;
  *(a1 + 184) = 0u;
  v4 = (a1 + 184);
  *(a1 + 244) = 0;
  *(a1 + 240) = -1;
  *(a1 + 232) = 0;
  *(a1 + 252) = 0;
  v5 = (a1 + 252);
  v6 = *(a1 + 112);
  *(a1 + 248) = 0;
  String::String(v87, "ranked_coin_flip_screen_");
  MovieClipHelper::initScreenContainers(v6, v87, (a1 + 184));
  String::~String(v87);
  *(a1 + 252) = 0;
  v7 = *(a1 + 184);
  v8 = *v7;
  if ( !*v7 )
  {
    Duration = 0.0;
    v12 = v7[1];
    if ( !v12 )
      goto LABEL_10;
    goto LABEL_7;
  }
  MovieClip::stopAll(**v4);
  MovieClip::setFrameSkippingRecursive(v8, 1);
  *&v10 = MovieClip::getDuration(v8, v9);
  Duration = *v5;
  if ( *&v10 > *v5 )
    Duration = MovieClip::getDuration(v8, v10);
  *v5 = Duration;
  v7 = *v4;
  v12 = (*v4)[1];
  if ( v12 )
  {
LABEL_7:
    MovieClip::stopAll(v12);
    MovieClip::setFrameSkippingRecursive(v12, 1);
    *&v14 = MovieClip::getDuration(v12, v13);
    Duration = *v5;
    if ( *&v14 > *v5 )
      Duration = MovieClip::getDuration(v12, v14);
    *v5 = Duration;
    v7 = *v4;
  }
LABEL_10:
  v15 = v7[2];
  if ( v15 )
  {
    MovieClip::stopAll(v7[2]);
    MovieClip::setFrameSkippingRecursive(v15, 1);
    *&v17 = MovieClip::getDuration(v15, v16);
    Duration = *v5;
    if ( *&v17 > *v5 )
      Duration = MovieClip::getDuration(v15, v17);
    *v5 = Duration;
    v7 = *v4;
  }
  v18 = v7[3];
  if ( v18 )
  {
    MovieClip::stopAll(v7[3]);
    MovieClip::setFrameSkippingRecursive(v18, 1);
    *&v20 = MovieClip::getDuration(v18, v19);
    Duration = *v5;
    if ( *&v20 > *v5 )
      Duration = MovieClip::getDuration(v18, v20);
    *v5 = Duration;
    v7 = *v4;
  }
  v21 = v7[4];
  if ( v21 )
  {
    MovieClip::stopAll(v7[4]);
    MovieClip::setFrameSkippingRecursive(v21, 1);
    *&v23 = MovieClip::getDuration(v21, v22);
    Duration = *v5;
    if ( *&v23 > *v5 )
      Duration = MovieClip::getDuration(v21, v23);
    *v5 = Duration;
    v7 = *v4;
  }
  v24 = v7[5];
  if ( v24 )
  {
    MovieClip::stopAll(v7[5]);
    MovieClip::setFrameSkippingRecursive(v24, 1);
    *&v26 = MovieClip::getDuration(v24, v25);
    Duration = *v5;
    if ( *&v26 > *v5 )
      Duration = MovieClip::getDuration(v24, v26);
    *v5 = Duration;
    v7 = *v4;
  }
  v27 = v7[6];
  if ( v27 )
  {
    MovieClip::stopAll(v7[6]);
    MovieClip::setFrameSkippingRecursive(v27, 1);
    *&v29 = MovieClip::getDuration(v27, v28);
    Duration = *v5;
    if ( *&v29 > *v5 )
      Duration = MovieClip::getDuration(v27, v29);
    *v5 = Duration;
    v7 = *v4;
  }
  v30 = v7[7];
  if ( v30 )
  {
    MovieClip::stopAll(v7[7]);
    MovieClip::setFrameSkippingRecursive(v30, 1);
    *&v32 = MovieClip::getDuration(v30, v31);
    Duration = *v5;
    if ( *&v32 > *v5 )
      Duration = MovieClip::getDuration(v30, v32);
    *v5 = Duration;
    v7 = *v4;
  }
  v33 = v7[8];
  if ( v33 )
  {
    MovieClip::stopAll(v7[8]);
    MovieClip::setFrameSkippingRecursive(v33, 1);
    *&v35 = MovieClip::getDuration(v33, v34);
    Duration = *v5;
    if ( *&v35 > *v5 )
      Duration = MovieClip::getDuration(v33, v35);
    *v5 = Duration;
    v7 = *v4;
  }
  v36 = v7[9];
  if ( v36 )
  {
    MovieClip::stopAll(v7[9]);
    MovieClip::setFrameSkippingRecursive(v36, 1);
    *&v38 = MovieClip::getDuration(v36, v37);
    Duration = *v5;
    if ( *&v38 > *v5 )
      Duration = MovieClip::getDuration(v36, v38);
    *v5 = Duration;
  }
  *(a1 + 252) = (Duration + 0.5) + 3.0;
  MovieClip = GUIContainer::getMovieClip(a1);
  DropGUIContainer::putLocalizedTIDsToTextFields(MovieClip);
  String::String(v86, "coin_flip_title");
  v40 = *(a1 + 184);
  v41 = *(a1 + 192);
  if ( v41 != v40 )
  {
    v42 = 0;
    v43 = *v40;
    if ( *v40 )
      goto LABEL_46;
    while ( ++v42 < (v41 - v40) )
    {
      v43 = v40[v42];
      if ( v43 )
      {
LABEL_46:
        MovieClipByName = MovieClip::getMovieClipByName(v43, v86);
        if ( MovieClipByName )
          goto LABEL_49;
        v40 = *(a1 + 184);
        v41 = *(a1 + 192);
      }
    }
  }
  v45 = GUIContainer::getMovieClip(a1);
  MovieClipByName = MovieClip::getMovieClipByName(v45, v86);
LABEL_49:
  v46 = MovieClipByName;
  String = StringTable::getString("TID_RANKED2_COIN_FLIP_TITLE");
  MovieClip::setText(v46, "TID_RANKED2_COIN_FLIP_TITLE", String);
  String::~String(v86);
  String::String(v85, "team_red_names");
  v48 = *(a1 + 184);
  v49 = *(a1 + 192);
  if ( v49 != v48 )
  {
    v50 = 0;
    v51 = *v48;
    if ( *v48 )
      goto LABEL_53;
    while ( ++v50 < (v49 - v48) )
    {
      v51 = v48[v50];
      if ( v51 )
      {
LABEL_53:
        v52 = MovieClip::getMovieClipByName(v51, v85);
        if ( v52 )
          goto LABEL_56;
        v48 = *(a1 + 184);
        v49 = *(a1 + 192);
      }
    }
  }
  v53 = GUIContainer::getMovieClip(a1);
  v52 = MovieClip::getMovieClipByName(v53, v85);
LABEL_56:
  v54 = v52;
  v55 = StringTable::getString("TID_ENEMY_TEAM");
  MovieClip::setText(v54, "TID_ENEMY_TEAM", v55);
  String::~String(v85);
  String::String(v84, "team_blue_names");
  v56 = *(a1 + 184);
  v57 = *(a1 + 192);
  if ( v57 != v56 )
  {
    v58 = 0;
    v59 = *v56;
    if ( *v56 )
      goto LABEL_60;
    while ( ++v58 < (v57 - v56) )
    {
      v59 = v56[v58];
      if ( v59 )
      {
LABEL_60:
        v60 = MovieClip::getMovieClipByName(v59, v84);
        if ( v60 )
          goto LABEL_63;
        v56 = *(a1 + 184);
        v57 = *(a1 + 192);
      }
    }
  }
  v61 = GUIContainer::getMovieClip(a1);
  v60 = MovieClip::getMovieClipByName(v61, v84);
LABEL_63:
  v62 = v60;
  v63 = StringTable::getString("TID_OWN_TEAM");
  MovieClip::setText(v62, "TID_OWN_TEAM", v63);
  String::~String(v84);
  String::String(v83, "red_team_banner");
  v64 = *(a1 + 184);
  v65 = *(a1 + 192);
  if ( v65 != v64 )
  {
    v66 = 0;
    v67 = *v64;
    if ( *v64 )
      goto LABEL_67;
    while ( ++v66 < (v65 - v64) )
    {
      v67 = v64[v66];
      if ( v67 )
      {
LABEL_67:
        v68 = MovieClip::getMovieClipByName(v67, v83);
        if ( v68 )
          goto LABEL_70;
        v64 = *(a1 + 184);
        v65 = *(a1 + 192);
      }
    }
  }
  v69 = GUIContainer::getMovieClip(a1);
  v68 = MovieClip::getMovieClipByName(v69, v83);
LABEL_70:
  v70 = v68;
  v71 = StringTable::getString("TID_RANKED2_CON_FLIP_RED");
  MovieClip::setText(v70, "TID_RANKED2_CON_FLIP_RED", v71);
  String::~String(v83);
  String::String(v82, "blue_team_banner");
  v72 = *(a1 + 184);
  v73 = *(a1 + 192);
  if ( v73 != v72 )
  {
    v74 = 0;
    v75 = *v72;
    if ( *v72 )
      goto LABEL_74;
    while ( ++v74 < (v73 - v72) )
    {
      v75 = v72[v74];
      if ( v75 )
      {
LABEL_74:
        v76 = MovieClip::getMovieClipByName(v75, v82);
        if ( v76 )
          goto LABEL_77;
        v72 = *(a1 + 184);
        v73 = *(a1 + 192);
      }
    }
  }
  v77 = GUIContainer::getMovieClip(a1);
  v76 = MovieClip::getMovieClipByName(v77, v82);
LABEL_77:
  v78 = v76;
  v79 = StringTable::getString("TID_RANKED2_CON_FLIP_BLUE");
  MovieClip::setText(v78, "TID_RANKED2_CON_FLIP_BLUE", v79);
  String::~String(v82);
  *(a1 + 240) = MovieClip::getFrameIndex(*(*(a1 + 184) + 8LL), "coin_anim_starts");
  v80 = GUIContainer::getMovieClip(a1);
  MovieClipHelper::autoAdjustChildTexts(v80, 1, 0, 1);
  v81 = ___Znwm(0x20u);
  MovieClipSoundPlayer::MovieClipSoundPlayer(v81, *(*(a1 + 184) + 8LL));
  *(a1 + 232) = v81;
  RankedCoinFlipOverlay::setInfo(a1, a2);
}
// 6BAA04: variable 'v9' is possibly undefined
// 6BAA18: variable 'v10' is possibly undefined
// 6BAA58: variable 'v13' is possibly undefined
// 6BAA6C: variable 'v14' is possibly undefined
// 6BAA9C: variable 'v16' is possibly undefined
// 6BAAB0: variable 'v17' is possibly undefined
// 6BAAE0: variable 'v19' is possibly undefined
// 6BAAF4: variable 'v20' is possibly undefined
// 6BAB24: variable 'v22' is possibly undefined
// 6BAB38: variable 'v23' is possibly undefined
// 6BAB68: variable 'v25' is possibly undefined
// 6BAB7C: variable 'v26' is possibly undefined
// 6BABAC: variable 'v28' is possibly undefined
// 6BABC0: variable 'v29' is possibly undefined
// 6BABF0: variable 'v31' is possibly undefined
// 6BAC04: variable 'v32' is possibly undefined
// 6BAC34: variable 'v34' is possibly undefined
// 6BAC48: variable 'v35' is possibly undefined
// 6BAC78: variable 'v37' is possibly undefined
// 6BAC8C: variable 'v38' is possibly undefined
// D29798: using guessed type void (__fastcall *off_D29798[2])(RankedCoinFlipOverlay *__hidden this);
// D29920: using guessed type __int64 (__fastcall *off_D29920)(GUIContainer *__hidden this);

//----- (000000000087B70C) ----------------------------------------------------
void __fastcall RankedCoinFlipOverlay::update(__int64 a1, float a2)
{
  float v2; // s2
  float v4; // s0
  __int64 v5; // x20
  int TotalFrames; // w0
  int v7; // w21
  _QWORD *v8; // x8
  __int64 v9; // x9
  __int64 v10; // x9
  __int64 v11; // x9
  __int64 v12; // x9
  __int64 v13; // x9
  __int64 v14; // x9
  __int64 v15; // x9
  __int64 v16; // x9
  __int64 v17; // x8
  __int64 v18; // x20
  int v19; // w0

  v2 = *(a1 + 252);
  v4 = *(a1 + 248) + a2;
  *(a1 + 248) = v4;
  if ( v4 <= v2 )
  {
    if ( *(a1 + 244) )
      goto LABEL_4;
    v8 = *(a1 + 184);
    if ( *v8 )
    {
      if ( *(*v8 + 69LL) < 2u )
        goto LABEL_25;
    }
    v9 = v8[1];
    if ( v9 )
    {
      if ( *(v9 + 69) < 2u )
        goto LABEL_25;
    }
    v10 = v8[2];
    if ( v10 )
    {
      if ( *(v10 + 69) < 2u )
        goto LABEL_25;
    }
    if ( (v11 = v8[3]) != 0 && *(v11 + 69) < 2u
      || (v12 = v8[4]) != 0 && *(v12 + 69) < 2u
      || (v13 = v8[5]) != 0 && *(v13 + 69) < 2u
      || (v14 = v8[6]) != 0 && *(v14 + 69) < 2u
      || (v15 = v8[7]) != 0 && *(v15 + 69) < 2u
      || (v16 = v8[8]) != 0 && *(v16 + 69) < 2u
      || (v17 = v8[9]) != 0 && *(v17 + 69) < 2u )
    {
LABEL_25:
      v7 = 0;
    }
    else
    {
LABEL_4:
      v7 = 1;
    }
  }
  else
  {
    v5 = *(*(a1 + 184) + 8LL);
    TotalFrames = MovieClip::getTotalFrames(v5);
    MovieClip::gotoAndStopFrameIndex(v5, TotalFrames - 1);
    v7 = 1;
  }
  if ( *(a1 + 240) != -1 && MovieClip::getCurrentFrame(*(*(a1 + 184) + 8LL)) >= *(a1 + 240) )
  {
    v18 = *(a1 + 216);
    *(a1 + 240) = -1;
    v19 = Sprite3D::getTotalFrames(v18);
    Sprite3D::setFrameRange(v18, 0.0, v19);
  }
  if ( v7 )
  {
    if ( !*(a1 + 244) )
      *(a1 + 244) = 1;
    goto LABEL_33;
  }
  if ( *(a1 + 244) )
LABEL_33:
    DisplayObject::removeFromParent(a1);
  MovieClipSoundPlayer::update(*(a1 + 232));
}

//----- (0000000000895E34) ----------------------------------------------------
// Alternative name is '_ZN21RankedCoinFlipOverlayD1Ev'
double __fastcall RankedCoinFlipOverlay::~RankedCoinFlipOverlay(__int64 a1)
{
  __int64 v2; // x0
  _QWORD *v3; // x0
  __int64 v4; // x8
  __int64 v5; // x9
  unsigned __int64 v6; // x10
  unsigned __int64 v7; // x21
  void *v8; // x20
  void *v9; // x20

  v2 = *(a1 + 216);
  *a1 = off_D29798;
  *(a1 + 96) = &off_D29920;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = *(a1 + 184);
  v4 = *(a1 + 192);
  *(a1 + 216) = 0;
  v5 = v4 - v3;
  v6 = (v4 - v3) >> 3;
  if ( v6 >= 1 )
  {
    v7 = 0;
    do
    {
      if ( v6 <= v7 )
        goto LABEL_17;
      v8 = v3[v7];
      if ( v8 )
      {
        MovieClip::~MovieClip(v3[v7]);
        ___ZdlPv(v8);
        v3 = *(a1 + 184);
        v4 = *(a1 + 192);
      }
      if ( v7 >= (v4 - v3) >> 3 )
LABEL_17:
        __abort();
      v3[v7] = 0;
      v3 = *(a1 + 184);
      v4 = *(a1 + 192);
      ++v7;
      v5 = v4 - v3;
      v6 = (v4 - v3) >> 3;
    }
    while ( v7 < ((v4 - v3) >> 3) );
  }
  if ( v5 )
    *(a1 + 192) = v3;
  v9 = *(a1 + 232);
  if ( v9 )
  {
    MovieClipSoundPlayer::~MovieClipSoundPlayer(*(a1 + 232));
    ___ZdlPv(v9);
    v3 = *(a1 + 184);
  }
  *(a1 + 244) = 0;
  *(a1 + 208) = 0;
  *(a1 + 216) = 0;
  *(a1 + 224) = 0;
  *(a1 + 232) = 0;
  *(a1 + 240) = -1;
  *(a1 + 248) = 0;
  if ( v3 )
  {
    *(a1 + 192) = v3;
    ___ZdlPv(v3);
  }
  return DropGUIContainer::~DropGUIContainer(a1);
}
// D29798: using guessed type void (__fastcall *off_D29798[2])(RankedCoinFlipOverlay *__hidden this);
// D29920: using guessed type __int64 (__fastcall *off_D29920)(GUIContainer *__hidden this);

//----- (0000000000945AD8) ----------------------------------------------------
__int64 __fastcall RankedCoinFlipOverlay::getChildClip(__int64 a1, __int64 a2)
{
  __int64 *v2; // x8
  __int64 *v3; // x9
  __int64 v6; // x21
  __int64 v7; // x0
  __int64 result; // x0
  __int64 MovieClip; // x0

  v2 = *(a1 + 184);
  v3 = *(a1 + 192);
  if ( v3 != v2 )
  {
    v6 = 0;
    v7 = *v2;
    if ( *v2 )
      goto LABEL_5;
    while ( ++v6 < (v3 - v2) )
    {
      v7 = v2[v6];
      if ( v7 )
      {
LABEL_5:
        result = MovieClip::getMovieClipByName(v7, a2);
        if ( result )
          return result;
        v2 = *(a1 + 184);
        v3 = *(a1 + 192);
      }
    }
  }
  MovieClip = GUIContainer::getMovieClip(a1);
  return MovieClip::getMovieClipByName(MovieClip, a2);
}
