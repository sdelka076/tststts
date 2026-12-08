//
// Group: MapEditorScreen
// Total functions: 72
//

//----- (0000000000197D28) ----------------------------------------------------
__int64 __fastcall MapEditorScreen::toggleGrid(__int64 result)
{
  *(result + 704) = *(result + 704) == 0;
  return result;
}

//----- (000000000019E8D4) ----------------------------------------------------
void __fastcall MapEditorScreen::refreshTileCounts(__int64 a1)
{
  __int64 Table; // x20
  __int64 i; // x21
  int v4; // w27
  __int64 v5; // x22
  __int64 LogicMapEditor; // x0
  __int64 TileMap; // x0
  int v8; // w9
  int v9; // w8
  __int64 v10; // x23
  int v11; // w24
  int j; // w25
  _QWORD *Tile; // x0
  __int64 v14; // x0

  Table = LogicDataTables::getTable(27);
  if ( (*(*Table + 32LL))(Table) >= 1 )
  {
    for ( i = 0; i < (*(*Table + 32LL))(Table); ++i )
    {
      v5 = (*(*Table + 40LL))(Table, i);
      LogicMapEditor = GameScreen::getLogicMapEditor(a1);
      TileMap = LogicMapEditorMode::getTileMap(LogicMapEditor);
      v8 = *(TileMap + 148);
      if ( v8 < 1 )
      {
        v4 = 0;
      }
      else
      {
        v9 = *(TileMap + 144);
        v10 = TileMap;
        v11 = 0;
        v4 = 0;
        if ( v9 >= 1 )
        {
LABEL_11:
          for ( j = 0; j < v9; ++j )
          {
            Tile = LogicTileMap::getTile(v10, j, v11);
            if ( Tile )
              v4 += *Tile != 0 && *Tile == v5;
            v9 = *(v10 + 144);
          }
          v8 = *(v10 + 148);
        }
        while ( ++v11 < v8 )
        {
          if ( v9 >= 1 )
            goto LABEL_11;
        }
      }
      *(*(a1 + 568) + 24 * i + 8) = v4;
    }
  }
  v14 = *(a1 + 360);
  if ( v14 )
    MapEditorHUD::refreshTileCounts(v14);
}

//----- (00000000001A6AEC) ----------------------------------------------------
void __fastcall MapEditorScreen::clearAll(__int64 a1)
{
  __int64 v1; // x28
  __int64 LogicMapEditor; // x0
  __int64 TileMap; // x21
  __int64 OpenTileData; // x19
  __int64 v5; // x0
  __int64 v6; // x22
  __int64 v7; // x0
  int v8; // w8
  int v9; // w9
  __int64 v10; // x23
  int v11; // w24
  int v12; // w25
  __int64 v13; // x8
  __int64 v14; // x10
  __int64 v15; // x9
  int v16; // w12
  unsigned __int64 v17; // x9
  unsigned __int64 v18; // x11
  __int64 v19; // x22
  __int64 v20; // x19
  void *v21; // x0
  __int64 v22; // x20
  void *v23; // t1
  __int64 v24; // x9
  __int64 v25; // x10
  _QWORD *v26; // x8
  __int64 v27; // x9
  int v28; // w8
  int v29; // w9
  int v30; // w22
  int i; // w24
  int v32; // w10
  int v33; // w9
  __int64 v34; // x10
  __int64 v35; // x9
  __int128 v36; // q0
  __int64 v37; // x10
  _QWORD *EnvironmentRenderer; // x26
  __int64 v39; // x27
  __int64 Tile; // x25
  __int64 v41; // x20
  int v42; // w12
  __int64 v43; // x23
  __int64 v44; // x8
  _QWORD *v45; // x21
  __int64 v46; // x9
  void *v47; // x26
  signed __int64 v48; // x2
  __int64 v49; // x28
  unsigned __int64 v50; // x9
  __int64 v51; // x10
  unsigned __int64 v52; // x9
  int v53; // w27
  __int64 v54; // x26
  __int64 v55; // x0
  __int64 v56; // x13
  __int64 v57; // x8
  int v58; // w10
  __int64 v59; // x27
  int v60; // w9
  __int64 v61; // x10
  __int64 v62; // x20
  __int64 v63; // x9
  __int128 v64; // q0
  __int64 v65; // x28
  __int64 v66; // x10
  _QWORD *v67; // x0
  __int64 v68; // [xsp+8h] [xbp-E8h]
  signed __int64 v69; // [xsp+10h] [xbp-E0h]
  void *v70; // [xsp+18h] [xbp-D8h]
  __int64 v71; // [xsp+20h] [xbp-D0h]
  __int64 v72; // [xsp+28h] [xbp-C8h]
  _BYTE v73[16]; // [xsp+30h] [xbp-C0h] BYREF
  __int64 v74; // [xsp+40h] [xbp-B0h]
  int v75; // [xsp+48h] [xbp-A8h]
  __int64 v76; // [xsp+4Ch] [xbp-A4h]
  int v77; // [xsp+54h] [xbp-9Ch]
  __int128 v78; // [xsp+58h] [xbp-98h]
  __int64 v79; // [xsp+68h] [xbp-88h]
  __int64 v80; // [xsp+70h] [xbp-80h]
  int v81; // [xsp+78h] [xbp-78h]
  __int64 v82; // [xsp+7Ch] [xbp-74h]
  int v83; // [xsp+84h] [xbp-6Ch]
  __int64 v84; // [xsp+88h] [xbp-68h]

  v1 = a1;
  v84 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  LogicMapEditor = GameScreen::getLogicMapEditor(a1);
  TileMap = LogicMapEditorMode::getTileMap(LogicMapEditor);
  OpenTileData = LogicDataTables::getOpenTileData();
  v5 = GameScreen::getLogicMapEditor(v1);
  v6 = LogicMapEditorMode::getTileMap(v5);
  v7 = LogicDataTables::getOpenTileData();
  v8 = *(v6 + 148);
  if ( v8 >= 1 )
  {
    v9 = *(v6 + 144);
    v10 = v7;
    v11 = 0;
    if ( v9 >= 1 )
    {
LABEL_5:
      v12 = 0;
      while ( *LogicTileMap::getTile(v6, v12, v11) == v10 )
      {
        v9 = *(v6 + 144);
        if ( ++v12 >= v9 )
        {
          v8 = *(v6 + 148);
          goto LABEL_3;
        }
      }
      v14 = *(v1 + 328);
      v13 = *(v1 + 336);
      v15 = *(v1 + 352);
      v16 = v15 + 1;
      v17 = v15 + 2;
      v18 = 0xAAAAAAAAAAAAAAABLL * ((v13 - v14) >> 3);
      *(v1 + 352) = v16;
      if ( v18 >= v17 )
      {
        if ( v18 > v17 )
        {
          v19 = OpenTileData;
          v20 = v14 + 24 * v17;
          if ( v20 != v13 )
          {
            v22 = v13 - 24;
            v21 = *(v13 - 24);
            if ( v21 )
              goto LABEL_16;
            while ( 1 )
            {
              v13 = v22;
              if ( v20 == v22 )
                break;
              v23 = *(v22 - 24);
              v22 -= 24;
              v21 = v23;
              if ( v23 )
              {
LABEL_16:
                *(v13 - 16) = v21;
                ___ZdlPv(v21);
              }
            }
          }
          *(v1 + 336) = v20;
          OpenTileData = v19;
        }
      }
      else
      {
        std::vector<std::vector<MapEditorScreen::EditorTileStep>>::__append((v1 + 328), v17 - v18);
      }
      v24 = *(v1 + 328);
      v25 = 24LL * *(v1 + 352);
      v26 = (v24 + v25 + 8);
      v27 = *(v24 + v25);
      if ( *v26 != v27 )
        *v26 = v27;
      v28 = *(TileMap + 148);
      if ( v28 >= 1 )
      {
        v29 = *(TileMap + 144);
        v30 = 0;
        v68 = v1;
        v71 = TileMap;
        v72 = OpenTileData;
        if ( v29 >= 1 )
          goto LABEL_26;
        while ( ++v30 < v28 )
        {
          if ( v29 >= 1 )
          {
LABEL_26:
            for ( i = 0; i < v29; ++i )
            {
              Tile = LogicTileMap::getTile(TileMap, i, v30);
              if ( LogicTileData::getTileCode(*Tile) != 74 )
              {
                v41 = *Tile;
                if ( *Tile != OpenTileData )
                {
                  v42 = *(Tile + 76);
                  v43 = *(v1 + 328) + 24LL * *(v1 + 352);
                  v45 = (v43 + 8);
                  v44 = *(v43 + 8);
                  v46 = *(v43 + 16);
                  if ( v44 == v46 )
                  {
                    v47 = *v43;
                    v48 = v44 - *v43;
                    v49 = 0x6DB6DB6DB6DB6DB7LL * (v48 >> 4);
                    if ( (v49 + 1) > 0x249249249249249LL )
                      __abort();
                    v50 = 0x6DB6DB6DB6DB6DB7LL * ((v46 - v47) >> 4);
                    v51 = 0x249249249249249LL;
                    if ( v50 > 0x124924924924923LL
                      || ((v52 = 2 * v50, v52 >= v49 + 1) ? (v51 = v52) : (v51 = v49 + 1), v51) )
                    {
                      v53 = *(Tile + 76);
                      v69 = v44 - *v43;
                      v70 = *v43;
                      v54 = v51;
                      v55 = ___Znwm(112 * v51);
                      v56 = v54;
                      v48 = v69;
                      v47 = v70;
                      v42 = v53;
                    }
                    else
                    {
                      v56 = 0;
                      v55 = 0;
                    }
                    v57 = v55 + 112 * v49;
                    *v57 = i;
                    v58 = v83;
                    v59 = v55 + 112 * v56;
                    *(v57 + 4) = v82;
                    *(v57 + 12) = v58;
                    *(v57 + 16) = v30;
                    v60 = v81;
                    v61 = v80;
                    *(v57 + 32) = v41;
                    v62 = v57 + 112;
                    *(v57 + 28) = v60;
                    *(v57 + 20) = v61;
                    v63 = v79;
                    v64 = v78;
                    *(v57 + 64) = v42;
                    v65 = v57 - v48;
                    *(v57 + 56) = v63;
                    *(v57 + 40) = v64;
                    LODWORD(v61) = v77;
                    *(v57 + 68) = v76;
                    *(v57 + 76) = v61;
                    *(v57 + 80) = 1;
                    LODWORD(v63) = v75;
                    v66 = v74;
                    *(v57 + 96) = v72;
                    *(v57 + 104) = -1;
                    *(v57 + 92) = v63;
                    *(v57 + 84) = v66;
                    if ( v48 >= 1 )
                      __memcpy((v57 - v48), v47, v48);
                    *v43 = v65;
                    *v45 = v62;
                    *(v43 + 16) = v59;
                    v1 = v68;
                    OpenTileData = v72;
                    if ( v47 )
                      ___ZdlPv(v47);
                  }
                  else
                  {
                    *v44 = i;
                    v32 = v83;
                    *(v44 + 4) = v82;
                    *(v44 + 12) = v32;
                    *(v44 + 16) = v30;
                    v33 = v81;
                    v34 = v80;
                    *(v44 + 32) = v41;
                    *(v44 + 28) = v33;
                    *(v44 + 20) = v34;
                    v35 = v79;
                    v36 = v78;
                    *(v44 + 64) = v42;
                    *(v44 + 56) = v35;
                    *(v44 + 40) = v36;
                    LODWORD(v34) = v77;
                    *(v44 + 68) = v76;
                    *(v44 + 76) = v34;
                    *(v44 + 80) = 1;
                    LODWORD(v35) = v75;
                    v37 = v74;
                    OpenTileData = v72;
                    *(v44 + 104) = -1;
                    *(v44 + 92) = v35;
                    *(v44 + 84) = v37;
                    *(v44 + 96) = v72;
                    *v45 = v44 + 112;
                  }
                  LogicTile::setData(Tile, OpenTileData);
                  EnvironmentRenderer = RenderSystem::getEnvironmentRenderer(*(v1 + 400));
                  EnvironmentRenderer::removeTile(EnvironmentRenderer, i, v30);
                  RenderSystem::refreshFence(*(v1 + 400), i, v30);
                  v39 = ___Znwm(0x120u);
                  String::String(v73, "sc3d/grid_tile.scw");
                  Sprite3D::Sprite3D(v39, v73, 0, 0, 0);
                  String::~String(v73);
                  Sprite3D::stop(v39);
                  EnvironmentRenderer::addTile(EnvironmentRenderer, v39, i, v30, 3, 0.0, 0.5, 0, 1);
                  TileMap = v71;
                }
                *(Tile + 76) = -1;
              }
              v29 = *(TileMap + 144);
            }
            v28 = *(TileMap + 148);
          }
        }
      }
      v67 = GameScreen::getLogicMapEditor(v1);
      LogicMapEditorMode::isMapValid(v67, *(v1 + 440));
      MapEditorScreen::refreshTileCounts(v1);
      *(v1 + 708) = 1;
    }
    else
    {
LABEL_3:
      while ( ++v11 < v8 )
      {
        if ( v9 >= 1 )
          goto LABEL_5;
      }
    }
  }
}

//----- (00000000001C4E3C) ----------------------------------------------------
void __fastcall MapEditorScreen::newUndoableAction(__int64 a1)
{
  __int64 v1; // x8
  __int64 v2; // x10
  __int64 v3; // x9
  int v4; // w12
  unsigned __int64 v5; // x9
  unsigned __int64 v6; // x11
  __int64 v8; // x20
  void *v9; // x0
  __int64 v10; // x21
  void *v11; // t1
  __int64 v12; // x9
  __int64 v13; // x10
  _QWORD *v14; // x8
  __int64 v15; // x9

  v2 = *(a1 + 328);
  v1 = *(a1 + 336);
  v3 = *(a1 + 352);
  v4 = v3 + 1;
  v5 = v3 + 2;
  v6 = 0xAAAAAAAAAAAAAAABLL * ((v1 - v2) >> 3);
  *(a1 + 352) = v4;
  if ( v6 >= v5 )
  {
    if ( v6 > v5 )
    {
      v8 = v2 + 24 * v5;
      if ( v8 != v1 )
      {
        v10 = v1 - 24;
        v9 = *(v1 - 24);
        if ( v9 )
          goto LABEL_8;
        while ( 1 )
        {
          v1 = v10;
          if ( v8 == v10 )
            break;
          v11 = *(v10 - 24);
          v10 -= 24;
          v9 = v11;
          if ( v11 )
          {
LABEL_8:
            *(v1 - 16) = v9;
            ___ZdlPv(v9);
          }
        }
      }
      *(a1 + 336) = v8;
    }
  }
  else
  {
    std::vector<std::vector<MapEditorScreen::EditorTileStep>>::__append((a1 + 328), v5 - v6);
  }
  v12 = *(a1 + 328);
  v13 = 24LL * *(a1 + 352);
  v14 = (v12 + v13 + 8);
  v15 = *(v12 + v13);
  if ( *v14 != v15 )
    *v14 = v15;
}

//----- (0000000000218A00) ----------------------------------------------------
float MapEditorScreen::getLogicToPixelsX()
{
  return 0.16;
}

//----- (00000000002552C8) ----------------------------------------------------
void __fastcall MapEditorScreen::initItems(__int64 a1)
{
  _BYTE *v2; // x20
  char *v3; // x1
  _BYTE *v4; // x0
  _QWORD *ItemByName; // x21
  _DWORD *GameObjectByData; // x20
  __int64 LogicMapEditor; // x0
  __int64 TileMap; // x0
  int v9; // w9
  int v10; // w8
  __int64 *v11; // x0
  _BYTE v12[16]; // [xsp+8h] [xbp-48h] BYREF
  _BYTE v13[16]; // [xsp+18h] [xbp-38h] BYREF
  __int64 v14; // [xsp+28h] [xbp-28h]

  v14 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( (LogicGameModeUtil::playersCollectBountyStars(*(a1 + 440)) & 1) != 0 )
  {
    v2 = v13;
    v3 = "Money";
    v4 = v13;
  }
  else
  {
    if ( *(a1 + 440) )
      return;
    v2 = v12;
    v3 = "OrbSpawner";
    v4 = v12;
  }
  String::String(v4, v3);
  ItemByName = LogicDataTables::getItemByName(v2, 0);
  String::~String(v2);
  if ( ItemByName )
  {
    GameObjectByData = LogicGameObjectFactoryClient::createGameObjectByData(ItemByName);
    LogicMapEditor = GameScreen::getLogicMapEditor(a1);
    TileMap = LogicMapEditorMode::getTileMap(LogicMapEditor);
    v9 = *(TileMap + 156);
    if ( v9 >= 0 )
      v10 = *(TileMap + 156);
    else
      v10 = v9 + 1;
    LogicGameObjectClient::setPosition(GameObjectByData, *(TileMap + 152) / 2, v10 >> 1, 0);
    v11 = GameScreen::getLogicMapEditor(a1);
    LogicGameObjectManagerClient::addGameObject(*v11, GameObjectByData);
  }
}

//----- (000000000025FD04) ----------------------------------------------------
bool __fastcall MapEditorScreen::isBigTile(__int64 a1, __int64 a2)
{
  return LogicDataTables::getTeleport1TileData() == a2
      || LogicDataTables::getTeleport2TileData() == a2
      || LogicDataTables::getTeleport3TileData() == a2
      || LogicDataTables::getTeleport4TileData() == a2
      || LogicDataTables::getSpringBoardTileData() == a2
      || LogicDataTables::getHealingTileData() == a2;
}

//----- (0000000000270FCC) ----------------------------------------------------
__int64 __fastcall MapEditorScreen::backButtonPressed(__int64 a1)
{
  __int64 Instance; // x20
  _QWORD *v3; // x0
  char v4; // w1
  __int64 v5; // x19

  Instance = GUI::getInstance();
  v3 = ___Znwm(0x160u);
  v4 = *(a1 + 560);
  v5 = v3;
  QuitMapEditorPopup::QuitMapEditorPopup(v3, v4);
  GUI::showPopup(Instance, v5, 1, 0, 0);
  return 0;
}

//----- (000000000027388C) ----------------------------------------------------
__int64 __fastcall MapEditorScreen::handleTouchMoved(__int64 a1, float *a2)
{
  long double v2; // q8
  __int64 v4; // x25
  float v5; // s0
  unsigned int v6; // w22
  __int64 EnvironmentRenderer; // x0
  unsigned int v8; // w23
  _QWORD *v9; // x20
  __int64 v10; // x19
  _BOOL4 v11; // w21
  int v12; // w21
  int v13; // w8
  int v14; // w23
  int v15; // w24
  int v16; // w8
  float v17; // s9
  __int64 v18; // x19
  _BOOL4 v19; // w21
  __int64 v20; // x19
  _BOOL4 v21; // w21
  __int64 v22; // x19
  _BOOL4 v23; // w21
  int v24; // w9
  int v25; // w25
  int v26; // w26
  int v27; // w27
  int v28; // w28
  int v29; // w8
  int v30; // w22
  int v31; // w19
  int v32; // w10
  int v33; // w8
  int v34; // w9
  int v35; // w8
  int v36; // w9
  int v38; // [xsp+Ch] [xbp-84h]
  __int64 v39; // [xsp+10h] [xbp-80h]
  int v40; // [xsp+1Ch] [xbp-74h]
  unsigned __int64 v41; // [xsp+20h] [xbp-70h] BYREF
  unsigned __int64 v42; // [xsp+28h] [xbp-68h] BYREF

  v4 = a1;
  v42 = 0;
  *(a1 + 728) = 0;
  MapEditorScreen::touchToLogic(a1, a2, &v42 + 1, &v42);
  if ( !*(v4 + 724) )
  {
    switch ( *(v4 + 516) )
    {
      case 0:
        v5 = *(Stage::sm_pInstance + 324);
        if ( (vabds_f32(a2[15], a2[13]) * v5) <= 10.0 && (vabds_f32(a2[16], a2[14]) * v5) <= 10.0 )
          goto LABEL_7;
        *(v4 + 516) = 1;
        goto LABEL_6;
      case 1:
LABEL_6:
        (*(**(v4 + 392) + 56LL))(*(v4 + 392), a2);
        return 0;
      case 2:
        EnvironmentRenderer = RenderSystem::getEnvironmentRenderer(*(v4 + 400));
        v8 = v42;
        v6 = HIDWORD(v42);
        v9 = EnvironmentRenderer;
        v41 = v42;
        v10 = *(v4 + 616);
        v11 = LogicDataTables::getTeleport1TileData() == v10
           || LogicDataTables::getTeleport2TileData() == v10
           || LogicDataTables::getTeleport3TileData() == v10
           || LogicDataTables::getTeleport4TileData() == v10
           || LogicDataTables::getSpringBoardTileData() == v10
           || LogicDataTables::getHealingTileData() == v10;
        if ( (MapEditorScreen::getMirroredCoordinates(v4, 0, &v41 + 1, &v41, v11) & 1) != 0 )
        {
          if ( v11 )
            *&v2 = 350.0;
          else
            *&v2 = 150.0;
          if ( v11 )
            v17 = 300.0;
          else
            v17 = 150.0;
          EnvironmentRenderer::setMapEditorTileVisible(v9, 0, 1);
          EnvironmentRenderer::setMapEditorTilePosition(v9, 0, (300 * HIDWORD(v41)), (300 * v41), v17, v2);
        }
        else
        {
          EnvironmentRenderer::setMapEditorTileVisible(v9, 0, 0);
          LODWORD(v2) = 1125515264;
          v17 = 150.0;
        }
        v41 = __PAIR64__(v6, v8);
        v18 = *(v4 + 640);
        v19 = LogicDataTables::getTeleport1TileData() == v18
           || LogicDataTables::getTeleport2TileData() == v18
           || LogicDataTables::getTeleport3TileData() == v18
           || LogicDataTables::getTeleport4TileData() == v18
           || LogicDataTables::getSpringBoardTileData() == v18
           || LogicDataTables::getHealingTileData() == v18;
        if ( (MapEditorScreen::getMirroredCoordinates(v4, 1, &v41 + 1, &v41, v19) & 1) != 0 )
        {
          if ( v19 )
          {
            *&v2 = 350.0;
            v17 = 300.0;
          }
          EnvironmentRenderer::setMapEditorTileVisible(v9, 1, 1);
          EnvironmentRenderer::setMapEditorTilePosition(v9, 1, (300 * HIDWORD(v41)), (300 * v41), v17, v2);
        }
        else
        {
          EnvironmentRenderer::setMapEditorTileVisible(v9, 1, 0);
        }
        v41 = __PAIR64__(v6, v8);
        v20 = *(v4 + 664);
        v21 = LogicDataTables::getTeleport1TileData() == v20
           || LogicDataTables::getTeleport2TileData() == v20
           || LogicDataTables::getTeleport3TileData() == v20
           || LogicDataTables::getTeleport4TileData() == v20
           || LogicDataTables::getSpringBoardTileData() == v20
           || LogicDataTables::getHealingTileData() == v20;
        if ( (MapEditorScreen::getMirroredCoordinates(v4, 2, &v41 + 1, &v41, v21) & 1) != 0 )
        {
          if ( v21 )
          {
            *&v2 = 350.0;
            v17 = 300.0;
          }
          EnvironmentRenderer::setMapEditorTileVisible(v9, 2, 1);
          EnvironmentRenderer::setMapEditorTilePosition(v9, 2, (300 * HIDWORD(v41)), (300 * v41), v17, v2);
        }
        else
        {
          EnvironmentRenderer::setMapEditorTileVisible(v9, 2, 0);
        }
        v41 = __PAIR64__(v6, v8);
        v22 = *(v4 + 688);
        v23 = LogicDataTables::getTeleport1TileData() == v22
           || LogicDataTables::getTeleport2TileData() == v22
           || LogicDataTables::getTeleport3TileData() == v22
           || LogicDataTables::getTeleport4TileData() == v22
           || LogicDataTables::getSpringBoardTileData() == v22
           || LogicDataTables::getHealingTileData() == v22;
        if ( (MapEditorScreen::getMirroredCoordinates(v4, 3, &v41 + 1, &v41, v23) & 1) != 0 )
        {
          if ( v23 )
          {
            *&v2 = 350.0;
            v17 = 300.0;
          }
          EnvironmentRenderer::setMapEditorTileVisible(v9, 3, 1);
          EnvironmentRenderer::setMapEditorTilePosition(v9, 3, (300 * HIDWORD(v41)), (300 * v41), v17, v2);
        }
        else
        {
          EnvironmentRenderer::setMapEditorTileVisible(v9, 3, 0);
        }
        goto LABEL_65;
      case 3:
        v12 = *(v4 + 532);
        v38 = HIDWORD(v42);
        v13 = HIDWORD(v42) - v12;
        if ( v42 == __PAIR64__(v12, *(v4 + 536)) )
          return 0;
        if ( v13 < 0 )
          v13 = v12 - HIDWORD(v42);
        v40 = v13;
        if ( v13 < 2 )
        {
          v15 = v42;
          v14 = *(v4 + 536);
          v16 = v42 - v14;
          if ( v42 - v14 >= 0 )
            v24 = v42 - v14;
          else
            v24 = v14 - v42;
          if ( v24 < 2 )
          {
            MapEditorScreen::placeTileWithMirroring(v4, SHIDWORD(v42), v42);
            goto LABEL_103;
          }
          v39 = v4;
        }
        else
        {
          v14 = *(v4 + 536);
          v15 = v42;
          v39 = v4;
          v16 = v42 - v14;
        }
        v25 = 0;
        if ( SHIDWORD(v42) > v12 )
          v26 = 1;
        else
          v26 = -1;
        if ( v16 >= 0 )
          v27 = v16;
        else
          v27 = -v16;
        if ( v15 > v14 )
          v28 = 1;
        else
          v28 = -1;
        if ( v40 <= v27 )
          v29 = -v27;
        else
          v29 = v40;
        v30 = v29 / 2;
        v31 = -v40;
        while ( v14 != v15 || v12 != v38 )
        {
          v32 = v40;
          if ( v30 <= v31 )
            v33 = 0;
          else
            v33 = -v27;
          if ( v30 <= v31 )
            v34 = 0;
          else
            v34 = v26;
          v35 = v33 + v30;
          v12 += v34;
          if ( v30 >= v27 )
            v36 = 0;
          else
            v36 = v28;
          if ( v30 >= v27 )
            v32 = 0;
          v14 += v36;
          v30 = v35 + v32;
          if ( --v25 )
            MapEditorScreen::placeTileWithMirroring(v39, v12, v14);
        }
        v4 = v39;
LABEL_103:
        *(v4 + 536) = v15;
        *(v4 + 532) = v38;
LABEL_104:
        *(v4 + 540) = 1;
        break;
      default:
LABEL_7:
        v6 = HIDWORD(v42);
LABEL_65:
        if ( v6 != *(v4 + 532) || v42 != *(v4 + 536) )
          goto LABEL_104;
        return 0;
    }
  }
  return 0;
}
// 273A8C: variable 'v2' is possibly undefined
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (000000000027B7E8) ----------------------------------------------------
void __fastcall MapEditorScreen::transformParentTileCoordinate(__int64 a1, _DWORD *a2, _DWORD *a3, int a4)
{
  switch ( a4 )
  {
    case 1:
      a3 = a2;
      goto LABEL_7;
    case 3:
      --*a2;
      goto LABEL_7;
    case 2:
LABEL_7:
      --*a3;
      break;
  }
}

//----- (00000000002841A8) ----------------------------------------------------
float __fastcall MapEditorScreen::getXY(__int64 a1, __int64 a2, float *a3, float *a4)
{
  __int64 v4; // x21
  float TileX; // s8
  float TileY; // s0

  v4 = *(a1 + 400);
  TileX = GameObjectSprite::getTileX(a2);
  TileY = GameObjectSprite::getTileY(a2);
  return RenderSystem::getRenderCoordinate(v4, a3, a4, TileX, TileY, 0.0);
}

//----- (00000000002A32F4) ----------------------------------------------------
void __fastcall MapEditorScreen::refreshFenceTiles(__int64 a1)
{
  __int64 LogicMapEditor; // x0
  __int64 TileMap; // x0
  __int64 v4; // x20
  int v5; // w21
  __int64 *Tile; // x0
  __int64 *v7; // x22
  int v8; // w23
  int v9; // w24

  LogicMapEditor = GameScreen::getLogicMapEditor(a1);
  TileMap = LogicMapEditorMode::getTileMap(LogicMapEditor);
  if ( *(TileMap + 148) * *(TileMap + 144) >= 1 )
  {
    v4 = TileMap;
    v5 = 0;
    do
    {
      Tile = LogicTileMap::getTile(v4, v5);
      if ( Tile )
      {
        v7 = Tile;
        if ( LogicTileData::getTileCode(*Tile) == 78 )
        {
          v8 = *(v7 + 12);
          v9 = *(v7 + 13);
          RenderSystem::refreshFence(*(a1 + 400), v8, v9);
          RenderSystem::replaceTile(*(a1 + 400), *v7, v8, v9);
        }
      }
      ++v5;
    }
    while ( v5 < *(v4 + 148) * *(v4 + 144) );
  }
}

//----- (00000000002B1E84) ----------------------------------------------------
__int64 __fastcall MapEditorScreen::playSound(float a1, float a2, __int64 a3, __int64 a4)
{
  return SoundManager::playSound(SoundManager::sm_pInstance, a4, -1, -1, a1, 0.0, a2);
}
// 11FD630: using guessed type __int64 SoundManager::sm_pInstance;

//----- (00000000002CF45C) ----------------------------------------------------
__int64 __fastcall MapEditorScreen::getUniqueIDforTile(__int64 a1, __int64 a2)
{
  __int64 LogicMapEditor; // x0
  __int64 TileMap; // x21
  unsigned int v5; // w20
  int v6; // w22
  __int64 Tile; // x0

  LogicMapEditor = GameScreen::getLogicMapEditor(a1);
  TileMap = LogicMapEditorMode::getTileMap(LogicMapEditor);
  v5 = 0;
  while ( *(TileMap + 148) * *(TileMap + 144) >= 1 )
  {
    v6 = 0;
    while ( 1 )
    {
      Tile = LogicTileMap::getTile(TileMap, v6);
      if ( *Tile == a2 && *(Tile + 76) == v5 )
        break;
      if ( ++v6 >= *(TileMap + 148) * *(TileMap + 144) )
        return v5;
    }
    if ( ++v5 == 20 )
      return -1;
  }
  return v5;
}

//----- (00000000003A9EF0) ----------------------------------------------------
void __fastcall MapEditorScreen::updateTileGraphics(__int64 a1, float a2)
{
  __int64 EnvironmentRenderer; // x19
  __int64 LogicMapEditor; // x0
  __int64 TileMap; // x22
  __int64 OpenTileData; // x20
  float v8; // s0
  float v9; // s0
  int v10; // w24
  float v11; // s8
  int v12; // w25
  int v13; // w26
  __int64 Tile; // x27
  _QWORD *v15; // x0
  __int64 v16; // x23
  _QWORD *v17; // x28
  __int64 v18; // x0
  __int64 v19; // x22
  __int64 v20; // x23
  unsigned int v21; // w26
  __int64 *v22; // x28
  __int64 v23; // x24
  float *v24; // x0
  float *v25; // x21
  __int64 v26; // x22
  __int64 v27; // x23
  int v28; // w26
  __int64 *v29; // x28
  __int64 v30; // x24
  float *v31; // x0
  float *v32; // x21
  __int64 v33; // [xsp+0h] [xbp-70h]
  int v34; // [xsp+Ch] [xbp-64h]

  EnvironmentRenderer = RenderSystem::getEnvironmentRenderer(*(a1 + 400));
  v33 = *(MapEditorMode::getInstance() + 48);
  LogicMapEditor = GameScreen::getLogicMapEditor(a1);
  TileMap = LogicMapEditorMode::getTileMap(LogicMapEditor);
  OpenTileData = LogicDataTables::getOpenTileData();
  v8 = *(a1 + 356) + a2;
  *(a1 + 356) = v8;
  v9 = __sinf(v8 * 10.0);
  v10 = *(TileMap + 148);
  v11 = v9;
  v34 = *(TileMap + 144);
  if ( !*(a1 + 709) || *(a1 + 528) || *(a1 + 540) )
  {
    if ( !*(a1 + 708) )
      goto LABEL_34;
    goto LABEL_5;
  }
  MapEditorScreen::refreshBoltUniqueIDs(a1);
  *(a1 + 709) = 0;
  if ( *(a1 + 708) )
  {
LABEL_5:
    if ( v34 < 1 )
    {
LABEL_33:
      *(a1 + 708) = 0;
      goto LABEL_34;
    }
    v12 = 0;
    if ( v10 < 1 )
    {
LABEL_7:
      while ( ++v12 != v34 )
      {
        if ( v10 >= 1 )
          goto LABEL_9;
      }
      goto LABEL_33;
    }
LABEL_9:
    v13 = 0;
    while ( 1 )
    {
      Tile = EnvironmentRenderer::getTile(EnvironmentRenderer, v12, v13);
      v15 = LogicTileMap::getTile(TileMap, v12, v13);
      if ( Tile )
      {
        v16 = *v15;
        v17 = v15;
        if ( *v15 == OpenTileData )
        {
          if ( *(a1 + 616) )
            v18 = *(a1 + 616);
          else
            v18 = *(a1 + 544);
          if ( !LogicPlayerMapUtil::isInsideRestrictedArea(v18, v12, v13, v34, v10, *(a1 + 440)) || *(a1 + 724) )
          {
            if ( *(a1 + 704) && *(v17 + 20) == -1 )
              MapEditorScreen::handleGrid(a1, Tile, v12, v13);
            else
              *(Tile + 8) = 0;
            goto LABEL_11;
          }
          Sprite3D::setFrame(Tile, 1.0);
          *(Tile + 8) = -2139062271;
        }
        else
        {
          if ( *(a1 + 724)
            && (LogicDataTables::getSpawnPoint1TileData() == v16
             || LogicDataTables::getSpawnPoint2TileData() == v16
             || LogicDataTables::getReSpawnPoint1TileData() == v16
             || LogicDataTables::getReSpawnPoint2TileData() == v16
             || LogicDataTables::getBaseTileData() == v16
             || LogicDataTables::getSiegeBoltTileData() == v16) )
          {
            EnvironmentRenderer::showTile(EnvironmentRenderer, v12, v13, *(a1 + 741));
          }
          *(Tile + 9) = -1;
          *(Tile + 11) = -1;
        }
        *(Tile + 13) = 0;
        *(Tile + 15) = 0;
      }
LABEL_11:
      if ( v10 == ++v13 )
        goto LABEL_7;
    }
  }
LABEL_34:
  if ( *(a1 + 516) != 3 )
  {
    v19 = *(v33 + 40);
    if ( *(v19 + 12) >= 1 )
    {
      v20 = 0;
      v21 = vcvts_n_s32_f32(v11, 5u) + 64;
      do
      {
        v22 = *(*v19 + 8 * v20);
        v23 = *v22;
        v24 = EnvironmentRenderer::getTile(EnvironmentRenderer, *(v22 + 12), *(v22 + 13));
        if ( v24 )
        {
          v25 = v24;
          if ( v23 == OpenTileData && *(v22 + 20) == -1 )
          {
            Sprite3D::setFrame(v24, 1.0);
            *(v25 + 8) = 1;
          }
          *(v25 + 9) = -32513;
          *(v25 + 11) = 0x80;
          *(v25 + 13) = v21;
          *(v25 + 7) = 0;
        }
        ++v20;
      }
      while ( v20 < *(v19 + 12) );
    }
    v26 = *(v33 + 48);
    if ( *(v26 + 12) >= 1 )
    {
      v27 = 0;
      v28 = (v11 * 48.0) + 64;
      do
      {
        v29 = *(*v26 + 8 * v27);
        v30 = *v29;
        v31 = EnvironmentRenderer::getTile(EnvironmentRenderer, *(v29 + 12), *(v29 + 13));
        if ( v31 )
        {
          v32 = v31;
          if ( v30 == OpenTileData && *(v29 + 20) == -1 )
          {
            Sprite3D::setFrame(v31, 1.0);
            *(v32 + 8) = 1;
          }
          *(v32 + 9) = -1;
          *(v32 + 11) = -1;
          *(v32 + 13) = v28;
          *(v32 + 14) = v28;
          *(v32 + 15) = v28;
        }
        ++v27;
      }
      while ( v27 < *(v26 + 12) );
    }
  }
}

//----- (00000000003ADD28) ----------------------------------------------------
// Alternative name is '_ZN15MapEditorScreenC1EP13MapEditorMode'
void __fastcall MapEditorScreen::MapEditorScreen(__int64 a1, __int64 a2)
{
  int32x2_t *v3; // x20
  __int64 v9; // x20
  __int64 v10; // x20
  _QWORD *v11; // x21
  __int64 Table; // x20
  int v13; // w0
  int v14; // w22
  __int64 v15; // x0
  __int64 v16; // x24
  __int64 v17; // x21
  __int64 v18; // x0
  __int64 v19; // x8
  __int64 v20; // x8
  __int64 v21; // x20
  void *v22; // x0
  __int64 v23; // x21
  void *v24; // t1

  v3 = (a1 + 420);
  GameScreen::GameScreen(a1, 0, 0, a2);
  *(a1 + 328) = 0;
  *a1 = off_D3A2A0;
  *(a1 + 336) = 0u;
  xMatrix44::xMatrix44((a1 + 752));
  xMatrix44::xMatrix44((a1 + 816));
  *(a1 + 384) = 0u;
  __asm { FMOV            V0.2S, #-1.0 }
  *(a1 + 360) = 0u;
  *(a1 + 376) = 1065353216;
  *(a1 + 416) = 0;
  *(a1 + 400) = 0;
  v3->n64_u64[0] = _D0;
  *(a1 + 428) = 0;
  *(a1 + 436) = 0u;
  v3[4].n64_u64[0] = vdup_n_s32(0x42100000u).n64_u64[0];
  *(a1 + 460) = 0u;
  *(a1 + 476) = 0u;
  *(a1 + 492) = 0u;
  *(a1 + 508) = 1065353216;
  *(a1 + 512) = 0;
  *(a1 + 520) = 0;
  *(a1 + 528) = 0;
  v3[14].n64_u64[0] = -1;
  *(a1 + 352) = 0xFFFFFFFFLL;
  *(a1 + 708) = 257;
  *(a1 + 540) = 0;
  *(a1 + 544) = 0;
  *(a1 + 552) = 0;
  *(a1 + 556) = 0;
  *(a1 + 560) = 0;
  *(a1 + 704) = 0;
  *(a1 + 592) = 0;
  *(a1 + 576) = 0u;
  *(a1 + 600) = 0;
  *(a1 + 712) = 0;
  *(a1 + 717) = 0;
  *(a1 + 728) = 0;
  *(a1 + 733) = 0;
  *(a1 + 741) = 1;
  *(a1 + 744) = 0;
  *(a1 + 568) = 0;
  *(a1 + 784) = xmmword_BA4ED4;
  *(a1 + 800) = xmmword_BA4EE4;
  *(a1 + 752) = ZN9xMatrix448identityE;
  *(a1 + 768) = xmmword_BA4EC4;
  *(a1 + 848) = xmmword_BA4ED4;
  *(a1 + 864) = xmmword_BA4EE4;
  *(a1 + 816) = ZN9xMatrix448identityE;
  *(a1 + 832) = xmmword_BA4EC4;
  v9 = ___Znwm(0x100u);
  RenderSystem::RenderSystem(v9, 1);
  *(a1 + 400) = v9;
  *(v9 + 64) = 1;
  v10 = *GameScreen::getLogicMapEditor(a1);
  v11 = ___Znwm(0x18u);
  GameObjectManager::GameObjectManager(v11, v10, *(a1 + 400));
  *(a1 + 408) = v11;
  LogicGameObjectManagerClient::setListener(v10, v11);
  *(a1 + 544) = LogicDataTables::getOpenTileData();
  Table = LogicDataTables::getTable(27);
  v13 = (*(*Table + 32LL))(Table);
  v14 = v13;
  if ( is_mul_ok(v13, 0x18u) )
    v15 = 24LL * v13;
  else
    v15 = -1;
  *(a1 + 568) = ___Znam(v15);
  if ( v14 >= 1 )
  {
    v16 = 0;
    v17 = 0;
    do
    {
      v18 = (*(*Table + 40LL))(Table, v17++);
      v19 = *(a1 + 568) + v16;
      v16 += 24;
      *v19 = v18;
      *(v19 + 8) = 0;
      *(v19 + 16) = 0;
      *(v19 + 20) = 1;
    }
    while ( v14 != v17 );
  }
  MapEditorScreen::sm_pInstance = a1;
  v21 = *(a1 + 328);
  v20 = *(a1 + 336);
  if ( v20 != v21 )
  {
    v23 = v20 - 24;
    v22 = *(v20 - 24);
    if ( v22 )
      goto LABEL_11;
    while ( 1 )
    {
      v20 = v23;
      if ( v21 == v23 )
        break;
      v24 = *(v23 - 24);
      v23 -= 24;
      v22 = v24;
      if ( v24 )
      {
LABEL_11:
        *(v20 - 16) = v22;
        ___ZdlPv(v22);
      }
    }
    *(a1 + 336) = v21;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 1C2580: using guessed type xMatrix44 *xMatrix44::xMatrix44(xMatrix44 *__hidden this);
// BA4EB4: using guessed type __int128 ZN9xMatrix448identityE;
// BA4EC4: using guessed type __int128 xmmword_BA4EC4;
// BA4ED4: using guessed type __int128 xmmword_BA4ED4;
// BA4EE4: using guessed type __int128 xmmword_BA4EE4;
// D3A2A0: using guessed type void (__fastcall *off_D3A2A0[2])(MapEditorScreen *__hidden this);
// 11F7AE8: using guessed type __int64 MapEditorScreen::sm_pInstance;

//----- (00000000003F695C) ----------------------------------------------------
void __fastcall MapEditorScreen::~MapEditorScreen(void *a1)
{
  MapEditorScreen::~MapEditorScreen(a1);
  ___ZdlPv(a1);
}

//----- (00000000003FE04C) ----------------------------------------------------
void MapEditorScreen::startResourceLoading()
{
  _QWORD v0[6]; // [xsp+0h] [xbp-40h] BYREF

  v0[5] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  ResourceListener::ResourceListener(v0);
  ResourceListener::startLoading(v0);
  ResourceListener::~ResourceListener(v0);
}

//----- (00000000003FEA34) ----------------------------------------------------
float __fastcall MapEditorScreen::getFreeCameraPosition(__int64 a1)
{
  return *(a1 + 808);
}

//----- (0000000000427594) ----------------------------------------------------
void __fastcall MapEditorScreen::placeTileLine(__int64 a1, int a2, int a3, int a4, int a5)
{
  int v5; // w10
  int v6; // w26
  int v7; // w28
  int v8; // w27
  int v9; // w8
  int v10; // w21
  int v11; // w22
  int v12; // w24
  int v14; // w19
  int v15; // w23
  int v16; // w9
  int v17; // w8
  int v18; // w8
  int v19; // w9
  int v20; // w10
  int v23; // [xsp+1Ch] [xbp-54h]

  if ( a4 > a2 )
    v5 = 1;
  else
    v5 = -1;
  if ( a4 - a2 >= 0 )
    v6 = a4 - a2;
  else
    v6 = a2 - a4;
  if ( a5 - a3 >= 0 )
    v7 = a5 - a3;
  else
    v7 = a3 - a5;
  if ( a5 > a3 )
    v8 = 1;
  else
    v8 = -1;
  if ( v6 <= v7 )
    v9 = -v7;
  else
    v9 = v6;
  v10 = a3;
  v11 = a2;
  v12 = 0;
  v14 = v9 / 2;
  v15 = -v6;
  v23 = v5;
  while ( v10 != a5 || v11 != a4 )
  {
    v16 = v23;
    if ( v14 <= v15 )
      v17 = 0;
    else
      v17 = -v7;
    v18 = v17 + v14;
    if ( v14 <= v15 )
      v16 = 0;
    v11 += v16;
    if ( v14 >= v7 )
      v19 = 0;
    else
      v19 = v8;
    if ( v14 >= v7 )
      v20 = 0;
    else
      v20 = v6;
    v10 += v19;
    v14 = v18 + v20;
    if ( --v12 )
      MapEditorScreen::placeTileWithMirroring(a1, v11, v10);
  }
}

//----- (00000000004808BC) ----------------------------------------------------
__int64 __fastcall MapEditorScreen::setBigTileSurrounding(__int64 a1, __int64 a2, int a3, int a4)
{
  __int64 LogicMapEditor; // x0
  __int64 TileMap; // x23
  __int64 result; // x0
  int v10; // w19
  __int64 v11; // x22
  __int64 Tile; // x24
  _QWORD *EnvironmentRenderer; // x26
  __int64 v14; // x27
  int v15; // w25
  __int64 v16; // x26
  _QWORD *v17; // x26
  __int64 v18; // x27
  __int64 v19; // x21
  _QWORD *v20; // x21
  __int64 v21; // x20
  _BYTE v22[16]; // [xsp+8h] [xbp-98h] BYREF
  _BYTE v23[16]; // [xsp+18h] [xbp-88h] BYREF
  _BYTE v24[16]; // [xsp+28h] [xbp-78h] BYREF
  __int64 v25; // [xsp+38h] [xbp-68h]

  v25 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  LogicMapEditor = GameScreen::getLogicMapEditor(a1);
  TileMap = LogicMapEditorMode::getTileMap(LogicMapEditor);
  result = LogicDataTables::getOpenTileData();
  if ( ((a4 | a3) & 0x80000000) == 0 && *(TileMap + 144) - 1 > a3 && *(TileMap + 148) - 1 > a4 )
  {
    v10 = a3 + 1;
    v11 = result;
    Tile = LogicTileMap::getTile(TileMap, a3 + 1, a4);
    LogicTile::setData(Tile, v11);
    *(Tile + 76) = 0x1FFFFFFFFLL;
    EnvironmentRenderer = RenderSystem::getEnvironmentRenderer(*(a1 + 400));
    EnvironmentRenderer::removeTile(EnvironmentRenderer, a3 + 1, a4);
    RenderSystem::refreshFence(*(a1 + 400), a3 + 1, a4);
    v14 = ___Znwm(0x120u);
    String::String(v23, "sc3d/grid_tile.scw");
    Sprite3D::Sprite3D(v14, v23, 0, 0, 0);
    String::~String(v23);
    Sprite3D::stop(v14);
    EnvironmentRenderer::addTile(EnvironmentRenderer, v14, a3 + 1, a4, 3, 0.0, 0.5, 0, 1);
    v15 = a4 + 1;
    v16 = LogicTileMap::getTile(TileMap, a3, v15);
    LogicTile::setData(v16, v11);
    *(v16 + 76) = 0x2FFFFFFFFLL;
    v17 = RenderSystem::getEnvironmentRenderer(*(a1 + 400));
    EnvironmentRenderer::removeTile(v17, a3, v15);
    RenderSystem::refreshFence(*(a1 + 400), a3, v15);
    v18 = ___Znwm(0x120u);
    String::String(v24, "sc3d/grid_tile.scw");
    Sprite3D::Sprite3D(v18, v24, 0, 0, 0);
    String::~String(v24);
    Sprite3D::stop(v18);
    EnvironmentRenderer::addTile(v17, v18, a3, v15, 3, 0.0, 0.5, 0, 1);
    v19 = LogicTileMap::getTile(TileMap, a3 + 1, v15);
    LogicTile::setData(v19, v11);
    *(v19 + 76) = 0x3FFFFFFFFLL;
    v20 = RenderSystem::getEnvironmentRenderer(*(a1 + 400));
    EnvironmentRenderer::removeTile(v20, v10, v15);
    RenderSystem::refreshFence(*(a1 + 400), v10, v15);
    v21 = ___Znwm(0x120u);
    String::String(v22, "sc3d/grid_tile.scw");
    Sprite3D::Sprite3D(v21, v22, 0, 0, 0);
    String::~String(v22);
    Sprite3D::stop(v21);
    return EnvironmentRenderer::addTile(v20, v21, v10, v15, 3, 0.0, 0.5, 0, 1);
  }
  return result;
}

//----- (000000000048568C) ----------------------------------------------------
__int64 __fastcall MapEditorScreen::clearBigTile(__int64 a1, int a2, int a3)
{
  __int64 LogicMapEditor; // x0
  __int64 TileMap; // x22
  __int64 result; // x0
  __int64 v9; // x21
  int v10; // w8
  __int64 v11; // x24
  __int64 Tile; // x0
  __int64 v13; // x24
  _QWORD *EnvironmentRenderer; // x24
  __int64 v15; // x25
  int v16; // w24
  __int64 v17; // x0
  __int64 v18; // x25
  _QWORD *v19; // x25
  __int64 v20; // x26
  int v21; // w23
  __int64 v22; // x0
  __int64 v23; // x25
  _QWORD *v24; // x25
  __int64 v25; // x26
  __int64 v26; // x20
  _QWORD *v27; // x20
  __int64 v28; // x19
  _BYTE v29[16]; // [xsp+8h] [xbp-68h] BYREF
  __int64 v30; // [xsp+18h] [xbp-58h]

  v30 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  LogicMapEditor = GameScreen::getLogicMapEditor(a1);
  TileMap = LogicMapEditorMode::getTileMap(LogicMapEditor);
  result = LogicDataTables::getOpenTileData();
  if ( (a3 | a2) < 0 || *(TileMap + 144) <= a2 || *(TileMap + 148) <= a3 )
    return result;
  v9 = result;
  result = LogicTileMap::getTile(TileMap, a2, a3);
  v10 = *(result + 80);
  if ( v10 < 1 )
  {
    v11 = *result;
    result = LogicDataTables::getTeleport1TileData();
    if ( result != v11 )
    {
      result = LogicDataTables::getTeleport2TileData();
      if ( result != v11 )
      {
        result = LogicDataTables::getTeleport3TileData();
        if ( result != v11 )
        {
          result = LogicDataTables::getTeleport4TileData();
          if ( result != v11 )
          {
            result = LogicDataTables::getSpringBoardTileData();
            if ( result != v11 )
            {
              result = LogicDataTables::getHealingTileData();
              if ( result != v11 )
                return result;
            }
          }
        }
      }
    }
  }
  else
  {
    switch ( v10 )
    {
      case 3:
        --a2;
        --a3;
        if ( a2 == -1 )
          return result;
        goto LABEL_21;
      case 2:
        --a3;
        break;
      case 1:
        if ( --a2 == -1 )
          return result;
        goto LABEL_21;
    }
  }
  if ( a2 == -1 )
    return result;
LABEL_21:
  if ( a3 != -1 )
  {
    Tile = LogicTileMap::getTile(TileMap, a2, a3);
    if ( Tile )
    {
      v13 = Tile;
      LogicTile::setData(Tile, v9);
      *(v13 + 76) = -1;
      EnvironmentRenderer = RenderSystem::getEnvironmentRenderer(*(a1 + 400));
      EnvironmentRenderer::removeTile(EnvironmentRenderer, a2, a3);
      RenderSystem::refreshFence(*(a1 + 400), a2, a3);
      v15 = ___Znwm(0x120u);
      String::String(v29, "sc3d/grid_tile.scw");
      Sprite3D::Sprite3D(v15, v29, 0, 0, 0);
      String::~String(v29);
      Sprite3D::stop(v15);
      EnvironmentRenderer::addTile(EnvironmentRenderer, v15, a2, a3, 3, 0.0, 0.5, 0, 1);
    }
    v16 = a2 + 1;
    v17 = LogicTileMap::getTile(TileMap, a2 + 1, a3);
    if ( v17 )
    {
      v18 = v17;
      LogicTile::setData(v17, v9);
      *(v18 + 76) = -1;
      v19 = RenderSystem::getEnvironmentRenderer(*(a1 + 400));
      EnvironmentRenderer::removeTile(v19, v16, a3);
      RenderSystem::refreshFence(*(a1 + 400), v16, a3);
      v20 = ___Znwm(0x120u);
      String::String(v29, "sc3d/grid_tile.scw");
      Sprite3D::Sprite3D(v20, v29, 0, 0, 0);
      String::~String(v29);
      Sprite3D::stop(v20);
      EnvironmentRenderer::addTile(v19, v20, v16, a3, 3, 0.0, 0.5, 0, 1);
    }
    v21 = a3 + 1;
    v22 = LogicTileMap::getTile(TileMap, a2, v21);
    if ( v22 )
    {
      v23 = v22;
      LogicTile::setData(v22, v9);
      *(v23 + 76) = -1;
      v24 = RenderSystem::getEnvironmentRenderer(*(a1 + 400));
      EnvironmentRenderer::removeTile(v24, a2, v21);
      RenderSystem::refreshFence(*(a1 + 400), a2, v21);
      v25 = ___Znwm(0x120u);
      String::String(v29, "sc3d/grid_tile.scw");
      Sprite3D::Sprite3D(v25, v29, 0, 0, 0);
      String::~String(v29);
      Sprite3D::stop(v25);
      EnvironmentRenderer::addTile(v24, v25, a2, v21, 3, 0.0, 0.5, 0, 1);
    }
    result = LogicTileMap::getTile(TileMap, v16, v21);
    if ( result )
    {
      v26 = result;
      LogicTile::setData(result, v9);
      *(v26 + 76) = -1;
      v27 = RenderSystem::getEnvironmentRenderer(*(a1 + 400));
      EnvironmentRenderer::removeTile(v27, v16, v21);
      RenderSystem::refreshFence(*(a1 + 400), v16, v21);
      v28 = ___Znwm(0x120u);
      String::String(v29, "sc3d/grid_tile.scw");
      Sprite3D::Sprite3D(v28, v29, 0, 0, 0);
      String::~String(v29);
      Sprite3D::stop(v28);
      return EnvironmentRenderer::addTile(v27, v28, v16, v21, 3, 0.0, 0.5, 0, 1);
    }
  }
  return result;
}

//----- (00000000004925D8) ----------------------------------------------------
__int64 __fastcall MapEditorScreen::getMirroredCoordinates(__int64 a1, int a2, int *a3, int *a4, char a5)
{
  __int64 LogicMapEditor; // x0
  __int64 TileMap; // x0
  int v12; // w8
  int v13; // w24
  int v14; // w25
  int v15; // w8
  int v16; // w9
  int v17; // w9
  int v18; // w9
  int v19; // w8
  int v20; // w9
  int v21; // w9
  int v22; // w8
  __int64 v23; // x26
  __int64 SiegeBoltTileData; // x8
  __int64 result; // x0
  int v26; // w8
  int v27; // w8
  int v28; // w8

  LogicMapEditor = GameScreen::getLogicMapEditor(a1);
  TileMap = LogicMapEditorMode::getTileMap(LogicMapEditor);
  v12 = *(a1 + 524);
  v13 = *(TileMap + 144) - 1;
  v14 = *(TileMap + 148) - 1;
  if ( !v12 )
    goto LABEL_25;
  if ( (a5 & 1) != 0 )
  {
    v15 = *a3;
    if ( v13 >= 0 )
      v16 = *(TileMap + 144) - 1;
    else
      v16 = *(TileMap + 144);
    v17 = v16 >> 1;
    if ( v15 == v17 )
    {
      v18 = -2;
    }
    else
    {
      if ( v15 != v17 - 1 )
      {
LABEL_17:
        v19 = *a4;
        if ( v14 >= 0 )
          v20 = v14;
        else
          v20 = v14 + 1;
        v21 = v20 >> 1;
        if ( v19 == v21 )
        {
          v22 = v19 - 2;
LABEL_24:
          *a4 = v22;
          goto LABEL_25;
        }
        if ( v19 == v21 - 1 )
        {
          v22 = v19 - 1;
          goto LABEL_24;
        }
        goto LABEL_25;
      }
      v18 = -1;
    }
    *a3 = v15 + v18;
    goto LABEL_17;
  }
  if ( !a2 )
    goto LABEL_25;
  if ( v12 == 4 )
  {
    if ( v13 != 2 * *a3 )
      goto LABEL_25;
  }
  else if ( v12 != 2 )
  {
    if ( v12 == 1 && v13 == 2 * *a3 )
      return 0;
    goto LABEL_25;
  }
  if ( v14 == 2 * *a4 )
    return 0;
LABEL_25:
  v23 = *(a1 + 544);
  SiegeBoltTileData = LogicDataTables::getSiegeBoltTileData();
  result = (a2 == 0) | (v23 != SiegeBoltTileData);
  if ( a2 && v23 != SiegeBoltTileData )
  {
    if ( a2 == 3 )
    {
      if ( (*(a1 + 524) - 3) <= 1 )
      {
        *a3 = v13 - *a3;
        *a4 = v14 - *a4;
        if ( (a5 & 1) == 0 )
          return 1;
        --*a3;
        v27 = *a4 - 1;
LABEL_39:
        *a4 = v27;
        return 1;
      }
    }
    else
    {
      if ( a2 != 2 )
      {
        if ( a2 == 1 )
        {
          v26 = *(a1 + 524);
          if ( v26 == 4 || v26 == 1 )
          {
            *a3 = v13 - (a5 & 1) - *a3;
            return 1;
          }
        }
        return 0;
      }
      v28 = *(a1 + 524);
      if ( v28 == 4 || v28 == 2 )
      {
        v27 = v14 - (a5 & 1) - *a4;
        goto LABEL_39;
      }
    }
    return 0;
  }
  return result;
}

//----- (0000000000520B78) ----------------------------------------------------
void __fastcall MapEditorScreen::enter(__int64 a1)
{
  long double v1; // q8
  long double v2; // q9
  long double v3; // q11
  __int64 LogicMapEditor; // x0
  int v6; // w8
  __int64 v7; // x0
  unsigned int v8; // w21
  __int64 v9; // x0
  __int64 v10; // x20
  void *Name; // x0
  void *v12; // x0
  void *v13; // x0
  __int64 v14; // x0
  __int64 v15; // x9
  __int64 v16; // x8
  __int64 *v17; // x9
  void *v18; // x0
  void *v19; // x0
  __int64 v20; // x20
  float v21; // s1
  __int64 v22; // x0
  _DWORD *TileMap; // x20
  __int64 v24; // x21
  __int64 v25; // x22
  float v26; // s10
  __int64 MovieClip; // x0
  _BYTE *v28; // x21
  int v29; // w10
  int v30; // w9
  int v31; // w8
  int v32; // w11
  int v33; // w10
  int v34; // w12
  float v35; // s0
  int v36; // w9
  int v37; // w12
  int v38; // w10
  int v39; // w9
  int v40; // w12
  int v41; // w10
  __int64 *v42; // x0
  __int64 v43; // x8
  float v44; // s0
  __int64 v45; // x0
  float v46; // s0
  float v47; // s1
  float v48; // s2
  float v49; // s3
  __int64 v50; // x0
  __int64 v51; // x20
  float v52; // s0
  int MapPreviewBGColorRed; // w0
  __int64 v54; // x8
  int MapPreviewBGColorGreen; // w0
  __int64 v56; // x8
  __int64 v57; // x0
  __int64 v58; // x20
  __int64 Music; // x0
  __int64 SpawnPoint1TileData; // x20
  __int64 Table; // x21
  __int64 v62; // x23
  __int64 v63; // x24
  __int64 v64; // x8
  __int64 v65; // x8
  __int64 SpawnPoint2TileData; // x20
  __int64 v67; // x21
  __int64 v68; // x23
  __int64 v69; // x24
  __int64 v70; // x8
  __int64 v71; // x8
  __int64 BaseTileData; // x20
  __int64 v73; // x21
  __int64 v74; // x23
  __int64 v75; // x24
  __int64 v76; // x8
  __int64 v77; // x8
  __int64 ReSpawnPoint1TileData; // x20
  __int64 v79; // x21
  __int64 v80; // x23
  __int64 v81; // x24
  __int64 v82; // x8
  __int64 v83; // x8
  __int64 v84; // x20
  __int64 v85; // x21
  __int64 v86; // x23
  __int64 v87; // x24
  __int64 v88; // x8
  __int64 v89; // x8
  __int64 v90; // x20
  __int64 v91; // x21
  __int64 v92; // x23
  __int64 v93; // x24
  __int64 v94; // x8
  __int64 v95; // x8
  __int64 SiegeBoltTileData; // x20
  __int64 v97; // x21
  __int64 v98; // x23
  __int64 v99; // x24
  __int64 v100; // x8
  __int64 v101; // x8
  __int64 v102; // x20
  __int64 v103; // x21
  __int64 v104; // x23
  __int64 v105; // x24
  __int64 v106; // x8
  __int64 v107; // x8
  __int64 ReSpawnPoint2TileData; // x20
  __int64 v109; // x21
  __int64 v110; // x23
  __int64 v111; // x24
  __int64 v112; // x8
  __int64 v113; // x8
  __int64 v114; // x20
  __int64 v115; // x21
  __int64 v116; // x23
  __int64 v117; // x24
  __int64 v118; // x8
  __int64 v119; // x8
  __int64 v120; // x20
  __int64 v121; // x21
  __int64 v122; // x23
  __int64 v123; // x24
  __int64 v124; // x8
  __int64 v125; // x8
  __int64 SpringBoardTileData; // x20
  __int64 v127; // x21
  __int64 v128; // x23
  __int64 v129; // x24
  __int64 v130; // x8
  __int64 v131; // x8
  __int64 CrateTileData; // x20
  __int64 v133; // x21
  __int64 v134; // x23
  __int64 v135; // x24
  __int64 v136; // x8
  __int64 v137; // x8
  __int64 Teleport1TileData; // x20
  __int64 v139; // x21
  __int64 v140; // x23
  __int64 v141; // x24
  __int64 v142; // x8
  __int64 v143; // x8
  __int64 Teleport2TileData; // x20
  __int64 v145; // x21
  __int64 v146; // x23
  __int64 v147; // x24
  __int64 v148; // x8
  __int64 v149; // x8
  __int64 Teleport3TileData; // x20
  __int64 v151; // x21
  __int64 v152; // x23
  __int64 v153; // x24
  __int64 v154; // x8
  __int64 v155; // x8
  __int64 Teleport4TileData; // x20
  __int64 v157; // x21
  __int64 v158; // x23
  __int64 v159; // x24
  __int64 v160; // x8
  __int64 v161; // x8
  __int64 HealingTileData; // x20
  __int64 v163; // x21
  __int64 v164; // x23
  __int64 v165; // x24
  __int64 v166; // x8
  __int64 v167; // x8

  GameScreen::enter(a1);
  Application::setKeepScreenOn(1);
  *(a1 + 416) = 0;
  LogicMapEditor = GameScreen::getLogicMapEditor(a1);
  v6 = *(LogicMapEditor + 112);
  *(a1 + 724) = v6;
  if ( v6 )
  {
    v7 = *(LogicMapEditor + 72);
    v8 = 9747455;
    *(a1 + 432) = *(v7 + 88);
    *(a1 + 440) = LogicLocationData::getGameModeVariation(v7);
    v9 = GameScreen::getLogicMapEditor(a1);
    LogicMapEditorMode::initMapPreview(v9);
    v10 = Stage::sm_pInstance;
    Stage::setBackgroundColor(Stage::sm_pInstance, 0x4588FFu);
    Name = LogicData::getName(*(a1 + 432));
    if ( !String::equals(Name, "ActionShow") )
    {
      v12 = LogicData::getName(*(a1 + 432));
      v8 = 4557055;
      if ( !String::equals(v12, "Default") )
      {
        v13 = LogicData::getName(*(a1 + 432));
        if ( String::equals(v13, "Scrapyard") )
        {
          v8 = 465468;
        }
        else
        {
          v18 = LogicData::getName(*(a1 + 432));
          v8 = 9747455;
          if ( !String::equals(v18, "Bazaar") )
          {
            v19 = LogicData::getName(*(a1 + 432));
            if ( String::equals(v19, "Grassfield") )
              v8 = 1021663;
            else
              v8 = 4557055;
          }
        }
      }
    }
    Stage::setBackgroundColor(v10, v8);
  }
  else
  {
    v14 = GameScreen::getLogicMapEditor(a1);
    if ( ZN6Assert7g_falseE )
    {
      while ( 1 )
        ;
    }
    v15 = *(v14 + 64);
    v16 = *(v15 + 12);
    if ( v16 >= 1 )
    {
      v17 = *v15;
      while ( !*v17 )
      {
        --v16;
        ++v17;
        if ( !v16 )
          goto LABEL_47;
      }
      MapEditorScreen::load(a1, *v17);
    }
LABEL_47:
    SpawnPoint1TileData = LogicDataTables::getSpawnPoint1TileData();
    Table = LogicDataTables::getTable(27);
    if ( (*(*Table + 32LL))(Table) >= 1 )
    {
      v62 = 0;
      v63 = 0;
      DWORD1(v1) = 3;
      do
      {
        v64 = *(a1 + 568);
        if ( *(v64 + v62) == SpawnPoint1TileData )
        {
          v65 = v64 + v62;
          *(v65 + 12) = 0x300000003LL;
          *(v65 + 20) = 0;
        }
        ++v63;
        v62 += 24;
      }
      while ( v63 < (*(*Table + 32LL))(Table) );
    }
    SpawnPoint2TileData = LogicDataTables::getSpawnPoint2TileData();
    v67 = LogicDataTables::getTable(27);
    if ( (*(*v67 + 32LL))(v67) >= 1 )
    {
      v68 = 0;
      v69 = 0;
      DWORD1(v1) = 3;
      do
      {
        v70 = *(a1 + 568);
        if ( *(v70 + v68) == SpawnPoint2TileData )
        {
          v71 = v70 + v68;
          *(v71 + 12) = 0x300000003LL;
          *(v71 + 20) = 0;
        }
        ++v69;
        v68 += 24;
      }
      while ( v69 < (*(*v67 + 32LL))(v67) );
    }
    switch ( *(a1 + 440) )
    {
      case 2:
        BaseTileData = LogicDataTables::getBaseTileData();
        v73 = LogicDataTables::getTable(27);
        if ( (*(*v73 + 32LL))(v73) >= 1 )
        {
          v74 = 0;
          v75 = 0;
          DWORD1(v1) = 2;
          do
          {
            v76 = *(a1 + 568);
            if ( *(v76 + v74) == BaseTileData )
            {
              v77 = v76 + v74;
              *(v77 + 12) = 0x200000002LL;
              *(v77 + 20) = 0;
            }
            ++v75;
            v74 += 24;
          }
          while ( v75 < (*(*v73 + 32LL))(v73) );
        }
        break;
      case 5:
        ReSpawnPoint1TileData = LogicDataTables::getReSpawnPoint1TileData();
        v79 = LogicDataTables::getTable(27);
        if ( (*(*v79 + 32LL))(v79) >= 1 )
        {
          v80 = 0;
          v81 = 0;
          DWORD1(v1) = 3;
          do
          {
            v82 = *(a1 + 568);
            if ( *(v82 + v80) == ReSpawnPoint1TileData )
            {
              v83 = v82 + v80;
              *(v83 + 12) = 0x300000003LL;
              *(v83 + 20) = 0;
            }
            ++v81;
            v80 += 24;
          }
          while ( v81 < (*(*v79 + 32LL))(v79) );
        }
        ReSpawnPoint2TileData = LogicDataTables::getReSpawnPoint2TileData();
        v109 = LogicDataTables::getTable(27);
        if ( (*(*v109 + 32LL))(v109) >= 1 )
        {
          v110 = 0;
          v111 = 0;
          DWORD1(v1) = 3;
          do
          {
            v112 = *(a1 + 568);
            if ( *(v112 + v110) == ReSpawnPoint2TileData )
            {
              v113 = v112 + v110;
              *(v113 + 12) = 0x300000003LL;
              *(v113 + 20) = 0;
            }
            ++v111;
            v110 += 24;
          }
          while ( v111 < (*(*v109 + 32LL))(v109) );
        }
        break;
      case 6:
        v84 = LogicDataTables::getSpawnPoint1TileData();
        v85 = LogicDataTables::getTable(27);
        if ( (*(*v85 + 32LL))(v85) >= 1 )
        {
          v86 = 0;
          v87 = 0;
          DWORD1(v1) = 10;
          do
          {
            v88 = *(a1 + 568);
            if ( *(v88 + v86) == v84 )
            {
              v89 = v88 + v86;
              *(v89 + 12) = 0xA0000000ALL;
              *(v89 + 20) = 0;
            }
            ++v87;
            v86 += 24;
          }
          while ( v87 < (*(*v85 + 32LL))(v85) );
        }
        v114 = LogicDataTables::getSpawnPoint2TileData();
        v115 = LogicDataTables::getTable(27);
        if ( (*(*v115 + 32LL))(v115) >= 1 )
        {
          v116 = 0;
          v117 = 0;
          do
          {
            v118 = *(a1 + 568);
            if ( *(v118 + v116) == v114 )
            {
              v119 = v118 + v116;
              *(v119 + 20) = 0;
              *(v119 + 12) = 0;
            }
            ++v117;
            v116 += 24;
          }
          while ( v117 < (*(*v115 + 32LL))(v115) );
        }
        break;
      case 9:
        v90 = LogicDataTables::getSpawnPoint1TileData();
        v91 = LogicDataTables::getTable(27);
        if ( (*(*v91 + 32LL))(v91) >= 1 )
        {
          v92 = 0;
          v93 = 0;
          do
          {
            v94 = *(a1 + 568);
            if ( *(v94 + v92) == v90 )
            {
              v95 = v94 + v92;
              *(v95 + 20) = 0;
              *(v95 + 12) = 0;
            }
            ++v93;
            v92 += 24;
          }
          while ( v93 < (*(*v91 + 32LL))(v91) );
        }
        v120 = LogicDataTables::getSpawnPoint2TileData();
        v121 = LogicDataTables::getTable(27);
        if ( (*(*v121 + 32LL))(v121) >= 1 )
        {
          v122 = 0;
          v123 = 0;
          DWORD1(v1) = 10;
          do
          {
            v124 = *(a1 + 568);
            if ( *(v124 + v122) == v120 )
            {
              v125 = v124 + v122;
              *(v125 + 12) = 0xA0000000ALL;
              *(v125 + 20) = 0;
            }
            ++v123;
            v122 += 24;
          }
          while ( v123 < (*(*v121 + 32LL))(v121) );
        }
        break;
      case 0xB:
        SiegeBoltTileData = LogicDataTables::getSiegeBoltTileData();
        v97 = LogicDataTables::getTable(27);
        if ( (*(*v97 + 32LL))(v97) >= 1 )
        {
          DWORD1(v1) = 5;
          v98 = 0;
          v99 = 0;
          do
          {
            v100 = *(a1 + 568);
            if ( *(v100 + v98) == SiegeBoltTileData )
            {
              v101 = v100 + v98;
              *(v101 + 12) = 0x50000000ALL;
              *(v101 + 20) = 0;
            }
            ++v99;
            v98 += 24;
          }
          while ( v99 < (*(*v97 + 32LL))(v97) );
        }
        break;
      case 0x11:
        v102 = LogicDataTables::getBaseTileData();
        v103 = LogicDataTables::getTable(27);
        if ( (*(*v103 + 32LL))(v103) >= 1 )
        {
          DWORD1(v1) = 1;
          v104 = 0;
          v105 = 0;
          do
          {
            v106 = *(a1 + 568);
            if ( *(v106 + v104) == v102 )
            {
              v107 = v106 + v104;
              *(v107 + 12) = 0x100000003LL;
              *(v107 + 20) = 0;
            }
            ++v105;
            v104 += 24;
          }
          while ( v105 < (*(*v103 + 32LL))(v103) );
        }
        break;
      default:
        break;
    }
    SpringBoardTileData = LogicDataTables::getSpringBoardTileData();
    v127 = LogicDataTables::getTable(27);
    if ( (*(*v127 + 32LL))(v127) >= 1 )
    {
      v128 = 0;
      v129 = 0;
      do
      {
        v130 = *(a1 + 568);
        if ( *(v130 + v128) == SpringBoardTileData )
        {
          v131 = v130 + v128;
          *(v131 + 20) = 0;
          *(v131 + 12) = 0;
        }
        ++v129;
        v128 += 24;
      }
      while ( v129 < (*(*v127 + 32LL))(v127) );
    }
    CrateTileData = LogicDataTables::getCrateTileData();
    v133 = LogicDataTables::getTable(27);
    if ( (*(*v133 + 32LL))(v133) >= 1 )
    {
      *&v1 = &PROT_INLINED_INFO_titan_lv1_checksum_bitcode_check_osv_nofin_check_os_version_stub1____INLINED_IN_____Z20g_createGameInstancePii____BLOCK17518
           + 2;
      v134 = 0;
      v135 = 0;
      do
      {
        v136 = *(a1 + 568);
        if ( *(v136 + v134) == CrateTileData )
        {
          v137 = v136 + v134;
          *(v137 + 12) = &PROT_INLINED_INFO_titan_lv1_checksum_bitcode_check_osv_nofin_check_os_version_stub1____INLINED_IN_____Z20g_createGameInstancePii____BLOCK17518
                       + 2;
          *(v137 + 20) = 1;
        }
        ++v135;
        v134 += 24;
      }
      while ( v135 < (*(*v133 + 32LL))(v133) );
    }
    Teleport1TileData = LogicDataTables::getTeleport1TileData();
    v139 = LogicDataTables::getTable(27);
    if ( (*(*v139 + 32LL))(v139) >= 1 )
    {
      v140 = 0;
      v141 = 0;
      DWORD1(v1) = 2;
      do
      {
        v142 = *(a1 + 568);
        if ( *(v142 + v140) == Teleport1TileData )
        {
          v143 = v142 + v140;
          *(v143 + 12) = 0x200000002LL;
          *(v143 + 20) = 0;
        }
        ++v141;
        v140 += 24;
      }
      while ( v141 < (*(*v139 + 32LL))(v139) );
    }
    Teleport2TileData = LogicDataTables::getTeleport2TileData();
    v145 = LogicDataTables::getTable(27);
    if ( (*(*v145 + 32LL))(v145) >= 1 )
    {
      v146 = 0;
      v147 = 0;
      DWORD1(v1) = 2;
      do
      {
        v148 = *(a1 + 568);
        if ( *(v148 + v146) == Teleport2TileData )
        {
          v149 = v148 + v146;
          *(v149 + 12) = 0x200000002LL;
          *(v149 + 20) = 0;
        }
        ++v147;
        v146 += 24;
      }
      while ( v147 < (*(*v145 + 32LL))(v145) );
    }
    Teleport3TileData = LogicDataTables::getTeleport3TileData();
    v151 = LogicDataTables::getTable(27);
    if ( (*(*v151 + 32LL))(v151) >= 1 )
    {
      v152 = 0;
      v153 = 0;
      DWORD1(v1) = 2;
      do
      {
        v154 = *(a1 + 568);
        if ( *(v154 + v152) == Teleport3TileData )
        {
          v155 = v154 + v152;
          *(v155 + 12) = 0x200000002LL;
          *(v155 + 20) = 0;
        }
        ++v153;
        v152 += 24;
      }
      while ( v153 < (*(*v151 + 32LL))(v151) );
    }
    Teleport4TileData = LogicDataTables::getTeleport4TileData();
    v157 = LogicDataTables::getTable(27);
    if ( (*(*v157 + 32LL))(v157) >= 1 )
    {
      v158 = 0;
      v159 = 0;
      DWORD1(v1) = 2;
      do
      {
        v160 = *(a1 + 568);
        if ( *(v160 + v158) == Teleport4TileData )
        {
          v161 = v160 + v158;
          *(v161 + 12) = 0x200000002LL;
          *(v161 + 20) = 0;
        }
        ++v159;
        v158 += 24;
      }
      while ( v159 < (*(*v157 + 32LL))(v157) );
    }
    HealingTileData = LogicDataTables::getHealingTileData();
    v163 = LogicDataTables::getTable(27);
    if ( (*(*v163 + 32LL))(v163) >= 1 )
    {
      DWORD1(v1) = 0;
      v164 = 0;
      v165 = 0;
      do
      {
        v166 = *(a1 + 568);
        if ( *(v166 + v164) == HealingTileData )
        {
          v167 = v166 + v164;
          *(v167 + 12) = 20;
          *(v167 + 20) = 1;
        }
        ++v165;
        v164 += 24;
      }
      while ( v165 < (*(*v163 + 32LL))(v163) );
    }
  }
  if ( *(a1 + 432) )
  {
    v20 = ___Znwm(0x118u);
    MapEditorHUD::MapEditorHUD(v20);
    *(a1 + 360) = v20;
    LODWORD(v3) = 1.0;
    v21 = 0.1;
    if ( *(Stage::sm_pInstance + 324) != 0.0 )
      v21 = *(Stage::sm_pInstance + 324);
    *&v2 = (*(Stage::sm_pInstance + 484) - ((*(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60)) / v21));
    *&v1 = (*(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v21));
    (*(**(a1 + 400) + 40LL))(*(a1 + 400), v3);
    v22 = GameScreen::getLogicMapEditor(a1);
    TileMap = LogicMapEditorMode::getTileMap(v22);
    v24 = *(GameMain::getInstance() + 160);
    v25 = ___Znwm(0x60u);
    Sprite::Sprite(v25, 1);
    v26 = *&v1 * 0.5;
    *(a1 + 384) = v25;
    *(v25 + 64) = 1;
    DisplayObject::setXY(v25, *&v2 * 0.5, *&v1 * 0.5);
    (*(**(a1 + 384) + 40LL))(*(a1 + 384), v3);
    Sprite::addChild(*(a1 + 384), *(a1 + 400));
    MovieClip = ResourceManager::getMovieClip("sc/ui.sc", "map_editor_ui_darkening");
    *(a1 + 368) = MovieClip;
    DisplayObject::setXY(MovieClip, *&v2 * 0.5, *&v1 * 0.5);
    DisplayObject::setScaleX(*(a1 + 368), *&v2 * 0.0125);
    DisplayObject::setScaleY(*(a1 + 368), *&v1 * 0.0125);
    *(*(a1 + 368) + 8LL) = 0;
    Sprite::addChildAt(v24, *(a1 + 384), 0);
    Sprite::addChildAt(v24, *(a1 + 360), 1);
    Sprite::addChildAt(v24, *(a1 + 368), 2);
    v28 = ___Znwm(0x1A8u);
    DragHandler::DragHandler(v28);
    *(a1 + 392) = v28;
    v28[369] = 0;
    *(a1 + 444) = vdup_n_s32(0x437A0000u);
    v29 = TileMap[36];
    v30 = 3000;
    if ( v29 == 60 )
    {
      v31 = 3500;
    }
    else
    {
      if ( v29 == 21 )
        v30 = 3000;
      else
        v30 = 2700;
      if ( v29 == 21 )
        v31 = 4500;
      else
        v31 = 4000;
    }
    *(a1 + 744) = TileMap[36] / 2;
    v32 = *(a1 + 724);
    *(a1 + 748) = TileMap[37] / 2;
    v33 = TileMap[38];
    if ( v33 >= 0 )
      v34 = TileMap[38];
    else
      v34 = v33 + 1;
    v35 = (v34 >> 1);
    if ( v32 )
    {
      v36 = v33 + v30;
      v37 = TileMap[39];
      if ( v37 >= 0 )
        v38 = TileMap[39];
      else
        v38 = v37 + 1;
      (*(*v28 + 24LL))(
        v28,
        (v35 * 0.16) + 250.0,
        (250.0 - v26) + ((v38 >> 1) * 0.12),
        v2,
        v1,
        -320.0,
        -240.0,
        (v36 + 4000) * 0.16,
        (v31 + v37 + 4000) * 0.12);
    }
    else
    {
      v39 = v33 + v30;
      v40 = TileMap[39];
      if ( v40 >= 0 )
        v41 = TileMap[39];
      else
        v41 = v40 + 1;
      (*(*v28 + 16LL))(
        v28,
        (v35 * 0.16) + 250.0,
        (250.0 - v26) + ((v41 >> 1) * 0.12),
        v2,
        v1,
        v39 * 0.16,
        (v40 + v31) * 0.12);
    }
    (*(**(a1 + 392) + 176LL))(*(a1 + 392), 1);
    (*(**(a1 + 392) + 184LL))(*(a1 + 392), 1);
    DragHandler::enablePanningWhenAllContentVisible(*(a1 + 392), 1);
    (*(**(a1 + 392) + 160LL))(*(a1 + 392), 1.5);
    (*(**(a1 + 392) + 168LL))(*(a1 + 392), 0.6);
    LODWORD(v1) = 1036831949;
    (*(**(a1 + 392) + 200LL))(*(a1 + 392), v1);
    (*(**(a1 + 392) + 240LL))(*(a1 + 392), 0.2);
    v42 = *(a1 + 392);
    v43 = *v42;
    *(v42 + 184) = 257;
    v44 = (*(v43 + 296))();
    v45 = *(a1 + 392);
    *(a1 + 420) = v44;
    v46 = (*(*v45 + 304LL))(v45);
    v47 = *(a1 + 420);
    v48 = *(a1 + 444);
    v49 = *(a1 + 448);
    v50 = *(a1 + 400);
    *(a1 + 424) = v46;
    DisplayObject::setXY(v50, v48 - v47, v49 - v46);
    v51 = *(a1 + 392);
    *&v2 = (*(*v51 + 336LL))(v51) * 0.5;
    v52 = (*(**(a1 + 392) + 344LL))(*(a1 + 392));
    (*(*v51 + 216LL))(v51, v2, v52 * 0.5, 1.0, v1);
    *(a1 + 576) = LogicDataTables::getDefaultButtonClickSound();
    *(a1 + 584) = LogicDataTables::getCloseButtonSound();
    *(a1 + 592) = LogicDataTables::getBackButtonSound();
    MapEditorScreen::updateCameraParameters(a1);
    MapEditorScreen::initRenderSystem(a1);
    MapEditorScreen::initItems(a1);
    MapEditorScreen::initCharacters(a1);
    MapPreviewBGColorRed = LogicLocationThemeData::getMapPreviewBGColorRed(*(a1 + 432));
    v54 = *(a1 + 432);
    *(a1 + 712) = MapPreviewBGColorRed;
    MapPreviewBGColorGreen = LogicLocationThemeData::getMapPreviewBGColorGreen(v54);
    v56 = *(a1 + 432);
    *(a1 + 716) = MapPreviewBGColorGreen;
    *(a1 + 720) = LogicLocationThemeData::getMapPreviewBGColorBlue(v56);
    MapEditorScreen::processTilesForEditor(a1);
    MapEditorScreen::refreshFenceTiles(a1);
    v57 = *(a1 + 432);
    *(a1 + 616) = 0;
    *(a1 + 640) = 0;
    *(a1 + 624) = -1;
    *(a1 + 648) = -1;
    *(a1 + 672) = -1;
    *(a1 + 696) = -1;
    *(a1 + 608) = -1;
    *(a1 + 632) = -1;
    *(a1 + 664) = 0;
    *(a1 + 656) = -1;
    *(a1 + 688) = 0;
    *(a1 + 680) = -1;
    if ( v57 )
    {
      v58 = SoundManager::sm_pInstance;
      Music = LogicLocationThemeData::getMusic(v57);
      SoundManager::playMusic(v58, Music);
    }
  }
  if ( *(a1 + 724) )
    MapEditorScreen::resetPreviewCamera(a1);
}
// 520D80: variable 'v3' is possibly undefined
// 520F94: variable 'v2' is possibly undefined
// 520F94: variable 'v1' is possibly undefined
// 30: using guessed type int PROT_INLINED_INFO_titan_lv1_checksum_bitcode_check_osv_nofin_check_os_version_stub1____INLINED_IN_____Z20g_createGameInstancePii____BLOCK17518;
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;
// 11FD630: using guessed type __int64 SoundManager::sm_pInstance;

//----- (0000000000522E60) ----------------------------------------------------
__int64 MapEditorScreen::getInstance()
{
  return MapEditorScreen::sm_pInstance;
}
// 11F7AE8: using guessed type __int64 MapEditorScreen::sm_pInstance;

//----- (00000000005290EC) ----------------------------------------------------
void __fastcall MapEditorScreen::redo(__int64 a1)
{
  __int64 v1; // x8
  unsigned __int64 v2; // x9
  unsigned __int64 v3; // x10
  int v4; // w9
  int v6; // w9
  _QWORD *v7; // x8
  __int64 v8; // x21
  __int64 v9; // x22
  _QWORD *LogicMapEditor; // x0

  v1 = *(a1 + 328);
  v2 = *(a1 + 336) - v1;
  if ( v2 )
  {
    v3 = v2 >> 3;
    v4 = *(a1 + 352);
    if ( -1431655765 * v3 - 1 > v4 )
    {
      v6 = v4 + 1;
      *(a1 + 352) = v6;
      *(a1 + 560) = 1;
      v7 = (v1 + 24LL * v6);
      if ( (-1227133513 * ((v7[1] - *v7) >> 4)) >= 1 )
      {
        v8 = 0;
        v9 = 0;
        do
        {
          MapEditorScreen::placeTile(a1, *(*v7 + v8 + 96), *(*v7 + v8 + 84), *(*v7 + v8 + 88), *(*v7 + v8 + 104), 0, 1);
          ++v9;
          v8 += 112;
          v7 = (*(a1 + 328) + 24LL * *(a1 + 352));
        }
        while ( v9 < (-1227133513 * ((v7[1] - *v7) >> 4)) );
      }
    }
    LogicMapEditor = GameScreen::getLogicMapEditor(a1);
    LogicMapEditorMode::isMapValid(LogicMapEditor, *(a1 + 440));
    MapEditorScreen::refreshTileCounts(a1);
    *(a1 + 708) = 1;
  }
}

//----- (0000000000529AE8) ----------------------------------------------------
void __fastcall MapEditorScreen::refreshTile(__int64 a1, int a2, int a3)
{
  __int64 LogicMapEditor; // x0
  __int64 TileMap; // x0
  __int64 Tile; // x0
  __int64 *v9; // x22
  __int64 OpenTileData; // x0
  __int64 v11; // x22

  LogicMapEditor = GameScreen::getLogicMapEditor(a1);
  TileMap = LogicMapEditorMode::getTileMap(LogicMapEditor);
  if ( ((a3 | a2) & 0x80000000) == 0 && *(TileMap + 144) > a2 && *(TileMap + 148) > a3 )
  {
    Tile = LogicTileMap::getTile(TileMap, a2, a3);
    if ( Tile )
    {
      v9 = Tile;
      OpenTileData = LogicDataTables::getOpenTileData();
      v11 = *v9;
      if ( v11 != OpenTileData )
      {
        if ( LogicTileData::getTileCode(v11) == 78 )
          RenderSystem::refreshFence(*(a1 + 400), a2, a3);
        RenderSystem::replaceTile(*(a1 + 400), v11, a2, a3);
      }
    }
  }
}

//----- (000000000055331C) ----------------------------------------------------
__int64 __fastcall MapEditorScreen::handleTouchPressed(__int64 a1, __int64 a2)
{
  int v4; // w8
  int v5; // w9
  int v6; // w10
  int v7; // w24
  int v8; // w25
  __int64 LogicMapEditor; // x0
  __int64 TileMap; // x20
  int v11; // w21
  int v12; // w22
  __int64 *Tile; // x0
  __int64 *v14; // x23
  int v15; // w21
  int v16; // w22
  __int64 *v17; // x0
  __int64 *v18; // x23
  int v19; // w21
  int v20; // w22
  __int64 *v21; // x0
  __int64 *v22; // x23
  int v23; // w21
  int v24; // w22
  __int64 *v25; // x0
  __int64 *v26; // x20
  int v28; // [xsp+8h] [xbp-48h] BYREF
  int v29; // [xsp+Ch] [xbp-44h] BYREF
  __int64 v30; // [xsp+18h] [xbp-38h] BYREF

  (*(**(a1 + 392) + 48LL))(*(a1 + 392));
  v4 = *(a1 + 724);
  *(a1 + 728) = 0;
  *(a1 + 528) = 1;
  if ( v4 )
  {
    v5 = *(a1 + 452);
    v6 = *(a1 + 464);
    *(a1 + 504) = *(a1 + 500);
    *(a1 + 456) = v5;
    *(a1 + 468) = v6;
  }
  else
  {
    v30 = 0;
    MapEditorScreen::touchToLogic(a1, a2, &v30 + 1, &v30);
    v8 = v30;
    v7 = HIDWORD(v30);
    *(a1 + 532) = HIDWORD(v30);
    *(a1 + 536) = v8;
    LogicMapEditor = GameScreen::getLogicMapEditor(a1);
    TileMap = LogicMapEditorMode::getTileMap(LogicMapEditor);
    v28 = v8;
    v29 = v7;
    if ( (MapEditorScreen::getMirroredCoordinates(a1, 0, &v29, &v28, 0) & 1) != 0 )
    {
      v12 = v28;
      v11 = v29;
      Tile = LogicTileMap::getTile(TileMap, v29, v28);
      if ( Tile )
      {
        v14 = Tile;
        if ( LogicTileData::hasHitAnim(*Tile) )
          RenderSystem::activateHitAnimation(*(a1 + 400), v11, v12, *(v14 + 56), 0);
      }
    }
    v28 = v8;
    v29 = v7;
    if ( (MapEditorScreen::getMirroredCoordinates(a1, 1, &v29, &v28, 0) & 1) != 0 )
    {
      v16 = v28;
      v15 = v29;
      v17 = LogicTileMap::getTile(TileMap, v29, v28);
      if ( v17 )
      {
        v18 = v17;
        if ( LogicTileData::hasHitAnim(*v17) )
          RenderSystem::activateHitAnimation(*(a1 + 400), v15, v16, *(v18 + 56), 0);
      }
    }
    v28 = v8;
    v29 = v7;
    if ( (MapEditorScreen::getMirroredCoordinates(a1, 2, &v29, &v28, 0) & 1) != 0 )
    {
      v20 = v28;
      v19 = v29;
      v21 = LogicTileMap::getTile(TileMap, v29, v28);
      if ( v21 )
      {
        v22 = v21;
        if ( LogicTileData::hasHitAnim(*v21) )
          RenderSystem::activateHitAnimation(*(a1 + 400), v19, v20, *(v22 + 56), 0);
      }
    }
    v28 = v8;
    v29 = v7;
    if ( (MapEditorScreen::getMirroredCoordinates(a1, 3, &v29, &v28, 0) & 1) != 0 )
    {
      v24 = v28;
      v23 = v29;
      v25 = LogicTileMap::getTile(TileMap, v29, v28);
      if ( v25 )
      {
        v26 = v25;
        if ( LogicTileData::hasHitAnim(*v25) )
          RenderSystem::activateHitAnimation(*(a1 + 400), v23, v24, *(v26 + 56), 0);
      }
    }
  }
  return 0;
}

//----- (0000000000565A74) ----------------------------------------------------
__int64 __fastcall MapEditorScreen::touchToLogic(__int64 a1, __int64 a2, signed int *a3, signed int *a4)
{
  __int64 LogicMapEditor; // x0
  __int64 TileMap; // x0
  float v10; // s0
  float v11; // s1
  __int64 v12; // x22
  float v13; // s2
  float v14; // s3
  float v15; // s4
  float v16; // s8
  float v17; // s9
  __int64 EnvironmentRenderer; // x0
  __int64 v19; // x23
  __int64 v20; // kr00_8
  int v21; // w22
  int v22; // w23
  __int64 v23; // x24
  __int64 result; // x0
  int v25; // w8
  __int64 v26; // [xsp+8h] [xbp-48h] BYREF

  LogicMapEditor = GameScreen::getLogicMapEditor(a1);
  TileMap = LogicMapEditorMode::getTileMap(LogicMapEditor);
  v10 = *(a2 + 52);
  v11 = *(a2 + 56);
  v12 = TileMap;
  v13 = *(Stage::sm_pInstance + 324);
  v14 = *(Stage::sm_pInstance + 60);
  v15 = *(Stage::sm_pInstance + 68);
  v26 = 0;
  v16 = v14 + (v13 * v10);
  v17 = v15 + (v11 * v13);
  EnvironmentRenderer = RenderSystem::getEnvironmentRenderer(*(a1 + 400));
  sc3dWorldCamera::screenToTile(*(EnvironmentRenderer + 112), &v26 + 1, &v26, v16, v17, 0.0);
  v19 = *(a1 + 544);
  if ( LogicDataTables::getTeleport1TileData() == v19
    || LogicDataTables::getTeleport2TileData() == v19
    || LogicDataTables::getTeleport3TileData() == v19
    || LogicDataTables::getTeleport4TileData() == v19
    || LogicDataTables::getSpringBoardTileData() == v19
    || LogicDataTables::getHealingTileData() == v19 )
  {
    *&v26 = *&v26 + -150.0;
    *(&v26 + 1) = *(&v26 + 1) + -150.0;
    v20 = v26;
  }
  else
  {
    v20 = v26;
  }
  *a3 = (*(&v20 + 1) * 0.0033333);
  *a4 = (*&v20 * 0.0033333);
  v22 = *(v12 + 144);
  v21 = *(v12 + 148);
  v23 = *(a1 + 544);
  if ( LogicDataTables::getTeleport1TileData() == v23
    || LogicDataTables::getTeleport2TileData() == v23
    || LogicDataTables::getTeleport3TileData() == v23
    || LogicDataTables::getTeleport4TileData() == v23
    || LogicDataTables::getSpringBoardTileData() == v23
    || LogicDataTables::getHealingTileData() == v23 )
  {
    --v22;
    --v21;
  }
  *a3 = LogicMath::clamp(*a3, 0, v22 - 1);
  result = LogicMath::clamp(*a4, 0, v21 - 1);
  *a4 = result;
  if ( *(a1 + 440) == 5 )
  {
    if ( result > 3 )
    {
      v25 = v21 - 5;
      if ( result > v21 - 5 && (*a3 <= 6 || *a3 > v22 - 8) )
        goto LABEL_24;
    }
    else if ( *a3 <= 6 || *a3 > v22 - 8 )
    {
      v25 = 4;
LABEL_24:
      *a4 = v25;
    }
  }
  return result;
}
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (0000000000566AAC) ----------------------------------------------------
__int64 __fastcall MapEditorScreen::getRenderSystem(__int64 a1)
{
  return *(a1 + 400);
}

//----- (00000000005764F0) ----------------------------------------------------
float __fastcall MapEditorScreen::resetPreviewCamera(__int64 a1)
{
  __int64 v2; // x20
  __int64 LogicMapEditor; // x0
  __int64 TileMap; // x0
  int v5; // s0
  int v6; // s1
  __int128 v7; // q0
  __int128 v8; // q2
  __int128 v9; // q3
  __int128 v10; // q1
  __int128 v11; // q3
  __int128 v12; // q4
  float v13; // s0
  float *v14; // x0
  float v16[4]; // [xsp+8h] [xbp-128h] BYREF
  _OWORD v17[4]; // [xsp+18h] [xbp-118h] BYREF
  _OWORD v18[4]; // [xsp+58h] [xbp-D8h] BYREF
  float v19[4]; // [xsp+98h] [xbp-98h] BYREF
  float v20; // [xsp+A8h] [xbp-88h] BYREF
  float v21; // [xsp+ACh] [xbp-84h]
  int v22; // [xsp+B0h] [xbp-80h]
  __int64 v23; // [xsp+B8h] [xbp-78h] BYREF
  float v24; // [xsp+C0h] [xbp-70h]
  _BYTE v25[64]; // [xsp+C8h] [xbp-68h] BYREF
  __int64 v26; // [xsp+108h] [xbp-28h]

  v2 = a1 + 452;
  v26 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v24 = 1.0;
  v23 = 0;
  LogicMapEditor = GameScreen::getLogicMapEditor(a1);
  TileMap = LogicMapEditorMode::getTileMap(LogicMapEditor);
  v5 = *(TileMap + 152);
  v6 = *(TileMap + 156);
  *(a1 + 468) = 1070141403;
  *v2 = xmmword_B9A1C0;
  *(a1 + 480) = 0;
  *(a1 + 488) = 0;
  *(a1 + 472) = 0;
  *(a1 + 496) = 0;
  *(v2 + 48) = vdup_n_s32(0x420C0000u);
  v20 = v5 * 0.5;
  v21 = -1800.0 - v6;
  v22 = 1153138688;
  v19[0] = v20 + -500.0;
  v19[1] = v21;
  v19[2] = 1500.0;
  xMatrix44::createLookAt(&v20, v19, &v23, v18);
  v7 = v18[3];
  v8 = v18[1];
  v9 = v18[0];
  *(a1 + 784) = v18[2];
  *(a1 + 800) = v7;
  *(a1 + 752) = v9;
  *(a1 + 768) = v8;
  *(a1 + 848) = xmmword_BA4ED4;
  *(a1 + 864) = xmmword_BA4EE4;
  *(a1 + 816) = ZN9xMatrix448identityE;
  *(a1 + 832) = xmmword_BA4EC4;
  v16[0] = 0.0;
  v16[1] = v24;
  v16[2] = -*(&v23 + 1);
  xMatrix44::createRotationRad(v16, v17, *(a1 + 452));
  v10 = v17[3];
  v11 = v17[1];
  v12 = v17[0];
  v13 = *(a1 + 464);
  *(a1 + 848) = v17[2];
  *(a1 + 864) = v10;
  *(a1 + 816) = v12;
  *(a1 + 832) = v11;
  xMatrix44::createRotationRad(&v23, v25, v13);
  v14 = xMatrix44::operator float *(v25);
  return xMatrix44::operator*=((a1 + 816), v14);
}
// 770D14: using guessed type __int64 __fastcall xMatrix44::operator float *(_QWORD);
// B9A1C0: using guessed type __int128 xmmword_B9A1C0;
// BA4EB4: using guessed type __int128 ZN9xMatrix448identityE;
// BA4EC4: using guessed type __int128 xmmword_BA4EC4;
// BA4ED4: using guessed type __int128 xmmword_BA4ED4;
// BA4EE4: using guessed type __int128 xmmword_BA4EE4;

//----- (0000000000590A90) ----------------------------------------------------
void __fastcall MapEditorScreen::undo(__int64 a1)
{
  __int64 LogicMapEditor; // x0
  __int64 OpenTileData; // x0
  __int64 v4; // x9
  int v5; // w8
  __int64 v6; // x10
  __int64 v7; // x11
  __int128 *v8; // x8
  __int128 v9; // q2
  __int128 v10; // q3
  __int64 v11; // x10
  __int128 v12; // q0
  __int128 v13; // q1
  __int128 v14; // q4
  __int128 v15; // q5
  __int64 v16; // x10
  __int64 v17; // x1
  int *v18; // x8
  int v19; // w25
  int v20; // w21
  __int64 *Tile; // x28
  bool MapEditorConnected; // w27
  _QWORD *EnvironmentRenderer; // x28
  __int64 v24; // x22
  int v25; // w22
  int v26; // w21
  int i; // w23
  int v28; // w28
  int v29; // w20
  int v30; // w27
  int v31; // w28
  _QWORD *v32; // x0
  __int64 v33; // [xsp+8h] [xbp-128h]
  __int64 TileMap; // [xsp+10h] [xbp-120h]
  __int64 v35; // [xsp+18h] [xbp-118h]
  __int64 v36; // [xsp+20h] [xbp-110h]
  __int64 v37; // [xsp+28h] [xbp-108h]
  __int64 v38; // [xsp+30h] [xbp-100h]
  int v39; // [xsp+3Ch] [xbp-F4h]
  _BYTE v40[16]; // [xsp+40h] [xbp-F0h] BYREF
  _OWORD v41[5]; // [xsp+50h] [xbp-E0h] BYREF
  __int128 v42; // [xsp+A0h] [xbp-90h]
  __int128 v43; // [xsp+B0h] [xbp-80h]
  __int64 v44; // [xsp+C0h] [xbp-70h]

  v44 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  LogicMapEditor = GameScreen::getLogicMapEditor(a1);
  TileMap = LogicMapEditorMode::getTileMap(LogicMapEditor);
  OpenTileData = LogicDataTables::getOpenTileData();
  v4 = *(a1 + 328);
  v37 = OpenTileData;
  if ( *(a1 + 336) != v4 )
  {
    v5 = *(a1 + 352);
    if ( v5 != -1 )
    {
      *(a1 + 560) = 1;
      v6 = 0x6DB6DB6DB6DB6DB7LL * ((*(v4 + 24LL * v5 + 8) - *(v4 + 24LL * v5)) >> 4);
      if ( v6 >= 1 )
      {
        v7 = v6;
        while ( 1 )
        {
          v33 = v7 - 1;
          v8 = (*(v4 + 24LL * v5) + 112 * (v7 - 1));
          v9 = v8[4];
          v10 = v8[6];
          v42 = v8[5];
          v11 = v42;
          v12 = v8[2];
          v13 = v8[3];
          v14 = *v8;
          v15 = v8[1];
          v43 = v10;
          v41[2] = v12;
          v41[3] = v13;
          v41[0] = v14;
          v41[1] = v15;
          v41[4] = v9;
          if ( v42 >= 1 )
            break;
LABEL_38:
          v7 = v33;
          v5 = *(a1 + 352);
          if ( v33 < 1 )
            goto LABEL_40;
          v4 = *(a1 + 328);
        }
        v36 = v43;
        v35 = *(&v42 + 4);
        while ( 1 )
        {
          v16 = v11 - 1;
          v17 = *(&v41[2] + v16);
          v18 = v41 + v16;
          v19 = *v18;
          v20 = v18[4];
          v38 = v16;
          if ( v17 == v37 )
          {
            Tile = LogicTileMap::getTile(TileMap, v19, v20);
            MapEditorConnected = LogicTileData::getMapEditorConnected(*Tile);
            v39 = v20;
            if ( LogicDataTables::getTeleport1TileData() == v36
              || LogicDataTables::getTeleport2TileData() == v36
              || LogicDataTables::getTeleport3TileData() == v36
              || LogicDataTables::getTeleport4TileData() == v36
              || LogicDataTables::getSpringBoardTileData() == v36
              || LogicDataTables::getHealingTileData() == v36 )
            {
              MapEditorScreen::clearBigTile(a1, v35, SHIDWORD(v35));
LABEL_19:
              if ( LogicDataTables::getTeleport1TileData() == v36
                || LogicDataTables::getTeleport2TileData() == v36
                || LogicDataTables::getTeleport3TileData() == v36
                || LogicDataTables::getTeleport4TileData() == v36
                || LogicDataTables::getSpringBoardTileData() == v36
                || LogicDataTables::getHealingTileData() == v36 )
              {
                v25 = 3;
              }
              else
              {
                v25 = 2;
              }
              v26 = v25 - 1;
              for ( i = -1; i != v25; ++i )
              {
                v28 = v19 - 1;
                v29 = v25 + 1;
                v30 = i + v39;
                if ( i >= v26 )
                {
                  do
                  {
                    MapEditorScreen::refreshTile(a1, v28, v30);
                    --v29;
                    ++v28;
                  }
                  while ( v29 );
                }
                else
                {
                  v31 = -1;
LABEL_31:
                  MapEditorScreen::refreshTile(a1, v19 + v31, v30);
                  while ( v25 != ++v31 )
                  {
                    if ( (v31 | i) < 0 || v31 >= v26 )
                      goto LABEL_31;
                  }
                }
              }
              goto LABEL_8;
            }
            LogicTile::setData(Tile, v37);
            *(Tile + 76) = -1;
            EnvironmentRenderer = RenderSystem::getEnvironmentRenderer(*(a1 + 400));
            EnvironmentRenderer::removeTile(EnvironmentRenderer, v19, v20);
            RenderSystem::refreshFence(*(a1 + 400), v19, v20);
            v24 = ___Znwm(0x120u);
            String::String(v40, "sc3d/grid_tile.scw");
            Sprite3D::Sprite3D(v24, v40, 0, 0, 0);
            String::~String(v40);
            Sprite3D::stop(v24);
            EnvironmentRenderer::addTile(EnvironmentRenderer, v24, v19, v20, 3, 0.0, 0.5, 0, 1);
            if ( MapEditorConnected )
              goto LABEL_19;
          }
          else
          {
            MapEditorScreen::placeTile(a1, v17, v19, v20, v18[16], 0, 1);
          }
LABEL_8:
          v11 = v38;
          if ( v38 <= 0 )
            goto LABEL_38;
        }
      }
LABEL_40:
      if ( (v5 & 0x80000000) == 0 )
        *(a1 + 352) = v5 - 1;
      v32 = GameScreen::getLogicMapEditor(a1);
      LogicMapEditorMode::isMapValid(v32, *(a1 + 440));
      MapEditorScreen::refreshTileCounts(a1);
      *(a1 + 708) = 1;
    }
  }
}

//----- (00000000005C46C8) ----------------------------------------------------
__int64 __fastcall MapEditorScreen::handleTouchCancelled(__int64 a1)
{
  __int64 result; // x0

  result = (*(**(a1 + 392) + 72LL))(*(a1 + 392));
  *(a1 + 728) = 0;
  *(a1 + 528) = 0;
  *(a1 + 540) = 0;
  return result;
}

//----- (00000000005CDBE0) ----------------------------------------------------
void __fastcall MapEditorScreen::initCharacters(__int64 a1)
{
  _QWORD *CharacterByName; // x20
  _DWORD *GameObjectByData; // x21
  __int64 *LogicMapEditor; // x0
  _DWORD *v5; // x20
  __int64 *v6; // x0
  _BYTE v7[16]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v8; // [xsp+18h] [xbp-28h]

  v8 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *(a1 + 440) == 11 )
  {
    String::String(v7, "RoboWarsBase");
    CharacterByName = LogicDataTables::getCharacterByName(v7, 0);
    String::~String(v7);
    GameObjectByData = LogicGameObjectFactoryClient::createGameObjectByData(CharacterByName);
    LogicGameObjectClient::setPosition(GameObjectByData, 4050, 1050, 0);
    LogicMapEditor = GameScreen::getLogicMapEditor(a1);
    LogicGameObjectManagerClient::addGameObject(*LogicMapEditor, GameObjectByData);
    v5 = LogicGameObjectFactoryClient::createGameObjectByData(CharacterByName);
    LogicGameObjectClient::setPosition(v5, 4050, 10650, 0);
    v6 = GameScreen::getLogicMapEditor(a1);
    LogicGameObjectManagerClient::addGameObject(*v6, v5);
  }
}

//----- (00000000005D44C4) ----------------------------------------------------
__int64 __fastcall MapEditorScreen::getTileCount(__int64 a1, __int64 a2)
{
  __int64 Table; // x21
  __int64 v5; // x22
  __int64 v6; // x23
  __int64 v7; // x8

  Table = LogicDataTables::getTable(27);
  if ( (*(*Table + 32LL))(Table) < 1 )
    return 0;
  v5 = 0;
  v6 = 0;
  while ( 1 )
  {
    v7 = *(a1 + 568);
    if ( *(v7 + v5) == a2 )
      break;
    ++v6;
    v5 += 24;
    if ( v6 >= (*(*Table + 32LL))(Table) )
      return 0;
  }
  return *(v7 + v5 + 8);
}

//----- (00000000005E83F8) ----------------------------------------------------
void __fastcall MapEditorScreen::refreshBoltUniqueIDs(__int64 a1)
{
  __int64 LogicMapEditor; // x0
  __int64 TileMap; // x20
  __int64 i; // x19
  int v4; // w21
  _QWORD *Tile; // x0
  __int64 v6; // x25
  _QWORD *v7; // x22
  __int64 v8; // x23
  int j; // w8
  unsigned __int64 v10; // x13
  _DWORD *v11; // x14
  __int64 v12; // x15
  unsigned __int64 v13; // x16
  unsigned __int64 v14; // x17
  unsigned __int64 v15; // x0
  _OWORD *v16; // x2
  __int128 v17; // q1
  __int64 v18; // x16
  _DWORD *v19; // x17
  int v20; // w0
  __int64 k; // x28
  int v22; // w1
  _QWORD *v23; // x0
  __int64 v24; // x19
  _QWORD *v25; // x21
  __int64 v26; // x26
  int v27; // w2
  int v28; // w3
  __int64 v29; // x12
  __int64 v30; // x19
  __int64 v31; // x8
  _QWORD *v32; // x27
  __int64 v33; // x9
  void *v34; // x24
  signed __int64 v35; // x13
  __int64 v36; // x23
  unsigned __int64 v37; // x9
  __int64 v38; // x25
  unsigned __int64 v39; // x9
  __int64 v40; // x0
  __int64 v41; // x8
  __int64 v42; // x25
  __int64 v43; // x23
  __int64 v44; // x26
  signed __int64 v45; // [xsp+10h] [xbp-110h]
  __int64 v46; // [xsp+18h] [xbp-108h]
  int v48; // [xsp+2Ch] [xbp-F4h]
  int v49; // [xsp+30h] [xbp-F0h]
  __int64 v50; // [xsp+34h] [xbp-ECh]
  int v51; // [xsp+3Ch] [xbp-E4h]
  __int128 v52; // [xsp+40h] [xbp-E0h]
  __int64 v53; // [xsp+50h] [xbp-D0h]
  __int64 v54; // [xsp+58h] [xbp-C8h]
  int v55; // [xsp+60h] [xbp-C0h]
  __int64 v56; // [xsp+64h] [xbp-BCh]
  int v57; // [xsp+6Ch] [xbp-B4h]
  _DWORD v58[4]; // [xsp+70h] [xbp-B0h] BYREF
  _DWORD v59[16]; // [xsp+80h] [xbp-A0h] BYREF
  __int64 v60; // [xsp+C0h] [xbp-60h]

  v60 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  LogicMapEditor = GameScreen::getLogicMapEditor(a1);
  TileMap = LogicMapEditorMode::getTileMap(LogicMapEditor);
  for ( i = 0; i != 20; ++i )
  {
    v58[i] = -1;
    if ( *(TileMap + 148) * *(TileMap + 144) >= 1 )
    {
      v4 = 0;
      while ( 1 )
      {
        Tile = LogicTileMap::getTile(TileMap, v4);
        v6 = *Tile;
        v7 = Tile;
        if ( v6 == LogicDataTables::getSiegeBoltTileData() && i == *(v7 + 19) )
          break;
        if ( ++v4 >= *(TileMap + 148) * *(TileMap + 144) )
          goto LABEL_2;
      }
      v58[i] = v4;
    }
LABEL_2:
    ;
  }
  v8 = a1;
  for ( j = 0; j != 20; ++j )
  {
    v10 = 0;
    v11 = v59;
    v12 = 19;
    do
    {
      if ( v58[v10] == -1 )
      {
        if ( v10 <= 0x12 )
        {
          v13 = 19 - v10;
          v14 = v10;
          if ( 19 - v10 <= 7 )
            goto LABEL_20;
          v15 = v12 & 0xFFFFFFFFFFFFFFF8LL;
          v14 = v10 + (v13 & 0xFFFFFFFFFFFFFFF8LL);
          v16 = v11;
          do
          {
            v17 = *(v16 + 4);
            v15 -= 8LL;
            *(v16 - 1) = *(v16 - 12);
            *v16 = v17;
            v16 += 2;
          }
          while ( v15 );
          if ( v13 != (v13 & 0xFFFFFFFFFFFFFFF8LL) )
          {
LABEL_20:
            v18 = v14;
            do
            {
              v19 = &v58[v18];
              v20 = v58[++v18];
              *v19 = v20;
            }
            while ( v18 != 19 );
          }
        }
        v59[15] = -1;
      }
      ++v10;
      --v12;
      ++v11;
    }
    while ( v10 != 20 );
  }
  for ( k = 0; k != 20; ++k )
  {
    v22 = v58[k];
    if ( v22 != -1 )
    {
      v23 = LogicTileMap::getTile(TileMap, v22);
      v24 = *v23;
      v25 = v23;
      if ( v24 == LogicDataTables::getSiegeBoltTileData() )
      {
        v26 = *(v25 + 19);
        if ( k != v26 )
        {
          v27 = *(v25 + 12);
          v28 = *(v25 + 13);
          v29 = *v25;
          v30 = *(v8 + 328) + 24LL * *(v8 + 352);
          v32 = (v30 + 8);
          v31 = *(v30 + 8);
          v33 = *(v30 + 16);
          if ( v31 == v33 )
          {
            v34 = *v30;
            v35 = v31 - *v30;
            v36 = 0x6DB6DB6DB6DB6DB7LL * (v35 >> 4);
            if ( (v36 + 1) > 0x249249249249249LL )
              __abort();
            v37 = 0x6DB6DB6DB6DB6DB7LL * ((v33 - v34) >> 4);
            v38 = 0x249249249249249LL;
            v48 = *(v25 + 12);
            v49 = *(v25 + 13);
            if ( v37 > 0x124924924924923LL || ((v39 = 2 * v37, v39 >= v36 + 1) ? (v38 = v39) : (v38 = v36 + 1), v38) )
            {
              v45 = v31 - *v30;
              v46 = *v25;
              v40 = ___Znwm(112 * v38);
              v35 = v45;
              v29 = v46;
              v27 = v48;
              v28 = v49;
            }
            else
            {
              v40 = 0;
            }
            v41 = v40 + 112 * v36;
            *v41 = v27;
            v42 = v40 + 112 * v38;
            *(v41 + 4) = v56;
            *(v41 + 12) = v57;
            *(v41 + 16) = v28;
            *(v41 + 32) = v29;
            v43 = v41 + 112;
            *(v41 + 28) = v55;
            *(v41 + 20) = v54;
            *(v41 + 64) = v26;
            v44 = v41 - v35;
            *(v41 + 56) = v53;
            *(v41 + 40) = v52;
            *(v41 + 84) = v27;
            *(v41 + 88) = v28;
            *(v41 + 96) = v29;
            *(v41 + 68) = v50;
            *(v41 + 104) = k;
            *(v41 + 76) = v51;
            *(v41 + 80) = 1;
            if ( v35 >= 1 )
            {
              __memcpy((v41 - v35), v34, v35);
              v27 = v48;
              v28 = v49;
            }
            *v30 = v44;
            *v32 = v43;
            *(v30 + 16) = v42;
            if ( v34 )
            {
              ___ZdlPv(v34);
              v27 = v48;
              v28 = v49;
            }
            v8 = a1;
          }
          else
          {
            *v31 = v27;
            *(v31 + 4) = v56;
            *(v31 + 12) = v57;
            *(v31 + 16) = v28;
            *(v31 + 32) = v29;
            *(v31 + 28) = v55;
            *(v31 + 20) = v54;
            *(v31 + 64) = v26;
            *(v31 + 56) = v53;
            *(v31 + 40) = v52;
            *(v31 + 84) = v27;
            *(v31 + 88) = v28;
            *(v31 + 96) = v29;
            *(v31 + 68) = v50;
            *(v31 + 104) = k;
            *(v31 + 76) = v51;
            *(v31 + 80) = 1;
            *v32 = v31 + 112;
          }
          *(v25 + 19) = k;
          RenderSystem::replaceTile(*(v8 + 400), *v25, v27, v28);
        }
      }
    }
  }
}
// 5E8598: variable 'v56' is possibly undefined
// 5E859C: variable 'v57' is possibly undefined
// 5E85AC: variable 'v55' is possibly undefined
// 5E85B0: variable 'v54' is possibly undefined
// 5E85C4: variable 'v53' is possibly undefined
// 5E85C8: variable 'v52' is possibly undefined
// 5E85DC: variable 'v50' is possibly undefined
// 5E85E8: variable 'v51' is possibly undefined

//----- (0000000000613BA0) ----------------------------------------------------
__int64 __fastcall MapEditorScreen::logicToPixelsNew(
        __int64 a1,
        int a2,
        int a3,
        int a4,
        float *a5,
        float *a6,
        long double a7)
{
  float32x4_t *v9; // x0
  float v10; // s0
  float v11; // s0
  float v12; // s1
  float v13; // s1
  float v14; // s9
  float v15; // s8
  __int64 result; // x0
  float v17; // [xsp+8h] [xbp-48h] BYREF
  float v18; // [xsp+Ch] [xbp-44h]
  float v19; // [xsp+10h] [xbp-40h]
  float v20; // [xsp+14h] [xbp-3Ch]
  __int64 v21; // [xsp+18h] [xbp-38h]

  v21 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v17 = a2;
  *&a7 = a4;
  v18 = -a3;
  v19 = a4;
  v20 = 1.0;
  v9 = xMatrix44::operator float const*(a1 + 136, a7);
  xMatrix44::transformVector4f(v9, &v17);
  v10 = v20;
  if ( v20 > 0.0 )
  {
    *a5 = v17 / v20;
    v11 = v18 / v10;
LABEL_8:
    *a6 = v11;
    goto LABEL_9;
  }
  if ( v20 >= 0.0 )
  {
LABEL_7:
    v11 = 0.0;
    *a5 = -2.0;
    goto LABEL_8;
  }
  *a5 = -v17 / v20;
  v12 = -v18 / v10;
  *a6 = v12;
  v13 = fmaxf(fabsf(*a5), fabsf(v12));
  if ( v13 < 1.0 )
  {
    if ( v13 > 0.0 )
    {
      *a5 = *a5 / v13;
      v11 = *a6 / v13;
      goto LABEL_8;
    }
    goto LABEL_7;
  }
LABEL_9:
  v14 = (*a5 * 0.5) + 0.5;
  *a5 = v14 * Screen::getWidth();
  v15 = 0.5 - (*a6 * 0.5);
  result = Screen::getHeight();
  *a6 = v15 * result;
  return result;
}
// 93ED38: using guessed type __int64 __fastcall xMatrix44::operator float const*(_QWORD, long double);

//----- (0000000000619088) ----------------------------------------------------
// Alternative name is '_ZN15MapEditorScreenD1Ev'
void __fastcall MapEditorScreen::~MapEditorScreen(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x0
  void *v6; // x20
  void *v7; // x0
  char *v13; // x20
  char *v14; // x8
  void *v15; // x0
  char *v16; // x21
  void *v17; // t1
  void *v18; // x0

  *a1 = off_D3A2A0;
  SoundManager::stopMusic(SoundManager::sm_pInstance);
  v2 = *(a1 + 400);
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = *(a1 + 392);
  *(a1 + 400) = 0;
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  v4 = *(a1 + 384);
  *(a1 + 392) = 0;
  if ( v4 )
    (*(*v4 + 8LL))(v4);
  v5 = *(a1 + 360);
  *(a1 + 384) = 0;
  if ( v5 )
    (*(*v5 + 8LL))(v5);
  v6 = *(a1 + 368);
  *(a1 + 360) = 0;
  if ( v6 )
  {
    MovieClip::~MovieClip(v6);
    ___ZdlPv(v6);
  }
  v7 = *(a1 + 568);
  *(a1 + 368) = 0;
  if ( v7 )
    ___ZdaPv(v7);
  MapEditorScreen::sm_pInstance = 0;
  __asm { FMOV            V0.2S, #-1.0 }
  *(a1 + 384) = 0;
  *(a1 + 360) = 0;
  *(a1 + 368) = 0;
  *(a1 + 376) = 1065353216;
  *(a1 + 416) = 0;
  *(a1 + 392) = 0;
  *(a1 + 400) = 0;
  *(a1 + 420) = _D0;
  *(a1 + 436) = 0;
  *(a1 + 428) = 0;
  *(a1 + 444) = 0;
  *(a1 + 452) = vdup_n_s32(0x42100000u);
  *(a1 + 476) = 0u;
  *(a1 + 492) = 0u;
  *(a1 + 460) = 0u;
  *(a1 + 508) = 1065353216;
  *(a1 + 512) = 0;
  *(a1 + 520) = 0;
  *(a1 + 528) = 0;
  *(a1 + 532) = -1;
  *(a1 + 352) = 0xFFFFFFFFLL;
  *(a1 + 708) = 257;
  *(a1 + 540) = 0;
  *(a1 + 544) = 0;
  *(a1 + 552) = 0;
  *(a1 + 556) = 0;
  *(a1 + 560) = 0;
  *(a1 + 704) = 0;
  *(a1 + 576) = 0;
  *(a1 + 592) = 0;
  *(a1 + 584) = 0;
  *(a1 + 600) = 0;
  *(a1 + 712) = 0;
  *(a1 + 717) = 0;
  *(a1 + 728) = 0;
  *(a1 + 733) = 0;
  *(a1 + 741) = 1;
  *(a1 + 744) = 0;
  v13 = *(a1 + 328);
  *(a1 + 568) = 0;
  *(a1 + 752) = ZN9xMatrix448identityE;
  *(a1 + 768) = xmmword_BA4EC4;
  *(a1 + 784) = xmmword_BA4ED4;
  *(a1 + 800) = xmmword_BA4EE4;
  *(a1 + 848) = xmmword_BA4ED4;
  *(a1 + 864) = xmmword_BA4EE4;
  *(a1 + 816) = ZN9xMatrix448identityE;
  *(a1 + 832) = xmmword_BA4EC4;
  if ( v13 )
  {
    v14 = *(a1 + 336);
    if ( v14 == v13 )
    {
      v18 = v13;
    }
    else
    {
      v16 = v14 - 24;
      v15 = *(v14 - 3);
      if ( v15 )
        goto LABEL_18;
      while ( 1 )
      {
        v14 = v16;
        if ( v13 == v16 )
          break;
        v17 = *(v16 - 3);
        v16 -= 24;
        v15 = v17;
        if ( v17 )
        {
LABEL_18:
          *(v14 - 2) = v15;
          ___ZdlPv(v15);
        }
      }
      v18 = *(a1 + 328);
    }
    *(a1 + 336) = v13;
    ___ZdlPv(v18);
  }
}
// BA4EB4: using guessed type __int128 ZN9xMatrix448identityE;
// BA4EC4: using guessed type __int128 xmmword_BA4EC4;
// BA4ED4: using guessed type __int128 xmmword_BA4ED4;
// BA4EE4: using guessed type __int128 xmmword_BA4EE4;
// D3A2A0: using guessed type void (__fastcall *off_D3A2A0[2])(MapEditorScreen *__hidden this);
// 11F7AE8: using guessed type __int64 MapEditorScreen::sm_pInstance;
// 11FD630: using guessed type __int64 SoundManager::sm_pInstance;

//----- (0000000000623490) ----------------------------------------------------
__int64 __fastcall MapEditorScreen::togglePlacementMode(__int64 result)
{
  int v1; // w8
  int v2; // w8

  v1 = *(result + 524);
  if ( v1 <= 3 )
    v2 = v1 + 1;
  else
    v2 = 0;
  *(result + 524) = v2;
  return result;
}

//----- (000000000062E9A0) ----------------------------------------------------
__int64 __fastcall MapEditorScreen::updateCameraParameters(__int64 a1)
{
  unsigned int Height; // w0
  float v3; // s11
  float v4; // s9
  float v5; // s8
  float v6; // s0
  int v7; // w8
  __int64 v8; // x8
  float v9; // s11
  float v10; // s12
  float v11; // s13
  float v12; // s0
  __int128 v13; // q0
  __int128 v14; // q2
  __int128 v15; // q3
  __int128 v16; // q1
  __int128 v17; // q2
  __int128 v18; // q3
  __int128 v19; // q1
  __int128 v20; // q2
  __int128 v21; // q3
  float cosx; // [xsp+8h] [xbp-E8h] BYREF
  float sinx; // [xsp+Ch] [xbp-E4h] BYREF
  __int64 v25; // [xsp+10h] [xbp-E0h] BYREF
  int v26; // [xsp+18h] [xbp-D8h]
  _OWORD v27[4]; // [xsp+20h] [xbp-D0h] BYREF
  _OWORD v28[4]; // [xsp+60h] [xbp-90h] BYREF

  *(a1 + 292) = Screen::getWidth();
  Height = Screen::getHeight();
  v3 = *(a1 + 292);
  v4 = Height / v3;
  *(a1 + 296) = Height;
  if ( (v4 * 1.7778) <= 1.0 )
  {
    v6 = Height * 0.0017361;
    v5 = 15.0;
  }
  else
  {
    v5 = __atanf(v4 * 0.23405) * 114.59;
    v6 = v3 * 0.00097656;
  }
  v7 = *(a1 + 724);
  *(a1 + 288) = v6;
  if ( !v7 )
  {
    v8 = *(a1 + 400);
    v9 = (*(a1 + 376) * -13125.0) + 28050.0;
    v10 = (*(v8 + 36) * 8.3333) + -280.0;
    v11 = *(v8 + 32) * -6.25;
    __sincosf(*(a1 + 452) * 0.017453, &sinx, &cosx);
    v12 = cosx * v9;
    *(a1 + 268) = v10 - (sinx * v9);
    *(a1 + 272) = v12;
    *(a1 + 264) = v11;
    *(a1 + 276) = v11;
    *(a1 + 280) = v10;
    *(a1 + 284) = 0;
    xMatrix44::createPerspectiveProjection(v28, v5, 1.0 / v4, 1000.0, 30000.0);
    v13 = v28[3];
    v15 = v28[0];
    v14 = v28[1];
    *(a1 + 40) = v28[2];
    *(a1 + 56) = v13;
    *(a1 + 8) = v15;
    *(a1 + 24) = v14;
    v26 = 1065353216;
    v25 = 0;
    xMatrix44::createLookAt((a1 + 264), (a1 + 276), &v25, v27);
    v16 = v27[2];
    v18 = v27[0];
    v17 = v27[1];
    *(a1 + 120) = v27[3];
    *(a1 + 104) = v16;
    *(a1 + 88) = v17;
    *(a1 + 72) = v18;
    xMatrix44::multiply((a1 + 8), (a1 + 72), (a1 + 136));
  }
  v19 = *(a1 + 152);
  v20 = *(a1 + 168);
  v21 = *(a1 + 184);
  *(a1 + 200) = *(a1 + 136);
  *(a1 + 216) = v19;
  *(a1 + 232) = v20;
  *(a1 + 248) = v21;
  return xMatrix44::invert((a1 + 200));
}

//----- (0000000000634A94) ----------------------------------------------------
__int64 __fastcall MapEditorScreen::isMapEmpty(__int64 a1)
{
  __int64 LogicMapEditor; // x0
  __int64 TileMap; // x19
  __int64 OpenTileData; // x0
  int v4; // w9
  int v5; // w8
  __int64 v6; // x20
  int v7; // w21
  int v8; // w22

  LogicMapEditor = GameScreen::getLogicMapEditor(a1);
  TileMap = LogicMapEditorMode::getTileMap(LogicMapEditor);
  OpenTileData = LogicDataTables::getOpenTileData();
  v4 = *(TileMap + 148);
  if ( v4 < 1 )
    return 1;
  v5 = *(TileMap + 144);
  v6 = OpenTileData;
  v7 = 0;
  if ( v5 < 1 )
  {
LABEL_3:
    while ( ++v7 < v4 )
    {
      if ( v5 >= 1 )
        goto LABEL_5;
    }
    return 1;
  }
LABEL_5:
  v8 = 0;
  while ( *LogicTileMap::getTile(TileMap, v8, v7) == v6 )
  {
    v5 = *(TileMap + 144);
    if ( ++v8 >= v5 )
    {
      v4 = *(TileMap + 148);
      goto LABEL_3;
    }
  }
  return 0;
}

//----- (000000000063BEA4) ----------------------------------------------------
bool __fastcall MapEditorScreen::canDraw(__int64 a1, __int64 a2)
{
  __int64 Table; // x21
  __int64 v5; // x22
  __int64 v6; // x23
  __int64 v7; // x8

  Table = LogicDataTables::getTable(27);
  if ( (*(*Table + 32LL))(Table) < 1 )
    return 1;
  v5 = 0;
  v6 = 0;
  while ( 1 )
  {
    v7 = *(a1 + 568);
    if ( *(v7 + v5) == a2 )
      break;
    ++v6;
    v5 += 24;
    if ( v6 >= (*(*Table + 32LL))(Table) )
      return 1;
  }
  return *(v7 + v5 + 20) != 0;
}

//----- (00000000006486AC) ----------------------------------------------------
float __fastcall MapEditorScreen::logicToScreenNew(
        __int64 a1,
        int a2,
        int a3,
        int a4,
        float *a5,
        float *a6,
        long double a7)
{
  float32x4_t *v9; // x0
  float v10; // s1
  float v11; // s1
  float v12; // s2
  float v13; // s2
  __int64 v14; // x8
  float v15; // s0
  float result; // s0
  float v17; // [xsp+8h] [xbp-38h] BYREF
  float v18; // [xsp+Ch] [xbp-34h]
  float v19; // [xsp+10h] [xbp-30h]
  float v20; // [xsp+14h] [xbp-2Ch]
  __int64 v21; // [xsp+18h] [xbp-28h]

  v21 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v17 = a2;
  *&a7 = a4;
  v18 = -a3;
  v19 = a4;
  v20 = 1.0;
  v9 = xMatrix44::operator float const*(a1 + 136, a7);
  xMatrix44::transformVector4f(v9, &v17);
  v10 = v20;
  if ( v20 > 0.0 )
  {
    *a5 = v17 / v20;
    v11 = v18 / v10;
LABEL_8:
    *a6 = v11;
    goto LABEL_9;
  }
  if ( v20 >= 0.0 )
  {
LABEL_7:
    v11 = 0.0;
    *a5 = -2.0;
    goto LABEL_8;
  }
  *a5 = -v17 / v20;
  v12 = -v18 / v10;
  *a6 = v12;
  v13 = fmaxf(fabsf(*a5), fabsf(v12));
  if ( v13 < 1.0 )
  {
    if ( v13 > 0.0 )
    {
      *a5 = *a5 / v13;
      v11 = *a6 / v13;
      goto LABEL_8;
    }
    goto LABEL_7;
  }
LABEL_9:
  v14 = Stage::sm_pInstance;
  v15 = 1.0 / *(Stage::sm_pInstance + 324);
  *a5 = -((*(Stage::sm_pInstance + 60) * v15) - (((*a5 * 0.5) + 0.5) * *(Stage::sm_pInstance + 484)));
  result = -((*(v14 + 68) * v15) - ((0.5 - (*a6 * 0.5)) * *(v14 + 488)));
  *a6 = result;
  return result;
}
// 93ED38: using guessed type __int64 __fastcall xMatrix44::operator float const*(_QWORD, long double);
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (0000000000660C10) ----------------------------------------------------
void __fastcall MapEditorScreen::tileMapChanged(__int64 a1)
{
  _QWORD *LogicMapEditor; // x0

  LogicMapEditor = GameScreen::getLogicMapEditor(a1);
  LogicMapEditorMode::isMapValid(LogicMapEditor, *(a1 + 440));
  MapEditorScreen::refreshTileCounts(a1);
  *(a1 + 708) = 1;
}

//----- (0000000000691C64) ----------------------------------------------------
float MapEditorScreen::getLogicToPixelsY()
{
  return 0.12;
}

//----- (000000000069E904) ----------------------------------------------------
void __fastcall MapEditorScreen::placeTileWithMirroring(__int64 a1, int a2, int a3)
{
  __int64 LogicMapEditor; // x0
  __int64 TileMap; // x0
  __int64 v8; // x23
  __int64 v9; // x22
  __int64 v10; // x23
  __int64 v11; // x22
  __int64 SiegeBoltTileData; // x26
  __int64 v13; // x0
  __int64 v14; // x27
  int v15; // w28
  int v16; // w23
  int v17; // w24
  int v18; // w25
  int v19; // w22
  __int64 Tile; // x0
  int v21; // w22
  int v22; // w8
  int v23; // w9
  int v24; // w10
  int v25; // w10
  int v26; // w10
  int v27; // w9
  int v28; // w11
  int v29; // w8
  int v30; // w9
  __int64 v31; // x26
  char v32; // w4
  __int64 v33; // x25
  char v34; // w4
  __int64 v35; // x24
  char v36; // w4
  __int64 v37; // x23
  char v38; // w4
  int v39; // [xsp+8h] [xbp-58h] BYREF
  int v40; // [xsp+Ch] [xbp-54h] BYREF

  LogicMapEditor = GameScreen::getLogicMapEditor(a1);
  TileMap = LogicMapEditorMode::getTileMap(LogicMapEditor);
  v8 = *(a1 + 544);
  v9 = TileMap;
  if ( LogicDataTables::getTeleport1TileData() != v8
    && LogicDataTables::getTeleport2TileData() != v8
    && LogicDataTables::getTeleport3TileData() != v8
    && LogicDataTables::getTeleport4TileData() != v8
    && LogicDataTables::getSpringBoardTileData() != v8 )
  {
    LogicDataTables::getHealingTileData();
  }
  v10 = *(a1 + 544);
  if ( v10 == LogicDataTables::getSpringBoardTileData() )
  {
    if ( ((a3 | a2) & 0x80000000) == 0 && *(v9 + 144) > a2 && *(v9 + 148) > a3 )
    {
      v22 = *(LogicTileMap::getTile(v9, a2, a3) + 76);
      if ( v22 == -1 )
      {
        v17 = 0;
        v18 = 0;
        v21 = 4;
        v16 = 4;
      }
      else
      {
        v23 = v22 + 1;
        v24 = v22 + 8;
        if ( v22 + 1 >= 0 )
          v24 = v22 + 1;
        v18 = v23 - (v24 & 0xFFFFFFF8);
        if ( v23 < 0 )
        {
          v25 = v18 + 15;
          if ( v18 + 8 >= 0 )
            v25 = v18 + 8;
          v18 = v18 + 8 - (v25 & 0xFFFFFFF8);
        }
        v26 = 14 - v22;
        if ( 7 - v22 >= 0 )
          v26 = 7 - v22;
        v17 = 7 - v22 - (v26 & 0xFFFFFFF8);
        if ( v22 >= 8 )
        {
          v27 = v17 + 15;
          if ( v17 + 8 >= 0 )
            v27 = v17 + 8;
          v17 = v17 + 8 - (v27 & 0xFFFFFFF8);
        }
        v28 = 19 - v18;
        v29 = 12 - v17;
        v30 = 19 - v17;
        if ( 12 - v18 >= 0 )
          v28 = 12 - v18;
        if ( v29 >= 0 )
          v30 = 12 - v17;
        v16 = 12 - v18 - (v28 & 0xFFFFFFF8);
        v21 = v29 - (v30 & 0xFFFFFFF8);
      }
      goto LABEL_40;
    }
LABEL_38:
    v21 = -1;
    v16 = -1;
    v17 = -1;
    v18 = -1;
    goto LABEL_40;
  }
  v11 = *(a1 + 544);
  if ( v11 != LogicDataTables::getSiegeBoltTileData() )
    goto LABEL_38;
  SiegeBoltTileData = LogicDataTables::getSiegeBoltTileData();
  v13 = GameScreen::getLogicMapEditor(a1);
  v14 = LogicMapEditorMode::getTileMap(v13);
  v15 = 0;
  v16 = -1;
  v17 = -1;
  v18 = -1;
  while ( *(v14 + 148) * *(v14 + 144) >= 1 )
  {
    v19 = 0;
    while ( 1 )
    {
      Tile = LogicTileMap::getTile(v14, v19);
      if ( *Tile == SiegeBoltTileData && *(Tile + 76) == v15 )
        break;
      if ( ++v19 >= *(v14 + 148) * *(v14 + 144) )
        goto LABEL_39;
    }
    ++v15;
    v21 = -1;
    if ( v15 == 20 )
      goto LABEL_40;
  }
LABEL_39:
  v21 = -1;
  v16 = -1;
  v17 = -1;
  v18 = v15;
LABEL_40:
  v31 = *(a1 + 544);
  v32 = LogicDataTables::getTeleport1TileData() == v31
     || LogicDataTables::getTeleport2TileData() == v31
     || LogicDataTables::getTeleport3TileData() == v31
     || LogicDataTables::getTeleport4TileData() == v31
     || LogicDataTables::getSpringBoardTileData() == v31
     || LogicDataTables::getHealingTileData() == v31;
  v39 = a3;
  v40 = a2;
  if ( (MapEditorScreen::getMirroredCoordinates(a1, 0, &v40, &v39, v32) & 1) != 0 )
  {
    MapEditorScreen::placeTile(a1, *(a1 + 544), v40, v39, v18, 1, 0);
    MapEditorScreen::refreshTileCounts(a1);
  }
  v33 = *(a1 + 544);
  v34 = LogicDataTables::getTeleport1TileData() == v33
     || LogicDataTables::getTeleport2TileData() == v33
     || LogicDataTables::getTeleport3TileData() == v33
     || LogicDataTables::getTeleport4TileData() == v33
     || LogicDataTables::getSpringBoardTileData() == v33
     || LogicDataTables::getHealingTileData() == v33;
  v39 = a3;
  v40 = a2;
  if ( (MapEditorScreen::getMirroredCoordinates(a1, 1, &v40, &v39, v34) & 1) != 0 )
  {
    MapEditorScreen::placeTile(a1, *(a1 + 544), v40, v39, v17, 1, 0);
    MapEditorScreen::refreshTileCounts(a1);
  }
  v35 = *(a1 + 544);
  v36 = LogicDataTables::getTeleport1TileData() == v35
     || LogicDataTables::getTeleport2TileData() == v35
     || LogicDataTables::getTeleport3TileData() == v35
     || LogicDataTables::getTeleport4TileData() == v35
     || LogicDataTables::getSpringBoardTileData() == v35
     || LogicDataTables::getHealingTileData() == v35;
  v39 = a3;
  v40 = a2;
  if ( (MapEditorScreen::getMirroredCoordinates(a1, 2, &v40, &v39, v36) & 1) != 0 )
  {
    MapEditorScreen::placeTile(a1, *(a1 + 544), v40, v39, v16, 1, 0);
    MapEditorScreen::refreshTileCounts(a1);
  }
  v37 = *(a1 + 544);
  v38 = LogicDataTables::getTeleport1TileData() == v37
     || LogicDataTables::getTeleport2TileData() == v37
     || LogicDataTables::getTeleport3TileData() == v37
     || LogicDataTables::getTeleport4TileData() == v37
     || LogicDataTables::getSpringBoardTileData() == v37
     || LogicDataTables::getHealingTileData() == v37;
  v39 = a3;
  v40 = a2;
  if ( (MapEditorScreen::getMirroredCoordinates(a1, 3, &v40, &v39, v38) & 1) != 0 )
  {
    MapEditorScreen::placeTile(a1, *(a1 + 544), v40, v39, v21, 1, 0);
    MapEditorScreen::refreshTileCounts(a1);
  }
}

//----- (00000000006C98C8) ----------------------------------------------------
__int64 __fastcall MapEditorScreen::setEditorTileDataParameters(__int64 a1, __int64 a2, int a3, int a4, char a5)
{
  __int64 Table; // x23
  __int64 result; // x0
  __int64 v12; // x25
  __int64 v13; // x26
  char v14; // w24
  __int64 v15; // x8
  __int64 v16; // x8

  Table = LogicDataTables::getTable(27);
  result = (*(*Table + 32LL))(Table);
  if ( result >= 1 )
  {
    v12 = 0;
    v13 = 0;
    v14 = a5 & 1;
    do
    {
      v15 = *(a1 + 568);
      if ( *(v15 + v12) == a2 )
      {
        v16 = v15 + v12;
        *(v16 + 12) = a4;
        *(v16 + 16) = a3;
        *(v16 + 20) = v14;
      }
      ++v13;
      result = (*(*Table + 32LL))(Table);
      v12 += 24;
    }
    while ( v13 < result );
  }
  return result;
}

//----- (00000000006CAAE0) ----------------------------------------------------
bool __fastcall MapEditorScreen::isSpecialTile(__int64 a1, __int64 a2)
{
  return LogicDataTables::getSpawnPoint1TileData() == a2
      || LogicDataTables::getSpawnPoint2TileData() == a2
      || LogicDataTables::getReSpawnPoint1TileData() == a2
      || LogicDataTables::getReSpawnPoint2TileData() == a2
      || LogicDataTables::getBaseTileData() == a2
      || LogicDataTables::getSiegeBoltTileData() == a2;
}

//----- (00000000006CBD0C) ----------------------------------------------------
__int64 __fastcall MapEditorScreen::getTileCountMin(__int64 a1, __int64 a2)
{
  __int64 Table; // x21
  __int64 v5; // x22
  __int64 v6; // x23
  __int64 v7; // x8

  Table = LogicDataTables::getTable(27);
  if ( (*(*Table + 32LL))(Table) < 1 )
    return 0;
  v5 = 0;
  v6 = 0;
  while ( 1 )
  {
    v7 = *(a1 + 568);
    if ( *(v7 + v5) == a2 )
      break;
    ++v6;
    v5 += 24;
    if ( v6 >= (*(*Table + 32LL))(Table) )
      return 0;
  }
  return *(v7 + v5 + 16);
}

//----- (00000000006F3AD4) ----------------------------------------------------
__int64 __fastcall MapEditorScreen::isMapValidForSaving(__int64 a1)
{
  __int64 LogicMapEditor; // x0
  long double v3; // q0
  _DWORD *v4; // x8
  int v5; // w9
  __int64 v6; // x20
  unsigned int v7; // w8
  char *v8; // x20
  __int64 Instance; // x21
  void *String; // x0

  LogicMapEditor = GameScreen::getLogicMapEditor(a1);
  v4 = *(LogicMapEditor + 40);
  v5 = v4[3];
  if ( !v5 )
    return 1;
  if ( v5 >= 1 )
  {
    v6 = LogicMapEditor;
    (*(**(a1 + 392) + 216LL))(
      *(a1 + 392),
      *(a1 + 444) + (*(**v4 + 48LL) * 48.0),
      *(a1 + 448) + (*(**v4 + 52LL) * 36.0),
      1.3,
      1.0);
    v7 = *(v6 + 56) - 1;
    if ( v7 > 5 )
      v8 = "TID_MAP_EDITOR_CANNOT_SAVE";
    else
      v8 = switch_table__ZN15MapEditorScreen19isMapValidForSavingEv_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6729[v7];
    Instance = GUI::getInstance();
    String = StringTable::getString(v8);
    GUI::showFloaterTextAtDefaultPos(Instance, String, -1, 0.0);
  }
  LODWORD(v3) = 1.0;
  (*(*a1 + 784LL))(a1, *(a1 + 584), 1.0, v3);
  return 0;
}
// 6F3BC4: variable 'v3' is possibly undefined
// D637C8: using guessed type char *switch_table__ZN15MapEditorScreen19isMapValidForSavingEv_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6729[6];

//----- (00000000006F8274) ----------------------------------------------------
__int64 __fastcall MapEditorScreen::processTilesForEditor(__int64 a1)
{
  __int64 LogicMapEditor; // x0
  __int64 result; // x0
  int v4; // w8
  int v5; // w9
  __int64 v6; // x20
  int v7; // w21
  int i; // w22
  __int64 v9; // x23
  __int64 v10; // x1

  LogicMapEditor = GameScreen::getLogicMapEditor(a1);
  result = LogicMapEditorMode::getTileMap(LogicMapEditor);
  v4 = *(result + 148);
  if ( v4 >= 1 )
  {
    v5 = *(result + 144);
    v6 = result;
    v7 = 0;
    if ( v5 >= 1 )
      goto LABEL_7;
    while ( ++v7 < v4 )
    {
      if ( v5 >= 1 )
      {
LABEL_7:
        for ( i = 0; i < v5; ++i )
        {
          result = LogicTileMap::getTile(v6, i, v7);
          if ( result )
          {
            v9 = *result;
            if ( LogicDataTables::getTeleport1TileData() == v9
              || LogicDataTables::getTeleport2TileData() == v9
              || LogicDataTables::getTeleport3TileData() == v9
              || LogicDataTables::getTeleport4TileData() == v9
              || LogicDataTables::getSpringBoardTileData() == v9
              || (result = LogicDataTables::getHealingTileData(), result == v9) )
            {
              result = MapEditorScreen::setBigTileSurrounding(a1, v10, i, v7);
            }
          }
          v5 = *(v6 + 144);
        }
        v4 = *(v6 + 148);
      }
    }
  }
  return result;
}
// 6F82E4: variable 'v10' is possibly undefined

//----- (0000000000713018) ----------------------------------------------------
bool __fastcall MapEditorScreen::isMapLoaded(__int64 a1)
{
  return *(a1 + 432) != 0;
}

//----- (000000000071C40C) ----------------------------------------------------
__int64 *__fastcall MapEditorScreen::placeTile(__int64 a1, __int64 a2, int a3, int a4, int a5, char a6, char a7)
{
  __int64 LogicMapEditor; // x0
  __int64 OpenTileData; // x0
  __int64 v15; // x22
  __int64 v16; // x27
  char v17; // w25
  __int64 Table; // x20
  __int64 v19; // x21
  __int64 v20; // x22
  __int64 v21; // x8
  __int64 v22; // x8
  int v23; // w9
  __int64 Instance; // x20
  char *v25; // x0
  void *String; // x0
  long double v27; // q0
  __int64 *result; // x0
  __int64 v29; // x20
  void *v30; // x0
  long double v31; // q0
  __int64 v32; // x27
  __int64 v33; // x22
  __int64 SiegeBoltTileData; // x0
  int v35; // w8
  __int64 v36; // x8
  __int64 v37; // x9
  __int64 *v38; // x8
  __int64 v39; // x10
  int v40; // w9
  __int64 v41; // x8
  _DWORD *v42; // x10
  int v43; // w8
  int v44; // w20
  int v45; // w22
  int v46; // w9
  int v47; // w25
  int v48; // w24
  int v49; // w23
  __int64 v50; // x8
  int v51; // w8
  int v52; // w22
  __int64 v53; // x0
  int v54; // w20
  __int64 v55; // x26
  int *v56; // x21
  char *v57; // x28
  int v58; // w25
  __int64 v59; // x22
  _QWORD *EnvironmentRenderer; // x22
  __int64 v61; // x26
  __int64 v62; // x22
  _QWORD *v63; // x22
  __int64 v64; // x21
  int v65; // w23
  __int64 v66; // x21
  _QWORD *v67; // x21
  __int64 v68; // x22
  __int64 v69; // x21
  _QWORD *v70; // x21
  __int64 v71; // x22
  __int64 v72; // x27
  int v73; // w8
  __int64 v74; // x24
  char *v75; // x8
  _QWORD *v76; // x21
  char *v77; // x9
  __int128 v78; // q0
  __int128 v79; // q1
  __int128 v80; // q1
  __int128 v81; // q2
  __int128 v82; // q3
  _BYTE *v83; // x20
  signed __int64 v84; // x22
  __int64 v85; // x23
  __int64 v86; // x26
  unsigned __int64 v87; // x9
  unsigned __int64 v88; // x9
  __int64 v89; // x0
  __int128 v90; // q2
  __int128 v91; // q1
  __int128 v92; // q3
  _OWORD *v93; // x9
  __int128 v94; // q0
  __int128 v95; // q2
  __int64 v96; // x26
  _OWORD *v97; // x27
  char *v98; // x23
  __int64 v99; // x27
  bool v100; // w20
  bool v101; // w22
  __int64 v102; // x21
  __int64 v103; // x1
  bool MapEditorConnected; // w20
  char v105; // w25
  _QWORD *v106; // x21
  __int64 v107; // x22
  __int64 v108; // x21
  int v109; // w0
  int v110; // w21
  int v111; // w25
  int v112; // w27
  int i; // w28
  int v114; // w20
  int v115; // w22
  int v116; // w26
  int v117; // w22
  __int64 v118; // x20
  int v119; // w0
  __int64 Tile; // x0
  int v121; // w8
  char v122; // [xsp+Ch] [xbp-154h]
  char v123; // [xsp+Ch] [xbp-154h]
  __int64 v124; // [xsp+10h] [xbp-150h]
  int v125; // [xsp+1Ch] [xbp-144h]
  int v126; // [xsp+20h] [xbp-140h]
  int v127; // [xsp+24h] [xbp-13Ch]
  int v128; // [xsp+24h] [xbp-13Ch]
  int v130; // [xsp+2Ch] [xbp-134h]
  __int64 v131; // [xsp+30h] [xbp-130h]
  __int64 v132; // [xsp+38h] [xbp-128h]
  __int64 TileMap; // [xsp+40h] [xbp-120h]
  int v134; // [xsp+48h] [xbp-118h]
  __int64 v135; // [xsp+48h] [xbp-118h]
  int v136; // [xsp+50h] [xbp-110h]
  __int64 v137; // [xsp+50h] [xbp-110h]
  int v138; // [xsp+5Ch] [xbp-104h]
  _BYTE v139[16]; // [xsp+60h] [xbp-100h] BYREF
  _BYTE v140[16]; // [xsp+70h] [xbp-F0h] BYREF
  __int128 v141; // [xsp+80h] [xbp-E0h] BYREF
  __int128 v142; // [xsp+90h] [xbp-D0h]
  __int128 v143; // [xsp+A0h] [xbp-C0h]
  __int128 v144; // [xsp+B0h] [xbp-B0h]
  __int128 v145; // [xsp+C0h] [xbp-A0h]
  __int128 v146; // [xsp+D0h] [xbp-90h]
  __int128 v147; // [xsp+E0h] [xbp-80h]
  __int64 v148; // [xsp+F0h] [xbp-70h]

  v148 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  LogicMapEditor = GameScreen::getLogicMapEditor(a1);
  TileMap = LogicMapEditorMode::getTileMap(LogicMapEditor);
  OpenTileData = LogicDataTables::getOpenTileData();
  v15 = OpenTileData;
  *(a1 + 560) = 1;
  if ( a2 && OpenTileData != a2 )
  {
    v16 = OpenTileData;
    v127 = a5;
    v17 = a6;
    Table = LogicDataTables::getTable(27);
    if ( (*(*Table + 32LL))(Table) >= 1 )
    {
      v19 = 0;
      v20 = 0;
      while ( 1 )
      {
        v21 = *(a1 + 568);
        if ( *(v21 + v19) == a2 )
        {
          v22 = v21 + v19;
          v23 = *(v22 + 12);
          if ( v23 >= 1 && *(v22 + 8) >= v23 )
            break;
        }
        ++v20;
        v19 += 24;
        if ( v20 >= (*(*Table + 32LL))(Table) )
          goto LABEL_10;
      }
      if ( (a7 & 1) == 0 )
      {
        Instance = GUI::getInstance();
        v25 = "TID_MAP_EDITOR_CANNOT_SAVE_MAX_OBJECTS";
        goto LABEL_12;
      }
    }
LABEL_10:
    if ( LogicPlayerMapUtil::isInsideRestrictedArea(a2, a3, a4, *(TileMap + 144), *(TileMap + 148), *(a1 + 440)) )
    {
      Instance = GUI::getInstance();
      v25 = "TID_MAP_EDITOR_CANNOT_SAVE_RESTRICTED_AREA";
LABEL_12:
      String = StringTable::getString(v25);
      GUI::showFloaterTextAtDefaultPos(Instance, String, -1, 0.0);
      LODWORD(v27) = 1.0;
      (*(*a1 + 784LL))(a1, *(a1 + 584), 1.0, v27);
      return 0;
    }
    a5 = v127;
    a6 = v17;
    if ( LogicDataTables::getTeleport1TileData() == a2
      || (v15 = v16, LogicDataTables::getTeleport2TileData() == a2)
      || LogicDataTables::getTeleport3TileData() == a2
      || LogicDataTables::getTeleport4TileData() == a2
      || LogicDataTables::getSpringBoardTileData() == a2
      || LogicDataTables::getHealingTileData() == a2 )
    {
      if ( LogicPlayerMapUtil::isInsideRestrictedArea(a2, a3 + 1, a4, *(TileMap + 144), *(TileMap + 148), *(a1 + 440))
        || LogicPlayerMapUtil::isInsideRestrictedArea(a2, a3, a4 + 1, *(TileMap + 144), *(TileMap + 148), *(a1 + 440))
        || (a5 = v127,
            v15 = v16,
            LogicPlayerMapUtil::isInsideRestrictedArea(
              a2,
              a3 + 1,
              a4 + 1,
              *(TileMap + 144),
              *(TileMap + 148),
              *(a1 + 440))) )
      {
        v29 = GUI::getInstance();
        v30 = StringTable::getString("TID_MAP_EDITOR_CANNOT_SAVE_RESTRICTED_AREA");
        GUI::showFloaterTextAtDefaultPos(v29, v30, -1, 0.0);
        LODWORD(v31) = 1.0;
        (*(*a1 + 784LL))(a1, *(a1 + 584), 1.0, v31);
        return 0;
      }
    }
  }
  if ( (a4 | a3) < 0 )
    goto LABEL_47;
  v32 = TileMap;
  if ( *(TileMap + 144) <= a3 || *(TileMap + 148) <= a4 )
    goto LABEL_47;
  v132 = v15;
  v128 = a5;
  result = LogicTileMap::getTile(TileMap, a3, a4);
  if ( !result )
    goto LABEL_48;
  v33 = result;
  if ( LogicTileData::getTileCode(*result) == 74 )
    return 0;
  if ( *v33 == a2 && (*(v33 + 76) & *(v33 + 80)) == -1 && !*(a1 + 540) && (v132 != a2 || *(a1 + 544) == a2) )
  {
LABEL_47:
    result = 0;
    goto LABEL_48;
  }
  if ( LogicDataTables::getSpringBoardTileData() != a2 )
  {
    SiegeBoltTileData = LogicDataTables::getSiegeBoltTileData();
    v35 = a5;
    if ( SiegeBoltTileData != a2 )
      v35 = -1;
    v128 = v35;
  }
  v138 = a3;
  v124 = v33;
  if ( (a7 & 1) != 0 )
    goto LABEL_105;
  v36 = *(a1 + 352);
  if ( (v36 & 0x80000000) != 0 )
    goto LABEL_105;
  v37 = *(a1 + 328);
  if ( v36 >= (-1431655765 * ((*(a1 + 336) - v37) >> 3)) )
    goto LABEL_105;
  v38 = (v37 + 24 * v36);
  v39 = *v38;
  v40 = -1227133513 * ((v38[1] - *v38) >> 4);
  if ( v40 >= 1 )
  {
    v41 = 0;
    v42 = (v39 + 16);
    do
    {
      if ( *(v42 - 4) == a3 && *v42 == a4 )
        goto LABEL_105;
      ++v41;
      v42 += 28;
    }
    while ( v41 < v40 );
  }
  v131 = a2;
  v125 = a4;
  v122 = a6;
  if ( LogicDataTables::getTeleport1TileData() != a2
    && LogicDataTables::getTeleport2TileData() != a2
    && LogicDataTables::getTeleport3TileData() != a2
    && LogicDataTables::getTeleport4TileData() != a2
    && LogicDataTables::getSpringBoardTileData() != a2
    && LogicDataTables::getHealingTileData() != a2 )
  {
    v43 = *(v33 + 80);
    if ( v43 < 1 )
    {
      LODWORD(v142) = a4;
      LODWORD(v141) = a3;
      *&v143 = *v33;
      v73 = *(v33 + 76);
LABEL_88:
      LODWORD(v146) = 1;
      LODWORD(v145) = v73;
    }
    else
    {
      if ( v43 == 3 )
      {
        v44 = a3 - 1;
        v45 = a4 - 1;
      }
      else if ( v43 == 2 )
      {
        v45 = a4 - 1;
        v44 = a3;
      }
      else
      {
        v44 = a3;
        v45 = a4;
        if ( v43 == 1 )
        {
          v44 = a3 - 1;
          v45 = a4;
        }
      }
      Tile = LogicTileMap::getTile(TileMap, v44, v45);
      LODWORD(v142) = v45;
      LODWORD(v141) = v44;
      *&v143 = *Tile;
      v121 = *(Tile + 76);
      LODWORD(v146) = 1;
      LODWORD(v145) = v121;
      MapEditorScreen::clearBigTile(a1, v44, v45);
      v33 = v124;
    }
    goto LABEL_89;
  }
  v46 = 0;
  v47 = 0;
  while ( 2 )
  {
    v48 = 0;
    v126 = v46;
    v49 = v46 + v125;
    v130 = v46 + v125 - 1;
    v134 = v46 + v125;
    do
    {
      v52 = v48 + a3;
      v53 = LogicTileMap::getTile(v32, v48 + a3, v49);
      v54 = *(v53 + 80);
      v55 = v53;
      v56 = &v141 + v47;
      v57 = &v141 + 8 * v47;
      v136 = v47;
      if ( v54 < 1 )
      {
        v72 = *v53;
        v58 = v52;
        if ( LogicDataTables::getTeleport1TileData() != v72 )
        {
          v49 = v134;
          v58 = v52;
          if ( LogicDataTables::getTeleport2TileData() != v72 )
          {
            v49 = v134;
            v58 = v52;
            if ( LogicDataTables::getTeleport3TileData() != v72 )
            {
              v49 = v134;
              v58 = v52;
              if ( LogicDataTables::getTeleport4TileData() != v72 )
              {
                v49 = v134;
                v58 = v52;
                if ( LogicDataTables::getSpringBoardTileData() != v72 )
                {
                  v49 = v134;
                  v58 = v52;
                  if ( LogicDataTables::getHealingTileData() != v72 )
                  {
LABEL_63:
                    v50 = *v55;
                    if ( *v55 == v132 )
                    {
                      a3 = v138;
                      a2 = v131;
                      v32 = TileMap;
                      v47 = v136;
                      v49 = v134;
                    }
                    else
                    {
                      v49 = v134;
                      *v56 = v52;
                      v32 = TileMap;
                      v56[4] = v134;
                      *(v57 + 4) = v50;
                      v51 = *(v55 + 76);
                      a3 = v138;
                      a2 = v131;
                      v47 = v136 + 1;
                      v56[16] = v51;
                    }
                    goto LABEL_65;
                  }
                }
              }
            }
          }
        }
LABEL_81:
        if ( v58 == -1 )
          goto LABEL_63;
        goto LABEL_71;
      }
      if ( v54 != 1 )
      {
        v49 = v130;
        v58 = v52;
        if ( v54 != 2 )
        {
          v49 = v134;
          v58 = v52;
          if ( v54 == 3 )
          {
            v49 = v130;
            v58 = v52 - 1;
            if ( !v52 )
              goto LABEL_63;
            goto LABEL_71;
          }
        }
        goto LABEL_81;
      }
      v58 = v52 - 1;
      if ( !v52 )
        goto LABEL_63;
LABEL_71:
      if ( v49 == -1 )
        goto LABEL_63;
      v32 = TileMap;
      if ( v54 >= 1 )
        v55 = LogicTileMap::getTile(TileMap, v58, v49);
      *v56 = v58;
      v56[4] = v49;
      *(v57 + 4) = *v55;
      v56[16] = *(v55 + 76);
      v59 = LogicTileMap::getTile(TileMap, v58, v49);
      LogicTile::setData(v59, v132);
      *(v59 + 76) = -1;
      EnvironmentRenderer = RenderSystem::getEnvironmentRenderer(*(a1 + 400));
      EnvironmentRenderer::removeTile(EnvironmentRenderer, v58, v49);
      RenderSystem::refreshFence(*(a1 + 400), v58, v49);
      v61 = ___Znwm(0x120u);
      String::String(v139, "sc3d/grid_tile.scw");
      Sprite3D::Sprite3D(v61, v139, 0, 0, 0);
      String::~String(v139);
      Sprite3D::stop(v61);
      EnvironmentRenderer::addTile(EnvironmentRenderer, v61, v58, v49, 3, 0.0, 0.5, 0, 1);
      v62 = LogicTileMap::getTile(TileMap, v58 + 1, v49);
      LogicTile::setData(v62, v132);
      *(v62 + 76) = -1;
      v63 = RenderSystem::getEnvironmentRenderer(*(a1 + 400));
      EnvironmentRenderer::removeTile(v63, v58 + 1, v49);
      RenderSystem::refreshFence(*(a1 + 400), v58 + 1, v49);
      v64 = ___Znwm(0x120u);
      String::String(v139, "sc3d/grid_tile.scw");
      Sprite3D::Sprite3D(v64, v139, 0, 0, 0);
      String::~String(v139);
      Sprite3D::stop(v64);
      EnvironmentRenderer::addTile(v63, v64, v58 + 1, v49, 3, 0.0, 0.5, 0, 1);
      v65 = v49 + 1;
      v66 = LogicTileMap::getTile(TileMap, v58, v65);
      LogicTile::setData(v66, v132);
      *(v66 + 76) = -1;
      v67 = RenderSystem::getEnvironmentRenderer(*(a1 + 400));
      EnvironmentRenderer::removeTile(v67, v58, v65);
      RenderSystem::refreshFence(*(a1 + 400), v58, v65);
      v68 = ___Znwm(0x120u);
      String::String(v139, "sc3d/grid_tile.scw");
      Sprite3D::Sprite3D(v68, v139, 0, 0, 0);
      String::~String(v139);
      Sprite3D::stop(v68);
      EnvironmentRenderer::addTile(v67, v68, v58, v65, 3, 0.0, 0.5, 0, 1);
      v69 = LogicTileMap::getTile(TileMap, v58 + 1, v65);
      LogicTile::setData(v69, v132);
      *(v69 + 76) = -1;
      v70 = RenderSystem::getEnvironmentRenderer(*(a1 + 400));
      EnvironmentRenderer::removeTile(v70, v58 + 1, v65);
      RenderSystem::refreshFence(*(a1 + 400), v58 + 1, v65);
      v71 = ___Znwm(0x120u);
      String::String(v139, "sc3d/grid_tile.scw");
      Sprite3D::Sprite3D(v71, v139, 0, 0, 0);
      String::~String(v139);
      Sprite3D::stop(v71);
      EnvironmentRenderer::addTile(v70, v71, v58 + 1, v65, 3, 0.0, 0.5, 0, 1);
      a3 = v138;
      a2 = v131;
      v49 = v134;
      v47 = v136 + 1;
LABEL_65:
      ++v48;
    }
    while ( v48 != 2 );
    v46 = v126 + 1;
    if ( v126 != 1 )
      continue;
    break;
  }
  a4 = v125;
  v33 = v124;
  LODWORD(v146) = v47;
  if ( !v47 )
  {
    LODWORD(v142) = v125;
    LODWORD(v141) = a3;
    *&v143 = v132;
    v73 = -1;
    goto LABEL_88;
  }
LABEL_89:
  *(&v146 + 4) = __PAIR64__(a4, a3);
  *&v147 = a2;
  DWORD2(v147) = v128;
  v74 = *(a1 + 328) + 24LL * *(a1 + 352);
  v76 = (v74 + 8);
  v75 = *(v74 + 8);
  v77 = *(v74 + 16);
  if ( v75 == v77 )
  {
    v83 = *v74;
    v84 = &v75[-*v74];
    v85 = 0x6DB6DB6DB6DB6DB7LL * (v84 >> 4);
    v86 = 0x249249249249249LL;
    if ( (v85 + 1) > 0x249249249249249LL )
      __abort();
    v87 = 0x6DB6DB6DB6DB6DB7LL * ((v77 - v83) >> 4);
    if ( v87 > 0x124924924924923LL || ((v88 = 2 * v87, v88 >= v85 + 1) ? (v86 = v88) : (v86 = v85 + 1), v86) )
      v89 = ___Znwm(112 * v86);
    else
      v89 = 0;
    v90 = v142;
    v91 = v143;
    v92 = v144;
    v93 = (v89 + 16 * (v84 >> 4));
    *v93 = v141;
    v93[1] = v90;
    v93[2] = v91;
    v94 = v147;
    v95 = v145;
    v96 = v89 + 112 * v86;
    v97 = v93 + 7;
    v98 = v93 - v84;
    v93[5] = v146;
    v93[6] = v94;
    v93[3] = v92;
    v93[4] = v95;
    if ( v84 >= 1 )
      __memcpy(v93 - v84, v83, v84);
    *v74 = v98;
    *v76 = v97;
    *(v74 + 16) = v96;
    a3 = v138;
    a2 = v131;
    v33 = v124;
    if ( v83 )
      ___ZdlPv(v83);
  }
  else
  {
    v78 = v143;
    v79 = v141;
    *(v75 + 1) = v142;
    *(v75 + 2) = v78;
    *v75 = v79;
    v80 = v147;
    v81 = v144;
    v82 = v145;
    *(v75 + 5) = v146;
    *(v75 + 6) = v80;
    *(v75 + 3) = v81;
    *(v75 + 4) = v82;
    *v76 = v75 + 112;
  }
  a4 = v125;
  a6 = v122;
LABEL_105:
  v99 = *v33;
  v137 = LogicDataTables::getSiegeBoltTileData();
  MapEditorScreen::clearBigTile(a1, a3, a4);
  if ( v132 == a2 )
  {
    MapEditorConnected = LogicTileData::getMapEditorConnected(*v33);
    LogicTile::setData(v33, a2);
    *(v33 + 76) = -1;
    v105 = a6;
    v106 = RenderSystem::getEnvironmentRenderer(*(a1 + 400));
    EnvironmentRenderer::removeTile(v106, a3, a4);
    RenderSystem::refreshFence(*(a1 + 400), a3, a4);
    v107 = ___Znwm(0x120u);
    String::String(v140, "sc3d/grid_tile.scw");
    Sprite3D::Sprite3D(v107, v140, 0, 0, 0);
    String::~String(v140);
    Sprite3D::stop(v107);
    EnvironmentRenderer::addTile(v106, v107, a3, a4, 3, 0.0, 0.5, 0, 1);
    if ( (v105 & 1) != 0 )
    {
      v108 = *(a1 + 592);
      v109 = __rand();
      (*(*a1 + 784LL))(a1, v108, 0.2, ((v109 % 20) * -0.01) + 1.1);
    }
    v123 = 0;
    *(a1 + 744) = a3;
    *(a1 + 748) = a4;
    v102 = v124;
    if ( MapEditorConnected )
      goto LABEL_118;
  }
  else
  {
    v123 = a6;
    v100 = LogicTileData::getMapEditorConnected(a2);
    v101 = LogicTileData::getMapEditorConnected(*v33);
    if ( LogicDataTables::getTeleport1TileData() == a2
      || LogicDataTables::getTeleport2TileData() == a2
      || LogicDataTables::getTeleport3TileData() == a2
      || LogicDataTables::getTeleport4TileData() == a2
      || LogicDataTables::getSpringBoardTileData() == a2
      || LogicDataTables::getHealingTileData() == a2 )
    {
      MapEditorScreen::clearBigTile(a1, a3 + 1, a4);
      MapEditorScreen::clearBigTile(a1, a3, a4 + 1);
      MapEditorScreen::clearBigTile(a1, a3 + 1, a4 + 1);
      LogicTile::setData(v124, a2);
      *(v124 + 76) = v128;
      RenderSystem::replaceTile(*(a1 + 400), a2, a3, a4);
      MapEditorScreen::setBigTileSurrounding(a1, v103, a3, a4);
      *(a1 + 744) = a3;
      *(a1 + 748) = a4;
    }
    else
    {
      v102 = v124;
      LogicTile::setData(v124, a2);
      *(v124 + 76) = v128;
      *(v124 + 80) = -1;
      RenderSystem::replaceTile(*(a1 + 400), a2, a3, a4);
      *(a1 + 744) = a3;
      *(a1 + 748) = a4;
      if ( !v100 && !v101 )
        goto LABEL_138;
    }
LABEL_118:
    v135 = v99;
    if ( LogicDataTables::getTeleport1TileData() == a2
      || LogicDataTables::getTeleport2TileData() == a2
      || LogicDataTables::getTeleport3TileData() == a2
      || LogicDataTables::getTeleport4TileData() == a2
      || LogicDataTables::getSpringBoardTileData() == a2
      || LogicDataTables::getHealingTileData() == a2 )
    {
      v110 = 3;
    }
    else
    {
      v110 = 2;
    }
    v111 = v110 - 1;
    v112 = a3 - 1;
    for ( i = -1; i != v110; ++i )
    {
      v114 = i + a4;
      v115 = v112;
      v116 = v110 + 1;
      if ( i >= v111 )
      {
        do
        {
          MapEditorScreen::refreshTile(a1, v115, v114);
          --v116;
          ++v115;
        }
        while ( v116 );
      }
      else
      {
        v117 = -1;
LABEL_130:
        MapEditorScreen::refreshTile(a1, v138 + v117, v114);
        while ( v110 != ++v117 )
        {
          if ( (v117 | i) < 0 || v117 >= v111 )
            goto LABEL_130;
        }
      }
    }
    a3 = v138;
    v102 = v124;
    v99 = v135;
  }
LABEL_138:
  if ( v99 == v137 && (a7 & 1) == 0 )
    *(a1 + 709) = 1;
  if ( (v123 & 1) != 0 )
  {
    RenderSystem::activateHitAnimation(*(a1 + 400), a3, a4, *(v102 + 56), 0);
    v118 = *(a1 + 576);
    v119 = __rand();
    (*(*a1 + 784LL))(a1, v118, 0.2, ((v119 % 20) * -0.01) + 1.1);
  }
  result = (&PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646 + 1);
LABEL_48:
  *(a1 + 708) = 1;
  return result;
}
// 71C574: variable 'v27' is possibly undefined
// 71C690: variable 'v31' is possibly undefined
// 71D088: variable 'v103' is possibly undefined
// 0: using guessed type __int64 (__fastcall *PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646)(_QWORD, _QWORD, _QWORD);

//----- (0000000000769B74) ----------------------------------------------------
__int64 __fastcall MapEditorScreen::handleTouchReleased(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  char v5; // w0
  int v6; // w8
  __int64 v7; // x8
  __int64 v8; // x10
  __int64 v9; // x9
  int v10; // w12
  unsigned __int64 v11; // x9
  unsigned __int64 v12; // x11
  __int64 EnvironmentRenderer; // x0
  unsigned int v14; // w22
  unsigned int v15; // w23
  __int64 v16; // x21
  _QWORD *v17; // x20
  char v18; // w21
  __int64 v19; // x20
  void *v20; // x0
  __int64 v21; // x21
  void *v22; // t1
  __int64 v23; // x21
  char v24; // w21
  __int64 v25; // x21
  char v26; // w21
  __int64 v27; // x21
  char v28; // w21
  __int64 v29; // x9
  __int64 v30; // x10
  _QWORD *v31; // x8
  __int64 v32; // x9
  _QWORD *LogicMapEditor; // x0
  unsigned __int64 v35; // [xsp+8h] [xbp-38h] BYREF
  unsigned __int64 v36; // [xsp+18h] [xbp-28h] BYREF

  (*(**(a1 + 392) + 64LL))(*(a1 + 392));
  v4 = *(a1 + 392);
  *(a1 + 728) = 0;
  if ( ((*(*v4 + 112LL))(v4) & 1) == 0 && !*(a1 + 724) )
  {
    v36 = 0;
    MapEditorScreen::touchToLogic(a1, a2, &v36 + 1, &v36);
    v5 = (*(**(a1 + 392) + 104LL))(*(a1 + 392));
    v6 = *(a1 + 516);
    if ( v6 || (v5 & 1) != 0 )
    {
      if ( v6 == 2 )
      {
        EnvironmentRenderer = RenderSystem::getEnvironmentRenderer(*(a1 + 400));
        v15 = v36;
        v14 = HIDWORD(v36);
        v16 = *(a1 + 616);
        v17 = EnvironmentRenderer;
        if ( v16 )
        {
          v35 = v36;
          v18 = LogicDataTables::getTeleport1TileData() == v16
             || LogicDataTables::getTeleport2TileData() == v16
             || LogicDataTables::getTeleport3TileData() == v16
             || LogicDataTables::getTeleport4TileData() == v16
             || LogicDataTables::getSpringBoardTileData() == v16
             || LogicDataTables::getHealingTileData() == v16;
          EnvironmentRenderer::removeMapEditorTile(v17, 0);
          if ( (MapEditorScreen::getMirroredCoordinates(a1, 0, &v35 + 1, &v35, v18) & 1) != 0 )
          {
            if ( (MapEditorScreen::placeTile(a1, *(a1 + 616), SHIDWORD(v35), v35, *(a1 + 624), 1, 0) & 1) == 0 )
              MapEditorScreen::placeTile(a1, *(a1 + 616), *(a1 + 608), *(a1 + 612), *(a1 + 624), 0, 0);
            *(a1 + 616) = 0;
            *(a1 + 624) = -1;
          }
        }
        v23 = *(a1 + 640);
        if ( v23 )
        {
          v35 = __PAIR64__(v14, v15);
          v24 = LogicDataTables::getTeleport1TileData() == v23
             || LogicDataTables::getTeleport2TileData() == v23
             || LogicDataTables::getTeleport3TileData() == v23
             || LogicDataTables::getTeleport4TileData() == v23
             || LogicDataTables::getSpringBoardTileData() == v23
             || LogicDataTables::getHealingTileData() == v23;
          EnvironmentRenderer::removeMapEditorTile(v17, 1);
          if ( (MapEditorScreen::getMirroredCoordinates(a1, 1, &v35 + 1, &v35, v24) & 1) != 0 )
          {
            if ( (MapEditorScreen::placeTile(a1, *(a1 + 640), SHIDWORD(v35), v35, *(a1 + 648), 1, 0) & 1) == 0 )
              MapEditorScreen::placeTile(a1, *(a1 + 640), *(a1 + 632), *(a1 + 636), *(a1 + 648), 0, 0);
            *(a1 + 640) = 0;
            *(a1 + 648) = -1;
          }
        }
        v25 = *(a1 + 664);
        if ( v25 )
        {
          v35 = __PAIR64__(v14, v15);
          v26 = LogicDataTables::getTeleport1TileData() == v25
             || LogicDataTables::getTeleport2TileData() == v25
             || LogicDataTables::getTeleport3TileData() == v25
             || LogicDataTables::getTeleport4TileData() == v25
             || LogicDataTables::getSpringBoardTileData() == v25
             || LogicDataTables::getHealingTileData() == v25;
          EnvironmentRenderer::removeMapEditorTile(v17, 2);
          if ( (MapEditorScreen::getMirroredCoordinates(a1, 2, &v35 + 1, &v35, v26) & 1) != 0 )
          {
            if ( (MapEditorScreen::placeTile(a1, *(a1 + 664), SHIDWORD(v35), v35, *(a1 + 672), 1, 0) & 1) == 0 )
              MapEditorScreen::placeTile(a1, *(a1 + 664), *(a1 + 656), *(a1 + 660), *(a1 + 672), 0, 0);
            *(a1 + 664) = 0;
            *(a1 + 672) = -1;
          }
        }
        v27 = *(a1 + 688);
        if ( v27 )
        {
          v35 = __PAIR64__(v14, v15);
          v28 = LogicDataTables::getTeleport1TileData() == v27
             || LogicDataTables::getTeleport2TileData() == v27
             || LogicDataTables::getTeleport3TileData() == v27
             || LogicDataTables::getTeleport4TileData() == v27
             || LogicDataTables::getSpringBoardTileData() == v27
             || LogicDataTables::getHealingTileData() == v27;
          EnvironmentRenderer::removeMapEditorTile(v17, 3);
          if ( (MapEditorScreen::getMirroredCoordinates(a1, 3, &v35 + 1, &v35, v28) & 1) != 0 )
          {
            if ( (MapEditorScreen::placeTile(a1, *(a1 + 688), SHIDWORD(v35), v35, *(a1 + 696), 1, 0) & 1) == 0 )
              MapEditorScreen::placeTile(a1, *(a1 + 688), *(a1 + 680), *(a1 + 684), *(a1 + 696), 0, 0);
            *(a1 + 688) = 0;
            *(a1 + 696) = -1;
          }
        }
      }
    }
    else
    {
      v8 = *(a1 + 328);
      v7 = *(a1 + 336);
      v9 = *(a1 + 352);
      v10 = v9 + 1;
      v11 = v9 + 2;
      v12 = 0xAAAAAAAAAAAAAAABLL * ((v7 - v8) >> 3);
      *(a1 + 352) = v10;
      if ( v12 >= v11 )
      {
        if ( v12 > v11 )
        {
          v19 = v8 + 24 * v11;
          if ( v19 != v7 )
          {
            v21 = v7 - 24;
            v20 = *(v7 - 24);
            if ( v20 )
              goto LABEL_20;
            while ( 1 )
            {
              v7 = v21;
              if ( v19 == v21 )
                break;
              v22 = *(v21 - 24);
              v21 -= 24;
              v20 = v22;
              if ( v22 )
              {
LABEL_20:
                *(v7 - 16) = v20;
                ___ZdlPv(v20);
              }
            }
          }
          *(a1 + 336) = v19;
        }
      }
      else
      {
        std::vector<std::vector<MapEditorScreen::EditorTileStep>>::__append((a1 + 328), v11 - v12);
      }
      v29 = *(a1 + 328);
      v30 = 24LL * *(a1 + 352);
      v31 = (v29 + v30 + 8);
      v32 = *(v29 + v30);
      if ( *v31 != v32 )
        *v31 = v32;
      MapEditorScreen::placeTileWithMirroring(a1, SHIDWORD(v36), v36);
    }
    if ( *(a1 + 516) != 1 )
    {
      LogicMapEditor = GameScreen::getLogicMapEditor(a1);
      LogicMapEditorMode::isMapValid(LogicMapEditor, *(a1 + 440));
      MapEditorScreen::refreshTileCounts(a1);
      *(a1 + 708) = 1;
    }
    *(a1 + 516) = 0;
  }
  *(a1 + 528) = 0;
  *(a1 + 540) = 0;
  return 0;
}

//----- (00000000007B8074) ----------------------------------------------------
__int64 __fastcall MapEditorScreen::setPaused(__int64 a1, char a2)
{
  return RenderSystem::setPaused(*(a1 + 400), a2 & 1);
}

//----- (00000000007CD314) ----------------------------------------------------
__int64 __fastcall MapEditorScreen::handleGrid(_DWORD *a1, __int64 a2, int a3, int a4)
{
  __int64 LogicMapEditor; // x0
  __int64 TileMap; // x0
  int v10; // w8
  int v11; // w10
  int v12; // w9
  int v13; // w8
  int v14; // w8
  int v15; // w10
  __int64 v16; // x8
  __int64 v17; // x8
  __int64 result; // x0

  LogicMapEditor = GameScreen::getLogicMapEditor(a1);
  TileMap = LogicMapEditorMode::getTileMap(LogicMapEditor);
  v10 = *(TileMap + 144);
  v11 = *(TileMap + 148);
  v12 = a1[131];
  if ( v10 != v11 )
  {
    if ( v12 != 1 )
    {
      v15 = v11 + (v11 < 0);
      if ( v12 != 2 && a3 == *(TileMap + 144) / 2 || v15 >> 1 == a4 )
        goto LABEL_21;
      goto LABEL_20;
    }
    if ( a3 != *(TileMap + 144) / 2 )
      goto LABEL_20;
    goto LABEL_21;
  }
  if ( v12 != 1 )
  {
    v14 = v10 / 2;
    if ( v12 == 2 )
    {
      if ( v14 == a4 )
        goto LABEL_21;
    }
    else if ( v14 == a4 || v14 == a3 || a3 + 1 == v14 )
    {
      goto LABEL_21;
    }
    if ( a4 + 1 != v14 )
      goto LABEL_20;
LABEL_21:
    Sprite3D::setFrame(a2, 0.0);
    *(a2 + 8) = 1;
    *(a2 + 13) = LogicMath::clamp(100 * a1[178] / 80, 0, 255);
    *(a2 + 14) = LogicMath::clamp(100 * a1[179] / 80, 0, 255);
    result = LogicMath::clamp(100 * a1[180] / 80, 0, 255);
    goto LABEL_22;
  }
  v13 = v10 / 2;
  if ( v13 == a3 || a3 + 1 == v13 )
    goto LABEL_21;
LABEL_20:
  Sprite3D::setFrame(a2, 0.0);
  *(a2 + 8) = 1;
  v16 = 2863311532LL * a1[178];
  *(a2 + 13) = BYTE4(v16) + (v16 < 0);
  v17 = 2863311532LL * a1[179];
  *(a2 + 14) = BYTE4(v17) + (v17 < 0);
  result = (2 * a1[180] / 3);
LABEL_22:
  *(a2 + 15) = result;
  return result;
}

//----- (00000000007D7DE0) ----------------------------------------------------
__int64 __fastcall MapEditorScreen::canPlaceTile(__int64 a1, __int64 a2)
{
  __int64 Table; // x21
  __int64 v5; // x22
  __int64 v6; // x23
  __int64 v7; // x8
  __int64 v8; // x8
  int v9; // w9

  Table = LogicDataTables::getTable(27);
  if ( (*(*Table + 32LL))(Table) < 1 )
    return 1;
  v5 = 0;
  v6 = 0;
  while ( 1 )
  {
    v7 = *(a1 + 568);
    if ( *(v7 + v5) == a2 )
    {
      v8 = v7 + v5;
      v9 = *(v8 + 12);
      if ( v9 >= 1 && *(v8 + 8) >= v9 )
        break;
    }
    ++v6;
    v5 += 24;
    if ( v6 >= (*(*Table + 32LL))(Table) )
      return 1;
  }
  return 0;
}

//----- (00000000008600C8) ----------------------------------------------------
void __fastcall MapEditorScreen::loadMap(__int64 a1)
{
  __int64 LogicMapEditor; // x0
  __int64 *v3; // x9
  __int64 v4; // x8
  __int64 v5; // x9
  __int64 v6; // x10
  __int64 v7; // x1

  LogicMapEditor = GameScreen::getLogicMapEditor(a1);
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  v3 = *(LogicMapEditor + 64);
  v4 = *(v3 + 3);
  if ( v4 >= 1 )
  {
    v5 = *v3;
    v6 = 0;
    while ( 1 )
    {
      v7 = *(v5 + 8 * v6);
      if ( v7 )
        break;
      if ( ++v6 >= v4 )
        return;
    }
    MapEditorScreen::load(a1, v7);
  }
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (0000000000869B20) ----------------------------------------------------
bool __fastcall MapEditorScreen::isRestrictedTile(__int64 a1, __int64 a2)
{
  return LogicTileData::getTileCode(a2) == 74;
}

//----- (000000000086A758) ----------------------------------------------------
__int64 __fastcall MapEditorScreen::updatePreviewCamera(__int64 a1, float a2)
{
  __int64 LogicMapEditor; // x0
  __int64 result; // x0
  float v6; // s0
  float v7; // s0
  int v8; // w9
  int v9; // w8
  float v10; // s3
  int v11; // w8
  __int64 v12; // x0
  float v13; // s1

  LogicMapEditor = GameScreen::getLogicMapEditor(a1);
  result = LogicMapEditorMode::getTileMap(LogicMapEditor);
  if ( *(a1 + 728) > 5.0 && *(a1 + 740) )
  {
    v6 = *(a1 + 732);
    *(a1 + 452) = 1108344832;
    *(a1 + 464) = 0;
    v7 = v6 - a2;
    *(a1 + 732) = v7;
    if ( v7 <= 0.0 )
    {
      v8 = *(a1 + 736);
      *(a1 + 736) = v8 + 1;
      v9 = *(result + 144);
      if ( v9 == 60 )
      {
        v10 = 15.0;
        if ( v8 < 4 )
        {
          v8 = 0;
          v11 = 0;
        }
        else
        {
          v11 = 10;
          *(a1 + 736) = 1;
          v8 = 5;
        }
      }
      else if ( v8 < 2 )
      {
        v11 = v9 / 2;
        v10 = 10.0;
        if ( v8 )
          v8 = *(result + 148);
      }
      else
      {
        v8 = 0;
        *(a1 + 736) = 1;
        v11 = v9 / 2;
        v10 = 10.0;
      }
      v12 = *(a1 + 392);
      v13 = *(a1 + 444);
      *(a1 + 732) = v10 + 0.1;
      return (*(*v12 + 216LL))(v12, v13 + (v11 * 48.0), *(a1 + 448) + (v8 * 36.0), 1.0);
    }
  }
  else
  {
    *(a1 + 732) = 0;
  }
  return result;
}

//----- (0000000000879000) ----------------------------------------------------
__int64 __fastcall MapEditorScreen::getPlacementMode(__int64 a1)
{
  return *(a1 + 524);
}

//----- (0000000000897978) ----------------------------------------------------
bool __fastcall MapEditorScreen::isTeleportTileData(__int64 a1, __int64 a2)
{
  return LogicDataTables::getTeleport1TileData() == a2
      || LogicDataTables::getTeleport2TileData() == a2
      || LogicDataTables::getTeleport3TileData() == a2
      || LogicDataTables::getTeleport4TileData() == a2;
}

//----- (00000000008BCAB0) ----------------------------------------------------
__int64 __fastcall MapEditorScreen::getTileCountMax(__int64 a1, __int64 a2)
{
  __int64 Table; // x21
  __int64 v5; // x22
  __int64 v6; // x23
  __int64 v7; // x8

  Table = LogicDataTables::getTable(27);
  if ( (*(*Table + 32LL))(Table) < 1 )
    return 0;
  v5 = 0;
  v6 = 0;
  while ( 1 )
  {
    v7 = *(a1 + 568);
    if ( *(v7 + v5) == a2 )
      break;
    ++v6;
    v5 += 24;
    if ( v6 >= (*(*Table + 32LL))(Table) )
      return 0;
  }
  return *(v7 + v5 + 12);
}

//----- (00000000008FF4D0) ----------------------------------------------------
void __fastcall MapEditorScreen::load(__int64 a1, __int64 a2)
{
  __int64 LogicMapEditor; // x0
  __int64 v5; // x21
  __int64 MapEnvironmentData; // x0
  __int64 v7; // x0
  __int64 LocationThemeData; // x0
  char v9; // w22
  int v10; // w8
  __int64 v11; // x8
  __int64 v12; // x20
  void *v13; // x0
  __int64 v14; // x21
  void *v15; // t1
  _QWORD *v16; // x0

  LogicMapEditor = GameScreen::getLogicMapEditor(a1);
  if ( a2 )
  {
    v5 = LogicMapEditor;
    *(a1 + 440) = LogicPlayerMap::getGameModeVariation(a2);
    MapEnvironmentData = LogicPlayerMap::getMapEnvironmentData(a2);
    v7 = LogicPlayerMapUtil::checkAndGetValidMapEnvironment(MapEnvironmentData, *(a1 + 440));
    LogicPlayerMap::setMapEnvironmentData(a2, v7);
    LocationThemeData = LogicPlayerMap::getLocationThemeData(a2);
    *(a1 + 432) = LocationThemeData;
    if ( LocationThemeData )
    {
      v9 = LogicPlayerMap::hasMapData(a2) ^ 1;
      LogicPlayerMap::load(a2, v5);
      v10 = *(a1 + 560);
      *(a1 + 600) = v9 & 1;
      *(a1 + 560) = (v10 != 0) | v9 & 1;
    }
    if ( (LogicPlayerMap::isValid(a2) & 1) != 0 )
    {
      v12 = *(a1 + 328);
      v11 = *(a1 + 336);
      if ( v11 != v12 )
      {
        v14 = v11 - 24;
        v13 = *(v11 - 24);
        if ( v13 )
          goto LABEL_9;
        while ( 1 )
        {
          v11 = v14;
          if ( v12 == v14 )
            break;
          v15 = *(v14 - 24);
          v14 -= 24;
          v13 = v15;
          if ( v15 )
          {
LABEL_9:
            *(v11 - 16) = v13;
            ___ZdlPv(v13);
          }
        }
        *(a1 + 336) = v12;
      }
      v16 = GameScreen::getLogicMapEditor(a1);
      LogicMapEditorMode::isMapValid(v16, *(a1 + 440));
      MapEditorScreen::refreshTileCounts(a1);
      *(a1 + 708) = 1;
    }
  }
}

//----- (00000000009069A4) ----------------------------------------------------
__int64 __fastcall MapEditorScreen::highlightGridTile(_DWORD *a1, __int64 a2, char a3)
{
  int v6; // w8
  __int64 result; // x0
  __int64 v8; // x8

  Sprite3D::setFrame(a2, 0.0);
  *(a2 + 8) = 1;
  v6 = a1[178];
  if ( (a3 & 1) != 0 )
  {
    *(a2 + 13) = LogicMath::clamp(100 * v6 / 80, 0, 255);
    *(a2 + 14) = LogicMath::clamp(100 * a1[179] / 80, 0, 255);
    result = LogicMath::clamp(100 * a1[180] / 80, 0, 255);
  }
  else
  {
    *(a2 + 13) = ((2863311532LL * v6) >> 32) + (2863311532LL * v6 < 0);
    v8 = 2863311532LL * a1[179];
    *(a2 + 14) = BYTE4(v8) + (v8 < 0);
    result = (2 * a1[180] / 3);
  }
  *(a2 + 15) = result;
  return result;
}

//----- (000000000090B3D4) ----------------------------------------------------
__int64 __fastcall MapEditorScreen::setCurrentTile(__int64 result, __int64 a2)
{
  __int64 v2; // x19

  v2 = result;
  if ( !a2 )
  {
    result = LogicDataTables::getOpenTileData();
    a2 = result;
  }
  *(v2 + 544) = a2;
  return result;
}

//----- (0000000000931C3C) ----------------------------------------------------
void __fastcall MapEditorScreen::handleSaveMapResultMessage(_BYTE *a1, __int64 a2)
{
  int v2; // w21
  __int64 Instance; // x19
  char *v6; // x0
  void *String; // x1

  if ( a2 )
  {
    a1[552] = 0;
    v2 = a1[601];
    a1[601] = 0;
    if ( (*(*a2 + 40LL))(a2) == 22103 )
    {
      if ( UpdatePlayerMapResponseMessage::getErrorCode(a2) >= 1 )
      {
        Instance = GUI::getInstance();
        v6 = "TID_MAP_EDITOR_SAVE_ERROR";
LABEL_5:
        String = StringTable::getString(v6);
        GUI::showFloaterTextAtDefaultPos(Instance, String, -1, 0.0);
        return;
      }
      a1[560] = 0;
      if ( !v2 )
      {
        Instance = GUI::getInstance();
        v6 = "TID_MAP_EDITOR_SAVE_OK";
        goto LABEL_5;
      }
    }
  }
}

//----- (0000000000944828) ----------------------------------------------------
__int64 __fastcall MapEditorScreen::getMapEditorHUD(__int64 a1)
{
  return *(a1 + 360);
}

//----- (0000000000954D10) ----------------------------------------------------
__int64 __fastcall MapEditorScreen::initRenderSystem(__int64 a1)
{
  __int64 *LogicMapEditor; // x20
  __int64 v3; // x0
  __int64 v4; // x21
  __int64 v5; // x20
  _QWORD *v6; // x22

  LogicMapEditor = GameScreen::getLogicMapEditor(a1);
  DisplayObject::removeFromParent(*(a1 + 400));
  v3 = *(a1 + 400);
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  *(a1 + 400) = 0;
  v4 = ___Znwm(0x100u);
  RenderSystem::RenderSystem(v4, 1);
  *(a1 + 400) = v4;
  *(v4 + 64) = 1;
  v5 = *LogicMapEditor;
  v6 = ___Znwm(0x18u);
  GameObjectManager::GameObjectManager(v6, v5, v4);
  *(a1 + 408) = v6;
  LogicGameObjectManagerClient::setListener(v5, v6);
  RenderSystem::setEditorLocationTheme(*(a1 + 400), *(a1 + 432), *(a1 + 724));
  Sprite::addChild(*(a1 + 384), *(a1 + 400));
  return DisplayObject::setXY(*(a1 + 400), *(a1 + 444) - *(a1 + 420), *(a1 + 448) - *(a1 + 424));
}

//----- (000000000095ED90) ----------------------------------------------------
__int64 __fastcall MapEditorScreen::removeTile(__int64 a1, int a2, int a3)
{
  _QWORD *EnvironmentRenderer; // x22
  __int64 v7; // x20
  _BYTE v9[16]; // [xsp+8h] [xbp-48h] BYREF
  __int64 v10; // [xsp+18h] [xbp-38h]

  v10 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  EnvironmentRenderer = RenderSystem::getEnvironmentRenderer(*(a1 + 400));
  EnvironmentRenderer::removeTile(EnvironmentRenderer, a2, a3);
  RenderSystem::refreshFence(*(a1 + 400), a2, a3);
  v7 = ___Znwm(0x120u);
  String::String(v9, "sc3d/grid_tile.scw");
  Sprite3D::Sprite3D(v7, v9, 0, 0, 0);
  String::~String(v9);
  Sprite3D::stop(v7);
  return EnvironmentRenderer::addTile(EnvironmentRenderer, v7, a2, a3, 3, 0.0, 0.5, 0, 1);
}

//----- (0000000000961F70) ----------------------------------------------------
void __fastcall MapEditorScreen::exit(_QWORD *a1)
{
  Stage::setBackgroundColor(Stage::sm_pInstance, 0);
  GameScreen::exit(a1);
  MessageManager::clearUdpInfo(MessageManager::sm_pInstance);
  SoundManager::stopAllSounds(SoundManager::sm_pInstance);
  Application::setKeepScreenOn(0);
}
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;
// 11FD630: using guessed type __int64 SoundManager::sm_pInstance;

//----- (0000000000962408) ----------------------------------------------------
__int64 __fastcall MapEditorScreen::zoomIntoTile(__int64 a1, int a2, int a3)
{
  return (*(**(a1 + 392) + 216LL))(*(a1 + 392), *(a1 + 444) + (a2 * 48.0), *(a1 + 448) + (a3 * 36.0), 1.3, 1.0);
}
