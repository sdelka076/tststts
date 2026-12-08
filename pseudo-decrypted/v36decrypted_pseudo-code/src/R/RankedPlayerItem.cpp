//
// Group: RankedPlayerItem
// Total functions: 8
//

//----- (0000000000289264) ----------------------------------------------------
// Alternative name is '_ZN16RankedPlayerItemD1Ev'
double __fastcall RankedPlayerItem::~RankedPlayerItem(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x0
  void *v7; // x0

  *a1 = off_D3B810;
  *(a1 + 96) = &off_D3B998;
  v3 = a1 + 232;
  v2 = *(a1 + 232);
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v4 = *(a1 + 248);
  *(a1 + 232) = 0;
  if ( v4 )
    (*(*v4 + 8LL))(v4);
  v5 = *(a1 + 240);
  *(a1 + 248) = 0;
  if ( v5 )
    (*(*v5 + 8LL))(v5);
  v6 = *(a1 + 280);
  *(a1 + 240) = 0;
  if ( v6 )
    (*(*v6 + 8LL))(v6);
  v7 = *(a1 + 184);
  *(a1 + 280) = 0;
  if ( v7 )
    ___ZdlPv(v7);
  *v3 = 0;
  *(v3 + 8) = 0;
  *(v3 + 24) = 0;
  *(v3 + 16) = 0;
  *(a1 + 184) = 0u;
  *(a1 + 200) = 0u;
  *(a1 + 216) = 0;
  *(a1 + 272) = 0;
  *(a1 + 280) = 0;
  *(a1 + 260) = -1;
  *(a1 + 268) = -1;
  *(a1 + 224) = 0;
  return DropGUIContainer::~DropGUIContainer(a1);
}
// D3B810: using guessed type void (__fastcall *off_D3B810[2])(RankedPlayerItem *__hidden this);
// D3B998: using guessed type __int64 (__fastcall *off_D3B998)(GUIContainer *__hidden this);

//----- (00000000002CB434) ----------------------------------------------------
// Alternative name is '_ZN16RankedPlayerItemC1EPK22LogicRankedMatchPlayer'
_QWORD *__fastcall RankedPlayerItem::RankedPlayerItem(__int64 a1, __int64 a2)
{
  _QWORD *v4; // x20
  _QWORD *result; // x0

  DropGUIContainer::DropGUIContainer(a1);
  *a1 = off_D3B810;
  *(a1 + 96) = &off_D3B998;
  *(a1 + 192) = 0u;
  *(a1 + 208) = 0u;
  *(a1 + 240) = 0;
  *(a1 + 248) = 0;
  *(a1 + 232) = 0;
  *(a1 + 256) = 0;
  *(a1 + 272) = 0;
  *(a1 + 280) = 0;
  *(a1 + 260) = -1;
  *(a1 + 268) = -1;
  *(a1 + 224) = 0;
  if ( a2 )
    *(a1 + 184) = LogicLong::clone((a2 + 8));
  v4 = ___Znwm(0x10u);
  result = ParallelExecution::ParallelExecution(v4);
  *(a1 + 280) = v4;
  return result;
}
// D3B810: using guessed type void (__fastcall *off_D3B810[2])(RankedPlayerItem *__hidden this);
// D3B998: using guessed type __int64 (__fastcall *off_D3B998)(GUIContainer *__hidden this);

//----- (00000000006177F8) ----------------------------------------------------
void __fastcall RankedPlayerItem::~RankedPlayerItem(void *a1)
{
  RankedPlayerItem::~RankedPlayerItem(a1);
  ___ZdlPv(a1);
}

//----- (000000000062F714) ----------------------------------------------------
void __fastcall RankedPlayerItem::buttonClicked(__int64 a1, __int64 a2)
{
  __int64 *v2; // x19
  __int64 Player; // x22
  __int64 OwnPlayer; // x0
  __int64 v7; // x19
  _QWORD *v8; // x20
  __int64 StarPower; // x0
  __int64 Target; // x21
  __int64 v11; // x22
  __int64 v12; // x0
  int MetaType; // w0
  __int64 Instance; // x0
  __int64 RankedTimeClip; // x0

  v2 = RankedTeamSelectionManager::sm_pInstance;
  if ( !RankedTeamSelectionManager::sm_pInstance )
  {
    v2 = ___Znwm(0x60u);
    RankedTeamSelectionManager::RankedTeamSelectionManager(v2);
    RankedTeamSelectionManager::sm_pInstance = v2;
  }
  Player = LogicRankedMatch::getPlayer(*v2, *(a1 + 184));
  OwnPlayer = RankedTeamSelectionManager::getOwnPlayer(v2);
  v7 = *(a1 + 240);
  if ( v7 && *(v7 + 16) == a2 || (v7 = *(a1 + 248)) != 0 && *(v7 + 16) == a2 )
  {
    if ( Player == OwnPlayer )
    {
      v8 = ___Znwm(0x180u);
      StarPower = ItemIcon::getStarPower(v7);
      Target = LogicCardData::getTarget(StarPower);
      v11 = ItemIcon::getStarPower(v7);
      v12 = ItemIcon::getStarPower(v7);
      MetaType = LogicCardData::getMetaType(v12);
      ItemsPopup::ItemsPopup(v8, 12, Target, v11, MetaType);
      Instance = GUI::getInstance();
      GUI::showPopup(Instance, v8, 1, 0, 1);
      RankedTimeClip = ItemsPopup::getRankedTimeClip(v8);
      RankedTeamSelectPopup::setStateTexts(RankedTimeClip, 0, 0, 0);
    }
    else
    {
      ItemIcon::displayInfoPopover(v7, 0, *(Player + 32), 1);
    }
  }
}
// 11F7A98: using guessed type __int64 RankedTeamSelectionManager::sm_pInstance;

//----- (000000000069AC08) ----------------------------------------------------
__int64 __fastcall RankedPlayerItem::touchReleased(__int64 a1, __int64 a2)
{
  __int64 Instance; // x0

  Instance = HomeMode::getInstance();
  HomeMode::closeCustomPopovers(Instance, 0);
  return Sprite::touchReleased(a1, a2);
}

//----- (00000000006C25E0) ----------------------------------------------------
__int64 __fastcall RankedPlayerItem::setPlayerData(__int64 result, __int64 a2)
{
  __int64 v3; // x19
  __int64 v4; // x21
  __int64 CurrentPlayer; // x23
  __int64 OwnPlayer; // x22
  int v7; // w26
  int v8; // w27
  _BOOL4 v9; // w8
  __int64 v10; // x25
  int v11; // w24
  __int64 v12; // x8
  __int64 MovieClip; // x0
  __int64 MovieClipByName; // x25
  __int64 v15; // x26
  __int64 v16; // x26
  _DWORD *v17; // x1
  _QWORD *v18; // x26
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x26
  __int64 IconSWF; // x27
  char *IconExportName; // x0
  __int64 v28; // x26
  __int64 v29; // x27
  __int64 v30; // x8
  __int64 v31; // x0
  __int64 v32; // x27
  __int64 v33; // x0
  __int64 v34; // x0
  __int64 v35; // x8
  __int64 v36; // x25
  __int64 v37; // x0
  __int64 StarPower; // x0
  _QWORD *v39; // x8
  __int64 v40; // x26
  __int64 v41; // x28
  __int64 v42; // x0
  int v43; // w27
  int v44; // w28
  __int64 Instance; // x0
  __int64 PopoverById; // x0
  __int64 v47; // x8
  int v48; // w27
  int v49; // w26
  __int64 v50; // x0
  __int64 v51; // x0
  __int64 v52; // x8
  __int64 v53; // x0
  __int64 v54; // x0
  _QWORD *v55; // x8
  __int64 v56; // x26
  __int64 v57; // x27
  __int64 v58; // x0
  int v59; // w25
  int v60; // w27
  __int64 v61; // x0
  __int64 v62; // x0
  __int64 v63; // x25
  void *String; // x26
  _BYTE *v65; // x0
  __int64 v66; // x0
  __int64 v67; // x0
  __int64 v68; // x0
  __int64 v69; // x25
  char *v70; // x26
  __int64 v71; // x8
  __int64 v72; // x8
  __int64 v73; // x0
  __int64 v74; // x0
  __int64 v75; // x21
  __int64 v76; // x23
  float v77; // s8
  __int64 v78; // x22
  __int64 v79; // x0
  __int64 v80; // x23
  __int64 v81; // x0
  __int64 v82; // x1
  __int64 v83; // x0
  __int64 v84; // x21
  __int64 v85; // x22
  __int64 v86; // x23
  __int64 v87; // x24
  __int64 v88; // x0
  __int64 v89; // x23
  __int64 v90; // x22
  __int64 v91; // x0
  __int64 v92; // x21
  __int64 v93; // x0
  __int64 v94; // x21
  __int64 v95; // x22
  float v96; // s8
  __int64 v97; // x23
  __int64 v98; // x0
  __int64 v99; // x22
  int v100; // s0
  __int64 v101; // x9
  __int64 v102; // x8
  int v103; // w25
  int v104; // w26
  __int64 v105; // x0
  __int64 v106; // x0
  __int64 v107; // x21
  __int64 v108; // x22
  __int64 v109; // x0
  float v110; // s0
  int v111; // w10
  __int64 v112; // x21
  __int64 v113; // x22
  __int64 v114; // x0
  _BOOL4 v115; // w22
  __int64 v116; // x0
  __int64 v117; // x21
  _QWORD *v118; // x0
  __int64 v119; // x0
  _QWORD *v120; // x21
  __int64 v121; // x23
  __int64 v122; // x0
  __int64 v123; // x22
  __int64 v124; // x0
  __int64 v125; // x23
  _QWORD *v126; // x0
  __int64 v127; // x23
  __int64 v128; // x0
  _QWORD *SoundByName; // x0
  __int64 v130; // x22
  __int64 v131; // x0
  __int64 v132; // x22
  _QWORD *v133; // x0
  __int64 v134; // x22
  __int64 v135; // x0
  int v136; // [xsp+0h] [xbp-160h]
  char isMyPickOrBan; // [xsp+4h] [xbp-15Ch]
  _BOOL4 v138; // [xsp+8h] [xbp-158h]
  int v139; // [xsp+10h] [xbp-150h]
  _BOOL4 v140; // [xsp+14h] [xbp-14Ch]
  _BOOL4 v141; // [xsp+18h] [xbp-148h]
  bool v142; // [xsp+1Ch] [xbp-144h]
  _BYTE v143[16]; // [xsp+20h] [xbp-140h] BYREF
  _BYTE v144[16]; // [xsp+30h] [xbp-130h] BYREF
  _BYTE v145[16]; // [xsp+40h] [xbp-120h] BYREF
  _BYTE v146[16]; // [xsp+50h] [xbp-110h] BYREF
  _QWORD v147[2]; // [xsp+60h] [xbp-100h] BYREF
  _BYTE v148[16]; // [xsp+70h] [xbp-F0h] BYREF
  _BYTE v149[16]; // [xsp+80h] [xbp-E0h] BYREF
  _BYTE v150[16]; // [xsp+90h] [xbp-D0h] BYREF
  _BYTE v151[16]; // [xsp+A0h] [xbp-C0h] BYREF
  _BYTE v152[16]; // [xsp+B0h] [xbp-B0h] BYREF
  _QWORD v153[2]; // [xsp+C0h] [xbp-A0h] BYREF
  _QWORD v154[2]; // [xsp+D0h] [xbp-90h] BYREF
  _BYTE v155[16]; // [xsp+E0h] [xbp-80h] BYREF
  __int64 v156; // [xsp+F0h] [xbp-70h]

  v156 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !a2 )
    return result;
  v3 = result;
  *(result + 216) = *(result + 192);
  *(result + 192) = *(a2 + 40);
  *(result + 200) = *(a2 + 64);
  v4 = RankedTeamSelectionManager::sm_pInstance;
  if ( !RankedTeamSelectionManager::sm_pInstance )
  {
    v4 = ___Znwm(0x60u);
    RankedTeamSelectionManager::RankedTeamSelectionManager(v4);
    RankedTeamSelectionManager::sm_pInstance = v4;
  }
  CurrentPlayer = RankedTeamSelectionManager::getCurrentPlayer(v4);
  v142 = RankedTeamSelectionManager::getNextPlayer(v4) == a2;
  OwnPlayer = RankedTeamSelectionManager::getOwnPlayer(v4);
  isMyPickOrBan = RankedTeamSelectionManager::isMyPickOrBan(v4);
  if ( CurrentPlayer )
  {
    v8 = *(CurrentPlayer + 28);
    v7 = *(CurrentPlayer + 32);
  }
  else
  {
    v7 = -1;
    v8 = -1;
  }
  if ( *(v3 + 192) != *(v3 + 216) )
  {
    v9 = 1;
LABEL_9:
    v140 = v9;
    goto LABEL_12;
  }
  if ( !*(v3 + 224) )
  {
    v9 = *(a2 + 80) != 0;
    goto LABEL_9;
  }
  v140 = 0;
LABEL_12:
  *(v3 + 224) = *(a2 + 80);
  v141 = CurrentPlayer == a2 && *(v3 + 256) == 0;
  *(v3 + 256) = CurrentPlayer == a2;
  v10 = RankedTeamSelectionManager::sm_pInstance;
  if ( !RankedTeamSelectionManager::sm_pInstance )
  {
    v10 = ___Znwm(0x60u);
    RankedTeamSelectionManager::RankedTeamSelectionManager(v10);
    RankedTeamSelectionManager::sm_pInstance = v10;
  }
  v11 = *(v10 + 8);
  v139 = *(v3 + 260);
  v138 = (v7 != *(v3 + 264) || v8 != *(v3 + 268)) && v11 != 3;
  v12 = *(v3 + 112);
  *(v3 + 264) = v7;
  *(v3 + 268) = v8;
  *(v3 + 260) = v11;
  if ( v12 )
  {
    MovieClip = GUIContainer::getMovieClip(v3);
    MovieClipByName = MovieClip::getMovieClipByName(MovieClip, "portrait_ph");
    if ( !*(v3 + 272) )
    {
      v15 = *(v3 + 112);
      *(v3 + 272) = 1;
      String::String(v155, "name_txt");
      v16 = DecoratedTextField::getOrReplace(v15, v155);
      String::~String(v155);
      if ( v16 )
      {
        v17 = *(a2 + 16);
        if ( v17 )
          DecoratedTextField::setPlayerName(v16, v17, 0, *(a2 + 32));
      }
      if ( !*(v3 + 232) )
      {
        v18 = ___Znwm(0x80u);
        DataIcon::DataIcon(v18, 0);
        *(v3 + 232) = v18;
      }
      v19 = MovieClip::getMovieClipByName(*(v3 + 112), "player_turn_highlight");
      if ( v19 )
        MovieClip::stop(v19);
      v20 = MovieClip::getMovieClipByName(*(v3 + 112), "pre_selection_highlight");
      if ( v20 )
        MovieClip::stop(v20);
      v21 = MovieClip::getMovieClipByName(*(v3 + 112), "selected_glow_anim");
      if ( v21 )
        MovieClip::stop(v21);
      v22 = MovieClip::getMovieClipByName(*(v3 + 112), "player_gadget_item_white_anim");
      if ( v22 )
        MovieClip::stop(v22);
      v23 = MovieClip::getMovieClipByName(*(v3 + 112), "player_sp_item_white_anim");
      if ( v23 )
        MovieClip::stop(v23);
    }
    v24 = *(v3 + 192);
    if ( v24 )
    {
      v25 = *(v3 + 232);
      *(v25 + 8) = 1;
      IconSWF = LogicData::getIconSWF(v24);
      IconExportName = LogicData::getIconExportName(*(v3 + 192));
      String::substring(IconExportName, 10, v152);
      operator+("hero_icon_", v152, v153);
      operator+(v153, "_small", v154);
      DataIcon::setIconClip(v25, IconSWF, v154);
      String::~String(v154);
      String::~String(v153);
      String::~String(v152);
      if ( MovieClipByName )
      {
        *(MovieClipByName + 8) = 1;
        v28 = *(v3 + 232);
        v29 = GUIContainer::getMovieClip(v3);
        String::String(v151, "portrait_ph");
        DataIcon::replaceInstanceWithIcon(v28, v29, v151, 3, 1);
        String::~String(v151);
        *(MovieClipByName + 8) = 0;
      }
    }
    else
    {
      if ( MovieClipByName )
        *(MovieClipByName + 8) = 0;
      v30 = *(v3 + 232);
      if ( v30 )
        *(v30 + 8) = 0;
    }
    v31 = GUIContainer::getMovieClip(v3);
    v32 = MovieClip::getMovieClipByName(v31, "star_power_ph");
    v33 = GUIContainer::getMovieClip(v3);
    v34 = MovieClip::getMovieClipByName(v33, "item_ph");
    v35 = *(v3 + 200);
    v36 = v34;
    if ( v32 && v35 )
    {
      *(v32 + 8) = 1;
      v37 = *(v3 + 240);
      if ( v37 )
      {
        StarPower = ItemIcon::getStarPower(v37);
        v39 = *(v3 + 240);
        v40 = StarPower;
        if ( v39 )
          (*(*v39 + 8LL))(v39, *(v3 + 240));
      }
      else
      {
        v40 = 0;
      }
      *(v3 + 240) = 0;
      v41 = ___Znwm(0x30u);
      ItemIcon::ItemIcon(v41, 13, *(v3 + 200), v32);
      *(v3 + 240) = v41;
      v42 = GUIContainer::getMovieClip(v3);
      Sprite::addChild(v42, *(*(v3 + 240) + 16LL));
      CustomButton::setButtonListener(*(*(v3 + 240) + 16LL), v3 + 96);
      if ( v40 )
      {
        if ( v40 == *(v3 + 200) )
          goto LABEL_72;
        ItemIcon::displayChangeAnim(*(v3 + 240));
        v43 = *(a2 + 32);
        if ( LogicCardData::getMetaType(*(v3 + 200)) == 4 )
          v44 = 1050;
        else
          v44 = 1060;
        Instance = GUI::getInstance();
        PopoverById = GUI::getPopoverById(Instance, v44 + v43);
        if ( PopoverById )
          Popover::fadeOut(PopoverById);
      }
    }
    else
    {
      v40 = 0;
      if ( !v32 )
      {
        if ( v35 )
          goto LABEL_72;
        goto LABEL_64;
      }
      *(v32 + 8) = 0;
    }
    if ( *(v3 + 200) )
      goto LABEL_72;
LABEL_64:
    v47 = *(v3 + 240);
    if ( v47 )
      *(*(v47 + 16) + 8LL) = 0;
    if ( v40 )
    {
      v48 = *(a2 + 32);
      v49 = LogicCardData::getMetaType(v40) == 4 ? 1050 : 1060;
      v50 = GUI::getInstance();
      v51 = GUI::getPopoverById(v50, v49 + v48);
      if ( v51 )
        Popover::fadeOut(v51);
    }
LABEL_72:
    v52 = *(v3 + 208);
    if ( v36 && v52 )
    {
      *(v36 + 8) = 1;
      v53 = *(v3 + 248);
      if ( v53 )
      {
        v54 = ItemIcon::getStarPower(v53);
        v55 = *(v3 + 248);
        v56 = v54;
        if ( v55 )
          (*(*v55 + 8LL))(v55, *(v3 + 248));
      }
      else
      {
        v56 = 0;
      }
      *(v3 + 248) = 0;
      v57 = ___Znwm(0x30u);
      ItemIcon::ItemIcon(v57, 13, *(v3 + 208), v36);
      *(v3 + 248) = v57;
      v58 = GUIContainer::getMovieClip(v3);
      Sprite::addChild(v58, *(*(v3 + 248) + 16LL));
      CustomButton::setButtonListener(*(*(v3 + 248) + 16LL), v3 + 96);
      if ( v56 )
      {
        if ( v56 == *(v3 + 208) )
        {
LABEL_89:
          MovieClip::setChildVisible(*(v3 + 112), "icon_teamleader", *(a2 + 32) == 0);
          MovieClip::setChildVisible(*(v3 + 112), "player_dot", 0);
          MovieClip::setChildVisible(*(v3 + 112), "next_banner", 0);
          v63 = *(v3 + 112);
          if ( *(v3 + 192) )
          {
            String = StringTable::getString("TID_RANKED_HERO_POWER");
            String::String(v148, "<NUM>");
            String::format(v147, "%i", v136);
            String::replace(String, v148, v147, v149);
            MovieClip::setText(v63, "power_txt", v149);
            String::~String(v149);
            String::~String(v147);
            v65 = v148;
          }
          else
          {
            String::String(v150, &str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5232);
            MovieClip::setText(v63, "power_txt", v150);
            v65 = v150;
          }
          String::~String(v65);
          goto LABEL_93;
        }
        ItemIcon::displayChangeAnim(*(v3 + 248));
        v59 = *(a2 + 32);
        if ( LogicCardData::getMetaType(*(v3 + 208)) == 4 )
          v60 = 1050;
        else
          v60 = 1060;
        v61 = GUI::getInstance();
        v62 = GUI::getPopoverById(v61, v60 + v59);
        if ( v62 )
          Popover::fadeOut(v62);
      }
    }
    else
    {
      v56 = 0;
      if ( !v36 )
        goto LABEL_88;
      *(v36 + 8) = 0;
    }
    v52 = *(v3 + 208);
LABEL_88:
    if ( !v52 )
    {
      v102 = *(v3 + 248);
      if ( v102 )
        *(*(v102 + 16) + 8LL) = 0;
      if ( v56 )
      {
        v103 = *(a2 + 32);
        v104 = LogicCardData::getMetaType(v56) == 4 ? 1050 : 1060;
        v105 = GUI::getInstance();
        v106 = GUI::getPopoverById(v105, v104 + v103);
        if ( v106 )
          Popover::fadeOut(v106);
      }
    }
    goto LABEL_89;
  }
LABEL_93:
  v66 = MovieClip::getMovieClipByName(*(v3 + 112), "checkmark");
  *(v66 + 8) = *(a2 + 80);
  MovieClip::gotoAndStop(v66, "active");
  MovieClip::setChildVisible(*(v3 + 112), "highlight_anim", CurrentPlayer == a2);
  MovieClip::setChildVisible(*(v3 + 112), "player_dimmed", 0);
  v67 = MovieClip::getMovieClipByName(*(v3 + 112), "icon_teamleader");
  if ( v67 )
    MovieClip::gotoAndStop(v67, "active");
  v68 = MovieClip::getMovieClipByName(*(v3 + 112), "next_banner");
  v69 = v68;
  *(v68 + 8) = v142;
  if ( OwnPlayer == a2 )
  {
    v70 = "player_is_next";
  }
  else
  {
    v70 = "players";
    if ( MovieClip::getFrameIndex(v68, "players") == -1 )
    {
      v71 = *(v3 + 240);
      if ( !v71 )
        goto LABEL_99;
      goto LABEL_98;
    }
  }
  MovieClip::gotoAndStop(v69, v70);
  v71 = *(v3 + 240);
  if ( v71 )
LABEL_98:
    MovieClip::gotoAndStop(*(*(v71 + 16) + 96LL), "active");
LABEL_99:
  v72 = *(v3 + 248);
  if ( v72 )
    MovieClip::gotoAndStop(*(*(v72 + 16) + 96LL), "active");
  if ( v141 )
  {
    if ( OwnPlayer == a2 )
    {
      v73 = HomeMode::getInstance();
      HomeMode::closeCustomPopovers(v73, 0);
      v74 = MovieClip::getMovieClipByName(*(v3 + 112), "player_turn_highlight");
      MovieClip::playOnce(v74);
    }
    Sprite::addChild(*(v3 + 48), v3);
    v75 = *(v3 + 112);
    v76 = *(v3 + 280);
    if ( OwnPlayer == a2 )
      v77 = 1.7;
    else
      v77 = 0.7;
    v78 = ___Znwm(0x18u);
    SequencedExecution::SequencedExecution(v78);
    ParallelExecution::add(v76, v78);
    v79 = ___Znwm(0x10u);
    *v79 = off_D49330;
    *(v79 + 8) = v77;
    SequencedExecution::add(v78, v79);
    v80 = ___Znwm(0x30u);
    *(v80 + 24) = (*(*v75 + 64LL))(v75);
    *(v80 + 32) = 0;
    *v80 = off_D70708;
    *(v80 + 8) = 0x3F00000000000003LL;
    *(v80 + 16) = v75;
    *(v80 + 28) = 1067030938;
    *(v80 + 36) = 0x400000005LL;
    *(v80 + 44) = 0;
    v81 = v78;
    v82 = v80;
    goto LABEL_138;
  }
  if ( OwnPlayer != a2 || v11 != 3 || v11 == v139 )
  {
    if ( v138 )
    {
      v94 = *(v3 + 112);
      v95 = *(v3 + 280);
      if ( (isMyPickOrBan & 1) != 0 )
        v96 = 1.7;
      else
        v96 = 0.7;
      v97 = ___Znwm(0x18u);
      SequencedExecution::SequencedExecution(v97);
      ParallelExecution::add(v95, v97);
      v98 = ___Znwm(0x10u);
      *v98 = off_D49330;
      *(v98 + 8) = v96;
      SequencedExecution::add(v97, v98);
      v99 = ___Znwm(0x30u);
      (*(*v94 + 64LL))(v94);
      *(v99 + 16) = v94;
      v101 = 0x3F00000000000003LL;
    }
    else
    {
      if ( CurrentPlayer && CurrentPlayer != a2 && *(CurrentPlayer + 80) && v11 != 3 && *(v4 + 28) )
      {
        v107 = *(v3 + 112);
        v108 = *(v3 + 280);
        v97 = ___Znwm(0x18u);
        SequencedExecution::SequencedExecution(v97);
        ParallelExecution::add(v108, v97);
        v109 = ___Znwm(0x10u);
        *v109 = off_D49330;
        *(v109 + 8) = 1050253722;
        SequencedExecution::add(v97, v109);
        v99 = ___Znwm(0x30u);
        v110 = (*(*v107 + 64LL))(v107);
        *(v99 + 16) = v107;
        v101 = 0x3ECCCCCD00000003LL;
        *(v99 + 24) = v110;
        v111 = 1065353216;
LABEL_137:
        v81 = v97;
        v82 = v99;
        *(v99 + 32) = 0;
        *v99 = off_D70708;
        *(v99 + 8) = v101;
        *(v99 + 28) = v111;
        *(v99 + 36) = 0x400000005LL;
        *(v99 + 44) = 0;
LABEL_138:
        SequencedExecution::add(v81, v82);
        goto LABEL_139;
      }
      if ( v11 != 3 || v11 == v139 )
        goto LABEL_139;
      v112 = *(v3 + 112);
      v113 = *(v3 + 280);
      v97 = ___Znwm(0x18u);
      SequencedExecution::SequencedExecution(v97);
      ParallelExecution::add(v113, v97);
      v114 = ___Znwm(0x10u);
      *v114 = off_D49330;
      *(v114 + 8) = 1050253722;
      SequencedExecution::add(v97, v114);
      v99 = ___Znwm(0x30u);
      (*(*v112 + 64LL))(v112);
      v101 = 0x3E99999A00000003LL;
      *(v99 + 16) = v112;
    }
    v111 = 1063675494;
    *(v99 + 24) = v100;
    goto LABEL_137;
  }
  v83 = HomeMode::getInstance();
  HomeMode::closeCustomPopovers(v83, 0);
  v84 = ___Znwm(0x18u);
  SequencedExecution::SequencedExecution(v84);
  ParallelExecution::add(*(v3 + 280), v84);
  Sprite::addChild(*(v3 + 48), v3);
  v85 = *(v3 + 112);
  v86 = *(v3 + 280);
  v87 = ___Znwm(0x18u);
  SequencedExecution::SequencedExecution(v87);
  ParallelExecution::add(v86, v87);
  v88 = ___Znwm(0x10u);
  *v88 = off_D49330;
  *(v88 + 8) = 1050253722;
  SequencedExecution::add(v87, v88);
  v89 = ___Znwm(0x30u);
  *(v89 + 24) = (*(*v85 + 64LL))(v85);
  *(v89 + 32) = 0;
  *v89 = off_D70708;
  *(v89 + 8) = 0x3E99999A00000003LL;
  *(v89 + 16) = v85;
  *(v89 + 28) = 1066192077;
  *(v89 + 36) = 0x400000005LL;
  *(v89 + 44) = 0;
  SequencedExecution::add(v87, v89);
  v90 = ___Znwm(0x18u);
  SequencedExecution::SequencedExecution(v90);
  SequencedExecution::add(v84, v90);
  v91 = ___Znwm(0x10u);
  *v91 = off_D49330;
  *(v91 + 8) = 1056964608;
  SequencedExecution::add(v90, v91);
  v92 = ___Znwm(0x18u);
  v93 = MovieClip::getMovieClipByName(*(v3 + 112), "highlight_anim");
  *v92 = off_D52200;
  *(v92 + 8) = 0;
  *(v92 + 16) = 0;
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  *(v92 + 8) = v93;
  *(v92 + 16) = 1;
  SequencedExecution::add(v90, v92);
  v119 = ___Znwm(0x10u);
  *v119 = off_D49330;
  *(v119 + 8) = 1050253722;
  SequencedExecution::add(v90, v119);
  v120 = ___Znwm(0x10u);
  ParallelExecution::ParallelExecution(v120);
  SequencedExecution::add(v90, v120);
  if ( !*(v3 + 200) )
  {
LABEL_154:
    if ( !*(v3 + 208) )
      goto LABEL_139;
    goto LABEL_155;
  }
  v121 = *(v3 + 208);
  v122 = ___Znwm(0x18u);
  v123 = v122;
  if ( !v121 )
  {
    String::String(v145, "Ranked_SP_highlight");
    SoundByName = LogicDataTables::getSoundByName(v145, 0);
    *v123 = off_D460E8;
    *(v123 + 8) = SoundByName;
    *(v123 + 16) = 257;
    ParallelExecution::add(v120, v123);
    String::~String(v145);
    v130 = ___Znwm(0x30u);
    v131 = MovieClip::getMovieClipByName(*(v3 + 112), "player_sp_item_white_anim");
    *v130 = off_D3E3C0;
    *(v130 + 8) = v131;
    *(v130 + 18) = 0;
    *(v130 + 40) = 0;
    *(v130 + 16) = 256;
    *(v130 + 20) = 0xFFFFFFFFLL;
    *(v130 + 36) = -1;
    *(v130 + 28) = 3212836864LL;
    ParallelExecution::add(v120, v130);
    goto LABEL_154;
  }
  SequencedExecution::SequencedExecution(v122);
  ParallelExecution::add(v120, v123);
  v124 = ___Znwm(0x10u);
  *v124 = off_D49330;
  *(v124 + 8) = 1045220557;
  SequencedExecution::add(v123, v124);
  v125 = ___Znwm(0x18u);
  String::String(v146, "Ranked_SP_highlight");
  v126 = LogicDataTables::getSoundByName(v146, 0);
  *v125 = off_D460E8;
  *(v125 + 8) = v126;
  *(v125 + 16) = 257;
  SequencedExecution::add(v123, v125);
  String::~String(v146);
  v127 = ___Znwm(0x30u);
  v128 = MovieClip::getMovieClipByName(*(v3 + 112), "player_sp_item_white_anim");
  *v127 = off_D3E3C0;
  *(v127 + 8) = v128;
  *(v127 + 18) = 0;
  *(v127 + 40) = 0;
  *(v127 + 16) = 256;
  *(v127 + 20) = 0xFFFFFFFFLL;
  *(v127 + 36) = -1;
  *(v127 + 28) = 3212836864LL;
  SequencedExecution::add(v123, v127);
  if ( !*(v3 + 208) )
  {
LABEL_139:
    v115 = v140;
    if ( v140 )
      goto LABEL_140;
    goto LABEL_142;
  }
LABEL_155:
  v132 = ___Znwm(0x18u);
  String::String(v144, "Ranked_SP_highlight");
  v133 = LogicDataTables::getSoundByName(v144, 0);
  *v132 = off_D460E8;
  *(v132 + 8) = v133;
  *(v132 + 16) = 257;
  ParallelExecution::add(v120, v132);
  String::~String(v144);
  v134 = ___Znwm(0x30u);
  v135 = MovieClip::getMovieClipByName(*(v3 + 112), "player_gadget_item_white_anim");
  *v134 = off_D3E3C0;
  *(v134 + 8) = v135;
  *(v134 + 18) = 0;
  *(v134 + 40) = 0;
  *(v134 + 16) = 256;
  *(v134 + 20) = 0xFFFFFFFFLL;
  *(v134 + 36) = -1;
  *(v134 + 28) = 3212836864LL;
  ParallelExecution::add(v120, v134);
  v115 = v140;
  if ( v140 )
  {
LABEL_140:
    if ( *(a2 + 80) )
    {
      v116 = MovieClip::getMovieClipByName(*(v3 + 112), "selected_glow_anim");
      MovieClip::playOnce(v116);
      v117 = SoundManager::sm_pInstance;
      String::String(v143, "Select_Brawler_Ranked");
      v118 = LogicDataTables::getSoundByName(v143, 0);
      SoundManager::playSound(v117, v118, -1, -1, 1.0, 0.0, 1.0);
      String::~String(v143);
      RankedTeamSelectPopup::setupPlayerItemTween(*(v3 + 112), 1, *(v3 + 280), 0.0);
    }
  }
LABEL_142:
  result = MovieClip::getMovieClipByName(*(v3 + 112), "pre_selection_highlight");
  if ( !result )
    return result;
  if ( *(a2 + 80) )
  {
    *(result + 8) = 0;
    if ( !v115 )
      return result;
    return MovieClip::play(result);
  }
  *(result + 8) = *(v3 + 192) != 0;
  if ( v115 )
    return MovieClip::play(result);
  return result;
}
// 6C2C6C: variable 'v136' is possibly undefined
// 6C30A8: variable 'isMyPickOrBan' is possibly undefined
// 6C32B8: variable 'v100' is possibly undefined
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// D3E3C0: using guessed type void (__fastcall *off_D3E3C0[2])(PlayAnimation *__hidden this);
// D460E8: using guessed type void (__fastcall *off_D460E8[2])(PlaySoundExecution *__hidden this);
// D49330: using guessed type void (__fastcall *off_D49330[2])(Wait *__hidden this);
// D52200: using guessed type void (__fastcall *off_D52200[2])(SetVisible *__hidden this);
// D70708: using guessed type void (__fastcall *off_D70708[2])(TweenClip *__hidden this);
// 11F7A98: using guessed type __int64 RankedTeamSelectionManager::sm_pInstance;
// 11FD630: using guessed type __int64 SoundManager::sm_pInstance;

//----- (000000000075D92C) ----------------------------------------------------
__int64 __fastcall RankedPlayerItem::closePopoverIfSame(__int64 a1, int a2, int a3)
{
  int v4; // w20
  __int64 Instance; // x0
  __int64 result; // x0

  if ( a3 == 4 )
    v4 = 1050;
  else
    v4 = 1060;
  Instance = GUI::getInstance();
  result = GUI::getPopoverById(Instance, v4 + a2);
  if ( result )
    return Popover::fadeOut(result);
  return result;
}

//----- (00000000008C825C) ----------------------------------------------------
__int64 __fastcall RankedPlayerItem::update(__int64 a1)
{
  __int64 result; // x0

  result = *(a1 + 280);
  if ( result )
    return (*(*result + 16LL))(result);
  return result;
}
