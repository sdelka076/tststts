//
// Group: CombatHUD
// Total functions: 76
//

//----- (0000000000198474) ----------------------------------------------------
__int64 __fastcall CombatHUD::setDefaultChatPosition(__int64 a1)
{
  __int64 result; // x0
  float v3; // s0
  float v4; // s8
  float v5; // s8
  __int64 v6; // x20
  float v7; // s0
  float v8; // s10
  float v9; // s11
  float v10; // s9
  float v11; // s0
  float v12; // s0
  __int64 v13; // x0
  float v14; // s0
  __int64 v15; // x0

  result = *(a1 + 928);
  if ( result )
  {
    v3 = *(a1 + 1244);
    *(a1 + 1236) = v3;
    (*(*result + 40LL))(result, v3 * 1.3);
    v4 = *(a1 + 772) * 0.6;
    if ( v4 >= (DisplayObject::getY(*(a1 + 512)) + ((*(a1 + 1028) * -1.1) * *(a1 + 1424))) )
      v5 = DisplayObject::getY(*(a1 + 512)) + ((*(a1 + 1028) * -1.1) * *(a1 + 1424));
    else
      v5 = *(a1 + 772) * 0.6;
    v6 = *(a1 + 928);
    v7 = DisplayObject::getX(*(a1 + 512));
    v8 = *(a1 + 1028);
    v9 = *(a1 + 1212);
    v10 = v7;
    v11 = (*(**(a1 + 928) + 88LL))(*(a1 + 928));
    DisplayObject::setXY(v6, v10 + (-(v11 - (v9 * v8)) * 0.5), v5);
    v12 = DisplayObject::getX(*(a1 + 928));
    v13 = *(a1 + 928);
    *(a1 + 1196) = v12;
    v14 = DisplayObject::getY(v13);
    v15 = *(a1 + 928);
    *(a1 + 1200) = v14;
    *(a1 + 1240) = 1053609165;
    (*(*v15 + 80LL))(v15, 0.4);
    return CombatHUD::refreshChatBubblePositions(a1);
  }
  return result;
}

//----- (00000000001A52A0) ----------------------------------------------------
__int64 CombatHUD::backButtonPressed()
{
  return 0;
}

//----- (00000000001C3184) ----------------------------------------------------
void __fastcall CombatHUD::setStickPos(__int64 a1, __int64 a2, __int64 a3, float a4, float a5, float a6, float a7)
{
  float v7; // s12
  float v9; // s13
  float v10; // s11
  float v15; // s10
  float v16; // s14
  float v17; // s1
  float v18; // s15
  float v19; // s0
  float v20; // s0
  float v21; // s0
  float v22; // s9
  float v23; // s8
  __int64 Instance; // x0
  _DWORD *ControlledProjectile; // x0
  __int64 v26; // x21
  int v27; // w22
  int v28; // w23
  int v29; // w0
  __int64 v30; // x0
  float v31; // s0
  float v32; // [xsp+4Ch] [xbp-24h]

  v7 = a6 - a4;
  v9 = a7 - a5;
  v10 = (v7 * v7) + (v9 * v9);
  v15 = Utility::sqrt(v10);
  v16 = DisplayObject::getScaleX(a2) * 130.0;
  v17 = v7;
  v18 = v9;
  if ( v10 > 0.00001 )
  {
    v19 = 1.0 / Utility::sqrt(v10);
    v17 = v19 * v7;
    v18 = v19 * v9;
  }
  v32 = v17;
  if ( v15 > v16 )
  {
    if ( v10 > 0.00001 )
    {
      v20 = 1.0 / Utility::sqrt(v10);
      v7 = v20 * v7;
      v9 = v20 * v9;
    }
    v7 = v7 * v16;
    v9 = v9 * v16;
  }
  DisplayObject::setXY(a2, v7 + a4, v9 + a5);
  if ( a3 )
  {
    v21 = fminf((v15 + v15) / v16, 1.0) * 50.0;
    v22 = v21 * v18;
    v23 = v21 * v32;
    Instance = BattleMode::getInstance();
    ControlledProjectile = LogicCharacterClient::getControlledProjectile(a3, *(Instance + 48));
    v26 = *(a1 + 680);
    if ( ControlledProjectile )
      a3 = ControlledProjectile;
    v27 = LogicGameObjectClient::getX(a3);
    v28 = LogicGameObjectClient::getY(a3);
    v29 = LogicGameObjectClient::getZ(a3);
    GameObjectSprite::setPositionFromLogic(v26, v27, v28, v29);
    v30 = *(a1 + 544);
    *(v30 + 8) = 1;
    DisplayObject::setXY(v30, v23, v22);
    if ( ((v23 * v23) + (v22 * v22)) > 0.0 )
    {
      v31 = __atan2f(v22, v23);
      DisplayObject::rotate(*(a1 + 544), v31 * 57.296);
    }
  }
}

//----- (000000000023071C) ----------------------------------------------------
__int64 __fastcall CombatHUD::addUltiIcon(__int64 a1)
{
  __int64 Instance; // x0
  __int64 result; // x0
  _QWORD *v4; // x20
  __int64 v5; // x0
  __int64 v6; // x8
  int v7; // w21

  Instance = BattleMode::getInstance();
  result = LogicBattleModeClient::getOwnCharacter(*(Instance + 48));
  if ( result )
  {
    v4 = *(BattleMode::getInstance() + 48);
    v5 = BattleMode::getInstance();
    v6 = *(*v4 + 8LL * LogicBattleModeClient::getOwnPlayerIndex(*(v5 + 48)));
    LODWORD(v4) = *(v6 + 72);
    v7 = *(v6 + 76);
    LODWORD(v4) = ((MovieClip::getTotalFrames(*(a1 + 352)) - 1) * v4) / v7;
    MovieClip::gotoAndStopFrameIndex(*(a1 + 352), v4);
    result = MovieClip::gotoAndStopFrameIndex(*(a1 + 360), v4);
    *(a1 + 872) = v4;
    *(a1 + 842) = 1;
  }
  return result;
}

//----- (0000000000252208) ----------------------------------------------------
float __fastcall CombatHUD::getChatAreaY(__int64 a1)
{
  __int64 v1; // x0

  v1 = *(a1 + 928);
  if ( v1 )
    return DisplayObject::getY(v1);
  else
    return 0.0;
}

//----- (0000000000259208) ----------------------------------------------------
float __fastcall CombatHUD::getAccessoryStickY(__int64 a1)
{
  __int64 v1; // x0

  v1 = *(a1 + 912);
  if ( v1 )
    return DisplayObject::getY(v1);
  else
    return 0.0;
}

//----- (000000000026535C) ----------------------------------------------------
__int64 __fastcall CombatHUD::setDefaultAccessoryPosition(__int64 result)
{
  __int64 v1; // x20
  __int64 v2; // x19
  float v3; // s8
  float v4; // s0
  float v5; // s0
  __int64 v6; // x0
  float v7; // s0
  int v8; // w8
  __int64 v9; // x0

  v1 = *(result + 912);
  if ( v1 )
  {
    v2 = result;
    v3 = DisplayObject::getX(*(result + 528)) + ((*(v2 + 1028) * 0.6) * *(v2 + 1424));
    v4 = DisplayObject::getY(*(v2 + 528));
    DisplayObject::setXY(v1, v3, v4 + ((*(v2 + 1028) * 0.5) * *(v2 + 1424)));
    v5 = DisplayObject::getX(*(v2 + 912));
    v6 = *(v2 + 912);
    *(v2 + 1188) = v5;
    v7 = DisplayObject::getY(v6);
    v8 = *(v2 + 1424);
    v9 = *(v2 + 912);
    *(v2 + 1192) = v7;
    *(v2 + 1228) = v8;
    *(v2 + 1232) = 1065353216;
    (*(*v9 + 80LL))(v9, 1.0);
    return (*(**(v2 + 912) + 40LL))(*(v2 + 912), *(v2 + 1228) * 1.5);
  }
  return result;
}

//----- (0000000000278890) ----------------------------------------------------
__int64 CombatHUD::showBadConnection()
{
  __int64 result; // x0
  __int64 Instance; // x0

  result = GUI::getInstance();
  if ( result )
  {
    Instance = GUI::getInstance();
    return GUI::showBadConnection(Instance);
  }
  return result;
}

//----- (0000000000279CF0) ----------------------------------------------------
void __fastcall CombatHUD::setShootStickState(__int64 a1, char a2)
{
  int v3; // w20
  __int64 v4; // x0

  v3 = a2 & 1;
  MovieClip::gotoAndStopFrameIndex(*(a1 + 520), v3);
  MovieClip::gotoAndStopFrameIndex(*(a1 + 512), v3);
  v4 = *(a1 + 648);
  if ( v4 )
  {
    if ( *(a1 + 1068) == 1 )
    {
      DisplayObject::removeFromParent(v4);
      Sprite::addChild(*(a1 + 520), *(a1 + 648));
    }
  }
}

//----- (000000000027D7E0) ----------------------------------------------------
void __fastcall CombatHUD::addHintFingerToMoveStick(__int64 a1)
{
  __int64 v2; // x0
  void *v3; // x20
  __int64 MovieClip; // x0
  __int64 v5; // x8

  v2 = *(a1 + 648);
  if ( v2 )
  {
    DisplayObject::removeFromParent(v2);
    v3 = *(a1 + 648);
    if ( v3 )
    {
      MovieClip::~MovieClip(*(a1 + 648));
      ___ZdlPv(v3);
    }
  }
  *(a1 + 648) = 0;
  MovieClip = ResourceManager::getMovieClip("sc/ui.sc", "tutorial_dragmovement");
  v5 = *(a1 + 504);
  *(a1 + 648) = MovieClip;
  Sprite::addChild(v5, MovieClip);
  *(a1 + 1068) = 0;
}

//----- (00000000002A72F8) ----------------------------------------------------
float __fastcall CombatHUD::getChatAreaX(__int64 a1)
{
  __int64 v1; // x0

  v1 = *(a1 + 928);
  if ( v1 )
    return DisplayObject::getX(v1);
  else
    return 0.0;
}

//----- (0000000000391338) ----------------------------------------------------
void __fastcall CombatHUD::updateOffscreenIndicator(__int64 a1, int a2, __int64 a3, __int64 a4, float a5)
{
  __int64 v10; // x25
  float v11; // s0
  float Alpha; // s0
  __int64 v13; // x0
  __int64 Instance; // x0
  long double v15; // q0
  __int64 v16; // x22
  int v17; // w23
  int v18; // w0
  long double v19; // q0
  int v20; // w22
  int Angle; // w20
  __int64 MovieClipByName; // x0
  __int64 GameObjects; // x0
  __int64 v24; // x27
  _QWORD *v25; // x24
  __int64 v26; // x28
  _DWORD *v27; // x23
  __int64 CharacterData; // x0
  bool v29; // w26
  _BOOL4 v30; // w21
  __int64 v31; // x0
  int v32; // w8
  __int64 v33; // x0
  __int64 v34; // x24
  int v35; // w25
  int v36; // w0
  long double v37; // q0
  __int64 v38; // x24
  int v39; // w25
  int v40; // w0
  long double v41; // q0
  __int64 v42; // x0
  int v43; // w8
  __int64 v44; // x0
  int v45; // w1
  __int64 v46; // [xsp+18h] [xbp-88h]
  __int64 v47; // [xsp+20h] [xbp-80h] BYREF
  __int64 v48; // [xsp+28h] [xbp-78h] BYREF
  _QWORD v49[2]; // [xsp+30h] [xbp-70h] BYREF

  v49[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v10 = *(BattleMode::getInstance() + 48);
  if ( (LogicGameModeUtil::hasOffScreenIndicator(*(v10 + 308)) & 1) == 0 )
    return;
  Alpha = DisplayObject::getAlpha(a4, v11);
  DisplayObject::setAlpha(a4, Alpha + (a5 * -1.5));
  v48 = 0;
  v49[0] = 0;
  v13 = *(v10 + 40);
  if ( *(v10 + 308) == 7 )
  {
    if ( *(v13 + 106) )
    {
      Instance = BattleScreen::getInstance();
      BattleScreen::logicToScreenNew(Instance, *(*(v10 + 40) + 112LL), *(*(v10 + 40) + 116LL), 0, v49 + 1, v49, v15);
      if ( a3 )
      {
        v16 = BattleScreen::getInstance();
        v17 = LogicGameObjectClient::getX(a3);
        v18 = LogicGameObjectClient::getY(a3);
        BattleScreen::logicToScreenNew(v16, v17, v18, 0, &v48 + 1, &v48, v19);
        v20 = 1;
        if ( !*(a1 + 368) )
          goto LABEL_6;
      }
      return;
    }
LABEL_25:
    v20 = 0;
    if ( !a3 )
      return;
    goto LABEL_26;
  }
  GameObjects = LogicGameObjectManagerClient::getGameObjects(v13);
  v24 = *(GameObjects + 12);
  if ( v24 < 1 )
    goto LABEL_25;
  v25 = GameObjects;
  v26 = 0;
  v46 = a3;
  while ( 1 )
  {
    v27 = *(*v25 + 8 * v26);
    if ( (*(*v27 + 40LL))(v27) )
    {
LABEL_24:
      a3 = v46;
      goto LABEL_25;
    }
    v29 = *(v10 + 308) == 9
       && (CharacterData = LogicCharacterClient::getCharacterData(v27), LogicCharacterData::isHero(CharacterData))
       && v27[16] == a2
       && v46 != v27;
    v30 = *(a1 + 552) != a4;
    v31 = LogicCharacterClient::getCharacterData(v27);
    if ( !LogicCharacterData::isCarryable(v31) )
    {
      if ( v29 )
        break;
      goto LABEL_22;
    }
    v32 = v27[16];
    if ( v32 < 0 || v29 || v32 == (v30 ^ a2) )
      break;
LABEL_22:
    v33 = LogicCharacterClient::getCharacterData(v27);
    if ( (LogicCharacterData::isBoss(v33) & 1) != 0 )
      break;
    if ( v24 == ++v26 )
      goto LABEL_24;
  }
  v34 = BattleScreen::getInstance();
  v35 = LogicGameObjectClient::getX(v27);
  v36 = LogicGameObjectClient::getY(v27);
  BattleScreen::logicToScreenNew(v34, v35, v36, 0, v49 + 1, v49, v37);
  if ( v46 )
  {
    v38 = BattleScreen::getInstance();
    v39 = LogicGameObjectClient::getX(v46);
    v40 = LogicGameObjectClient::getY(v46);
    BattleScreen::logicToScreenNew(v38, v39, v40, 0, &v48 + 1, &v48, v41);
  }
  v42 = LogicCharacterClient::getCharacterData(v27);
  if ( !LogicCharacterData::isCarryable(v42) )
  {
LABEL_41:
    v20 = 1;
    if ( !v46 )
      return;
    goto LABEL_26;
  }
  v43 = v27[66];
  if ( !v43 )
  {
    v44 = a4;
    v45 = 0;
LABEL_40:
    MovieClip::gotoAndStopFrameIndex(v44, v45);
    goto LABEL_41;
  }
  if ( (a2 || v43 != 1) && (a2 != 1 || v43 != 2) )
  {
    v45 = 2;
    v44 = a4;
    goto LABEL_40;
  }
  v20 = 1;
  MovieClip::gotoAndStopFrameIndex(a4, 1);
  if ( !v46 )
    return;
LABEL_26:
  if ( *(a1 + 368) )
    return;
LABEL_6:
  if ( v20 )
  {
    LogicVector2::LogicVector2(&v47);
    if ( LogicGamePlayUtil::lineSegmentIntersectsRectangle(
           *(&v48 + 1),
           *&v48,
           *(v49 + 1),
           *v49,
           *(a1 + 1456) + 10,
           *(a1 + 1452) + 10,
           *(a1 + 768) - *(a1 + 1456) - 10,
           *(a1 + 772) + *(a1 + 1448) - 10,
           &v47) )
    {
      if ( LogicGamePlayUtil::lineSegmentIntersectsRectangle(
             *(&v48 + 1),
             *&v48,
             *(v49 + 1),
             *v49,
             *(a1 + 1456) + 60,
             *(a1 + 1452) + 60,
             *(a1 + 768) - *(a1 + 1456) - 60,
             *(a1 + 772) + *(a1 + 1448) - 60,
             &v47) )
      {
        DisplayObject::setXY(a4, v47, SHIDWORD(v47));
        DisplayObject::setAlpha(a4, 1.0);
        Angle = LogicMath::getAngle(*(v49 + 1) - *(&v48 + 1), *v49 - *&v48);
        MovieClipByName = MovieClip::getMovieClipByName(a4, "arrow");
        DisplayObject::rotate(MovieClipByName, Angle + 90.0);
      }
    }
  }
}
// 391394: variable 'v11' is possibly undefined
// 3913DC: variable 'v15' is possibly undefined
// 391418: variable 'v19' is possibly undefined
// 391698: variable 'v37' is possibly undefined
// 3916D8: variable 'v41' is possibly undefined
// 2C26B0: using guessed type __int64 __fastcall LogicCharacterClient::getCharacterData(_QWORD);
// 70D2C4: using guessed type __int64 __fastcall LogicGameObjectManagerClient::getGameObjects(_QWORD);

//----- (00000000003EB0C8) ----------------------------------------------------
bool CombatHUD::allowControlEditing()
{
  return BattleMode::isInTrainingCave() && (*(*(BattleMode::getInstance() + 48) + 328LL) - 1) > 1;
}

//----- (0000000000405AC4) ----------------------------------------------------
bool CombatHUD::isAloneInFriendlyMatch()
{
  __int64 v0; // x8
  __int64 *v1; // x19

  if ( !*(*(BattleMode::getInstance() + 48) + 392LL) )
    return 0;
  if ( TeamManager::sm_pInstance )
  {
    v0 = *TeamManager::sm_pInstance;
    if ( !*TeamManager::sm_pInstance )
      return 0;
  }
  else
  {
    v1 = ___Znwm(0xB8u);
    TeamManager::TeamManager(v1);
    TeamManager::sm_pInstance = v1;
    v0 = *v1;
    if ( !*v1 )
      return 0;
  }
  return *(*(v0 + 48) + 12LL) < 2;
}
// 11EE830: using guessed type __int64 TeamManager::sm_pInstance;

//----- (00000000004067F4) ----------------------------------------------------
__int64 __fastcall CombatHUD::updateScorerQueue(__int64 a1, __int64 a2)
{
  __int64 result; // x0
  __int64 v5; // x26
  __int64 v6; // x24
  int v7; // w8
  __int64 Name; // x0
  char *v9; // x0
  void *String; // x0
  int v11; // w8
  int v12; // w8
  int v13; // w1
  __int64 v14; // x9
  __int64 v15; // x0
  _QWORD v16[2]; // [xsp+0h] [xbp-A0h] BYREF
  __int64 v17; // [xsp+10h] [xbp-90h]
  _QWORD v18[2]; // [xsp+18h] [xbp-88h] BYREF
  _BYTE v19[4]; // [xsp+28h] [xbp-78h] BYREF
  __int64 v20; // [xsp+38h] [xbp-68h]

  v20 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  result = LogicBattleModeClient::getPlayerCount(a2);
  if ( result >= 1 )
  {
    v5 = 0;
    do
    {
      v6 = *(*a2 + 8 * v5);
      if ( v6 )
      {
        if ( (LogicGameModeUtil::showTextOnScore(*(a2 + 308)) & 1) != 0 )
        {
          v7 = *(v6 + 212);
          if ( (v7 & 0x80000000) == 0 && *(v6 + 40) > v7 )
          {
            Name = LogicPlayer::getName(v6);
            String::String(v19, Name);
            v9 = *(v6 + 280);
            if ( v9 && (PlayerDisplayData::isBot(v9) & 1) != 0 )
            {
              String::format(v18, "TID_BOT_%s");
              String = StringTable::getString(v18);
              String::operator=(v19, String);
              String::~String(v18);
            }
            String::String(v16);
            String::operator=(v16, &str_28_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1595);
            v17 = 0xFFFFFFFFLL;
            String::operator=(v16, v19);
            LODWORD(v17) = *(v6 + 12);
            HIDWORD(v17) = *(v6 + 40) - *(v6 + 212);
            v11 = *(a1 + 1492);
            if ( v11 == *(a1 + 1488) )
            {
              v12 = 2 * v11;
              if ( v12 )
                v13 = v12;
              else
                v13 = 5;
              LogicArrayList<CombatHUD::GoalScorerInfo>::ensureCapacity((a1 + 1480), v13);
              v11 = *(a1 + 1492);
            }
            v14 = *(a1 + 1480);
            *(a1 + 1492) = v11 + 1;
            v15 = String::operator=(v14 + 24LL * v11, v16);
            *(v15 + 16) = v17;
            *(v6 + 212) = *(v6 + 40);
            if ( *(a1 + 1476) <= 0.0 )
              *(a1 + 1476) = 1008981770;
            String::~String(v16);
            String::~String(v19);
          }
        }
      }
      ++v5;
      result = LogicBattleModeClient::getPlayerCount(a2);
    }
    while ( v5 < result );
  }
  return result;
}

//----- (000000000041C5B8) ----------------------------------------------------
void __fastcall CombatHUD::setMoveStickState(__int64 a1, char a2)
{
  int v3; // w20
  __int64 v4; // x0

  v3 = a2 & 1;
  MovieClip::gotoAndStopFrameIndex(*(a1 + 504), v3);
  MovieClip::gotoAndStopFrameIndex(*(a1 + 496), v3);
  v4 = *(a1 + 648);
  if ( v4 )
  {
    if ( !*(a1 + 1068) )
    {
      DisplayObject::removeFromParent(v4);
      Sprite::addChild(*(a1 + 504), *(a1 + 648));
    }
  }
}

//----- (0000000000427420) ----------------------------------------------------
__int64 __fastcall CombatHUD::toggleChatBubbles(__int64 result, char a2)
{
  __int64 v2; // x9
  __int64 v3; // x8
  __int64 v4; // x19
  char v5; // w21
  unsigned __int64 v6; // x22
  __int64 v7; // x20
  __int64 v8; // x20

  v2 = *(result + 720);
  v3 = *(result + 712);
  v4 = result;
  v5 = a2 & 1;
  if ( v2 != v3 )
  {
    v6 = 0;
    if ( (a2 & 1) != 0 )
    {
      do
      {
        v7 = *(v3 + 8 * v6);
        if ( *(v7 + 280) != 5001 )
          result = CustomButton::setEnabled(v7, *(v4 + 1249) == 0);
        *(v7 + 8) = v5;
        if ( !*(v4 + 1248) )
          result = MovieClip::gotoAndStopFrameIndex(*(v7 + 104), 0);
        v3 = *(v4 + 712);
        ++v6;
      }
      while ( v6 < (*(v4 + 720) - v3) >> 3 );
    }
    else
    {
      do
      {
        v8 = *(v3 + 8 * v6);
        if ( *(v8 + 280) != 5001 )
        {
          result = CustomButton::setEnabled(v8, *(v4 + 1249) == 0);
          v2 = *(v4 + 720);
          v3 = *(v4 + 712);
        }
        ++v6;
        *(v8 + 8) = v5;
      }
      while ( v6 < (v2 - v3) >> 3 );
    }
  }
  *(v4 + 1248) = v5;
  return result;
}

//----- (000000000042B8B8) ----------------------------------------------------
void __fastcall CombatHUD::sendEmoteInput(int a1)
{
  int *v2; // x20
  __int64 Instance; // x0

  v2 = ___Znwm(0x24u);
  ClientInput::ClientInput(v2, 9);
  v2[6] = a1;
  Instance = BattleMode::getInstance();
  ClientInputManager::addInput(*(Instance + 80), v2);
}

//----- (0000000000441ECC) ----------------------------------------------------
bool CombatHUD::shouldHaveSpectateFollowButton()
{
  __int64 Instance; // x0
  __int64 v1; // x19
  __int64 v2; // x20
  __int64 v3; // x19

  Instance = BattleMode::getInstance();
  v1 = BrawlTvManager::sm_pInstance;
  v2 = *(Instance + 48);
  if ( !BrawlTvManager::sm_pInstance )
  {
    v1 = ___Znwm(0x14u);
    BrawlTvManager::BrawlTvManager(v1);
    BrawlTvManager::sm_pInstance = v1;
  }
  if ( (BrawlTvManager::isBrawlTvOn(v1) & 1) != 0 )
  {
    v3 = BrawlTvManager::sm_pInstance;
    if ( !BrawlTvManager::sm_pInstance )
    {
      v3 = ___Znwm(0x14u);
      BrawlTvManager::BrawlTvManager(v3);
      BrawlTvManager::sm_pInstance = v3;
    }
    if ( (BrawlTvManager::isBrawlTvOn(v3) & 1) != 0 && *(v3 + 16) == 3 )
      return 0;
  }
  if ( (*(v2 + 328) - 1) >= 2 )
    return *(v2 + 308) == 20;
  return 1;
}
// 11F76C8: using guessed type __int64 BrawlTvManager::sm_pInstance;

//----- (00000000004519D0) ----------------------------------------------------
void __fastcall CombatHUD::handleKills(__int64 a1, float a2)
{
  __int64 v4; // x20
  int OwnPlayerTeam; // w21
  int OwnPlayerIndex; // w0
  int PlayerCount; // w0
  __int64 v8; // x27
  __int64 v9; // x8
  __int64 v10; // x28
  __int64 v11; // x26
  __int64 v12; // x25
  __int64 v13; // x22
  int v14; // w24
  __int64 v15; // x0
  int v16; // w8
  int v17; // w22
  __int64 v18; // x23
  int v19; // w24
  __int64 v20; // x0
  unsigned __int64 v21; // x0
  __int64 *v22; // x8
  __int64 v23; // x9
  __int64 v24; // x11
  int v25; // w9
  _QWORD *v26; // x10
  __int64 v27; // x0
  int v28; // w8
  int v29; // w22
  __int64 v30; // x23
  int v31; // w24
  __int64 v32; // x0
  unsigned __int64 v33; // x0
  __int64 *v34; // x8
  __int64 v35; // x9
  __int64 v36; // x11
  int v37; // w9
  _QWORD *v38; // x10
  __int64 v39; // x9
  bool v40; // cc
  __int64 v41; // x10
  _OWORD *v42; // x14
  __int64 *v43; // x13
  __int128 *v44; // x8
  __int64 v45; // x15
  __int128 v46; // q0
  __int128 v47; // q1
  __int64 v48; // t1
  unsigned __int64 v49; // x22
  __int64 v50; // x8
  __int64 v51; // x9
  __int64 v52; // x10
  _OWORD *v53; // x14
  __int64 *v54; // x13
  __int128 *v55; // x8
  __int64 v56; // x15
  __int128 v57; // q0
  __int128 v58; // q1
  __int64 v59; // t1
  unsigned __int64 v60; // x22
  __int64 v61; // x8
  __int64 v62; // x0
  __int64 v63; // x23
  __int64 KillCelebrationSound; // x0
  __int64 v65; // x8
  __int64 v66; // x0
  __int64 v67; // x21
  __int64 v68; // x0
  __int64 v69; // [xsp+8h] [xbp-68h]
  int v70; // [xsp+18h] [xbp-58h]
  int v71; // [xsp+1Ch] [xbp-54h]

  v4 = *(BattleMode::getInstance() + 48);
  OwnPlayerTeam = LogicBattleModeClient::getOwnPlayerTeam(v4);
  OwnPlayerIndex = LogicBattleModeClient::getOwnPlayerIndex(v4);
  if ( *(*(v4 + 40) + 60LL) > *(a1 + 1016) )
  {
    v70 = *(*(v4 + 40) + 60LL);
    v71 = OwnPlayerIndex;
    PlayerCount = LogicBattleModeClient::getPlayerCount(v4);
    if ( PlayerCount >= 1 )
    {
      v8 = 0;
      v69 = PlayerCount;
      while ( 1 )
      {
        v9 = *v4;
        v10 = *(*v4 + 8 * v8);
        if ( v10 )
        {
          v11 = *(v10 + 140);
          if ( v11 >= 1 )
            break;
        }
LABEL_4:
        if ( ++v8 == v69 )
          goto LABEL_67;
      }
      v12 = 0;
      while ( 1 )
      {
        v13 = *(*(v10 + 128) + 4 * v12);
        v14 = *(*(v10 + 144) + 4 * v12);
        if ( *(*(v9 + 8 * v13) + 12LL) == OwnPlayerTeam )
        {
          if ( !*(a1 + 1400) )
            goto LABEL_65;
          v15 = ___Znwm(0x14u);
          *(v15 + 8) = v14;
          *(v15 + 12) = 1079194419;
          if ( v14 < 0 )
            v16 = -1;
          else
            v16 = v8;
          *(v15 + 16) = 0;
          *v15 = v16;
          *(v15 + 4) = v13;
          v17 = *(a1 + 1396);
          v18 = v15;
          if ( v17 == *(a1 + 1392) )
          {
            v19 = 2 * v17 ? 2 * v17 : 5;
            if ( v17 < v19 )
            {
              if ( v19 >> 61 )
                v20 = -1;
              else
                v20 = 8LL * v19;
              v21 = ___Znam(v20);
              v22 = *(a1 + 1384);
              v23 = (v17 - 1);
              if ( v17 >= 1 )
              {
                v24 = v23 + 1;
                if ( (v23 + 1) < 4 )
                {
                  v25 = v17;
                  v26 = v21;
                  goto LABEL_44;
                }
                v39 = v23;
                if ( v21 < &v22[v39 + 1] )
                {
                  v40 = v21 + v39 * 8 + 8 > v22;
                  v25 = v17;
                  v26 = v21;
                  if ( v40 )
                    goto LABEL_79;
                }
                v41 = v24 & 0x1FFFFFFFCLL;
                v42 = (v21 + 16);
                v25 = v17 - (v24 & 0xFFFFFFFC);
                v43 = &v22[v41];
                v26 = (v21 + v41 * 8);
                v44 = (v22 + 2);
                v45 = v24 & 0x1FFFFFFFCLL;
                do
                {
                  v46 = *(v44 - 1);
                  v47 = *v44;
                  v45 -= 4;
                  v44 += 2;
                  *(v42 - 1) = v46;
                  *v42 = v47;
                  v42 += 2;
                }
                while ( v45 );
                v22 = v43;
                if ( v24 != (v24 & 0x1FFFFFFFCLL) )
                {
LABEL_79:
                  do
                  {
LABEL_44:
                    v48 = *v22++;
                    --v25;
                    *v26++ = v48;
                  }
                  while ( v25 > 0 );
                }
                v22 = *(a1 + 1384);
              }
              if ( v22 )
              {
                v49 = v21;
                ___ZdaPv(v22);
                v21 = v49;
                v17 = *(a1 + 1396);
              }
              *(a1 + 1384) = v21;
              *(a1 + 1392) = v19;
            }
          }
          v50 = *(a1 + 1384);
          *(a1 + 1396) = v17 + 1;
          *(v50 + 8LL * v17) = v18;
          goto LABEL_65;
        }
        if ( *(a1 + 1360) )
          break;
LABEL_61:
        if ( v71 == *(v10 + 8) )
        {
          if ( *(v10 + 64) )
          {
            v62 = *(v10 + 56);
            if ( v62 )
            {
              v63 = SoundManager::sm_pInstance;
              KillCelebrationSound = LogicCharacterData::getKillCelebrationSound(v62, *(v10 + 24));
              SoundManager::playVO(v63, KillCelebrationSound, 800, 1100, 0, -1, 0);
            }
          }
        }
LABEL_65:
        if ( ++v12 == v11 )
          goto LABEL_4;
        v9 = *v4;
      }
      v27 = ___Znwm(0x14u);
      *(v27 + 8) = v14;
      *(v27 + 12) = 1079194419;
      if ( v14 < 0 )
        v28 = -1;
      else
        v28 = v8;
      *(v27 + 16) = 0;
      *v27 = v28;
      *(v27 + 4) = v13;
      v29 = *(a1 + 1356);
      v30 = v27;
      if ( v29 != *(a1 + 1352) || (2 * v29 ? (v31 = 2 * v29) : (v31 = 5), v29 >= v31) )
      {
LABEL_60:
        v61 = *(a1 + 1344);
        *(a1 + 1356) = v29 + 1;
        *(v61 + 8LL * v29) = v30;
        goto LABEL_61;
      }
      if ( v31 >> 61 )
        v32 = -1;
      else
        v32 = 8LL * v31;
      v33 = ___Znam(v32);
      v34 = *(a1 + 1344);
      v35 = (v29 - 1);
      if ( v29 < 1 )
      {
LABEL_57:
        if ( v34 )
        {
          v60 = v33;
          ___ZdaPv(v34);
          v33 = v60;
          v29 = *(a1 + 1356);
        }
        *(a1 + 1344) = v33;
        *(a1 + 1352) = v31;
        goto LABEL_60;
      }
      v36 = v35 + 1;
      if ( (v35 + 1) >= 4 )
      {
        v51 = v35;
        if ( v33 >= &v34[v51 + 1] || (v40 = v33 + v51 * 8 + 8 > v34, v37 = v29, v38 = v33, !v40) )
        {
          v52 = v36 & 0x1FFFFFFFCLL;
          v53 = (v33 + 16);
          v37 = v29 - (v36 & 0xFFFFFFFC);
          v54 = &v34[v52];
          v38 = (v33 + v52 * 8);
          v55 = (v34 + 2);
          v56 = v36 & 0x1FFFFFFFCLL;
          do
          {
            v57 = *(v55 - 1);
            v58 = *v55;
            v56 -= 4;
            v55 += 2;
            *(v53 - 1) = v57;
            *v53 = v58;
            v53 += 2;
          }
          while ( v56 );
          v34 = v54;
          if ( v36 == (v36 & 0x1FFFFFFFCLL) )
            goto LABEL_56;
        }
      }
      else
      {
        v37 = v29;
        v38 = v33;
      }
      do
      {
        v59 = *v34++;
        --v37;
        *v38++ = v59;
      }
      while ( v37 > 0 );
LABEL_56:
      v34 = *(a1 + 1344);
      goto LABEL_57;
    }
LABEL_67:
    if ( *(*(v4 + 40) + 104LL) )
    {
      if ( *(v4 + 268) != 5 )
      {
        if ( *(*(*v4 + 8LL * *(v4 + 232)) + 64LL) )
        {
          v65 = *(*v4 + 8LL * *(v4 + 232));
          v66 = *(v65 + 56);
          if ( v66 )
          {
            v67 = SoundManager::sm_pInstance;
            v68 = LogicCharacterData::getInLeadCelebrationSound(v66, *(v65 + 24));
            SoundManager::playVO(v67, v68, 0, 0, 0, -1, 0);
            *(*(v4 + 40) + 104LL) = 0;
          }
        }
      }
    }
    *(a1 + 1016) = v70;
  }
  if ( *(a1 + 1360) )
    CombatHUD::KilledPlayerHUD::update((a1 + 1344), a2);
  if ( *(a1 + 1400) )
    CombatHUD::KilledPlayerHUD::update((a1 + 1384), a2);
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 11FD630: using guessed type __int64 SoundManager::sm_pInstance;

//----- (000000000045FAA8) ----------------------------------------------------
__int64 __fastcall CombatHUD::setUltiMode(__int64 a1, char a2, __int64 a3)
{
  char v3; // w1

  v3 = a2 & 1;
  *(a1 + 840) = v3;
  return LogicCharacterClientOwn::setUltiMode(a3, v3);
}

//----- (0000000000475C94) ----------------------------------------------------
void __fastcall CombatHUD::enableLocaleBasedClipVariant(__int64 a1, char a2)
{
  __int64 Locale; // x0
  void *Name; // x0
  __int64 MovieClipByName; // x0
  __int64 v7; // x21
  bool v8; // w0
  char v9; // w23
  __int64 v10; // x0
  __int64 v11; // x21
  char v12; // w8
  _BYTE v13[16]; // [xsp+8h] [xbp-48h] BYREF
  __int64 v14; // [xsp+18h] [xbp-38h]

  v14 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Locale = StringTable::getLocale();
  Name = LogicData::getName(Locale);
  String::String(v13, Name);
  MovieClipByName = MovieClip::getMovieClipByName(a1, "cns");
  if ( MovieClipByName )
  {
    v7 = MovieClipByName;
    v8 = String::equals(v13, "CN");
    v9 = v8 & (a2 ^ 1) ^ 1;
    *(v7 + 8) = v8 & (a2 ^ 1) & 1;
  }
  else
  {
    v9 = 1;
  }
  v10 = MovieClip::getMovieClipByName(a1, "cnt");
  if ( v10 )
  {
    v11 = v10;
    v12 = String::equals(v13, "CNT") & (a2 ^ 1);
    v9 &= v12 ^ 1;
    *(v11 + 8) = v12 & 1;
  }
  *(MovieClip::getMovieClipByName(a1, "eng") + 8) = v9 & 1;
  String::~String(v13);
}

//----- (000000000048E434) ----------------------------------------------------
void __fastcall CombatHUD::updateHintTexts(__int64 a1, int a2, int a3, int a4, int a5, int a6, __int64 a7, float a8)
{
  long double v8; // q10
  int v12; // w20
  __int64 v17; // x24
  float v18; // s11
  int v19; // w22
  float v20; // s9
  __int64 Instance; // x0
  char *v22; // x0
  void *v23; // x0
  __int64 v24; // x21
  __int64 v25; // x22
  __int64 v26; // x0
  __int64 *v27; // x24
  __int64 v28; // x8
  int v29; // w21
  char *v30; // x0
  float v31; // s0
  int v32; // w27
  float *v33; // x23
  const char *v34; // x21
  __int64 Locale; // x0
  void *Name; // x0
  char *v37; // x0
  char *v38; // x0
  char *v39; // x0
  float v40; // s0
  char *v41; // x0
  int v42; // w20
  __int64 v43; // x0
  __int64 v44; // x21
  _QWORD *v45; // x19
  __int64 v46; // x25
  __int64 v47; // x22
  __int64 AreaEffectData; // x0
  void *v49; // x0
  int v50; // w20
  int v51; // w21
  int v52; // w23
  int v53; // w0
  int v54; // w1
  __int64 v55; // x0
  __int64 v56; // x23
  _QWORD *v57; // x19
  __int64 v58; // x22
  int v59; // w8
  char v60; // w20
  _DWORD *v61; // x21
  __int64 v62; // x0
  char *v63; // x0
  void *v64; // x0
  __int64 v65; // x21
  __int64 v66; // x20
  __int64 v67; // x0
  __int64 *v68; // x20
  __int64 v69; // x8
  __int16 v70; // w8
  __int64 v71; // x0
  __int64 v72; // x22
  _QWORD *v73; // x25
  int v74; // w27
  __int64 v75; // x23
  int v76; // w20
  __int64 v77; // x21
  __int64 v78; // x0
  void *v79; // x0
  __int64 v80; // x0
  __int64 TileMap; // x20
  void *v82; // x0
  __int64 v83; // x21
  __int64 v84; // x22
  __int64 v85; // x0
  __int64 *v86; // x20
  __int64 v87; // x8
  __int16 v88; // w8
  __int64 v89; // x21
  __int64 v90; // x0
  __int64 *v91; // x22
  __int64 v92; // x8
  bool v93; // zf
  bool v94; // w8
  char v95; // w9
  bool v96; // w8
  int v97; // w8
  void *v98; // x0
  __int64 v99; // x21
  __int64 v100; // x22
  __int64 v101; // x0
  __int64 *v102; // x20
  __int64 v103; // x8
  bool v104; // w8
  char v105; // w9
  __int64 v106; // x21
  __int64 v107; // x0
  __int64 *v108; // x22
  __int64 v109; // x8
  bool v110; // w8
  char v111; // w9
  __int64 v112; // x21
  __int64 v113; // x0
  __int64 *v114; // x22
  __int64 v115; // x8
  bool v116; // w8
  char v117; // w9
  __int64 v118; // x21
  __int64 v119; // x0
  __int64 *v120; // x22
  __int64 v121; // x8
  bool v122; // w8
  char v123; // w9
  void *v124; // x0
  __int64 v125; // x21
  __int64 v126; // x22
  __int64 v127; // x0
  __int64 *v128; // x20
  __int64 v129; // x8
  bool v130; // w8
  char v131; // w9
  __int64 v132; // x21
  __int64 v133; // x0
  __int64 *v134; // x22
  __int64 v135; // x8
  bool v136; // w8
  char v137; // w9
  void *v138; // x0
  __int64 v139; // x21
  __int64 v140; // x22
  __int64 v141; // x0
  __int64 *v142; // x20
  __int64 v143; // x8
  bool v144; // w8
  char v145; // w9
  __int64 v146; // x21
  __int64 v147; // x0
  __int64 *v148; // x22
  __int64 v149; // x8
  bool v150; // w8
  char v151; // w9
  int v152; // w20
  void *v153; // x0
  __int64 v154; // x21
  __int64 v155; // x22
  __int64 v156; // x0
  __int64 *v157; // x20
  __int64 v158; // x8
  bool v159; // w8
  char v160; // w9
  __int64 v161; // x21
  __int64 v162; // x0
  __int64 *v163; // x22
  __int64 v164; // x8
  bool v165; // w8
  char v166; // w9
  void *String; // x0
  __int64 v168; // x21
  __int64 v169; // x22
  __int64 StringObject; // x0
  __int64 *v171; // x20
  __int64 v172; // x8
  bool v173; // w8
  char v174; // w9
  __int64 v175; // x21
  __int64 v176; // x0
  __int64 *v177; // x22
  __int64 v178; // x8
  bool v179; // w8
  char v180; // w9
  int v181; // w8
  void *v182; // x0
  __int64 v183; // x21
  __int64 v184; // x22
  __int64 v185; // x0
  __int64 *v186; // x20
  __int64 v187; // x8
  bool v188; // w8
  char v189; // w9
  __int64 v190; // x21
  __int64 v191; // x0
  __int64 *v192; // x22
  __int64 v193; // x8
  bool v194; // w8
  char v195; // w9
  __int64 v196; // x8
  int v197; // w27
  int v198; // w20
  __int64 v199; // x21
  _BYTE *v200; // x22
  char *v201; // x1
  _BYTE *v202; // x0
  int v203; // w20
  int v204; // w8
  void *v205; // x0
  __int64 v206; // x21
  __int64 v207; // x22
  __int64 v208; // x0
  __int64 *v209; // x20
  __int64 v210; // x8
  bool v211; // w8
  char v212; // w9
  __int64 v213; // x21
  __int64 v214; // x0
  __int64 *v215; // x22
  __int64 v216; // x8
  bool v217; // w8
  char v218; // w9
  __int64 GameObjects; // x0
  __int64 v220; // x22
  _QWORD *v221; // x25
  __int64 v222; // x23
  int v223; // w26
  _DWORD *v224; // x21
  int v225; // w27
  int v226; // w27
  __int64 CharacterData; // x0
  void *v228; // x0
  __int64 v229; // x21
  __int64 v230; // x22
  __int64 v231; // x0
  __int64 *v232; // x20
  __int64 v233; // x8
  bool v234; // w8
  char v235; // w9
  __int64 v236; // x21
  __int64 v237; // x0
  __int64 *v238; // x22
  __int64 v239; // x8
  bool v240; // w8
  char v241; // w9
  __int64 v242; // x21
  __int64 v243; // x0
  __int64 *v244; // x22
  __int64 v245; // x8
  bool v246; // w8
  char v247; // w9
  __int64 v248; // x21
  __int64 v249; // x0
  __int64 *v250; // x22
  __int64 v251; // x8
  bool v252; // w8
  char v253; // w9
  _BYTE *v254; // x0
  void *v255; // x0
  __int64 v256; // x21
  __int64 v257; // x22
  __int64 v258; // x0
  __int64 *v259; // x20
  __int64 v260; // x8
  bool v261; // w8
  char v262; // w9
  __int64 v263; // x21
  __int64 v264; // x0
  __int64 *v265; // x22
  __int64 v266; // x8
  bool v267; // w8
  char v268; // w9
  __int64 v269; // x21
  __int64 v270; // x0
  __int64 *v271; // x22
  __int64 v272; // x8
  bool v273; // w8
  char v274; // w9
  __int64 v275; // x21
  __int64 v276; // x0
  __int64 *v277; // x22
  __int64 v278; // x8
  bool v279; // w8
  char v280; // w9
  void *v281; // x0
  __int64 v282; // x21
  __int64 v283; // x22
  __int64 v284; // x0
  __int64 *v285; // x20
  __int64 v286; // x8
  bool v287; // w8
  char v288; // w9
  __int64 v289; // x21
  __int64 v290; // x0
  __int64 *v291; // x22
  __int64 v292; // x8
  bool v293; // w8
  char v294; // w9
  void *v295; // x0
  __int64 v296; // x21
  __int64 v297; // x22
  __int64 v298; // x0
  __int64 *v299; // x20
  __int64 v300; // x8
  bool v301; // w8
  char v302; // w9
  __int64 v303; // x21
  __int64 v304; // x0
  __int64 *v305; // x22
  __int64 v306; // x8
  bool v307; // w8
  char v308; // w9
  float RespawnSeconds; // s0
  void *v310; // x0
  __int64 v311; // x21
  __int64 v312; // x22
  __int64 v313; // x0
  __int64 *v314; // x24
  __int64 v315; // x8
  bool v316; // w8
  char v317; // w9
  void *v318; // x0
  __int64 v319; // x21
  __int64 v320; // x22
  __int64 v321; // x0
  __int64 *v322; // x20
  __int64 v323; // x8
  bool v324; // w8
  char v325; // w9
  __int64 v326; // x21
  __int64 v327; // x0
  __int64 *v328; // x22
  __int64 v329; // x8
  bool v330; // w8
  char v331; // w9
  __int64 v332; // x0
  bool isUltiReadyForClient; // w0
  void *v334; // x0
  __int64 v335; // x21
  __int64 v336; // x22
  __int64 v337; // x0
  __int64 *v338; // x24
  __int64 v339; // x8
  bool v340; // w8
  char v341; // w9
  __int64 v342; // x20
  __int64 v343; // x21
  __int64 v344; // x0
  __int64 *v345; // x22
  __int64 v346; // x8
  bool v347; // w8
  char v348; // w9
  __int64 v349; // x21
  __int64 v350; // x0
  __int64 *v351; // x22
  __int64 v352; // x8
  bool v353; // w8
  char v354; // w9
  __int64 v355; // x21
  __int64 v356; // x0
  __int64 *v357; // x22
  __int64 v358; // x8
  bool v359; // w8
  char v360; // w9
  _QWORD *SoundByName; // x0
  float v362; // s0
  float v363; // s0
  __int64 v364; // x23
  _BYTE *v365; // x24
  void *v366; // x20
  _BYTE *v367; // x25
  _QWORD *v368; // x26
  __int64 v369; // x21
  __int64 v370; // x0
  __int64 *v371; // x22
  _BYTE *v372; // x1
  __int64 v373; // x21
  __int64 v374; // x0
  __int64 *v375; // x22
  __int64 v376; // x8
  bool v377; // w8
  char v378; // w9
  __int64 v379; // x21
  __int64 v380; // x0
  __int64 *v381; // x22
  __int64 v382; // x8
  bool v383; // w8
  char v384; // w9
  void *v385; // x20
  __int64 v386; // x0
  __int64 v387; // x8
  bool v388; // w8
  char v389; // w9
  __int64 v390; // x21
  __int64 v391; // x0
  __int64 *v392; // x22
  __int64 v393; // x8
  bool v394; // w8
  char v395; // w9
  void *v396; // x0
  __int64 v397; // x21
  __int64 v398; // x22
  __int64 v399; // x0
  __int64 *v400; // x24
  __int64 v401; // x8
  __int16 v402; // w8
  void *v403; // x0
  __int64 v404; // x21
  __int64 v405; // x22
  __int64 v406; // x0
  __int64 *v407; // x20
  __int64 v408; // x8
  bool v409; // w8
  char v410; // w9
  __int64 v411; // x21
  __int64 v412; // x0
  __int64 *v413; // x22
  __int64 v414; // x8
  bool v415; // w8
  char v416; // w9
  __int64 v417; // x21
  __int64 v418; // x0
  __int64 *v419; // x22
  __int64 v420; // x8
  bool v421; // w8
  char v422; // w9
  __int64 v423; // x21
  __int64 v424; // x0
  __int64 *v425; // x22
  __int64 v426; // x8
  bool v427; // w8
  char v428; // w9
  float v429; // s11
  __int64 v430; // x21
  __int64 v431; // x0
  __int64 *v432; // x22
  __int64 v433; // x8
  bool v434; // w8
  char v435; // w9
  _BYTE *v436; // x21
  __int64 v437; // x22
  __int64 v438; // x0
  __int64 *v439; // x23
  _BYTE *v440; // x1
  __int64 v441; // x8
  bool v442; // w8
  char v443; // w9
  bool v444; // w20
  __int64 v445; // x21
  __int64 v446; // x0
  __int64 *v447; // x22
  __int64 v448; // x8
  bool v449; // w8
  char v450; // w9
  __int64 v451; // x0
  void *v452; // x0
  __int64 v453; // x21
  __int64 v454; // x22
  __int64 v455; // x0
  __int64 *v456; // x24
  __int64 v457; // x8
  __int16 v458; // w8
  void *v459; // x0
  __int64 v460; // x21
  __int64 v461; // x22
  __int64 v462; // x0
  __int64 *v463; // x20
  __int64 v464; // x8
  bool v465; // w8
  char v466; // w9
  __int64 v467; // x21
  __int64 v468; // x0
  __int64 *v469; // x22
  __int64 v470; // x8
  bool v471; // w8
  char v472; // w9
  void *v473; // x0
  __int64 v474; // x21
  __int64 v475; // x22
  __int64 v476; // x0
  __int64 *v477; // x24
  __int64 v478; // x8
  void *v479; // x0
  __int64 v480; // x21
  __int64 v481; // x22
  __int64 v482; // x0
  __int64 *v483; // x24
  __int64 v484; // x8
  __int16 v485; // w8
  float v486; // s0
  float v487; // s0
  __int64 v488; // x20
  _QWORD *v489; // x0
  __int64 v490; // x20
  __int64 OverTimeMusic; // x0
  void *v492; // x20
  __int64 v493; // x21
  __int64 v494; // x0
  __int64 *v495; // x22
  __int64 v496; // x8
  __int16 v497; // w8
  __int64 v498; // x21
  __int64 v499; // x0
  __int64 *v500; // x22
  __int64 v501; // x8
  bool v502; // w8
  char v503; // w9
  __int64 v504; // x21
  __int64 v505; // x0
  __int64 *v506; // x22
  __int64 v507; // x8
  bool v508; // w8
  char v509; // w9
  int v510; // w21
  float v511; // s0
  __int64 v512; // x20
  _QWORD *v513; // x0
  _BYTE *v514; // x0
  float v515; // s0
  __int64 v516; // x0
  int Robos; // w21
  __int64 v518; // x20
  _QWORD *v519; // x0
  __int64 v520; // x0
  __int64 v521; // x0
  int v522; // w21
  __int64 v523; // x20
  _QWORD *v524; // x0
  __int64 v525; // x0
  char v526; // w8
  __int64 v527; // x8
  float v528; // s0
  __int64 v529; // x20
  _QWORD *v530; // x0
  __int64 v531; // x20
  __int64 v532; // x0
  __int64 v533; // x20
  _QWORD *v534; // x0
  float v535; // s0
  float v536; // s1
  float v537; // s0
  __int64 v538; // x8
  char v539; // w9
  float v540; // s0
  float v541; // s0
  __int64 v542; // x21
  __int64 v543; // x0
  __int64 *v544; // x22
  __int64 v545; // x8
  bool v546; // w8
  char v547; // w9
  __int64 v548; // [xsp+8h] [xbp-428h]
  __int64 v549; // [xsp+8h] [xbp-428h]
  int v550; // [xsp+14h] [xbp-41Ch]
  int v551; // [xsp+14h] [xbp-41Ch]
  __int64 v552; // [xsp+18h] [xbp-418h]
  int v553; // [xsp+20h] [xbp-410h]
  int v554; // [xsp+20h] [xbp-410h]
  int v555; // [xsp+20h] [xbp-410h]
  int v556; // [xsp+24h] [xbp-40Ch]
  int v557; // [xsp+28h] [xbp-408h]
  int v558; // [xsp+2Ch] [xbp-404h]
  int v560; // [xsp+34h] [xbp-3FCh]
  _BYTE v561[16]; // [xsp+40h] [xbp-3F0h] BYREF
  _BYTE v562[16]; // [xsp+50h] [xbp-3E0h] BYREF
  _BYTE v563[16]; // [xsp+60h] [xbp-3D0h] BYREF
  _BYTE v564[16]; // [xsp+70h] [xbp-3C0h] BYREF
  _BYTE v565[16]; // [xsp+80h] [xbp-3B0h] BYREF
  _BYTE v566[16]; // [xsp+90h] [xbp-3A0h] BYREF
  _BYTE v567[16]; // [xsp+A0h] [xbp-390h] BYREF
  _BYTE v568[16]; // [xsp+B0h] [xbp-380h] BYREF
  _BYTE v569[16]; // [xsp+C0h] [xbp-370h] BYREF
  _BYTE v570[16]; // [xsp+D0h] [xbp-360h] BYREF
  _BYTE v571[16]; // [xsp+E0h] [xbp-350h] BYREF
  _BYTE v572[16]; // [xsp+F0h] [xbp-340h] BYREF
  _BYTE v573[16]; // [xsp+100h] [xbp-330h] BYREF
  _BYTE v574[16]; // [xsp+110h] [xbp-320h] BYREF
  _BYTE v575[16]; // [xsp+120h] [xbp-310h] BYREF
  _BYTE v576[16]; // [xsp+130h] [xbp-300h] BYREF
  _BYTE v577[16]; // [xsp+140h] [xbp-2F0h] BYREF
  _QWORD v578[2]; // [xsp+150h] [xbp-2E0h] BYREF
  _BYTE v579[16]; // [xsp+160h] [xbp-2D0h] BYREF
  _BYTE v580[16]; // [xsp+170h] [xbp-2C0h] BYREF
  _BYTE v581[16]; // [xsp+180h] [xbp-2B0h] BYREF
  _BYTE v582[16]; // [xsp+190h] [xbp-2A0h] BYREF
  _BYTE v583[16]; // [xsp+1A0h] [xbp-290h] BYREF
  _QWORD v584[2]; // [xsp+1B0h] [xbp-280h] BYREF
  _BYTE v585[16]; // [xsp+1C0h] [xbp-270h] BYREF
  _BYTE v586[16]; // [xsp+1D0h] [xbp-260h] BYREF
  _QWORD v587[2]; // [xsp+1E0h] [xbp-250h] BYREF
  _BYTE v588[16]; // [xsp+1F0h] [xbp-240h] BYREF
  _BYTE v589[16]; // [xsp+200h] [xbp-230h] BYREF
  _BYTE v590[16]; // [xsp+210h] [xbp-220h] BYREF
  _BYTE v591[16]; // [xsp+220h] [xbp-210h] BYREF
  _BYTE v592[16]; // [xsp+230h] [xbp-200h] BYREF
  _BYTE v593[16]; // [xsp+240h] [xbp-1F0h] BYREF
  _BYTE v594[16]; // [xsp+250h] [xbp-1E0h] BYREF
  _BYTE v595[16]; // [xsp+260h] [xbp-1D0h] BYREF
  _BYTE v596[16]; // [xsp+270h] [xbp-1C0h] BYREF
  _BYTE v597[16]; // [xsp+280h] [xbp-1B0h] BYREF
  _BYTE v598[16]; // [xsp+290h] [xbp-1A0h] BYREF
  _BYTE v599[16]; // [xsp+2A0h] [xbp-190h] BYREF
  _BYTE v600[16]; // [xsp+2B0h] [xbp-180h] BYREF
  _BYTE v601[16]; // [xsp+2C0h] [xbp-170h] BYREF
  _BYTE v602[16]; // [xsp+2D0h] [xbp-160h] BYREF
  _BYTE v603[16]; // [xsp+2E0h] [xbp-150h] BYREF
  _BYTE v604[16]; // [xsp+2F0h] [xbp-140h] BYREF
  _BYTE v605[16]; // [xsp+300h] [xbp-130h] BYREF
  _BYTE v606[16]; // [xsp+310h] [xbp-120h] BYREF
  _BYTE v607[16]; // [xsp+320h] [xbp-110h] BYREF
  _BYTE v608[16]; // [xsp+330h] [xbp-100h] BYREF
  _BYTE v609[16]; // [xsp+340h] [xbp-F0h] BYREF
  _BYTE v610[16]; // [xsp+350h] [xbp-E0h] BYREF
  _BYTE v611[16]; // [xsp+360h] [xbp-D0h] BYREF
  _BYTE v612[16]; // [xsp+370h] [xbp-C0h] BYREF
  _BYTE v613[16]; // [xsp+380h] [xbp-B0h] BYREF
  _BYTE v614[16]; // [xsp+390h] [xbp-A0h] BYREF
  __int64 v615; // [xsp+3A0h] [xbp-90h]

  v615 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v12 = BattleMode::sm_offlinePractiseMode;
  v17 = *(BattleMode::getInstance() + 48);
  v18 = 0.0;
  v19 = *(v17 + 308);
  if ( !*(a1 + 492) )
  {
    v20 = *(a1 + 876);
    v18 = v20 + (*(*(BattleMode::getInstance() + 48) + 192LL) * -0.001);
  }
  v558 = *(v17 + 304);
  Instance = BattleMode::getInstance();
  if ( v18 > 0.0 || *(*(Instance + 48) + 292LL) != -1 )
    return;
  v560 = v19;
  v556 = a5;
  v557 = a3;
  if ( !BattleMode::sm_firstTimePlayingGameMode )
  {
LABEL_104:
    v29 = v560;
    v96 = BattleMode::sm_firstTimePlayingGameMode == 0;
    if ( v560 == 3 && BattleMode::sm_firstTimePlayingGameMode )
    {
      if ( a4 > 20 || a2 == v557 )
      {
        if ( a7 )
        {
          v97 = *(a7 + 176);
          if ( v97 < 7 )
          {
            if ( v97 < 5 )
            {
              if ( v97 == 4 )
              {
                String = StringTable::getString("TID_BOUNTY_2");
                v168 = *(a1 + 424);
                v169 = String;
                StringObject = TextField::getStringObject(v168);
                if ( !String::equals(StringObject, v169) )
                {
                  *(v168 + 78) = 1;
                  v171 = *(a1 + 1512);
                  if ( !v171 )
                  {
                    v171 = ___Znwm(0x10u);
                    DynamicTextFieldWrapper::DynamicTextFieldWrapper(v171, v168);
                    *(a1 + 1512) = v171;
                  }
                  DynamicTextFieldWrapper::setText(v171, v169);
                  v172 = *(a1 + 424);
                  *(a1 + 880) = 1066863165;
                  v93 = v172 == v168;
                  v173 = v172 != v168;
                  v174 = v93;
                  *(a1 + 488) = v174;
                  *(a1 + 489) = v173;
                }
                String::String(v607, &str_28_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1595);
                v175 = *(a1 + 432);
                v176 = TextField::getStringObject(v175);
                if ( !String::equals(v176, v607) )
                {
                  *(v175 + 78) = 1;
                  v177 = *(a1 + 1512);
                  if ( !v177 )
                  {
                    v177 = ___Znwm(0x10u);
                    DynamicTextFieldWrapper::DynamicTextFieldWrapper(v177, v175);
                    *(a1 + 1512) = v177;
                  }
                  DynamicTextFieldWrapper::setText(v177, v607);
                  v178 = *(a1 + 424);
                  *(a1 + 880) = 1066863165;
                  v93 = v178 == v175;
                  v179 = v178 != v175;
                  v180 = v93;
                  *(a1 + 488) = v180;
                  *(a1 + 489) = v179;
                }
                String::~String(v607);
              }
              else if ( v97 < 3 )
              {
                String::String(v605, &str_28_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1595);
                v417 = *(a1 + 424);
                v418 = TextField::getStringObject(v417);
                if ( !String::equals(v418, v605) )
                {
                  *(v417 + 78) = 1;
                  v419 = *(a1 + 1512);
                  if ( !v419 )
                  {
                    v419 = ___Znwm(0x10u);
                    DynamicTextFieldWrapper::DynamicTextFieldWrapper(v419, v417);
                    *(a1 + 1512) = v419;
                  }
                  DynamicTextFieldWrapper::setText(v419, v605);
                  v420 = *(a1 + 424);
                  *(a1 + 880) = 1066863165;
                  v93 = v420 == v417;
                  v421 = v420 != v417;
                  v422 = v93;
                  *(a1 + 488) = v422;
                  *(a1 + 489) = v421;
                }
                String::~String(v605);
                String::String(v604, &str_28_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1595);
                v423 = *(a1 + 432);
                v424 = TextField::getStringObject(v423);
                if ( !String::equals(v424, v604) )
                {
                  *(v423 + 78) = 1;
                  v425 = *(a1 + 1512);
                  if ( !v425 )
                  {
                    v425 = ___Znwm(0x10u);
                    DynamicTextFieldWrapper::DynamicTextFieldWrapper(v425, v423);
                    *(a1 + 1512) = v425;
                  }
                  DynamicTextFieldWrapper::setText(v425, v604);
                  v426 = *(a1 + 424);
                  *(a1 + 880) = 1066863165;
                  v93 = v426 == v423;
                  v427 = v426 != v423;
                  v428 = v93;
                  *(a1 + 488) = v428;
                  *(a1 + 489) = v427;
                }
                String::~String(v604);
              }
              else
              {
                v318 = StringTable::getString("TID_BOUNTY_1");
                v319 = *(a1 + 424);
                v320 = v318;
                v321 = TextField::getStringObject(v319);
                if ( !String::equals(v321, v320) )
                {
                  *(v319 + 78) = 1;
                  v322 = *(a1 + 1512);
                  if ( !v322 )
                  {
                    v322 = ___Znwm(0x10u);
                    DynamicTextFieldWrapper::DynamicTextFieldWrapper(v322, v319);
                    *(a1 + 1512) = v322;
                  }
                  DynamicTextFieldWrapper::setText(v322, v320);
                  v323 = *(a1 + 424);
                  *(a1 + 880) = 1066863165;
                  v93 = v323 == v319;
                  v324 = v323 != v319;
                  v325 = v93;
                  *(a1 + 488) = v325;
                  *(a1 + 489) = v324;
                }
                String::String(v606, &str_28_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1595);
                v326 = *(a1 + 432);
                v327 = TextField::getStringObject(v326);
                if ( !String::equals(v327, v606) )
                {
                  *(v326 + 78) = 1;
                  v328 = *(a1 + 1512);
                  if ( !v328 )
                  {
                    v328 = ___Znwm(0x10u);
                    DynamicTextFieldWrapper::DynamicTextFieldWrapper(v328, v326);
                    *(a1 + 1512) = v328;
                  }
                  DynamicTextFieldWrapper::setText(v328, v606);
                  v329 = *(a1 + 424);
                  *(a1 + 880) = 1066863165;
                  v93 = v329 == v326;
                  v330 = v329 != v326;
                  v331 = v93;
                  *(a1 + 488) = v331;
                  *(a1 + 489) = v330;
                }
                String::~String(v606);
              }
            }
            else
            {
              v138 = StringTable::getString("TID_BOUNTY_3");
              v139 = *(a1 + 424);
              v140 = v138;
              v141 = TextField::getStringObject(v139);
              if ( !String::equals(v141, v140) )
              {
                *(v139 + 78) = 1;
                v142 = *(a1 + 1512);
                if ( !v142 )
                {
                  v142 = ___Znwm(0x10u);
                  DynamicTextFieldWrapper::DynamicTextFieldWrapper(v142, v139);
                  *(a1 + 1512) = v142;
                }
                DynamicTextFieldWrapper::setText(v142, v140);
                v143 = *(a1 + 424);
                *(a1 + 880) = 1066863165;
                v93 = v143 == v139;
                v144 = v143 != v139;
                v145 = v93;
                *(a1 + 488) = v145;
                *(a1 + 489) = v144;
              }
              String::String(v608, &str_28_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1595);
              v146 = *(a1 + 432);
              v147 = TextField::getStringObject(v146);
              if ( !String::equals(v147, v608) )
              {
                *(v146 + 78) = 1;
                v148 = *(a1 + 1512);
                if ( !v148 )
                {
                  v148 = ___Znwm(0x10u);
                  DynamicTextFieldWrapper::DynamicTextFieldWrapper(v148, v146);
                  *(a1 + 1512) = v148;
                }
                DynamicTextFieldWrapper::setText(v148, v608);
                v149 = *(a1 + 424);
                *(a1 + 880) = 1066863165;
                v93 = v149 == v146;
                v150 = v149 != v146;
                v151 = v93;
                *(a1 + 488) = v151;
                *(a1 + 489) = v150;
              }
              String::~String(v608);
            }
          }
          else
          {
            v98 = StringTable::getString("TID_BOUNTY_4");
            v99 = *(a1 + 424);
            v100 = v98;
            v101 = TextField::getStringObject(v99);
            if ( !String::equals(v101, v100) )
            {
              *(v99 + 78) = 1;
              v102 = *(a1 + 1512);
              if ( !v102 )
              {
                v102 = ___Znwm(0x10u);
                DynamicTextFieldWrapper::DynamicTextFieldWrapper(v102, v99);
                *(a1 + 1512) = v102;
              }
              DynamicTextFieldWrapper::setText(v102, v100);
              v103 = *(a1 + 424);
              *(a1 + 880) = 1066863165;
              v93 = v103 == v99;
              v104 = v103 != v99;
              v105 = v93;
              *(a1 + 488) = v105;
              *(a1 + 489) = v104;
            }
            String::String(v609, &str_28_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1595);
            v106 = *(a1 + 432);
            v107 = TextField::getStringObject(v106);
            if ( !String::equals(v107, v609) )
            {
              *(v106 + 78) = 1;
              v108 = *(a1 + 1512);
              if ( !v108 )
              {
                v108 = ___Znwm(0x10u);
                DynamicTextFieldWrapper::DynamicTextFieldWrapper(v108, v106);
                *(a1 + 1512) = v108;
              }
              DynamicTextFieldWrapper::setText(v108, v609);
              v109 = *(a1 + 424);
              *(a1 + 880) = 1066863165;
              v93 = v109 == v106;
              v110 = v109 != v106;
              v111 = v93;
              *(a1 + 488) = v111;
              *(a1 + 489) = v110;
            }
            String::~String(v609);
          }
        }
        else
        {
          String::String(v603, &str_28_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1595);
          v112 = *(a1 + 424);
          v113 = TextField::getStringObject(v112);
          if ( !String::equals(v113, v603) )
          {
            *(v112 + 78) = 1;
            v114 = *(a1 + 1512);
            if ( !v114 )
            {
              v114 = ___Znwm(0x10u);
              DynamicTextFieldWrapper::DynamicTextFieldWrapper(v114, v112);
              *(a1 + 1512) = v114;
            }
            DynamicTextFieldWrapper::setText(v114, v603);
            v115 = *(a1 + 424);
            *(a1 + 880) = 1066863165;
            v93 = v115 == v112;
            v116 = v115 != v112;
            v117 = v93;
            *(a1 + 488) = v117;
            *(a1 + 489) = v116;
          }
          String::~String(v603);
          String::String(v602, &str_28_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1595);
          v118 = *(a1 + 432);
          v119 = TextField::getStringObject(v118);
          if ( !String::equals(v119, v602) )
          {
            *(v118 + 78) = 1;
            v120 = *(a1 + 1512);
            if ( !v120 )
            {
              v120 = ___Znwm(0x10u);
              DynamicTextFieldWrapper::DynamicTextFieldWrapper(v120, v118);
              *(a1 + 1512) = v120;
            }
            DynamicTextFieldWrapper::setText(v120, v602);
            v121 = *(a1 + 424);
            *(a1 + 880) = 1066863165;
            v93 = v121 == v118;
            v122 = v121 != v118;
            v123 = v93;
            *(a1 + 488) = v123;
            *(a1 + 489) = v122;
          }
          String::~String(v602);
        }
      }
      else if ( a2 <= v557 )
      {
        v152 = 3;
        if ( a2 >= v557 )
          goto LABEL_614;
        v153 = StringTable::getString("TID_HINT_YOU_ARE_LOSING");
        v154 = *(a1 + 424);
        v155 = v153;
        v156 = TextField::getStringObject(v154);
        if ( !String::equals(v156, v155) )
        {
          *(v154 + 78) = 1;
          v157 = *(a1 + 1512);
          if ( !v157 )
          {
            v157 = ___Znwm(0x10u);
            DynamicTextFieldWrapper::DynamicTextFieldWrapper(v157, v154);
            *(a1 + 1512) = v157;
          }
          DynamicTextFieldWrapper::setText(v157, v155);
          v158 = *(a1 + 424);
          *(a1 + 880) = 1066863165;
          v93 = v158 == v154;
          v159 = v158 != v154;
          v160 = v93;
          *(a1 + 488) = v160;
          *(a1 + 489) = v159;
        }
        String::String(v610, &str_28_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1595);
        v161 = *(a1 + 432);
        v162 = TextField::getStringObject(v161);
        if ( !String::equals(v162, v610) )
        {
          *(v161 + 78) = 1;
          v163 = *(a1 + 1512);
          if ( !v163 )
          {
            v163 = ___Znwm(0x10u);
            DynamicTextFieldWrapper::DynamicTextFieldWrapper(v163, v161);
            *(a1 + 1512) = v163;
          }
          DynamicTextFieldWrapper::setText(v163, v610);
          v164 = *(a1 + 424);
          *(a1 + 880) = 1066863165;
          v93 = v164 == v161;
          v165 = v164 != v161;
          v166 = v93;
          *(a1 + 488) = v166;
          *(a1 + 489) = v165;
        }
        String::~String(v610);
      }
      else
      {
        v124 = StringTable::getString("TID_HINT_YOU_ARE_WINNING");
        v125 = *(a1 + 424);
        v126 = v124;
        v127 = TextField::getStringObject(v125);
        if ( !String::equals(v127, v126) )
        {
          *(v125 + 78) = 1;
          v128 = *(a1 + 1512);
          if ( !v128 )
          {
            v128 = ___Znwm(0x10u);
            DynamicTextFieldWrapper::DynamicTextFieldWrapper(v128, v125);
            *(a1 + 1512) = v128;
          }
          DynamicTextFieldWrapper::setText(v128, v126);
          v129 = *(a1 + 424);
          *(a1 + 880) = 1066863165;
          v93 = v129 == v125;
          v130 = v129 != v125;
          v131 = v93;
          *(a1 + 488) = v131;
          *(a1 + 489) = v130;
        }
        String::String(v611, &str_28_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1595);
        v132 = *(a1 + 432);
        v133 = TextField::getStringObject(v132);
        if ( !String::equals(v133, v611) )
        {
          *(v132 + 78) = 1;
          v134 = *(a1 + 1512);
          if ( !v134 )
          {
            v134 = ___Znwm(0x10u);
            DynamicTextFieldWrapper::DynamicTextFieldWrapper(v134, v132);
            *(a1 + 1512) = v134;
          }
          DynamicTextFieldWrapper::setText(v134, v611);
          v135 = *(a1 + 424);
          *(a1 + 880) = 1066863165;
          v93 = v135 == v132;
          v136 = v135 != v132;
          v137 = v93;
          *(a1 + 488) = v137;
          *(a1 + 489) = v136;
        }
        String::~String(v611);
      }
      goto LABEL_613;
    }
LABEL_208:
    if ( !v29 && !v96 )
    {
      if ( v558 )
      {
        if ( a2 <= v557 )
        {
          v228 = StringTable::getString("TID_HINT_GO_AFTER_ENEMY");
          v229 = *(a1 + 424);
          v230 = v228;
          v231 = TextField::getStringObject(v229);
          if ( !String::equals(v231, v230) )
          {
            *(v229 + 78) = 1;
            v232 = *(a1 + 1512);
            if ( !v232 )
            {
              v232 = ___Znwm(0x10u);
              DynamicTextFieldWrapper::DynamicTextFieldWrapper(v232, v229);
              *(a1 + 1512) = v232;
            }
            DynamicTextFieldWrapper::setText(v232, v230);
            v233 = *(a1 + 424);
            *(a1 + 880) = 1066863165;
            v93 = v233 == v229;
            v234 = v233 != v229;
            v235 = v93;
            *(a1 + 488) = v235;
            *(a1 + 489) = v234;
          }
          String::String(v600, &str_28_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1595);
          v236 = *(a1 + 432);
          v237 = TextField::getStringObject(v236);
          if ( !String::equals(v237, v600) )
          {
            *(v236 + 78) = 1;
            v238 = *(a1 + 1512);
            if ( !v238 )
            {
              v238 = ___Znwm(0x10u);
              DynamicTextFieldWrapper::DynamicTextFieldWrapper(v238, v236);
              *(a1 + 1512) = v238;
            }
            DynamicTextFieldWrapper::setText(v238, v600);
            v239 = *(a1 + 424);
            *(a1 + 880) = 1066863165;
            v93 = v239 == v236;
            v240 = v239 != v236;
            v241 = v93;
            *(a1 + 488) = v241;
            *(a1 + 489) = v240;
          }
          String::~String(v600);
        }
        else
        {
          v182 = StringTable::getString("TID_HINT_HOLD_GOLD");
          v183 = *(a1 + 424);
          v184 = v182;
          v185 = TextField::getStringObject(v183);
          if ( !String::equals(v185, v184) )
          {
            *(v183 + 78) = 1;
            v186 = *(a1 + 1512);
            if ( !v186 )
            {
              v186 = ___Znwm(0x10u);
              DynamicTextFieldWrapper::DynamicTextFieldWrapper(v186, v183);
              *(a1 + 1512) = v186;
            }
            DynamicTextFieldWrapper::setText(v186, v184);
            v187 = *(a1 + 424);
            *(a1 + 880) = 1066863165;
            v93 = v187 == v183;
            v188 = v187 != v183;
            v189 = v93;
            *(a1 + 488) = v189;
            *(a1 + 489) = v188;
          }
          String::String(v601, &str_28_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1595);
          v190 = *(a1 + 432);
          v191 = TextField::getStringObject(v190);
          if ( !String::equals(v191, v601) )
          {
            *(v190 + 78) = 1;
            v192 = *(a1 + 1512);
            if ( !v192 )
            {
              v192 = ___Znwm(0x10u);
              DynamicTextFieldWrapper::DynamicTextFieldWrapper(v192, v190);
              *(a1 + 1512) = v192;
            }
            DynamicTextFieldWrapper::setText(v192, v601);
            v193 = *(a1 + 424);
            *(a1 + 880) = 1066863165;
            v93 = v193 == v190;
            v194 = v193 != v190;
            v195 = v93;
            *(a1 + 488) = v195;
            *(a1 + 489) = v194;
          }
          String::~String(v601);
        }
      }
      else if ( a7 )
      {
        v204 = *(a7 + 176);
        if ( v204 < 6 )
        {
          if ( v204 < 4 )
          {
            if ( v204 < 2 )
            {
              if ( v204 == 1 )
              {
                v459 = StringTable::getString("TID_STARS_1");
                v460 = *(a1 + 424);
                v461 = v459;
                v462 = TextField::getStringObject(v460);
                if ( !String::equals(v462, v461) )
                {
                  *(v460 + 78) = 1;
                  v463 = *(a1 + 1512);
                  if ( !v463 )
                  {
                    v463 = ___Znwm(0x10u);
                    DynamicTextFieldWrapper::DynamicTextFieldWrapper(v463, v460);
                    *(a1 + 1512) = v463;
                  }
                  DynamicTextFieldWrapper::setText(v463, v461);
                  v464 = *(a1 + 424);
                  *(a1 + 880) = 1066863165;
                  v93 = v464 == v460;
                  v465 = v464 != v460;
                  v466 = v93;
                  *(a1 + 488) = v466;
                  *(a1 + 489) = v465;
                }
                String::String(v596, &str_28_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1595);
                v467 = *(a1 + 432);
                v468 = TextField::getStringObject(v467);
                if ( !String::equals(v468, v596) )
                {
                  *(v467 + 78) = 1;
                  v469 = *(a1 + 1512);
                  if ( !v469 )
                  {
                    v469 = ___Znwm(0x10u);
                    DynamicTextFieldWrapper::DynamicTextFieldWrapper(v469, v467);
                    *(a1 + 1512) = v469;
                  }
                  DynamicTextFieldWrapper::setText(v469, v596);
                  v470 = *(a1 + 424);
                  *(a1 + 880) = 1066863165;
                  v93 = v470 == v467;
                  v471 = v470 != v467;
                  v472 = v93;
                  *(a1 + 488) = v472;
                  *(a1 + 489) = v471;
                }
                String::~String(v596);
              }
              else
              {
                String::String(v595, &str_28_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1595);
                v498 = *(a1 + 424);
                v499 = TextField::getStringObject(v498);
                if ( !String::equals(v499, v595) )
                {
                  *(v498 + 78) = 1;
                  v500 = *(a1 + 1512);
                  if ( !v500 )
                  {
                    v500 = ___Znwm(0x10u);
                    DynamicTextFieldWrapper::DynamicTextFieldWrapper(v500, v498);
                    *(a1 + 1512) = v500;
                  }
                  DynamicTextFieldWrapper::setText(v500, v595);
                  v501 = *(a1 + 424);
                  *(a1 + 880) = 1066863165;
                  v93 = v501 == v498;
                  v502 = v501 != v498;
                  v503 = v93;
                  *(a1 + 488) = v503;
                  *(a1 + 489) = v502;
                }
                String::~String(v595);
                String::String(v594, &str_28_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1595);
                v504 = *(a1 + 432);
                v505 = TextField::getStringObject(v504);
                if ( !String::equals(v505, v594) )
                {
                  *(v504 + 78) = 1;
                  v506 = *(a1 + 1512);
                  if ( !v506 )
                  {
                    v506 = ___Znwm(0x10u);
                    DynamicTextFieldWrapper::DynamicTextFieldWrapper(v506, v504);
                    *(a1 + 1512) = v506;
                  }
                  DynamicTextFieldWrapper::setText(v506, v594);
                  v507 = *(a1 + 424);
                  *(a1 + 880) = 1066863165;
                  v93 = v507 == v504;
                  v508 = v507 != v504;
                  v509 = v93;
                  *(a1 + 488) = v509;
                  *(a1 + 489) = v508;
                }
                String::~String(v594);
              }
            }
            else
            {
              v403 = StringTable::getString("TID_STARS_2");
              v404 = *(a1 + 424);
              v405 = v403;
              v406 = TextField::getStringObject(v404);
              if ( !String::equals(v406, v405) )
              {
                *(v404 + 78) = 1;
                v407 = *(a1 + 1512);
                if ( !v407 )
                {
                  v407 = ___Znwm(0x10u);
                  DynamicTextFieldWrapper::DynamicTextFieldWrapper(v407, v404);
                  *(a1 + 1512) = v407;
                }
                DynamicTextFieldWrapper::setText(v407, v405);
                v408 = *(a1 + 424);
                *(a1 + 880) = 1066863165;
                v93 = v408 == v404;
                v409 = v408 != v404;
                v410 = v93;
                *(a1 + 488) = v410;
                *(a1 + 489) = v409;
              }
              String::String(v597, &str_28_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1595);
              v411 = *(a1 + 432);
              v412 = TextField::getStringObject(v411);
              if ( !String::equals(v412, v597) )
              {
                *(v411 + 78) = 1;
                v413 = *(a1 + 1512);
                if ( !v413 )
                {
                  v413 = ___Znwm(0x10u);
                  DynamicTextFieldWrapper::DynamicTextFieldWrapper(v413, v411);
                  *(a1 + 1512) = v413;
                }
                DynamicTextFieldWrapper::setText(v413, v597);
                v414 = *(a1 + 424);
                *(a1 + 880) = 1066863165;
                v93 = v414 == v411;
                v415 = v414 != v411;
                v416 = v93;
                *(a1 + 488) = v416;
                *(a1 + 489) = v415;
              }
              String::~String(v597);
            }
          }
          else
          {
            v295 = StringTable::getString("TID_STARS_3");
            v296 = *(a1 + 424);
            v297 = v295;
            v298 = TextField::getStringObject(v296);
            if ( !String::equals(v298, v297) )
            {
              *(v296 + 78) = 1;
              v299 = *(a1 + 1512);
              if ( !v299 )
              {
                v299 = ___Znwm(0x10u);
                DynamicTextFieldWrapper::DynamicTextFieldWrapper(v299, v296);
                *(a1 + 1512) = v299;
              }
              DynamicTextFieldWrapper::setText(v299, v297);
              v300 = *(a1 + 424);
              *(a1 + 880) = 1066863165;
              v93 = v300 == v296;
              v301 = v300 != v296;
              v302 = v93;
              *(a1 + 488) = v302;
              *(a1 + 489) = v301;
            }
            String::String(v598, &str_28_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1595);
            v303 = *(a1 + 432);
            v304 = TextField::getStringObject(v303);
            if ( !String::equals(v304, v598) )
            {
              *(v303 + 78) = 1;
              v305 = *(a1 + 1512);
              if ( !v305 )
              {
                v305 = ___Znwm(0x10u);
                DynamicTextFieldWrapper::DynamicTextFieldWrapper(v305, v303);
                *(a1 + 1512) = v305;
              }
              DynamicTextFieldWrapper::setText(v305, v598);
              v306 = *(a1 + 424);
              *(a1 + 880) = 1066863165;
              v93 = v306 == v303;
              v307 = v306 != v303;
              v308 = v93;
              *(a1 + 488) = v308;
              *(a1 + 489) = v307;
            }
            String::~String(v598);
          }
        }
        else
        {
          v205 = StringTable::getString("TID_STARS_4");
          v206 = *(a1 + 424);
          v207 = v205;
          v208 = TextField::getStringObject(v206);
          if ( !String::equals(v208, v207) )
          {
            *(v206 + 78) = 1;
            v209 = *(a1 + 1512);
            if ( !v209 )
            {
              v209 = ___Znwm(0x10u);
              DynamicTextFieldWrapper::DynamicTextFieldWrapper(v209, v206);
              *(a1 + 1512) = v209;
            }
            DynamicTextFieldWrapper::setText(v209, v207);
            v210 = *(a1 + 424);
            *(a1 + 880) = 1066863165;
            v93 = v210 == v206;
            v211 = v210 != v206;
            v212 = v93;
            *(a1 + 488) = v212;
            *(a1 + 489) = v211;
          }
          String::String(v599, &str_28_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1595);
          v213 = *(a1 + 432);
          v214 = TextField::getStringObject(v213);
          if ( !String::equals(v214, v599) )
          {
            *(v213 + 78) = 1;
            v215 = *(a1 + 1512);
            if ( !v215 )
            {
              v215 = ___Znwm(0x10u);
              DynamicTextFieldWrapper::DynamicTextFieldWrapper(v215, v213);
              *(a1 + 1512) = v215;
            }
            DynamicTextFieldWrapper::setText(v215, v599);
            v216 = *(a1 + 424);
            *(a1 + 880) = 1066863165;
            v93 = v216 == v213;
            v217 = v216 != v213;
            v218 = v93;
            *(a1 + 488) = v218;
            *(a1 + 489) = v217;
          }
          String::~String(v599);
        }
      }
      else
      {
        String::String(v593, &str_28_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1595);
        v269 = *(a1 + 424);
        v270 = TextField::getStringObject(v269);
        if ( !String::equals(v270, v593) )
        {
          *(v269 + 78) = 1;
          v271 = *(a1 + 1512);
          if ( !v271 )
          {
            v271 = ___Znwm(0x10u);
            DynamicTextFieldWrapper::DynamicTextFieldWrapper(v271, v269);
            *(a1 + 1512) = v271;
          }
          DynamicTextFieldWrapper::setText(v271, v593);
          v272 = *(a1 + 424);
          *(a1 + 880) = 1066863165;
          v93 = v272 == v269;
          v273 = v272 != v269;
          v274 = v93;
          *(a1 + 488) = v274;
          *(a1 + 489) = v273;
        }
        String::~String(v593);
        String::String(v592, &str_28_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1595);
        v275 = *(a1 + 432);
        v276 = TextField::getStringObject(v275);
        if ( !String::equals(v276, v592) )
        {
          *(v275 + 78) = 1;
          v277 = *(a1 + 1512);
          if ( !v277 )
          {
            v277 = ___Znwm(0x10u);
            DynamicTextFieldWrapper::DynamicTextFieldWrapper(v277, v275);
            *(a1 + 1512) = v277;
          }
          DynamicTextFieldWrapper::setText(v277, v592);
          v278 = *(a1 + 424);
          *(a1 + 880) = 1066863165;
          v93 = v278 == v275;
          v279 = v278 != v275;
          v280 = v93;
          *(a1 + 488) = v280;
          *(a1 + 489) = v279;
        }
        String::~String(v592);
      }
LABEL_613:
      v152 = v560;
      goto LABEL_614;
    }
    if ( v29 == 9 )
    {
      v203 = 1;
    }
    else
    {
      v554 = a6;
      if ( v29 == 8 )
      {
        v196 = *(v17 + 40);
        v197 = *(v196 + 120);
        v198 = *(v196 + 107);
        if ( v197 > *(a1 + 896) )
        {
          *(a1 + 892) = 1084227584;
          v199 = SoundManager::sm_pInstance;
          if ( v198 )
          {
            v200 = v591;
            v201 = "Pve_boss_01";
            v202 = v591;
          }
          else
          {
            v200 = v590;
            v201 = "Pve_wave_01";
            v202 = v590;
          }
          String::String(v202, v201);
          SoundByName = LogicDataTables::getSoundByName(v200, 0);
          SoundManager::playSound(v199, SoundByName, -1, -1, 1.0, 0.0, 1.0);
          String::~String(v200);
        }
        v362 = *(a1 + 892);
        *(a1 + 896) = v197;
        v363 = v362 - a8;
        *(a1 + 892) = v363;
        if ( v363 <= 0.0 )
        {
          String::String(v582, &str_28_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1595);
          v373 = *(a1 + 424);
          v374 = TextField::getStringObject(v373);
          if ( !String::equals(v374, v582) )
          {
            *(v373 + 78) = 1;
            v375 = *(a1 + 1512);
            if ( !v375 )
            {
              v375 = ___Znwm(0x10u);
              DynamicTextFieldWrapper::DynamicTextFieldWrapper(v375, v373);
              *(a1 + 1512) = v375;
            }
            DynamicTextFieldWrapper::setText(v375, v582);
            v376 = *(a1 + 424);
            *(a1 + 880) = 1066863165;
            v93 = v376 == v373;
            v377 = v376 != v373;
            v378 = v93;
            *(a1 + 488) = v378;
            *(a1 + 489) = v377;
          }
          String::~String(v582);
          String::String(v581, &str_28_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1595);
          v379 = *(a1 + 432);
          v380 = TextField::getStringObject(v379);
          if ( !String::equals(v380, v581) )
          {
            *(v379 + 78) = 1;
            v381 = *(a1 + 1512);
            if ( !v381 )
            {
              v381 = ___Znwm(0x10u);
              DynamicTextFieldWrapper::DynamicTextFieldWrapper(v381, v379);
              *(a1 + 1512) = v381;
            }
            DynamicTextFieldWrapper::setText(v381, v581);
            v382 = *(a1 + 424);
            *(a1 + 880) = 1066863165;
            v93 = v382 == v379;
            v383 = v382 != v379;
            v384 = v93;
            *(a1 + 488) = v384;
            *(a1 + 489) = v383;
          }
          String::~String(v581);
          goto LABEL_613;
        }
        v364 = a7;
        if ( v198 )
        {
          v365 = v589;
          v366 = StringTable::getString("TID_BOSS_APPROACHING");
          v367 = v588;
          String::String(v588, "<number>");
          v368 = v587;
          LogicStringUtil::intToString(v197, 0, v587);
          String::replace(v366, v588, v587, v589);
          v369 = *(a1 + 424);
          v370 = TextField::getStringObject(v369);
          if ( !String::equals(v370, v589) )
          {
            *(v369 + 78) = 1;
            v371 = *(a1 + 1512);
            if ( !v371 )
            {
              v371 = ___Znwm(0x10u);
              DynamicTextFieldWrapper::DynamicTextFieldWrapper(v371, v369);
              *(a1 + 1512) = v371;
            }
            v368 = v587;
            v367 = v588;
            v365 = v589;
            v372 = v589;
LABEL_451:
            DynamicTextFieldWrapper::setText(v371, v372);
            v387 = *(a1 + 424);
            *(a1 + 880) = 1066863165;
            v93 = v387 == v369;
            v388 = v387 != v369;
            v389 = v93;
            *(a1 + 488) = v389;
            *(a1 + 489) = v388;
          }
        }
        else
        {
          v365 = v586;
          v385 = StringTable::getString("TID_WAVE_APPROACHING");
          v367 = v585;
          String::String(v585, "<number>");
          v368 = v584;
          LogicStringUtil::intToString(v197, 0, v584);
          String::replace(v385, v585, v584, v586);
          v369 = *(a1 + 424);
          v386 = TextField::getStringObject(v369);
          if ( !String::equals(v386, v586) )
          {
            *(v369 + 78) = 1;
            v371 = *(a1 + 1512);
            if ( !v371 )
            {
              v371 = ___Znwm(0x10u);
              DynamicTextFieldWrapper::DynamicTextFieldWrapper(v371, v369);
              *(a1 + 1512) = v371;
            }
            v368 = v584;
            v367 = v585;
            v365 = v586;
            v372 = v586;
            goto LABEL_451;
          }
        }
        String::~String(v365);
        String::~String(v368);
        String::~String(v367);
        String::String(v583, &str_28_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1595);
        v390 = *(a1 + 432);
        v391 = TextField::getStringObject(v390);
        a7 = v364;
        a6 = v554;
        if ( !String::equals(v391, v583) )
        {
          *(v390 + 78) = 1;
          v392 = *(a1 + 1512);
          if ( !v392 )
          {
            v392 = ___Znwm(0x10u);
            DynamicTextFieldWrapper::DynamicTextFieldWrapper(v392, v390);
            *(a1 + 1512) = v392;
          }
          DynamicTextFieldWrapper::setText(v392, v583);
          v393 = *(a1 + 424);
          *(a1 + 880) = 1066863165;
          v93 = v393 == v390;
          v394 = v393 != v390;
          v395 = v93;
          *(a1 + 488) = v395;
          *(a1 + 489) = v394;
        }
        String::~String(v583);
        goto LABEL_613;
      }
LABEL_232:
      if ( (LogicGameModeUtil::isTypeOfBossFight(v29) & 1) == 0 )
      {
        String::String(v568, &str_28_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1595);
        v242 = *(a1 + 424);
        v243 = TextField::getStringObject(v242);
        a6 = v554;
        if ( !String::equals(v243, v568) )
        {
          *(v242 + 78) = 1;
          v244 = *(a1 + 1512);
          if ( !v244 )
          {
            v244 = ___Znwm(0x10u);
            DynamicTextFieldWrapper::DynamicTextFieldWrapper(v244, v242);
            *(a1 + 1512) = v244;
          }
          DynamicTextFieldWrapper::setText(v244, v568);
          v245 = *(a1 + 424);
          *(a1 + 880) = 1066863165;
          v93 = v245 == v242;
          v246 = v245 != v242;
          v247 = v93;
          *(a1 + 488) = v247;
          *(a1 + 489) = v246;
        }
        String::~String(v568);
        String::String(v567, &str_28_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1595);
        v248 = *(a1 + 432);
        v249 = TextField::getStringObject(v248);
        if ( !String::equals(v249, v567) )
        {
          *(v248 + 78) = 1;
          v250 = *(a1 + 1512);
          if ( !v250 )
          {
            v250 = ___Znwm(0x10u);
            DynamicTextFieldWrapper::DynamicTextFieldWrapper(v250, v248);
            *(a1 + 1512) = v250;
          }
          DynamicTextFieldWrapper::setText(v250, v567);
          v251 = *(a1 + 424);
          *(a1 + 880) = 1066863165;
          v93 = v251 == v248;
          v252 = v251 != v248;
          v253 = v93;
          *(a1 + 488) = v253;
          *(a1 + 489) = v252;
        }
        v254 = v567;
        goto LABEL_423;
      }
      a6 = v554;
      v203 = 0;
    }
    v555 = a6;
    v552 = a7;
    GameObjects = LogicGameObjectManagerClient::getGameObjects(*(v17 + 40));
    v220 = *(GameObjects + 12);
    if ( v220 < 1 )
    {
      v223 = 0;
    }
    else
    {
      v221 = GameObjects;
      v222 = 0;
      v223 = 0;
      do
      {
        v224 = *(*v221 + 8 * v222);
        if ( (*(*v224 + 40LL))(v224) )
          break;
        v225 = v224[15];
        if ( v225 != LogicBattleModeClient::getOwnPlayerIndex(v17) )
        {
          v226 = v224[16];
          if ( v226 == LogicBattleModeClient::getOwnPlayerTeam(v17) )
          {
            CharacterData = LogicCharacterClient::getCharacterData(v224);
            v223 += LogicCharacterData::isHero(CharacterData);
          }
        }
        ++v222;
      }
      while ( v220 != v222 );
    }
    if ( v203 )
    {
      if ( v223 < 1 )
      {
        if ( *(a1 + 1444) )
        {
          RespawnSeconds = LogicGameModeUtil::getRespawnSeconds(9);
          *(a1 + 1440) = RespawnSeconds;
        }
        else
        {
          RespawnSeconds = *(a1 + 1440);
        }
        v429 = fmaxf(RespawnSeconds - a8, 0.0);
        *(a1 + 1440) = v429;
        if ( !v223 )
        {
          if ( (v429 + -2.0) >= 0.0 )
          {
            v492 = StringTable::getString("TID_TEAM_MATE_RESPAWNING");
            String::String(v579, "<num>");
            LogicStringUtil::intToString((v429 + -1.01), 0, v578);
            String::replace(v492, v579, v578, v580);
            String::~String(v578);
            String::~String(v579);
            v493 = *(a1 + 424);
            if ( *(a1 + 1444) )
            {
              v494 = TextField::getStringObject(*(a1 + 424));
              if ( !String::equals(v494, v580) )
              {
                *(v493 + 78) = 1;
                v495 = *(a1 + 1512);
                if ( !v495 )
                {
                  v495 = ___Znwm(0x10u);
                  DynamicTextFieldWrapper::DynamicTextFieldWrapper(v495, v493);
                  *(a1 + 1512) = v495;
                }
                DynamicTextFieldWrapper::setText(v495, v580);
                v496 = *(a1 + 424);
                *(a1 + 880) = 1066863165;
                if ( v496 == v493 )
                  v497 = 1;
                else
                  v497 = 256;
                *(a1 + 488) = v497;
              }
            }
            else
            {
              TextField::setText(*(a1 + 424), v580);
            }
            String::String(v577, &str_28_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1595);
            v542 = *(a1 + 432);
            v543 = TextField::getStringObject(v542);
            if ( !String::equals(v543, v577) )
            {
              *(v542 + 78) = 1;
              v544 = *(a1 + 1512);
              if ( !v544 )
              {
                v544 = ___Znwm(0x10u);
                DynamicTextFieldWrapper::DynamicTextFieldWrapper(v544, v542);
                *(a1 + 1512) = v544;
              }
              DynamicTextFieldWrapper::setText(v544, v577);
              v545 = *(a1 + 424);
              *(a1 + 880) = 1066863165;
              v93 = v545 == v542;
              v546 = v545 != v542;
              v547 = v93;
              *(a1 + 488) = v547;
              *(a1 + 489) = v546;
            }
            v436 = v580;
            String::~String(v577);
            *(a1 + 1447) = 1;
            goto LABEL_528;
          }
          String::String(v576, &str_28_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1595);
          v445 = *(a1 + 424);
          v446 = TextField::getStringObject(v445);
          if ( !String::equals(v446, v576) )
          {
            *(v445 + 78) = 1;
            v447 = *(a1 + 1512);
            if ( !v447 )
            {
              v447 = ___Znwm(0x10u);
              DynamicTextFieldWrapper::DynamicTextFieldWrapper(v447, v445);
              *(a1 + 1512) = v447;
            }
            DynamicTextFieldWrapper::setText(v447, v576);
            v448 = *(a1 + 424);
            *(a1 + 880) = 1066863165;
            v93 = v448 == v445;
            v449 = v448 != v445;
            v450 = v93;
            *(a1 + 488) = v450;
            *(a1 + 489) = v449;
          }
          String::~String(v576);
          v436 = v575;
          String::String(v575, &str_28_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1595);
          v437 = *(a1 + 432);
          v451 = TextField::getStringObject(v437);
          if ( String::equals(v451, v575) )
          {
LABEL_528:
            v444 = v223 > 0;
            String::~String(v436);
            a7 = v552;
            *(a1 + 1444) = v444;
            goto LABEL_587;
          }
          *(v437 + 78) = 1;
          v439 = *(a1 + 1512);
          if ( !v439 )
          {
            v439 = ___Znwm(0x10u);
            DynamicTextFieldWrapper::DynamicTextFieldWrapper(v439, v437);
            *(a1 + 1512) = v439;
          }
          v436 = v575;
          v440 = v575;
LABEL_524:
          DynamicTextFieldWrapper::setText(v439, v440);
          v441 = *(a1 + 424);
          *(a1 + 880) = 1066863165;
          v93 = v441 == v437;
          v442 = v441 != v437;
          v443 = v93;
          *(a1 + 488) = v443;
          *(a1 + 489) = v442;
          goto LABEL_528;
        }
      }
      else
      {
        *(a1 + 1440) = 0;
      }
      String::String(v574, &str_28_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1595);
      v430 = *(a1 + 424);
      v431 = TextField::getStringObject(v430);
      if ( !String::equals(v431, v574) )
      {
        *(v430 + 78) = 1;
        v432 = *(a1 + 1512);
        if ( !v432 )
        {
          v432 = ___Znwm(0x10u);
          DynamicTextFieldWrapper::DynamicTextFieldWrapper(v432, v430);
          *(a1 + 1512) = v432;
        }
        DynamicTextFieldWrapper::setText(v432, v574);
        v433 = *(a1 + 424);
        *(a1 + 880) = 1066863165;
        v93 = v433 == v430;
        v434 = v433 != v430;
        v435 = v93;
        *(a1 + 488) = v435;
        *(a1 + 489) = v434;
      }
      String::~String(v574);
      v436 = v573;
      String::String(v573, &str_28_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1595);
      v437 = *(a1 + 432);
      v438 = TextField::getStringObject(v437);
      if ( String::equals(v438, v573) )
        goto LABEL_528;
      *(v437 + 78) = 1;
      v439 = *(a1 + 1512);
      if ( !v439 )
      {
        v439 = ___Znwm(0x10u);
        DynamicTextFieldWrapper::DynamicTextFieldWrapper(v439, v437);
        *(a1 + 1512) = v439;
      }
      v436 = v573;
      v440 = v573;
      goto LABEL_524;
    }
    if ( !v552 || v223 )
    {
      a6 = v555;
      if ( v552 && v223 == 1 )
      {
        v281 = StringTable::getString("TID_TEAM_MATE_GONE");
        v282 = *(a1 + 424);
        v283 = v281;
        v284 = TextField::getStringObject(v282);
        a7 = v552;
        if ( !String::equals(v284, v283) )
        {
          *(v282 + 78) = 1;
          v285 = *(a1 + 1512);
          if ( !v285 )
          {
            v285 = ___Znwm(0x10u);
            DynamicTextFieldWrapper::DynamicTextFieldWrapper(v285, v282);
            *(a1 + 1512) = v285;
          }
          DynamicTextFieldWrapper::setText(v285, v283);
          v286 = *(a1 + 424);
          *(a1 + 880) = 1066863165;
          v93 = v286 == v282;
          v287 = v286 != v282;
          v288 = v93;
          *(a1 + 488) = v288;
          *(a1 + 489) = v287;
        }
        String::String(v571, &str_28_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1595);
        v289 = *(a1 + 432);
        v290 = TextField::getStringObject(v289);
        if ( !String::equals(v290, v571) )
        {
          *(v289 + 78) = 1;
          v291 = *(a1 + 1512);
          if ( !v291 )
          {
            v291 = ___Znwm(0x10u);
            DynamicTextFieldWrapper::DynamicTextFieldWrapper(v291, v289);
            *(a1 + 1512) = v291;
          }
          DynamicTextFieldWrapper::setText(v291, v571);
          v292 = *(a1 + 424);
          *(a1 + 880) = 1066863165;
          v93 = v292 == v289;
          v293 = v292 != v289;
          v294 = v93;
          *(a1 + 488) = v294;
          *(a1 + 489) = v293;
        }
        v254 = v571;
      }
      else
      {
        String::String(v570, &str_28_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1595);
        v349 = *(a1 + 424);
        v350 = TextField::getStringObject(v349);
        a7 = v552;
        if ( !String::equals(v350, v570) )
        {
          *(v349 + 78) = 1;
          v351 = *(a1 + 1512);
          if ( !v351 )
          {
            v351 = ___Znwm(0x10u);
            DynamicTextFieldWrapper::DynamicTextFieldWrapper(v351, v349);
            *(a1 + 1512) = v351;
          }
          DynamicTextFieldWrapper::setText(v351, v570);
          v352 = *(a1 + 424);
          *(a1 + 880) = 1066863165;
          v93 = v352 == v349;
          v353 = v352 != v349;
          v354 = v93;
          *(a1 + 488) = v354;
          *(a1 + 489) = v353;
        }
        String::~String(v570);
        String::String(v569, &str_28_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1595);
        v355 = *(a1 + 432);
        v356 = TextField::getStringObject(v355);
        if ( !String::equals(v356, v569) )
        {
          *(v355 + 78) = 1;
          v357 = *(a1 + 1512);
          if ( !v357 )
          {
            v357 = ___Znwm(0x10u);
            DynamicTextFieldWrapper::DynamicTextFieldWrapper(v357, v355);
            *(a1 + 1512) = v357;
          }
          DynamicTextFieldWrapper::setText(v357, v569);
          v358 = *(a1 + 424);
          *(a1 + 880) = 1066863165;
          v93 = v358 == v355;
          v359 = v358 != v355;
          v360 = v93;
          *(a1 + 488) = v360;
          *(a1 + 489) = v359;
        }
        v254 = v569;
      }
    }
    else
    {
      v255 = StringTable::getString("TID_ALL_TEAM_MATES_GONE");
      v256 = *(a1 + 424);
      v257 = v255;
      v258 = TextField::getStringObject(v256);
      a7 = v552;
      a6 = v555;
      if ( !String::equals(v258, v257) )
      {
        *(v256 + 78) = 1;
        v259 = *(a1 + 1512);
        if ( !v259 )
        {
          v259 = ___Znwm(0x10u);
          DynamicTextFieldWrapper::DynamicTextFieldWrapper(v259, v256);
          *(a1 + 1512) = v259;
        }
        DynamicTextFieldWrapper::setText(v259, v257);
        v260 = *(a1 + 424);
        *(a1 + 880) = 1066863165;
        v93 = v260 == v256;
        v261 = v260 != v256;
        v262 = v93;
        *(a1 + 488) = v262;
        *(a1 + 489) = v261;
      }
      String::String(v572, &str_28_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1595);
      v263 = *(a1 + 432);
      v264 = TextField::getStringObject(v263);
      if ( !String::equals(v264, v572) )
      {
        *(v263 + 78) = 1;
        v265 = *(a1 + 1512);
        if ( !v265 )
        {
          v265 = ___Znwm(0x10u);
          DynamicTextFieldWrapper::DynamicTextFieldWrapper(v265, v263);
          *(a1 + 1512) = v265;
        }
        DynamicTextFieldWrapper::setText(v265, v572);
        v266 = *(a1 + 424);
        *(a1 + 880) = 1066863165;
        v93 = v266 == v263;
        v267 = v266 != v263;
        v268 = v93;
        *(a1 + 488) = v268;
        *(a1 + 489) = v267;
      }
      v254 = v572;
    }
LABEL_423:
    String::~String(v254);
    goto LABEL_585;
  }
  if ( a7 )
  {
    if ( (v18 > -10.0 || v18 < -30.0 && v18 > -40.0) && v12 == 2 )
    {
      v22 = "TID_HINT_TAP_TO_MOVE_1";
      goto LABEL_17;
    }
    if ( (v18 > -20.0 || v18 < -40.0 && v18 > -50.0) && v12 == 2 )
    {
      v22 = "TID_HINT_SHOOT_1";
LABEL_17:
      v23 = StringTable::getString(v22);
      v24 = *(a1 + 424);
      v25 = v23;
      v26 = TextField::getStringObject(v24);
      if ( !String::equals(v26, v25) )
      {
        *(v24 + 78) = 1;
        v27 = *(a1 + 1512);
        if ( !v27 )
        {
          v27 = ___Znwm(0x10u);
          DynamicTextFieldWrapper::DynamicTextFieldWrapper(v27, v24);
          *(a1 + 1512) = v27;
        }
        DynamicTextFieldWrapper::setText(v27, v25);
        v28 = *(a1 + 424);
        *(a1 + 880) = 1066863165;
        if ( v28 == v24 )
          *(a1 + 488) = 1;
        else
          *(a1 + 488) = 256;
      }
      goto LABEL_585;
    }
  }
  v29 = v19;
  switch ( v19 )
  {
    case 0:
      if ( v558 )
      {
        if ( a2 <= a3 )
          v38 = "TID_HINT_GO_AFTER_ENEMY";
        else
          v38 = "TID_HINT_HOLD_GOLD";
        goto LABEL_569;
      }
      v31 = *(a1 + 888);
      v32 = a6;
      v33 = (a1 + 888);
      if ( v31 <= 30.0 )
      {
        v39 = "TID_HINT_COLLECT_GOLD";
        goto LABEL_543;
      }
      if ( !a7 )
        goto LABEL_206;
      v332 = BattleMode::getInstance();
      isUltiReadyForClient = LogicBattleModeClient::isUltiReadyForClient(*(v332 + 48), a7);
      if ( v12 != 2 || !isUltiReadyForClient )
      {
        v31 = *v33;
        v181 = BattleMode::sm_firstTimePlayingGameMode;
        goto LABEL_207;
      }
      v334 = StringTable::getString("TID_HINT_ACTIVATE_ULTI");
      v335 = *(a1 + 424);
      v336 = v334;
      v337 = TextField::getStringObject(v335);
      if ( !String::equals(v337, v336) )
      {
        *(v335 + 78) = 1;
        v338 = *(a1 + 1512);
        if ( !v338 )
        {
          v338 = ___Znwm(0x10u);
          DynamicTextFieldWrapper::DynamicTextFieldWrapper(v338, v335);
          *(a1 + 1512) = v338;
        }
        DynamicTextFieldWrapper::setText(v338, v336);
        v339 = *(a1 + 424);
        *(a1 + 880) = 1066863165;
        v93 = v339 == v335;
        v340 = v339 != v335;
        v341 = v93;
        *(a1 + 488) = v341;
        *(a1 + 489) = v340;
      }
      v342 = *(a1 + 432);
      String::String(v614, &str_28_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1595);
      TextField::setText(v342, v614);
      String::~String(v614);
      goto LABEL_566;
    case 2:
      v31 = *(a1 + 888);
      v32 = a6;
      v33 = (a1 + 888);
      if ( v31 > 30.0 )
        goto LABEL_206;
      if ( v556 )
        v39 = "TID_HINT_DEFEND_BASE";
      else
        v39 = "TID_HINT_ATTACK_BASE";
LABEL_543:
      v452 = StringTable::getString(v39);
      v453 = *(a1 + 424);
      v454 = v452;
      v455 = TextField::getStringObject(v453);
      if ( !String::equals(v455, v454) )
      {
        *(v453 + 78) = 1;
        v456 = *(a1 + 1512);
        if ( !v456 )
        {
          v456 = ___Znwm(0x10u);
          DynamicTextFieldWrapper::DynamicTextFieldWrapper(v456, v453);
          *(a1 + 1512) = v456;
        }
        DynamicTextFieldWrapper::setText(v456, v454);
        v457 = *(a1 + 424);
        *(a1 + 880) = 1066863165;
        if ( v457 == v453 )
          v458 = 1;
        else
          v458 = 256;
        *(a1 + 488) = v458;
      }
LABEL_566:
      *v33 = *v33 + a8;
      a6 = v32;
      goto LABEL_613;
    case 3:
      if ( a4 > 20 || a2 == a3 )
      {
        v40 = *(a1 + 888);
        if ( v40 <= 30.0 )
        {
          v41 = "TID_HINT_SHOOT_ENEMIES";
        }
        else
        {
          if ( v40 > 40.0 )
            goto LABEL_102;
          v41 = "TID_HINT_BLUE_STAR_TIEBREAKER";
        }
        goto LABEL_467;
      }
      if ( a2 <= a3 )
      {
        if ( a2 >= a3 )
          goto LABEL_104;
        v38 = "TID_HINT_YOU_ARE_LOSING";
      }
      else
      {
        v38 = "TID_HINT_YOU_ARE_WINNING";
      }
LABEL_569:
      v473 = StringTable::getString(v38);
      v474 = *(a1 + 424);
      v475 = v473;
      v476 = TextField::getStringObject(v474);
      v152 = v560;
      if ( !String::equals(v476, v475) )
      {
        *(v474 + 78) = 1;
        v477 = *(a1 + 1512);
        if ( !v477 )
        {
          v477 = ___Znwm(0x10u);
          DynamicTextFieldWrapper::DynamicTextFieldWrapper(v477, v474);
          *(a1 + 1512) = v477;
        }
        DynamicTextFieldWrapper::setText(v477, v475);
        v478 = *(a1 + 424);
        *(a1 + 880) = 1066863165;
        if ( v478 == v474 )
          *(a1 + 488) = 1;
        else
          *(a1 + 488) = 256;
        goto LABEL_613;
      }
      goto LABEL_614;
    case 5:
    case 22:
      if ( a7 && *(a7 + 232) )
      {
        v30 = "TID_HINT_MAKE_GOAL_1";
        goto LABEL_577;
      }
      v31 = *(a1 + 888);
      if ( v31 > 30.0 )
        goto LABEL_205;
      v30 = "TID_HINT_GET_BALL";
      goto LABEL_577;
    case 6:
    case 9:
      v31 = *(a1 + 888);
      v32 = a6;
      v33 = (a1 + 888);
      if ( v31 <= 30.0 )
      {
        v37 = "TID_HINT_COLLECT_BUFFS";
      }
      else
      {
        if ( v31 > 60.0 )
          goto LABEL_206;
        v34 = "TID_AVOID_POISON";
        if ( (LogicVersion::isChinaVersion() & 1) != 0 )
        {
          Locale = StringTable::getLocale();
          Name = LogicData::getName(Locale);
          if ( String::equals(Name, "CN") )
            v34 = "TID_AVOID_POISON_PRC";
        }
        v37 = v34;
      }
      v82 = StringTable::getString(v37);
      v83 = *(a1 + 424);
      v84 = v82;
      v85 = TextField::getStringObject(v83);
      if ( !String::equals(v85, v84) )
      {
        *(v83 + 78) = 1;
        v86 = *(a1 + 1512);
        if ( !v86 )
        {
          v86 = ___Znwm(0x10u);
          DynamicTextFieldWrapper::DynamicTextFieldWrapper(v86, v83);
          *(a1 + 1512) = v86;
        }
        DynamicTextFieldWrapper::setText(v86, v84);
        v87 = *(a1 + 424);
        *(a1 + 880) = 1066863165;
        if ( v87 == v83 )
          v88 = 1;
        else
          v88 = 256;
        *(a1 + 488) = v88;
      }
      *v33 = *v33 + a8;
      a6 = v32;
      goto LABEL_585;
    case 16:
      if ( a7 && *(a7 + 232) )
      {
        v41 = "TID_HINT_CTF_BRING_GIFT_BACK";
LABEL_467:
        v396 = StringTable::getString(v41);
        v397 = *(a1 + 424);
        v398 = v396;
        v399 = TextField::getStringObject(v397);
        if ( !String::equals(v399, v398) )
        {
          *(v397 + 78) = 1;
          v400 = *(a1 + 1512);
          if ( !v400 )
          {
            v400 = ___Znwm(0x10u);
            DynamicTextFieldWrapper::DynamicTextFieldWrapper(v400, v397);
            *(a1 + 1512) = v400;
          }
          DynamicTextFieldWrapper::setText(v400, v398);
          v401 = *(a1 + 424);
          *(a1 + 880) = 1066863165;
          if ( v401 == v397 )
            v402 = 1;
          else
            v402 = 256;
          *(a1 + 488) = v402;
        }
        *(a1 + 888) = *(a1 + 888) + a8;
        goto LABEL_613;
      }
      v31 = *(a1 + 888);
      if ( v31 <= 30.0 )
      {
        v41 = "TID_HINT_CTF_STEAL_GIFT";
        goto LABEL_467;
      }
LABEL_205:
      v32 = a6;
      v33 = (a1 + 888);
LABEL_206:
      v181 = 1;
LABEL_207:
      *v33 = v31 + a8;
      v96 = v181 == 0;
      a6 = v32;
      goto LABEL_208;
    case 17:
      v553 = a6;
      if ( !a7 )
        goto LABEL_93;
      v42 = LogicBattleModeServer::KING_OF_HILL_BASE_RADIUS;
      v43 = LogicGameObjectManagerClient::getGameObjects(*(v17 + 40));
      v44 = *(v43 + 12);
      if ( v44 < 1 )
        goto LABEL_93;
      v45 = v43;
      v46 = 0;
      v550 = v42 * v42;
      v548 = *(v43 + 12);
      do
      {
        v47 = *(*v45 + 8 * v46);
        if ( (*(*v47 + 40LL))(v47) == 2 )
        {
          AreaEffectData = LogicAreaEffectClient::getAreaEffectData(v47);
          v49 = LogicData::getName(AreaEffectData);
          if ( String::equals(v49, "KingOfHillArea") )
          {
            v50 = LogicGameObjectClient::getX(a7);
            v51 = LogicGameObjectClient::getY(a7);
            v52 = LogicGameObjectClient::getX(v47);
            v53 = LogicGameObjectClient::getY(v47);
            v54 = v51;
            v44 = v548;
            if ( LogicGamePlayUtil::getDistanceSquaredBetween(v50, v54, v52, v53) <= v550 )
              goto LABEL_94;
          }
        }
        ++v46;
      }
      while ( v44 != v46 );
LABEL_93:
      if ( *(a1 + 888) > 30.0 )
      {
LABEL_94:
        String::String(v613, &str_28_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1595);
        v89 = *(a1 + 424);
        v90 = TextField::getStringObject(v89);
        a6 = v553;
        if ( !String::equals(v90, v613) )
        {
          *(v89 + 78) = 1;
          v91 = *(a1 + 1512);
          if ( !v91 )
          {
            v91 = ___Znwm(0x10u);
            DynamicTextFieldWrapper::DynamicTextFieldWrapper(v91, v89);
            *(a1 + 1512) = v91;
          }
          DynamicTextFieldWrapper::setText(v91, v613);
          v92 = *(a1 + 424);
          *(a1 + 880) = 1066863165;
          v93 = v92 == v89;
          v94 = v92 != v89;
          v95 = v93;
          *(a1 + 488) = v95;
          *(a1 + 489) = v94;
        }
        String::~String(v613);
        v40 = *(a1 + 888);
LABEL_102:
        *(a1 + 888) = v40 + a8;
        goto LABEL_104;
      }
      v310 = StringTable::getString("TID_HINT_GET_TO_ZONE");
      v311 = *(a1 + 424);
      v312 = v310;
      v313 = TextField::getStringObject(v311);
      a6 = v553;
      if ( !String::equals(v313, v312) )
      {
        *(v311 + 78) = 1;
        v314 = *(a1 + 1512);
        if ( !v314 )
        {
          v314 = ___Znwm(0x10u);
          DynamicTextFieldWrapper::DynamicTextFieldWrapper(v314, v311);
          *(a1 + 1512) = v314;
        }
        DynamicTextFieldWrapper::setText(v314, v312);
        v315 = *(a1 + 424);
        *(a1 + 880) = 1066863165;
        v93 = v315 == v311;
        v316 = v315 != v311;
        v317 = v93;
        *(a1 + 488) = v317;
        *(a1 + 489) = v316;
      }
LABEL_584:
      *(a1 + 888) = *(a1 + 888) + a8;
      goto LABEL_585;
    case 21:
      v554 = a6;
      v55 = LogicGameObjectManagerClient::getGameObjects(*(v17 + 40));
      v56 = *(v55 + 12);
      if ( v56 < 1 )
        goto LABEL_232;
      v57 = v55;
      v58 = 0;
      if ( v556 )
        v59 = 2;
      else
        v59 = 1;
      v60 = 1;
      v551 = v59;
      break;
    case 23:
      v71 = LogicGameObjectManagerClient::getGameObjects(*(v17 + 40));
      v72 = *(v71 + 12);
      if ( v72 < 1 )
      {
        v74 = a6;
        v76 = -1;
      }
      else
      {
        v73 = v71;
        v74 = a6;
        v75 = 0;
        v76 = -1;
        do
        {
          v77 = *(*v73 + 8 * v75);
          if ( (*(*v77 + 40LL))(v77) == 2 )
          {
            v78 = LogicAreaEffectClient::getAreaEffectData(v77);
            v79 = LogicData::getName(v78);
            if ( (String::contains(v79, "VolleyBallDistanceIndicator") & 1) != 0 )
            {
              v80 = BattleMode::getInstance();
              TileMap = LogicBattleModeClient::getTileMap(*(v80 + 48));
              v76 = LogicGameObjectClient::getY(v77) < *(TileMap + 156) / 2;
            }
          }
          ++v75;
        }
        while ( v72 != v75 );
      }
      a6 = v74;
      if ( *(*(v17 + 40) + 105LL) )
      {
        if ( v76 == v556 )
        {
          v30 = "TID_HINT_VOLLEYBALL_RETURN_BALL";
        }
        else if ( v76 < 0 )
        {
          if ( *(a1 + 888) > 30.0 )
            goto LABEL_584;
          v30 = "TID_HINT_VOLLEYBALL_PUSH_BALL";
        }
        else
        {
          v30 = "TID_HINT_VOLLEYBALL_PREVENT_RETURN";
        }
LABEL_577:
        v479 = StringTable::getString(v30);
        v480 = *(a1 + 424);
        v481 = v479;
        v482 = TextField::getStringObject(v480);
        if ( !String::equals(v482, v481) )
        {
          *(v480 + 78) = 1;
          v483 = *(a1 + 1512);
          if ( !v483 )
          {
            v483 = ___Znwm(0x10u);
            DynamicTextFieldWrapper::DynamicTextFieldWrapper(v483, v480);
            *(a1 + 1512) = v483;
          }
          DynamicTextFieldWrapper::setText(v483, v481);
          v484 = *(a1 + 424);
          *(a1 + 880) = 1066863165;
          if ( v484 == v480 )
            v485 = 1;
          else
            v485 = 256;
          *(a1 + 488) = v485;
        }
      }
      else
      {
        String::String(v612, &str_28_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1595);
        v343 = *(a1 + 424);
        v344 = TextField::getStringObject(v343);
        if ( !String::equals(v344, v612) )
        {
          *(v343 + 78) = 1;
          v345 = *(a1 + 1512);
          if ( !v345 )
          {
            v345 = ___Znwm(0x10u);
            DynamicTextFieldWrapper::DynamicTextFieldWrapper(v345, v343);
            *(a1 + 1512) = v345;
          }
          DynamicTextFieldWrapper::setText(v345, v612);
          v346 = *(a1 + 424);
          *(a1 + 880) = 1066863165;
          v93 = v346 == v343;
          v347 = v346 != v343;
          v348 = v93;
          *(a1 + 488) = v348;
          *(a1 + 489) = v347;
        }
        String::~String(v612);
      }
      goto LABEL_584;
    default:
      v31 = *(a1 + 888);
      goto LABEL_205;
  }
  do
  {
    v61 = *(*v57 + 8 * v58);
    if ( !(*(*v61 + 40LL))(v61) )
    {
      v62 = LogicCharacterClient::getCharacterData(v61);
      if ( LogicCharacterData::isCarryable(v62) )
      {
        if ( v61[66] == v551 )
        {
          if ( a7 && *(a7 + 232) )
            v63 = "TID_HINT_HOLD_THE_BALL_HOLD_ON";
          else
            v63 = "TID_HINT_HOLD_THE_BALL_PROTECT";
        }
        else
        {
          if ( *(a1 + 888) > 30.0 )
            goto LABEL_63;
          v63 = "TID_HINT_HOLD_THE_BALL_TAKE_BALL";
        }
        v64 = StringTable::getString(v63);
        v65 = *(a1 + 424);
        v66 = v64;
        v67 = TextField::getStringObject(v65);
        if ( String::equals(v67, v66) )
        {
          v60 = 0;
        }
        else
        {
          v549 = v66;
          *(v65 + 78) = 1;
          v68 = *(a1 + 1512);
          if ( !v68 )
          {
            v68 = ___Znwm(0x10u);
            DynamicTextFieldWrapper::DynamicTextFieldWrapper(v68, v65);
            *(a1 + 1512) = v68;
          }
          DynamicTextFieldWrapper::setText(v68, v549);
          v69 = *(a1 + 424);
          v60 = 0;
          *(a1 + 880) = 1066863165;
          if ( v69 == v65 )
            v70 = 1;
          else
            v70 = 256;
          *(a1 + 488) = v70;
        }
      }
    }
LABEL_63:
    ++v58;
  }
  while ( v56 != v58 );
  a6 = v554;
  if ( (v60 & 1) != 0 )
    goto LABEL_104;
LABEL_585:
  v152 = v560;
  if ( v560 == 9 || v560 == 6 )
  {
LABEL_587:
    if ( *(*(*(BattleMode::getInstance() + 48) + 40LL) + 100LL) == 2 )
    {
      v486 = *(a1 + 1472) + a8;
      *(a1 + 1472) = v486;
      if ( v486 > 0.5 )
      {
        v487 = *(a1 + 1468);
        if ( v487 <= 0.0 )
        {
          v488 = SoundManager::sm_pInstance;
          String::String(v566, "Overtime");
          v489 = LogicDataTables::getSoundByName(v566, 0);
          SoundManager::playSound(v488, v489, -1, -1, 1.0, 0.0, 1.0);
          String::~String(v566);
          v490 = SoundManager::sm_pInstance;
          OverTimeMusic = LogicDataTables::getOverTimeMusic();
          SoundManager::playMusic(v490, OverTimeMusic);
          v487 = *(a1 + 1468);
        }
        *(a1 + 1468) = v487 + a8;
      }
    }
    goto LABEL_647;
  }
LABEL_614:
  if ( (LogicGameModeUtil::isTypeOfBossFight(v152) & 1) != 0 )
  {
    v510 = *(BattleScreen::getInstance() + 1776);
    v511 = *(a1 + 1468);
    if ( v510 <= *(a1 + 1496) )
    {
      if ( v511 > 0.001 )
        goto LABEL_644;
    }
    else
    {
      if ( v511 <= 0.0 )
      {
        switch ( v510 )
        {
          case 3:
            v529 = SoundManager::sm_pInstance;
            String::String(v563, "Overtime");
            v530 = LogicDataTables::getSoundByName(v563, 0);
            SoundManager::playSound(v529, v530, -1, -1, 1.0, 0.0, 1.0);
            String::~String(v563);
            v531 = SoundManager::sm_pInstance;
            v532 = LogicDataTables::getOverTimeMusic();
            SoundManager::playMusic(v531, v532);
            break;
          case 2:
            v533 = SoundManager::sm_pInstance;
            String::String(v564, "Pve_boss_01");
            v534 = LogicDataTables::getSoundByName(v564, 0);
            SoundManager::playSound(v533, v534, -1, -1, 1.0, 0.0, 1.0);
            v514 = v564;
LABEL_642:
            String::~String(v514);
            break;
          case 1:
            v512 = SoundManager::sm_pInstance;
            String::String(v565, "Pve_boss_01");
            v513 = LogicDataTables::getSoundByName(v565, 0);
            SoundManager::playSound(v512, v513, -1, -1, 1.0, 0.0, 1.0);
            v514 = v565;
            goto LABEL_642;
        }
      }
      *(a1 + 1468) = 1008981770;
      v511 = 0.01;
LABEL_644:
      v535 = v511 + a8;
      *(a1 + 1468) = v535;
      if ( v535 >= 5.0 )
        *(a1 + 1468) = 0;
    }
    *(a1 + 1496) = v510;
    goto LABEL_647;
  }
  if ( v152 == 11 )
  {
    v515 = *(a1 + 1468);
    if ( v515 < 0.001 )
    {
      v516 = BattleMode::getInstance();
      Robos = LogicGameObjectManagerClient::getRobos(*(*(v516 + 48) + 40LL), v556);
      if ( Robos > *(a1 + 1108) )
      {
        v518 = SoundManager::sm_pInstance;
        String::String(v562, "laser_panic_jingle");
        v519 = LogicDataTables::getSoundByName(v562, 0);
        SoundManager::playSound(v518, v519, -1, -1, 1.0, 0.0, 1.0);
        String::~String(v562);
        *(a1 + 1468) = 1008981770;
        *(a1 + 1116) = 0;
        v520 = BattleMode::getInstance();
        *(a1 + 1120) = LogicGameObjectManagerClient::getRoboStage(*(*(v520 + 48) + 40LL), v556);
      }
      v515 = *(a1 + 1468);
      *(a1 + 1108) = Robos;
    }
    if ( v515 < 0.001 )
    {
      v521 = BattleMode::getInstance();
      v522 = LogicGameObjectManagerClient::getRobos(*(*(v521 + 48) + 40LL), a6);
      if ( v522 > *(a1 + 1112) )
      {
        v523 = SoundManager::sm_pInstance;
        String::String(v561, "laser_panic_bad_jingle");
        v524 = LogicDataTables::getSoundByName(v561, 0);
        SoundManager::playSound(v523, v524, -1, -1, 1.0, 0.0, 1.0);
        String::~String(v561);
        *(a1 + 1468) = 1008981770;
        *(a1 + 1116) = 1;
        v525 = BattleMode::getInstance();
        *(a1 + 1120) = LogicGameObjectManagerClient::getRoboStage(*(*(v525 + 48) + 40LL), a6);
      }
      v515 = *(a1 + 1468);
      *(a1 + 1112) = v522;
    }
    if ( v515 < 0.001 )
    {
      v526 = *(*(*(BattleMode::getInstance() + 48) + 40LL) + 148LL);
      if ( v526 && !*(a1 + 1124) )
      {
        *(a1 + 1468) = 1008981770;
        *(a1 + 1116) = 2;
      }
      v515 = *(a1 + 1468);
      *(a1 + 1124) = v526;
    }
    v527 = *(a1 + 1528);
    *(v527 + 8) = 1;
    if ( v515 > 0.001 )
    {
      v528 = v515 + a8;
      *(a1 + 1468) = v528;
      *(v527 + 8) = 0;
      if ( v528 >= 5.0 )
        *(a1 + 1468) = 0;
    }
  }
LABEL_647:
  v536 = fmaxf(*(a1 + 880) - a8, 0.0);
  *(a1 + 880) = v536;
  if ( v536 <= 1.0 )
  {
    v537 = fminf(fmaxf(1.0 - v536, 0.0), 0.5);
    *&v8 = tween::Expo::easeIn(1.0 - (v537 + v537), 0.0, 1.0, 1.0) + 1.0;
    if ( *(a1 + 488) )
    {
      DisplayObject::setScale(*(a1 + 416), *&v8);
      v538 = *(a1 + 424);
      *(v538 + 8) = 1;
      v539 = *(a1 + 1447) ^ 1 | (a7 != 0);
      goto LABEL_652;
    }
    if ( *(a1 + 489) )
    {
      (*(**(a1 + 432) + 40LL))(*(a1 + 432), v8);
      v538 = *(a1 + 432);
      v539 = 1;
LABEL_652:
      *(v538 + 8) = v539;
    }
    if ( *&v8 <= 1.0 )
    {
      v540 = *(a1 + 884) + a8;
      *(a1 + 884) = v540;
      v541 = (__sinf(v540 * 8.0) * 0.015) + 1.015;
      if ( *(a1 + 488) )
      {
        DisplayObject::setScale(*(a1 + 416), v541);
      }
      else if ( *(a1 + 489) )
      {
        (*(**(a1 + 432) + 40LL))(*(a1 + 432), v541);
      }
    }
  }
}
// 4913B0: variable 'v8' is possibly undefined
// 2C26B0: using guessed type __int64 __fastcall LogicCharacterClient::getCharacterData(_QWORD);
// 3B1808: using guessed type __int64 __fastcall LogicAreaEffectClient::getAreaEffectData(_QWORD);
// 70D2C4: using guessed type __int64 __fastcall LogicGameObjectManagerClient::getGameObjects(_QWORD);
// DC1850: using guessed type int LogicBattleModeServer::KING_OF_HILL_BASE_RADIUS;
// 11EFDF8: using guessed type int BattleMode::sm_offlinePractiseMode;
// 11FD550: using guessed type char BattleMode::sm_firstTimePlayingGameMode;
// 11FD630: using guessed type __int64 SoundManager::sm_pInstance;

//----- (000000000049EF90) ----------------------------------------------------
void __fastcall CombatHUD::setUltiStickState(__int64 a1)
{
  __int64 v2; // x0

  v2 = *(a1 + 648);
  if ( v2 )
  {
    if ( *(a1 + 1068) == 2 )
    {
      DisplayObject::removeFromParent(v2);
      Sprite::addChild(*(a1 + 536), *(a1 + 648));
    }
  }
}

//----- (000000000051322C) ----------------------------------------------------
void __fastcall CombatHUD::removeHintFinger(__int64 a1)
{
  __int64 v2; // x0
  void *v3; // x20

  v2 = *(a1 + 648);
  if ( v2 )
  {
    DisplayObject::removeFromParent(v2);
    v3 = *(a1 + 648);
    if ( v3 )
    {
      MovieClip::~MovieClip(*(a1 + 648));
      ___ZdlPv(v3);
    }
  }
  *(a1 + 648) = 0;
}

//----- (00000000005376F4) ----------------------------------------------------
__int64 __fastcall CombatHUD::getChatButton(__int64 a1)
{
  return *(a1 + 928);
}

//----- (0000000000539528) ----------------------------------------------------
__int64 __fastcall CombatHUD::getTextFieldFromContainers(__int64 a1, __int64 a2)
{
  __int64 *v2; // x20
  __int64 *v3; // x21
  __int64 v5; // x0
  __int64 result; // x0

  v2 = *(a1 + 112);
  v3 = *(a1 + 120);
  if ( v2 != v3 )
  {
    v5 = *v2;
    if ( *v2 )
      goto LABEL_5;
    while ( v3 != ++v2 )
    {
      v5 = *v2;
      if ( *v2 )
      {
LABEL_5:
        result = MovieClip::getTextFieldByName(v5, a2);
        if ( result )
          return result;
      }
    }
  }
  return 0;
}

//----- (000000000053CAA4) ----------------------------------------------------
void __fastcall CombatHUD::pressReplayControlZap(__int64 a1, int a2)
{
  __int64 Instance; // x0
  int *v5; // x21
  __int64 v6; // x0
  __int64 LogicBattle; // x0
  int Tick; // w22
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 v11; // x0
  int v12; // [xsp+0h] [xbp-50h]
  _QWORD v13[3]; // [xsp+8h] [xbp-48h] BYREF

  v13[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *(a1 + 1500) <= 0.0 )
  {
    Instance = BattleScreen::getInstance();
    if ( (*(GameScreen::getLogicBattle(Instance) + 328) - 1) <= 1 )
    {
      v5 = ___Znwm(0x24u);
      ClientInput::ClientInput(v5, 2);
      v6 = BattleScreen::getInstance();
      LogicBattle = GameScreen::getLogicBattle(v6);
      Tick = LogicBattleModeClient::getTick(LogicBattle);
      v9 = BattleScreen::getInstance();
      v10 = GameScreen::getLogicBattle(v9);
      v5[2] = LogicMath::clamp(Tick + a2, LogicBattleModeServer::INTRO_TICKS, *(v10 + 420) - 100);
      v5[3] = 0;
      v11 = BattleMode::getInstance();
      ClientInputManager::addInput(*(v11 + 80), v5);
      *(a1 + 1500) = 1065353216;
      String::format(v13, "pressReplayControlZap() -> from tick %d to %d", v12);
      String::~String(v13);
    }
  }
}
// 53CB6C: variable 'v12' is possibly undefined
// E0135C: using guessed type int LogicBattleModeServer::INTRO_TICKS;

//----- (00000000005498D4) ----------------------------------------------------
void __fastcall CombatHUD::prepareIntro(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        __int64 a19,
        __int64 a20,
        __int64 a21,
        __int64 a22,
        __int64 a23,
        __int64 a24,
        __int64 a25,
        __int64 a26,
        __int64 a27,
        __int64 a28,
        __int64 a29,
        __int64 a30,
        __int64 a31,
        __int64 a32,
        __int64 a33,
        __int64 a34,
        __int64 a35,
        __int64 a36,
        __int64 a37,
        __int64 a38,
        __int64 a39,
        __int64 a40,
        __int64 a41,
        __int64 a42,
        __int64 a43,
        __int64 a44,
        __int64 a45,
        __int64 a46,
        __int64 a47,
        __int64 a48,
        __int64 a49,
        __int64 a50,
        __int64 a51,
        __int64 a52,
        __int64 a53,
        __int64 a54,
        __int64 a55,
        __int64 a56,
        __int64 a57,
        __int64 a58,
        __int64 a59,
        __int64 a60,
        __int64 a61,
        __int64 a62,
        __int64 a63)
{
  __int64 v64; // x20
  __int64 *v65; // x24
  __int64 MovieClipByName; // x25
  __int64 v67; // x27
  __int64 v68; // x21
  __int64 v69; // x22
  int v70; // w0
  __int64 v71; // x21
  __int64 v72; // x21
  int v73; // w0
  int OwnPlayerTeam; // w21
  __int64 v75; // x8
  __int64 v76; // x24
  int v77; // w22
  int v78; // w8
  _QWORD *v79; // x25
  _QWORD *v80; // x2
  char v81; // w3
  __int64 v82; // x0
  __int64 v83; // x1
  __int64 v84; // x26
  char *v85; // x0
  __int64 v86; // x23
  __int64 v87; // x0
  char *v88; // x0
  __int64 v89; // x0
  __int64 v90; // x21
  char *v91; // x0
  __int64 v92; // x8
  __int64 v93; // x9
  __int64 v94; // x10
  __int64 v95; // x11
  __int64 TextFieldByName; // x21
  void *v97; // x0
  __int64 v98; // x28
  int v99; // w21
  __int64 v100; // x27
  char *IconExportName; // x0
  __int64 v102; // x0
  __int64 v103; // x8
  int v104; // w8
  __int64 v105; // x0
  __int64 v106; // x28
  int v107; // w21
  __int64 v108; // x27
  char *v109; // x0
  __int64 v110; // x0
  void *String; // x0
  _BYTE *v112; // x8
  __int64 GameModeVariationData; // x0
  int v114; // w8
  __int64 v115; // x21
  _BOOL4 v116; // w23
  __int64 v117; // x22
  void *IntroText; // x0
  void *v119; // x0
  void *IntroDescText2; // x0
  __int64 v121; // x21
  void *v122; // x0
  __int64 v123; // x0
  char v124; // w2
  __int64 v125; // x21
  void *v126; // x0
  __int64 v127; // x0
  int v128; // w22
  __int64 v129; // x21
  void *v130; // x23
  __int64 v131; // x22
  void *v132; // x0
  __int64 v133; // x0
  __int64 v134; // x21
  _QWORD *EffectByName; // x22
  __int64 v136; // x0
  __int64 v137; // x21
  _QWORD *v138; // x22
  __int64 v139; // x0
  __int64 v140; // x21
  __int64 v141; // x0
  __int64 v142; // x0
  __int64 EventModifiers; // x0
  int v144; // w8
  __int64 v145; // x0
  __int64 v146; // x22
  void *v147; // x0
  unsigned __int64 v148; // x22
  __int64 v149; // x0
  __int64 v150; // x24
  float v151; // s0
  void *v152; // x0
  __int64 v153; // x25
  int v154; // w22
  int v155; // w21
  _QWORD *v156; // x23
  char *v157; // x0
  __int64 v158; // x0
  __int64 v159; // x26
  char *v160; // x0
  __int64 v161; // x0
  __int64 v162; // x23
  void *v163; // x0
  int v164; // [xsp+0h] [xbp-440h]
  __int64 v165; // [xsp+0h] [xbp-440h]
  int v166; // [xsp+0h] [xbp-440h]
  int v167; // [xsp+0h] [xbp-440h]
  int v168; // [xsp+0h] [xbp-440h]
  int v169; // [xsp+0h] [xbp-440h]
  int v170; // [xsp+0h] [xbp-440h]
  int v171; // [xsp+0h] [xbp-440h]
  int v172; // [xsp+0h] [xbp-440h]
  int v173; // [xsp+0h] [xbp-440h]
  int v174; // [xsp+0h] [xbp-440h]
  int v175; // [xsp+0h] [xbp-440h]
  int v176; // [xsp+0h] [xbp-440h]
  int v177; // [xsp+0h] [xbp-440h]
  int v178; // [xsp+0h] [xbp-440h]
  int v179; // [xsp+0h] [xbp-440h]
  int v180; // [xsp+0h] [xbp-440h]
  int v181; // [xsp+0h] [xbp-440h]
  int v182; // [xsp+0h] [xbp-440h]
  int v183; // [xsp+0h] [xbp-440h]
  int v184; // [xsp+0h] [xbp-440h]
  int v185; // [xsp+0h] [xbp-440h]
  __int64 v186; // [xsp+8h] [xbp-438h]
  __int64 v187; // [xsp+10h] [xbp-430h]
  __int64 v188; // [xsp+18h] [xbp-428h]
  __int64 v189; // [xsp+18h] [xbp-428h]
  __int64 v190; // [xsp+20h] [xbp-420h]
  __int64 v191; // [xsp+20h] [xbp-420h]
  __int64 v192; // [xsp+20h] [xbp-420h]
  __int64 v193; // [xsp+20h] [xbp-420h]
  __int64 *v194; // [xsp+28h] [xbp-418h]
  __int64 v195; // [xsp+30h] [xbp-410h]
  __int64 v196; // [xsp+38h] [xbp-408h]
  __int64 v197; // [xsp+40h] [xbp-400h]
  __int64 v198; // [xsp+48h] [xbp-3F8h]
  __int64 v199; // [xsp+50h] [xbp-3F0h]
  __int64 v200; // [xsp+58h] [xbp-3E8h]
  int v201; // [xsp+60h] [xbp-3E0h]
  int v202; // [xsp+60h] [xbp-3E0h]
  __int64 v203; // [xsp+68h] [xbp-3D8h]
  _BYTE v204[16]; // [xsp+70h] [xbp-3D0h] BYREF
  _QWORD v205[2]; // [xsp+80h] [xbp-3C0h] BYREF
  _BYTE v206[16]; // [xsp+90h] [xbp-3B0h] BYREF
  _BYTE v207[16]; // [xsp+A0h] [xbp-3A0h] BYREF
  _QWORD v208[2]; // [xsp+B0h] [xbp-390h] BYREF
  _BYTE v209[16]; // [xsp+C0h] [xbp-380h] BYREF
  _BYTE v210[16]; // [xsp+D0h] [xbp-370h] BYREF
  _BYTE v211[16]; // [xsp+E0h] [xbp-360h] BYREF
  _QWORD v212[2]; // [xsp+F0h] [xbp-350h] BYREF
  _QWORD v213[2]; // [xsp+100h] [xbp-340h] BYREF
  _QWORD v214[2]; // [xsp+110h] [xbp-330h] BYREF
  _BYTE v215[16]; // [xsp+120h] [xbp-320h] BYREF
  _QWORD v216[2]; // [xsp+130h] [xbp-310h] BYREF
  _QWORD v217[2]; // [xsp+140h] [xbp-300h] BYREF
  _BYTE v218[16]; // [xsp+150h] [xbp-2F0h] BYREF
  _QWORD v219[2]; // [xsp+160h] [xbp-2E0h] BYREF
  _QWORD v220[2]; // [xsp+170h] [xbp-2D0h] BYREF
  _QWORD v221[2]; // [xsp+180h] [xbp-2C0h] BYREF
  _QWORD v222[2]; // [xsp+190h] [xbp-2B0h] BYREF
  _BYTE v223[16]; // [xsp+1A0h] [xbp-2A0h] BYREF
  _QWORD v224[2]; // [xsp+1B0h] [xbp-290h] BYREF
  _QWORD v225[2]; // [xsp+1C0h] [xbp-280h] BYREF
  _BYTE v226[16]; // [xsp+1D0h] [xbp-270h] BYREF
  _QWORD v227[2]; // [xsp+1E0h] [xbp-260h] BYREF
  _QWORD v228[2]; // [xsp+1F0h] [xbp-250h] BYREF
  _QWORD v229[2]; // [xsp+200h] [xbp-240h] BYREF
  _QWORD v230[2]; // [xsp+210h] [xbp-230h] BYREF
  _QWORD v231[2]; // [xsp+220h] [xbp-220h] BYREF
  _QWORD v232[2]; // [xsp+230h] [xbp-210h] BYREF
  _QWORD v233[2]; // [xsp+240h] [xbp-200h] BYREF
  _BYTE v234[16]; // [xsp+250h] [xbp-1F0h] BYREF
  _QWORD v235[2]; // [xsp+260h] [xbp-1E0h] BYREF
  _QWORD v236[2]; // [xsp+270h] [xbp-1D0h] BYREF
  _BYTE v237[16]; // [xsp+280h] [xbp-1C0h] BYREF
  _QWORD v238[2]; // [xsp+290h] [xbp-1B0h] BYREF
  _QWORD v239[2]; // [xsp+2A0h] [xbp-1A0h] BYREF
  _QWORD v240[2]; // [xsp+2B0h] [xbp-190h] BYREF
  _BYTE v241[16]; // [xsp+2C0h] [xbp-180h] BYREF
  _QWORD v242[2]; // [xsp+2D0h] [xbp-170h] BYREF
  _QWORD v243[2]; // [xsp+2E0h] [xbp-160h] BYREF
  _BYTE v244[16]; // [xsp+2F0h] [xbp-150h] BYREF
  _QWORD v245[2]; // [xsp+300h] [xbp-140h] BYREF
  _QWORD v246[2]; // [xsp+310h] [xbp-130h] BYREF
  _BYTE v247[16]; // [xsp+320h] [xbp-120h] BYREF
  _QWORD v248[2]; // [xsp+330h] [xbp-110h] BYREF
  _QWORD v249[2]; // [xsp+340h] [xbp-100h] BYREF
  _BYTE v250[16]; // [xsp+350h] [xbp-F0h] BYREF
  _QWORD v251[2]; // [xsp+360h] [xbp-E0h] BYREF
  _QWORD v252[2]; // [xsp+370h] [xbp-D0h] BYREF
  _BYTE v253[16]; // [xsp+380h] [xbp-C0h] BYREF
  _QWORD v254[2]; // [xsp+390h] [xbp-B0h] BYREF
  _QWORD v255[2]; // [xsp+3A0h] [xbp-A0h] BYREF
  _BYTE v256[16]; // [xsp+3B0h] [xbp-90h] BYREF
  _QWORD v257[4]; // [xsp+3C0h] [xbp-80h] BYREF

  v257[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v64 = *(BattleMode::getInstance() + 48);
  v65 = (a1 + 368);
  MovieClipByName = MovieClip::getMovieClipByName(*(a1 + 368), "team_blue");
  v67 = MovieClip::getMovieClipByName(*(a1 + 368), "team_red");
  v203 = MovieClip::getMovieClipByName(MovieClipByName, "three");
  v199 = MovieClip::getMovieClipByName(MovieClipByName, "five");
  v200 = MovieClipByName;
  v198 = MovieClip::getMovieClipByName(MovieClipByName, "one_big");
  v197 = MovieClip::getMovieClipByName(v67, "three");
  v68 = MovieClip::getMovieClipByName(v67, "five");
  v69 = MovieClip::getMovieClipByName(v67, "one_big");
  v187 = MovieClip::getMovieClipByName(v67, "robots");
  v196 = MovieClip::getMovieClipByName(v67, "raid");
  v195 = MovieClip::getMovieClipByName(v67, "rampage");
  v70 = *(v64 + 308);
  if ( v70 == 8 )
  {
    v190 = v68;
    v194 = (a1 + 368);
    if ( LogicBattleModeClient::getPlayerCount(v64) >= 1 )
    {
      if ( ZN6Assert7g_falseE )
      {
        v71 = 0;
        do
        {
          if ( *(*v64 + 8 * v71) )
          {
            while ( 1 )
              ;
          }
          ++v71;
        }
        while ( v71 < LogicBattleModeClient::getPlayerCount(v64) );
      }
      else
      {
        v98 = 0;
        v99 = 0;
        do
        {
          v100 = *(*v64 + 8 * v98);
          if ( v100 )
          {
            ++v99;
            String::format(v257, "portrait_0%i", v164);
            String::String(v256, "sc/ui.sc");
            IconExportName = LogicData::getIconExportName(*(v100 + 56));
            String::substring(IconExportName, 10, v253);
            operator+("hero_icon_", v253, v254);
            operator+(v254, "_small", v255);
            MovieClipHelper::replaceChildWithMovieClip(v203, v257, v256, v255);
            String::~String(v255);
            String::~String(v254);
            String::~String(v253);
            String::~String(v256);
            String::~String(v257);
            String::format(v252, "name_0%i", v167);
            CombatHUD::setPlayerNameToPortrait(v102, v100, v203, v252);
            String::~String(v252);
          }
          ++v98;
        }
        while ( v98 < LogicBattleModeClient::getPlayerCount(v64) );
      }
    }
    *(v199 + 8) = 0;
    *(v198 + 8) = 0;
    *(v190 + 8) = 0;
    *(v197 + 8) = 0;
    *(v69 + 8) = 0;
    *(v196 + 8) = 0;
    v103 = v195;
LABEL_62:
    *(v103 + 8) = 0;
    v65 = v194;
    TextFieldByName = MovieClip::getTextFieldByName(*v194, "vs_text");
    String = StringTable::getString("TID_VS");
    TextField::setText(TextFieldByName, String);
LABEL_63:
    v112 = (TextFieldByName + 8);
LABEL_64:
    *v112 = 0;
    goto LABEL_65;
  }
  if ( (LogicGameModeUtil::isTypeOfBossFight(v70) & 1) != 0 )
  {
    v191 = v68;
    v194 = (a1 + 368);
    if ( LogicBattleModeClient::getPlayerCount(v64) >= 1 )
    {
      if ( ZN6Assert7g_falseE )
      {
        v72 = 0;
        do
        {
          if ( *(*v64 + 8 * v72) )
          {
            while ( 1 )
              ;
          }
          ++v72;
        }
        while ( v72 < LogicBattleModeClient::getPlayerCount(v64) );
      }
      else
      {
        v106 = 0;
        v107 = 0;
        do
        {
          v108 = *(*v64 + 8 * v106);
          if ( v108 )
          {
            ++v107;
            String::format(v251, "portrait_0%i", v164);
            String::String(v250, "sc/ui.sc");
            v109 = LogicData::getIconExportName(*(v108 + 56));
            String::substring(v109, 10, v247);
            operator+("hero_icon_", v247, v248);
            operator+(v248, "_small", v249);
            MovieClipHelper::replaceChildWithMovieClip(v203, v251, v250, v249);
            String::~String(v249);
            String::~String(v248);
            String::~String(v247);
            String::~String(v250);
            String::~String(v251);
            String::format(v246, "name_0%i", v168);
            CombatHUD::setPlayerNameToPortrait(v110, v108, v203, v246);
            String::~String(v246);
          }
          ++v106;
        }
        while ( v106 < LogicBattleModeClient::getPlayerCount(v64) );
      }
    }
    *(v199 + 8) = 0;
    *(v198 + 8) = 0;
    *(v191 + 8) = 0;
    *(v197 + 8) = 0;
    *(v69 + 8) = 0;
    *(v187 + 8) = 0;
    v103 = v196;
    if ( *(v64 + 308) != 18 )
      v103 = v195;
    goto LABEL_62;
  }
  v73 = *(v64 + 308);
  if ( v73 == 7 )
  {
    v188 = v69;
    v192 = v68;
    OwnPlayerTeam = LogicBattleModeClient::getOwnPlayerTeam(v64);
    if ( LogicBattleModeClient::getPlayerCount(v64) >= 1 )
    {
      v75 = v192;
      v76 = 0;
      v77 = 0;
      if ( OwnPlayerTeam != 1 )
        v75 = v188;
      v186 = v75;
      v78 = v199;
      v201 = 0;
      if ( OwnPlayerTeam == 1 )
        v78 = v198;
      v164 = v78;
      do
      {
        v84 = *(*v64 + 8 * v76);
        if ( v84 )
        {
          if ( *(v84 + 12) == OwnPlayerTeam )
          {
            ++v77;
            String::format(v245, "portrait_0%i", v164);
            String::String(v244, "sc/ui.sc");
            v85 = LogicData::getIconExportName(*(v84 + 56));
            String::substring(v85, 10, v241);
            operator+("hero_icon_", v241, v242);
            operator+(v242, "_small", v243);
            v86 = v165;
            MovieClipHelper::replaceChildWithMovieClip(v165, v245, v244, v243);
            String::~String(v243);
            String::~String(v242);
            String::~String(v241);
            String::~String(v244);
            String::~String(v245);
            String::format(v240, "name_0%i", v165);
            CombatHUD::setPlayerNameToPortrait(v87, v84, v86, v240);
            String::~String(v240);
            if ( OwnPlayerTeam == 1 )
              String::String(v239, "brawler_big");
            else
              String::format(v239, "brawler_0%i", v164);
            v83 = v200;
            v79 = v239;
            v80 = v239;
            v82 = v84;
            v81 = 0;
          }
          else
          {
            if ( CombatHUD::s_mirrorPlayfield )
              LogicBattleModeClient::getPlayerCount(v64);
            String::format(v238, "portrait_0%i", v164);
            String::String(v237, "sc/ui.sc");
            v88 = LogicData::getIconExportName(*(v84 + 56));
            String::substring(v88, 10, v234);
            operator+("hero_icon_", v234, v235);
            operator+(v235, "_small", v236);
            MovieClipHelper::replaceChildWithMovieClip(v186, v238, v237, v236);
            String::~String(v236);
            String::~String(v235);
            String::~String(v234);
            String::~String(v237);
            String::~String(v238);
            String::format(v233, "name_0%i", v166);
            CombatHUD::setPlayerNameToPortrait(v89, v84, v186, v233);
            String::~String(v233);
            if ( OwnPlayerTeam == 1 )
            {
              ++v201;
              String::format(v232, "brawler_0%i", v164);
            }
            else
            {
              String::String(v232, "brawler_big");
              ++v201;
            }
            v79 = v232;
            v80 = v232;
            v81 = 1;
            v82 = v84;
            v83 = v67;
          }
          prepareIntroSceneRenderer(v82, v83, v80, v81);
          String::~String(v79);
        }
        ++v76;
      }
      while ( v76 < LogicBattleModeClient::getPlayerCount(v64) );
    }
    v93 = v198;
    v92 = v199;
    if ( OwnPlayerTeam == 1 )
      v93 = v203;
    else
      v92 = v203;
    v95 = v188;
    v94 = v192;
    *(v92 + 8) = 0;
    *(v93 + 8) = 0;
    if ( OwnPlayerTeam == 1 )
      v94 = v197;
    else
      v95 = v197;
    *(v94 + 8) = 0;
    *(v95 + 8) = 0;
    *(v187 + 8) = 0;
    *(v196 + 8) = 0;
    v65 = (a1 + 368);
    *(v195 + 8) = 0;
    TextFieldByName = MovieClip::getTextFieldByName(*(a1 + 368), "vs_text");
    v97 = StringTable::getString("TID_VS");
    TextField::setText(TextFieldByName, v97);
    goto LABEL_63;
  }
  if ( (LogicGameModeUtil::isSoloMode(v73) & 1) != 0 )
  {
    *(MovieClipByName + 8) = 0;
    *(v67 + 8) = 0;
    v90 = MovieClip::getTextFieldByName(*v65, "vs_showdown_text");
    v91 = "TID_VS_SHOWDOWN";
LABEL_104:
    v152 = StringTable::getString(v91);
    TextField::setText(v90, v152);
LABEL_105:
    v112 = (MovieClip::getMovieClipByName(*v65, "vs") + 8);
    goto LABEL_64;
  }
  v104 = *(v64 + 308);
  if ( (v104 - 12) < 2 )
  {
    *(MovieClipByName + 8) = 0;
    *(v67 + 8) = 0;
    v105 = MovieClip::getTextFieldByName(*v65, "vs_showdown_text");
    *(v105 + 78) = 1;
    v90 = v105;
    if ( *(v64 + 308) == 13 )
      v91 = "TID_VS_TRAINING";
    else
      v91 = "TID_VS_TUTORIAL";
    goto LABEL_104;
  }
  if ( v104 == 9 )
  {
    *(MovieClipByName + 8) = 0;
    *(v67 + 8) = 0;
    v90 = MovieClip::getTextFieldByName(*v65, "vs_showdown_text");
    v91 = "TID_VS_TEAM_SHOWDOWN";
    goto LABEL_104;
  }
  v189 = v69;
  v193 = v68;
  v202 = LogicBattleModeClient::getOwnPlayerTeam(v64);
  String::format(v231, "portrait_0%i", v164);
  MovieClip::setChildVisible(v203, v231, 0);
  String::~String(v231);
  String::format(v230, "bg_0%i", v169);
  MovieClip::setChildVisible(v203, v230, 0);
  String::~String(v230);
  String::format(v229, "portrait_0%i", v170);
  MovieClip::setChildVisible(v197, v229, 0);
  String::~String(v229);
  String::format(v228, "bg_0%i", v171);
  MovieClip::setChildVisible(v197, v228, 0);
  String::~String(v228);
  String::format(v231, "portrait_0%i", v172);
  MovieClip::setChildVisible(v203, v231, 0);
  String::~String(v231);
  String::format(v230, "bg_0%i", v173);
  MovieClip::setChildVisible(v203, v230, 0);
  String::~String(v230);
  String::format(v229, "portrait_0%i", v174);
  MovieClip::setChildVisible(v197, v229, 0);
  String::~String(v229);
  String::format(v228, "bg_0%i", v175);
  MovieClip::setChildVisible(v197, v228, 0);
  String::~String(v228);
  String::format(v231, "portrait_0%i", v176);
  MovieClip::setChildVisible(v203, v231, 0);
  String::~String(v231);
  String::format(v230, "bg_0%i", v177);
  MovieClip::setChildVisible(v203, v230, 0);
  String::~String(v230);
  String::format(v229, "portrait_0%i", v178);
  MovieClip::setChildVisible(v197, v229, 0);
  String::~String(v229);
  String::format(v228, "bg_0%i", v179);
  MovieClip::setChildVisible(v197, v228, 0);
  String::~String(v228);
  if ( LogicBattleModeClient::getPlayerCount(v64) < 1 )
  {
    v155 = 0;
    v154 = 0;
  }
  else
  {
    v153 = 0;
    v154 = 0;
    v155 = 0;
    do
    {
      v159 = *(*v64 + 8 * v153);
      if ( v159 )
      {
        if ( *(v159 + 12) == v202 )
        {
          if ( ZN6Assert7g_falseE )
          {
            while ( 1 )
              ;
          }
          v156 = v220;
          String::format(v227, "portrait_0%i", v154 + 1);
          String::String(v226, "sc/ui.sc");
          v160 = LogicData::getIconExportName(*(v159 + 56));
          String::substring(v160, 10, v223);
          operator+("hero_icon_", v223, v224);
          operator+(v224, "_small", v225);
          MovieClipHelper::replaceChildWithMovieClip(v203, v227, v226, v225);
          String::~String(v225);
          String::~String(v224);
          String::~String(v223);
          String::~String(v226);
          String::~String(v227);
          String::format(v222, "bg_0%i", v183);
          MovieClip::setChildVisible(v203, v222, 1);
          String::~String(v222);
          String::format(v221, "name_0%i", v184);
          CombatHUD::setPlayerNameToPortrait(v161, v159, v203, v221);
          String::~String(v221);
          String::format(v220, "brawler_0%i", v185);
          prepareIntroSceneRenderer(v159, v200, v220, 0);
          v154 = v164;
        }
        else
        {
          if ( ZN6Assert7g_falseE )
          {
            while ( 1 )
              ;
          }
          v156 = v212;
          String::format(v219, "portrait_0%i", v155 + 1);
          String::String(v218, "sc/ui.sc");
          v157 = LogicData::getIconExportName(*(v159 + 56));
          String::substring(v157, 10, v215);
          operator+("hero_icon_", v215, v216);
          operator+(v216, "_small", v217);
          MovieClipHelper::replaceChildWithMovieClip(v197, v219, v218, v217);
          String::~String(v217);
          String::~String(v216);
          String::~String(v215);
          String::~String(v218);
          String::~String(v219);
          String::format(v214, "name_0%i", v180);
          CombatHUD::setPlayerNameToPortrait(v158, v159, v197, v214);
          String::~String(v214);
          String::format(v213, "bg_0%i", v181);
          MovieClip::setChildVisible(v197, v213, 1);
          String::~String(v213);
          String::format(v212, "brawler_0%i", v182);
          prepareIntroSceneRenderer(v159, v67, v212, 1);
          v155 = v164;
        }
        String::~String(v156);
        v65 = (a1 + 368);
      }
      ++v153;
    }
    while ( v153 < LogicBattleModeClient::getPlayerCount(v64) );
  }
  *(v199 + 8) = 0;
  *(v198 + 8) = 0;
  *(v193 + 8) = 0;
  *(v189 + 8) = 0;
  *(v187 + 8) = 0;
  *(v196 + 8) = 0;
  *(v195 + 8) = 0;
  *(v67 + 8) = v155 > 0;
  *(v200 + 8) = v154 > 0;
  v162 = MovieClip::getTextFieldByName(*v65, "vs_text");
  v163 = StringTable::getString("TID_VS");
  TextField::setText(v162, v163);
  *(v162 + 8) = 0;
  if ( !v155 || !v154 )
    goto LABEL_105;
LABEL_65:
  GameModeVariationData = LogicDataTables::getGameModeVariationData(*(v64 + 308));
  v114 = *(v64 + 308);
  v115 = GameModeVariationData;
  if ( v114 != 2 )
    goto LABEL_69;
  if ( !LogicBattleModeClient::getOwnPlayerTeam(v64) )
  {
    v114 = *(v64 + 308);
LABEL_69:
    v116 = v114 == 7 && LogicBattleModeClient::getOwnPlayerTeam(v64) != 0;
    goto LABEL_72;
  }
  v116 = 1;
LABEL_72:
  v117 = MovieClip::getTextFieldByName(*v65, "mode_text");
  IntroText = LogicGameModeVariationData::getIntroText(v115);
  v119 = StringTable::getString(IntroText);
  TextField::setText(v117, v119);
  if ( v116 )
    IntroDescText2 = LogicGameModeVariationData::getIntroDescText2(v115);
  else
    IntroDescText2 = LogicGameModeVariationData::getIntroDescText(v115);
  String::String(v211, IntroDescText2);
  v121 = MovieClip::getTextFieldByName(*v65, "description_text");
  v122 = StringTable::getString(v211);
  TextField::setText(v121, v122);
  v123 = MovieClip::getMovieClipByName(*v65, "underdog");
  v124 = *(v64 + 342);
  v125 = v123;
  *(v123 + 8) = v124;
  MovieClip::setChildVisible(*v65, "underdog_fx", v124);
  v126 = StringTable::getString("TID_UNDERDOG");
  MovieClip::setText(v125, "label_txt", v126);
  v127 = MovieClip::getMovieClipByName(*v65, "ranked_round");
  if ( v127 )
  {
    v128 = *(v64 + 388);
    v129 = v127;
    *(v127 + 8) = v128 > 0;
    v130 = StringTable::getString("TID_GAME_INTRO_ROUND");
    String::String(v209, "<NUM>");
    String::valueOf(v128, v208);
    String::replace(v130, v209, v208, v210);
    MovieClip::setText(v129, "label_txt", v210);
    String::~String(v210);
    String::~String(v208);
    String::~String(v209);
  }
  if ( !*(v64 + 308) )
    *(MovieClip::getTextFieldByName(*v65, "description_text") + 78) = 1;
  v131 = MovieClip::getTextFieldByName(*(a1 + 368), "go_text");
  v132 = StringTable::getString("TID_GO");
  TextField::setText(v131, v132);
  *(MovieClip::getTextFieldByName(*(a1 + 368), "go_text") + 8) = 0;
  if ( *(a1 + 664) )
  {
    v133 = MovieClip::getMovieClipByName(*v65, "emitter_left");
    if ( v133 )
    {
      v134 = MovieClip::getMovieClipByName(v133, "fx_placeHolder");
      String::String(v207, "ui_swoosh_lines_left");
      EffectByName = LogicDataTables::getEffectByName(v207, 0);
      String::~String(v207);
      *(EffectManager2D::addEffect(*(a1 + 664), EffectByName, v134) + 120) = v134;
    }
    v136 = MovieClip::getMovieClipByName(*v65, "emitter_right");
    if ( v136 )
    {
      v137 = MovieClip::getMovieClipByName(v136, "fx_placeHolder");
      String::String(v206, "ui_swoosh_lines_right");
      v138 = LogicDataTables::getEffectByName(v206, 0);
      String::~String(v206);
      *(EffectManager2D::addEffect(*(a1 + 664), v138, v137) + 120) = v137;
    }
  }
  v139 = MovieClip::getMovieClipByName(*v65, "modifiers_container");
  if ( v139 )
  {
    v140 = v139;
    v141 = MovieClip::getMovieClipByName(v139, "icon_ph_01");
    if ( v141 )
      *(v141 + 8) = 0;
    v142 = MovieClip::getMovieClipByName(v140, "icon_ph_02");
    if ( v142 )
      *(v142 + 8) = 0;
    EventModifiers = LogicBattleModeClient::getEventModifiers(v64);
    if ( EventModifiers )
    {
      v144 = *(EventModifiers + 12);
      *(a1 + 1632) = v144;
      if ( v144 >= 1 )
      {
        v145 = MovieClip::getTextFieldByName(*v65, "modifiers_text");
        if ( v145 )
        {
          v146 = v145;
          v147 = StringTable::getString("TID_MAP_EDITOR_MODIFIERS_TITLE");
          TextField::setText(v146, v147);
        }
        v148 = *(a1 + 1632);
        if ( v148 >> 61 )
          v149 = -1;
        else
          v149 = 8 * v148;
        *(a1 + 1624) = ___Znam(v149);
        if ( v148 >= 1 )
        {
          v150 = 0;
          do
          {
            String::format(v205, "icon_modifier_%i", v164);
            String::String(v204, "sc/ui.sc");
            if ( (MovieClipHelper::hasMovieClip(v204, v205) & 1) != 0 )
            {
              *(*(a1 + 1624) + 8 * v150) = StringTable::getMovieClip(v204, v205);
              DisplayObject::setScale(*(*(a1 + 1624) + 8 * v150), 1.0);
              v151 = DisplayObject::getX(v140);
              DisplayObject::setPixelSnappedXY(
                *(*(a1 + 1624) + 8 * v150),
                (v151 + (v150 * 78.0)) + ((*(a1 + 1632) - 1) * -39.0),
                0.0);
              Sprite::addChild(v140, *(*(a1 + 1624) + 8 * v150));
            }
            String::~String(v204);
            String::~String(v205);
            ++v150;
          }
          while ( v150 < *(a1 + 1632) );
        }
      }
    }
  }
  String::~String(v211);
}
// 549B20: variable 'v164' is possibly undefined
// 549BDC: variable 'v165' is possibly undefined
// 549C3C: variable 'v87' is possibly undefined
// 549D44: variable 'v166' is possibly undefined
// 549D54: variable 'v89' is possibly undefined
// 549F54: variable 'v167' is possibly undefined
// 549F64: variable 'v102' is possibly undefined
// 54A0F4: variable 'v168' is possibly undefined
// 54A104: variable 'v110' is possibly undefined
// 54A6E8: variable 'v169' is possibly undefined
// 54A710: variable 'v170' is possibly undefined
// 54A73C: variable 'v171' is possibly undefined
// 54A764: variable 'v172' is possibly undefined
// 54A78C: variable 'v173' is possibly undefined
// 54A7B4: variable 'v174' is possibly undefined
// 54A7DC: variable 'v175' is possibly undefined
// 54A804: variable 'v176' is possibly undefined
// 54A82C: variable 'v177' is possibly undefined
// 54A854: variable 'v178' is possibly undefined
// 54A87C: variable 'v179' is possibly undefined
// 54A9A0: variable 'v180' is possibly undefined
// 54A9B0: variable 'v158' is possibly undefined
// 54A9CC: variable 'v181' is possibly undefined
// 54A9F8: variable 'v182' is possibly undefined
// 54AB2C: variable 'v183' is possibly undefined
// 54AB58: variable 'v184' is possibly undefined
// 54AB68: variable 'v161' is possibly undefined
// 54AB84: variable 'v185' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// 11F2E98: using guessed type char CombatHUD::s_mirrorPlayfield;

//----- (000000000055227C) ----------------------------------------------------
__int64 __fastcall CombatHUD::setDefaultStickPos(float32x2_t *a1, char a2, char a3, char a4, char a5)
{
  long double v5; // q8
  long double v6; // q9
  __int64 ClientGlobals; // x0
  __int64 result; // x0
  float v14; // s0
  float v15; // s1
  float v16; // s0
  float v17; // s9
  __int64 v18; // x22
  __int64 v19; // x23
  float v20; // s10
  float v21; // s11
  __int64 v22; // x22
  float v23; // s10
  float v24; // s11
  __int64 v25; // x21
  __int64 v26; // x21
  float v27; // s10
  float v28; // s11
  __int64 v29; // x20
  __int64 v30; // x8
  __int64 v31; // x0
  long double v32; // q0
  __int64 v33; // x22
  __int64 v34; // x23
  float v35; // s10
  float BotMaskHeight; // s0
  float v37; // s1
  float v38; // s0
  float v39; // s8
  float v40; // s0
  float v41; // s9
  float v42; // s10
  float v43; // s5
  float v44; // s1
  float v45; // s0
  __int64 v46; // x22
  float v47; // s9
  __int64 v48; // x21
  float v49; // s10
  unsigned __int64 v50; // d0
  __int64 v51; // x21
  float v52; // s9
  float v53; // [xsp+0h] [xbp-60h]

  a1[130].n64_u64[0] = a1[96].n64_u64[0];
  ClientGlobals = LogicDataTables::getClientGlobals();
  result = LogicClientGlobals::getJoystickAreaWidth(ClientGlobals);
  a1[129].n64_f32[1] = result;
  if ( (a5 & 1) != 0 )
  {
    if ( (a2 & 1) != 0 )
    {
      v14 = a1[128].n64_f32[1] * (0.5 * a1[178].n64_f32[0]);
      v15 = -(a1[182].n64_f32[1] - (v14 * 1.625));
      v16 = a1[96].n64_f32[1] + (v14 * -1.6);
      a1[145].n64_f32[1] = v15;
      a1[146].n64_f32[0] = v16;
      BattleScreen::getInstance();
      if ( BattleScreen::getSideMaskWidth() <= 0.01 )
      {
        v17 = a1[145].n64_f32[1];
      }
      else
      {
        v17 = a1[145].n64_f32[1] + a1[135].n64_f32[1];
        a1[145].n64_f32[1] = v17;
      }
      v33 = a1[62].n64_i64[0];
      v34 = a1[63].n64_i64[0];
      v35 = a1[146].n64_f32[0];
      LODWORD(v5) = a1[178].n64_u32[0];
      a1[151].n64_u32[0] = 1065353216;
      a1[150].n64_u32[1] = LODWORD(v5);
      DisplayObject::setXY(v34, v17, v35);
      (*(*v34 + 80LL))(v34, 1.0);
      result = (*(*v34 + 40LL))(v34, v5);
      if ( v33 )
      {
        DisplayObject::setXY(v33, v17, v35);
        (*(*v33 + 80LL))(v33, 1.0);
        result = (*(*v33 + 40LL))(v33, v5);
      }
    }
    if ( (a3 & 1) != 0 )
    {
      BattleScreen::getInstance();
      BotMaskHeight = BattleScreen::getBotMaskHeight();
      v37 = a1[96].n64_f32[1];
      if ( BotMaskHeight <= 0.01 )
      {
        v38 = v37 + -25.0;
        v37 = a1[129].n64_f32[0] * -0.5;
      }
      else
      {
        v38 = (BotMaskHeight * -0.5) + -10.0;
      }
      v39 = v38 + v37;
      v40 = a1[128].n64_f32[1] * 0.5;
      v41 = a1[96].n64_f32[0] - v40;
      v42 = v40 * a1[178].n64_f32[0];
      DisplayObject::setXY(a1[64].n64_i64[0], v41, v39);
      DisplayObject::setXY(a1[65].n64_i64[0], v41, v39);
      v43 = a1[96].n64_f32[1];
      v44 = a1[128].n64_f32[1] * (0.5 * a1[178].n64_f32[0]);
      a1[146].n64_f32[1] = ((a1[96].n64_f32[0] + (v42 * -0.28571)) - v44) + a1[183].n64_f32[0];
      a1[147].n64_f32[0] = ((v42 * -0.66667) + (v44 * -1.9)) + v43;
      BattleScreen::getInstance();
      if ( BattleScreen::getSideMaskWidth() <= 0.01 )
      {
        v45 = a1[146].n64_f32[1];
      }
      else
      {
        v45 = a1[146].n64_f32[1] - a1[135].n64_f32[1];
        a1[146].n64_f32[1] = v45;
      }
      LODWORD(v5) = a1[178].n64_u32[0];
      v46 = a1[65].n64_i64[0];
      v47 = a1[147].n64_f32[0];
      v48 = a1[64].n64_i64[0];
      v49 = v45 + ((a1[128].n64_f32[1] * -0.25) * *&v5);
      a1[151].n64_u32[1] = LODWORD(v5);
      a1[146].n64_f32[1] = v49;
      a1[152].n64_u32[0] = 1065353216;
      DisplayObject::setXY(v46, v49, v47);
      (*(*v46 + 80LL))(v46, 1.0);
      result = (*(*v46 + 40LL))(v46, v5);
      if ( v48 )
      {
        DisplayObject::setXY(v48, v49, v47);
        (*(*v48 + 80LL))(v48, 1.0);
        result = (*(*v48 + 40LL))(v48, v5);
      }
    }
    if ( (a4 & 1) != 0 )
    {
      v50 = vsub_f32(a1[96], a1[107]).n64_u64[0];
      *(a1[147].n64_u64 + 4) = v50;
      v51 = a1[67].n64_i64[0];
      LODWORD(v5) = a1[178].n64_u32[0];
      v29 = a1[66].n64_i64[0];
      v52 = *(&v50 + 1);
      a1[153].n64_u32[0] = 1065353216;
      a1[152].n64_u32[1] = LODWORD(v5);
      v53 = *&v50;
      DisplayObject::setXY(v51, *&v50, *(&v50 + 1));
      (*(*v51 + 80LL))(v51, 1.0);
      result = (*(*v51 + 40LL))(v51, v5);
      if ( v29 )
      {
        DisplayObject::setXY(v29, v53, v52);
        v30 = *v29;
        LODWORD(v32) = 1.0;
        v31 = v29;
        goto LABEL_29;
      }
    }
  }
  else
  {
    if ( (a2 & 1) != 0 )
    {
      v18 = a1[62].n64_i64[0];
      v19 = a1[63].n64_i64[0];
      v20 = a1[145].n64_f32[1];
      v21 = a1[146].n64_f32[0];
      LODWORD(v6) = a1[151].n64_u32[0];
      LODWORD(v5) = a1[150].n64_u32[1];
      DisplayObject::setXY(v19, v20, v21);
      (*(*v19 + 80LL))(v19, v6);
      result = (*(*v19 + 40LL))(v19, v5);
      if ( v18 )
      {
        DisplayObject::setXY(v18, v20, v21);
        (*(*v18 + 80LL))(v18, v6);
        result = (*(*v18 + 40LL))(v18, v5);
      }
    }
    if ( (a3 & 1) != 0 )
    {
      v22 = a1[65].n64_i64[0];
      v23 = a1[146].n64_f32[1];
      v24 = a1[147].n64_f32[0];
      v25 = a1[64].n64_i64[0];
      LODWORD(v6) = a1[152].n64_u32[0];
      LODWORD(v5) = a1[151].n64_u32[1];
      DisplayObject::setXY(v22, v23, v24);
      (*(*v22 + 80LL))(v22, v6);
      result = (*(*v22 + 40LL))(v22, v5);
      if ( v25 )
      {
        DisplayObject::setXY(v25, v23, v24);
        (*(*v25 + 80LL))(v25, v6);
        result = (*(*v25 + 40LL))(v25, v5);
      }
    }
    if ( (a4 & 1) != 0 )
    {
      v26 = a1[67].n64_i64[0];
      v27 = a1[147].n64_f32[1];
      v28 = a1[148].n64_f32[0];
      v29 = a1[66].n64_i64[0];
      LODWORD(v6) = a1[153].n64_u32[0];
      LODWORD(v5) = a1[152].n64_u32[1];
      DisplayObject::setXY(v26, v27, v28);
      (*(*v26 + 80LL))(v26, v6);
      result = (*(*v26 + 40LL))(v26, v5);
      if ( v29 )
      {
        DisplayObject::setXY(v29, v27, v28);
        v30 = *v29;
        v31 = v29;
        v32 = v6;
LABEL_29:
        (*(v30 + 80))(v31, v32);
        return (*(*v29 + 40LL))(v29, v5);
      }
    }
  }
  return result;
}
// 552374: variable 'v6' is possibly undefined
// 552388: variable 'v5' is possibly undefined
// 5527B0: variable 'v32' is possibly undefined

//----- (00000000005619D0) ----------------------------------------------------
bool __fastcall CombatHUD::isLeavePromptAllowed(__int64 a1, __int64 a2)
{
  __int64 v3; // x20

  if ( (LogicGameModeUtil::isLeaveBattleSupportedIn(*(a2 + 308)) & 1) == 0 )
    return 0;
  v3 = BrawlTvManager::sm_pInstance;
  if ( !BrawlTvManager::sm_pInstance )
  {
    v3 = ___Znwm(0x14u);
    BrawlTvManager::BrawlTvManager(v3);
    BrawlTvManager::sm_pInstance = v3;
  }
  return (BrawlTvManager::isBrawlTvOn(v3) & 1) == 0 && (*(a2 + 328) - 1) > 1;
}
// 11F76C8: using guessed type __int64 BrawlTvManager::sm_pInstance;

//----- (0000000000571754) ----------------------------------------------------
float __fastcall CombatHUD::getAccessoryStickRadius(__int64 a1)
{
  __int64 v1; // x0

  v1 = *(a1 + 912);
  if ( v1 )
    return (*(*v1 + 88LL))(v1) * 0.5;
  else
    return 0.0;
}

//----- (0000000000577ADC) ----------------------------------------------------
void *CombatHUD::getAnalyticsName()
{
  return &TITLE_COMBAT_HUD;
}

//----- (0000000000586D24) ----------------------------------------------------
void __fastcall CombatHUD::~CombatHUD(void *a1)
{
  CombatHUD::~CombatHUD(a1);
  ___ZdlPv(a1);
}

//----- (000000000058743C) ----------------------------------------------------
__int64 __fastcall CombatHUD::toggleEditing(__int64 a1, char a2)
{
  char v4; // w24
  int *v5; // x20
  _BOOL4 v6; // w23
  __int64 Instance; // x0
  __int64 v8; // x8
  __int64 v9; // x8
  __int64 i; // x9
  __int64 v11; // x0
  __int64 v12; // x8
  __int64 v13; // x9
  unsigned __int64 v14; // x9
  unsigned __int64 v15; // x11
  unsigned __int64 v16; // x10
  char v17; // w10
  unsigned __int64 v18; // x12
  unsigned __int64 v19; // x11
  __int64 *v20; // x12
  unsigned __int64 v21; // x14
  __int64 v22; // x15
  __int64 v23; // x16
  __int64 v24; // x12
  __int64 *v25; // x13
  unsigned __int64 v26; // x14
  __int64 v27; // x15
  __int64 v28; // x16
  __int64 v29; // x12
  _QWORD *v30; // x20
  char *v31; // x1
  __int64 v32; // x1
  __int64 v33; // x2
  __int64 v34; // x3
  __int64 v35; // x4
  __int64 v36; // x5
  __int64 v37; // x6
  __int64 v38; // x7
  __int64 v39; // x21
  char *v40; // x1
  char *v41; // x1
  float Height; // s9
  float DpiClass; // s10
  int v45; // [xsp+0h] [xbp-200h]
  __int64 v46; // [xsp+8h] [xbp-1F8h] BYREF
  int v47; // [xsp+10h] [xbp-1F0h]
  int v48[4]; // [xsp+18h] [xbp-1E8h] BYREF
  pthread_mutex_t *v49; // [xsp+28h] [xbp-1D8h] BYREF
  __int16 v50; // [xsp+30h] [xbp-1D0h]
  __int64 v51[2]; // [xsp+38h] [xbp-1C8h] BYREF
  __int64 v52; // [xsp+48h] [xbp-1B8h] BYREF
  int v53; // [xsp+50h] [xbp-1B0h]
  int v54[4]; // [xsp+58h] [xbp-1A8h] BYREF
  int v55[4]; // [xsp+68h] [xbp-198h] BYREF
  int v56; // [xsp+78h] [xbp-188h] BYREF
  __int64 v57; // [xsp+80h] [xbp-180h]
  int v58; // [xsp+88h] [xbp-178h] BYREF
  __int64 v59; // [xsp+90h] [xbp-170h]
  int v60; // [xsp+98h] [xbp-168h] BYREF
  __int64 v61; // [xsp+A0h] [xbp-160h]
  int v62[4]; // [xsp+A8h] [xbp-158h] BYREF
  int v63[4]; // [xsp+B8h] [xbp-148h] BYREF
  int v64[4]; // [xsp+C8h] [xbp-138h] BYREF
  int v65[4]; // [xsp+D8h] [xbp-128h] BYREF
  int v66[4]; // [xsp+E8h] [xbp-118h] BYREF
  _BYTE v67[16]; // [xsp+F8h] [xbp-108h] BYREF
  _BYTE v68[16]; // [xsp+108h] [xbp-F8h] BYREF
  _BYTE v69[16]; // [xsp+118h] [xbp-E8h] BYREF
  _BYTE v70[16]; // [xsp+128h] [xbp-D8h] BYREF
  _BYTE v71[16]; // [xsp+138h] [xbp-C8h] BYREF
  _BYTE v72[16]; // [xsp+148h] [xbp-B8h] BYREF
  _BYTE v73[16]; // [xsp+158h] [xbp-A8h] BYREF
  _BYTE v74[16]; // [xsp+168h] [xbp-98h] BYREF
  _BYTE v75[16]; // [xsp+178h] [xbp-88h] BYREF
  _BYTE v76[16]; // [xsp+188h] [xbp-78h] BYREF
  _BYTE v77[16]; // [xsp+198h] [xbp-68h] BYREF
  __int64 v78; // [xsp+1A8h] [xbp-58h]

  v78 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v4 = a2 & 1;
  v5 = ___Znwm(0x24u);
  ClientInput::ClientInput(v5, 11);
  v6 = (a2 & 1) == 0;
  v5[7] = v6;
  Instance = BattleMode::getInstance();
  ClientInputManager::addInput(*(Instance + 80), v5);
  v8 = *(a1 + 168);
  *(a1 + 1152) = v4;
  *(v8 + 8) = v4;
  v9 = *(a1 + 112);
  for ( i = *(a1 + 120); i != v9; v9 += 8 )
  {
    if ( *v9 )
      *(*v9 + 8LL) = v6;
  }
  MovieClip::gotoAndStopFrameIndex(*(a1 + 368), 0);
  *(*(a1 + 368) + 8LL) = v4;
  *(*(a1 + 912) + 64LL) = v6;
  v11 = BattleScreen::getInstance();
  *(*(a1 + 912) + 8LL) = (BattleScreen::shouldShowAccessoryButton(v11) | a2) & 1;
  *(*(a1 + 928) + 64LL) = v6;
  v12 = *(a1 + 712);
  v13 = *(a1 + 720) - v12;
  if ( v13 )
  {
    v14 = v13 >> 3;
    if ( (a2 & 1) != 0 )
    {
      if ( v14 <= 1 )
        v15 = 1;
      else
        v15 = v14;
      if ( v15 >= 2 )
      {
        v16 = v15 & 0xFFFFFFFFFFFFFFFELL;
        v20 = (v12 + 8);
        v21 = v15 & 0xFFFFFFFFFFFFFFFELL;
        do
        {
          v22 = *(v20 - 1);
          v23 = *v20;
          v21 -= 2LL;
          v20 += 2;
          *(v22 + 8) = 1;
          *(v23 + 8) = 1;
          *(v22 + 64) = v6;
          *(v23 + 64) = v6;
        }
        while ( v21 );
        if ( v15 == v16 )
          goto LABEL_27;
      }
      else
      {
        v16 = 0;
      }
      do
      {
        v24 = *(v12 + 8 * v16++);
        *(v24 + 8) = 1;
        *(v24 + 64) = v6;
      }
      while ( v16 < v14 );
    }
    else
    {
      v17 = *(a1 + 1248);
      if ( v14 <= 1 )
        v18 = 1;
      else
        v18 = v14;
      if ( v18 > 1 )
      {
        v19 = v18 & 0xFFFFFFFFFFFFFFFELL;
        v25 = (v12 + 8);
        v26 = v18 & 0xFFFFFFFFFFFFFFFELL;
        do
        {
          v27 = *(v25 - 1);
          v28 = *v25;
          v26 -= 2LL;
          v25 += 2;
          *(v27 + 8) = v17;
          *(v28 + 8) = v17;
          *(v27 + 64) = v6;
          *(v28 + 64) = v6;
        }
        while ( v26 );
        if ( v18 == v19 )
          goto LABEL_27;
      }
      else
      {
        v19 = 0;
      }
      do
      {
        v29 = *(v12 + 8 * v19++);
        *(v29 + 8) = v17;
        *(v29 + 64) = v6;
      }
      while ( v19 < v14 );
    }
  }
LABEL_27:
  v30 = ___Znwm(0x20u);
  AnalyticEvent::AnalyticEvent(v30);
  String::String(v77, "control_editing");
  String::operator=((v30 + 1), v77);
  String::~String(v77);
  String::String(v76, "state");
  if ( (a2 & 1) != 0 )
    v31 = "start";
  else
    v31 = "save";
  String::String(v75, v31);
  AnalyticEvent::setString(v30, v76, v75);
  String::~String(v75);
  String::~String(v76);
  if ( (a2 & 1) == 0 )
  {
    v39 = Settings::sm_pInstance;
    Settings::setMovementPosition();
    Settings::setShootPosition();
    Settings::setChatPosition();
    Settings::setUltiPosition();
    Settings::setAccessoryPosition();
    Settings::setControlsMirrored(v39, *(a1 + 1160));
    Settings::setScreenDimensions();
    Settings::setControlsDevice();
    Settings::setUltiScale();
    Settings::setMovementScale();
    Settings::setShootScale();
    Settings::setAccessoryScale();
    Settings::setChatScale();
    String::String(v74, "handedness");
    if ( *(a1 + 1160) )
      v40 = "left";
    else
      v40 = "right";
    String::String(v73, v40);
    AnalyticEvent::setString(v30, v74, v73);
    String::~String(v73);
    String::~String(v74);
    String::String(v72, "locked_movement");
    if ( (GameSettings::isFixedJoystickEnabled(GameSettings::sm_pInstance) & 1) != 0 )
      v41 = "true";
    else
      v41 = "false";
    String::String(v71, v41);
    AnalyticEvent::setString(v30, v72, v71);
    String::~String(v71);
    String::~String(v72);
    String::String(v70, "screen_w");
    AnalyticEvent::setNumber(v30, v70, *(a1 + 768));
    String::~String(v70);
    String::String(v69, "screen_h");
    AnalyticEvent::setNumber(v30, v69, *(a1 + 772));
    String::~String(v69);
    String::String(v68, "move_x");
    AnalyticEvent::setNumber(v30, v68, *(a1 + 1164));
    String::~String(v68);
    String::String(v67, "move_y");
    AnalyticEvent::setNumber(v30, v67, *(a1 + 1168));
    String::~String(v67);
    String::String(v66, "move_scale");
    AnalyticEvent::setNumber(v30, v66, (*(a1 + 1204) * 100.0));
    String::~String(v66);
    String::String(v65, "shoot_x");
    AnalyticEvent::setNumber(v30, v65, *(a1 + 1172));
    String::~String(v65);
    String::String(v64, "shoot_y");
    AnalyticEvent::setNumber(v30, v64, *(a1 + 1176));
    String::~String(v64);
    String::String(v63, "shoot_scale");
    AnalyticEvent::setNumber(v30, v63, (*(a1 + 1212) * 100.0));
    String::~String(v63);
    String::String(v62, "ulti_x");
    AnalyticEvent::setNumber(v30, v62, *(a1 + 1180));
    String::~String(v62);
    String::String(&v60, "ulti_y");
    AnalyticEvent::setNumber(v30, &v60, *(a1 + 1184));
    String::~String(&v60);
    String::String(&v58, "ulti_scale");
    AnalyticEvent::setNumber(v30, &v58, (*(a1 + 1220) * 100.0));
    String::~String(&v58);
    String::String(&v56, "accessory_x");
    AnalyticEvent::setNumber(v30, &v56, *(a1 + 1188));
    String::~String(&v56);
    String::String(v55, "accessory_y");
    AnalyticEvent::setNumber(v30, v55, *(a1 + 1192));
    String::~String(v55);
    String::String(v54, "accessory_scale");
    AnalyticEvent::setNumber(v30, v54, (*(a1 + 1228) * 100.0));
    String::~String(v54);
    String::String(&v52, "chat_x");
    AnalyticEvent::setNumber(v30, &v52, *(a1 + 1196));
    String::~String(&v52);
    String::String(v51, "chat_y");
    AnalyticEvent::setNumber(v30, v51, *(a1 + 1200));
    String::~String(v51);
    String::String(&v49, "chat_scale");
    AnalyticEvent::setNumber(v30, &v49, (*(a1 + 1236) * 100.0));
    String::~String(&v49);
    String::String(v48, "default_scale");
    AnalyticEvent::setNumber(v30, v48, (*(a1 + 1424) * 100.0));
    String::~String(v48);
    Height = Screen::getHeight();
    DpiClass = Screen::getDpiClass();
    String::String(&v46, "physical_height");
    AnalyticEvent::setNumber(v30, &v46, (((Height * 100.0) / DpiClass) + 100.0));
    String::~String(&v46);
  }
  return AnalyticEventManager::sendEvent(
           v30,
           v32,
           v33,
           v34,
           v35,
           v36,
           v37,
           v38,
           v45,
           v46,
           v47,
           v48[0],
           v48[2],
           v49,
           v50,
           v51[0],
           v51[1],
           v52,
           v53,
           v54[0],
           v54[2],
           v55[0],
           v55[2],
           v56,
           v57,
           v58,
           v59,
           v60,
           v61,
           v62[0],
           v62[2],
           v63[0],
           v63[2],
           v64[0],
           v64[2],
           v65[0],
           v65[2],
           v66[0],
           v66[2]);
}
// 587B7C: variable 'v32' is possibly undefined
// 587B7C: variable 'v33' is possibly undefined
// 587B7C: variable 'v34' is possibly undefined
// 587B7C: variable 'v35' is possibly undefined
// 587B7C: variable 'v36' is possibly undefined
// 587B7C: variable 'v37' is possibly undefined
// 587B7C: variable 'v38' is possibly undefined
// 587B7C: variable 'v45' is possibly undefined
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F3838: using guessed type __int64 GameSettings::sm_pInstance;
// 11F4C30: using guessed type __int64 Settings::sm_pInstance;

//----- (000000000058F2B8) ----------------------------------------------------
void __fastcall CombatHUD::checkEditingBounds(__int64 a1, __int64 a2, float a3, long double a4)
{
  float v8; // s10
  __int64 v9; // x8
  __int64 v10; // x22
  __int64 v11; // x21
  float v12; // s0
  float v13; // w8
  float v14; // s15
  __int64 v15; // x23
  __int64 v16; // x21
  float v17; // s0
  float v18; // s1
  __int64 v19; // x22
  long double Width; // q0
  float v21; // s0
  long double v22; // q0
  long double v23; // q0
  float v24; // s9
  float v25; // s1
  float v26; // s0
  float v27; // s1
  float v28; // s3
  bool v29; // cc
  float v30; // s0
  float v31; // s2
  bool v32; // nf
  float v33; // s1
  float v34; // s10
  float v35; // s0
  float v36; // s11
  float v37; // s12
  float v38; // s0
  __int64 v39; // x0
  float v40; // s13
  float v41; // s14
  float v42; // s8
  float v43; // s0
  float v44; // s1
  float v45; // s0
  int v46; // w24
  __int64 v47; // x0
  float v48; // s8
  float v49; // s14
  long double v50; // q0
  float v51; // s1
  float v52; // s0
  __int64 v53; // x0
  float v54; // s8
  float v55; // s14
  long double v56; // q0
  float v57; // s1
  float v58; // s0
  __int64 v59; // x0
  float v60; // s8
  float v61; // s14
  float v62; // s0
  float v63; // s1
  float v64; // s0
  __int64 v65; // x8
  unsigned __int64 v66; // x25
  float v67; // [xsp+8h] [xbp-88h]
  float v68; // [xsp+Ch] [xbp-84h]

  LODWORD(v8) = COERCE_UNSIGNED_INT128((*(*a2 + 88LL))(a2));
  if ( *(a1 + 1296) != a2 )
  {
    v9 = *(a1 + 912);
    *(a1 + 1296) = a2;
    if ( v9 == a2 )
    {
      v11 = *(a1 + 1272);
      (*(*a2 + 64LL))(a2);
      v13 = 66.667;
    }
    else
    {
      v10 = *(a1 + 928);
      v11 = *(a1 + 1272);
      (*(*a2 + 64LL))(a2);
      if ( v10 == a2 )
        v13 = 76.923;
      else
        v13 = 100.0;
    }
    GameSliderComponent::setCurrentValue(v11, (v12 * v13));
  }
  v14 = v8 * 0.5;
  if ( *(a1 + 912) == a2 )
  {
    v16 = *(a1 + 632);
    *(*(a1 + 920) + 8LL) = 1;
    DisplayObject::setAlpha(v16, *(a1 + 1232));
    v17 = *(a1 + 1228);
    v18 = 1.5;
    goto LABEL_15;
  }
  if ( *(a1 + 264) == a2 )
  {
    Width = DisplayObject::getWidth(*(a1 + 528));
    v16 = *(a1 + 600);
    v19 = *(a1 + 528);
    v15 = *(a1 + 608);
    v14 = *&Width * 0.5;
    DisplayObject::setAlpha(v16, *(a1 + 1224));
    DisplayObject::setScale(v16, *(a1 + 1220));
    DisplayObject::setAlpha(v15, *(a1 + 1224));
    v21 = *(a1 + 1220);
  }
  else if ( *(a1 + 504) == a2 )
  {
    v22 = DisplayObject::getWidth(*(a1 + 496));
    v16 = *(a1 + 616);
    v19 = *(a1 + 496);
    v15 = *(a1 + 624);
    v14 = *&v22 * 0.5;
    DisplayObject::setAlpha(v16, *(a1 + 1208));
    DisplayObject::setScale(v16, *(a1 + 1204));
    DisplayObject::setAlpha(v15, *(a1 + 1208));
    v21 = *(a1 + 1204);
  }
  else
  {
    if ( *(a1 + 520) != a2 )
    {
      if ( *(a1 + 928) != a2 )
      {
        v15 = 0;
        v16 = 0;
LABEL_16:
        v19 = 0;
        goto LABEL_21;
      }
      v16 = *(a1 + 640);
      DisplayObject::setAlpha(v16, *(a1 + 1240));
      v17 = *(a1 + 1236);
      v18 = 1.3;
LABEL_15:
      DisplayObject::setScale(v16, v17 * v18);
      v15 = 0;
      goto LABEL_16;
    }
    v23 = DisplayObject::getWidth(*(a1 + 512));
    v16 = *(a1 + 584);
    v19 = *(a1 + 512);
    v15 = *(a1 + 592);
    v14 = *&v23 * 0.5;
    DisplayObject::setAlpha(v16, *(a1 + 1216));
    DisplayObject::setScale(v16, *(a1 + 1212));
    DisplayObject::setAlpha(v15, *(a1 + 1216));
    v21 = *(a1 + 1212);
  }
  DisplayObject::setScale(v15, v21);
LABEL_21:
  if ( *(a1 + 504) == a2 )
  {
    if ( !*(a1 + 1160) )
      goto LABEL_23;
  }
  else if ( *(a1 + 1160) )
  {
LABEL_23:
    v24 = 0.5;
    v25 = *(a1 + 768) * 0.5;
    v26 = v25;
    goto LABEL_26;
  }
  v26 = *(a1 + 768);
  v24 = 0.5;
  v25 = v26 * 0.5;
LABEL_26:
  v27 = v26 - v25;
  v28 = v26 - v14;
  v29 = (v14 + a3) <= v26;
  v30 = *(a1 + 772);
  if ( v29 )
    v31 = a3;
  else
    v31 = v28;
  v32 = (v31 - v14) < v27;
  v33 = v27 + v14;
  if ( v32 )
    v34 = v33;
  else
    v34 = v31;
  if ( (v14 + *&a4) <= v30 )
    v35 = *&a4;
  else
    v35 = v30 - v14;
  v67 = *&a4;
  v68 = a3;
  if ( (v35 - v14) >= 0.0 )
    v36 = v35;
  else
    v36 = v14;
  v37 = DisplayObject::getX(a2);
  v38 = DisplayObject::getY(a2);
  v39 = *(a1 + 912);
  v40 = v38;
  if ( v39 == a2 )
  {
    v46 = 0;
  }
  else
  {
    v41 = DisplayObject::getX(v39) - v34;
    v42 = DisplayObject::getY(*(a1 + 912)) - v36;
    v43 = (*(**(a1 + 912) + 88LL))(*(a1 + 912));
    v44 = (v41 * v41) + (v42 * v42);
    v45 = (v14 + (v43 * v24)) * (v14 + (v43 * v24));
    v46 = v44 < v45;
    if ( v44 < v45 )
    {
      v36 = v40;
      v34 = v37;
    }
  }
  v47 = *(a1 + 264);
  if ( v47 != a2 )
  {
    v48 = DisplayObject::getX(v47) - v34;
    v49 = DisplayObject::getY(*(a1 + 264)) - v36;
    v50 = DisplayObject::getWidth(*(a1 + 528));
    v51 = (v48 * v48) + (v49 * v49);
    v52 = (v14 + (*&v50 * v24)) * (v14 + (*&v50 * v24));
    if ( v51 < v52 )
      v36 = v40;
    v46 |= v51 < v52;
    if ( v51 < v52 )
      v34 = v37;
  }
  v53 = *(a1 + 520);
  if ( v53 != a2 )
  {
    v54 = DisplayObject::getX(v53) - v34;
    v55 = DisplayObject::getY(*(a1 + 520)) - v36;
    v56 = DisplayObject::getWidth(*(a1 + 512));
    v57 = (v54 * v54) + (v55 * v55);
    v58 = (v14 + (*&v56 * v24)) * (v14 + (*&v56 * v24));
    if ( v57 < v58 )
      v36 = v40;
    v46 |= v57 < v58;
    if ( v57 < v58 )
      v34 = v37;
  }
  v59 = *(a1 + 928);
  if ( v59 != a2 )
  {
    v60 = DisplayObject::getX(v59) - v34;
    v61 = DisplayObject::getY(*(a1 + 928)) - v36;
    v62 = (*(**(a1 + 928) + 88LL))(*(a1 + 928));
    v63 = (v60 * v60) + (v61 * v61);
    v64 = (v14 + (v62 * v24)) * (v14 + (v62 * v24));
    if ( v63 < v64 )
      v36 = v40;
    v46 |= v63 < v64;
    if ( v63 < v64 )
      v34 = v37;
  }
  *(a1 + 1304) = v19;
  if ( v19 )
    DisplayObject::setXY(v19, v34, v36);
  DisplayObject::setXY(a2, v34, v36);
  if ( *(a1 + 928) == a2 )
  {
    CombatHUD::refreshChatBubblePositions(a1);
    v65 = *(a1 + 712);
    if ( *(a1 + 720) != v65 )
    {
      v66 = 0;
      do
      {
        (*(**(v65 + 8 * v66) + 80LL))(*(v65 + 8 * v66), 0.33);
        v65 = *(a1 + 712);
        ++v66;
      }
      while ( v66 < (*(a1 + 720) - v65) >> 3 );
    }
  }
  *(v16 + 8) = v46;
  DisplayObject::setXY(v16, v68, v67);
  if ( v15 )
  {
    *(v15 + 8) = v46;
    DisplayObject::setXY(v15, v68, v67);
  }
  if ( v46 )
    *&a4 = 0.33;
  else
    *&a4 = 1.0;
  (*(*a2 + 80LL))(a2, a4);
  if ( v19 )
    DisplayObject::setAlpha(v19, *&a4);
}
// 58F37C: variable 'v12' is possibly undefined

//----- (000000000058F890) ----------------------------------------------------
__int64 __fastcall CombatHUD::showContainers(__int64 result, char a2)
{
  __int64 *v2; // x8
  __int64 *v3; // x9
  __int64 v4; // x11

  v2 = *(result + 112);
  v3 = *(result + 120);
  if ( v2 != v3 )
  {
    v4 = *v2;
    if ( *v2 )
      goto LABEL_5;
    while ( v3 != ++v2 )
    {
      v4 = *v2;
      if ( *v2 )
LABEL_5:
        *(v4 + 8) = a2 & 1;
    }
  }
  return result;
}

//----- (00000000005C612C) ----------------------------------------------------
__int64 __fastcall CombatHUD::shouldShowSpectateFollowButton(__int64 a1)
{
  __int64 Instance; // x0
  __int64 v3; // x20
  __int64 v4; // x21
  float v5; // s0
  __int64 v6; // x20
  __int64 result; // x0
  __int64 v8; // x8
  __int64 v9; // x8

  Instance = BattleMode::getInstance();
  v3 = BrawlTvManager::sm_pInstance;
  v4 = *(Instance + 48);
  if ( !BrawlTvManager::sm_pInstance )
  {
    v3 = ___Znwm(0x14u);
    BrawlTvManager::BrawlTvManager(v3);
    BrawlTvManager::sm_pInstance = v3;
  }
  if ( (BrawlTvManager::isBrawlTvOn(v3) & 1) != 0 )
  {
    v6 = BrawlTvManager::sm_pInstance;
    if ( !BrawlTvManager::sm_pInstance )
    {
      v6 = ___Znwm(0x14u);
      BrawlTvManager::BrawlTvManager(v6);
      BrawlTvManager::sm_pInstance = v6;
    }
    if ( (BrawlTvManager::isBrawlTvOn(v6) & 1) != 0 && *(v6 + 16) == 3 )
      return 0;
  }
  if ( (*(v4 + 328) - 1) < 2 )
    return 1;
  if ( *(v4 + 308) != 20 )
    return 0;
  if ( *(v4 + 340) )
    return 0;
  v8 = *(v4 + 232);
  if ( (v8 & 0x80000000) == 0 )
  {
    v9 = *(*v4 + 8 * v8);
    if ( v9 )
    {
      if ( *(v9 + 64) )
        return 0;
    }
  }
  result = *(a1 + 952);
  if ( result )
    return DisplayObject::getAlpha(result, v5) > 0.0;
  return result;
}
// 5C620C: variable 'v5' is possibly undefined
// 11F76C8: using guessed type __int64 BrawlTvManager::sm_pInstance;

//----- (00000000005E41D4) ----------------------------------------------------
void __fastcall CombatHUD::setSpectateButtonText(__int64 a1)
{
  __int64 v2; // x8
  __int64 v3; // x9
  __int64 v4; // x20
  __int64 Name; // x0
  char *v6; // x0
  void *v7; // x20
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 TextFieldByName; // x21
  void *String; // x0
  const char *v12; // [xsp+0h] [xbp-80h]
  _BYTE v13[16]; // [xsp+8h] [xbp-78h] BYREF
  _QWORD v14[2]; // [xsp+18h] [xbp-68h] BYREF
  _DWORD v15[4]; // [xsp+28h] [xbp-58h] BYREF
  _QWORD v16[2]; // [xsp+38h] [xbp-48h] BYREF
  _BYTE v17[4]; // [xsp+48h] [xbp-38h] BYREF
  __int64 v18; // [xsp+58h] [xbp-28h]

  v18 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = *(BattleMode::getInstance() + 48);
  v3 = *(v2 + 244);
  if ( v3 == -1 )
  {
    TextFieldByName = MovieClip::getTextFieldByName(*(a1 + 440), "name_txt");
    String = StringTable::getString("TID_SPECTATE_AUTO");
    MovieClipHelper::setTextAndScaleIfNecessary(TextFieldByName, String, 0, 0);
    *(MovieClip::getTextFieldByName(*(a1 + 440), "name_txt") + 68) = -14540033;
  }
  else
  {
    v4 = *(*v2 + 8 * v3);
    Name = LogicPlayer::getName(v4);
    String::String(v17, Name);
    v6 = *(v4 + 280);
    if ( v6 && (PlayerDisplayData::isBot(v6) & 1) != 0 )
    {
      String::format(v16, "TID_BOT_%s", v12);
      v7 = StringTable::getString(v16);
      String::~String(v16);
      v8 = MovieClip::getTextFieldByName(*(a1 + 440), "name_txt");
      TextField::setText(v8, v7);
    }
    else
    {
      String::String(v15, v17);
      StringTable::stripUnsupportedText(v15, v13);
      StringTable::wrapStringToDirectionIsolateControlChars(v14);
      String::~String(v13);
      v9 = MovieClip::getTextFieldByName(*(a1 + 440), "name_txt");
      MovieClipHelper::setTextAndScaleIfNecessary(v9, v14, 0, 0);
      String::~String(v14);
      String::~String(v15);
    }
    *(MovieClip::getTextFieldByName(*(a1 + 440), "name_txt") + 68) = -16777216;
    String::~String(v17);
  }
}
// 5E425C: variable 'v12' is possibly undefined

//----- (00000000005EB574) ----------------------------------------------------
long double __fastcall CombatHUD::getMaskAlpha(__int64 a1, float a2, float a3)
{
  long double v3; // q10
  float v7; // s0
  float v8; // s1
  float v9; // s2
  float v10; // s5
  float v11; // s1
  float v12; // s0

  LODWORD(v3) = 1.0;
  if ( *(a1 + 1446) )
  {
    BattleScreen::getInstance();
    BattleScreen::getIntroCameraTimeLeft();
    if ( v7 <= 0.0 )
    {
      if ( *(a1 + 192) )
      {
        v8 = *(a1 + 1456);
        v9 = ((48.0 - a2) - v8) + *(a1 + 768);
        v10 = 1.0;
        v11 = fmaxf(((a2 + 48.0) - v8) / 48.0, 0.0);
        v12 = fmaxf(v9 / 48.0, 0.0);
      }
      else
      {
        v10 = 1.0;
        v11 = fmaxf(((a3 + 48.0) - *(a1 + 1452)) / 48.0, 0.0);
        v12 = fmaxf(((48.0 - a3) + (*(a1 + 772) + *(a1 + 1448))) / 48.0, 0.0);
      }
      *&v3 = fminf(fminf(v12, v10), fminf(v11, v10));
    }
  }
  return v3;
}
// 5EB5AC: variable 'v7' is possibly undefined
// 5EB648: variable 'v3' is possibly undefined
// BA5216: using guessed type unsigned __int8 ucd_records[6937];

//----- (00000000005EC1E8) ----------------------------------------------------
bool __fastcall CombatHUD::refreshChatBubblePositions(__int64 a1)
{
  long double v2; // q0
  long double v3; // q8
  float v4; // s11
  float v5; // s9
  float v6; // s0
  __int64 v7; // x8
  float v8; // s12
  float v9; // s13
  float v10; // s1
  float v11; // s14
  unsigned __int64 v12; // x21
  float v13; // s15
  float v14; // s0
  float v15; // s1
  _DWORD *v16; // x20
  float v17; // s10
  float v18; // s9
  float v20; // [xsp+Ch] [xbp-74h]

  *&v2 = DisplayObject::getY(*(a1 + 928));
  v3 = v2;
  v20 = *&v2 + ((*(**(a1 + 928) + 96LL))(*(a1 + 928)) * 0.7);
  v4 = *(a1 + 772) * 0.5;
  LODWORD(v5) = COERCE_UNSIGNED_INT128((*(**(a1 + 928) + 88LL))(*(a1 + 928)));
  (*(**(a1 + 928) + 96LL))(*(a1 + 928));
  v7 = *(a1 + 712);
  if ( *(a1 + 720) != v7 )
  {
    v8 = v5 * 1.1;
    v9 = v5 * 0.55;
    v10 = 0.81;
    if ( v20 >= v4 )
      v10 = 1.8;
    v11 = v6 * v10;
    v12 = 0;
    LODWORD(v3) = 1.0;
    if ( v20 >= v4 )
      v13 = v6 * 0.9;
    else
      v13 = -(v6 * 0.9);
    do
    {
      v16 = *(v7 + 8 * v12);
      (*(*v16 + 80LL))(v16, v3);
      (*(*v16 + 40LL))(v16, *(a1 + 1236) * 1.6);
      v17 = (DisplayObject::getX(*(a1 + 928)) - v9) - v9;
      v18 = DisplayObject::getY(*(a1 + 928));
      v15 = v18 - v13;
      v14 = v17 - v8;
      switch ( v16[70] )
      {
        case 0x1389:
          v14 = DisplayObject::getX(*(a1 + 928));
          v15 = v18 - v11;
          break;
        case 0x138A:
          break;
        case 0x138B:
          v14 = v17;
          break;
        case 0x138C:
          v14 = v17 + v8;
          break;
        case 0x138D:
          v15 = v18;
          break;
        default:
          v14 = v17;
          v15 = v18;
          break;
      }
      DisplayObject::setXY(v16, v14, v15);
      v7 = *(a1 + 712);
      ++v12;
    }
    while ( v12 < (*(a1 + 720) - v7) >> 3 );
  }
  return v20 < v4;
}
// 5EC220: variable 'v2' is possibly undefined
// 5EC2DC: variable 'v6' is possibly undefined

//----- (00000000005F654C) ----------------------------------------------------
unsigned __int64 CombatHUD::calculateWorldMoveAim()
{
  __int64 Instance; // x21
  __int64 v1; // x20
  __int64 OwnCharacter; // x19
  float MoveStickX; // s8
  float MoveStickY; // s0
  unsigned int v5; // w8
  __int64 v6; // x19
  int RenderAngleMove; // w0
  int v8; // w0
  int32x2_t v10[2]; // [xsp+0h] [xbp-40h] BYREF

  v10[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Instance = BattleScreen::getInstance();
  v1 = *(BattleMode::getInstance() + 48);
  OwnCharacter = LogicBattleModeClient::getOwnCharacter(v1);
  LogicVector2::LogicVector2(v10);
  if ( !OwnCharacter )
    return v10[0].n64_u64[0];
  if ( (BattleScreen::isStickActive(Instance) & 1) == 0 )
  {
    if ( v10[0].n64_u32[0] )
      return v10[0].n64_u64[0];
    goto LABEL_7;
  }
  MoveStickX = BattleScreen::getMoveStickX(Instance);
  v10[0].n64_u32[0] = (MoveStickX - BattleScreen::getMoveStickBgX(Instance));
  MoveStickY = BattleScreen::getMoveStickY(Instance);
  v10[0].n64_u32[1] = (MoveStickY - BattleScreen::getMoveStickBgY(Instance));
  if ( (LogicBattleModeServer::isPlayFieldMirroredForPlayer(*(OwnCharacter + 64), *(v1 + 308)) & 1) != 0 )
    v5 = -1;
  else
    v5 = 1;
  v10[0] = vmul_s32(v10[0], vdup_n_s32(v5));
  if ( !v10[0].n64_u32[0] )
  {
LABEL_7:
    if ( !v10[0].n64_u32[1] )
    {
      v6 = *(OwnCharacter + 32);
      RenderAngleMove = Character::getRenderAngleMove(v6);
      v10[0].n64_u32[0] = LogicMath::cos(RenderAngleMove - 90);
      v8 = Character::getRenderAngleMove(v6);
      v10[0].n64_u32[1] = LogicMath::sin(v8 - 90);
    }
  }
  return v10[0].n64_u64[0];
}

//----- (00000000005FB5B4) ----------------------------------------------------
__int64 __fastcall CombatHUD::setVirtualStickProps(
        float a1,
        float a2,
        long double a3,
        long double a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  __int64 result; // x0

  DisplayObject::setXY(a6, a1, a2);
  (*(*a6 + 80LL))(a6, a3);
  result = (*(*a6 + 40LL))(a6, a4);
  if ( a7 )
  {
    DisplayObject::setXY(a7, a1, a2);
    (*(*a7 + 80LL))(a7, a3);
    return (*(*a7 + 40LL))(a7, a4);
  }
  return result;
}

//----- (0000000000606530) ----------------------------------------------------
__int64 __fastcall CombatHUD::stopHowToHoldPhoneAnim(__int64 a1)
{
  __int64 result; // x0
  int v3; // w20
  int v4; // w21
  __int64 v5; // x19
  int v6; // w2

  result = MovieClip::getTotalFrames(*(a1 + 152));
  if ( *(*(a1 + 152) + 8LL) )
  {
    v3 = result;
    v4 = result - 20;
    result = MovieClip::getCurrentFrame(*(a1 + 152));
    if ( result < v4 )
    {
      v5 = *(a1 + 152);
      v6 = MovieClip::getTotalFrames(v5) - 1;
      return MovieClip::gotoAndPlayFrameIndex(v5, v3 - 19, v6);
    }
  }
  return result;
}

//----- (000000000061FA14) ----------------------------------------------------
long double __fastcall CombatHUD::getMaskAlphaFromTile(__int64 a1, float a2, float a3, float a4)
{
  long double v4; // q8
  __int64 Instance; // x20
  long double v10; // q0
  float v11; // s1
  float v12; // s2
  float v13; // s1
  float v14; // s0
  float v16; // [xsp+0h] [xbp-50h] BYREF
  float v17; // [xsp+4h] [xbp-4Ch] BYREF
  __int64 v18; // [xsp+8h] [xbp-48h]

  LODWORD(v4) = 1.0;
  v18 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *(a1 + 1446) )
  {
    Instance = BattleScreen::getInstance();
    BattleScreen::getIntroCameraTimeLeft();
    if ( *&v10 <= 0.0 )
    {
      *&v10 = a4 * 300.0;
      BattleScreen::logicToScreenNew(Instance, (a2 * 300.0), (a3 * 300.0), (a4 * 300.0), &v17, &v16, v10);
      if ( *(a1 + 192) )
      {
        v11 = 48.0 - *(a1 + 1456);
        v12 = (v11 + *(a1 + 768)) - v17;
        v13 = fmaxf((v11 + v17) / 48.0, 0.0);
        v14 = fmaxf(v12 / 48.0, 0.0);
      }
      else
      {
        v13 = fmaxf(((48.0 - *(a1 + 1452)) + v16) / 48.0, 0.0);
        v14 = fmaxf((((*(a1 + 772) + 48.0) + *(a1 + 1448)) - v16) / 48.0, 0.0);
      }
      *&v4 = fminf(fminf(v14, 1.0), fminf(v13, 1.0));
    }
  }
  return v4;
}
// 61FA68: variable 'v10' is possibly undefined
// 61FB44: variable 'v4' is possibly undefined
// BA5216: using guessed type unsigned __int8 ucd_records[6937];

//----- (000000000062EBB8) ----------------------------------------------------
__int64 CombatHUD::ultiUsed()
{
  __int64 v0; // x20
  __int64 result; // x0
  __int64 v2; // x8
  __int64 v3; // x19
  __int64 v4; // x8
  __int64 v5; // x21
  __int64 UltiSkill; // x0
  int ActiveTime; // w0
  __int64 v8; // x20
  int v9; // w22
  __int64 CharacterData; // x0
  __int64 UltiSound; // x1
  int v12; // w2
  int v13; // w3

  v0 = *(BattleMode::getInstance() + 48);
  result = LogicBattleModeClient::getOwnCharacter(v0);
  v2 = *(v0 + 232);
  v3 = result;
  if ( (v2 & 0x80000000) != 0 || (v4 = *(*v0 + 8 * v2)) == 0 )
  {
    v5 = 0;
    if ( !result )
      return result;
  }
  else
  {
    v5 = *(v4 + 24);
    if ( !result )
      return result;
  }
  UltiSkill = LogicCharacterClient::getUltiSkill(result);
  ActiveTime = LogicSkillData::getActiveTime(UltiSkill);
  v8 = SoundManager::sm_pInstance;
  v9 = ActiveTime;
  CharacterData = LogicCharacterClient::getCharacterData(v3);
  UltiSound = LogicCharacterData::getUltiSound(CharacterData, v5);
  if ( v9 < 2501 )
  {
    v12 = v9 + 150;
    v13 = v9 + 300;
  }
  else
  {
    v12 = 600;
    v13 = 650;
  }
  return SoundManager::playVO(v8, UltiSound, v12, v13, 0, -1, 0);
}
// 2C26B0: using guessed type __int64 __fastcall LogicCharacterClient::getCharacterData(_QWORD);
// 11FD630: using guessed type __int64 SoundManager::sm_pInstance;

//----- (000000000066239C) ----------------------------------------------------
float __fastcall CombatHUD::getChatAreaWidth(__int64 a1)
{
  __int64 v1; // x0

  v1 = *(a1 + 928);
  if ( v1 )
    return (*(*v1 + 88LL))(v1) * 3.5;
  else
    return 0.0;
}

//----- (0000000000667F74) ----------------------------------------------------
float __fastcall CombatHUD::getBotMaskStartY(float *a1)
{
  return (a1[362] + a1[193]) + (a1[264] * 500.0);
}

//----- (000000000068A000) ----------------------------------------------------
void CombatHUD::ultiButtonActivated()
{
  int i; // [xsp+34h] [xbp-74Ch]
  bool v1; // [xsp+3Ah] [xbp-746h]

  _ReadStatusReg(TPIDR_EL0);
  for ( i = 1; i + 1 < 3; i = 2 )
  {
    v1 = lv2_checksum_randomize_x != 0;
    secret_data44838203_a45f_46c9_9ec2_b0f70bb8a77f_17911 = 0x10000;
  }
  if ( !v1 )
    JUMPOUT(0x68A0B0);
  _sub_68A22C();
}
// 68A0AC: control flows out of bounds to 68A0B0
// 68A044: variable 'v1' is possibly undefined
// DA7B30: using guessed type int secret_data44838203_a45f_46c9_9ec2_b0f70bb8a77f_17911;
// 11F6768: using guessed type int lv2_checksum_randomize_x;

//----- (000000000068DADC) ----------------------------------------------------
__int64 __fastcall CombatHUD::handleTouchPressed(__int64 a1)
{
  if ( *(*(BattleMode::getInstance() + 48) + 328LL) == 2 )
    *(a1 + 1148) = 0;
  return 0;
}

//----- (0000000000691C80) ----------------------------------------------------
float __fastcall CombatHUD::getBottomOffsetY(__int64 a1)
{
  return *(a1 + 772);
}

//----- (000000000069AC78) ----------------------------------------------------
bool CombatHUD::shouldPlayBattleSounds()
{
  return !BattleScreen::getInstance() || *(BattleScreen::getInstance() + 617) == 0;
}

//----- (00000000006A9294) ----------------------------------------------------
float __fastcall CombatHUD::getTopMaskStartY(__int64 a1)
{
  return *(a1 + 1452) + (*(a1 + 1056) * -500.0);
}

//----- (00000000006AED48) ----------------------------------------------------
float __fastcall CombatHUD::getChatAreaHeight(__int64 a1)
{
  __int64 v1; // x0

  v1 = *(a1 + 928);
  if ( v1 )
    return (*(*v1 + 96LL))(v1) * 2.5;
  else
    return 0.0;
}

//----- (000000000074B61C) ----------------------------------------------------
__int64 __fastcall CombatHUD::startGameOver(__int64 result)
{
  BattleMode *Instance; // x0

  if ( *(result + 764) < 0.0 )
  {
    *(result + 764) = 1065353216;
    if ( BattleMode::sm_offlinePractiseMode )
    {
      Instance = BattleMode::getInstance();
      return BattleMode::getBattleEndMessageForOfflinePractise(Instance);
    }
  }
  return result;
}
// 2AFB7C: using guessed type _QWORD BattleMode::getBattleEndMessageForOfflinePractise(BattleMode *__hidden this);
// 11EFDF8: using guessed type int BattleMode::sm_offlinePractiseMode;

//----- (0000000000770D18) ----------------------------------------------------
bool CombatHUD::shouldOffsetControls()
{
  BattleScreen::getInstance();
  return BattleScreen::getSideMaskWidth() > 0.01;
}

//----- (00000000007D80C8) ----------------------------------------------------
float CombatHUD::getTopOffsetY()
{
  return 0.0;
}

//----- (00000000007DB8E4) ----------------------------------------------------
__int64 __fastcall CombatHUD::getIntroTimeLeft(__int64 result)
{
  if ( !*(result + 492) )
    return BattleMode::getInstance();
  return result;
}

//----- (00000000007E1844) ----------------------------------------------------
void __fastcall CombatHUD::addHintFingerToShootStick(__int64 a1, char a2, char a3)
{
  __int64 v4; // x0
  void *v7; // x22
  const char *v8; // x8
  __int64 *v9; // x22
  int v10; // w23
  char *v11; // x1
  char *v12; // x20
  __int64 MovieClip; // x0
  __int64 TextFieldByName; // x21
  void *String; // x0

  v4 = *(a1 + 648);
  if ( v4 )
  {
    DisplayObject::removeFromParent(v4);
    v7 = *(a1 + 648);
    if ( v7 )
    {
      MovieClip::~MovieClip(*(a1 + 648));
      ___ZdlPv(v7);
    }
  }
  v8 = "tutorial_dragattack";
  if ( (a3 & 1) != 0 )
  {
    v8 = "tutorial_dragattack_ulti";
    v9 = (a1 + 536);
  }
  else
  {
    v9 = (a1 + 520);
  }
  if ( (a3 & 1) != 0 )
    v10 = 2;
  else
    v10 = 1;
  if ( (a2 & 1) != 0 )
    v11 = "tutorial_tapattack";
  else
    v11 = v8;
  *(a1 + 648) = 0;
  if ( (a2 & 1) != 0 )
    v12 = "TID_HINT_FINGER_TAP_TAP";
  else
    v12 = "TID_HINT_FINGER_DRAG";
  MovieClip = ResourceManager::getMovieClip("sc/ui.sc", v11);
  *(a1 + 648) = MovieClip;
  TextFieldByName = MovieClip::getTextFieldByName(MovieClip, "txt");
  String = StringTable::getString(v12);
  TextField::setText(TextFieldByName, String);
  TextField::setAlign(TextFieldByName, 34);
  Sprite::addChild(*v9, *(a1 + 648));
  *(a1 + 1068) = v10;
}
// E05E04: using guessed type _DWORD comp_data[1464];

//----- (00000000007F2678) ----------------------------------------------------
void __fastcall CombatHUD::setHintText(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 StringObject; // x0
  __int64 *v7; // x22
  __int64 v8; // x9

  StringObject = TextField::getStringObject(a3);
  if ( !String::equals(StringObject, a2) )
  {
    *(a3 + 78) = 1;
    v7 = *(a1 + 1512);
    if ( !v7 )
    {
      v7 = ___Znwm(0x10u);
      DynamicTextFieldWrapper::DynamicTextFieldWrapper(v7, a3);
      *(a1 + 1512) = v7;
    }
    DynamicTextFieldWrapper::setText(v7, a2);
    v8 = *(a1 + 424);
    *(a1 + 880) = 1066863165;
    *(a1 + 488) = v8 == a3;
    *(a1 + 489) = v8 != a3;
  }
}

//----- (00000000007F2710) ----------------------------------------------------
// Alternative name is '_ZN9CombatHUDC1Ev'
void __fastcall CombatHUD::CombatHUD(__int64 a1)
{
  __int64 v1; // x26
  long double v2; // q0
  float32x2_t v3; // d1
  float v4; // s2
  float32x2_t v5; // d3
  int32x2_t v6; // d4
  __int64 MovieClip; // x0
  float v8; // s0
  float v9; // s1
  __int64 v10; // x20
  float BotMaskHeight; // s8
  __int64 v12; // x20
  unsigned int SafeMarginLeft; // w0
  long double Height; // q0
  float TopMaskHeight; // s0
  float v16; // s8
  __int64 v17; // x20
  unsigned int v18; // w0
  long double v19; // q0
  unsigned int v20; // w28
  float SideMaskWidth; // s9
  float v22; // s12
  __int64 v23; // x22
  unsigned int v24; // w0
  long double v25; // q0
  float v26; // s9
  __int64 v27; // x0
  float v28; // s13
  __int64 v29; // x20
  unsigned int SafeMarginRight; // w0
  __int64 v31; // x0
  float v32; // s1
  __int64 v33; // x20
  __int64 Button; // x21
  __int64 *v35; // x9
  __int64 *v36; // x8
  _BYTE *v37; // x20
  signed __int64 v38; // x22
  unsigned __int64 v39; // x9
  __int64 v40; // x8
  unsigned __int64 v41; // x8
  unsigned __int64 v42; // x19
  char *v43; // x24
  __int64 *v44; // x25
  char *v45; // x19
  _QWORD *v46; // x25
  __int64 v47; // x20
  __int64 v48; // x21
  __int64 *v49; // x9
  __int64 *v50; // x8
  _BYTE *v51; // x20
  signed __int64 v52; // x22
  unsigned __int64 v53; // x9
  __int64 v54; // x8
  unsigned __int64 v55; // x8
  unsigned __int64 v56; // x19
  char *v57; // x24
  __int64 *v58; // x25
  char *v59; // x19
  _QWORD *v60; // x25
  __int64 v61; // x0
  float v62; // s1
  __int64 v63; // x20
  __int64 v64; // x21
  __int64 *v65; // x9
  __int64 *v66; // x8
  _BYTE *v67; // x20
  signed __int64 v68; // x22
  unsigned __int64 v69; // x9
  __int64 v70; // x8
  unsigned __int64 v71; // x8
  unsigned __int64 v72; // x19
  char *v73; // x24
  __int64 *v74; // x25
  char *v75; // x19
  _QWORD *v76; // x25
  __int64 v77; // x20
  __int64 v78; // x21
  __int64 *v79; // x9
  __int64 *v80; // x8
  _BYTE *v81; // x20
  signed __int64 v82; // x22
  unsigned __int64 v83; // x9
  __int64 v84; // x8
  unsigned __int64 v85; // x8
  unsigned __int64 v86; // x19
  char *v87; // x24
  __int64 *v88; // x25
  char *v89; // x19
  _QWORD *v90; // x25
  __int64 v91; // x0
  float v92; // s1
  __int64 v93; // x1
  __int64 *v94; // x19
  __int64 **v95; // x23
  __int64 *v96; // x20
  __int64 MovieClipByName; // x0
  __int64 *v98; // x19
  __int64 *v99; // x20
  __int64 TextFieldByName; // x0
  __int64 *v101; // x19
  __int64 *v102; // x21
  __int64 v103; // x0
  __int64 v104; // x20
  __int64 v105; // x21
  int v106; // w8
  unsigned int *MapId; // x0
  __int64 *v108; // x19
  __int64 *v109; // x21
  __int64 v110; // x0
  __int64 v111; // x20
  __int64 v112; // x21
  unsigned int State; // w0
  void *String; // x22
  unsigned int *AccountId; // x0
  _BYTE *v116; // x0
  __int64 *v117; // x19
  __int64 *v118; // x20
  __int64 v119; // x0
  __int64 v120; // x0
  __int64 v121; // x8
  __int64 v122; // x0
  __int64 v123; // x20
  void *v124; // x0
  __int64 *v125; // x19
  __int64 *v126; // x20
  __int64 v127; // x0
  __int64 *v128; // x20
  char isProd; // w0
  __int64 *v130; // x19
  __int64 *v131; // x21
  __int64 v132; // x0
  __int64 v133; // x8
  float v134; // s0
  __int64 v135; // x20
  float v136; // s0
  __int64 v137; // x0
  __int64 v138; // x8
  __int64 *v139; // x19
  __int64 *v140; // x20
  __int64 v141; // x0
  __int64 v142; // x20
  float v143; // s0
  __int64 *v144; // x19
  __int64 *v145; // x20
  __int64 v146; // x0
  __int64 *v147; // x19
  __int64 *v148; // x20
  __int64 v149; // x0
  __int64 v150; // x0
  __int64 v151; // x8
  float v152; // s0
  __int64 v153; // x0
  __int64 *v154; // x19
  __int64 *v155; // x20
  __int64 v156; // x0
  __int64 *v157; // x19
  __int64 *v158; // x20
  __int64 v159; // x0
  __int64 v160; // x20
  float v161; // s0
  __int64 *v162; // x19
  __int64 *v163; // x20
  __int64 v164; // x0
  __int64 v165; // x20
  float v166; // s0
  __int64 *v167; // x19
  __int64 *v168; // x20
  __int64 v169; // x0
  __int64 v170; // x20
  float v171; // s0
  __int64 *v172; // x19
  __int64 v173; // x0
  __int64 v174; // x0
  __int64 *v175; // x19
  __int64 v176; // x0
  _BYTE *v177; // x20
  __int64 v178; // x0
  __int64 v179; // x20
  float v180; // s0
  __int64 *v181; // x19
  __int64 v182; // x0
  __int64 v183; // x0
  __int64 *v184; // x19
  __int64 v185; // x0
  __int64 *v186; // x19
  __int64 *v187; // x20
  __int64 v188; // x0
  __int64 *v189; // x19
  __int64 *v190; // x20
  __int64 v191; // x0
  __int64 v192; // x20
  void *v193; // x0
  __int64 *v194; // x19
  __int64 *v195; // x20
  __int64 v196; // x0
  __int64 v197; // x8
  __int64 v198; // x21
  __int64 v199; // x20
  __int64 v200; // x20
  __int64 v201; // x8
  _QWORD *v202; // x9
  __int64 v203; // x20
  __int64 v204; // x8
  _QWORD *v205; // x9
  float v206; // s9
  __int64 v207; // x20
  float v208; // s0
  __int64 v209; // x20
  float v210; // s0
  __int64 v211; // x0
  __int64 v212; // x0
  __int64 v213; // x0
  __int64 v214; // x0
  __int64 v215; // x0
  long double Width; // q0
  float v217; // s9
  long double v218; // q0
  float v219; // s1
  float v220; // s9
  __int64 v221; // x1
  float v222; // s0
  __int64 v223; // x0
  float v224; // s0
  float v225; // s1
  __int64 v226; // x0
  __int64 v227; // x20
  char isChinaVersion; // w0
  __int64 v229; // x1
  __int64 v230; // x2
  __int64 v231; // x3
  __int64 v232; // x4
  __int64 v233; // x5
  __int64 v234; // x6
  __int64 v235; // x7
  __int64 v236; // x20
  _QWORD *SoundByName; // x0
  _DWORD *v238; // x20
  __int64 v239; // x0
  float v240; // s0
  float v241; // s1
  __int64 *v242; // x19
  __int64 *v243; // x20
  __int64 v244; // x0
  __int64 v245; // x23
  __int64 v246; // x20
  __int64 v247; // x0
  void *v248; // x0
  void *v249; // x0
  _BOOL4 v250; // w24
  __int64 *v251; // x9
  __int64 *v252; // x8
  _BYTE *v253; // x21
  signed __int64 v254; // x22
  unsigned __int64 v255; // x9
  __int64 v256; // x8
  unsigned __int64 v257; // x8
  unsigned __int64 v258; // x19
  char *v259; // x25
  __int64 *v260; // x26
  char *v261; // x19
  _QWORD *v262; // x26
  __int64 *v263; // x19
  __int64 *v264; // x20
  __int64 v265; // x0
  __int64 v266; // x21
  __int64 *v267; // x19
  __int64 *v268; // x22
  __int64 v269; // x0
  __int64 v270; // x20
  float v271; // s9
  float v272; // s10
  float v273; // s9
  long double v274; // q0
  float v275; // s12
  float v276; // s9
  long double v277; // q0
  float v278; // s9
  __int64 v279; // x22
  __int64 v280; // x21
  void *v281; // x0
  bool v282; // w8
  __int64 *v283; // x9
  __int64 *v284; // x8
  _BYTE *v285; // x21
  signed __int64 v286; // x25
  unsigned __int64 v287; // x9
  __int64 v288; // x8
  unsigned __int64 v289; // x8
  unsigned __int64 v290; // x19
  char *v291; // x26
  __int64 *v292; // x28
  char *v293; // x19
  _QWORD *v294; // x28
  float v295; // s9
  long double v296; // q0
  float v297; // s0
  float v298; // s9
  __int64 v299; // x25
  __int64 v300; // x21
  __int64 v301; // x20
  void *v302; // x21
  __int64 v303; // x22
  __int64 v304; // x21
  __int64 v305; // x20
  void *v306; // x0
  char v307; // w8
  __int64 v308; // x8
  __int64 *v309; // x20
  __int64 *v310; // x9
  __int64 *v311; // x8
  _BYTE *v312; // x20
  signed __int64 v313; // x21
  unsigned __int64 v314; // x9
  __int64 v315; // x8
  unsigned __int64 v316; // x8
  unsigned __int64 v317; // x19
  char *v318; // x22
  __int64 *v319; // x26
  char *v320; // x19
  _QWORD *v321; // x26
  __int64 *v322; // x19
  __int64 *v323; // x20
  __int64 v324; // x0
  __int64 v325; // x20
  float v326; // s9
  long double v327; // q0
  __int64 *v328; // x9
  __int64 *v329; // x8
  __int64 v330; // x21
  _BYTE *v331; // x21
  signed __int64 v332; // x22
  unsigned __int64 v333; // x9
  __int64 v334; // x8
  unsigned __int64 v335; // x8
  unsigned __int64 v336; // x19
  char *v337; // x26
  __int64 *v338; // x28
  char *v339; // x19
  _QWORD *v340; // x28
  __int64 v341; // x21
  __int64 v342; // x0
  __int64 v343; // x0
  __int64 Instance; // x0
  __int64 *v345; // x9
  __int64 *v346; // x10
  __int64 **v347; // x27
  int v348; // w8
  __int64 *v349; // x12
  __int64 v350; // x13
  _BYTE *v351; // x20
  __int64 *v352; // x19
  __int64 v353; // x0
  __int64 v354; // x0
  __int64 *v355; // x19
  __int64 v356; // x0
  __int64 v357; // x0
  __int64 *v358; // x19
  __int64 *v359; // x21
  __int64 v360; // x0
  void *v361; // x20
  __int64 *v362; // x19
  __int64 *v363; // x21
  __int64 v364; // x0
  void *v365; // x20
  _QWORD *v366; // x23
  int i; // w28
  __int64 v368; // x21
  int OwnPlayerTeam; // w0
  char *v370; // x21
  int v371; // w24
  __int64 *v372; // x19
  __int64 *v373; // x22
  __int64 v374; // x0
  __int64 v375; // x27
  const char *v376; // x1
  __int64 v377; // x24
  __int64 v378; // x27
  __int64 v379; // x19
  __int64 v380; // x22
  char *IconExportName; // x0
  __int64 v382; // x0
  __int64 v383; // x27
  __int64 v384; // x22
  int v385; // w19
  __int64 v386; // x25
  bool v387; // zf
  char *v388; // x0
  __int64 v389; // x0
  __int64 v390; // x24
  __int64 v391; // x19
  int v392; // w22
  __int64 v393; // x25
  bool v394; // zf
  char *v395; // x0
  __int64 v396; // x0
  __int64 *v397; // x19
  __int64 *v398; // x22
  __int64 v399; // x0
  __int64 *v400; // x19
  __int64 *v401; // x20
  __int64 v402; // x0
  __int64 v403; // x21
  __int64 *v404; // x19
  __int64 *v405; // x20
  __int64 v406; // x0
  __int64 v407; // x23
  __int64 v408; // x22
  __int64 v409; // x24
  __int64 v410; // x20
  __int64 v411; // x22
  int v412; // w24
  __int64 v413; // x0
  __int64 v414; // x0
  float v415; // s0
  float v416; // s9
  __int64 *v417; // x19
  __int64 *v418; // x21
  __int64 v419; // x0
  __int64 v420; // x20
  __int64 *v421; // x19
  __int64 *v422; // x22
  __int64 v423; // x0
  __int64 *v424; // x19
  __int64 *v425; // x22
  __int64 v426; // x0
  void *v427; // x21
  __int64 *v428; // x19
  __int64 *v429; // x22
  __int64 v430; // x0
  void *v431; // x21
  __int64 *v432; // x19
  __int64 *v433; // x22
  __int64 v434; // x0
  __int64 *v435; // x19
  __int64 *v436; // x22
  __int64 v437; // x0
  void *v438; // x21
  __int64 *v439; // x19
  __int64 *v440; // x22
  __int64 v441; // x0
  __int64 *v442; // x19
  __int64 *v443; // x22
  __int64 v444; // x0
  __int64 *v445; // x19
  __int64 *v446; // x22
  __int64 v447; // x0
  void *v448; // x21
  __int64 v449; // x0
  __int64 *v450; // x19
  __int64 *v451; // x22
  __int64 v452; // x0
  void *v453; // x21
  __int64 *v454; // x19
  __int64 *v455; // x22
  __int64 v456; // x0
  void *v457; // x21
  float v458; // s10
  __int64 v459; // x21
  float v460; // s0
  float v461; // s1
  __int64 v462; // x0
  __int64 *v463; // x9
  __int64 *v464; // x8
  _BYTE *v465; // x20
  signed __int64 v466; // x22
  unsigned __int64 v467; // x9
  __int64 v468; // x8
  unsigned __int64 v469; // x8
  unsigned __int64 v470; // x19
  char *v471; // x24
  __int64 *v472; // x25
  char *v473; // x19
  _QWORD *v474; // x25
  __int64 *v475; // x19
  __int64 *v476; // x21
  __int64 v477; // x0
  __int64 v478; // x20
  __int64 *v479; // x19
  __int64 *v480; // x21
  __int64 v481; // x0
  void *v482; // x20
  __int64 v483; // x20
  __int64 *v484; // x19
  __int64 *v485; // x21
  __int64 v486; // x0
  void *v487; // x20
  __int64 *v488; // x19
  __int64 *v489; // x21
  __int64 v490; // x0
  void *v491; // x20
  int v492; // w27
  __int64 v493; // x26
  char *v494; // x1
  __int64 v495; // x0
  float v496; // s9
  float v497; // s0
  float v498; // s1
  float v499; // s2
  float32x2_t v500; // d1
  int32x2_t *v501; // x28
  __int64 v502; // x0
  __int64 v503; // x0
  __int64 v504; // x0
  __int64 v505; // x0
  __int64 v506; // x0
  __int64 v507; // x0
  __int64 v508; // x0
  __int64 v509; // x0
  __int64 v510; // x0
  __int64 v511; // x0
  __int64 v512; // x0
  __int64 v513; // x20
  __int64 v514; // x0
  __int64 RenderSystem; // x0
  __int64 v516; // x1
  __int64 v517; // x0
  __int64 v518; // x0
  __int64 v519; // x0
  __int64 v520; // x1
  __int64 v521; // x0
  __int64 v522; // x0
  float v523; // s0
  __int64 v524; // x8
  __int64 v525; // x9
  __int64 v526; // x28
  __int64 v527; // x20
  __int64 v528; // x20
  __int64 v529; // x22
  int TotalFrames; // w0
  __int64 v531; // x1
  _QWORD *v532; // x8
  __int64 v533; // x0
  __int64 *v534; // x19
  __int64 *v535; // x22
  __int64 v536; // x0
  void *v537; // x21
  char *v538; // x1
  int j; // w27
  int v540; // w23
  __int64 v541; // x22
  __int64 v542; // x24
  _QWORD **v543; // x0
  __int64 DefaultEmoteForCharacter; // x25
  int BattleCategoryForSlot; // w0
  __int64 v546; // x23
  __int64 *v547; // x9
  __int64 *v548; // x8
  _BYTE *v549; // x24
  signed __int64 v550; // x25
  unsigned __int64 v551; // x9
  __int64 v552; // x8
  unsigned __int64 v553; // x8
  unsigned __int64 v554; // x19
  char *v555; // x26
  __int64 *v556; // x21
  char *v557; // x19
  _QWORD *v558; // x21
  __int64 *v559; // x9
  __int64 *v560; // x8
  _BYTE *v561; // x24
  signed __int64 v562; // x25
  __int64 v563; // x21
  __int64 v564; // x8
  unsigned __int64 v565; // x8
  unsigned __int64 v566; // x19
  char *v567; // x26
  __int64 *v568; // x21
  char *v569; // x19
  _QWORD *v570; // x21
  __int64 *v571; // x9
  __int64 *v572; // x8
  _BYTE *v573; // x23
  signed __int64 v574; // x24
  __int64 v575; // x21
  __int64 v576; // x8
  unsigned __int64 v577; // x8
  unsigned __int64 v578; // x19
  char *v579; // x25
  __int64 *v580; // x21
  char *v581; // x19
  _QWORD *v582; // x21
  __int64 v583; // x20
  __int64 v584; // x21
  char *v585; // x1
  __int64 *v586; // x9
  __int64 *v587; // x8
  __int64 *v588; // x19
  __int64 *v589; // x21
  __int64 v590; // x0
  _BYTE *v591; // x21
  signed __int64 v592; // x22
  unsigned __int64 v593; // x9
  __int64 v594; // x8
  unsigned __int64 v595; // x8
  unsigned __int64 v596; // x19
  __int64 v597; // x21
  __int64 v598; // x0
  float v599; // s9
  __int64 v600; // x21
  __int64 *v601; // x9
  __int64 *v602; // x8
  _BYTE *v603; // x20
  signed __int64 v604; // x22
  unsigned __int64 v605; // x9
  __int64 v606; // x8
  unsigned __int64 v607; // x8
  unsigned __int64 v608; // x19
  char *v609; // x23
  __int64 *v610; // x24
  char *v611; // x19
  _QWORD *v612; // x24
  char *v613; // x23
  __int64 *v614; // x24
  char *v615; // x19
  _QWORD *v616; // x24
  __int64 *v617; // x9
  __int64 *v618; // x8
  _BYTE *v619; // x21
  signed __int64 v620; // x22
  __int64 v621; // x24
  __int64 v622; // x8
  unsigned __int64 v623; // x8
  unsigned __int64 v624; // x19
  char *v625; // x23
  __int64 *v626; // x24
  char *v627; // x19
  _QWORD *v628; // x24
  __int64 v629; // x0
  __int64 v630; // x20
  int v631; // w0
  __int64 v632; // x20
  __int64 v633; // x20
  __int64 v634; // x24
  __int64 v635; // x25
  __int64 v636; // x0
  __int64 v637; // x0
  __int64 v638; // x21
  __int64 v639; // x21
  int v640; // w0
  __int64 *v641; // x8
  void *Name; // x0
  _QWORD *CardByName; // x21
  _QWORD *v644; // x22
  _QWORD *DataIcon; // x21
  _QWORD *v646; // x0
  __int64 v647; // x20
  __int64 v648; // x21
  __int64 v649; // x0
  _QWORD *v650; // x8
  __int64 v651; // x1
  __int64 v652; // x21
  __int64 v653; // x20
  __int64 v654; // x0
  __int64 v655; // x22
  __int64 v656; // x23
  __int64 v657; // x22
  int v658; // w1
  __int64 v659; // x22
  float v660; // s0
  __int64 v661; // x22
  void *v662; // x0
  float v663; // s0
  _DWORD *v664; // x22
  __int64 v665; // x25
  void *v666; // x0
  __int64 v667; // x0
  char *v668; // x9
  char *v669; // x8
  _BYTE *v670; // x21
  signed __int64 v671; // x24
  unsigned __int64 v672; // x9
  __int64 v673; // x8
  unsigned __int64 v674; // x8
  unsigned __int64 v675; // x19
  char *v676; // x25
  char *v677; // x26
  char *v678; // x19
  _QWORD *v679; // x26
  _DWORD *v680; // x21
  __int64 v681; // x24
  void *v682; // x0
  __int64 v683; // x0
  char *v684; // x9
  char *v685; // x8
  _BYTE *v686; // x20
  signed __int64 v687; // x22
  unsigned __int64 v688; // x9
  __int64 v689; // x8
  unsigned __int64 v690; // x8
  unsigned __int64 v691; // x19
  char *v692; // x24
  char *v693; // x25
  char *v694; // x19
  _QWORD *v695; // x25
  _DWORD *v696; // x20
  _QWORD *v697; // x21
  __int64 ChildByName; // x0
  __int64 v699; // x21
  void *v700; // x0
  __int64 v701; // x21
  void *v702; // x0
  __int64 v703; // x21
  void *v704; // x0
  __int64 v705; // x21
  void *v706; // x0
  char *v707; // x9
  char *v708; // x8
  _BYTE *v709; // x21
  signed __int64 v710; // x22
  unsigned __int64 v711; // x9
  __int64 v712; // x8
  unsigned __int64 v713; // x8
  unsigned __int64 v714; // x19
  char *v715; // x24
  char *v716; // x25
  char *v717; // x19
  _QWORD *v718; // x25
  __int64 v719; // x20
  float v720; // s0
  __int64 v721; // x20
  void *v722; // x0
  __int64 v723; // x20
  float v724; // s0
  __int64 v725; // x22
  __int64 v726; // x0
  int v727; // w1
  int v728; // w2
  void *v729; // x0
  __int64 v730; // x0
  float v731; // s1
  __int64 v732; // x20
  void *v733; // x0
  __int64 *v734; // x19
  __int64 *v735; // x21
  __int64 v736; // x0
  void *v737; // x20
  __int64 *v738; // x19
  __int64 *v739; // x21
  __int64 v740; // x0
  __int64 *v741; // x19
  __int64 *v742; // x21
  __int64 v743; // x0
  void *v744; // x20
  __int64 v745; // x20
  void *v746; // x0
  __int64 v747; // x21
  long double TextWidth; // q0
  __int64 v749; // x21
  void *v750; // x0
  _DWORD *v751; // x0
  float v752; // s0
  __int64 v753; // x0
  float v754; // s0
  __int64 *v755; // x19
  __int64 *v756; // x21
  __int64 v757; // x0
  __int64 *v758; // x19
  __int64 *v759; // x21
  __int64 v760; // x0
  __int64 v761; // x21
  __int64 v762; // x21
  void *v763; // x0
  float v764; // s0
  __int64 v765; // x21
  __int64 v766; // x0
  __int64 v767; // x21
  float v768; // s8
  int v769; // s10
  float v770; // s8
  float v771; // s0
  __int64 *v772; // x19
  __int64 *v773; // x20
  __int64 v774; // x0
  __int64 *v775; // x19
  __int64 *v776; // x20
  __int64 v777; // x0
  __int64 v778; // x20
  float v779; // s0
  __int64 v780; // x20
  float v781; // s0
  float v782; // s8
  __int64 v783; // x20
  float v784; // s0
  __int64 v785; // x20
  float v786; // s0
  float32x2_t *ScreenDimensions; // x0
  float32x2_t *v788; // x20
  __int64 v789; // x0
  char v790; // w26
  float32x2_t *MovementPosition; // x25
  float32x2_t *UltiPosition; // x23
  float32x2_t *AccessoryPosition; // x21
  float32x2_t *ShootPosition; // x24
  float32x2_t *ChatPosition; // x22
  char v796; // w4
  char v797; // w25
  char v798; // w24
  float32x2_t *v799; // x19
  float32x2_t *v800; // x19
  long double MovementScale; // q0
  float v802; // s1
  long double v803; // q0
  long double v804; // q0
  long double ShootScale; // q0
  float v806; // s1
  long double v807; // q0
  long double v808; // q0
  long double UltiScale; // q0
  float v810; // s1
  long double v811; // q0
  long double v812; // q0
  long double AccessoryScale; // q0
  float v814; // s1
  long double v815; // q0
  long double v816; // q0
  long double ChatScale; // q0
  float v818; // s1
  long double v819; // q0
  long double v820; // q0
  __int64 v821; // [xsp+0h] [xbp-630h]
  int v822; // [xsp+0h] [xbp-630h]
  int v823; // [xsp+0h] [xbp-630h]
  __int64 StatusReg; // [xsp+8h] [xbp-628h]
  int *v825; // [xsp+10h] [xbp-620h]
  __int64 v826; // [xsp+18h] [xbp-618h]
  int v827; // [xsp+1Ch] [xbp-614h]
  void **v828; // [xsp+20h] [xbp-610h]
  __int64 v829; // [xsp+28h] [xbp-608h]
  _QWORD *v830; // [xsp+28h] [xbp-608h]
  __int64 v831; // [xsp+30h] [xbp-600h]
  float32x2_t *v832; // [xsp+30h] [xbp-600h]
  __int64 v833; // [xsp+38h] [xbp-5F8h]
  __int64 **v834; // [xsp+40h] [xbp-5F0h]
  __int64 **v835; // [xsp+48h] [xbp-5E8h]
  __int64 v836[2]; // [xsp+50h] [xbp-5E0h] BYREF
  __int64 v837[2]; // [xsp+60h] [xbp-5D0h] BYREF
  __int64 v838[2]; // [xsp+70h] [xbp-5C0h] BYREF
  __int64 v839[2]; // [xsp+80h] [xbp-5B0h] BYREF
  __int64 v840[2]; // [xsp+90h] [xbp-5A0h] BYREF
  __int64 v841[2]; // [xsp+A0h] [xbp-590h] BYREF
  __int64 v842[2]; // [xsp+B0h] [xbp-580h] BYREF
  __int64 v843[2]; // [xsp+C0h] [xbp-570h] BYREF
  __int64 v844[2]; // [xsp+D0h] [xbp-560h] BYREF
  __int64 v845[2]; // [xsp+E0h] [xbp-550h] BYREF
  __int64 v846[2]; // [xsp+F0h] [xbp-540h] BYREF
  __int64 v847[2]; // [xsp+100h] [xbp-530h] BYREF
  __int64 v848[2]; // [xsp+110h] [xbp-520h] BYREF
  __int64 v849[2]; // [xsp+120h] [xbp-510h] BYREF
  __int64 v850[2]; // [xsp+130h] [xbp-500h] BYREF
  __int64 v851[2]; // [xsp+140h] [xbp-4F0h] BYREF
  __int64 v852[2]; // [xsp+150h] [xbp-4E0h] BYREF
  __int64 v853[2]; // [xsp+160h] [xbp-4D0h] BYREF
  __int64 v854[2]; // [xsp+170h] [xbp-4C0h] BYREF
  __int64 v855[2]; // [xsp+180h] [xbp-4B0h] BYREF
  __int64 v856[2]; // [xsp+190h] [xbp-4A0h] BYREF
  __int64 v857[2]; // [xsp+1A0h] [xbp-490h] BYREF
  __int64 v858[2]; // [xsp+1B0h] [xbp-480h] BYREF
  _BYTE v859[16]; // [xsp+1C0h] [xbp-470h] BYREF
  _BYTE v860[16]; // [xsp+1D0h] [xbp-460h] BYREF
  _BYTE v861[16]; // [xsp+1E0h] [xbp-450h] BYREF
  _BYTE v862[16]; // [xsp+1F0h] [xbp-440h] BYREF
  _BYTE v863[16]; // [xsp+200h] [xbp-430h] BYREF
  _BYTE v864[16]; // [xsp+210h] [xbp-420h] BYREF
  _BYTE v865[16]; // [xsp+220h] [xbp-410h] BYREF
  _BYTE v866[16]; // [xsp+230h] [xbp-400h] BYREF
  _BYTE v867[16]; // [xsp+240h] [xbp-3F0h] BYREF
  _BYTE v868[16]; // [xsp+250h] [xbp-3E0h] BYREF
  _BYTE v869[16]; // [xsp+260h] [xbp-3D0h] BYREF
  _BYTE v870[16]; // [xsp+270h] [xbp-3C0h] BYREF
  _BYTE v871[16]; // [xsp+280h] [xbp-3B0h] BYREF
  _BYTE v872[16]; // [xsp+290h] [xbp-3A0h] BYREF
  _BYTE v873[16]; // [xsp+2A0h] [xbp-390h] BYREF
  _BYTE v874[16]; // [xsp+2B0h] [xbp-380h] BYREF
  _BYTE v875[16]; // [xsp+2C0h] [xbp-370h] BYREF
  _BYTE v876[16]; // [xsp+2D0h] [xbp-360h] BYREF
  _BYTE v877[16]; // [xsp+2E0h] [xbp-350h] BYREF
  _BYTE v878[16]; // [xsp+2F0h] [xbp-340h] BYREF
  _BYTE v879[16]; // [xsp+300h] [xbp-330h] BYREF
  _BYTE v880[16]; // [xsp+310h] [xbp-320h] BYREF
  _QWORD v881[2]; // [xsp+320h] [xbp-310h] BYREF
  _BYTE v882[16]; // [xsp+330h] [xbp-300h] BYREF
  _BYTE v883[16]; // [xsp+340h] [xbp-2F0h] BYREF
  _BYTE v884[16]; // [xsp+350h] [xbp-2E0h] BYREF
  _BYTE v885[16]; // [xsp+360h] [xbp-2D0h] BYREF
  _BYTE v886[16]; // [xsp+370h] [xbp-2C0h] BYREF
  _BYTE v887[16]; // [xsp+380h] [xbp-2B0h] BYREF
  _BYTE v888[16]; // [xsp+390h] [xbp-2A0h] BYREF
  _BYTE v889[16]; // [xsp+3A0h] [xbp-290h] BYREF
  _BYTE v890[16]; // [xsp+3B0h] [xbp-280h] BYREF
  _BYTE v891[16]; // [xsp+3C0h] [xbp-270h] BYREF
  _BYTE v892[16]; // [xsp+3D0h] [xbp-260h] BYREF
  _BYTE v893[16]; // [xsp+3E0h] [xbp-250h] BYREF
  _BYTE v894[16]; // [xsp+3F0h] [xbp-240h] BYREF
  _BYTE v895[16]; // [xsp+400h] [xbp-230h] BYREF
  _BYTE v896[16]; // [xsp+410h] [xbp-220h] BYREF
  _BYTE v897[16]; // [xsp+420h] [xbp-210h] BYREF
  _BYTE v898[16]; // [xsp+430h] [xbp-200h] BYREF
  _BYTE v899[16]; // [xsp+440h] [xbp-1F0h] BYREF
  _BYTE v900[16]; // [xsp+450h] [xbp-1E0h] BYREF
  _BYTE v901[16]; // [xsp+460h] [xbp-1D0h] BYREF
  _BYTE v902[16]; // [xsp+470h] [xbp-1C0h] BYREF
  _BYTE v903[16]; // [xsp+480h] [xbp-1B0h] BYREF
  _BYTE v904[16]; // [xsp+490h] [xbp-1A0h] BYREF
  _BYTE v905[16]; // [xsp+4A0h] [xbp-190h] BYREF
  _BYTE v906[16]; // [xsp+4B0h] [xbp-180h] BYREF
  _BYTE v907[16]; // [xsp+4C0h] [xbp-170h] BYREF
  _BYTE v908[16]; // [xsp+4D0h] [xbp-160h] BYREF
  _BYTE v909[16]; // [xsp+4E0h] [xbp-150h] BYREF
  _BYTE v910[16]; // [xsp+4F0h] [xbp-140h] BYREF
  _BYTE v911[16]; // [xsp+500h] [xbp-130h] BYREF
  _BYTE v912[16]; // [xsp+510h] [xbp-120h] BYREF
  _BYTE v913[16]; // [xsp+520h] [xbp-110h] BYREF
  _BYTE v914[16]; // [xsp+530h] [xbp-100h] BYREF
  _BYTE v915[16]; // [xsp+540h] [xbp-F0h] BYREF
  _BYTE v916[16]; // [xsp+550h] [xbp-E0h] BYREF
  _BYTE v917[16]; // [xsp+560h] [xbp-D0h] BYREF
  _BYTE v918[16]; // [xsp+570h] [xbp-C0h] BYREF
  _BYTE v919[16]; // [xsp+580h] [xbp-B0h] BYREF
  _BYTE v920[16]; // [xsp+590h] [xbp-A0h] BYREF
  __int64 v921; // [xsp+5A0h] [xbp-90h]

  StatusReg = _ReadStatusReg(TPIDR_EL0);
  v1 = a1;
  v921 = *(StatusReg + 40);
  Sprite::Sprite(a1);
  *(v1 + 96) = &off_D59120;
  *(v1 + 104) = 0x40A0000040800000LL;
  *v1 = off_D58FE0;
  v833 = v1 + 96;
  *(v1 + 120) = 0u;
  *(v1 + 112) = 0;
  *(v1 + 1344) = 0u;
  *(v1 + 1360) = 0u;
  *(v1 + 1376) = 0;
  *(v1 + 1384) = 0u;
  *(v1 + 1400) = 0u;
  *(v1 + 1416) = 0;
  *(v1 + 1480) = 0u;
  *(v1 + 688) = 0u;
  *(v1 + 704) = 0u;
  *(v1 + 720) = 0u;
  *(v1 + 736) = 0u;
  *(v1 + 752) = 0;
  v2 = CombatHUD::initializeMembers(v1);
  LODWORD(v2) = 1036831949;
  v3.n64_u32[0] = *(Stage::sm_pInstance + 60);
  v4 = *(Stage::sm_pInstance + 324);
  v5.n64_u64[0] = *(Stage::sm_pInstance + 64);
  v6.n64_u64[0] = *(Stage::sm_pInstance + 484);
  if ( v4 != 0.0 )
    LODWORD(v2) = *(Stage::sm_pInstance + 324);
  v3.n64_u32[1] = *(Stage::sm_pInstance + 72);
  v825 = (Stage::sm_pInstance + 484);
  *(v1 + 1460) = v3.n64_f32[0] / v4;
  *(v1 + 768) = vcvt_f32_s32(vsub_s32(v6, vcvt_s32_f32(vdiv_f32(vadd_f32(v5, v3), vdup_lane_s32(*&v2, 0)))));
  *(v1 + 1464) = v5.n64_f32[0] / v4;
  if ( BattleMode::isInTrainingCave() && (*(*(BattleMode::getInstance() + 48) + 328LL) - 1) >= 2 )
  {
    MovieClip = ResourceManager::getMovieClip("sc/ui.sc", "edit_controls_ui");
    v8 = *(v1 + 768);
    v9 = *(v1 + 772);
    *(v1 + 168) = MovieClip;
    DisplayObject::setPixelSnappedXY(MovieClip, v8 * 0.5, v9);
    *(*(v1 + 168) + 8LL) = 0;
  }
  v10 = ___Znwm(0x88u);
  EffectManager2D::EffectManager2D(v10);
  *(v1 + 664) = v10;
  *(v10 + 64) = 0;
  BattleScreen::getInstance();
  BotMaskHeight = BattleScreen::getBotMaskHeight();
  if ( BotMaskHeight > 0.01 )
  {
    *(v1 + 1448) = -BotMaskHeight;
    v12 = ResourceManager::getMovieClip("sc/ui.sc", "laser_screen_mask");
    *(v1 + 184) = v12;
    SafeMarginLeft = Screen::getSafeMarginLeft();
    DisplayObject::setXY(v12, -SafeMarginLeft / *(Stage::sm_pInstance + 324), *(v1 + 1448) + *(v1 + 772));
    DisplayObject::setAlpha(*(v1 + 184), 1.0);
    DisplayObject::setBlendMode(*(v1 + 184), 0x200u);
    Sprite::addChild(v1, *(v1 + 184));
    Height = DisplayObject::getHeight(*(v1 + 184));
    DisplayObject::setScaleY(*(v1 + 184), BotMaskHeight / *&Height);
    *(v1 + 1446) = 1;
  }
  BattleScreen::getInstance();
  TopMaskHeight = BattleScreen::getTopMaskHeight();
  v16 = TopMaskHeight;
  if ( TopMaskHeight > 0.01 )
  {
    *(v1 + 1452) = TopMaskHeight;
    v17 = ResourceManager::getMovieClip("sc/ui.sc", "laser_screen_mask");
    *(v1 + 176) = v17;
    v18 = Screen::getSafeMarginLeft();
    DisplayObject::setXY(v17, -v18 / *(Stage::sm_pInstance + 324), 0.0);
    DisplayObject::setAlpha(*(v1 + 176), 1.0);
    DisplayObject::setBlendMode(*(v1 + 176), 0x200u);
    Sprite::addChild(v1, *(v1 + 176));
    v19 = DisplayObject::getHeight(*(v1 + 176));
    DisplayObject::setScaleY(*(v1 + 176), v16 / *&v19);
    *(v1 + 1446) = 1;
  }
  v20 = *(*(BattleMode::getInstance() + 48) + 308LL);
  if ( *(*(*(BattleMode::getInstance() + 48) + 256LL) + 144LL) >= 22 )
  {
    if ( (*(*(BattleMode::getInstance() + 48) + 328LL) - 1) >= 2 && LogicGameModeUtil::spectateAfterGameOver(v20) )
      *(v1 + 1089) = 0;
    BattleScreen::getInstance();
    SideMaskWidth = BattleScreen::getSideMaskWidth();
    if ( SideMaskWidth > 0.01 )
    {
      v22 = 1.0 / *(Stage::sm_pInstance + 324);
      *(v1 + 1456) = SideMaskWidth - (Screen::getSafeMarginLeft() * v22);
      v23 = ResourceManager::getMovieClip("sc/ui.sc", "laser_screen_mask");
      *(v1 + 192) = v23;
      v24 = Screen::getSafeMarginLeft();
      DisplayObject::setXY(v23, SideMaskWidth - (v24 * v22), 0.0);
      DisplayObject::setAlpha(*(v1 + 192), 1.0);
      DisplayObject::setBlendMode(*(v1 + 192), 0x200u);
      Sprite::addChild(v1, *(v1 + 192));
      v25 = DisplayObject::getHeight(*(v1 + 192));
      v26 = SideMaskWidth / *&v25;
      DisplayObject::rotate(*(v1 + 192), 90.0, v26, 1.0);
      v27 = ResourceManager::getMovieClip("sc/ui.sc", "laser_screen_mask");
      v28 = *(v1 + 768);
      v29 = v27;
      *(v1 + 200) = v27;
      SafeMarginRight = Screen::getSafeMarginRight();
      DisplayObject::setXY(v29, v28 + (SafeMarginRight * v22), 0.0);
      DisplayObject::setAlpha(*(v1 + 200), 1.0);
      DisplayObject::setBlendMode(*(v1 + 200), 0x200u);
      Sprite::addChild(v1, *(v1 + 200));
      DisplayObject::rotate(*(v1 + 200), 90.0, v26, 1.0);
      *(v1 + 1446) = 1;
    }
  }
  v828 = (v1 + 688);
  if ( *(*(BattleMode::getInstance() + 48) + 328LL) == 2 )
  {
    v31 = ResourceManager::getMovieClip("sc/ui.sc", "replay_hud_bottom_right");
    *(v1 + 464) = v31;
    v32 = *(Stage::sm_pInstance + 324);
    if ( v32 == 0.0 )
      v32 = 0.1;
    DisplayObject::setXY(
      v31,
      (*(Stage::sm_pInstance + 484) - ((*(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60)) / v32)),
      (*(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v32)));
    Sprite::addChild(v1, *(v1 + 464));
    v33 = *(v1 + 464);
    *(v33 + 64) = 1;
    *(v33 + 8) = 0;
    String::String(v920, "skip_forward_1_button");
    Button = GameButton::createButton(v33, v920, v833);
    String::~String(v920);
    *(Button + 280) = 7001;
    v35 = *(v1 + 696);
    v36 = *(v1 + 704);
    if ( v35 != v36 )
    {
      *v35 = Button;
      *(v1 + 696) = v35 + 1;
      goto LABEL_35;
    }
    v37 = *v828;
    v38 = v35 - *v828;
    v39 = (v38 >> 3) + 1;
    if ( v39 >> 61 )
      goto LABEL_868;
    v40 = v36 - v37;
    if ( (v40 >> 3) > 0xFFFFFFFFFFFFFFELL )
    {
      v42 = 0x1FFFFFFFFFFFFFFFLL;
    }
    else
    {
      v41 = v40 >> 2;
      if ( v41 >= v39 )
        v42 = v41;
      else
        v42 = (v38 >> 3) + 1;
      if ( !v42 )
      {
        v43 = 0;
        goto LABEL_31;
      }
      if ( v42 >> 61 )
        goto LABEL_868;
    }
    v43 = ___Znwm(8 * v42);
LABEL_31:
    v44 = &v43[8 * (v38 >> 3)];
    v45 = &v43[8 * v42];
    *v44 = Button;
    v46 = v44 + 1;
    if ( v38 >= 1 )
      __memcpy(v43, v37, v38);
    *(v1 + 688) = v43;
    *(v1 + 696) = v46;
    *(v1 + 704) = v45;
    if ( v37 )
      ___ZdlPv(v37);
LABEL_35:
    v47 = *(v1 + 464);
    String::String(v919, "skip_forward_2_button");
    v48 = GameButton::createButton(v47, v919, v833);
    String::~String(v919);
    *(v48 + 280) = 7002;
    v49 = *(v1 + 696);
    v50 = *(v1 + 704);
    if ( v49 != v50 )
    {
      *v49 = v48;
      *(v1 + 696) = v49 + 1;
      goto LABEL_51;
    }
    v51 = *v828;
    v52 = v49 - *v828;
    v53 = (v52 >> 3) + 1;
    if ( v53 >> 61 )
      goto LABEL_868;
    v54 = v50 - v51;
    if ( (v54 >> 3) > 0xFFFFFFFFFFFFFFELL )
    {
      v56 = 0x1FFFFFFFFFFFFFFFLL;
    }
    else
    {
      v55 = v54 >> 2;
      if ( v55 >= v53 )
        v56 = v55;
      else
        v56 = (v52 >> 3) + 1;
      if ( !v56 )
      {
        v57 = 0;
        goto LABEL_47;
      }
      if ( v56 >> 61 )
        goto LABEL_868;
    }
    v57 = ___Znwm(8 * v56);
LABEL_47:
    v58 = &v57[8 * (v52 >> 3)];
    v59 = &v57[8 * v56];
    *v58 = v48;
    v60 = v58 + 1;
    if ( v52 >= 1 )
      __memcpy(v57, v51, v52);
    *(v1 + 688) = v57;
    *(v1 + 696) = v60;
    *(v1 + 704) = v59;
    if ( v51 )
      ___ZdlPv(v51);
LABEL_51:
    v61 = ResourceManager::getMovieClip("sc/ui.sc", "replay_hud_bottom_left");
    *(v1 + 472) = v61;
    v62 = 0.1;
    if ( *(Stage::sm_pInstance + 324) != 0.0 )
      v62 = *(Stage::sm_pInstance + 324);
    DisplayObject::setXY(
      v61,
      0.0,
      (*(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v62)));
    Sprite::addChild(v1, *(v1 + 472));
    v63 = *(v1 + 472);
    *(v63 + 64) = 1;
    *(v63 + 8) = 0;
    String::String(v918, "skip_backward_1_button");
    v64 = GameButton::createButton(v63, v918, v833);
    String::~String(v918);
    *(v64 + 280) = 7003;
    v65 = *(v1 + 696);
    v66 = *(v1 + 704);
    if ( v65 != v66 )
    {
      *v65 = v64;
      *(v1 + 696) = v65 + 1;
      goto LABEL_69;
    }
    v67 = *v828;
    v68 = v65 - *v828;
    v69 = (v68 >> 3) + 1;
    if ( v69 >> 61 )
      goto LABEL_868;
    v70 = v66 - v67;
    if ( (v70 >> 3) > 0xFFFFFFFFFFFFFFELL )
    {
      v72 = 0x1FFFFFFFFFFFFFFFLL;
    }
    else
    {
      v71 = v70 >> 2;
      if ( v71 >= v69 )
        v72 = v71;
      else
        v72 = (v68 >> 3) + 1;
      if ( !v72 )
      {
        v73 = 0;
        goto LABEL_65;
      }
      if ( v72 >> 61 )
        goto LABEL_868;
    }
    v73 = ___Znwm(8 * v72);
LABEL_65:
    v74 = &v73[8 * (v68 >> 3)];
    v75 = &v73[8 * v72];
    *v74 = v64;
    v76 = v74 + 1;
    if ( v68 >= 1 )
      __memcpy(v73, v67, v68);
    *(v1 + 688) = v73;
    *(v1 + 696) = v76;
    *(v1 + 704) = v75;
    if ( v67 )
      ___ZdlPv(v67);
LABEL_69:
    v77 = *(v1 + 472);
    String::String(v917, "skip_backward_2_button");
    v78 = GameButton::createButton(v77, v917, v833);
    String::~String(v917);
    *(v78 + 280) = 7004;
    v79 = *(v1 + 696);
    v80 = *(v1 + 704);
    if ( v79 != v80 )
    {
      *v79 = v78;
      *(v1 + 696) = v79 + 1;
LABEL_85:
      v91 = ResourceManager::getMovieClip("sc/ui.sc", "replay_hud_bottom");
      *(v1 + 480) = v91;
      v92 = *(Stage::sm_pInstance + 324);
      if ( v92 == 0.0 )
        v92 = 0.1;
      DisplayObject::setXY(
        v91,
        (*(Stage::sm_pInstance + 484) - ((*(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60)) / v92)) * 0.5,
        (*(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v92)));
      v93 = *(v1 + 480);
      *(v93 + 64) = 0;
      Sprite::addChild(v1, v93);
      *(MovieClip::getMovieClipByName(*(v1 + 480), "slider_replay_bar_button") + 8) = 0;
      goto LABEL_88;
    }
    v81 = *v828;
    v82 = v79 - *v828;
    v83 = (v82 >> 3) + 1;
    if ( v83 >> 61 )
      goto LABEL_868;
    v84 = v80 - v81;
    if ( (v84 >> 3) > 0xFFFFFFFFFFFFFFELL )
    {
      v86 = 0x1FFFFFFFFFFFFFFFLL;
    }
    else
    {
      v85 = v84 >> 2;
      if ( v85 >= v83 )
        v86 = v85;
      else
        v86 = (v82 >> 3) + 1;
      if ( !v86 )
      {
        v87 = 0;
        goto LABEL_81;
      }
      if ( v86 >> 61 )
        goto LABEL_868;
    }
    v87 = ___Znwm(8 * v86);
LABEL_81:
    v88 = &v87[8 * (v82 >> 3)];
    v89 = &v87[8 * v86];
    *v88 = v78;
    v90 = v88 + 1;
    if ( v82 >= 1 )
      __memcpy(v87, v81, v82);
    *(v1 + 688) = v87;
    *(v1 + 696) = v90;
    *(v1 + 704) = v89;
    if ( v81 )
      ___ZdlPv(v81);
    goto LABEL_85;
  }
LABEL_88:
  String::String(v916, "ingame_");
  MovieClipHelper::initScreenContainers(v1, v916, (v1 + 112));
  String::~String(v916);
  String::String(v915, "ingame_bottom_right");
  MovieClipHelper::addScreenContainer(v1, v915, 4, (v1 + 112));
  String::~String(v915);
  String::String(v914, "hint_container");
  v95 = (v1 + 112);
  v94 = *(v1 + 112);
  v96 = *(v1 + 120);
  v835 = (v1 + 120);
  if ( v94 == v96 )
  {
LABEL_94:
    MovieClipByName = 0;
  }
  else
  {
    while ( 1 )
    {
      if ( *v94 )
      {
        MovieClipByName = MovieClip::getMovieClipByName(*v94, v914);
        if ( MovieClipByName )
          break;
      }
      if ( v96 == ++v94 )
        goto LABEL_94;
    }
  }
  *(v1 + 416) = MovieClipByName;
  String::~String(v914);
  *(v1 + 424) = MovieClip::getTextFieldByName(*(v1 + 416), "hint_top");
  String::String(v913, "hint_ulti");
  v98 = *(v1 + 112);
  v99 = *(v1 + 120);
  if ( v98 == v99 )
  {
LABEL_101:
    TextFieldByName = 0;
  }
  else
  {
    while ( 1 )
    {
      if ( *v98 )
      {
        TextFieldByName = MovieClip::getTextFieldByName(*v98, v913);
        if ( TextFieldByName )
          break;
      }
      if ( v99 == ++v98 )
        goto LABEL_101;
    }
  }
  *(v1 + 432) = TextFieldByName;
  String::~String(v913);
  String::String(v912, "mapid_container");
  v101 = *(v1 + 112);
  v102 = *(v1 + 120);
  if ( v101 == v102 )
  {
LABEL_108:
    v104 = 0;
  }
  else
  {
    while ( 1 )
    {
      if ( *v101 )
      {
        v103 = MovieClip::getMovieClipByName(*v101, v912);
        if ( v103 )
          break;
      }
      if ( v102 == ++v101 )
        goto LABEL_108;
    }
    v104 = v103;
  }
  String::~String(v912);
  if ( v104 )
  {
    v105 = *(*(BattleMode::getInstance() + 48) + 216LL);
    v106 = LogicVersion::isChinaVersion() & (v105 != 0);
    *(v104 + 8) = v106;
    if ( v106 )
    {
      MapId = LogicBattlePlayerMap::getMapId(v105);
      HashTagCodeGenerator::convertSingleIdToCode(MapId, v911);
    }
    else
    {
      String::String(v911, &str_28_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1595);
    }
    MovieClip::setText(v104, "mapid_txt", v911);
    String::~String(v911);
  }
  String::String(v910, "watermark_container");
  v108 = *v95;
  v109 = *v835;
  if ( *v95 == *v835 )
  {
LABEL_120:
    v111 = 0;
  }
  else
  {
    while ( 1 )
    {
      if ( *v108 )
      {
        v110 = MovieClip::getMovieClipByName(*v108, v910);
        if ( v110 )
          break;
      }
      if ( v109 == ++v108 )
        goto LABEL_120;
    }
    v111 = v110;
  }
  String::~String(v910);
  if ( v111 )
  {
    v112 = *(*(BattleMode::getInstance() + 48) + 216LL);
    if ( (LogicVersion::isChinaVersion() & 1) != 0
      && v112
      && (State = LogicBattlePlayerMap::getState(v112), State <= 7)
      && ((1 << State) & 0xC7) != 0 )
    {
      *(v111 + 8) = 1;
      String = StringTable::getString("TID_DRAFT_MAP_WATERMARK");
      String::String(v908, "<TAG>");
      AccountId = LogicBattlePlayerMap::getAccountId(v112);
      HashTagCodeGenerator::convertSingleIdToCode(AccountId, v907);
      String::replace(String, v908, v907, v909);
      MovieClip::setText(v111, "watermark_txt", v909);
      String::~String(v909);
      String::~String(v907);
      v116 = v908;
    }
    else
    {
      *(v111 + 8) = 0;
      String::String(v909, &str_28_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1595);
      MovieClip::setText(v111, "watermark_txt", v909);
      v116 = v909;
    }
    String::~String(v116);
  }
  String::String(v906, "spectate_count");
  v117 = *v95;
  v118 = *v835;
  if ( *v95 == *v835 )
  {
LABEL_135:
    v119 = 0;
  }
  else
  {
    while ( 1 )
    {
      if ( *v117 )
      {
        v119 = MovieClip::getMovieClipByName(*v117, v906);
        if ( v119 )
          break;
      }
      if ( v118 == ++v117 )
        goto LABEL_135;
    }
  }
  *(v1 + 384) = v119;
  String::~String(v906);
  v120 = MovieClip::getTextFieldByName(*(v1 + 384), "txt");
  v121 = *(v1 + 384);
  *(v1 + 400) = v120;
  v122 = MovieClip::getMovieClipByName(v121, "panel_live");
  v123 = MovieClip::getTextFieldByName(v122, "txt");
  *(v1 + 408) = v123;
  v124 = StringTable::getString("TID_BRAWL_TV_LIVE");
  TextField::setText(v123, v124);
  *(*(v1 + 384) + 8LL) = 0;
  String::String(v905, "connection_indicator");
  v125 = *(v1 + 112);
  v126 = *(v1 + 120);
  if ( v125 == v126 )
  {
LABEL_142:
    v127 = 0;
  }
  else
  {
    while ( 1 )
    {
      if ( *v125 )
      {
        v127 = MovieClip::getMovieClipByName(*v125, v905);
        if ( v127 )
          break;
      }
      if ( v126 == ++v125 )
        goto LABEL_142;
    }
  }
  *(v1 + 448) = v127;
  v128 = (v1 + 448);
  String::~String(v905);
  MovieClip::gotoAndStopFrameIndex(*(v1 + 448), 5);
  if ( (*(*(BattleMode::getInstance() + 48) + 328LL) - 1) >= 2 && (LogicVersion::isDeveloperBuild() & 1) != 0 )
    isProd = LogicVersion::isProd();
  else
    isProd = 0;
  *(*v128 + 8) = isProd & 1;
  String::String(v904, "txt_debug");
  v130 = *v95;
  v131 = *v835;
  if ( *v95 == *v835 )
  {
LABEL_153:
    v132 = 0;
  }
  else
  {
    while ( 1 )
    {
      if ( *v130 )
      {
        v132 = MovieClip::getTextFieldByName(*v130, v904);
        if ( v132 )
          break;
      }
      if ( v131 == ++v130 )
        goto LABEL_153;
    }
  }
  *(v1 + 672) = v132;
  String::~String(v904);
  v133 = *(v1 + 672);
  if ( v133 )
    *(v133 + 72) = 0;
  if ( v20 == 18 )
  {
    DisplayObject::setX(*(v1 + 384), 250.0);
    v134 = -250.0;
  }
  else
  {
    if ( (LogicGameModeUtil::hasDownwardsTickingClock(v20) & 1) != 0 )
      goto LABEL_161;
    v134 = 0.0;
    v128 = (v1 + 384);
  }
  DisplayObject::setX(*v128, v134);
LABEL_161:
  v135 = *(v1 + 432);
  v136 = DisplayObject::getX(v135);
  DisplayObject::setX(v135, v136 + 120.0);
  v137 = *(v1 + 424);
  *(v137 + 8) = 0;
  v138 = *(v1 + 432);
  *(v138 + 8) = 0;
  *(v137 + 73) = 0;
  *(v138 + 73) = 0;
  *(v1 + 1136) = DisplayObject::getY(v137);
  String::String(v903, "ingame_countdown");
  v139 = *(v1 + 112);
  v140 = *(v1 + 120);
  if ( v139 == v140 )
  {
LABEL_167:
    v141 = 0;
  }
  else
  {
    while ( 1 )
    {
      if ( *v139 )
      {
        v141 = MovieClip::getMovieClipByName(*v139, v903);
        if ( v141 )
          break;
      }
      if ( v140 == ++v139 )
        goto LABEL_167;
    }
  }
  *(v1 + 208) = v141;
  String::~String(v903);
  v142 = *(v1 + 208);
  v143 = DisplayObject::getY(v142);
  DisplayObject::setY(v142, v143 + -70.0);
  String::String(v902, "knockedout_center");
  v144 = *(v1 + 112);
  v145 = *(v1 + 120);
  if ( v144 == v145 )
  {
LABEL_174:
    v146 = 0;
  }
  else
  {
    while ( 1 )
    {
      if ( *v144 )
      {
        v146 = MovieClip::getMovieClipByName(*v144, v902);
        if ( v146 )
          break;
      }
      if ( v145 == ++v144 )
        goto LABEL_174;
    }
  }
  *(v1 + 456) = v146;
  String::~String(v902);
  *(*(v1 + 456) + 8LL) = 0;
  String::String(v901, "countdown_cont");
  v147 = *(v1 + 112);
  v148 = *(v1 + 120);
  if ( v147 == v148 )
  {
LABEL_181:
    v149 = 0;
  }
  else
  {
    while ( 1 )
    {
      if ( *v147 )
      {
        v149 = MovieClip::getMovieClipByName(*v147, v901);
        if ( v149 )
          break;
      }
      if ( v148 == ++v147 )
        goto LABEL_181;
    }
  }
  *(v1 + 376) = v149;
  String::~String(v901);
  v150 = MovieClip::getTextFieldByName(*(v1 + 376), "countdown_text");
  *(v1 + 392) = v150;
  v151 = *v150;
  *(v150 + 73) = 0;
  v152 = (*(v151 + 64))();
  v153 = *(v1 + 376);
  *(v1 + 792) = v152;
  *(v1 + 1076) = DisplayObject::getY(v153);
  if ( LogicGameModeUtil::healthbarsAreInOneCorner(v20) )
  {
    String::String(v900, "health_bar_hot_zone_1");
    v154 = *v95;
    v155 = *v835;
    if ( *v95 == *v835 )
    {
LABEL_195:
      v156 = 0;
    }
    else
    {
      while ( 1 )
      {
        if ( *v154 )
        {
          v156 = MovieClip::getMovieClipByName(*v154, v900);
          if ( v156 )
            break;
        }
        if ( v155 == ++v154 )
          goto LABEL_195;
      }
    }
    *(v1 + 224) = v156;
    String::~String(v900);
    v160 = *(v1 + 224);
    v161 = DisplayObject::getX(v160);
    DisplayObject::setX(v160, v161 - *(v1 + 1460));
    String::String(v899, "health_bar_hot_zone_2");
    v162 = *(v1 + 112);
    v163 = *(v1 + 120);
    if ( v162 == v163 )
    {
LABEL_209:
      v164 = 0;
    }
    else
    {
      while ( 1 )
      {
        if ( *v162 )
        {
          v164 = MovieClip::getMovieClipByName(*v162, v899);
          if ( v164 )
            break;
        }
        if ( v163 == ++v162 )
          goto LABEL_209;
      }
    }
    *(v1 + 232) = v164;
    String::~String(v899);
    v170 = *(v1 + 232);
    v171 = DisplayObject::getX(v170);
    DisplayObject::setX(v170, v171 - *(v1 + 1460));
    *(MovieClip::getMovieClipByName(*(v1 + 224), "icon_hot_zone_blue") + 8) = v20 == 17;
    *(MovieClip::getMovieClipByName(*(v1 + 232), "icon_hot_zone_red") + 8) = v20 == 17;
    *(MovieClip::getMovieClipByName(*(v1 + 224), "icon_holdthetrophy") + 8) = v20 == 21;
    *(MovieClip::getMovieClipByName(*(v1 + 232), "icon_holdthetrophy") + 8) = v20 == 21;
    String::String(v898, "structure_health_1");
    v172 = *(v1 + 112);
    v173 = *v172;
    if ( *v172 )
      goto LABEL_212;
    do
    {
      do
        v173 = *++v172;
      while ( !*v172 );
LABEL_212:
      v174 = MovieClip::getMovieClipByName(v173, v898);
    }
    while ( !v174 );
    *(v174 + 8) = 0;
    String::~String(v898);
    String::String(v897, "structure_health_2");
    v175 = *v95;
    v176 = **v95;
    if ( v176 )
      goto LABEL_215;
    do
    {
      do
        v176 = *++v175;
      while ( !*v175 );
LABEL_215:
      v177 = v897;
      v178 = MovieClip::getMovieClipByName(v176, v897);
    }
    while ( !v178 );
  }
  else
  {
    String::String(v896, "structure_health_1");
    v157 = *v95;
    v158 = *v835;
    if ( *v95 == *v835 )
    {
LABEL_202:
      v159 = 0;
    }
    else
    {
      while ( 1 )
      {
        if ( *v157 )
        {
          v159 = MovieClip::getMovieClipByName(*v157, v896);
          if ( v159 )
            break;
        }
        if ( v158 == ++v157 )
          goto LABEL_202;
      }
    }
    *(v1 + 224) = v159;
    String::~String(v896);
    v165 = *(v1 + 224);
    v166 = DisplayObject::getX(v165);
    DisplayObject::setX(v165, v166 - *(v1 + 1460));
    String::String(v895, "structure_health_2");
    v167 = *(v1 + 112);
    v168 = *(v1 + 120);
    if ( v167 == v168 )
    {
LABEL_217:
      v169 = 0;
    }
    else
    {
      while ( 1 )
      {
        if ( *v167 )
        {
          v169 = MovieClip::getMovieClipByName(*v167, v895);
          if ( v169 )
            break;
        }
        if ( v168 == ++v167 )
          goto LABEL_217;
      }
    }
    *(v1 + 232) = v169;
    String::~String(v895);
    v179 = *(v1 + 232);
    v180 = DisplayObject::getX(v179);
    DisplayObject::setX(v179, *(v1 + 1464) + v180);
    String::String(v894, "health_bar_hot_zone_1");
    v181 = *(v1 + 112);
    v182 = *v181;
    if ( *v181 )
      goto LABEL_220;
    do
    {
      do
        v182 = *++v181;
      while ( !*v181 );
LABEL_220:
      v183 = MovieClip::getMovieClipByName(v182, v894);
    }
    while ( !v183 );
    *(v183 + 8) = 0;
    String::~String(v894);
    String::String(v893, "health_bar_hot_zone_2");
    v184 = *v95;
    v185 = **v95;
    if ( v185 )
      goto LABEL_223;
    do
    {
      do
        v185 = *++v184;
      while ( !*v184 );
LABEL_223:
      v177 = v893;
      v178 = MovieClip::getMovieClipByName(v185, v893);
    }
    while ( !v178 );
  }
  *(v178 + 8) = 0;
  String::~String(v177);
  String::String(v892, "hud_rampage");
  v186 = *v95;
  v187 = *v835;
  if ( *v95 == *v835 )
  {
LABEL_230:
    v188 = 0;
  }
  else
  {
    while ( 1 )
    {
      if ( *v186 )
      {
        v188 = MovieClip::getMovieClipByName(*v186, v892);
        if ( v188 )
          break;
      }
      if ( v187 == ++v186 )
        goto LABEL_230;
    }
  }
  *(v1 + 240) = v188;
  String::~String(v892);
  *(*(v1 + 240) + 8LL) = v20 == 18;
  String::String(v891, "robot_health_container");
  v189 = *(v1 + 112);
  v190 = *(v1 + 120);
  if ( v189 == v190 )
  {
LABEL_237:
    v191 = 0;
  }
  else
  {
    while ( 1 )
    {
      if ( *v189 )
      {
        v191 = MovieClip::getMovieClipByName(*v189, v891);
        if ( v191 )
          break;
      }
      if ( v190 == ++v189 )
        goto LABEL_237;
    }
  }
  *(v1 + 256) = v191;
  String::~String(v891);
  DisplayObject::setX(*(v1 + 256), 0.0);
  v192 = MovieClip::getTextFieldByName(*(v1 + 256), "robot_health_txt");
  v193 = StringTable::getString("TID_ROBO_HEALTH");
  TextField::setText(v192, v193);
  *(*(v1 + 256) + 8LL) = 0;
  String::String(v890, "leave_sd_prompt");
  v194 = *(v1 + 112);
  v195 = *(v1 + 120);
  v834 = (v1 + 112);
  if ( v194 == v195 )
  {
LABEL_244:
    v196 = 0;
  }
  else
  {
    while ( 1 )
    {
      if ( *v194 )
      {
        v196 = MovieClip::getMovieClipByName(*v194, v890);
        if ( v196 )
          break;
      }
      if ( v195 == ++v194 )
        goto LABEL_244;
    }
  }
  *(v1 + 248) = v196;
  String::~String(v890);
  v197 = *(v1 + 248);
  if ( v197 )
  {
    *(v197 + 8) = 0;
    v198 = *(BattleMode::getInstance() + 48);
    if ( (LogicGameModeUtil::isLeaveBattleSupportedIn(*(v198 + 308)) & 1) != 0 )
    {
      v199 = BrawlTvManager::sm_pInstance;
      if ( !BrawlTvManager::sm_pInstance )
      {
        v199 = ___Znwm(0x14u);
        BrawlTvManager::BrawlTvManager(v199);
        BrawlTvManager::sm_pInstance = v199;
      }
      if ( (BrawlTvManager::isBrawlTvOn(v199) & 1) == 0 && (*(v198 + 328) - 1) >= 2 )
      {
        v200 = *(v1 + 248);
        String::String(v889, "continue_button");
        *(v1 + 960) = GameButton::createButton(v200, v889, v833);
        String::~String(v889);
        v201 = *(v1 + 960);
        *(v201 + 280) = 8001;
        v202 = *(v1 + 696);
        if ( v202 == *(v1 + 704) )
        {
          std::vector<GameButton *>::__push_back_slow_path<GameButton * const&>(v828, (v1 + 960));
        }
        else
        {
          *v202 = v201;
          *(v1 + 696) = v202 + 1;
        }
        v203 = *(v1 + 248);
        String::String(v888, "leave_button");
        *(v1 + 968) = GameButton::createButton(v203, v888, v833);
        String::~String(v888);
        v204 = *(v1 + 968);
        *(v204 + 280) = 8002;
        v205 = *(v1 + 696);
        if ( v205 == *(v1 + 704) )
        {
          std::vector<GameButton *>::__push_back_slow_path<GameButton * const&>(v828, (v1 + 968));
        }
        else
        {
          *v205 = v204;
          *(v1 + 696) = v205 + 1;
        }
      }
    }
  }
  if ( *(*(*(BattleMode::getInstance() + 48) + 256LL) + 144LL) >= 22 )
  {
    BattleScreen::getInstance();
    v206 = BattleScreen::getSideMaskWidth();
    if ( *(v1 + 192) )
    {
      v207 = *(v1 + 224);
      v208 = DisplayObject::getX(v207);
      DisplayObject::setX(v207, v208 + v206);
    }
    if ( *(v1 + 200) )
    {
      v209 = *(v1 + 232);
      v210 = DisplayObject::getX(v209);
      DisplayObject::setX(v209, v210 - v206);
    }
  }
  if ( (*(*(BattleMode::getInstance() + 48) + 328LL) - 1) >= 2 )
  {
    v211 = ResourceManager::getMovieClip("sc/ui.sc", "ulti_stick");
    *(v1 + 264) = v211;
    MovieClip::gotoAndStopFrameIndex(v211, 0);
    v212 = MovieClip::getMovieClipByName(*(v1 + 264), "bar");
    *(v1 + 272) = v212;
    v213 = MovieClip::getMovieClipByName(v212, "bar1");
    *(v1 + 360) = v213;
    MovieClip::gotoAndStopFrameIndex(v213, 0);
    *(*(v1 + 360) + 8LL) = 0;
    v214 = MovieClip::getMovieClipByName(*(v1 + 272), "bar2");
    *(v1 + 352) = v214;
    MovieClip::gotoAndStopFrameIndex(v214, 0);
  }
  v215 = ResourceManager::getMovieClip("sc/ui.sc", "screen_glow");
  *(v1 + 288) = v215;
  Width = DisplayObject::getWidth(v215);
  v217 = *&Width;
  v218 = DisplayObject::getHeight(*(v1 + 288));
  v219 = *v825 / v217;
  v220 = *(v1 + 772) / *&v218;
  DisplayObject::setScaleX(*(v1 + 288), v219);
  DisplayObject::setScaleY(*(v1 + 288), v220);
  v221 = *(v1 + 288);
  *(v221 + 8) = 0;
  Sprite::addChild(v1, v221);
  DisplayObject::setX(*(v1 + 288), -*(v1 + 1460));
  v222 = *(v1 + 768);
  *(v1 + 856) = 0;
  *(v1 + 776) = v222 * 0.5;
  if ( LogicBattleModeServer::PLAY_INTRO )
  {
    v223 = ResourceManager::getMovieClip("sc/ui.sc", "Game_intro");
    v224 = *(v1 + 768);
    v225 = *(v1 + 772);
    *(v1 + 368) = v223;
    DisplayObject::setPixelSnappedXY(v223, v224 * 0.5, v225 * 0.5);
    v226 = MovieClip::getMovieClipByName(*(v1 + 368), "brawl");
    CombatHUD::enableLocaleBasedClipVariant(v226, 0);
    v227 = MovieClip::getMovieClipByName(*(v1 + 368), "vs");
    isChinaVersion = LogicVersion::isChinaVersion();
    CombatHUD::enableLocaleBasedClipVariant(v227, (isChinaVersion & 1) == 0);
    CombatHUD::prepareIntro(
      v1,
      v229,
      v230,
      v231,
      v232,
      v233,
      v234,
      v235,
      v821,
      StatusReg,
      v825,
      v826,
      v828,
      v829,
      v831,
      v833,
      v834,
      v835,
      v836[0],
      v836[1],
      v837[0],
      v837[1],
      v838[0],
      v838[1],
      v839[0],
      v839[1],
      v840[0],
      v840[1],
      v841[0],
      v841[1],
      v842[0],
      v842[1],
      v843[0],
      v843[1],
      v844[0],
      v844[1],
      v845[0],
      v845[1],
      v846[0],
      v846[1],
      v847[0],
      v847[1],
      v848[0],
      v848[1],
      v849[0],
      v849[1],
      v850[0],
      v850[1],
      v851[0],
      v851[1],
      v852[0],
      v852[1],
      v853[0],
      v853[1],
      v854[0],
      v854[1],
      v855[0],
      v855[1],
      v856[0],
      v856[1],
      v857[0],
      v857[1],
      v858[0]);
    Sprite::addChild(v1, *(v1 + 368));
    MovieClip::gotoAndStopFrameIndex(*(v1 + 368), 0);
    *(*(v1 + 368) + 64LL) = 0;
    v236 = SoundManager::sm_pInstance;
    String::String(v887, "Brawl_intro");
    SoundByName = LogicDataTables::getSoundByName(v887, 0);
    v238 = SoundManager::playSound(v236, SoundByName, -1, -1, 1.0, 0.0, 1.0);
    String::~String(v887);
    if ( v238 )
      *(v1 + 1080) = *v238;
  }
  else if ( BattleMode::isInTrainingCave() )
  {
    v239 = ResourceManager::getMovieClip("sc/ui.sc", "Game_intro");
    v240 = *(v1 + 768);
    v241 = *(v1 + 772);
    *(v1 + 368) = v239;
    DisplayObject::setPixelSnappedXY(v239, v240 * 0.5, v241 * 0.5);
    Sprite::addChild(v1, *(v1 + 368));
    MovieClip::gotoAndStopFrameIndex(*(v1 + 368), 0);
    *(*(v1 + 368) + 64LL) = 0;
  }
  String::String(v886, "scid");
  v242 = *v834;
  v243 = *v835;
  if ( *v834 == *v835 )
  {
LABEL_279:
    v245 = 0;
  }
  else
  {
    while ( 1 )
    {
      if ( *v242 )
      {
        v244 = MovieClip::getMovieClipByName(*v242, v886);
        if ( v244 )
          break;
      }
      if ( v243 == ++v242 )
        goto LABEL_279;
    }
    v245 = v244;
  }
  String::~String(v886);
  v246 = ___Znwm(0x150u);
  GameButton::GameButton(v246);
  v247 = MovieClip::getMovieClipByName(v245, "button_scid");
  (*(*v246 + 296LL))(v246, v247, 1);
  CustomButton::setButtonListener(v246, v833);
  Sprite::addChild(v1, v246);
  *(v246 + 280) = 6001;
  v248 = StringTable::getString("TID_BUTTON_SCID");
  (*(*v246 + 368LL))(v246, v248, 1);
  v249 = StringTable::getString("TID_TUTORIAL_PLAYED_BEFORE");
  MovieClip::setText(v245, "title", v249);
  v250 = *(*(BattleMode::getInstance() + 48) + 268LL) == 5 && *(GameSCIDManager::sm_pInstance + 64) != 0;
  *(v245 + 8) = v250;
  *(v246 + 8) = v250;
  v251 = *(v1 + 696);
  v252 = *(v1 + 704);
  v830 = (v1 + 696);
  v832 = v1;
  if ( v251 != v252 )
  {
    *v251 = v246;
    *(v1 + 696) = v251 + 1;
    goto LABEL_299;
  }
  v253 = *v828;
  v254 = v251 - *v828;
  v255 = (v254 >> 3) + 1;
  if ( v255 >> 61 )
    goto LABEL_868;
  v256 = v252 - v253;
  if ( (v256 >> 3) > 0xFFFFFFFFFFFFFFELL )
  {
    v258 = 0x1FFFFFFFFFFFFFFFLL;
  }
  else
  {
    v257 = v256 >> 2;
    if ( v257 >= v255 )
      v258 = v257;
    else
      v258 = (v254 >> 3) + 1;
    if ( !v258 )
    {
      v259 = 0;
      goto LABEL_295;
    }
    if ( v258 >> 61 )
      goto LABEL_868;
  }
  v259 = ___Znwm(8 * v258);
LABEL_295:
  v260 = &v259[8 * (v254 >> 3)];
  v261 = &v259[8 * v258];
  *v260 = v246;
  v262 = v260 + 1;
  if ( v254 >= 1 )
    __memcpy(v259, v253, v254);
  v832[87].n64_u64[0] = v262;
  v1 = v832;
  v832[86].n64_u64[0] = v259;
  v832[88].n64_u64[0] = v261;
  if ( v253 )
    ___ZdlPv(v253);
LABEL_299:
  String::String(v885, "edit_controls");
  v263 = *v834;
  v264 = *v835;
  if ( *v834 == *v835 )
  {
LABEL_305:
    v266 = 0;
  }
  else
  {
    while ( 1 )
    {
      if ( *v263 )
      {
        v265 = MovieClip::getMovieClipByName(*v263, v885);
        if ( v265 )
          break;
      }
      if ( v264 == ++v263 )
        goto LABEL_305;
    }
    v266 = v265;
  }
  String::~String(v885);
  String::String(v884, "quit");
  v267 = *v834;
  v268 = *v835;
  if ( *v834 == *v835 )
  {
LABEL_312:
    v270 = 0;
  }
  else
  {
    while ( 1 )
    {
      if ( *v267 )
      {
        v269 = MovieClip::getMovieClipByName(*v267, v884);
        if ( v269 )
          break;
      }
      if ( v268 == ++v267 )
        goto LABEL_312;
    }
    v270 = v269;
  }
  String::~String(v884);
  v271 = DisplayObject::getX(v270);
  v272 = v271 - DisplayObject::getX(v266);
  v273 = COERCE_FLOAT(COERCE_UNSIGNED_INT128(DisplayObject::getWidth(v266)));
  v274 = DisplayObject::getWidth(v270);
  v275 = v272 + ((*&v274 + v273) * 0.5);
  DisplayObject::setX(v266, 0.0);
  DisplayObject::setX(v270, 0.0);
  v276 = *(v1 + 768) - v275;
  v277 = DisplayObject::getWidth(v266);
  v278 = (v276 + *&v277) * 0.5;
  v279 = ___Znwm(0x150u);
  GameButton::GameButton(v279);
  (*(*v279 + 296LL))(v279, v266, 1);
  CustomButton::setButtonListener(v279, v833);
  Sprite::addChild(v1, v279);
  DisplayObject::setPixelSnappedXY(v279, v278, *(v1 + 772) + -16.0);
  *(v279 + 280) = 1003;
  v280 = MovieClip::getTextFieldByName(v266, "txt");
  v281 = StringTable::getString("TID_EDIT_CONTROLS");
  TextField::setText(v280, v281);
  v282 = BattleMode::isInTrainingCave() && (*(*(BattleMode::getInstance() + 48) + 328LL) - 1) > 1;
  *(v279 + 8) = v282;
  v283 = *(v1 + 696);
  v284 = *(v1 + 704);
  v827 = v20;
  if ( v283 != v284 )
  {
    *v283 = v279;
    *v830 = v283 + 1;
    if ( !BattleMode::isInTrainingCave() )
      goto LABEL_336;
    goto LABEL_334;
  }
  v285 = *v828;
  v286 = v283 - *v828;
  v287 = (v286 >> 3) + 1;
  if ( v287 >> 61 )
    goto LABEL_868;
  v288 = v284 - v285;
  if ( (v288 >> 3) > 0xFFFFFFFFFFFFFFELL )
  {
    v290 = 0x1FFFFFFFFFFFFFFFLL;
LABEL_328:
    v291 = ___Znwm(8 * v290);
    goto LABEL_329;
  }
  v289 = v288 >> 2;
  if ( v289 >= v287 )
    v290 = v289;
  else
    v290 = (v286 >> 3) + 1;
  if ( v290 )
  {
    if ( v290 >> 61 )
      goto LABEL_868;
    goto LABEL_328;
  }
  v291 = 0;
LABEL_329:
  v292 = &v291[8 * (v286 >> 3)];
  v293 = &v291[8 * v290];
  *v292 = v279;
  v294 = v292 + 1;
  if ( v286 >= 1 )
    __memcpy(v291, v285, v286);
  v832[87].n64_u64[0] = v294;
  v20 = v827;
  v832[86].n64_u64[0] = v291;
  v1 = v832;
  v832[88].n64_u64[0] = v293;
  if ( v285 )
    ___ZdlPv(v285);
  if ( !BattleMode::isInTrainingCave() )
    goto LABEL_336;
LABEL_334:
  if ( (*(*(BattleMode::getInstance() + 48) + 328LL) - 1) >= 2 )
  {
    v295 = *(v1 + 768) + v275;
    v296 = DisplayObject::getWidth(v270);
    v297 = v295 - *&v296;
    goto LABEL_339;
  }
LABEL_336:
  if ( (*(*(BattleMode::getInstance() + 48) + 328LL) - 1) < 2 )
  {
    v298 = 65.0;
    goto LABEL_340;
  }
  v297 = *(v1 + 768);
LABEL_339:
  v298 = v297 * 0.5;
LABEL_340:
  v299 = ___Znwm(0x150u);
  GameButton::GameButton(v299);
  (*(*v299 + 296LL))(v299, v270, 1);
  CustomButton::setButtonListener(v299, v833);
  Sprite::addChild(v1, v299);
  DisplayObject::setPixelSnappedXY(v299, v298, *(v1 + 772) + -16.0);
  v300 = BrawlTvManager::sm_pInstance;
  *(v299 + 280) = 1001;
  if ( !v300 )
  {
    v300 = ___Znwm(0x14u);
    BrawlTvManager::BrawlTvManager(v300);
    BrawlTvManager::sm_pInstance = v300;
  }
  if ( (BrawlTvManager::isBrawlTvOn(v300) & 1) == 0 )
    goto LABEL_349;
  if ( !BrawlTvManager::sm_pInstance )
  {
    v304 = ___Znwm(0x14u);
    BrawlTvManager::BrawlTvManager(v304);
    BrawlTvManager::sm_pInstance = v304;
    if ( *(v304 + 16) )
      goto LABEL_345;
LABEL_349:
    v305 = MovieClip::getTextFieldByName(v270, "txt");
    v306 = StringTable::getString("TID_QUIT");
    TextField::setText(v305, v306);
    goto LABEL_350;
  }
  if ( !*(BrawlTvManager::sm_pInstance + 16) )
    goto LABEL_349;
LABEL_345:
  v301 = MovieClip::getTextFieldByName(v270, "txt");
  v302 = StringTable::getString("TID_BRAWL_TV_QUIT");
  String::String(v882, "<NUM>");
  v303 = BrawlTvManager::sm_pInstance;
  if ( !BrawlTvManager::sm_pInstance )
  {
    v303 = ___Znwm(0x14u);
    BrawlTvManager::BrawlTvManager(v303);
    BrawlTvManager::sm_pInstance = v303;
  }
  BrawlTvManager::getCurrentChannelId(v303);
  String::format(v881, "%i", v821);
  String::replace(v302, v882, v881, v883);
  TextField::setText(v301, v883);
  String::~String(v883);
  String::~String(v881);
  String::~String(v882);
LABEL_350:
  if ( (*(*(BattleMode::getInstance() + 48) + 328LL) - 1) < 2 )
  {
LABEL_351:
    v307 = 1;
    goto LABEL_359;
  }
  v307 = *(*(BattleMode::getInstance() + 48) + 392LL);
  if ( v307 )
  {
    if ( TeamManager::sm_pInstance )
    {
      v308 = *TeamManager::sm_pInstance;
      if ( !*TeamManager::sm_pInstance )
        goto LABEL_358;
    }
    else
    {
      v309 = ___Znwm(0xB8u);
      TeamManager::TeamManager(v309);
      TeamManager::sm_pInstance = v309;
      v308 = *v309;
      if ( !*v309 )
      {
LABEL_358:
        v307 = 0;
        goto LABEL_359;
      }
    }
    if ( *(*(v308 + 48) + 12LL) < 2 )
      goto LABEL_351;
    goto LABEL_358;
  }
LABEL_359:
  *(v299 + 8) = v307;
  v310 = *(v1 + 696);
  v311 = *(v1 + 704);
  if ( v310 != v311 )
  {
    *v310 = v299;
    *v830 = v310 + 1;
    goto LABEL_375;
  }
  v312 = *v828;
  v313 = v310 - *v828;
  v314 = (v313 >> 3) + 1;
  if ( v314 >> 61 )
    goto LABEL_868;
  v315 = v311 - v312;
  if ( (v315 >> 3) > 0xFFFFFFFFFFFFFFELL )
  {
    v317 = 0x1FFFFFFFFFFFFFFFLL;
  }
  else
  {
    v316 = v315 >> 2;
    if ( v316 >= v314 )
      v317 = v316;
    else
      v317 = (v313 >> 3) + 1;
    if ( !v317 )
    {
      v318 = 0;
      goto LABEL_371;
    }
    if ( v317 >> 61 )
      goto LABEL_868;
  }
  v318 = ___Znwm(8 * v317);
LABEL_371:
  v319 = &v318[8 * (v313 >> 3)];
  v320 = &v318[8 * v317];
  *v319 = v299;
  v321 = v319 + 1;
  if ( v313 >= 1 )
    __memcpy(v318, v312, v313);
  v832[87].n64_u64[0] = v321;
  v1 = v832;
  v832[86].n64_u64[0] = v318;
  v832[88].n64_u64[0] = v320;
  if ( v312 )
    ___ZdlPv(v312);
LABEL_375:
  String::String(v880, "spectating_button");
  v322 = *v834;
  v323 = *v835;
  if ( *v834 == *v835 )
  {
LABEL_381:
    v324 = 0;
  }
  else
  {
    while ( 1 )
    {
      if ( *v322 )
      {
        v324 = MovieClip::getMovieClipByName(*v322, v880);
        if ( v324 )
          break;
      }
      if ( v323 == ++v322 )
        goto LABEL_381;
    }
  }
  *(v1 + 440) = v324;
  String::~String(v880);
  v325 = ___Znwm(0x150u);
  GameButton::GameButton(v325);
  (*(*v325 + 296LL))(v325, *(v1 + 440), 1);
  CustomButton::setButtonListener(v325, v833);
  Sprite::addChild(v1, v325);
  v326 = *(v1 + 768);
  v327 = DisplayObject::getWidth(*(v1 + 440));
  DisplayObject::setPixelSnappedXY(v325, (v326 + 10.0) - *&v327, *(v1 + 772) + -16.0);
  *(v325 + 280) = 1005;
  *(v1 + 952) = v325;
  if ( CombatHUD::shouldHaveSpectateFollowButton() )
    CombatHUD::setSpectateButtonText(v1);
  *(v325 + 8) = (*(*(BattleMode::getInstance() + 48) + 328LL) - 1) < 2;
  v328 = *(v1 + 696);
  v329 = *(v1 + 704);
  if ( v328 != v329 )
  {
    *v328 = v325;
    *v830 = v328 + 1;
    v330 = BrawlTvManager::sm_pInstance;
    if ( BrawlTvManager::sm_pInstance )
      goto LABEL_402;
    goto LABEL_386;
  }
  v331 = *v828;
  v332 = v328 - *v828;
  v333 = (v332 >> 3) + 1;
  if ( v333 >> 61 )
    goto LABEL_868;
  v334 = v329 - v331;
  if ( (v334 >> 3) > 0xFFFFFFFFFFFFFFELL )
  {
    v336 = 0x1FFFFFFFFFFFFFFFLL;
LABEL_396:
    v337 = ___Znwm(8 * v336);
    goto LABEL_397;
  }
  v335 = v334 >> 2;
  if ( v335 >= v333 )
    v336 = v335;
  else
    v336 = (v332 >> 3) + 1;
  if ( v336 )
  {
    if ( v336 >> 61 )
      goto LABEL_868;
    goto LABEL_396;
  }
  v337 = 0;
LABEL_397:
  v338 = &v337[8 * (v332 >> 3)];
  v339 = &v337[8 * v336];
  *v338 = v325;
  v340 = v338 + 1;
  if ( v332 >= 1 )
    __memcpy(v337, v331, v332);
  v832[87].n64_u64[0] = v340;
  v20 = v827;
  v832[86].n64_u64[0] = v337;
  v1 = v832;
  v832[88].n64_u64[0] = v339;
  if ( v331 )
    ___ZdlPv(v331);
  v330 = BrawlTvManager::sm_pInstance;
  if ( !BrawlTvManager::sm_pInstance )
  {
LABEL_386:
    v330 = ___Znwm(0x14u);
    BrawlTvManager::BrawlTvManager(v330);
    BrawlTvManager::sm_pInstance = v330;
  }
LABEL_402:
  if ( (BrawlTvManager::isBrawlTvOn(v330) & 1) != 0 )
  {
    v341 = BrawlTvManager::sm_pInstance;
    if ( !BrawlTvManager::sm_pInstance )
    {
      v341 = ___Znwm(0x14u);
      BrawlTvManager::BrawlTvManager(v341);
      BrawlTvManager::sm_pInstance = v341;
    }
    if ( (BrawlTvManager::isBrawlTvOn(v341) & 1) != 0 && *(v341 + 16) == 3 )
    {
      *(v299 + 8) = 0;
      *(v325 + 8) = 0;
    }
  }
  v342 = ResourceManager::getMovieClip("sc/ui.sc", "laser_target_effect");
  *(v1 + 136) = v342;
  *(v342 + 8) = 0;
  DisplayObject::setXY(v342, *(v1 + 776), (*(v1 + 772) * 0.5) + -90.0);
  if ( v20 == 9 )
    DisplayObject::setXY(*(v1 + 136), *(v1 + 776), (*(v1 + 772) * 0.5) + -150.0);
  Sprite::addChild(v1, *(v1 + 136));
  v343 = ResourceManager::getMovieClip("sc/ui.sc", "laser_dead");
  *(v1 + 144) = v343;
  *(v343 + 8) = 0;
  DisplayObject::setXY(v343, *(v1 + 776), *(v1 + 772) * 0.25);
  Sprite::addChild(v1, *(v1 + 144));
  Instance = BattleMode::getInstance();
  v345 = *(v1 + 112);
  v346 = *(v1 + 120);
  v347 = v834;
  v348 = *(*(Instance + 48) + 268LL);
  if ( v345 != v346 )
  {
    v349 = *(v1 + 112);
    v350 = *v345;
    if ( *v345 )
      goto LABEL_414;
    while ( v346 != ++v349 )
    {
      v350 = *v349;
      if ( *v349 )
LABEL_414:
        *(v350 + 8) = v348 != 5;
    }
  }
  if ( (v346 - v345) <= 4 )
    goto LABEL_868;
  *(v345[4] + 8) = 1;
  if ( v348 == 5 && v250 )
  {
    v351 = *(v245 + 48);
    (*(*v351 + 112LL))(v351, 0);
    v351[8] = 1;
  }
  Sprite::setVisibleRecursive(v245, v250);
  if ( *(*(BattleMode::getInstance() + 48) + 268LL) == 5 || *(*(BattleMode::getInstance() + 48) + 268LL) == 8 )
  {
    String::String(v862, "score_1");
    v352 = *v834;
    v353 = **v834;
    if ( v353 )
      goto LABEL_423;
    do
    {
      do
        v353 = *++v352;
      while ( !*v352 );
LABEL_423:
      v354 = MovieClip::getMovieClipByName(v353, v862);
    }
    while ( !v354 );
    *(v354 + 8) = 0;
    String::~String(v862);
    String::String(v861, "score_2");
    v355 = *v834;
    v356 = **v834;
    if ( v356 )
      goto LABEL_426;
    do
    {
      do
        v356 = *++v355;
      while ( !*v355 );
LABEL_426:
      v357 = MovieClip::getMovieClipByName(v356, v861);
    }
    while ( !v357 );
    *(v357 + 8) = 0;
    String::~String(v861);
    *(*(v1 + 208) + 8LL) = 0;
    String::String(v860, "score_1_bh");
    v358 = *(v1 + 112);
    v359 = *(v1 + 120);
    if ( v358 != v359 )
    {
      while ( 1 )
      {
        if ( *v358 )
        {
          v360 = MovieClip::getMovieClipByName(*v358, v860);
          if ( v360 )
            break;
        }
        if ( v359 == ++v358 )
          goto LABEL_433;
      }
      v361 = v360;
      MovieClip::~MovieClip(v360);
      ___ZdlPv(v361);
    }
LABEL_433:
    String::~String(v860);
    String::String(v859, "score_2_bh");
    v362 = *v834;
    v363 = *v835;
    if ( *v834 != *v835 )
    {
      while ( 1 )
      {
        if ( *v362 )
        {
          v364 = MovieClip::getMovieClipByName(*v362, v859);
          if ( v364 )
            break;
        }
        if ( v363 == ++v362 )
          goto LABEL_439;
      }
      v365 = v364;
      MovieClip::~MovieClip(v364);
      ___ZdlPv(v365);
    }
LABEL_439:
    String::~String(v859);
    goto LABEL_440;
  }
  String::String(v879, "score_1_bh");
  v400 = *v834;
  v401 = *v835;
  if ( *v834 == *v835 )
  {
LABEL_500:
    v403 = 0;
  }
  else
  {
    while ( 1 )
    {
      if ( *v400 )
      {
        v402 = MovieClip::getMovieClipByName(*v400, v879);
        if ( v402 )
          break;
      }
      if ( v401 == ++v400 )
        goto LABEL_500;
    }
    v403 = v402;
  }
  String::~String(v879);
  String::String(v878, "score_2_bh");
  v404 = *v834;
  v405 = *v835;
  if ( *v834 == *v835 )
  {
LABEL_507:
    v407 = 0;
  }
  else
  {
    while ( 1 )
    {
      if ( *v404 )
      {
        v406 = MovieClip::getMovieClipByName(*v404, v878);
        if ( v406 )
          break;
      }
      if ( v405 == ++v404 )
        goto LABEL_507;
    }
    v407 = v406;
  }
  String::~String(v878);
  v408 = MovieClip::getMovieClipByName(v403, "points_gfx_container");
  v409 = MovieClip::getMovieClipByName(v407, "points_gfx_container");
  v410 = MovieClip::getMovieClipByName(v408, "icon");
  v411 = MovieClip::getMovieClipByName(v409, "icon");
  v412 = 1;
  switch ( v20 )
  {
    case 5u:
      break;
    case 0x10u:
      v412 = 6;
      break;
    case 0x11u:
      v412 = 3;
      break;
    case 0x16u:
      v412 = 5;
      break;
    case 0x17u:
      v412 = 4;
      break;
    default:
      v412 = 0;
      break;
  }
  MovieClip::gotoAndStopFrameIndex(v410, v412);
  MovieClip::gotoAndStopFrameIndex(v411, v412);
  v413 = MovieClip::getMovieClipByName(v403, "notification");
  *(v1 + 1360) = v413;
  *(v413 + 8) = 0;
  *(v1 + 1372) = DisplayObject::getX(v413);
  *(v1 + 1368) = 0;
  *(v1 + 1376) = 1;
  v414 = MovieClip::getMovieClipByName(v407, "notification");
  *(v1 + 1400) = v414;
  *(v414 + 8) = 0;
  *(v1 + 1412) = DisplayObject::getX(v414);
  *(v1 + 1408) = 0;
  *(v1 + 1416) = 0;
  BattleScreen::getInstance();
  v415 = BattleScreen::getSideMaskWidth();
  v416 = v415;
  if ( *(v1 + 192) )
  {
    if ( v20 != 15 )
      *(v1 + 1372) = *(v1 + 1372) + v415;
    *(v1 + 1412) = *(v1 + 1412) - v415;
  }
  if ( (LogicGameModeUtil::displayScoreAsNumber(v20) & 1) != 0 )
  {
    String::String(v877, "score_1_bh");
    v417 = *v834;
    v418 = *v835;
    if ( *v834 == *v835 )
    {
LABEL_536:
      v420 = 0;
    }
    else
    {
      while ( 1 )
      {
        if ( *v417 )
        {
          v419 = MovieClip::getMovieClipByName(*v417, v877);
          if ( v419 )
            break;
        }
        if ( v418 == ++v417 )
          goto LABEL_536;
      }
      v420 = v419;
    }
    String::~String(v877);
    String::String(v876, "score_1");
    v424 = *v834;
    v425 = *v835;
    if ( *v834 != *v835 )
    {
      while ( 1 )
      {
        if ( *v424 )
        {
          v426 = MovieClip::getMovieClipByName(*v424, v876);
          if ( v426 )
            break;
        }
        if ( v425 == ++v424 )
          goto LABEL_543;
      }
      v427 = v426;
      MovieClip::~MovieClip(v426);
      ___ZdlPv(v427);
    }
LABEL_543:
    String::~String(v876);
    String::String(v875, "survival");
    v428 = *v834;
    v429 = *v835;
    if ( *v834 != *v835 )
    {
      while ( 1 )
      {
        if ( *v428 )
        {
          v430 = MovieClip::getMovieClipByName(*v428, v875);
          if ( v430 )
            break;
        }
        if ( v429 == ++v428 )
          goto LABEL_549;
      }
      v431 = v430;
      MovieClip::~MovieClip(v430);
      ___ZdlPv(v431);
    }
LABEL_549:
    String::~String(v875);
    if ( !v420 )
      goto LABEL_628;
LABEL_606:
    v458 = DisplayObject::getX(v420);
    v459 = ___Znwm(0x150u);
    GameButton::GameButton(v459);
    (*(*v459 + 296LL))(v459, v420, 1);
    Sprite::addChild(v1, v459);
    v460 = (-v458 - *(v1 + 1460)) + v416;
    if ( v20 == 15 && *(v1 + 192) )
    {
      v461 = 0.0;
      v462 = v459;
    }
    else if ( v20 == 18 )
    {
      v461 = 100.0;
      v462 = v459;
    }
    else
    {
      v461 = 0.0;
      v462 = v459;
      v460 = -v458 - *(v1 + 1460);
    }
    DisplayObject::setXY(v462, v460, v461);
    *(v459 + 64) = 0;
    *(v459 + 280) = 3002;
    v463 = *(v1 + 696);
    v464 = *(v1 + 704);
    if ( v463 != v464 )
    {
      *v463 = v459;
      *v830 = v463 + 1;
      goto LABEL_628;
    }
    v465 = *v828;
    v466 = v463 - *v828;
    v467 = (v466 >> 3) + 1;
    if ( v467 >> 61 )
      goto LABEL_868;
    v468 = v464 - v465;
    if ( (v468 >> 3) > 0xFFFFFFFFFFFFFFELL )
    {
      v470 = 0x1FFFFFFFFFFFFFFFLL;
    }
    else
    {
      v469 = v468 >> 2;
      if ( v469 >= v467 )
        v470 = v469;
      else
        v470 = (v466 >> 3) + 1;
      if ( !v470 )
      {
        v471 = 0;
        goto LABEL_624;
      }
      if ( v470 >> 61 )
        goto LABEL_868;
    }
    v471 = ___Znwm(8 * v470);
LABEL_624:
    v472 = &v471[8 * (v466 >> 3)];
    v473 = &v471[8 * v470];
    *v472 = v459;
    v474 = v472 + 1;
    if ( v466 >= 1 )
      __memcpy(v471, v465, v466);
    *(v1 + 688) = v471;
    *(v1 + 696) = v474;
    *(v1 + 704) = v473;
    if ( v465 )
      ___ZdlPv(v465);
    goto LABEL_628;
  }
  if ( (LogicGameModeUtil::isBattleRoyale(v20) & 1) != 0 )
  {
    String::String(v874, "survival");
    v421 = *v834;
    v422 = *v835;
    if ( *v834 == *v835 )
    {
LABEL_559:
      v420 = 0;
    }
    else
    {
      while ( 1 )
      {
        if ( *v421 )
        {
          v423 = MovieClip::getMovieClipByName(*v421, v874);
          if ( v423 )
            break;
        }
        if ( v422 == ++v421 )
          goto LABEL_559;
      }
      v420 = v423;
    }
    String::~String(v874);
    *(MovieClip::getMovieClipByName(v403, "points_gfx_container") + 8) = 0;
    DisplayObject::setX(v403, -*(v1 + 1460));
    String::String(v873, "score_1");
    v435 = *(v1 + 112);
    v436 = *(v1 + 120);
    if ( v435 != v436 )
    {
      while ( 1 )
      {
        if ( *v435 )
        {
          v437 = MovieClip::getMovieClipByName(*v435, v873);
          if ( v437 )
            break;
        }
        if ( v436 == ++v435 )
          goto LABEL_566;
      }
      v438 = v437;
      MovieClip::~MovieClip(v437);
      ___ZdlPv(v438);
    }
LABEL_566:
    String::~String(v873);
    if ( v420 )
      goto LABEL_606;
  }
  else if ( v20 )
  {
    if ( v20 != 18 )
    {
      String::String(v868, "survival");
      v442 = *v834;
      v443 = *v835;
      if ( *v834 == *v835 )
      {
LABEL_598:
        v420 = 0;
      }
      else
      {
        while ( 1 )
        {
          if ( *v442 )
          {
            v444 = MovieClip::getMovieClipByName(*v442, v868);
            if ( v444 )
              break;
          }
          if ( v443 == ++v442 )
            goto LABEL_598;
        }
        v420 = v444;
      }
      String::~String(v868);
      *(MovieClip::getMovieClipByName(v403, "points_gfx_container") + 8) = 0;
      DisplayObject::setX(v403, -*(v1 + 1460));
      String::String(v867, "score_1");
      v454 = *(v1 + 112);
      v455 = *(v1 + 120);
      if ( v454 != v455 )
      {
        while ( 1 )
        {
          if ( *v454 )
          {
            v456 = MovieClip::getMovieClipByName(*v454, v867);
            if ( v456 )
              break;
          }
          if ( v455 == ++v454 )
            goto LABEL_605;
        }
        v457 = v456;
        MovieClip::~MovieClip(v456);
        ___ZdlPv(v457);
      }
LABEL_605:
      String::~String(v867);
      *(v420 + 8) = 0;
      goto LABEL_606;
    }
    String::String(v870, "survival");
    v432 = *v834;
    v433 = *v835;
    if ( *v834 == *v835 )
    {
LABEL_589:
      v420 = 0;
    }
    else
    {
      while ( 1 )
      {
        if ( *v432 )
        {
          v434 = MovieClip::getMovieClipByName(*v432, v870);
          if ( v434 )
            break;
        }
        if ( v433 == ++v432 )
          goto LABEL_589;
      }
      v420 = v434;
    }
    String::~String(v870);
    *(MovieClip::getMovieClipByName(v403, "points_gfx_container") + 8) = 0;
    DisplayObject::setX(v403, -*(v1 + 1460));
    String::String(v869, "score_1");
    v450 = *(v1 + 112);
    v451 = *(v1 + 120);
    if ( v450 != v451 )
    {
      while ( 1 )
      {
        if ( *v450 )
        {
          v452 = MovieClip::getMovieClipByName(*v450, v869);
          if ( v452 )
            break;
        }
        if ( v451 == ++v450 )
          goto LABEL_596;
      }
      v453 = v452;
      MovieClip::~MovieClip(v452);
      ___ZdlPv(v453);
    }
LABEL_596:
    String::~String(v869);
    if ( v420 )
      goto LABEL_606;
  }
  else
  {
    String::String(v872, "score_1");
    v439 = *v834;
    v440 = *v835;
    if ( *v834 == *v835 )
    {
LABEL_580:
      v420 = 0;
    }
    else
    {
      while ( 1 )
      {
        if ( *v439 )
        {
          v441 = MovieClip::getMovieClipByName(*v439, v872);
          if ( v441 )
            break;
        }
        if ( v440 == ++v439 )
          goto LABEL_580;
      }
      v420 = v441;
    }
    String::~String(v872);
    *(MovieClip::getMovieClipByName(v403, "points_gfx_container") + 8) = 0;
    DisplayObject::setX(v403, -*(v1 + 1460));
    String::String(v871, "survival");
    v445 = *(v1 + 112);
    v446 = *(v1 + 120);
    if ( v445 != v446 )
    {
      while ( 1 )
      {
        if ( *v445 )
        {
          v447 = MovieClip::getMovieClipByName(*v445, v871);
          if ( v447 )
            break;
        }
        if ( v446 == ++v445 )
          goto LABEL_587;
      }
      v448 = v447;
      MovieClip::~MovieClip(v447);
      ___ZdlPv(v448);
    }
LABEL_587:
    String::~String(v871);
    v449 = MovieClip::getMovieClipByName(v420, "score_bar");
    MovieClip::gotoAndStopFrameIndex(v449, 0);
    if ( v420 )
      goto LABEL_606;
  }
LABEL_628:
  if ( (LogicGameModeUtil::displayScoreAsNumberForBothTeams(v20) & 1) != 0 )
  {
    String::String(v866, "score_2_bh");
    v475 = *v834;
    v476 = *v835;
    if ( *v834 == *v835 )
    {
LABEL_679:
      v478 = 0;
    }
    else
    {
      while ( 1 )
      {
        if ( *v475 )
        {
          v477 = MovieClip::getMovieClipByName(*v475, v866);
          if ( v477 )
            break;
        }
        if ( v476 == ++v475 )
          goto LABEL_679;
      }
      v478 = v477;
    }
    String::~String(v866);
    String::String(v865, "score_2");
    v534 = *v834;
    v535 = *v835;
    if ( *v834 != *v835 )
    {
      while ( 1 )
      {
        if ( *v534 )
        {
          v536 = MovieClip::getMovieClipByName(*v534, v865);
          if ( v536 )
            break;
        }
        if ( v535 == ++v534 )
          goto LABEL_686;
      }
      v537 = v536;
      MovieClip::~MovieClip(v536);
      ___ZdlPv(v537);
    }
LABEL_686:
    String::~String(v865);
    if ( !v478 )
      goto LABEL_440;
LABEL_770:
    v599 = DisplayObject::getX(v478);
    v600 = ___Znwm(0x150u);
    GameButton::GameButton(v600);
    (*(*v600 + 296LL))(v600, v478, 1);
    Sprite::addChild(v1, v600);
    DisplayObject::setXY(v600, (*(v1 + 768) - v599) + *(v1 + 1464), 0.0);
    *(v600 + 64) = 0;
    *(v600 + 280) = 3003;
    v601 = *(v1 + 696);
    v602 = *(v1 + 704);
    if ( v601 != v602 )
    {
      *v601 = v600;
      *v830 = v601 + 1;
      if ( v20 != 20 )
        goto LABEL_643;
      goto LABEL_441;
    }
    v603 = *v828;
    v604 = v601 - *v828;
    v605 = (v604 >> 3) + 1;
    if ( v605 >> 61 )
      goto LABEL_868;
    v606 = v602 - v603;
    if ( (v606 >> 3) > 0xFFFFFFFFFFFFFFELL )
    {
      v608 = 0x1FFFFFFFFFFFFFFFLL;
    }
    else
    {
      v607 = v606 >> 2;
      if ( v607 >= v605 )
        v608 = v607;
      else
        v608 = (v604 >> 3) + 1;
      if ( !v608 )
      {
        v609 = 0;
        goto LABEL_787;
      }
      if ( v608 >> 61 )
        goto LABEL_868;
    }
    v609 = ___Znwm(8 * v608);
LABEL_787:
    v610 = &v609[8 * (v604 >> 3)];
    v611 = &v609[8 * v608];
    *v610 = v600;
    v612 = v610 + 1;
    if ( v604 >= 1 )
      __memcpy(v609, v603, v604);
    *(v1 + 688) = v609;
    *(v1 + 696) = v612;
    *(v1 + 704) = v611;
    if ( !v603 )
      goto LABEL_440;
    ___ZdlPv(v603);
    if ( v20 != 20 )
      goto LABEL_643;
LABEL_441:
    v366 = *(BattleMode::getInstance() + 48);
    for ( i = 0; i != 2; ++i )
    {
      OwnPlayerTeam = LogicBattleModeClient::getOwnPlayerTeam(v366);
      if ( i == OwnPlayerTeam )
        v370 = "knocked_out_blue_corner";
      else
        v370 = "knocked_out_red_corner";
      v371 = OwnPlayerTeam;
      String::String(v858, v370);
      v372 = *v347;
      v373 = *v835;
      if ( *v347 == *v835 )
      {
LABEL_453:
        v375 = 0;
      }
      else
      {
        while ( 1 )
        {
          if ( *v372 )
          {
            v374 = MovieClip::getMovieClipByName(*v372, v858);
            if ( v374 )
              break;
          }
          if ( v373 == ++v372 )
            goto LABEL_453;
        }
        v375 = v374;
      }
      String::~String(v858);
      *(v375 + 8) = 1;
      if ( i == v371 )
        v376 = "team_blue";
      else
        v376 = "team_red";
      v377 = MovieClip::getMovieClipByName(v375, v376);
      MovieClip::gotoAndStop(v377, "idle");
      String::format(v857, "killer_char_%d", v821);
      v378 = MovieClip::getMovieClipByName(v377, v857);
      String::~String(v857);
      if ( LogicBattleModeClient::getPlayerCount(v366) < 1 )
      {
LABEL_463:
        *(MovieClip::getMovieClipByName(v378, "char") + 8) = 0;
      }
      else
      {
        v379 = 0;
        while ( 1 )
        {
          v380 = *(*v366 + 8 * v379);
          if ( v380 )
          {
            if ( *(v380 + 12) == i )
              break;
          }
          if ( ++v379 >= LogicBattleModeClient::getPlayerCount(v366) )
            goto LABEL_463;
        }
        String::String(v856, "char");
        String::String(v855, "sc/ui.sc");
        IconExportName = LogicData::getIconExportName(*(v380 + 56));
        String::substring(IconExportName, 10, v852);
        operator+("hero_icon_", v852, v853);
        operator+(v853, "_small", v854);
        MovieClipHelper::replaceChildWithMovieClip(v378, v856, v855, v854);
        String::~String(v854);
        String::~String(v853);
        String::~String(v852);
        String::~String(v855);
        String::~String(v856);
      }
      v382 = MovieClip::getMovieClipByName(v378, "crossed_red_bar_anim");
      MovieClip::gotoAndStopFrameIndex(v382, 0);
      String::format(v857, "killer_char_%d", v822);
      v383 = MovieClip::getMovieClipByName(v377, v857);
      String::~String(v857);
      if ( LogicBattleModeClient::getPlayerCount(v366) < 1 )
      {
LABEL_475:
        *(MovieClip::getMovieClipByName(v383, "char") + 8) = 0;
      }
      else
      {
        v384 = 0;
        v385 = 0;
        while ( 1 )
        {
          v386 = *(*v366 + 8 * v384);
          if ( v386 && *(v386 + 12) == i )
          {
            v387 = v385 == 1;
            if ( v385 == 1 )
              v385 = 1;
            else
              ++v385;
            if ( v387 )
              break;
          }
          if ( ++v384 >= LogicBattleModeClient::getPlayerCount(v366) )
            goto LABEL_475;
        }
        String::String(v856, "char");
        String::String(v855, "sc/ui.sc");
        v388 = LogicData::getIconExportName(*(v386 + 56));
        String::substring(v388, 10, v852);
        operator+("hero_icon_", v852, v853);
        operator+(v853, "_small", v854);
        MovieClipHelper::replaceChildWithMovieClip(v383, v856, v855, v854);
        String::~String(v854);
        String::~String(v853);
        String::~String(v852);
        String::~String(v855);
        String::~String(v856);
      }
      v389 = MovieClip::getMovieClipByName(v383, "crossed_red_bar_anim");
      MovieClip::gotoAndStopFrameIndex(v389, 0);
      String::format(v857, "killer_char_%d", v823);
      v390 = MovieClip::getMovieClipByName(v377, v857);
      String::~String(v857);
      v347 = v834;
      if ( LogicBattleModeClient::getPlayerCount(v366) < 1 )
      {
LABEL_487:
        *(MovieClip::getMovieClipByName(v390, "char") + 8) = 0;
      }
      else
      {
        v391 = 0;
        v392 = 0;
        while ( 1 )
        {
          v393 = *(*v366 + 8 * v391);
          if ( v393 && *(v393 + 12) == i )
          {
            v394 = v392 == 2;
            if ( v392 == 2 )
              v392 = 2;
            else
              ++v392;
            if ( v394 )
              break;
          }
          if ( ++v391 >= LogicBattleModeClient::getPlayerCount(v366) )
            goto LABEL_487;
        }
        String::String(v856, "char");
        String::String(v855, "sc/ui.sc");
        v395 = LogicData::getIconExportName(*(v393 + 56));
        String::substring(v395, 10, v852);
        operator+("hero_icon_", v852, v853);
        operator+(v853, "_small", v854);
        MovieClipHelper::replaceChildWithMovieClip(v390, v856, v855, v854);
        String::~String(v854);
        String::~String(v853);
        String::~String(v852);
        String::~String(v855);
        String::~String(v856);
      }
      v396 = MovieClip::getMovieClipByName(v390, "crossed_red_bar_anim");
      MovieClip::gotoAndStopFrameIndex(v396, 0);
      String::String(v851, v370);
      v397 = *v834;
      v398 = *v835;
      if ( *v834 == *v835 )
      {
LABEL_442:
        v368 = 0;
      }
      else
      {
        while ( 1 )
        {
          if ( *v397 )
          {
            v399 = MovieClip::getMovieClipByName(*v397, v851);
            if ( v399 )
              break;
          }
          if ( v398 == ++v397 )
            goto LABEL_442;
        }
        v368 = v399;
      }
      String::~String(v851);
      *(v368 + 8) = 0;
    }
    goto LABEL_656;
  }
  if ( v20 )
  {
    String::String(v863, "score_2");
    v479 = *v834;
    v480 = *v835;
    if ( *v834 != *v835 )
    {
      while ( 1 )
      {
        if ( *v479 )
        {
          v481 = MovieClip::getMovieClipByName(*v479, v863);
          if ( v481 )
            break;
        }
        if ( v480 == ++v479 )
          goto LABEL_642;
      }
      v482 = v481;
      MovieClip::~MovieClip(v481);
      ___ZdlPv(v482);
    }
LABEL_642:
    String::~String(v863);
    v483 = MovieClip::getMovieClipByName(v407, "points_gfx_container");
    DisplayObject::setX(v407, *(v1 + 1464));
    *(v483 + 8) = 0;
    if ( v20 == 20 )
      goto LABEL_441;
    goto LABEL_643;
  }
  String::String(v864, "score_2");
  v588 = *v834;
  v589 = *v835;
  if ( *v834 == *v835 )
  {
LABEL_768:
    v478 = 0;
  }
  else
  {
    while ( 1 )
    {
      if ( *v588 )
      {
        v590 = MovieClip::getMovieClipByName(*v588, v864);
        if ( v590 )
          break;
      }
      if ( v589 == ++v588 )
        goto LABEL_768;
    }
    v478 = v590;
  }
  String::~String(v864);
  v597 = MovieClip::getMovieClipByName(v407, "points_gfx_container");
  DisplayObject::setX(v407, *(v1 + 1464));
  *(v597 + 8) = 0;
  v598 = MovieClip::getMovieClipByName(v478, "score_bar");
  MovieClip::gotoAndStopFrameIndex(v598, 0);
  if ( v478 )
    goto LABEL_770;
LABEL_440:
  if ( v20 == 20 )
    goto LABEL_441;
LABEL_643:
  String::String(v850, "knocked_out_blue_corner");
  v484 = *v834;
  v485 = *v835;
  if ( *v834 != *v835 )
  {
    while ( 1 )
    {
      if ( *v484 )
      {
        v486 = MovieClip::getMovieClipByName(*v484, v850);
        if ( v486 )
          break;
      }
      if ( v485 == ++v484 )
        goto LABEL_649;
    }
    v487 = v486;
    MovieClip::~MovieClip(v486);
    ___ZdlPv(v487);
  }
LABEL_649:
  String::~String(v850);
  String::String(v849, "knocked_out_red_corner");
  v488 = *v834;
  v489 = *v835;
  if ( *v834 != *v835 )
  {
    while ( 1 )
    {
      if ( *v488 )
      {
        v490 = MovieClip::getMovieClipByName(*v488, v849);
        if ( v490 )
          break;
      }
      if ( v489 == ++v488 )
        goto LABEL_655;
    }
    v491 = v490;
    MovieClip::~MovieClip(v490);
    ___ZdlPv(v491);
  }
LABEL_655:
  String::~String(v849);
LABEL_656:
  v492 = v827;
  v493 = v832;
  if ( (LogicGameModeUtil::hasOffScreenIndicator(v827) & 1) != 0 )
  {
    *(v832[26].n64_u64[0] + 8) = 0;
    if ( (LogicGameModeUtil::hasOffScreenBossIndicator(v827) & 1) != 0 )
    {
      v494 = "boss_indicator";
    }
    else
    {
      if ( v827 != 9 )
      {
        switch ( v827 )
        {
          case 16:
            v832[69].n64_u64[0] = ResourceManager::getMovieClip("sc/ui.sc", "trophy_indicator");
            v533 = ResourceManager::getMovieClip("sc/ui.sc", "trophy_indicator_enemy");
            v832[70].n64_u64[0] = v533;
            MovieClip::gotoAndStopFrameIndex(v533, 0);
            Sprite::addChild(v832, v832[70].n64_i64[0]);
            DisplayObject::setAlpha(v832[70].n64_i64[0], 0.0);
            v495 = v832[69].n64_i64[0];
            break;
          case 21:
            v494 = "trophy_hold_indicator";
            goto LABEL_661;
          case 22:
            v494 = "basket_indicator";
            goto LABEL_661;
          case 23:
            v494 = "volley_indicator";
            goto LABEL_661;
          default:
            v494 = "ball_indicator";
            goto LABEL_661;
        }
        goto LABEL_662;
      }
      v494 = "team_indicator";
    }
LABEL_661:
    v495 = ResourceManager::getMovieClip("sc/ui.sc", v494);
    v832[69].n64_u64[0] = v495;
LABEL_662:
    MovieClip::gotoAndStopFrameIndex(v495, 0);
    Sprite::addChild(v832, v832[69].n64_i64[0]);
    DisplayObject::setAlpha(v832[69].n64_i64[0], 0.0);
  }
  v496 = Screen::getHeight();
  v497 = (v496 / Screen::getDpiClass()) + 1.0;
  v498 = 2.1 / v497;
  v499 = 2.1 / v497;
  v832[178].n64_f32[0] = 2.1 / v497;
  if ( v497 > 4.0 )
    v499 = fmaxf(v498, fminf(v498 * 1.5, (v497 * 0.25) * v498));
  v832[155].n64_f32[1] = v499;
  v832[154].n64_f32[1] = v499;
  v832[153].n64_f32[1] = v498;
  v832[150].n64_f32[1] = v498;
  v832[151].n64_f32[1] = v498;
  v832[152].n64_f32[1] = v498;
  v500.n64_u64[0] = vmul_n_f32(0x3F4CCCCD3FA66666LL, v498).n64_u64[0];
  v832[154].n64_u32[0] = 1065353216;
  v832[151].n64_u32[0] = 1065353216;
  v832[152].n64_u32[0] = 1065353216;
  v832[153].n64_u32[0] = 1065353216;
  v501 = (v832 + 1028);
  v832[179].n64_u64[0] = vmaxnm_f32(v500, vmul_n_f32(v500, v497 * 0.16667)).n64_u64[0];
  v832[155].n64_u32[0] = 1053609165;
  if ( (*(*(BattleMode::getInstance() + 48) + 328LL) - 1) >= 2 )
  {
    v502 = ResourceManager::getMovieClip("sc/ui.sc", "virtuastick_move_bg");
    v832[62].n64_u64[0] = v502;
    MovieClip::gotoAndStopFrameIndex(v502, 0);
    v503 = ResourceManager::getMovieClip("sc/ui.sc", "virtuastick_move_stick");
    v832[63].n64_u64[0] = v503;
    MovieClip::gotoAndStopFrameIndex(v503, 0);
    v504 = ResourceManager::getMovieClip("sc/ui.sc", "virtuastick_attack_bg");
    v832[64].n64_u64[0] = v504;
    MovieClip::gotoAndStopFrameIndex(v504, 0);
    v505 = MovieClip::getMovieClipByName(v832[64].n64_i64[0], "special_shot");
    v832[72].n64_u64[0] = v505;
    *(v505 + 8) = 0;
    v506 = ResourceManager::getMovieClip("sc/ui.sc", "virtuastick_attack_stick");
    v832[65].n64_u64[0] = v506;
    MovieClip::gotoAndStopFrameIndex(v506, 0);
    v832[68].n64_u64[0] = ResourceManager::getMovieClip("sc/ui.sc", "movement_dot");
    if ( BattleMode::isInTrainingCave() && (*(*(BattleMode::getInstance() + 48) + 328LL) - 1) >= 2 )
    {
      v507 = ResourceManager::getMovieClip("sc/ui.sc", "virtuastick_attack_stick");
      v832[73].n64_u64[0] = v507;
      MovieClip::gotoAndStopFrameIndex(v507, 1);
      v508 = ResourceManager::getMovieClip("sc/ui.sc", "virtuastick_attack_bg");
      v832[74].n64_u64[0] = v508;
      MovieClip::gotoAndStopFrameIndex(v508, 0);
      *(MovieClip::getMovieClipByName(v832[74].n64_i64[0], "special_shot") + 8) = 0;
      v509 = ResourceManager::getMovieClip("sc/ui.sc", "ulti_stick");
      v832[75].n64_u64[0] = v509;
      MovieClip::gotoAndStopFrameIndex(v509, 2);
      *(MovieClip::getMovieClipByName(v832[75].n64_i64[0], "glow_state3") + 8) = 0;
      v510 = ResourceManager::getMovieClip("sc/ui.sc", "virtuastick_ulti_bg");
      v832[76].n64_u64[0] = v510;
      MovieClip::gotoAndStopFrameIndex(v510, 1);
      v511 = ResourceManager::getMovieClip("sc/ui.sc", "virtuastick_move_stick");
      v832[77].n64_u64[0] = v511;
      MovieClip::gotoAndStopFrameIndex(v511, 0);
      v512 = ResourceManager::getMovieClip("sc/ui.sc", "virtuastick_move_bg");
      v832[78].n64_u64[0] = v512;
      MovieClip::gotoAndStopFrameIndex(v512, 1);
      *(v832[73].n64_u64[0] + 8) = 0;
      *(v832[74].n64_u64[0] + 8) = 0;
      *(v832[75].n64_u64[0] + 8) = 0;
      *(v832[76].n64_u64[0] + 8) = 0;
      *(v832[77].n64_u64[0] + 8) = 0;
      *(v832[78].n64_u64[0] + 8) = 0;
    }
    v513 = ___Znwm(0x88u);
    v514 = BattleScreen::getInstance();
    RenderSystem = BattleScreen::getRenderSystem(v514);
    GameObjectSprite::GameObjectSprite(v513, RenderSystem);
    v516 = v832[68].n64_i64[0];
    v832[85].n64_u64[0] = v513;
    GameObjectSprite::setMovieClip(v513, v516);
    v517 = BattleScreen::getInstance();
    v518 = BattleScreen::getRenderSystem(v517);
    RenderSystem::addGameObjectSprite(v518, v832[85].n64_i64[0], 6u, 1);
    v519 = ResourceManager::getMovieClip("sc/ui.sc", "virtuastick_ulti_bg");
    v832[66].n64_u64[0] = v519;
    MovieClip::gotoAndStopFrameIndex(v519, 1);
    v520 = v832[62].n64_i64[0];
    v832[67].n64_u64[0] = v832[33].n64_u64[0];
    Sprite::addChild(v832, v520);
    Sprite::addChild(v832, v832[64].n64_i64[0]);
    Sprite::addChild(v832, v832[66].n64_i64[0]);
    Sprite::addChild(v832, v832[63].n64_i64[0]);
    Sprite::addChild(v832, v832[65].n64_i64[0]);
    Sprite::addChild(v832, v832[67].n64_i64[0]);
    *(v832[62].n64_u64[0] + 8) = 0;
    *(v832[63].n64_u64[0] + 8) = 0;
    *(v832[64].n64_u64[0] + 8) = 0;
    *(v832[65].n64_u64[0] + 8) = 0;
    v521 = v832[66].n64_i64[0];
    *(v521 + 8) = 0;
    *(v832[68].n64_u64[0] + 8) = 0;
    v522 = MovieClip::getMovieClipByName(v521, "ulti_stick_special_shot");
    v832[35].n64_u64[0] = v522;
    *(v522 + 8) = 0;
  }
  v501->n64_u64[0] = vdup_n_s32(0x4387CCCDu).n64_u64[0];
  v523 = v832[178].n64_f32[0];
  v832[107].n64_f32[0] = -(v832[183].n64_f32[0] - (v523 * 502.46));
  v832[107].n64_f32[1] = v523 * 244.44;
  if ( (*(*(BattleMode::getInstance() + 48) + 328LL) - 1) < 2 )
    goto LABEL_877;
  LODWORD(v821) = v832 + 1028;
  BattleScreen::getInstance();
  if ( BattleScreen::getSideMaskWidth() > 0.01 )
    v832[107].n64_f32[0] = v832[107].n64_f32[0] + v832[135].n64_f32[1];
  CombatHUD::setDefaultStickPos(v832, 1, 1, 1, 0);
  v524 = *(BattleMode::getInstance() + 48);
  v525 = *(v524 + 232);
  if ( (v525 & 0x80000000) != 0 )
    goto LABEL_821;
  v526 = *(*v524 + 8 * v525);
  if ( !v526 )
    goto LABEL_821;
  v832[156].n64_u8[1] = *(v526 + 296);
  v527 = ___Znwm(0x150u);
  GameButton::GameButton(v527);
  v832[116].n64_u64[0] = v527;
  v528 = ResourceManager::getMovieClip("sc/ui.sc", "emote_button");
  v529 = MovieClip::getMovieClipByName(v528, "cooldown");
  v832[117].n64_u64[0] = v529;
  TotalFrames = MovieClip::getTotalFrames(v529);
  MovieClip::gotoAndStopFrameIndex(v529, TotalFrames - 1);
  (*(*v832[116].n64_u64[0] + 296LL))(v832[116].n64_u64[0], v528, 1);
  CustomButton::setButtonListener(v832[116].n64_i64[0], v833);
  v531 = v832[116].n64_i64[0];
  *(v531 + 280) = 5000;
  Sprite::addChild(v832, v531);
  v532 = v832[87].n64_u64[0];
  if ( v532 == v832[88].n64_u64[0] )
  {
    std::vector<GameButton *>::__push_back_slow_path<GameButton * const&>(v828, v832[116].n64_u64);
  }
  else
  {
    *v532 = v832[116].n64_u64[0];
    *v830 = v532 + 1;
  }
  if ( v832[156].n64_u8[1] )
    v538 = "muted";
  else
    v538 = "active";
  MovieClip::gotoAndStop(v528, v538);
  for ( j = 0; j != 5; ++j )
  {
    v540 = j + 1;
    v541 = ___Znwm(0x150u);
    GameButton::GameButton(v541);
    v542 = ResourceManager::getMovieClip("sc/ui.sc", "emote_select_button");
    (*(*v541 + 296LL))(v541, v542, 1);
    CustomButton::setButtonListener(v541, v833);
    *(v541 + 280) = j + 5002;
    v543 = *(v526 + 176);
    if ( !v543 || (DefaultEmoteForCharacter = LogicBattleEmotes::getEmoteByBattleSlot(v543, v540)) == 0 )
    {
      BattleCategoryForSlot = VanityItems::getBattleCategoryForSlot(v540);
      DefaultEmoteForCharacter = LogicDataTables::getDefaultEmoteForCharacter(BattleCategoryForSlot, *(v526 + 56), 1);
    }
    v546 = ___Znwm(0x38u);
    EmoteIcon::EmoteIcon(v546, DefaultEmoteForCharacter, v542, 1);
    Sprite::addChild(v493, v541);
    v547 = *(v493 + 696);
    v548 = *(v493 + 704);
    if ( v547 != v548 )
    {
      *v547 = v541;
      *v830 = v547 + 1;
      goto LABEL_714;
    }
    v549 = *v828;
    v550 = v547 - *v828;
    v551 = (v550 >> 3) + 1;
    if ( v551 >> 61 )
      goto LABEL_868;
    v552 = v548 - v549;
    if ( (v552 >> 3) > 0xFFFFFFFFFFFFFFELL )
    {
      v554 = 0x1FFFFFFFFFFFFFFFLL;
    }
    else
    {
      v553 = v552 >> 2;
      if ( v553 >= v551 )
        v554 = v553;
      else
        v554 = (v550 >> 3) + 1;
      if ( !v554 )
      {
        v555 = 0;
        goto LABEL_710;
      }
      if ( v554 >> 61 )
        goto LABEL_868;
    }
    v555 = ___Znwm(8 * v554);
LABEL_710:
    v556 = &v555[8 * (v550 >> 3)];
    v557 = &v555[8 * v554];
    *v556 = v541;
    v558 = v556 + 1;
    if ( v550 >= 1 )
      __memcpy(v555, v549, v550);
    v832[86].n64_u64[0] = v555;
    v493 = v832;
    v832[87].n64_u64[0] = v558;
    v832[88].n64_u64[0] = v557;
    if ( v549 )
      ___ZdlPv(v549);
LABEL_714:
    v559 = *(v493 + 744);
    v560 = *(v493 + 752);
    if ( v559 != v560 )
    {
      *v559 = v546;
      *(v493 + 744) = v559 + 1;
      goto LABEL_730;
    }
    v561 = *(v493 + 736);
    v562 = v559 - v561;
    v563 = (v559 - v561) >> 3;
    if ( (v563 + 1) >> 61 )
      goto LABEL_868;
    v564 = v560 - v561;
    if ( (v564 >> 3) > 0xFFFFFFFFFFFFFFELL )
    {
      v566 = 0x1FFFFFFFFFFFFFFFLL;
    }
    else
    {
      v565 = v564 >> 2;
      if ( v565 >= v563 + 1 )
        v566 = v565;
      else
        v566 = v563 + 1;
      if ( !v566 )
      {
        v567 = 0;
        goto LABEL_726;
      }
      if ( v566 >> 61 )
        goto LABEL_868;
    }
    v567 = ___Znwm(8 * v566);
LABEL_726:
    v568 = &v567[8 * v563];
    v569 = &v567[8 * v566];
    *v568 = v546;
    v570 = v568 + 1;
    if ( v562 >= 1 )
      __memcpy(v567, v561, v562);
    v832[92].n64_u64[0] = v567;
    v493 = v832;
    v832[93].n64_u64[0] = v570;
    v832[94].n64_u64[0] = v569;
    if ( v561 )
      ___ZdlPv(v561);
LABEL_730:
    v571 = *(v493 + 720);
    v572 = *(v493 + 728);
    if ( v571 != v572 )
    {
      *v571 = v541;
      *(v493 + 720) = v571 + 1;
      goto LABEL_694;
    }
    v573 = *(v493 + 712);
    v574 = v571 - v573;
    v575 = (v571 - v573) >> 3;
    if ( (v575 + 1) >> 61 )
      goto LABEL_868;
    v576 = v572 - v573;
    if ( (v576 >> 3) > 0xFFFFFFFFFFFFFFELL )
    {
      v578 = 0x1FFFFFFFFFFFFFFFLL;
    }
    else
    {
      v577 = v576 >> 2;
      if ( v577 >= v575 + 1 )
        v578 = v577;
      else
        v578 = v575 + 1;
      if ( !v578 )
      {
        v579 = 0;
        goto LABEL_741;
      }
      if ( v578 >> 61 )
        goto LABEL_868;
    }
    v579 = ___Znwm(8 * v578);
LABEL_741:
    v580 = &v579[8 * v575];
    v581 = &v579[8 * v578];
    *v580 = v541;
    v582 = v580 + 1;
    if ( v574 >= 1 )
      __memcpy(v579, v573, v574);
    *(v493 + 712) = v579;
    *(v493 + 720) = v582;
    *(v493 + 728) = v581;
    if ( v573 )
      ___ZdlPv(v573);
LABEL_694:
    *(v541 + 8) = 0;
  }
  if ( BattleMode::isInTrainingCave() )
    goto LABEL_815;
  v583 = ___Znwm(0x150u);
  GameButton::GameButton(v583);
  v584 = ResourceManager::getMovieClip("sc/ui.sc", "emote_mute_button");
  (*(*v583 + 296LL))(v583, v584, 1);
  CustomButton::setButtonListener(v583, v833);
  *(v583 + 280) = 5001;
  if ( *(v493 + 1249) )
    v585 = "mute";
  else
    v585 = "unmute";
  MovieClip::gotoAndStop(v584, v585);
  Sprite::addChild(v493, v583);
  v586 = *(v493 + 696);
  v587 = *(v493 + 704);
  if ( v586 != v587 )
  {
    *v586 = v583;
    *v830 = v586 + 1;
    goto LABEL_798;
  }
  v591 = *v828;
  v592 = v586 - *v828;
  v593 = (v592 >> 3) + 1;
  if ( v593 >> 61 )
LABEL_868:
    __abort();
  v594 = v587 - v591;
  if ( (v594 >> 3) > 0xFFFFFFFFFFFFFFELL )
  {
    v596 = 0x1FFFFFFFFFFFFFFFLL;
    goto LABEL_793;
  }
  v595 = v594 >> 2;
  if ( v595 >= v593 )
    v596 = v595;
  else
    v596 = (v592 >> 3) + 1;
  if ( v596 )
  {
    if ( v596 >> 61 )
      goto LABEL_868;
LABEL_793:
    v613 = ___Znwm(8 * v596);
  }
  else
  {
    v613 = 0;
  }
  v614 = &v613[8 * (v592 >> 3)];
  v615 = &v613[8 * v596];
  *v614 = v583;
  v616 = v614 + 1;
  if ( v592 >= 1 )
    __memcpy(v613, v591, v592);
  *(v493 + 688) = v613;
  *(v493 + 696) = v616;
  *(v493 + 704) = v615;
  if ( v591 )
    ___ZdlPv(v591);
LABEL_798:
  v617 = *(v493 + 720);
  v618 = *(v493 + 728);
  if ( v617 != v618 )
  {
    *v617 = v583;
    *(v493 + 720) = v617 + 1;
    goto LABEL_814;
  }
  v619 = *(v493 + 712);
  v620 = v617 - v619;
  v621 = (v617 - v619) >> 3;
  if ( (v621 + 1) >> 61 )
    goto LABEL_868;
  v622 = v618 - v619;
  if ( (v622 >> 3) > 0xFFFFFFFFFFFFFFELL )
  {
    v624 = 0x1FFFFFFFFFFFFFFFLL;
    goto LABEL_809;
  }
  v623 = v622 >> 2;
  if ( v623 >= v621 + 1 )
    v624 = v623;
  else
    v624 = v621 + 1;
  if ( v624 )
  {
    if ( v624 >> 61 )
      goto LABEL_868;
LABEL_809:
    v625 = ___Znwm(8 * v624);
  }
  else
  {
    v625 = 0;
  }
  v626 = &v625[8 * v621];
  v627 = &v625[8 * v624];
  *v626 = v583;
  v628 = v626 + 1;
  if ( v620 >= 1 )
    __memcpy(v625, v619, v620);
  *(v493 + 712) = v625;
  *(v493 + 720) = v628;
  *(v493 + 728) = v627;
  if ( v619 )
    ___ZdlPv(v619);
LABEL_814:
  *(v583 + 8) = 0;
LABEL_815:
  v629 = ResourceManager::getMovieClip("sc/ui.sc", "emote_button");
  *(v493 + 640) = v629;
  v630 = MovieClip::getMovieClipByName(v629, "cooldown");
  v631 = MovieClip::getTotalFrames(v630);
  MovieClip::gotoAndStopFrameIndex(v630, v631 - 1);
  MovieClip::gotoAndStop(*(v493 + 640), "active");
  v632 = ___Znwm(0x150u);
  GameButton::GameButton(v632);
  *(v493 + 912) = v632;
  v633 = ResourceManager::getMovieClip("sc/ui.sc", "button_use_item");
  MovieClip::setInteractiveRecursive(v633, 0);
  v634 = MovieClip::getMovieClipByName(v633, "sp_ani");
  MovieClip::gotoAndStopFrameIndex(v634, 0);
  MovieClip::setLoopping(v634, 0);
  v635 = MovieClip::getMovieClipByName(v633, "bg");
  MovieClip::gotoAndStopFrameIndex(v635, 0);
  MovieClip::setLoopping(v635, 0);
  (*(**(v493 + 912) + 296LL))(*(v493 + 912), v633, 1);
  CustomButton::setButtonListener(*(v493 + 912), v833);
  *(v633 + 64) = 1;
  v636 = MovieClip::getMovieClipByName(v633, "stick_bg");
  *(v493 + 920) = v636;
  *(v636 + 8) = 0;
  *(v636 + 64) = 1;
  v637 = ResourceManager::getMovieClip("sc/ui.sc", "button_use_item");
  *(v493 + 632) = v637;
  v638 = MovieClip::getMovieClipByName(v637, "sp_ani");
  MovieClip::gotoAndStopFrameIndex(v638, 0);
  MovieClip::setLoopping(v638, 0);
  v639 = MovieClip::getMovieClipByName(*(v493 + 632), "bg");
  v640 = MovieClip::getTotalFrames(v639);
  MovieClip::gotoAndStopFrameIndex(v639, v640 - 1);
  MovieClip::setLoopping(v639, 0);
  v641 = *(v526 + 264);
  if ( v641 )
  {
    Name = LogicData::getName(*v641);
    CardByName = LogicDataTables::getCardByName(Name, 0);
    v644 = ___Znwm(0x20u);
    UpgradeItem::UpgradeItem(v644, CardByName);
    DataIcon = UpgradeItem::createDataIcon(v644);
    *(v493 + 1576) = DataIcon;
    String::String(v848, "icon_ph");
    DataIcon::replaceTimelineChildWithIcon(DataIcon, v633, v848, 1, 1);
    String::~String(v848);
    v646 = UpgradeItem::createDataIcon(v644);
    v647 = *(v493 + 632);
    v648 = v646;
    *(v493 + 1584) = v646;
    String::String(v847, "icon_ph");
    DataIcon::replaceTimelineChildWithIcon(v648, v647, v847, 1, 1);
    String::~String(v847);
    (*(*v644 + 8LL))(v644);
  }
  v649 = *(v493 + 912);
  *(v649 + 280) = 3004;
  GUI::setAccurateCollisionsForButton(v649);
  Sprite::addChild(v493, *(v493 + 912));
  v650 = *(v493 + 696);
  if ( v650 == *(v493 + 704) )
  {
    std::vector<GameButton *>::__push_back_slow_path<GameButton * const&>(v828, (v493 + 912));
  }
  else
  {
    *v650 = *(v493 + 912);
    *v830 = v650 + 1;
  }
  *(*(v493 + 912) + 8LL) = *(v526 + 264) != 0;
  *(*(v493 + 632) + 8LL) = 0;
  *(v493 + 1288) = ResourceManager::getMovieClip("sc/ui.sc", "edit_controls_move_arrows");
LABEL_821:
  v492 = v827;
  v501 = (v832 + 1028);
  if ( BattleMode::isInTrainingCave() && (*(*(BattleMode::getInstance() + 48) + 328LL) - 1) >= 2 )
  {
    v651 = *(v493 + 168);
    if ( v651 )
    {
      Sprite::addChild(v493, v651);
      v652 = MovieClip::getMovieClipByName(*(v493 + 168), "button_save");
      v653 = MovieClip::getMovieClipByName(*(v493 + 168), "button_default");
      v654 = MovieClip::getMovieClipByName(*(v493 + 168), "button_swap");
      v655 = *(v493 + 168);
      v656 = v654;
      String::String(v846, "locked_movement_controls_button");
      *(v493 + 1264) = RadioButton::createButton(v655, v846, v833);
      String::~String(v846);
      v657 = *(v493 + 1264);
      if ( (GameSettings::isFixedJoystickEnabled(GameSettings::sm_pInstance) & 1) != 0 )
        v658 = 1;
      else
        v658 = 2;
      RadioButton::setRadioButtonState(v657, v658);
      v659 = *(v493 + 1264);
      v660 = DisplayObject::getY(v659);
      DisplayObject::setY(v659, (v660 - *(v493 + 772)) + 576.0);
      v661 = MovieClip::getTextFieldByName(*(v493 + 168), "locked_movement_controls_txt");
      v662 = StringTable::getString("TID_EDIT_FIXED_JOYSTICK");
      TextField::setText(v661, v662);
      MovieClipHelper::scaleMultilineTextForLongestWord(v661, 1);
      v663 = DisplayObject::getY(v661);
      DisplayObject::setY(v661, (v663 + 576.0) - *(v493 + 772));
      *(v661 + 72) = 0;
      v664 = ___Znwm(0x150u);
      GameButton::GameButton(v664);
      (*(*v664 + 296LL))(v664, v652, 1);
      CustomButton::setButtonListener(v664, v833);
      Sprite::addChild(*(v493 + 168), v664);
      v664[70] = 4001;
      DisplayObject::setY(v664, 576.0 - *(v493 + 772));
      v665 = MovieClip::getTextFieldByName(v652, "txt");
      v666 = StringTable::getString("TID_EDIT_SAVE");
      TextField::setText(v665, v666);
      v667 = MovieClip::getTextFieldByName(v652, "txt");
      MovieClipHelper::scaleMultilineTextForLongestWord(v667, 1);
      v668 = *(v493 + 696);
      v669 = *(v493 + 704);
      if ( v668 != v669 )
      {
        *v668 = v664;
        *v830 = v668 + 8;
        goto LABEL_843;
      }
      v670 = *v828;
      v671 = v668 - *v828;
      v672 = (v671 >> 3) + 1;
      if ( v672 >> 61 )
        goto LABEL_868;
      v673 = v669 - v670;
      if ( (v673 >> 3) > 0xFFFFFFFFFFFFFFELL )
      {
        v675 = 0x1FFFFFFFFFFFFFFFLL;
        goto LABEL_838;
      }
      v674 = v673 >> 2;
      if ( v674 >= v672 )
        v675 = v674;
      else
        v675 = (v671 >> 3) + 1;
      if ( v675 )
      {
        if ( v675 >> 61 )
          goto LABEL_868;
LABEL_838:
        v676 = ___Znwm(8 * v675);
      }
      else
      {
        v676 = 0;
      }
      v677 = &v676[8 * (v671 >> 3)];
      v678 = &v676[8 * v675];
      *v677 = v664;
      v679 = v677 + 8;
      if ( v671 >= 1 )
        __memcpy(v676, v670, v671);
      v832[87].n64_u64[0] = v679;
      v493 = v832;
      v832[86].n64_u64[0] = v676;
      v832[88].n64_u64[0] = v678;
      if ( v670 )
        ___ZdlPv(v670);
LABEL_843:
      v680 = ___Znwm(0x150u);
      GameButton::GameButton(v680);
      (*(*v680 + 296LL))(v680, v653, 1);
      CustomButton::setButtonListener(v680, v833);
      Sprite::addChild(*(v493 + 168), v680);
      v680[70] = 4002;
      DisplayObject::setY(v680, 576.0 - *(v493 + 772));
      v681 = MovieClip::getTextFieldByName(v653, "txt");
      v682 = StringTable::getString("TID_EDIT_REVERT");
      TextField::setText(v681, v682);
      v683 = MovieClip::getTextFieldByName(v653, "txt");
      MovieClipHelper::scaleMultilineTextForLongestWord(v683, 1);
      v684 = *(v493 + 696);
      v685 = *(v493 + 704);
      if ( v684 != v685 )
      {
        *v684 = v680;
        *v830 = v684 + 8;
        goto LABEL_859;
      }
      v686 = *v828;
      v687 = v684 - *v828;
      v688 = (v687 >> 3) + 1;
      if ( v688 >> 61 )
        goto LABEL_868;
      v689 = v685 - v686;
      if ( (v689 >> 3) > 0xFFFFFFFFFFFFFFELL )
      {
        v691 = 0x1FFFFFFFFFFFFFFFLL;
        goto LABEL_854;
      }
      v690 = v689 >> 2;
      if ( v690 >= v688 )
        v691 = v690;
      else
        v691 = (v687 >> 3) + 1;
      if ( v691 )
      {
        if ( v691 >> 61 )
          goto LABEL_868;
LABEL_854:
        v692 = ___Znwm(8 * v691);
      }
      else
      {
        v692 = 0;
      }
      v693 = &v692[8 * (v687 >> 3)];
      v694 = &v692[8 * v691];
      *v693 = v680;
      v695 = v693 + 8;
      if ( v687 >= 1 )
        __memcpy(v692, v686, v687);
      *(v493 + 688) = v692;
      *(v493 + 696) = v695;
      *(v493 + 704) = v694;
      if ( v686 )
        ___ZdlPv(v686);
LABEL_859:
      v696 = ___Znwm(0x150u);
      GameButton::GameButton(v696);
      *(v493 + 1256) = v696;
      (*(*v696 + 296LL))(v696, v656, 1);
      v697 = ___Znwm(0x10u);
      Rect::Rect(v697);
      ChildByName = MovieClip::getChildByName(v656, "button");
      DisplayObject::getBounds(ChildByName, v656, v697, 0);
      Sprite::setHitArea(v696, v697);
      CustomButton::setButtonListener(v696, v833);
      Sprite::addChild(*(v493 + 168), v696);
      v696[70] = 4000;
      v699 = MovieClip::getTextFieldByName(v656, "txt_movement_1");
      *(v699 + 72) = 0;
      v700 = StringTable::getString("TID_EDIT_MOVEMENT");
      TextField::setText(v699, v700);
      v701 = MovieClip::getTextFieldByName(v656, "txt_movement_2");
      *(v701 + 72) = 0;
      v702 = StringTable::getString("TID_EDIT_MOVEMENT");
      TextField::setText(v701, v702);
      v703 = MovieClip::getTextFieldByName(v656, "txt_attack_1");
      *(v703 + 72) = 0;
      v704 = StringTable::getString("TID_EDIT_ATTACK");
      TextField::setText(v703, v704);
      v705 = MovieClip::getTextFieldByName(v656, "txt_attack_2");
      *(v705 + 72) = 0;
      v706 = StringTable::getString("TID_EDIT_ATTACK");
      TextField::setText(v705, v706);
      v707 = *(v493 + 696);
      v708 = *(v493 + 704);
      if ( v707 != v708 )
      {
        *v707 = v696;
        *v830 = v707 + 8;
        goto LABEL_875;
      }
      v709 = *v828;
      v710 = v707 - *v828;
      v711 = (v710 >> 3) + 1;
      if ( v711 >> 61 )
        goto LABEL_868;
      v712 = v708 - v709;
      if ( (v712 >> 3) > 0xFFFFFFFFFFFFFFELL )
      {
        v714 = 0x1FFFFFFFFFFFFFFFLL;
        goto LABEL_870;
      }
      v713 = v712 >> 2;
      if ( v713 >= v711 )
        v714 = v713;
      else
        v714 = (v710 >> 3) + 1;
      if ( v714 )
      {
        if ( v714 >> 61 )
          goto LABEL_868;
LABEL_870:
        v715 = ___Znwm(8 * v714);
      }
      else
      {
        v715 = 0;
      }
      v716 = &v715[8 * (v710 >> 3)];
      v717 = &v715[8 * v714];
      *v716 = v696;
      v718 = v716 + 8;
      if ( v710 >= 1 )
        __memcpy(v715, v709, v710);
      *(v493 + 688) = v715;
      *(v493 + 696) = v718;
      *(v493 + 704) = v717;
      if ( v709 )
        ___ZdlPv(v709);
LABEL_875:
      MovieClip::gotoAndStopFrameIndex(v656, *(v493 + 1160));
      v719 = MovieClip::getTextFieldByName(*(v493 + 168), "hint_txt");
      *(v493 + 1592) = v719;
      *(v719 + 72) = 0;
      v720 = DisplayObject::getY(v719);
      DisplayObject::setY(v719, (v720 + 576.0) - *(v493 + 772));
      v721 = *(v493 + 1592);
      v722 = StringTable::getString("TID_EDIT_HINT_DRAG");
      TextField::setText(v721, v722);
      MovieClip::setChildVisible(*(v493 + 168), "slider_opacity", 0);
      v723 = MovieClip::getMovieClipByName(*(v493 + 168), "slider_scale");
      v724 = DisplayObject::getY(v723);
      DisplayObject::setY(v723, (v724 + 576.0) - *(v493 + 772));
      *(MovieClip::getTextFieldByName(v723, "txt") + 72) = 1;
      v725 = ___Znwm(0x150u);
      v726 = MovieClip::getMovieClipByName(v723, "slider_button");
      GameSliderComponent::GameSliderComponent(v725, v723, v726, 0, 1);
      v727 = (*(v493 + 1436) * 100.0);
      v728 = (*(v493 + 1432) * 100.0);
      *(v493 + 1272) = v725;
      GameSliderComponent::setValueBounds(v725, v727, v728);
      *(*(v493 + 1272) + 64LL) = 1;
      v729 = StringTable::getString("TID_EDIT_SCALE");
      MovieClip::setText(v723, "txt", v729);
      *(v723 + 64) = 1;
      *(*(v493 + 168) + 64LL) = 1;
    }
    Sprite::addChild(v493, *(v493 + 592));
    Sprite::addChild(v493, *(v493 + 608));
    Sprite::addChild(v493, *(v493 + 624));
    Sprite::addChild(v493, *(v493 + 584));
    Sprite::addChild(v493, *(v493 + 600));
    Sprite::addChild(v493, *(v493 + 616));
    Sprite::addChild(v493, *(v493 + 632));
    Sprite::addChild(v493, *(v493 + 640));
    Sprite::addChild(v493, *(v493 + 1288));
  }
LABEL_877:
  v730 = ResourceManager::getMovieClip("sc/level.sc", "tutorial_hold_device");
  *(v493 + 152) = v730;
  Sprite::addChild(v493, v730);
  v731 = *(Stage::sm_pInstance + 324);
  if ( v731 == 0.0 )
    v731 = 0.1;
  DisplayObject::setXY(
    *(v493 + 152),
    (*(Stage::sm_pInstance + 484) - ((*(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60)) / v731)) * 0.5,
    (*(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v731)) * 0.5);
  *(*(v493 + 152) + 8LL) = 0;
  if ( *(*(BattleMode::getInstance() + 48) + 268LL) == 5 )
  {
    v732 = MovieClip::getTextFieldByName(*(v493 + 152), "txt");
    v733 = StringTable::getString("TID_HOLD_PHONE_LIKE_THIS");
    TextField::setText(v732, v733);
  }
  String::String(v845, "robo_container");
  v734 = *v834;
  v735 = *v835;
  if ( *v834 == *v835 )
  {
LABEL_887:
    v737 = 0;
  }
  else
  {
    while ( 1 )
    {
      if ( *v734 )
      {
        v736 = MovieClip::getMovieClipByName(*v734, v845);
        if ( v736 )
          break;
      }
      if ( v735 == ++v734 )
        goto LABEL_887;
    }
    v737 = v736;
  }
  String::~String(v845);
  if ( (LogicGameModeUtil::hasMultipleDifficulties(v492) & 1) == 0 )
  {
    if ( v492 == 13 )
    {
      String::String(v839, "raid_container");
      v755 = *v834;
      v756 = *v835;
      if ( *v834 == *v835 )
      {
LABEL_919:
        v757 = 0;
      }
      else
      {
        while ( 1 )
        {
          if ( *v755 )
          {
            v757 = MovieClip::getMovieClipByName(*v755, v839);
            if ( v757 )
              break;
          }
          if ( v756 == ++v755 )
            goto LABEL_919;
        }
      }
      *(v493 + 1536) = v757;
      String::~String(v839);
      v761 = MovieClip::getTextFieldByName(*(v493 + 1536), "raid_next_rage_time");
      TextField::setFontSize(v761, 18);
      *(v761 + 64) = -7829249;
      v762 = MovieClip::getTextFieldByName(*(v493 + 1536), "raid_next_rage");
      v763 = StringTable::getString("TID_TRAINING_DPS");
      TextField::setText(v762, v763);
      TextField::setFontSize(v762, 18);
      if ( !*(v493 + 200) )
        goto LABEL_932;
      BattleScreen::getInstance();
      v764 = BattleScreen::getSideMaskWidth();
      v765 = *(v493 + 1536);
    }
    else
    {
      if ( v492 == 11 )
      {
        *(v493 + 1528) = v737;
        String::String(v840, "raid_container");
        v741 = *(v493 + 112);
        v742 = *(v493 + 120);
        if ( v741 != v742 )
        {
          while ( 1 )
          {
            if ( *v741 )
            {
              v743 = MovieClip::getMovieClipByName(*v741, v840);
              if ( v743 )
                break;
            }
            if ( v742 == ++v741 )
              goto LABEL_903;
          }
          v744 = v743;
          MovieClip::~MovieClip(v743);
          ___ZdlPv(v744);
        }
LABEL_903:
        String::~String(v840);
        DisplayObject::setY(*(v493 + 1528), 10.0);
        v745 = MovieClip::getTextFieldByName(*(v493 + 1528), "raid_next_rage");
        v746 = StringTable::getString("TID_NEXT_ROBO_IN");
        TextField::setText(v745, v746);
        v747 = *(v493 + 1528);
        TextWidth = TextField::getTextWidth(v745);
        DisplayObject::setX(v747, *&TextWidth * 0.75);
        goto LABEL_934;
      }
      if ( (v492 | 1) != 0xF )
        goto LABEL_932;
      String::String(v838, "raid_container");
      v758 = *v834;
      v759 = *v835;
      if ( *v834 == *v835 )
      {
LABEL_922:
        v760 = 0;
      }
      else
      {
        while ( 1 )
        {
          if ( *v758 )
          {
            v760 = MovieClip::getMovieClipByName(*v758, v838);
            if ( v760 )
              break;
          }
          if ( v759 == ++v758 )
            goto LABEL_922;
        }
      }
      *(v493 + 1544) = v760;
      String::~String(v838);
      v766 = MovieClip::getTextFieldByName(*(v493 + 1544), "raid_next_rage_time");
      TextField::setFontSize(v766, 22);
      if ( v492 == 14 )
      {
        v767 = MovieClip::getTextFieldByName(*(v493 + 1544), "raid_difficulty");
        if ( *(v493 + 200) )
        {
          BattleScreen::getInstance();
          v768 = BattleScreen::getSideMaskWidth();
        }
        else
        {
          v768 = 0.0;
        }
        v769 = *v825;
        v770 = (((v768 * 2.0) + 225.0) - v769) + DisplayObject::getX(v767);
        v771 = DisplayObject::getY(v767);
        DisplayObject::setXY(v767, v770, v771 + 39.0);
      }
      if ( !*(v493 + 200) )
        goto LABEL_932;
      BattleScreen::getInstance();
      v764 = BattleScreen::getSideMaskWidth();
      v765 = *(v493 + 1544);
    }
    v754 = DisplayObject::getX(v765) - v764;
    v753 = v765;
    goto LABEL_931;
  }
  String::String(v844, "raid_container");
  v738 = *v834;
  v739 = *v835;
  if ( *v834 == *v835 )
  {
LABEL_904:
    v740 = 0;
  }
  else
  {
    while ( 1 )
    {
      if ( *v738 )
      {
        v740 = MovieClip::getMovieClipByName(*v738, v844);
        if ( v740 )
          break;
      }
      if ( v739 == ++v738 )
        goto LABEL_904;
    }
  }
  *(v493 + 1520) = v740;
  String::~String(v844);
  v749 = MovieClip::getTextFieldByName(*(v493 + 1520), "raid_difficulty");
  v750 = StringTable::getString("TID_RAID_BOSS_DIFFICULTY");
  operator+(v750, "  ", v842);
  BattleMode::getInstance();
  String::format(v841, "TID_RAID_BOSS_DIFFICULTY_%i", v821);
  v751 = StringTable::getString(v841);
  operator+(v842, v751, v843);
  TextField::setText(v749, v843);
  String::~String(v843);
  String::~String(v841);
  String::~String(v842);
  BattleScreen::getInstance();
  v752 = BattleScreen::getSideMaskWidth();
  v753 = *(v493 + 1520);
  v754 = *(v493 + 1464) - v752;
LABEL_931:
  DisplayObject::setX(v753, v754);
LABEL_932:
  if ( v737 )
  {
    MovieClip::~MovieClip(v737);
    ___ZdlPv(v737);
  }
LABEL_934:
  String::String(v837, "robo_left");
  v772 = *v834;
  v773 = *v835;
  if ( *v834 == *v835 )
  {
LABEL_940:
    v774 = 0;
  }
  else
  {
    while ( 1 )
    {
      if ( *v772 )
      {
        v774 = MovieClip::getMovieClipByName(*v772, v837);
        if ( v774 )
          break;
      }
      if ( v773 == ++v772 )
        goto LABEL_940;
    }
  }
  *(v493 + 1560) = v774;
  String::~String(v837);
  String::String(v836, "robo_right");
  v775 = *(v493 + 112);
  v776 = *(v493 + 120);
  if ( v775 == v776 )
  {
LABEL_947:
    v777 = 0;
  }
  else
  {
    while ( 1 )
    {
      if ( *v775 )
      {
        v777 = MovieClip::getMovieClipByName(*v775, v836);
        if ( v777 )
          break;
      }
      if ( v776 == ++v775 )
        goto LABEL_947;
    }
  }
  *(v493 + 1568) = v777;
  String::~String(v836);
  v778 = *(v493 + 1560);
  if ( v492 == 11 )
  {
    v779 = DisplayObject::getX(*(v493 + 1560));
    DisplayObject::setX(v778, v779 - *(v493 + 1460));
    v780 = *(v493 + 1568);
    v781 = DisplayObject::getX(v780);
    DisplayObject::setX(v780, *(v493 + 1464) + v781);
    BattleScreen::getInstance();
    v782 = BattleScreen::getSideMaskWidth();
    if ( *(v493 + 192) )
    {
      v783 = *(v493 + 1560);
      v784 = DisplayObject::getX(v783);
      DisplayObject::setX(v783, v784 + v782);
    }
    if ( *(v493 + 200) )
    {
      v785 = *(v493 + 1568);
      v786 = DisplayObject::getX(v785);
      DisplayObject::setX(v785, v786 - v782);
    }
  }
  else
  {
    *(v778 + 8) = 0;
    *(*(v493 + 1568) + 8LL) = 0;
  }
  *(v493 + 64) = 1;
  if ( (*(*(BattleMode::getInstance() + 48) + 328LL) - 1) < 2 )
    goto LABEL_988;
  if ( !Settings::sm_pInstance )
  {
    v788 = 0;
    goto LABEL_963;
  }
  ScreenDimensions = Settings::getScreenDimensions(Settings::sm_pInstance);
  v788 = ScreenDimensions;
  if ( !ScreenDimensions )
  {
LABEL_963:
    MovementPosition = 0;
    UltiPosition = 0;
    AccessoryPosition = 0;
    ShootPosition = 0;
    ChatPosition = 0;
    v790 = 1;
    goto LABEL_964;
  }
  if ( (ScreenDimensions->n64_f32[0] == v832[96].n64_f32[0] && ScreenDimensions->n64_f32[1] == v832[96].n64_f32[1]
     || Settings::controlsIsSameDevice())
    && (v789 = BattleMode::getInstance(), !BattleMode::isPlayingFirstStepTutorial(v789)) )
  {
    MovementPosition = Settings::getMovementPosition(Settings::sm_pInstance);
    UltiPosition = Settings::getUltiPosition(Settings::sm_pInstance);
    AccessoryPosition = Settings::getAccessoryPosition(Settings::sm_pInstance);
    ShootPosition = Settings::getShootPosition(Settings::sm_pInstance);
    ChatPosition = Settings::getChatPosition(Settings::sm_pInstance);
    v832[145].n64_u8[0] = Settings::areControlsMirrored();
    MovementScale = Settings::getMovementScale();
    v802 = v832[179].n64_f32[1];
    if ( *&MovementScale >= v802 )
    {
      v803 = Settings::getMovementScale();
      v802 = v832[179].n64_f32[0];
      if ( *&v803 <= v802 )
      {
        v804 = Settings::getMovementScale();
        v802 = *&v804;
      }
    }
    v832[150].n64_f32[1] = v802;
    ShootScale = Settings::getShootScale();
    v806 = v832[179].n64_f32[1];
    if ( *&ShootScale >= v806 )
    {
      v807 = Settings::getShootScale();
      v806 = v832[179].n64_f32[0];
      if ( *&v807 <= v806 )
      {
        v808 = Settings::getShootScale();
        v806 = *&v808;
      }
    }
    v832[151].n64_f32[1] = v806;
    UltiScale = Settings::getUltiScale();
    v810 = v832[179].n64_f32[1];
    if ( *&UltiScale >= v810 )
    {
      v811 = Settings::getUltiScale();
      v810 = v832[179].n64_f32[0];
      if ( *&v811 <= v810 )
      {
        v812 = Settings::getUltiScale();
        v810 = *&v812;
      }
    }
    v832[152].n64_f32[1] = v810;
    AccessoryScale = Settings::getAccessoryScale();
    v814 = v832[179].n64_f32[1];
    if ( *&AccessoryScale >= v814 )
    {
      v815 = Settings::getAccessoryScale();
      v814 = v832[179].n64_f32[0];
      if ( *&v815 <= v814 )
      {
        v816 = Settings::getAccessoryScale();
        v814 = *&v816;
      }
    }
    v832[153].n64_f32[1] = v814;
    ChatScale = Settings::getChatScale();
    v818 = v832[179].n64_f32[1];
    if ( *&ChatScale >= v818 )
    {
      v819 = Settings::getChatScale();
      v818 = v832[179].n64_f32[0];
      if ( *&v819 <= v818 )
      {
        v820 = Settings::getChatScale();
        v818 = *&v820;
      }
    }
    v790 = 0;
    v832[154].n64_f32[1] = v818;
  }
  else
  {
    v790 = 0;
    MovementPosition = 0;
    UltiPosition = 0;
    AccessoryPosition = 0;
    ShootPosition = 0;
    ChatPosition = 0;
  }
LABEL_964:
  if ( v832[21].n64_u64[0] )
    MovieClip::gotoAndStopFrameIndex(*(v832[157].n64_u64[0] + 96), v832[145].n64_u8[0]);
  if ( MovementPosition )
  {
    v501[17].n64_u64[0] = MovementPosition->n64_u64[0];
    ___ZdlPv(MovementPosition);
    v796 = 0;
  }
  else
  {
    v796 = 1;
  }
  v797 = 1;
  CombatHUD::setDefaultStickPos(v832, 1, 0, 0, v796);
  if ( ShootPosition )
  {
    v501[18].n64_u64[0] = ShootPosition->n64_u64[0];
    ___ZdlPv(ShootPosition);
    v797 = 0;
  }
  v798 = 1;
  CombatHUD::setDefaultStickPos(v832, 0, 1, 0, v797);
  if ( UltiPosition )
  {
    v501[19].n64_u64[0] = UltiPosition->n64_u64[0];
    ___ZdlPv(UltiPosition);
    v798 = 0;
  }
  CombatHUD::setDefaultStickPos(v832, 0, 0, 1, v798);
  if ( !v832[114].n64_u64[0] )
  {
    if ( !v832[116].n64_u64[0] )
      goto LABEL_984;
    goto LABEL_976;
  }
  if ( !AccessoryPosition )
  {
    CombatHUD::setDefaultAccessoryPosition(v832);
    if ( !v832[116].n64_u64[0] )
      goto LABEL_984;
LABEL_976:
    if ( !ChatPosition )
    {
      CombatHUD::setDefaultChatPosition(v832);
      goto LABEL_984;
    }
    v501[21].n64_u64[0] = ChatPosition->n64_u64[0];
    ___ZdlPv(ChatPosition);
    v800 = v832;
    DisplayObject::setXY(v832[116].n64_i64[0], v832[149].n64_f32[1], v832[150].n64_f32[0]);
    (*(*v800[116].n64_u64[0] + 40LL))(v800[116].n64_u64[0], v800[154].n64_f32[1] * 1.3);
    (*(*v800[116].n64_u64[0] + 80LL))(v800[116].n64_u64[0], v800[155].n64_f32[0]);
    CombatHUD::refreshChatBubblePositions(v832);
    if ( AccessoryPosition )
      goto LABEL_985;
    goto LABEL_986;
  }
  v501[20].n64_u64[0] = AccessoryPosition->n64_u64[0];
  ___ZdlPv(AccessoryPosition);
  v799 = v832;
  DisplayObject::setXY(v832[114].n64_i64[0], v832[148].n64_f32[1], v832[149].n64_f32[0]);
  (*(*v799[114].n64_u64[0] + 40LL))(v799[114].n64_u64[0], v799[153].n64_f32[1] * 1.5);
  (*(*v799[114].n64_u64[0] + 80LL))(v799[114].n64_u64[0], v799[154].n64_f32[0]);
  AccessoryPosition = 0;
  if ( v832[116].n64_u64[0] )
    goto LABEL_976;
LABEL_984:
  if ( AccessoryPosition )
LABEL_985:
    ___ZdlPv(AccessoryPosition);
LABEL_986:
  if ( (v790 & 1) == 0 )
    ___ZdlPv(v788);
LABEL_988:
  Sprite::addChild(v832, v832[83].n64_i64[0]);
}
// 7F4F44: conditional instruction was optimized away because x25.8!=0
// 7F5090: conditional instruction was optimized away because x25.8!=0
// 7F3F34: variable 'v229' is possibly undefined
// 7F3F34: variable 'v230' is possibly undefined
// 7F3F34: variable 'v231' is possibly undefined
// 7F3F34: variable 'v232' is possibly undefined
// 7F3F34: variable 'v233' is possibly undefined
// 7F3F34: variable 'v234' is possibly undefined
// 7F3F34: variable 'v235' is possibly undefined
// 7F3F34: variable 'v821' is possibly undefined
// 7F3F34: variable 'v826' is possibly undefined
// 7F3F34: variable 'v829' is possibly undefined
// 7F3F34: variable 'v831' is possibly undefined
// 7F4020: variable 'v834' is possibly undefined
// 7F4028: variable 'v835' is possibly undefined
// 7F40AC: variable 'v833' is possibly undefined
// 7F4168: variable 'v828' is possibly undefined
// 7F4ED4: variable 'v822' is possibly undefined
// 7F501C: variable 'v823' is possibly undefined
// 7F783C: variable 'v825' is possibly undefined
// 6D6714: using guessed type __int64 __fastcall LogicBattlePlayerMap::getMapId(_QWORD);
// BA260C: using guessed type int ZN3GUI15UI_ASSET_HEIGHTE;
// D58FE0: using guessed type void (__fastcall *off_D58FE0[2])(CombatHUD *__hidden this);
// D59120: using guessed type __int64 (__fastcall *off_D59120)(CombatHUD *__hidden this);
// 11E3942: using guessed type char LogicBattleModeServer::PLAY_INTRO;
// 11EE830: using guessed type __int64 TeamManager::sm_pInstance;
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F3838: using guessed type __int64 GameSettings::sm_pInstance;
// 11F4C30: using guessed type __int64 Settings::sm_pInstance;
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;
// 11F76C8: using guessed type __int64 BrawlTvManager::sm_pInstance;
// 11FD630: using guessed type __int64 SoundManager::sm_pInstance;
// 120AD60: using guessed type _QWORD *GameSCIDManager::sm_pInstance;

//----- (000000000088A82C) ----------------------------------------------------
void CombatHUD::activateAccessoryInput()
{
  __int64 v0; // x19
  __int64 Instance; // x0

  v0 = ___Znwm(0x24u);
  ClientInput::ClientInput(v0, 8);
  *(v0 + 8) = CombatHUD::calculateWorldMoveAim();
  Instance = BattleMode::getInstance();
  ClientInputManager::addInput(*(Instance + 80), v0);
}

//----- (000000000089C154) ----------------------------------------------------
float __fastcall CombatHUD::getAccessoryStickX(__int64 a1)
{
  __int64 v1; // x0

  v1 = *(a1 + 912);
  if ( v1 )
    return DisplayObject::getX(v1);
  else
    return 0.0;
}

//----- (00000000008A5D10) ----------------------------------------------------
__int64 __fastcall CombatHUD::ultiReady(__int64 a1)
{
  return *(a1 + 989);
}

//----- (00000000008BADB8) ----------------------------------------------------
__int64 CombatHUD::handleTouchReleased()
{
  return 0;
}

//----- (00000000008C20D4) ----------------------------------------------------
bool CombatHUD::shouldOverrideChineseTextForPRC()
{
  __int64 Locale; // x0
  void *Name; // x0

  if ( (LogicVersion::isChinaVersion() & 1) == 0 )
    return 0;
  Locale = StringTable::getLocale();
  Name = LogicData::getName(Locale);
  return String::equals(Name, "CN");
}

//----- (00000000008F2338) ----------------------------------------------------
__int64 __fastcall CombatHUD::showHowToHoldPhoneAnim(__int64 a1, float a2)
{
  __int64 v2; // x19
  float v4; // s0

  v2 = *(a1 + 152);
  *(a1 + 160) = 1;
  v4 = DisplayObject::getY(v2);
  return DisplayObject::setY(v2, v4 + a2);
}

//----- (00000000008FC454) ----------------------------------------------------
// Alternative name is '_ZN9CombatHUDD1Ev'
double __fastcall CombatHUD::~CombatHUD(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  void *v4; // x20
  int v5; // w1
  void *v6; // x20
  void *v7; // x20
  void *v8; // x20
  int v9; // w8
  __int64 i; // x21
  __int64 v11; // x9
  void *v12; // x20
  void *v13; // x0
  void *v14; // x20
  void *v15; // x20
  void *v16; // x20
  void *v17; // x20
  void *v18; // x20
  void *v19; // x20
  _QWORD *v20; // x20
  __int64 v21; // x8
  __int64 v22; // x1
  __int64 v23; // x0
  __int64 *v24; // x21
  __int64 *v25; // x8
  void *v26; // x20
  _QWORD *v27; // x20
  _QWORD *v28; // x8
  __int64 v29; // x9
  __int64 v30; // x0
  void *v31; // x20
  void *v32; // x20
  void *v33; // x20
  void *v34; // x20
  void *v35; // x20
  void *v36; // x20
  void *v37; // x20
  void *v38; // x20
  void *v39; // x20
  void *v40; // x20
  void *v41; // x20
  void *v42; // x20
  __int64 v43; // x0
  void *v44; // x20
  void *v45; // x20
  void *v46; // x20
  void *v47; // x20
  void *v48; // x20
  void *v49; // x20
  __int64 v50; // x0
  void *v51; // x20
  void *v52; // x20
  void *v53; // x20
  void *v54; // x20
  void *v55; // x20
  __int64 v56; // x20
  _QWORD *v57; // x21
  __int64 j; // x22
  void *v59; // x0
  __int64 v60; // x20
  _QWORD *v61; // x22
  __int64 k; // x23
  void *v63; // x0
  __int64 *v64; // x23
  __int64 *v65; // x24
  __int64 v66; // x8
  __int64 v67; // x9
  void *v68; // x20
  __int64 v69; // x24
  __int64 v70; // x25
  void *v71; // x0
  void *v72; // x0
  void *v73; // x0
  void *v74; // x0
  void *v75; // x0
  void *v76; // x0
  void *v78; // x20
  __int64 v79; // x23

  v2 = *(a1 + 664);
  *a1 = off_D58FE0;
  *(a1 + 96) = &off_D59120;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = *(a1 + 904);
  *(a1 + 664) = 0;
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  v4 = *(a1 + 152);
  *(a1 + 904) = 0;
  if ( v4 )
  {
    MovieClip::~MovieClip(v4);
    ___ZdlPv(v4);
  }
  v5 = *(a1 + 1080);
  *(a1 + 152) = 0;
  if ( v5 != -1 )
  {
    SoundManager::stopSound(SoundManager::sm_pInstance, v5);
    *(a1 + 1080) = -1;
  }
  v6 = *(a1 + 1512);
  if ( v6 )
  {
    DynamicTextFieldWrapper::~DynamicTextFieldWrapper(*(a1 + 1512));
    ___ZdlPv(v6);
  }
  v7 = *(a1 + 648);
  *(a1 + 1512) = 0;
  if ( v7 )
  {
    MovieClip::~MovieClip(v7);
    ___ZdlPv(v7);
  }
  v8 = *(a1 + 1288);
  *(a1 + 648) = 0;
  if ( v8 )
  {
    MovieClip::~MovieClip(v8);
    ___ZdlPv(v8);
  }
  v9 = *(a1 + 1632);
  *(a1 + 1288) = 0;
  if ( v9 >= 1 )
  {
    for ( i = 0; i < v9; *(v11 + 8 * i++) = 0 )
    {
      v11 = *(a1 + 1624);
      v12 = *(v11 + 8 * i);
      if ( v12 )
      {
        MovieClip::~MovieClip(*(v11 + 8 * i));
        ___ZdlPv(v12);
        v11 = *(a1 + 1624);
        v9 = *(a1 + 1632);
      }
    }
  }
  v13 = *(a1 + 1624);
  if ( v13 )
    ___ZdaPv(v13);
  v14 = *(a1 + 368);
  *(a1 + 1624) = 0;
  if ( v14 )
  {
    MovieClip::~MovieClip(v14);
    ___ZdlPv(v14);
  }
  v15 = *(a1 + 176);
  *(a1 + 368) = 0;
  if ( v15 )
  {
    MovieClip::~MovieClip(v15);
    ___ZdlPv(v15);
  }
  v16 = *(a1 + 184);
  *(a1 + 176) = 0;
  if ( v16 )
  {
    MovieClip::~MovieClip(v16);
    ___ZdlPv(v16);
  }
  v17 = *(a1 + 192);
  *(a1 + 184) = 0;
  if ( v17 )
  {
    MovieClip::~MovieClip(v17);
    ___ZdlPv(v17);
  }
  v18 = *(a1 + 200);
  *(a1 + 192) = 0;
  if ( v18 )
  {
    MovieClip::~MovieClip(v18);
    ___ZdlPv(v18);
  }
  v19 = *(a1 + 288);
  *(a1 + 200) = 0;
  if ( v19 )
  {
    MovieClip::~MovieClip(v19);
    ___ZdlPv(v19);
  }
  v20 = *(a1 + 656);
  *(a1 + 288) = 0;
  if ( v20 )
  {
    DynamicTextFieldWrapper::~DynamicTextFieldWrapper(v20);
    ___ZdlPv(v20);
  }
  v21 = *(a1 + 912);
  *(a1 + 656) = 0;
  if ( v21 )
  {
    v22 = *(a1 + 1576);
    if ( v22 )
    {
      MovieClip::removeTimelineChild(*(v21 + 96), v22);
      v23 = *(a1 + 1576);
      if ( v23 )
        (*(*v23 + 8LL))(v23);
      *(a1 + 1576) = 0;
    }
  }
  v24 = *(a1 + 736);
  v25 = *(a1 + 744);
  if ( v24 != v25 )
  {
    do
    {
      v26 = *v24;
      if ( *v24 )
      {
        EmoteIcon::~EmoteIcon(*v24);
        ___ZdlPv(v26);
        v25 = *(a1 + 744);
      }
      ++v24;
    }
    while ( v24 != v25 );
    v24 = *(a1 + 736);
  }
  v27 = *(a1 + 688);
  v28 = *(a1 + 696);
  v29 = *(a1 + 712);
  *(a1 + 744) = v24;
  *(a1 + 720) = v29;
  if ( v27 != v28 )
  {
    do
    {
      if ( *v27 )
      {
        (*(**v27 + 8LL))(*v27);
        v28 = *(a1 + 696);
      }
      ++v27;
    }
    while ( v27 != v28 );
    v27 = *(a1 + 688);
  }
  v30 = *(a1 + 1272);
  *(a1 + 696) = v27;
  if ( v30 )
    (*(*v30 + 8LL))(v30);
  v31 = *(a1 + 168);
  *(a1 + 1272) = 0;
  if ( v31 )
  {
    MovieClip::~MovieClip(v31);
    ___ZdlPv(v31);
  }
  v32 = *(a1 + 136);
  *(a1 + 168) = 0;
  if ( v32 )
  {
    MovieClip::~MovieClip(v32);
    ___ZdlPv(v32);
  }
  v33 = *(a1 + 144);
  *(a1 + 136) = 0;
  if ( v33 )
  {
    MovieClip::~MovieClip(v33);
    ___ZdlPv(v33);
  }
  v34 = *(a1 + 568);
  *(a1 + 144) = 0;
  if ( v34 )
  {
    MovieClip::~MovieClip(v34);
    ___ZdlPv(v34);
  }
  v35 = *(a1 + 496);
  *(a1 + 568) = 0;
  if ( v35 )
  {
    MovieClip::~MovieClip(v35);
    ___ZdlPv(v35);
  }
  v36 = *(a1 + 504);
  *(a1 + 496) = 0;
  if ( v36 )
  {
    MovieClip::~MovieClip(v36);
    ___ZdlPv(v36);
  }
  v37 = *(a1 + 512);
  *(a1 + 504) = 0;
  if ( v37 )
  {
    MovieClip::~MovieClip(v37);
    ___ZdlPv(v37);
  }
  v38 = *(a1 + 520);
  *(a1 + 512) = 0;
  if ( v38 )
  {
    MovieClip::~MovieClip(v38);
    ___ZdlPv(v38);
  }
  v39 = *(a1 + 528);
  *(a1 + 520) = 0;
  if ( v39 )
  {
    MovieClip::~MovieClip(v39);
    ___ZdlPv(v39);
  }
  v40 = *(a1 + 536);
  *(a1 + 528) = 0;
  if ( v40 )
  {
    MovieClip::~MovieClip(v40);
    ___ZdlPv(v40);
  }
  v41 = *(a1 + 552);
  *(a1 + 536) = 0;
  if ( v41 )
  {
    MovieClip::~MovieClip(v41);
    ___ZdlPv(v41);
  }
  v42 = *(a1 + 560);
  *(a1 + 552) = 0;
  if ( v42 )
  {
    MovieClip::~MovieClip(v42);
    ___ZdlPv(v42);
  }
  v43 = *(a1 + 680);
  *(a1 + 560) = 0;
  if ( v43 )
    (*(*v43 + 8LL))(v43);
  v44 = *(a1 + 584);
  *(a1 + 680) = 0;
  if ( v44 )
  {
    MovieClip::~MovieClip(v44);
    ___ZdlPv(v44);
  }
  v45 = *(a1 + 592);
  *(a1 + 584) = 0;
  if ( v45 )
  {
    MovieClip::~MovieClip(v45);
    ___ZdlPv(v45);
  }
  v46 = *(a1 + 600);
  *(a1 + 592) = 0;
  if ( v46 )
  {
    MovieClip::~MovieClip(v46);
    ___ZdlPv(v46);
  }
  v47 = *(a1 + 608);
  *(a1 + 600) = 0;
  if ( v47 )
  {
    MovieClip::~MovieClip(v47);
    ___ZdlPv(v47);
  }
  v48 = *(a1 + 616);
  *(a1 + 608) = 0;
  if ( v48 )
  {
    MovieClip::~MovieClip(v48);
    ___ZdlPv(v48);
  }
  v49 = *(a1 + 624);
  *(a1 + 616) = 0;
  if ( v49 )
  {
    MovieClip::~MovieClip(v49);
    ___ZdlPv(v49);
  }
  v50 = *(a1 + 1584);
  *(a1 + 624) = 0;
  if ( v50 )
    (*(*v50 + 8LL))(v50);
  v51 = *(a1 + 632);
  *(a1 + 1584) = 0;
  if ( v51 )
  {
    MovieClip::~MovieClip(v51);
    ___ZdlPv(v51);
  }
  v52 = *(a1 + 640);
  *(a1 + 632) = 0;
  if ( v52 )
  {
    MovieClip::~MovieClip(v52);
    ___ZdlPv(v52);
  }
  v53 = *(a1 + 464);
  *(a1 + 640) = 0;
  if ( v53 )
  {
    MovieClip::~MovieClip(v53);
    ___ZdlPv(v53);
  }
  v54 = *(a1 + 472);
  *(a1 + 464) = 0;
  if ( v54 )
  {
    MovieClip::~MovieClip(v54);
    ___ZdlPv(v54);
  }
  v55 = *(a1 + 480);
  *(a1 + 472) = 0;
  if ( v55 )
  {
    MovieClip::~MovieClip(v55);
    ___ZdlPv(v55);
  }
  v56 = *(a1 + 1356);
  v57 = (a1 + 1344);
  *(a1 + 480) = 0;
  if ( v56 >= 1 )
  {
    for ( j = 0; j != v56; ++j )
    {
      v59 = *(*v57 + 8 * j);
      if ( v59 )
        ___ZdlPv(v59);
    }
  }
  v60 = *(a1 + 1396);
  v61 = (a1 + 1384);
  if ( v60 >= 1 )
  {
    for ( k = 0; k != v60; ++k )
    {
      v63 = *(*v61 + 8 * k);
      if ( v63 )
        ___ZdlPv(v63);
    }
  }
  v64 = *(a1 + 112);
  v65 = *(a1 + 120);
  if ( v64 != v65 )
  {
    do
    {
      v78 = *v64;
      if ( *v64 )
      {
        MovieClip::~MovieClip(*v64);
        ___ZdlPv(v78);
      }
      *v64++ = 0;
    }
    while ( v65 != v64 );
    v79 = *(a1 + 112);
    if ( *(a1 + 120) != v79 )
      *(a1 + 120) = v79;
  }
  CombatHUD::initializeMembers(a1);
  v66 = *(a1 + 1480);
  if ( v66 )
  {
    v68 = (v66 - 8);
    v67 = *(v66 - 8);
    if ( v67 )
    {
      v69 = 24 * v67;
      v70 = v66 - 24;
      do
      {
        String::~String(v70 + v69);
        v69 -= 24;
      }
      while ( v69 );
    }
    ___ZdaPv(v68);
  }
  *(a1 + 1480) = 0;
  *(a1 + 1488) = 0;
  v71 = *(a1 + 1384);
  *(a1 + 1408) = 0;
  *(a1 + 1400) = 0;
  *(a1 + 1416) = 0;
  if ( v71 )
    ___ZdaPv(v71);
  *v61 = 0;
  *(a1 + 1392) = 0;
  v72 = *(a1 + 1344);
  *(a1 + 1368) = 0;
  *(a1 + 1360) = 0;
  *(a1 + 1376) = 0;
  if ( v72 )
    ___ZdaPv(v72);
  *v57 = 0;
  *(a1 + 1352) = 0;
  v73 = *(a1 + 736);
  if ( v73 )
  {
    *(a1 + 744) = v73;
    ___ZdlPv(v73);
  }
  v74 = *(a1 + 712);
  if ( v74 )
  {
    *(a1 + 720) = v74;
    ___ZdlPv(v74);
  }
  v75 = *(a1 + 688);
  if ( v75 )
  {
    *(a1 + 696) = v75;
    ___ZdlPv(v75);
  }
  v76 = *(a1 + 112);
  if ( v76 )
  {
    *(a1 + 120) = v76;
    ___ZdlPv(v76);
  }
  return Sprite::~Sprite(a1);
}
// D58FE0: using guessed type void (__fastcall *off_D58FE0[2])(CombatHUD *__hidden this);
// D59120: using guessed type __int64 (__fastcall *off_D59120)(CombatHUD *__hidden this);
// 11FD630: using guessed type __int64 SoundManager::sm_pInstance;

//----- (0000000000921BD8) ----------------------------------------------------
__int64 __fastcall CombatHUD::update(__int64 a1, long double a2)
{
  long double v2; // q9
  long double v3; // q10
  __int64 Instance; // x8
  __int64 v7; // x0
  __int64 v8; // x20
  int ButtonState; // w0
  bool v10; // w8
  float v11; // s0
  __int64 v12; // x0
  char v13; // w1
  __int64 v14; // x21
  __int64 v15; // x8
  float v16; // s10
  float *v17; // x8
  bool v18; // w22
  float v19; // s0
  int Tick; // w0
  float v21; // s1
  float v22; // s0
  int v23; // w21
  int v24; // w23
  bool v25; // w8
  __int64 v26; // x0
  bool v27; // w23
  bool v28; // w8
  __int64 v29; // x0
  bool v30; // w8
  __int64 v31; // x0
  float32x4_t *MovieClipByName; // x21
  __int64 v33; // x0
  float v34; // s10
  float v35; // s9
  long double Height; // q0
  float Width; // s0
  __int64 v38; // x8
  __int64 i; // x9
  bool v40; // w14
  int v41; // w13
  __int64 v42; // x8
  __int64 v43; // x8
  __int64 v44; // x9
  __int64 OwnCharacter; // x26
  __int64 v46; // x0
  __int64 v47; // x0
  __int64 v48; // x21
  __int64 v49; // x0
  int TotalFrames; // w0
  __int64 v51; // x0
  __int64 v52; // x21
  char v53; // w8
  __int64 v54; // x0
  signed int CurrentFrame; // w21
  float v56; // s9
  float v57; // s9
  __int64 v58; // x21
  float v59; // s10
  float SideMaskWidth; // s0
  __int64 v61; // x21
  float v62; // s10
  unsigned int SafeMarginRight; // w0
  __int64 v64; // x21
  unsigned int SafeMarginLeft; // w0
  __int64 v66; // x21
  unsigned int v67; // w0
  __int64 v68; // x0
  int v69; // w8
  __int64 v70; // x0
  __int64 LocationTheme; // x0
  void *Name; // x0
  bool v73; // w0
  __int64 v74; // x21
  _QWORD *MusicByName; // x0
  float v76; // s9
  signed int v77; // w21
  int v78; // w0
  int v79; // w21
  _QWORD *EffectByName; // x21
  _QWORD *v81; // x21
  int v82; // w8
  __int64 j; // x22
  __int64 v84; // x9
  void *v85; // x21
  __int64 v86; // x21
  _QWORD *v87; // x0
  void *v88; // x0
  void *v89; // x21
  int v90; // w1
  __int64 v91; // x21
  _QWORD *SoundByName; // x0
  __int64 v93; // x8
  __int64 v94; // x8
  __int64 v95; // x21
  __int64 v96; // x0
  __int64 LocationMusic; // x0
  __int64 v98; // x22
  __int64 CharacterData; // x0
  __int64 StartSound; // x0
  int v101; // w1
  __int64 *k; // x21
  float v103; // s0
  int v104; // w8
  __int64 v105; // x0
  __int64 v106; // x0
  __int64 v107; // x0
  __int64 v108; // x0
  __int64 v109; // x0
  __int64 v110; // x0
  __int64 v111; // x0
  __int64 v112; // x0
  __int64 v113; // x0
  int v114; // w22
  int OwnPlayerTeam; // w27
  float v116; // s0
  float v117; // s0
  __int64 v118; // x0
  __int64 RenderSystem; // x0
  __int64 v120; // x21
  int v121; // w22
  __int64 v122; // x21
  float v123; // s0
  int v124; // w22
  int v125; // w23
  int NumberOfRounds; // w21
  int v127; // w21
  BattleScreen *v128; // x0
  int MaxScore; // w0
  float v130; // s0
  float v131; // s1
  bool v132; // w8
  int v133; // w0
  __int64 v134; // x8
  int v135; // w25
  float v136; // s0
  int v137; // w22
  int v138; // w8
  _BOOL4 v139; // w23
  _BOOL4 v140; // w24
  int v141; // w21
  __int64 v142; // x22
  __int64 v143; // x22
  char *v144; // x1
  __int64 v145; // x23
  __int64 v146; // x27
  __int64 v147; // x23
  int v148; // w8
  bool isGameOverOrRoundResetting; // w0
  __int64 v150; // x8
  int v151; // w21
  int v152; // w0
  int v153; // w25
  char *v154; // x1
  __int64 *v155; // x24
  __int64 *v156; // x26
  __int64 v157; // x0
  __int64 v158; // x23
  const char *v159; // x1
  __int64 v160; // x24
  __int64 v161; // x28
  __int64 v162; // x23
  __int64 v163; // x26
  __int64 v164; // x8
  __int64 v165; // x23
  __int64 v166; // x28
  __int64 v167; // x27
  int v168; // w26
  __int64 v169; // x8
  __int64 v171; // x24
  __int64 v172; // x23
  __int64 v173; // x26
  int v174; // w27
  __int64 v175; // x8
  bool v176; // zf
  int v177; // w21
  float v178; // s0
  int RespawnSeconds; // w0
  float v180; // s0
  float v181; // s1
  int v182; // w21
  __int64 v183; // x21
  _BOOL4 v184; // w28
  __int64 v185; // x22
  GameMain *v186; // x23
  int LocationGlobalID; // w24
  const LogicLong *MapId; // x3
  float v189; // s10
  __int64 v190; // x0
  bool isAFK; // w0
  __int64 v192; // x8
  __int64 v193; // x0
  __int64 v194; // x0
  __int64 TextFieldByName; // x21
  void *String; // x0
  __int64 v197; // x21
  float v198; // s0
  char hasMoreThanTwoTeams; // w0
  int v200; // w8
  _BOOL4 v201; // w10
  __int64 v202; // x21
  __int64 WinMusic; // x0
  float v204; // s0
  int v205; // w8
  int v206; // w8
  int v207; // w21
  void *v208; // x22
  __int64 v209; // x8
  __int64 v210; // x9
  __int64 v211; // x0
  __int64 v212; // x0
  __int64 v213; // x0
  int v214; // w0
  int v215; // w21
  __int64 v216; // x22
  int v217; // w0
  __int64 v218; // x23
  __int64 v219; // x0
  __int64 v220; // x2
  __int64 v221; // x22
  UnbotifyTitan *v222; // x0
  __int64 v223; // x0
  BattleScreen *v224; // x0
  UnbotifyTitan *v225; // x0
  float v226; // s0
  float v227; // s0
  float v228; // s0
  int v229; // w22
  int v230; // w8
  void *ScoreSfx; // x0
  __int64 v232; // x21
  _QWORD *v233; // x0
  __int64 v234; // x21
  __int64 OverTimeMusic; // x0
  __int64 v236; // x0
  int v237; // w8
  __int64 v238; // x21
  int v239; // w0
  __int64 v240; // x22
  int v241; // w21
  int v242; // w22
  int v243; // w23
  __int64 v244; // x2
  int ScorePercent; // w21
  char v246; // w0
  int v247; // w26
  __int64 v248; // x24
  __int64 v249; // x23
  int v250; // w25
  int v251; // w8
  int v252; // w1
  __int64 v253; // x25
  int v254; // w25
  int v255; // w8
  int v256; // w1
  __int64 v257; // x24
  _QWORD *v258; // x23
  int v259; // w25
  int v260; // w8
  int v261; // w1
  __int64 v262; // x25
  int v263; // w25
  int v264; // w8
  int v265; // w1
  __int64 v266; // x24
  __int64 GameObjects; // x0
  __int64 v268; // x25
  _QWORD *v269; // x21
  __int64 v270; // x27
  int v271; // w24
  int v272; // w23
  _DWORD *v273; // x22
  int v274; // w8
  int v275; // w9
  int v276; // w22
  int v277; // w0
  int v278; // w11
  int v279; // w21
  _BOOL4 v280; // w8
  bool v281; // w10
  _BOOL4 v282; // w9
  __int64 v283; // x22
  int v284; // w24
  int v285; // w8
  int v286; // w1
  __int64 v287; // x22
  __int64 v288; // x0
  __int64 v289; // x0
  int v290; // w8
  bool v291; // w0
  const char *v292; // x1
  const char *v293; // x22
  __int64 v294; // x23
  int v295; // w22
  int v296; // w8
  __int64 v297; // x0
  int v298; // w1
  __int64 v299; // x22
  __int64 v300; // x0
  int BattleTicks; // w0
  int v302; // w0
  int v303; // w24
  int v304; // w25
  int *v305; // x23
  _QWORD *v306; // x22
  _QWORD *v307; // x21
  _QWORD *v308; // x24
  _BYTE *v309; // x8
  _QWORD *v310; // x0
  _QWORD *v311; // x1
  float v312; // s0
  __int64 v313; // x21
  _QWORD *v314; // x0
  __int64 v315; // x21
  _QWORD *v316; // x0
  float v317; // s0
  float v318; // s0
  float v319; // s0
  __int64 v320; // x22
  int v321; // w24
  int v322; // w8
  int v323; // w1
  __int64 v324; // x22
  __int64 v325; // x0
  __int64 v326; // x21
  _QWORD *v327; // x0
  __int64 v328; // x21
  __int64 v329; // x0
  float v330; // s11
  float v331; // s12
  float v332; // s0
  __int64 v333; // x8
  int v334; // w9
  char v335; // w9
  float v336; // s0
  float v337; // s0
  __int64 v338; // x0
  float v339; // s0
  float v340; // s0
  float v341; // s0
  float v342; // s2
  float v343; // s1
  float v344; // s2
  float v345; // s0
  bool v346; // cc
  int32x2_t v347; // d1
  unsigned __int64 v348; // d0
  long double v349; // q0
  __int64 v350; // x8
  __int64 v351; // x8
  float v352; // s0
  _BYTE *v353; // x0
  float v354; // s1
  float v355; // s2
  float v356; // s0
  long double v357; // q0
  __int64 v358; // x8
  __int64 v359; // x8
  float v360; // s0
  _BYTE *v361; // x0
  float v362; // s1
  float v363; // s2
  __int64 v364; // x23
  __int64 v365; // x21
  _BYTE *v366; // x22
  char *v367; // x1
  _BYTE *v368; // x0
  __int64 v369; // x0
  _QWORD *v370; // x0
  int v371; // w22
  int v372; // w21
  int v373; // w0
  __int64 v374; // x21
  _QWORD *v375; // x0
  __int64 *v376; // x26
  int v377; // w22
  int v378; // w23
  float v379; // s12
  int v380; // s0
  char v381; // w8
  __int64 v382; // x21
  int v383; // w25
  int v384; // w8
  __int64 v385; // x21
  __int64 v386; // x27
  __int64 v387; // x28
  __int64 v388; // x24
  __int64 v389; // x21
  float v390; // s0
  bool v391; // w8
  int v392; // w1
  unsigned __int8 HasSpecialStar; // w0
  __int64 v394; // x0
  int v395; // w1
  __int64 v396; // x0
  __int64 TileMap; // x0
  int OriginalWallCount; // w21
  unsigned int v399; // w21
  __int64 v400; // x24
  __int64 v401; // x24
  int v402; // w0
  bool v403; // w8
  int v404; // w27
  int PredictedTick; // w0
  int v406; // w0
  __int64 v407; // x10
  int v408; // w8
  signed int v409; // w0
  int v410; // w27
  int v411; // w24
  __int64 v412; // x21
  _QWORD *v413; // x0
  __int64 v414; // x21
  _QWORD *v415; // x0
  float v416; // s0
  __int64 v417; // x8
  void *v418; // x21
  float v419; // s0
  void *v420; // x21
  __int64 v421; // x0
  __int64 v422; // x24
  __int64 v423; // x0
  __int64 v424; // x23
  __int16 OriginalFontSize; // w24
  int v426; // w0
  char *v427; // x0
  __int64 v428; // x0
  __int64 v429; // x0
  __int64 v430; // x21
  int v431; // w8
  float v432; // s0
  float v433; // s10
  float v434; // s11
  __int64 v435; // x0
  void *v436; // x0
  __int64 v437; // x21
  void *v438; // x0
  __int64 v439; // x0
  __int64 v440; // x21
  float v441; // s0
  long double v442; // q0
  __int64 v443; // x0
  float v444; // s0
  __int64 v445; // x21
  void *v446; // x0
  __int64 v447; // x0
  _BYTE *v448; // x0
  float v449; // s0
  float v450; // s1
  float v451; // s2
  void *v452; // x0
  __int64 v453; // x0
  __int64 v454; // x21
  int v455; // w0
  void *v456; // x21
  __int64 v457; // x0
  bool v458; // w8
  void *v459; // x0
  char v460; // w21
  int v461; // w22
  float v462; // s10
  __int64 v463; // x21
  float ScaleX; // s0
  __int64 v465; // x21
  int v466; // w0
  bool v467; // w8
  float v468; // s0
  __int64 v469; // x0
  __int64 v470; // x23
  __int16 v471; // w0
  void *v472; // x21
  __int64 v473; // x0
  void *v474; // x1
  __int64 v475; // x0
  float v476; // s0
  float v477; // s0
  float v478; // s0
  __int64 v479; // x21
  int v480; // w0
  __int64 v481; // x23
  __int64 v482; // x21
  int v483; // w22
  int v484; // w24
  int v485; // w22
  int v486; // w0
  __int64 v487; // x9
  int v488; // w10
  __int64 v489; // x8
  float v490; // s0
  float v491; // s0
  long double v492; // q0
  int v493; // w8
  float v494; // s0
  float v495; // s0
  float v496; // s10
  __int64 v497; // x9
  int *v498; // x10
  int v499; // w11
  __int64 v500; // x12
  int v501; // w8
  void *v502; // x0
  int v503; // w8
  void *v504; // x21
  char *v505; // x0
  char isChinaVersion; // w8
  __int64 Locale; // x0
  void *v508; // x0
  bool v509; // zf
  const char *v510; // x8
  const char *v511; // x9
  void *v512; // x21
  void *v513; // x0
  float v514; // s0
  float v515; // s10
  float v516; // s0
  __int64 v517; // x0
  float v518; // s11
  __int64 v519; // x0
  __int64 v520; // x21
  int v521; // w0
  char *v522; // x0
  void *v523; // x0
  __int64 v524; // x23
  __int64 v525; // x0
  int v526; // w8
  int v527; // w27
  float v528; // s14
  _BYTE *v529; // x25
  _QWORD *v530; // x21
  __int64 v531; // x0
  int OwnPlayerIndex; // w0
  int v533; // w25
  __int64 v534; // x22
  int v535; // w24
  char v536; // w23
  int v537; // w0
  int v538; // w26
  int v539; // w21
  float v540; // s0
  __int64 v541; // x0
  int v542; // w0
  float v543; // s0
  float v544; // s0
  _BYTE *v545; // x9
  int v546; // w8
  __int64 v547; // x8
  __int64 v548; // x9
  __int64 v549; // x24
  _BOOL4 v550; // w26
  __int64 v551; // x0
  __n128 v552; // q0
  __int64 v553; // x0
  float32x4_t v554; // q1
  float v555; // s0
  float32x4_t v560; // q1
  __int64 v561; // x8
  __int64 v562; // x0
  bool v563; // w8
  __int64 v564; // x0
  __int64 v565; // x21
  int v566; // w8
  _BOOL4 v567; // w9
  __int64 v568; // x10
  __int64 v569; // x22
  __int64 v570; // x22
  int v571; // w0
  __int64 v572; // x22
  __int64 v573; // x22
  long double v574; // q0
  long double v575; // q0
  float v576; // s0
  __int64 v577; // x0
  int ChargeUltiAutomatically; // w0
  __int64 v579; // x22
  _BOOL4 v580; // w28
  int v581; // w23
  int v582; // w26
  void *v583; // x24
  int v584; // w8
  __int64 v585; // x22
  _QWORD *v586; // x0
  __int64 v587; // x24
  __int64 v588; // x9
  __int64 v589; // x24
  __int64 v590; // x24
  int Cooldown; // w25
  signed int v592; // w0
  int v593; // w1
  char v594; // w8
  _DWORD *v595; // x0
  __int64 v596; // x22
  int v597; // w1
  __int64 v598; // x0
  int v599; // w8
  int v600; // w22
  int v601; // w23
  signed int v602; // w0
  int v603; // w2
  int v604; // w8
  char v605; // w22
  bool v606; // w26
  bool shouldShowMoveStick; // w0
  bool v608; // w28
  char shouldShowShootStick; // w0
  bool v610; // w24
  char shouldShowUltiStick; // w0
  char shouldShowChatButton; // w0
  int v613; // w25
  int v614; // w23
  char isEditingAccessory; // w26
  char isEditingChat; // w27
  int v617; // w22
  __int64 v618; // x28
  long double v619; // q0
  long double v620; // q0
  float v621; // s0
  __int64 v622; // x0
  int v623; // w28
  _BYTE *v624; // x25
  char v625; // w8
  __int64 v626; // x9
  __int64 v627; // x24
  long double v628; // q0
  long double v629; // q0
  float v630; // s0
  __int64 v631; // x0
  __int64 v632; // x24
  float MoveStickBgX; // s10
  float MoveStickBgY; // s0
  __int64 v635; // x24
  long double v636; // q0
  float v637; // s11
  float MoveStickX; // s12
  float MoveStickY; // s0
  float v640; // s2
  __int64 v641; // x24
  long double v642; // q0
  long double v643; // q0
  float v644; // s0
  __int64 v645; // x0
  char v646; // w24
  __int64 v647; // x24
  float ShootStickBgX; // s10
  float ShootStickBgY; // s0
  __int64 v650; // x24
  long double v651; // q0
  float v652; // s11
  float v653; // s15
  float ShootStickX; // s12
  float ShootStickY; // s0
  float v656; // s2
  __int64 v657; // x24
  long double v658; // q0
  long double v659; // q0
  float v660; // s0
  __int64 v661; // x0
  char v662; // w21
  __int64 v663; // x24
  float UltiStickBgX; // s10
  float UltiStickBgY; // s0
  __int64 v666; // x24
  long double v667; // q0
  float v668; // s11
  float v669; // s15
  float UltiStickX; // s12
  float UltiStickY; // s0
  float v672; // s2
  __int64 v673; // x8
  char v674; // w21
  char v675; // w24
  float v676; // s0
  float v677; // s0
  float v678; // s10
  int v679; // w8
  float v680; // s0
  __int64 v681; // x8
  unsigned __int64 v682; // x25
  _BOOL4 v683; // w8
  int v684; // w9
  char v685; // w10
  unsigned __int8 v686; // w21
  float v687; // s0
  __int64 v688; // x0
  float v689; // s0
  float v690; // s10
  float Alpha; // s0
  float v692; // s10
  bool v693; // w22
  float v694; // s0
  __int64 v695; // x21
  char *v696; // x0
  void *v697; // x0
  __int64 v698; // x0
  __int64 v699; // x21
  float v700; // s10
  float v701; // s0
  __int64 *v702; // x21
  __int64 *v703; // x22
  float v704; // s0
  __int64 v705; // x8
  float v706; // w9
  int CurrentValue; // w0
  __int64 v708; // x21
  int v709; // w0
  __int64 v710; // x0
  int v711; // w22
  float v712; // s0
  __int64 v713; // x0
  float v714; // s2
  int v715; // w8
  float v716; // s0
  float v717; // s1
  __int64 v718; // x0
  __int64 v719; // x0
  __int64 v720; // x0
  int v721; // w0
  int v722; // w8
  int v723; // w21
  __int64 v724; // x3
  __int64 v725; // x3
  __int64 v726; // x0
  char isFollowSpectate; // w21
  __int64 v728; // x22
  char *v729; // x0
  void *v730; // x0
  __int64 v731; // x21
  int v732; // w27
  int v733; // w22
  int v734; // w8
  int v735; // w23
  bool refreshed; // w0
  __int64 v737; // x21
  bool v738; // w22
  float v739; // s0
  float v740; // s10
  float v741; // s11
  float v742; // s0
  float v743; // s1
  __int64 ClientGlobals; // x0
  __int64 v745; // x8
  __int64 v746; // x21
  void *v747; // x0
  float v748; // s0
  int v749; // w22
  char isTypeOfBossFight; // w0
  __int64 v751; // x22
  __int64 v752; // x21
  int v753; // w8
  int v754; // w9
  int v755; // w8
  char *v756; // x0
  __int64 v757; // x0
  __int64 v758; // x8
  int v759; // w9
  int v760; // w8
  int v761; // w23
  __int64 v762; // x0
  __int64 v763; // x0
  void *v764; // x0
  unsigned int v765; // w8
  unsigned int v766; // w26
  __int64 v767; // x28
  unsigned int v768; // w27
  int *v769; // x25
  _QWORD *v770; // x24
  _QWORD *v771; // x23
  _QWORD *v772; // x26
  _BYTE *v773; // x8
  _QWORD *v774; // x0
  _QWORD *v775; // x1
  int *v776; // x27
  __int64 v777; // x0
  __int64 v778; // x0
  __int64 v779; // x22
  __int64 v780; // x21
  __int64 v781; // x0
  int Scrap; // w23
  __int64 v783; // x0
  int v784; // w24
  __int64 v785; // x21
  __int64 v786; // x22
  int v787; // w9
  int v788; // w28
  int v789; // w10
  int v790; // w9
  __int64 v791; // x21
  __int64 v792; // x21
  int OfflineBossRaceOrSoloBountyRank; // w0
  int v794; // w9
  char *v795; // x0
  int v796; // w26
  int v797; // w27
  int *v798; // x25
  _QWORD *v799; // x24
  _QWORD *v800; // x23
  _QWORD *v801; // x26
  _BYTE *v802; // x8
  _QWORD *v803; // x0
  _QWORD *v804; // x1
  void *v805; // x0
  __int64 v806; // x22
  long double TextWidth; // q0
  int v808; // w22
  void *v809; // x23
  unsigned int v810; // w8
  void *v811; // x0
  __int64 v812; // x0
  __int64 v813; // x21
  float v814; // s0
  float v815; // s0
  _BYTE *v816; // x22
  void *v817; // x25
  _BYTE *v818; // x23
  _QWORD *v819; // x24
  char *v820; // x0
  void *v821; // x23
  __int64 v822; // x25
  _BOOL4 v823; // w28
  void *v824; // x26
  __int64 v825; // x0
  unsigned __int16 v826; // w8
  int v827; // w8
  float v828; // s0
  float v829; // s1
  float v830; // s2
  int v831; // w21
  __int64 *v832; // x20
  int v833; // w20
  __int64 v834; // x0
  float v835; // s0
  __int64 v836; // x0
  float v837; // s0
  float v838; // s1
  __int64 v839; // x0
  __int64 v840; // x26
  float v841; // s0
  int v842; // w8
  int v843; // w9
  int v844; // w24
  int v845; // w22
  __int64 v846; // x0
  int TimeSinceLastprocessedTick; // w23
  int v848; // w1
  __int64 result; // x0
  char isProd; // w0
  __int64 v852; // x9
  __int64 v853; // x8
  unsigned __int64 v854; // x20
  int v855; // [xsp+0h] [xbp-880h]
  int v856; // [xsp+0h] [xbp-880h]
  int v857; // [xsp+0h] [xbp-880h]
  int v858; // [xsp+0h] [xbp-880h]
  int v859; // [xsp+0h] [xbp-880h]
  int v860; // [xsp+20h] [xbp-860h]
  int v861; // [xsp+28h] [xbp-858h]
  float v862; // [xsp+2Ch] [xbp-854h]
  __int64 GameModeVariationData; // [xsp+30h] [xbp-850h]
  int v864; // [xsp+38h] [xbp-848h]
  unsigned __int64 StatusReg; // [xsp+40h] [xbp-840h]
  int v866; // [xsp+48h] [xbp-838h]
  __int64 v867; // [xsp+50h] [xbp-830h]
  int v868; // [xsp+58h] [xbp-828h]
  signed int v869; // [xsp+5Ch] [xbp-824h]
  _BYTE *v870; // [xsp+68h] [xbp-818h]
  int v871; // [xsp+70h] [xbp-810h]
  _BOOL4 v872; // [xsp+74h] [xbp-80Ch]
  __int64 v873; // [xsp+78h] [xbp-808h]
  __int64 v874; // [xsp+80h] [xbp-800h]
  char isUltiStickActive; // [xsp+80h] [xbp-800h]
  __int64 v876; // [xsp+88h] [xbp-7F8h]
  char v877; // [xsp+88h] [xbp-7F8h]
  __int64 v878; // [xsp+90h] [xbp-7F0h]
  char v879; // [xsp+90h] [xbp-7F0h]
  int v880; // [xsp+9Ch] [xbp-7E4h]
  char v881; // [xsp+9Ch] [xbp-7E4h]
  _BOOL4 v882; // [xsp+A0h] [xbp-7E0h]
  __int64 v883; // [xsp+A0h] [xbp-7E0h]
  __int64 v884; // [xsp+A0h] [xbp-7E0h]
  __int64 v885; // [xsp+A0h] [xbp-7E0h]
  int v886; // [xsp+A8h] [xbp-7D8h]
  int v887; // [xsp+ACh] [xbp-7D4h]
  int isShootStickActive; // [xsp+ACh] [xbp-7D4h]
  int TeamScore; // [xsp+B0h] [xbp-7D0h]
  int isStickActive; // [xsp+B0h] [xbp-7D0h]
  _BOOL4 v891; // [xsp+B4h] [xbp-7CCh]
  _BOOL4 v892; // [xsp+B4h] [xbp-7CCh]
  int v893; // [xsp+B4h] [xbp-7CCh]
  _BOOL4 v894; // [xsp+B4h] [xbp-7CCh]
  _BOOL4 v895; // [xsp+B4h] [xbp-7CCh]
  int v896; // [xsp+B8h] [xbp-7C8h]
  __int64 v897; // [xsp+B8h] [xbp-7C8h]
  int v898; // [xsp+10Ch] [xbp-774h] BYREF
  void (__fastcall **v899)(tween::Easing *__hidden); // [xsp+110h] [xbp-770h]
  void (__fastcall **v900)(tween::Easing *__hidden); // [xsp+118h] [xbp-768h]
  int v901; // [xsp+124h] [xbp-75Ch] BYREF
  void (__fastcall **v902)(tween::Easing *__hidden); // [xsp+128h] [xbp-758h]
  void (__fastcall **v903)(tween::Easing *__hidden); // [xsp+130h] [xbp-750h]
  void (__fastcall **v904)(tween::Easing *__hidden); // [xsp+138h] [xbp-748h]
  void (__fastcall **v905)(tween::Easing *__hidden); // [xsp+140h] [xbp-740h]
  void (__fastcall **v906)(tween::Easing *__hidden); // [xsp+148h] [xbp-738h]
  float v907; // [xsp+150h] [xbp-730h] BYREF
  int v908; // [xsp+154h] [xbp-72Ch] BYREF
  _QWORD v909[2]; // [xsp+158h] [xbp-728h] BYREF
  _QWORD v910[2]; // [xsp+168h] [xbp-718h] BYREF
  _BYTE v911[16]; // [xsp+178h] [xbp-708h] BYREF
  _BYTE v912[16]; // [xsp+188h] [xbp-6F8h] BYREF
  _QWORD v913[2]; // [xsp+198h] [xbp-6E8h] BYREF
  _BYTE v914[16]; // [xsp+1A8h] [xbp-6D8h] BYREF
  _BYTE v915[16]; // [xsp+1B8h] [xbp-6C8h] BYREF
  _QWORD v916[2]; // [xsp+1C8h] [xbp-6B8h] BYREF
  _QWORD v917[2]; // [xsp+1D8h] [xbp-6A8h] BYREF
  _QWORD v918[2]; // [xsp+1E8h] [xbp-698h] BYREF
  _BYTE v919[16]; // [xsp+1F8h] [xbp-688h] BYREF
  _QWORD v920[2]; // [xsp+208h] [xbp-678h] BYREF
  _QWORD v921[2]; // [xsp+218h] [xbp-668h] BYREF
  _QWORD v922[2]; // [xsp+228h] [xbp-658h] BYREF
  _BYTE v923[16]; // [xsp+238h] [xbp-648h] BYREF
  int v924[4]; // [xsp+248h] [xbp-638h] BYREF
  _BYTE v925[16]; // [xsp+258h] [xbp-628h] BYREF
  _BYTE v926[16]; // [xsp+268h] [xbp-618h] BYREF
  _QWORD v927[2]; // [xsp+278h] [xbp-608h] BYREF
  _QWORD v928[2]; // [xsp+288h] [xbp-5F8h] BYREF
  _QWORD v929[2]; // [xsp+298h] [xbp-5E8h] BYREF
  _BYTE v930[16]; // [xsp+2A8h] [xbp-5D8h] BYREF
  _QWORD v931[2]; // [xsp+2B8h] [xbp-5C8h] BYREF
  _QWORD v932[2]; // [xsp+2C8h] [xbp-5B8h] BYREF
  _QWORD v933[2]; // [xsp+2D8h] [xbp-5A8h] BYREF
  _BYTE v934[16]; // [xsp+2E8h] [xbp-598h] BYREF
  int v935[4]; // [xsp+2F8h] [xbp-588h] BYREF
  _QWORD v936[2]; // [xsp+308h] [xbp-578h] BYREF
  _QWORD v937[2]; // [xsp+318h] [xbp-568h] BYREF
  _BYTE v938[16]; // [xsp+328h] [xbp-558h] BYREF
  _BYTE v939[16]; // [xsp+338h] [xbp-548h] BYREF
  _QWORD v940[2]; // [xsp+348h] [xbp-538h] BYREF
  _BYTE v941[16]; // [xsp+358h] [xbp-528h] BYREF
  _BYTE v942[16]; // [xsp+368h] [xbp-518h] BYREF
  _QWORD v943[2]; // [xsp+378h] [xbp-508h] BYREF
  _BYTE v944[16]; // [xsp+388h] [xbp-4F8h] BYREF
  _BYTE v945[16]; // [xsp+398h] [xbp-4E8h] BYREF
  _QWORD v946[2]; // [xsp+3A8h] [xbp-4D8h] BYREF
  _BYTE v947[16]; // [xsp+3B8h] [xbp-4C8h] BYREF
  _BYTE v948[16]; // [xsp+3C8h] [xbp-4B8h] BYREF
  _BYTE v949[16]; // [xsp+3D8h] [xbp-4A8h] BYREF
  _QWORD v950[2]; // [xsp+3E8h] [xbp-498h] BYREF
  _BYTE v951[16]; // [xsp+3F8h] [xbp-488h] BYREF
  _BYTE v952[16]; // [xsp+408h] [xbp-478h] BYREF
  _QWORD v953[2]; // [xsp+418h] [xbp-468h] BYREF
  _BYTE v954[16]; // [xsp+428h] [xbp-458h] BYREF
  _BYTE v955[16]; // [xsp+438h] [xbp-448h] BYREF
  _QWORD v956[2]; // [xsp+448h] [xbp-438h] BYREF
  int v957[4]; // [xsp+458h] [xbp-428h] BYREF
  _BYTE v958[16]; // [xsp+468h] [xbp-418h] BYREF
  int v959[4]; // [xsp+478h] [xbp-408h] BYREF
  _BYTE v960[16]; // [xsp+488h] [xbp-3F8h] BYREF
  _QWORD v961[2]; // [xsp+498h] [xbp-3E8h] BYREF
  _BYTE v962[16]; // [xsp+4A8h] [xbp-3D8h] BYREF
  _QWORD v963[2]; // [xsp+4B8h] [xbp-3C8h] BYREF
  _BYTE v964[16]; // [xsp+4C8h] [xbp-3B8h] BYREF
  _BYTE v965[16]; // [xsp+4D8h] [xbp-3A8h] BYREF
  int v966[4]; // [xsp+4E8h] [xbp-398h] BYREF
  int v967[4]; // [xsp+4F8h] [xbp-388h] BYREF
  _BYTE v968[16]; // [xsp+508h] [xbp-378h] BYREF
  _QWORD v969[2]; // [xsp+518h] [xbp-368h] BYREF
  _QWORD v970[2]; // [xsp+528h] [xbp-358h] BYREF
  _BYTE v971[16]; // [xsp+538h] [xbp-348h] BYREF
  _BYTE v972[16]; // [xsp+548h] [xbp-338h] BYREF
  _QWORD v973[2]; // [xsp+558h] [xbp-328h] BYREF
  _BYTE v974[16]; // [xsp+568h] [xbp-318h] BYREF
  _BYTE v975[16]; // [xsp+578h] [xbp-308h] BYREF
  _QWORD v976[2]; // [xsp+588h] [xbp-2F8h] BYREF
  _QWORD v977[2]; // [xsp+598h] [xbp-2E8h] BYREF
  _BYTE v978[16]; // [xsp+5A8h] [xbp-2D8h] BYREF
  _BYTE v979[16]; // [xsp+5B8h] [xbp-2C8h] BYREF
  _BYTE v980[16]; // [xsp+5C8h] [xbp-2B8h] BYREF
  _BYTE v981[16]; // [xsp+5D8h] [xbp-2A8h] BYREF
  _BYTE v982[16]; // [xsp+5E8h] [xbp-298h] BYREF
  _QWORD v983[2]; // [xsp+5F8h] [xbp-288h] BYREF
  _QWORD v984[2]; // [xsp+608h] [xbp-278h] BYREF
  _QWORD v985[2]; // [xsp+618h] [xbp-268h] BYREF
  _QWORD v986[2]; // [xsp+628h] [xbp-258h] BYREF
  _BYTE v987[16]; // [xsp+638h] [xbp-248h] BYREF
  _QWORD v988[2]; // [xsp+648h] [xbp-238h] BYREF
  _QWORD v989[2]; // [xsp+658h] [xbp-228h] BYREF
  _QWORD v990[2]; // [xsp+668h] [xbp-218h] BYREF
  _BYTE v991[16]; // [xsp+678h] [xbp-208h] BYREF
  int v992[4]; // [xsp+688h] [xbp-1F8h] BYREF
  _QWORD v993[2]; // [xsp+698h] [xbp-1E8h] BYREF
  _QWORD v994[2]; // [xsp+6A8h] [xbp-1D8h] BYREF
  _QWORD v995[2]; // [xsp+6B8h] [xbp-1C8h] BYREF
  _QWORD v996[2]; // [xsp+6C8h] [xbp-1B8h] BYREF
  _QWORD v997[2]; // [xsp+6D8h] [xbp-1A8h] BYREF
  _QWORD v998[2]; // [xsp+6E8h] [xbp-198h] BYREF
  _QWORD v999[2]; // [xsp+6F8h] [xbp-188h] BYREF
  _QWORD v1000[2]; // [xsp+708h] [xbp-178h] BYREF
  _BYTE v1001[16]; // [xsp+718h] [xbp-168h] BYREF
  _BYTE v1002[16]; // [xsp+728h] [xbp-158h] BYREF
  _QWORD v1003[2]; // [xsp+738h] [xbp-148h] BYREF
  _BYTE v1004[16]; // [xsp+748h] [xbp-138h] BYREF
  _QWORD v1005[2]; // [xsp+758h] [xbp-128h] BYREF
  _BYTE v1006[16]; // [xsp+768h] [xbp-118h] BYREF
  __int64 v1007; // [xsp+778h] [xbp-108h]
  _BYTE v1008[16]; // [xsp+780h] [xbp-100h] BYREF
  _BYTE v1009[16]; // [xsp+790h] [xbp-F0h] BYREF
  _BYTE v1010[16]; // [xsp+7A0h] [xbp-E0h] BYREF
  _BYTE v1011[16]; // [xsp+7B0h] [xbp-D0h] BYREF
  _BYTE v1012[16]; // [xsp+7C0h] [xbp-C0h] BYREF
  _QWORD v1013[4]; // [xsp+7D0h] [xbp-B0h] BYREF

  StatusReg = _ReadStatusReg(TPIDR_EL0);
  v1013[2] = *(StatusReg + 40);
  Instance = BattleMode::getInstance();
  v7 = *(a1 + 912);
  v8 = *(Instance + 48);
  if ( v7 && !*(a1 + 1152) )
  {
    ButtonState = CustomButton::getButtonState(v7);
    v10 = ButtonState == 1;
    if ( ButtonState == 1 )
    {
      if ( *(a1 + 1144) )
        v11 = *(a1 + 1140) + *&a2;
      else
        v11 = 0.0;
      *(a1 + 1140) = v11;
      *(a1 + 1144) = v10;
      v12 = BattleScreen::getInstance();
      v13 = *(a1 + 1140) > 0.2;
    }
    else
    {
      *(a1 + 1144) = v10;
      v12 = BattleScreen::getInstance();
      v13 = 0;
    }
    BattleScreen::refreshAccessoryRangeIndicator(v12, v13);
  }
  if ( LogicBattleModeClient::getPlayerCount(v8) >= 1 )
  {
    v14 = 0;
    do
    {
      v15 = *(*v8 + 8 * v14);
      if ( v15 && (*(v8 + 416) > 0.0 || (*(v15 + 212) & 0x80000000) != 0) && *(v15 + 298) )
        *(v15 + 212) = *(v15 + 40);
      ++v14;
    }
    while ( v14 < LogicBattleModeClient::getPlayerCount(v8) );
  }
  if ( *(v8 + 328) == 2 )
  {
    if ( *(a1 + 492) || !*(a1 + 368) )
      *(a1 + 1148) = *(a1 + 1148) + *&a2;
    v16 = *(a1 + 108);
    v908 = 0;
    v17 = &v908;
    v18 = 0;
    v907 = *(a1 + 1500) - *&a2;
    if ( v907 > 0.0 )
      v17 = &v907;
    v19 = *v17;
    *(a1 + 1500) = *v17;
    if ( v19 <= 0.0 )
      v18 = *(v8 + 292) == -1;
    LODWORD(v2) = 1.0;
    Tick = LogicBattleModeClient::getTick(v8);
    v21 = *(a1 + 1148);
    v22 = *(a1 + 108);
    v23 = Tick;
    if ( v21 >= v22 )
      *&v2 = fmaxf(((v22 - v21) / ((v16 + 1.0) - v22)) + 1.0, 0.0);
    v24 = *(v8 + 420) - 100;
    (*(**(a1 + 952) + 80LL))(*(a1 + 952), v2);
    DisplayObject::setAlpha(*(a1 + 464), *&v2);
    if ( *(a1 + 492) )
      v25 = 0;
    else
      v25 = *(a1 + 368) != 0;
    v26 = *(a1 + 464);
    v27 = v18 && v23 < v24;
    *(v26 + 8) = *&v2 > 0.0 && !v25;
    DisplayObject::setGrayOut(v26, !v27);
    DisplayObject::setAlpha(*(a1 + 472), *&v2);
    if ( *(a1 + 492) )
      v28 = 0;
    else
      v28 = *(a1 + 368) != 0;
    v29 = *(a1 + 472);
    *(v29 + 8) = *&v2 > 0.0 && !v28;
    DisplayObject::setGrayOut(v29, !v18);
    DisplayObject::setAlpha(*(a1 + 480), *&v2);
    if ( *(a1 + 492) )
      v30 = 0;
    else
      v30 = *(a1 + 368) != 0;
    v31 = *(a1 + 480);
    *(v31 + 8) = *&v2 > 0.0 && !v30;
    MovieClipByName = MovieClip::getMovieClipByName(v31, "replay_bar_progress");
    Rect::Rect(v1013);
    v33 = MovieClip::getMovieClipByName(*(a1 + 480), "bg");
    DisplayObject::getBounds(v33, 0, v1013, 0);
    v34 = fmaxf(
            (LogicBattleModeClient::getTick(v8) - LogicBattleModeServer::INTRO_TICKS)
          / (*(v8 + 420) - LogicBattleModeServer::INTRO_TICKS),
            0.01);
    v35 = v34 * Rect::getWidth(v1013);
    Height = DisplayObject::getHeight(MovieClipByName);
    DisplayObject::setSize(MovieClipByName, v35, *&Height);
    Width = Rect::getWidth(v1013);
    DisplayObject::setX(MovieClipByName, (Width * -0.5) - (v34 * (Width * -0.5)));
    v38 = *(a1 + 688);
    for ( i = *(a1 + 696); i != v38; v38 += 8 )
    {
      v41 = *(*v38 + 280LL);
      v40 = v27;
      if ( (v41 - 7001) >= 2 )
      {
        if ( (v41 - 7003) > 1 )
          continue;
        v40 = v18;
      }
      *(*v38 + 64LL) = v40;
    }
    Rect::~Rect(v1013);
  }
  v42 = *(v8 + 232);
  if ( (v42 & 0x80000000) == 0 )
  {
    v43 = *(*v8 + 8 * v42);
    if ( v43 )
    {
      v44 = *(a1 + 280);
      if ( v44 )
        *(v44 + 8) = *(v43 + 80) != 0;
    }
  }
  OwnCharacter = LogicBattleModeClient::getOwnCharacter(v8);
  GameModeVariationData = LogicDataTables::getGameModeVariationData(*(v8 + 308));
  if ( (LogicGameModeUtil::roundResetsWhenObjectiveIsMissing(*(v8 + 308)) & 1) == 0 || *(a1 + 368) )
  {
    if ( !*(a1 + 160) )
      goto LABEL_64;
    goto LABEL_53;
  }
  v51 = BattleScreen::getInstance();
  v52 = v51;
  if ( !OwnCharacter )
  {
    *(v51 + 1683) = 0;
    if ( !*(a1 + 160) )
      goto LABEL_64;
    goto LABEL_53;
  }
  v53 = *(*(v8 + 40) + 105LL);
  if ( v53 )
    v53 = LogicCharacterClient::getState(OwnCharacter) != 4;
  *(v52 + 1683) = v53;
  if ( *(a1 + 160) )
  {
LABEL_53:
    v46 = GameMain::getInstance();
    if ( !GameMain::isNativeDialogVisible(v46) )
    {
      v47 = GameMain::getInstance();
      if ( (GameMain::isNativeDialogPending(v47) & 1) == 0 )
      {
        v48 = *(a1 + 152);
        if ( !*(v48 + 8) )
        {
          v49 = *(a1 + 152);
          *(v48 + 8) = 1;
          TotalFrames = MovieClip::getTotalFrames(v49);
          MovieClip::gotoAndPlayFrameIndex(v48, 0, TotalFrames - 1);
        }
        *(a1 + 160) = 0;
      }
    }
  }
LABEL_64:
  v54 = *(a1 + 152);
  if ( *(v54 + 8) )
  {
    CurrentFrame = MovieClip::getCurrentFrame(v54);
    if ( CurrentFrame >= (MovieClip::getTotalFrames(*(a1 + 152)) - 1) )
      *(*(a1 + 152) + 8LL) = 0;
  }
  v56 = 0.0;
  if ( !*(a1 + 492) )
  {
    v57 = *(a1 + 876);
    v56 = v57 + (*(*(BattleMode::getInstance() + 48) + 192LL) * -0.001);
  }
  v58 = *(a1 + 192);
  *(a1 + 1056) = fmaxf(v56, 0.0);
  if ( v58 )
  {
    v59 = Screen::getSafeMarginLeft() / *(Stage::sm_pInstance + 324);
    BattleScreen::getInstance();
    SideMaskWidth = BattleScreen::getSideMaskWidth();
    DisplayObject::setX(v58, (SideMaskWidth - v59) + (*(a1 + 1056) * -500.0));
  }
  v61 = *(a1 + 200);
  if ( v61 )
  {
    v62 = *(a1 + 768);
    SafeMarginRight = Screen::getSafeMarginRight();
    DisplayObject::setX(v61, ((SafeMarginRight / *(Stage::sm_pInstance + 324)) + v62) + (*(a1 + 1056) * 500.0));
  }
  v64 = *(a1 + 184);
  if ( v64 )
  {
    SafeMarginLeft = Screen::getSafeMarginLeft();
    DisplayObject::setX(v64, -SafeMarginLeft / *(Stage::sm_pInstance + 324));
  }
  v66 = *(a1 + 176);
  if ( v66 )
  {
    v67 = Screen::getSafeMarginLeft();
    DisplayObject::setX(v66, -v67 / *(Stage::sm_pInstance + 324));
  }
  if ( *(a1 + 1152) )
    *(a1 + 492) = 1;
  v68 = *(a1 + 368);
  if ( !v68 || *(a1 + 492) )
  {
    v69 = *(a1 + 1072);
    *(a1 + 1056) = 0;
    if ( !v69 && *(v8 + 292) == -1 )
    {
      v70 = BattleMode::getInstance();
      LocationTheme = LogicBattleModeClient::getLocationTheme(*(v70 + 48));
      Name = LogicData::getName(LocationTheme);
      v73 = String::equals(Name, "WaterPark");
      v74 = SoundManager::sm_pInstance;
      if ( v73 && BattleMode::sm_chronosWaterparkBandStage == 4 )
      {
        String::String(v1008, "Punk_Brawl_Menu");
        MusicByName = LogicDataTables::getMusicByName(v1008, 0);
        SoundManager::playMusic(v74, MusicByName);
        String::~String(v1008);
      }
      else
      {
        v96 = BattleMode::getInstance();
        LocationMusic = LogicBattleModeClient::getLocationMusic(*(v96 + 48));
        SoundManager::playMusic(v74, LocationMusic);
      }
      *(a1 + 1072) = 1;
    }
    goto LABEL_142;
  }
  v76 = *(a1 + 876) - v56;
  v77 = ((v76 * MovieClip::getTotalFrames(v68)) / *(a1 + 876));
  v78 = MovieClip::getTotalFrames(*(a1 + 368));
  v79 = LogicMath::clamp(v77, 0, v78 - 1);
  MovieClip::gotoAndStopFrameIndex(*(a1 + 368), v79);
  if ( v79 == MovieClip::getTotalFrames(*(a1 + 368)) - 1 )
  {
    String::String(v1012, "ui_swoosh_lines_left");
    EffectByName = LogicDataTables::getEffectByName(v1012, 0);
    String::~String(v1012);
    EffectManager2D::removeEffects(*(a1 + 664), EffectByName);
    String::String(v1011, "ui_swoosh_lines_right");
    v81 = LogicDataTables::getEffectByName(v1011, 0);
    String::~String(v1011);
    EffectManager2D::removeEffects(*(a1 + 664), v81);
    if ( !BattleMode::isInTrainingCave() )
    {
      v82 = *(a1 + 1632);
      if ( v82 >= 1 )
      {
        for ( j = 0; j < v82; *(v84 + 8 * j++) = 0 )
        {
          v84 = *(a1 + 1624);
          v85 = *(v84 + 8 * j);
          if ( v85 )
          {
            MovieClip::~MovieClip(*(v84 + 8 * j));
            ___ZdlPv(v85);
            v84 = *(a1 + 1624);
            v82 = *(a1 + 1632);
          }
        }
      }
      v88 = *(a1 + 1624);
      *(a1 + 1632) = 0;
      if ( v88 )
        ___ZdaPv(v88);
      v89 = *(a1 + 368);
      *(a1 + 1624) = 0;
      if ( v89 )
      {
        MovieClip::~MovieClip(v89);
        ___ZdlPv(v89);
      }
      *(a1 + 368) = 0;
    }
    *(a1 + 492) = 1;
    *(a1 + 1056) = 0;
    *(BattleScreen::getInstance() + 1683) = 1;
    v90 = *(a1 + 1080);
    if ( v90 != -1 )
    {
      SoundManager::stopSound(SoundManager::sm_pInstance, v90);
      *(a1 + 1080) = -1;
    }
  }
  else if ( (v79 - 100) > 0xA || *(a1 + 978) )
  {
    if ( !*(a1 + 977) && v79 >= MovieClip::getFrameIndex(*(a1 + 368), "brawl_sound") )
    {
      v91 = SoundManager::sm_pInstance;
      String::String(v1009, "Slugfest_go");
      SoundByName = LogicDataTables::getSoundByName(v1009, 0);
      SoundManager::playSound(v91, SoundByName, -1, -1, 1.0, 0.0, 1.0);
      String::~String(v1009);
      if ( OwnCharacter )
      {
        v93 = *(v8 + 232);
        if ( (v93 & 0x80000000) != 0 || (v94 = *(*v8 + 8 * v93)) == 0 )
          v95 = 0;
        else
          v95 = *(v94 + 24);
        v98 = SoundManager::sm_pInstance;
        CharacterData = LogicCharacterClient::getCharacterData(OwnCharacter);
        StartSound = LogicCharacterData::getStartSound(CharacterData, v95);
        SoundManager::playVO(v98, StartSound, 400, 700, 0, -1, 0);
      }
      v101 = *(a1 + 1080);
      if ( v101 != -1 )
      {
        SoundManager::stopSound(SoundManager::sm_pInstance, v101);
        *(a1 + 1080) = -1;
      }
      *(a1 + 977) = 1;
    }
  }
  else
  {
    v86 = SoundManager::sm_pInstance;
    String::String(v1010, "Brawler_intro");
    v87 = LogicDataTables::getSoundByName(v1010, 0);
    SoundManager::playSound(v86, v87, -1, -1, 1.0, 0.0, 1.0);
    String::~String(v1010);
    *(a1 + 978) = 1;
  }
  for ( k = *(a1 + 688); k != *(a1 + 696); ++k )
  {
    v104 = *(*k + 280);
    if ( (v104 - 3002) < 2 )
    {
      v103 = *(a1 + 1056) * -500.0;
    }
    else
    {
      if ( v104 != 1005 )
        continue;
      v103 = (*(a1 + 772) + -16.0) + (*(a1 + 1056) * 500.0);
    }
    DisplayObject::setY(*k, v103);
  }
  v105 = *(a1 + 184);
  if ( v105 )
    DisplayObject::setY(v105, (*(a1 + 1448) + *(a1 + 772)) + (*(a1 + 1056) * 500.0));
  v106 = *(a1 + 176);
  if ( v106 )
    DisplayObject::setY(v106, *(a1 + 1056) * -500.0);
  DisplayObject::setY(*(a1 + 376), *(a1 + 1076) - (*(a1 + 1056) * 500.0));
  DisplayObject::setY(*(a1 + 224), *(a1 + 1056) * -500.0);
  DisplayObject::setY(*(a1 + 232), *(a1 + 1056) * -500.0);
  DisplayObject::setY(*(a1 + 256), *(a1 + 1056) * -500.0);
  DisplayObject::setY(*(a1 + 448), *(a1 + 1076) - (*(a1 + 1056) * 500.0));
  v107 = *(a1 + 1520);
  if ( v107 )
    DisplayObject::setY(v107, *(a1 + 1056) * -500.0);
  v108 = *(a1 + 1528);
  if ( v108 )
    DisplayObject::setY(v108, (*(a1 + 1056) * -500.0) + 10.0);
  v109 = *(a1 + 1536);
  if ( v109 )
    DisplayObject::setY(v109, (*(a1 + 1056) * -500.0) + -20.0);
  v110 = *(a1 + 1544);
  if ( v110 )
    DisplayObject::setY(v110, (*(a1 + 1056) * -500.0) + -20.0);
  v111 = *(a1 + 1560);
  if ( v111 )
    DisplayObject::setY(v111, *(a1 + 1056) * -500.0);
  v112 = *(a1 + 1568);
  if ( v112 )
    DisplayObject::setY(v112, *(a1 + 1056) * -500.0);
  v113 = *(a1 + 240);
  if ( v113 )
    DisplayObject::setY(v113, *(a1 + 1056) * -500.0);
LABEL_142:
  v114 = *(v8 + 304);
  OwnPlayerTeam = LogicBattleModeClient::getOwnPlayerTeam(v8);
  TeamScore = LogicBattleModeClient::getTeamScore(v8, OwnPlayerTeam);
  v872 = OwnPlayerTeam == 0;
  v887 = LogicBattleModeClient::getTeamScore(v8, v872);
  if ( (LogicGameModeUtil::roundResetsWhenObjectiveIsMissing(*(v8 + 308)) & 1) != 0 )
  {
    if ( *(*(v8 + 40) + 105LL) )
      goto LABEL_147;
  }
  else if ( (LogicGameModeUtil::isGoalBasedMode(*(v8 + 308)) & 1) == 0 )
  {
    goto LABEL_147;
  }
  CombatHUD::updateScorerQueue(a1, v8);
LABEL_147:
  v116 = *(a1 + 1476);
  v880 = v114;
  if ( v116 >= 0.001 )
  {
    v117 = v116 + *&a2;
    *(a1 + 1476) = v117;
    if ( v117 >= 1.0 )
    {
      v118 = BattleScreen::getInstance();
      RenderSystem = BattleScreen::getRenderSystem(v118);
      RenderSystem::updateLaserBallScore(RenderSystem);
      v117 = *(a1 + 1476);
    }
    if ( v117 >= 3.5 )
    {
      v120 = *(a1 + 1480);
      String::String(v1006, v120);
      v1007 = *(v120 + 16);
      v121 = *(a1 + 1492) - 1;
      *(a1 + 1492) = v121;
      if ( v121 >= 1 )
      {
        v122 = *(a1 + 1480) + 24LL;
        do
        {
          --v121;
          String::operator=((v122 - 24), v122);
          *(v122 - 8) = *(v122 + 16);
          v122 += 24;
        }
        while ( v121 > 0 );
      }
      String::~String(v1006);
      v123 = 0.001;
      if ( *(a1 + 1492) <= 0 )
        v123 = 0.0;
      *(a1 + 1476) = v123;
    }
  }
  v124 = LogicGameModeUtil::getBattleTicks(*(v8 + 308)) / 20;
  v125 = *(*(BattleMode::getInstance() + 48) + 196LL) / 1000;
  NumberOfRounds = LogicGameModeUtil::getNumberOfRounds(*(v8 + 308));
  if ( (LogicGameModeUtil::hasOvertime(*(v8 + 308)) & 1) == 0 )
  {
    if ( NumberOfRounds < 2 )
    {
      v868 = 0;
      v127 = v125;
      goto LABEL_169;
    }
    if ( !*(a1 + 492) && *(a1 + 368) )
    {
      v127 = v125;
      v868 = 0;
      goto LABEL_169;
    }
    v124 = LogicGameModeUtil::getRoundLengthTicks() / 20;
    v127 = *(v8 + 408) / 20;
LABEL_167:
    v868 = 0;
    goto LABEL_169;
  }
  v127 = v125;
  if ( v125 <= LogicBattleModeServer::NORMAL_TICKS / 20 )
    v124 = LogicBattleModeServer::NORMAL_TICKS / 20;
  if ( v125 != LogicBattleModeServer::NORMAL_TICKS / 20 )
    goto LABEL_167;
  v868 = 0;
  if ( TeamScore == v887 && *(v8 + 292) == -1 )
  {
    v868 = 1;
    *(a1 + 1445) = 1;
  }
LABEL_169:
  if ( *(v8 + 292) == -1 )
  {
    *(a1 + 1024) = v124;
  }
  else
  {
    if ( !*(a1 + 1024) )
      *(a1 + 1024) = v124;
    if ( *(a1 + 1316) > 0.0 )
    {
      v128 = BattleScreen::getInstance();
      BattleScreen::sendGoHomeMessage(v128, 0, 0, 0);
    }
  }
  if ( (LogicGameModeUtil::hasTimerAndCanEndBeforeTimerRunsOut(*(v8 + 308)) & 1) == 0 )
  {
    if ( *(v8 + 308) != 6 )
    {
      if ( (LogicGameModeUtil::isRewardBasedOnTime() & 1) == 0 || *(v8 + 292) == -1 )
        goto LABEL_203;
      v871 = 0;
      goto LABEL_205;
    }
    if ( (*(*(BattleMode::getInstance() + 48) + 328LL) - 1) < 2 )
    {
LABEL_203:
      v871 = 0;
      goto LABEL_204;
    }
    v130 = *(a1 + 764);
    v131 = *(a1 + 104);
    if ( v130 > 0.0 && v130 < v131 && !*(a1 + 1090) )
    {
      if ( OwnCharacter )
        goto LABEL_203;
      goto LABEL_191;
    }
    if ( v130 <= v131 )
    {
      if ( v130 <= 0.0 )
        goto LABEL_203;
      v132 = *(a1 + 1090) != 0;
      v871 = 0;
      if ( OwnCharacter )
        goto LABEL_204;
    }
    else
    {
      v132 = 1;
      v871 = 0;
      if ( OwnCharacter )
        goto LABEL_204;
    }
    if ( v132 )
LABEL_191:
      v871 = 1;
LABEL_204:
    *(a1 + 1020) = v127;
    goto LABEL_205;
  }
  if ( *(v8 + 292) == -1 )
    goto LABEL_203;
  MaxScore = LogicGameModeUtil::getMaxScore(*(v8 + 308), *(v8 + 384));
  if ( MaxScore < 1 )
  {
    if ( *(BattleScreen::getInstance() + 1588) > -0.1 )
    {
LABEL_196:
      v871 = 1;
      goto LABEL_205;
    }
    goto LABEL_203;
  }
  v871 = 1;
  if ( TeamScore < MaxScore && v887 < MaxScore )
  {
    if ( TeamScore == v887 || !*(a1 + 1445) )
      goto LABEL_203;
    goto LABEL_196;
  }
LABEL_205:
  v133 = LogicMath::max(0, *(a1 + 1024) - *(a1 + 1020));
  v134 = *(a1 + 424);
  *(a1 + 1447) = 0;
  v135 = v133;
  *(v134 + 8) = 0;
  *(*(a1 + 432) + 8LL) = 0;
  CombatHUD::updateHintTexts(a1, TeamScore, v887, v133, OwnPlayerTeam, v872, OwnCharacter, *&a2);
  if ( LogicGameModeUtil::spectateAfterGameOver(*(v8 + 308))
    && *(*(*(BattleMode::getInstance() + 48) + 40LL) + 100LL) <= 1 )
  {
    v136 = *(a1 + 1092) + *&a2;
    *(a1 + 1092) = v136;
    if ( v136 >= 1.0 )
      *(a1 + 1089) = 1;
  }
  if ( !*(a1 + 842) )
    CombatHUD::addUltiIcon(a1);
  v137 = *(v8 + 308);
  v867 = OwnCharacter;
  v896 = OwnPlayerTeam;
  v886 = v137;
  v869 = v135;
  v866 = v127;
  if ( (LogicGameModeUtil::roundResetsWhenObjectiveIsMissing(v137) & 1) == 0 )
  {
    if ( v137 == 16 )
    {
      v150 = *(v8 + 40);
      v151 = *(v150 + 124);
      if ( v151 < 1 )
      {
        v139 = 0;
      }
      else
      {
        v152 = LogicBattleModeClient::getTick(v8);
        v150 = *(v8 + 40);
        v139 = v152 - v151 < 40;
      }
      v177 = *(v150 + 128);
      v140 = v177 >= 1 && (LogicBattleModeClient::getTick(v8) - v177) < 40;
      goto LABEL_299;
    }
    goto LABEL_233;
  }
  if ( *(*(v8 + 40) + 105LL) )
  {
LABEL_233:
    v140 = 0;
    v139 = 0;
    if ( v137 != 20 )
      goto LABEL_299;
    goto LABEL_214;
  }
  v138 = *(*(*(BattleMode::getInstance() + 48) + 40LL) + 108LL);
  v139 = v138 == 0;
  v140 = v138 == 1;
  if ( v137 != 20 )
    goto LABEL_299;
LABEL_214:
  if ( *(a1 + 492) || !*(a1 + 368) )
  {
    v891 = v140;
    v882 = v139;
    v141 = LogicGameModeUtil::getNumberOfRounds(20);
    if ( LogicBattleModeClient::getPlayerCount(v8) >= 1 )
    {
      v142 = 0;
      do
        ++v142;
      while ( v142 < LogicBattleModeClient::getPlayerCount(v8) );
    }
    if ( v141 >= 1 )
    {
      v143 = 0;
      do
      {
        v145 = *(a1 + 456);
        v146 = v143 + 1;
        String::format(v1005, "knockedout_round_%d", v855);
        v147 = MovieClip::getMovieClipByName(v145, v1005);
        String::~String(v1005);
        v148 = *(*(v8 + 160) + 4 * v143);
        if ( v148 == 100 )
        {
          v144 = "draw";
        }
        else if ( v148 == -1 )
        {
          if ( v143 != *(v8 + 404)
            || (isGameOverOrRoundResetting = LogicBattleModeClient::isGameOverOrRoundResetting(v8),
                v144 = "in_dispute",
                isGameOverOrRoundResetting) )
          {
            v144 = "not_played_yet";
          }
        }
        else if ( v148 == v896 )
        {
          v144 = "blue_won";
        }
        else
        {
          v144 = "red_won";
        }
        MovieClip::gotoAndStop(v147, v144);
        ++v143;
      }
      while ( v141 != v146 );
    }
    OwnPlayerTeam = v896;
    v153 = 0;
    *(*(a1 + 456) + 8LL) = 1;
    do
    {
      if ( v153 == OwnPlayerTeam )
        v154 = "knocked_out_blue_corner";
      else
        v154 = "knocked_out_red_corner";
      String::String(v1004, v154);
      v155 = *(a1 + 112);
      v156 = *(a1 + 120);
      if ( v155 == v156 )
      {
LABEL_247:
        v158 = 0;
      }
      else
      {
        while ( 1 )
        {
          if ( *v155 )
          {
            v157 = MovieClip::getMovieClipByName(*v155, v1004);
            if ( v157 )
              break;
          }
          if ( v156 == ++v155 )
            goto LABEL_247;
        }
        v158 = v157;
      }
      String::~String(v1004);
      *(v158 + 8) = 1;
      if ( v153 == OwnPlayerTeam )
        v159 = "team_blue";
      else
        v159 = "team_red";
      v160 = MovieClip::getMovieClipByName(v158, v159);
      String::format(v1003, "killer_char_%d", v855);
      v161 = MovieClip::getMovieClipByName(v160, v1003);
      String::~String(v1003);
      v162 = MovieClip::getMovieClipByName(v161, "crossed_red_bar_anim");
      if ( LogicBattleModeClient::getPlayerCount(v8) >= 1 )
      {
        v163 = 0;
        while ( 1 )
        {
          v164 = *(*v8 + 8 * v163);
          if ( v164 )
          {
            if ( *(v164 + 12) == v153 )
              break;
          }
          if ( ++v163 >= LogicBattleModeClient::getPlayerCount(v8) )
            goto LABEL_261;
        }
        if ( *(v8 + 413) )
        {
          if ( *(v164 + 64) )
          {
            MovieClip::gotoAndStop(v161, "idle");
            MovieClip::gotoAndStopFrameIndex(v162, 0);
          }
          else if ( !MovieClip::getCurrentFrame(v162) )
          {
            MovieClip::gotoAndStop(v161, "crossed");
            MovieClip::gotoAndPlay(v162, "anim_starts", "anim_ends");
          }
        }
      }
LABEL_261:
      String::format(v1003, "killer_char_%d", v856);
      v165 = MovieClip::getMovieClipByName(v160, v1003);
      String::~String(v1003);
      v166 = MovieClip::getMovieClipByName(v165, "crossed_red_bar_anim");
      if ( LogicBattleModeClient::getPlayerCount(v8) >= 1 )
      {
        v167 = 0;
        v168 = 0;
        while ( 1 )
        {
          v169 = *(*v8 + 8 * v167);
          if ( v169 && *(v169 + 12) == v153 )
          {
            _ZF = v168 == 1;
            if ( v168 == 1 )
              v168 = 1;
            else
              ++v168;
            if ( _ZF )
              break;
          }
          if ( ++v167 >= LogicBattleModeClient::getPlayerCount(v8) )
          {
            OwnPlayerTeam = v896;
            goto LABEL_277;
          }
        }
        OwnPlayerTeam = v896;
        if ( *(v8 + 413) )
        {
          if ( *(v169 + 64) )
          {
            MovieClip::gotoAndStop(v165, "idle");
            MovieClip::gotoAndStopFrameIndex(v166, 0);
          }
          else if ( !MovieClip::getCurrentFrame(v166) )
          {
            MovieClip::gotoAndStop(v165, "crossed");
            MovieClip::gotoAndPlay(v166, "anim_starts", "anim_ends");
          }
        }
      }
LABEL_277:
      String::format(v1003, "killer_char_%d", v857);
      v171 = MovieClip::getMovieClipByName(v160, v1003);
      String::~String(v1003);
      v172 = MovieClip::getMovieClipByName(v171, "crossed_red_bar_anim");
      if ( LogicBattleModeClient::getPlayerCount(v8) >= 1 )
      {
        v173 = 0;
        v174 = 0;
        while ( 1 )
        {
          v175 = *(*v8 + 8 * v173);
          if ( v175 && *(v175 + 12) == v153 )
          {
            v176 = v174 == 2;
            if ( v174 == 2 )
              v174 = 2;
            else
              ++v174;
            if ( v176 )
              break;
          }
          if ( ++v173 >= LogicBattleModeClient::getPlayerCount(v8) )
          {
            OwnPlayerTeam = v896;
            goto LABEL_237;
          }
        }
        OwnPlayerTeam = v896;
        if ( *(v8 + 413) )
        {
          if ( *(v175 + 64) )
          {
            MovieClip::gotoAndStop(v171, "idle");
            MovieClip::gotoAndStopFrameIndex(v172, 0);
          }
          else if ( !MovieClip::getCurrentFrame(v172) )
          {
            MovieClip::gotoAndStop(v171, "crossed");
            MovieClip::gotoAndPlay(v172, "anim_starts", "anim_ends");
          }
        }
      }
LABEL_237:
      ++v153;
    }
    while ( v153 != 2 );
    OwnCharacter = v867;
    v137 = v886;
    v135 = v869;
    v139 = v882;
    v140 = v891;
  }
LABEL_299:
  v178 = *(a1 + 764);
  if ( v178 > 0.0 )
    *(a1 + 764) = v178 + *&a2;
  *(a1 + 1048) = *(a1 + 1048) - *&a2;
  RespawnSeconds = LogicGameModeUtil::getRespawnSeconds(v137);
  v180 = *(a1 + 764);
  v181 = *(a1 + 104);
  v182 = RespawnSeconds;
  if ( v180 > 0.0 && v180 < v181 && !*(a1 + 1090) )
  {
    *(*(a1 + 144) + 8LL) = 1;
    *(*(a1 + 136) + 8LL) = 0;
    hasMoreThanTwoTeams = LogicGameModeUtil::hasMoreThanTwoTeams(v137);
    v200 = *(v8 + 292);
    v201 = v200 == 1;
    if ( (hasMoreThanTwoTeams & 1) == 0 )
      v201 = v200 == 0;
    if ( v201 )
    {
      if ( *(a1 + 490) )
        goto LABEL_356;
      if ( !v139 && !v140 )
      {
        v202 = SoundManager::sm_pInstance;
        WinMusic = LogicDataTables::getWinMusic();
LABEL_354:
        SoundManager::playMusic(v202, WinMusic);
      }
    }
    else
    {
      if ( *(a1 + 490) )
        goto LABEL_356;
      if ( !v139 && !v140 )
      {
        if ( v200 == 2 && (LogicGameModeUtil::hasMoreThanTwoTeams(v886) & 1) == 0 )
        {
          v202 = SoundManager::sm_pInstance;
          WinMusic = LogicDataTables::getDrawMusic();
        }
        else
        {
          v202 = SoundManager::sm_pInstance;
          WinMusic = LogicDataTables::getLoseMusic();
        }
        goto LABEL_354;
      }
    }
    *(a1 + 490) = 1;
    goto LABEL_356;
  }
  if ( v180 > v181 || v180 > 0.0 && *(a1 + 1090) )
  {
    *(*(a1 + 136) + 8LL) = 0;
    *(*(a1 + 144) + 8LL) = 0;
    if ( !*(BattleScreen::getInstance() + 617) && *(a1 + 1089) )
    {
      v183 = *(BattleScreen::getInstance() + 728);
      if ( v183 )
      {
        v892 = v140;
        v184 = v139;
        v185 = *(BattleMode::getInstance() + 48);
        v186 = GameMain::getInstance();
        LocationGlobalID = LogicBattleModeClient::getLocationGlobalID(v185);
        if ( *(v185 + 216) )
          MapId = LogicBattlePlayerMap::getMapId(*(v185 + 216));
        else
          MapId = 0;
        GameMain::sendFPSAnalytics(v186, 1, LocationGlobalID, MapId);
        v218 = GUI::getInstance();
        v219 = ___Znwm(0x358u);
        v220 = *(v185 + 216);
        v221 = v219;
        BattleEndPopup::BattleEndPopup(v219, v183, v220);
        GUI::showPopup(v218, v221, 1, 0, 0);
        *(BattleScreen::getInstance() + 617) = 1;
        v222 = GameStateManager::getInstance();
        GameStateManager::setGameStateIdToTrack(v222, 11);
        v223 = BattleScreen::getInstance();
        BattleScreen::silenceAllSoundEffects(v223);
        v135 = v869;
        v140 = v892;
        v139 = v184;
      }
      if ( BattleMode::sm_offlinePractiseMode == 1 || *(*(BattleMode::getInstance() + 48) + 268LL) == 8 )
      {
        v224 = BattleScreen::getInstance();
        BattleScreen::sendGoHomeMessage(v224, 1, 0, 0);
        *(BattleScreen::getInstance() + 617) = 1;
        v225 = GameStateManager::getInstance();
        GameStateManager::setGameStateIdToTrack(v225, 0);
      }
      CombatHUD::s_mirrorPlayfield = 0;
    }
    goto LABEL_356;
  }
  v189 = RespawnSeconds;
  if ( OwnCharacter )
  {
    DisplayObject::setScale(*(a1 + 136), 1.0);
    *(a1 + 788) = v189;
    v190 = BattleScreen::getInstance();
    isAFK = BattleScreen::isAFK(v190);
    v192 = *(a1 + 136);
    if ( isAFK )
    {
      v193 = *(a1 + 136);
      *(v192 + 8) = 1;
      v194 = MovieClip::getMovieClipByName(v193, "target_banner");
      TextFieldByName = MovieClip::getTextFieldByName(v194, "target_info");
      String = StringTable::getString("TID_AFK_WARNING");
      TextField::setText(TextFieldByName, String);
      if ( *(v8 + 268) != 5 )
      {
        v197 = *(a1 + 152);
        *(a1 + 160) = 1;
        v198 = DisplayObject::getY(v197);
        DisplayObject::setY(v197, v198);
      }
      goto LABEL_356;
    }
  }
  else
  {
    if ( (*(*(BattleMode::getInstance() + 48) + 328LL) - 1) < 2 )
      goto LABEL_356;
    if ( v182 != -1 && *(*(v8 + 40) + 105LL) )
    {
      v204 = *(a1 + 788);
      v205 = (v204 * 1000.0);
      if ( v205 / 100 % 10 <= 0 )
        v206 = v205 / 1000;
      else
        v206 = v205 / 1000 + 1;
      v207 = v206 - 2;
      if ( v206 - 2 < 1 )
      {
        *(*(a1 + 136) + 8LL) = 0;
        *(*(a1 + 144) + 8LL) = 0;
      }
      else
      {
        v208 = StringTable::getString("TID_RESPAWNING");
        String::String(v1001, "<n1>");
        LogicStringUtil::intToString(v207, 0, v1000);
        String::replace(v208, v1001, v1000, v1002);
        String::~String(v1000);
        String::~String(v1001);
        v209 = *(BattleMode::getInstance() + 48);
        v210 = *(v209 + 232);
        if ( (v210 & 0x80000000) == 0 )
        {
          v211 = *(*v209 + 8 * v210);
          if ( v211 )
          {
            if ( LogicPlayer::canResurrect(v211) )
              String::operator=(v1002, &str_28_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1595);
          }
        }
        v212 = MovieClip::getMovieClipByName(*(a1 + 136), "target_banner");
        v213 = MovieClip::getTextFieldByName(v212, "target_info");
        TextField::setText(v213, v1002);
        *(*(a1 + 136) + 8LL) = 1;
        *(*(a1 + 144) + 8LL) = 0;
        String::~String(v1002);
        v204 = *(a1 + 788);
      }
      v226 = fmaxf(v204 - *&a2, 0.0);
      *(a1 + 788) = v226;
      v227 = fminf(fmaxf(v189 - v226, 0.0), 0.5);
      v906 = off_D5D9D0;
      v228 = tween::Expo::easeIn(1.0 - (v227 + v227), 0.0, 1.0, 1.0);
      DisplayObject::setScale(*(a1 + 136), v228 + 1.0);
      goto LABEL_341;
    }
    *(*(a1 + 136) + 8LL) = 0;
    v192 = *(a1 + 144);
  }
  *(v192 + 8) = 0;
LABEL_341:
  if ( *(v8 + 268) != 5 )
  {
    v214 = MovieClip::getTotalFrames(*(a1 + 152));
    if ( *(*(a1 + 152) + 8LL) )
    {
      v215 = v214;
      if ( MovieClip::getCurrentFrame(*(a1 + 152)) < v214 - 20 )
      {
        v216 = *(a1 + 152);
        v217 = MovieClip::getTotalFrames(v216);
        MovieClip::gotoAndPlayFrameIndex(v216, v215 - 19, v217 - 1);
      }
    }
  }
LABEL_356:
  v229 = v886;
  if ( (LogicGameModeUtil::isGoalBasedMode(v886) & 1) != 0 && *(a1 + 764) < 0.0 )
  {
    v230 = *(a1 + 988);
    if ( (v139 || v140) && *(a1 + 988) )
    {
      if ( OwnPlayerTeam == 0 && v139 || OwnPlayerTeam == 1 && v140 )
        ScoreSfx = LogicGameModeVariationData::getScoreSfx(GameModeVariationData);
      else
        ScoreSfx = LogicGameModeVariationData::getOpponentScoreSfx(GameModeVariationData);
      v232 = SoundManager::sm_pInstance;
      v233 = LogicDataTables::getMusicByName(ScoreSfx, 0);
      SoundManager::playMusic(v232, v233);
      v230 = 0;
      *(a1 + 988) = 0;
    }
    if ( !v140 && !v139 && v230 == 0 )
    {
      if ( *(a1 + 1072) )
      {
        v234 = SoundManager::sm_pInstance;
        if ( *(a1 + 1445) )
        {
          OverTimeMusic = LogicDataTables::getOverTimeMusic();
        }
        else
        {
          v236 = BattleMode::getInstance();
          OverTimeMusic = LogicBattleModeClient::getLocationMusic(*(v236 + 48));
        }
        SoundManager::playMusic(v234, OverTimeMusic);
      }
      *(a1 + 988) = 1;
    }
    if ( OwnCharacter )
    {
      v237 = *(OwnCharacter + 232);
      v238 = *(a1 + 288);
      *(v238 + 8) = v237;
      if ( v237 )
      {
        if ( !*(a1 + 1088) )
        {
          v239 = MovieClip::getTotalFrames(v238);
          MovieClip::gotoAndPlayFrameIndex(v238, 0, v239 - 1);
        }
        LOBYTE(v237) = 1;
      }
    }
    else
    {
      LOBYTE(v237) = 0;
      *(*(a1 + 288) + 8LL) = 0;
    }
    *(a1 + 1088) = v237;
  }
  if ( (LogicGameModeUtil::displayHealthbarForBothTeams(v886) & 1) == 0 )
  {
    v243 = v880;
    if ( (LogicGameModeUtil::displayOneHealthbar(v886) & 1) == 0 )
      goto LABEL_398;
    v244 = *(BattleMode::getInstance() + 48);
    ScorePercent = LogicGameObjectManagerClient::getScorePercent(*(v244 + 40), v886 != 8, v244);
    if ( ScorePercent != *(a1 + 1100) && *(a1 + 1128) < 0.0 )
      *(a1 + 1128) = 1078530011;
    v246 = LogicGameModeUtil::displayOneHealthbarForBothTeams(v886);
    if ( !OwnPlayerTeam || (v246 & 1) != 0 )
    {
      v291 = LogicGameModeUtil::displayOneBlueHealthbar(v886);
      if ( v291 )
        v292 = "bar_blue";
      else
        v292 = "bar_red";
      if ( v291 )
        v293 = "bar_red";
      else
        v293 = "bar_blue";
      v294 = MovieClip::getMovieClipByName(*(a1 + 224), v292);
      *(MovieClip::getMovieClipByName(*(a1 + 224), v293) + 8) = 0;
      v295 = (MovieClip::getTotalFrames(v294) * (100 - ScorePercent)) / 100;
      v296 = MovieClip::getTotalFrames(v294) - 1;
      v297 = v294;
      v243 = v880;
      if ( (v295 & ~(v295 >> 31)) <= v296 )
        v298 = v295 & ~(v295 >> 31);
      else
        v298 = v296;
      MovieClip::gotoAndStopFrameIndex(v297, v298);
      v299 = MovieClip::getTextFieldByName(*(a1 + 224), "hpNumber");
      String::format(v993, "%i%% ", v855);
      v300 = v299;
      v229 = v886;
      TextField::setText(v300, v993);
      String::~String(v993);
      *(a1 + 1100) = ScorePercent;
      v247 = 0;
    }
    else
    {
LABEL_398:
      v247 = 0;
      *(*(a1 + 224) + 8LL) = 0;
    }
    *(*(a1 + 232) + 8LL) = 0;
    goto LABEL_453;
  }
  v240 = *(BattleMode::getInstance() + 48);
  v241 = LogicGameObjectManagerClient::getScorePercent(*(v240 + 40), 0, v240);
  v242 = LogicGameObjectManagerClient::getScorePercent(*(v240 + 40), 1, v240);
  if ( LogicGameModeUtil::healthBarsFillUp(v886) )
  {
    if ( v241 > v242 && *(a1 + 1128) < -6.2832 && (v135 < 30 || v241 >= 75) )
      *(a1 + 1128) = 1078530011;
    if ( v242 > v241 && *(a1 + 1132) < -6.2832 && (v135 < 30 || v242 >= 75) )
LABEL_404:
      *(a1 + 1132) = 1078530011;
  }
  else
  {
    if ( v241 != *(a1 + 1100) && *(a1 + 1128) < 0.0 )
      *(a1 + 1128) = 1078530011;
    if ( v242 != *(a1 + 1104) && *(a1 + 1132) < 0.0 )
      goto LABEL_404;
  }
  v248 = MovieClip::getMovieClipByName(*(a1 + 224), "bar_blue");
  *(MovieClip::getMovieClipByName(*(a1 + 224), "bar_red") + 8) = 0;
  v249 = MovieClip::getMovieClipByName(*(a1 + 232), "bar_red");
  *(MovieClip::getMovieClipByName(*(a1 + 232), "bar_blue") + 8) = 0;
  if ( OwnPlayerTeam )
  {
    v250 = (MovieClip::getTotalFrames(v248) * (100 - v242)) / 100;
    v251 = MovieClip::getTotalFrames(v248) - 1;
    if ( (v250 & ~(v250 >> 31)) <= v251 )
      v252 = v250 & ~(v250 >> 31);
    else
      v252 = v251;
    MovieClip::gotoAndStopFrameIndex(v248, v252);
    v253 = MovieClip::getTextFieldByName(*(a1 + 224), "hpNumber");
    String::format(v997, "%i%% ", v855);
    TextField::setText(v253, v997);
    String::~String(v997);
    v254 = (MovieClip::getTotalFrames(v249) * (100 - v241)) / 100;
    v255 = MovieClip::getTotalFrames(v249) - 1;
    if ( (v254 & ~(v254 >> 31)) <= v255 )
      v256 = v254 & ~(v254 >> 31);
    else
      v256 = v255;
    MovieClip::gotoAndStopFrameIndex(v249, v256);
    v257 = MovieClip::getTextFieldByName(*(a1 + 232), "hpNumber");
    v258 = v996;
    String::format(v996, "%i%% ", v858);
    TextField::setText(v257, v996);
    v247 = 1;
  }
  else
  {
    v259 = (MovieClip::getTotalFrames(v248) * (100 - v241)) / 100;
    v260 = MovieClip::getTotalFrames(v248) - 1;
    if ( (v259 & ~(v259 >> 31)) <= v260 )
      v261 = v259 & ~(v259 >> 31);
    else
      v261 = v260;
    MovieClip::gotoAndStopFrameIndex(v248, v261);
    v262 = MovieClip::getTextFieldByName(*(a1 + 224), "hpNumber");
    String::format(v999, "%i%% ", v855);
    TextField::setText(v262, v999);
    String::~String(v999);
    v263 = (MovieClip::getTotalFrames(v249) * (100 - v242)) / 100;
    v264 = MovieClip::getTotalFrames(v249) - 1;
    if ( (v263 & ~(v263 >> 31)) <= v264 )
      v265 = v263 & ~(v263 >> 31);
    else
      v265 = v264;
    MovieClip::gotoAndStopFrameIndex(v249, v265);
    v266 = MovieClip::getTextFieldByName(*(a1 + 232), "hpNumber");
    v258 = v998;
    String::format(v998, "%i%% ", v859);
    TextField::setText(v266, v998);
    v247 = 0;
  }
  String::~String(v258);
  *(a1 + 1100) = v241;
  *(a1 + 1104) = v242;
  if ( v886 != 11 )
  {
    v229 = v886;
    v243 = v880;
    v135 = v869;
LABEL_453:
    *(*(a1 + 256) + 8LL) = 0;
    goto LABEL_454;
  }
  GameObjects = LogicGameObjectManagerClient::getGameObjects(*(v8 + 40));
  v268 = *(GameObjects + 12);
  if ( v268 <= 0 )
  {
    v278 = v896;
    v135 = v869;
    v281 = 0;
    v279 = 0;
    v280 = 0;
    v282 = v896 == 1;
  }
  else
  {
    v269 = GameObjects;
    v270 = 0;
    v271 = 0;
    v272 = 0;
    do
    {
      v273 = *(*v269 + 8 * v270);
      if ( (*(*v273 + 40LL))(v273) )
        break;
      if ( ((*(*v273 + 64LL))(v273) & 1) != 0 && *(LogicCharacterClient::getCharacterData(v273) + 412) == 12 )
      {
        v274 = v273[22];
        v275 = v273[23];
        v276 = v273[16];
        v277 = LogicMath::max(1, 100 * v274 / v275);
        if ( v276 )
          v272 = v277;
        else
          v271 = v277;
      }
      ++v270;
    }
    while ( v268 != v270 );
    v278 = v896;
    v135 = v869;
    if ( v271 <= v272 )
      v279 = v272;
    else
      v279 = v271;
    v280 = v271 > 0;
    if ( !v896 && v271 > 0 || (v281 = v272 > 0, v282 = v896 == 1) && v272 >= 1 )
    {
      v283 = MovieClip::getMovieClipByName(*(a1 + 256), "bar_blue");
      *(MovieClip::getMovieClipByName(*(a1 + 256), "bar_red") + 8) = 0;
      *(v283 + 8) = 1;
      v284 = (MovieClip::getTotalFrames(v283) * (100 - v279)) / 100;
      v285 = MovieClip::getTotalFrames(v283) - 1;
      if ( (v284 & ~(v284 >> 31)) <= v285 )
        v286 = v284 & ~(v284 >> 31);
      else
        v286 = v285;
      MovieClip::gotoAndStopFrameIndex(v283, v286);
      v287 = MovieClip::getTextFieldByName(*(a1 + 256), "hpNumber");
      String::format(v995, "%i%% ", v855);
      TextField::setText(v287, v995);
      String::~String(v995);
      v288 = *(a1 + 256);
      *(v288 + 8) = 1;
      *(*(a1 + 1528) + 8LL) = 0;
      v289 = MovieClip::getTextFieldByName(v288, "robot_health_txt");
      v290 = -1719105281;
      goto LABEL_478;
    }
  }
  if ( (v278 != 0 || !v281) && (!v282 || !v280) )
  {
    *(*(a1 + 256) + 8LL) = 0;
    goto LABEL_479;
  }
  v320 = MovieClip::getMovieClipByName(*(a1 + 256), "bar_red");
  *(MovieClip::getMovieClipByName(*(a1 + 256), "bar_blue") + 8) = 0;
  *(v320 + 8) = 1;
  v321 = (MovieClip::getTotalFrames(v320) * (100 - v279)) / 100;
  v322 = MovieClip::getTotalFrames(v320) - 1;
  if ( (v321 & ~(v321 >> 31)) <= v322 )
    v323 = v321 & ~(v321 >> 31);
  else
    v323 = v322;
  MovieClip::gotoAndStopFrameIndex(v320, v323);
  v324 = MovieClip::getTextFieldByName(*(a1 + 256), "hpNumber");
  String::format(v994, "%i%% ", v855);
  TextField::setText(v324, v994);
  String::~String(v994);
  v325 = *(a1 + 256);
  *(v325 + 8) = 1;
  *(*(a1 + 1528) + 8LL) = 0;
  v289 = MovieClip::getTextFieldByName(v325, "robot_health_txt");
  v290 = -1713556685;
LABEL_478:
  *(v289 + 64) = v290;
LABEL_479:
  v229 = 11;
  v243 = v880;
  if ( *(a1 + 1468) > 0.001 )
    goto LABEL_453;
LABEL_454:
  if ( (LogicGameModeUtil::hasDownwardsTickingClock(v229) & 1) != 0 )
  {
    BattleTicks = LogicGameModeUtil::getBattleTicks(v229);
    v302 = LogicMath::min((BattleTicks / 20 - LogicBattleModeServer::INTRO_TICKS / 20), v135);
    v303 = v302 / 60;
    v304 = v302 % 60;
    String::String(v992);
    if ( v304 > 9 )
    {
      v305 = v987;
      v306 = v986;
      v307 = v985;
      LogicStringUtil::intToString(v303, 0, v985);
      operator+(v985, ":", v986);
      v308 = v984;
      LogicStringUtil::intToString(v304, 0, v984);
      v309 = v987;
      v310 = v986;
      v311 = v984;
    }
    else
    {
      v305 = v991;
      v306 = v990;
      v307 = v989;
      LogicStringUtil::intToString(v303, 0, v989);
      operator+(v989, ":0", v990);
      v308 = v988;
      LogicStringUtil::intToString(v304, 0, v988);
      v309 = v991;
      v310 = v990;
      v311 = v988;
    }
    operator+(v310, v311, v309);
    String::operator=(v992, v305);
    String::~String(v305);
    String::~String(v308);
    String::~String(v306);
    String::~String(v307);
    TextField::setText(*(a1 + 392), v992);
    v229 = v886;
    v243 = v880;
    if ( v869 <= 30 && v869 == *(a1 + 832) - 1 )
    {
      if ( *(*(BattleMode::getInstance() + 48) + 292LL) == -1 )
      {
        if ( (v869 - 1) > 0xE )
        {
          if ( !v869 && ((v868 ^ 1) & 1) == 0 )
          {
            v326 = SoundManager::sm_pInstance;
            String::String(v981, "Overtime");
            v327 = LogicDataTables::getSoundByName(v981, 0);
            SoundManager::playSound(v326, v327, -1, -1, 1.0, 0.0, 1.0);
            String::~String(v981);
            v328 = SoundManager::sm_pInstance;
            v243 = v880;
            v329 = LogicDataTables::getOverTimeMusic();
            SoundManager::playMusic(v328, v329);
            *(a1 + 1048) = *(a1 + 1052);
          }
        }
        else
        {
          LogicMath::clamp(v869, 0, 15);
          String::format(v983, "Laser_Count_%i", v855);
          v313 = SoundManager::sm_pInstance;
          v314 = LogicDataTables::getSoundByName(v983, 0);
          SoundManager::playSound(v313, v314, -1, -1, 1.0, 0.0, 1.0);
          v315 = SoundManager::sm_pInstance;
          v243 = v880;
          String::String(v982, "Tick_tock");
          v316 = LogicDataTables::getSoundByName(v982, 0);
          SoundManager::playSound(v315, v316, -1, -1, 1.0, 0.0, 1.0);
          String::~String(v982);
          String::~String(v983);
        }
      }
      *(a1 + 844) = 1065353216;
    }
    if ( v871 && !*(a1 + 987) )
    {
      *(a1 + 852) = 1065353216;
      *(a1 + 987) = 1;
    }
    v330 = fmaxf(*(a1 + 852) - *&a2, 0.0);
    v331 = fmaxf(*(a1 + 844) - *&a2, 0.0);
    *(a1 + 852) = v330;
    *(a1 + 844) = v331;
    if ( v331 <= 0.5 || v331 > 1.0 )
    {
      v333 = *(a1 + 392);
      v335 = -1;
      *(v333 + 13) = 0;
    }
    else
    {
      v332 = __sinf((v331 * 6.2832) + -3.1416);
      v333 = *(a1 + 392);
      v334 = (v332 * 150.0);
      *(v333 + 13) = v334;
      if ( v869 > 10 )
      {
        *(v333 + 14) = v334;
        v335 = ~v334;
LABEL_495:
        *(v333 + 11) = v335;
        if ( *(a1 + 1476) > 0.0 )
          goto LABEL_508;
        if ( v871 )
        {
          v336 = fminf(fmaxf(1.0 - v330, 0.0), 0.5);
          v905 = off_D5D9D0;
          v337 = tween::Expo::easeIn(1.0 - (v336 + v336), 0.0, 1.0, 1.0);
          v338 = *(a1 + 376);
          v339 = (v337 * 1.2) + 1.0;
        }
        else
        {
          v340 = fminf(fmaxf(1.0 - v331, 0.0), 0.5);
          v904 = off_D5D9D0;
          v341 = tween::Expo::easeIn(1.0 - (v340 + v340), 0.0, 1.0, 1.0);
          v342 = *(a1 + 1048);
          v343 = 0.7;
          if ( v869 < 11 )
            v343 = 1.2;
          if ( v342 > 0.0 && v342 < (*(a1 + 1052) + -1.0) )
          {
LABEL_508:
            *(a1 + 832) = v869;
            String::~String(v992);
            if ( v886 != 6 )
              goto LABEL_509;
            goto LABEL_458;
          }
          v344 = *(a1 + 1468);
          v338 = *(a1 + 376);
          v345 = v341 * v343;
          v346 = v344 > 5.0 || v344 <= 0.001;
          v339 = v345 + 1.0;
          if ( !v346 )
            v339 = 1.0;
        }
        DisplayObject::setScale(v338, v339);
        goto LABEL_508;
      }
      *(v333 + 14) = 0;
      v335 = ~v334;
    }
    *(v333 + 10) = v335;
    goto LABEL_495;
  }
  *(*(a1 + 392) + 8LL) = 0;
  *(*(a1 + 376) + 8LL) = 0;
  if ( v229 != 6 )
    goto LABEL_509;
LABEL_458:
  if ( v871 )
  {
    if ( *(a1 + 987) )
    {
      v312 = *(a1 + 852);
    }
    else
    {
      v312 = 1.0;
      *(a1 + 852) = 1065353216;
      *(a1 + 987) = 1;
    }
    v317 = fmaxf(v312 - *&a2, 0.0);
    *(a1 + 852) = v317;
    v318 = fminf(fmaxf(1.0 - v317, 0.0), 0.5);
    v903 = off_D5D9D0;
    v319 = tween::Expo::easeIn(1.0 - (v318 + v318), 0.0, 1.0, 1.0);
    DisplayObject::setScale(*(a1 + 376), (v319 * 1.2) + 1.0);
  }
  else
  {
    *(a1 + 852) = fmaxf(*(a1 + 852) - *&a2, 0.0);
  }
LABEL_509:
  if ( (LogicGameModeUtil::flashHealthBar(v229) & 1) != 0 )
  {
    v347.n64_f32[0] = *&a2 * 12.0;
    v348 = vsub_f32(*(a1 + 1128), vdup_lane_s32(v347, 0)).n64_u64[0];
    *(a1 + 1128) = v348;
    if ( *&v348 <= 0.0 )
    {
      if ( v247 )
      {
        DisplayObject::setScale(*(a1 + 232), 1.0);
        v351 = *(a1 + 232);
      }
      else
      {
        DisplayObject::setScale(*(a1 + 224), 1.0);
        v351 = *(a1 + 224);
      }
      v353 = (v351 + 9);
      v352 = 0.0;
      v354 = 0.0;
      v355 = 0.0;
    }
    else
    {
      *&v349 = __sinf(*&v348);
      v3 = v349;
      if ( v247 )
      {
        DisplayObject::setScale(*(a1 + 232), (*&v349 * 0.03) + 1.0);
        v350 = *(a1 + 232);
      }
      else
      {
        DisplayObject::setScale(*(a1 + 224), (*&v349 * 0.03) + 1.0);
        v350 = *(a1 + 224);
      }
      v352 = *&v3 * 0.7;
      v353 = (v350 + 9);
      v354 = *&v3 * 0.7;
      v355 = *&v3 * 0.7;
    }
    ColorTransform::setAddColor(v353, v352, v354, v355);
    v356 = *(a1 + 1132);
    if ( v356 <= 0.0 )
    {
      if ( v247 )
      {
        DisplayObject::setScale(*(a1 + 224), 1.0);
        v359 = *(a1 + 224);
      }
      else
      {
        DisplayObject::setScale(*(a1 + 232), 1.0);
        v359 = *(a1 + 232);
      }
      v361 = (v359 + 9);
      v360 = 0.0;
      v362 = 0.0;
      v363 = 0.0;
    }
    else
    {
      *&v357 = __sinf(v356);
      v3 = v357;
      if ( v247 )
      {
        DisplayObject::setScale(*(a1 + 224), (*&v357 * 0.03) + 1.0);
        v358 = *(a1 + 224);
      }
      else
      {
        DisplayObject::setScale(*(a1 + 232), (*&v357 * 0.03) + 1.0);
        v358 = *(a1 + 232);
      }
      v360 = *&v3 * 0.7;
      v361 = (v358 + 9);
      v362 = *&v3 * 0.7;
      v363 = *&v3 * 0.7;
    }
    ColorTransform::setAddColor(v361, v360, v362, v363);
  }
  if ( !v243 )
  {
    v364 = v867;
    if ( *(a1 + 976) )
      *(a1 + 976) = 0;
    *(a1 + 868) = 0;
    *(a1 + 841) = 0;
    v369 = *(a1 + 352);
    if ( v369 )
      goto LABEL_540;
LABEL_536:
    *(a1 + 989) = 0;
    goto LABEL_545;
  }
  v364 = v867;
  if ( !*(a1 + 976) )
  {
    v365 = SoundManager::sm_pInstance;
    if ( TeamScore <= v887 )
    {
      v366 = v979;
      v367 = "laser_panic_bad_jingle";
      v368 = v979;
    }
    else
    {
      v366 = v980;
      v367 = "laser_panic_jingle";
      v368 = v980;
    }
    String::String(v368, v367);
    v370 = LogicDataTables::getSoundByName(v366, 0);
    SoundManager::playSound(v365, v370, -1, -1, 1.0, 0.0, 1.0);
    String::~String(v366);
    *(a1 + 976) = 1;
  }
  *(a1 + 868) = *(a1 + 868) + *&a2;
  v369 = *(a1 + 352);
  if ( !v369 )
    goto LABEL_536;
LABEL_540:
  v371 = *(a1 + 989);
  v372 = MovieClip::getCurrentFrame(v369);
  v373 = MovieClip::getTotalFrames(*(a1 + 352));
  *(a1 + 989) = v372 == v373 - 1;
  if ( !v371 && v372 == v373 - 1 )
  {
    if ( v364 )
    {
      Character::playUltiReadyEffect(*(v364 + 32));
    }
    else
    {
      v374 = SoundManager::sm_pInstance;
      String::String(v978, "Ulti_ready");
      v375 = LogicDataTables::getSoundByName(v978, 0);
      SoundManager::playSound(v374, v375, -1, -1, 1.0, 0.0, 1.0);
      String::~String(v978);
    }
  }
LABEL_545:
  v376 = *(a1 + 688);
  v377 = v886;
  v378 = v880;
  v379 = 2.0;
  v870 = (a1 + 1152);
  if ( v376 != *(a1 + 696) )
  {
    v861 = v871 ^ 1;
    *&v380 = 0.38;
    if ( !v869 )
      *&v380 = 0.18;
    v862 = *&v380;
    v864 = v871 | (v869 == 0);
    do
    {
      v382 = *v376;
      v383 = *(*v376 + 280);
      if ( v383 > 3001 )
      {
        if ( (v383 - 3002) <= 1 )
        {
          v384 = TeamScore;
          v385 = *(v382 + 96);
          if ( v383 != 3002 )
            v384 = v887;
          if ( v377 == 15 )
            v384 /= 1000000;
          v893 = v384;
          v874 = MovieClip::getMovieClipByName(*(a1 + 208), "countdown_container");
          v876 = MovieClip::getMovieClipByName(*(a1 + 208), "countdown_timer_container");
          v873 = MovieClip::getMovieClipByName(*(a1 + 208), "text_container");
          v883 = MovieClip::getMovieClipByName(v385, "bar_countdown");
          v878 = v385;
          if ( (LogicGameModeUtil::displayScoreAsNumber(v377) & 1) != 0 )
          {
            v386 = MovieClip::getMovieClipByName(v385, "points_gfx_container");
            v387 = MovieClip::getMovieClipByName(v386, "points_container");
            v388 = MovieClip::getTextFieldByName(v387, "points");
            v389 = MovieClip::getMovieClipByName(v386, "wanted_blue_star");
          }
          else
          {
            v387 = MovieClip::getMovieClipByName(v385, "points_container");
            v388 = MovieClip::getTextFieldByName(v387, "points");
            v389 = 0;
            v386 = 0;
          }
          if ( (LogicGameModeUtil::displayScoreAsNumber(v377) & 1) != 0 )
          {
            String::format(v977, "%i", v855);
            TextField::setText(v388, v977);
            String::~String(v977);
            if ( v383 == 3002 )
              v392 = v896;
            else
              v392 = v872;
            HasSpecialStar = LogicBattleModeClient::teamHasSpecialStar(v8, v392);
            *(v389 + 8) = HasSpecialStar & 1;
            if ( v377 == 15 )
            {
              v394 = v386;
              v395 = 0;
            }
            else
            {
              if ( ((v869 < 16)
                  & ((TeamScore == v887) & HasSpecialStar
                   | (TeamScore > v887 && v383 == 3002 || v887 > TeamScore && v383 != 3002))) != 0 )
                v395 = 2;
              else
                v395 = (TeamScore == v887) & HasSpecialStar
                     | (TeamScore > v887 && v383 == 3002 || v887 > TeamScore && v383 != 3002);
              v394 = v386;
            }
LABEL_590:
            MovieClip::gotoAndStopFrameIndex(v394, v395);
            v404 = v893;
            if ( v378 )
            {
LABEL_591:
              PredictedTick = LogicBattleModeClient::getPredictedTick(v8);
              v406 = LogicMath::max(0, 50 * (v378 - PredictedTick) - 100);
              v407 = 1374389535LL * v406;
              v408 = v406;
              v409 = v406 / 1000;
              v410 = ((v407 >> 37) + (v407 >> 63)) % 10;
              if ( v410 <= 0 )
                v411 = v409;
              else
                v411 = v409 + 1;
              if ( v411 == *(a1 + 836) - 1 && v383 == 3002 && v411 <= *(v8 + 316) - 2 )
              {
                if ( (v408 - 1000) >> 3 <= 0x752 )
                {
                  LogicMath::clamp(v409, 0, 15);
                  String::format(v969, "Laser_Count_%i", v855);
                  v412 = SoundManager::sm_pInstance;
                  v413 = LogicDataTables::getSoundByName(v969, 0);
                  SoundManager::playSound(v412, v413, -1, -1, 1.0, 0.0, 1.0);
                  v414 = SoundManager::sm_pInstance;
                  String::String(v968, "Tick_tock");
                  v415 = LogicDataTables::getSoundByName(v968, 0);
                  SoundManager::playSound(v414, v415, -1, -1, 1.0, 0.0, 1.0);
                  String::~String(v968);
                  String::~String(v969);
                }
                *(a1 + 848) = 1065353216;
                *(a1 + 841) = 1;
              }
              if ( v383 == 3002 )
              {
                v416 = *(a1 + 848);
                *(a1 + 836) = v411;
                v417 = *(a1 + 208);
                v377 = v886;
                *(a1 + 848) = fmaxf(v416 - *&a2, 0.0);
                *(v417 + 8) = 1;
                if ( TeamScore > v887 )
                  goto LABEL_602;
LABEL_607:
                v404 = v893;
                if ( v883 )
                  *(v883 + 8) = 0;
LABEL_689:
                if ( v383 == 3002 )
                  v481 = 804;
                else
                  v481 = 808;
                v482 = MovieClip::getMovieClipByName(v878, "score_bar");
                if ( v482 )
                {
                  if ( v377 )
                    v483 = LogicGameModeUtil::getMaxScore(v377, *(v8 + 384));
                  else
                    v483 = *(*(BattleMode::getInstance() + 48) + 312LL);
                  v484 = MovieClip::getTotalFrames(v482) - 1;
                  v485 = (LogicMath::min(v404, v483) * v484) / v483;
                  if ( *(a1 + v481) != v485 )
                  {
                    if ( MovieClip::getCurrentFrame(v482) >= v485 )
                    {
                      MovieClip::gotoAndStopFrameIndex(v482, v485);
                    }
                    else
                    {
                      v486 = MovieClip::getCurrentFrame(v482);
                      MovieClip::gotoAndPlayFrameIndex(v482, v486, v485);
                    }
                  }
                  *(a1 + v481) = v485;
                  v377 = v886;
                }
                v487 = 812;
                if ( v383 != 3002 )
                  v487 = 816;
                v488 = *(a1 + v487);
                v489 = 824;
                if ( v383 == 3002 )
                  v489 = 820;
                if ( v488 >= v404 )
                {
                  v378 = v880;
                  if ( v488 <= v404 )
                  {
                    v490 = *(a1 + v489);
                    *(a1 + v487) = v404;
                    if ( !v377 )
                      goto LABEL_715;
                  }
                  else
                  {
                    v490 = 0.0;
                    *(a1 + v489) = 0;
                    *(a1 + v487) = v404;
                    if ( !v377 )
                      goto LABEL_715;
                  }
LABEL_707:
                  v491 = fmaxf(v490 - (*&a2 * 4.0), 0.0);
                  *(a1 + v489) = v491;
                  *&v492 = tween::Expo::easeIn(1.0 - fminf(fmaxf((v491 * -0.31831) + 1.0, 0.0), 1.0), 0.0, 1.0, 1.0);
                  v3 = v492;
                  DisplayObject::setScale(v387, (*&v492 * 2.0) + 1.0);
                  v493 = fminf(*&v3 * 260.0, 255.0);
                  if ( !v482 )
                  {
LABEL_709:
                    if ( v387 )
                    {
                      *(v387 + 13) = v493;
                      *(v387 + 14) = v493;
                      *(v387 + 15) = v493;
                      *(v387 + 9) = -1;
                      *(v387 + 11) = -1;
                    }
                    goto LABEL_551;
                  }
                }
                else
                {
                  v378 = v880;
                  *(a1 + v489) = 1078530011;
                  v490 = 3.1416;
                  *(a1 + v487) = v404;
                  if ( v377 )
                    goto LABEL_707;
LABEL_715:
                  v494 = fmaxf(v490 - (*&a2 * 10.0), 0.0);
                  *(a1 + v489) = v494;
                  v495 = __sinf(v494);
                  v496 = v495 * 200.0;
                  DisplayObject::setScale(v387, (v495 * 0.3) + 1.0);
                  v493 = v496;
                  if ( !v482 )
                    goto LABEL_709;
                }
                *(v482 + 9) = -1;
                *(v482 + 13) = v493;
                *(v482 + 14) = v493;
                *(v482 + 15) = v493;
                *(v482 + 11) = -1;
                goto LABEL_709;
              }
              v377 = v886;
              *(*(a1 + 208) + 8LL) = 1;
              if ( v887 <= TeamScore )
                goto LABEL_607;
LABEL_602:
              String::String(v967);
              if ( !*(a1 + 841) )
                goto LABEL_615;
              if ( !v411 )
              {
                v436 = StringTable::getString("TID_GAME_OVER");
                String::operator=(v967, v436);
                goto LABEL_633;
              }
              if ( v411 <= 15 )
              {
                v418 = StringTable::getString("TID_SUDDEN_DEATH_TIMER");
                String::String(v964, "<n1>");
                LogicStringUtil::intToString(v411, 0, v963);
                String::replace(v418, v964, v963, v965);
                String::String(v962, "<n2>");
                LogicStringUtil::intToString(v410, 0, v961);
                String::replace(v965, v962, v961, v966);
                String::operator=(v967, v966);
                String::~String(v966);
                String::~String(v961);
                String::~String(v962);
                String::~String(v965);
                String::~String(v963);
                String::~String(v964);
              }
              else
              {
LABEL_615:
                String::operator=(v967, &str_28_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1595);
              }
LABEL_633:
              v437 = MovieClip::getTextFieldByName(v874, "countdown_text");
              v438 = StringTable::getString("TID_COUNTDOWN");
              TextField::setText(v437, v438);
              v439 = MovieClip::getMovieClipByName(v876, "timer_container");
              v440 = MovieClip::getTextFieldByName(v439, "timer");
              *(v440 + 81) = 1;
              *(v440 + 68) = -1728053248;
              *(v440 + 78) = 1;
              TextField::setText(v440, v967);
              *(v440 + 73) = 0;
              v902 = off_D5D9D0;
              v441 = fminf(fmaxf(1.0 - *(a1 + 848), 0.0), 0.5);
              *&v442 = tween::Expo::easeIn(1.0 - (v441 + v441), 0.0, 1.0, 1.0);
              v3 = v442;
              v443 = MovieClip::getMovieClipByName(v876, "timer_container");
              v444 = 1.38;
              if ( !v411 )
                v444 = 1.18;
              DisplayObject::setScale(v443, *&v3 + v444);
              if ( v883 )
                *(v883 + 8) = 1;
              v404 = v893;
              v445 = MovieClip::getTextFieldByName(v874, "team_text");
              if ( v383 == 3002 )
              {
                v446 = StringTable::getString("TID_OWN_TEAM");
                TextField::setText(v445, v446);
                v447 = MovieClip::getTextFieldByName(v874, "team_text");
                ColorTransform::setMulColor((v447 + 9), 0.21569, 0.8902, 0.96863);
                v448 = (MovieClip::getTextFieldByName(v873, "text") + 9);
                v449 = 0.21569;
                v450 = 0.8902;
                v451 = 0.96863;
              }
              else
              {
                v452 = StringTable::getString("TID_ENEMY_TEAM");
                TextField::setText(v445, v452);
                v453 = MovieClip::getTextFieldByName(v874, "team_text");
                ColorTransform::setMulColor((v453 + 9), 1.0, 0.0, 0.0);
                v448 = (MovieClip::getTextFieldByName(v873, "text") + 9);
                v450 = 0.0;
                v451 = 0.0;
                v449 = 1.0;
              }
              ColorTransform::setMulColor(v448, v449, v450, v451);
              if ( v880 != *(a1 + 828) )
              {
                v454 = *(a1 + 208);
                v455 = MovieClip::getTotalFrames(v454);
                MovieClip::gotoAndPlayFrameIndex(v454, 0, v455 - 1);
              }
              String::~String(v967);
              goto LABEL_689;
            }
          }
          else
          {
            if ( v377 == 18 )
            {
              DisplayObject::setY(v387, 70.0);
              v396 = BattleMode::getInstance();
              TileMap = LogicBattleModeClient::getTileMap(*(v396 + 48));
              OriginalWallCount = LogicTileMap::getOriginalWallCount(TileMap);
              v399 = vcvtps_s32_f32((*(*(*(BattleMode::getInstance() + 48) + 40LL) + 160LL) * 100.0) / OriginalWallCount);
              v400 = MovieClip::getTextFieldByName(*(a1 + 240), "hpnumber");
              String::format(v976, "%d%%", v855);
              TextField::setText(v400, v976);
              String::~String(v976);
              v401 = MovieClip::getMovieClipByName(*(a1 + 240), "rampage_progress_bar");
              v402 = MovieClip::getTotalFrames(v401);
              v395 = LogicMath::clamp(100 - v399, 0, v402 - 1);
              v394 = v401;
              goto LABEL_590;
            }
            v404 = v893;
            if ( (LogicGameModeUtil::isBattleRoyale(v377) & 1) != 0 )
            {
              if ( *(a1 + 192) )
              {
                BattleScreen::getInstance();
                v419 = BattleScreen::getSideMaskWidth();
                DisplayObject::setX(v387, v419 + 22.0);
              }
              if ( v377 == 6 )
              {
                v420 = StringTable::getString("TID_PLAYERS_LEFT");
                String::String(v974, "<num>");
                v421 = BattleMode::getInstance();
                LogicStringUtil::intToString(*(*(*(v421 + 48) + 40LL) + 100LL), 0, v973);
                String::replace(v420, v974, v973, v975);
                TextField::setText(v388, v975);
                String::~String(v975);
                String::~String(v973);
                String::~String(v974);
                if ( v378 )
                  goto LABEL_591;
              }
              else
              {
                v456 = StringTable::getString("TID_TEAMS_LEFT");
                String::String(v971, "<num>");
                v457 = BattleMode::getInstance();
                LogicStringUtil::intToString(*(*(*(v457 + 48) + 40LL) + 100LL), 0, v970);
                String::replace(v456, v971, v970, v972);
                TextField::setText(v388, v972);
                String::~String(v972);
                String::~String(v970);
                String::~String(v971);
                if ( v378 )
                  goto LABEL_591;
              }
            }
            else
            {
              TextField::setNumberText(v388, v893, 0);
              if ( v378 )
                goto LABEL_591;
            }
          }
          if ( v868 & 1 | v871 & 1 | (*(a1 + 1476) <= 0.0) || *(a1 + 1048) > 0.0 )
          {
            v422 = v883;
            if ( v871 & 1 | (v869 < 16) || *(a1 + 1048) > 0.0 || *(v8 + 340) )
            {
              if ( v383 != 3002 )
                goto LABEL_659;
              v898 = -1728053248;
              String::String(v959);
              v423 = MovieClip::getMovieClipByName(v876, "timer_container");
              v424 = MovieClip::getTextFieldByName(v423, "timer");
              OriginalFontSize = TextField::getOriginalFontSize(v424);
              if ( v871 & 1 | (v869 == 0) || *(a1 + 1048) > 0.0 || *(v8 + 340) )
              {
                if ( (LogicGameModeUtil::hasMultipleDifficulties(*(v8 + 308)) & 1) == 0 )
                {
                  v426 = LogicGameModeUtil::getNumberOfRounds(*(v8 + 308));
                  if ( *(v8 + 308) == 6 )
                  {
                    v427 = "TID_DEFEATED_SHOWDOWN";
                    goto LABEL_650;
                  }
                  if ( (v868 & 1) != 0 || *(a1 + 1048) > 0.0 )
                  {
                    v427 = "TID_OVERTIME";
                    goto LABEL_650;
                  }
                  if ( v426 >= 2 && *(v8 + 340) )
                  {
                    if ( *(v8 + 412) )
                    {
                      v497 = *(v8 + 172);
                      if ( v497 < 1 || (v498 = *(v8 + 160), v499 = *v498, *v498 < 0) )
                      {
                        v501 = -1;
                      }
                      else
                      {
                        v500 = 1;
                        do
                        {
                          v501 = v499;
                          if ( v500 >= v497 )
                            break;
                          v499 = v498[v500++];
                        }
                        while ( (v499 & 0x80000000) == 0 );
                      }
                      v509 = v501 == v896;
                      if ( *(v8 + 292) == -1 )
                      {
                        v510 = "TID_KNOCKOUT_BLUE";
                        v511 = "TID_KNOCKOUT_RED";
                      }
                      else
                      {
                        v510 = "TID_GAME_OVER_KNOCKOUT_BLUE";
                        v511 = "TID_GAME_OVER_KNOCKOUT_RED";
                      }
                      if ( v509 )
                        v522 = v511;
                      else
                        v522 = v510;
                      v523 = StringTable::getString(v522);
                      String::operator=(v959, v523);
                      v460 = 1;
                      OriginalFontSize = 35;
LABEL_652:
                      v461 = -1728053248;
LABEL_653:
                      TextField::setFontSize(v424, OriginalFontSize);
                      *(v424 + 81) = 1;
                      *(v424 + 68) = v461;
                      *(v424 + 78) = v460;
                      TextField::setText(v424, v959);
                      *(v424 + 73) = 0;
                      if ( ((v868 | v871) & 1) != 0 )
                      {
                        v377 = v886;
                        v422 = v883;
                        goto LABEL_656;
                      }
                      v377 = v886;
                      v422 = v883;
                      if ( *(a1 + 1048) <= 0.0 )
                        v462 = v862;
                      else
LABEL_656:
                        v462 = 0.18;
                      v463 = MovieClip::getMovieClipByName(v876, "timer_container");
                      ScaleX = DisplayObject::getScaleX(*(a1 + 376));
                      DisplayObject::setScale(v463, ScaleX + v462);
                      v465 = *(a1 + 208);
                      v466 = MovieClip::getTotalFrames(v465);
                      MovieClip::gotoAndStopFrameIndex(v465, v466 - 1);
                      String::~String(v959);
LABEL_659:
                      if ( v422 )
                      {
                        v467 = v887 > TeamScore;
                        if ( v383 == 3002 )
                          v467 = TeamScore > v887;
                        *(v422 + 8) = v467;
                      }
LABEL_663:
                      *(*(a1 + 208) + 8LL) = 1;
                      goto LABEL_689;
                    }
                    if ( *(v8 + 292) == -1 )
                      v427 = "TID_ROUND_OVER";
                    else
                      v427 = "TID_GAME_OVER";
LABEL_650:
                    v459 = StringTable::getString(v427);
                    String::operator=(v959, v459);
                  }
                  else if ( *(v8 + 292) != -1 )
                  {
                    v502 = StringTable::getString("TID_GAME_OVER");
                    String::operator=(v959, v502);
                    if ( !((*(a1 + 1476) <= 0.0) | v861 & 1) )
                    {
                      CombatHUD::getScorerText(a1, v8, GameModeVariationData, 1, &v898, v958);
                      String::operator=(v959, v958);
                      String::~String(v958);
                      v461 = v898;
                      v460 = 0;
                      goto LABEL_653;
                    }
                  }
                }
              }
              else
              {
                String::format(v957, "%i", v855);
                String::operator=(v959, v957);
                String::~String(v957);
              }
              v460 = 1;
              goto LABEL_652;
            }
            v468 = *(a1 + 1468);
            if ( v468 <= 0.001 || v468 > 5.0 )
            {
              *(*(a1 + 208) + 8LL) = 0;
              if ( v883 )
                *(v883 + 8) = 0;
              goto LABEL_689;
            }
            if ( v383 != 3002 )
              goto LABEL_663;
            v469 = MovieClip::getMovieClipByName(v876, "timer_container");
            v470 = MovieClip::getTextFieldByName(v469, "timer");
            v471 = TextField::getOriginalFontSize(v470);
            TextField::setFontSize(v470, v471);
            *(v470 + 81) = 0;
            *(v470 + 78) = 1;
            switch ( v377 )
            {
              case 18:
                if ( *(BattleScreen::getInstance() + 1776) == 1 )
                  v505 = "TID_RAID_BOSS_ENRAGE_1";
                else
                  v505 = "TID_RAID_BOSS_ENRAGE_3";
                goto LABEL_739;
              case 11:
                v503 = *(a1 + 1116);
                if ( v503 == 1 )
                {
                  v512 = StringTable::getString("TID_ROBO_WARS_ENEMY_ROBO_SPAWNED");
                  String::String(v951, "<num>");
                  LogicStringUtil::intToString(*(a1 + 1120), 0, v950);
                  String::replace(v512, v951, v950, v952);
                  TextField::setText(v470, v952);
                  String::~String(v952);
                  String::~String(v950);
                  String::~String(v951);
                }
                else if ( v503 )
                {
                  v513 = StringTable::getString("TID_NO_ROBOS_SPAWNED");
                  TextField::setText(v470, v513);
                }
                else
                {
                  v504 = StringTable::getString("TID_ROBO_WARS_OWN_ROBO_SPAWNED");
                  String::String(v954, "<num>");
                  LogicStringUtil::intToString(*(a1 + 1120), 0, v953);
                  String::replace(v504, v954, v953, v955);
                  TextField::setText(v470, v955);
                  String::~String(v955);
                  String::~String(v953);
                  String::~String(v954);
                }
                TextField::setFontSize(v470, 30);
                break;
              case 10:
                BattleScreen::getInstance();
                String::format(v956, "TID_RAID_BOSS_ENRAGE_%i", v855);
                v472 = StringTable::getString(v956);
                String::~String(v956);
                v473 = v470;
                v474 = v472;
                goto LABEL_740;
              default:
                isChinaVersion = LogicVersion::isChinaVersion();
                v505 = "TID_SHOWDOWN_END";
                if ( (isChinaVersion & 1) != 0 )
                {
                  Locale = StringTable::getLocale();
                  v508 = LogicData::getName(Locale);
                  if ( String::equals(v508, "CN") )
                    v505 = "TID_SHOWDOWN_END_PRC";
                  else
                    v505 = "TID_SHOWDOWN_END";
                }
LABEL_739:
                v474 = StringTable::getString(v505);
                v473 = v470;
LABEL_740:
                TextField::setText(v473, v474);
                break;
            }
            *(v470 + 81) = 1;
            *(v470 + 68) = -1728053248;
            *(v470 + 73) = 0;
            v514 = *(a1 + 1468);
            v515 = *(a1 + 792) + 0.18;
            if ( v514 < 0.333 )
            {
              v516 = v514 * 3.0;
              goto LABEL_756;
            }
            if ( v514 >= 4.666 )
            {
              v516 = (v514 * -3.0) + 15.0;
LABEL_756:
              v518 = tween::Back::easeOut(v516, 0.0, 1.0, 1.0);
              v519 = MovieClip::getMovieClipByName(v876, "timer_container");
              DisplayObject::setScale(v519, v518 * v515);
              if ( v883 )
                goto LABEL_757;
            }
            else
            {
              v517 = MovieClip::getMovieClipByName(v876, "timer_container");
              DisplayObject::setScale(v517, v515);
              if ( !v883 )
                goto LABEL_758;
LABEL_757:
              *(v883 + 8) = 1;
            }
LABEL_758:
            v520 = *(a1 + 208);
            v521 = MovieClip::getTotalFrames(v520);
            MovieClip::gotoAndStopFrameIndex(v520, v521 - 1);
            goto LABEL_663;
          }
          if ( v383 == 3002 )
          {
            v428 = MovieClip::getMovieClipByName(v876, "timer_container");
            v429 = MovieClip::getTextFieldByName(v428, "timer");
            v901 = 0;
            v430 = v429;
            CombatHUD::getScorerText(a1, v8, GameModeVariationData, *(v8 + 292) != -1, &v901, v960);
            TextField::setText(v430, v960);
            *(v430 + 81) = 1;
            v431 = v901;
            *(v430 + 73) = 0;
            *(v430 + 78) = 0;
            *(v430 + 68) = v431;
            v432 = *(a1 + 1476);
            v433 = *(a1 + 792) + 0.18;
            if ( v432 < 0.333 )
            {
              v900 = off_D3D520;
              v434 = tween::Back::easeOut(v432 * 3.0, 0.0, 1.0, 1.0);
              v435 = v876;
              goto LABEL_684;
            }
            if ( v432 >= 3.1666 )
            {
              v899 = off_D3D520;
              v478 = tween::Back::easeOut((v432 * -3.0) + 10.5, 0.0, 1.0, 1.0);
              v435 = v876;
              v434 = v478;
LABEL_684:
              v475 = MovieClip::getMovieClipByName(v435, "timer_container");
              v476 = v434 * v433;
            }
            else
            {
              v475 = MovieClip::getMovieClipByName(v876, "timer_container");
              v476 = v433;
            }
            DisplayObject::setScale(v475, v476);
            if ( v883 )
              *(v883 + 8) = 1;
            v479 = *(a1 + 208);
            v480 = MovieClip::getTotalFrames(v479);
            MovieClip::gotoAndStopFrameIndex(v479, v480 - 1);
            String::~String(v960);
          }
          *(*(a1 + 208) + 8LL) = 1;
          goto LABEL_689;
        }
      }
      else
      {
        switch ( v383 )
        {
          case 1001:
            if ( LogicGameModeUtil::spectateAfterGameOver(v377) )
            {
              v390 = *(a1 + 764);
              if ( v390 > *(a1 + 104) || v390 > 0.0 && *(a1 + 1090) )
                *(v382 + 8) = 1;
            }
            else if ( BattleMode::isInTrainingCave() )
            {
              if ( *v870 )
              {
                v403 = 0;
              }
              else
              {
                if ( *(a1 + 492) )
                  v458 = 0;
                else
                  v458 = *(a1 + 368) != 0;
                v403 = !v458;
              }
              *(v382 + 8) = v403;
            }
            v477 = *(a1 + 1316);
            if ( v477 > 0.0 )
            {
              *(a1 + 1316) = v477 - *&a2;
              *(v382 + 8) = 0;
            }
            goto LABEL_551;
          case 1003:
            if ( !BattleMode::isInTrainingCave() || (*(*(BattleMode::getInstance() + 48) + 328LL) - 1) < 2 )
              goto LABEL_551;
            if ( *v870 )
            {
              v381 = 0;
            }
            else
            {
              if ( *(a1 + 492) )
                v391 = 0;
              else
                v391 = *(a1 + 368) != 0;
              v381 = !v391;
            }
            break;
          case 1005:
            v381 = CombatHUD::shouldShowSpectateFollowButton(a1) & 1;
            break;
          default:
            goto LABEL_551;
        }
        *(v382 + 8) = v381;
      }
LABEL_551:
      ++v376;
    }
    while ( v376 != *(a1 + 696) );
  }
  v524 = v867;
  if ( v867 )
  {
    v525 = BattleMode::getInstance();
    if ( LogicBattleModeClient::isUltiReadyForClient(*(v525 + 48), v867) )
    {
      v526 = *(a1 + 840);
    }
    else
    {
      v526 = 0;
      *(a1 + 840) = 0;
    }
    v528 = 10.0;
    LogicCharacterClientOwn::setUltiMode(v867, v526 != 0);
    v527 = 1;
  }
  else
  {
    v527 = 0;
    *(a1 + 840) = 0;
    v528 = 10.0;
  }
  v529 = (a1 + 1152);
  if ( *(a1 + 352) )
  {
    if ( *(a1 + 840) || *v870 )
    {
      MovieClip::gotoAndStopFrameIndex(*(a1 + 264), 2);
      MovieClip::setChildVisible(*(a1 + 264), "glow_state3", *(a1 + 1152) == 0);
      if ( *(a1 + 1152) )
        *(*(a1 + 528) + 8LL) = 1;
    }
    else
    {
      MovieClip::gotoAndStopFrameIndex(*(a1 + 264), *(a1 + 989) != 0);
    }
    v530 = *(BattleMode::getInstance() + 48);
    v531 = BattleMode::getInstance();
    OwnPlayerIndex = LogicBattleModeClient::getOwnPlayerIndex(*(v531 + 48));
    v533 = *(a1 + 1504);
    v534 = *(*v530 + 8LL * OwnPlayerIndex);
    v535 = *(v534 + 72);
    LODWORD(v530) = *(v534 + 76);
    v536 = LogicPlayer::removeDamagedEnemyUltiFullFlag(v534);
    v537 = MovieClip::getTotalFrames(*(a1 + 352));
    v538 = *(a1 + 872);
    v539 = (v537 - 1) * v535 / v530;
    if ( (v536 & 1) != 0 || v538 != v539 )
    {
      MovieClip::gotoAndStopFrameIndex(*(a1 + 352), v539);
      MovieClip::gotoAndStopFrameIndex(*(a1 + 360), v539);
      if ( v539 >= v538 )
      {
        ChargeUltiAutomatically = LogicCharacterData::getChargeUltiAutomatically(*(v534 + 56));
        if ( v535 - v533 >= 20 && v535 - v533 != ChargeUltiAutomatically )
        {
          if ( *(a1 + 1060) <= 0.001 )
            *(a1 + 1060) = 1078530011;
          if ( v527 )
          {
            Character::playUltiGainEffect(*(v867 + 32));
          }
          else
          {
            v585 = SoundManager::sm_pInstance;
            String::String(v949, "Ulti_gain");
            v586 = LogicDataTables::getSoundByName(v949, 0);
            SoundManager::playSound(v585, v586, -1, -1, 1.0, 0.0, 1.0);
            String::~String(v949);
          }
        }
      }
    }
    v540 = *(a1 + 1060);
    v541 = *(a1 + 352);
    *(a1 + 1504) = v535;
    *(a1 + 872) = v539;
    *(a1 + 1060) = v540 + (*&a2 * -18.0);
    v542 = MovieClip::getCurrentFrame(v541);
    v543 = *(a1 + 1060);
    if ( v542 >= v539 )
    {
      v529 = (a1 + 1152);
      if ( v543 <= 0.0 )
      {
        v543 = 0.0;
        *(a1 + 1060) = 0;
      }
    }
    else
    {
      v529 = (a1 + 1152);
      if ( v543 <= 1.5708 )
      {
        *(a1 + 1060) = 1070141403;
        v543 = 1.5708;
      }
    }
    v544 = __sinf(v543);
    v545 = *(a1 + 264);
    v524 = v867;
    v546 = (v544 * 150.0);
    v545[13] = v546;
    v545[14] = v546;
    v545[15] = v546;
  }
  *(a1 + 828) = v880;
  v547 = *(BattleMode::getInstance() + 48);
  v548 = *(v547 + 232);
  if ( (v548 & 0x80000000) != 0 )
  {
    v550 = 0;
    v549 = 0;
  }
  else
  {
    v549 = *(*v547 + 8 * v548);
    v550 = v549 != 0;
  }
  v551 = BattleMode::getInstance();
  if ( !LogicBattleModeClient::getOwnCharacter(*(v551 + 48)) )
  {
    *(a1 + 760) = -1;
    v553 = BattleScreen::getInstance();
    v552 = BattleScreen::resetSkillTouch(v553);
  }
  v552.n128_f32[0] = *&a2 * 2.5;
  v554 = vaddq_f32(*(a1 + 992), vdupq_lane_s32(v552.n128_u64[0], 0));
  v555 = *(a1 + 1008) + (*&a2 * 2.5);
  __asm { FMOV            V2.4S, #1.0 }
  v560 = vminnmq_f32(v554, _Q2);
  _Q2.n128_u32[0] = *(a1 + 1012);
  v561 = *(a1 + 648);
  *(a1 + 992) = v560;
  *(a1 + 1008) = fminf(v555, 1.0);
  *(a1 + 1012) = fminf(_Q2.n128_f32[0] + (*&a2 * v528), 1.5);
  if ( v561 )
  {
    v562 = BattleScreen::getInstance();
    if ( (BattleScreen::isAimingIndicatorActive(v562) & 1) != 0 || !*(a1 + 1068) )
    {
      v564 = BattleScreen::getInstance();
      v563 = (BattleScreen::hasMovedWithCurrentStickPress(v564) & 1) == 0 && *(a1 + 1068) == 0;
    }
    else
    {
      v563 = 1;
    }
    *(*(a1 + 648) + 8LL) = v563;
  }
  if ( !*(a1 + 496) || !*(a1 + 512) )
    goto LABEL_971;
  v565 = BattleScreen::getInstance();
  if ( BattleMode::isInTrainingCave() && (*(*(BattleMode::getInstance() + 48) + 328LL) - 1) >= 2 )
  {
    *(*(a1 + 584) + 8LL) = 0;
    *(*(a1 + 592) + 8LL) = 0;
    *(*(a1 + 600) + 8LL) = 0;
    *(*(a1 + 608) + 8LL) = 0;
    *(*(a1 + 616) + 8LL) = 0;
    *(*(a1 + 624) + 8LL) = 0;
    *(*(a1 + 632) + 8LL) = 0;
    *(*(a1 + 640) + 8LL) = 0;
  }
  v884 = v549;
  if ( *(a1 + 912) )
  {
    if ( v527 && (BattleScreen::shouldShowAccessoryButton(v565) & 1) != 0 )
    {
      v566 = *v529;
      v567 = 1;
    }
    else
    {
      v566 = *v529;
      v567 = *v529 != 0;
    }
    v568 = *(a1 + 912);
    *(v568 + 8) = v567;
    *(*(a1 + 920) + 8LL) = 0;
    if ( v566 )
    {
      v569 = MovieClip::getMovieClipByName(*(v568 + 96), "sp_ani");
      MovieClip::gotoAndStopFrameIndex(v569, 0);
      MovieClip::setLoopping(v569, 0);
      v570 = MovieClip::getMovieClipByName(*(*(a1 + 912) + 96LL), "bg");
      v571 = MovieClip::getTotalFrames(v570);
      MovieClip::gotoAndStopFrameIndex(v570, v571 - 1);
      v572 = *(a1 + 912);
      String::String(v948, &str_28_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1595);
      GameButton::setDisabledWithHUDPrint(v572, 0, v948, 0);
      String::~String(v948);
      if ( (BattleScreen::isEditingAccessory(v565) & 1) != 0 )
      {
        v573 = *(a1 + 912);
        *&v574 = BattleScreen::getAccessoryEditingStickX(v565);
        v3 = v574;
        *&v575 = BattleScreen::getAccessoryEditingStickY(v565);
        CombatHUD::checkEditingBounds(a1, v573, *&v3, v575);
        v576 = DisplayObject::getX(*(a1 + 912));
        v577 = *(a1 + 912);
        *(a1 + 1188) = v576;
        *(a1 + 1192) = DisplayObject::getY(v577);
      }
      else if ( *(a1 + 1004) == 1.0 )
      {
        *(a1 + 1228) = (*(**(a1 + 912) + 64LL))(*(a1 + 912)) * 0.66667;
      }
      *(*(a1 + 576) + 8LL) = 0;
    }
    else if ( v550 && v567 )
    {
      v579 = *(v549 + 264);
      v580 = v550;
      v581 = *(v579 + 8);
      v582 = *(v579 + 12);
      LogicAccessory::getBlockedMessage(v579, *(v579 + 16), v886, v947);
      v583 = StringTable::getString(v947);
      String::~String(v947);
      GameButton::setDisabledWithHUDPrint(*(a1 + 912), *(v579 + 16) != 0, v583, 0);
      v584 = *(v579 + 16);
      if ( !v584 )
      {
        if ( *(a1 + 1096) )
        {
          v584 = 0;
        }
        else
        {
          v587 = MovieClip::getMovieClipByName(*(*(a1 + 912) + 96LL), "sp_ani");
          MovieClip::gotoAndPlayFrameIndex(v587, 0, -1);
          MovieClip::setLoopping(v587, 0);
          v584 = *(v579 + 16);
        }
      }
      v588 = *(a1 + 912);
      *(a1 + 1096) = v584 == 0;
      v589 = MovieClip::getTextFieldByName(*(v588 + 96), "use_count");
      *(v589 + 8) = 1;
      String::format(v946, "%d", v855);
      TextField::setText(v589, v946);
      String::~String(v946);
      v590 = MovieClip::getMovieClipByName(*(*(a1 + 912) + 96LL), "bg");
      Cooldown = LogicAccessoryData::getCooldown(*v579);
      v592 = MovieClip::getTotalFrames(v590);
      if ( v581 < 1 )
        v593 = 0;
      else
        v593 = LogicMath::clamp(v592 - v592 * v582 / Cooldown, 1u, v592) - 1;
      v550 = v580;
      MovieClip::gotoAndStopFrameIndex(v590, v593);
      v594 = *(v579 + 40);
      v529 = (a1 + 1152);
      if ( v594 )
        v594 = *(v579 + 20) == 23;
      v549 = v884;
      *(*(a1 + 576) + 8LL) = v594;
    }
  }
  v595 = *(a1 + 928);
  if ( v550 && v595 != 0 )
  {
    CustomButton::setEnabled(v595, *(v549 + 228) == 0);
    if ( *v529 )
    {
      v596 = *(a1 + 936);
      v597 = MovieClip::getTotalFrames(v596) - 1;
      v598 = v596;
LABEL_843:
      MovieClip::gotoAndStopFrameIndex(v598, v597);
      goto LABEL_844;
    }
    v599 = *(v549 + 224);
    if ( v599 < 0 )
    {
      v599 = *(a1 + 944);
      if ( v599 >= 1 )
        goto LABEL_837;
    }
    else
    {
      *(a1 + 944) = v599;
      if ( v599 >= 1 )
      {
LABEL_837:
        v600 = *(*(v8 + 40) + 60LL) - v599;
LABEL_840:
        v601 = *(LogicDataTables::getGlobals() + 236);
        v602 = MovieClip::getTotalFrames(*(a1 + 936));
        v603 = v602;
        if ( v600 )
          v603 = LogicMath::clamp(v602 * v600 / v601, 1u, v602);
        v598 = *(a1 + 936);
        v597 = v603 - 1;
        goto LABEL_843;
      }
    }
    v600 = 0;
    goto LABEL_840;
  }
LABEL_844:
  v604 = *v529;
  v894 = v550;
  v605 = v527 ^ 1;
  v606 = v604 != 0;
  if ( !*v529 && ((v527 ^ 1) & 1) == 0 )
  {
    shouldShowMoveStick = BattleScreen::shouldShowMoveStick(v565);
    v604 = *v529;
    v606 = shouldShowMoveStick;
  }
  v608 = v604 != 0;
  if ( !((v604 != 0) | v605 & 1) )
  {
    shouldShowShootStick = BattleScreen::shouldShowShootStick(v565);
    v604 = *v529;
    v608 = shouldShowShootStick;
  }
  v610 = v604 != 0;
  if ( !((v604 != 0) | v605 & 1) )
  {
    shouldShowUltiStick = BattleScreen::shouldShowUltiStick(v565);
    v604 = *v529;
    v610 = shouldShowUltiStick;
  }
  shouldShowChatButton = v604 != 0;
  if ( !((v604 != 0) | v605 & 1) )
    shouldShowChatButton = BattleScreen::shouldShowChatButton(v565);
  v613 = shouldShowChatButton & 1;
  if ( v527 )
  {
    isStickActive = BattleScreen::isStickActive(v565);
    v881 = isStickActive & 1;
    isShootStickActive = BattleScreen::isShootStickActive(v565);
    v879 = isShootStickActive & 1;
    isUltiStickActive = BattleScreen::isUltiStickActive(v565);
  }
  else
  {
    v879 = 0;
    isShootStickActive = 0;
    isStickActive = 0;
    v881 = 0;
    isUltiStickActive = 0;
  }
  v614 = v606;
  if ( !*v870 )
  {
    v877 = 0;
    isEditingAccessory = 0;
    goto LABEL_860;
  }
  isEditingAccessory = BattleScreen::isEditingAccessory(v565);
  v877 = isEditingAccessory & 1;
  if ( !*v870 )
  {
LABEL_860:
    isEditingChat = 0;
    goto LABEL_861;
  }
  isEditingChat = BattleScreen::isEditingChat(v565);
LABEL_861:
  v617 = v608;
  *(*(a1 + 928) + 8LL) = v613;
  if ( !v613 || !*v870 )
    goto LABEL_868;
  if ( (BattleScreen::isEditingChat(v565) & 1) == 0 )
  {
    if ( *(a1 + 1008) == 1.0 )
      *(a1 + 1236) = (*(**(a1 + 928) + 64LL))(*(a1 + 928)) * 0.76923;
LABEL_868:
    v623 = v610;
    if ( !v614 )
      goto LABEL_865;
    goto LABEL_869;
  }
  v618 = *(a1 + 928);
  *&v619 = BattleScreen::getShootStickEditingX(v565);
  v3 = v619;
  *&v620 = BattleScreen::getShootStickEditingY(v565);
  CombatHUD::checkEditingBounds(a1, v618, *&v3, v620);
  v621 = DisplayObject::getX(*(a1 + 928));
  v622 = *(a1 + 928);
  *(a1 + 1196) = v621;
  *(a1 + 1200) = DisplayObject::getY(v622);
  v623 = v610;
  if ( !v614 )
  {
LABEL_865:
    v624 = (a1 + 1152);
    v625 = 0;
    *(*(a1 + 496) + 8LL) = 0;
    *(*(a1 + 504) + 8LL) = 0;
    v626 = a1 + 544;
    goto LABEL_878;
  }
LABEL_869:
  v624 = (a1 + 1152);
  if ( (BattleScreen::isStickActive(v565) & 1) != 0 )
  {
    if ( *v870 )
    {
      v627 = *(a1 + 504);
      *&v628 = BattleScreen::getMoveStickEditingX(v565);
      v3 = v628;
      *&v629 = BattleScreen::getMoveStickEditingY(v565);
      CombatHUD::checkEditingBounds(a1, v627, *&v3, v629);
      v630 = DisplayObject::getX(*(a1 + 504));
      v631 = *(a1 + 504);
      *(a1 + 1164) = v630;
      *(a1 + 1168) = DisplayObject::getY(v631);
    }
    else
    {
      v632 = *(a1 + 496);
      MoveStickBgX = BattleScreen::getMoveStickBgX(v565);
      MoveStickBgY = BattleScreen::getMoveStickBgY(v565);
      DisplayObject::setXY(v632, MoveStickBgX, MoveStickBgY);
      v635 = *(a1 + 504);
      *&v636 = BattleScreen::getMoveStickBgX(v565);
      v3 = v636;
      v637 = BattleScreen::getMoveStickBgY(v565);
      MoveStickX = BattleScreen::getMoveStickX(v565);
      MoveStickY = BattleScreen::getMoveStickY(v565);
      v640 = MoveStickX;
      v379 = 2.0;
      CombatHUD::setStickPos(a1, v635, v867, *&v3, v637, v640, MoveStickY);
    }
  }
  else if ( *v870 )
  {
    if ( *(a1 + 992) == 1.0 )
      *(a1 + 1204) = DisplayObject::getScaleX(*(a1 + 504));
  }
  else
  {
    CombatHUD::setDefaultStickPos(a1, 1, 0, 0, 0);
    *(*(a1 + 544) + 8LL) = 0;
  }
  v625 = 1;
  *(*(a1 + 496) + 8LL) = 1;
  v626 = a1 + 504;
LABEL_878:
  *(*v626 + 8LL) = v625;
  if ( v617 )
  {
    if ( (BattleScreen::isShootStickActive(v565) & 1) != 0 )
    {
      if ( *v624 )
      {
        v641 = *(a1 + 520);
        *&v642 = BattleScreen::getShootStickEditingX(v565);
        v3 = v642;
        *&v643 = BattleScreen::getShootStickEditingY(v565);
        CombatHUD::checkEditingBounds(a1, v641, *&v3, v643);
        v644 = DisplayObject::getX(*(a1 + 520));
        v645 = *(a1 + 520);
        *(a1 + 1172) = v644;
        *(a1 + 1176) = DisplayObject::getY(v645);
      }
      else
      {
        v647 = *(a1 + 512);
        ShootStickBgX = BattleScreen::getShootStickBgX(v565);
        ShootStickBgY = BattleScreen::getShootStickBgY(v565);
        DisplayObject::setXY(v647, ShootStickBgX, ShootStickBgY);
        v650 = *(a1 + 520);
        *&v651 = BattleScreen::getShootStickBgX(v565);
        v3 = v651;
        v652 = BattleScreen::getShootStickBgY(v565);
        v653 = v379;
        ShootStickX = BattleScreen::getShootStickX(v565);
        ShootStickY = BattleScreen::getShootStickY(v565);
        v656 = ShootStickX;
        v379 = v653;
        CombatHUD::setStickPos(a1, v650, 0, *&v3, v652, v656, ShootStickY);
      }
      v646 = 1;
    }
    else
    {
      if ( *v624 && *(a1 + 996) == 1.0 )
        *(a1 + 1212) = DisplayObject::getScaleX(*(a1 + 520));
      v646 = 1;
      CombatHUD::setDefaultStickPos(a1, 0, 1, 0, 0);
    }
  }
  else
  {
    v646 = 0;
  }
  *(*(a1 + 512) + 8LL) = v646;
  *(*(a1 + 520) + 8LL) = v646;
  if ( v623 )
  {
    if ( (BattleScreen::isUltiStickActive(v565) & 1) != 0 )
    {
      if ( *v624 )
      {
        v657 = *(a1 + 536);
        *&v658 = BattleScreen::getShootStickEditingX(v565);
        v3 = v658;
        *&v659 = BattleScreen::getShootStickEditingY(v565);
        CombatHUD::checkEditingBounds(a1, v657, *&v3, v659);
        v660 = DisplayObject::getX(*(a1 + 536));
        v661 = *(a1 + 536);
        *(a1 + 1180) = v660;
        *(a1 + 1184) = DisplayObject::getY(v661);
      }
      else
      {
        v663 = *(a1 + 528);
        UltiStickBgX = BattleScreen::getUltiStickBgX(v565);
        UltiStickBgY = BattleScreen::getUltiStickBgY(v565);
        DisplayObject::setXY(v663, UltiStickBgX, UltiStickBgY);
        v666 = *(a1 + 536);
        *&v667 = BattleScreen::getUltiStickBgX(v565);
        v3 = v667;
        v668 = BattleScreen::getUltiStickBgY(v565);
        v669 = v379;
        UltiStickX = BattleScreen::getUltiStickX(v565);
        UltiStickY = BattleScreen::getUltiStickY(v565);
        v672 = UltiStickX;
        v379 = v669;
        CombatHUD::setStickPos(a1, v666, 0, *&v3, v668, v672, UltiStickY);
      }
      v662 = 1;
    }
    else
    {
      if ( *v624 && *(a1 + 1000) == 1.0 )
        *(a1 + 1220) = DisplayObject::getScaleX(*(a1 + 536));
      v662 = 1;
      CombatHUD::setDefaultStickPos(a1, 0, 0, 1, 0);
    }
  }
  else
  {
    v662 = 0;
  }
  v673 = *(a1 + 528);
  *(v673 + 8) = v662;
  *(*(a1 + 536) + 8LL) = v662;
  if ( !*(a1 + 989) && !*v624 )
    *(v673 + 8) = 0;
  v674 = isUltiStickActive & 1;
  if ( ((*(a1 + 979) != 0) & ~isStickActive) != 0 || !*(a1 + 980) && v614 )
    *(a1 + 992) = 0;
  if ( ((*(a1 + 981) != 0) & ~isShootStickActive) != 0 || !*(a1 + 982) && v617 )
    *(a1 + 996) = 0;
  v675 = isEditingChat & 1;
  if ( (isUltiStickActive & 1) == 0 && *(a1 + 983) || !*(a1 + 984) && v623 )
    *(a1 + 1000) = 0;
  if ( !(isEditingAccessory & 1 | (*(a1 + 985) == 0)) )
    *(a1 + 1004) = 0;
  if ( (isEditingChat & 1) == 0 && *(a1 + 986) )
    *(a1 + 1008) = 0;
  if ( v614 && (!*v624 || ((isStickActive ^ 1) & 1) != 0) )
  {
    v676 = tween::Back::easeOut(*(a1 + 992), 0.0, 1.0, 1.0);
    DisplayObject::setScale(*(a1 + 496), fmaxf(v676, 0.001) * *(a1 + 1204));
    DisplayObject::setAlpha(*(a1 + 496), *(a1 + 1208) * *(a1 + 992));
    DisplayObject::setAlpha(*(a1 + 504), *(a1 + 1208) * *(a1 + 992));
  }
  if ( v617 && (!*v624 || ((isShootStickActive ^ 1) & 1) != 0) )
  {
    v677 = tween::Back::easeOut(*(a1 + 996), 0.0, 1.0, 1.0);
    DisplayObject::setScale(*(a1 + 512), fmaxf(v677, 0.001) * *(a1 + 1212));
    DisplayObject::setAlpha(*(a1 + 512), *(a1 + 1216) * *(a1 + 996));
    DisplayObject::setAlpha(*(a1 + 520), *(a1 + 1216) * *(a1 + 996));
  }
  if ( v623 && (!*v624 || (isUltiStickActive & 1) == 0) )
  {
    v678 = fmaxf(tween::Back::easeOut(*(a1 + 1000), 0.0, 1.0, 1.0), 0.001);
    DisplayObject::setAlpha(*(a1 + 536), *(a1 + 1224));
    DisplayObject::setScale(*(a1 + 528), *(a1 + 1220) * v678);
    DisplayObject::setAlpha(*(a1 + 528), *(a1 + 1224) * *(a1 + 1000));
  }
  v679 = *v624;
  if ( !(isEditingAccessory & 1 | (*v624 == 0)) )
  {
    v680 = tween::Back::easeOut(*(a1 + 1004), 0.7, 0.3, 1.0);
    (*(**(a1 + 912) + 40LL))(*(a1 + 912), *(a1 + 1228) * (1.5 * fmaxf(v680, 0.001)));
    (*(**(a1 + 912) + 80LL))(*(a1 + 912), *(a1 + 1232));
    v679 = *(a1 + 1152);
  }
  if ( (isEditingChat & 1) == 0 )
  {
    if ( v679 )
    {
      *&v3 = fmaxf(tween::Back::easeOut(*(a1 + 1008), 0.7, 0.3, 1.0), 0.001);
      (*(**(a1 + 928) + 40LL))(*(a1 + 928), *(a1 + 1236) * (1.3 * *&v3));
      (*(**(a1 + 928) + 80LL))(*(a1 + 928), *(a1 + 1240));
      v681 = *(a1 + 712);
      if ( *(a1 + 720) != v681 )
      {
        v682 = 0;
        do
        {
          (*(**(v681 + 8 * v682) + 80LL))(*(v681 + 8 * v682), v3);
          v681 = *(a1 + 712);
          ++v682;
        }
        while ( v682 < (*(a1 + 720) - v681) >> 3 );
      }
    }
  }
  v683 = *(a1 + 979) || *(a1 + 981) || *(a1 + 983) || *(a1 + 985) || *(a1 + 986) != 0;
  *(a1 + 980) = v614;
  *(a1 + 982) = v617;
  *(a1 + 979) = v881;
  *(a1 + 983) = v674;
  *(a1 + 984) = v623;
  *(a1 + 985) = v877;
  *(a1 + 981) = v879;
  v684 = *(a1 + 1152);
  *(a1 + 986) = v675;
  if ( !v684 )
  {
    v688 = *(a1 + 1288);
    v524 = v867;
    v549 = v884;
    v550 = v894;
    if ( !v688 )
      goto LABEL_971;
    goto LABEL_967;
  }
  v685 = isShootStickActive | v675;
  v549 = v884;
  v686 = v674 | isStickActive | isEditingAccessory | v685;
  if ( (v686 & 1) == v683 )
  {
    v687 = *(a1 + 1012);
  }
  else
  {
    v687 = 0.0;
    *(a1 + 1012) = 0;
  }
  v689 = v687 + -0.5;
  if ( v689 >= 0.5 )
    v690 = v689;
  else
    v690 = 0.0;
  Alpha = DisplayObject::getAlpha(*(a1 + 1288), v689);
  v524 = v867;
  v550 = v894;
  if ( (v686 & 1) != 0 )
    v692 = fminf(Alpha, 1.0 - v690);
  else
    v692 = fmaxf(v690, Alpha);
  v693 = *(a1 + 1296) == 0;
  (*(**(a1 + 1272) + 360LL))(*(a1 + 1272), a2);
  v694 = 0.0;
  *(*(a1 + 1272) + 8LL) = *(a1 + 1296) != 0;
  if ( ((v686 | v693) & 1) == 0 )
    v694 = v692;
  DisplayObject::setAlpha(*(a1 + 1288), v694);
  v695 = *(a1 + 1592);
  if ( *(a1 + 1296) )
    v696 = "TID_EDIT_HINT_PROPS";
  else
    v696 = "TID_EDIT_HINT_DRAG";
  v697 = StringTable::getString(v696);
  TextField::setText(v695, v697);
  v698 = *(a1 + 1296);
  v699 = *(a1 + 1288);
  if ( !v698 )
  {
    v688 = *(a1 + 1288);
LABEL_967:
    DisplayObject::setAlpha(v688, 0.0);
    goto LABEL_971;
  }
  v700 = DisplayObject::getX(v698);
  v701 = DisplayObject::getY(*(a1 + 1296));
  DisplayObject::setXY(v699, v700, v701);
  MovieClip::gotoAndStopFrameIndex(*(a1 + 1288), 0);
  v702 = *(a1 + 1296);
  if ( v702 == *(a1 + 912) )
  {
    CurrentValue = GameSliderComponent::getCurrentValue(*(a1 + 1272));
    v705 = *v702;
    v706 = 0.015;
    v704 = CurrentValue;
LABEL_969:
    (*(v705 + 40))(v702, v704 * v706);
    v708 = *(a1 + 1304);
    if ( !v708 )
      goto LABEL_971;
    goto LABEL_970;
  }
  v703 = *(a1 + 928);
  v704 = GameSliderComponent::getCurrentValue(*(a1 + 1272));
  if ( v702 != v703 )
  {
    v705 = *v702;
    v706 = 0.01;
    goto LABEL_969;
  }
  (*(*v702 + 40))(v702, v704 * 0.013);
  refreshed = CombatHUD::refreshChatBubblePositions(a1);
  v737 = *(a1 + 1288);
  v738 = refreshed;
  v739 = DisplayObject::getX(*(a1 + 1296));
  v740 = v739 - (*(**(a1 + 1296) + 88LL))(*(a1 + 1296));
  v741 = DisplayObject::getY(*(a1 + 1296));
  v742 = (*(**(a1 + 1296) + 96LL))(*(a1 + 1296)) * 0.5;
  if ( v738 )
    v743 = v742 + v741;
  else
    v743 = v741 - v742;
  DisplayObject::setXY(v737, v740, v743);
  v708 = *(a1 + 1304);
  if ( v708 )
  {
LABEL_970:
    v709 = GameSliderComponent::getCurrentValue(*(a1 + 1272));
    (*(*v708 + 40LL))(v708, v709 * 0.01);
  }
LABEL_971:
  CombatHUD::handleKills(a1, *&a2);
  if ( *(*(BattleMode::getInstance() + 48) + 178LL)
    && (v710 = BattleMode::getInstance(), ClientInputManager::inputsGoingOk(*(v710 + 80)))
    || *(*(BattleMode::getInstance() + 48) + 292LL) != -1 )
  {
    v711 = v896;
    v712 = *(a1 + 780) + (*&a2 * -0.3);
    *(a1 + 780) = v712;
    if ( v712 >= 0.0 )
      goto LABEL_983;
    goto LABEL_975;
  }
  v713 = BattleMode::getInstance();
  v714 = *(a1 + 784);
  v711 = v896;
  v715 = *(*(v713 + 48) + 328LL);
  v716 = *(a1 + 780) + *&a2;
  v717 = 5.0;
  *(a1 + 780) = v716;
  if ( (v715 - 1) >= 2 )
    v717 = 1.0;
  if ( v714 < v716 )
    *(a1 + 784) = v716;
  if ( v716 > v717 )
  {
    if ( GUI::getInstance() )
    {
      v718 = GUI::getInstance();
      GUI::showBadConnection(v718);
    }
LABEL_975:
    *(a1 + 780) = 0;
  }
LABEL_983:
  if ( !GUI::getInstance() )
    goto LABEL_988;
  v719 = GUI::getInstance();
  if ( GUI::isBadConnectionVisible(v719) )
  {
    v720 = BattleMode::getInstance();
    v721 = LogicBattleModeClient::getTick(*(v720 + 48));
    v722 = *(a1 + 800);
    v723 = v721;
    if ( v722 != -1 )
    {
      *(a1 + 796) += v721 - v722;
      *(*(BattleMode::getInstance() + 80) + 68LL) = *(a1 + 796);
    }
    *(a1 + 800) = v723;
LABEL_988:
    v724 = *(a1 + 552);
    if ( !v724 )
      goto LABEL_990;
    goto LABEL_989;
  }
  *(a1 + 800) = -1;
  v724 = *(a1 + 552);
  if ( v724 )
LABEL_989:
    CombatHUD::updateOffscreenIndicator(a1, v711, v524, v724, *&a2);
LABEL_990:
  v725 = *(a1 + 560);
  if ( v725 )
    CombatHUD::updateOffscreenIndicator(a1, v711, v524, v725, *&a2);
  if ( (CombatHUD::shouldShowSpectateFollowButton(a1) & 1) != 0 )
  {
    v726 = BattleScreen::getInstance();
    isFollowSpectate = BattleScreen::isFollowSpectate(v726);
    v728 = MovieClip::getTextFieldByName(*(a1 + 440), "following_txt");
    if ( (isFollowSpectate & 1) != 0 )
      v729 = "TID_SPECTATE_FOLLOWING";
    else
      v729 = "TID_SPECTATE_FOLLOW";
    v730 = StringTable::getString(v729);
    TextField::setText(v728, v730);
  }
  if ( (LogicGameModeUtil::isLeaveBattleSupportedIn(*(v8 + 308)) & 1) != 0 )
  {
    v731 = BrawlTvManager::sm_pInstance;
    if ( !BrawlTvManager::sm_pInstance )
    {
      v731 = ___Znwm(0x14u);
      BrawlTvManager::BrawlTvManager(v731);
      BrawlTvManager::sm_pInstance = v731;
    }
    if ( (BrawlTvManager::isBrawlTvOn(v731) & 1) == 0 && (*(v8 + 328) - 1) >= 2 && *(a1 + 248) )
    {
      v732 = 0;
      v733 = *(*(v8 + 40) + 100LL);
      v734 = *(a1 + 1616);
      v735 = v733 < 2 || *(v8 + 292) != -1;
      if ( !v734 && v733 >= 2 && *(v8 + 292) == -1 )
      {
        if ( v886 == 6 )
        {
          if ( (v733 & 0xFFFFFFFE) != 2 )
            goto LABEL_1018;
        }
        else if ( v886 != 9 || v733 != 2 )
        {
          goto LABEL_1018;
        }
        v732 = 1;
        *(a1 + 1616) = 1;
        ClientGlobals = LogicDataTables::getClientGlobals();
        v745 = *(a1 + 968);
        *(a1 + 1612) = *(ClientGlobals + 1572);
        v746 = *(v745 + 96);
        v747 = StringTable::getString("TID_LEAVE_BATTLE_BUTTON_EXIT");
        MovieClip::setText(v746, "txt", v747);
        DisplayObject::setAlpha(*(a1 + 248), 0.0);
        v734 = *(a1 + 1616);
      }
      if ( (v734 - 1) > 1 )
      {
LABEL_1018:
        *(*(a1 + 248) + 8LL) = 0;
        goto LABEL_1019;
      }
      v748 = *(a1 + 1612) - *&a2;
      *(a1 + 1612) = v748;
      if ( ((v748 > 0.0) & ~v735) == 0 )
      {
        *(a1 + 1612) = 0x3BF800000LL;
        *(a1 + 1090) = 0;
        goto LABEL_1018;
      }
      v812 = *(a1 + 248);
      *(v812 + 8) = 1;
      v813 = MovieClip::getTextFieldByName(v812, "desc_txt");
      v815 = DisplayObject::getAlpha(*(a1 + 248), v814);
      if ( v815 < 1.0 )
        DisplayObject::setAlpha(*(a1 + 248), fminf(v815 + (*&a2 * 4.0), 1.0));
      v885 = v549;
      if ( *(a1 + 1616) == 2 )
      {
        v816 = v945;
        *(*(a1 + 960) + 8LL) = 0;
        *(*(a1 + 968) + 8LL) = 0;
        v817 = StringTable::getString("TID_LEAVE_BATTLE_DESC_WAIT_TEAM_EXIT");
        v818 = v944;
        String::String(v944, "<SECONDS>");
        v819 = v943;
        String::valueOf(vcvtps_s32_f32(*(a1 + 1612)), v943);
        String::replace(v817, v944, v943, v945);
        TextField::setText(v813, v945);
      }
      else
      {
        if ( v886 == 6 )
          v820 = "TID_LEAVE_BATTLE_DESC";
        else
          v820 = "TID_LEAVE_BATTLE_DESC_TEAMS";
        v821 = StringTable::getString(v820);
        String::String(v941, "<NUM>");
        String::valueOf(v733, v940);
        String::replace(v821, v941, v940, v942);
        TextField::setText(v813, v942);
        String::~String(v942);
        String::~String(v940);
        String::~String(v941);
        v816 = v939;
        v822 = *(*(a1 + 960) + 96LL);
        v823 = v550;
        v824 = StringTable::getString("TID_LEAVE_BATTLE_BUTTON_CONTINUE");
        v818 = v938;
        String::String(v938, "<SECONDS>");
        v819 = v937;
        String::valueOf(vcvtps_s32_f32(*(a1 + 1612)), v937);
        v825 = v824;
        v550 = v823;
        String::replace(v825, v938, v937, v939);
        MovieClip::setText(v822, "txt", v939);
      }
      String::~String(v816);
      String::~String(v819);
      String::~String(v818);
      v549 = v885;
      if ( v732 )
        MovieClipHelper::autoAdjustText(v813, 1, 1, 1);
    }
  }
LABEL_1019:
  v749 = v886;
  isTypeOfBossFight = LogicGameModeUtil::isTypeOfBossFight(v886);
  if ( v886 == 14 || (isTypeOfBossFight & 1) != 0 )
  {
    if ( (LogicGameModeUtil::isTypeOfBossFight(v886) & 1) != 0 )
    {
      v751 = MovieClip::getTextFieldByName(*(a1 + 1520), "raid_next_rage");
      v752 = MovieClip::getTextFieldByName(*(a1 + 1520), "raid_next_rage_time");
      *(v751 + 78) = 1;
    }
    else
    {
      v752 = MovieClip::getTextFieldByName(*(a1 + 1544), "raid_difficulty");
      v751 = 0;
    }
    String::String(v936);
    if ( v886 == 18 )
    {
      v757 = BattleMode::getInstance();
      if ( v866 <= 126 && *(*(v757 + 48) + 336LL) >= 4 )
      {
        v895 = v550;
        v755 = 126;
LABEL_1032:
        v754 = v866;
        v756 = "TID_RAID_BOSS_ENRAGE_WARNING_3";
        goto LABEL_1038;
      }
    }
    else if ( v886 == 10 )
    {
      v895 = v550;
      v753 = *(*(BattleMode::getInstance() + 48) + 336LL);
      if ( v866 <= 100 && v753 >= 2 )
      {
        v754 = v866;
        v755 = 100;
        v756 = "TID_RAID_BOSS_ENRAGE_WARNING_1";
LABEL_1038:
        v761 = v755 - v754;
        v764 = StringTable::getString(v756);
        String::operator=(v936, v764);
        goto LABEL_1039;
      }
      if ( v866 <= 200 && v753 >= 4 )
      {
        v754 = v866;
        v755 = 200;
        v756 = "TID_RAID_BOSS_ENRAGE_WARNING_2";
        goto LABEL_1038;
      }
      if ( v866 <= 300 && v753 >= 5 )
      {
        v755 = 300;
        goto LABEL_1032;
      }
      if ( v866 <= 400 && v753 >= 6 )
      {
        v754 = v866;
        v755 = 400;
        v756 = "TID_RAID_BOSS_ENRAGE_WARNING_4";
        goto LABEL_1038;
      }
    }
    else
    {
      v758 = *(v8 + 40);
      v759 = *(v758 + 72);
      LODWORD(v758) = *(v758 + 60);
      _VF = __OFSUB__(v759, v758);
      v760 = v759 - v758;
      if ( !((v760 < 0) ^ _VF | (v760 == 0)) )
      {
        v895 = v550;
        v761 = (v760 + 20) / 20;
        v762 = MovieClip::getMovieClipByName(*(a1 + 224), "bar_red");
        v763 = MovieClip::getMovieClipByName(v762, "bar");
        ColorTransform::setAddColor((v763 + 9), 0.8, 0.8, 0.8);
LABEL_1039:
        v765 = v761 & ~(v761 >> 31);
        v766 = v765 / 0x3C;
        v767 = v549;
        v768 = v765 % 0x3C;
        String::String(v935);
        if ( v768 > 9 )
        {
          v769 = v930;
          v770 = v929;
          v771 = v928;
          LogicStringUtil::intToString(v766, 0, v928);
          operator+(v928, ":", v929);
          v772 = v927;
          LogicStringUtil::intToString(v768, 0, v927);
          v773 = v930;
          v774 = v929;
          v775 = v927;
        }
        else
        {
          v769 = v934;
          v770 = v933;
          v771 = v932;
          LogicStringUtil::intToString(v766, 0, v932);
          operator+(v932, ":0", v933);
          v772 = v931;
          LogicStringUtil::intToString(v768, 0, v931);
          v773 = v934;
          v774 = v933;
          v775 = v931;
        }
        operator+(v774, v775, v773);
        v776 = v935;
        String::operator=(v935, v769);
        String::~String(v769);
        String::~String(v772);
        String::~String(v770);
        String::~String(v771);
        if ( v751 )
        {
          v776 = v935;
          TextField::setText(v751, v936);
        }
        v550 = v895;
        v549 = v767;
LABEL_1049:
        TextField::setText(v752, v776);
        String::~String(v776);
        String::~String(v936);
        v749 = v886;
        goto LABEL_1050;
      }
      v777 = MovieClip::getMovieClipByName(*(a1 + 224), "bar_red");
      v778 = MovieClip::getMovieClipByName(v777, "bar");
      ColorTransform::setAddColor((v778 + 9), 0.0, 0.0, 0.0);
    }
    if ( v751 )
    {
      String::String(v926, &str_28_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1595);
      TextField::setText(v751, v926);
      String::~String(v926);
    }
    v776 = v925;
    String::String(v925, &str_28_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1595);
    goto LABEL_1049;
  }
LABEL_1050:
  if ( v749 == 13 )
  {
    v791 = MovieClip::getTextFieldByName(*(a1 + 1536), "raid_next_rage_time");
    LogicStringUtil::intToString(*(*(v8 + 40) + 152LL), 0, v913);
    TextField::setText(v791, v913);
    String::~String(v913);
    goto LABEL_1120;
  }
  if ( v749 == 11 )
  {
    v779 = MovieClip::getTextFieldByName(*(a1 + 1560), "score_amount");
    v780 = MovieClip::getTextFieldByName(*(a1 + 1568), "score_amount");
    v781 = BattleMode::getInstance();
    Scrap = LogicGameObjectManagerClient::getScrap(*(*(v781 + 48) + 40LL), v896);
    v783 = BattleMode::getInstance();
    v784 = LogicGameObjectManagerClient::getScrap(*(*(v783 + 48) + 40LL), v872);
    TextField::setNumberText(v779, Scrap, 0);
    TextField::setNumberText(v780, v784, 0);
    v785 = MovieClip::getTextFieldByName(*(a1 + 1528), "raid_next_rage");
    v786 = MovieClip::getTextFieldByName(*(a1 + 1528), "raid_next_rage_time");
    v787 = v866 - LogicBattleModeServer::INTRO_TICKS / 20;
    if ( LogicBattleModeServer::ROBO_WARS_ROBO_SPAWN_SECONDS_1 >= v787 )
    {
      v788 = 0;
      v790 = LogicBattleModeServer::ROBO_WARS_ROBO_SPAWN_SECONDS_1 - v787;
      if ( v790 < 0 )
        goto LABEL_1075;
    }
    else if ( LogicBattleModeServer::ROBO_WARS_ROBO_SPAWN_SECONDS_2 >= v787 )
    {
      v788 = 0;
      v790 = LogicBattleModeServer::ROBO_WARS_ROBO_SPAWN_SECONDS_2 - v787;
      if ( v790 < 0 )
        goto LABEL_1075;
    }
    else
    {
      if ( LogicBattleModeServer::ROBO_WARS_ROBO_SPAWN_SECONDS_3 < v787 )
      {
        v788 = 0;
        v789 = 0;
        v790 = 0;
LABEL_1067:
        if ( v866 <= 9 )
        {
          if ( v790 > LogicBattleModeServer::ROBO_WARS_ROBO_SPAWN_SECONDS_1 )
            v790 = LogicBattleModeServer::ROBO_WARS_ROBO_SPAWN_SECONDS_1;
          if ( (v789 & 1) != 0 )
            goto LABEL_1076;
LABEL_1073:
          String::String(v915, &str_28_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1595);
          TextField::setText(v785, v915);
          String::~String(v915);
          String::String(v914, &str_28_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1595);
          TextField::setText(v786, v914);
          String::~String(v914);
          goto LABEL_1120;
        }
        if ( !v789 )
          goto LABEL_1073;
LABEL_1076:
        v796 = v790 / 60;
        v797 = v790 % 60;
        String::String(v924);
        if ( v797 > 9 )
        {
          v798 = v919;
          v799 = v918;
          v800 = v917;
          LogicStringUtil::intToString(v796, 0, v917);
          operator+(v917, ":", v918);
          v801 = v916;
          LogicStringUtil::intToString(v797, 0, v916);
          v802 = v919;
          v803 = v918;
          v804 = v916;
        }
        else
        {
          v798 = v923;
          v799 = v922;
          v800 = v921;
          LogicStringUtil::intToString(v796, 0, v921);
          operator+(v921, ":0", v922);
          v801 = v920;
          LogicStringUtil::intToString(v797, 0, v920);
          v802 = v923;
          v803 = v922;
          v804 = v920;
        }
        operator+(v803, v804, v802);
        String::operator=(v924, v798);
        String::~String(v798);
        String::~String(v801);
        String::~String(v799);
        String::~String(v800);
        TextField::setText(v786, v924);
        if ( v788 )
        {
          v805 = StringTable::getString("TID_LAST_ROBO_IN");
          TextField::setText(v785, v805);
          v806 = *(a1 + 1528);
          TextWidth = TextField::getTextWidth(v785);
          DisplayObject::setX(v806, *&TextWidth * 0.75);
        }
        String::~String(v924);
        goto LABEL_1120;
      }
      v788 = 1;
      v790 = LogicBattleModeServer::ROBO_WARS_ROBO_SPAWN_SECONDS_3 - v787;
      if ( v790 < 0 )
      {
LABEL_1075:
        v790 = 0;
        goto LABEL_1076;
      }
    }
    v789 = 1;
    goto LABEL_1067;
  }
  if ( LogicGameModeUtil::isSoloModeWithRespawns(v749) )
  {
    *(a1 + 1604) = fminf(*(a1 + 1604) + (*&a2 * 1.7), 1.0);
    if ( v550 )
    {
      v792 = MovieClip::getTextFieldByName(*(a1 + 1544), "raid_next_rage_time");
      BattleMode::getInstance();
      OfflineBossRaceOrSoloBountyRank = BattleMode::getOfflineBossRaceOrSoloBountyRank();
      if ( v749 == 15 )
        v794 = 1000000;
      else
        v794 = 1;
      if ( *(v549 + 40) >= v794 )
      {
        v808 = OfflineBossRaceOrSoloBountyRank;
        if ( *(a1 + 1608) != OfflineBossRaceOrSoloBountyRank )
        {
          v809 = StringTable::getString("TID_RANK");
          String::String(v911, "<val>");
          LogicStringUtil::intToString(v808, 0, v910);
          String::replace(v809, v911, v910, v912);
          TextField::setText(v792, v912);
          String::~String(v912);
          String::~String(v910);
          String::~String(v911);
          if ( v808 == 1 )
          {
            v810 = -7829249;
          }
          else if ( v808 > 4 )
          {
            if ( v808 > 7 )
              v826 = 17476;
            else
              v826 = -4540;
            v810 = v826 | 0xFFEE0000;
          }
          else
          {
            v810 = -12259772;
          }
          *(v792 + 64) = v810;
          v827 = *(a1 + 1608);
          *(a1 + 1604) = 1050253722;
          *(a1 + 1620) = v808 < v827;
          *(a1 + 1608) = v808;
        }
      }
      else
      {
        if ( v749 == 15 )
          v795 = "TID_SOLO_BOUNTY_NO_RANK";
        else
          v795 = "TID_BOSS_RACE_NO_RANK";
        v811 = StringTable::getString(v795);
        TextField::setText(v792, v811);
      }
    }
    v828 = tween::Back::easeOut(*(a1 + 1604), 0.0, 1.0, 1.0);
    DisplayObject::setScale(*(a1 + 1544), v828);
    if ( *(a1 + 1620) )
    {
      v829 = 1.0 - *(a1 + 1604);
      v830 = v829;
    }
    else
    {
      v829 = 0.0;
      v830 = 0.0;
    }
    ColorTransform::setAddColor((*(a1 + 1544) + 9LL), 1.0 - *(a1 + 1604), v829, v830);
  }
LABEL_1120:
  v831 = *(*(BattleMode::getInstance() + 48) + 332LL);
  if ( v831 >= 1 )
  {
    v832 = *(a1 + 656);
    if ( !v832 )
    {
      v832 = ___Znwm(0x10u);
      DynamicTextFieldWrapper::DynamicTextFieldWrapper(v832, *(a1 + 400));
      *(a1 + 656) = v832;
    }
    if ( v831 != *(a1 + 1600) )
      DynamicTextFieldWrapper::setNumberText(v832);
    *(*(a1 + 384) + 8LL) = 1;
    v833 = *(*(BattleMode::getInstance() + 48) + 341LL);
    MovieClip::gotoAndStopFrameIndex(*(a1 + 384), v833);
    v834 = *(a1 + 1528);
    if ( v834 && !*(a1 + 368) )
    {
      v835 = 25.0;
      if ( !v833 )
        v835 = v528;
      DisplayObject::setY(v834, v835);
    }
    v836 = *(a1 + 424);
    v837 = *(a1 + 1136);
    v838 = 0.0;
    if ( v833 )
      v838 = v528;
    goto LABEL_1138;
  }
  *(*(a1 + 384) + 8LL) = 0;
  v839 = *(a1 + 1528);
  if ( v839 && !*(a1 + 368) )
    DisplayObject::setY(v839, 10.0);
  v836 = *(a1 + 424);
  v837 = *(a1 + 1136);
  if ( *(v8 + 308) == 16 )
  {
    v838 = 20.0;
LABEL_1138:
    v837 = v837 + v838;
  }
  DisplayObject::setY(v836, v837);
  v840 = *(BattleMode::getInstance() + 80);
  v841 = *(a1 + 1328) + *&a2;
  v842 = *(a1 + 1324) + 1;
  v843 = *(a1 + 1320) + *(v840 + 48);
  *(a1 + 1328) = v841;
  *(a1 + 1324) = v842;
  *(a1 + 1320) = v843;
  if ( v841 > v379 )
  {
    v843 -= *(a1 + 1332);
    v842 -= *(a1 + 1336);
    *(a1 + 1320) = v843;
    *(a1 + 1324) = v842;
    *(a1 + 1332) = v843;
    *(a1 + 1336) = v842;
  }
  v844 = *(v840 + 68);
  v845 = v843 / v842;
  v846 = BattleMode::getInstance();
  TimeSinceLastprocessedTick = LogicBattleModeClient::getTimeSinceLastprocessedTick(*(v846 + 48));
  if ( v845 > 59 || TimeSinceLastprocessedTick >= 50 )
  {
    if ( v845 > 79 || TimeSinceLastprocessedTick >= 100 )
    {
      if ( v845 > 99 || TimeSinceLastprocessedTick >= 150 )
      {
        if ( TimeSinceLastprocessedTick < 200 && v845 < 140 )
          v848 = 2;
        else
          v848 = 1;
      }
      else
      {
        v848 = 3;
      }
    }
    else
    {
      v848 = 4;
    }
  }
  else
  {
    v848 = 5;
  }
  MovieClip::gotoAndStopFrameIndex(*(a1 + 448), v848);
  result = LogicVersion::isDeveloperBuild();
  if ( (result & 1) != 0 )
  {
    isProd = LogicVersion::isProd();
    if ( BattleMode::sm_developerHudOn || (isProd & 1) != 0 )
    {
      v897 = *(a1 + 672);
      BattleMode::getInstance();
      BattleMode::getInstance();
      String::format(
        v909,
        "input lat: max: %i, avg: %i, curr: %i\n"
        "dropped VU: %i\n"
        "\n"
        "commands t: max: %i, curr: %i\n"
        "since last tick: max: %i, curr: %i\n"
        "\n"
        "badconn t: max: %i, curr: %i\n"
        "bad Wifi ticks: %i",
        TimeSinceLastprocessedTick,
        (*(a1 + 784) * 1000.0),
        (*(a1 + 780) * 1000.0),
        v844,
        v860,
        v861,
        GameModeVariationData,
        v864,
        StatusReg,
        v866,
        v867);
      TextField::setText(v897, v909);
      String::~String(v909);
    }
    result = LogicVersion::isProd();
    *(*(a1 + 672) + 8LL) = (result | BattleMode::sm_developerHudOn) & 1;
  }
  v852 = *(a1 + 744);
  v853 = *(a1 + 736);
  *(a1 + 1600) = v831;
  if ( v852 != v853 )
  {
    v854 = 0;
    do
    {
      result = EmoteIcon::update(*(v853 + 8 * v854));
      v853 = *(a1 + 736);
      ++v854;
    }
    while ( v854 < (*(a1 + 744) - v853) >> 3 );
  }
  return result;
}
// 923014: conditional instruction was optimized away because x8.8!=0
// 92311C: conditional instruction was optimized away because x8.8!=0
// 921DCC: variable 'v2' is possibly undefined
// 922D0C: variable 'v855' is possibly undefined
// 922F90: variable 'v856' is possibly undefined
// 923098: variable 'v857' is possibly undefined
// 923AE0: variable 'v858' is possibly undefined
// 923BE8: variable 'v859' is possibly undefined
// 9245DC: variable 'v347' is possibly undefined
// 9245F4: variable 'v349' is possibly undefined
// 9246A4: variable 'v357' is possibly undefined
// 9252D8: variable 'v442' is possibly undefined
// 92595C: variable 'v492' is possibly undefined
// 926030: variable 'v552' is possibly undefined
// 92620C: variable 'v574' is possibly undefined
// 926224: variable 'v575' is possibly undefined
// 9266B4: variable 'v619' is possibly undefined
// 9266CC: variable 'v620' is possibly undefined
// 926770: variable 'v628' is possibly undefined
// 926788: variable 'v629' is possibly undefined
// 926800: variable 'v636' is possibly undefined
// 9268AC: variable 'v642' is possibly undefined
// 9268C4: variable 'v643' is possibly undefined
// 926960: variable 'v651' is possibly undefined
// 9269E4: variable 'v658' is possibly undefined
// 9269FC: variable 'v659' is possibly undefined
// 926A98: variable 'v667' is possibly undefined
// 926E60: variable 'v3' is possibly undefined
// 927CA0: variable 'v814' is possibly undefined
// 92818C: variable 'v860' is possibly undefined
// 92818C: variable 'v861' is possibly undefined
// 92818C: variable 'v864' is possibly undefined
// 2C26B0: using guessed type __int64 __fastcall LogicCharacterClient::getCharacterData(_QWORD);
// 2DEB38: using guessed type _QWORD BattleScreen::sendGoHomeMessage(BattleScreen *__hidden this, bool, bool, const bool *);
// 6D6714: using guessed type __int64 __fastcall LogicBattlePlayerMap::getMapId(_QWORD);
// 70D2C4: using guessed type __int64 __fastcall LogicGameObjectManagerClient::getGameObjects(_QWORD);
// 8A5B28: using guessed type _QWORD GameMain::sendFPSAnalytics(GameMain *__hidden this, int, int, const LogicLong *);
// D3D520: using guessed type void (__fastcall *off_D3D520[2])(tween::Easing *__hidden this);
// D5D9D0: using guessed type void (__fastcall *off_D5D9D0[2])(tween::Easing *__hidden this);
// DE9FC4: using guessed type int LogicBattleModeServer::ROBO_WARS_ROBO_SPAWN_SECONDS_1;
// DF536C: using guessed type int LogicBattleModeServer::ROBO_WARS_ROBO_SPAWN_SECONDS_2;
// DFBB18: using guessed type int LogicBattleModeServer::ROBO_WARS_ROBO_SPAWN_SECONDS_3;
// E0135C: using guessed type int LogicBattleModeServer::INTRO_TICKS;
// 1017D58: using guessed type int LogicBattleModeServer::NORMAL_TICKS;
// 11EF338: using guessed type char BattleMode::sm_developerHudOn;
// 11EFDF8: using guessed type int BattleMode::sm_offlinePractiseMode;
// 11F2E98: using guessed type char CombatHUD::s_mirrorPlayfield;
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;
// 11F76C8: using guessed type __int64 BrawlTvManager::sm_pInstance;
// 11F7A60: using guessed type int BattleMode::sm_chronosWaterparkBandStage;
// 11FD630: using guessed type __int64 SoundManager::sm_pInstance;

//----- (0000000000949040) ----------------------------------------------------
bool __fastcall CombatHUD::isInsideVirtualStickArea(float *a1, float a2, float a3)
{
  float v3; // s2

  v3 = a1[259];
  return vabds_f32(a2, a1[260]) < v3 && vabds_f32(a3, a1[261]) < v3;
}

//----- (00000000009491D0) ----------------------------------------------------
void __fastcall CombatHUD::setPlayerNameToPortrait(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  void *String; // x21
  __int64 TextFieldByName; // x0
  _DWORD *v9; // x2
  __int64 v10; // x0
  _QWORD v11[3]; // [xsp+8h] [xbp-48h] BYREF

  v11[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  LogicPlayer::getName(a2);
  if ( *(a2 + 280) )
  {
    if ( (PlayerDisplayData::isBot(*(a2 + 280)) & 1) != 0 )
    {
      String::format(v11, "TID_BOT_%s");
      String = StringTable::getString(v11);
      String::~String(v11);
      TextFieldByName = MovieClip::getTextFieldByName(a3, a4);
      TextField::setText(TextFieldByName, String);
      return;
    }
    v9 = *(a2 + 280);
  }
  else
  {
    v9 = 0;
  }
  v10 = DecoratedTextField::setupPlayerNameText(a3, a4, v9);
  if ( BattleMode::sm_offlinePractiseMode == 2 )
    *(v10 + 64) = -16711936;
}
// 11EFDF8: using guessed type int BattleMode::sm_offlinePractiseMode;

//----- (0000000000956564) ----------------------------------------------------
__int64 __fastcall CombatHUD::getClipFromContainers(__int64 a1, __int64 a2)
{
  __int64 *v2; // x20
  __int64 *v3; // x21
  __int64 v5; // x0
  __int64 result; // x0

  v2 = *(a1 + 112);
  v3 = *(a1 + 120);
  if ( v2 != v3 )
  {
    v5 = *v2;
    if ( *v2 )
      goto LABEL_5;
    while ( v3 != ++v2 )
    {
      v5 = *v2;
      if ( *v2 )
      {
LABEL_5:
        result = MovieClip::getMovieClipByName(v5, a2);
        if ( result )
          return result;
      }
    }
  }
  return 0;
}

//----- (0000000000958CC8) ----------------------------------------------------
__int64 CombatHUD::attackUsed()
{
  __int64 v0; // x20
  __int64 result; // x0
  __int64 v2; // x8
  __int64 v3; // x19
  __int64 v4; // x8
  __int64 v5; // x20
  __int64 WeaponSkill; // x0
  int ActiveTime; // w21
  _QWORD *v8; // x22
  __int64 v9; // x8
  __int64 v10; // x22
  int CustomValue2; // w0
  __int64 v12; // x22
  __int64 CharacterData; // x0
  __int64 AttackSound; // x0

  v0 = *(BattleMode::getInstance() + 48);
  result = LogicBattleModeClient::getOwnCharacter(v0);
  v2 = *(v0 + 232);
  v3 = result;
  if ( (v2 & 0x80000000) != 0 || (v4 = *(*v0 + 8 * v2)) == 0 )
  {
    v5 = 0;
    if ( !result )
      return result;
  }
  else
  {
    v5 = *(v4 + 24);
    if ( !result )
      return result;
  }
  WeaponSkill = LogicCharacterClient::getWeaponSkill(result);
  ActiveTime = LogicSkillData::getActiveTime(WeaponSkill);
  v8 = *(BattleMode::getInstance() + 48);
  v9 = *(*v8 + 8LL * LogicBattleModeClient::getOwnPlayerIndex(v8));
  if ( v9 )
  {
    v10 = *(v9 + 264);
    if ( v10 )
    {
      if ( *(v10 + 40) && *(v10 + 20) == 23 && LogicAccessoryData::getSubType(*v10) == 2 )
      {
        CustomValue2 = LogicAccessoryData::getCustomValue2(*v10);
        if ( CustomValue2 > 0 )
          ActiveTime = CustomValue2;
      }
    }
  }
  v12 = SoundManager::sm_pInstance;
  CharacterData = LogicCharacterClient::getCharacterData(v3);
  AttackSound = LogicCharacterData::getAttackSound(CharacterData, v5);
  return SoundManager::playVO(v12, AttackSound, ActiveTime + 150, ActiveTime + 300, 0, -1, 0);
}
// 2C26B0: using guessed type __int64 __fastcall LogicCharacterClient::getCharacterData(_QWORD);
// 11FD630: using guessed type __int64 SoundManager::sm_pInstance;

//----- (0000000000963120) ----------------------------------------------------
void __usercall CombatHUD::getScorerText(
        __int64 a1@<X0>,
        __int64 a2@<X1>,
        __int64 a3@<X2>,
        char a4@<W3>,
        int *a5@<X4>,
        __int64 a6@<X8>)
{
  int v12; // w8
  bool v13; // vf
  int v14; // w8
  __int64 v15; // x24
  int OwnPlayerTeam; // w0
  int v17; // w8
  int v18; // w9
  _BOOL4 v19; // w22
  int TeamScore; // w23
  int v21; // w0
  int v22; // w20
  void *ScoreTextMatchEnd; // x0
  char *v24; // x1
  _QWORD *v25; // x20
  void *String; // x0
  void *v27; // x21
  _QWORD v28[2]; // [xsp+0h] [xbp-D0h] BYREF
  _BYTE v29[16]; // [xsp+10h] [xbp-C0h] BYREF
  _QWORD v30[2]; // [xsp+20h] [xbp-B0h] BYREF
  _BYTE v31[16]; // [xsp+30h] [xbp-A0h] BYREF
  _BYTE v32[16]; // [xsp+40h] [xbp-90h] BYREF
  _QWORD v33[2]; // [xsp+50h] [xbp-80h] BYREF
  _QWORD v34[2]; // [xsp+60h] [xbp-70h] BYREF
  _QWORD v35[2]; // [xsp+70h] [xbp-60h] BYREF
  __int64 v36; // [xsp+80h] [xbp-50h]
  __int64 v37; // [xsp+88h] [xbp-48h]

  v37 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v35);
  String::operator=(v35, &str_28_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1595);
  v36 = 0xFFFFFFFFLL;
  v12 = *(a1 + 1492);
  v13 = __OFSUB__(v12, 1);
  v14 = v12 - 1;
  if ( v14 < 0 == v13 )
  {
    if ( (a4 & 1) != 0 )
      v15 = *(a1 + 1480) + 24LL * v14;
    else
      v15 = *(a1 + 1480);
    String::operator=(v35, v15);
    v36 = *(v15 + 16);
  }
  if ( LogicGameModeVariationData::getVariation(a3) == 17 )
  {
    String::String(v34);
    OwnPlayerTeam = LogicBattleModeClient::getOwnPlayerTeam(a2);
    v17 = v36;
    v18 = -1728053163;
    if ( v36 != OwnPlayerTeam )
      v18 = -1721368576;
    *a5 = v18;
    if ( (a4 & 1) != 0 )
    {
      v19 = OwnPlayerTeam == 0;
      TeamScore = LogicBattleModeClient::getTeamScore(a2, OwnPlayerTeam);
      v21 = LogicBattleModeClient::getTeamScore(a2, v19);
      if ( TeamScore == v21 )
      {
        String::operator=(v34, "TID_GAME_OVER");
        *a5 = -1728053248;
LABEL_24:
        v25 = v34;
        String = StringTable::getString(v34);
        String::String(a6, String);
        goto LABEL_28;
      }
      if ( TeamScore <= v21 )
        v24 = "TID_ZONE_CAPTURED_OPPONENT_GAME_OVER";
      else
        v24 = "TID_ZONE_CAPTURED_GAME_OVER";
    }
    else if ( v17 == OwnPlayerTeam )
    {
      v24 = "TID_ZONE_CAPTURED";
    }
    else
    {
      v24 = "TID_ZONE_CAPTURED_OPPONENT";
    }
    String::operator=(v34, v24);
    goto LABEL_24;
  }
  *a5 = -1728053248;
  String::String(v33);
  v22 = v36;
  if ( v22 == LogicBattleModeClient::getOwnPlayerTeam(a2) )
  {
    if ( (a4 & 1) != 0 )
      ScoreTextMatchEnd = LogicGameModeVariationData::getScoreTextMatchEnd(a3);
    else
      ScoreTextMatchEnd = LogicGameModeVariationData::getScoreText(a3);
  }
  else if ( (a4 & 1) != 0 )
  {
    ScoreTextMatchEnd = LogicGameModeVariationData::getScoreOpponentTextMatchEnd(a3);
  }
  else
  {
    ScoreTextMatchEnd = LogicGameModeVariationData::getScoreOpponentText(a3);
  }
  v25 = v33;
  String::operator=(v33, ScoreTextMatchEnd);
  v27 = StringTable::getString(v33);
  String::String(v31, "<name>");
  StringTable::wrapStringToDirectionIsolateControlChars(v30);
  String::replace(v27, v31, v30, v32);
  String::String(v29, "<points>");
  String::format(v28, "%i");
  String::replace(v32, v29, v28, a6);
  String::~String(v28);
  String::~String(v29);
  String::~String(v32);
  String::~String(v30);
  String::~String(v31);
LABEL_28:
  String::~String(v25);
  String::~String(v35);
}

//----- (0000000000979B40) ----------------------------------------------------
__int64 __fastcall CombatHUD::clearSelectedButton(__int64 result)
{
  *(result + 1296) = 0;
  return result;
}

//----- (0000000000A5DB8C) ----------------------------------------------------
long double __fastcall CombatHUD::initializeMembers(__int64 a1)
{
  long double result; // q0

  *(a1 + 760) = 0xBF800000FFFFFFFFLL;
  *(a1 + 160) = 0;
  *(a1 + 152) = 0;
  *(a1 + 1060) = 0;
  *(a1 + 490) = 0;
  *(a1 + 989) = 0;
  *(a1 + 456) = 0;
  *(a1 + 680) = 0;
  *(a1 + 272) = 0;
  *(a1 + 576) = 0;
  *(a1 + 136) = 0u;
  *(a1 + 176) = 0u;
  *(a1 + 192) = 0u;
  *(a1 + 208) = 0u;
  *(a1 + 224) = 0u;
  *(a1 + 240) = 0u;
  *(a1 + 256) = 0u;
  *(a1 + 288) = 0u;
  *(a1 + 416) = 0u;
  *(a1 + 432) = 0u;
  *(a1 + 384) = 0u;
  *(a1 + 400) = 0u;
  *(a1 + 352) = 0u;
  *(a1 + 368) = 0u;
  *(a1 + 496) = 0u;
  *(a1 + 512) = 0u;
  *(a1 + 528) = 0u;
  *(a1 + 544) = 0u;
  *(a1 + 560) = 0u;
  *(a1 + 648) = 0u;
  *(a1 + 784) = 0;
  *(a1 + 792) = 0;
  *(a1 + 768) = 0u;
  *(a1 + 820) = 0;
  *(a1 + 828) = 0;
  *(a1 + 804) = 0u;
  *(a1 + 968) = 0;
  *(a1 + 952) = 0u;
  *(a1 + 832) = -1;
  *(a1 + 976) = 0;
  *(a1 + 840) = 0;
  *(a1 + 842) = 0;
  *(a1 + 844) = 0u;
  *(a1 + 860) = 0u;
  *(a1 + 876) = 1086324736;
  *(a1 + 488) = 0;
  *(a1 + 904) = 0;
  *(a1 + 880) = 0u;
  *(a1 + 896) = 0;
  *(a1 + 979) = 0;
  *(a1 + 1432) = 0x3F0000003FC00000LL;
  *(a1 + 1424) = 1065353216;
  *(a1 + 1024) = 0;
  *(a1 + 992) = 0u;
  *(a1 + 1008) = 0u;
  *(a1 + 977) = 0;
  *(a1 + 1076) = 0;
  *(a1 + 987) = 0;
  *(a1 + 1044) = 0;
  *(a1 + 1028) = 0u;
  *(a1 + 1080) = 0x42480000FFFFFFFFLL;
  *(a1 + 1048) = 0x40400000BF800000LL;
  *(a1 + 1056) = 0;
  *(a1 + 1064) = 0;
  *(a1 + 1456) = 0;
  *(a1 + 1440) = 0u;
  *(a1 + 1068) = -1;
  *(a1 + 1072) = 0;
  *(a1 + 1088) = 0;
  *(a1 + 1460) = 0u;
  *(a1 + 1089) = 1;
  *(a1 + 1092) = 0;
  *(a1 + 1476) = 0;
  *(a1 + 1496) = 0;
  *(a1 + 1504) = 0;
  *(a1 + 1512) = 0;
  *(a1 + 1100) = 0x6400000064LL;
  *(a1 + 1620) = 0;
  *(a1 + 664) = 0;
  *(a1 + 1096) = 0;
  *(a1 + 1152) = 0;
  *(a1 + 1156) = 0;
  *(a1 + 168) = 0;
  *(a1 + 1160) = 0;
  *(a1 + 492) = 0;
  *(a1 + 280) = 0;
  *(a1 + 1148) = 0;
  *(a1 + 480) = 0;
  *(a1 + 464) = 0u;
  *(a1 + 616) = 0u;
  *(a1 + 632) = 0u;
  *(a1 + 584) = 0u;
  *(a1 + 600) = 0u;
  *(a1 + 912) = 0u;
  *(a1 + 928) = 0u;
  *(a1 + 1124) = 0;
  *(a1 + 1108) = 0u;
  *(a1 + 1128) = 0u;
  *(a1 + 1144) = 0;
  *(a1 + 1242) = 0;
  *(a1 + 1212) = 0u;
  *(a1 + 1228) = 0u;
  *(a1 + 1180) = 0u;
  *(a1 + 1196) = 0u;
  *(a1 + 1164) = 0u;
  *(a1 + 1288) = 0u;
  *(a1 + 1304) = 0u;
  *(a1 + 1256) = 0u;
  *(a1 + 1272) = 0u;
  *(a1 + 1596) = 0u;
  *(a1 + 1584) = 0u;
  *(a1 + 1568) = 0u;
  *(a1 + 1552) = 0u;
  *(a1 + 1536) = 0u;
  *(a1 + 1520) = 0u;
  *(a1 + 944) = -1;
  *(a1 + 796) = 0xFFFFFFFF00000000LL;
  *(a1 + 672) = 0;
  *(a1 + 1336) = 0;
  *(a1 + 1320) = 0u;
  *(a1 + 1612) = 3212836864LL;
  *(a1 + 1624) = 0;
  *(a1 + 1632) = 0;
  *&result = 0u;
  return result;
}
