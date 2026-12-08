//
// Group: MapEditorTileItem
// Total functions: 11
//

//----- (00000000003650E4) ----------------------------------------------------
__int64 __fastcall MapEditorTileItem::getSprite3DForTile(__int64 a1, __int64 a2, int a3, int *a4)
{
  __int64 v8; // x21
  void *BaseExportName; // x0
  void *Blocking1SCW; // x22
  _DWORD *Blocking1Mesh; // x21
  __int64 v12; // x20
  int v13; // w23
  void *MeshId; // x24
  bool v15; // w0
  void *v16; // x0
  void *Blocking2SCW; // x22
  _DWORD *Blocking2Mesh; // x21
  int v19; // w23
  void *v20; // x24
  bool v21; // w0
  void *v22; // x0
  void *Blocking3SCW; // x22
  _DWORD *Blocking3Mesh; // x21
  int v25; // w23
  void *v26; // x24
  bool v27; // w0
  void *v28; // x0
  void *Blocking4SCW; // x22
  _DWORD *Blocking4Mesh; // x21
  int v31; // w23
  void *v32; // x24
  bool v33; // w0
  void *v34; // x0
  void *RespawningForestSCW; // x21
  int v36; // w22
  void *v37; // x23
  bool v38; // w0
  _BYTE *v39; // x0
  void *v40; // x0
  void *ForestSCW; // x21
  int v42; // w22
  void *v43; // x23
  bool v44; // w0
  __int64 v45; // x21
  __int64 v46; // x21
  __int64 v47; // x21
  __int64 v48; // x21
  __int64 v49; // x21
  __int64 v50; // x19
  void *v52; // x0
  void *DestructableSCW_CN_Override; // x24
  _DWORD *DestructableMesh_CN_Override; // x23
  void *v55; // x0
  void *FragileSCW_CN_Override; // x23
  _DWORD *FragileMesh_CN_Override; // x22
  int v58; // w27
  int v59; // w22
  void *v60; // x24
  bool v61; // w0
  void *v62; // x0
  void *RespawningWallSCW; // x22
  _DWORD *RespawningWallMesh; // x21
  int v65; // w23
  void *v66; // x24
  bool v67; // w0
  int v68; // w24
  void *v69; // x25
  bool v70; // w0
  void *v71; // x0
  void *WaterTileSCW; // x21
  int v73; // w24
  void *v74; // x25
  bool v75; // w0
  int v76; // s0
  void *Name; // x0
  void *FenceSCW; // x21
  int v79; // w22
  void *v80; // x23
  bool v81; // w0
  void *v82; // x0
  void *RopeFenceSCW; // x21
  int v84; // w23
  void *v85; // x24
  bool v86; // w0
  int v87; // w22
  void *v88; // x23
  void *v89; // x0
  void *RoadSCW; // x21
  int v91; // w22
  void *v92; // x23
  bool v93; // w0
  void *v94; // x0
  void *IndestructibleSCW; // x22
  _DWORD *IndestructibleMesh; // x21
  int v97; // w23
  void *v98; // x24
  bool v99; // w0
  void *v100; // x0
  void *CustomSCW; // x22
  char isChinaVersion; // w21
  __int64 v103; // x0
  int v104; // w22
  void *v105; // x23
  bool v106; // w0
  int v107; // w22
  void *v108; // x23
  bool v109; // w0
  _DWORD *Model; // x0
  int v111; // w22
  void *v112; // x23
  int v113; // w22
  void *v114; // x24
  bool v115; // w0
  int v116; // w23
  int v117; // w24
  int v118; // w27
  __int64 MeshMaterial; // x24
  unsigned int v120; // w28
  int MapPreviewBGColorGreen; // w25
  const char *v122; // [xsp+0h] [xbp-180h]
  _DWORD *CustomMesh; // [xsp+8h] [xbp-178h]
  _QWORD v124[2]; // [xsp+10h] [xbp-170h] BYREF
  _BYTE v125[16]; // [xsp+20h] [xbp-160h] BYREF
  _BYTE v126[16]; // [xsp+30h] [xbp-150h] BYREF
  _BYTE v127[16]; // [xsp+40h] [xbp-140h] BYREF
  _QWORD v128[2]; // [xsp+50h] [xbp-130h] BYREF
  _BYTE v129[16]; // [xsp+60h] [xbp-120h] BYREF
  _BYTE v130[16]; // [xsp+70h] [xbp-110h] BYREF
  _BYTE v131[16]; // [xsp+80h] [xbp-100h] BYREF
  _BYTE v132[16]; // [xsp+90h] [xbp-F0h] BYREF
  _BYTE v133[16]; // [xsp+A0h] [xbp-E0h] BYREF
  _BYTE v134[16]; // [xsp+B0h] [xbp-D0h] BYREF
  _QWORD v135[2]; // [xsp+C0h] [xbp-C0h] BYREF
  _QWORD v136[2]; // [xsp+D0h] [xbp-B0h] BYREF
  _BYTE v137[16]; // [xsp+E0h] [xbp-A0h] BYREF
  _BYTE v138[16]; // [xsp+F0h] [xbp-90h] BYREF
  _BYTE v139[16]; // [xsp+100h] [xbp-80h] BYREF
  __int64 v140; // [xsp+110h] [xbp-70h]

  v140 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v8 = *(MapEditorScreen::getInstance() + 432);
  BaseExportName = LogicTileData::getBaseExportName(a2);
  if ( String::equals(BaseExportName, "blocking1") )
  {
    Blocking1SCW = LogicLocationThemeData::getBlocking1SCW(v8, 0);
    Blocking1Mesh = LogicLocationThemeData::getBlocking1Mesh(v8, 0);
    v12 = ___Znwm(0x120u);
    Sprite3D::Sprite3D(v12, Blocking1SCW, 0, 0, 0);
    if ( *Blocking1Mesh && Scene::getMeshCount((v12 + 104)) >= 1 )
    {
      v13 = 0;
      do
      {
        MeshId = Scene::getMeshId((v12 + 104), v13);
        v15 = String::equals(MeshId, Blocking1Mesh);
        Scene::setMeshVisibility(v12 + 104, MeshId, v15, 0);
        ++v13;
      }
      while ( v13 < Scene::getMeshCount((v12 + 104)) );
    }
    goto LABEL_36;
  }
  v16 = LogicTileData::getBaseExportName(a2);
  if ( String::equals(v16, "blocking2") )
  {
    Blocking2SCW = LogicLocationThemeData::getBlocking2SCW(v8, 0);
    Blocking2Mesh = LogicLocationThemeData::getBlocking2Mesh(v8, 0);
    v12 = ___Znwm(0x120u);
    Sprite3D::Sprite3D(v12, Blocking2SCW, 0, 0, 0);
    if ( *Blocking2Mesh && Scene::getMeshCount((v12 + 104)) >= 1 )
    {
      v19 = 0;
      do
      {
        v20 = Scene::getMeshId((v12 + 104), v19);
        v21 = String::equals(v20, Blocking2Mesh);
        Scene::setMeshVisibility(v12 + 104, v20, v21, 0);
        ++v19;
      }
      while ( v19 < Scene::getMeshCount((v12 + 104)) );
    }
    goto LABEL_36;
  }
  v22 = LogicTileData::getBaseExportName(a2);
  if ( String::equals(v22, "blocking3") )
  {
    Blocking3SCW = LogicLocationThemeData::getBlocking3SCW(v8, 0);
    Blocking3Mesh = LogicLocationThemeData::getBlocking3Mesh(v8, 0);
    v12 = ___Znwm(0x120u);
    Sprite3D::Sprite3D(v12, Blocking3SCW, 0, 0, 0);
    if ( *Blocking3Mesh && Scene::getMeshCount((v12 + 104)) >= 1 )
    {
      v25 = 0;
      do
      {
        v26 = Scene::getMeshId((v12 + 104), v25);
        v27 = String::equals(v26, Blocking3Mesh);
        Scene::setMeshVisibility(v12 + 104, v26, v27, 0);
        ++v25;
      }
      while ( v25 < Scene::getMeshCount((v12 + 104)) );
    }
    goto LABEL_36;
  }
  v28 = LogicTileData::getBaseExportName(a2);
  if ( String::equals(v28, "blocking4") )
  {
    Blocking4SCW = LogicLocationThemeData::getBlocking4SCW(v8, 0);
    Blocking4Mesh = LogicLocationThemeData::getBlocking4Mesh(v8, 0);
    v12 = ___Znwm(0x120u);
    Sprite3D::Sprite3D(v12, Blocking4SCW, 0, 0, 0);
    if ( *Blocking4Mesh && Scene::getMeshCount((v12 + 104)) >= 1 )
    {
      v31 = 0;
      do
      {
        v32 = Scene::getMeshId((v12 + 104), v31);
        v33 = String::equals(v32, Blocking4Mesh);
        Scene::setMeshVisibility(v12 + 104, v32, v33, 0);
        ++v31;
      }
      while ( v31 < Scene::getMeshCount((v12 + 104)) );
    }
    goto LABEL_36;
  }
  v34 = LogicTileData::getBaseExportName(a2);
  if ( String::equals(v34, "respawningforest") )
  {
    RespawningForestSCW = LogicLocationThemeData::getRespawningForestSCW(v8);
    v12 = ___Znwm(0x120u);
    Sprite3D::Sprite3D(v12, RespawningForestSCW, 0, 0, 0);
    String::String(v139, "grass_1");
    if ( Scene::getMeshCount((v12 + 104)) >= 1 )
    {
      v36 = 0;
      do
      {
        v37 = Scene::getMeshId((v12 + 104), v36);
        v38 = String::equals(v37, v139);
        Scene::setMeshVisibility(v12 + 104, v37, v38, 0);
        ++v36;
      }
      while ( v36 < Scene::getMeshCount((v12 + 104)) );
    }
    v39 = v139;
LABEL_35:
    String::~String(v39);
    goto LABEL_36;
  }
  v40 = LogicTileData::getBaseExportName(a2);
  if ( String::equals(v40, "forest") )
  {
    ForestSCW = LogicLocationThemeData::getForestSCW(v8);
    v12 = ___Znwm(0x120u);
    Sprite3D::Sprite3D(v12, ForestSCW, 0, 0, 0);
    String::String(v138, "grass_1");
    if ( Scene::getMeshCount((v12 + 104)) >= 1 )
    {
      v42 = 0;
      do
      {
        v43 = Scene::getMeshId((v12 + 104), v42);
        v44 = String::equals(v43, v138);
        Scene::setMeshVisibility(v12 + 104, v43, v44, 0);
        ++v42;
      }
      while ( v42 < Scene::getMeshCount((v12 + 104)) );
    }
    v39 = v138;
    goto LABEL_35;
  }
  v52 = LogicTileData::getBaseExportName(a2);
  if ( String::equals(v52, "destructable") )
  {
    if ( (LogicVersion::isChinaVersion() & 1) != 0 && LogicLocationThemeData::getDestructableCount_CN_Override(v8) >= 1 )
    {
      LogicLocationThemeData::getDestructableCount_CN_Override(v8);
      DestructableSCW_CN_Override = LogicLocationThemeData::getDestructableSCW_CN_Override(v8, a3);
      DestructableMesh_CN_Override = LogicLocationThemeData::getDestructableMesh_CN_Override(v8, a3);
      LogicLocationThemeData::getDestructableAngleStep_CN_Override(v8, a3);
    }
    else
    {
      LogicLocationThemeData::getDestructableCount(v8);
      DestructableSCW_CN_Override = LogicLocationThemeData::getDestructableSCW(v8, a3);
      DestructableMesh_CN_Override = LogicLocationThemeData::getDestructableMesh(v8, a3);
      LogicLocationThemeData::getDestructableAngleStep(v8, a3);
    }
    v12 = ___Znwm(0x120u);
    Sprite3D::Sprite3D(v12, DestructableSCW_CN_Override, 0, 0, 0);
    if ( *DestructableMesh_CN_Override && Scene::getMeshCount((v12 + 104)) >= 1 )
    {
      v59 = 0;
      do
      {
        v60 = Scene::getMeshId((v12 + 104), v59);
        v61 = String::equals(v60, DestructableMesh_CN_Override);
        Scene::setMeshVisibility(v12 + 104, v60, v61, 0);
        ++v59;
      }
      while ( v59 < Scene::getMeshCount((v12 + 104)) );
    }
    goto LABEL_36;
  }
  v55 = LogicTileData::getBaseExportName(a2);
  if ( String::equals(v55, "fragile") )
  {
    if ( (LogicVersion::isChinaVersion() & 1) != 0 && LogicLocationThemeData::getFragileCount_CN_Override(v8) >= 1 )
    {
      LogicLocationThemeData::getFragileCount_CN_Override(v8);
      FragileSCW_CN_Override = LogicLocationThemeData::getFragileSCW_CN_Override(v8, 0);
      FragileMesh_CN_Override = LogicLocationThemeData::getFragileMesh_CN_Override(v8, 0);
      v58 = 1;
    }
    else
    {
      LogicLocationThemeData::getFragileCount(v8);
      FragileSCW_CN_Override = LogicLocationThemeData::getFragileSCW(v8, 0);
      FragileMesh_CN_Override = LogicLocationThemeData::getFragileMesh(v8, 0);
      v58 = 0;
    }
    v12 = ___Znwm(0x120u);
    Sprite3D::Sprite3D(v12, FragileSCW_CN_Override, 0, 0, 0);
    if ( *FragileMesh_CN_Override && Scene::getMeshCount((v12 + 104)) >= 1 )
    {
      v68 = 0;
      do
      {
        v69 = Scene::getMeshId((v12 + 104), v68);
        v70 = String::equals(v69, FragileMesh_CN_Override);
        Scene::setMeshVisibility(v12 + 104, v69, v70, 0);
        ++v68;
      }
      while ( v68 < Scene::getMeshCount((v12 + 104)) );
    }
    if ( v58 )
      LogicLocationThemeData::getFragileAngleStep_CN_Override(v8, 0);
    else
      LogicLocationThemeData::getFragileAngleStep(v8, 0);
    goto LABEL_36;
  }
  v62 = LogicTileData::getBaseExportName(a2);
  if ( String::equals(v62, "respawningwall") )
  {
    LogicLocationThemeData::getRespawningWallCount(v8);
    RespawningWallSCW = LogicLocationThemeData::getRespawningWallSCW(v8, 0);
    RespawningWallMesh = LogicLocationThemeData::getRespawningWallMesh(v8, 0);
    v12 = ___Znwm(0x120u);
    Sprite3D::Sprite3D(v12, RespawningWallSCW, 0, 0, 0);
    if ( *RespawningWallMesh && Scene::getMeshCount((v12 + 104)) >= 1 )
    {
      v65 = 0;
      do
      {
        v66 = Scene::getMeshId((v12 + 104), v65);
        v67 = String::equals(v66, RespawningWallMesh);
        Scene::setMeshVisibility(v12 + 104, v66, v67, 0);
        ++v65;
      }
      while ( v65 < Scene::getMeshCount((v12 + 104)) );
    }
    goto LABEL_36;
  }
  v71 = LogicTileData::getBaseExportName(a2);
  if ( String::equals(v71, "water_tile") )
  {
    LogicLocationThemeData::getWaterTileCount(v8);
    WaterTileSCW = LogicLocationThemeData::getWaterTileSCW(v8, 0);
    v12 = ___Znwm(0x120u);
    Sprite3D::Sprite3D(v12, WaterTileSCW, 0, 0, 0);
    String::String(v137, "botleft");
    operator+("water_tile_", v137, v135);
    operator+(v135, "_1", v136);
    if ( Scene::getMeshCount((v12 + 104)) >= 1 )
    {
      v73 = 0;
      do
      {
        v74 = Scene::getMeshId((v12 + 104), v73);
        v75 = String::equals(v74, v136);
        Scene::setMeshVisibility(v12 + 104, v74, v75, 0);
        ++v73;
      }
      while ( v73 < Scene::getMeshCount((v12 + 104)) );
    }
    String::~String(v136);
    String::~String(v135);
    if ( a3 > 2 )
      v76 = 1119092736;
    else
      v76 = switch_table__ZN17MapEditorTileItem18getSprite3DForTileEPK13LogicTileDataiRf_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2281[a3];
    v39 = v137;
    *a4 = v76;
    goto LABEL_35;
  }
  Name = LogicData::getName(a2);
  if ( String::equals(Name, "Fence") )
  {
    FenceSCW = LogicLocationThemeData::getFenceSCW(v8);
    v12 = ___Znwm(0x120u);
    Sprite3D::Sprite3D(v12, FenceSCW, 0, 0, 0);
    *a4 = 0;
    String::String(v134, "wooden_fence_end_outer");
    if ( Scene::getMeshCount((v12 + 104)) >= 1 )
    {
      v79 = 0;
      do
      {
        v80 = Scene::getMeshId((v12 + 104), v79);
        v81 = String::equals(v80, v134);
        Scene::setMeshVisibility(v12 + 104, v80, v81, 0);
        ++v79;
      }
      while ( v79 < Scene::getMeshCount((v12 + 104)) );
    }
    v39 = v134;
    goto LABEL_35;
  }
  v82 = LogicData::getName(a2);
  if ( !String::equals(v82, "RopeFence") )
  {
    v89 = LogicData::getName(a2);
    if ( String::equals(v89, "Road") )
    {
      RoadSCW = LogicLocationThemeData::getRoadSCW(v8);
      v12 = ___Znwm(0x120u);
      Sprite3D::Sprite3D(v12, RoadSCW, 0, 0, 0);
      String::String(v131, "street_single");
      if ( Scene::getMeshCount((v12 + 104)) >= 1 )
      {
        v91 = 0;
        do
        {
          v92 = Scene::getMeshId((v12 + 104), v91);
          v93 = String::equals(v92, v131);
          Scene::setMeshVisibility(v12 + 104, v92, v93, 0);
          ++v91;
        }
        while ( v91 < Scene::getMeshCount((v12 + 104)) );
      }
      v39 = v131;
      goto LABEL_35;
    }
    v94 = LogicTileData::getBaseExportName(a2);
    if ( String::equals(v94, "indestructible") )
    {
      IndestructibleSCW = LogicLocationThemeData::getIndestructibleSCW(v8, 0);
      IndestructibleMesh = LogicLocationThemeData::getIndestructibleMesh(v8, 0);
      v12 = ___Znwm(0x120u);
      Sprite3D::Sprite3D(v12, IndestructibleSCW, 0, 0, 0);
      if ( *IndestructibleMesh && Scene::getMeshCount((v12 + 104)) >= 1 )
      {
        v97 = 0;
        do
        {
          v98 = Scene::getMeshId((v12 + 104), v97);
          v99 = String::equals(v98, IndestructibleMesh);
          Scene::setMeshVisibility(v12 + 104, v98, v99, 0);
          ++v97;
        }
        while ( v97 < Scene::getMeshCount((v12 + 104)) );
      }
      goto LABEL_36;
    }
    v100 = LogicTileData::getBaseExportName(a2);
    if ( !String::equals(v100, "custom") )
    {
      LogicTileData::getBaseExportName(a2);
      String::format(v124, "tile %s not supported", v122);
      Debugger::warning();
      String::~String(v124);
      v12 = 0;
      goto LABEL_36;
    }
    CustomSCW = LogicTileData::getCustomSCW(a2);
    CustomMesh = LogicTileData::getCustomMesh(a2);
    if ( LogicDataTables::getBaseTileData() == a2 )
    {
      if ( *(MapEditorScreen::getInstance() + 440) == 17 )
      {
        v12 = ___Znwm(0x120u);
        String::String(v130, "sc3d/editor_icon_hotzone.scw");
        Sprite3D::Sprite3D(v12, v130, 0, 0, 0);
        String::~String(v130);
        String::String(v129, "Circle");
        if ( Scene::getMeshCount((v12 + 104)) >= 1 )
        {
          v104 = 0;
          do
          {
            v105 = Scene::getMeshId((v12 + 104), v104);
            v106 = String::equals(v105, v129);
            Scene::setMeshVisibility(v12 + 104, v105, v106, 0);
            ++v104;
          }
          while ( v104 < Scene::getMeshCount((v12 + 104)) );
        }
        String::~String(v129);
        goto LABEL_135;
      }
      if ( *(v8 + 112) )
      {
        v12 = ___Znwm(0x120u);
        Model = LogicSkinConfData::getModel(*(*(v8 + 112) + 168LL));
        operator+("sc3d/", Model, v128);
        Sprite3D::Sprite3D(v12, v128, 0, 0, 0);
        String::~String(v128);
        goto LABEL_135;
      }
    }
    else
    {
      if ( LogicDataTables::getSiegeBoltTileData() == a2 )
      {
        v12 = ___Znwm(0x120u);
        Sprite3D::Sprite3D(v12, CustomSCW, 0, 0, 0);
        String::String(v127, "Circle");
        if ( Scene::getMeshCount((v12 + 104)) >= 1 )
        {
          v107 = 0;
          do
          {
            v108 = Scene::getMeshId((v12 + 104), v107);
            v109 = String::equals(v108, v127);
            Scene::setMeshVisibility(v12 + 104, v108, v109, 0);
            ++v107;
          }
          while ( v107 < Scene::getMeshCount((v12 + 104)) );
        }
        String::~String(v127);
        goto LABEL_135;
      }
      if ( LogicDataTables::getHealingTileData() == a2 )
      {
        v12 = ___Znwm(0x120u);
        Sprite3D::Sprite3D(v12, CustomSCW, 0, 0, 0);
        String::String(v126, "healing_tile_active");
        if ( Scene::getMeshCount((v12 + 104)) >= 1 )
        {
          v111 = 0;
          do
          {
            v112 = Scene::getMeshId((v12 + 104), v111);
            if ( String::equals(v112, v126) )
              Scene::setMeshVisibility(v12 + 104, v112, 0, 0);
            ++v111;
          }
          while ( v111 < Scene::getMeshCount((v12 + 104)) );
        }
        String::~String(v126);
        goto LABEL_135;
      }
      if ( String::startsWith(CustomSCW, "sc3d/poison_tile.scw") )
      {
        isChinaVersion = LogicVersion::isChinaVersion();
        v103 = ___Znwm(0x120u);
        v12 = v103;
        if ( (isChinaVersion & 1) != 0 )
        {
          String::String(v125, "sc3d/poison_tile_china.scw");
          Sprite3D::Sprite3D(v12, v125, 0, 0, 0);
          String::~String(v125);
LABEL_135:
          if ( *CustomMesh && Scene::getMeshCount((v12 + 104)) >= 1 )
          {
            v113 = 0;
            do
            {
              v114 = Scene::getMeshId((v12 + 104), v113);
              v115 = String::equals(v114, CustomMesh);
              Scene::setMeshVisibility(v12 + 104, v114, v115, 0);
              ++v113;
            }
            while ( v113 < Scene::getMeshCount((v12 + 104)) );
          }
          goto LABEL_36;
        }
LABEL_134:
        Sprite3D::Sprite3D(v103, CustomSCW, 0, 0, 0);
        goto LABEL_135;
      }
      if ( LogicDataTables::getIntervalDamageTileData() == a2 )
      {
        v12 = ___Znwm(0x120u);
        Sprite3D::Sprite3D(v12, CustomSCW, 0, 0, 0);
        Sprite3D::setFrameRange(v12, 12.0, 12.0);
        Sprite3D::play(v12);
        Sprite3D::setFrame(v12, 12.0);
        if ( Scene::getMeshCount((v12 + 104)) >= 1 )
        {
          v116 = 0;
          do
          {
            if ( *(Scene::getMesh((v12 + 104), v116) + 552) >= 1 )
            {
              if ( v116 )
              {
                v117 = 0;
                do
                  ++v117;
                while ( v117 < *(Scene::getMesh((v12 + 104), v116) + 552) );
              }
              else
              {
                v118 = 0;
                while ( ++v118 < *(Scene::getMesh((v12 + 104), 0) + 552) )
                {
                  if ( v118 == 1 )
                  {
                    MeshMaterial = Scene::getMeshMaterial((v12 + 104), 0, 1);
                    v120 = LogicLocationThemeData::getMapPreviewBGColorRed(v8) << 16;
                    MapPreviewBGColorGreen = LogicLocationThemeData::getMapPreviewBGColorGreen(v8);
                    *(MeshMaterial + 68) = v120
                                         | (MapPreviewBGColorGreen << 8)
                                         | LogicLocationThemeData::getMapPreviewBGColorBlue(v8)
                                         | 0xFF000000;
                  }
                }
              }
            }
            ++v116;
          }
          while ( v116 < Scene::getMeshCount((v12 + 104)) );
        }
        goto LABEL_135;
      }
    }
    v103 = ___Znwm(0x120u);
    v12 = v103;
    goto LABEL_134;
  }
  RopeFenceSCW = LogicLocationThemeData::getRopeFenceSCW(v8);
  v12 = ___Znwm(0x120u);
  Sprite3D::Sprite3D(v12, RopeFenceSCW, 0, 0, 0);
  String::String(v133, "rope_fence_pole");
  if ( Scene::getMeshCount((v12 + 104)) >= 1 )
  {
    v84 = 0;
    do
    {
      v85 = Scene::getMeshId((v12 + 104), v84);
      v86 = String::equals(v85, v133);
      Scene::setMeshVisibility(v12 + 104, v85, v86, 0);
      ++v84;
    }
    while ( v84 < Scene::getMeshCount((v12 + 104)) );
  }
  String::~String(v133);
  if ( !a3 )
  {
    String::String(v132, "rope_fence_rope_right");
    if ( Scene::getMeshCount((v12 + 104)) >= 1 )
    {
      v87 = 0;
      do
      {
        v88 = Scene::getMeshId((v12 + 104), v87);
        if ( String::equals(v88, v132) )
          Scene::setMeshVisibility(v12 + 104, v88, 1, 0);
        ++v87;
      }
      while ( v87 < Scene::getMeshCount((v12 + 104)) );
    }
    v39 = v132;
    goto LABEL_35;
  }
LABEL_36:
  v45 = *(a1 + 200);
  if ( v45 == LogicDataTables::getBaseTileData()
    || (v46 = *(a1 + 200), v46 == LogicDataTables::getSpringBoardTileData())
    || (v47 = *(a1 + 200), v47 == LogicDataTables::getTeleport1TileData())
    || (v48 = *(a1 + 200), v48 == LogicDataTables::getTeleport2TileData())
    || (v49 = *(a1 + 200), v49 == LogicDataTables::getTeleport3TileData())
    || (v50 = *(a1 + 200), v50 == LogicDataTables::getTeleport4TileData()) )
  {
    Sprite3D::stop(v12);
  }
  return v12;
}
// 365E7C: variable 'v122' is possibly undefined
// B9EC74: using guessed type _DWORD switch_table__ZN17MapEditorTileItem18getSprite3DForTileEPK13LogicTileDataiRf_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2281[3];

//----- (00000000003A3B70) ----------------------------------------------------
__int64 __fastcall MapEditorTileItem::setSelected(__int64 result, char a2)
{
  *(result + 208) = a2 & 1;
  return result;
}

//----- (00000000003B3760) ----------------------------------------------------
__int64 __fastcall MapEditorTileItem::flash(__int64 result)
{
  *(result + 224) = 1065353216;
  return result;
}

//----- (0000000000465808) ----------------------------------------------------
// Alternative name is '_ZN17MapEditorTileItemC1EPK13LogicTileData'
void __fastcall MapEditorTileItem::MapEditorTileItem(__int64 a1, __int64 a2)
{
  __int64 v4; // x22
  __int64 v5; // x20
  __int64 v6; // x21
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 MovieClip; // x20
  __int64 v11; // x21
  __int64 MovieClipByName; // x0
  __int64 v13; // x0
  __int64 TextFieldByName; // x20
  void *String; // x0

  DropGUIContainer::DropGUIContainer(a1);
  *a1 = off_D33CD0;
  *(a1 + 192) = 0;
  *(a1 + 200) = a2;
  *(a1 + 208) = 0;
  *(a1 + 96) = &off_D33E58;
  *(a1 + 184) = 0;
  v4 = a1 + 184;
  *(a1 + 220) = 0;
  *(a1 + 212) = 0;
  if ( *(a1 + 200) == LogicDataTables::getOpenTileData() )
  {
    MovieClip = ResourceManager::getMovieClip("sc/ui.sc", "map_editor_remove_button");
    v11 = ___Znwm(0x150u);
    GameButton::GameButton(v11);
    *v4 = v11;
    (*(*v11 + 296LL))(v11, MovieClip, 1);
    MovieClipByName = MovieClip::getMovieClipByName(*(*v4 + 96LL), "button");
    MovieClip::gotoAndStopFrameIndex(MovieClipByName, 1);
    v13 = MovieClip::getMovieClipByName(*(*v4 + 96LL), "button");
    TextFieldByName = MovieClip::getTextFieldByName(v13, "txt");
    String = StringTable::getString("TID_MAP_EDITOR_BUTTON_REMOVE");
    TextField::setText(TextFieldByName, String);
    MovieClipHelper::scaleMultilineTextForLongestWord(TextFieldByName, 1);
  }
  else
  {
    v5 = ResourceManager::getMovieClip("sc/ui.sc", "map_editor_tile_button");
    v6 = ___Znwm(0x150u);
    GameButton::GameButton(v6);
    *(a1 + 184) = v6;
    (*(*v6 + 296LL))(v6, v5, 1);
    v7 = MovieClip::getMovieClipByName(*(*(a1 + 184) + 96LL), "button");
    MovieClip::gotoAndStopFrameIndex(v7, 1);
    v8 = MovieClip::getMovieClipByName(*(*(a1 + 184) + 96LL), "button");
    v9 = MovieClip::getMovieClipByName(v8, "tile_ph");
    *(a1 + 216) = v9;
    *(v9 + 8) = 0;
  }
  MapEditorTileItem::refresh(a1);
}
// D33CD0: using guessed type void (__fastcall *off_D33CD0[2])(MapEditorTileItem *__hidden this);
// D33E58: using guessed type __int64 (__fastcall *off_D33E58)(GUIContainer *__hidden this);

//----- (0000000000500D70) ----------------------------------------------------
void __fastcall MapEditorTileItem::setTileCount(__int64 a1, int a2, int a3, int a4)
{
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 MovieClipByName; // x0
  bool v10; // cc
  __int64 TextFieldByName; // x21
  void *String; // x22
  _BYTE *v13; // x0
  int v14; // [xsp+0h] [xbp-B0h]
  int v15; // [xsp+0h] [xbp-B0h]
  _BYTE v16[16]; // [xsp+8h] [xbp-A8h] BYREF
  _QWORD v17[2]; // [xsp+18h] [xbp-98h] BYREF
  _BYTE v18[16]; // [xsp+28h] [xbp-88h] BYREF
  _QWORD v19[2]; // [xsp+38h] [xbp-78h] BYREF
  _BYTE v20[16]; // [xsp+48h] [xbp-68h] BYREF
  _BYTE v21[16]; // [xsp+58h] [xbp-58h] BYREF
  _BYTE v22[16]; // [xsp+68h] [xbp-48h] BYREF
  __int64 v23; // [xsp+78h] [xbp-38h]

  v23 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( a2 < 1 || a3 )
  {
    MovieClipByName = MovieClip::getMovieClipByName(*(*(a1 + 184) + 96LL), "button");
    v10 = a3 < 1;
    TextFieldByName = MovieClip::getTextFieldByName(MovieClipByName, "count");
    if ( v10 || a4 < 1 )
    {
      String::String(v16, &str_43_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2302);
      TextField::setText(TextFieldByName, v16);
      v13 = v16;
    }
    else
    {
      String = StringTable::getString("TID_A_OUT_OF_B");
      String::String(v20, "<VALUE_A>");
      String::format(v19, "%d", v14);
      String::replace(String, v20, v19, v21);
      String::String(v18, "<VALUE_B>");
      String::format(v17, "%d", v15);
      String::replace(v21, v18, v17, v22);
      TextField::setText(TextFieldByName, v22);
      String::~String(v22);
      String::~String(v17);
      String::~String(v18);
      String::~String(v21);
      String::~String(v19);
      v13 = v20;
    }
    String::~String(v13);
  }
  else
  {
    v7 = MovieClip::getMovieClipByName(*(*(a1 + 184) + 96LL), "button");
    v8 = MovieClip::getTextFieldByName(v7, "count");
    TextField::setNumberText(v8, a2, 0);
  }
}
// 500E44: variable 'v14' is possibly undefined
// 500E78: variable 'v15' is possibly undefined

//----- (0000000000658FDC) ----------------------------------------------------
__int64 __fastcall MapEditorTileItem::getWidth(__int64 a1)
{
  return (*(**(a1 + 184) + 88LL))(*(a1 + 184));
}

//----- (00000000006CC900) ----------------------------------------------------
void __fastcall MapEditorTileItem::refresh(__int64 a1)
{
  __int64 OpenTileData; // x0
  __int64 v3; // x8
  __int64 v4; // x0
  __int64 v5; // x0
  void *Name; // x0
  bool v7; // w0
  __int64 v8; // x24
  bool v9; // w20
  __int64 BaseTileData; // x21
  __int64 v11; // x22
  long double Width; // q0
  float v13; // s8
  long double Height; // q0
  __int64 v15; // x22
  __int64 v16; // x25
  int v17; // w0
  float v18; // s0
  float v19; // s9
  int MapEditorVisualMode; // w0
  _BYTE *v21; // x0
  _BYTE *v22; // x0
  _BYTE *v23; // x0
  __int64 v24; // x0
  float v25; // s3
  _BYTE *v26; // x1
  __int64 v27; // x0
  float v28; // s0
  float v29; // s1
  _BYTE *Sprite3DForTile; // x0
  __int64 v31; // x0
  __int64 v32; // x0
  float v33; // w9
  _BYTE *v34; // x0
  __int64 v35; // x0
  float v36; // w9
  __int64 v37; // x20
  __int64 Instance; // x0
  __int64 v39; // x20
  void *CustomSCW; // x0
  __int64 v41; // x20
  float v42; // s8
  float v43; // s0
  float cosx; // [xsp+8h] [xbp-128h] BYREF
  float sinx; // [xsp+Ch] [xbp-124h] BYREF
  __int64 v46; // [xsp+10h] [xbp-120h] BYREF
  int v47; // [xsp+18h] [xbp-118h]
  __int64 v48; // [xsp+20h] [xbp-110h] BYREF
  float v49; // [xsp+28h] [xbp-108h]
  float v50[4]; // [xsp+30h] [xbp-100h] BYREF
  __int128 v51[4]; // [xsp+40h] [xbp-F0h] BYREF
  __int128 v52[4]; // [xsp+80h] [xbp-B0h] BYREF
  float v53; // [xsp+C4h] [xbp-6Ch] BYREF
  __int128 v54; // [xsp+C8h] [xbp-68h] BYREF
  __int64 v55; // [xsp+D8h] [xbp-58h]

  v55 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  OpenTileData = LogicDataTables::getOpenTileData();
  v3 = *(a1 + 200);
  if ( v3 && v3 != OpenTileData && *(a1 + 216) )
  {
    v4 = *(a1 + 192);
    if ( v4 )
    {
      DisplayObject::removeFromParent(v4);
      v5 = *(a1 + 192);
      if ( v5 )
        (*(*v5 + 8LL))(v5);
      v3 = *(a1 + 200);
      *(a1 + 192) = 0;
    }
    Name = LogicData::getName(v3);
    v7 = String::equals(Name, "RopeFence");
    v8 = *(a1 + 200);
    v9 = v7;
    BaseTileData = LogicDataTables::getBaseTileData();
    v11 = ___Znwm(0x358u);
    SceneRenderer::SceneRenderer(v11);
    *(a1 + 192) = v11;
    v53 = 0.0;
    Width = DisplayObject::getWidth(*(a1 + 216));
    v13 = *&Width;
    Height = DisplayObject::getHeight(*(a1 + 216));
    v15 = *(a1 + 192);
    Rect::Rect(&v54, v13 * -0.5, *&Height * -0.5, v13 * 0.5, *&Height * 0.5);
    *(v15 + 92) = v54;
    Rect::~Rect(&v54);
    v16 = *(a1 + 192);
    LODWORD(v15) = Screen::getWidth();
    v17 = Screen::getHeight();
    *(v16 + 748) = 2;
    v18 = 0.0;
    *(v16 + 760) = v15;
    if ( v8 == BaseTileData )
      v18 = 0.3;
    *(v16 + 756) = 0;
    *(v16 + 764) = v17;
    *(a1 + 212) = -1077348925;
    if ( v9 )
      v19 = 0.2;
    else
      v19 = v18;
    xMatrix44::createPerspectiveProjection(v52, 50.0, 1.0, 5.0, 95.0);
    __sincosf(*(a1 + 212), &sinx, &cosx);
    v47 = 1065353216;
    v50[2] = 50.0;
    v49 = v19;
    v48 = 0;
    v46 = 0;
    v50[0] = cosx * 50.0;
    v50[1] = sinx * 50.0;
    xMatrix44::createLookAt(v50, &v48, &v46, v51);
    SceneRenderer::setCameraParameters(*(a1 + 192), v52, v51, 0);
    MapEditorVisualMode = LogicTileData::getMapEditorVisualMode(*(a1 + 200));
    if ( MapEditorVisualMode == 2 )
    {
      Sprite3DForTile = MapEditorTileItem::getSprite3DForTile(a1, *(a1 + 200), 0, &v53);
      SceneRenderer::addSprite3D(*(a1 + 192), Sprite3DForTile, 0, 1, -0.5, 0.0, 0.0, v53);
      v31 = MapEditorTileItem::getSprite3DForTile(a1, *(a1 + 200), 1, &v53);
      v25 = v53;
      v26 = v31;
      v28 = 0.5;
      v29 = 0.0;
      v27 = *(a1 + 192);
    }
    else
    {
      if ( MapEditorVisualMode != 4 )
      {
        v34 = MapEditorTileItem::getSprite3DForTile(a1, *(a1 + 200), 0, &v53);
        SceneRenderer::addSprite3D(*(a1 + 192), v34, 0, 1, 0.0, 0.0, 0.0, v53);
        v32 = *(a1 + 192);
        v33 = 45.0;
LABEL_19:
        (*(*v32 + 40LL))(v32, v33);
        if ( v9 )
        {
          v35 = *(a1 + 192);
          v36 = 45.0;
        }
        else
        {
          if ( v8 != BaseTileData )
          {
            v37 = *(a1 + 200);
            if ( v37 != LogicDataTables::getSpringBoardTileData() )
            {
              Instance = MapEditorScreen::getInstance();
              if ( !MapEditorScreen::isTeleportTileData(Instance, *(a1 + 200)) )
              {
                v39 = *(a1 + 200);
                if ( v39 != LogicDataTables::getHealingTileData() )
                {
                  CustomSCW = LogicTileData::getCustomSCW(*(a1 + 200));
                  if ( !String::startsWith(CustomSCW, "sc3d/poison_tile") )
                    goto LABEL_28;
                }
              }
            }
          }
          v35 = *(a1 + 192);
          v36 = 35.0;
        }
        (*(*v35 + 40LL))(v35, v36);
LABEL_28:
        v41 = *(a1 + 192);
        v42 = DisplayObject::getX(*(a1 + 216));
        v43 = DisplayObject::getY(*(a1 + 216));
        DisplayObject::setXY(v41, v42, v43);
        Sprite::addChild(*(*(a1 + 184) + 96LL), *(a1 + 192));
        return;
      }
      v21 = MapEditorTileItem::getSprite3DForTile(a1, *(a1 + 200), 0, &v53);
      SceneRenderer::addSprite3D(*(a1 + 192), v21, 0, 1, -0.5, -0.5, 0.0, v53);
      v22 = MapEditorTileItem::getSprite3DForTile(a1, *(a1 + 200), 1, &v53);
      SceneRenderer::addSprite3D(*(a1 + 192), v22, 0, 1, 0.5, -0.5, 0.0, v53);
      v23 = MapEditorTileItem::getSprite3DForTile(a1, *(a1 + 200), 2, &v53);
      SceneRenderer::addSprite3D(*(a1 + 192), v23, 0, 1, -0.5, 0.5, 0.0, v53);
      v24 = MapEditorTileItem::getSprite3DForTile(a1, *(a1 + 200), 3, &v53);
      v25 = v53;
      v26 = v24;
      v27 = *(a1 + 192);
      v28 = 0.5;
      v29 = 0.5;
    }
    SceneRenderer::addSprite3D(v27, v26, 0, 1, v28, v29, 0.0, v25);
    v32 = *(a1 + 192);
    v33 = 32.0;
    goto LABEL_19;
  }
}

//----- (000000000076E78C) ----------------------------------------------------
void __fastcall MapEditorTileItem::~MapEditorTileItem(_QWORD *a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0

  v2 = a1[24];
  *a1 = off_D33CD0;
  a1[12] = &off_D33E58;
  if ( v2 )
  {
    DisplayObject::removeFromParent(v2);
    v3 = a1[24];
    if ( v3 )
      (*(*v3 + 8LL))(v3);
    a1[24] = 0;
  }
  v4 = a1[23];
  if ( v4 )
    (*(*v4 + 8LL))(v4);
  *(a1 + 220) = 0;
  *(a1 + 212) = 0;
  a1[23] = 0;
  a1[24] = 0;
  *(a1 + 208) = 0;
  a1[25] = 0;
  DropGUIContainer::~DropGUIContainer(a1);
  ___ZdlPv(a1);
}
// D33CD0: using guessed type void (__fastcall *off_D33CD0[2])(MapEditorTileItem *__hidden this);
// D33E58: using guessed type __int64 (__fastcall *off_D33E58)(GUIContainer *__hidden this);

//----- (000000000076F6C4) ----------------------------------------------------
__int64 __fastcall MapEditorTileItem::setButtonListener(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  result = *(a1 + 184);
  if ( result )
    return CustomButton::setButtonListener(result, a2);
  return result;
}

//----- (00000000007F85B4) ----------------------------------------------------
_BYTE *__fastcall MapEditorTileItem::update(__int64 a1, long double a2)
{
  __int64 v2; // x8
  __int64 MovieClipByName; // x0
  _BYTE *result; // x0
  __int64 v7; // x8
  float v8; // s0
  float v9; // s0
  __int64 v10; // x8
  float v11; // s1
  float v12; // s2

  v2 = *(a1 + 184);
  if ( v2 )
  {
    MovieClipByName = MovieClip::getMovieClipByName(*(v2 + 96), "button");
    MovieClip::gotoAndStopFrameIndex(MovieClipByName, *(a1 + 208) ^ 1);
  }
  result = *(a1 + 192);
  if ( result )
    result = SceneRenderer::update(result, a2);
  v7 = *(a1 + 184);
  if ( v7 )
  {
    v8 = *(a1 + 224);
    if ( v8 <= 0.0 )
    {
      *(a1 + 224) = 0;
      v10 = *(v7 + 96);
      v9 = 0.0;
      v11 = 0.0;
      v12 = 0.0;
    }
    else
    {
      v9 = v8 + (*&a2 * -4.0);
      *(a1 + 224) = v9;
      v10 = *(v7 + 96);
      v11 = v9;
      v12 = v9;
    }
    return ColorTransform::setAddColor((v10 + 9), v9, v11, v12);
  }
  return result;
}

//----- (000000000086ED74) ----------------------------------------------------
// Alternative name is '_ZN17MapEditorTileItemD1Ev'
double __fastcall MapEditorTileItem::~MapEditorTileItem(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0

  v2 = *(a1 + 192);
  *a1 = off_D33CD0;
  *(a1 + 96) = &off_D33E58;
  if ( v2 )
  {
    DisplayObject::removeFromParent(v2);
    v3 = *(a1 + 192);
    if ( v3 )
      (*(*v3 + 8LL))(v3);
    *(a1 + 192) = 0;
  }
  v4 = *(a1 + 184);
  if ( v4 )
    (*(*v4 + 8LL))(v4);
  *(a1 + 220) = 0;
  *(a1 + 212) = 0;
  *(a1 + 184) = 0;
  *(a1 + 192) = 0;
  *(a1 + 208) = 0;
  *(a1 + 200) = 0;
  return DropGUIContainer::~DropGUIContainer(a1);
}
// D33CD0: using guessed type void (__fastcall *off_D33CD0[2])(MapEditorTileItem *__hidden this);
// D33E58: using guessed type __int64 (__fastcall *off_D33E58)(GUIContainer *__hidden this);
