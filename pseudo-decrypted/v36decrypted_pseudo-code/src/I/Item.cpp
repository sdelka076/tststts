//
// Group: Item
// Total functions: 7
//

//----- (00000000002253F0) ----------------------------------------------------
// Alternative name is '_ZN4ItemC1EPK15LogicItemClientP12RenderSystem'
void __fastcall Item::Item(__int64 a1, __int64 a2, __int64 a3)
{
  __int128 v5; // q0
  __int64 v6; // x23
  __int64 v7; // x22
  __int64 ItemData; // x20
  _DWORD *FileName; // x25
  _DWORD *ExportName; // x26
  _DWORD *SCW; // x28
  _DWORD *ShadowExportName; // x0
  __int64 v13; // x27
  _DWORD *v14; // x22
  __int64 v15; // x28
  __int64 MovieClipFromPool; // x1
  __int64 v17; // x0
  __int64 v18; // x24
  int v19; // w25
  int TotalFrames; // w0
  int v21; // w8
  _DWORD *GroundGlowExportName; // x0
  __int64 v23; // x0
  int v24; // w25
  int v25; // w0
  __int64 Instance; // x0
  __int64 v27; // x25
  int OwnPlayerIndex; // w0
  __int64 RenderSystem; // x0
  __int64 EnvironmentRenderer; // x24
  __int64 GameObjectSprite; // x0
  float TileX; // s8
  __int64 v33; // x0
  char *v34; // x1
  __int64 v35; // x0
  float v36; // s8
  __int64 v37; // x0
  _BYTE *v38; // x23
  char *v39; // x1
  _BYTE *v40; // x0
  __int64 v41; // x0
  void *Name; // x0
  char *v43; // x1
  _QWORD *EffectByName; // x0
  __int64 v45; // x0
  __int64 v46; // x0
  __int64 v47; // x8
  __int64 v48; // x8
  __int64 v49; // x0
  void *MineGemSpawnSCWOverride; // x0
  _DWORD *v51; // x0
  __int64 v52; // x22
  int v53; // w8
  int v54; // w24
  int v55; // w25
  __int64 MeshMaterial; // x26
  _QWORD *v57; // x27
  long double v58; // q0
  int v59; // w27
  int v60; // w28
  int v61; // w24
  void *MeshId; // x26
  int v63; // w24
  void *v64; // x26
  int v65; // w27
  int v66; // w28
  int v67; // w24
  void *v68; // x26
  int v69; // w24
  void *v70; // x26
  int v71; // w27
  int v72; // w28
  int v73; // w24
  void *v74; // x26
  int v75; // w24
  void *v76; // x26
  int v77; // w26
  int v78; // w27
  int v79; // w21
  void *v80; // x25
  int v81; // w21
  void *v82; // x25
  unsigned int Layer; // w0
  int v84; // w23
  __int64 v85; // x0
  __int64 v86; // x21
  __int64 v87; // x0
  float v88; // s8
  __int64 v89; // x0
  float TileY; // s9
  float v91; // s10
  bool shouldUseGeneratedShadow; // w0
  float32x4_t *v93; // x0
  unsigned int v94; // w8
  float v95; // s0
  _QWORD *v96; // x22
  int v97; // w23
  int v98; // w24
  int v99; // w27
  __int64 v100; // x24
  __int64 v101; // x25
  unsigned int v102; // w28
  int MapPreviewBGColorGreen; // w26
  __int64 v104; // x0
  void *ShowdownBoostSCWOverride; // x0
  __int64 **MovieClipTextures; // x0
  __int64 **v107; // x22
  __int64 v108; // x23
  int v109; // w23
  int Team; // w0
  float v111; // s1
  float v112; // s0
  __int64 v113; // x0
  _QWORD *v114; // x22
  int v115; // w23
  int v116; // w24
  __int64 v117; // x25
  __int64 v118; // x26
  long double v119; // q0
  _DWORD *SCWTopLayer; // x0
  __int64 v121; // x20
  __int64 v122; // x22
  __int64 v123; // x0
  float v124; // s8
  __int64 v125; // x0
  float v126; // s1
  float v127; // s2
  __int64 v128; // [xsp+0h] [xbp-180h]
  int v129; // [xsp+0h] [xbp-180h]
  int v130; // [xsp+0h] [xbp-180h]
  int v131; // [xsp+0h] [xbp-180h]
  int v132; // [xsp+0h] [xbp-180h]
  int v133; // [xsp+0h] [xbp-180h]
  int v134; // [xsp+0h] [xbp-180h]
  int v135; // [xsp+0h] [xbp-180h]
  int v136[4]; // [xsp+10h] [xbp-170h] BYREF
  _BYTE v137[16]; // [xsp+20h] [xbp-160h] BYREF
  _BYTE v138[16]; // [xsp+30h] [xbp-150h] BYREF
  _QWORD v139[2]; // [xsp+40h] [xbp-140h] BYREF
  _QWORD v140[2]; // [xsp+50h] [xbp-130h] BYREF
  _QWORD v141[2]; // [xsp+60h] [xbp-120h] BYREF
  _DWORD v142[4]; // [xsp+70h] [xbp-110h] BYREF
  _DWORD v143[4]; // [xsp+80h] [xbp-100h] BYREF
  _BYTE v144[16]; // [xsp+90h] [xbp-F0h] BYREF
  _BYTE v145[16]; // [xsp+A0h] [xbp-E0h] BYREF
  _BYTE v146[16]; // [xsp+B0h] [xbp-D0h] BYREF
  _BYTE v147[16]; // [xsp+C0h] [xbp-C0h] BYREF
  _BYTE v148[16]; // [xsp+D0h] [xbp-B0h] BYREF
  _BYTE v149[16]; // [xsp+E0h] [xbp-A0h] BYREF
  _BYTE v150[16]; // [xsp+F0h] [xbp-90h] BYREF
  __int64 v151; // [xsp+100h] [xbp-80h]

  v151 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v128 = a3;
  GameObject::GameObject(a1, a2, a3);
  *&v5 = off_D6E740;
  v6 = a1 + 384;
  *(&v5 + 1) = off_D6E7C0;
  *a1 = v5;
  String::String((a1 + 384));
  *(a1 + 304) = 0;
  *(a1 + 312) = -1;
  *(a1 + 320) = -1;
  v7 = a1 + 400;
  *(a1 + 352) = 0xFFFFFFFF00000000LL;
  *(a1 + 328) = 0;
  *(a1 + 336) = 0;
  *(a1 + 348) = 0;
  *(a1 + 360) = 0;
  *(a1 + 368) = 0;
  *(a1 + 376) = 0;
  *(a1 + 408) = 0;
  *(a1 + 416) = 0;
  *(a1 + 400) = 0;
  *(a1 + 332) = -1;
  *(a1 + 344) = -1082130432;
  *(a1 + 421) = 0;
  *(a1 + 432) = -1082130432;
  *(a1 + 436) = -1;
  *(a1 + 444) = 0xFFFFFFFF00010000LL;
  *(a1 + 452) = 0;
  ItemData = LogicItemClient::getItemData(a2);
  FileName = LogicItemData::getFileName(ItemData);
  ExportName = LogicItemData::getExportName(ItemData);
  SCW = LogicItemData::getSCW(ItemData);
  if ( !GameObject::isOwnedByOwnTeam(a1) )
  {
    ExportName = LogicItemData::getExportNameEnemy(ItemData);
    SCW = LogicItemData::getSCWEnemy(ItemData);
  }
  ShadowExportName = LogicItemData::getShadowExportName(ItemData);
  if ( *ShadowExportName )
  {
    v13 = ShadowExportName;
    v14 = SCW;
    v15 = ___Znwm(0x88u);
    GameObjectSprite::GameObjectSprite(v15, v128);
    *(a1 + 304) = v15;
    MovieClipFromPool = ResourceManager::getMovieClipFromPool(FileName, v13);
    v17 = v15;
    SCW = v14;
    v7 = a1 + 400;
    v6 = a1 + 384;
    GameObjectSprite::setMovieClip(v17, MovieClipFromPool);
    if ( !*FileName )
      goto LABEL_12;
  }
  else
  {
    GroundGlowExportName = LogicItemData::getGroundGlowExportName(ItemData);
    if ( *GroundGlowExportName )
    {
      v23 = ResourceManager::getMovieClipFromPool(FileName, GroundGlowExportName);
      GameObjectSprite::setMovieClip(a1 + 160, v23);
      RenderSystem::addGameObjectSprite(v128, a1 + 160, 1u, 1);
    }
    if ( !*FileName )
      goto LABEL_12;
  }
  if ( *ExportName )
  {
    v18 = ResourceManager::getMovieClipFromPool(FileName, ExportName);
    GameObjectSprite::setMovieClip(a1 + 24, v18);
    if ( LogicItemData::getRandomStartFrame(ItemData) == 1 )
    {
      v19 = __rand();
      TotalFrames = MovieClip::getTotalFrames(v18);
      MovieClip::gotoAndPlayFrameIndex(v18, v19 % TotalFrames, -1);
      v21 = *(ItemData + 84);
      if ( !v21 )
        goto LABEL_13;
    }
    else
    {
      if ( LogicItemData::getRandomStartFrame(ItemData) == 2 )
      {
        v24 = __rand();
        v25 = MovieClip::getTotalFrames(v18);
        MovieClip::gotoAndStopFrameIndex(v18, v24 % v25);
      }
      v21 = *(ItemData + 84);
      if ( !v21 )
        goto LABEL_13;
    }
    goto LABEL_17;
  }
LABEL_12:
  v18 = 0;
  v21 = *(ItemData + 84);
  if ( !v21 )
  {
LABEL_13:
    *(v18 + 13) = -16;
    *(v18 + 10) = 25700;
    *(GameObjectSprite::getMovieClip(a1 + 160) + 13) = -16;
    *(GameObjectSprite::getMovieClip(a1 + 160) + 10) = 100;
    *(GameObjectSprite::getMovieClip(a1 + 160) + 11) = 100;
LABEL_19:
    v21 = *(ItemData + 84);
    goto LABEL_20;
  }
LABEL_17:
  if ( v21 == 1 )
  {
    *(v18 + 15) = -1;
    *(v18 + 9) = 25700;
    *(GameObjectSprite::getMovieClip(a1 + 160) + 15) = -1;
    *(GameObjectSprite::getMovieClip(a1 + 160) + 10) = 70;
    *(GameObjectSprite::getMovieClip(a1 + 160) + 9) = 70;
    goto LABEL_19;
  }
LABEL_20:
  if ( v21 == 4 )
  {
    if ( BattleMode::getInstance() )
    {
      Instance = BattleMode::getInstance();
      v27 = *(Instance + 48);
      if ( (*(v27 + 328) - 1) >= 2 )
      {
        OwnPlayerIndex = LogicBattleModeClient::getOwnPlayerIndex(*(Instance + 48));
        if ( (LogicPlayer::getCardValueForPassive(*(*v27 + 8LL * OwnPlayerIndex), 25, 1) & 0x80000000) == 0 )
        {
          *(v18 + 13) = -106;
          *(v18 + 15) = -106;
          *(v18 + 10) = -126;
          *(GameObjectSprite::getMovieClip(a1 + 160) + 13) = -106;
          *(GameObjectSprite::getMovieClip(a1 + 160) + 15) = -106;
          *(GameObjectSprite::getMovieClip(a1 + 160) + 10) = -126;
        }
      }
    }
  }
  if ( *(LogicItemClient::getItemData(a2) + 84) == 24 )
  {
    RenderSystem = GameObject::getRenderSystem(a1);
    EnvironmentRenderer = RenderSystem::getEnvironmentRenderer(RenderSystem);
    String::String(v150, "sc3d/bgr_mine_tracks_1_lights.scw");
    *(a1 + 376) = EnvironmentRenderer::findObjectByFilename(EnvironmentRenderer, v150);
    String::~String(v150);
    if ( *(a1 + 376) )
    {
      GameObjectSprite = GameObject::getGameObjectSprite(a1);
      TileX = GameObjectSprite::getTileX(GameObjectSprite);
      v33 = GameObject::getRenderSystem(a1);
      if ( TileX < (RenderSystem::getTilemapWidth(v33) * 0.5) == CombatHUD::s_mirrorPlayfield )
        v34 = "train_lamp_glow_right";
      else
        v34 = "train_lamp_glow_left";
      String::operator=(v6, v34);
      Scene::setMeshVisibility(*(*(a1 + 376) + 152LL) + 104LL, v6, 0, 0);
    }
    v35 = GameObject::getGameObjectSprite(a1);
    v36 = GameObjectSprite::getTileX(v35);
    v37 = GameObject::getRenderSystem(a1);
    if ( v36 < (RenderSystem::getTilemapWidth(v37) * 0.5) == CombatHUD::s_mirrorPlayfield )
    {
      String::String(v147, "sc3d/bgr_mine_tracks_1_boom_r_bot.scw");
      *v7 = EnvironmentRenderer::findObjectByFilename(EnvironmentRenderer, v147);
      String::~String(v147);
      v38 = v146;
      v39 = "sc3d/bgr_mine_tracks_1_boom_l_bot.scw";
      v40 = v146;
    }
    else
    {
      String::String(v149, "sc3d/bgr_mine_tracks_1_boom_l_top.scw");
      *v7 = EnvironmentRenderer::findObjectByFilename(EnvironmentRenderer, v149);
      String::~String(v149);
      v38 = v148;
      v39 = "sc3d/bgr_mine_tracks_1_boom_r_top.scw";
      v40 = v148;
    }
    String::String(v40, v39);
    *(a1 + 408) = EnvironmentRenderer::findObjectByFilename(EnvironmentRenderer, v38);
    String::~String(v38);
    v47 = *(a1 + 400);
    if ( v47 )
    {
      Sprite3D::setLooping(*(v47 + 152), 0);
      Sprite3D::setFrameRange(*(*v7 + 152LL), 30.0, 60.0);
      Sprite3D::setFrame(*(*v7 + 152LL), 60.0);
    }
    v48 = *(a1 + 408);
    if ( v48 )
    {
      Sprite3D::setLooping(*(v48 + 152), 0);
      Sprite3D::setFrameRange(*(*(a1 + 400) + 152LL), 30.0, 60.0);
      Sprite3D::setFrame(*(*(a1 + 408) + 152LL), 60.0);
    }
LABEL_48:
    if ( !*SCW )
      return;
LABEL_49:
    String::String(v144, SCW);
    if ( String::equals(v144, "sc3d/mine_gem_spawn.scw") )
    {
      v49 = GameObject::getRenderSystem(a1);
      MineGemSpawnSCWOverride = LogicLocationThemeData::getMineGemSpawnSCWOverride(*(v49 + 144));
      String::String(v143, MineGemSpawnSCWOverride);
      if ( v143[0] )
        String::operator=(v144, v143);
      v51 = v143;
LABEL_53:
      String::~String(v51);
      goto LABEL_57;
    }
    if ( String::equals(v144, "sc3d/item_showdown_boost.scw") )
    {
      if ( BattleMode::sm_chronosBattleThemeModifier != 1 )
      {
        v104 = GameObject::getRenderSystem(a1);
        ShowdownBoostSCWOverride = LogicLocationThemeData::getShowdownBoostSCWOverride(*(v104 + 144));
        String::String(v142, ShowdownBoostSCWOverride);
        if ( v142[0] )
          String::operator=(v144, v142);
        v51 = v142;
        goto LABEL_53;
      }
      String::operator=(v144, "sc3d/item_showdown_boost_moon_festival.scw");
    }
LABEL_57:
    v52 = ___Znwm(0x120u);
    Sprite3D::Sprite3D(v52, v144, 0, 0, 0);
    v53 = *(ItemData + 84);
    if ( v53 == 27 )
    {
      if ( Scene::getMeshCount((v52 + 104)) >= 1 )
      {
        v54 = 0;
        do
        {
          if ( *(Scene::getMesh((v52 + 104), v54) + 552) >= 1 )
          {
            v55 = 0;
            do
            {
              MeshMaterial = Scene::getMeshMaterial((v52 + 104), v54, v55);
              v57 = ___Znwm(0x1D8u);
              v58 = Material::Material(v57);
              (*(*v57 + 16LL))(v57, MeshMaterial, v58);
              (*(*v57 + 344LL))(v57);
              Scene::setMeshMaterial(v52 + 104, v54, v55++, v57);
            }
            while ( v55 < *(Scene::getMesh((v52 + 104), v54) + 552) );
          }
          ++v54;
        }
        while ( v54 < Scene::getMeshCount((v52 + 104)) );
      }
      v53 = *(ItemData + 84);
    }
    if ( v53 == 29 )
    {
      v59 = *(a2 + 108);
      v60 = *(a2 + 104);
      String::format(v141, "car_%d", v128);
      if ( Scene::getMeshCount((v52 + 104)) >= 1 )
      {
        v61 = 0;
        do
        {
          MeshId = Scene::getMeshId((v52 + 104), v61);
          if ( String::equals(MeshId, v141) )
            Scene::setMeshVisibility(v52 + 104, MeshId, v59 == 0 && v60 != 0, 0);
          ++v61;
        }
        while ( v61 < Scene::getMeshCount((v52 + 104)) );
      }
      String::format(v140, "car_%d_destroyed", v129);
      if ( Scene::getMeshCount((v52 + 104)) >= 1 )
      {
        v63 = 0;
        do
        {
          v64 = Scene::getMeshId((v52 + 104), v63);
          if ( String::equals(v64, v140) )
            Scene::setMeshVisibility(v52 + 104, v64, (v59 | v60) == 0, 0);
          ++v63;
        }
        while ( v63 < Scene::getMeshCount((v52 + 104)) );
      }
      String::~String(v140);
      String::~String(v141);
      v65 = *(a2 + 108);
      v66 = *(a2 + 104);
      String::format(v141, "car_%d", v130);
      if ( Scene::getMeshCount((v52 + 104)) > 0 )
      {
        v67 = 0;
        do
        {
          v68 = Scene::getMeshId((v52 + 104), v67);
          if ( String::equals(v68, v141) )
            Scene::setMeshVisibility(v52 + 104, v68, v65 == 1 && v66 != 0, 0);
          ++v67;
        }
        while ( v67 < Scene::getMeshCount((v52 + 104)) );
      }
      String::format(v140, "car_%d_destroyed", v131);
      if ( Scene::getMeshCount((v52 + 104)) >= 1 )
      {
        v69 = 0;
        do
        {
          v70 = Scene::getMeshId((v52 + 104), v69);
          if ( String::equals(v70, v140) )
            Scene::setMeshVisibility(v52 + 104, v70, v65 == 1 && v66 == 0, 0);
          ++v69;
        }
        while ( v69 < Scene::getMeshCount((v52 + 104)) );
      }
      String::~String(v140);
      String::~String(v141);
      v71 = *(a2 + 108);
      v72 = *(a2 + 104);
      String::format(v141, "car_%d", v132);
      if ( Scene::getMeshCount((v52 + 104)) >= 1 )
      {
        v73 = 0;
        do
        {
          v74 = Scene::getMeshId((v52 + 104), v73);
          if ( String::equals(v74, v141) )
            Scene::setMeshVisibility(v52 + 104, v74, v71 == 2 && v72 != 0, 0);
          ++v73;
        }
        while ( v73 < Scene::getMeshCount((v52 + 104)) );
      }
      String::format(v140, "car_%d_destroyed", v133);
      if ( Scene::getMeshCount((v52 + 104)) >= 1 )
      {
        v75 = 0;
        do
        {
          v76 = Scene::getMeshId((v52 + 104), v75);
          if ( String::equals(v76, v140) )
            Scene::setMeshVisibility(v52 + 104, v76, v71 == 2 && v72 == 0, 0);
          ++v75;
        }
        while ( v75 < Scene::getMeshCount((v52 + 104)) );
      }
      String::~String(v140);
      String::~String(v141);
      v77 = *(a2 + 108);
      v78 = *(a2 + 104);
      String::format(v141, "car_%d", v134);
      if ( Scene::getMeshCount((v52 + 104)) >= 1 )
      {
        v79 = 0;
        do
        {
          v80 = Scene::getMeshId((v52 + 104), v79);
          if ( String::equals(v80, v141) )
            Scene::setMeshVisibility(v52 + 104, v80, v77 == 3 && v78 != 0, 0);
          ++v79;
        }
        while ( v79 < Scene::getMeshCount((v52 + 104)) );
      }
      String::format(v140, "car_%d_destroyed", v135);
      if ( Scene::getMeshCount((v52 + 104)) >= 1 )
      {
        v81 = 0;
        do
        {
          v82 = Scene::getMeshId((v52 + 104), v81);
          if ( String::equals(v82, v140) )
            Scene::setMeshVisibility(v52 + 104, v82, v77 == 3 && v78 == 0, 0);
          ++v81;
        }
        while ( v81 < Scene::getMeshCount((v52 + 104)) );
      }
      String::~String(v140);
      String::~String(v141);
    }
    Layer = LogicItemData::getLayer(ItemData);
    if ( Layer >= 7 )
    {
      LogicItemData::getLayer(ItemData);
      String::format(v139, "Unknown effect layer: %d", v128);
      Debugger::error(v139);
      String::~String(v139);
      v84 = 0;
    }
    else
    {
      v84 = switch_table__ZN4ItemC2EPK15LogicItemClientP12RenderSystem_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1230[Layer];
    }
    v85 = GameObject::getRenderSystem(a1);
    v86 = RenderSystem::getEnvironmentRenderer(v85);
    v87 = GameObject::getGameObjectSprite(a1);
    v88 = GameObjectSprite::getTileX(v87);
    v89 = GameObject::getGameObjectSprite(a1);
    TileY = GameObjectSprite::getTileY(v89);
    if ( CombatHUD::s_mirrorPlayfield )
      v91 = 180.0;
    else
      v91 = 0.0;
    shouldUseGeneratedShadow = LogicItemData::shouldUseGeneratedShadow(ItemData);
    v93 = EnvironmentRenderer::addSprite3D(v86, v52, v84, shouldUseGeneratedShadow, 1, v88, TileY, v91);
    *(a1 + 360) = v93;
    v94 = *(ItemData + 84);
    if ( (v94 & 0xFFFFFFF8) != 0x10 )
    {
      switch ( v94 )
      {
        case 0x1Bu:
          Sprite3D::pause(v93[9].n128_i64[1]);
          MovieClipTextures = Sprite3D::getMovieClipTextures(*(*(a1 + 360) + 152LL));
          if ( *(MovieClipTextures + 3) >= 1 )
          {
            v107 = MovieClipTextures;
            v108 = 0;
            do
              MovieClipTexture::pause((*v107)[v108++]);
            while ( v108 < *(v107 + 3) );
          }
          break;
        case 0x22u:
          v109 = CombatHUD::s_mirrorPlayfield;
          Team = GameObject::getTeam(a1);
          v111 = -90.0;
          if ( Team == v109 )
            v111 = 90.0;
          v112 = *(*(a1 + 360) + 224LL) + v111;
          v113 = *(a1 + 360);
          *(a1 + 452) = v112;
          sc3dWorldObject::setYaw(v113, v112);
          Sprite3D::stop(v52);
          Sprite3D::setLooping(v52, 0);
          if ( GameObject::getTeam(a1) != v109 )
          {
            String::String(v138, "basketball_hoop.pvr");
            String::String(v137, "basketball_hoop_red.pvr");
            v114 = (v52 + 104);
            if ( Scene::getMeshCount(v114) >= 1 )
            {
              v115 = 0;
              do
              {
                if ( *(Scene::getMesh(v114, v115) + 552) >= 1 )
                {
                  v116 = 0;
                  do
                  {
                    v117 = Scene::getMeshMaterial(v114, v115, v116);
                    if ( (String::contains(v117 + 72, v138) & 1) != 0 )
                    {
                      v118 = ___Znwm(0x1D8u);
                      v119 = Material::Material(v118);
                      (*(*v118 + 16LL))(v118, v117, v119);
                      String::replace(v118 + 72, v138, v137, v136);
                      String::operator=((v118 + 72), v136);
                      String::~String(v136);
                      (*(*v118 + 344LL))(v118);
                      Scene::setMeshMaterial(v114, v115, v116, v118);
                    }
                    ++v116;
                  }
                  while ( v116 < *(Scene::getMesh(v114, v115) + 552) );
                }
                ++v115;
              }
              while ( v115 < Scene::getMeshCount(v114) );
            }
            String::~String(v137);
            String::~String(v138);
          }
          break;
        case 0x24u:
          v96 = (v52 + 104);
          if ( Scene::getMeshCount(v96) >= 1 )
          {
            v97 = 0;
            do
            {
              if ( *(Scene::getMesh(v96, v97) + 552) >= 1 )
              {
                if ( v97 )
                {
                  v98 = 0;
                  do
                    ++v98;
                  while ( v98 < *(Scene::getMesh(v96, v97) + 552) );
                }
                else
                {
                  v99 = 0;
                  while ( ++v99 < *(Scene::getMesh(v96, 0) + 552) )
                  {
                    if ( v99 == 1 )
                    {
                      v100 = *(GameObject::getRenderSystem(a1) + 144);
                      v101 = Scene::getMeshMaterial(v96, 0, 1);
                      v102 = LogicLocationThemeData::getMapPreviewBGColorRed(v100) << 16;
                      MapPreviewBGColorGreen = LogicLocationThemeData::getMapPreviewBGColorGreen(v100);
                      *(v101 + 68) = v102
                                   | (MapPreviewBGColorGreen << 8)
                                   | LogicLocationThemeData::getMapPreviewBGColorBlue(v100)
                                   | 0xFF000000;
                    }
                  }
                }
              }
              ++v97;
            }
            while ( v97 < Scene::getMeshCount(v96) );
          }
          break;
      }
      goto LABEL_157;
    }
    if ( v94 <= 0x17 )
    {
      if ( ((1 << v94) & 0x110000) != 0 )
      {
        v95 = 90.0;
        goto LABEL_156;
      }
      if ( ((1 << v94) & 0x480000) != 0 )
      {
        v95 = 180.0;
        goto LABEL_156;
      }
      if ( ((1 << v94) & 0x820000) != 0 )
      {
        v95 = 270.0;
LABEL_156:
        sc3dWorldObject::setYaw(v93, v95);
LABEL_157:
        if ( (*(ItemData + 84) - 27) <= 1 )
          EnvironmentRenderer::addImpostor(v86, *(a1 + 360), 1.6);
        SCWTopLayer = LogicItemData::getSCWTopLayer(ItemData);
        if ( *SCWTopLayer )
        {
          v121 = SCWTopLayer;
          v122 = ___Znwm(0x120u);
          Sprite3D::Sprite3D(v122, v121, 0, 0, 0);
          v123 = GameObject::getGameObjectSprite(a1);
          v124 = GameObjectSprite::getTileX(v123);
          v125 = GameObject::getGameObjectSprite(a1);
          v126 = GameObjectSprite::getTileY(v125);
          v127 = 0.0;
          if ( CombatHUD::s_mirrorPlayfield )
            v127 = 180.0;
          *(a1 + 368) = EnvironmentRenderer::addSprite3D(v86, v122, 3, 1, 1, v124, v126, v127);
        }
        String::~String(v144);
        return;
      }
    }
    v95 = 0.0;
    goto LABEL_156;
  }
  if ( *(LogicItemClient::getItemData(a2) + 84) != 32 )
    goto LABEL_48;
  v41 = LogicItemClient::getItemData(a2);
  Name = LogicData::getName(v41);
  if ( String::equals(Name, "StickyBomb") )
    v43 = "StickyBombActive";
  else
    v43 = "StickyBombSmallActive";
  String::String(v145, v43);
  EffectByName = LogicDataTables::getEffectByName(v145, 0);
  v45 = GameObject::playEffectNoLoop(a1, EffectByName, 0);
  if ( v45 )
    *(a1 + 332) = Effect::getEffectId(v45);
  if ( *(a2 + 112) )
  {
    v46 = LogicItemClient::getItemData(a2);
    GameObject::playEffectNoLoopDontMirror(a1, *(v46 + 112), 0);
  }
  String::~String(v145);
  if ( *SCW )
    goto LABEL_49;
}
// 225C7C: variable 'v129' is possibly undefined
// 225D14: variable 'v130' is possibly undefined
// 225D9C: variable 'v131' is possibly undefined
// 225E3C: variable 'v132' is possibly undefined
// 225EC4: variable 'v133' is possibly undefined
// 225F64: variable 'v134' is possibly undefined
// 225FEC: variable 'v135' is possibly undefined
// 2260AC: variable 'v128' is possibly undefined
// D6E740: using guessed type void (__fastcall *off_D6E740[2])(Item *__hidden this);
// D6E7C0: using guessed type void (__fastcall *off_D6E7C0[2])(Item *__hidden this);
// DA9BEC: using guessed type _DWORD switch_table__ZN4ItemC2EPK15LogicItemClientP12RenderSystem_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1230[7];
// 11F2E98: using guessed type char CombatHUD::s_mirrorPlayfield;
// 11F7C50: using guessed type int BattleMode::sm_chronosBattleThemeModifier;

//----- (0000000000609BB4) ----------------------------------------------------
void __fastcall Item::update(__int64 a1, long double a2)
{
  long double v2; // q8
  __int64 Logic; // x20
  int FadeCounterClient; // w0
  float v7; // s10
  int v8; // w21
  float v9; // s8
  _BOOL4 v10; // w22
  _BOOL4 isOwnedByOwnTeam; // w0
  unsigned int v12; // w8
  __int64 v13; // x22
  __int64 GameObjectSprite; // x0
  long double v15; // q0
  long double v16; // q11
  __int64 v17; // x0
  long double v18; // q0
  _BYTE *v19; // x25
  int v20; // w23
  __int64 MovieClip; // x0
  long double v22; // q1
  float v23; // s0
  float v24; // s11
  float v25; // s12
  __int64 v26; // x0
  __int64 v27; // x0
  int v28; // w22
  long double v29; // q1
  float v30; // s0
  float v31; // s0
  float v32; // s11
  float v33; // s12
  __int64 v34; // x0
  __int64 v35; // x0
  __int64 v36; // x22
  _QWORD *SoundByName; // x0
  float v38; // s0
  float v39; // s0
  __int64 ItemData; // x0
  __int64 v41; // x0
  __int64 v42; // x0
  __int64 LoopingEffect; // x0
  __int64 v44; // x0
  int EffectId; // w0
  __int64 v46; // x0
  _BYTE *v47; // x21
  unsigned int v48; // w8
  _QWORD *v49; // x0
  __int64 v50; // x22
  int v51; // w25
  __int64 v52; // x8
  void *LoopingPetEffect; // x0
  _QWORD *EffectByName; // x0
  __int64 v55; // x0
  int v56; // w25
  __int64 v57; // x0
  int ItemValue2; // w22
  int v59; // w10
  int v60; // w8
  char v61; // w9
  __int64 v62; // x0
  long double v63; // q0
  __int64 v64; // x0
  float TileX; // s10
  __int64 v66; // x0
  float TileY; // s0
  int v68; // w21
  int v69; // w22
  __int64 RenderSystem; // x0
  __int64 EnvironmentRenderer; // x0
  int v72; // w8
  __int64 v73; // x21
  float v74; // s8
  int v75; // w8
  __int64 v76; // x21
  _QWORD *v77; // x0
  int v78; // w8
  __int64 v79; // x0
  int v80; // w25
  __int64 v81; // x21
  __int64 v82; // x22
  _QWORD *v83; // x0
  __int64 v84; // x8
  __int64 Instance; // x0
  int PredictedTick; // w0
  float v87; // s0
  float v88; // s8
  int TotalFrames; // w0
  float v90; // s8
  float v91; // s0
  float *v92; // x0
  float v93; // s0
  _QWORD *v94; // x1
  int v95; // w2
  unsigned int v96; // w8
  _BYTE *v97; // x21
  char *v98; // x1
  _BYTE *v99; // x0
  __int64 v100; // x21
  int TeamObjectiveScore; // w22
  int v102; // w23
  float v103; // s10
  float v104; // s9
  __int64 v105; // x0
  __int64 **MovieClipTextures; // x0
  __int64 **v107; // x22
  __int64 v108; // x23
  int PointInterval; // w22
  int v110; // w0
  float v111; // s4
  float v112; // s10
  __int64 v113; // x8
  float v114; // s0
  __int64 **v115; // x0
  __int64 **v116; // x21
  __int64 v117; // x22
  __int64 v118; // x21
  _QWORD *v119; // x0
  int v120; // w8
  __int64 v121; // x0
  int TeamScore; // w0
  int v123; // w8
  int v124; // w21
  __int64 v125; // x0
  __int64 v126; // x8
  int v127; // w9
  _QWORD *v128; // x22
  char v129; // w21
  _QWORD *v130; // x0
  __int64 v131; // x22
  __int64 v132; // x0
  int v133; // w22
  __int64 v134; // x0
  __int64 v135; // x0
  float v136; // s8
  __int64 v137; // x8
  __int64 v138; // x21
  _QWORD *v139; // x0
  __int64 v140; // x0
  __int64 v141; // x21
  _QWORD *v142; // x21
  int v143; // w22
  void *MeshId; // x23
  int v145; // w22
  void *v146; // x23
  __int64 v147; // x20
  __int64 v148; // x0
  __int64 v149; // x0
  __int64 v150; // x0
  float TileZ; // s0
  float *v152; // x21
  __int64 v153; // x22
  int v154; // w23
  float v155; // s8
  char v156; // w22
  _QWORD *v157; // x21
  float v158; // s1
  int v159; // [xsp+0h] [xbp-120h]
  int v160; // [xsp+0h] [xbp-120h]
  _QWORD v161[2]; // [xsp+18h] [xbp-108h] BYREF
  _QWORD v162[2]; // [xsp+28h] [xbp-F8h] BYREF
  _BYTE v163[16]; // [xsp+38h] [xbp-E8h] BYREF
  _BYTE v164[16]; // [xsp+48h] [xbp-D8h] BYREF
  _BYTE v165[16]; // [xsp+58h] [xbp-C8h] BYREF
  _BYTE v166[16]; // [xsp+68h] [xbp-B8h] BYREF
  _BYTE v167[16]; // [xsp+78h] [xbp-A8h] BYREF
  _BYTE v168[16]; // [xsp+88h] [xbp-98h] BYREF
  _BYTE v169[16]; // [xsp+98h] [xbp-88h] BYREF
  __int64 v170; // [xsp+A8h] [xbp-78h]

  v170 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  GameObject::update(a1);
  Logic = GameObject::getLogic(a1);
  FadeCounterClient = LogicGameObjectClient::getFadeCounterClient(Logic);
  v7 = 1.0;
  v8 = FadeCounterClient;
  if ( (FadeCounterClient / 10) <= 0.999 )
    v9 = FadeCounterClient / 10;
  else
    v9 = 1.0;
  if ( BattleMode::getInstance() )
    v10 = (*(*(BattleMode::getInstance() + 48) + 328LL) - 1) < 2;
  else
    v10 = 0;
  isOwnedByOwnTeam = GameObject::isOwnedByOwnTeam(a1);
  if ( v9 > 0.4 && (v10 || isOwnedByOwnTeam) )
  {
    v12 = *(LogicItemClient::getItemData(Logic) + 84);
    if ( v12 <= 0x21 && ((1LL << v12) & 0x202000040LL) != 0 && *(Logic + 72) <= 0 && *(Logic + 76) < 1 )
      v9 = 0.4;
  }
  v13 = *(a1 + 304);
  if ( v13 )
  {
    GameObjectSprite = GameObject::getGameObjectSprite(a1);
    *&v15 = GameObjectSprite::getTileX(GameObjectSprite);
    v16 = v15;
    v17 = GameObject::getGameObjectSprite(a1);
    *&v18 = GameObjectSprite::getTileY(v17);
    (*(*v13 + 288LL))(v13, v16, v18, 0.0);
  }
  if ( BattleMode::getInstance() )
  {
    v19 = (a1 + 348);
    if ( *(*(BattleMode::getInstance() + 48) + 308LL) == 12 )
    {
      v20 = *(a1 + 348);
      MovieClip = GameObjectSprite::getMovieClip(a1 + 24);
      if ( v20 )
      {
        if ( MovieClip )
          *(GameObjectSprite::getMovieClip(a1 + 24) + 8) = 1;
        if ( GameObjectSprite::getMovieClip(a1 + 160) )
          *(GameObjectSprite::getMovieClip(a1 + 160) + 8) = 1;
        LODWORD(v22) = 0;
        v23 = fminf(*(a1 + 344) + *&a2, 1.0);
        *(a1 + 344) = v23;
        v24 = COERCE_FLOAT(COERCE_UNSIGNED_INT128(tween::Elastic::easeOut(v23, v22, 1.0, 1.0)));
        v25 = ((v24 * 0.3) + 0.7) * v24;
        if ( GameObjectSprite::getMovieClip(a1 + 24) )
        {
          v26 = GameObjectSprite::getMovieClip(a1 + 24);
          DisplayObject::rotate(v26, 0.0, v24, v25);
        }
        if ( GameObjectSprite::getMovieClip(a1 + 160) )
        {
          v27 = GameObjectSprite::getMovieClip(a1 + 160);
          DisplayObject::rotate(v27, 0.0, v24, v25);
        }
        v28 = 1;
      }
      else
      {
        if ( MovieClip )
          *(GameObjectSprite::getMovieClip(a1 + 24) + 8) = 0;
        if ( GameObjectSprite::getMovieClip(a1 + 160) )
          *(GameObjectSprite::getMovieClip(a1 + 160) + 8) = 0;
        v38 = *(a1 + 344);
        if ( v38 < -0.5 )
        {
          v38 = LogicGameObjectClient::getY(Logic) * 0.0005;
          *(a1 + 344) = v38;
        }
        v39 = v38 - *&a2;
        v28 = 1;
        *(a1 + 344) = v39;
        if ( v39 <= 0.0 )
        {
          *(a1 + 344) = 0;
          *(a1 + 348) = 1;
        }
      }
      goto LABEL_37;
    }
  }
  else
  {
    v19 = (a1 + 348);
  }
  *v19 = 1;
  if ( *(LogicItemClient::getItemData(Logic) + 84) == 2 )
  {
    v30 = *(a1 + 344);
    if ( v30 < -0.5 )
    {
      v30 = 0.0;
      *(a1 + 344) = 0;
    }
    v31 = fminf(v30 + *&a2, 1.0);
    LODWORD(v29) = 0;
    *(a1 + 344) = v31;
    v32 = COERCE_FLOAT(COERCE_UNSIGNED_INT128(tween::Elastic::easeOut(v31, v29, 1.0, 1.0)));
    v33 = ((v32 * 0.3) + 0.7) * v32;
    if ( GameObjectSprite::getMovieClip(a1 + 24) )
    {
      v34 = GameObjectSprite::getMovieClip(a1 + 24);
      DisplayObject::rotate(v34, 0.0, v32, v33);
    }
    if ( GameObjectSprite::getMovieClip(a1 + 160) )
    {
      v35 = GameObjectSprite::getMovieClip(a1 + 160);
      DisplayObject::rotate(v35, 0.0, v32, v33);
    }
  }
  v28 = 0;
LABEL_37:
  if ( v8 >= 1
    && !*(a1 + 328)
    && *(a1 + 316) != -1
    && (LogicGameObjectClient::getX(Logic) != *(a1 + 316)
     || LogicGameObjectClient::getY(Logic) != *(a1 + 320)
     || ((LogicGameObjectClient::getZ(Logic) == *(a1 + 324)) & ~v28) == 0)
    && *v19 )
  {
    if ( v28 )
    {
      v36 = SoundManager::sm_pInstance;
      String::String(v169, "Bo_mine_spawn");
      SoundByName = LogicDataTables::getSoundByName(v169, 0);
      SoundManager::playSound(v36, SoundByName, -1, -1, 1.0, 0.0, 1.0);
      String::~String(v169);
    }
    else
    {
      ItemData = LogicItemClient::getItemData(Logic);
      GameObject::playEffectNoLoop(a1, *(ItemData + 104), 0);
    }
    *(a1 + 328) = 1;
  }
  if ( v8 >= 1 && *(a1 + 312) == -1 )
  {
    if ( *v19 )
    {
      v41 = LogicItemClient::getItemData(Logic);
      if ( LogicItemData::getLoopingEffect(v41) )
      {
        v42 = LogicItemClient::getItemData(Logic);
        LoopingEffect = LogicItemData::getLoopingEffect(v42);
        v44 = GameObject::playLoopedEffectDontMirror(a1, LoopingEffect, 1);
        if ( v44 )
          EffectId = Effect::getEffectId(v44);
        else
          EffectId = -1;
        *(a1 + 312) = EffectId;
      }
    }
  }
  v46 = GameObjectSprite::getMovieClip(a1 + 24);
  if ( v46 )
  {
    v47 = v46;
    DisplayObject::setAlpha(v46, v9);
    v48 = *(LogicItemClient::getItemData(Logic) + 84);
    if ( v48 <= 0x21 && ((1LL << v48) & 0x202000040LL) != 0 )
    {
      v49 = *(BattleMode::getInstance() + 48);
      v50 = *(*v49 + 8LL * *(Logic + 60));
      if ( v50 )
      {
        v51 = *(v50 + 8);
        if ( v51 == LogicBattleModeClient::getOwnPlayerIndex(v49) )
        {
          v52 = *(v50 + 264);
          if ( v52 )
          {
            if ( *(v52 + 40) && *(v52 + 20) == 21 && !*(a1 + 447) )
            {
              LoopingPetEffect = LogicAccessoryData::getLoopingPetEffect(*v52);
              EffectByName = LogicDataTables::getEffectByName(LoopingPetEffect, 0);
              v55 = GameObject::playEffectNoLoop(a1, EffectByName, 0);
              *(a1 + 448) = Effect::getEffectId(v55);
              *(a1 + 447) = 1;
            }
          }
        }
      }
      v56 = *(Logic + 76);
      if ( v56 >= 1
        && (*(LogicItemClient::getItemData(Logic) + 84) != 25
         || (v56 - 1) <= 0x2BB && *(LogicItemClient::getItemData(Logic) + 84) == 25) )
      {
        v57 = LogicItemClient::getItemData(Logic);
        ItemValue2 = LogicItemData::getItemValue2(v57);
        *(a1 + 336) = *(a1 + 336) + *&a2;
        if ( *(LogicItemClient::getItemData(Logic) + 84) == 25 )
          v59 = 700;
        else
          v59 = v56;
        if ( *(a1 + 336) >= ((v59 + 3 * ItemValue2 / 10) / (18 * ItemValue2 / 10 + ItemValue2)) )
          *(a1 + 336) = 0x3F80000000000000LL;
        else
          v7 = *(a1 + 340);
        LOBYTE(v60) = 0;
        v61 = -1;
        *(a1 + 340) = fmaxf(v7 + (*&a2 * -5.0), 0.0);
        if ( (v7 * 1.2) > 0.1 && (v7 * 1.2) <= 1.0 )
        {
          v61 = 0;
          v60 = (v7 * 306.0);
        }
        v47[13] = v60;
        v47[9] = v61;
        v47[10] = v61;
        v47[11] = v61;
        if ( (*(a1 + 332) & 0x80000000) != 0 )
        {
          v96 = *(LogicItemClient::getItemData(Logic) + 84);
          if ( v96 <= 0x21 && ((1LL << v96) & 0x202000040LL) != 0 && *(LogicItemClient::getItemData(Logic) + 84) != 25 )
          {
            if ( GameObject::isOwnedByOwnTeam(a1) )
            {
              v97 = v168;
              v98 = "MineActive";
              v99 = v168;
            }
            else
            {
              v97 = v167;
              v98 = "MineActive_enemy";
              v99 = v167;
            }
            String::String(v99, v98);
            v130 = LogicDataTables::getEffectByName(v97, 0);
            v131 = GameObject::playEffectNoLoop(a1, v130, 0);
            String::~String(v97);
            if ( v131 )
              *(a1 + 332) = Effect::getEffectId(v131);
          }
        }
      }
    }
  }
  if ( GameObjectSprite::getMovieClip(a1 + 160) )
  {
    v62 = GameObject::getGameObjectSprite(a1);
    *&v63 = GameObjectSprite::getTileZ(v62);
    a2 = v63;
    v64 = GameObject::getGameObjectSprite(a1);
    TileX = GameObjectSprite::getTileX(v64);
    v66 = GameObject::getGameObjectSprite(a1);
    TileY = GameObjectSprite::getTileY(v66);
    GameObjectSprite::setTilePosition(a1 + 160, TileX, TileY, 0.0);
    DisplayObject::setScale(a1 + 160, sqrtf(*&a2 * 0.6) + 1.0);
    DisplayObject::setAlpha(a1 + 160, fminf(v9, fmaxf(1.0 - (*&a2 * 0.3), 0.3)));
  }
  *(a1 + 316) = LogicGameObjectClient::getX(Logic);
  *(a1 + 320) = LogicGameObjectClient::getY(Logic);
  *(a1 + 324) = LogicGameObjectClient::getZ(Logic);
  if ( *(LogicItemClient::getItemData(Logic) + 84) == 5 )
  {
    v68 = *(Logic + 80);
    if ( !v68 || (v69 = *(Logic + 84), MapEditorMode::getInstance()) )
    {
      Sprite3D::stop(*(*(a1 + 360) + 152LL));
      goto LABEL_186;
    }
    Instance = BattleMode::getInstance();
    PredictedTick = LogicBattleModeClient::getPredictedTick(*(Instance + 48));
    v87 = __fmodf(((PredictedTick - v69) / (v68 - v69)) + 0.95, 1.0);
    v88 = v87 + v87;
    TotalFrames = Sprite3D::getTotalFrames(*(*(a1 + 360) + 152LL));
    v90 = -(TotalFrames - (v88 * TotalFrames));
    v91 = Sprite3D::getTotalFrames(*(*(a1 + 360) + 152LL));
    v92 = *(*(a1 + 360) + 152LL);
    v93 = fminf(fmaxf(v90, 0.0), v91);
    goto LABEL_185;
  }
  if ( (*(LogicItemClient::getItemData(Logic) + 84) & 0xFFFFFFF8) == 0x10 )
  {
    RenderSystem = GameObject::getRenderSystem(a1);
    EnvironmentRenderer = RenderSystem::getEnvironmentRenderer(RenderSystem);
    v72 = *(Logic + 92);
    v73 = EnvironmentRenderer;
    if ( v72 == 2 )
    {
      Sprite3D::setFrame(
        *(*(a1 + 360) + 152LL),
        (fminf(fmaxf((60 - *(Logic + 96)) * 0.016667, 0.0), 1.0) * 90.0) + 30.0);
      v94 = *(a1 + 360);
      v95 = 3;
    }
    else
    {
      if ( v72 == 1 )
      {
        v74 = (19 - *(Logic + 96)) * 0.052632;
        Sprite3D::setFrame(*(*(a1 + 360) + 152LL), fminf(fmaxf(v74, 0.0), 1.0) * 30.0);
        EnvironmentRenderer::setObjectLayer(v73, *(a1 + 360), 2);
        v75 = *(a1 + 352);
        if ( v75 )
        {
          if ( v74 > 0.9 && v75 == 1 )
          {
            v76 = SoundManager::sm_pInstance;
            String::String(v165, "Springboard_jump");
            v77 = LogicDataTables::getSoundByName(v165, 0);
            SoundManager::playSound(v76, v77, -1, -1, 1.0, 0.0, 1.0);
            String::~String(v165);
            *(a1 + 352) = 2;
          }
        }
        else
        {
          v118 = SoundManager::sm_pInstance;
          String::String(v166, "Springboard_charge");
          v119 = LogicDataTables::getSoundByName(v166, 0);
          SoundManager::playSound(v118, v119, -1, -1, 1.0, 0.0, 1.0);
          String::~String(v166);
          *(a1 + 352) = 1;
        }
        goto LABEL_186;
      }
      Sprite3D::stop(*(*(a1 + 360) + 152LL));
      v94 = *(a1 + 360);
      v95 = 2;
    }
    EnvironmentRenderer::setObjectLayer(v73, v94, v95);
    *(a1 + 352) = 0;
    goto LABEL_186;
  }
  LODWORD(a2) = 30.0;
  if ( *(LogicItemClient::getItemData(Logic) + 84) == 30 )
  {
    v78 = *(Logic + 92);
    if ( v78 == 3 )
    {
      v120 = 60;
      v2 = a2;
    }
    else if ( v78 == 1 )
    {
      if ( *(a1 + 352) )
      {
        v120 = 20;
        LODWORD(v2) = 0;
      }
      else
      {
        v138 = SoundManager::sm_pInstance;
        String::String(v164, "Teleport_Start");
        v139 = LogicDataTables::getSoundByName(v164, 0);
        LODWORD(v2) = 0;
        SoundManager::playSound(v138, v139, -1, -1, 1.0, 0.0, 1.0);
        String::~String(v164);
        *(a1 + 352) = 1;
        v120 = 20;
      }
    }
    else
    {
      if ( !v78 )
      {
        Sprite3D::setFrame(*(*(a1 + 360) + 152LL), 0.0);
        Sprite3D::stop(*(*(a1 + 360) + 152LL));
        Sprite3D::setFrame(*(*(a1 + 368) + 152LL), 0.0);
        Sprite3D::stop(*(*(a1 + 368) + 152LL));
        *(a1 + 352) = 0;
        goto LABEL_186;
      }
      if ( v78 == 2 )
        *&v2 = 120.0;
      else
        *&v2 = 0.0;
      if ( v78 == 2 )
        v120 = 60;
      else
        v120 = 1;
    }
    v136 = *&v2 + (fminf(fmaxf((50 * (v120 - *(Logic + 96))) * 0.001, 0.0), (50 * v120) * 0.001) * 30.0);
    Sprite3D::setFrame(*(*(a1 + 360) + 152LL), v136);
    v137 = *(a1 + 368);
    goto LABEL_184;
  }
  if ( *(LogicItemClient::getItemData(Logic) + 84) == 24 )
  {
    v79 = BattleMode::getInstance();
    v80 = *(Logic + 80);
    v81 = *(v79 + 48);
    if ( v80 < 1 )
      goto LABEL_170;
    if ( LogicBattleModeClient::getPredictedTick(*(v79 + 48)) <= v80 - 40 )
    {
      *(a1 + 428) = 0;
    }
    else if ( !*(a1 + 428) )
    {
      v82 = SoundManager::sm_pInstance;
      String::String(v163, "Train_warning");
      v83 = LogicDataTables::getSoundByName(v163, 0);
      SoundManager::playSound(v82, v83, -1, -1, 1.0, 0.0, 1.0);
      String::~String(v163);
      v84 = *(a1 + 376);
      *(a1 + 428) = 1;
      if ( v84 )
      {
        Scene::setMeshVisibility(*(v84 + 152) + 104LL, a1 + 384, 1, 0);
        *(a1 + 416) = LogicBattleModeClient::getPredictedTick(v81) + 80;
        if ( !*(a1 + 400) )
          goto LABEL_170;
        goto LABEL_156;
      }
    }
    if ( !*(a1 + 400) )
      goto LABEL_170;
LABEL_156:
    if ( LogicBattleModeClient::getPredictedTick(v81) <= v80 - 20 )
    {
      if ( LogicBattleModeClient::getPredictedTick(v81) > *(a1 + 420) )
      {
        v132 = *(*(a1 + 400) + 152LL);
        if ( *(v132 + 280) != 30.0 )
        {
          Sprite3D::setFrameRange(v132, 30.0, 60.0);
          Sprite3D::setFrame(*(*(a1 + 400) + 152LL), 30.0);
        }
      }
    }
    else
    {
      v125 = *(*(a1 + 400) + 152LL);
      if ( *(v125 + 280) != 0.0 )
      {
        Sprite3D::setFrameRange(v125, 0.0, 30.0);
        Sprite3D::setFrame(*(*(a1 + 400) + 152LL), 0.0);
        *(a1 + 420) = LogicBattleModeClient::getPredictedTick(v81) + 60;
        if ( *(a1 + 376) )
        {
LABEL_171:
          if ( *(a1 + 416) >= 1 && LogicBattleModeClient::getPredictedTick(v81) > *(a1 + 416) )
          {
            Scene::setMeshVisibility(*(*(a1 + 376) + 152LL) + 104LL, a1 + 384, 0, 0);
            *(a1 + 416) = 0;
          }
        }
LABEL_174:
        v133 = *(Logic + 88);
        if ( v133 < 1 || !*(a1 + 408) )
          goto LABEL_186;
        if ( LogicBattleModeClient::getPredictedTick(v81) <= v133 - 40 )
        {
          if ( LogicBattleModeClient::getPredictedTick(v81) <= *(a1 + 424) )
            goto LABEL_186;
          v135 = *(*(a1 + 408) + 152LL);
          if ( *(v135 + 280) == 30.0 )
            goto LABEL_186;
          v136 = 30.0;
          Sprite3D::setFrameRange(v135, 30.0, 60.0);
          v137 = *(a1 + 408);
LABEL_184:
          v92 = *(v137 + 152);
          v93 = v136;
LABEL_185:
          Sprite3D::setFrame(v92, v93);
          goto LABEL_186;
        }
        v134 = *(*(a1 + 408) + 152LL);
        if ( *(v134 + 280) != 0.0 )
        {
          Sprite3D::setFrameRange(v134, 0.0, 30.0);
          Sprite3D::setFrame(*(*(a1 + 408) + 152LL), 0.0);
          *(a1 + 424) = LogicBattleModeClient::getPredictedTick(v81) + 60;
        }
        goto LABEL_186;
      }
    }
LABEL_170:
    if ( *(a1 + 376) )
      goto LABEL_171;
    goto LABEL_174;
  }
  if ( *(LogicItemClient::getItemData(Logic) + 84) == 27 )
  {
    v100 = *(BattleMode::getInstance() + 48);
    TeamObjectiveScore = LogicBattleModeClient::getTeamObjectiveScore(v100, *(Logic + 64), *(Logic + 100));
    v102 = LogicGameModeUtil::getMaxScore(*(v100 + 308), *(v100 + 384)) / *(v100 + 384);
    v103 = (TeamObjectiveScore / v102) + 1.0;
    v104 = ((TeamObjectiveScore + -1.0) / v102) + 1.0;
    if ( TeamObjectiveScore != *(a1 + 440) )
    {
      if ( *(a1 + 432) == -1.0 )
        *(a1 + 432) = v103;
      *(a1 + 440) = TeamObjectiveScore;
      *(a1 + 436) = LogicBattleModeClient::getPredictedTick(v100);
      if ( TeamObjectiveScore == v102 )
      {
        v105 = LogicItemClient::getItemData(Logic);
        GameObject::playEffectNoLoop(a1, *(v105 + 112), 0);
      }
      if ( *(a1 + 445) )
      {
        MovieClipTextures = Sprite3D::getMovieClipTextures(*(*(a1 + 360) + 152LL));
        if ( *(MovieClipTextures + 3) >= 1 )
        {
          v107 = MovieClipTextures;
          v108 = 0;
          do
            MovieClipTexture::play((*v107)[v108++]);
          while ( v108 < *(v107 + 3) );
        }
        *(a1 + 444) = 1;
      }
    }
    PointInterval = LogicGameModeUtil::getPointInterval(*(v100 + 308), *(v100 + 384));
    v110 = LogicBattleModeClient::getPredictedTick(v100);
    v111 = v103 - v104;
    v112 = fminf((v110 - *(a1 + 436)) / PointInterval, 1.0);
    v113 = *(a1 + 360);
    v114 = v104
         + ((((v112 * 40.0) + (((v112 * v112) * v112) * 400.0))
           + (((((v112 * v112) * -350.0) + -200.0) + (((v112 * v112) * v112) * 112.0)) * (v112 * v112)))
          * v111);
    *(a1 + 432) = v114;
    Sprite3D::setFrame(*(v113 + 152), v114);
    if ( v112 >= 1.0 && *(a1 + 444) )
    {
      v115 = Sprite3D::getMovieClipTextures(*(*(a1 + 360) + 152LL));
      if ( *(v115 + 3) >= 1 )
      {
        v116 = v115;
        v117 = 0;
        do
        {
          MovieClipTexture::pause((*v116)[v117]);
          MovieClipTexture::setFrame((*v116)[v117++], 0);
        }
        while ( v117 < *(v116 + 3) );
      }
      *(a1 + 444) = 0;
    }
    goto LABEL_186;
  }
  if ( *(LogicItemClient::getItemData(Logic) + 84) == 34 )
  {
    v121 = BattleMode::getInstance();
    TeamScore = LogicBattleModeClient::getTeamScore(*(v121 + 48), *(Logic + 64) ^ 1u);
    v123 = *(a1 + 440);
    v124 = TeamScore;
    if ( (v123 & 0x80000000) == 0 && TeamScore != v123 )
      Sprite3D::play(*(*(a1 + 360) + 152LL));
    *(a1 + 440) = v124;
    goto LABEL_186;
  }
  if ( *(LogicItemClient::getItemData(Logic) + 84) == 35 )
  {
    v126 = *(*(a1 + 360) + 152LL);
    if ( *(a1 + 445) )
    {
      v127 = *(Logic + 92);
      if ( *(a1 + 356) != v127 )
      {
        v128 = (v126 + 104);
        v129 = v127 != 3;
        Scene::setMeshVisibility((v126 + 104), 0, v127 == 3);
        Scene::setMeshVisibility(v128, 1, v129);
        *(a1 + 356) = *(Logic + 92);
      }
    }
    else
    {
      v157 = (v126 + 104);
      Scene::setMeshVisibility((v126 + 104), 0, 1);
      Scene::setMeshVisibility(v157, 1, 1);
    }
    goto LABEL_186;
  }
  if ( *(LogicItemClient::getItemData(Logic) + 84) == 36 )
  {
    v152 = *(*(a1 + 360) + 152LL);
    if ( BattleMode::getInstance() )
    {
      v153 = *(BattleMode::getInstance() + 48);
      if ( ((LogicBattleModeClient::getTick(v153) / 60) & 1) != 0 )
        v154 = 0;
      else
        v154 = 3;
      if ( LogicBattleModeClient::getTick(v153) / 20 % 6 == 5 )
        v154 = 1;
      if ( *(a1 + 356) != v154 )
      {
        if ( v154 == 3 )
        {
          v155 = 10.0;
          v158 = 12.0;
        }
        else
        {
          if ( v154 == 1 )
          {
            v155 = 0.0;
            Sprite3D::setFrameRange(v152, 0.0, 10.0);
            v156 = 1;
LABEL_222:
            Sprite3D::play(v152);
            Sprite3D::setFrame(v152, v155);
            Sprite3D::setLooping(v152, v156);
            *(a1 + 356) = v154;
            goto LABEL_186;
          }
          v155 = 12.0;
          v158 = 20.0;
        }
        Sprite3D::setFrameRange(v152, v155, v158);
        v156 = 0;
        goto LABEL_222;
      }
    }
  }
LABEL_186:
  if ( *(LogicItemClient::getItemData(Logic) + 84) == 29 )
  {
    if ( *(a1 + 446) && !*(Logic + 104) && *(a1 + 445) )
    {
      v140 = LogicItemClient::getItemData(Logic);
      GameObject::playEffectNoLoop(a1, *(v140 + 112), 0);
      v141 = *(*(a1 + 360) + 152LL);
      String::format(v162, "car_%d", v159);
      v142 = (v141 + 104);
      if ( Scene::getMeshCount(v142) >= 1 )
      {
        v143 = 0;
        while ( 1 )
        {
          MeshId = Scene::getMeshId(v142, v143);
          if ( String::equals(MeshId, v162) )
            break;
          if ( ++v143 >= Scene::getMeshCount(v142) )
            goto LABEL_196;
        }
        Scene::setMeshVisibility(v142, MeshId, 0, 0);
      }
LABEL_196:
      String::format(v161, "car_%d_destroyed", v160);
      if ( Scene::getMeshCount(v142) >= 1 )
      {
        v145 = 0;
        while ( 1 )
        {
          v146 = Scene::getMeshId(v142, v145);
          if ( String::equals(v146, v161) )
            break;
          if ( ++v145 >= Scene::getMeshCount(v142) )
            goto LABEL_202;
        }
        Scene::setMeshVisibility(v142, v146, 1, 0);
      }
LABEL_202:
      String::~String(v161);
      String::~String(v162);
    }
    *(a1 + 446) = *(Logic + 104);
  }
  v147 = *(a1 + 360);
  if ( v147 )
  {
    v148 = GameObject::getGameObjectSprite(a1);
    *&v2 = GameObjectSprite::getTileX(v148) * 300.0;
    v149 = GameObject::getGameObjectSprite(a1);
    *&a2 = GameObjectSprite::getTileY(v149) * 300.0;
    v150 = GameObject::getGameObjectSprite(a1);
    TileZ = GameObjectSprite::getTileZ(v150);
    (*(*v147 + 32LL))(v147, v2, a2, TileZ * (300.0 * 0.6));
  }
  *(a1 + 445) = 1;
}
// 609CF0: variable 'v15' is possibly undefined
// 609D14: variable 'v18' is possibly undefined
// 609DB0: variable 'v22' is possibly undefined
// 609E7C: variable 'v29' is possibly undefined
// 60A2E0: variable 'v63' is possibly undefined
// 60ADB4: variable 'v159' is possibly undefined
// 60AE2C: variable 'v160' is possibly undefined
// 60AF04: variable 'v2' is possibly undefined
// 11FD630: using guessed type __int64 SoundManager::sm_pInstance;

//----- (0000000000626F1C) ----------------------------------------------------
__int64 __fastcall Item::getShadow(__int64 a1)
{
  return *(a1 + 304);
}

//----- (00000000006643B0) ----------------------------------------------------
__n128 __fastcall Item::destruct(__int64 a1)
{
  __int64 RenderSystem; // x0
  __int64 EnvironmentRenderer; // x0
  __int64 v4; // x20
  __int64 *v5; // x21
  __int64 Logic; // x0
  int v7; // w8
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x20
  __int64 *v11; // x21
  __int64 v12; // x0
  int v13; // w8
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 EffectManager; // x0
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x0
  __n128 result; // q0

  if ( *(a1 + 360) )
  {
    RenderSystem = GameObject::getRenderSystem(a1);
    EnvironmentRenderer = RenderSystem::getEnvironmentRenderer(RenderSystem);
    v4 = *(a1 + 360);
    v5 = EnvironmentRenderer;
    Logic = GameObject::getLogic(a1);
    v7 = *(LogicItemClient::getItemData(Logic) + 84);
    EnvironmentRenderer::removeWorldObject(v5, v4, v7 == 27);
  }
  if ( *(a1 + 368) )
  {
    v8 = GameObject::getRenderSystem(a1);
    v9 = RenderSystem::getEnvironmentRenderer(v8);
    v10 = *(a1 + 368);
    v11 = v9;
    v12 = GameObject::getLogic(a1);
    v13 = *(LogicItemClient::getItemData(v12) + 84);
    EnvironmentRenderer::removeWorldObject(v11, v10, v13 == 27);
  }
  v14 = *(a1 + 304);
  if ( v14 )
  {
    v15 = GameObjectSprite::removeMovieClip(v14);
    ResourceManager::putMovieClipToPool(v15);
    v16 = *(a1 + 304);
    if ( v16 )
      (*(*v16 + 8LL))(v16);
  }
  v17 = GameObjectSprite::removeMovieClip(a1 + 24);
  if ( v17 )
    ResourceManager::putMovieClipToPool(v17);
  v18 = GameObjectSprite::removeMovieClip(a1 + 160);
  if ( v18 )
    ResourceManager::putMovieClipToPool(v18);
  if ( *(a1 + 332) != -1 )
  {
    v19 = GameObject::getRenderSystem(a1);
    EffectManager = RenderSystem::getEffectManager(v19);
    EffectManager::removeEffect(EffectManager, *(a1 + 332));
  }
  if ( *(a1 + 448) != -1 )
  {
    v21 = GameObject::getRenderSystem(a1);
    v22 = RenderSystem::getEffectManager(v21);
    EffectManager::removeEffect(v22, *(a1 + 448));
  }
  if ( *(a1 + 312) != -1 )
  {
    v23 = GameObject::getRenderSystem(a1);
    v24 = RenderSystem::getEffectManager(v23);
    EffectManager::endPlayback(v24, *(a1 + 312));
  }
  GameObject::destruct(a1);
  *(a1 + 304) = 0;
  *(a1 + 312) = -1;
  *(a1 + 320) = -1;
  *(a1 + 332) = -1;
  *(a1 + 328) = 0;
  *(a1 + 336) = 0;
  *(a1 + 344) = -1082130432;
  *(a1 + 348) = 0;
  *(a1 + 352) = 0xFFFFFFFF00000000LL;
  *(a1 + 360) = 0;
  *(a1 + 368) = 0;
  *(a1 + 376) = 0;
  *(a1 + 408) = 0;
  *(a1 + 416) = 0;
  *(a1 + 421) = 0;
  result.n128_u64[0] = -1;
  result.n128_u64[1] = -1;
  *(a1 + 432) = -1082130432;
  *(a1 + 400) = 0;
  *(a1 + 436) = -1;
  *(a1 + 444) = 0xFFFFFFFF00010000LL;
  *(a1 + 452) = 0;
  return result;
}

//----- (0000000000769A24) ----------------------------------------------------
__int64 __fastcall Item::getLayer(__int64 a1)
{
  __int64 Logic; // x0
  __int64 ItemData; // x0

  Logic = GameObject::getLogic(a1);
  ItemData = LogicItemClient::getItemData(Logic);
  return LogicItemData::getLayer(ItemData);
}

//----- (00000000009D9B60) ----------------------------------------------------
double __fastcall Item::~Item(_OWORD *a1)
{
  __int128 v1; // q0
  __int128 v4; // q0

  *&v1 = off_D6E740;
  *(&v1 + 1) = off_D6E7C0;
  *a1 = v1;
  String::~String((a1 + 24));
  *&v4 = off_D49900;
  *(&v4 + 1) = off_D49980;
  *a1 = v4;
  GameObjectSprite::~GameObjectSprite((a1 + 10));
  return GameObjectSprite::~GameObjectSprite(a1 + 24);
}
// D49900: using guessed type void (__fastcall *off_D49900[2])(GameObject *__hidden this);
// D49980: using guessed type void (__fastcall *off_D49980[2])(GameObject *__hidden this);
// D6E740: using guessed type void (__fastcall *off_D6E740[2])(Item *__hidden this);
// D6E7C0: using guessed type void (__fastcall *off_D6E7C0[2])(Item *__hidden this);

//----- (0000000000A146DC) ----------------------------------------------------
void __fastcall Item::~Item(_OWORD *a1)
{
  __int128 v1; // q0
  __int128 v4; // q0

  *&v1 = off_D6E740;
  *(&v1 + 1) = off_D6E7C0;
  *a1 = v1;
  String::~String((a1 + 24));
  *&v4 = off_D49900;
  *(&v4 + 1) = off_D49980;
  *a1 = v4;
  GameObjectSprite::~GameObjectSprite((a1 + 10));
  GameObjectSprite::~GameObjectSprite(a1 + 24);
  ___ZdlPv(a1);
}
// D49900: using guessed type void (__fastcall *off_D49900[2])(GameObject *__hidden this);
// D49980: using guessed type void (__fastcall *off_D49980[2])(GameObject *__hidden this);
// D6E740: using guessed type void (__fastcall *off_D6E740[2])(Item *__hidden this);
// D6E7C0: using guessed type void (__fastcall *off_D6E7C0[2])(Item *__hidden this);
