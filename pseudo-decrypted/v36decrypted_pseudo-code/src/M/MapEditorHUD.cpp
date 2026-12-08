//
// Group: MapEditorHUD
// Total functions: 11
//

//----- (0000000000354898) ----------------------------------------------------
__int64 MapEditorHUD::handleTouchReleased()
{
  return 0;
}

//----- (00000000003EB574) ----------------------------------------------------
void __fastcall MapEditorHUD::refreshModifierIcons(__int64 a1)
{
  int v2; // w8
  __int64 i; // x21
  __int64 v4; // x9
  void *v5; // x20
  void *v6; // x0
  __int64 Instance; // x0
  __int64 v8; // x20
  int NumEventModifiers; // w0
  __int64 v10; // x0
  __int64 v11; // x8
  __int64 MovieClipByName; // x0
  __int64 v13; // x21
  __int64 v14; // x22
  float v15; // s8
  long double Width; // q0
  float v17; // s8
  float v18; // s9
  long double Height; // q0
  unsigned __int64 StatusReg; // [xsp+0h] [xbp-B0h]
  _BYTE v21[16]; // [xsp+8h] [xbp-A8h] BYREF
  _QWORD v22[3]; // [xsp+18h] [xbp-98h] BYREF

  StatusReg = _ReadStatusReg(TPIDR_EL0);
  v22[2] = *(StatusReg + 40);
  v2 = *(a1 + 272);
  if ( v2 >= 1 )
  {
    for ( i = 0; i < v2; *(v4 + 8 * i++) = 0 )
    {
      v4 = *(a1 + 264);
      v5 = *(v4 + 8 * i);
      if ( v5 )
      {
        MovieClip::~MovieClip(*(v4 + 8 * i));
        ___ZdlPv(v5);
        v4 = *(a1 + 264);
        v2 = *(a1 + 272);
      }
    }
  }
  v6 = *(a1 + 264);
  if ( v6 )
    ___ZdaPv(v6);
  *(a1 + 264) = 0;
  Instance = MapEditorMode::getInstance();
  if ( Instance )
  {
    v8 = Instance;
    NumEventModifiers = LogicMapEditorMode::getNumEventModifiers(*(Instance + 48));
    *(a1 + 272) = NumEventModifiers;
    if ( NumEventModifiers >= 1 )
    {
      v10 = ___Znam(8LL * NumEventModifiers);
      v11 = *(a1 + 112);
      *(a1 + 264) = v10;
      MovieClipByName = MovieClip::getMovieClipByName(v11, "modifiers_list");
      if ( *(a1 + 272) >= 1 )
      {
        v13 = MovieClipByName;
        v14 = 0;
        do
        {
          LogicMapEditorMode::getEventModifier(*(v8 + 48), v14);
          String::format(v22, "icon_modifier_%i", StatusReg);
          String::String(v21, "sc/ui.sc");
          if ( (MovieClipHelper::hasMovieClip(v21, v22) & 1) != 0 )
          {
            *(*(a1 + 264) + 8 * v14) = StringTable::getMovieClip(v21, v22);
            DisplayObject::setScale(*(*(a1 + 264) + 8 * v14), 0.6);
            v15 = DisplayObject::getX(v13);
            Width = DisplayObject::getWidth(v13);
            v17 = ((((v14 & 1) * 44.0) + 17.0) + v15) + (*&Width * -0.5);
            v18 = DisplayObject::getY(v13);
            Height = DisplayObject::getHeight(v13);
            DisplayObject::setPixelSnappedXY(
              *(*(a1 + 264) + 8 * v14),
              v17,
              ((((v14 >> 1) * 42.0) + 26.0) + v18) + (*&Height * -0.5));
            Sprite::addChild(*(a1 + 112), *(*(a1 + 264) + 8 * v14));
          }
          String::~String(v21);
          String::~String(v22);
          ++v14;
        }
        while ( v14 < *(a1 + 272) );
      }
    }
  }
}
// 3EB6CC: variable 'StatusReg' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000055CB34) ----------------------------------------------------
void *MapEditorHUD::getAnalyticsName()
{
  return &TITLE_MAP_EDITOR_HUD;
}

//----- (000000000069A2B0) ----------------------------------------------------
__int64 __fastcall MapEditorHUD::update(__int64 a1, long double a2)
{
  __int64 Instance; // x0
  __int64 result; // x0
  __int64 v6; // x20
  void (*v7)(void); // x8
  unsigned int v8; // w21
  __int64 v9; // x22
  __int64 v10; // x8
  __int64 v11; // x23
  __int64 v12; // x0
  __int64 v13; // x8
  __int64 v14; // x21
  __int64 v15; // x0
  int v16; // w8
  bool v17; // vf
  int v18; // w8
  __int64 v19; // x0
  __int64 v20; // x1
  __int64 v21; // x8
  __int64 v22; // x20

  (*(**(a1 + 128) + 288LL))(*(a1 + 128));
  Instance = MapEditorMode::getInstance();
  result = MapEditorMode::getMapEditorScreen(Instance);
  if ( !result )
    return result;
  v6 = result;
  if ( *(result + 724) )
    return result;
  if ( !*(result + 552) )
  {
    v7 = *(**(a1 + 136) + 192LL);
    goto LABEL_10;
  }
  v7 = *(**(a1 + 136) + 192LL);
  if ( *(result + 556) <= 0.2 )
  {
LABEL_10:
    v7();
    v9 = a1 + 144;
    (*(**(a1 + 144) + 192LL))(*(a1 + 144), 0);
    (*(**(a1 + 152) + 192LL))(*(a1 + 152), 0);
    (*(**(a1 + 160) + 192LL))(*(a1 + 160), *(v6 + 560) == 0);
    v13 = *(a1 + 224);
    if ( ((*(a1 + 232) - v13) >> 3) >= 1 )
    {
      v14 = 0;
      do
      {
        v15 = *(*(v13 + 8 * v14) + 184LL);
        (*(*v15 + 192LL))(v15, 0);
        v13 = *(a1 + 224);
        ++v14;
      }
      while ( v14 < ((*(a1 + 232) - v13) >> 3) );
    }
    v8 = 0;
    goto LABEL_14;
  }
  v8 = 1;
  v7();
  v9 = a1 + 144;
  (*(**(a1 + 144) + 192LL))(*(a1 + 144), 1);
  (*(**(a1 + 152) + 192LL))(*(a1 + 152), 1);
  (*(**(a1 + 160) + 192LL))(*(a1 + 160), 1);
  v10 = *(a1 + 224);
  if ( ((*(a1 + 232) - v10) >> 3) >= 1 )
  {
    v11 = 0;
    v8 = 1;
    do
    {
      v12 = *(*(v10 + 8 * v11) + 184LL);
      (*(*v12 + 192LL))(v12, 1);
      v10 = *(a1 + 224);
      ++v11;
    }
    while ( v11 < ((*(a1 + 232) - v10) >> 3) );
  }
LABEL_14:
  (*(**v9 + 192LL))();
  v16 = -1431655765 * ((*(v6 + 336) - *(v6 + 328)) >> 3);
  v17 = __OFSUB__(v16, 1);
  v18 = v16 - 1;
  if ( v18 < 0 != v17 || *(v6 + 352) >= v18 )
  {
    v19 = *(a1 + 152);
    v20 = 1;
  }
  else
  {
    v19 = *(a1 + 152);
    v20 = v8;
  }
  result = (*(*v19 + 192LL))(v19, v20);
  v21 = *(a1 + 224);
  if ( ((*(a1 + 232) - v21) >> 3) >= 1 )
  {
    v22 = 0;
    do
    {
      result = (*(**(v21 + 8 * v22) + 360LL))(*(v21 + 8 * v22), a2);
      v21 = *(a1 + 224);
      ++v22;
    }
    while ( v22 < ((*(a1 + 232) - v21) >> 3) );
  }
  return result;
}

//----- (00000000006AEA70) ----------------------------------------------------
void __fastcall MapEditorHUD::refreshTileCounts(__int64 a1)
{
  __int64 Instance; // x0
  __int64 MapEditorScreen; // x0
  __int64 v4; // x20
  __int64 *v5; // x8
  __int64 v6; // x25
  __int64 v7; // x21
  __int64 v8; // x8
  __int64 v9; // x23
  int TileCountMax; // w0
  int v11; // w22
  int TileCountMin; // w24
  int TileCount; // w0

  Instance = MapEditorMode::getInstance();
  MapEditorScreen = MapEditorMode::getMapEditorScreen(Instance);
  if ( MapEditorScreen )
  {
    v4 = MapEditorScreen;
    if ( !*(MapEditorScreen + 724) )
    {
      v5 = *(a1 + 224);
      if ( ((*(a1 + 232) - v5) >> 3) >= 1 )
      {
        v6 = 0;
        v7 = *v5;
        if ( *v5 )
          goto LABEL_7;
        while ( 1 )
        {
          v8 = *(a1 + 224);
          if ( ++v6 >= ((*(a1 + 232) - v8) >> 3) )
            break;
          v7 = *(v8 + 8 * v6);
          if ( v7 )
          {
LABEL_7:
            v9 = *(v7 + 200);
            TileCountMax = MapEditorScreen::getTileCountMax(v4, v9);
            if ( TileCountMax >= 1 )
            {
              v11 = TileCountMax;
              TileCountMin = MapEditorScreen::getTileCountMin(v4, v9);
              TileCount = MapEditorScreen::getTileCount(v4, v9);
              if ( TileCount != -1 )
                MapEditorTileItem::setTileCount(v7, TileCount, TileCountMin, v11);
            }
          }
        }
      }
    }
  }
}

//----- (000000000072CA44) ----------------------------------------------------
// Alternative name is '_ZN12MapEditorHUDC1Ev'
void __fastcall MapEditorHUD::MapEditorHUD(__int64 a1)
{
  __int64 v2; // x27
  __int64 *v3; // x24
  int v4; // w23
  float v5; // s11
  float v6; // s13
  float v7; // s14
  float v8; // s8
  __int64 MovieClip; // x0
  __int64 v10; // x8
  __int64 TextFieldByName; // x21
  __int64 v12; // x22
  float v13; // s0
  __int64 Instance; // x0
  __int64 v15; // x0
  __int64 v16; // x21
  __int64 v17; // x22
  __int64 v18; // x20
  float v19; // s8
  float v20; // s0
  __int64 v21; // x20
  void *v22; // x0
  float v23; // s11
  __int64 v24; // x22
  float v25; // s0
  __int64 MovieClipByName; // x0
  __int64 v27; // x22
  __int64 v28; // x23
  __int64 v29; // x22
  void *String; // x0
  __int64 v31; // x22
  __int64 BackButtonSound; // x0
  __int64 v33; // x0
  __int64 v34; // x22
  __int64 v35; // x23
  __int64 v36; // x22
  void *v37; // x0
  __int64 v38; // x22
  __int64 v39; // x0
  __int64 v40; // x0
  __int64 v41; // x22
  __int64 v42; // x23
  __int64 v43; // x22
  void *v44; // x0
  __int64 v45; // x22
  __int64 v46; // x0
  __int64 v47; // x0
  __int64 v48; // x22
  __int64 v49; // x23
  __int64 v50; // x22
  void *v51; // x0
  __int64 v52; // x0
  __int64 v53; // x22
  __int64 v54; // x23
  __int64 v55; // x22
  void *v56; // x0
  __int64 v57; // x0
  __int64 v58; // x22
  __int64 v59; // x23
  __int64 v60; // x22
  void *v61; // x0
  __int64 v62; // x0
  __int64 v63; // x22
  __int64 v64; // x23
  __int64 v65; // x22
  void *v66; // x0
  __int64 v67; // x0
  __int64 v68; // x22
  __int64 v69; // x23
  __int64 v70; // x22
  void *v71; // x0
  __int64 v72; // x0
  __int64 v73; // x0
  __int64 MapEditorScreen; // x0
  __int64 GameModeVariationData; // x22
  __int64 v76; // x23
  void *TID; // x0
  void *v78; // x0
  __int64 v79; // x0
  __int64 v80; // x0
  __int64 v81; // x8
  __int64 v82; // x0
  __int64 MapName; // x23
  __int64 v84; // x0
  void *Color; // x0
  int v86; // w23
  _QWORD *v87; // x23
  _DWORD *GameModeIconName; // x0
  __int64 v89; // x23
  __int64 v90; // x22
  __int64 v91; // x22
  __int64 v92; // x23
  __int64 v93; // x22
  float v94; // s8
  float v95; // s0
  __int64 v96; // x0
  __int64 v97; // x22
  __int64 v98; // x0
  __int64 v99; // x0
  __int64 v100; // x0
  __int64 v101; // x0
  __int64 Table; // x22
  int v103; // w28
  unsigned int v104; // w23
  float v105; // s8
  __int64 OpenTileData; // x26
  _BOOL8 MapEditorVisible; // x0
  __int64 v108; // x24
  __int64 v109; // x25
  __int64 *v110; // x8
  __int64 *v111; // x9
  _BYTE *v112; // x25
  signed __int64 v113; // x26
  __int64 v114; // x21
  __int64 v115; // x8
  unsigned __int64 v116; // x8
  unsigned __int64 v117; // x20
  float v118; // s0
  __int64 *v119; // x8
  __int64 *v120; // x9
  _BYTE *v121; // x25
  signed __int64 v122; // x26
  __int64 v123; // x21
  __int64 v124; // x8
  unsigned __int64 v125; // x8
  unsigned __int64 v126; // x20
  char *v127; // x27
  __int64 *v128; // x21
  char *v129; // x20
  _QWORD *v130; // x21
  char *v131; // x27
  __int64 *v132; // x21
  char *v133; // x20
  _QWORD *v134; // x21
  float *v135; // x20
  __int64 v136; // [xsp+0h] [xbp-E0h]
  _BYTE v137[16]; // [xsp+18h] [xbp-C8h] BYREF
  _BYTE v138[16]; // [xsp+28h] [xbp-B8h] BYREF
  _DWORD v139[4]; // [xsp+38h] [xbp-A8h] BYREF
  __int64 v140; // [xsp+48h] [xbp-98h]

  v140 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Sprite::Sprite(a1);
  *(a1 + 96) = &off_D5E4B8;
  v2 = a1 + 96;
  *a1 = off_D5E378;
  *(a1 + 104) = 0u;
  v3 = (a1 + 104);
  *(a1 + 120) = 0u;
  *(a1 + 136) = 0u;
  *(a1 + 152) = 0u;
  *(a1 + 168) = 0u;
  *(a1 + 184) = 0u;
  *(a1 + 200) = 0u;
  *(a1 + 216) = 0u;
  *(a1 + 232) = 0u;
  *(a1 + 248) = 0u;
  *(a1 + 260) = 0u;
  v4 = *(Stage::sm_pInstance + 488);
  if ( *(Stage::sm_pInstance + 324) == 0.0 )
    v5 = 0.1;
  else
    v5 = *(Stage::sm_pInstance + 324);
  v6 = *(Stage::sm_pInstance + 68);
  v7 = *(Stage::sm_pInstance + 72);
  v8 = (*(Stage::sm_pInstance + 484) - ((*(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60)) / v5));
  *v3 = ResourceManager::getMovieClip("sc/ui.sc", "map_editor_ui_screen_hud_top_left");
  *(a1 + 112) = ResourceManager::getMovieClip("sc/ui.sc", "map_editor_ui_screen_hud_top_right");
  *(a1 + 120) = ResourceManager::getMovieClip("sc/ui.sc", "map_editor_tile_palette");
  MovieClip = ResourceManager::getMovieClip("sc/ui.sc", "map_editor_mode");
  v10 = *(a1 + 120);
  *(a1 + 216) = MovieClip;
  TextFieldByName = MovieClip::getTextFieldByName(v10, "scroll_area");
  v12 = ___Znwm(0x230u);
  v13 = (*(*TextFieldByName + 96LL))(TextFieldByName);
  ScrollArea::ScrollArea(v12, 1, v8 + -100.0, v13 + 40.0);
  *(a1 + 128) = v12;
  ScrollArea::enableVerticalDrag(v12, 0);
  *(*(a1 + 128) + 552LL) = 1;
  Instance = MapEditorMode::getInstance();
  if ( !*(MapEditorMode::getMapEditorScreen(Instance) + 724) )
  {
    v23 = (v4 - ((v7 + v6) / v5));
    DisplayObject::setPixelSnappedXY(*(a1 + 104), 0.0, 0.0);
    DisplayObject::setPixelSnappedXY(*(a1 + 112), v8, 0.0);
    v24 = *(a1 + 128);
    v25 = DisplayObject::getY(TextFieldByName);
    DisplayObject::setPixelSnappedXY(v24, 100.0, (v23 + -30.0) + v25);
    DisplayObject::setPixelSnappedXY(*(a1 + 216), v8 * 0.5, 0.0);
    Sprite::addChild(a1, *(a1 + 104));
    Sprite::addChild(a1, *(a1 + 112));
    Sprite::addChild(a1, *(a1 + 128));
    Sprite::addChild(a1, *(a1 + 216));
    MovieClipByName = MovieClip::getMovieClipByName(*(a1 + 104), "button_1");
    if ( MovieClipByName )
    {
      v27 = MovieClipByName;
      v28 = ___Znwm(0x150u);
      GameButton::GameButton(v28);
      *(a1 + 136) = v28;
      (*(*v28 + 296LL))(v28, v27, 1);
      CustomButton::setButtonListener(*(a1 + 136), a1 + 96);
      Sprite::addChild(a1, *(a1 + 136));
      DisplayObject::setPixelSnappedXY(*(a1 + 136), 0.0, 0.0);
      v29 = MovieClip::getTextFieldByName(v27, "txt");
      String = StringTable::getString("TID_MAP_EDITOR_BUTTON_CLEAR_ALL");
      TextField::setText(v29, String);
      v31 = *(a1 + 136);
      *(v31 + 8) = 1;
      BackButtonSound = LogicDataTables::getBackButtonSound();
      GameButton::setClickSound(v31, BackButtonSound);
    }
    v33 = MovieClip::getMovieClipByName(*v3, "button_2");
    if ( v33 )
    {
      v34 = v33;
      v35 = ___Znwm(0x150u);
      GameButton::GameButton(v35);
      *(a1 + 144) = v35;
      (*(*v35 + 296LL))(v35, v34, 1);
      CustomButton::setButtonListener(*(a1 + 144), a1 + 96);
      Sprite::addChild(a1, *(a1 + 144));
      DisplayObject::setPixelSnappedXY(*(a1 + 144), 0.0, 0.0);
      v36 = MovieClip::getTextFieldByName(v34, "txt");
      v37 = StringTable::getString("TID_MAP_EDITOR_BUTTON_UNDO");
      TextField::setText(v36, v37);
      v38 = *(a1 + 144);
      *(v38 + 8) = 1;
      v39 = LogicDataTables::getBackButtonSound();
      GameButton::setClickSound(v38, v39);
    }
    v40 = MovieClip::getMovieClipByName(*v3, "button_3");
    if ( v40 )
    {
      v41 = v40;
      v42 = ___Znwm(0x150u);
      GameButton::GameButton(v42);
      *(a1 + 152) = v42;
      (*(*v42 + 296LL))(v42, v41, 1);
      CustomButton::setButtonListener(*(a1 + 152), a1 + 96);
      Sprite::addChild(a1, *(a1 + 152));
      DisplayObject::setPixelSnappedXY(*(a1 + 152), 0.0, 0.0);
      v43 = MovieClip::getTextFieldByName(v41, "txt");
      v44 = StringTable::getString("TID_MAP_EDITOR_BUTTON_REDO");
      TextField::setText(v43, v44);
      v45 = *(a1 + 152);
      *(v45 + 8) = 1;
      v46 = LogicDataTables::getBackButtonSound();
      GameButton::setClickSound(v45, v46);
    }
    v47 = MovieClip::getMovieClipByName(*(a1 + 112), "button_4");
    if ( v47 )
    {
      v48 = v47;
      v49 = ___Znwm(0x150u);
      GameButton::GameButton(v49);
      *(a1 + 160) = v49;
      (*(*v49 + 296LL))(v49, v48, 1);
      CustomButton::setButtonListener(*(a1 + 160), a1 + 96);
      Sprite::addChild(a1, *(a1 + 160));
      DisplayObject::setPixelSnappedXY(*(a1 + 160), v8, 0.0);
      v50 = MovieClip::getTextFieldByName(v48, "txt");
      v51 = StringTable::getString("TID_MAP_EDITOR_BUTTON_SAVE");
      TextField::setText(v50, v51);
      *(*(a1 + 160) + 8LL) = 1;
    }
    v52 = MovieClip::getMovieClipByName(*(a1 + 112), "button_5");
    if ( v52 )
    {
      v53 = v52;
      v54 = ___Znwm(0x150u);
      GameButton::GameButton(v54);
      *(a1 + 168) = v54;
      (*(*v54 + 296LL))(v54, v53, 1);
      CustomButton::setButtonListener(*(a1 + 168), a1 + 96);
      Sprite::addChild(a1, *(a1 + 168));
      DisplayObject::setPixelSnappedXY(*(a1 + 168), v8, 0.0);
      v55 = MovieClip::getTextFieldByName(v53, "txt");
      v56 = StringTable::getString("TID_MAP_EDITOR_BUTTON_GRID");
      TextField::setText(v55, v56);
      *(*(a1 + 168) + 8LL) = 1;
    }
    v57 = MovieClip::getMovieClipByName(*(a1 + 112), "button_6");
    if ( v57 )
    {
      v58 = v57;
      v59 = ___Znwm(0x150u);
      GameButton::GameButton(v59);
      *(a1 + 176) = v59;
      (*(*v59 + 296LL))(v59, v58, 1);
      CustomButton::setButtonListener(*(a1 + 176), a1 + 96);
      Sprite::addChild(a1, *(a1 + 176));
      DisplayObject::setPixelSnappedXY(*(a1 + 176), v8, 0.0);
      v60 = MovieClip::getTextFieldByName(v58, "txt");
      v61 = StringTable::getString("TID_MAP_EDITOR_BUTTON_MODIFIERS");
      TextField::setText(v60, v61);
      *(*(a1 + 176) + 8LL) = 1;
    }
    v62 = MovieClip::getMovieClipByName(*(a1 + 216), "button_mode");
    if ( v62 )
    {
      v63 = v62;
      v64 = ___Znwm(0x150u);
      GameButton::GameButton(v64);
      *(a1 + 184) = v64;
      (*(*v64 + 296LL))(v64, v63, 1);
      CustomButton::setButtonListener(*(a1 + 184), a1 + 96);
      Sprite::addChild(a1, *(a1 + 184));
      DisplayObject::setPixelSnappedXY(*(a1 + 184), v8 * 0.5, 0.0);
      MovieClip::gotoAndStopFrameIndex(*(*(a1 + 184) + 96LL), 0);
      v65 = MovieClip::getTextFieldByName(v63, "txt");
      v66 = StringTable::getString("TID_MAP_EDITOR_PLACEMENT_MODE_NORMAL");
      TextField::setText(v65, v66);
      *(*(a1 + 184) + 8LL) = 1;
    }
    v67 = MovieClip::getMovieClipByName(*(a1 + 112), "button_exit");
    if ( v67 )
    {
      v68 = v67;
      v69 = ___Znwm(0x150u);
      GameButton::GameButton(v69);
      *(a1 + 192) = v69;
      (*(*v69 + 296LL))(v69, v68, 1);
      CustomButton::setButtonListener(*(a1 + 192), a1 + 96);
      Sprite::addChild(a1, *(a1 + 192));
      DisplayObject::setPixelSnappedXY(*(a1 + 192), v8, 0.0);
      v70 = MovieClip::getTextFieldByName(v68, "txt");
      v71 = StringTable::getString("TID_MAP_EDITOR_BUTTON_QUIT");
      TextField::setText(v70, v71);
      *(*(a1 + 192) + 8LL) = 1;
    }
    v72 = ResourceManager::getMovieClip("sc/ui.sc", "map_editor_title");
    *(a1 + 208) = v72;
    if ( v72 )
    {
      DisplayObject::setScale(v72, 0.75);
      v73 = MapEditorMode::getInstance();
      MapEditorScreen = MapEditorMode::getMapEditorScreen(v73);
      GameModeVariationData = LogicDataTables::getGameModeVariationData(*(MapEditorScreen + 440));
      v76 = MovieClip::getTextFieldByName(*(a1 + 208), "gamemode_txt");
      TID = LogicData::getTID(GameModeVariationData);
      v78 = StringTable::getString(TID);
      TextField::setText(v76, v78);
      v79 = MapEditorMode::getInstance();
      v80 = MapEditorMode::getMapEditorScreen(v79);
      v81 = *(GameScreen::getLogicMapEditor(v80) + 64);
      if ( v81 )
      {
        if ( *(v81 + 12) >= 1 )
        {
          v82 = **v81;
          if ( v82 )
          {
            MapName = LogicPlayerMap::getMapName(v82);
            v84 = MovieClip::getTextFieldByName(*(a1 + 208), "location_txt");
            TextField::setText(v84, MapName);
            Color = LogicGameModeVariationData::getColor(GameModeVariationData);
            String::String(v139, Color);
            if ( v139[0] )
              v86 = LogicStringUtil::strHexToInt(v139);
            else
              v86 = -1;
            *(MovieClip::getTextFieldByName(*(a1 + 208), "location_txt") + 64) = v86;
            String::~String(v139);
          }
        }
      }
      Sprite::addChild(a1, *(a1 + 208));
      DisplayObject::setPixelSnappedXY(*(a1 + 208), 0.0, 0.0);
      v87 = ___Znwm(0x80u);
      DataIcon::DataIcon(v87, 0);
      *(a1 + 200) = v87;
      GameModeIconName = LogicGameModeVariationData::getGameModeIconName(GameModeVariationData);
      if ( *GameModeIconName )
      {
        v89 = *(a1 + 200);
        v90 = GameModeIconName;
        String::String(v138, "sc/ui.sc");
        DataIcon::setIconClip(v89, v138, v90);
        String::~String(v138);
        v91 = *(a1 + 200);
        v92 = *(a1 + 208);
        String::String(v137, "game_mode_icon");
        DataIcon::replaceInstanceWithIcon(v91, v92, v137, 3, 1);
        String::~String(v137);
        v93 = *(a1 + 200);
        v94 = ((*(*v93 + 88LL))(v93) * 0.5) + 10.0;
        v95 = (*(**(a1 + 200) + 96LL))(*(a1 + 200));
        DisplayObject::setPixelSnappedXY(v93, v94, (v95 * 0.5) + 10.0);
      }
    }
    MapEditorHUD::refreshModifierIcons(a1);
    v96 = MovieClip::getMovieClipByName(*(a1 + 112), "modifiers_list");
    if ( v96 )
    {
      v97 = v96;
      v98 = MovieClip::getMovieClipByName(v96, "icon_ph_01");
      if ( v98 )
        *(v98 + 8) = 0;
      v99 = MovieClip::getMovieClipByName(v97, "icon_ph_02");
      if ( v99 )
        *(v99 + 8) = 0;
      v100 = MovieClip::getMovieClipByName(v97, "icon_ph_03");
      if ( v100 )
        *(v100 + 8) = 0;
      v101 = MovieClip::getMovieClipByName(v97, "icon_ph_04");
      if ( v101 )
        *(v101 + 8) = 0;
    }
    MovieClipHelper::autoAdjustChildTexts(a1, 1, 0, 1);
    Table = LogicDataTables::getTable(27);
    if ( (*(*Table + 32LL))(Table) < 1 )
    {
      v103 = 0;
      v105 = 0.0;
LABEL_90:
      v135 = ___Znwm(0x10u);
      Rect::Rect(v135, 0.0, 0.0, (v105 * v103) + 10.0, 50.0);
      ScrollArea::setForcedContentBounds(*(a1 + 128), v135);
      MapEditorHUD::refreshTileCounts(a1);
      ScrollArea::enablePinching(*(a1 + 128), 0);
      ScrollArea::enablePanning(*(a1 + 128), 1);
      *(ScrollArea::getDragHandler(*(a1 + 128)) + 368) = 0;
      *(ScrollArea::getDragHandler(*(a1 + 128)) + 369) = 1;
      goto LABEL_91;
    }
    v103 = 0;
    v104 = 0;
    v105 = 0.0;
    v136 = TextFieldByName;
LABEL_51:
    OpenTileData = LogicDataTables::getOpenTileData();
    if ( !OpenTileData )
      goto LABEL_47;
LABEL_52:
    MapEditorVisible = LogicTileData::getMapEditorVisible(OpenTileData);
    if ( !MapEditorVisible || !MapEditorHUD::tileVisibleForMode(MapEditorVisible, OpenTileData) )
      goto LABEL_47;
    v108 = ___Znwm(0xE8u);
    MapEditorTileItem::MapEditorTileItem(v108, OpenTileData);
    MapEditorTileItem::setButtonListener(v108, v2);
    v109 = *(v108 + 184);
    if ( OpenTileData != LogicDataTables::getOpenTileData() )
    {
      ScrollArea::addContent(*(a1 + 128), v109);
      v105 = COERCE_FLOAT(COERCE_UNSIGNED_INT128((*(*v109 + 88LL))(v109)));
      DisplayObject::setPixelSnappedXY(v109, (v105 * v103) + 50.0, 65.0);
      v111 = *(a1 + 232);
      v110 = *(a1 + 240);
      if ( v111 != v110 )
      {
        *v111 = v108;
        *(a1 + 232) = v111 + 1;
LABEL_46:
        ++v103;
        goto LABEL_47;
      }
      v112 = *(a1 + 224);
      v113 = v111 - v112;
      v114 = (v111 - v112) >> 3;
      if ( (v114 + 1) >> 61 )
        goto LABEL_92;
      v115 = v110 - v112;
      if ( (v115 >> 3) > 0xFFFFFFFFFFFFFFELL )
      {
        v117 = 0x1FFFFFFFFFFFFFFFLL;
      }
      else
      {
        v116 = v115 >> 2;
        if ( v116 >= v114 + 1 )
          v117 = v116;
        else
          v117 = v114 + 1;
        if ( !v117 )
        {
          v127 = 0;
          goto LABEL_76;
        }
        if ( v117 >> 61 )
          goto LABEL_92;
      }
      v127 = ___Znwm(8 * v117);
LABEL_76:
      v128 = &v127[8 * v114];
      v129 = &v127[8 * v117];
      *v128 = v108;
      v130 = v128 + 1;
      if ( v113 >= 1 )
        __memcpy(v127, v112, v113);
      *(a1 + 224) = v127;
      *(a1 + 232) = v130;
      *(a1 + 240) = v129;
      TextFieldByName = v136;
      v2 = a1 + 96;
      if ( v112 )
        ___ZdlPv(v112);
      goto LABEL_46;
    }
    MapEditorTileItem::setSelected(v108, 1);
    v118 = DisplayObject::getY(TextFieldByName);
    DisplayObject::setPixelSnappedXY(v109, 50.0, (v23 + 35.0) + v118);
    Sprite::addChild(a1, v109);
    v120 = *(a1 + 232);
    v119 = *(a1 + 240);
    if ( v120 != v119 )
    {
      *v120 = v108;
      *(a1 + 232) = v120 + 1;
      goto LABEL_47;
    }
    v121 = *(a1 + 224);
    v122 = v120 - v121;
    v123 = (v120 - v121) >> 3;
    if ( (v123 + 1) >> 61 )
LABEL_92:
      __abort();
    v124 = v119 - v121;
    if ( (v124 >> 3) > 0xFFFFFFFFFFFFFFELL )
    {
      v126 = 0x1FFFFFFFFFFFFFFFLL;
    }
    else
    {
      v125 = v124 >> 2;
      if ( v125 >= v123 + 1 )
        v126 = v125;
      else
        v126 = v123 + 1;
      if ( !v126 )
      {
        v131 = 0;
LABEL_82:
        v132 = &v131[8 * v123];
        v133 = &v131[8 * v126];
        *v132 = v108;
        v134 = v132 + 1;
        if ( v122 >= 1 )
          __memcpy(v131, v121, v122);
        *(a1 + 224) = v131;
        *(a1 + 232) = v134;
        *(a1 + 240) = v133;
        if ( v121 )
          ___ZdlPv(v121);
        TextFieldByName = v136;
        v2 = a1 + 96;
LABEL_47:
        while ( ++v104 < (*(*Table + 32LL))(Table) )
        {
          if ( !v104 )
            goto LABEL_51;
          OpenTileData = (*(*Table + 96LL))(Table, v104);
          if ( OpenTileData )
            goto LABEL_52;
        }
        goto LABEL_90;
      }
      if ( v126 >> 61 )
        goto LABEL_92;
    }
    v131 = ___Znwm(8 * v126);
    goto LABEL_82;
  }
  v15 = ResourceManager::getMovieClip("sc/ui.sc", "map_editor_exit_button");
  if ( v15 )
  {
    v16 = v15;
    v17 = ___Znwm(0x150u);
    GameButton::GameButton(v17);
    *(a1 + 192) = v17;
    (*(*v17 + 296LL))(v17, v16, 1);
    CustomButton::setButtonListener(*(a1 + 192), a1 + 96);
    Sprite::addChild(a1, *(a1 + 192));
    v18 = *(a1 + 192);
    v19 = ((*(*v18 + 88LL))(v18) * 0.5) + 10.0;
    v20 = (*(**(a1 + 192) + 96LL))(*(a1 + 192));
    DisplayObject::setPixelSnappedXY(v18, v19, (v20 * 0.5) + 10.0);
    v21 = MovieClip::getTextFieldByName(v16, "txt");
    v22 = StringTable::getString("TID_MAP_EDITOR_BUTTON_QUIT");
    TextField::setText(v21, v22);
    *(*(a1 + 192) + 8LL) = 1;
  }
  MovieClipHelper::autoAdjustChildTexts(a1, 1, 0, 1);
  *(*(a1 + 128) + 8LL) = 0;
LABEL_91:
  *(a1 + 64) = 1;
}
// D5E378: using guessed type void (__fastcall *off_D5E378[2])(MapEditorHUD *__hidden this);
// D5E4B8: using guessed type __int64 (__fastcall *off_D5E4B8)(MapEditorHUD *__hidden this);
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (0000000000766680) ----------------------------------------------------
// Alternative name is '_ZN12MapEditorHUDD1Ev'
double __fastcall MapEditorHUD::~MapEditorHUD(__int64 a1)
{
  __int64 v2; // x0
  void *v3; // x20
  void *v4; // x20
  void *v5; // x20
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x0
  __int64 v13; // x0
  void *v14; // x20
  __int64 *v15; // x8
  __int64 v16; // x9
  __int64 v17; // x20
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x0
  int v22; // w8
  __int64 i; // x22
  __int64 v24; // x9
  void *v25; // x20
  void *v26; // x0
  void *v27; // x20
  void *v28; // x0

  v2 = *(a1 + 256);
  *a1 = off_D5E378;
  *(a1 + 96) = &off_D5E4B8;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = *(a1 + 104);
  *(a1 + 256) = 0;
  if ( v3 )
  {
    MovieClip::~MovieClip(v3);
    ___ZdlPv(v3);
  }
  v4 = *(a1 + 120);
  *(a1 + 104) = 0;
  if ( v4 )
  {
    MovieClip::~MovieClip(v4);
    ___ZdlPv(v4);
  }
  v5 = *(a1 + 216);
  *(a1 + 120) = 0;
  if ( v5 )
  {
    MovieClip::~MovieClip(v5);
    ___ZdlPv(v5);
  }
  v6 = *(a1 + 136);
  *(a1 + 216) = 0;
  if ( v6 )
    (*(*v6 + 8LL))(v6);
  v7 = *(a1 + 144);
  *(a1 + 136) = 0;
  if ( v7 )
    (*(*v7 + 8LL))(v7);
  v8 = *(a1 + 152);
  *(a1 + 144) = 0;
  if ( v8 )
    (*(*v8 + 8LL))(v8);
  v9 = *(a1 + 160);
  *(a1 + 152) = 0;
  if ( v9 )
    (*(*v9 + 8LL))(v9);
  v10 = *(a1 + 168);
  *(a1 + 160) = 0;
  if ( v10 )
    (*(*v10 + 8LL))(v10);
  v11 = *(a1 + 176);
  *(a1 + 168) = 0;
  if ( v11 )
    (*(*v11 + 8LL))(v11);
  v12 = *(a1 + 184);
  *(a1 + 176) = 0;
  if ( v12 )
    (*(*v12 + 8LL))(v12);
  v13 = *(a1 + 200);
  *(a1 + 184) = 0;
  if ( v13 )
    (*(*v13 + 8LL))(v13);
  v14 = *(a1 + 208);
  *(a1 + 200) = 0;
  if ( v14 )
  {
    MovieClip::~MovieClip(v14);
    ___ZdlPv(v14);
  }
  v15 = *(a1 + 224);
  v16 = *(a1 + 232);
  *(a1 + 208) = 0;
  if ( ((v16 - v15) >> 3) >= 1 )
  {
    v17 = 0;
    v18 = *v15;
    if ( *v15 )
      goto LABEL_31;
    while ( ++v17 < ((v16 - v15) >> 3) )
    {
      v18 = v15[v17];
      if ( v18 )
      {
LABEL_31:
        (*(*v18 + 8LL))(v18);
        v15 = *(a1 + 224);
        v16 = *(a1 + 232);
      }
    }
  }
  v19 = *(a1 + 128);
  *(a1 + 232) = v15;
  ScrollArea::removeAllContent(v19);
  v20 = *(a1 + 128);
  if ( v20 )
    (*(*v20 + 8LL))(v20);
  v21 = *(a1 + 192);
  *(a1 + 128) = 0;
  if ( v21 )
    (*(*v21 + 8LL))(v21);
  v22 = *(a1 + 272);
  *(a1 + 192) = 0;
  if ( v22 >= 1 )
  {
    for ( i = 0; i < v22; *(v24 + 8 * i++) = 0 )
    {
      v24 = *(a1 + 264);
      v25 = *(v24 + 8 * i);
      if ( v25 )
      {
        MovieClip::~MovieClip(*(v24 + 8 * i));
        ___ZdlPv(v25);
        v24 = *(a1 + 264);
        v22 = *(a1 + 272);
      }
    }
  }
  v26 = *(a1 + 264);
  if ( v26 )
    ___ZdaPv(v26);
  v27 = *(a1 + 112);
  *(a1 + 264) = 0;
  if ( v27 )
  {
    MovieClip::~MovieClip(v27);
    ___ZdlPv(v27);
  }
  *(a1 + 216) = 0;
  *(a1 + 184) = 0u;
  *(a1 + 200) = 0u;
  *(a1 + 152) = 0u;
  *(a1 + 168) = 0u;
  *(a1 + 120) = 0u;
  *(a1 + 136) = 0u;
  *(a1 + 104) = 0u;
  v28 = *(a1 + 224);
  *(a1 + 256) = 0;
  *(a1 + 264) = 0;
  *(a1 + 248) = 0;
  *(a1 + 272) = 0;
  *(a1 + 232) = v28;
  if ( v28 )
  {
    *(a1 + 232) = v28;
    ___ZdlPv(v28);
  }
  return Sprite::~Sprite(a1);
}
// D5E378: using guessed type void (__fastcall *off_D5E378[2])(MapEditorHUD *__hidden this);
// D5E4B8: using guessed type __int64 (__fastcall *off_D5E4B8)(MapEditorHUD *__hidden this);

//----- (0000000000878D48) ----------------------------------------------------
bool __fastcall MapEditorHUD::tileVisibleForMode(__int64 a1, __int64 a2)
{
  __int64 Instance; // x0
  __int64 MapEditorScreen; // x0
  __int64 v5; // x21
  int v6; // w22
  __int64 v7; // x20
  void *BaseExportName; // x0
  void *Blocking1SCW; // x22
  void *Blocking1Mesh; // x19
  void *Blocking2SCW; // x23
  void *Blocking2Mesh; // x20
  void *v13; // x0
  void *Name; // x0
  _DWORD *RoadSCW; // x19
  __int64 SiegeBoltTileData; // x0

  Instance = MapEditorMode::getInstance();
  MapEditorScreen = MapEditorMode::getMapEditorScreen(Instance);
  v5 = *(MapEditorScreen + 432);
  v6 = *(MapEditorScreen + 440);
  v7 = MapEditorScreen;
  BaseExportName = LogicTileData::getBaseExportName(a2);
  if ( !String::equals(BaseExportName, "blocking2") )
  {
    v13 = LogicTileData::getBaseExportName(a2);
    if ( !String::equals(v13, "water_tile") )
    {
      Name = LogicData::getName(a2);
      if ( String::equals(Name, "Road") )
      {
        RoadSCW = LogicLocationThemeData::getRoadSCW(v5);
        return (String::contains(RoadSCW, "dummy") & 1) == 0 && *RoadSCW;
      }
      if ( LogicDataTables::getSpawnPoint1TileData() == a2 )
        return v6 != 9;
      if ( LogicDataTables::getSpawnPoint2TileData() == a2 )
        return v6 != 6;
      if ( LogicDataTables::getReSpawnPoint1TileData() == a2 || LogicDataTables::getReSpawnPoint2TileData() == a2 )
        return v6 == 5;
      if ( LogicDataTables::getCrateTileData() == a2 )
        return v6 == 6 || v6 == 9;
      if ( LogicDataTables::getBaseTileData() == a2 )
        return v6 == 2 || v6 == 17;
      if ( !MapEditorScreen::isTeleportTileData(v7, a2) && LogicDataTables::getSpringBoardTileData() != a2 )
      {
        SiegeBoltTileData = LogicDataTables::getSiegeBoltTileData();
        return v6 == 11 || SiegeBoltTileData != a2;
      }
    }
    return v6 != 5;
  }
  Blocking1SCW = LogicLocationThemeData::getBlocking1SCW(v5, 0);
  Blocking1Mesh = LogicLocationThemeData::getBlocking1Mesh(v5, 0);
  Blocking2SCW = LogicLocationThemeData::getBlocking2SCW(v5, 0);
  Blocking2Mesh = LogicLocationThemeData::getBlocking2Mesh(v5, 0);
  return !String::equals(Blocking1SCW, Blocking2SCW) || !String::equals(Blocking1Mesh, Blocking2Mesh);
}

//----- (00000000008D0EC4) ----------------------------------------------------
__int64 __fastcall MapEditorHUD::flashTileItems(_QWORD *a1)
{
  long double v1; // q8
  __int64 Instance; // x0
  _DWORD *MapEditorScreen; // x19
  __int64 v5; // x8
  __int64 v6; // x23
  char v7; // w21
  char *v8; // x0
  void *String; // x0
  __int64 v10; // x26
  __int64 v11; // x28
  int TileCount; // w27
  int TileCountMax; // w24
  int TileCountMin; // w0
  int v15; // w25
  __int64 v16; // x21
  __int64 v17; // x21
  __int64 v18; // x21
  __int64 v19; // x20
  float v20; // s0
  __int64 CloseButtonSound; // x0
  __int64 v22; // x0
  _DWORD v24[4]; // [xsp+8h] [xbp-78h] BYREF
  __int64 v25; // [xsp+18h] [xbp-68h]

  v25 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Instance = MapEditorMode::getInstance();
  MapEditorScreen = MapEditorMode::getMapEditorScreen(Instance);
  String::String(v24, &str_54_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2215);
  if ( !MapEditorScreen )
    goto LABEL_31;
  v5 = a1[28];
  if ( ((a1[29] - v5) >> 3) < 1 )
    goto LABEL_27;
  v6 = 0;
  v7 = 0;
  do
  {
    v10 = *(v5 + 8 * v6);
    v11 = *(v10 + 200);
    TileCount = MapEditorScreen::getTileCount(MapEditorScreen, v11);
    TileCountMax = MapEditorScreen::getTileCountMax(MapEditorScreen, v11);
    TileCountMin = MapEditorScreen::getTileCountMin(MapEditorScreen, v11);
    if ( TileCount != -1 )
    {
      v15 = TileCountMin;
      if ( TileCountMin >= 1 )
      {
        if ( MapEditorScreen::isTeleportTileData(MapEditorScreen, v11) )
        {
          if ( TileCount == 1 )
          {
            MapEditorTileItem::flash(v10);
            if ( !v24[0] )
            {
              v8 = "TID_MAP_EDITOR_SECOND_TELEPORT";
              goto LABEL_5;
            }
            goto LABEL_6;
          }
        }
        else
        {
          if ( TileCount != TileCountMax && v15 == TileCountMax )
          {
            MapEditorTileItem::flash(v10);
            if ( !v24[0] )
            {
              v16 = *(v10 + 200);
              if ( v16 == LogicDataTables::getBaseTileData() )
                v8 = "TID_MAP_EDITOR_HEIST_SAFE";
              else
                v8 = "TID_SPAWN_POINTS_MISSING";
LABEL_5:
              String = StringTable::getString(v8);
              String::operator=(v24, String);
            }
            goto LABEL_6;
          }
          if ( TileCount < v15 )
          {
            MapEditorTileItem::flash(v10);
            if ( !v24[0] )
            {
              v17 = *(v10 + 200);
              if ( v17 == LogicDataTables::getBaseTileData() )
              {
                if ( MapEditorScreen[110] == 17 )
                {
                  v8 = "TID_MAP_EDITOR_HOT_ZONE_AREA";
                  goto LABEL_5;
                }
              }
              else
              {
                v18 = *(v10 + 200);
                if ( v18 == LogicDataTables::getSiegeBoltTileData() )
                {
                  v8 = "TID_MAP_EDITOR_SIEGE_BOLT";
                  goto LABEL_5;
                }
              }
            }
LABEL_6:
            v7 = 1;
          }
        }
      }
    }
    v5 = a1[28];
    ++v6;
  }
  while ( v6 < ((a1[29] - v5) >> 3) );
  if ( (v7 & 1) != 0 )
  {
    v19 = a1[16];
    v20 = (*(*v19 + 88LL))(v19);
    LODWORD(v1) = 1.0;
    ScrollArea::scrollTo(v19, v20, 0.0, 1.0, 0.2);
    CloseButtonSound = LogicDataTables::getCloseButtonSound();
    (*(*MapEditorScreen + 784LL))(MapEditorScreen, CloseButtonSound, v1, v1);
    if ( v24[0] )
    {
      v22 = GUI::getInstance();
      GUI::showFloaterTextAtDefaultPos(v22, v24, -1, 0.0);
    }
    LODWORD(MapEditorScreen) = 1;
  }
  else
  {
LABEL_27:
    LODWORD(MapEditorScreen) = 0;
  }
LABEL_31:
  String::~String(v24);
  return MapEditorScreen;
}
// 8D10DC: variable 'v1' is possibly undefined

//----- (00000000008E8718) ----------------------------------------------------
void __fastcall MapEditorHUD::~MapEditorHUD(void *a1)
{
  MapEditorHUD::~MapEditorHUD(a1);
  ___ZdlPv(a1);
}

//----- (0000000000915E04) ----------------------------------------------------
void __fastcall MapEditorHUD::buttonClicked(_QWORD *a1, __int64 a2)
{
  __int64 Instance; // x0
  MapEditorScreen *MapEditorScreen; // x0
  MapEditorScreen *v6; // x19
  __int64 v7; // x20
  void *String; // x0
  __int64 CloseButtonSound; // x1
  long double v10; // q0
  __int64 v11; // x8
  __int64 v12; // x8
  __int64 v13; // x23
  char v14; // w25
  __int64 TextFieldByName; // x21
  char *v16; // x0
  __int64 v17; // x22
  __int64 v18; // x8
  void *v19; // x1
  __int64 v20; // x19
  __int64 v21; // x20
  __int64 v22; // x0
  __int64 v23; // x1
  __int64 v24; // x20
  _QWORD *v25; // x0
  char v26; // w1
  _QWORD *v27; // x19

  Instance = MapEditorMode::getInstance();
  MapEditorScreen = MapEditorMode::getMapEditorScreen(Instance);
  if ( MapEditorScreen )
  {
    v6 = MapEditorScreen;
    if ( *(MapEditorScreen + 552) )
    {
      v7 = GUI::getInstance();
      String = StringTable::getString("TID_MAP_EDITOR_PENDING");
      GUI::showFloaterTextAtDefaultPos(v7, String, -1, 0.0);
      CloseButtonSound = LogicDataTables::getCloseButtonSound();
      LODWORD(v10) = 1.0;
      (*(*v6 + 784LL))(v6, CloseButtonSound, 1.0, v10);
      return;
    }
    v11 = a1[32];
    if ( !v11 || v11 != a2 )
    {
      if ( a1[23] == a2 )
      {
        MapEditorScreen::togglePlacementMode(MapEditorScreen);
        *(v6 + 708) = 1;
        TextFieldByName = MovieClip::getTextFieldByName(*(a1[23] + 96LL), "txt");
        switch ( MapEditorScreen::getPlacementMode(v6) )
        {
          case 1u:
            MovieClip::gotoAndStopFrameIndex(*(a1[23] + 96LL), 1);
            v16 = "TID_MAP_EDITOR_PLACEMENT_MODE_MIRROR_X";
            break;
          case 2u:
            MovieClip::gotoAndStopFrameIndex(*(a1[23] + 96LL), 2);
            v16 = "TID_MAP_EDITOR_PLACEMENT_MODE_MIRROR_Y";
            break;
          case 3u:
            MovieClip::gotoAndStopFrameIndex(*(a1[23] + 96LL), 4);
            v16 = "TID_MAP_EDITOR_PLACEMENT_MODE_MIRROR_DIAGONAL";
            break;
          case 4u:
            MovieClip::gotoAndStopFrameIndex(*(a1[23] + 96LL), 3);
            v16 = "TID_MAP_EDITOR_PLACEMENT_MODE_MIRROR_BOTH";
            break;
          default:
            MovieClip::gotoAndStopFrameIndex(*(a1[23] + 96LL), 0);
            v16 = "TID_MAP_EDITOR_PLACEMENT_MODE_NORMAL";
            break;
        }
        v19 = StringTable::getString(v16);
        TextField::setText(TextFieldByName, v19);
      }
      else
      {
        if ( a1[17] == a2 )
        {
          MapEditorScreen::clearAll(MapEditorScreen);
          return;
        }
        if ( a1[18] == a2 )
        {
          MapEditorScreen::undo(MapEditorScreen);
          return;
        }
        if ( a1[19] == a2 )
        {
          MapEditorScreen::redo(MapEditorScreen);
          return;
        }
        if ( a1[20] != a2 )
        {
          if ( a1[24] == a2 )
          {
            if ( *(MapEditorScreen + 724) )
            {
              MapEditorScreen::sendGoHomeMessage(MapEditorScreen);
              return;
            }
            v24 = GUI::getInstance();
            v25 = ___Znwm(0x160u);
            v26 = *(v6 + 560);
            v27 = v25;
            QuitMapEditorPopup::QuitMapEditorPopup(v25, v26);
            v22 = v24;
            v23 = v27;
          }
          else
          {
            if ( a1[21] == a2 )
            {
              MapEditorScreen::toggleGrid(MapEditorScreen);
              *(v6 + 708) = 1;
              return;
            }
            if ( a1[22] != a2 )
            {
              v12 = a1[28];
              if ( ((a1[29] - v12) >> 3) >= 1 )
              {
                v13 = 0;
                v14 = 0;
                do
                {
                  v17 = *(v12 + 8 * v13);
                  if ( *(v17 + 184) == a2 )
                  {
                    if ( v13 )
                    {
                      MapEditorScreen::setCurrentTile(v6, *(v17 + 200));
                      MapEditorTileItem::setSelected(v17, 1);
                      a1[31] = v17;
                    }
                    else if ( *(v17 + 208) && (v18 = a1[31]) != 0 )
                    {
                      MapEditorScreen::setCurrentTile(v6, *(v18 + 200));
                      v14 = 1;
                      MapEditorTileItem::setSelected(a1[31], 1);
                      MapEditorTileItem::setSelected(v17, 0);
                    }
                    else
                    {
                      MapEditorScreen::setCurrentTile(v6, *(v17 + 200));
                      MapEditorTileItem::setSelected(v17, 1);
                    }
                  }
                  else if ( (v14 & 1) != 0 )
                  {
                    v14 = 1;
                  }
                  else
                  {
                    MapEditorTileItem::setSelected(v17, 0);
                    v14 = 0;
                  }
                  *(v6 + 708) = 1;
                  v12 = a1[28];
                  ++v13;
                }
                while ( v13 < ((a1[29] - v12) >> 3) );
              }
              return;
            }
            v20 = GUI::getInstance();
            v21 = ___Znwm(0x190u);
            MapEditorModifierPopup::MapEditorModifierPopup(v21);
            v22 = v20;
            v23 = v21;
          }
          GUI::showPopup(v22, v23, 1, 0, 0);
          return;
        }
        if ( *(MapEditorScreen + 560)
          && (MapEditorHUD::flashTileItems(a1) & 1) == 0
          && (MapEditorScreen::isMapValidForSaving(v6) & 1) != 0 )
        {
          MapEditorScreen::save(v6);
        }
      }
    }
  }
}
// 915E94: variable 'v10' is possibly undefined
// 86F344: using guessed type _QWORD MapEditorScreen::sendGoHomeMessage(MapEditorScreen *__hidden this);
// 932ED0: using guessed type _QWORD MapEditorScreen::save(MapEditorScreen *__hidden this);
