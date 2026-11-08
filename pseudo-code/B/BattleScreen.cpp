//
// Group: BattleScreen
// Total functions: 131
//

//----- (000000000018B94C) ----------------------------------------------------
__int64 __fastcall BattleScreen::handleTouchPressed(__int64 a1, __int64 a2)
{
  float v4; // s8
  __int64 v5; // x8
  float v6; // s8
  float v7; // s1
  float v8; // s0
  _BOOL4 v9; // w10
  float v10; // s11
  float v11; // s9
  float v12; // s8
  float v13; // s0
  float v14; // s9
  float v15; // s8
  float v16; // s0
  __int64 v17; // x0
  float v18; // s0
  __int64 v19; // x8
  __int128 v20; // q1
  int v21; // w8
  int v22; // w9
  __int64 v23; // x0
  float v24; // s0
  float v25; // s1
  void (__fastcall ***v26)(_QWORD); // x0
  __int64 v27; // x0
  float v28; // s8
  float AccessoryStickX; // s0
  float v30; // s9
  float v31; // s8
  float AccessoryStickY; // s0
  float v33; // s9
  float AccessoryStickRadius; // s0
  __int64 v35; // x0
  float v36; // s0
  __int64 v37; // x0
  __int64 v38; // x21
  __int64 v39; // x22
  __int64 ChatButton; // x0
  __int64 v41; // x0
  float v42; // s8
  float v43; // s11
  __int64 v44; // x0
  float v45; // s0
  float v46; // s12
  float v47; // s8
  float ChatAreaHeight; // s0
  float v49; // s13
  float v50; // s9
  float v51; // s11
  float v52; // s8
  __int64 v53; // x0
  float ChatAreaX; // s0
  __int64 v55; // x0
  __int16 *v56; // x8
  __int16 v57; // w9
  float v58; // s0
  float v59; // s0
  float v60; // s12
  float v61; // s8
  float v62; // s0
  __int64 v63; // x0
  float v64; // w8
  float v65; // s0
  float v66; // s1
  float v67; // s3
  float v68; // s0
  __int64 v69; // x0
  float v70; // s0
  float v71; // s1
  __int64 v72; // x9
  float v73; // s0
  __int64 v74; // x8
  float v75; // s0
  float v76; // s1
  __int64 v77; // x0
  __int64 v79; // x0
  __int64 v80; // x0
  __int64 v81; // x0
  float v82; // s8
  float v83; // s0
  float v84; // s9
  float v85; // s8
  float v86; // s0
  float v87; // s0
  __int64 v88; // x8
  __int64 v89; // [xsp+0h] [xbp-60h] BYREF
  __int64 v90; // [xsp+8h] [xbp-58h] BYREF

  if ( *(*(BattleMode::getInstance() + 48) + 292LL) != -1 )
    return 0;
  if ( (*(*(BattleMode::getInstance() + 48) + 328LL) - 1) <= 1 )
  {
    if ( !*(a1 + 1744) )
      goto LABEL_9;
    if ( !LogicBattleModeServer::PLAY_INTRO
      || (v4 = *(a1 + 1580), (v4 + (*(*(BattleMode::getInstance() + 48) + 192LL) * -0.001)) <= 0.0) )
    {
      if ( *(*(a1 + 392) + 1148LL) <= *(*(a1 + 392) + 108LL) )
        BattleScreen::swapFollowSpectate(a1);
    }
    if ( !*(a1 + 1744) )
LABEL_9:
      (*(**(a1 + 368) + 48LL))(*(a1 + 368), a2);
    CombatHUD::handleTouchPressed(*(a1 + 392));
    return 0;
  }
  v5 = *(a1 + 392);
  v6 = *(a2 + 52);
  v7 = 0.1;
  if ( *(Stage::sm_pInstance + 324) != 0.0 )
    v7 = *(Stage::sm_pInstance + 324);
  v8 = (*(Stage::sm_pInstance + 484) - ((*(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60)) / v7)) * 0.5;
  if ( *(v5 + 1160) )
    v9 = v6 > v8;
  else
    v9 = v6 < v8;
  if ( !v9 )
  {
    if ( *(a1 + 1652) != -1 || *(a1 + 1812) )
      return 0;
    if ( *(GameScreen::getLogicBattle(a1) + 268) == 5 )
    {
      if ( !*(a1 + 1683) )
        return 0;
      if ( !*(a1 + 1641) )
      {
        if ( *(a1 + 1812) )
          return 0;
        if ( *(GameScreen::getLogicBattle(a1) + 268) == 5 )
        {
          if ( *(GameScreen::getLogicBattle(a1) + 268) != 5 )
            return 0;
          v79 = *(a1 + 400);
          if ( !v79 || !BattleTutorial::canShowShootStick(v79) )
            return 0;
        }
        else if ( LogicBattleModeServer::PLAY_INTRO )
        {
          BattleMode::getInstance();
        }
      }
    }
    v12 = *(a2 + 52);
    v13 = DisplayObject::getX(*(*(a1 + 392) + 528LL));
    v14 = *(a2 + 56);
    v15 = v12 - v13;
    v16 = DisplayObject::getY(*(*(a1 + 392) + 528LL));
    *(a1 + 1656) = 0;
    *(a1 + 1673) = 0;
    v17 = *(a1 + 392);
    if ( ((v15 * v15) + ((v14 - v16) * (v14 - v16))) <= ((*(v17 + 1028) * (0.5 * *(v17 + 1220)))
                                                       * (*(v17 + 1028) * (0.5 * *(v17 + 1220))))
      && (*(v17 + 989) || *(v17 + 1152)) )
    {
      *(a1 + 1656) = 1;
      CombatHUD::ultiButtonActivated();
      v18 = DisplayObject::getX(*(*(a1 + 392) + 528LL));
      v19 = *(a1 + 392);
      *(a1 + 564) = v18 - *(a2 + 52);
      *(a1 + 568) = DisplayObject::getY(*(v19 + 528)) - *(a2 + 56);
    }
    *&v20 = *(a2 + 52);
    *(&v20 + 1) = v20;
    *(a1 + 516) = v20;
    *(a1 + 532) = v20;
    v89 = 0;
    RenderSystem::screenToLogicClampToWorld(*(a1 + 376), &v89 + 1, &v89, *&v20, *(&v20 + 1));
    v22 = v89;
    v21 = HIDWORD(v89);
    v23 = *(a1 + 376);
    v24 = *(a1 + 532);
    v25 = *(a1 + 536);
    *(a1 + 540) = HIDWORD(v89);
    *(a1 + 548) = v21;
    *(a1 + 544) = v22;
    *(a1 + 552) = v22;
    RenderSystem::screenToLogicClampToWorld(v23, &v89 + 1, &v89, v24, v25);
    *(a1 + 556) = HIDWORD(v89);
    *(a1 + 560) = v89;
    *(a1 + 1652) = *(a2 + 80);
    v26 = scHapticFeedback::newFeedbackGenerator(6);
    *(a1 + 424) = v26;
    (**v26)(v26);
    *(a1 + 1673) = 0;
    v27 = *(a1 + 392);
    if ( *(v27 + 1152) )
    {
      v28 = *(a2 + 52);
      AccessoryStickX = CombatHUD::getAccessoryStickX(v27);
      v30 = *(a2 + 56);
      v31 = v28 - AccessoryStickX;
      AccessoryStickY = CombatHUD::getAccessoryStickY(*(a1 + 392));
      v33 = (v31 * v31) + ((v30 - AccessoryStickY) * (v30 - AccessoryStickY));
      AccessoryStickRadius = CombatHUD::getAccessoryStickRadius(*(a1 + 392));
      if ( v33 <= (CombatHUD::getAccessoryStickRadius(*(a1 + 392)) * AccessoryStickRadius) )
      {
        v35 = *(a1 + 392);
        *(a1 + 1673) = 1;
        v36 = CombatHUD::getAccessoryStickX(v35);
        v37 = *(a1 + 392);
        *(a1 + 564) = v36 - *(a1 + 516);
        *(a1 + 568) = CombatHUD::getAccessoryStickY(v37) - *(a1 + 520);
      }
      if ( *(a1 + 1673) )
        goto LABEL_39;
      v38 = ___Znwm(0x10u);
      Rect::Rect(v38);
      v39 = *(CombatHUD::getChatButton(*(a1 + 392)) + 96);
      ChatButton = CombatHUD::getChatButton(*(a1 + 392));
      DisplayObject::getBounds(v39, *(*(ChatButton + 96) + 48LL), v38, 0);
      v41 = CombatHUD::getChatButton(*(a1 + 392));
      v42 = *(v38 + 8) + DisplayObject::getX(v41);
      v43 = v42 - CombatHUD::getChatAreaWidth(*(a1 + 392));
      v44 = CombatHUD::getChatButton(*(a1 + 392));
      v45 = DisplayObject::getY(v44);
      v46 = *(v38 + 12);
      v47 = v45;
      ChatAreaHeight = CombatHUD::getChatAreaHeight(*(a1 + 392));
      v49 = *(a2 + 52);
      if ( v49 >= v43 )
      {
        v50 = ChatAreaHeight;
        if ( v49 <= (CombatHUD::getChatAreaWidth(*(a1 + 392)) + v43) )
        {
          v51 = *(a2 + 56);
          v52 = (v46 + v47) - v50;
          if ( v51 >= v52 && v51 <= (CombatHUD::getChatAreaHeight(*(a1 + 392)) + v52) )
          {
            v53 = *(a1 + 392);
            *(a1 + 1674) = 1;
            ChatAreaX = CombatHUD::getChatAreaX(v53);
            v55 = *(a1 + 392);
            *(a1 + 564) = ChatAreaX - *(a1 + 516);
            *(a1 + 568) = CombatHUD::getChatAreaY(v55) - *(a1 + 520);
          }
        }
      }
      Rect::~Rect(v38);
      ___ZdlPv(v38);
      if ( *(a1 + 1673) )
      {
LABEL_39:
        v56 = (a1 + 1643);
        v57 = 1;
LABEL_40:
        *(a1 + 1656) = 0;
        *v56 = v57;
        return 0;
      }
      if ( *(a1 + 1674) )
      {
        v56 = (a1 + 1643);
        v57 = 256;
        goto LABEL_40;
      }
    }
    if ( *(a1 + 1656) )
    {
      v80 = *(a1 + 392);
      *(a1 + 1642) = 1;
      *(a1 + 1682) = 1;
      *(a1 + 1708) = 1;
      CombatHUD::setUltiStickState(v80);
      return 0;
    }
    v81 = *(a1 + 392);
    if ( !*(v81 + 1152) )
    {
      *(a1 + 1641) = 1;
      *(a1 + 1681) = 1;
      *(a1 + 1708) = 1;
      *(a1 + 1676) = 0;
      CombatHUD::setShootStickState(v81, 1);
      return 0;
    }
    v82 = *(a2 + 52);
    v83 = DisplayObject::getX(*(v81 + 520));
    v84 = *(a2 + 56);
    v85 = v82 - v83;
    v86 = DisplayObject::getY(*(*(a1 + 392) + 520LL));
    v63 = *(a1 + 392);
    if ( ((v85 * v85) + ((v84 - v86) * (v84 - v86))) <= ((*(v63 + 1028) * (0.5 * *(v63 + 1212)))
                                                       * (*(v63 + 1028) * (0.5 * *(v63 + 1212)))) )
    {
      *(a1 + 1641) = 1;
      *(a1 + 1681) = 1;
      *(a1 + 1708) = 1;
      CombatHUD::setShootStickState(v63, 1);
      v87 = DisplayObject::getX(*(*(a1 + 392) + 520LL));
      v88 = *(a1 + 392);
      *(a1 + 564) = v87 - *(a2 + 52);
      *(a1 + 568) = DisplayObject::getY(*(v88 + 520)) - *(a2 + 56);
      return 0;
    }
    goto LABEL_44;
  }
  v10 = *(v5 + 1028);
  v11 = *(v5 + 1424);
  if ( *(a1 + 1648) != -1 )
  {
    if ( *(v5 + 1152) )
      return 0;
    v58 = *(Stage::sm_pInstance + 488);
    if ( ((v6 * v6) + ((v58 - *(a2 + 56)) * (v58 - *(a2 + 56)))) <= ((*(a1 + 468) * *(a1 + 468))
                                                                   + ((v58 - *(a1 + 472)) * (v58 - *(a1 + 472)))) )
      return 0;
  }
  if ( *(v5 + 1152) )
  {
    v59 = DisplayObject::getX(*(v5 + 496));
    v60 = *(a2 + 56);
    v61 = v6 - v59;
    v62 = DisplayObject::getY(*(*(a1 + 392) + 496LL));
    v63 = *(a1 + 392);
    if ( ((v61 * v61) + ((v60 - v62) * (v60 - v62))) > ((*(v63 + 1028) * (0.5 * *(v63 + 1204)))
                                                      * (*(v63 + 1028) * (0.5 * *(v63 + 1204)))) )
    {
LABEL_44:
      if ( *(v63 + 1152) )
        CombatHUD::clearSelectedButton(v63);
      return 0;
    }
    v64 = *(a2 + 52);
    v6 = v64;
  }
  else
  {
    v64 = *(a2 + 52);
  }
  *(a1 + 460) = v64;
  v65 = ((v10 * 0.5) * v11) + -30.0;
  v66 = *(a2 + 56);
  *(a1 + 468) = v64;
  *(a1 + 464) = v66;
  *(a1 + 472) = v66;
  if ( v65 > v6 )
    *(a1 + 468) = v65;
  v67 = 0.1;
  if ( *(Stage::sm_pInstance + 324) != 0.0 )
    v67 = *(Stage::sm_pInstance + 324);
  v68 = (*(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v67)) - v65;
  if ( v68 < v66 )
    *(a1 + 472) = v68;
  v90 = 0;
  RenderSystem::screenToLogicClampToWorld(*(a1 + 376), &v90 + 1, &v90, v6, v66);
  v69 = *(a1 + 376);
  v70 = *(a1 + 468);
  v71 = *(a1 + 472);
  *(a1 + 476) = HIDWORD(v90);
  *(a1 + 480) = v90;
  RenderSystem::screenToLogicClampToWorld(v69, &v90 + 1, &v90, v70, v71);
  v72 = *(a1 + 392);
  *(a1 + 484) = HIDWORD(v90);
  *(a1 + 488) = v90;
  v73 = DisplayObject::getX(*(v72 + 496));
  v74 = *(a1 + 392);
  *(a1 + 492) = v73 - *(a2 + 52);
  v75 = DisplayObject::getY(*(v74 + 496));
  v76 = *(a2 + 56);
  *(a1 + 1640) = 1;
  *(a1 + 496) = v75 - v76;
  *(a1 + 1645) = 0;
  v77 = *(a1 + 392);
  *(a1 + 1648) = *(a2 + 80);
  CombatHUD::setMoveStickState(v77, 1);
  return 0;
}
// 18BE1C: conditional instruction was optimized away because w10.4!=FFFFFFFF
// 11E3942: using guessed type char LogicBattleModeServer::PLAY_INTRO;
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (00000000001943C8) ----------------------------------------------------
float __fastcall BattleScreen::getMoveStickBgY(__int64 a1)
{
  return *(a1 + 472);
}

//----- (00000000001BE14C) ----------------------------------------------------
__int64 __fastcall BattleScreen::handleAutoShoot(__int64 a1, __int64 a2)
{
  _QWORD *v4; // x21
  __int64 Instance; // x0
  int OwnPlayerIndex; // w0
  __int64 NextSkillClient; // x21
  __int64 Data; // x0
  __int64 v9; // x0
  int v10; // w22
  int v11; // w24
  int v12; // w25
  char v13; // w23
  int v15; // w22
  int MoveAngle; // w0
  int v17; // w23
  int v18; // w0

  v4 = *(BattleMode::getInstance() + 48);
  Instance = BattleMode::getInstance();
  OwnPlayerIndex = LogicBattleModeClient::getOwnPlayerIndex(*(Instance + 48));
  NextSkillClient = LogicCharacterClientOwn::getNextSkillClient(a2, *(*v4 + 8LL * OwnPlayerIndex));
  Data = LogicSkillClient::getData(NextSkillClient);
  if ( LogicSkillData::canAutoShoot(Data) )
  {
    v9 = LogicSkillClient::getData(NextSkillClient);
    if ( LogicSkillData::shouldFaceMovement(v9) && !*(a2 + 232) )
    {
      v15 = LogicGameObjectClient::getX(a2);
      MoveAngle = LogicCharacterClient::getMoveAngle(a2);
      v10 = LogicMath::cos(MoveAngle) + v15;
      v17 = LogicGameObjectClient::getY(a2);
      v18 = LogicCharacterClient::getMoveAngle(a2);
      v11 = LogicMath::sin(v18) + v17;
    }
    else
    {
      v10 = *(a1 + 1700);
      v11 = *(a1 + 1704);
    }
    v12 = *(a1 + 1524);
    v13 = BattleScreen::tryToActivateSkill(a1, a2, NextSkillClient, v10, v11, 1, v12);
    if ( (v13 & 1) == 0 )
    {
      if ( *(a2 + 232) || *(NextSkillClient + 16) < 1000 )
      {
        Character::playDryFireEffect(*(a2 + 32));
      }
      else
      {
        *(a1 + 1548) = v10;
        *(a1 + 1552) = v11;
        *(a1 + 1568) = LogicSkillClient::getData(NextSkillClient);
        *(a1 + 1576) = 1050253722;
        *(a1 + 1556) = 1;
        *(a1 + 1560) = v12;
      }
    }
    *(a1 + 1536) = 0;
    *(a1 + 500) = 0;
  }
  else
  {
    Character::playCanNotAutoShootEffect();
    if ( *(a1 + 1656) )
      CombatHUD::ultiButtonActivated();
    v13 = 0;
  }
  return v13 & 1;
}

//----- (00000000001C4008) ----------------------------------------------------
__int64 __fastcall BattleScreen::tryToActivateSkill(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        char a6,
        int a7)
{
  __int64 WeaponSkill; // x21
  int v15; // w24
  __int64 v16; // x21
  __int64 v17; // x21
  __int64 Data; // x23
  __int64 Instance; // x0
  unsigned int Tick; // w0
  __int64 v21; // x27
  __int64 v22; // x19
  __int64 v23; // x28
  __int64 v24; // x0
  int CastingRangeTiles; // w23
  _QWORD *v26; // x21
  __int64 v27; // x21
  __int64 v28; // x0
  int RangeAddSubtiles; // w0
  __int64 v30; // x24
  __int64 v31; // x23
  int v32; // w8
  __int64 LogicBattle; // x0
  __int64 LinkedCarryable; // x0
  __int64 CarryableData; // x0
  bool ThrowOverWalls; // w28
  __int64 v38; // x24
  int v39; // w21
  int v40; // w23
  int v41; // w0
  __int64 v42; // x0
  char isPositionalTargeted; // w0
  int v44; // w21
  int v45; // w8
  __int64 v46; // x0
  __int64 CurrentActiveOrCastingSkill; // x0
  bool canMoveAndUseThisSkillSimultaneously; // w21
  int v49; // w23
  int v50; // w25
  __int64 v51; // x4
  __int64 v52; // x0
  __int64 v53; // x22
  int MsBetweenAttacks; // w25
  int ActiveTime; // w23
  __int64 v56; // x0
  __int64 v57; // x21
  bool v58; // zf
  int CustomValue2; // w0
  int CardValueForPassive; // w0
  int v61; // w23
  int v62; // w8
  __int64 AttackEffect; // x20
  __int64 v64; // x21
  char TwoGuns; // w6
  char v66; // w1
  __int64 v67; // x0
  int v68; // w2
  int v69; // w3
  __int64 v70; // x4
  __int64 v71; // x5
  __int64 v72; // [xsp+8h] [xbp-78h]
  int v73; // [xsp+14h] [xbp-6Ch]
  __int64 v74; // [xsp+18h] [xbp-68h]
  char v75; // [xsp+2Ch] [xbp-54h]

  WeaponSkill = LogicCharacterClient::getWeaponSkill(a2);
  if ( LogicSkillData::getRechargeTime(WeaponSkill) < 1 )
  {
    v15 = 1;
    if ( !a2 )
      return 0;
  }
  else
  {
    v15 = LogicSkillData::getMaxCharge(WeaponSkill) < 2;
    if ( !a2 )
      return 0;
  }
  v16 = *(a2 + 60);
  if ( v16 < 1 )
    v17 = 0;
  else
    v17 = *(**(BattleMode::getInstance() + 48) + 8 * v16);
  Data = LogicSkillClient::getData(a3);
  Instance = BattleMode::getInstance();
  Tick = LogicBattleModeClient::getTick(*(Instance + 48));
  if ( (LogicCharacterClientOwn::canCastSkill(a2, Data, Tick, v17) & 1) == 0
    && (((LogicBattleModeServer::CONSUME_AMMO_ON_BALL_KICK != 0) & ~v15) != 0 || !*(a2 + 232) || *(a2 + 316)) )
  {
    return 0;
  }
  v73 = a7;
  v75 = a6;
  v21 = a1;
  *(a1 + 1568) = 0;
  v22 = LogicSkillClient::getData(a3);
  v23 = *(LogicCharacterClient::getCharacterData(a2) + 440);
  v24 = LogicSkillClient::getData(a3);
  CastingRangeTiles = LogicSkillData::getCastingRangeTiles(v24);
  v26 = *(BattleMode::getInstance() + 48);
  v27 = *(*v26 + 8LL * LogicBattleModeClient::getOwnPlayerIndex(v26));
  v28 = BattleMode::getInstance();
  v72 = v27;
  RangeAddSubtiles = LogicGamePlayUtil::getRangeAddSubtiles(0, a2, v27, *(*(v28 + 48) + 308LL), v22 == v23);
  v74 = v23;
  if ( v22 == v23
    && (v38 = *(v21 + 400)) != 0
    && (v39 = RangeAddSubtiles + CastingRangeTiles,
        v40 = LogicGameObjectClient::getX(a2),
        v41 = LogicGameObjectClient::getY(a2),
        !BattleTutorial::isOkSpotForUlti(v38, v40, v41, a4, a5, v39)) )
  {
    BattleTutorial::ultiCastedOnForbiddenSpot(*(v21 + 400));
    CombatHUD::ultiButtonActivated();
  }
  else
  {
    v30 = LogicSkillClient::getData(a3);
    v31 = ___Znwm(0x24u);
    ClientInput::ClientInput(v31, v22 == v23);
    if ( (v75 & 1) != 0 )
    {
      *(v31 + 20) = 1;
      if ( v73 )
      {
        *(v31 + 21) = 1;
        *(v31 + 16) = v73;
      }
    }
    v32 = *(a2 + 232);
    *(v31 + 32) = v32;
    if ( v32 )
    {
      LogicBattle = GameScreen::getLogicBattle(v21);
      LinkedCarryable = LogicCharacterClient::getLinkedCarryable(a2, LogicBattle);
      CarryableData = LogicCharacterClient::getCarryableData(LinkedCarryable);
      ThrowOverWalls = LogicCarryableData::getThrowOverWalls(CarryableData);
    }
    else
    {
      ThrowOverWalls = 0;
    }
    v42 = LogicSkillClient::getData(a3);
    isPositionalTargeted = LogicSkillData::isPositionalTargeted(v42);
    v44 = a4;
    v45 = a5;
    if ( !ThrowOverWalls )
    {
      v44 = a4;
      v45 = a5;
      if ( (isPositionalTargeted & 1) == 0 )
      {
        v44 = a4;
        v45 = a5;
        if ( (v75 & 1) == 0 )
        {
          v44 = a4 - LogicGameObjectClient::getX(a2);
          v45 = a5 - LogicGameObjectClient::getY(a2);
        }
      }
    }
    *(v31 + 8) = v44;
    *(v31 + 12) = v45;
    v46 = BattleMode::getInstance();
    ClientInputManager::addInput(*(v46 + 80), v31);
    *(v21 + 1688) = 0;
    if ( !*(a2 + 232) )
    {
      CurrentActiveOrCastingSkill = LogicCharacterClient::getCurrentActiveOrCastingSkill(a2);
      canMoveAndUseThisSkillSimultaneously = LogicCharacterClient::canMoveAndUseThisSkillSimultaneously(
                                               a2,
                                               CurrentActiveOrCastingSkill);
      v49 = a4 - LogicGameObjectClient::getX(a2);
      v50 = a5 - LogicGameObjectClient::getY(a2);
      v51 = *(BattleMode::getInstance() + 48);
      if ( canMoveAndUseThisSkillSimultaneously )
        LogicCharacterClientOwn::clientPredictionUpdateAttackDirection(a2, v49, v50);
      else
        LogicCharacterClientOwn::clientPredictionPauseMovementForSkillCasting(a2, 1, v49, v50, v51);
      if ( !*(LogicSkillClient::getData(a3) + 192) )
      {
        v52 = LogicSkillClient::getData(a3);
        LogicCharacterClientOwn::setAttackStartedClient(a2, v52);
      }
      v53 = *(a2 + 32);
      if ( LogicSkillData::getExecuteFirstAttackImmediately(v30) )
      {
        MsBetweenAttacks = LogicSkillData::getMsBetweenAttacks(v30);
        ActiveTime = LogicSkillData::getActiveTime(v30);
        v56 = v72;
        if ( v72 )
        {
          if ( v22 != v74 )
          {
            v57 = *(v72 + 264);
            if ( v57 )
            {
              if ( *(v57 + 40) )
              {
                if ( *(v57 + 20) == 23 )
                {
                  v58 = LogicAccessoryData::getSubType(*v57) == 2;
                  v56 = v72;
                  if ( v58 )
                  {
                    CustomValue2 = LogicAccessoryData::getCustomValue2(*v57);
                    if ( CustomValue2 > 0 )
                      ActiveTime = CustomValue2;
                    v56 = v72;
                  }
                }
              }
            }
          }
          CardValueForPassive = LogicPlayer::getCardValueForPassive(v56, 115, 1);
          if ( CardValueForPassive >= 1 && v22 != v74 )
          {
            MsBetweenAttacks -= CardValueForPassive * MsBetweenAttacks / 100;
            ActiveTime -= CardValueForPassive * ActiveTime / 100;
          }
        }
        v61 = ActiveTime / MsBetweenAttacks;
        if ( LogicSkillData::isMultiShot(v30) )
        {
          v62 = *(a3 + 16);
          if ( v62 >= 2000 )
            v61 *= v62 / 0x3E8u;
        }
        AttackEffect = Character::getAttackEffect(v53, v30, 1);
        v64 = Character::getAttackEffect(v53, v30, 0);
        TwoGuns = LogicSkillData::getTwoGuns(v30);
        v66 = 1;
        v67 = v53;
        v68 = v61;
        v69 = MsBetweenAttacks;
        v70 = AttackEffect;
        v71 = v64;
      }
      else
      {
        v67 = v53;
        v66 = 0;
        v68 = 0;
        v69 = 0;
        v70 = 0;
        v71 = 0;
        TwoGuns = 0;
      }
      Character::setAttackEffectPredictedOnClient(v67, v66, v68, v69, v70, v71, TwoGuns);
      if ( v22 == v74 )
      {
        CombatHUD::ultiUsed();
        *(v21 + 1712) = -1082130432;
      }
      else
      {
        CombatHUD::attackUsed();
      }
    }
  }
  return 1;
}
// 2C26B0: using guessed type __int64 __fastcall LogicCharacterClient::getCharacterData(_QWORD);
// D8C135: using guessed type char LogicBattleModeServer::CONSUME_AMMO_ON_BALL_KICK;

//----- (00000000001C9B08) ----------------------------------------------------
float __fastcall BattleScreen::getShootStickX(__int64 a1)
{
  return *(a1 + 516);
}

//----- (000000000021A180) ----------------------------------------------------
void __fastcall BattleScreen::~BattleScreen(void *a1)
{
  BattleScreen::~BattleScreen(a1);
  ___ZdlPv(a1);
}

//----- (0000000000223104) ----------------------------------------------------
_DWORD *__fastcall BattleScreen::getClosestTargetForAutoshoot(
        __int64 a1,
        _DWORD *a2,
        int a3,
        char a4,
        char a5,
        __int64 a6,
        char a7,
        unsigned __int8 a8)
{
  _QWORD *v11; // x22
  __int64 v12; // x24
  unsigned int CardValueForPassive; // w22
  int v14; // w23
  _BOOL4 v15; // w20
  __int64 Projectile; // x0
  unsigned __int8 v17; // w24
  bool v18; // w20
  __int64 SummonedCharacter; // x0
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v22; // x0
  _BOOL4 v23; // w20
  __int64 LogicBattle; // x0
  __int64 TileMap; // x22
  int v26; // w0
  int v27; // w0
  int v28; // w21
  __int64 v29; // x0
  char isPlayFieldMirroredForPlayer; // w21
  __int64 v31; // x0
  __int64 GameObjects; // x0
  int v33; // w10
  _BOOL4 v34; // w26
  __int64 v35; // x8
  int v36; // w9
  _BOOL4 v37; // w8
  __int64 v38; // x20
  __int64 v39; // x27
  __int64 v40; // x0
  _BOOL4 v41; // w22
  __int64 CharacterData; // x0
  int v43; // w23
  _BOOL4 isHero; // w21
  __int64 v45; // x0
  __int64 v46; // x0
  int v47; // w8
  int v48; // w21
  int v49; // w22
  int v50; // w28
  int v51; // w23
  int v52; // w24
  int v53; // w25
  int v54; // w26
  int v55; // w0
  int v56; // w25
  __int64 v57; // x0
  int CollisionRadius; // w0
  _BOOL4 v59; // w8
  bool v60; // zf
  char v61; // w10
  __int64 v62; // x9
  int v63; // w8
  int v64; // w0
  int v65; // w28
  int v66; // w0
  int v67; // w0
  int v68; // w0
  int v69; // w23
  int v70; // w21
  int v71; // w24
  int v72; // w4
  int v73; // w3
  int v74; // w21
  int v75; // w23
  int v76; // w0
  int v77; // w21
  int v78; // w23
  int v79; // w0
  int v80; // w21
  int v81; // w22
  int v82; // w0
  int v83; // w21
  int v84; // w22
  int v85; // w0
  int v86; // w21
  int v87; // w22
  int v88; // w23
  int v89; // w4
  char isPlayerLineOfSightClearFromIndestructibleWall; // w0
  int v91; // w21
  int v92; // w23
  int v93; // w0
  int v94; // w21
  int v95; // w23
  int v96; // w0
  int v97; // w21
  int v98; // w22
  int v99; // w0
  int v100; // w21
  int v101; // w22
  int v102; // w0
  int v103; // w8
  __int64 v104; // x8
  int v106; // [xsp+Ch] [xbp-B4h]
  int v107; // [xsp+10h] [xbp-B0h]
  int v109; // [xsp+18h] [xbp-A8h]
  _BOOL4 v110; // [xsp+1Ch] [xbp-A4h]
  int v112; // [xsp+24h] [xbp-9Ch]
  _BOOL4 v115; // [xsp+30h] [xbp-90h]
  char v116; // [xsp+34h] [xbp-8Ch]
  int v117; // [xsp+38h] [xbp-88h]
  int v119; // [xsp+40h] [xbp-80h]
  int v120; // [xsp+44h] [xbp-7Ch]
  __int64 v121; // [xsp+48h] [xbp-78h]
  __int64 v122; // [xsp+50h] [xbp-70h]
  char v123; // [xsp+58h] [xbp-68h]
  bool v124; // [xsp+5Ch] [xbp-64h]
  _QWORD *v125; // [xsp+60h] [xbp-60h]
  __int64 v126; // [xsp+68h] [xbp-58h]

  if ( (a8 & 1) != 0 )
  {
    v11 = *(BattleMode::getInstance() + 48);
    v12 = *(*v11 + 8LL * LogicBattleModeClient::getOwnPlayerIndex(v11));
    CardValueForPassive = LogicPlayer::getCardValueForPassive(v12, 6, 1);
    v14 = LogicPlayer::getCardValueForPassive(v12, 24, 1);
    if ( (LogicPlayer::getCardValueForPassive(v12, 5, 1) & 0x80000000) == 0 && a2[22] < a2[23] )
      return a2;
    v117 = CardValueForPassive >> 31;
    v15 = v14 >= 0;
    if ( LogicSkillData::getProjectile(a6) )
    {
      Projectile = LogicSkillData::getProjectile(a6);
      if ( LogicProjectileData::getUniqueProperty(Projectile) == 2 )
        v15 = 1;
    }
    v17 = a8;
    v110 = v15;
  }
  else
  {
    v17 = a8;
    v110 = 0;
    v117 = 1;
  }
  if ( *(a6 + 192) == 2 )
  {
    if ( LogicSkillData::getChargeType(a6) == 6 )
    {
      LogicSkillData::getSummonedCharacter(a6);
      return a2;
    }
    v18 = LogicSkillData::getChargeType(a6) == 9;
  }
  else
  {
    v18 = 0;
  }
  SummonedCharacter = LogicSkillData::getSummonedCharacter(a6);
  if ( !v18 && !SummonedCharacter )
  {
    if ( !LogicSkillData::getProjectile(a6)
      || (v20 = LogicSkillData::getProjectile(a6), !LogicProjectileData::getSpawnAreaEffect(v20))
      || (v21 = LogicSkillData::getProjectile(a6), *(LogicProjectileData::getSpawnAreaEffect(v21) + 144) != 1) )
    {
      if ( LogicSkillData::getProjectile(a6) )
      {
        v22 = LogicSkillData::getProjectile(a6);
        v23 = LogicProjectileData::getHealOwnPercent(v22) > 0;
      }
      else
      {
        v23 = 0;
      }
      LogicBattle = GameScreen::getLogicBattle(a1);
      TileMap = LogicBattleModeClient::getTileMap(LogicBattle);
      v26 = LogicGameObjectClient::getX(a2);
      LogicTileMap::logicToPathFinderTile(v26);
      v27 = LogicGameObjectClient::getY(a2);
      LogicTileMap::logicToPathFinderTile(v27);
      v28 = a2[16];
      v29 = GameScreen::getLogicBattle(a1);
      isPlayFieldMirroredForPlayer = LogicBattleModeServer::isPlayFieldMirroredForPlayer(v28, *(v29 + 308));
      v31 = GameScreen::getLogicBattle(a1);
      GameObjects = LogicGameObjectManagerClient::getGameObjects(*(v31 + 40));
      v124 = !v23;
      v126 = *(GameObjects + 12);
      v120 = 0;
      v125 = GameObjects;
      v123 = v17 ^ 1;
      if ( (a7 & 1) != 0 )
        v33 = 2;
      else
        v33 = 0;
      v119 = 999999999;
      v115 = v23;
      v116 = isPlayFieldMirroredForPlayer & 1;
      v34 = v23;
      v122 = TileMap;
      do
      {
        v36 = a3;
        v37 = v33 == 2;
        if ( v33 == 2 )
          v36 = 40000;
        a3 = v36;
        if ( v33 == 2 && (a7 & 1) == 0 )
          break;
        v120 |= v37;
        a4 |= v37;
        if ( v126 >= 1 )
        {
          v38 = 0;
          v112 = v33;
          v121 = 0;
          while ( 1 )
          {
            v39 = *(*v125 + 8 * v38);
            if ( (*(*v39 + 40LL))(v39) )
            {
LABEL_26:
              v33 = v112;
              v35 = v121;
              if ( !v121 )
                goto LABEL_27;
              return v35;
            }
            if ( ((*(*v39 + 64LL))(v39) & 1) != 0
              && (v40 = LogicCharacterClient::getCharacterData(v39), !LogicCharacterData::isCarryable(v40)) )
            {
              CharacterData = LogicCharacterClient::getCharacterData(v39);
              v41 = !LogicCharacterData::isTrain(CharacterData);
            }
            else
            {
              v41 = 0;
            }
            v43 = 0;
            if ( (((*(LogicCharacterClient::getCharacterData(v39) + 478) != 0) ^ v17) & 1) == 0
              && !v34
              && *(v39 + 64) != a2[16] )
            {
              if ( (LogicCharacterClient::isImmuneAndBulletsGoThrough(v39) & 1) != 0 || *(v39 + 144) )
                v43 = v120;
              else
                v43 = 1;
            }
            isHero = 0;
            if ( *(v39 + 64) == a2[16] && !v124 && (v17 & 1) == 0 )
            {
              isHero = 0;
              if ( a2 != v39 && *(v39 + 88) < *(v39 + 92) )
              {
                v45 = LogicCharacterClient::getCharacterData(v39);
                isHero = LogicCharacterData::isHero(v45);
              }
            }
            if ( (a2 == v39) | v123 & 1 )
              goto LABEL_56;
            if ( ((*(v39 + 60) == a2[15]) & ~v117) == 0 )
              break;
            v47 = 1;
LABEL_58:
            if ( (v41 & (v43 | isHero | v47) & 1) == 0 )
              goto LABEL_36;
            v48 = LogicGameObjectClient::getX(v39);
            v49 = LogicGameObjectClient::getX(a2);
            v50 = LogicGameObjectClient::getY(v39);
            v51 = LogicGameObjectClient::getY(a2);
            v52 = LogicGameObjectClient::getX(a2);
            v53 = LogicGameObjectClient::getY(a2);
            v54 = LogicGameObjectClient::getX(v39);
            v55 = LogicGameObjectClient::getY(v39);
            if ( (LogicTileMap::isInsideVisibilityRect(v122, v52, v53, v54, v55, 0, 0, 0, v116) & 1) == 0 )
              goto LABEL_35;
            v56 = (v48 - v49) * (v48 - v49) + (v50 - v51) * (v50 - v51);
            v57 = LogicCharacterClient::getCharacterData(v39);
            CollisionRadius = LogicCharacterData::getCollisionRadius(v57);
            v59 = v56 >= v119 || v56 > ((CollisionRadius + a3) * (CollisionRadius + a3));
            v60 = !v59;
            v61 = a4 | v59;
            v62 = v121;
            if ( v59 )
              v63 = v119;
            else
              v63 = (v48 - v49) * (v48 - v49) + (v50 - v51) * (v50 - v51);
            if ( v60 )
              v62 = v39;
            if ( (v61 & 1) != 0 )
            {
              v119 = v63;
              v121 = v62;
LABEL_35:
              v17 = a8;
              v34 = v115;
              goto LABEL_36;
            }
            if ( !v112 )
            {
              v86 = LogicGameObjectClient::getX(a2);
              v87 = LogicGameObjectClient::getY(a2);
              v88 = LogicGameObjectClient::getX(v39);
              v17 = a8;
              v34 = v115;
              v89 = LogicGameObjectClient::getY(v39);
              if ( (a5 & 1) != 0 )
                isPlayerLineOfSightClearFromIndestructibleWall = LogicTileMap::isPlayerLineOfSightClearFromIndestructibleWall(
                                                                   v122,
                                                                   v86,
                                                                   v87,
                                                                   v88,
                                                                   v89);
              else
                isPlayerLineOfSightClearFromIndestructibleWall = LogicTileMap::isPlayerLineOfSightClearIgnoreDestructibleWithWeapon(
                                                                   v122,
                                                                   v86,
                                                                   v87,
                                                                   v88,
                                                                   v89);
              v103 = v119;
              if ( (isPlayerLineOfSightClearFromIndestructibleWall & 1) != 0 )
                v103 = v56;
              v119 = v103;
              v104 = v121;
              if ( (isPlayerLineOfSightClearFromIndestructibleWall & 1) != 0 )
                v104 = v39;
              v121 = v104;
              goto LABEL_36;
            }
            v64 = LogicGameObjectClient::getX(v39);
            v65 = LogicMath::clamp(v64 + 150, 1u, *(v122 + 152) - 2);
            v66 = LogicGameObjectClient::getX(v39);
            v109 = LogicMath::clamp(v66 - 150, 1u, *(v122 + 152) - 2);
            v67 = LogicGameObjectClient::getY(v39);
            v107 = LogicMath::clamp(v67 + 150, 1u, *(v122 + 156) - 2);
            v68 = LogicGameObjectClient::getY(v39);
            v106 = LogicMath::clamp(v68 - 150, 1u, *(v122 + 156) - 2);
            v69 = LogicGameObjectClient::getX(a2);
            v70 = LogicGameObjectClient::getY(a2);
            v71 = LogicGameObjectClient::getX(v39);
            v34 = v115;
            v72 = LogicGameObjectClient::getY(v39);
            v73 = v71;
            if ( (a5 & 1) != 0 )
            {
              v17 = a8;
              if ( (LogicTileMap::isPlayerLineOfSightClearFromIndestructibleWall(v122, v69, v70, v73, v72) & 1) == 0 )
              {
                v74 = LogicGameObjectClient::getX(a2);
                v75 = LogicGameObjectClient::getY(a2);
                v76 = LogicGameObjectClient::getY(v39);
                if ( (LogicTileMap::isPlayerLineOfSightClearFromIndestructibleWall(v122, v74, v75, v65, v76) & 1) == 0 )
                {
                  v77 = LogicGameObjectClient::getX(a2);
                  v78 = LogicGameObjectClient::getY(a2);
                  v79 = LogicGameObjectClient::getY(v39);
                  if ( (LogicTileMap::isPlayerLineOfSightClearFromIndestructibleWall(v122, v77, v78, v109, v79) & 1) == 0 )
                  {
                    v80 = LogicGameObjectClient::getX(a2);
                    v81 = LogicGameObjectClient::getY(a2);
                    v82 = LogicGameObjectClient::getX(v39);
                    if ( (LogicTileMap::isPlayerLineOfSightClearFromIndestructibleWall(v122, v80, v81, v82, v107) & 1) == 0 )
                    {
                      v83 = LogicGameObjectClient::getX(a2);
                      v84 = LogicGameObjectClient::getY(a2);
                      v85 = LogicGameObjectClient::getX(v39);
                      if ( (LogicTileMap::isPlayerLineOfSightClearFromIndestructibleWall(v122, v83, v84, v85, v106) & 1) == 0 )
                        goto LABEL_36;
                    }
                  }
                }
              }
            }
            else
            {
              v17 = a8;
              if ( (LogicTileMap::isPlayerLineOfSightClearIgnoreDestructibleWithWeapon(v122, v69, v70, v73, v72) & 1) == 0 )
              {
                v91 = LogicGameObjectClient::getX(a2);
                v92 = LogicGameObjectClient::getY(a2);
                v93 = LogicGameObjectClient::getY(v39);
                if ( (LogicTileMap::isPlayerLineOfSightClearIgnoreDestructibleWithWeapon(v122, v91, v92, v65, v93) & 1) == 0 )
                {
                  v94 = LogicGameObjectClient::getX(a2);
                  v95 = LogicGameObjectClient::getY(a2);
                  v96 = LogicGameObjectClient::getY(v39);
                  if ( (LogicTileMap::isPlayerLineOfSightClearIgnoreDestructibleWithWeapon(v122, v94, v95, v109, v96) & 1) == 0 )
                  {
                    v97 = LogicGameObjectClient::getX(a2);
                    v98 = LogicGameObjectClient::getY(a2);
                    v99 = LogicGameObjectClient::getX(v39);
                    if ( (LogicTileMap::isPlayerLineOfSightClearIgnoreDestructibleWithWeapon(v122, v97, v98, v99, v107)
                        & 1) == 0 )
                    {
                      v100 = LogicGameObjectClient::getX(a2);
                      v101 = LogicGameObjectClient::getY(a2);
                      v102 = LogicGameObjectClient::getX(v39);
                      if ( (LogicTileMap::isPlayerLineOfSightClearIgnoreDestructibleWithWeapon(
                              v122,
                              v100,
                              v101,
                              v102,
                              v106)
                          & 1) == 0 )
                        goto LABEL_36;
                    }
                  }
                }
              }
            }
            v119 = v56;
            v121 = v39;
LABEL_36:
            if ( v126 == ++v38 )
              goto LABEL_26;
          }
          if ( *(v39 + 64) == a2[16] )
          {
            v46 = LogicCharacterClient::getCharacterData(v39);
            v47 = v110 & LogicCharacterData::isHero(v46);
            goto LABEL_58;
          }
LABEL_56:
          v47 = 0;
          goto LABEL_58;
        }
LABEL_27:
        ++v33;
      }
      while ( v33 != 3 );
      if ( !v34 || a2[22] >= a2[23] )
        return 0;
    }
  }
  return a2;
}
// 2C26B0: using guessed type __int64 __fastcall LogicCharacterClient::getCharacterData(_QWORD);
// 70D2C4: using guessed type __int64 __fastcall LogicGameObjectManagerClient::getGameObjects(_QWORD);

//----- (0000000000229CE0) ----------------------------------------------------
float __fastcall BattleScreen::getUltiStickBgY(__int64 a1)
{
  return *(a1 + 536);
}

//----- (000000000023BD5C) ----------------------------------------------------
void BattleScreen::cameraModeButtonPressed()
{
  s_cameraMode = (s_cameraMode + 1) % 3;
  s_cameraModeChanged = 1;
}
// 11EFFEC: using guessed type int s_cameraMode;
// 11F4BD8: using guessed type char s_cameraModeChanged;

//----- (000000000023D828) ----------------------------------------------------
__int64 __fastcall BattleScreen::shouldShowUltiStick(__int64 a1)
{
  __int64 result; // x0

  if ( !*(a1 + 1683) )
    return 0;
  if ( *(a1 + 1642) )
    return 1;
  if ( *(a1 + 1812) )
    return 0;
  if ( *(GameScreen::getLogicBattle(a1) + 268) != 5 )
  {
    if ( LogicBattleModeServer::PLAY_INTRO )
      BattleMode::getInstance();
    return 1;
  }
  if ( *(GameScreen::getLogicBattle(a1) + 268) != 5 )
    return 0;
  result = *(a1 + 400);
  if ( result )
    return BattleTutorial::canShowUltiBar(result);
  return result;
}
// 11E3942: using guessed type char LogicBattleModeServer::PLAY_INTRO;

//----- (000000000024386C) ----------------------------------------------------
float BattleScreen::getLogicToPixelsY()
{
  return 0.12;
}

//----- (0000000000249390) ----------------------------------------------------
float BattleScreen::getSideMaskWidth()
{
  float result; // s0
  int v1; // w8

  result = 0.0;
  v1 = *(Stage::sm_pInstance + 484);
  if ( v1 >= 1025 )
    return (v1 - 1024) * 0.5;
  return result;
}
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (00000000002535A0) ----------------------------------------------------
bool __fastcall BattleScreen::isGameOverAndNeedCameraScroll(__int64 a1)
{
  __int64 v2; // x8
  float v3; // s0
  float v4; // s1
  _BOOL8 result; // x0
  __int64 v6; // x8
  float v7; // s0
  float v8; // s1
  __int64 v9; // x8
  float v10; // s0
  float v11; // s1
  __int64 v12; // x8
  float v13; // s0
  float v14; // s1
  __int64 v15; // x8
  float v16; // s0
  float v17; // s1
  __int64 v18; // x8
  float v19; // s0
  float v20; // s1
  __int64 v21; // x8
  float v22; // s0
  float v23; // s1

  if ( *(GameScreen::getLogicBattle(a1) + 308) != 2 )
  {
LABEL_13:
    if ( *(GameScreen::getLogicBattle(a1) + 308) == 5 )
    {
      v6 = *(a1 + 392);
      if ( v6 )
      {
        v7 = *(v6 + 764);
        v8 = *(v6 + 104);
        if ( v7 <= 0.0 || v7 >= v8 )
        {
          if ( v7 > v8 )
            return 1;
        }
        else
        {
          result = 1;
          if ( v7 > v8 || !*(v6 + 1090) )
            return result;
        }
        if ( v7 > 0.0 && *(v6 + 1090) )
          return 1;
      }
      if ( (LogicGameModeUtil::roundResetsWhenObjectiveIsMissing(5) & 1) != 0
        && !*(*(GameScreen::getLogicBattle(a1) + 40) + 105LL) )
      {
        return 1;
      }
    }
    if ( *(GameScreen::getLogicBattle(a1) + 308) == 7 )
    {
      v9 = *(a1 + 392);
      if ( v9 )
      {
        v10 = *(v9 + 764);
        v11 = *(v9 + 104);
        if ( v10 <= 0.0 || v10 >= v11 )
        {
          if ( v10 > v11 )
            return 1;
        }
        else
        {
          result = 1;
          if ( v10 > v11 || !*(v9 + 1090) )
            return result;
        }
        if ( v10 > 0.0 && *(v9 + 1090) )
          return 1;
      }
      if ( (LogicGameModeUtil::roundResetsWhenObjectiveIsMissing(7) & 1) != 0
        && !*(*(GameScreen::getLogicBattle(a1) + 40) + 105LL) )
      {
        return 1;
      }
    }
    if ( *(GameScreen::getLogicBattle(a1) + 308) == 8 )
    {
      v12 = *(a1 + 392);
      if ( v12 )
      {
        v13 = *(v12 + 764);
        v14 = *(v12 + 104);
        if ( v13 <= 0.0 || v13 >= v14 )
        {
          if ( v13 > v14 )
            return 1;
        }
        else
        {
          result = 1;
          if ( v13 > v14 || !*(v12 + 1090) )
            return result;
        }
        if ( v13 > 0.0 && *(v12 + 1090) )
          return 1;
      }
      if ( (LogicGameModeUtil::roundResetsWhenObjectiveIsMissing(8) & 1) != 0
        && !*(*(GameScreen::getLogicBattle(a1) + 40) + 105LL) )
      {
        return 1;
      }
    }
    if ( *(GameScreen::getLogicBattle(a1) + 308) == 11 )
    {
      v15 = *(a1 + 392);
      if ( v15 )
      {
        v16 = *(v15 + 764);
        v17 = *(v15 + 104);
        if ( v16 <= 0.0 || v16 >= v17 )
        {
          if ( v16 > v17 )
            return 1;
        }
        else
        {
          result = 1;
          if ( v16 > v17 || !*(v15 + 1090) )
            return result;
        }
        if ( v16 > 0.0 && *(v15 + 1090) )
          return 1;
      }
      if ( (LogicGameModeUtil::roundResetsWhenObjectiveIsMissing(11) & 1) != 0
        && !*(*(GameScreen::getLogicBattle(a1) + 40) + 105LL) )
      {
        return 1;
      }
    }
    if ( *(GameScreen::getLogicBattle(a1) + 308) == 14 )
    {
      v18 = *(a1 + 392);
      if ( v18 )
      {
        v19 = *(v18 + 764);
        v20 = *(v18 + 104);
        if ( v19 <= 0.0 || v19 >= v20 )
        {
          if ( v19 > v20 )
            return 1;
        }
        else
        {
          result = 1;
          if ( v19 > v20 || !*(v18 + 1090) )
            return result;
        }
        if ( v19 > 0.0 && *(v18 + 1090) )
          return 1;
      }
      if ( (LogicGameModeUtil::roundResetsWhenObjectiveIsMissing(14) & 1) != 0
        && !*(*(GameScreen::getLogicBattle(a1) + 40) + 105LL) )
      {
        return 1;
      }
    }
    if ( *(GameScreen::getLogicBattle(a1) + 308) != 23 )
      return 0;
    v21 = *(a1 + 392);
    if ( v21 )
    {
      v22 = *(v21 + 764);
      v23 = *(v21 + 104);
      if ( v22 <= 0.0 || v22 >= v23 )
      {
        if ( v22 > v23 )
          return 1;
      }
      else
      {
        result = 1;
        if ( v22 > v23 || !*(v21 + 1090) )
          return result;
      }
      if ( v22 > 0.0 && *(v21 + 1090) )
        return 1;
    }
    return (LogicGameModeUtil::roundResetsWhenObjectiveIsMissing(23) & 1) != 0
        && !*(*(GameScreen::getLogicBattle(a1) + 40) + 105LL);
  }
  v2 = *(a1 + 392);
  if ( !v2 )
  {
LABEL_11:
    if ( (LogicGameModeUtil::roundResetsWhenObjectiveIsMissing(2) & 1) != 0
      && !*(*(GameScreen::getLogicBattle(a1) + 40) + 105LL) )
    {
      return 1;
    }
    goto LABEL_13;
  }
  v3 = *(v2 + 764);
  v4 = *(v2 + 104);
  if ( v3 <= 0.0 || v3 >= v4 )
  {
    if ( v3 > v4 )
      return 1;
    goto LABEL_9;
  }
  result = 1;
  if ( v3 <= v4 && *(v2 + 1090) )
  {
LABEL_9:
    if ( v3 > 0.0 && *(v2 + 1090) )
      return 1;
    goto LABEL_11;
  }
  return result;
}

//----- (0000000000259B9C) ----------------------------------------------------
__int64 __fastcall BattleScreen::isEditingAccessory(__int64 a1)
{
  return *(a1 + 1643);
}

//----- (000000000025FCF0) ----------------------------------------------------
__int64 BattleScreen::getInstance()
{
  return BattleScreen::sm_pInstance;
}
// 11F2EB0: using guessed type __int64 BattleScreen::sm_pInstance;

//----- (00000000002690C8) ----------------------------------------------------
__int64 BattleScreen::getIntroCameraTimeLeft()
{
  __int64 result; // x0

  if ( LogicBattleModeServer::PLAY_INTRO )
    return BattleMode::getInstance();
  return result;
}
// 11E3942: using guessed type char LogicBattleModeServer::PLAY_INTRO;

//----- (000000000027A9B8) ----------------------------------------------------
float __fastcall BattleScreen::getMoveStickBgX(__int64 a1)
{
  return *(a1 + 468);
}

//----- (000000000027B7A8) ----------------------------------------------------
float __fastcall BattleScreen::getUltiStickY(__int64 a1)
{
  return *(a1 + 520);
}

//----- (00000000002B8024) ----------------------------------------------------
__int64 __fastcall BattleScreen::getSpecialSkillIndicator2(__int64 result, _QWORD *a2, __int64 a3)
{
  __int64 v3; // x9

  *a2 = *(result + 648);
  v3 = *(result + 1860);
  *(a3 + 8) = *(result + 1868);
  *a3 = v3;
  return result;
}

//----- (00000000002BC52C) ----------------------------------------------------
__int64 __fastcall BattleScreen::hideSkillTouchPos(__int64 result)
{
  *(result + 616) = 0;
  return result;
}

//----- (00000000002BEA94) ----------------------------------------------------
__int64 __fastcall BattleScreen::getWeaponRangeIndicator(__int64 result, _QWORD *a2, __int64 a3)
{
  __int64 v3; // x9

  *a2 = *(result + 656);
  v3 = *(result + 1848);
  *(a3 + 8) = *(result + 1856);
  *a3 = v3;
  return result;
}

//----- (00000000002D1890) ----------------------------------------------------
float BattleScreen::getTopMaskHeight()
{
  float v0; // s1
  float v1; // s0
  float v2; // s1
  bool v3; // cc
  float result; // s0

  v0 = *(Stage::sm_pInstance + 324);
  if ( v0 == 0.0 )
    v0 = 0.1;
  v1 = (((*(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v0)) * 1.7778)
      / (*(Stage::sm_pInstance + 484) - ((*(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60)) / v0)))
     + -1.0;
  v2 = v1 * 288.0;
  v3 = v1 <= 0.01;
  result = 0.0;
  if ( !v3 )
    return v2;
  return result;
}
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (00000000002D7D70) ----------------------------------------------------
float __fastcall BattleScreen::getShootStickEditingY(__int64 a1)
{
  return *(a1 + 568) + *(a1 + 520);
}

//----- (0000000000318ADC) ----------------------------------------------------
__int64 __fastcall BattleScreen::getTrajectoryIndicator(__int64 result, _QWORD *a2)
{
  *a2 = *(result + 672);
  return result;
}

//----- (00000000003238D8) ----------------------------------------------------
float __fastcall BattleScreen::logicToScreenNew(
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

//----- (0000000000326BC0) ----------------------------------------------------
bool __fastcall BattleScreen::shouldShowJoystickArea(__int64 a1)
{
  float v2; // s8

  if ( !*(a1 + 1683) )
    return 0;
  if ( *(GameScreen::getLogicBattle(a1) + 268) != 5 )
  {
    if ( !LogicBattleModeServer::PLAY_INTRO )
      return 0;
    v2 = *(a1 + 1580);
    if ( (v2 + (*(*(BattleMode::getInstance() + 48) + 192LL) * -0.001)) >= -0.5 )
      return 0;
    return *(a1 + 1680) == 0;
  }
  if ( *(GameScreen::getLogicBattle(a1) + 268) == 5 )
    return *(a1 + 1680) == 0;
  return 0;
}
// 11E3942: using guessed type char LogicBattleModeServer::PLAY_INTRO;

//----- (000000000035B590) ----------------------------------------------------
__int64 __fastcall BattleScreen::isStickActive(__int64 a1)
{
  return *(a1 + 1640);
}

//----- (000000000035EAE4) ----------------------------------------------------
__int64 __fastcall BattleScreen::updateFollowSpectate(
        __int64 a1,
        __int64 *a2,
        char a3,
        int a4,
        char a5,
        double a6,
        float a7)
{
  bool v13; // w22
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x22
  _QWORD *v17; // x19
  __int64 v18; // x23
  __int64 v19; // x20
  __int64 v20; // x0
  __int64 LogicBattle; // x0
  __int64 GameObjects; // x0
  __int64 v24; // x20
  _QWORD *v25; // x22
  __int64 v26; // x23
  _DWORD *v27; // x19
  __int64 CharacterData; // x0
  __int64 v29; // x0
  __int64 GameObject; // x0
  __int64 v31; // x22
  __int64 v32; // x0
  __int64 v33; // x0
  __int64 v34; // x19
  _QWORD *v35; // x23
  __int64 v36; // x20
  float v37; // s8
  float v38; // s9
  _DWORD *v39; // x24
  __int64 v40; // x0
  float v41; // s2
  __int64 v42; // x22
  float v43; // s11
  _DWORD *v44; // x25
  int v45; // w0
  int v46; // w26
  int v47; // w0
  int v48; // w0
  int v49; // w26
  int v50; // w0
  int v51; // w27
  int v52; // w0
  int v53; // w0
  int v54; // w0
  int v55; // w27
  __int64 v56; // x0
  float v57; // s0
  bool v58; // cc
  float v59; // s1
  bool v60; // cc
  float v61; // s0
  __int64 v62; // x0
  __int64 TileMap; // x0
  int v64; // w19
  int v65; // w20
  __int64 v66; // x24
  __int64 v67; // x0
  __int64 v68; // x0
  __int64 v69; // x26
  _QWORD *v70; // x21
  float v71; // s0
  int v72; // w22
  __int64 Instance; // x0
  __int64 v74; // x22
  int v75; // w20
  int v76; // w19
  __int64 v77; // x23
  int v78; // w9
  int v79; // w8
  int v80; // w10
  int v81; // w8
  __int64 v82; // x19
  int v83; // w20
  int v84; // w22
  int v85; // w8
  float v86; // s8
  int v87; // w19
  int v88; // w28
  float v89; // s10
  bool v90; // cc
  __int64 v91; // x22
  float v92; // s0
  __int64 v93; // x24
  int v94; // w0
  int v95; // w0
  int v96; // w23
  int v97; // w0
  int v98; // w0
  int v99; // w0
  int v100; // w25
  int v101; // w8
  __int64 v102; // x0
  __int64 v103; // x0
  __int64 v104; // x0
  __int64 v105; // x22
  float v106; // s0
  __int64 v107; // x23
  int v108; // w0
  int v109; // w0
  int v110; // w0
  int v111; // w0
  int v112; // w0
  int v113; // w24
  int v114; // w8
  __int64 v115; // x0
  __int64 v116; // x0
  __int64 v117; // x0
  int v118; // w8
  __int64 i; // x20
  _DWORD *v120; // x22
  __int64 v121; // x0
  __int64 v122; // x20
  float v123; // s8
  int v124; // w0
  unsigned int v125; // w8
  unsigned int v126; // w9
  int32x4_t v127; // q0
  int32x4_t v128; // q1
  __int64 v129; // [xsp+0h] [xbp-A0h]
  int v130; // [xsp+Ch] [xbp-94h]
  __int64 v131; // [xsp+10h] [xbp-90h]
  __int64 v132; // [xsp+10h] [xbp-90h]
  int v133; // [xsp+1Ch] [xbp-84h]
  int v134; // [xsp+20h] [xbp-80h]
  int v135; // [xsp+24h] [xbp-7Ch]
  _DWORD *v136; // [xsp+28h] [xbp-78h]
  int v137; // [xsp+28h] [xbp-78h]

  if ( (*(*(BattleMode::getInstance() + 48) + 328LL) - 1) > 1 || !*(a1 + 1744) )
    return 0;
  if ( *(*(BattleMode::getInstance() + 48) + 244LL) != -1 || (a3 & 1) != 0 )
  {
    LogicBattle = GameScreen::getLogicBattle(a1);
    GameObjects = LogicGameObjectManagerClient::getGameObjects(*(LogicBattle + 40));
    v24 = *(GameObjects + 12);
    v25 = GameObjects;
    if ( (a3 & 1) == 0 )
      a4 = *(GameScreen::getLogicBattle(a1) + 244);
    if ( v24 >= 1 )
    {
      v26 = 0;
      while ( 1 )
      {
        v27 = *(*v25 + 8 * v26);
        if ( (*(*v27 + 40LL))(v27) )
          break;
        if ( v27[15] == a4 )
        {
          CharacterData = LogicCharacterClient::getCharacterData(v27);
          if ( LogicCharacterData::isHero(CharacterData) )
          {
            *a2 = v27;
            return 0;
          }
        }
        if ( v24 == ++v26 )
          return 0;
      }
    }
    return 0;
  }
  v13 = BattleMode::isInTrainingCave();
  v14 = GameScreen::getLogicBattle(a1);
  if ( v13 )
  {
    v15 = LogicGameObjectManagerClient::getGameObjects(*(v14 + 40));
    v16 = *(v15 + 12);
    if ( v16 >= 1 )
    {
      v17 = v15;
      v18 = 0;
      while ( 1 )
      {
        v19 = *(*v17 + 8 * v18);
        if ( !(*(*v19 + 40LL))(v19) )
        {
          v20 = LogicCharacterClient::getCharacterData(v19);
          if ( LogicCharacterData::isHero(v20) )
            break;
        }
        if ( v16 == ++v18 )
          return 0;
      }
      *a2 = v19;
      return 0;
    }
    return 0;
  }
  if ( *(*(v14 + 256) + 144LL) >= 28 )
  {
    v29 = GameScreen::getLogicBattle(a1);
    GameObject = LogicGameObjectManagerClient::findGameObject(*(v29 + 40), *(a1 + 1748));
    v31 = GameObject;
    *a2 = GameObject;
    if ( (!GameObject || ((*(*GameObject + 64LL))(GameObject) & 1) == 0) && !*(a1 + 1756) )
    {
      *(a1 + 1752) = 1065353216;
      *(a1 + 1756) = 1;
    }
    if ( *(a1 + 1752) > 0.0 )
      return 0;
    v131 = a1;
    v32 = GameScreen::getLogicBattle(a1);
    v33 = LogicGameObjectManagerClient::getGameObjects(*(v32 + 40));
    v34 = *(v33 + 12);
    if ( v34 < 1 )
    {
      v38 = 0.0;
      v37 = 0.0;
LABEL_83:
      if ( v31 && v38 < (v37 * 1.4) )
      {
        v82 = v131;
        *a2 = v31;
      }
      else
      {
        v31 = *a2;
        v82 = v131;
        if ( !*a2 )
          return 0;
      }
      if ( LogicGameObjectClient::getGlobalID(v31) != *(v82 + 1748) )
      {
        *(v82 + 1752) = ((__rand() % 100) * 0.01) + 5.0;
        *(v82 + 1756) = 0;
      }
      *(v82 + 1748) = LogicGameObjectClient::getGlobalID(*a2);
      return 0;
    }
    v35 = v33;
    v36 = 0;
    v37 = 0.0;
    v38 = 0.0;
    v136 = v31;
LABEL_35:
    v39 = *(*v35 + 8 * v36);
    if ( (*(*v39 + 40LL))(v39) )
      goto LABEL_83;
    v40 = LogicCharacterClient::getCharacterData(v39);
    if ( !LogicCharacterData::isHero(v40) || ((*(*v39 + 64LL))(v39) & 1) == 0 )
      goto LABEL_34;
    v41 = 1.2;
    v42 = 0;
    if ( v39[15] == a4 )
      v41 = 1.31;
    v43 = v41 - (v39[22] / v39[23]);
    while ( 1 )
    {
      v44 = *(*v35 + 8 * v42);
      v45 = LogicGameObjectClient::getX(v39);
      v46 = LogicTileMap::logicToTile(v45);
      v47 = LogicGameObjectClient::getX(v44);
      v48 = LogicTileMap::logicToTile(v47);
      v49 = LogicMath::abs((v46 - v48));
      v50 = LogicGameObjectClient::getY(v39);
      v51 = LogicTileMap::logicToTile(v50);
      v52 = LogicGameObjectClient::getY(v44);
      v53 = LogicTileMap::logicToTile(v52);
      v54 = LogicMath::abs((v51 - v53));
      if ( v49 > 10 )
        goto LABEL_42;
      v55 = v54;
      if ( v54 > 8 )
        goto LABEL_42;
      if ( !(*(*v44 + 40LL))(v44) )
      {
        if ( ((*(*v44 + 64LL))(v44) & 1) == 0 )
          goto LABEL_42;
        v56 = LogicCharacterClient::getCharacterData(v44);
        if ( LogicCharacterData::isHero(v56) )
        {
          v57 = 1.2 - (v44[22] / v44[23]);
          if ( v39[16] != v44[16] )
            v57 = v57 + v57;
          v58 = v55 < 7 && v49 < 8;
          v59 = v57 * 1.5;
          if ( !v58 )
            v59 = v57;
          v60 = v55 < 4 && v49 < 5;
          v61 = v57 + v57;
          if ( !v60 )
            v61 = v59;
          v43 = v61 + v43;
          goto LABEL_42;
        }
      }
      v43 = v43 + 0.1;
LABEL_42:
      if ( v34 == ++v42 )
      {
        if ( v43 > v38 )
        {
          v38 = v43;
          *a2 = v39;
        }
        v31 = v136;
        if ( v136 == v39 )
          v37 = v43;
LABEL_34:
        if ( ++v36 == v34 )
          goto LABEL_83;
        goto LABEL_35;
      }
    }
  }
  if ( *(a1 + 1752) > 0.0 )
    return 1;
  v62 = GameScreen::getLogicBattle(a1);
  TileMap = LogicBattleModeClient::getTileMap(v62);
  v65 = *(TileMap + 144);
  v64 = *(TileMap + 148);
  v66 = TileMap;
  v67 = GameScreen::getLogicBattle(a1);
  v68 = LogicGameObjectManagerClient::getGameObjects(*(v67 + 40));
  v69 = *(v68 + 12);
  v70 = v68;
  v134 = *(*(GameScreen::getLogicBattle(a1) + 256) + 144LL);
  if ( (a5 & 1) != 0 )
  {
    v71 = 4.0;
    *(a1 + 800) = 1082130432;
  }
  else
  {
    v71 = *(a1 + 800);
  }
  *(a1 + 800) = v71 - a7;
  if ( *(*(GameScreen::getLogicBattle(a1) + 256) + 144LL) <= 21 )
    v72 = 200;
  else
    v72 = 240;
  Instance = BattleMode::getInstance();
  if ( LogicBattleModeClient::getTick(*(Instance + 48)) > v72 && *(a1 + 800) <= 0.0 )
  {
    v129 = v66;
    v130 = v65 - 5;
    if ( v65 - 5 < 6 )
    {
      v84 = 0;
      v83 = 0;
LABEL_142:
      if ( v83 != *(a1 + 792) || v84 != *(a1 + 796) )
        *(a1 + 1752) = ((__rand() % 20) * 0.01) + 0.5;
      if ( v134 < 22 )
        v118 = *(v129 + 152) / 2;
      else
        v118 = 300 * v83 + 150;
      RenderSystem::getRenderCoordinate(
        *(a1 + 376),
        (a1 + 784),
        (a1 + 788),
        v118 * 0.0033333,
        (300 * v84 + 150) * 0.0033333,
        0.0);
      *(a1 + 792) = v83;
      *(a1 + 796) = v84;
      goto LABEL_149;
    }
    v83 = 0;
    v84 = 0;
    v85 = v64 - 5;
    v86 = 0.0;
    v87 = 5;
    v133 = v85;
    v132 = a1;
    v135 = a4;
    while ( v133 < 6 )
    {
LABEL_138:
      a4 = v135;
      a1 = v132;
      if ( v134 >= 22 )
      {
        v87 += 8;
        if ( v87 < v130 )
          continue;
      }
      goto LABEL_142;
    }
    v88 = 5;
    while ( 1 )
    {
      v137 = v84;
      if ( v69 >= 1 )
        break;
      v89 = 0.0;
LABEL_95:
      v84 = v137;
      if ( v89 <= v86 )
      {
        v90 = 1;
      }
      else
      {
        v86 = v89;
        v84 = v88;
        v90 = v134 <= 21;
      }
      ++v88;
      if ( !v90 )
        v83 = v87;
      if ( v88 == v133 )
        goto LABEL_138;
    }
    if ( v134 > 21 )
    {
      v91 = 0;
      v89 = 0.0;
      while ( 1 )
      {
        v93 = *(*v70 + 8 * v91);
        v94 = LogicGameObjectClient::getX(v93);
        v95 = LogicTileMap::logicToTile(v94);
        v96 = LogicMath::abs((v95 - v87));
        v97 = LogicGameObjectClient::getY(v93);
        v98 = LogicTileMap::logicToTile(v97);
        v99 = LogicMath::abs((v98 - v88));
        if ( v96 > 13 )
          goto LABEL_109;
        v100 = v99;
        if ( v99 > 8 )
          goto LABEL_109;
        if ( (*(*v93 + 40LL))(v93) )
        {
          v101 = 1028443341;
        }
        else
        {
          v102 = LogicCharacterClient::getCharacterData(v93);
          if ( LogicCharacterData::isHero(v102) )
          {
            v92 = 10.6;
            if ( !*(v93 + 232) )
              v92 = 0.6;
            if ( *(v93 + 60) == v135 )
              v92 = v92 + 0.11;
            goto LABEL_108;
          }
          v103 = LogicCharacterClient::getCharacterData(v93);
          if ( !LogicCharacterData::isCarryable(v103) )
          {
            v104 = LogicCharacterClient::getCharacterData(v93);
            v92 = 0.1;
            if ( *(v104 + 412) == 12 )
              v92 = 1.0;
            goto LABEL_108;
          }
          v101 = 1058642330;
        }
        v92 = *&v101;
LABEL_108:
        v89 = v89 + (((((8 - v100) + (12 - v96)) * 0.1) + 1.0) * v92);
LABEL_109:
        if ( v69 == ++v91 )
          goto LABEL_95;
      }
    }
    v105 = 0;
    v89 = 0.0;
    while ( 1 )
    {
      v107 = *(*v70 + 8 * v105);
      v108 = LogicGameObjectClient::getX(v107);
      v109 = LogicTileMap::logicToTile(v108);
      LogicMath::abs((v109 - v87));
      v110 = LogicGameObjectClient::getY(v107);
      v111 = LogicTileMap::logicToTile(v110);
      v112 = LogicMath::abs((v111 - v88));
      if ( v112 > 8 )
        goto LABEL_127;
      v113 = v112;
      if ( (*(*v107 + 40LL))(v107) )
      {
        v114 = 1028443341;
      }
      else
      {
        v115 = LogicCharacterClient::getCharacterData(v107);
        if ( LogicCharacterData::isHero(v115) )
        {
          v106 = 10.6;
          if ( !*(v107 + 232) )
            v106 = 0.6;
          if ( *(v107 + 60) == v135 )
            v106 = v106 + 0.11;
          goto LABEL_126;
        }
        v116 = LogicCharacterClient::getCharacterData(v107);
        if ( !LogicCharacterData::isCarryable(v116) )
        {
          v117 = LogicCharacterClient::getCharacterData(v107);
          v106 = 0.1;
          if ( *(v117 + 412) == 12 )
            v106 = 1.0;
          goto LABEL_126;
        }
        v114 = 1058642330;
      }
      v106 = *&v114;
LABEL_126:
      v89 = v89 + ((((8 - v113) * 0.1) + 1.0) * v106);
LABEL_127:
      if ( v69 == ++v105 )
        goto LABEL_95;
    }
  }
  if ( v69 < 1 )
  {
    v80 = *(v66 + 156);
    v78 = *(v66 + 152) / 2;
    if ( v80 >= 0 )
      v81 = *(v66 + 156);
    else
      v81 = v80 + 1;
    v79 = v81 >> 1;
  }
  else
  {
    v74 = 0;
    v75 = 0;
    v76 = 0;
    do
    {
      v77 = *(*v70 + 8 * v74);
      (*(*v77 + 40LL))(v77);
      v75 += LogicGameObjectClient::getX(v77);
      ++v74;
      v76 += LogicGameObjectClient::getY(v77);
    }
    while ( v69 != v74 );
    v78 = v75 / v69;
    v79 = v76 / v69;
  }
  if ( v134 <= 21 )
    v78 = *(v66 + 152) / 2;
  RenderSystem::getRenderCoordinate(*(a1 + 376), (a1 + 784), (a1 + 788), v78 * 0.0033333, v79 * 0.0033333, 0.0);
  *(a1 + 1752) = ((__rand() % 20) * 0.01) + 0.5;
LABEL_149:
  if ( *(a1 + 804) >= 0.0 )
  {
    v125 = *(a1 + 784);
    v126 = *(a1 + 788);
  }
  else
  {
    if ( v69 >= 1 )
    {
      for ( i = 0; v69 != i; ++i )
      {
        v120 = *(*v70 + 8 * i);
        if ( (*(*v120 + 40LL))(v120) )
          break;
        if ( v120[15] == a4 )
        {
          v121 = LogicCharacterClient::getCharacterData(v120);
          if ( LogicCharacterData::isHero(v121) )
          {
            v122 = *(a1 + 376);
            v123 = LogicGameObjectClient::getX(v120) * 0.0033333;
            v124 = LogicGameObjectClient::getY(v120);
            RenderSystem::getRenderCoordinate(v122, (a1 + 784), (a1 + 788), v123, v124 * 0.0033333, 0.0);
            *(a1 + 788) = *(a1 + 788) + -84.0;
            break;
          }
        }
      }
    }
    v125 = *(a1 + 784);
    v126 = *(a1 + 788);
    v127 = vdupq_n_s32(v125);
    v128 = vdupq_n_s32(v126);
    *(a1 + 804) = v127;
    *(a1 + 820) = v127;
    *(a1 + 1164) = v128;
    *(a1 + 1180) = v128;
    *(a1 + 836) = v127;
    *(a1 + 852) = v127;
    *(a1 + 1196) = v128;
    *(a1 + 1212) = v128;
    *(a1 + 868) = v127;
    *(a1 + 884) = v127;
    *(a1 + 1228) = v128;
    *(a1 + 1244) = v128;
    *(a1 + 900) = v127;
    *(a1 + 916) = v127;
    *(a1 + 1260) = v128;
    *(a1 + 1276) = v128;
    *(a1 + 932) = v127;
    *(a1 + 948) = v127;
    *(a1 + 1292) = v128;
    *(a1 + 1308) = v128;
    *(a1 + 964) = v127;
    *(a1 + 980) = v127;
    *(a1 + 1324) = v128;
    *(a1 + 1340) = v128;
    *(a1 + 996) = v127;
    *(a1 + 1012) = v127;
    *(a1 + 1356) = v128;
    *(a1 + 1372) = v128;
    *(a1 + 1028) = v127;
    *(a1 + 1044) = v127;
    *(a1 + 1388) = v128;
    *(a1 + 1404) = v128;
    *(a1 + 1060) = v127;
    *(a1 + 1076) = v127;
    *(a1 + 1420) = v128;
    *(a1 + 1436) = v128;
    *(a1 + 1092) = v127;
    *(a1 + 1108) = v127;
    *(a1 + 1452) = v128;
    *(a1 + 1468) = v128;
    *(a1 + 1124) = v127;
    *(a1 + 1140) = v127;
    *(a1 + 1484) = v128;
    *(a1 + 1500) = v128;
    *(a1 + 1156) = v125;
    *(a1 + 1516) = v126;
    *(a1 + 1160) = v125;
    *(a1 + 1520) = v126;
  }
  *(a1 + 804) = v125;
  *(a1 + 1164) = v126;
  return 1;
}
// 35EFFC: conditional instruction was optimized away because w26.4>=1
// 2C26B0: using guessed type __int64 __fastcall LogicCharacterClient::getCharacterData(_QWORD);
// 70D2C4: using guessed type __int64 __fastcall LogicGameObjectManagerClient::getGameObjects(_QWORD);

//----- (000000000038AC88) ----------------------------------------------------
float __fastcall BattleScreen::getPixelsToLogicYScaleWithCamera(__int64 a1)
{
  return 8.3333 / *(a1 + 332);
}

//----- (0000000000393C1C) ----------------------------------------------------
__int64 __fastcall BattleScreen::getCombatHUD(__int64 a1)
{
  return *(a1 + 392);
}

//----- (0000000000395550) ----------------------------------------------------
__int64 __fastcall BattleScreen::shootUltiDebug(__int64 a1, __int64 a2)
{
  *(a1 + 1656) = 1;
  CombatHUD::ultiButtonActivated();
  return BattleScreen::handleAutoShoot(a1, a2);
}

//----- (000000000039E28C) ----------------------------------------------------
__int64 __fastcall BattleScreen::getSpecialSkillIndicator(__int64 result, _QWORD *a2, __int64 a3)
{
  __int64 v3; // x9

  *a2 = *(result + 640);
  v3 = *(result + 1860);
  *(a3 + 8) = *(result + 1868);
  *a3 = v3;
  return result;
}

//----- (000000000039FDBC) ----------------------------------------------------
void __fastcall BattleScreen::updateSkill(__int64 a1, __int64 a2, _DWORD *a3, char a4, float a5)
{
  int v6; // w8
  unsigned __int64 *v11; // x21
  __int64 v12; // x23
  int OwnPlayerIndex; // w22
  float32x2_t v14; // d0
  float32x2_t v15; // d1
  __int64 v21; // x8
  __int64 v22; // x9
  float32x2_t v23; // d0
  float v24; // s10
  float v25; // s9
  __int64 LogicBattle; // x0
  __int64 LinkedCarryable; // x0
  __int64 CarryableData; // x22
  void *ThrowSkillUlti; // x0
  __int64 Instance; // x0
  __int64 Data; // x0
  __int64 v32; // x21
  _QWORD *SkillByName; // x22
  __int64 v34; // x23
  bool v35; // w28
  char canCastSkill; // w24
  __int64 v37; // x24
  __int64 v38; // x0
  unsigned int Tick; // w0
  float v40; // s10
  __int64 v41; // x0
  __int64 v42; // x8
  float v43; // s9
  float v44; // s10
  int v45; // w0
  __int64 v46; // x23
  float v47; // s9
  int v48; // w0
  int v49; // w23
  _BOOL4 v50; // w21
  bool v51; // w24
  __int64 Projectile; // x0
  bool v53; // w27
  __int64 v54; // x0
  __int64 v55; // x0
  char v56; // w28
  int ChargeType; // w0
  char v58; // w27
  __int64 v59; // x24
  _QWORD *AreaEffectByName; // x0
  float Radius; // s9
  _BOOL4 v62; // w26
  __int64 v63; // x23
  int v64; // w27
  char v65; // w4
  int RangeAddSubtiles; // w0
  int v67; // w21
  int v68; // w27
  int v69; // w27
  int v70; // w26
  unsigned __int8 v71; // w24
  unsigned __int64 v72; // x0
  signed int v73; // w23
  int v74; // w21
  int SizeSubtilesForPathfinding; // w0
  float v76; // s0
  char v77; // w9
  char v78; // w8
  __int64 v79; // x21
  _QWORD *SoundByName; // x0
  __int64 *v81; // x0
  __int64 v82; // x8
  __int64 v83; // x0
  __int64 AreaEffectObject; // x0
  __int64 v85; // x0
  __int64 v86; // x21
  __int64 v87; // x0
  float v88; // s0
  __int64 v89; // x21
  __int64 v90; // x0
  __int64 *v91; // x8
  __int64 v92; // x2
  __int64 SpawnedItem; // x0
  __int64 v94; // x0
  __int64 SpawnAreaEffect; // x0
  float v96; // s10
  float v97; // s9
  __int64 v98; // x0
  __int64 v99; // x0
  int ExpandOnDistancePercent; // w0
  int v101; // w23
  int v102; // w21
  int v103; // w0
  int DistanceBetween; // w21
  int CastingRangeTiles; // w0
  int v106; // w21
  int v107; // w0
  int MinimumDistanceForSread; // w23
  __int64 v109; // x0
  __int64 v110; // x0
  float Spread; // s0
  float v112; // s1
  int v113; // [xsp+2Ch] [xbp-114h]
  unsigned __int64 v114; // [xsp+30h] [xbp-110h]
  char v115; // [xsp+3Ch] [xbp-104h]
  char v116; // [xsp+40h] [xbp-100h]
  char v117; // [xsp+44h] [xbp-FCh]
  _DWORD *v118; // [xsp+48h] [xbp-F8h]
  _QWORD *v119; // [xsp+50h] [xbp-F0h]
  int v120; // [xsp+50h] [xbp-F0h]
  __int64 NextSkillClient; // [xsp+58h] [xbp-E8h]
  char v122; // [xsp+64h] [xbp-DCh]
  unsigned __int8 v123; // [xsp+68h] [xbp-D8h]
  bool v124; // [xsp+6Ch] [xbp-D4h]
  __int64 v125; // [xsp+70h] [xbp-D0h] BYREF
  __int64 v126; // [xsp+78h] [xbp-C8h] BYREF
  __int64 v127; // [xsp+80h] [xbp-C0h] BYREF
  _BYTE v128[16]; // [xsp+88h] [xbp-B8h] BYREF
  __int64 v129; // [xsp+98h] [xbp-A8h] BYREF
  _BYTE v130[16]; // [xsp+A0h] [xbp-A0h] BYREF
  _BYTE v131[16]; // [xsp+B0h] [xbp-90h] BYREF
  __int64 v132; // [xsp+C0h] [xbp-80h]

  v132 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *(*(a1 + 392) + 1152LL) )
    return;
  v6 = *(a1 + 432);
  *(a1 + 1844) = *(a1 + 1844) - a5;
  if ( v6 == -1 )
  {
    if ( !a2 || *(a1 + 1652) == -1 )
      goto LABEL_101;
  }
  else if ( !a2 )
  {
    goto LABEL_101;
  }
  v11 = (a1 + 460);
  v12 = *(BattleMode::getInstance() + 48);
  OwnPlayerIndex = LogicBattleModeClient::getOwnPlayerIndex(v12);
  if ( *(a1 + 432) == -1 )
  {
    __asm { FMOV            V2.2S, #25.0 }
    v14.n64_u64[0] = vmul_f32(
                       vmla_f32(vmul_f32(*(a1 + 524), vdup_n_s32(0x42960000u)), _D2, *(a1 + 516)),
                       vdup_n_s32(0x3C23D70Au)).n64_u64[0];
    *(a1 + 524) = v14;
    v21 = 1374389535LL * (75 * *(a1 + 548) + 25 * *(a1 + 540));
    v22 = 1374389535LL * (75 * *(a1 + 552) + 25 * *(a1 + 544));
    *(a1 + 548) = (v21 >> 37) + (v21 >> 63);
    *(a1 + 552) = (v22 >> 37) + (v22 >> 63);
    v15.n64_u64[0] = *(a1 + 532);
  }
  else
  {
    v127 = 0;
    RenderSystem::screenToLogicClampToWorld(*(a1 + 376), &v127 + 1, &v127, *(a1 + 460), *(a1 + 464));
    *(a1 + 476) = HIDWORD(v127);
    *(a1 + 480) = v127;
    v14.n64_u64[0] = *v11;
    v15.n64_u64[0] = *(a1 + 468);
  }
  v23.n64_u64[0] = vsub_f32(v15, v14).n64_u64[0];
  if ( *(a1 + 1536) <= 0.0 )
    *(a1 + 500) = *(a1 + 500) + a5;
  v24 = *(a1 + 1724);
  v25 = vmlas_n_f32(vmuls_lane_f32(v23.n64_f32[1], v23, 1), v23.n64_f32[0], v23.n64_f32[0]);
  v119 = v12;
  if ( *(a2 + 232) )
  {
    LogicBattle = GameScreen::getLogicBattle(a1);
    LinkedCarryable = LogicCharacterClient::getLinkedCarryable(a2, LogicBattle);
    CarryableData = LogicCharacterClient::getCarryableData(LinkedCarryable);
    if ( (LogicCharacterClientOwn::getUltiModeOnClient(a2) & 1) != 0 )
      ThrowSkillUlti = LogicCarryableData::getThrowSkillUlti(CarryableData);
    else
      ThrowSkillUlti = LogicCarryableData::getThrowSkill(CarryableData);
    String::String(v131, ThrowSkillUlti);
    SkillByName = LogicDataTables::getSkillByName(v131, 0);
    String::~String(v131);
    NextSkillClient = 0;
    v35 = 1;
    canCastSkill = 1;
  }
  else
  {
    Instance = BattleMode::getInstance();
    NextSkillClient = LogicCharacterClientOwn::getNextSkillClient(a2, *(**(Instance + 48) + 8LL * OwnPlayerIndex));
    Data = LogicSkillClient::getData(NextSkillClient);
    v32 = *(a2 + 60);
    SkillByName = Data;
    if ( v32 < 1 )
      v34 = 0;
    else
      v34 = *(**(BattleMode::getInstance() + 48) + 8 * v32);
    v37 = LogicSkillClient::getData(NextSkillClient);
    v38 = BattleMode::getInstance();
    Tick = LogicBattleModeClient::getTick(*(v38 + 48));
    canCastSkill = LogicCharacterClientOwn::canCastSkill(a2, v37, Tick, v34);
    v35 = *(NextSkillClient + 16) >= 1000 && *(a2 + 342) == 0;
  }
  v40 = v24 * v24;
  *(a1 + 1545) = canCastSkill & 1;
  if ( v25 < v40 )
  {
    if ( *(a1 + 1547) )
    {
      v41 = *(a1 + 424);
      *(a1 + 1708) = 0;
      if ( v41 )
        (*(*v41 + 8LL))(v41);
    }
    v42 = *(a1 + 640);
    *(a1 + 1547) = 0;
    *(v42 + 8) = 0;
    *(*(a1 + 648) + 8LL) = 0;
    *(*(a1 + 672) + 8LL) = 0;
    *(*(a1 + 680) + 8LL) = 0;
    *(*(a1 + 688) + 8LL) = 0;
    *(*(a1 + 656) + 8LL) = 0;
  }
  if ( v25 < v40 && !*(a1 + 1547) )
  {
    if ( *(SkillByName + 212)
      && *(a1 + 1641)
      && (*(a1 + 1676) * 1000.0) >= 300.0
      && *(a1 + 1844) <= 0.0
      && (BattleScreen::handleAutoShoot(a1, a2) & 1) != 0 )
    {
      *(a1 + 1844) = 1028443341;
    }
    goto LABEL_101;
  }
  v126 = 0;
  v43 = LogicGameObjectClient::getX(a2);
  v44 = LogicGameObjectClient::getY(a2);
  v45 = LogicGameObjectClient::getZ(a2);
  v46 = *(a1 + 376);
  *(a1 + 1848) = v43;
  *(a1 + 1852) = v44;
  *(a1 + 1856) = v45;
  v47 = LogicGameObjectClient::getX(a2) * 0.0033333;
  v48 = LogicGameObjectClient::getY(a2);
  RenderSystem::getRenderCoordinate(v46, &v126 + 1, &v126, v47, v48 * 0.0033333, 0.0);
  v49 = *(SkillByName + 48);
  v50 = 0;
  if ( !LogicSkillData::isTargeted(SkillByName) )
    v50 = LogicSkillData::getAreaEffectObject(SkillByName) != 0;
  v122 = canCastSkill;
  v51 = *(SkillByName + 48) == 2
     && (LogicSkillData::getChargeType(SkillByName) == 3 || LogicSkillData::getChargeType(SkillByName) == 9);
  v118 = a3;
  if ( LogicSkillData::getProjectile(SkillByName) && *(LogicSkillData::getProjectile(SkillByName) + 136) )
  {
    Projectile = LogicSkillData::getProjectile(SkillByName);
    v53 = LogicProjectileData::getSpawnAreaEffect(Projectile)
       || LogicSkillData::getSpawnedItem(SkillByName)
       || LogicSkillData::getSummonedCharacter(SkillByName) != 0;
  }
  else
  {
    v53 = 0;
  }
  if ( LogicSkillData::getProjectile(SkillByName) )
  {
    v54 = LogicSkillData::getProjectile(SkillByName);
    v124 = LogicProjectileData::getTravelType(v54) == 6;
  }
  else
  {
    v124 = 0;
  }
  v123 = v35;
  if ( LogicSkillData::getProjectile(SkillByName) )
  {
    v55 = LogicSkillData::getProjectile(SkillByName);
    v56 = LogicProjectileData::visualizeEndPoint(v55);
  }
  else
  {
    v56 = 0;
  }
  if ( *(SkillByName + 48) == 2 )
  {
    ChargeType = LogicSkillData::getChargeType(SkillByName);
    if ( !(v51 | ((LogicGamePlayUtil::isTargetedJumpCharge(ChargeType) & 1) == 0)) )
      v56 = 1;
  }
  v58 = (v50 || v49 == 9 || v51 || v53) | v124 | v56;
  v59 = *(**(BattleMode::getInstance() + 48) + 8LL * *(a2 + 60));
  if ( LogicPlayer::getCardValueForPassive(v59, 102, 1) < 1 )
  {
    Radius = 0.0;
    if ( (v58 & 1) != 0 )
      goto LABEL_54;
LABEL_58:
    v71 = v123;
    *(*(a1 + 640) + 8LL) = 0;
    *(*(a1 + 648) + 8LL) = 0;
    goto LABEL_79;
  }
  String::String(v130, "EnragerStarPowerDamage");
  AreaEffectByName = LogicDataTables::getAreaEffectByName(v130, 0);
  Radius = LogicAreaEffectData::getRadius(AreaEffectByName);
  String::~String(v130);
  if ( (v58 & 1) == 0 )
    goto LABEL_58;
LABEL_54:
  v116 = v58;
  v117 = a4;
  v62 = v49 == 9;
  v63 = *(*v119 + 8LL * LogicBattleModeClient::getOwnPlayerIndex(v119));
  v64 = *(GameScreen::getLogicBattle(a1) + 308);
  v65 = LogicCharacterClient::getUltiSkill(a2) == SkillByName;
  RangeAddSubtiles = LogicGamePlayUtil::getRangeAddSubtiles(0, a2, v63, v64, v65);
  v67 = v62 || v50;
  if ( (v67 & 1) != 0 || (v68 = RangeAddSubtiles, LogicSkillData::getChargeType(SkillByName) == 9) )
  {
    v69 = LogicGameObjectClient::getX(a2);
    v70 = LogicGameObjectClient::getY(a2);
  }
  else
  {
    LogicVector2::LogicVector2(&v129);
    v120 = v67;
    if ( *(SkillByName + 48) )
      v115 = 0;
    else
      v115 = *(LogicSkillData::getProjectile(SkillByName) + 136) == 0 && !v124;
    v72 = BattleScreen::convertToControlScheme(a1, a2, SkillByName);
    v73 = v72;
    v114 = HIDWORD(v72);
    v113 = LogicGameObjectClient::getX(a2);
    v74 = LogicGameObjectClient::getY(a2);
    SizeSubtilesForPathfinding = LogicCharacterClient::getSizeSubtilesForPathfinding();
    LogicSkillServer::getSkillCastPos(
      v113,
      v74,
      v73,
      v114,
      v118,
      SkillByName,
      0,
      v115,
      &v129,
      v68,
      1,
      SizeSubtilesForPathfinding,
      v59);
    v69 = v129;
    v70 = HIDWORD(v129);
    v67 = v120;
  }
  v125 = 0;
  RenderSystem::getRenderCoordinate(*(a1 + 376), &v125 + 1, &v125, v69 * 0.0033333, v70 * 0.0033333, 0.0);
  *(a1 + 1860) = v69;
  *(a1 + 1864) = v70;
  *(a1 + 1868) = 0;
  DisplayObject::setXY(*(a1 + 640), *(&v125 + 1), *&v125);
  DisplayObject::setXY(*(a1 + 648), *(&v125 + 1), *&v125);
  DisplayObject::setScale(*(a1 + 640), 1.5);
  (*(**(a1 + 648) + 40LL))(*(a1 + 648), 1.0);
  if ( (v56 & 1) != 0 )
  {
    if ( Radius <= 0.0 )
    {
      v58 = v116;
      a4 = v117;
      v71 = v123;
      v78 = 0;
      v77 = 1;
      goto LABEL_78;
    }
    v76 = Radius * 0.01;
    goto LABEL_75;
  }
  if ( *(SkillByName + 48) == 2 )
  {
    v76 = 8.0;
LABEL_75:
    a4 = v117;
    v71 = v123;
    goto LABEL_76;
  }
  v71 = v123;
  if ( v67 )
  {
    AreaEffectObject = LogicSkillData::getAreaEffectObject(SkillByName);
    a4 = v117;
    v76 = LogicAreaEffectData::getRadius(AreaEffectObject) * 0.01;
  }
  else if ( v124 )
  {
    a4 = v117;
    v76 = 2.0;
  }
  else if ( LogicSkillData::getSpawnedItem(SkillByName) )
  {
    SpawnedItem = LogicSkillData::getSpawnedItem(SkillByName);
    a4 = v117;
    v76 = (LogicItemData::getItemValue2(SpawnedItem) - 1);
  }
  else
  {
    if ( !LogicSkillData::getSummonedCharacter(SkillByName) )
    {
      v94 = LogicSkillData::getProjectile(SkillByName);
      SpawnAreaEffect = LogicProjectileData::getSpawnAreaEffect(v94);
      v96 = LogicAreaEffectData::getRadius(SpawnAreaEffect);
      v97 = v96 * 0.01;
      if ( *(LogicSkillData::getProjectile(SkillByName) + 168) )
      {
        v98 = LogicSkillData::getProjectile(SkillByName);
        v99 = LogicProjectileData::getSpawnAreaEffect(v98);
        ExpandOnDistancePercent = LogicAreaEffectData::getExpandOnDistancePercent(v99);
        if ( ExpandOnDistancePercent >= 1 )
        {
          v101 = ExpandOnDistancePercent;
          v102 = LogicGameObjectClient::getX(a2);
          v103 = LogicGameObjectClient::getY(a2);
          DistanceBetween = LogicGamePlayUtil::getDistanceBetween(v102, v103, v69, v70);
          CastingRangeTiles = LogicSkillData::getCastingRangeTiles(SkillByName);
          a4 = v117;
          v76 = v97 + ((v96 * 0.0001) * LogicMath::min((v101 - 5), DistanceBetween * v101 / (100 * CastingRangeTiles)));
          goto LABEL_76;
        }
        Spread = LogicSkillData::getSpread(SkillByName);
        v112 = 0.028571;
      }
      else
      {
        v106 = v69 - LogicGameObjectClient::getX(a2);
        v107 = LogicGameObjectClient::getY(a2);
        MinimumDistanceForSread = LogicMath::sqrt(v106 * v106 + (v70 - v107) * (v70 - v107));
        v109 = LogicSkillData::getProjectile(SkillByName);
        if ( MinimumDistanceForSread < LogicProjectileData::getMinimumDistanceForSread(v109) )
        {
          v110 = LogicSkillData::getProjectile(SkillByName);
          MinimumDistanceForSread = LogicProjectileData::getMinimumDistanceForSread(v110);
        }
        Spread = (LogicSkillData::getSpread(SkillByName) * MinimumDistanceForSread);
        v112 = 0.000025;
      }
      a4 = v117;
      v76 = v97 + (Spread * v112);
      goto LABEL_76;
    }
    a4 = v117;
    v76 = 2.3;
  }
LABEL_76:
  v58 = v116;
  AttackRadiusSprite::set(*(a1 + 648), 0.0, v76 * 16.0, 1.0, 0.0, 0.0);
  v77 = 0;
  v78 = 1;
LABEL_78:
  *(*(a1 + 640) + 8LL) = v77;
  *(*(a1 + 648) + 8LL) = v78;
LABEL_79:
  DisplayObject::setXY(*(a1 + 656), *(&v126 + 1), *&v126);
  if ( *(a1 + 1547) && ((a4 & 1) == 0 || *(a1 + 1620)) )
    goto LABEL_131;
  *(a1 + 1547) = 1;
  LogicSkillData::isTargeted(SkillByName);
  v79 = SoundManager::sm_pInstance;
  String::String(v128, "Skill_activated");
  SoundByName = LogicDataTables::getSoundByName(v128, 0);
  SoundManager::playSound(v79, SoundByName, -1, -1, 1.0, 0.0, 1.0);
  String::~String(v128);
  v81 = *(a1 + 648);
  if ( (v58 & 1) != 0 )
  {
    v82 = *v81;
    *(v81 + 8) = 1;
    (*(v82 + 40))(0.0);
  }
  else
  {
    *(v81 + 8) = 0;
  }
  *(*(a1 + 672) + 8LL) = 1;
  *(*(a1 + 680) + 8LL) = 1;
  *(*(a1 + 688) + 8LL) = 1;
  *(*(a1 + 656) + 8LL) = 1;
  *(a1 + 1632) = 0;
  if ( *(GameScreen::getLogicBattle(a1) + 268) != 5 )
    goto LABEL_131;
  v83 = *(a1 + 400);
  if ( v83
    && ((BattleTutorial::shouldUseAutoShoot(v83) & 1) != 0
     || (v85 = *(a1 + 400)) != 0
     && (BattleTutorial::shouldUseUltiShoot(v85) & 1) != 0
     && (v86 = LogicSkillClient::getData(NextSkillClient), v86 != LogicCharacterClient::getUltiSkill(a2))) )
  {
    *(*(a1 + 656) + 8LL) = 0;
    if ( *(SkillByName + 212) )
    {
LABEL_96:
      if ( !*(a2 + 232) && *(a1 + 1844) <= 0.0 )
      {
        v87 = BattleScreen::convertToControlScheme(a1, a2, SkillByName);
        if ( (BattleScreen::tryToActivateSkill(a1, a2, NextSkillClient, v87, SHIDWORD(v87), 0, 0) & 1) != 0 )
          *(a1 + 1844) = 1028443341;
      }
    }
  }
  else
  {
LABEL_131:
    if ( *(SkillByName + 212) )
      goto LABEL_96;
  }
  BattleScreen::updateTrajectorySprite(a1, a2, SkillByName, v122 & 1, v71);
LABEL_101:
  v88 = *(a1 + 1576) - a5;
  *(a1 + 1576) = v88;
  if ( v88 <= 0.0 )
    *(a1 + 1568) = 0;
  if ( a2 )
  {
    if ( *(a2 + 232) || *(a2 + 121) || *(a2 + 122) )
    {
      *(a1 + 1568) = 0;
    }
    else
    {
      v89 = *(a1 + 1568);
      if ( v89 && *(a1 + 1683) )
      {
        v90 = LogicSkillClient::getData(**(a2 + 104));
        v91 = *(a2 + 104);
        if ( v89 == v90 )
          v92 = *v91;
        else
          v92 = v91[1];
        BattleScreen::tryToActivateSkill(a1, a2, v92, *(a1 + 1548), *(a1 + 1552), *(a1 + 1556), *(a1 + 1560));
      }
    }
  }
}
// 11FD630: using guessed type __int64 SoundManager::sm_pInstance;

//----- (00000000003A9ED0) ----------------------------------------------------
bool __fastcall BattleScreen::isEditingControls(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 392);
  return v1 && *(v1 + 1152) != 0;
}

//----- (00000000003ED3B8) ----------------------------------------------------
__int64 __fastcall BattleScreen::shouldPanCameraTutorial(__int64 a1)
{
  __int64 result; // x0

  result = *(a1 + 400);
  if ( result )
    return BattleTutorial::shouldPanCamera(result);
  return result;
}

//----- (00000000003F2468) ----------------------------------------------------
__int64 __fastcall BattleScreen::getCameraViewTiles(
        float32x2_t *a1,
        signed int *a2,
        signed int *a3,
        signed int *a4,
        signed int *a5)
{
  __int64 LogicBattle; // x0
  int32x2_t *TileMap; // x0
  __int64 v11; // x21
  int32x2_t v12; // d1
  int v13; // w24
  int VisibilityRadiusLogicXLeft; // w0
  int v15; // w25
  int VisibilityRadiusLogicXRight; // w0
  int v17; // w26
  int VisibilityRadiusLogicYUp; // w0
  int v19; // w28
  int VisibilityRadiusLogicYDown; // w0
  int v21; // w19
  int v22; // w24
  int v23; // w0
  __int64 result; // x0
  int v25; // [xsp+4h] [xbp-6Ch]

  LogicBattle = GameScreen::getLogicBattle(a1);
  TileMap = LogicBattleModeClient::getTileMap(LogicBattle);
  v11 = TileMap;
  v12.n64_u64[0] = vcvt_s32_f32(vmul_f32(a1[97], 0x4105555640C80000LL)).n64_u64[0];
  if ( CombatHUD::s_mirrorPlayfield )
    v12.n64_u64[0] = vsub_s32(TileMap[19], v12).n64_u64[0];
  v13 = v12.n64_u32[0];
  v25 = v12.n64_i32[1];
  VisibilityRadiusLogicXLeft = LogicTileMap::getVisibilityRadiusLogicXLeft(TileMap, v12.n64_i32[0]);
  v15 = LogicTileMap::logicToTile(VisibilityRadiusLogicXLeft);
  VisibilityRadiusLogicXRight = LogicTileMap::getVisibilityRadiusLogicXRight(v11, v13);
  v17 = LogicTileMap::logicToTile(VisibilityRadiusLogicXRight);
  VisibilityRadiusLogicYUp = LogicTileMap::getVisibilityRadiusLogicYUp(v11, v25, CombatHUD::s_mirrorPlayfield);
  v19 = LogicTileMap::logicToTile(VisibilityRadiusLogicYUp);
  VisibilityRadiusLogicYDown = LogicTileMap::getVisibilityRadiusLogicYDown(v11, v25, CombatHUD::s_mirrorPlayfield);
  v21 = LogicTileMap::logicToTile(VisibilityRadiusLogicYDown);
  v22 = LogicTileMap::logicToTile(v13);
  v23 = LogicTileMap::logicToTile(v25);
  *a2 = v22 - v15 - 2;
  *a3 = v23 - v19 - 2;
  *a4 = v17 + v22 + 2;
  *a5 = v21 + v23 + 2;
  *a2 = LogicMath::clamp(*a2, 0, *(v11 + 144) - 1);
  *a3 = LogicMath::clamp(*a3, 0, *(v11 + 148) - 1);
  *a4 = LogicMath::clamp(*a4, 0, *(v11 + 144) - 1);
  result = LogicMath::clamp(*a5, 0, *(v11 + 148) - 1);
  *a5 = result;
  return result;
}
// 11F2E98: using guessed type char CombatHUD::s_mirrorPlayfield;

//----- (00000000003F5DF0) ----------------------------------------------------
__n128 __fastcall BattleScreen::resetSkillTouch(__int64 a1)
{
  __n128 result; // q0

  result.n128_u64[0] = -1;
  result.n128_u64[1] = -1;
  *(a1 + 612) = -1;
  *(a1 + 604) = -1;
  return result;
}

//----- (00000000003F77F4) ----------------------------------------------------
void __fastcall BattleScreen::updateMapFillingPoisonEffect(float32x2_t *a1, float a2)
{
  float v2; // s1
  float v3; // s0
  __int64 v4; // x21
  __int64 TileMap; // x0
  int v6; // w22
  __int64 v7; // x20
  int PredictedTick; // w1
  int TilesPoisonedFromEdge; // w21
  int v10; // w23
  float32x2_t *v11; // x10
  int v12; // w25
  int v13; // w19
  int v14; // w26
  bool v15; // cc
  int v16; // w28
  int v17; // w24
  int v18; // w27
  int v19; // w22
  bool v20; // w0
  int v21; // w8
  int v22; // w8
  int v23; // w0
  bool isTileOnPoisonArea; // w0
  int v25; // w8
  int v26; // w8
  int v27; // w0
  unsigned __int32 v28; // w8
  int v29; // w19
  int v30; // w28
  int v31; // w26
  int v32; // w22
  int v33; // w27
  int v34; // w25
  int v35; // w24
  int v36; // w8
  int v37; // w8
  int v38; // w8
  int v39; // w8
  unsigned __int32 v40; // w8
  _QWORD *v41; // [xsp+18h] [xbp-C8h]
  int v42; // [xsp+24h] [xbp-BCh]
  int v43; // [xsp+24h] [xbp-BCh]
  int v44; // [xsp+28h] [xbp-B8h]
  int v45; // [xsp+28h] [xbp-B8h]
  int v46; // [xsp+2Ch] [xbp-B4h]
  int v47; // [xsp+2Ch] [xbp-B4h]
  int v48; // [xsp+30h] [xbp-B0h]
  int v49; // [xsp+30h] [xbp-B0h]
  int v50; // [xsp+34h] [xbp-ACh]
  int v51; // [xsp+34h] [xbp-ACh]
  int v52; // [xsp+38h] [xbp-A8h]
  int v53; // [xsp+38h] [xbp-A8h]
  int v54; // [xsp+3Ch] [xbp-A4h]
  int v55; // [xsp+3Ch] [xbp-A4h]
  _QWORD *EffectByName; // [xsp+40h] [xbp-A0h]
  __int64 v57; // [xsp+48h] [xbp-98h]
  __int64 v59; // [xsp+58h] [xbp-88h] BYREF
  __int64 v60; // [xsp+60h] [xbp-80h] BYREF
  _BYTE v61[16]; // [xsp+68h] [xbp-78h] BYREF
  _BYTE v62[16]; // [xsp+78h] [xbp-68h] BYREF
  __int64 v63; // [xsp+88h] [xbp-58h]

  v63 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = a1[223].n64_f32[1] + a2;
  v3 = a1[224].n64_f32[0] + a2;
  a1[223].n64_f32[1] = v2;
  a1[224].n64_f32[0] = v3;
  if ( v2 >= 0.8 || v3 >= 0.9 )
  {
    v4 = *(BattleMode::getInstance() + 48);
    TileMap = LogicBattleModeClient::getTileMap(v4);
    v6 = *(v4 + 308);
    v7 = TileMap;
    if ( LogicGameModeUtil::getNumberOfRounds(v6) < 2 )
      PredictedTick = LogicBattleModeClient::getPredictedTick(v4);
    else
      PredictedTick = *(v4 + 408);
    TilesPoisonedFromEdge = LogicGameModeUtil::getTilesPoisonedFromEdge(*(v4 + 308), PredictedTick);
    v59 = 0;
    v60 = 0;
    if ( LogicGameModeUtil::mapFillPoisonOnlyVertical(v6) )
      v10 = 0;
    else
      v10 = TilesPoisonedFromEdge;
    BattleScreen::getCameraViewTiles(a1, &v60 + 1, &v60, &v59 + 1, &v59);
    String::String(v62, "poison_fog");
    EffectByName = LogicDataTables::getEffectByName(v62, 0);
    String::~String(v62);
    String::String(v61, "poison_skull");
    v41 = LogicDataTables::getEffectByName(v61, 0);
    String::~String(v61);
    v11 = a1;
    v57 = a1[51].n64_i64[0];
    if ( a1[223].n64_f32[1] >= 0.8 )
    {
      v12 = HIDWORD(v60);
      v44 = HIDWORD(v59);
      if ( SHIDWORD(v60) <= SHIDWORD(v59) )
      {
        v13 = v59;
        v14 = v10 - 1;
        v48 = v60;
        v50 = ~TilesPoisonedFromEdge;
        v54 = ~v10;
        v52 = TilesPoisonedFromEdge - 1;
        v42 = 300 * v60 + 150;
        while ( v48 > v13 )
        {
LABEL_12:
          v15 = v12++ < v44;
          if ( !v15 )
            goto LABEL_53;
        }
        v16 = v42;
        v17 = v48;
        v18 = v42;
        v19 = v48;
        v46 = 300 * v12 + 150;
        if ( v12 != v14 )
        {
          do
          {
            isTileOnPoisonArea = LogicGameModeUtil::isTileOnPoisonArea(v12, v19, TilesPoisonedFromEdge, v10 < 1, v7);
            if ( (v19 & 1) == 0 && isTileOnPoisonArea && !((v12 + v19 + a1[222].n64_u32[1]) % 6) )
            {
              v25 = *(v7 + 144);
              if ( v19 < TilesPoisonedFromEdge || v12 != v25 - v10 || v19 > *(v7 + 148) + v50 )
              {
                v26 = v25 + v54;
                if ( (v12 < v10 || v52 != v19 || v12 > v26)
                  && (v12 < v10 || v19 != *(v7 + 148) - TilesPoisonedFromEdge || v12 > v26) )
                {
                  GameObjectManager::playEffectNoLoop(v57, v46, v18, 0, EffectByName, 0, 0, 0, 0, 0);
                  v27 = __rand();
                  if ( v27 == 3 * (v27 / 3) )
                    GameObjectManager::playEffectNoLoop(v57, v46, v18, 0, v41, 0, 0, 0, 0, 0);
                }
              }
            }
            v15 = v19++ < v13;
            v18 += 300;
          }
          while ( v15 );
          goto LABEL_12;
        }
        while ( 1 )
        {
          v20 = LogicGameModeUtil::isTileOnPoisonArea(v14, v17, TilesPoisonedFromEdge, v10 < 1, v7);
          if ( (v17 & 1) == 0 && v20 && !((v14 + v17 + a1[222].n64_u32[1]) % 6) )
          {
            if ( v17 < TilesPoisonedFromEdge )
            {
              v21 = *(v7 + 144);
LABEL_24:
              v22 = v21 + v54;
              if ( (v12 < v10 || v52 != v17 || v14 > v22)
                && (v12 < v10 || v17 != *(v7 + 148) - TilesPoisonedFromEdge || v14 > v22) )
              {
                GameObjectManager::playEffectNoLoop(v57, v46, v16, 0, EffectByName, 0, 0, 0, 0, 0);
                v23 = __rand();
                if ( v23 == 3 * (v23 / 3) )
                  GameObjectManager::playEffectNoLoop(v57, v46, v16, 0, v41, 0, 0, 0, 0, 0);
              }
              goto LABEL_17;
            }
            if ( v17 > *(v7 + 148) + v50 )
            {
              v21 = *(v7 + 144);
              if ( v17 < TilesPoisonedFromEdge || v14 != v21 - v10 || v17 > *(v7 + 148) + v50 )
                goto LABEL_24;
            }
          }
LABEL_17:
          v15 = v17++ < v13;
          v16 += 300;
          if ( !v15 )
            goto LABEL_12;
        }
      }
LABEL_53:
      v11 = a1;
      v28 = a1[222].n64_u32[1];
      a1[223].n64_u32[1] = 0;
      a1[222].n64_u32[1] = v28 + 2;
    }
    if ( v11[224].n64_f32[0] >= 0.9 )
    {
      v29 = HIDWORD(v60);
      v45 = HIDWORD(v59);
      if ( SHIDWORD(v60) <= SHIDWORD(v59) )
      {
        v30 = v59;
        v31 = v10 - 1;
        v47 = v60;
        v49 = ~TilesPoisonedFromEdge;
        v53 = ~v10;
        v43 = 300 * v60 + 150;
        v51 = TilesPoisonedFromEdge - 1;
        while ( v47 > v30 )
        {
LABEL_57:
          v15 = v29++ < v45;
          if ( !v15 )
            goto LABEL_94;
        }
        v32 = v43;
        v33 = v47;
        v34 = v43;
        v35 = v47;
        v55 = 300 * v29 + 150;
        if ( v29 != v31 )
        {
          do
          {
            if ( ((v29 + v35 + v11[223].n64_u32[0]) & 1) == 0 )
            {
              if ( (v38 = *(v7 + 144), v35 >= TilesPoisonedFromEdge) && v29 == v38 - v10 && v35 <= *(v7 + 148) + v49
                || (v39 = v38 + v53, v29 >= v10) && v51 == v35 && v29 <= v39
                || v29 >= v10 && v35 == *(v7 + 148) - TilesPoisonedFromEdge && v29 <= v39 )
              {
                GameObjectManager::playEffectNoLoop(v57, v55, v34, 0, EffectByName, 0, 0, 0, 0, 0);
                v11 = a1;
              }
            }
            v15 = v35++ < v30;
            v34 += 300;
          }
          while ( v15 );
          goto LABEL_57;
        }
        while ( 1 )
        {
          if ( ((v31 + v33 + v11[223].n64_u32[0]) & 1) != 0 )
            goto LABEL_63;
          if ( v33 < TilesPoisonedFromEdge )
            break;
          if ( v33 > *(v7 + 148) + v49 )
          {
            v36 = *(v7 + 144);
            if ( v33 < TilesPoisonedFromEdge || v31 != v36 - v10 || v33 > *(v7 + 148) + v49 )
              goto LABEL_68;
          }
LABEL_62:
          GameObjectManager::playEffectNoLoop(v57, v55, v32, 0, EffectByName, 0, 0, 0, 0, 0);
          v11 = a1;
LABEL_63:
          v15 = v33++ < v30;
          v32 += 300;
          if ( !v15 )
            goto LABEL_57;
        }
        v36 = *(v7 + 144);
LABEL_68:
        v37 = v36 + v53;
        if ( (v29 < v10 || v51 != v33 || v31 > v37)
          && (v29 < v10 || v33 != *(v7 + 148) - TilesPoisonedFromEdge || v31 > v37) )
        {
          goto LABEL_63;
        }
        goto LABEL_62;
      }
LABEL_94:
      v40 = v11[223].n64_u32[0];
      v11[224].n64_u32[0] = 0;
      v11[223].n64_u32[0] = v40 + 1;
    }
  }
}

//----- (00000000003FC1DC) ----------------------------------------------------
float __fastcall BattleScreen::getMoveStickY(__int64 a1)
{
  return *(a1 + 464);
}

//----- (00000000003FDD7C) ----------------------------------------------------
bool __fastcall BattleScreen::shouldShowMoveStick(__int64 a1)
{
  _BOOL8 result; // x0
  int v3; // w8
  float v4; // s8

  if ( !*(a1 + 1683) )
    return 0;
  if ( *(a1 + 1640) )
    return 1;
  if ( *(GameScreen::getLogicBattle(a1) + 268) != 5 )
  {
    if ( LogicBattleModeServer::PLAY_INTRO )
      BattleMode::getInstance();
    return 1;
  }
  v3 = *(GameScreen::getLogicBattle(a1) + 268);
  result = 0;
  if ( v3 == 5 )
  {
    if ( LogicBattleModeServer::PLAY_INTRO )
    {
      v4 = *(a1 + 1580);
      return (v4 + (*(*(BattleMode::getInstance() + 48) + 192LL) * -0.001)) < -4.5;
    }
  }
  return result;
}
// 11E3942: using guessed type char LogicBattleModeServer::PLAY_INTRO;

//----- (000000000040B3EC) ----------------------------------------------------
float __fastcall BattleScreen::resetScaling(__int64 a1)
{
  return DisplayObject::rotate(*(a1 + 344), 0.0, 1.0, 1.0);
}

//----- (000000000040C9C4) ----------------------------------------------------
void __fastcall BattleScreen::updatePetrols(float32x2_t *a1, float a2)
{
  float v2; // s0
  float32x2_t *v3; // x23
  __int64 v4; // x25
  __int64 v5; // x20
  char *v6; // x26
  int v7; // w21
  int v8; // w24
  int v9; // w19
  int *v10; // x28
  int v11; // w27
  __int64 Instance; // x0
  int v13; // w8
  __int64 LogicBattle; // x0
  __int64 TileMap; // x0
  int v16; // w27
  __int64 v17; // x8
  __int64 v18; // x9
  __int64 v19; // x9
  int v20; // w8
  int v21; // w10
  _BOOL4 v22; // w8
  int v23; // w25
  __int64 v24; // x0
  unsigned __int64 v25; // x0
  char *v26; // x23
  __int64 v27; // x8
  __int64 v28; // x10
  __int64 v29; // x8
  int *v30; // x8
  _DWORD *v31; // x9
  int v32; // t1
  int v33; // w25
  int v34; // w9
  unsigned __int64 v35; // x8
  __int64 v36; // x9
  __int64 v37; // x24
  __int64 v38; // x0
  unsigned __int64 v39; // x0
  __int64 v40; // x12
  char *v41; // x23
  int *v42; // x9
  __int64 v43; // x10
  int v44; // w8
  _DWORD *v45; // x11
  __int64 v46; // x11
  _OWORD *v47; // x13
  __int128 *v48; // x14
  __int64 v49; // x15
  __int128 v50; // q0
  __int128 v51; // q1
  int v52; // t1
  int v53; // w10
  int v54; // w9
  int v55; // w10
  __int64 v56; // x9
  _OWORD *v57; // x12
  __int128 *v58; // x13
  __int64 v59; // x14
  __int128 v60; // q0
  __int128 v61; // q1
  unsigned __int64 v62; // [xsp+18h] [xbp-E8h]
  unsigned __int64 v63; // [xsp+20h] [xbp-E0h]
  __int64 v64; // [xsp+28h] [xbp-D8h]
  _QWORD *EffectByName; // [xsp+30h] [xbp-D0h]
  __int64 v66; // [xsp+38h] [xbp-C8h]
  char *v67; // [xsp+40h] [xbp-C0h]
  __int64 v68; // [xsp+48h] [xbp-B8h]
  float32x2_t *v69; // [xsp+50h] [xbp-B0h]
  int v70; // [xsp+58h] [xbp-A8h]
  int OwnPlayerTeam; // [xsp+60h] [xbp-A0h]
  int v72; // [xsp+64h] [xbp-9Ch]
  char *v73; // [xsp+68h] [xbp-98h]
  char *v74; // [xsp+70h] [xbp-90h]
  int v75; // [xsp+7Ch] [xbp-84h]
  signed int v76; // [xsp+80h] [xbp-80h] BYREF
  signed int v77; // [xsp+84h] [xbp-7Ch] BYREF
  __int64 v78; // [xsp+88h] [xbp-78h] BYREF
  _BYTE v79[16]; // [xsp+90h] [xbp-70h] BYREF
  __int64 v80; // [xsp+A0h] [xbp-60h]

  v80 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = a1[227].n64_f32[0] - a2;
  a1[227].n64_f32[0] = v2;
  if ( v2 <= 0.0 )
  {
    v3 = a1;
    String::String(v79, "amber_def_ulti_oil");
    EffectByName = LogicDataTables::getEffectByName(v79, 0);
    String::~String(v79);
    v64 = v3[51].n64_i64[0];
    v78 = 0;
    v77 = 0;
    v76 = 0;
    BattleScreen::getCameraViewTiles(v3, &v78 + 1, &v78, &v77, &v76);
    v4 = *(GameScreen::getLogicBattle(v3) + 40);
    if ( *(v4 + 180) >= 1 )
    {
      v5 = 0;
      v6 = 0;
      v7 = 0;
      v8 = 0;
      v9 = 0;
      v62 = 0;
      v63 = 0;
      v67 = 0;
      v68 = v4;
      v69 = v3;
      v70 = 0;
      v73 = 0;
      v74 = 0;
      while ( 1 )
      {
        v10 = *(*(v4 + 168) + 8 * v5);
        v11 = *v10;
        Instance = BattleMode::getInstance();
        OwnPlayerTeam = LogicBattleModeClient::getOwnPlayerTeam(*(Instance + 48));
        v72 = v11;
        v13 = v11 == OwnPlayerTeam ? 2 : 1;
        v75 = v13;
        LogicBattle = GameScreen::getLogicBattle(v3);
        TileMap = LogicBattleModeClient::getTileMap(LogicBattle);
        v16 = v10[1] + *(TileMap + 144) * v10[2];
        if ( v8 < 1 )
          break;
        v17 = 0;
        v18 = 0;
        while ( *&v6[4 * v18] != v16 )
        {
          ++v18;
          v17 += 0x100000000LL;
          if ( v8 == v18 )
            goto LABEL_15;
        }
        if ( (v18 & 0x80000000) != 0 )
          break;
        v19 = v17 >> 30;
        v20 = *&v74[v17 >> 30];
        v21 = v20 | v75;
        v22 = (v20 & v75) == 0;
        *&v74[v19] = v21;
LABEL_54:
        v53 = *(TileMap + 144);
        v54 = v16 / v53;
        v55 = v16 % v53;
        if ( v55 >= SHIDWORD(v78) && v55 <= v77 && v54 >= v78 && v54 <= v76 && v22 )
          GameObjectManager::playEffectNoLoop(
            v64,
            300 * v10[1] + 150,
            300 * v10[2] + 150,
            0,
            EffectByName,
            0,
            0,
            v72 != OwnPlayerTeam,
            0,
            0);
        if ( ++v5 >= *(v4 + 180) )
          goto LABEL_65;
      }
LABEL_15:
      if ( v8 != v7 || (2 * v7 ? (v23 = 2 * v7) : (v23 = 5), v7 >= v23) )
      {
LABEL_32:
        v33 = v8 + 1;
        *&v6[4 * v8] = v16;
        if ( v9 == v70 )
        {
          if ( 2 * v9 )
            v34 = 2 * v9;
          else
            v34 = 5;
          if ( v9 >= v34 )
          {
            v41 = v73;
            v70 = v9;
          }
          else
          {
            v35 = v34;
            v70 = v34;
            v36 = 4LL * v34;
            v37 = TileMap;
            if ( v35 >> 62 )
              v38 = -1;
            else
              v38 = v36;
            v39 = ___Znam(v38);
            v40 = (v9 - 1);
            v41 = v39;
            if ( v9 >= 1 )
            {
              v42 = v74;
              v43 = v40 + 1;
              v44 = v9;
              v45 = v39;
              if ( (v40 + 1) < 8 )
                goto LABEL_71;
              if ( v39 < &v74[4 * v40 + 4] )
              {
                v45 = v39;
                v42 = v74;
                v44 = v9;
                if ( v63 < v39 + 4 * v40 + 4 )
                  goto LABEL_71;
              }
              v46 = 4 * (v43 & 0x1FFFFFFF8LL);
              v47 = (v39 + 16);
              v44 = v9 - (v43 & 0xFFFFFFF8);
              v42 = &v74[v46];
              v45 = (v39 + v46);
              v48 = (v74 + 16);
              v49 = v43 & 0x1FFFFFFF8LL;
              do
              {
                v50 = *(v48 - 1);
                v51 = *v48;
                v49 -= 8;
                v48 += 2;
                *(v47 - 1) = v50;
                *v47 = v51;
                v47 += 2;
              }
              while ( v49 );
              if ( v43 != (v43 & 0x1FFFFFFF8LL) )
              {
LABEL_71:
                do
                {
                  v52 = *v42++;
                  --v44;
                  *v45++ = v52;
                }
                while ( v44 > 0 );
              }
            }
            if ( v74 )
              ___ZdaPv(v73);
            TileMap = v37;
            v63 = v41;
            v74 = v41;
          }
        }
        else
        {
          v41 = v73;
        }
        v73 = v41;
        v8 = v33;
        *&v74[4 * v9] = v75;
        v4 = v68;
        v3 = v69;
        ++v9;
        v22 = 1;
        goto LABEL_54;
      }
      v66 = TileMap;
      if ( v23 >> 62 )
        v24 = -1;
      else
        v24 = 4LL * v23;
      v25 = ___Znam(v24);
      v26 = v25;
      if ( v8 >= 1 )
      {
        v27 = v7 - 1 - ((v7 - 1) & ((v7 - 1) >> 31));
        v28 = v27 + 1;
        if ( (v27 + 1) >= 8 && ((v29 = 4 * v27, v25 >= &v6[v29 + 4]) || v62 >= v25 + v29 + 4) )
        {
          v56 = 4 * (v28 & 0x1FFFFFFF8LL);
          v57 = (v25 + 16);
          v7 -= v28 & 0xFFFFFFF8;
          v30 = &v6[v56];
          v31 = (v25 + v56);
          v58 = (v6 + 16);
          v59 = v28 & 0x1FFFFFFF8LL;
          do
          {
            v60 = *(v58 - 1);
            v61 = *v58;
            v59 -= 8;
            v58 += 2;
            *(v57 - 1) = v60;
            *v57 = v61;
            v57 += 2;
          }
          while ( v59 );
          if ( v28 == (v28 & 0x1FFFFFFF8LL) )
            goto LABEL_29;
        }
        else
        {
          v30 = v6;
          v31 = v25;
        }
        do
        {
          v32 = *v30++;
          --v7;
          *v31++ = v32;
        }
        while ( v7 > 0 );
      }
LABEL_29:
      if ( v6 )
        ___ZdaPv(v67);
      TileMap = v66;
      v7 = v23;
      v6 = v26;
      v67 = v26;
      v62 = v26;
      goto LABEL_32;
    }
    v6 = 0;
    v73 = 0;
    v74 = 0;
    v67 = 0;
LABEL_65:
    v3[227].n64_u32[0] = 1050253722;
    if ( v74 )
      ___ZdaPv(v73);
    if ( v6 )
      ___ZdaPv(v67);
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000041B294) ----------------------------------------------------
float __fastcall BattleScreen::getShootStickBgX(__int64 a1)
{
  return *(a1 + 532);
}

//----- (0000000000426444) ----------------------------------------------------
float __fastcall BattleScreen::getCameraX(__int64 a1)
{
  if ( (*(*(BattleMode::getInstance() + 48) + 328LL) - 1) > 1 || *(a1 + 1744) )
    return *(a1 + 776);
  else
    return *(a1 + 776) - *(a1 + 1736);
}

//----- (0000000000429A9C) ----------------------------------------------------
// Alternative name is '_ZN12BattleScreenD1Ev'
void __fastcall BattleScreen::~BattleScreen(__int64 a1)
{
  __int64 EffectManager; // x0
  __int64 LogicBattle; // x0
  __int64 v4; // x20
  __int64 *v5; // x0
  __int64 v6; // x0
  _QWORD *v7; // x20
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 v11; // x0
  void *v12; // x20
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x0
  int v20; // w8
  void **v21; // x21
  __int64 i; // x20
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // x0
  __int64 v28; // x0
  int v29; // w8
  _QWORD *v30; // x22
  __int64 j; // x23
  void *v32; // x20
  __int64 v33; // x0
  __int64 v34; // x0
  void *v35; // x0

  *a1 = off_D44C38;
  SoundManager::stopMusic(SoundManager::sm_pInstance);
  if ( *(a1 + 1840) != -1 )
  {
    EffectManager = RenderSystem::getEffectManager(*(a1 + 376));
    EffectManager::endPlaybackAndStopSounds(EffectManager, *(a1 + 1840));
    *(a1 + 1840) = -1;
  }
  LogicBattle = GameScreen::getLogicBattle(a1);
  if ( LogicBattle )
  {
    v4 = LogicBattle;
    v5 = *(LogicBattle + 40);
    if ( v5 )
    {
      LogicGameObjectManagerClient::destructGameObjects(v5);
      LogicGameObjectManagerClient::setListener(*(v4 + 40), 0);
    }
  }
  v6 = *(a1 + 424);
  if ( v6 )
    (*(*v6 + 24LL))(v6);
  v7 = *(a1 + 416);
  *(a1 + 424) = 0;
  if ( v7 )
  {
    DecalManager::~DecalManager(v7);
    ___ZdlPv(v7);
  }
  v8 = *(a1 + 392);
  *(a1 + 416) = 0;
  if ( v8 )
    (*(*v8 + 8LL))(v8);
  v9 = *(a1 + 400);
  *(a1 + 392) = 0;
  if ( v9 )
    (*(*v9 + 8LL))(v9);
  v10 = *(a1 + 624);
  *(a1 + 400) = 0;
  if ( v10 )
    (*(*v10 + 8LL))(v10);
  v11 = *(a1 + 632);
  *(a1 + 624) = 0;
  if ( v11 )
    (*(*v11 + 8LL))(v11);
  v12 = *(a1 + 640);
  *(a1 + 632) = 0;
  if ( v12 )
  {
    MovieClip::~MovieClip(v12);
    ___ZdlPv(v12);
  }
  v13 = *(a1 + 648);
  *(a1 + 640) = 0;
  if ( v13 )
    (*(*v13 + 8LL))(v13);
  v14 = *(a1 + 656);
  *(a1 + 648) = 0;
  if ( v14 )
    (*(*v14 + 8LL))(v14);
  v15 = *(a1 + 664);
  *(a1 + 656) = 0;
  if ( v15 )
    (*(*v15 + 8LL))(v15);
  v16 = *(a1 + 672);
  *(a1 + 664) = 0;
  if ( v16 )
    (*(*v16 + 8LL))(v16);
  v17 = *(a1 + 680);
  *(a1 + 672) = 0;
  if ( v17 )
    (*(*v17 + 8LL))(v17);
  v18 = *(a1 + 688);
  *(a1 + 680) = 0;
  if ( v18 )
    (*(*v18 + 8LL))(v18);
  v19 = *(a1 + 696);
  *(a1 + 688) = 0;
  if ( v19 )
    (*(*v19 + 8LL))(v19);
  v20 = *(a1 + 716);
  v21 = (a1 + 704);
  *(a1 + 696) = 0;
  if ( v20 >= 1 )
  {
    for ( i = 0; i < v20; ++i )
    {
      v23 = *(*v21 + i);
      if ( v23 )
      {
        (*(*v23 + 8LL))(v23);
        v20 = *(a1 + 716);
      }
    }
  }
  v24 = *(a1 + 760);
  *(a1 + 716) = 0;
  if ( v24 )
    (*(*v24 + 8LL))(v24);
  v25 = *(a1 + 768);
  *(a1 + 760) = 0;
  if ( v25 )
    (*(*v25 + 8LL))(v25);
  v26 = *(a1 + 376);
  *(a1 + 768) = 0;
  if ( v26 )
    (*(*v26 + 8LL))(v26);
  v27 = *(a1 + 368);
  *(a1 + 376) = 0;
  if ( v27 )
    (*(*v27 + 8LL))(v27);
  v28 = *(a1 + 344);
  *(a1 + 368) = 0;
  if ( v28 )
    (*(*v28 + 8LL))(v28);
  v29 = *(a1 + 748);
  v30 = (a1 + 736);
  *(a1 + 344) = 0;
  if ( v29 >= 1 )
  {
    for ( j = 0; j < v29; ++j )
    {
      v32 = *(*v30 + 8 * j);
      if ( v32 )
      {
        LogicVector2::destruct(*(*v30 + 8 * j));
        ___ZdlPv(v32);
        v29 = *(a1 + 748);
      }
    }
  }
  v33 = *(a1 + 728);
  if ( v33 )
  {
    (*(*v33 + 56LL))(v33);
    v34 = *(a1 + 728);
    if ( v34 )
      (*(*v34 + 8LL))(v34);
    *(a1 + 728) = 0;
  }
  BattleScreen::sm_pInstance = 0;
  BattleScreen::initializeMembers(a1);
  v35 = *(a1 + 736);
  if ( v35 )
    ___ZdaPv(v35);
  *v30 = 0;
  *(a1 + 744) = 0;
  if ( *v21 )
    ___ZdaPv(*v21);
  *v21 = 0;
  *(a1 + 712) = 0;
}
// D44C38: using guessed type void (__fastcall *off_D44C38[2])(BattleScreen *__hidden this);
// 11F2EB0: using guessed type __int64 BattleScreen::sm_pInstance;
// 11FD630: using guessed type __int64 SoundManager::sm_pInstance;

//----- (000000000042BC54) ----------------------------------------------------
void __fastcall BattleScreen::hideMovementTarget(__int64 a1)
{
  MovementIndicator::hide(*(a1 + 624));
  *(a1 + 1716) = -1082130432;
  *(a1 + 1524) = 0;
}

//----- (0000000000443A90) ----------------------------------------------------
__int64 __fastcall BattleScreen::isEditingChat(__int64 a1)
{
  return *(a1 + 1644);
}

//----- (00000000004455D0) ----------------------------------------------------
__int64 __fastcall BattleScreen::shouldShowAccessoryButton(__int64 a1)
{
  _QWORD *v2; // x20
  __int64 v3; // x20

  if ( !*(a1 + 1683) )
    return 0;
  v2 = *(BattleMode::getInstance() + 48);
  v3 = *(*v2 + 8LL * LogicBattleModeClient::getOwnPlayerIndex(v2));
  if ( *(GameScreen::getLogicBattle(a1) + 268) == 5 || v3 && !*(v3 + 264) )
    return 0;
  if ( LogicBattleModeServer::PLAY_INTRO )
    BattleMode::getInstance();
  return 1;
}
// 11E3942: using guessed type char LogicBattleModeServer::PLAY_INTRO;

//----- (00000000004503D0) ----------------------------------------------------
void __fastcall BattleScreen::updateTrajectorySprite(__int64 a1, __int64 a2, __int64 a3, char a4, unsigned __int8 a5)
{
  int v10; // w24
  int v11; // w25
  _QWORD *v12; // x27
  float ProjectileStartZ; // s8
  __int64 LogicBattle; // x0
  __int64 LinkedCarryable; // x0
  __int64 CarryableData; // x0
  __int64 CharacterData; // x0
  __int64 Instance; // x0
  __int64 v19; // x27
  int v20; // w23
  char v21; // w4
  int RangeAddSubtiles; // w28
  __int64 Projectile; // x0
  __int64 *v24; // x22
  __int64 v25; // x0
  __int64 v26; // x9
  int v27; // w10
  float *v28; // x0
  char v29; // w23
  float v30; // s9
  float v31; // s10
  unsigned __int64 v32; // x0
  signed int v33; // w24
  unsigned __int64 v34; // x25
  int v35; // w22
  int v36; // w26
  int SizeSubtilesForPathfinding; // w0
  float v38; // s12
  float v39; // s11
  float v40; // s13
  float v41; // s15
  float v42; // s0
  float v43; // s0
  int *v44; // x22
  __int64 v45; // x0
  int AttackPattern; // w24
  __int64 v47; // x0
  float Radius; // s13
  float v49; // s13
  __int64 v50; // x0
  __int64 v51; // x0
  int ChargeType; // w0
  __int64 v53; // x0
  int Spread; // w0
  float v55; // s0
  float *v56; // x8
  float32x2_t v57; // d1
  unsigned __int64 v58; // d1
  bool v59; // w22
  __int64 v60; // x0
  float *v61; // x0
  __int64 v62; // x8
  float v63; // s8
  __int64 v64; // x8
  __int64 v65; // x8
  __int64 v66; // x8
  __int64 v67; // x8
  __int64 v68; // x8
  __int64 v69; // x8
  __int64 v70; // x8
  __int64 v71; // x22
  int CastingRangeTiles; // w22
  int v73; // w25
  _QWORD *v74; // x23
  int OwnPlayerIndex; // w0
  int CardValueForPassive; // w0
  int v77; // w26
  int v78; // w24
  unsigned __int64 v79; // x0
  __int64 v80; // x23
  int v81; // w8
  int v82; // w20
  unsigned __int64 v83; // x24
  int v84; // w22
  int v85; // w25
  int v86; // w0
  __int64 v87; // x9
  char v88; // w21
  float v89; // s0
  char v90; // w22
  float v91; // s8
  _BYTE *v92; // x8
  __int64 v93; // x8
  _BYTE *v94; // x8
  __int64 v95; // x8
  _BYTE *v96; // x8
  __int64 v97; // x8
  float v98; // s0
  _BYTE *v99; // x8
  _BYTE *v100; // x20
  float v101; // s0
  float v102; // s1
  bool v103; // [xsp+34h] [xbp-13Ch]
  _DWORD *TileMap; // [xsp+38h] [xbp-138h]
  unsigned __int8 v105; // [xsp+40h] [xbp-130h]
  char v106; // [xsp+44h] [xbp-12Ch]
  float *v107; // [xsp+50h] [xbp-120h] BYREF
  float *v108; // [xsp+58h] [xbp-118h]
  __int64 v109; // [xsp+60h] [xbp-110h]
  void *v110[3]; // [xsp+68h] [xbp-108h] BYREF
  void *v111[3]; // [xsp+80h] [xbp-F0h] BYREF
  float *v112[3]; // [xsp+98h] [xbp-D8h] BYREF
  void *v113; // [xsp+B0h] [xbp-C0h] BYREF
  float *v114; // [xsp+B8h] [xbp-B8h]
  _QWORD v115[3]; // [xsp+C8h] [xbp-A8h] BYREF

  v115[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  *(*(a1 + 656) + 8LL) = 0;
  if ( !LogicSkillData::isTargeted(a3) )
  {
    v24 = ___Znwm(0xCu);
    *(v24 + 2) = 0;
    v107 = v24;
    v108 = v24 + 3;
    *v24 = 0;
    v109 = v24 + 12;
    v25 = ___Znwm(0x18u);
    v26 = *v24;
    v27 = *(v24 + 2);
    *(v25 + 12) = 0;
    *(v25 + 20) = 0;
    v107 = v25;
    v108 = (v25 + 24);
    *v25 = v26;
    *(v25 + 8) = v27;
    v109 = v25 + 24;
    ___ZdlPv(v24);
    PathSprite::updateShape(*(a1 + 672), &v107, 50.0);
    PathSprite::updateShape(*(a1 + 680), &v107, 50.0);
    PathSprite::updateShape(*(a1 + 688), &v107, 50.0);
    *(*(a1 + 672) + 8LL) = 0;
    *(*(a1 + 680) + 8LL) = 0;
    *(*(a1 + 688) + 8LL) = 0;
    v28 = v107;
    if ( !v107 )
      goto LABEL_63;
    v108 = v107;
    goto LABEL_62;
  }
  v105 = a5;
  v106 = a4;
  v10 = LogicGameObjectClient::getX(a2);
  v11 = LogicGameObjectClient::getY(a2);
  v12 = *(BattleMode::getInstance() + 48);
  ProjectileStartZ = 0.0;
  if ( LogicSkillData::getProjectile(a3) )
  {
    if ( *(LogicSkillData::getProjectile(a3) + 136) )
    {
      if ( !*(a2 + 232)
        || (LogicBattle = GameScreen::getLogicBattle(a1),
            LinkedCarryable = LogicCharacterClient::getLinkedCarryable(a2, LogicBattle),
            CarryableData = LogicCharacterClient::getCarryableData(LinkedCarryable),
            !LogicCarryableData::getThrowFromGroundLevel(CarryableData)) )
      {
        CharacterData = LogicCharacterClient::getCharacterData(a2);
        ProjectileStartZ = LogicCharacterData::getProjectileStartZ(CharacterData);
      }
    }
  }
  Instance = BattleMode::getInstance();
  TileMap = LogicBattleModeClient::getTileMap(*(Instance + 48));
  v19 = *(*v12 + 8LL * LogicBattleModeClient::getOwnPlayerIndex(v12));
  v20 = *(*(BattleMode::getInstance() + 48) + 308LL);
  v21 = LogicCharacterClient::getUltiSkill(a2) == a3;
  RangeAddSubtiles = LogicGamePlayUtil::getRangeAddSubtiles(0, a2, v19, v20, v21);
  LogicVector2::LogicVector2(v115);
  if ( LogicSkillData::getProjectile(a3) )
  {
    Projectile = LogicSkillData::getProjectile(a3);
    v103 = LogicProjectileData::getTravelType(Projectile) == 6;
    if ( *(a3 + 192) )
      goto LABEL_15;
  }
  else
  {
    v103 = 0;
    if ( *(a3 + 192) )
      goto LABEL_15;
  }
  if ( !LogicSkillData::getProjectile(a3) || !*(LogicSkillData::getProjectile(a3) + 136) )
  {
    v29 = !v103;
    goto LABEL_17;
  }
LABEL_15:
  v29 = 0;
LABEL_17:
  v30 = v10;
  v31 = v11;
  v32 = BattleScreen::convertToControlScheme(a1, a2, a3);
  v33 = v32;
  v34 = HIDWORD(v32);
  v35 = LogicGameObjectClient::getX(a2);
  v36 = LogicGameObjectClient::getY(a2);
  SizeSubtilesForPathfinding = LogicCharacterClient::getSizeSubtilesForPathfinding();
  LogicSkillServer::getSkillCastPos(
    v35,
    v36,
    v33,
    v34,
    TileMap,
    a3,
    0,
    v29,
    v115,
    RangeAddSubtiles,
    1,
    SizeSubtilesForPathfinding,
    v19);
  a5 = v105;
  v38 = SLODWORD(v115[0]);
  v39 = SHIDWORD(v115[0]);
  if ( *(a2 + 232) && *(a1 + 1760) > 0.05 )
  {
    v40 = v38 - v30;
    v41 = v39 - v31;
    v42 = (v40 * v40) + (v41 * v41);
    if ( v42 > 0.00001 )
    {
      v43 = 1.0 / Utility::sqrt(v42);
      v40 = v43 * v40;
      v41 = v43 * v41;
    }
    v44 = ___Znwm(0x24u);
    ClientInput::ClientInput(v44, 7);
    v44[2] = (v40 * 500.0) + v30;
    v44[3] = (v41 * 500.0) + v31;
    v45 = BattleMode::getInstance();
    ClientInputManager::addInput(*(v45 + 80), v44);
    *(a1 + 1760) = 0;
  }
  BattleScreen::calculateProjectilePath(a1, a2, a3, 0, &v113, v30, v31, ProjectileStartZ, v38, v39, 0.0);
  AttackPattern = LogicSkillData::getAttackPattern(a3);
  if ( LogicSkillData::getProjectile(a3) && AttackPattern == 7 )
  {
    if ( LogicSkillData::getNumBulletsInOneAttack(a3) >= 3 )
    {
      v47 = LogicSkillData::getProjectile(a3);
      Radius = LogicProjectileData::getRadius(v47);
      v49 = LogicSkillData::getNumBulletsInOneAttack(a3) * Radius;
      goto LABEL_36;
    }
LABEL_35:
    v49 = 50.0;
    goto LABEL_36;
  }
  if ( v103 )
  {
    v49 = 20.0;
    goto LABEL_36;
  }
  if ( LogicSkillData::getProjectile(a3) )
  {
    v50 = LogicSkillData::getProjectile(a3);
    if ( LogicProjectileData::getRadius(v50) >= 51 )
    {
      v51 = LogicSkillData::getProjectile(a3);
      v49 = LogicProjectileData::getRadius(v51);
      goto LABEL_36;
    }
  }
  if ( *(a3 + 192) != 2 )
    goto LABEL_35;
  ChargeType = LogicSkillData::getChargeType(a3);
  if ( (LogicGamePlayUtil::isJumpCharge(ChargeType) & 1) != 0 )
    v49 = 50.0;
  else
    v49 = 300.0;
LABEL_36:
  if ( LogicSkillData::getProjectile(a3) )
  {
    v53 = LogicSkillData::getProjectile(a3);
    if ( v49 < 100.0 && !*(v53 + 136) )
    {
      Spread = LogicSkillData::getSpread(a3);
      v55 = 100.0;
      if ( AttackPattern == 7 )
        v55 = v49;
      if ( Spread < 26 )
        v49 = v55;
    }
  }
  a4 = v106;
  v59 = 0;
  if ( 0xAAAAAAAAAAAAAAABLL * ((v114 - v113) >> 2) >= 2 )
  {
    v56 = (v113 + 4 * ((v114 - v113) >> 2));
    v57.n64_u64[0] = vsub_f32(*(v113 + 4), *(v56 - 2)).n64_u64[0];
    v58 = vmul_f32(v57, v57).n64_u64[0];
    if ( ((*&v58 + ((*v113 - *(v56 - 3)) * (*v113 - *(v56 - 3)))) + *(&v58 + 1)) > 2500.0 )
      v59 = 1;
  }
  PathSprite::updateShape(*(a1 + 672), &v113, v49);
  *(*(a1 + 672) + 8LL) = v59;
  if ( LogicSkillData::getProjectile(a3) )
  {
    v60 = LogicSkillData::getProjectile(a3);
    if ( LogicProjectileData::getTravelType(v60) == 6 )
    {
      BattleScreen::calculateProjectilePath(a1, a2, a3, 1, v112, v30, v31, ProjectileStartZ, v38, v39, 0.0);
      PathSprite::updateShape(*(a1 + 680), v112, v49);
      *(*(a1 + 680) + 8LL) = v59;
      BattleScreen::calculateProjectilePath(a1, a2, a3, 2, v111, v30, v31, ProjectileStartZ, v38, v39, 0.0);
      PathSprite::updateShape(*(a1 + 688), v111, v49);
      *(*(a1 + 688) + 8LL) = v59;
      if ( v111[0] )
      {
        v111[1] = v111[0];
        ___ZdlPv(v111[0]);
      }
      v61 = v112[0];
      if ( v112[0] )
      {
        v112[1] = v112[0];
        goto LABEL_57;
      }
LABEL_60:
      v28 = v113;
      if ( !v113 )
        goto LABEL_63;
      goto LABEL_61;
    }
  }
  if ( LogicSkillData::getAttackPattern(a3) != 7 || LogicSkillData::getNumBulletsInOneAttack(a3) != 2 )
  {
    *(*(a1 + 680) + 8LL) = 0;
    *(*(a1 + 688) + 8LL) = 0;
    goto LABEL_60;
  }
  BattleScreen::calculateProjectilePath(a1, a2, a3, 1, v110, v30, v31, ProjectileStartZ, v38, v39, 0.0);
  PathSprite::updateShape(*(a1 + 680), v110, v49);
  *(*(a1 + 680) + 8LL) = v59;
  v61 = v110[0];
  if ( !v110[0] )
    goto LABEL_60;
  v110[1] = v110[0];
LABEL_57:
  ___ZdlPv(v61);
  v28 = v113;
  if ( v113 )
  {
LABEL_61:
    v114 = v28;
LABEL_62:
    ___ZdlPv(v28);
  }
LABEL_63:
  if ( (LogicCharacterClientOwn::getUltiModeOnClient(a2) & 1) != 0 )
  {
    v62 = *(a1 + 672);
    if ( (a4 & 1) != 0 )
      v63 = 0.5;
    else
      v63 = 0.25;
    *(v62 + 13) = -1;
    ColorTransform::setAlpha(v62 + 9, v63);
    v64 = *(a1 + 672);
    *(v64 + 9) = -1;
    *(v64 + 11) = -1;
    v65 = *(a1 + 680);
    *(v65 + 13) = -1;
    ColorTransform::setAlpha(v65 + 9, v63);
    v66 = *(a1 + 680);
    *(v66 + 9) = -1;
    *(v66 + 11) = -1;
    v67 = *(a1 + 688);
    *(v67 + 13) = -1;
    ColorTransform::setAlpha(v67 + 9, v63);
    v68 = *(a1 + 688);
    *(v68 + 9) = -1;
    *(v68 + 11) = -1;
    v69 = *(a1 + 656);
    *(v69 + 13) = -1;
    ColorTransform::setAlpha(v69 + 9, v63);
    v70 = *(a1 + 656);
    *(v70 + 9) = -1;
    *(v70 + 11) = -1;
    v71 = *(a1 + 640);
    if ( !*(v71 + 8) )
      v71 = *(a1 + 648);
    ColorTransform::setAlpha(v71 + 9, v63);
    *(v71 + 9) = -1;
    *(v71 + 11) = -1;
    *(v71 + 13) = -1;
    CastingRangeTiles = LogicSkillData::getCastingRangeTiles(a3);
    if ( *(*(BattleMode::getInstance() + 48) + 308LL) == 12 )
      v73 = LogicBattleModeServer::RANGE_ADD_ULTI_TUTORIAL;
    else
      v73 = 0;
    v74 = *(BattleMode::getInstance() + 48);
    OwnPlayerIndex = LogicBattleModeClient::getOwnPlayerIndex(v74);
    CardValueForPassive = LogicPlayer::getCardValueForPassive(*(*v74 + 8LL * OwnPlayerIndex), 35, 1);
    v77 = *(a2 + 332);
    v78 = CardValueForPassive;
    v79 = BattleScreen::convertToControlScheme(a1, a2, a3);
    v80 = *(a1 + 400);
    if ( v80 )
    {
      v81 = v73 + CastingRangeTiles + (v78 & ~(v78 >> 31));
      v82 = v79;
      v83 = HIDWORD(v79);
      if ( v77 <= 1 )
        v84 = v81;
      else
        v84 = v81 + 6;
      v85 = LogicGameObjectClient::getX(a2);
      v86 = LogicGameObjectClient::getY(a2);
      if ( !BattleTutorial::isOkSpotForUlti(v80, v85, v86, v82, v83, v84) )
        *(*(a1 + 656) + 13LL) = 0;
    }
  }
  else
  {
    v87 = *(a1 + 672);
    if ( (a5 & 1) != 0 )
      v88 = 0;
    else
      v88 = -96;
    if ( (a5 & 1) != 0 )
      v89 = 0.5;
    else
      v89 = 1.0;
    if ( (a5 & 1) != 0 )
      v90 = -1;
    else
      v90 = 70;
    if ( (a4 & 1) != 0 )
      v91 = 1.0;
    else
      v91 = v89;
    *(v87 + 13) = v88;
    *(v87 + 14) = 0;
    ColorTransform::setAlpha(v87 + 9, v91);
    v92 = *(a1 + 672);
    v92[9] = -1;
    v92[10] = v90;
    v92[11] = v90;
    v93 = *(a1 + 680);
    *(v93 + 13) = v88;
    *(v93 + 14) = 0;
    ColorTransform::setAlpha(v93 + 9, v91);
    v94 = *(a1 + 680);
    v94[9] = -1;
    v94[10] = v90;
    v94[11] = v90;
    v95 = *(a1 + 688);
    *(v95 + 13) = v88;
    *(v95 + 14) = 0;
    ColorTransform::setAlpha(v95 + 9, v91);
    v96 = *(a1 + 688);
    v96[9] = -1;
    v96[10] = v90;
    v96[11] = v90;
    v97 = *(a1 + 656);
    *(v97 + 13) = v88;
    *(v97 + 14) = 0;
    if ( (a4 & 1) != 0 )
    {
      v98 = 0.9;
    }
    else
    {
      v98 = 0.9;
      if ( ((*(a3 + 212) == 0) & a5) != 0 )
        v98 = 0.5;
    }
    ColorTransform::setAlpha(v97 + 9, v98);
    v99 = *(a1 + 656);
    v99[9] = -1;
    v99[10] = v90;
    v99[11] = v90;
    v100 = *(a1 + 640);
    if ( !v100[8] )
      v100 = *(a1 + 648);
    v101 = 0.9;
    if ( (a5 & 1) != 0 )
      v102 = 0.5;
    else
      v102 = 0.9;
    if ( (a4 & 1) == 0 )
      v101 = v102;
    ColorTransform::setAlpha((v100 + 9), v101);
    v100[10] = v90;
    v100[11] = v90;
    v100[13] = v88;
    v100[9] = -1;
    v100[14] = 0;
  }
}
// 2C26B0: using guessed type __int64 __fastcall LogicCharacterClient::getCharacterData(_QWORD);
// E2124C: using guessed type int LogicBattleModeServer::RANGE_ADD_ULTI_TUTORIAL;

//----- (000000000045FDD8) ----------------------------------------------------
void __fastcall BattleScreen::updatePullRopes(__int64 a1)
{
  signed __int64 v2; // x8
  __int64 v3; // x9
  signed __int64 i; // x10
  __int64 *v5; // x11
  unsigned __int64 v6; // x12
  __int64 v7; // x13
  __int64 v8; // x14
  __int64 v9; // x11
  __int64 LogicBattle; // x0
  __int64 GameObjects; // x0
  __int64 v12; // x26
  _QWORD *v13; // x20
  __int64 v14; // x27
  _DWORD *v15; // x21
  float v16; // s10
  float v17; // s11
  int v18; // w0
  float *v19; // x8
  unsigned __int64 v20; // x28
  float v21; // s12
  float *v22; // x25
  void *v23; // x22
  signed __int64 v24; // x23
  unsigned __int64 v25; // x24
  __int64 v26; // x25
  __int64 v27; // x0
  float *v28; // x8
  char *v29; // x24
  float v30; // s11
  float v31; // s10
  void *v32; // x21
  signed __int64 v33; // x22
  unsigned __int64 v34; // x23
  __int64 v35; // x24
  __int64 v36; // x0
  __int64 v37; // x8
  unsigned __int64 v38; // x24
  float *v39; // x25
  void *v40; // x23
  int v41; // w8
  __int64 v42; // x22
  __int64 v43; // x9
  __int64 v44; // x21
  _QWORD *v45; // x0
  __int64 v46; // x21
  int v47; // w23
  int v48; // w24
  __int64 v49; // x0
  unsigned __int64 v50; // x0
  __int64 *v51; // x8
  __int64 v52; // x9
  unsigned __int64 v53; // x22
  __int64 v54; // x11
  int v55; // w9
  _QWORD *v56; // x10
  __int64 v57; // x9
  bool v58; // cc
  __int64 v59; // x10
  _OWORD *v60; // x14
  __int64 *v61; // x13
  __int128 *v62; // x8
  __int64 v63; // x15
  __int128 v64; // q0
  __int128 v65; // q1
  __int64 v66; // t1
  __int64 v67; // x8
  void *v68; // [xsp+10h] [xbp-A0h] BYREF
  float *v69; // [xsp+18h] [xbp-98h]
  unsigned __int64 v70; // [xsp+20h] [xbp-90h]
  __int64 v71; // [xsp+28h] [xbp-88h]

  v71 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = *(a1 + 716);
  if ( v2 >= 1 )
  {
    v3 = *(a1 + 704);
    if ( v2 == 1 )
    {
      for ( i = 0; i < v2; ++i )
      {
LABEL_7:
        v9 = *(v3 + 8 * i);
        *(v9 + 8) = 0;
      }
      goto LABEL_8;
    }
    i = v2 & 0xFFFFFFFFFFFFFFFELL;
    v5 = (v3 + 8);
    v6 = v2 & 0xFFFFFFFFFFFFFFFELL;
    do
    {
      v7 = *(v5 - 1);
      v8 = *v5;
      v6 -= 2LL;
      v5 += 2;
      *(v7 + 8) = 0;
      *(v8 + 8) = 0;
    }
    while ( v6 );
    if ( i != v2 )
      goto LABEL_7;
  }
LABEL_8:
  LogicBattle = GameScreen::getLogicBattle(a1);
  GameObjects = LogicGameObjectManagerClient::getGameObjects(*(LogicBattle + 40));
  v12 = *(GameObjects + 12);
  if ( v12 >= 1 )
  {
    v13 = GameObjects;
    v14 = 0;
    while ( 1 )
    {
      v15 = *(*v13 + 8 * v14);
      if ( (*(*v15 + 40LL))(v15) || (v15[88] & 0x80000000) != 0 )
        goto LABEL_10;
      v69 = 0;
      v70 = 0;
      v68 = 0;
      v16 = LogicGameObjectClient::getX(v15);
      v17 = LogicGameObjectClient::getY(v15);
      v18 = LogicGameObjectClient::getZ(v15);
      v19 = v69;
      v20 = v70;
      v21 = v18 + 50.0;
      if ( v69 >= v70 )
      {
        v23 = v68;
        v24 = v69 - v68;
        v25 = 0xAAAAAAAAAAAAAAABLL * ((v69 - v68) >> 2);
        if ( v25 + 1 > 0x1555555555555555LL )
          goto LABEL_72;
        v26 = 0x1555555555555555LL;
        if ( 0xAAAAAAAAAAAAAAABLL * ((v70 - v68) >> 2) >= 0xAAAAAAAAAAAAAAALL
          || (0x5555555555555556LL * ((v70 - v68) >> 2) >= v25 + 1
            ? (v26 = 0x5555555555555556LL * ((v70 - v68) >> 2))
            : (v26 = v25 + 1),
              v26) )
        {
          v27 = ___Znwm(12 * v26);
        }
        else
        {
          v27 = 0;
        }
        v28 = (v27 + 12 * v25);
        v20 = v27 + 12 * v26;
        v22 = v28 + 3;
        v29 = v28 - v24;
        *v28 = v16;
        v28[1] = v17;
        v28[2] = v21;
        if ( v24 >= 1 )
          __memcpy(v28 - v24, v23, v24);
        v68 = v29;
        v69 = v22;
        v70 = v20;
        if ( v23 )
        {
          ___ZdlPv(v23);
          v22 = v69;
          v20 = v70;
        }
      }
      else
      {
        v22 = v69 + 3;
        *v69 = v16;
        v19[1] = v17;
        v19[2] = v21;
        v69 = v19 + 3;
      }
      v30 = v15[88];
      v31 = v15[89];
      if ( v22 >= v20 )
      {
        v32 = v68;
        v33 = v22 - v68;
        v34 = 0xAAAAAAAAAAAAAAABLL * ((v22 - v68) >> 2);
        if ( v34 + 1 > 0x1555555555555555LL )
LABEL_72:
          __abort();
        v35 = 0x1555555555555555LL;
        if ( 0xAAAAAAAAAAAAAAABLL * ((v20 - v68) >> 2) >= 0xAAAAAAAAAAAAAAALL
          || (0x5555555555555556LL * ((v20 - v68) >> 2) >= v34 + 1
            ? (v35 = 0x5555555555555556LL * ((v20 - v68) >> 2))
            : (v35 = v34 + 1),
              v35) )
        {
          v36 = ___Znwm(12 * v35);
        }
        else
        {
          v36 = 0;
        }
        v37 = v36 + 12 * v34;
        v38 = v36 + 12 * v35;
        v39 = (v37 + 12);
        v40 = (v37 - v33);
        *v37 = v30;
        *(v37 + 4) = v31;
        *(v37 + 8) = 1112014848;
        if ( v33 >= 1 )
          __memcpy((v37 - v33), v32, v33);
        v68 = v40;
        v69 = v39;
        v70 = v38;
        if ( v32 )
          ___ZdlPv(v32);
      }
      else
      {
        v22[2] = 50.0;
        *v22 = v30;
        v22[1] = v31;
        v69 = v22 + 3;
      }
      v41 = *(a1 + 716);
      if ( v41 < 1 )
        break;
      v42 = 0;
      v43 = 0;
      do
      {
        v44 = *(*(a1 + 704) + 8 * v42);
        if ( !*(v44 + 8) )
        {
          v45 = *(*(a1 + 704) + 8 * v42);
          *(v44 + 8) = 1;
          PathSprite::updateShape(v45, &v68, 25.0);
          v41 = *(a1 + 716);
          v43 = v44;
        }
        ++v42;
      }
      while ( v42 < v41 );
      if ( !v43 )
        break;
LABEL_69:
      if ( v68 )
      {
        v69 = v68;
        ___ZdlPv(v68);
      }
LABEL_10:
      if ( ++v14 == v12 )
        return;
    }
    v46 = ___Znwm(0x90u);
    PathSprite::PathSprite(v46, &v68, 25.0);
    ColorTransform::setAlpha(v46 + 9, 1.0);
    *(v46 + 9) = 12850;
    *(v46 + 11) = 50;
    v47 = *(a1 + 716);
    if ( v47 != *(a1 + 712) || (2 * v47 ? (v48 = 2 * v47) : (v48 = 5), v47 >= v48) )
    {
LABEL_68:
      v67 = *(a1 + 704);
      *(a1 + 716) = v47 + 1;
      *(v67 + 8LL * v47) = v46;
      goto LABEL_69;
    }
    if ( v48 >> 61 )
      v49 = -1;
    else
      v49 = 8LL * v48;
    v50 = ___Znam(v49);
    v51 = *(a1 + 704);
    v52 = (v47 - 1);
    v53 = v50;
    if ( v47 < 1 )
    {
LABEL_65:
      if ( v51 )
      {
        ___ZdaPv(v51);
        v47 = *(a1 + 716);
      }
      *(a1 + 704) = v53;
      *(a1 + 712) = v48;
      goto LABEL_68;
    }
    v54 = v52 + 1;
    if ( (v52 + 1) >= 4 )
    {
      v57 = v52;
      if ( v50 >= &v51[v57 + 1] || (v58 = v50 + v57 * 8 + 8 > v51, v55 = v47, v56 = v50, !v58) )
      {
        v59 = v54 & 0x1FFFFFFFCLL;
        v60 = (v50 + 16);
        v55 = v47 - (v54 & 0xFFFFFFFC);
        v61 = &v51[v59];
        v56 = (v50 + v59 * 8);
        v62 = (v51 + 2);
        v63 = v54 & 0x1FFFFFFFCLL;
        do
        {
          v64 = *(v62 - 1);
          v65 = *v62;
          v63 -= 4;
          v62 += 2;
          *(v60 - 1) = v64;
          *v60 = v65;
          v60 += 2;
        }
        while ( v63 );
        v51 = v61;
        if ( v54 == (v54 & 0x1FFFFFFFCLL) )
          goto LABEL_64;
      }
    }
    else
    {
      v55 = v47;
      v56 = v50;
    }
    do
    {
      v66 = *v51++;
      --v55;
      *v56++ = v66;
    }
    while ( v55 > 0 );
LABEL_64:
    v51 = *(a1 + 704);
    goto LABEL_65;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 70D2C4: using guessed type __int64 __fastcall LogicGameObjectManagerClient::getGameObjects(_QWORD);

//----- (000000000047884C) ----------------------------------------------------
void __fastcall BattleScreen::shakeTile(
        __int64 *a1,
        signed int a2,
        signed int a3,
        int a4,
        int a5,
        char a6,
        char a7,
        char a8,
        char a9)
{
  __int64 LogicBattle; // x0
  __int64 TileMap; // x21
  int v18; // w25
  int v19; // w26
  __int64 Tile; // x24
  int v21; // w25
  int v22; // w26
  int Angle; // w22
  void *BaseHitEffect; // x0
  void *TileSetPrefix; // x0
  _QWORD *EffectByName; // x21
  __int64 v27; // x0
  _QWORD v29[2]; // [xsp+18h] [xbp-88h] BYREF
  _QWORD v30[2]; // [xsp+28h] [xbp-78h] BYREF
  _QWORD v31[3]; // [xsp+38h] [xbp-68h] BYREF

  v31[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  LogicBattle = GameScreen::getLogicBattle(a1);
  TileMap = LogicBattleModeClient::getTileMap(LogicBattle);
  v18 = LogicMath::clamp(a2, 0, *(TileMap + 144) - 1);
  v19 = LogicMath::clamp(a3, 0, *(TileMap + 148) - 1);
  Tile = LogicTileMap::getTile(TileMap, v18, v19);
  if ( (LogicTileData::canShowHitEffects(*Tile) & 1) != 0
    && ((a8 & 1) != 0 || (LogicTileData::blocksMovement(*Tile) & 1) == 0) )
  {
    if ( (LogicTileData::isDestructibleAny(*Tile) & 1) == 0
      || (LogicTileData::blocksProjectiles(*Tile) & 1) != 0
      || (LogicTileData::blocksMovement(*Tile) & 1) != 0
      || (a9 & 1) == 0 )
    {
      if ( LogicTileData::hasHitAnim(*Tile) )
        RenderSystem::activateHitAnimation(a1[47], v18, v19, *(Tile + 56), 0);
      if ( (a6 & 1) != 0 )
      {
        v21 = __rand() % 100 + 300 * v18 + 100;
        v22 = __rand() % 100 + 300 * v19 + 100;
        Angle = LogicMath::getAngle(v21 - a4, v22 - a5);
        StringBuilder::StringBuilder(v31);
        BaseHitEffect = LogicTileData::getBaseHitEffect(*Tile);
        StringBuilder::append(v31, BaseHitEffect);
        if ( *(Tile + 56) && LogicTileData::getDynamicCode(*Tile) >= 1 && *(TileMap + 181) )
          StringBuilder::append(v31, "_yellow");
        StringBuilder::toString(v31, v30);
        TileSetPrefix = LogicLocationThemeData::getTileSetPrefix(a1[200]);
        operator+(TileSetPrefix, v30, v29);
        EffectByName = LogicDataTables::getEffectByName(v29, 0);
        String::~String(v29);
        if ( !EffectByName )
          EffectByName = LogicDataTables::getEffectByName(v30, 0);
        v27 = GameObjectManager::playEffectNoLoop(a1[51], v21, v22, 0, EffectByName, 0, Angle, 0, 0, 0);
        if ( v27 )
        {
          if ( (a7 & 1) == 0 )
            Effect::disableSounds(v27);
        }
        String::~String(v30);
        StringBuilder::~StringBuilder(v31);
      }
    }
    else
    {
      LogicTile::destroyTile(Tile);
      RenderSystem::destroyTile(a1[47], v18, v19, 0, 0, 1);
    }
  }
}

//----- (0000000000485D30) ----------------------------------------------------
void __fastcall BattleScreen::stopWithStick(_DWORD *a1, __int64 a2, char a3)
{
  __int64 Instance; // x0
  __int64 v7; // x19
  __int64 v8; // x0
  __int64 LogicBattle; // x0
  int MovementSpeed; // w21
  __int64 v11; // x0
  __int64 v12; // x8
  __int64 v13; // x0
  __int64 v14; // x8
  __int64 v15; // x0
  int v16; // w21
  int Angle; // w22
  int RotatedX; // w23
  int RotatedY; // w21
  signed int v20; // w22
  signed int v21; // w21
  __int64 v22; // x0
  __int64 TileMap; // x0
  int v24; // w20
  __int64 v25; // x0
  __int64 v26; // x0
  int v27; // w21
  int *v28; // x22
  __int64 v29; // x0
  __int64 v30; // x0

  Instance = BattleMode::getInstance();
  if ( !LogicCharacterClient::getControlledProjectile(a2, *(Instance + 48)) || (a3 & 1) != 0 )
  {
    LogicBattle = GameScreen::getLogicBattle(a1);
    MovementSpeed = LogicCharacterClient::getMovementSpeed(a2, LogicBattle);
    v11 = GameScreen::getLogicBattle(a1);
    v12 = *(v11 + 232);
    if ( (v12 & 0x80000000) == 0 && *(*v11 + 8 * v12) )
    {
      v13 = GameScreen::getLogicBattle(a1);
      v14 = *(v13 + 232);
      if ( (v14 & 0x80000000) != 0 )
        v15 = 0;
      else
        v15 = *(*v13 + 8 * v14);
      MovementSpeed += LogicPlayer::getSpeedIncrease(v15);
    }
    v16 = MovementSpeed / 7;
    Angle = LogicMath::getAngle(a1[423], a1[424]);
    RotatedX = LogicMath::getRotatedX(v16, 0, Angle);
    RotatedY = LogicMath::getRotatedY(v16, 0, Angle);
    v20 = LogicGameObjectClient::getX(a2) + RotatedX;
    v21 = LogicGameObjectClient::getY(a2) + RotatedY;
    v22 = GameScreen::getLogicBattle(a1);
    TileMap = LogicBattleModeClient::getTileMap(v22);
    v24 = LogicMath::clamp(v20, 1u, *(TileMap + 152) - 2);
    v25 = GameScreen::getLogicBattle(a1);
    v26 = LogicBattleModeClient::getTileMap(v25);
    v27 = LogicMath::clamp(v21, 1u, *(v26 + 156) - 2);
    v28 = ___Znwm(0x24u);
    ClientInput::ClientInput(v28, 2);
    v28[2] = v24;
    v28[3] = v27;
    v29 = BattleMode::getInstance();
    ClientInputManager::addInput(*(v29 + 80), v28);
    a1[432] = v24;
    a1[433] = v27;
    a1[422] = 0;
    a1[125] = 0;
    if ( LogicBattleModeClient::USE_CLIENT_PREDICTION )
    {
      v30 = GameScreen::getLogicBattle(a1);
      LogicBattleModeClient::setClientPredictionMoveTo(v30, v24, v27, 0);
    }
  }
  else
  {
    v7 = ___Znwm(0x24u);
    ClientInput::ClientInput(v7, 10);
    *(v7 + 8) = -1;
    v8 = BattleMode::getInstance();
    ClientInputManager::addInput(*(v8 + 80), v7);
  }
}
// D9B348: using guessed type char LogicBattleModeClient::USE_CLIENT_PREDICTION;

//----- (000000000049F9BC) ----------------------------------------------------
float BattleScreen::getLogicToPixelsX()
{
  return 0.16;
}

//----- (000000000049FB20) ----------------------------------------------------
void __fastcall BattleScreen::handleTouchCancelled(__int64 a1, unsigned int a2)
{
  __int64 Instance; // x0
  __int64 GameObject; // x0
  __int64 v6; // x0
  int v7; // w8
  __int64 v8; // x0

  if ( (*(*(BattleMode::getInstance() + 48) + 328LL) - 1) > 1 )
  {
    if ( *(a1 + 1648) == a2 )
    {
      if ( *(a1 + 1646) )
      {
        Instance = BattleMode::getInstance();
        GameObject = LogicGameObjectManagerClient::findGameObject(*(*(a1 + 408) + 8LL), *(*(Instance + 48) + 264LL));
        if ( GameObject )
        {
          if ( *(a1 + 1683) )
            BattleScreen::stopWithStick(a1, GameObject, 0);
        }
      }
      *(a1 + 1640) = 0;
      *(a1 + 1645) = 0;
      *(a1 + 1648) = -1;
      CombatHUD::setMoveStickState(*(a1 + 392), 0);
    }
    else if ( *(a1 + 1652) == a2 )
    {
      v6 = *(a1 + 424);
      *(a1 + 1652) = -1;
      if ( v6 )
        (*(*v6 + 24LL))(v6);
      *(a1 + 424) = 0;
      *(a1 + 1641) = 0;
      *(*(a1 + 640) + 8LL) = 0;
      *(*(a1 + 648) + 8LL) = 0;
      v7 = *(a1 + 1656);
      v8 = *(a1 + 392);
      *(a1 + 1547) = 0;
      if ( v7 )
        CombatHUD::setUltiStickState(v8);
      else
        CombatHUD::setShootStickState(v8, 0);
    }
    else if ( *(a1 + 1660) == a2 )
    {
      *(a1 + 1660) = -1;
    }
  }
  else if ( !*(a1 + 1744) )
  {
    (*(**(a1 + 368) + 72LL))(*(a1 + 368), a2);
  }
}

//----- (0000000000503D60) ----------------------------------------------------
float __fastcall BattleScreen::getPixelsToLogicXScaleWithCamera(__int64 a1)
{
  return 6.25 / *(a1 + 332);
}

//----- (0000000000504020) ----------------------------------------------------
float __fastcall BattleScreen::getShootStickBgY(__int64 a1)
{
  return *(a1 + 536);
}

//----- (00000000005049A4) ----------------------------------------------------
void __fastcall BattleScreen::refreshAccessoryRangeIndicator(__int64 a1, char a2)
{
  long double v2; // q8
  _QWORD *v5; // x21
  __int64 v6; // x24
  __int64 v7; // x8
  int v8; // w8
  __int64 Instance; // x0
  __int64 OwnCharacter; // x0
  __int64 v11; // x22
  __int64 v12; // x20
  int v13; // w21
  int v14; // w22
  void *AreaEffect; // x0
  float v16; // s9
  __int64 LogicGameObjectManager; // x0
  __int64 GameObjects; // x0
  __int64 v19; // x25
  _QWORD *v20; // x21
  __int64 v21; // x26
  _DWORD *v22; // x23
  __int64 CharacterData; // x0
  float Range; // s0
  float v25; // s1
  _QWORD *AreaEffectByName; // x0
  __int64 v27; // x8
  __int64 v28; // x9
  int v29; // w9
  float v30; // s0
  _BOOL4 v31; // w20
  _BYTE *v32; // x8
  char v33; // w10
  char v34; // w11
  __int64 v35; // [xsp+8h] [xbp-58h] BYREF

  if ( *(a1 + 664) )
  {
    v5 = *(BattleMode::getInstance() + 48);
    v6 = *(*v5 + 8LL * LogicBattleModeClient::getOwnPlayerIndex(v5));
    if ( !v6 )
      goto LABEL_9;
    if ( (a2 & 1) == 0 )
      goto LABEL_9;
    v7 = *(v6 + 264);
    if ( !v7 )
      goto LABEL_9;
    v8 = *(v7 + 8);
    *(*(a1 + 664) + 8LL) = v8 > 0;
    if ( v8 < 1 )
      return;
    Instance = BattleMode::getInstance();
    OwnCharacter = LogicBattleModeClient::getOwnCharacter(*(Instance + 48));
    if ( OwnCharacter )
    {
      v11 = OwnCharacter;
      v12 = **(v6 + 264);
      switch ( LogicAccessoryData::getAimGuideType(v12) )
      {
        case 1u:
          v13 = LogicGameObjectClient::getX(v11);
          v14 = LogicGameObjectClient::getY(v11);
          AreaEffect = LogicAccessoryData::getAreaEffect(v12);
          goto LABEL_23;
        case 2u:
          v13 = LogicGameObjectClient::getX(v11);
          v14 = LogicGameObjectClient::getY(v11);
          v16 = 4.0;
          goto LABEL_25;
        case 3u:
          LogicGameObjectManager = LogicGameObjectClient::getLogicGameObjectManager(v11);
          GameObjects = LogicGameObjectManagerClient::getGameObjects(LogicGameObjectManager);
          v19 = *(GameObjects + 12);
          if ( v19 < 1 )
            goto LABEL_21;
          v20 = GameObjects;
          v21 = 0;
          break;
        case 4u:
          v13 = LogicGameObjectClient::getX(v11);
          v14 = LogicGameObjectClient::getY(v11);
          Range = LogicAccessoryData::getRange(v12);
          v25 = 3.0;
          goto LABEL_24;
        default:
          v14 = 0;
          v13 = 0;
          v16 = 0.0;
          goto LABEL_25;
      }
      do
      {
        v22 = *(*v20 + 8 * v21);
        if ( !(*(*v22 + 40LL))(v22) && v22[15] == *(v11 + 60) )
        {
          CharacterData = LogicCharacterClient::getCharacterData(v22);
          if ( !LogicCharacterData::isHero(CharacterData) )
          {
            v13 = LogicGameObjectClient::getX(v22);
            v14 = LogicGameObjectClient::getY(v22);
            goto LABEL_22;
          }
        }
        ++v21;
      }
      while ( v19 != v21 );
LABEL_21:
      v14 = 0;
      v13 = 0;
LABEL_22:
      AreaEffect = LogicAccessoryData::getPetAreaEffect(v12);
LABEL_23:
      AreaEffectByName = LogicDataTables::getAreaEffectByName(AreaEffect, 0);
      Range = LogicAreaEffectData::getRadius(AreaEffectByName);
      v25 = 0.01;
LABEL_24:
      v16 = Range * v25;
LABEL_25:
      v35 = 0;
      RenderSystem::getRenderCoordinate(*(a1 + 376), &v35 + 1, &v35, v13 * 0.0033333, v14 * 0.0033333, 0.0);
      *(a1 + 1872) = v13;
      *(a1 + 1876) = v14;
      *(a1 + 1880) = 0;
      DisplayObject::setXY(*(a1 + 664), *(&v35 + 1), *&v35);
      LODWORD(v2) = 1.0;
      (*(**(a1 + 664) + 40LL))(*(a1 + 664), v2);
      AttackRadiusSprite::set(*(a1 + 664), 0.0, v16 * 16.0, 1.0, 0.0, 0.0);
      v27 = *(a1 + 664);
      *(v27 + 8) = 1;
      v28 = *(v6 + 264);
      if ( v28 )
      {
        v29 = *(v28 + 16);
        v30 = 0.5;
        v31 = v29 == 0;
        if ( !v29 )
          v30 = 0.9;
      }
      else
      {
        v31 = 0;
        v30 = 0.5;
      }
      ColorTransform::setAlpha(v27 + 9, v30);
      v32 = *(a1 + 664);
      if ( v31 )
        v33 = -1;
      else
        v33 = 70;
      if ( v31 )
        v34 = 0;
      else
        v34 = -96;
      v32[9] = -1;
      v32[10] = v33;
      v32[11] = v33;
      v32[13] = v34;
      v32[14] = 0;
    }
    else
    {
LABEL_9:
      *(*(a1 + 664) + 8LL) = 0;
    }
  }
}
// 504C20: variable 'v2' is possibly undefined
// 2C26B0: using guessed type __int64 __fastcall LogicCharacterClient::getCharacterData(_QWORD);
// 70D2C4: using guessed type __int64 __fastcall LogicGameObjectManagerClient::getGameObjects(_QWORD);

//----- (00000000005077C0) ----------------------------------------------------
float __fastcall BattleScreen::getBlurRedAdd(__int64 a1)
{
  char isChinaVersion; // w0
  float v3; // s1

  isChinaVersion = LogicVersion::isChinaVersion();
  v3 = 0.1;
  if ( (isChinaVersion & 1) != 0 )
    v3 = 0.035;
  return *(a1 + 1624) * v3;
}

//----- (0000000000524094) ----------------------------------------------------
float __fastcall BattleScreen::getShootStickY(__int64 a1)
{
  return *(a1 + 520);
}

//----- (000000000052C290) ----------------------------------------------------
__int64 __fastcall BattleScreen::markSpawnPoints(__int64 a1, int a2, __int64 a3)
{
  _QWORD *EffectByName; // x22
  __int64 Instance; // x0
  __int64 result; // x0
  int v8; // w8
  __int64 v9; // x28
  int v10; // w9
  int v11; // w23
  bool v12; // w27
  int i; // w24
  __int64 v14; // x25
  int v15; // w26
  int v16; // w0
  int v17; // w25
  bool v18; // w21
  bool v19; // [xsp+1Ch] [xbp-74h]
  _BYTE v21[16]; // [xsp+28h] [xbp-68h] BYREF
  __int64 v22; // [xsp+38h] [xbp-58h]

  v22 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v21, "spawnpoint");
  EffectByName = LogicDataTables::getEffectByName(v21, 0);
  String::~String(v21);
  Instance = BattleMode::getInstance();
  result = LogicBattleModeClient::getOwnPlayerTeam(*(Instance + 48));
  v8 = *(a3 + 144);
  if ( v8 < 1 )
    return result;
  v9 = *(a3 + 72);
  v10 = *(a3 + 148);
  v11 = 0;
  v12 = result == 0;
  v19 = result == 1;
  if ( v10 >= 1 )
  {
LABEL_5:
    for ( i = 0; i < v10; ++i )
    {
      v17 = *(*(v9 + 8) + 4LL * (v11 + v8 * i));
      result = LogicGameModeUtil::modeHasSecondaryRespawnPoints(a2);
      if ( (result & 1) != 0 )
      {
        v18 = v12;
        if ( v17 != 54 )
        {
          v18 = v19;
          if ( v17 != 55 )
            goto LABEL_7;
        }
      }
      else
      {
        v18 = v12;
        if ( v17 != 49 )
        {
          if ( v17 != 50 )
            goto LABEL_7;
          v18 = v19;
        }
      }
      v14 = *(a1 + 408);
      v15 = LogicTileMap::tileToLogic(v11);
      v16 = LogicTileMap::tileToLogic(i);
      result = GameObjectManager::playEffect(v14, v15, v16, 0, EffectByName, 0, 0, !v18, 0, 0);
LABEL_7:
      v8 = *(a3 + 144);
      v10 = *(a3 + 148);
    }
  }
  while ( ++v11 < v8 )
  {
    if ( v10 >= 1 )
      goto LABEL_5;
  }
  return result;
}

//----- (000000000052DA9C) ----------------------------------------------------
bool __fastcall BattleScreen::isModeOver(__int64 a1, int a2)
{
  __int64 v4; // x8
  float v5; // s0
  float v6; // s1
  _BOOL8 result; // x0

  if ( *(GameScreen::getLogicBattle(a1) + 308) != a2 )
    return 0;
  v4 = *(a1 + 392);
  if ( !v4 )
    return (LogicGameModeUtil::roundResetsWhenObjectiveIsMissing(a2) & 1) != 0
        && !*(*(GameScreen::getLogicBattle(a1) + 40) + 105LL);
  v5 = *(v4 + 764);
  v6 = *(v4 + 104);
  if ( v5 <= 0.0 || v5 >= v6 )
  {
    if ( v5 > v6 )
      return 1;
    goto LABEL_9;
  }
  result = 1;
  if ( *(v4 + 1090) && v5 <= v6 )
  {
LABEL_9:
    if ( v5 > 0.0 && *(v4 + 1090) )
      return 1;
    return (LogicGameModeUtil::roundResetsWhenObjectiveIsMissing(a2) & 1) != 0
        && !*(*(GameScreen::getLogicBattle(a1) + 40) + 105LL);
  }
  return result;
}

//----- (0000000000538128) ----------------------------------------------------
float __fastcall BattleScreen::getXY(__int64 a1, __int64 a2, float *a3, float *a4)
{
  __int64 v4; // x21
  float TileX; // s8
  float TileY; // s0

  v4 = *(a1 + 376);
  TileX = GameObjectSprite::getTileX(a2);
  TileY = GameObjectSprite::getTileY(a2);
  return RenderSystem::getRenderCoordinate(v4, a3, a4, TileX, TileY, 0.0);
}

//----- (000000000053EC70) ----------------------------------------------------
__int64 __fastcall BattleScreen::shouldShowIntroArrow(__int64 a1)
{
  float v1; // s8
  float v2; // s0

  if ( !LogicBattleModeServer::PLAY_INTRO )
    return 0;
  v1 = *(a1 + 1580);
  v2 = v1 + (*(*(BattleMode::getInstance() + 48) + 192LL) * -0.001);
  return (v2 < -0.5) & (v2 > -3.2);
}
// 11E3942: using guessed type char LogicBattleModeServer::PLAY_INTRO;

//----- (000000000053ED84) ----------------------------------------------------
__int64 __fastcall BattleScreen::updateAutoshoot(__int64 a1, __int64 a2)
{
  __int64 LogicBattle; // x0
  __int64 TileMap; // x21
  _QWORD *v6; // x22
  __int64 Instance; // x0
  __int64 v8; // x23
  __int64 NextSkillClient; // x22
  __int64 Data; // x0
  __int64 result; // x0
  int v12; // w8
  int v13; // w8
  int v14; // w9
  bool v15; // w11
  bool v16; // w9
  int v17; // w8
  __int64 v18; // x0
  int v19; // w0
  int v20; // w8
  __int64 v21; // x0
  __int64 Projectile; // x25
  __int64 v23; // x24
  __int64 CharacterData; // x0
  __int64 v25; // x24
  _DWORD *CustomObject; // x0
  int v27; // w24
  __int64 UltiSkill; // x26
  char v29; // w4
  int RangeAddSubtiles; // w23
  __int64 v31; // x0
  int EffectiveWeaponRange; // w23
  __int64 v33; // x0
  int ChargeType; // w0
  char v35; // w24
  __int64 v36; // x0
  __int64 v37; // x8
  __int64 *v38; // x22
  __int64 v39; // x23
  __int64 v40; // x21
  int v41; // w21
  int MoveAngle; // w0
  int v43; // w21
  int v44; // w0
  __int64 v45; // x0
  __int64 ClosestTargetForAutoshoot; // x26
  __int64 v47; // x0
  __int64 v48; // x0
  __int64 v49; // x0
  int v50; // w26
  int v51; // w0
  int v52; // w24
  int v53; // w27
  int v54; // w28
  __int64 v55; // x0
  char v56; // w25
  _DWORD *v57; // x24
  __int64 v58; // x0
  int v59; // w22
  int RotatedX; // w23
  int RotatedY; // w22
  int v62; // w0
  int v63; // w0
  int v64; // w24
  int v65; // w27
  int v66; // w0
  int v67; // w27
  int v68; // w0
  int v69; // w26
  int v70; // w0
  int v71; // w26
  int v72; // w0
  int v73; // w26
  int v74; // w0
  int v75; // [xsp+8h] [xbp-68h]
  int v76; // [xsp+Ch] [xbp-64h]
  int v77; // [xsp+10h] [xbp-60h]
  char v78; // [xsp+14h] [xbp-5Ch]
  unsigned __int64 v79; // [xsp+18h] [xbp-58h] BYREF

  LogicBattle = GameScreen::getLogicBattle(a1);
  TileMap = LogicBattleModeClient::getTileMap(LogicBattle);
  v6 = *(BattleMode::getInstance() + 48);
  Instance = BattleMode::getInstance();
  v8 = *(*v6 + 8LL * LogicBattleModeClient::getOwnPlayerIndex(*(Instance + 48)));
  NextSkillClient = LogicCharacterClientOwn::getNextSkillClient(a2, v8);
  Data = LogicSkillClient::getData(NextSkillClient);
  result = LogicSkillData::canAutoShoot(Data);
  if ( (result & 1) == 0 || *(*(a1 + 392) + 1152LL) )
  {
    v12 = -1082130432;
    *(a1 + 1524) = 0;
LABEL_4:
    *(a1 + 1716) = v12;
    return result;
  }
  if ( *(a2 + 232) )
  {
    result = BattleMode::getInstance();
    v13 = *(*(result + 48) + 308LL);
    switch ( v13 )
    {
      case 5:
        goto LABEL_9;
      case 22:
        v36 = BattleMode::getInstance();
        result = LogicGameObjectManagerClient::getGameObjects(*(*(v36 + 48) + 40LL));
        v37 = *(result + 12);
        if ( v37 )
        {
          v38 = *result;
          v39 = 8 * v37;
          do
          {
            v40 = *v38;
            result = (*(**v38 + 40LL))(*v38);
            if ( result == 3 )
            {
              result = LogicItemClient::getItemData(v40);
              if ( *(result + 84) == 34 && *(v40 + 64) != *(a2 + 64) )
              {
                *(a1 + 1700) = LogicGameObjectClient::getX(v40);
                result = LogicGameObjectClient::getY(v40);
                *(a1 + 1704) = result;
              }
            }
            v39 -= 8;
            ++v38;
          }
          while ( v39 );
        }
        goto LABEL_37;
      case 16:
LABEL_9:
        v14 = *(a2 + 64);
        v15 = v14 == 0;
        v16 = v14 == 1;
        if ( v13 == 5 )
          v16 = v15;
        *(a1 + 1700) = *(TileMap + 152) / 2;
        v17 = 7 * LogicBattleModeServer::DIST_FROM_TOP_AND_BOT_GOAL / 8;
        if ( !v16 )
          v17 = *(TileMap + 156) - v17;
        break;
      default:
        v41 = LogicGameObjectClient::getX(a2);
        MoveAngle = LogicCharacterClient::getMoveAngle(a2);
        *(a1 + 1700) = LogicMath::cos(MoveAngle) + v41;
        v43 = LogicGameObjectClient::getY(a2);
        v44 = LogicCharacterClient::getMoveAngle(a2);
        result = LogicMath::sin(v44);
        v17 = result + v43;
        break;
    }
    *(a1 + 1704) = v17;
LABEL_37:
    *(a1 + 1709) = 0;
    *(a1 + 1524) = 0;
    *(a1 + 1712) = 0x3F333333BF800000LL;
    return result;
  }
  v18 = LogicSkillClient::getData(NextSkillClient);
  if ( LogicSkillData::hasMovementBasedAutoshoot(v18) )
  {
    v79 = CombatHUD::calculateWorldMoveAim();
    LogicVector2::normalize(&v79, 900);
    v19 = LogicGameObjectClient::getX(a2);
    *(a1 + 1700) = v79 + v19;
    result = LogicGameObjectClient::getY(a2);
    v20 = HIDWORD(v79);
    *(a1 + 1524) = 0;
    *(a1 + 1712) = -1082130432;
    *(a1 + 1704) = v20 + result;
    *(a1 + 1709) = 0;
    return result;
  }
  v21 = LogicSkillClient::getData(NextSkillClient);
  Projectile = LogicSkillData::getProjectile(v21);
  v23 = LogicSkillClient::getData(NextSkillClient);
  CharacterData = LogicCharacterClient::getCharacterData(a2);
  if ( v8 )
  {
    if ( v23 != *(CharacterData + 440) )
    {
      v25 = *(v8 + 264);
      if ( v25 )
      {
        if ( *(v25 + 40) )
        {
          if ( *(v25 + 20) == 23 && LogicAccessoryData::getSubType(*v25) == 2 )
          {
            CustomObject = LogicAccessoryData::getCustomObject(*v25);
            if ( *CustomObject )
              Projectile = LogicDataTables::getProjectileByName(CustomObject, 0);
          }
        }
      }
    }
  }
  v27 = *(*(BattleMode::getInstance() + 48) + 308LL);
  UltiSkill = LogicCharacterClient::getUltiSkill(a2);
  v29 = UltiSkill == LogicSkillClient::getData(NextSkillClient);
  RangeAddSubtiles = LogicGamePlayUtil::getRangeAddSubtiles(0, a2, v8, v27, v29);
  v31 = LogicSkillClient::getData(NextSkillClient);
  EffectiveWeaponRange = LogicGamePlayUtil::getEffectiveWeaponRange(v31, RangeAddSubtiles);
  if ( *(LogicSkillClient::getData(NextSkillClient) + 192) == 2 )
  {
    v33 = LogicSkillClient::getData(NextSkillClient);
    ChargeType = LogicSkillData::getChargeType(v33);
    if ( (LogicGamePlayUtil::isTargetedJumpCharge(ChargeType) & 1) != 0 )
      goto LABEL_27;
  }
  if ( Projectile )
  {
    if ( *(Projectile + 136) )
    {
LABEL_27:
      v35 = 1;
      goto LABEL_40;
    }
    v35 = LogicProjectileData::passesEnvironment(Projectile);
  }
  else
  {
    v35 = 0;
  }
LABEL_40:
  if ( *(LogicSkillClient::getData(NextSkillClient) + 192) == 2 )
  {
    v45 = LogicSkillClient::getData(NextSkillClient);
    if ( LogicSkillData::getChargeType(v45) == 1 )
      goto LABEL_44;
  }
  if ( !Projectile )
    goto LABEL_46;
  if ( (LogicProjectileData::piercesEnvironmentLikeButter(Projectile) & 1) != 0 )
LABEL_44:
    LOBYTE(Projectile) = 1;
  else
    LOBYTE(Projectile) = LogicProjectileData::piercesEnvironment(Projectile);
LABEL_46:
  if ( *(a1 + 1712) <= 0.0 )
  {
    v47 = LogicSkillClient::getData(NextSkillClient);
    ClosestTargetForAutoshoot = BattleScreen::getClosestTargetForAutoshoot(
                                  a1,
                                  a2,
                                  EffectiveWeaponRange,
                                  v35 & 1,
                                  Projectile & 1,
                                  v47,
                                  0,
                                  0);
    if ( !ClosestTargetForAutoshoot )
    {
      v48 = LogicSkillClient::getData(NextSkillClient);
      ClosestTargetForAutoshoot = BattleScreen::getClosestTargetForAutoshoot(
                                    a1,
                                    a2,
                                    EffectiveWeaponRange,
                                    v35 & 1,
                                    Projectile & 1,
                                    v48,
                                    0,
                                    1u);
      if ( !ClosestTargetForAutoshoot )
        goto LABEL_55;
    }
    if ( LogicGameObjectClient::getGlobalID(ClosestTargetForAutoshoot) != *(a1 + 1524) )
      *(a1 + 1712) = -1082130432;
LABEL_53:
    *(a1 + 1700) = LogicGameObjectClient::getX(ClosestTargetForAutoshoot);
    *(a1 + 1704) = LogicGameObjectClient::getY(ClosestTargetForAutoshoot);
    v49 = ClosestTargetForAutoshoot;
    *(a1 + 1709) = 0;
LABEL_54:
    result = LogicGameObjectClient::getGlobalID(v49);
    *(a1 + 1524) = result;
    v12 = 1060320051;
    goto LABEL_4;
  }
  ClosestTargetForAutoshoot = LogicGameObjectManagerClient::findGameObject(*(*(a1 + 408) + 8LL), *(a1 + 1524));
  if ( ClosestTargetForAutoshoot )
    goto LABEL_53;
LABEL_55:
  v50 = *(a1 + 1700);
  v78 = v35;
  v51 = LogicGameObjectClient::getX(a2);
  v52 = *(a1 + 1704);
  v53 = v51;
  v54 = LogicGameObjectClient::getY(a2);
  v77 = LogicMath::clamp(*(a1 + 1700) + 150, 1u, *(TileMap + 152) - 2);
  v76 = LogicMath::clamp(*(a1 + 1700) - 150, 1u, *(TileMap + 152) - 2);
  v75 = LogicMath::clamp(*(a1 + 1704) + 150, 1u, *(TileMap + 156) - 2);
  result = LogicMath::clamp(*(a1 + 1704) - 150, 1u, *(TileMap + 156) - 2);
  if ( *(a1 + 1712) > 0.0 )
    goto LABEL_56;
  if ( (v50 - v53) * (v50 - v53) + (v52 - v54) * (v52 - v54) <= ((EffectiveWeaponRange + 300)
                                                               * (EffectiveWeaponRange + 300))
    && *(a1 + 1700) != -1
    && !*(a1 + 1709) )
  {
    if ( (v78 & 1) != 0 )
      goto LABEL_56;
    v64 = result;
    v65 = LogicGameObjectClient::getX(a2);
    v66 = LogicGameObjectClient::getY(a2);
    result = LogicTileMap::isPlayerLineOfSightClear(TileMap, v65, v66, *(a1 + 1700), *(a1 + 1704));
    if ( (result & 1) != 0 )
      goto LABEL_56;
    v67 = LogicGameObjectClient::getX(a2);
    v68 = LogicGameObjectClient::getY(a2);
    result = LogicTileMap::isPlayerLineOfSightClear(TileMap, v67, v68, v77, *(a1 + 1704));
    if ( (result & 1) != 0 )
      goto LABEL_56;
    v69 = LogicGameObjectClient::getX(a2);
    v70 = LogicGameObjectClient::getY(a2);
    result = LogicTileMap::isPlayerLineOfSightClear(TileMap, v69, v70, v76, *(a1 + 1704));
    if ( (result & 1) != 0 )
      goto LABEL_56;
    v71 = LogicGameObjectClient::getX(a2);
    v72 = LogicGameObjectClient::getY(a2);
    result = LogicTileMap::isPlayerLineOfSightClear(TileMap, v71, v72, *(a1 + 1700), v75);
    if ( (result & 1) != 0 )
      goto LABEL_56;
    v73 = LogicGameObjectClient::getX(a2);
    v74 = LogicGameObjectClient::getY(a2);
    result = LogicTileMap::isPlayerLineOfSightClear(TileMap, v73, v74, *(a1 + 1700), v64);
    if ( (result & 1) != 0 )
      goto LABEL_56;
  }
  v55 = LogicSkillClient::getData(NextSkillClient);
  v56 = Projectile & 1;
  v57 = BattleScreen::getClosestTargetForAutoshoot(a1, a2, EffectiveWeaponRange, v78 & 1, v56, v55, 1, 0);
  if ( v57
    || (v58 = LogicSkillClient::getData(NextSkillClient),
        result = BattleScreen::getClosestTargetForAutoshoot(a1, a2, EffectiveWeaponRange, v78 & 1, v56, v58, 1, 1u),
        (v57 = result) != 0) )
  {
    if ( LogicGameObjectClient::getGlobalID(v57) != *(a1 + 1524) )
      *(a1 + 1712) = -1082130432;
    *(a1 + 1700) = LogicGameObjectClient::getX(v57);
    *(a1 + 1704) = LogicGameObjectClient::getY(v57);
    *(a1 + 1709) = 0;
    v49 = v57;
    goto LABEL_54;
  }
  if ( *(a1 + 1712) > 0.0 || *(a1 + 1700) != -1 && !*(a1 + 1709) )
  {
LABEL_56:
    *(a1 + 1709) = 0;
    *(a1 + 1524) = 0;
  }
  else
  {
    v59 = LogicCharacterClient::getMoveAngle(a2);
    RotatedX = LogicMath::getRotatedX(2000, 0, v59);
    RotatedY = LogicMath::getRotatedY(2000, 0, v59);
    v62 = LogicGameObjectClient::getX(a2);
    *(a1 + 1700) = LogicMath::clamp(v62 + RotatedX, 1u, *(TileMap + 152) - 2);
    v63 = LogicGameObjectClient::getY(a2);
    result = LogicMath::clamp(v63 + RotatedY, 1u, *(TileMap + 156) - 2);
    *(a1 + 1704) = result;
    *(a1 + 1709) = 1;
    *(a1 + 1716) = -1082130432;
    *(a1 + 1524) = 0;
  }
  return result;
}
// 2C26B0: using guessed type __int64 __fastcall LogicCharacterClient::getCharacterData(_QWORD);
// 70D2C4: using guessed type __int64 __fastcall LogicGameObjectManagerClient::getGameObjects(_QWORD);
// D91AA4: using guessed type int LogicBattleModeServer::DIST_FROM_TOP_AND_BOT_GOAL;

//----- (0000000000541364) ----------------------------------------------------
__int64 __fastcall BattleScreen::canShowTutorialShootStick(__int64 a1)
{
  __int64 result; // x0

  result = *(a1 + 400);
  if ( result )
    return BattleTutorial::canShowShootStick(result);
  return result;
}

//----- (00000000005545F8) ----------------------------------------------------
__int64 __fastcall BattleScreen::getPullRope(__int64 result, int a2, _QWORD *a3)
{
  *a3 = *(*(result + 704) + 8LL * a2);
  return result;
}

//----- (0000000000562B80) ----------------------------------------------------
bool __fastcall BattleScreen::backButtonPressed(__int64 a1)
{
  return *(a1 + 392) && (CombatHUD::backButtonPressed() & 1) != 0;
}

//----- (000000000058CD40) ----------------------------------------------------
__int64 __fastcall BattleScreen::createBattleEndMessage(__int64 a1, int a2, int a3)
{
  __int64 v4; // x0
  __int64 v7; // x0
  __int64 Instance; // x0
  char v9; // w0
  __int64 result; // x0
  bool isDuoMode; // w23
  __int64 v12; // x21
  __int64 v13; // x0
  int OwnPlayerIndex; // w22
  __int64 v15; // x0
  int OwnPlayerTeam; // w3
  __int64 v17; // x21
  __int64 v18; // x0
  int v19; // w22
  __int64 v20; // x0
  int v21; // w0

  v4 = *(a1 + 728);
  if ( v4 )
  {
    (*(*v4 + 56LL))(v4);
    v7 = *(a1 + 728);
    if ( v7 )
      (*(*v7 + 8LL))(v7);
    *(a1 + 728) = 0;
  }
  if ( a3 == 8 )
  {
    result = BattleEndMessage::createDummyCoopSurvivalMessage(1, 2);
  }
  else if ( a3 == 7 )
  {
    Instance = BattleMode::getInstance();
    v9 = LogicBattleModeClient::getOwnPlayerTeam(*(Instance + 48)) == 1;
    result = BattleEndMessage::createDummyBossFightMessage(v9, a2 == 0, 2);
  }
  else if ( (LogicGameModeUtil::isTypeOfBossFight(a3) & 1) != 0 )
  {
    result = BattleEndMessage::createDummyRaidBossMessage(1, 2);
  }
  else if ( (LogicGameModeUtil::hasMoreThanTwoTeams(a3) & 1) != 0 )
  {
    isDuoMode = LogicGameModeUtil::isDuoMode(a3);
    v12 = *(BattleMode::getInstance() + 56);
    v13 = BattleMode::getInstance();
    OwnPlayerIndex = LogicBattleModeClient::getOwnPlayerIndex(*(v13 + 48));
    v15 = BattleMode::getInstance();
    OwnPlayerTeam = LogicBattleModeClient::getOwnPlayerTeam(*(v15 + 48));
    if ( isDuoMode )
      result = BattleEndMessage::createDummyTeamDeathmatchMessage(a2, v12, OwnPlayerIndex, OwnPlayerTeam, 2);
    else
      result = BattleEndMessage::createDummyDeathmatchMessage(a2, v12, OwnPlayerIndex, OwnPlayerTeam, 2);
  }
  else
  {
    v17 = *(BattleMode::getInstance() + 56);
    v18 = BattleMode::getInstance();
    v19 = LogicBattleModeClient::getOwnPlayerIndex(*(v18 + 48));
    v20 = BattleMode::getInstance();
    v21 = LogicBattleModeClient::getOwnPlayerTeam(*(v20 + 48));
    result = BattleEndMessage::createDummyMessage(0, a2, v17, v19, v21, 0, 2);
  }
  *(a1 + 728) = result;
  return result;
}

//----- (000000000059291C) ----------------------------------------------------
float __fastcall BattleScreen::getBlurStrength(__int64 a1)
{
  return fmaxf(*(a1 + 1624), 0.1) * 4.0;
}

//----- (0000000000593104) ----------------------------------------------------
__int64 __fastcall BattleScreen::handleTouchMoved(__int64 a1, float *a2)
{
  int v4; // w8
  float v5; // w8
  float v6; // w9
  float32x2_t v7; // d10
  float v8; // s9
  float32x2_t v9; // d1
  float v10; // s8
  float v11; // s11
  float v12; // w8
  float v13; // w9
  __int64 v15; // [xsp+0h] [xbp-40h] BYREF
  __int64 v16; // [xsp+8h] [xbp-38h] BYREF

  if ( (*(*(BattleMode::getInstance() + 48) + 328LL) - 1) > 1 )
  {
    v4 = *(a2 + 20);
    if ( v4 == *(a1 + 1648) )
    {
      v5 = a2[13];
      *(a1 + 460) = v5;
      v6 = a2[14];
      *(a1 + 464) = v6;
      v16 = 0;
      RenderSystem::screenToLogicClampToWorld(*(a1 + 376), &v16 + 1, &v16, v5, v6);
      *(a1 + 476) = HIDWORD(v16);
      *(a1 + 480) = v16;
      if ( LogicBattleModeServer::DRIFTING_STICK && !*(a1 + 1745) )
      {
        v7.n64_u64[0] = vsub_f32(*(a1 + 460), *(a1 + 468)).n64_u64[0];
        v8 = vaddv_f32(vmul_f32(v7, v7));
        v10 = Utility::sqrt(v8);
        v11 = *(*(a1 + 392) + 1028LL) * (0.5 * *(*(a1 + 392) + 1204LL));
        if ( v8 > 0.00001 )
          Utility::sqrt(v8);
        if ( v10 > v11 )
        {
          if ( v8 > 0.00001 )
            v7.n64_u64[0] = vmul_n_f32(v7, 1.0 / Utility::sqrt(v8)).n64_u64[0];
          v9.n64_f32[0] = v11 - v10;
          *(a1 + 468) = vmls_lane_f32(*(a1 + 468), v7, v9, 0);
        }
      }
    }
    else if ( v4 == *(a1 + 1652) )
    {
      v12 = a2[13];
      *(a1 + 516) = v12;
      v13 = a2[14];
      *(a1 + 520) = v13;
      v15 = 0;
      RenderSystem::screenToLogicClampToWorld(*(a1 + 376), &v15 + 1, &v15, v12, v13);
      *(a1 + 540) = HIDWORD(v15);
      *(a1 + 544) = v15;
    }
  }
  else if ( !*(a1 + 1744) )
  {
    (*(**(a1 + 368) + 56LL))(*(a1 + 368), a2);
  }
  return 0;
}
// 593248: variable 'v9' is possibly undefined
// 1067386: using guessed type char LogicBattleModeServer::DRIFTING_STICK;

//----- (00000000005CBC84) ----------------------------------------------------
void __fastcall BattleScreen::updateCamera(
        __int64 a1,
        __int64 *a2,
        __int64 *a3,
        __int64 a4,
        char a5,
        unsigned int a6,
        float a7,
        float a8)
{
  float v16; // s8
  float v17; // s0
  __int64 v18; // x0
  float v19; // s14
  __int64 v20; // x25
  int v21; // w8
  __int64 Instance; // x0
  _DWORD *ControlledProjectile; // x0
  __int64 v24; // x0
  int v25; // w8
  float v26; // s0
  int v27; // w20
  __int64 GameObjectSprite; // x0
  __int64 v29; // x25
  __int64 v30; // x26
  float TileX; // s10
  float TileY; // s0
  __int64 v33; // x0
  __int64 GameObjects; // x0
  __int64 v35; // x26
  _QWORD *v36; // x24
  __int64 v37; // x27
  __int64 v38; // x25
  __int64 CharacterData; // x0
  __int64 v40; // x0
  __int64 v41; // x25
  __int64 v42; // x24
  float v43; // s10
  float v44; // s0
  float v45; // s0
  __int64 LogicBattle; // x0
  int v47; // w20
  __int64 v48; // x0
  __int64 v49; // x0
  __int64 v50; // x27
  _QWORD *v51; // x25
  __int64 v52; // x24
  __int64 v53; // x26
  __int64 v54; // x0
  __int64 v55; // x0
  __int64 v56; // x27
  _QWORD *v57; // x25
  __int64 v58; // x24
  __int64 v59; // x0
  int8x16_t v60; // q0
  int8x16_t v61; // q2
  int8x16_t v62; // q0
  float32x4_t v63; // q2
  __int64 v64; // x0
  __int64 v65; // x26
  __int64 v66; // x25
  float v67; // s10
  float v68; // s0
  __int64 v69; // x11
  float v70; // s3
  int v71; // w9
  int v72; // w10
  float v73; // s3
  float v74; // s4
  float v75; // s5
  float v76; // s9
  float v77; // s3
  float v78; // s14
  float v79; // s10
  float v80; // s8
  float v81; // s2
  float v82; // s11
  float v83; // s13
  float v84; // s0
  int v85; // w20
  __int64 v86; // x0
  __int64 v87; // x0
  float v88; // s8
  __int64 v89; // x0
  __int64 v90; // x21
  __int64 v91; // x22
  float v92; // s9
  float v93; // s0
  float v94; // w8
  float v95; // s9
  float v96; // s0
  float v97; // s8
  float v98; // w8
  float v99; // w9
  float v100; // s0
  float v101; // s1
  float v102; // s0
  float v103; // s11
  float v104; // s1
  float v105; // s4
  float v106; // s2
  float v107; // s3
  float v108; // s2
  float v109; // s5
  float v110; // s4
  __int64 v111; // x0
  int OwnPlayerTeam; // w0
  float *v113; // [xsp+0h] [xbp-C0h]
  float v114; // [xsp+Ch] [xbp-B4h]
  float v115; // [xsp+18h] [xbp-A8h] BYREF
  float v116; // [xsp+1Ch] [xbp-A4h] BYREF
  _QWORD v117[2]; // [xsp+20h] [xbp-A0h] BYREF

  v117[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v117[0] = 0;
  if ( LogicBattleModeServer::PLAY_INTRO )
  {
    v16 = *(a1 + 1580);
    v17 = v16 + (*(*(BattleMode::getInstance() + 48) + 192LL) * -0.001);
  }
  else
  {
    v17 = 0.0;
  }
  v114 = v17;
  if ( *(GameScreen::getLogicBattle(a1) + 308) == 12 )
  {
    v18 = *(a1 + 400);
    if ( v18 )
    {
      if ( (BattleTutorial::shouldPanCamera(v18) & 1) != 0 )
        v19 = 258.0;
      else
        v19 = 148.0;
      v20 = a2;
      if ( a2 )
        goto LABEL_16;
      goto LABEL_10;
    }
    *&v21 = 148.0;
  }
  else
  {
    *&v21 = 48.0;
  }
  v19 = *&v21;
  v20 = a2;
  if ( a2 )
    goto LABEL_16;
LABEL_10:
  if ( !a3 )
    goto LABEL_60;
  v20 = a3;
  if ( (*(*a3 + 40))(a3) )
    goto LABEL_24;
LABEL_16:
  Instance = BattleMode::getInstance();
  ControlledProjectile = LogicCharacterClient::getControlledProjectile(v20, *(Instance + 48));
  if ( ControlledProjectile )
  {
    v24 = *(ControlledProjectile + 4);
LABEL_25:
    GameObjectSprite = GameObject::getGameObjectSprite(v24);
    v29 = *(a1 + 376);
    v30 = GameObjectSprite;
    TileX = GameObjectSprite::getTileX(GameObjectSprite);
    TileY = GameObjectSprite::getTileY(v30);
    RenderSystem::getRenderCoordinate(v29, v117 + 1, v117, TileX, TileY, 0.0);
    v26 = *v117 - v19;
LABEL_26:
    v27 = 1;
    goto LABEL_27;
  }
  if ( v20 )
  {
    v25 = *(v20 + 320);
    if ( (v25 & 0x80000000) == 0 )
    {
      *(v117 + 1) = v25 * 0.16;
      v26 = *(v20 + 324) * 0.12;
      v27 = 0;
LABEL_27:
      *v117 = v26;
      goto LABEL_28;
    }
  }
  if ( a2 )
  {
    v24 = a2[4];
    goto LABEL_25;
  }
  if ( a3 )
  {
LABEL_24:
    v24 = a3[4];
    goto LABEL_25;
  }
LABEL_60:
  if ( (a5 & 1) != 0 )
  {
    v60 = vaddq_f32(
            *(a1 + 820),
            vaddq_f32(
              vaddq_f32(
                vaddq_f32(
                  vaddq_f32(
                    vaddq_f32(
                      vaddq_f32(
                        vaddq_f32(
                          vaddq_f32(
                            vaddq_f32(
                              vaddq_f32(
                                vaddq_f32(
                                  vaddq_f32(
                                    vaddq_f32(
                                      vaddq_f32(
                                        vaddq_f32(
                                          vaddq_f32(
                                            vaddq_f32(
                                              vaddq_f32(
                                                vaddq_f32(vaddq_f32(*(a1 + 804), *(a1 + 836)), *(a1 + 852)),
                                                *(a1 + 868)),
                                              *(a1 + 884)),
                                            *(a1 + 900)),
                                          *(a1 + 916)),
                                        *(a1 + 932)),
                                      *(a1 + 948)),
                                    *(a1 + 964)),
                                  *(a1 + 980)),
                                *(a1 + 996)),
                              *(a1 + 1012)),
                            *(a1 + 1028)),
                          *(a1 + 1044)),
                        *(a1 + 1060)),
                      *(a1 + 1076)),
                    *(a1 + 1092)),
                  *(a1 + 1108)),
                *(a1 + 1124)),
              *(a1 + 1140)));
    v61 = vaddq_f32(
            *(a1 + 1180),
            vaddq_f32(
              vaddq_f32(
                vaddq_f32(
                  vaddq_f32(
                    vaddq_f32(
                      vaddq_f32(
                        vaddq_f32(
                          vaddq_f32(
                            vaddq_f32(
                              vaddq_f32(
                                vaddq_f32(
                                  vaddq_f32(
                                    vaddq_f32(
                                      vaddq_f32(
                                        vaddq_f32(
                                          vaddq_f32(
                                            vaddq_f32(
                                              vaddq_f32(
                                                vaddq_f32(vaddq_f32(*(a1 + 1164), *(a1 + 1196)), *(a1 + 1212)),
                                                *(a1 + 1228)),
                                              *(a1 + 1244)),
                                            *(a1 + 1260)),
                                          *(a1 + 1276)),
                                        *(a1 + 1292)),
                                      *(a1 + 1308)),
                                    *(a1 + 1324)),
                                  *(a1 + 1340)),
                                *(a1 + 1356)),
                              *(a1 + 1372)),
                            *(a1 + 1388)),
                          *(a1 + 1404)),
                        *(a1 + 1420)),
                      *(a1 + 1436)),
                    *(a1 + 1452)),
                  *(a1 + 1468)),
                *(a1 + 1484)),
              *(a1 + 1500)));
    v62 = vaddq_f32(v60, vextq_s8(v60, v60, 8u));
    v63 = vaddq_f32(v61, vextq_s8(v61, v62, 8u));
    v63.n128_f32[0] = *(a1 + 1516) + (vaddq_f32(v63, vdupq_lane_s32(v63.n128_u64[0], 1)).n128_f32[0] + *(a1 + 1520));
    *(v117 + 1) = (*(a1 + 1156) + (vaddq_f32(v62, vdupq_lane_s32(v62.n128_u64[0], 1)).n128_f32[0] + *(a1 + 1160)))
                * 0.011111;
    v26 = v63.n128_f32[0] * 0.011111;
    goto LABEL_26;
  }
  v27 = 0;
LABEL_28:
  switch ( a6 )
  {
    case 2u:
    case 5u:
    case 6u:
      v33 = BattleMode::getInstance();
      GameObjects = LogicGameObjectManagerClient::getGameObjects(*(*(v33 + 48) + 40LL));
      v35 = *(GameObjects + 12);
      if ( v35 < 1 )
        goto LABEL_36;
      v36 = GameObjects;
      v37 = 0;
      while ( 1 )
      {
        v38 = *(*v36 + 8 * v37);
        if ( (*(*v38 + 40LL))(v38) )
          goto LABEL_36;
        CharacterData = LogicCharacterClient::getCharacterData(v38);
        if ( LogicCharacterData::isBase(CharacterData) && *(v38 + 88) <= 0 )
          break;
        if ( v35 == ++v37 )
          goto LABEL_36;
      }
      v40 = GameObject::getGameObjectSprite(*(v38 + 32));
      v41 = *(a1 + 376);
      v42 = v40;
      v43 = GameObjectSprite::getTileX(v40);
      v44 = GameObjectSprite::getTileY(v42);
      RenderSystem::getRenderCoordinate(v41, (a1 + 1588), (a1 + 1592), v43, v44, 0.0);
LABEL_36:
      v45 = *(a1 + 1588);
      goto LABEL_68;
    case 4u:
      v45 = *(a1 + 1588);
      if ( v45 > -0.1 )
        goto LABEL_68;
      v113 = (a1 + 1588);
      v48 = BattleMode::getInstance();
      v49 = LogicGameObjectManagerClient::getGameObjects(*(*(v48 + 48) + 40LL));
      v50 = *(v49 + 12);
      if ( v50 < 1 )
        goto LABEL_67;
      v51 = v49;
      v52 = 0;
      while ( 2 )
      {
        v53 = *(*v51 + 8 * v52);
        if ( (*(*v53 + 40LL))(v53) )
          goto LABEL_67;
        if ( *(LogicCharacterClient::getCharacterData(v53) + 412) || *(v53 + 64) != 1 )
        {
          if ( v50 == ++v52 )
            goto LABEL_67;
          continue;
        }
        goto LABEL_66;
      }
    case 7u:
      v45 = *(a1 + 1588);
      if ( v45 > -0.1 )
        goto LABEL_68;
      v113 = (a1 + 1588);
      v54 = BattleMode::getInstance();
      v55 = LogicGameObjectManagerClient::getGameObjects(*(*(v54 + 48) + 40LL));
      v56 = *(v55 + 12);
      if ( v56 < 1 )
        goto LABEL_67;
      v57 = v55;
      v58 = 0;
      break;
    default:
      LogicBattle = GameScreen::getLogicBattle(a1);
      if ( a6 > 9 || ((1 << a6) & 0x308) == 0 )
      {
        if ( (LogicGameModeUtil::panCameraToCenterWhenGameOver(*(LogicBattle + 308)) & 1) != 0
          && *(GameScreen::getLogicBattle(a1) + 292) != -1 )
        {
          *(v117 + 1) = (*(a4 + 152) / 2) * 0.16;
          *v117 = (*(a4 + 156) / 2) * 0.12;
          goto LABEL_71;
        }
        goto LABEL_70;
      }
      if ( *(*(LogicBattle + 40) + 105LL) || *(a1 + 1684) )
        goto LABEL_70;
      v47 = *(*(GameScreen::getLogicBattle(a1) + 40) + 108LL);
      if ( a6 != 3 )
      {
        if ( a6 == 9 )
        {
          v19 = *(a4 + 156) * 0.5;
        }
        else if ( a6 == 8 )
        {
          v19 = *(a4 + 156) * 0.25;
        }
        else
        {
          v19 = 0.0;
        }
      }
      v111 = GameScreen::getLogicBattle(a1);
      OwnPlayerTeam = LogicBattleModeClient::getOwnPlayerTeam(v111);
      *(v117 + 1) = (*(a4 + 152) / 2) * 0.16;
      if ( v47 != OwnPlayerTeam )
        v19 = *(a4 + 156) - v19;
      *v117 = v19 * 0.12;
      goto LABEL_71;
  }
  do
  {
    v53 = *(*v57 + 8 * v58);
    if ( (*(*v53 + 40LL))(v53) )
      break;
    v59 = LogicCharacterClient::getCharacterData(v53);
    if ( (LogicCharacterData::isBoss(v59) & 1) != 0 )
    {
LABEL_66:
      v64 = GameObject::getGameObjectSprite(*(v53 + 32));
      v65 = *(a1 + 376);
      v66 = v64;
      v67 = GameObjectSprite::getTileX(v64);
      v68 = GameObjectSprite::getTileY(v66);
      RenderSystem::getRenderCoordinate(v65, v113, (a1 + 1592), v67, v68, 0.0);
      break;
    }
    ++v58;
  }
  while ( v56 != v58 );
LABEL_67:
  v45 = *v113;
LABEL_68:
  if ( v45 <= -0.1 )
  {
LABEL_70:
    if ( !v27 )
      return;
  }
  else
  {
    *(v117 + 1) = v45;
    LODWORD(v117[0]) = *(a1 + 1592);
  }
LABEL_71:
  v69 = *(a1 + 392);
  v70 = 0.1;
  if ( *(Stage::sm_pInstance + 324) != 0.0 )
    v70 = *(Stage::sm_pInstance + 324);
  v71 = *(Stage::sm_pInstance + 484) - ((*(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60)) / v70);
  v72 = ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v70);
  v73 = *(a1 + 512);
  v74 = *(v69 + 1456) + 72.0;
  v75 = (v71 * 0.5) / v73;
  v76 = ((*(Stage::sm_pInstance + 488) - v72) * 0.5) / v73;
  v77 = *(v69 + 1452);
  v78 = *(a4 + 152);
  v79 = *(a4 + 156);
  v80 = v79 * 0.12;
  v81 = v74 - (v75 - (v78 * 0.16));
  v82 = v77 + 249.6;
  if ( (v75 - v74) >= v81 )
    v83 = v78 * 0.08;
  else
    v83 = fminf(fmaxf(*(v117 + 1), v75 - v74), v81);
  v84 = fminf(fmaxf(*v117 + (*(a1 + 1720) * 72.0), v76 - v82), (v77 + 201.6) + (v80 - v76));
  v117[0] = __PAIR64__(LODWORD(v83), LODWORD(v84));
  if ( v114 > 0.0 && (a2 || a3 || (a5 & 1) != 0) )
  {
    if ( a2 )
      a3 = a2;
    v85 = *(GameScreen::getLogicBattle(a1) + 308);
    v86 = GameScreen::getLogicBattle(a1);
    v83 = *(LogicBattleModeClient::getTileMap(v86) + 152) * 0.08;
    if ( v85 != 11 && a3 && *(a1 + 1772) )
    {
      v87 = GameScreen::getLogicBattle(a1);
      v88 = *(LogicBattleModeClient::getTileMap(v87) + 156);
      v89 = GameObject::getGameObjectSprite(a3[4]);
      v90 = *(a1 + 376);
      v91 = v89;
      v92 = GameObjectSprite::getTileX(v89);
      v93 = GameObjectSprite::getTileY(v91);
      RenderSystem::getRenderCoordinate(v90, &v116, &v115, v92, v93, 0.0);
      v83 = *(v117 + 1) + ((v114 * 0.25) * (v83 - v116));
      v84 = *v117 + ((v114 * 0.25) * -(v115 - (v88 * 0.06)));
      *(v117 + 1) = v83;
    }
    else
    {
      if ( v114 < a8 )
        v83 = ((v83 * v114) + (*(v117 + 1) * (a8 - v114))) / a8;
      *(v117 + 1) = v83;
      switch ( v85 )
      {
        case 5:
          v94 = 170.0;
          break;
        case 22:
          v94 = 50.0;
          break;
        case 11:
          v94 = 250.0;
          break;
        default:
          v94 = 200.0;
          break;
      }
      if ( *v117 >= (v76 + v82) )
        v84 = *v117 - (((v94 * v114) * *v117) / v80);
      else
        v84 = *v117 + ((v94 * v114) * (1.0 - (*v117 / v80)));
    }
    *v117 = v84;
  }
  v95 = Utility::sqrt(((v83 - *(a1 + 776)) * (v83 - *(a1 + 776))) + ((v84 - *(a1 + 780)) * (v84 - *(a1 + 780))));
  v96 = 0.0;
  if ( v95 <= 0.5 )
    goto LABEL_102;
  v96 = *(a1 + 340);
  if ( v96 < 0.5 )
  {
    v96 = 0.99;
LABEL_102:
    *(a1 + 340) = v96;
  }
  v97 = *(a1 + 776);
  if ( v97 >= 0.0 )
  {
    if ( v96 > 0.5 )
    {
      v102 = v96 + (a7 * -0.1);
      *(a1 + 340) = v102;
      if ( v102 < 0.6 )
        *(a1 + 340) = 1058642330;
    }
    v103 = *(a1 + 780);
    if ( (*(*(BattleMode::getInstance() + 48) + 328LL) - 1) >= 2 )
    {
      v104 = *(a1 + 340);
    }
    else
    {
      v104 = 0.86;
      if ( (a5 & 1) == 0 )
        v104 = 0.93;
      *(a1 + 340) = v104;
    }
    v105 = *v117;
    v100 = (v104 * *(a1 + 776)) + (*(v117 + 1) * (1.0 - v104));
    v106 = *(a1 + 780);
    *(a1 + 776) = v100;
    v101 = (v106 * v104) + (v105 * (1.0 - v104));
    *(a1 + 780) = v101;
    if ( (a5 & 1) != 0 )
    {
      v107 = v100 - v97;
      v108 = v101 - v103;
      v109 = 4.5;
      v110 = sqrtf((v107 * v107) + (v108 * v108));
      if ( v95 > 384.0 )
        v109 = 14.0;
      if ( v110 > v109 )
      {
        v100 = ((v107 * v109) / v110) + v97;
        v101 = ((v108 * v109) / v110) + v103;
        *(a1 + 776) = v100;
        *(a1 + 780) = v101;
      }
    }
  }
  else
  {
    v99 = *v117;
    v98 = *(v117 + 1);
    *(a1 + 776) = HIDWORD(v117[0]);
    *(a1 + 780) = v99;
    v100 = v98;
    v101 = v99;
  }
  if ( LogicBattleModeServer::ART_TEST || *(a1 + 619) )
  {
    v100 = v78 * 0.08;
    v101 = v79 * 0.06;
    *(a1 + 776) = v78 * 0.08;
    *(a1 + 780) = v79 * 0.06;
  }
  DisplayObject::setXY(*(a1 + 376), -v100, -v101);
}
// 2C26B0: using guessed type __int64 __fastcall LogicCharacterClient::getCharacterData(_QWORD);
// 70D2C4: using guessed type __int64 __fastcall LogicGameObjectManagerClient::getGameObjects(_QWORD);
// 11E3942: using guessed type char LogicBattleModeServer::PLAY_INTRO;
// 11F00C0: using guessed type char LogicBattleModeServer::ART_TEST;
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (00000000005CDD30) ----------------------------------------------------
long double __fastcall BattleScreen::getHeadAngle(__int64 a1, __int64 a2, long double a3)
{
  __int64 Instance; // x0
  __int64 GameObjects; // x0
  __int64 v8; // x24
  _QWORD *v9; // x21
  __int64 v10; // x25
  long double v11; // q9
  int v12; // w8
  __int64 v13; // x22
  int v14; // w8
  int v15; // w0
  int v16; // w23
  int v17; // w0
  int v18; // w26
  __int64 LogicBattle; // x0
  int v20; // w23
  __int64 v21; // x0
  __int64 TileMap; // x0
  int v23; // w23
  int v24; // w23
  int v25; // w22
  int v26; // w1
  int v27; // w22
  float i; // s0
  float j; // s1
  int v31; // [xsp+Ch] [xbp-64h]

  Instance = BattleMode::getInstance();
  GameObjects = LogicGameObjectManagerClient::getGameObjects(*(*(Instance + 48) + 40LL));
  v8 = *(GameObjects + 12);
  if ( v8 < 1 )
    return a3;
  v9 = GameObjects;
  v10 = 0;
  v11 = a3;
  v31 = 9000000;
  do
  {
    v13 = *(*v9 + 8 * v10);
    if ( (*(*v13 + 40LL))(v13) )
      break;
    if ( ((*(*v13 + 64LL))(v13) & 1) != 0 && !*(v13 + 136) )
    {
      v14 = *(v13 + 64);
      if ( v14 != -1 && v14 != *(a2 + 64) )
      {
        v15 = LogicGameObjectClient::getX(v13);
        v16 = LogicTileMap::logicToPathFinderTile(v15) / 3;
        v17 = LogicGameObjectClient::getY(v13);
        v18 = LogicTileMap::logicToPathFinderTile(v17) / 3;
        LogicBattle = GameScreen::getLogicBattle(a1);
        v20 = v16 + *(LogicBattleModeClient::getTileMap(LogicBattle) + 144) * v18;
        v21 = GameScreen::getLogicBattle(a1);
        TileMap = LogicBattleModeClient::getTileMap(v21);
        if ( !*(LogicTileMap::getTile(TileMap, v20) + 56) )
        {
          v23 = LogicGameObjectClient::getX(v13);
          v24 = v23 - LogicGameObjectClient::getX(a2);
          v25 = LogicGameObjectClient::getY(v13);
          v26 = v25 - LogicGameObjectClient::getY(a2);
          v27 = v24 * v24 + v26 * v26;
          if ( v27 < v31 )
          {
            for ( i = 90.0 - LogicMath::getAngle(v24, v26); i < 0.0; i = i + 360.0 )
              ;
            for ( ; i > 360.0; i = i + -360.0 )
              ;
            for ( j = i - *&a3; j < -180.0; j = j + 360.0 )
              ;
            while ( j > 180.0 )
              j = j + -360.0;
            v12 = v31;
            if ( fabsf(j) < 100.0 )
            {
              *&v11 = i;
              v12 = v27;
            }
            v31 = v12;
          }
        }
      }
    }
    ++v10;
  }
  while ( v10 != v8 );
  return v11;
}
// 70D2C4: using guessed type __int64 __fastcall LogicGameObjectManagerClient::getGameObjects(_QWORD);

//----- (00000000005CF974) ----------------------------------------------------
__int64 __fastcall BattleScreen::shouldShowChatButton(__int64 a1)
{
  if ( !*(a1 + 1683)
    || *(GameScreen::getLogicBattle(a1) + 268) == 5
    || BattleMode::sm_offlinePractiseMode && !BattleMode::isInTrainingCave() )
  {
    return 0;
  }
  if ( LogicBattleModeServer::PLAY_INTRO )
    BattleMode::getInstance();
  return 1;
}
// 11E3942: using guessed type char LogicBattleModeServer::PLAY_INTRO;
// 11EFDF8: using guessed type int BattleMode::sm_offlinePractiseMode;

//----- (00000000005DE49C) ----------------------------------------------------
__int64 __fastcall BattleScreen::logicToPixelsNew(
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

//----- (00000000005E491C) ----------------------------------------------------
__int64 __fastcall BattleScreen::update(__int64 a1, long double a2)
{
  long double v2; // q9
  long double v3; // q10
  float v6; // s0
  __int64 v7; // x0
  float v8; // s0
  float v9; // s3
  int v10; // w8
  __int64 v11; // x0
  float v12; // s2
  __int64 i; // x8
  __int64 v14; // x9
  int v15; // w10
  int v16; // w11
  __int64 v17; // x0
  float v18; // s2
  float v19; // s0
  float v20; // s3
  float v21; // s2
  float v22; // s4
  float v23; // s3
  __int64 Battle; // x0
  long double v25; // q0
  char isPaused; // w0
  float v27; // s1
  __int64 v28; // x25
  __int64 GameObject; // x0
  __int64 v30; // x20
  _DWORD *ControlledProjectile; // x0
  int v32; // w23
  __int64 LogicBattle; // x0
  _DWORD *TileMap; // x21
  float v35; // s9
  float v36; // s12
  __int64 v37; // x8
  float v38; // s0
  float v39; // s1
  unsigned int v40; // w23
  __int64 v41; // x8
  float v42; // s0
  float v43; // s1
  __int64 v44; // x8
  float v45; // s0
  float v46; // s1
  __int64 v47; // x8
  float v48; // s0
  float v49; // s1
  __int64 v50; // x8
  float v51; // s0
  float v52; // s1
  __int64 v53; // x8
  float v54; // s0
  float v55; // s1
  __int64 v56; // x8
  float v57; // s0
  float v58; // s1
  __int64 v59; // x8
  float v60; // s0
  float v61; // s1
  int v62; // w24
  __int64 v63; // x8
  float v64; // s0
  float v65; // s1
  __int64 v66; // x0
  int v67; // w24
  int OwnPlayerIndex; // w0
  int v69; // w25
  __int64 v70; // x0
  __int64 v71; // x0
  __int64 v72; // x28
  _QWORD *v73; // x26
  __int64 v74; // x22
  _DWORD *v75; // x27
  int v76; // w28
  __int64 v77; // x0
  __int64 Instance; // x0
  int OwnPlayerTeam; // w25
  __int64 v80; // x0
  __int64 GameObjects; // x0
  __int64 v82; // x28
  _QWORD *v83; // x26
  __int64 v84; // x0
  __int64 v85; // x0
  __int64 v86; // x22
  __int64 v87; // x0
  __int64 v88; // x8
  __int64 j; // x22
  _DWORD *v90; // x27
  __int64 CharacterData; // x0
  __int64 v92; // x8
  __int64 v93; // x9
  __int64 v94; // x25
  __int64 v95; // x0
  int KillerIndexToSpectate; // w0
  int v97; // w25
  __int64 v98; // x0
  __int64 k; // x22
  __int64 v100; // x0
  int v101; // w3
  double v102; // d0
  int updated; // w0
  __int64 *v104; // x25
  int v105; // w26
  _BOOL4 v106; // w22
  char v107; // w23
  char UltiModeOnClient; // w0
  int v114; // w24
  LogicCharacterClientOwn *v115; // x23
  int v116; // w8
  BattleTutorial *v117; // x0
  float v118; // w8
  float v119; // s0
  __int64 v120; // x0
  __int64 v121; // x8
  float v122; // s0
  float v123; // s0
  float v124; // s0
  unsigned __int64 v125; // d1
  int SpeedBuff; // w0
  float v127; // s0
  __int64 v128; // x8
  char v129; // w1
  char v130; // w2
  __int64 v131; // x0
  float v132; // s0
  float v133; // s0
  int v134; // w8
  __int64 v135; // x24
  float v136; // s9
  int v137; // w0
  float v138; // s1
  float v139; // s0
  __int64 v140; // x0
  __int64 v141; // x0
  __int64 v142; // x0
  __int64 v143; // x25
  _QWORD *v144; // x22
  __int64 m; // x26
  _DWORD *v146; // x24
  __int64 v147; // x0
  __int64 v148; // x0
  float v149; // s0
  __int64 v150; // x0
  float v151; // s9
  __int64 v152; // x0
  int v153; // w1
  __int64 v154; // x0
  __int64 v155; // x21
  int TileX; // w0
  long double v157; // q1
  float v158; // s0
  _QWORD *EffectByName; // x21
  __int64 EffectManager; // x0
  int LastCreatedEffectId; // w0
  __int64 v162; // x8
  __int64 v163; // x0
  __int64 EffectById; // x21
  __int64 v165; // x0
  __int64 v166; // x8
  __int64 v167; // x9
  __int64 v168; // x0
  bool canResurrect; // w20
  __int64 v170; // x0
  int v171; // w20
  __int64 v172; // x0
  __int64 v173; // x20
  __int64 v174; // x0
  int OfflineBattleRoyaleRank; // w0
  __int64 v176; // x0
  __int64 v177; // x0
  BattleMode *v178; // x0
  int TileY; // w0
  long double v180; // q1
  float v181; // s0
  _DWORD *v182; // x20
  float v183; // s0
  int v184; // w8
  __int64 v185; // x9
  __int64 v186; // x9
  float v187; // s0
  float v188; // s1
  float v190; // s0
  int v191; // [xsp+1Ch] [xbp-D4h]
  __int64 v192; // [xsp+28h] [xbp-C8h]
  long double v193; // [xsp+30h] [xbp-C0h]
  __int64 v194; // [xsp+48h] [xbp-A8h] BYREF
  __int64 v195; // [xsp+50h] [xbp-A0h] BYREF
  _BYTE v196[16]; // [xsp+58h] [xbp-98h] BYREF
  __int64 v197; // [xsp+68h] [xbp-88h]

  v197 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( (*(*(BattleMode::getInstance() + 48) + 328LL) - 1) < 2 && !*(a1 + 1744) )
  {
    (*(**(a1 + 368) + 40LL))(*(a1 + 368), a2);
    v6 = (*(**(a1 + 368) + 296LL))(*(a1 + 368));
    v7 = *(a1 + 368);
    *(a1 + 776) = v6;
    v8 = (*(*v7 + 304LL))(v7);
    v9 = *(a1 + 1740);
    v10 = *(a1 + 512);
    v11 = *(a1 + 376);
    v12 = *(a1 + 1736) - *(a1 + 776);
    *(a1 + 780) = v8;
    *(a1 + 336) = v10;
    DisplayObject::setXY(v11, v12, v9 - v8);
  }
  for ( i = 1156; i != 800; i -= 4 )
  {
    v14 = a1 + i;
    v15 = *(a1 + i);
    v16 = *(a1 + i + 360);
    *(v14 + 4) = v15;
    *(v14 + 364) = v16;
  }
  v17 = *(a1 + 344);
  if ( v17 )
  {
    v18 = *(a1 + 352);
    v19 = *(a1 + 356);
    if ( vabds_f32(v18, v19) > 0.01 )
    {
      if ( (*&a2 * 360.0) >= 1.0 )
        v19 = (v19 + (v18 * ((*&a2 * 360.0) + -1.0))) / (*&a2 * 360.0);
      else
        v19 = *(a1 + 352);
    }
    v20 = *(a1 + 360);
    v21 = *(a1 + 364);
    *(a1 + 352) = v19;
    if ( vabds_f32(v20, v21) > 0.001 )
    {
      if ( (*&a2 * 360.0) >= 1.0 )
        v21 = (v21 + (v20 * ((*&a2 * 360.0) + -1.0))) / (*&a2 * 360.0);
      else
        v21 = v20;
    }
    v22 = *(a1 + 332);
    v23 = *(a1 + 336);
    *(a1 + 360) = v21;
    if ( vabds_f32(v22, v23) > 0.0002 )
    {
      if ( (*&a2 * 720.0) >= 1.0 )
        v23 = (v23 + (v22 * ((*&a2 * 720.0) + -1.0))) / (*&a2 * 720.0);
      else
        v23 = v22;
    }
    *(a1 + 332) = v23;
    DisplayObject::rotate(v17, v19, v23 * v21, v23 * v21);
  }
  Battle = GameScreen::getBattle(a1);
  if ( BattleMode::isPaused(Battle) || (isPaused = RenderSystem::isPaused(*(a1 + 376)), v25 = a2, (isPaused & 1) != 0) )
    LODWORD(v25) = 0;
  v193 = v25;
  if ( !*(a1 + 617) )
  {
    GameObjectManager::update(*(a1 + 408), v25);
    LODWORD(v25) = LODWORD(v193);
  }
  v27 = *(a1 + 1676) + *&v25;
  *(a1 + 1636) = *(a1 + 1636) - *&v25;
  *(a1 + 1676) = v27;
  v28 = *(BattleMode::getInstance() + 48);
  GameObject = LogicGameObjectManagerClient::findGameObject(*(*(a1 + 408) + 8LL), *(v28 + 264));
  v30 = GameObject;
  if ( GameObject )
  {
    ControlledProjectile = LogicCharacterClient::getControlledProjectile(GameObject, v28);
    v32 = ControlledProjectile != 0;
    if ( v32 != *(a1 + 1812) )
    {
      if ( ControlledProjectile && *(a1 + 1640) && *(a1 + 1646) )
        BattleScreen::stopWithStick(a1, v30, 1);
      *(a1 + 468) = *(a1 + 460);
      *(a1 + 1812) = v32;
      *(a1 + 1646) = 0;
    }
  }
  BattleScreen::updatePullRopes(a1);
  LogicBattle = GameScreen::getLogicBattle(a1);
  TileMap = LogicBattleModeClient::getTileMap(LogicBattle);
  if ( LogicBattleModeServer::PLAY_INTRO )
  {
    v35 = *(a1 + 1580);
    v36 = v35 + (*(*(BattleMode::getInstance() + 48) + 192LL) * -0.001);
  }
  else
  {
    v36 = 0.0;
  }
  if ( *(GameScreen::getLogicBattle(a1) + 308) != 2 )
  {
LABEL_47:
    if ( *(GameScreen::getLogicBattle(a1) + 308) != 5 )
      goto LABEL_60;
    v41 = *(a1 + 392);
    if ( v41 )
    {
      v42 = *(v41 + 764);
      v43 = *(v41 + 104);
      if ( v42 <= 0.0 || v42 >= v43 )
      {
        if ( v42 > v43 )
          goto LABEL_67;
      }
      else
      {
        v40 = 3;
        if ( v42 > v43 || !*(v41 + 1090) )
          goto LABEL_139;
      }
      if ( v42 > 0.0 && *(v41 + 1090) )
        goto LABEL_67;
    }
    if ( (LogicGameModeUtil::roundResetsWhenObjectiveIsMissing(5) & 1) == 0
      || *(*(GameScreen::getLogicBattle(a1) + 40) + 105LL) )
    {
LABEL_60:
      if ( *(GameScreen::getLogicBattle(a1) + 308) != 7 )
        goto LABEL_73;
      v44 = *(a1 + 392);
      if ( v44 )
      {
        v45 = *(v44 + 764);
        v46 = *(v44 + 104);
        if ( v45 <= 0.0 || v45 >= v46 )
        {
          if ( v45 > v46 )
            goto LABEL_80;
        }
        else
        {
          v40 = 4;
          if ( v45 > v46 || !*(v44 + 1090) )
            goto LABEL_139;
        }
        if ( v45 > 0.0 && *(v44 + 1090) )
          goto LABEL_80;
      }
      if ( (LogicGameModeUtil::roundResetsWhenObjectiveIsMissing(7) & 1) == 0
        || *(*(GameScreen::getLogicBattle(a1) + 40) + 105LL) )
      {
LABEL_73:
        if ( *(GameScreen::getLogicBattle(a1) + 308) != 8 )
          goto LABEL_86;
        v47 = *(a1 + 392);
        if ( v47 )
        {
          v48 = *(v47 + 764);
          v49 = *(v47 + 104);
          if ( v48 <= 0.0 || v48 >= v49 )
          {
            if ( v48 > v49 )
              goto LABEL_93;
          }
          else
          {
            v40 = 5;
            if ( v48 > v49 || !*(v47 + 1090) )
              goto LABEL_139;
          }
          if ( v48 > 0.0 && *(v47 + 1090) )
            goto LABEL_93;
        }
        if ( (LogicGameModeUtil::roundResetsWhenObjectiveIsMissing(8) & 1) == 0
          || *(*(GameScreen::getLogicBattle(a1) + 40) + 105LL) )
        {
LABEL_86:
          if ( *(GameScreen::getLogicBattle(a1) + 308) != 11 )
            goto LABEL_99;
          v50 = *(a1 + 392);
          if ( v50 )
          {
            v51 = *(v50 + 764);
            v52 = *(v50 + 104);
            if ( v51 <= 0.0 || v51 >= v52 )
            {
              if ( v51 > v52 )
                goto LABEL_106;
            }
            else
            {
              v40 = 6;
              if ( v51 > v52 || !*(v50 + 1090) )
                goto LABEL_139;
            }
            if ( v51 > 0.0 && *(v50 + 1090) )
              goto LABEL_106;
          }
          if ( (LogicGameModeUtil::roundResetsWhenObjectiveIsMissing(11) & 1) == 0
            || *(*(GameScreen::getLogicBattle(a1) + 40) + 105LL) )
          {
LABEL_99:
            if ( *(GameScreen::getLogicBattle(a1) + 308) != 14 )
              goto LABEL_112;
            v53 = *(a1 + 392);
            if ( v53 )
            {
              v54 = *(v53 + 764);
              v55 = *(v53 + 104);
              if ( v54 <= 0.0 || v54 >= v55 )
              {
                if ( v54 > v55 )
                  goto LABEL_119;
              }
              else
              {
                v40 = 7;
                if ( v54 > v55 || !*(v53 + 1090) )
                  goto LABEL_139;
              }
              if ( v54 > 0.0 && *(v53 + 1090) )
                goto LABEL_119;
            }
            if ( (LogicGameModeUtil::roundResetsWhenObjectiveIsMissing(14) & 1) == 0
              || *(*(GameScreen::getLogicBattle(a1) + 40) + 105LL) )
            {
LABEL_112:
              if ( *(GameScreen::getLogicBattle(a1) + 308) != 23 )
                goto LABEL_125;
              v56 = *(a1 + 392);
              if ( v56 )
              {
                v57 = *(v56 + 764);
                v58 = *(v56 + 104);
                if ( v57 <= 0.0 || v57 >= v58 )
                {
                  if ( v57 > v58 )
                    goto LABEL_132;
                }
                else
                {
                  v40 = 8;
                  if ( v57 > v58 || !*(v56 + 1090) )
                    goto LABEL_139;
                }
                if ( v57 > 0.0 && *(v56 + 1090) )
                  goto LABEL_132;
              }
              if ( (LogicGameModeUtil::roundResetsWhenObjectiveIsMissing(23) & 1) == 0
                || *(*(GameScreen::getLogicBattle(a1) + 40) + 105LL) )
              {
LABEL_125:
                if ( *(GameScreen::getLogicBattle(a1) + 308) != 22 )
                {
LABEL_138:
                  v40 = 1;
                  goto LABEL_139;
                }
                v59 = *(a1 + 392);
                if ( v59 )
                {
                  v60 = *(v59 + 764);
                  v61 = *(v59 + 104);
                  if ( v60 <= 0.0 || v60 >= v61 )
                  {
                    if ( v60 > v61 )
                      goto LABEL_327;
                  }
                  else
                  {
                    v40 = 9;
                    if ( v60 > v61 || !*(v59 + 1090) )
                      goto LABEL_139;
                  }
                  if ( v60 > 0.0 && *(v59 + 1090) )
                    goto LABEL_327;
                }
                if ( (LogicGameModeUtil::roundResetsWhenObjectiveIsMissing(22) & 1) == 0
                  || *(*(GameScreen::getLogicBattle(a1) + 40) + 105LL) )
                {
                  goto LABEL_138;
                }
LABEL_327:
                v40 = 9;
                goto LABEL_139;
              }
LABEL_132:
              v40 = 8;
              goto LABEL_139;
            }
LABEL_119:
            v40 = 7;
            goto LABEL_139;
          }
LABEL_106:
          v40 = 6;
          goto LABEL_139;
        }
LABEL_93:
        v40 = 5;
        goto LABEL_139;
      }
LABEL_80:
      v40 = 4;
      goto LABEL_139;
    }
LABEL_67:
    v40 = 3;
    goto LABEL_139;
  }
  v37 = *(a1 + 392);
  if ( !v37 )
  {
LABEL_45:
    if ( (LogicGameModeUtil::roundResetsWhenObjectiveIsMissing(2) & 1) == 0
      || *(*(GameScreen::getLogicBattle(a1) + 40) + 105LL) )
    {
      goto LABEL_47;
    }
LABEL_54:
    v40 = 2;
    goto LABEL_139;
  }
  v38 = *(v37 + 764);
  v39 = *(v37 + 104);
  if ( v38 <= 0.0 || v38 >= v39 )
  {
    if ( v38 > v39 )
      goto LABEL_54;
    goto LABEL_43;
  }
  v40 = 2;
  if ( v38 <= v39 && *(v37 + 1090) )
  {
LABEL_43:
    if ( v38 > 0.0 && *(v37 + 1090) )
      goto LABEL_54;
    goto LABEL_45;
  }
LABEL_139:
  v62 = *(GameScreen::getLogicBattle(a1) + 308);
  if ( *(GameScreen::getLogicBattle(a1) + 308) != v62 )
    goto LABEL_153;
  v63 = *(a1 + 392);
  if ( !v63 )
    goto LABEL_147;
  v64 = *(v63 + 764);
  v65 = *(v63 + 104);
  if ( v64 <= 0.0 || v64 >= v65 )
  {
    if ( v64 > v65 )
      goto LABEL_151;
  }
  else if ( v64 > v65 || !*(v63 + 1090) )
  {
    goto LABEL_151;
  }
  if ( v64 <= 0.0 || !*(v63 + 1090) )
  {
LABEL_147:
    if ( (LogicGameModeUtil::roundResetsWhenObjectiveIsMissing(v62) & 1) == 0
      || *(*(GameScreen::getLogicBattle(a1) + 40) + 105LL) )
    {
      goto LABEL_153;
    }
  }
LABEL_151:
  v66 = GameScreen::getLogicBattle(a1);
  if ( (LogicGameModeUtil::roundResetsWhenObjectiveIsMissing(*(v66 + 308)) & 1) != 0 )
  {
    v67 = 1;
    goto LABEL_154;
  }
LABEL_153:
  v67 = 0;
  *(a1 + 1684) = 0;
LABEL_154:
  v195 = 0;
  v192 = v28;
  OwnPlayerIndex = LogicBattleModeClient::getOwnPlayerIndex(v28);
  if ( v30 )
  {
LABEL_196:
    v76 = 0;
    goto LABEL_197;
  }
  v69 = OwnPlayerIndex;
  if ( (*(*(BattleMode::getInstance() + 48) + 328LL) - 1) < 2
    || (v70 = GameScreen::getLogicBattle(a1),
        v71 = LogicGameObjectManagerClient::getGameObjects(*(v70 + 40)),
        v72 = *(v71 + 12),
        v72 < 1) )
  {
LABEL_163:
    v77 = GameScreen::getLogicBattle(a1);
    if ( (LogicGameModeUtil::spectateAfterDeath(*(v77 + 308)) & 1) != 0
      && (*(*(BattleMode::getInstance() + 48) + 328LL) - 1) >= 2 )
    {
      Instance = BattleMode::getInstance();
      OwnPlayerTeam = LogicBattleModeClient::getOwnPlayerTeam(*(Instance + 48));
      v80 = GameScreen::getLogicBattle(a1);
      GameObjects = LogicGameObjectManagerClient::getGameObjects(*(v80 + 40));
      v82 = *(GameObjects + 12);
      v83 = GameObjects;
      v84 = GameScreen::getLogicBattle(a1);
      if ( (LogicGameModeUtil::spectateFriendAfterDeath(*(v84 + 308)) & 1) != 0 )
      {
        v191 = *(v192 + 244);
        if ( v191 < 0 )
        {
          v85 = GameScreen::getLogicBattle(a1);
          if ( LogicBattleModeClient::getPlayerCount(v85) >= 1 )
          {
            v86 = 0;
            while ( 1 )
            {
              v88 = *(*GameScreen::getLogicBattle(a1) + 8 * v86);
              if ( v88 )
              {
                if ( *(v88 + 12) == OwnPlayerTeam && *(v88 + 64) )
                  break;
              }
              ++v86;
              v87 = GameScreen::getLogicBattle(a1);
              if ( v86 >= LogicBattleModeClient::getPlayerCount(v87) )
                goto LABEL_174;
            }
            v191 = *(v88 + 8);
          }
        }
LABEL_174:
        if ( v82 >= 1 )
        {
          for ( j = 0; j != v82; ++j )
          {
            v90 = *(*v83 + 8 * j);
            if ( (*(*v90 + 40LL))(v90) )
              break;
            if ( v90[16] == OwnPlayerTeam )
            {
              CharacterData = LogicCharacterClient::getCharacterData(v90);
              if ( LogicCharacterData::isHero(CharacterData) && v90[15] == v191 )
                goto LABEL_195;
            }
          }
          for ( k = 0; v82 != k; ++k )
          {
            v90 = *(*v83 + 8 * k);
            if ( (*(*v90 + 40LL))(v90) )
              break;
            if ( v90[16] == OwnPlayerTeam )
            {
              v100 = LogicCharacterClient::getCharacterData(v90);
              if ( LogicCharacterData::isHero(v100) )
              {
                if ( (*(v192 + 244) & 0x80000000) == 0
                  && (CombatHUD::shouldShowSpectateFollowButton(*(a1 + 392)) & 1) != 0 )
                {
                  *(v192 + 244) = v90[15];
                  CombatHUD::setSpectateButtonText(*(a1 + 392));
                }
                goto LABEL_195;
              }
            }
          }
        }
        v90 = 0;
LABEL_195:
        v195 = v90;
      }
      else
      {
        v92 = *(BattleMode::getInstance() + 48);
        v93 = *(v92 + 232);
        if ( (v93 & 0x80000000) == 0 )
        {
          v94 = *(*v92 + 8 * v93);
          if ( v94 )
          {
            v95 = BattleMode::getInstance();
            KillerIndexToSpectate = LogicGamePlayUtil::getKillerIndexToSpectate(v94, *(v95 + 48));
            if ( KillerIndexToSpectate != -1 )
            {
              v97 = KillerIndexToSpectate;
              v98 = BattleMode::getInstance();
              v76 = 0;
              v195 = LogicGameObjectManagerClient::findGameObject(
                       *(*(a1 + 408) + 8LL),
                       *(*(**(v98 + 48) + 8LL * v97) + 16LL));
              goto LABEL_197;
            }
          }
        }
      }
    }
    goto LABEL_196;
  }
  v73 = v71;
  v74 = 0;
  while ( 1 )
  {
    v75 = *(*v73 + 8 * v74);
    if ( (*(*v75 + 40LL))(v75) == 2 && *(LogicAreaEffectClient::getAreaEffectData(v75) + 144) == 9 && v75[15] == v69 )
      break;
    if ( v72 == ++v74 )
      goto LABEL_163;
  }
  v195 = v75;
  v76 = 1;
LABEL_197:
  v101 = *(GameScreen::getLogicBattle(a1) + 248);
  if ( v36 <= 0.0 )
  {
    *&v102 = *(a1 + 1752) - *&v193;
    *(a1 + 1752) = LODWORD(v102);
  }
  updated = BattleScreen::updateFollowSpectate(a1, &v195, v36 > 0.0, v101, v67, v102, *&v193);
  v104 = v195;
  v105 = updated;
  v106 = (v30 | v195) != 0;
  if ( v40 == 1 && (updated & 1) == 0 && !(v30 | v195) )
  {
    v107 = 0;
    *(a1 + 1728) = vdup_n_s32(0xFFFFFED4);
    if ( v30 )
      goto LABEL_251;
    goto LABEL_235;
  }
  __asm { FMOV            V0.2S, #-1.0 }
  if ( v30 )
  {
    if ( !*(a1 + 1647) )
    {
      *(a1 + 776) = _D0;
      if ( v67 )
        *(a1 + 1684) = 1;
    }
    if ( *(v30 + 120) )
    {
      MovementIndicator::hide(*(a1 + 624));
      *(a1 + 1716) = -1082130432;
      *(a1 + 1524) = 0;
    }
    UltiModeOnClient = LogicCharacterClientOwn::getUltiModeOnClient(v30);
    if ( *(a1 + 1683) )
      *(a1 + 1688) = *(a1 + 1688) + *&v193;
    v114 = UltiModeOnClient & 1;
    BattleScreen::updateAutoshoot(a1, v30);
    if ( LogicCharacterClient::getSpeedBuff(v30) != *(a1 + 1884) )
    {
      *(a1 + 1636) = 0;
      *(a1 + 1728) = vdup_n_s32(0xFFFFFED4);
    }
    BattleScreen::updateCamera(a1, v30, v104, TileMap, v105 & 1, v40, *&a2, 1.5);
    v115 = v30;
LABEL_219:
    v116 = *(a1 + 619);
    *(a1 + 1544) = 0;
    if ( v116 )
    {
      if ( *(a1 + 1772) )
      {
        *(a1 + 336) = 1047233823;
        if ( !v30 )
          goto LABEL_232;
LABEL_222:
        v117 = *(a1 + 400);
        if ( v117 )
        {
          BattleTutorial::update(v117, *&v193, v115);
LABEL_233:
          *(a1 + 1622) = 1;
LABEL_234:
          BattleScreen::updateMovement(a1, v115, TileMap);
          v107 = v114 != 0;
          if ( v30 )
            goto LABEL_251;
          goto LABEL_235;
        }
LABEL_232:
        if ( !v30 )
          goto LABEL_234;
        goto LABEL_233;
      }
      *(a1 + 336) = 1051931443;
    }
    else
    {
      v118 = *(a1 + 512);
      *(a1 + 336) = v118;
      if ( v36 > 0.0 )
      {
        v119 = v118 - *(a1 + 1584);
        *(a1 + 336) = v119;
        if ( v36 < 1.5 )
          *(a1 + 336) = v119 + ((1.5 - v36) * 0.12);
      }
      v120 = GameScreen::getLogicBattle(a1);
      if ( LogicBattleModeClient::isGameOverOrRoundResetting(v120) )
      {
        *(a1 + 336) = *(a1 + 512) + -0.1;
        if ( !v30 )
          goto LABEL_232;
        goto LABEL_222;
      }
    }
    if ( !v30 )
      goto LABEL_232;
    goto LABEL_222;
  }
  if ( v76 )
    *(a1 + 776) = _D0;
  *(a1 + 1728) = vdup_n_s32(0xFFFFFED4);
  BattleScreen::updateCamera(a1, 0, v104, TileMap, updated & 1, v40, *&a2, 1.5);
  v107 = 0;
  if ( ((v105 | v106) & 1) != 0 )
  {
    v115 = 0;
    v114 = 0;
    goto LABEL_219;
  }
LABEL_235:
  if ( (*(*(BattleMode::getInstance() + 48) + 328LL) - 1) >= 2 )
  {
    if ( *(a1 + 1622) )
    {
      LogicVersion::isChinaVersion();
      if ( *(*(*(BattleMode::getInstance() + 48) + 40LL) + 105LL) && !*(*(BattleMode::getInstance() + 48) + 340LL) )
      {
        if ( !*(a1 + 1621) )
          *(a1 + 1621) = 1;
        *(a1 + 1624) = 0x3FC0000040800000LL;
      }
      *(a1 + 1622) = 0;
    }
    v121 = *(a1 + 640);
    *(a1 + 1716) = -1082130432;
    *(a1 + 1524) = 0;
    *(v121 + 8) = 0;
    *(*(a1 + 648) + 8LL) = 0;
    *(*(a1 + 656) + 8LL) = 0;
    *(*(a1 + 672) + 8LL) = 0;
    *(*(a1 + 680) + 8LL) = 0;
    *(*(a1 + 688) + 8LL) = 0;
    LODWORD(v121) = *(a1 + 619);
    *(a1 + 1547) = 0;
    *(a1 + 1568) = 0;
    if ( v121 )
    {
      if ( *(a1 + 1772) )
        *(a1 + 336) = 1047233823;
      else
        *(a1 + 336) = 1051931443;
    }
    else
    {
      v122 = *(a1 + 512);
      if ( v36 <= 0.0 )
        v123 = v122 + -0.1;
      else
        v123 = v122 - *(a1 + 1584);
      *(a1 + 336) = v123;
    }
  }
LABEL_251:
  v124 = *(a1 + 1668) - *&v193;
  v125 = vsub_f32(*(a1 + 1712), vdup_lane_s32(*&v193, 0)).n64_u64[0];
  *(a1 + 1647) = v30 != 0;
  *(a1 + 1668) = v124;
  *(a1 + 1712) = v125;
  if ( v30 )
  {
    SpeedBuff = LogicCharacterClient::getSpeedBuff(v30);
    v127 = *(a1 + 1668);
    v128 = *(a1 + 376);
    *(a1 + 1884) = SpeedBuff;
    v129 = 1;
    v130 = v127 > 0.0;
    v131 = v128;
    v132 = *&a2;
  }
  else
  {
    if ( (*(v192 + 328) - 1) >= 2 && *(*(v192 + 40) + 105LL) )
    {
      v131 = *(a1 + 376);
      v129 = *(v192 + 340) != 0;
    }
    else
    {
      v131 = *(a1 + 376);
      v129 = 1;
    }
    v132 = *&a2;
    v130 = 0;
  }
  RenderSystem::updateTileGraphics(v131, v129, v130, v104, v132);
  v133 = *(a1 + 1632);
  v134 = *(a1 + 1652);
  *(a1 + 1672) = 0;
  *(a1 + 1632) = fminf(v133 + (*&v193 * 4.0), 1.0);
  if ( v134 == -1 )
  {
    *(*(a1 + 672) + 8LL) = 0;
    *(*(a1 + 680) + 8LL) = 0;
    *(*(a1 + 688) + 8LL) = 0;
    *(*(a1 + 656) + 8LL) = 0;
    *(*(a1 + 640) + 8LL) = 0;
    *(*(a1 + 648) + 8LL) = 0;
  }
  *(a1 + 1528) = *(a1 + 1524);
  if ( v30 )
  {
    v194 = 0;
    v135 = *(a1 + 376);
    v136 = LogicGameObjectClient::getX(v30) * 0.0033333;
    v137 = LogicGameObjectClient::getY(v30);
    RenderSystem::getRenderCoordinate(v135, &v194 + 1, &v194, v136, v137 * 0.0033333, 0.0);
    MovementIndicator::update(*(a1 + 624), *&v193, *(&v194 + 1), *&v194);
  }
  else
  {
    MovementIndicator::hide(*(a1 + 624));
    *(a1 + 1716) = -1082130432;
    *(a1 + 1524) = 0;
  }
  RenderSystem::update(*(a1 + 376), *&v193);
  CombatHUD::update(*(a1 + 392), v193);
  v138 = *(a1 + 1760) + *&v193;
  *(a1 + 1536) = *(a1 + 1536) - *&v193;
  *(a1 + 1760) = v138;
  BattleScreen::updateSkill(a1, v30, TileMap, v107, *&v193);
  if ( *(a1 + 1621) )
  {
    v139 = *(a1 + 1624) - (*(a1 + 1628) * *&a2);
    *(a1 + 1624) = v139;
    if ( v139 <= 0.0 )
      *(a1 + 1621) = 0;
  }
  v140 = GameScreen::getLogicBattle(a1);
  if ( (LogicGameModeUtil::isTypeOfBossFight(*(v140 + 308)) & 1) != 0 )
  {
    v141 = BattleMode::getInstance();
    v142 = LogicGameObjectManagerClient::getGameObjects(*(*(v141 + 48) + 40LL));
    v143 = *(v142 + 12);
    if ( v143 >= 1 )
    {
      v144 = v142;
      for ( m = 0; v143 != m; ++m )
      {
        v146 = *(*v144 + 8 * m);
        if ( (*(*v146 + 40LL))(v146) )
          break;
        v147 = LogicCharacterClient::getCharacterData(v146);
        if ( (LogicCharacterData::isBoss(v147) & 1) != 0 )
        {
          *(a1 + 1776) = v146[57];
          break;
        }
      }
    }
  }
  DecalManager::update(*(a1 + 416), *&a2);
  v148 = GameScreen::getLogicBattle(a1);
  if ( (LogicGameModeUtil::modeHasFillingPoison(*(v148 + 308)) & 1) != 0 )
    BattleScreen::updateMapFillingPoisonEffect(a1, *&a2);
  BattleScreen::updatePetrols(a1, *&a2);
  if ( *(GameScreen::getLogicBattle(a1) + 308) == 5 )
    BattleScreen::updateLaserBallFriendTrajectorySprite(a1);
  if ( v30 )
  {
    v149 = *(a1 + 1836);
    if ( v149 <= 0.0 )
    {
      if ( *(v192 + 396) >= 1 && *(v192 + 400) >= 1 )
      {
        LogicVector2::set((a1 + 1820), (v192 + 396));
        String::String(v196, "teleport_trail");
        EffectByName = LogicDataTables::getEffectByName(v196, 0);
        String::~String(v196);
        GameObjectManager::playEffect(*(a1 + 408), *(a1 + 1820), *(a1 + 1824), 2, EffectByName, 0, 0, 0, 1, 0);
        EffectManager = RenderSystem::getEffectManager(*(a1 + 376));
        LastCreatedEffectId = EffectManager::getLastCreatedEffectId(EffectManager);
        v162 = *(a1 + 376);
        *(a1 + 1840) = LastCreatedEffectId;
        v163 = RenderSystem::getEffectManager(v162);
        EffectById = EffectManager::getEffectById(v163, *(a1 + 1840));
        *(a1 + 1828) = Effect::getTileX(EffectById);
        *(a1 + 1832) = Effect::getTileY(EffectById);
        *(a1 + 1836) = 1058642330;
        goto LABEL_312;
      }
    }
    else
    {
      v150 = *(a1 + 376);
      v151 = v149 - *&a2;
      *(a1 + 1836) = v149 - *&a2;
      v152 = RenderSystem::getEffectManager(v150);
      v153 = *(a1 + 1840);
      if ( v151 <= 0.0 )
      {
        EffectManager::endPlaybackAndStopSounds(v152, v153);
        *(a1 + 1840) = -1;
      }
      else
      {
        v154 = EffectManager::getEffectById(v152, v153);
        if ( v154 )
        {
          v155 = v154;
          *&v2 = *(a1 + 1828);
          TileX = LogicGameObjectClient::getTileX(v30);
          v158 = (*(a1 + 1836) * -1.6667) + 1.0;
          if ( v158 >= 0.0 )
          {
            *&v157 = TileX;
            if ( v158 <= 1.0 )
              *&v2 = *&v2 + (v158 * (*&v157 - *&v2));
            else
              v2 = v157;
          }
          *&v3 = *(a1 + 1832);
          TileY = LogicGameObjectClient::getTileY(v30);
          v181 = (*(a1 + 1836) * -1.6667) + 1.0;
          if ( v181 >= 0.0 )
          {
            *&v180 = TileY;
            if ( v181 <= 1.0 )
              *&v3 = *&v3 + (v181 * (*&v180 - *&v3));
            else
              v3 = v180;
          }
          (*(*v155 + 40LL))(v155, v2, v3, 2.0);
LABEL_312:
          if ( *(a1 + 1642) )
            goto LABEL_313;
          goto LABEL_324;
        }
      }
    }
  }
  if ( v30 )
    goto LABEL_312;
  if ( !BattleMode::sm_offlinePractiseMode )
    goto LABEL_312;
  v165 = GameScreen::getLogicBattle(a1);
  if ( (LogicGameModeUtil::isBattleRoyale(*(v165 + 308)) & 1) == 0 || v36 > -3.0 || *(a1 + 1623) )
    goto LABEL_312;
  v166 = *(BattleMode::getInstance() + 48);
  v167 = *(v166 + 232);
  if ( (v167 & 0x80000000) != 0 || (v168 = *(*v166 + 8 * v167)) == 0 )
  {
    v170 = BattleMode::getInstance();
  }
  else
  {
    canResurrect = LogicPlayer::canResurrect(v168);
    v170 = BattleMode::getInstance();
    if ( canResurrect )
      goto LABEL_312;
  }
  if ( (*(*(v170 + 48) + 328LL) - 1) < 2 )
    goto LABEL_312;
  v171 = *(GameScreen::getLogicBattle(a1) + 308);
  v172 = BattleMode::getInstance();
  if ( v171 == 6 )
  {
    LogicBattleModeServer::forceGameOver(*(v172 + 56));
    v173 = *(BattleMode::getInstance() + 48);
    v174 = BattleMode::getInstance();
    OfflineBattleRoyaleRank = BattleMode::getOfflineBattleRoyaleRank(v174);
  }
  else
  {
    if ( (BattleMode::isOfflineBattleRoyaleOwnTeamAlive(v172) & 1) != 0 )
      goto LABEL_312;
    v176 = BattleMode::getInstance();
    LogicBattleModeServer::forceGameOver(*(v176 + 56));
    v173 = *(BattleMode::getInstance() + 48);
    v177 = BattleMode::getInstance();
    OfflineBattleRoyaleRank = BattleMode::getOfflineBattleRoyaleTeamRank(v177);
  }
  *(v173 + 292) = OfflineBattleRoyaleRank;
  v178 = BattleMode::getInstance();
  BattleMode::getBattleEndMessageForOfflinePractise(v178);
  *(a1 + 1623) = 1;
  if ( *(a1 + 1642) )
  {
LABEL_313:
    v182 = (a1 + 1796);
    goto LABEL_314;
  }
LABEL_324:
  if ( !*(*(a1 + 392) + 840LL) )
    goto LABEL_313;
  v190 = *(a1 + 1796) + *&v193;
  *(a1 + 1796) = v190;
  if ( v190 <= 0.5 )
    goto LABEL_315;
  v182 = (a1 + 1796);
  CombatHUD::ultiButtonActivated();
LABEL_314:
  *v182 = 0;
LABEL_315:
  v183 = *(a1 + 1616);
  v184 = *(a1 + 617);
  v185 = *(a1 + 376);
  *(a1 + 1620) = v107;
  *(a1 + 1616) = v183 - *&a2;
  *(v185 + 8) = v184 ^ 1;
  v186 = *(a1 + 392);
  *(v186 + 8) = v184 ^ 1;
  *(*(a1 + 344) + 8LL) = v184 ^ 1;
  v187 = *(v186 + 764);
  v188 = *(v186 + 104);
  if ( v187 > 0.0 && v187 < v188 && !*(v186 + 1090) || v187 > v188 )
    goto LABEL_322;
  if ( v187 > 0.0 )
    v184 |= *(v186 + 1090);
  if ( v184 )
LABEL_322:
    *(a1 + 1688) = 0;
  return BattleScreen::updateCameraParameters(a1);
}
// 5E5390: conditional instruction was optimized away because w28.4>=1
// 5E55D8: conditional instruction was optimized away because x20.8!=0
// 5E5B9C: conditional instruction was optimized away because x20.8!=0
// 5E5D1C: conditional instruction was optimized away because x20.8!=0
// 5E4B30: variable 'v25' is possibly undefined
// 5E5458: variable 'v102' is possibly undefined
// 5E5AC8: variable 'v157' is possibly undefined
// 5E5CF0: variable 'v180' is possibly undefined
// 5E5D18: variable 'v2' is possibly undefined
// 5E5D18: variable 'v3' is possibly undefined
// 2AFB7C: using guessed type _QWORD BattleMode::getBattleEndMessageForOfflinePractise(BattleMode *__hidden this);
// 2C26B0: using guessed type __int64 __fastcall LogicCharacterClient::getCharacterData(_QWORD);
// 3B1808: using guessed type __int64 __fastcall LogicAreaEffectClient::getAreaEffectData(_QWORD);
// 522A60: using guessed type _QWORD BattleTutorial::update(BattleTutorial *__hidden this, float, LogicCharacterClientOwn *);
// 70D2C4: using guessed type __int64 __fastcall LogicGameObjectManagerClient::getGameObjects(_QWORD);
// 11E3942: using guessed type char LogicBattleModeServer::PLAY_INTRO;
// 11EFDF8: using guessed type int BattleMode::sm_offlinePractiseMode;

//----- (00000000005E8B68) ----------------------------------------------------
__int64 __fastcall BattleScreen::getLaserBallFriendTrajectoryIndicator(__int64 result, _QWORD *a2)
{
  *a2 = *(result + 696);
  return result;
}

//----- (00000000005ED848) ----------------------------------------------------
__int64 __fastcall BattleScreen::shouldRenderIndicators(__int64 a1)
{
  __int64 LogicBattle; // x0
  __int64 v3; // x8
  __int64 v4; // x19
  bool v5; // w20
  bool v6; // w8

  LogicBattle = GameScreen::getLogicBattle(a1);
  v3 = *(a1 + 392);
  v4 = LogicBattle;
  if ( !v3 || *(v3 + 492) )
  {
    v5 = 0;
    if ( *(LogicBattle + 340) )
      goto LABEL_4;
LABEL_7:
    if ( (LogicGameModeUtil::roundResetsWhenObjectiveIsMissing(*(LogicBattle + 308)) & 1) != 0 )
    {
      v6 = *(*(v4 + 40) + 105LL) != 0;
      if ( v5 )
        return 0;
    }
    else
    {
      v6 = 1;
      if ( v5 )
        return 0;
    }
    return v6 & (*(v4 + 292) == -1);
  }
  v5 = *(v3 + 368) != 0;
  if ( !*(LogicBattle + 340) )
    goto LABEL_7;
LABEL_4:
  v6 = 0;
  if ( v5 )
    return 0;
  return v6 & (*(v4 + 292) == -1);
}

//----- (00000000005F3B9C) ----------------------------------------------------
bool BattleScreen::isTallScreen()
{
  float v0; // s1

  v0 = 0.1;
  if ( *(Stage::sm_pInstance + 324) != 0.0 )
    v0 = *(Stage::sm_pInstance + 324);
  return *(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v0) > 700;
}
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (00000000005F5718) ----------------------------------------------------
void BattleScreen::startResourceLoading()
{
  _QWORD v0[6]; // [xsp+0h] [xbp-40h] BYREF

  v0[5] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  ResourceListener::ResourceListener(v0);
  ResourceListener::startLoading(v0);
  ResourceListener::~ResourceListener(v0);
}

//----- (00000000005F7F08) ----------------------------------------------------
__int64 __fastcall BattleScreen::getRangeAddFromHold(__int64 a1, __int64 a2)
{
  int MaxCastingRangeTiles; // w21

  if ( LogicSkillData::getMaxCastingRangeTiles(a2) < 1 )
    return 0;
  MaxCastingRangeTiles = LogicSkillData::getMaxCastingRangeTiles(a2);
  return ((fminf(*(a1 + 500), LogicCharacterServer::MAX_HOLD_TICKS * 0.05)
         * (100 * (MaxCastingRangeTiles - LogicSkillData::getCastingRangeTiles(a2))))
        / (LogicCharacterServer::MAX_HOLD_TICKS * 0.05));
}
// 1081DCC: using guessed type int LogicCharacterServer::MAX_HOLD_TICKS;

//----- (000000000061DD1C) ----------------------------------------------------
void __fastcall BattleScreen::enter(__int64 a1)
{
  long double v1; // q8
  long double v2; // q9
  __int64 LogicBattle; // x20
  __int64 v5; // x21
  float v6; // s0
  float v7; // s1
  float v8; // s2
  __int64 v9; // x0
  int v10; // w10
  float v11; // s3
  int v12; // w11
  float v13; // s4
  float v14; // s5
  float v15; // s0
  float v16; // s0
  float v17; // s2
  int v18; // w22
  int v19; // w23
  __int64 v20; // x0
  __int64 TileMap; // x0
  int v22; // w9
  __int64 v23; // x21
  int v24; // w8
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // x22
  __int64 v28; // x22
  __int64 v29; // x22
  __int64 v30; // x22
  __int64 v31; // x23
  int v32; // w9
  int v33; // w8
  __int64 v34; // x1
  __int64 v35; // x22
  __int64 v36; // x0
  __int64 v37; // x22
  __int64 v38; // x0
  __int64 MovieClip; // x0
  __int64 v40; // x22
  __int64 v41; // x8
  __int64 v42; // x8
  __int64 *v43; // x8
  __int64 v44; // x22
  __int64 v45; // x22
  _DWORD *v46; // x22
  _QWORD *v47; // x0
  __int64 v48; // x9
  int v49; // w10
  __int64 v50; // x22
  __int64 v51; // x22
  __int64 v52; // x22
  __int64 v53; // x1
  __int64 v54; // x22
  __int64 Instance; // x0
  __int64 v56; // x22
  bool v57; // w8
  _BYTE *v58; // x20
  int v59; // w8
  float v60; // s0
  int v61; // w9
  int v62; // w10
  int v63; // w9
  int v64; // w8
  _BYTE *v65; // x0
  float v66; // s0
  __int64 v67; // x0
  float v68; // s0
  float v69; // s3
  int v70; // w8
  __int64 v71; // x0
  float v72; // s2
  GameMain *v73; // x0
  void *v74; // [xsp+0h] [xbp-80h] BYREF
  void *v75; // [xsp+8h] [xbp-78h]
  _QWORD *v76; // [xsp+10h] [xbp-70h]
  __int64 v77; // [xsp+18h] [xbp-68h]

  v77 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  GameScreen::enter(a1);
  Application::setKeepScreenOn(1);
  *(a1 + 618) = 0;
  LogicBattle = GameScreen::getLogicBattle(a1);
  v5 = ___Znwm(0x668u);
  CombatHUD::CombatHUD(v5);
  *(a1 + 392) = v5;
  RenderSystem::setLocationTheme(*(a1 + 376), *(LogicBattle + 208), *(LogicBattle + 216));
  *(a1 + 1600) = LogicBattleModeClient::getLocationTheme(LogicBattle);
  v6 = *(a1 + 1584);
  v7 = *(Stage::sm_pInstance + 60);
  v8 = *(Stage::sm_pInstance + 64);
  v9 = *(a1 + 376);
  v10 = *(Stage::sm_pInstance + 484);
  v11 = *(Stage::sm_pInstance + 324);
  v12 = *(Stage::sm_pInstance + 488);
  v13 = *(Stage::sm_pInstance + 68);
  v14 = *(Stage::sm_pInstance + 72);
  *(a1 + 512) = 1063339950;
  v15 = 0.88 - v6;
  *(a1 + 332) = v15;
  *(a1 + 336) = v15;
  *(a1 + 328) = 1065353216;
  v16 = v8 + v7;
  v17 = 0.1;
  if ( v11 != 0.0 )
    v17 = v11;
  v18 = v10 - (v16 / v17);
  v19 = v12 - ((v14 + v13) / v17);
  (*(*v9 + 40LL))(v9, 1.0);
  v20 = GameScreen::getLogicBattle(a1);
  TileMap = LogicBattleModeClient::getTileMap(v20);
  v22 = *(TileMap + 156);
  v23 = TileMap;
  if ( v22 >= 0 )
    v24 = *(TileMap + 156);
  else
    v24 = v22 + 1;
  DisplayObject::setXY(*(a1 + 376), (*(TileMap + 152) / -2) * 0.16, -(v24 >> 1) * 0.12);
  v25 = GameScreen::getLogicBattle(a1);
  if ( (LogicGameModeUtil::markSpawnPoints(*(v25 + 308)) & 1) != 0 )
  {
    v26 = GameScreen::getLogicBattle(a1);
    BattleScreen::markSpawnPoints(a1, *(v26 + 308), v23);
  }
  *&v1 = v18;
  *&v2 = v19;
  v27 = ___Znwm(0x60u);
  Sprite::Sprite(v27, 3);
  *(a1 + 760) = v27;
  v28 = ___Znwm(0x60u);
  Sprite::Sprite(v28, 3);
  *(a1 + 768) = v28;
  if ( *(*(BattleMode::getInstance() + 48) + 268LL) == 5 )
  {
    v29 = ___Znwm(0x88u);
    BattleTutorial::BattleTutorial(v29);
    *(a1 + 400) = v29;
  }
  v30 = *(GameMain::getInstance() + 160);
  v31 = ___Znwm(0x60u);
  Sprite::Sprite(v31, 1);
  *(a1 + 344) = v31;
  *(v31 + 64) = 1;
  DisplayObject::setXY(v31, *&v1 * 0.5, *&v2 * 0.5);
  (*(**(a1 + 344) + 40LL))(*(a1 + 344), *(a1 + 328));
  v32 = *(v23 + 156);
  if ( v32 >= 0 )
    v33 = *(v23 + 156);
  else
    v33 = v32 + 1;
  DisplayObject::setXY(*(a1 + 376), (*(v23 + 152) / -2) * 0.16, -(v33 >> 1) * 0.12);
  Sprite::addChild(*(a1 + 344), *(a1 + 376));
  Sprite::addChildAt(v30, *(a1 + 344), 0);
  Sprite::addChildAt(v30, *(a1 + 392), 1);
  v34 = *(a1 + 400);
  if ( v34 )
    Sprite::addChildAt(v30, v34, 2);
  v35 = ___Znwm(0x80u);
  MovementIndicator::MovementIndicator(v35);
  v36 = *(a1 + 768);
  *(a1 + 624) = v35;
  Sprite::addChild(v36, v35);
  v37 = ___Znwm(0x70u);
  AbilityCastingHUD::AbilityCastingHUD(v37);
  v38 = *(a1 + 760);
  *(a1 + 632) = v37;
  Sprite::addChild(v38, v37);
  MovieClip = ResourceManager::getMovieClip("sc/ui.sc", "land_zone");
  *(a1 + 640) = MovieClip;
  *(MovieClip + 8) = 0;
  v40 = ___Znwm(0xA0u);
  AttackRadiusSprite::AttackRadiusSprite(v40, 0.0, 128.0, 1.0, 0.0, 0.0);
  *(a1 + 648) = v40;
  *(v40 + 8) = 0;
  v41 = *(LogicBattle + 232);
  if ( (v41 & 0x80000000) == 0 )
  {
    v42 = *(*LogicBattle + 8 * v41);
    if ( v42 )
    {
      v43 = *(v42 + 264);
      if ( v43 )
      {
        if ( LogicAccessoryData::getAimGuideType(*v43) )
        {
          v44 = ___Znwm(0xA0u);
          AttackRadiusSprite::AttackRadiusSprite(v44, 0.0, 128.0, 1.0, 0.0, 0.0);
          *(a1 + 664) = v44;
          *(v44 + 8) = 0;
        }
      }
    }
  }
  v45 = ___Znwm(0xA0u);
  AttackRadiusSprite::AttackRadiusSprite(v45, 0.0, 128.0, 1.0, 0.0, 0.0);
  *(a1 + 656) = v45;
  *(v45 + 8) = 0;
  v46 = ___Znwm(0xCu);
  v46[2] = 0;
  v74 = v46;
  v75 = v46 + 3;
  *v46 = 0;
  v76 = v46 + 3;
  v47 = ___Znwm(0x18u);
  v48 = *v46;
  v49 = v46[2];
  *(v47 + 12) = 0;
  *(v47 + 5) = 0;
  v74 = v47;
  v75 = v47 + 3;
  *v47 = v48;
  *(v47 + 2) = v49;
  v76 = v47 + 3;
  ___ZdlPv(v46);
  v50 = ___Znwm(0x90u);
  PathSprite::PathSprite(v50, &v74, 50.0);
  *(a1 + 672) = v50;
  v51 = ___Znwm(0x90u);
  PathSprite::PathSprite(v51, &v74, 50.0);
  *(a1 + 680) = v51;
  v52 = ___Znwm(0x90u);
  PathSprite::PathSprite(v52, &v74, 50.0);
  v53 = *(a1 + 672);
  *(a1 + 688) = v52;
  *(v53 + 8) = 0;
  *(*(a1 + 680) + 8LL) = 0;
  *(v52 + 8) = 0;
  Sprite::addChild(*(a1 + 760), v53);
  Sprite::addChild(*(a1 + 760), *(a1 + 680));
  Sprite::addChild(*(a1 + 760), *(a1 + 688));
  if ( *(LogicBattle + 308) == 5 )
  {
    v54 = ___Znwm(0x90u);
    PathSprite::PathSprite(v54, &v74, 50.0);
    *(a1 + 696) = v54;
    *(v54 + 8) = 0;
    Sprite::addChild(*(a1 + 760), v54);
  }
  Instance = GameMain::getInstance();
  GameMain::initBlurRenderer(Instance, *(BattleScreen::sm_pInstance + 376));
  v56 = SoundManager::sm_pInstance;
  v57 = *(LogicBattle + 308) == 7 && LogicBattleModeClient::getOwnPlayerTeam(LogicBattle) == 1;
  *(v56 + 209) = v57;
  *(a1 + 1744) = 1;
  if ( (*(*(BattleMode::getInstance() + 48) + 328LL) - 1) <= 1 )
  {
    v58 = ___Znwm(0x1A8u);
    DragHandler::DragHandler(v58);
    v59 = *(a1 + 1772);
    v60 = 0.0;
    if ( *(a1 + 1772) )
      v60 = 120.0;
    *(a1 + 368) = v58;
    v58[369] = v59;
    *(a1 + 1740) = 1120403456;
    *(a1 + 1736) = v60;
    if ( v59 )
      v61 = 1500;
    else
      v61 = 0;
    v62 = *(v23 + 156);
    v63 = *(v23 + 152) + v61;
    if ( v62 >= 0 )
      v64 = *(v23 + 156);
    else
      v64 = v62 + 1;
    (*(*v58 + 16LL))(
      v58,
      v60 + ((*(v23 + 152) / 2) * 0.16),
      (100.0 - (*&v2 * 0.5)) + ((v64 >> 1) * 0.12),
      v1,
      v2,
      v63 * 0.16,
      (v62 + 1500) * 0.12);
    (*(**(a1 + 368) + 176LL))(*(a1 + 368), 0);
    (*(**(a1 + 368) + 184LL))(*(a1 + 368), 1);
    DragHandler::enablePanningWhenAllContentVisible(*(a1 + 368), 1);
    v65 = *(a1 + 368);
    v65[368] = 1;
    if ( !*(a1 + 1744) )
    {
      v66 = (*(*v65 + 296LL))(v65);
      v67 = *(a1 + 368);
      *(a1 + 776) = v66;
      v68 = (*(*v67 + 304LL))(v67);
      v69 = *(a1 + 1740);
      v70 = *(a1 + 512);
      v71 = *(a1 + 376);
      v72 = *(a1 + 1736) - *(a1 + 776);
      *(a1 + 780) = v68;
      *(a1 + 336) = v70;
      DisplayObject::setXY(v71, v72, v69 - v68);
    }
  }
  BattleScreen::updateCameraParameters(a1);
  v73 = GameMain::getInstance();
  GameMain::sendAccountIdentifiers(v73);
  if ( DownloadManager::sm_pInstance )
    DownloadManager::setDeferredFileQueuePaused(DownloadManager::sm_pInstance, BattleMode::sm_offlinePractiseMode == 0);
  if ( v74 )
  {
    v75 = v74;
    ___ZdlPv(v74);
  }
}
// 61E344: variable 'v1' is possibly undefined
// 61E344: variable 'v2' is possibly undefined
// 5E21D4: using guessed type _QWORD GameMain::sendAccountIdentifiers(GameMain *__hidden this);
// 11EFDF8: using guessed type int BattleMode::sm_offlinePractiseMode;
// 11F01F0: using guessed type __int64 DownloadManager::sm_pInstance;
// 11F2EB0: using guessed type __int64 BattleScreen::sm_pInstance;
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;
// 11FD630: using guessed type __int64 SoundManager::sm_pInstance;

//----- (0000000000627574) ----------------------------------------------------
bool __fastcall BattleScreen::isAFK(__int64 a1)
{
  float v1; // s8
  float v3; // s9
  __int64 LogicBattle; // x0
  _BOOL4 isSinglePlayerMode; // w19
  __int64 v6; // x0
  __int64 Instance; // x0
  int v8; // w0

  v1 = *(a1 + 1688);
  v3 = (*(LogicDataTables::getGlobals() + 88) - 3);
  LogicBattle = GameScreen::getLogicBattle(a1);
  if ( (LogicGameModeUtil::isSoloMode(*(LogicBattle + 308)) & 1) != 0 )
  {
    isSinglePlayerMode = 1;
  }
  else
  {
    v6 = GameScreen::getLogicBattle(a1);
    isSinglePlayerMode = LogicGameModeUtil::isSinglePlayerMode(*(v6 + 308));
  }
  Instance = BattleMode::getInstance();
  v8 = BattleMode::isInOfflineGame(Instance);
  return v1 >= v3 && ((isSinglePlayerMode | v8) & 1) == 0;
}

//----- (0000000000627708) ----------------------------------------------------
float __fastcall BattleScreen::getAccessoryEditingStickX(__int64 a1)
{
  return *(a1 + 564) + *(a1 + 516);
}

//----- (0000000000644174) ----------------------------------------------------
float __fastcall BattleScreen::getUltiStickEditingY(__int64 a1)
{
  return *(a1 + 568) + *(a1 + 520);
}

//----- (000000000065BDDC) ----------------------------------------------------
__int64 __fastcall BattleScreen::getGadgetRangeIndicator(__int64 result, _QWORD *a2, __int64 a3)
{
  __int64 v3; // x9

  *a2 = *(result + 664);
  v3 = *(result + 1872);
  *(a3 + 8) = *(result + 1880);
  *a3 = v3;
  return result;
}

//----- (00000000006682B4) ----------------------------------------------------
__int64 __fastcall BattleScreen::startDamagedBlurEffect(__int64 a1, float a2, float a3)
{
  __int64 result; // x0

  result = BattleMode::getInstance();
  if ( *(*(*(result + 48) + 40LL) + 105LL) )
  {
    result = BattleMode::getInstance();
    if ( !*(*(result + 48) + 340LL) )
    {
      if ( !*(a1 + 1621) )
        *(a1 + 1621) = 1;
      *(a1 + 1624) = a2;
      *(a1 + 1628) = a3;
    }
  }
  return result;
}

//----- (0000000000674088) ----------------------------------------------------
// Alternative name is '_ZN12BattleScreenC1EP10BattleMode'
void __fastcall BattleScreen::BattleScreen(__int64 a1, __int64 a2)
{
  float Height; // s8
  __int64 v4; // x20
  __int64 LogicBattle; // x0
  __int64 v6; // x21
  __int64 v7; // x20
  _QWORD *v8; // x22
  __int64 v9; // x21
  int v10; // w8

  GameScreen::GameScreen(a1, 0, a2, 0);
  *a1 = off_D44C38;
  *(a1 + 704) = 0u;
  *(a1 + 736) = 0u;
  LogicVector2::LogicVector2((a1 + 1820));
  LogicVector2::LogicVector2((a1 + 1828));
  *(a1 + 1880) = 0;
  *(a1 + 1848) = 0u;
  *(a1 + 1864) = 0u;
  BattleScreen::initializeMembers(a1);
  *(a1 + 1745) = GameSettings::isFixedJoystickEnabled(GameSettings::sm_pInstance) & 1;
  *(a1 + 512) = 1065353216;
  Height = Screen::getHeight();
  *(a1 + 1724) = 105.0 / ((Height / Screen::getDpiClass()) + 1.0);
  v4 = ___Znwm(0x100u);
  RenderSystem::RenderSystem(v4, 1);
  *(a1 + 376) = v4;
  *(v4 + 64) = 1;
  LogicBattle = GameScreen::getLogicBattle(a1);
  v6 = *(LogicBattle + 40);
  v7 = LogicBattle;
  v8 = ___Znwm(0x18u);
  GameObjectManager::GameObjectManager(v8, v6, *(a1 + 376));
  *(a1 + 408) = v8;
  LogicGameObjectManagerClient::setListener(v6, v8);
  BattleScreen::sm_pInstance = a1;
  v9 = ___Znwm(0x38u);
  DecalManager::DecalManager(v9, *(a1 + 376));
  *(a1 + 416) = v9;
  v10 = *(*(v7 + 256) + 144LL);
  *(a1 + 1584) = 1045220557;
  *(a1 + 1772) = v10 > 21;
}
// D44C38: using guessed type void (__fastcall *off_D44C38[2])(BattleScreen *__hidden this);
// 11F2EB0: using guessed type __int64 BattleScreen::sm_pInstance;
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F3838: using guessed type __int64 GameSettings::sm_pInstance;

//----- (000000000069D00C) ----------------------------------------------------
__int64 __fastcall BattleScreen::shouldShowShootStick(__int64 a1)
{
  __int64 result; // x0

  if ( !*(a1 + 1683) )
    return 0;
  if ( *(a1 + 1641) )
    return 1;
  if ( *(a1 + 1812) )
    return 0;
  if ( *(GameScreen::getLogicBattle(a1) + 268) != 5 )
  {
    if ( LogicBattleModeServer::PLAY_INTRO )
      BattleMode::getInstance();
    return 1;
  }
  if ( *(GameScreen::getLogicBattle(a1) + 268) != 5 )
    return 0;
  result = *(a1 + 400);
  if ( result )
    return BattleTutorial::canShowShootStick(result);
  return result;
}
// 11E3942: using guessed type char LogicBattleModeServer::PLAY_INTRO;

//----- (00000000006A8FAC) ----------------------------------------------------
void __fastcall BattleScreen::exit(_QWORD *a1)
{
  __int64 Instance; // x0

  Instance = GameMain::getInstance();
  GameMain::deinitBlurRenderer(Instance);
  GameScreen::exit(a1);
  MessageManager::clearUdpInfo(MessageManager::sm_pInstance);
  SoundManager::stopAllSounds(SoundManager::sm_pInstance);
  Application::setKeepScreenOn(0);
}
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;
// 11FD630: using guessed type __int64 SoundManager::sm_pInstance;

//----- (00000000006CAB4C) ----------------------------------------------------
__int64 __fastcall BattleScreen::getTrajectoryIndicator2(__int64 result, _QWORD *a2)
{
  *a2 = *(result + 680);
  return result;
}

//----- (00000000006CE5AC) ----------------------------------------------------
void __usercall BattleScreen::calculateProjectilePath(
        __int64 a1@<X0>,
        __int64 a2@<X1>,
        __int64 a3@<X2>,
        int a4@<W3>,
        _QWORD *a5@<X8>,
        float a6@<S0>,
        float a7@<S1>,
        float a8@<S2>,
        float a9@<S3>,
        float a10@<S4>,
        float a11@<S5>)
{
  float v14; // s10
  float v15; // s12
  float v18; // s15
  float v19; // s13
  float v20; // s11
  _QWORD *v21; // x23
  __int64 v22; // x26
  char v23; // w4
  int RangeAddSubtiles; // w23
  __int64 Projectile; // x0
  int Radius; // w0
  float v27; // s8
  float v28; // s9
  float v29; // s11
  float v30; // s10
  float v31; // s0
  float v32; // s0
  float v33; // s2
  float v34; // s1
  float v35; // s9
  float v36; // s8
  float v37; // s14
  float v38; // s0
  float v39; // s0
  int CastingRangeVisualAdd; // w24
  float v41; // s14
  _BOOL4 v42; // w21
  float v43; // s13
  __int64 ProjectileByName; // x24
  __int64 CharacterData; // x0
  __int64 v46; // x19
  _DWORD *CustomObject; // x0
  __int64 v48; // x19
  float v49; // s3
  float v50; // s8
  float v51; // s12
  float v52; // s10
  int v53; // w28
  int v54; // w27
  float *v55; // x8
  float *v56; // x9
  float v57; // s8
  float v58; // s14
  float v59; // s11
  __int64 v60; // x0
  __int64 v61; // x26
  int v62; // w22
  float v63; // s15
  float v64; // s13
  char v65; // w0
  int ChargeType; // w0
  float v67; // s14
  float v68; // s11
  float v69; // s15
  int v70; // w26
  int v71; // w23
  int v72; // w25
  __int64 v73; // x24
  __int64 v74; // x0
  int Speed; // w0
  int TravelTicks; // w26
  __int64 v77; // x0
  int GravityForRendering; // w0
  int InitialZSpeed; // w25
  __int64 v80; // x0
  int v81; // w24
  float *v82; // x8
  float *v83; // x9
  float v84; // s10
  float *v85; // x23
  __int64 v86; // x0
  int ClosestAnyCollision; // w27
  float *v88; // x8
  float *v89; // x9
  float *v90; // x23
  __int64 v91; // x28
  signed __int64 v92; // x25
  unsigned __int64 v93; // x21
  __int64 v94; // x26
  unsigned __int64 v95; // x8
  unsigned __int64 v96; // x8
  __int64 v97; // x0
  float *v98; // x9
  __int64 v99; // x19
  float *v100; // x21
  char *v101; // x26
  float v102; // s12
  float v103; // s13
  signed int v104; // w23
  float v105; // s12
  float v106; // s10
  float v107; // s14
  float v108; // s15
  float *v109; // x20
  signed __int64 v110; // x21
  unsigned __int64 v111; // x22
  __int64 v112; // x23
  unsigned __int64 v113; // x8
  unsigned __int64 v114; // x8
  __int64 v115; // x0
  float *v116; // x9
  __int64 v117; // x19
  char *v118; // x22
  float *v119; // x8
  float *v120; // x20
  signed __int64 v121; // x21
  unsigned __int64 v122; // x22
  __int64 v123; // x23
  __int64 v124; // x0
  float *v125; // x9
  bool v126; // cc
  __int64 v127; // x19
  float *v128; // x8
  float *v129; // x9
  unsigned __int64 v130; // x22
  __int64 v131; // x23
  unsigned __int64 v132; // x8
  unsigned __int64 v133; // x8
  __int64 v134; // x0
  float v135; // s0
  float v136; // s12
  float v137; // s0
  float v138; // s8
  float v139; // s9
  char v140; // w0
  float v141; // s14
  float v142; // s10
  float v143; // s9
  float v144; // s0
  float *v145; // x8
  float *v146; // x9
  float v147; // s13
  __int64 v148; // x23
  float *v149; // x25
  float v150; // s12
  float *v151; // x20
  signed __int64 v152; // x21
  unsigned __int64 v153; // x22
  unsigned __int64 v154; // x8
  __int64 v155; // x25
  unsigned __int64 v156; // x8
  __int64 v157; // x0
  float *v158; // x9
  __int64 v159; // x19
  char *v160; // x22
  float *v161; // x8
  float *v162; // x25
  float *v163; // x20
  signed __int64 v164; // x21
  unsigned __int64 v165; // x22
  __int64 v166; // x25
  __int64 v167; // x0
  float *v168; // x9
  __int64 v169; // x19
  char *v170; // x22
  float *v171; // x8
  unsigned __int64 v172; // x22
  __int64 v173; // x0
  __int64 v174; // x0
  int v175; // w19
  float v176; // s8
  float v177; // s9
  int VisualCastingRange; // w24
  float v179; // s8
  int CustomValue1; // w19
  __int64 v181; // x22
  int CardValueForPassive; // w0
  __int64 v183; // x22
  float v184; // s9
  float v185; // s0
  float *v186; // x21
  signed __int64 v187; // x22
  unsigned __int64 v188; // x24
  __int64 v189; // x26
  unsigned __int64 v190; // x8
  unsigned __int64 v191; // x8
  __int64 v192; // x0
  float *v193; // x9
  __int64 v194; // x19
  float *v195; // x26
  char *v196; // x24
  __int64 Instance; // x0
  __int64 TileMap; // x21
  int v199; // w19
  float v200; // s12
  float v201; // s13
  float v202; // s15
  float v203; // s11
  float v204; // s10
  int v205; // w19
  int Spread; // w0
  float v207; // s3
  float v208; // s15
  float v209; // s13
  float v210; // s0
  float v211; // s8
  float v212; // s0
  float v213; // s9
  float v214; // s12
  float v215; // s8
  float v216; // s11
  float v217; // s9
  float v218; // s13
  float v219; // s11
  float v220; // s14
  float v221; // s0
  float v222; // s0
  float *v223; // x8
  float *v224; // x9
  float *v225; // x8
  float *v226; // x9
  float v227; // s14
  float v228; // s13
  float v229; // s15
  float *v230; // x26
  int ChargeSpeed; // w0
  float *v232; // x8
  float *v233; // x9
  float *v234; // x20
  signed __int64 v235; // x27
  unsigned __int64 v236; // x21
  __int64 v237; // x28
  unsigned __int64 v238; // x8
  unsigned __int64 v239; // x8
  __int64 v240; // x0
  float *v241; // x9
  __int64 v242; // x19
  float *v243; // x21
  char *v244; // x28
  float v245; // s8
  int v246; // w0
  __int128 v247; // q1
  __int128 v248; // q3
  float v249; // s9
  float v250; // s10
  float v251; // s11
  int v252; // w20
  int v253; // w27
  int v254; // w28
  float v255; // s12
  float v256; // s0
  float v257; // s13
  __int64 v258; // x8
  __int64 v259; // x9
  float *v260; // x21
  signed __int64 v261; // x22
  unsigned __int64 v262; // x26
  unsigned __int64 v263; // x9
  __int64 v264; // x19
  unsigned __int64 v265; // x9
  __int64 v266; // x0
  __int64 v267; // x8
  __int64 v268; // x19
  __int64 v269; // x24
  __int64 v270; // x26
  float *v271; // x8
  float v272; // s0
  float v273; // s9
  unsigned __int64 v274; // d8
  unsigned __int64 v275; // x22
  __int64 v276; // x19
  unsigned __int64 v277; // x8
  unsigned __int64 v278; // x8
  __int64 v279; // x0
  unsigned __int64 v280; // x8
  unsigned __int64 v281; // x8
  float *v282; // x23
  char *v283; // x22
  float *v284; // x23
  signed __int64 v285; // x24
  unsigned __int64 v286; // x25
  __int64 v287; // x26
  unsigned __int64 v288; // x8
  unsigned __int64 v289; // x8
  __int64 v290; // x0
  float *v291; // x9
  __int64 v292; // x19
  char *v293; // x25
  float *v294; // x8
  float *v295; // x23
  signed __int64 v296; // x24
  unsigned __int64 v297; // x25
  __int64 v298; // x26
  __int64 v299; // x0
  float *v300; // x9
  __int64 v301; // x19
  float *v302; // x26
  char *v303; // x25
  float v304; // s1
  float v305; // s11
  float v306; // s13
  float v307; // s14
  float v308; // s10
  float v309; // s12
  float v310; // s9
  float v311; // s0
  float v312; // s8
  float v313; // s0
  float v314; // s0
  float *v315; // x8
  unsigned __int64 v316; // x22
  __int64 v317; // x23
  unsigned __int64 v318; // x8
  unsigned __int64 v319; // x8
  __int64 v320; // x0
  float v321; // [xsp+14h] [xbp-15Ch]
  float v322; // [xsp+18h] [xbp-158h]
  float v323; // [xsp+1Ch] [xbp-154h]
  float y; // [xsp+2Ch] [xbp-144h]
  float v331; // [xsp+40h] [xbp-130h]
  float v332; // [xsp+44h] [xbp-12Ch]
  float v333; // [xsp+54h] [xbp-11Ch]
  float v334; // [xsp+58h] [xbp-118h]
  float v335; // [xsp+5Ch] [xbp-114h]
  int v336; // [xsp+5Ch] [xbp-114h]
  float v337; // [xsp+60h] [xbp-110h]
  __int128 v338; // [xsp+60h] [xbp-110h]
  __int64 v339; // [xsp+78h] [xbp-F8h]
  float v340; // [xsp+80h] [xbp-F0h]
  float v341; // [xsp+80h] [xbp-F0h]
  __int128 v342; // [xsp+80h] [xbp-F0h]
  float cosx; // [xsp+98h] [xbp-D8h] BYREF
  float sinx; // [xsp+9Ch] [xbp-D4h] BYREF
  __int64 v345; // [xsp+A0h] [xbp-D0h] BYREF
  int v346; // [xsp+A8h] [xbp-C8h]
  __int64 v347; // [xsp+B0h] [xbp-C0h] BYREF
  int v348; // [xsp+B8h] [xbp-B8h]
  __int64 v349; // [xsp+C0h] [xbp-B0h] BYREF
  _QWORD v350[3]; // [xsp+C8h] [xbp-A8h] BYREF

  v14 = a10;
  v15 = a9;
  v350[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v340 = a6;
  v18 = a7;
  v19 = a8;
  v20 = a11;
  v21 = *(BattleMode::getInstance() + 48);
  v22 = *(*v21 + 8LL * LogicBattleModeClient::getOwnPlayerIndex(v21));
  LODWORD(v21) = *(*(BattleMode::getInstance() + 48) + 308LL);
  v23 = LogicCharacterClient::getUltiSkill(a2) == a3;
  RangeAddSubtiles = LogicGamePlayUtil::getRangeAddSubtiles(0, a2, v22, v21, v23);
  a5[1] = 0;
  a5[2] = 0;
  *a5 = 0;
  if ( LogicSkillData::getAttackPattern(a3) == 7 && LogicSkillData::getNumBulletsInOneAttack(a3) == 2 )
  {
    Projectile = LogicSkillData::getProjectile(a3);
    Radius = LogicProjectileData::getRadius(Projectile);
    v27 = a9 - a6;
    v28 = a10 - a7;
    v29 = a11 - a8;
    if ( a4 )
      v30 = Radius;
    else
      v30 = -Radius;
    v31 = ((v27 * v27) + (v28 * v28)) + (v29 * v29);
    if ( v31 > 0.00001 )
    {
      v32 = 1.0 / Utility::sqrt(v31);
      v27 = v32 * v27;
      v28 = v32 * v28;
      v29 = v32 * v29;
    }
    v19 = (v29 * v30) + a8;
    v33 = -(v28 - (v27 * -0.00000016292)) * v30;
    v340 = v33 + a6;
    v34 = (v27 + (v28 * -0.00000016292)) * v30;
    v20 = (v29 * v30) + a11;
    v18 = v34 + a7;
    v15 = v33 + a9;
    v14 = v34 + a10;
  }
  v35 = v14 - v18;
  v323 = a11;
  v36 = v15 - v340;
  v37 = v20 - v19;
  v38 = ((v36 * v36) + (v35 * v35)) + (v37 * v37);
  v339 = a5;
  if ( v38 > 0.00001 )
  {
    v39 = 1.0 / Utility::sqrt(v38);
    v36 = v39 * v36;
    v35 = v39 * v35;
    v37 = v39 * v37;
  }
  v335 = v37;
  CastingRangeVisualAdd = LogicSkillData::getCastingRangeVisualAdd(a3);
  v41 = v19;
  v333 = v18;
  v42 = LogicSkillData::getChargeType(a3) == 7 && *(a3 + 192) == 2;
  v43 = CastingRangeVisualAdd;
  ProjectileByName = LogicSkillData::getProjectile(a3);
  CharacterData = LogicCharacterClient::getCharacterData(a2);
  if ( v22 )
  {
    if ( *(CharacterData + 440) != a3 )
    {
      v46 = *(v22 + 264);
      if ( v46 )
      {
        if ( *(v46 + 40) )
        {
          if ( *(v46 + 20) == 23 && LogicAccessoryData::getSubType(*v46) == 2 )
          {
            CustomObject = LogicAccessoryData::getCustomObject(*v46);
            if ( *CustomObject )
              ProjectileByName = LogicDataTables::getProjectileByName(CustomObject, 0);
          }
        }
      }
    }
  }
  v337 = v14 + (v35 * v43);
  v48 = v339;
  v49 = v36;
  v334 = v20 + (v335 * v43);
  v50 = v15 + (v36 * v43);
  v51 = v340 + (v49 * 150.0);
  v52 = v18 + (v35 * 150.0);
  v53 = v340;
  v54 = v18;
  y = v49;
  v332 = v41 + (v335 * 150.0);
  if ( ProjectileByName )
  {
    if ( v42 || *(ProjectileByName + 136) == 0 )
    {
      if ( (LogicProjectileData::isBouncing(ProjectileByName) & 1) == 0 && !(v42 | (LogicSkillData::getSpread(a3) < 26)) )
      {
        if ( LogicProjectileData::getTravelType(ProjectileByName) == 6 )
        {
          v56 = *(v339 + 8);
          v55 = *(v339 + 16);
          v321 = v50;
          v322 = v41;
          if ( v56 == v55 )
          {
            v186 = *v339;
            v58 = v323;
            v187 = v56 - *v339;
            v188 = 0xAAAAAAAAAAAAAAABLL * (v187 >> 2);
            v189 = 0x1555555555555555LL;
            if ( v188 + 1 > 0x1555555555555555LL )
              goto LABEL_324;
            v190 = 0xAAAAAAAAAAAAAAABLL * (v55 - v186);
            if ( v190 >= 0xAAAAAAAAAAAAAAALL
              || ((v191 = 2 * v190, v191 >= v188 + 1) ? (v189 = v191) : (v189 = v188 + 1), v189) )
            {
              v192 = ___Znwm(12 * v189);
            }
            else
            {
              v192 = 0;
            }
            v193 = (v192 + 4 * (v187 >> 2));
            *v193 = v51;
            v193[1] = v52;
            v194 = v192 + 12 * v189;
            v195 = v193 + 3;
            v196 = v193 - v187;
            v193[2] = v332;
            if ( v187 >= 1 )
              __memcpy(v193 - v187, v186, v187);
            v57 = y;
            *v339 = v196;
            *(v339 + 8) = v195;
            *(v339 + 16) = v194;
            if ( v186 )
              ___ZdlPv(v186);
          }
          else
          {
            *v56 = v51;
            v56[1] = v52;
            v57 = y;
            v58 = v323;
            v56[2] = v332;
            *(v339 + 8) = v56 + 3;
          }
          Instance = BattleMode::getInstance();
          TileMap = LogicBattleModeClient::getTileMap(*(Instance + 48));
          v199 = 100 * (LogicSkillData::getCastingRangeTiles(a3) + RangeAddSubtiles);
          v200 = fminf(
                   Utility::sqrt((((a6 - a9) * (a6 - a9)) + ((a7 - a10) * (a7 - a10))) + ((a8 - v58) * (a8 - v58))),
                   v199);
          v201 = v200 * v57;
          v202 = v200 * v35;
          v203 = (v200 * v57) + v340;
          v204 = (v200 * v35) + v333;
          LogicVector2::LogicVector2(&v349);
          v349 = -1;
          if ( a4 )
          {
            if ( a4 == 1 )
              v205 = 1;
            else
              v205 = -1;
            Spread = LogicSkillData::getSpread(a3);
            __sincosf(v205 * (0.0087266 * Spread), &sinx, &cosx);
            v207 = cosx * v202;
            v208 = -((sinx * v202) - (cosx * v201));
            v209 = v207 + (sinx * v201);
            v210 = (v208 * v208) + (v209 * v209);
            v211 = (v200 * 0.5) / cosx;
            if ( v210 > 0.00001 )
            {
              v212 = 1.0 / Utility::sqrt(v210);
              v208 = v212 * v208;
              v209 = v212 * v209;
            }
            v48 = v339;
            v213 = v340 + (v208 * v211);
            v214 = v333 + (v209 * v211);
            LogicGamePlayUtil::getClosestAnyCollision(v53, v54, v213, v214, TileMap, &v349, 0, 1, 0, 0);
            if ( v349 == -1 )
            {
              v226 = *(v339 + 8);
              v225 = *(v339 + 16);
              v227 = v213 - (v208 * 20.0);
              v228 = v214 - (v209 * 20.0);
              if ( v226 == v225 )
              {
                v284 = *v339;
                v229 = v322;
                v285 = v226 - *v339;
                v286 = 0xAAAAAAAAAAAAAAABLL * (v285 >> 2);
                v287 = 0x1555555555555555LL;
                if ( v286 + 1 > 0x1555555555555555LL )
                  goto LABEL_324;
                v288 = 0xAAAAAAAAAAAAAAABLL * (v225 - v284);
                if ( v288 >= 0xAAAAAAAAAAAAAAALL
                  || ((v289 = 2 * v288, v289 >= v286 + 1) ? (v287 = v289) : (v287 = v286 + 1), v287) )
                {
                  v290 = ___Znwm(12 * v287);
                }
                else
                {
                  v290 = 0;
                }
                v291 = (v290 + 4 * (v285 >> 2));
                v292 = v290 + 12 * v287;
                v230 = v291 + 3;
                v293 = v291 - v285;
                *v291 = v227;
                v291[1] = v228;
                v291[2] = v322;
                if ( v285 >= 1 )
                  __memcpy(v291 - v285, v284, v285);
                *(v339 + 16) = v292;
                v48 = v339;
                *v339 = v293;
                *(v339 + 8) = v230;
                if ( v284 )
                {
                  ___ZdlPv(v284);
                  v230 = *(v339 + 8);
                }
              }
              else
              {
                *v226 = v227;
                v226[1] = v228;
                v229 = v322;
                v230 = v226 + 3;
                v226[2] = v322;
                *(v339 + 8) = v226 + 3;
              }
              v294 = *(v48 + 16);
              if ( v230 == v294 )
              {
                v295 = *v48;
                v296 = v294 - *v48;
                v297 = 0xAAAAAAAAAAAAAAABLL * (v296 >> 2);
                v298 = 0x1555555555555555LL;
                if ( v297 + 1 > 0x1555555555555555LL )
                  goto LABEL_324;
                if ( v297 >= 0xAAAAAAAAAAAAAAALL
                  || (0x5555555555555556LL * (v296 >> 2) >= v297 + 1
                    ? (v298 = 0x5555555555555556LL * (v296 >> 2))
                    : (v298 = v297 + 1),
                      v298) )
                {
                  v299 = ___Znwm(12 * v298);
                }
                else
                {
                  v299 = 0;
                }
                v300 = (v299 + 4 * (v296 >> 2));
                v301 = v299 + 12 * v298;
                v302 = v300 + 3;
                v303 = v300 - v296;
                *v300 = v213;
                v300[1] = v214;
                v300[2] = v229;
                if ( v296 >= 1 )
                  __memcpy(v300 - v296, v295, v296);
                *(v339 + 16) = v301;
                v48 = v339;
                *v339 = v303;
                *(v339 + 8) = v302;
                if ( v295 )
                  ___ZdlPv(v295);
              }
              else
              {
                *v230 = v213;
                v230[1] = v214;
                v230[2] = v229;
                *(v48 + 8) = v230 + 3;
              }
              v349 = -1;
              LogicGamePlayUtil::getClosestAnyCollision(v213, v214, v203, v204, TileMap, &v349, 0, 1, 0, 0);
              v304 = v337;
              if ( v349 != -1 )
              {
                v321 = LogicMath::clamp(v349, 1u, *(TileMap + 152) - 2);
                v304 = LogicMath::clamp(SHIDWORD(v349), 1u, *(TileMap + 156) - 2);
              }
              v305 = v304 - v214;
              v306 = v321 - v213;
              v307 = v304;
              v308 = v334 - v229;
              v309 = v211 + -198.0;
              v310 = ((v308 * v308) + (v306 * v306)) + (v305 * v305);
              v311 = Utility::sqrt(v310);
              if ( v311 <= (v211 + -198.0) )
              {
                v215 = v321;
                v216 = v334;
                v217 = v307;
              }
              else
              {
                v312 = v311;
                if ( v310 > 0.00001 )
                {
                  v313 = 1.0 / Utility::sqrt(v310);
                  v306 = v313 * v306;
                  v305 = v313 * v305;
                  v308 = v313 * v308;
                }
                v314 = v312 - v309;
                v217 = v307 - (v305 * (v312 - v309));
                v215 = v321 - (v306 * (v312 - v309));
                v216 = v334 - (v308 * v314);
              }
            }
            else
            {
              v215 = LogicMath::clamp(v349, 1u, *(TileMap + 152) - 2);
              v216 = v334;
              v217 = LogicMath::clamp(SHIDWORD(v349), 1u, *(TileMap + 156) - 2);
            }
            v129 = *(v48 + 8);
            v315 = *(v48 + 16);
            if ( v129 != v315 )
            {
              *v129 = v215;
              v129[1] = v217;
              v129[2] = v216;
LABEL_102:
              *(v48 + 8) = v129 + 3;
              return;
            }
            v120 = *v48;
            v121 = v129 - *v48;
            v316 = 0xAAAAAAAAAAAAAAABLL * (v121 >> 2);
            v317 = 0x1555555555555555LL;
            if ( v316 + 1 <= 0x1555555555555555LL )
            {
              v318 = 0xAAAAAAAAAAAAAAABLL * (v315 - v120);
              if ( v318 >= 0xAAAAAAAAAAAAAAALL
                || ((v319 = 2 * v318, v319 >= v316 + 1) ? (v317 = v319) : (v317 = v316 + 1), v317) )
              {
                v320 = ___Znwm(12 * v317);
              }
              else
              {
                v320 = 0;
              }
              v125 = (v320 + 4 * (v121 >> 2));
              v126 = v121 < 1;
              v127 = v320 + 12 * v317;
              *v125 = v215;
              v125[1] = v217;
              v125[2] = v216;
              goto LABEL_273;
            }
LABEL_324:
            __abort();
          }
          LogicGamePlayUtil::getClosestAnyCollision(v53, v54, v203, v204, TileMap, &v349, 0, 1, 0, 0);
          v218 = v337;
          if ( v349 != -1 )
          {
            v321 = LogicMath::clamp(v349, 1u, *(TileMap + 152) - 2);
            v218 = LogicMath::clamp(SHIDWORD(v349), 1u, *(TileMap + 156) - 2);
          }
          v219 = v321;
          v220 = v334;
          v221 = Utility::sqrt((((v334 - v322) * (v334 - v322)) + ((v321 - v340) * (v321 - v340))) + ((v218 - v333) * (v218 - v333)));
          if ( v221 > (v200 + -198.0) )
          {
            v222 = (v200 + -198.0) - v221;
            v219 = v321 + (v222 * v57);
            v218 = v218 + (v222 * v35);
            v220 = v334 + (v222 * v335);
          }
          v224 = *(v339 + 8);
          v223 = *(v339 + 16);
          v84 = v220;
          v138 = v219;
          v139 = v218;
          if ( v224 != v223 )
          {
            *v224 = v219;
            v224[1] = v218;
            v224[2] = v220;
            *(v339 + 8) = v224 + 3;
            return;
          }
          v120 = *v339;
          v121 = v224 - *v339;
          v172 = 0xAAAAAAAAAAAAAAABLL * (v121 >> 2);
          v148 = 0x1555555555555555LL;
          if ( v172 + 1 > 0x1555555555555555LL )
            goto LABEL_324;
          v280 = 0xAAAAAAAAAAAAAAABLL * (v223 - v120);
          if ( v280 >= 0xAAAAAAAAAAAAAAALL )
            goto LABEL_270;
          v281 = 2 * v280;
          v148 = v281 >= v172 + 1 ? v281 : v172 + 1;
          if ( v148 )
            goto LABEL_270;
          goto LABEL_156;
        }
LABEL_42:
        v347 = 0;
        v348 = 0;
        std::vector<Vector3<float>>::emplace_back<Vector3<float>>(v339, &v347);
        v345 = 0;
        v346 = 0;
        std::vector<Vector3<float>>::emplace_back<Vector3<float>>(v339, &v345);
        PathSprite::updateShape(*(a1 + 672), v339, 50.0);
        *(*(a1 + 672) + 8LL) = 0;
        *(*(a1 + 656) + 8LL) = 1;
        if ( *(GameScreen::getLogicBattle(a1) + 268) == 5 )
        {
          v86 = *(a1 + 400);
          if ( v86 )
          {
            if ( (BattleTutorial::shouldUseAutoShoot(v86) & 1) != 0
              || (v174 = *(a1 + 400)) != 0
              && (BattleTutorial::shouldUseUltiShoot(v174) & 1) != 0
              && LogicCharacterClient::getUltiSkill(a2) != a3 )
            {
              *(*(a1 + 656) + 8LL) = 0;
            }
          }
        }
        v175 = CombatHUD::s_mirrorPlayfield;
        v176 = __atan2f(y, -v35);
        if ( v175 )
          v177 = 1.5708;
        else
          v177 = 4.7124;
        VisualCastingRange = LogicSkillData::getVisualCastingRange(a3);
        if ( VisualCastingRange <= 0 )
          VisualCastingRange = LogicSkillData::getCastingRangeTiles(a3);
        v179 = v177 + v176;
        CustomValue1 = LogicSkillData::getSpread(a3);
        if ( LogicCharacterClient::getUltiSkill(a2) == a3 )
        {
          CardValueForPassive = LogicPlayer::getCardValueForPassive(v22, 35, 2);
          CustomValue1 -= CardValueForPassive & ~(CardValueForPassive >> 31);
        }
        else if ( v22 )
        {
          v181 = *(v22 + 264);
          if ( v181 )
          {
            if ( *(v181 + 40) && *(v181 + 20) == 23 && LogicAccessoryData::getSubType(*v181) == 1 )
              CustomValue1 = LogicAccessoryData::getCustomValue1(*v181);
          }
        }
        v183 = *(a1 + 656);
        v184 = ((VisualCastingRange + RangeAddSubtiles) * 16.0) + (LogicSkillData::getCastingRangeVisualAdd(a3) * 0.16);
        v185 = LogicGamePlayUtil::weaponSpreadToAngleRad(CustomValue1);
        AttackRadiusSprite::set(v183, 24.0, v184, 1.0, v179, v185);
        DisplayObject::setShader(*(a1 + 656), 32);
        return;
      }
LABEL_31:
      v59 = v50;
      v60 = BattleMode::getInstance();
      v61 = LogicBattleModeClient::getTileMap(*(v60 + 48));
      v62 = 100 * (LogicSkillData::getCastingRangeTiles(a3) + RangeAddSubtiles);
      v331 = v340 + (y * v62);
      v63 = v18 + (v35 * v62);
      LogicVector2::LogicVector2(v350);
      v350[0] = -1;
      if ( ProjectileByName )
      {
        v64 = v335;
        if ( v42 | ((LogicProjectileData::passesEnvironment(ProjectileByName) & 1) == 0) )
        {
          v65 = LogicProjectileData::piercesEnvironment(ProjectileByName);
LABEL_48:
          ClosestAnyCollision = LogicGamePlayUtil::getClosestAnyCollision(
                                  v53,
                                  v54,
                                  v331,
                                  v63,
                                  v61,
                                  v350,
                                  0,
                                  ProjectileByName != 0,
                                  v65 & 1,
                                  0);
LABEL_50:
          v89 = *(v339 + 8);
          v88 = *(v339 + 16);
          if ( v89 == v88 )
          {
            v90 = *v339;
            v91 = v61;
            v92 = v89 - *v339;
            v93 = 0xAAAAAAAAAAAAAAABLL * (v92 >> 2);
            v94 = 0x1555555555555555LL;
            if ( v93 + 1 > 0x1555555555555555LL )
              goto LABEL_324;
            v95 = 0xAAAAAAAAAAAAAAABLL * (v88 - v90);
            if ( v95 >= 0xAAAAAAAAAAAAAAALL || ((v96 = 2 * v95, v96 >= v93 + 1) ? (v94 = v96) : (v94 = v93 + 1), v94) )
              v97 = ___Znwm(12 * v94);
            else
              v97 = 0;
            v98 = (v97 + 4 * (v92 >> 2));
            *v98 = v51;
            v98[1] = v52;
            v99 = v97 + 12 * v94;
            v100 = v98 + 3;
            v101 = v98 - v92;
            v98[2] = v332;
            if ( v92 >= 1 )
              __memcpy(v98 - v92, v90, v92);
            v84 = v334;
            *v339 = v101;
            *(v339 + 8) = v100;
            *(v339 + 16) = v99;
            v48 = v339;
            v61 = v91;
            if ( v90 )
              ___ZdlPv(v90);
          }
          else
          {
            *v89 = v51;
            v89[1] = v52;
            v84 = v334;
            v89[2] = v332;
            *(v339 + 8) = v89 + 3;
          }
          if ( LODWORD(v350[0]) != -1 )
          {
            v102 = v64;
            v103 = SHIDWORD(v350[0]);
            v59 = LogicMath::clamp(SLODWORD(v350[0]), 1u, *(v61 + 152) - 2);
            v337 = LogicMath::clamp(v103, 1u, *(v61 + 156) - 2);
            if ( ProjectileByName && (LogicProjectileData::isBouncing(ProjectileByName) & 1) == 0 )
            {
              v84 = v334;
            }
            else
            {
              v84 = v334;
              v104 = v62
                   - Utility::sqrt((((v41 - v334) * (v41 - v334)) + ((v340 - v59) * (v340 - v59))) + ((v333 - v337) * (v333 - v337)));
              if ( v104 >= 1 )
              {
                if ( ProjectileByName && (LogicProjectileData::isBouncing(ProjectileByName) & 1) != 0 )
                  v104 += LogicProjectileData::getDistanceAddFromBounce(ProjectileByName);
                v105 = v41 + (v102 * v62);
                if ( LogicSkillData::getAttackPattern(a3) == 7 )
                  v104 = LogicMath::clamp(v104, 1u, 600);
                v106 = v105 - v334;
                v107 = v331 - v59;
                v108 = v63 - v337;
                if ( ClosestAnyCollision == 4 || ClosestAnyCollision == 1 )
                  v108 = -v108;
                else
                  v107 = -v107;
                v135 = ((v106 * v106) + (v107 * v107)) + (v108 * v108);
                v136 = v337 - (v35 * 10.0);
                if ( v135 > 0.00001 )
                {
                  v137 = 1.0 / Utility::sqrt(v135);
                  v107 = v137 * v107;
                  v108 = v137 * v108;
                  v106 = v137 * v106;
                }
                v341 = v59 - (y * 10.0);
                v138 = v59 + (v107 * v104);
                v139 = v337 + (v108 * v104);
                v350[0] = -1;
                if ( ProjectileByName )
                  v140 = LogicProjectileData::piercesEnvironment(ProjectileByName);
                else
                  v140 = 0;
                v141 = v335;
                v142 = v106 * v104;
                LogicGamePlayUtil::getClosestAnyCollision(
                  (v59 - (y * 10.0)),
                  v136,
                  v138,
                  v139,
                  v61,
                  v350,
                  0,
                  ProjectileByName != 0,
                  v140 & 1,
                  0);
                if ( LODWORD(v350[0]) != -1 )
                {
                  v143 = SHIDWORD(v350[0]);
                  v138 = LogicMath::clamp(SLODWORD(v350[0]), 1u, *(v61 + 152) - 2);
                  v139 = LogicMath::clamp(v143, 1u, *(v61 + 156) - 2);
                  Utility::sqrt(((v142 * v142) + ((v59 - v138) * (v59 - v138))) + ((v337 - v139) * (v337 - v139)));
                  v144 = ((v142 * v142) + ((v138 - v59) * (v138 - v59))) + ((v139 - v337) * (v139 - v337));
                  if ( v144 > 0.00001 )
                    Utility::sqrt(v144);
                  v141 = v335;
                }
                v146 = *(v48 + 8);
                v145 = *(v48 + 16);
                v147 = v334 - (v141 * 10.0);
                v148 = 0x1555555555555555LL;
                if ( v146 == v145 )
                {
                  v151 = *v48;
                  v152 = v146 - *v48;
                  v153 = 0xAAAAAAAAAAAAAAABLL * (v152 >> 2);
                  if ( v153 + 1 > 0x1555555555555555LL )
                    goto LABEL_324;
                  v154 = 0xAAAAAAAAAAAAAAABLL * (v145 - v151);
                  v155 = 0x1555555555555555LL;
                  if ( v154 >= 0xAAAAAAAAAAAAAAALL
                    || ((v156 = 2 * v154, v156 >= v153 + 1) ? (v155 = v156) : (v155 = v153 + 1), v155) )
                  {
                    v157 = ___Znwm(12 * v155);
                  }
                  else
                  {
                    v157 = 0;
                  }
                  v158 = (v157 + 4 * (v152 >> 2));
                  v159 = v157 + 12 * v155;
                  v149 = v158 + 3;
                  v160 = v158 - v152;
                  *v158 = v341;
                  v158[1] = v136;
                  v158[2] = v147;
                  if ( v152 >= 1 )
                    __memcpy(v158 - v152, v151, v152);
                  v150 = v334;
                  *(v339 + 16) = v159;
                  v48 = v339;
                  *v339 = v160;
                  *(v339 + 8) = v149;
                  if ( v151 )
                  {
                    ___ZdlPv(v151);
                    v149 = *(v339 + 8);
                  }
                }
                else
                {
                  v149 = v146 + 3;
                  v146[2] = v147;
                  *v146 = v341;
                  v146[1] = v136;
                  v150 = v334;
                  *(v48 + 8) = v146 + 3;
                }
                v161 = *(v48 + 16);
                if ( v149 == v161 )
                {
                  v163 = *v48;
                  v164 = v161 - *v48;
                  v165 = 0xAAAAAAAAAAAAAAABLL * (v164 >> 2);
                  if ( v165 + 1 > 0x1555555555555555LL )
                    goto LABEL_324;
                  v166 = 0x1555555555555555LL;
                  if ( v165 >= 0xAAAAAAAAAAAAAAALL
                    || (0x5555555555555556LL * (v164 >> 2) >= v165 + 1
                      ? (v166 = 0x5555555555555556LL * (v164 >> 2))
                      : (v166 = v165 + 1),
                        v166) )
                  {
                    v167 = ___Znwm(12 * v166);
                  }
                  else
                  {
                    v167 = 0;
                  }
                  v168 = (v167 + 4 * (v164 >> 2));
                  v169 = v167 + 12 * v166;
                  v162 = v168 + 3;
                  v170 = v168 - v164;
                  *v168 = v59;
                  v168[1] = v337;
                  v168[2] = v150;
                  if ( v164 >= 1 )
                    __memcpy(v168 - v164, v163, v164);
                  *(v339 + 16) = v169;
                  v48 = v339;
                  *v339 = v170;
                  *(v339 + 8) = v162;
                  if ( v163 )
                  {
                    ___ZdlPv(v163);
                    v162 = *(v339 + 8);
                  }
                }
                else
                {
                  v149[2] = v150;
                  *v149 = v59;
                  v149[1] = v337;
                  v162 = v149 + 3;
                  *(v48 + 8) = v162;
                }
                v171 = *(v48 + 16);
                v84 = v142 + v150;
                if ( v162 != v171 )
                {
                  *v162 = v138;
                  v162[1] = v139;
                  v162[2] = v84;
                  *(v48 + 8) = v162 + 3;
                  return;
                }
                v120 = *v48;
                v121 = v171 - *v48;
                v172 = 0xAAAAAAAAAAAAAAABLL * (v121 >> 2);
                if ( v172 + 1 > 0x1555555555555555LL )
                  goto LABEL_324;
                if ( v172 >= 0xAAAAAAAAAAAAAAALL
                  || (0x5555555555555556LL * (v121 >> 2) >= v172 + 1
                    ? (v148 = 0x5555555555555556LL * (v121 >> 2))
                    : (v148 = v172 + 1),
                      v148) )
                {
LABEL_270:
                  v173 = ___Znwm(12 * v148);
                  goto LABEL_271;
                }
LABEL_156:
                v173 = 0;
LABEL_271:
                v125 = (v173 + 12 * v172);
                v126 = v121 < 1;
                v127 = v173 + 12 * v148;
                *v125 = v138;
                v125[1] = v139;
                goto LABEL_272;
              }
            }
          }
          v129 = *(v48 + 8);
          v128 = *(v48 + 16);
          if ( v129 != v128 )
          {
            v129[2] = v84;
            *v129 = v59;
            v129[1] = v337;
            goto LABEL_102;
          }
          v120 = *v48;
          v121 = v129 - *v48;
          v130 = 0xAAAAAAAAAAAAAAABLL * (v121 >> 2);
          v131 = 0x1555555555555555LL;
          if ( v130 + 1 > 0x1555555555555555LL )
            goto LABEL_324;
          v132 = 0xAAAAAAAAAAAAAAABLL * (v128 - v120);
          if ( v132 >= 0xAAAAAAAAAAAAAAALL
            || ((v133 = 2 * v132, v133 >= v130 + 1) ? (v131 = v133) : (v131 = v130 + 1), v131) )
          {
            v134 = ___Znwm(12 * v131);
          }
          else
          {
            v134 = 0;
          }
          v125 = (v134 + 4 * (v121 >> 2));
          v126 = v121 < 1;
          v127 = v134 + 12 * v131;
          *v125 = v59;
          v125[1] = v337;
LABEL_272:
          v125[2] = v84;
          goto LABEL_273;
        }
      }
      else
      {
        v64 = v335;
        if ( v42 )
        {
          v65 = 0;
          goto LABEL_48;
        }
      }
      ClosestAnyCollision = -1;
      goto LABEL_50;
    }
  }
  else if ( v42 || *(a3 + 192) == 0 )
  {
    if ( !v42 )
      goto LABEL_42;
    goto LABEL_31;
  }
  if ( !LogicSkillData::getProjectile(a3) || !*(LogicSkillData::getProjectile(a3) + 136) )
  {
    ChargeType = LogicSkillData::getChargeType(a3);
    if ( (LogicGamePlayUtil::isTargetedJumpCharge(ChargeType) & 1) == 0 || *(a3 + 192) != 2 )
    {
      v83 = *(v339 + 8);
      v82 = *(v339 + 16);
      if ( v83 == v82 )
      {
        v109 = *v339;
        v110 = v83 - *v339;
        v111 = 0xAAAAAAAAAAAAAAABLL * (v110 >> 2);
        v112 = 0x1555555555555555LL;
        if ( v111 + 1 > 0x1555555555555555LL )
          goto LABEL_324;
        v113 = 0xAAAAAAAAAAAAAAABLL * (v82 - v109);
        if ( v113 >= 0xAAAAAAAAAAAAAAALL
          || ((v114 = 2 * v113, v114 >= v111 + 1) ? (v112 = v114) : (v112 = v111 + 1), v112) )
        {
          v115 = ___Znwm(12 * v112);
        }
        else
        {
          v115 = 0;
        }
        v116 = (v115 + 4 * (v110 >> 2));
        *v116 = v51;
        v116[1] = v52;
        v117 = v115 + 12 * v112;
        v85 = v116 + 3;
        v118 = v116 - v110;
        v116[2] = v332;
        if ( v110 >= 1 )
          __memcpy(v116 - v110, v109, v110);
        v84 = v20 + (v335 * v43);
        *(v339 + 16) = v117;
        v48 = v339;
        *v339 = v118;
        *(v339 + 8) = v85;
        if ( v109 )
        {
          ___ZdlPv(v109);
          v85 = *(v339 + 8);
        }
      }
      else
      {
        *v83 = v51;
        v83[1] = v52;
        v84 = v20 + (v335 * v43);
        v85 = v83 + 3;
        v83[2] = v332;
        *(v339 + 8) = v83 + 3;
      }
      v119 = *(v48 + 16);
      if ( v85 != v119 )
      {
        v85[2] = v84;
        *v85 = v50;
        v85[1] = v337;
        *(v48 + 8) = v85 + 3;
        return;
      }
      v120 = *v48;
      v121 = v119 - *v48;
      v122 = 0xAAAAAAAAAAAAAAABLL * (v121 >> 2);
      v123 = 0x1555555555555555LL;
      if ( v122 + 1 > 0x1555555555555555LL )
        goto LABEL_324;
      if ( v122 >= 0xAAAAAAAAAAAAAAALL
        || (0x5555555555555556LL * (v121 >> 2) >= v122 + 1
          ? (v123 = 0x5555555555555556LL * (v121 >> 2))
          : (v123 = v122 + 1),
            v123) )
      {
        v124 = ___Znwm(12 * v123);
      }
      else
      {
        v124 = 0;
      }
      v125 = (v124 + 4 * (v121 >> 2));
      v126 = v121 < 1;
      v127 = v124 + 12 * v123;
      *v125 = v50;
      v125[1] = v337;
      goto LABEL_272;
    }
  }
  v67 = v18 + (v35 * 150.0);
  v68 = v50;
  v69 = v51;
  v70 = Utility::sqrt((((v51 - v50) * (v51 - v50)) + ((v67 - v337) * (v67 - v337))) + ((v332 - v334) * (v332 - v334)));
  v71 = v332;
  v72 = v334;
  if ( LogicSkillData::getProjectile(a3) )
  {
    v73 = LogicSkillData::getProjectile(a3);
    v74 = LogicSkillData::getProjectile(a3);
    Speed = LogicProjectileData::getSpeed(v74);
    TravelTicks = LogicProjectileClient::getTravelTicks(v73, v70, Speed);
    v77 = LogicSkillData::getProjectile(a3);
    GravityForRendering = LogicProjectileData::getGravityForRendering(v77);
    InitialZSpeed = LogicProjectileClient::getInitialZSpeed(GravityForRendering, TravelTicks + 1, v71, v72);
    v80 = LogicSkillData::getProjectile(a3);
    v81 = LogicProjectileData::getGravityForRendering(v80);
  }
  else
  {
    if ( *(a3 + 192) == 2 )
    {
      if ( LogicSkillData::getChargeType(a3) == 6 )
      {
        v81 = 30;
        v70 = 2300;
      }
      else if ( LogicSkillData::getChargeType(a3) == 3 )
      {
        v81 = 20;
      }
      else if ( LogicSkillData::getChargeType(a3) == 2 )
      {
        v81 = 100;
        v70 = 2300;
      }
      else if ( LogicSkillData::getChargeType(a3) == 11 )
      {
        v70 = 2300;
        v81 = 50;
      }
      else
      {
        v81 = 30;
      }
    }
    else
    {
      v81 = 30;
    }
    ChargeSpeed = LogicSkillData::getChargeSpeed(a3);
    TravelTicks = LogicMath::max(1, 20 * v70 / ChargeSpeed);
    v48 = v339;
    InitialZSpeed = LogicProjectileClient::getInitialZSpeed(v81, TravelTicks + 1, v71, v72);
  }
  v233 = *(v48 + 8);
  v232 = *(v48 + 16);
  if ( v233 == v232 )
  {
    v234 = *v48;
    v235 = v233 - *v48;
    v236 = 0xAAAAAAAAAAAAAAABLL * (v235 >> 2);
    v237 = 0x1555555555555555LL;
    if ( v236 + 1 > 0x1555555555555555LL )
      goto LABEL_324;
    v238 = 0xAAAAAAAAAAAAAAABLL * (v232 - v234);
    if ( v238 >= 0xAAAAAAAAAAAAAAALL || ((v239 = 2 * v238, v239 >= v236 + 1) ? (v237 = v239) : (v237 = v236 + 1), v237) )
      v240 = ___Znwm(12 * v237);
    else
      v240 = 0;
    v241 = (v240 + 4 * (v235 >> 2));
    v242 = v240 + 12 * v237;
    v243 = v241 + 3;
    v244 = v241 - v235;
    *v241 = v51;
    v241[1] = v67;
    v241[2] = v332;
    if ( v235 >= 1 )
      __memcpy(v241 - v235, v234, v235);
    *(v339 + 16) = v242;
    v48 = v339;
    *v339 = v244;
    *(v339 + 8) = v243;
    if ( v234 )
      ___ZdlPv(v234);
  }
  else
  {
    *v233 = v51;
    v233[1] = v67;
    v233[2] = v332;
    *(v48 + 8) = v233 + 3;
  }
  if ( *(GameScreen::getLogicBattle(a1) + 308) == 22 )
  {
    if ( *(a2 + 232) )
      v245 = 0.6;
    else
      v245 = 1.0;
  }
  else
  {
    v245 = 1.0;
  }
  v246 = LogicMath::max(1, TravelTicks / 32);
  if ( TravelTicks < 1 )
    return;
  v249 = TravelTicks;
  v250 = v68 - v51;
  v251 = v337 - v67;
  v252 = v246;
  v253 = -TravelTicks;
  v254 = 1;
  v255 = 1.0 / TravelTicks;
  v336 = v81;
  while ( 1 )
  {
    v71 += InitialZSpeed;
    if ( v253 + v254 && v254 % v252 )
      goto LABEL_234;
    v256 = v254 * v255;
    v257 = v69 + (v256 * v250);
    *&v248 = v67 + (v256 * v251);
    *&v247 = v71;
    if ( v256 > v245 )
      break;
    v258 = *(v48 + 8);
    v259 = *(v48 + 16);
    if ( v258 == v259 )
    {
      v260 = *v48;
      v261 = v258 - *v48;
      v262 = 0xAAAAAAAAAAAAAAABLL * (v261 >> 2);
      if ( v262 + 1 > 0x1555555555555555LL )
        goto LABEL_324;
      v263 = 0xAAAAAAAAAAAAAAABLL * ((v259 - v260) >> 2);
      v264 = 0x1555555555555555LL;
      if ( v263 >= 0xAAAAAAAAAAAAAAALL
        || ((v265 = 2 * v263, v265 >= v262 + 1) ? (v264 = v265) : (v264 = v262 + 1), v264) )
      {
        v342 = v248;
        v338 = v247;
        v266 = ___Znwm(12 * v264);
        v247 = v338;
        v248 = v342;
      }
      else
      {
        v266 = 0;
      }
      v267 = v266 + 4 * (v261 >> 2);
      v268 = v266 + 12 * v264;
      v269 = v267 + 12;
      v270 = v267 - v261;
      *v267 = v257;
      *(v267 + 4) = v248;
      *(v267 + 8) = v247;
      if ( v261 >= 1 )
        __memcpy((v267 - v261), v260, v261);
      *v339 = v270;
      *(v339 + 8) = v269;
      v81 = v336;
      *(v339 + 16) = v268;
      v48 = v339;
      if ( v260 )
        ___ZdlPv(v260);
    }
    else
    {
      *v258 = v257;
      *(v258 + 4) = v248;
      *(v258 + 8) = v247;
      *(v48 + 8) = v258 + 12;
    }
LABEL_234:
    ++v254;
    InitialZSpeed -= v81;
    if ( v253 + v254 == 1 )
      return;
  }
  *(&v248 + 1) = v71;
  v129 = *(v48 + 8);
  v271 = *(v48 + 16);
  v272 = (v245 - ((v254 - 1) / v249)) / (v256 - ((v254 - 1) / v249));
  v273 = *(v129 - 3) + ((v257 - *(v129 - 3)) * v272);
  v274 = vmla_n_f32(*(v129 - 2), vsub_f32(*&v248, *(v129 - 2)), v272).n64_u64[0];
  if ( v129 != v271 )
  {
    *v129 = v273;
    *(v129 + 1) = v274;
    goto LABEL_102;
  }
  v120 = *v48;
  v121 = v129 - *v48;
  v275 = 0xAAAAAAAAAAAAAAABLL * (v121 >> 2);
  v276 = 0x1555555555555555LL;
  if ( v275 + 1 > 0x1555555555555555LL )
    goto LABEL_324;
  v277 = 0xAAAAAAAAAAAAAAABLL * (v271 - v120);
  if ( v277 >= 0xAAAAAAAAAAAAAAALL || ((v278 = 2 * v277, v278 >= v275 + 1) ? (v276 = v278) : (v276 = v275 + 1), v276) )
    v279 = ___Znwm(12 * v276);
  else
    v279 = 0;
  v126 = v121 < 1;
  v125 = (v279 + 4 * (v121 >> 2));
  v127 = v279 + 12 * v276;
  *v125 = v273;
  *(v125 + 1) = v274;
LABEL_273:
  v282 = v125 + 3;
  v283 = v125 - v121;
  if ( !v126 )
    __memcpy(v125 - v121, v120, v121);
  *v339 = v283;
  *(v339 + 8) = v282;
  *(v339 + 16) = v127;
  if ( v120 )
    ___ZdlPv(v120);
}
// 6CFB08: variable 'v248' is possibly undefined
// 6CFB0C: variable 'v247' is possibly undefined
// 2C26B0: using guessed type __int64 __fastcall LogicCharacterClient::getCharacterData(_QWORD);
// 11F2E98: using guessed type char CombatHUD::s_mirrorPlayfield;

//----- (00000000006DF780) ----------------------------------------------------
float __fastcall BattleScreen::getMoveStickEditingX(__int64 a1)
{
  return *(a1 + 492) + *(a1 + 460);
}

//----- (00000000006E2D64) ----------------------------------------------------
__int64 __fastcall BattleScreen::handleTouchReleased(__int64 a1, float *a2)
{
  __int64 Instance; // x0
  __int64 GameObject; // x0
  int v6; // w8
  __int64 v7; // x20
  __int64 v8; // x0
  __int64 v9; // x0
  float v10; // w8
  float v11; // w9
  char v12; // w22
  __int64 v13; // x0
  _QWORD *v14; // x21
  __int64 v15; // x0
  int OwnPlayerIndex; // w0
  __int64 NextSkillClient; // x21
  __int64 v18; // x0
  __int64 v19; // x0
  char shouldUseUltiShoot; // w21
  __int64 v21; // x20
  void *v22; // x0
  __int64 v23; // x20
  _QWORD *v24; // x0
  _BYTE *v25; // x0
  __int64 v26; // x0
  __int64 v27; // x0
  __int64 UltiSkill; // x22
  __int64 v29; // x0
  __int64 v30; // x0
  __int64 v31; // x0
  __int64 LogicBattle; // x0
  __int64 LinkedCarryable; // x0
  __int64 CarryableData; // x22
  void *ThrowSkillUlti; // x0
  __int64 SkillByName; // x22
  __int64 Data; // x0
  int v38; // w24
  unsigned __int64 v39; // x0
  int v40; // w22
  int MoveAngle; // w0
  int v42; // w23
  int v43; // w22
  int v44; // w0
  unsigned __int64 v45; // x24
  __int64 v46; // x0
  void *v48; // x0
  __int64 v49; // x20
  _QWORD *v50; // x0
  __int64 v51; // x0
  __int64 v52; // x20
  void *String; // x0
  __int64 v54; // x20
  _QWORD *SoundByName; // x0
  __int64 v56; // x0
  __int64 v57; // x20
  void *v58; // x0
  __int64 v59; // x20
  _QWORD *v60; // x0
  __int64 v61; // [xsp+0h] [xbp-A0h] BYREF
  _BYTE v62[16]; // [xsp+8h] [xbp-98h] BYREF
  _BYTE v63[16]; // [xsp+18h] [xbp-88h] BYREF
  _BYTE v64[16]; // [xsp+28h] [xbp-78h] BYREF
  _BYTE v65[16]; // [xsp+38h] [xbp-68h] BYREF
  _BYTE v66[16]; // [xsp+48h] [xbp-58h] BYREF
  __int64 v67; // [xsp+58h] [xbp-48h]

  v67 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( (*(*(BattleMode::getInstance() + 48) + 328LL) - 1) <= 1 )
  {
    if ( !*(a1 + 1744) )
      (*(**(a1 + 368) + 64LL))(*(a1 + 368), a2);
    return 0;
  }
  Instance = BattleMode::getInstance();
  GameObject = LogicGameObjectManagerClient::findGameObject(*(*(a1 + 408) + 8LL), *(*(Instance + 48) + 264LL));
  v6 = *(a2 + 20);
  v7 = GameObject;
  if ( v6 != *(a1 + 1648) )
  {
    if ( v6 != *(a1 + 1652) && v6 != *(a1 + 1660) )
      return 0;
    v9 = *(a1 + 424);
    if ( v9 )
      (*(*v9 + 24LL))(v9);
    *(a1 + 424) = 0;
    v10 = a2[13];
    *(a1 + 516) = v10;
    v11 = a2[14];
    *(a1 + 520) = v11;
    v61 = 0;
    RenderSystem::screenToLogicClampToWorld(*(a1 + 376), &v61 + 1, &v61, v10, v11);
    *(a1 + 540) = HIDWORD(v61);
    *(a1 + 544) = v61;
    if ( !v7 || !*(a1 + 1683) || *(*(a1 + 392) + 1152LL) )
    {
LABEL_17:
      v12 = 0;
      if ( *(a1 + 1656) )
        goto LABEL_18;
      goto LABEL_54;
    }
    if ( !*(a1 + 1547) )
    {
      if ( !*(a1 + 1708) )
        goto LABEL_17;
      if ( *(GameScreen::getLogicBattle(a1) + 268) != 5 )
        goto LABEL_31;
      v26 = *(a1 + 400);
      if ( !v26 )
        goto LABEL_60;
      if ( (BattleTutorial::shouldUseAutoShoot(v26) & 1) != 0 )
      {
LABEL_31:
        v12 = BattleScreen::handleAutoShoot(a1, v7);
        if ( *(a1 + 1656) )
        {
LABEL_18:
          v13 = *(a1 + 392);
          *(a1 + 1642) = 0;
          *(a1 + 1652) = -1;
          *(a1 + 1547) = 0;
          *(a1 + 1660) = -1;
          CombatHUD::setUltiStickState(v13);
          if ( (v12 & 1) == 0 )
            CombatHUD::ultiButtonActivated();
          goto LABEL_55;
        }
LABEL_54:
        v46 = *(a1 + 392);
        *(a1 + 1641) = 0;
        *(a1 + 1652) = -1;
        *(a1 + 1547) = 0;
        *(a1 + 1660) = -1;
        CombatHUD::setShootStickState(v46, 0);
LABEL_55:
        *(a1 + 1643) = 0;
        return 0;
      }
      v51 = *(a1 + 400);
      if ( v51 )
      {
        if ( (BattleTutorial::shouldUseUltiShoot(v51) & 1) != 0 )
        {
          v52 = GUI::getInstance();
          String = StringTable::getString("TID_USE_ULTI_TUTORIAL");
          GUI::showFloaterTextAtDefaultPos(v52, String, -1, 0.0);
          v54 = SoundManager::sm_pInstance;
          String::String(v63, "Bad_brawler");
          SoundByName = LogicDataTables::getSoundByName(v63, 0);
          SoundManager::playSound(v54, SoundByName, -1, -1, 1.0, 0.0, 1.0);
          v25 = v63;
          goto LABEL_59;
        }
        v56 = *(a1 + 400);
        if ( v56 && BattleTutorial::shouldUseManualShoot(v56) )
        {
          v57 = GUI::getInstance();
          v58 = StringTable::getString("TID_USE_MANUAL_FIRE_TUTORIAL");
          GUI::showFloaterTextAtDefaultPos(v57, v58, -1, 0.0);
          v59 = SoundManager::sm_pInstance;
          String::String(v62, "Bad_brawler");
          v60 = LogicDataTables::getSoundByName(v62, 0);
          SoundManager::playSound(v59, v60, -1, -1, 1.0, 0.0, 1.0);
          v25 = v62;
          goto LABEL_59;
        }
      }
LABEL_60:
      if ( *(a1 + 1656) )
        CombatHUD::ultiButtonActivated();
      goto LABEL_17;
    }
    v14 = *(BattleMode::getInstance() + 48);
    v15 = BattleMode::getInstance();
    OwnPlayerIndex = LogicBattleModeClient::getOwnPlayerIndex(*(v15 + 48));
    NextSkillClient = LogicCharacterClientOwn::getNextSkillClient(v7, *(*v14 + 8LL * OwnPlayerIndex));
    if ( *(GameScreen::getLogicBattle(a1) + 268) != 5
      || (v18 = *(a1 + 400)) == 0
      || (BattleTutorial::shouldUseAutoShoot(v18) & 1) == 0
      && ((v27 = *(a1 + 400)) == 0
       || (BattleTutorial::shouldUseUltiShoot(v27) & 1) == 0
       || (UltiSkill = LogicCharacterClient::getUltiSkill(v7), UltiSkill == LogicSkillClient::getData(NextSkillClient))) )
    {
      if ( *(v7 + 232)
        && (v29 = GameScreen::getLogicBattle(a1),
            v30 = LogicCharacterClient::getLinkedCarryable(v7, v29),
            v31 = LogicCharacterClient::getCarryableData(v30),
            LogicCarryableData::getThrowOverWalls(v31)) )
      {
        LogicBattle = GameScreen::getLogicBattle(a1);
        LinkedCarryable = LogicCharacterClient::getLinkedCarryable(v7, LogicBattle);
        CarryableData = LogicCharacterClient::getCarryableData(LinkedCarryable);
        if ( (LogicCharacterClientOwn::getUltiModeOnClient(v7) & 1) != 0 )
          ThrowSkillUlti = LogicCarryableData::getThrowSkillUlti(CarryableData);
        else
          ThrowSkillUlti = LogicCarryableData::getThrowSkill(CarryableData);
        String::String(v66, ThrowSkillUlti);
        SkillByName = LogicDataTables::getSkillByName(v66, 0);
        String::~String(v66);
      }
      else
      {
        SkillByName = LogicSkillClient::getData(NextSkillClient);
      }
      Data = LogicSkillClient::getData(NextSkillClient);
      if ( LogicSkillData::shouldFaceMovement(Data) )
      {
        v38 = *(v7 + 232);
        v39 = BattleScreen::convertToControlScheme(a1, v7, SkillByName);
        if ( !v38 )
        {
          v40 = LogicGameObjectClient::getX(v7);
          MoveAngle = LogicCharacterClient::getMoveAngle(v7);
          v42 = LogicMath::cos(MoveAngle) + v40;
          v43 = LogicGameObjectClient::getY(v7);
          v44 = LogicCharacterClient::getMoveAngle(v7);
          LODWORD(v45) = LogicMath::sin(v44) + v43;
          goto LABEL_48;
        }
      }
      else
      {
        v39 = BattleScreen::convertToControlScheme(a1, v7, SkillByName);
      }
      v42 = v39;
      v45 = HIDWORD(v39);
LABEL_48:
      v12 = BattleScreen::tryToActivateSkill(a1, v7, NextSkillClient, v42, v45, 0, 0);
      if ( (v12 & 1) == 0 )
      {
        if ( *(v7 + 232) || *(NextSkillClient + 16) < 1000 )
        {
          Character::playDryFireEffect(*(v7 + 32));
        }
        else
        {
          *(a1 + 1548) = v42;
          *(a1 + 1552) = v45;
          *(a1 + 1568) = LogicSkillClient::getData(NextSkillClient);
          *(a1 + 1556) = 0;
          *(a1 + 1576) = 1050253722;
          *(a1 + 1560) = 0;
        }
      }
      *(a1 + 1536) = 0;
      *(a1 + 500) = 0;
      if ( *(a1 + 1656) )
        goto LABEL_18;
      goto LABEL_54;
    }
    v19 = *(a1 + 400);
    if ( v19 )
    {
      shouldUseUltiShoot = BattleTutorial::shouldUseUltiShoot(v19);
      v21 = GUI::getInstance();
      if ( (shouldUseUltiShoot & 1) != 0 )
      {
        v22 = StringTable::getString("TID_USE_ULTI_TUTORIAL");
        GUI::showFloaterTextAtDefaultPos(v21, v22, -1, 0.0);
        v23 = SoundManager::sm_pInstance;
        String::String(v65, "Bad_brawler");
        v24 = LogicDataTables::getSoundByName(v65, 0);
        SoundManager::playSound(v23, v24, -1, -1, 1.0, 0.0, 1.0);
        v25 = v65;
LABEL_59:
        String::~String(v25);
        goto LABEL_60;
      }
    }
    else
    {
      v21 = GUI::getInstance();
    }
    v48 = StringTable::getString("TID_USE_AUTOFIRE_TUTORIAL");
    GUI::showFloaterTextAtDefaultPos(v21, v48, -1, 0.0);
    v49 = SoundManager::sm_pInstance;
    String::String(v64, "Bad_brawler");
    v50 = LogicDataTables::getSoundByName(v64, 0);
    SoundManager::playSound(v49, v50, -1, -1, 1.0, 0.0, 1.0);
    v25 = v64;
    goto LABEL_59;
  }
  *(a1 + 1640) = 0;
  *(a1 + 1645) = 0;
  if ( GameObject && *(a1 + 1646) && *(a1 + 1683) )
    BattleScreen::stopWithStick(a1, GameObject, 0);
  v8 = *(a1 + 392);
  *(a1 + 1646) = 0;
  *(a1 + 1648) = -1;
  CombatHUD::setMoveStickState(v8, 0);
  return 0;
}
// 11FD630: using guessed type __int64 SoundManager::sm_pInstance;

//----- (00000000006E8098) ----------------------------------------------------
void __fastcall BattleScreen::updateMovement(__int64 a1, __int64 a2, __int64 a3)
{
  float v6; // s10
  float v7; // s9
  float v8; // s8
  float Height; // s11
  float v10; // s11
  __int64 CharacterData; // x0
  bool canWalkOverWater; // w22
  __int64 Instance; // x0
  _DWORD *ControlledProjectile; // x0
  int v15; // w20
  __int64 v16; // x23
  float v17; // s10
  float v18; // s9
  float v19; // s0
  float v20; // s8
  float v21; // s0
  float v22; // s11
  float v23; // s10
  float v24; // s9
  float v25; // s8
  signed int v26; // w21
  int TilemapWidth; // w0
  int v28; // w20
  int TilemapHeight; // w0
  int v30; // w0
  int v31; // w21
  int *v32; // x22
  __int64 v33; // x0
  int v34; // w23
  bool v35; // w25
  float v36; // s0
  float v37; // s11
  float v38; // s0
  int v39; // w22
  int v40; // w23
  int v41; // w24
  int v42; // w0
  int ClosestAnyCollision; // w0
  int v44; // w22
  int v45; // w26
  int v46; // w0
  int v47; // w23
  int v48; // w27
  int v49; // w24
  int v50; // w23
  int v51; // w0
  bool v52; // cc
  int v53; // w8
  int v54; // w26
  int v55; // w0
  int v56; // w26
  int v57; // w1
  int v58; // w0
  int v59; // w25
  int v60; // w8
  int v61; // w27
  int v62; // w0
  int v63; // w27
  int v64; // w1
  int v65; // w0
  int v66; // w24
  int v67; // w0
  int v68; // w21
  int v69; // w0
  int v70; // w23
  int v71; // w22
  int v72; // w21
  int v73; // w0
  int v74; // w0
  int v75; // w21
  int v76; // w0
  int v77; // w22
  unsigned int v78; // w23
  unsigned int v79; // w8
  int *v80; // x23
  __int64 v81; // x0
  __int64 LogicBattle; // x0
  __int64 CurrentActiveOrCastingSkill; // x0
  int v84; // [xsp+1Ch] [xbp-94h]
  int v85; // [xsp+20h] [xbp-90h]
  int v86; // [xsp+20h] [xbp-90h]
  _BOOL4 v87; // [xsp+24h] [xbp-8Ch]
  int v88; // [xsp+24h] [xbp-8Ch]
  int v89; // [xsp+28h] [xbp-88h]
  _BOOL4 v90; // [xsp+28h] [xbp-88h]
  bool v91; // [xsp+2Ch] [xbp-84h]
  _QWORD v92[2]; // [xsp+30h] [xbp-80h] BYREF

  v92[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !*(a1 + 1640) || !a2 || !*(a1 + 1683) || *(a2 + 316) || *(*(a1 + 392) + 1152LL) )
  {
LABEL_6:
    *(a1 + 1728) = vdup_n_s32(0xFFFFFED4);
    return;
  }
  if ( *(a2 + 521) )
    *(a1 + 1728) = vdup_n_s32(0xFFFFFED4);
  v6 = *(a1 + 460) - *(a1 + 468);
  v7 = *(a1 + 464) - *(a1 + 472);
  v8 = Utility::sqrt((v6 * v6) + (v7 * v7));
  Height = Screen::getHeight();
  v10 = 19.091 / ((Height / Screen::getDpiClass()) + 1.0);
  CharacterData = LogicCharacterClient::getCharacterData(a2);
  canWalkOverWater = LogicCharacterData::canWalkOverWater(CharacterData);
  Instance = BattleMode::getInstance();
  ControlledProjectile = LogicCharacterClient::getControlledProjectile(a2, *(Instance + 48));
  if ( ControlledProjectile )
  {
    if ( v8 > (v10 + v10) )
    {
      v15 = CombatHUD::s_mirrorPlayfield;
      v16 = ControlledProjectile;
      v17 = (v6 * 600.0) / v8;
      v18 = (v7 * 600.0) / v8;
      v19 = LogicGameObjectClient::getX(ControlledProjectile);
      if ( v15 )
      {
        v20 = v19 - v17;
        v21 = LogicGameObjectClient::getY(v16) - v18;
      }
      else
      {
        v20 = v17 + v19;
        v21 = v18 + LogicGameObjectClient::getY(v16);
      }
      v26 = v21;
      TilemapWidth = RenderSystem::getTilemapWidth(*(a1 + 376));
      v28 = LogicMath::clamp(v20, 1u, 300 * TilemapWidth - 2);
      TilemapHeight = RenderSystem::getTilemapHeight(*(a1 + 376));
      v30 = LogicMath::clamp(v26, 1u, 300 * TilemapHeight - 2);
      if ( ((v28 - *(a1 + 1728)) * (v28 - *(a1 + 1728)) + (v30 - *(a1 + 1732)) * (v30 - *(a1 + 1732))) >= 0xC5C2 )
      {
        v31 = v30;
        v32 = ___Znwm(0x24u);
        ClientInput::ClientInput(v32, 10);
        v32[2] = v28;
        v32[3] = v31;
        v33 = BattleMode::getInstance();
        ClientInputManager::addInput(*(v33 + 80), v32);
        *(a1 + 1728) = v28;
        *(a1 + 1732) = v31;
        *(a1 + 1680) = 1;
        *(a1 + 1688) = 0;
        *(a1 + 500) = 0;
        *(a1 + 1636) = 1028443341;
        *(a1 + 1646) = 1;
      }
    }
    return;
  }
  if ( v8 <= v10 )
  {
    if ( *(a1 + 1645) )
    {
      BattleScreen::stopWithStick(a1, a2, 0);
      *(a1 + 1645) = 0;
      return;
    }
    goto LABEL_6;
  }
  if ( *(a1 + 1636) <= 0.0 || !*(a1 + 1645) )
  {
    v22 = (v6 * 600.0) / v8;
    v23 = (v7 * 600.0) / v8;
    if ( v22 >= 0.001 || v22 <= -0.001 )
    {
      if ( v23 >= 0.001 || v23 <= -0.001 )
      {
        v25 = fabsf(v23 / v22);
        v24 = fabsf(v22 / v23);
      }
      else
      {
        v25 = 0.0;
        v24 = 100.0;
      }
    }
    else
    {
      v24 = 0.0;
      v25 = 100.0;
    }
    v34 = CombatHUD::s_mirrorPlayfield;
    v35 = !canWalkOverWater;
    v36 = LogicGameObjectClient::getX(a2);
    if ( v34 )
    {
      v37 = v36 - v22;
      v38 = LogicGameObjectClient::getY(a2) - v23;
    }
    else
    {
      v37 = v22 + v36;
      v38 = v23 + LogicGameObjectClient::getY(a2);
    }
    v39 = v37;
    v40 = v38;
    LogicVector2::LogicVector2(v92);
    v92[0] = -1;
    v41 = LogicGameObjectClient::getX(a2);
    v42 = LogicGameObjectClient::getY(a2);
    ClosestAnyCollision = LogicGamePlayUtil::getClosestAnyCollision(v41, v42, v37, v40, a3, v92, v35, 0, 0, 1);
    if ( !ClosestAnyCollision )
      goto LABEL_71;
    v44 = v92[0];
    v45 = ClosestAnyCollision;
    v46 = LogicGameObjectClient::getX(a2);
    v47 = HIDWORD(v92[0]);
    v48 = v44 - v46;
    v49 = v47 - LogicGameObjectClient::getY(a2);
    v50 = LogicMath::sqrt(v48 * v48 + v49 * v49);
    v91 = v35;
    if ( v50 >= 21 )
    {
      v48 = (v50 - 20) * v48 / v50;
      v49 = (v50 - 20) * v49 / v50;
    }
    v89 = LogicGameObjectClient::getX(a2);
    v39 = v89 + v48;
    v51 = LogicGameObjectClient::getY(a2);
    v52 = v50 <= 299;
    v40 = v51 + v49;
    if ( !v52 )
      goto LABEL_71;
    if ( v45 == 4 || v45 == 1 )
    {
      if ( v25 <= 2.5 )
      {
        if ( v48 < 1 )
        {
LABEL_60:
          if ( v48 )
            v39 -= 500;
          else
            v39 = v89;
LABEL_67:
          v66 = LogicGameObjectClient::getX(a2);
          v67 = LogicGameObjectClient::getY(a2);
          if ( LogicGamePlayUtil::getClosestAnyCollision(v66, v67, v39, v40, a3, v92, v35, 0, 0, 1) )
          {
            v68 = v92[0];
            v69 = LogicGameObjectClient::getX(a2);
            v70 = HIDWORD(v92[0]);
            v71 = v68 - v69;
            v72 = v70 - LogicGameObjectClient::getY(a2);
            v73 = LogicMath::sqrt(v71 * v71 + v72 * v72);
            if ( v73 >= 21 )
            {
              v71 = (v73 - 20) * v71 / v73;
              v72 = (v73 - 20) * v72 / v73;
            }
            v39 = LogicGameObjectClient::getX(a2) + v71;
            v40 = LogicGameObjectClient::getY(a2) + v72;
          }
LABEL_71:
          v74 = RenderSystem::getTilemapWidth(*(a1 + 376));
          v75 = LogicMath::clamp(v39, 1u, 300 * v74 - 2);
          v76 = RenderSystem::getTilemapHeight(*(a1 + 376));
          v77 = LogicMath::clamp(v40, 1u, 300 * v76 - 2);
          v78 = (v75 - *(a1 + 1728)) * (v75 - *(a1 + 1728)) + (v77 - *(a1 + 1732)) * (v77 - *(a1 + 1732));
          if ( (LogicCharacterClient::hasSlipperyDebuffClient(a2) & 1) != 0 )
            v79 = 1;
          else
            v79 = 50625;
          if ( v78 > v79 )
          {
            *(a1 + 1692) = v75 - LogicGameObjectClient::getX(a2);
            *(a1 + 1696) = v77 - LogicGameObjectClient::getY(a2);
            v80 = ___Znwm(0x24u);
            ClientInput::ClientInput(v80, 2);
            v80[2] = v75;
            v80[3] = v77;
            v81 = BattleMode::getInstance();
            ClientInputManager::addInput(*(v81 + 80), v80);
            *(a1 + 1728) = v75;
            *(a1 + 1732) = v77;
            *(a1 + 1680) = 1;
            *(a1 + 1688) = 0;
            *(a1 + 500) = 0;
            if ( LogicBattleModeClient::USE_CLIENT_PREDICTION )
            {
              LogicBattle = GameScreen::getLogicBattle(a1);
              LogicBattleModeClient::setClientPredictionMoveTo(LogicBattle, v75, v77, 1);
            }
            CurrentActiveOrCastingSkill = LogicCharacterClient::getCurrentActiveOrCastingSkill(a2);
            if ( !LogicCharacterClient::canMoveAndUseThisSkillSimultaneously(a2, CurrentActiveOrCastingSkill) )
              *(a1 + 1568) = 0;
            *(a1 + 1636) = 1028443341;
            *(a1 + 1645) = 257;
          }
          return;
        }
      }
      else
      {
        if ( v49 )
        {
          v53 = v49 > 0 ? 200 : -200;
          v54 = v40 + v53;
          v85 = v40 + v53;
          v84 = LogicGameObjectClient::getX(a2);
          v55 = LogicGameObjectClient::getY(a2);
          v87 = LogicGamePlayUtil::getClosestAnyCollision(v84, v55, v39 + 500, v54, a3, v92, v35, 0, 0, 1) != 0;
          v56 = LogicGameObjectClient::getX(a2);
          v57 = LogicGameObjectClient::getY(a2);
          v58 = LogicGamePlayUtil::getClosestAnyCollision(v56, v57, v39 - 500, v85, a3, v92, v35, 0, 0, 1);
          if ( (((v58 != 0) ^ v87) & 1) != 0 )
          {
            if ( !v58 )
            {
              v39 -= 500;
              goto LABEL_67;
            }
            goto LABEL_48;
          }
        }
        if ( v48 < 1 )
          goto LABEL_60;
      }
LABEL_48:
      v39 += 500;
      goto LABEL_67;
    }
    v59 = v51;
    if ( v24 <= 2.5 || !v48 )
      goto LABEL_57;
    v60 = v48 > 0 ? 200 : -200;
    v61 = v39 + v60;
    v88 = v39 + v60;
    v86 = LogicGameObjectClient::getX(a2);
    v62 = LogicGameObjectClient::getY(a2);
    v90 = LogicGamePlayUtil::getClosestAnyCollision(v86, v62, v61, v40 + 500, a3, v92, v91, 0, 0, 1) != 0;
    v63 = LogicGameObjectClient::getX(a2);
    v64 = LogicGameObjectClient::getY(a2);
    v65 = LogicGamePlayUtil::getClosestAnyCollision(v63, v64, v88, v40 - 500, a3, v92, v91, 0, 0, 1);
    if ( (((v65 != 0) ^ v90) & 1) != 0 )
    {
      if ( !v65 )
      {
        v40 -= 500;
LABEL_66:
        v35 = v91;
        goto LABEL_67;
      }
    }
    else
    {
LABEL_57:
      if ( v49 < 1 )
      {
        if ( v49 )
          v40 -= 500;
        else
          v40 = v59;
        goto LABEL_66;
      }
    }
    v40 += 500;
    goto LABEL_66;
  }
}
// 2C26B0: using guessed type __int64 __fastcall LogicCharacterClient::getCharacterData(_QWORD);
// D9B348: using guessed type char LogicBattleModeClient::USE_CLIENT_PREDICTION;
// 11F2E98: using guessed type char CombatHUD::s_mirrorPlayfield;

//----- (00000000006F003C) ----------------------------------------------------
__int64 __fastcall BattleScreen::shouldUseManualShootTutorial(__int64 a1)
{
  __int64 result; // x0

  result = *(a1 + 400);
  if ( result )
    return BattleTutorial::shouldUseManualShoot(result);
  return result;
}

//----- (00000000006F004C) ----------------------------------------------------
__int64 __fastcall BattleScreen::convertToControlScheme(__int64 a1, __int64 a2, __int64 a3)
{
  float32x2_t *v4; // x23
  float32x2_t v5; // d8
  char isPositionalTargeted; // w22
  float32x2_t v9; // d9
  int32x2_t v10; // d0
  int RangeInputScale; // w0
  int v12; // w8
  int v13; // w22
  float v14; // s0
  float v15; // s1
  float v16; // s0
  int CastingRangeTiles; // w0
  int v18; // w22
  __int64 v19; // x23
  int v20; // w24
  char v21; // w4
  int RangeAddSubtiles; // w0
  int v23; // w24
  int v24; // w0
  int v25; // w22
  int v26; // w23
  int v27; // w22
  int v28; // w0
  int TilemapWidth; // w0
  __int64 v30; // x8
  int v31; // w20
  int v32; // w21
  int v33; // w22
  int v34; // w0
  float32x2_t v36; // [xsp+10h] [xbp-80h]
  __int64 v37; // [xsp+28h] [xbp-68h] BYREF
  _QWORD v38[2]; // [xsp+30h] [xbp-60h] BYREF

  v38[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( a2 )
  {
    v4 = (a1 + 524);
    v5.n64_u64[0] = *(a1 + 524);
    isPositionalTargeted = LogicSkillData::isPositionalTargeted(a3);
    if ( (isPositionalTargeted & 1) != 0 )
    {
      v9.n64_u64[0] = vsub_f32(v4->n64_u64[0], *(a1 + 532)).n64_u64[0];
      v10.n64_f32[0] = Utility::sqrt(vaddv_f32(vmul_f32(v9, v9)));
      if ( v10.n64_f32[0] > 0.0001 )
        v5.n64_u64[0] = vsub_f32(v5, vdiv_f32(vmul_n_f32(v9, *(a1 + 1724) * 0.8), vdup_lane_s32(v10, 0))).n64_u64[0];
    }
    v36.n64_u64[0] = vsub_f32(v5, *(a1 + 532)).n64_u64[0];
    if ( a3 != 0 && (isPositionalTargeted & 1) != 0 )
    {
      RangeInputScale = LogicSkillData::getRangeInputScale(a3);
      if ( RangeInputScale <= 0 )
        v12 = 100;
      else
        v12 = RangeInputScale;
      v36.n64_u64[0] = vmul_n_f32(v36, (v12 * 0.76) / *(a1 + 1724)).n64_u64[0];
    }
    LogicVector2::LogicVector2(v38);
    v13 = CombatHUD::s_mirrorPlayfield;
    v14 = LogicGameObjectClient::getX(a2);
    v15 = vmuls_n_f32(6.25 / *(a1 + 332), v36.n64_f32[0]);
    if ( v13 )
    {
      LODWORD(v38[0]) = (v14 - v15);
      v16 = LogicGameObjectClient::getY(a2) + (vmuls_lane_f32(-8.3333, v36, 1) / *(a1 + 332));
    }
    else
    {
      LODWORD(v38[0]) = (v15 + v14);
      v16 = (vmuls_lane_f32(8.3333, v36, 1) / *(a1 + 332)) + LogicGameObjectClient::getY(a2);
    }
    HIDWORD(v38[0]) = v16;
    if ( a3 )
    {
      CastingRangeTiles = LogicSkillData::getCastingRangeTiles(a3);
      if ( CastingRangeTiles >= 1 )
      {
        v18 = CastingRangeTiles;
        v19 = *(**(BattleMode::getInstance() + 48) + 8LL * *(a2 + 60));
        v20 = *(*(BattleMode::getInstance() + 48) + 308LL);
        v21 = LogicCharacterClient::getUltiSkill(a2) == a3;
        RangeAddSubtiles = LogicGamePlayUtil::getRangeAddSubtiles(0, a2, v19, v20, v21);
        LODWORD(v19) = v38[0];
        v23 = 100 * (RangeAddSubtiles + v18);
        v24 = LogicGameObjectClient::getX(a2);
        v25 = HIDWORD(v38[0]);
        v26 = v19 - v24;
        v27 = v25 - LogicGameObjectClient::getY(a2);
        v28 = LogicMath::sqrt(v26 * v26 + v27 * v27);
        if ( v28 > v23 )
        {
          v26 = v26 * v23 / v28;
          v27 = v27 * v23 / v28;
        }
        LODWORD(v38[0]) = LogicGameObjectClient::getX(a2) + v26;
        HIDWORD(v38[0]) = LogicGameObjectClient::getY(a2) + v27;
      }
    }
    if ( !LogicSkillData::shouldAllowAimOutsideMap(a3) )
    {
      TilemapWidth = RenderSystem::getTilemapWidth(*(a1 + 376));
      v30 = *(a1 + 376);
      v31 = 300 * TilemapWidth - 2;
      v32 = 300 * RenderSystem::getTilemapHeight(v30) - 2;
      if ( SLODWORD(v38[0]) < 1 || SHIDWORD(v38[0]) > v32 || SLODWORD(v38[0]) > v31 || SHIDWORD(v38[0]) <= 0 )
      {
        LogicVector2::LogicVector2(&v37);
        v33 = LogicGameObjectClient::getX(a2);
        v34 = LogicGameObjectClient::getY(a2);
        if ( LogicGamePlayUtil::lineSegmentIntersectsRectangle(v33, v34, v38[0], SHIDWORD(v38[0]), 1, 1, v31, v32, &v37) )
          v38[0] = v37;
      }
    }
  }
  else
  {
    LogicVector2::LogicVector2(v38, *(a1 + 476), *(a1 + 480));
  }
  return v38[0];
}
// 6F00E0: variable 'v10' is possibly undefined
// 11F2E98: using guessed type char CombatHUD::s_mirrorPlayfield;

//----- (00000000006F5DE8) ----------------------------------------------------
float __fastcall BattleScreen::getUltiStickBgX(__int64 a1)
{
  return *(a1 + 532);
}

//----- (000000000070BFB0) ----------------------------------------------------
float BattleScreen::getBotMaskHeight()
{
  float v0; // s1
  float v1; // s0
  float v2; // s1
  bool v3; // cc
  float result; // s0

  v0 = *(Stage::sm_pInstance + 324);
  if ( v0 == 0.0 )
    v0 = 0.1;
  v1 = (((*(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v0)) * 1.7778)
      / (*(Stage::sm_pInstance + 484) - ((*(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60)) / v0)))
     + -1.0;
  v2 = v1 * 288.0;
  v3 = v1 <= 0.01;
  result = 0.0;
  if ( !v3 )
    return v2;
  return result;
}
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (0000000000728FB0) ----------------------------------------------------
__int64 __fastcall BattleScreen::getRenderSystem(__int64 a1)
{
  return *(a1 + 376);
}

//----- (0000000000733860) ----------------------------------------------------
float __fastcall BattleScreen::getShootStickEditingX(__int64 a1)
{
  return *(a1 + 564) + *(a1 + 516);
}

//----- (00000000007344BC) ----------------------------------------------------
__int64 __fastcall BattleScreen::updateCameraParameters(__int64 a1)
{
  unsigned int Height; // w0
  float v3; // s9
  float v4; // s10
  float v5; // s8
  float v6; // s0
  __int64 v7; // x0
  float v8; // s12
  float v9; // s13
  __int64 LogicBattle; // x0
  float v11; // s12
  __int64 v12; // x0
  int v13; // w8
  float v14; // s13
  __int64 Instance; // x0
  __int64 GameObject; // x0
  int v17; // w26
  __int64 v18; // x21
  int v19; // w0
  float v20; // s0
  float32x2_t v21; // d3
  float32x2_t v22; // d1
  float32x2_t v23; // d1
  unsigned __int64 v24; // d0
  float v25; // s1
  __int64 v26; // x0
  int32x2_t *TileMap; // x0
  float v28; // s1
  float32x2_t v29; // d0
  float v30; // s3
  float v31; // s1
  unsigned __int64 v32; // d2
  float v33; // s2
  float v34; // s3
  float v35; // s12
  float ShakeY; // s0
  float v37; // s1
  float v38; // s2
  float v39; // s0
  float32x2_t v40; // d3
  unsigned __int64 v41; // d0
  float v42; // s9
  float v43; // s0
  float32x2_t v44; // d4
  float v45; // s1
  float v46; // s0
  float32x2_t v47; // d0
  float v48; // s2
  unsigned int v49; // w8
  __int64 v50; // x9
  __int64 v51; // x9
  __int128 v52; // q0
  __int128 v53; // q1
  __int128 v54; // q2
  __int128 v55; // q1
  __int128 v56; // q2
  __int128 v57; // q3
  __int128 v58; // q1
  __int128 v59; // q2
  __int128 v60; // q3
  __int64 result; // x0
  int v62; // w24
  __int64 v63; // x0
  int v64; // w9
  int v65; // w8
  int v66; // w9
  float v67; // s1
  float v68; // s2
  float v69; // s0
  float *v70; // x0
  float32x2_t v71; // [xsp+0h] [xbp-180h]
  __int64 v72; // [xsp+18h] [xbp-168h] BYREF
  int v73; // [xsp+20h] [xbp-160h]
  __int64 v74; // [xsp+28h] [xbp-158h] BYREF
  int v75; // [xsp+30h] [xbp-150h]
  _OWORD v76[4]; // [xsp+38h] [xbp-148h] BYREF
  _OWORD v77[4]; // [xsp+78h] [xbp-108h] BYREF
  _BYTE v78[64]; // [xsp+B8h] [xbp-C8h] BYREF
  __int64 v79; // [xsp+F8h] [xbp-88h]

  v79 = *(_ReadStatusReg(TPIDR_EL0) + 40);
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
  *(a1 + 288) = v6;
  if ( s_cameraMode != 2 )
  {
    if ( s_cameraMode != 1 )
    {
      if ( !s_cameraMode )
      {
        v7 = *(a1 + 376);
        v8 = *(v7 + 32) * 6.25;
        v9 = *(v7 + 36) * 8.3333;
        if ( CombatHUD::s_mirrorPlayfield )
        {
          LogicBattle = GameScreen::getLogicBattle(a1);
          v11 = v8 + *(LogicBattleModeClient::getTileMap(LogicBattle) + 152);
          v12 = GameScreen::getLogicBattle(a1);
          v13 = *(LogicBattleModeClient::getTileMap(v12) + 156);
          v7 = *(a1 + 376);
          v14 = (280.0 - v9) + -v13;
        }
        else
        {
          v11 = -v8;
          v14 = v9 + -280.0;
        }
        v35 = v11 + (RenderSystem::getShakeX(v7) * 6.25);
        ShakeY = RenderSystem::getShakeY(*(a1 + 376));
        v37 = (*(a1 + 332) * -13125.0) + 28050.0;
        v38 = 0.58779;
        v39 = v14 + (ShakeY * 6.25);
        if ( !CombatHUD::s_mirrorPlayfield )
          v38 = -0.58779;
        *(a1 + 280) = v39;
        *(a1 + 264) = v35;
        *(a1 + 276) = v35;
        *(a1 + 272) = v37 * 0.80902;
        *(a1 + 268) = v39 + (v37 * v38);
        *(a1 + 284) = 0;
      }
      goto LABEL_20;
    }
    Instance = BattleMode::getInstance();
    GameObject = LogicGameObjectManagerClient::findGameObject(*(*(a1 + 408) + 8LL), *(*(Instance + 48) + 264LL));
    if ( !GameObject )
    {
LABEL_20:
      v33 = 1000.0;
      v34 = 30000.0;
      goto LABEL_34;
    }
    v17 = s_cameraModeChanged;
    v18 = GameObject;
    *&s_followCameraTarget = LogicGameObjectClient::getX(GameObject);
    v19 = LogicGameObjectClient::getY(v18);
    v20 = v19;
    dword_11F7368 = 1133903872;
    *(&s_followCameraTarget + 1) = -v19;
    if ( v17 == 1 )
    {
      v21.n64_u32[0] = s_followCameraTarget;
      v22.n64_u32[0] = *(a1 + 276);
      v21.n64_u32[1] = *(a1 + 280);
      v22.n64_f32[1] = v19;
      v23.n64_u64[0] = vsub_f32(*(a1 + 264), v22).n64_u64[0];
      LODWORD(v24) = vadd_f32(v23, v21).n64_u32[0];
      HIDWORD(v24) = vsub_f32(v23, v21).n64_u32[1];
      v25 = (*(a1 + 272) + 300.0) - *(a1 + 284);
    }
    else
    {
      v40.n64_u32[0] = vsub_f32(s_followCameraPosition, __PAIR64__(LODWORD(v20), s_followCameraTarget)).n64_u32[0];
      dword_11FBF30 = 1165623292;
      v40.n64_u32[1] = vadd_f32(s_followCameraPosition, __PAIR64__(LODWORD(v20), s_followCameraTarget)).n64_u32[1];
      v41 = vmul_f32(v40, v40).n64_u64[0];
      v42 = *&v41 + (*(&v41 + 1) + 13690000.0);
      v71.n64_u64[0] = v40.n64_u64[0];
      if ( Utility::sqrt(v42) <= 8000.0 )
      {
        if ( Utility::sqrt(v42) >= 5328.0 )
        {
LABEL_33:
          v50 = s_followCameraPosition;
          *(a1 + 272) = dword_11FBF30;
          *(a1 + 264) = v50;
          v51 = s_followCameraTarget;
          *(a1 + 284) = dword_11F7368;
          *(a1 + 276) = v51;
          v33 = 1000.0;
          v34 = 30000.0;
          goto LABEL_34;
        }
        if ( v42 <= 0.00001 )
        {
          v44.n64_u64[0] = v71.n64_u64[0];
          v45 = 19714000.0;
        }
        else
        {
          v46 = 1.0 / Utility::sqrt(v42);
          v44.n64_u64[0] = vmul_n_f32(v71, v46).n64_u64[0];
          v45 = v46 * 19714000.0;
        }
        v47.n64_u64[0] = s_followCameraTarget;
        v48 = *&dword_11F7368;
        v49 = 1168539648;
      }
      else
      {
        if ( v42 <= 0.00001 )
        {
          v44.n64_u64[0] = v71.n64_u64[0];
          v45 = 29600000.0;
        }
        else
        {
          v43 = 1.0 / Utility::sqrt(v42);
          v44.n64_u64[0] = vmul_n_f32(v71, v43).n64_u64[0];
          v45 = v43 * 29600000.0;
        }
        v47.n64_u64[0] = s_followCameraTarget;
        v48 = *&dword_11F7368;
        v49 = 1174011904;
      }
      v24 = vmla_f32(v47, vdup_n_s32(v49), v44).n64_u64[0];
      v25 = v48 + v45;
    }
    s_followCameraPosition = v24;
    dword_11FBF30 = LODWORD(v25);
    goto LABEL_33;
  }
  v26 = GameScreen::getLogicBattle(a1);
  TileMap = LogicBattleModeClient::getTileMap(v26);
  v28 = 0.58779;
  if ( !CombatHUD::s_mirrorPlayfield )
    v28 = -0.58779;
  v29.n64_u64[0] = vcvt_f32_s32(vrev64_s32(TileMap[19])).n64_u64[0];
  v30 = vmuls_n_f32(-0.5, v29.n64_f32[0]);
  v31 = v30 + (vmuls_n_f32(5.0, v29.n64_f32[0]) * v28);
  v32 = vmul_f32(v29, 0x3F00000040817156LL).n64_u64[0];
  *(a1 + 264) = HIDWORD(v32);
  *(a1 + 272) = v32;
  v33 = vmuls_n_f32(0.5, v29.n64_f32[0]);
  *(a1 + 280) = v30;
  v34 = vmuls_n_f32(7.5, v29.n64_f32[0]);
  *(a1 + 284) = 0;
  *(a1 + 268) = v31;
LABEL_34:
  xMatrix44::createPerspectiveProjection(v77, v5, 1.0 / v4, v33, v34);
  v52 = v77[1];
  v53 = v77[0];
  v54 = v77[3];
  *(a1 + 40) = v77[2];
  *(a1 + 56) = v54;
  *(a1 + 8) = v53;
  *(a1 + 24) = v52;
  v75 = 1065353216;
  v74 = 0;
  xMatrix44::createLookAt((a1 + 264), (a1 + 276), &v74, v76);
  v55 = v76[2];
  v56 = v76[1];
  v57 = v76[0];
  *(a1 + 120) = v76[3];
  *(a1 + 104) = v55;
  *(a1 + 88) = v56;
  *(a1 + 72) = v57;
  if ( !s_cameraMode )
  {
    v62 = *(*(BattleMode::getInstance() + 48) + 192LL);
    v63 = BattleMode::getInstance();
    v64 = *(a1 + 1800);
    v65 = *(*(*(v63 + 48) + 40LL) + 156LL);
    if ( v65 == v64 )
    {
      v66 = *(a1 + 1808);
      if ( v66 < 1 )
        goto LABEL_35;
    }
    else
    {
      *(a1 + 1804) = v64;
      v66 = v62;
      *(a1 + 1808) = v62;
      *(a1 + 1800) = v65;
      if ( v62 < 1 )
        goto LABEL_35;
    }
    v67 = v62;
    v68 = v66;
    v69 = *(a1 + 1804);
    if ( v62 > v66 )
    {
      if ( (v68 + 50.0) <= v67 )
      {
        v69 = v65;
      }
      else
      {
        if ( ZN6Assert7g_falseE )
        {
          while ( 1 )
            ;
        }
        v69 = v69 + (((v67 - v68) * 0.02) * (v65 - v69));
      }
    }
    if ( fabsf(v69) > 0.1 )
    {
      v73 = 0;
      v72 = 0x3F80000000000000LL;
      xMatrix44::createRotation(&v72, v78, v69);
      v70 = xMatrix44::operator float *(v78);
      xMatrix44::operator*=((a1 + 72), v70);
    }
  }
LABEL_35:
  xMatrix44::multiply((a1 + 8), (a1 + 72), (a1 + 136));
  v58 = *(a1 + 152);
  v59 = *(a1 + 168);
  v60 = *(a1 + 184);
  *(a1 + 200) = *(a1 + 136);
  *(a1 + 216) = v58;
  *(a1 + 232) = v59;
  *(a1 + 248) = v60;
  result = xMatrix44::invert((a1 + 200));
  s_cameraModeChanged = 0;
  return result;
}
// 770D14: using guessed type __int64 __fastcall xMatrix44::operator float *(_QWORD);
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// 11EFFEC: using guessed type int s_cameraMode;
// 11F2E98: using guessed type char CombatHUD::s_mirrorPlayfield;
// 11F4BD8: using guessed type char s_cameraModeChanged;
// 11F7360: using guessed type __int64 s_followCameraTarget;
// 11F7368: using guessed type int dword_11F7368;
// 11FBF28: using guessed type __int64 s_followCameraPosition;
// 11FBF30: using guessed type int dword_11FBF30;

//----- (00000000007423E0) ----------------------------------------------------
float __fastcall BattleScreen::getUltiStickX(__int64 a1)
{
  return *(a1 + 516);
}

//----- (0000000000763C20) ----------------------------------------------------
__int64 BattleScreen::allianceLeft()
{
  __int64 result; // x0
  __int64 Instance; // x0

  result = AllianceStream::getInstance();
  if ( result )
  {
    Instance = AllianceStream::getInstance();
    return StreamItemList::removeAllEntries(*(Instance + 144));
  }
  return result;
}

//----- (000000000076A418) ----------------------------------------------------
float __fastcall BattleScreen::getUltiStickEditingX(__int64 a1)
{
  return *(a1 + 564) + *(a1 + 516);
}

//----- (00000000007C3540) ----------------------------------------------------
__int64 __fastcall BattleScreen::canActivateSkill(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // x21
  __int64 v6; // x21
  __int64 Data; // x20
  __int64 Instance; // x0
  __int64 Tick; // x2

  if ( !a2 )
    return 0;
  v3 = *(a2 + 60);
  if ( v3 < 1 )
    v6 = 0;
  else
    v6 = *(**(BattleMode::getInstance() + 48) + 8 * v3);
  Data = LogicSkillClient::getData(a3);
  Instance = BattleMode::getInstance();
  Tick = LogicBattleModeClient::getTick(*(Instance + 48));
  return LogicCharacterClientOwn::canCastSkill(a2, Data, Tick, v6);
}

//----- (00000000007DC620) ----------------------------------------------------
float __fastcall BattleScreen::getMoveStickX(__int64 a1)
{
  return *(a1 + 460);
}

//----- (00000000007E1C90) ----------------------------------------------------
__int64 __fastcall BattleScreen::shouldUseUltiShootTutorial(__int64 a1)
{
  __int64 result; // x0

  result = *(a1 + 400);
  if ( result )
    return BattleTutorial::shouldUseUltiShoot(result);
  return result;
}

//----- (00000000007F93E0) ----------------------------------------------------
__int64 __fastcall BattleScreen::swapFollowSpectate(__int64 a1)
{
  __int64 result; // x0
  __int64 v3; // x0
  float v4; // s0
  __int64 v5; // x0
  float v6; // s0
  __int64 v7; // x0
  __int64 v8; // x20
  float v9; // s0
  float v10; // s8
  float v11; // s0

  result = BattleMode::getInstance();
  if ( result )
  {
    result = BattleMode::getInstance();
    if ( (*(*(result + 48) + 328LL) - 1) <= 1 )
    {
      v3 = *(a1 + 368);
      if ( *(a1 + 1744) )
      {
        (*(*v3 + 216LL))(v3, *(a1 + 1736) + *(a1 + 776), *(a1 + 1740) + *(a1 + 780), 1.0, 0.0);
        result = (*(**(a1 + 368) + 40LL))(*(a1 + 368), 0.1);
      }
      else
      {
        v4 = (*(*v3 + 296LL))(v3);
        v5 = *(a1 + 368);
        *(a1 + 776) = v4 - *(a1 + 1736);
        v6 = (*(*v5 + 304LL))(v5);
        v7 = *(a1 + 368);
        v8 = *(a1 + 376);
        v9 = v6 - *(a1 + 1740);
        *(a1 + 336) = *(a1 + 512);
        *(a1 + 780) = v9;
        v10 = *(a1 + 1736) - (*(*v7 + 296LL))(v7);
        v11 = (*(**(a1 + 368) + 304LL))(*(a1 + 368));
        result = DisplayObject::setXY(v8, v10, *(a1 + 1740) - v11);
      }
      *(a1 + 1744) ^= 1u;
    }
  }
  return result;
}

//----- (00000000007FC5E4) ----------------------------------------------------
__int64 __fastcall BattleScreen::isShootStickActive(__int64 a1)
{
  return *(a1 + 1641);
}

//----- (00000000007FCDFC) ----------------------------------------------------
__int64 __fastcall BattleScreen::isUltiStickActive(__int64 a1)
{
  return *(a1 + 1642);
}

//----- (000000000085FF90) ----------------------------------------------------
__int64 __fastcall BattleScreen::teamMemberPositionsChanged(__int64 a1, __int64 *a2)
{
  __int64 v2; // x8
  __int64 v3; // x9
  __int64 i; // x10

  if ( !a2 )
    return 0;
  v2 = *(a2 + 3);
  if ( v2 == *(a1 + 748) )
  {
    if ( v2 >= 1 )
    {
      v3 = *(a1 + 736);
      for ( i = *a2; **v3 == **i && *(*v3 + 4LL) == *(*i + 4LL); i += 8 )
      {
        --v2;
        v3 += 8;
        if ( !v2 )
          return 0;
      }
      return 1;
    }
    return 0;
  }
  return 1;
}

//----- (000000000086436C) ----------------------------------------------------
float __fastcall BattleScreen::getAccessoryEditingStickY(__int64 a1)
{
  return *(a1 + 568) + *(a1 + 520);
}

//----- (0000000000876018) ----------------------------------------------------
__int64 __fastcall BattleScreen::isFollowSpectate(__int64 a1)
{
  return *(a1 + 1744);
}

//----- (0000000000877CE0) ----------------------------------------------------
__int64 __fastcall BattleScreen::canShowTutorialUltiBar(__int64 a1)
{
  __int64 result; // x0

  result = *(a1 + 400);
  if ( result )
    return BattleTutorial::canShowUltiBar(result);
  return result;
}

//----- (0000000000878C0C) ----------------------------------------------------
__int64 __fastcall BattleScreen::pingUpdated(__int64 result, float a2)
{
  if ( *(result + 452) < a2 )
    *(result + 452) = a2;
  if ( *(result + 448) > a2 )
    *(result + 448) = a2;
  return result;
}

//----- (0000000000889A20) ----------------------------------------------------
float __fastcall BattleScreen::updateViewTransform(__int64 a1, float a2)
{
  float v3; // s4
  float v4; // s0
  float v5; // s5
  float v6; // s4
  float v7; // s6
  float v8; // s5
  float v9; // s1
  __int64 v10; // x8

  v3 = *(a1 + 352);
  v4 = *(a1 + 356);
  if ( vabds_f32(v3, v4) > 0.01 )
  {
    if ( (a2 * 360.0) >= 1.0 )
      v4 = (v4 + (v3 * ((a2 * 360.0) + -1.0))) / (a2 * 360.0);
    else
      v4 = *(a1 + 352);
  }
  v5 = *(a1 + 360);
  v6 = *(a1 + 364);
  *(a1 + 352) = v4;
  if ( vabds_f32(v5, v6) > 0.001 )
  {
    if ( (a2 * 360.0) >= 1.0 )
      v6 = (v6 + (v5 * ((a2 * 360.0) + -1.0))) / (a2 * 360.0);
    else
      v6 = v5;
  }
  v7 = *(a1 + 332);
  v8 = *(a1 + 336);
  *(a1 + 360) = v6;
  if ( vabds_f32(v7, v8) > 0.0002 )
  {
    v9 = a2 * 720.0;
    if ( v9 >= 1.0 )
      v8 = (v8 + (v7 * (v9 + -1.0))) / v9;
    else
      v8 = v7;
  }
  v10 = *(a1 + 344);
  *(a1 + 332) = v8;
  return DisplayObject::rotate(v10, v4, v8 * v6, v8 * v6);
}

//----- (000000000088BCDC) ----------------------------------------------------
__int64 __fastcall BattleScreen::hasMovedWithCurrentStickPress(__int64 a1)
{
  return *(a1 + 1645);
}

//----- (000000000088F988) ----------------------------------------------------
__int64 __fastcall BattleScreen::playSound(__int64 a1, __int64 a2)
{
  return SoundManager::playSound(SoundManager::sm_pInstance, a2, -1, -1, 1.0, 0.0, 1.0);
}
// 11FD630: using guessed type __int64 SoundManager::sm_pInstance;

//----- (00000000008B3044) ----------------------------------------------------
__int64 __fastcall BattleScreen::setPaused(__int64 a1, char a2)
{
  return RenderSystem::setPaused(*(a1 + 376), a2 & 1);
}

//----- (00000000008B4130) ----------------------------------------------------
__int64 __fastcall BattleScreen::activateSkill(__int64 a1, int a2, int a3, __int64 a4, __int64 a5, char a6, int a7)
{
  char v9; // w22
  char v14; // w20

  v9 = a6 & 1;
  v14 = BattleScreen::tryToActivateSkill(a1, a4, a5, a2, a3, a6 & 1, a7);
  if ( (v14 & 1) == 0 )
  {
    if ( *(a4 + 232) || *(a5 + 16) < 1000 )
    {
      Character::playDryFireEffect(*(a4 + 32));
    }
    else
    {
      *(a1 + 1548) = a2;
      *(a1 + 1552) = a3;
      *(a1 + 1568) = LogicSkillClient::getData(a5);
      *(a1 + 1556) = v9;
      *(a1 + 1576) = 1050253722;
      *(a1 + 1560) = a7;
    }
  }
  return v14 & 1;
}

//----- (00000000008D0A24) ----------------------------------------------------
void __fastcall BattleScreen::updateLaserBallFriendTrajectorySprite(__int64 a1)
{
  __int64 LogicBattle; // x0
  __int64 GameObjects; // x0
  __int64 v4; // x25
  _QWORD *v5; // x21
  __int64 Instance; // x0
  int OwnPlayerTeam; // w22
  __int64 v8; // x0
  int OwnPlayerIndex; // w0
  int v10; // w23
  __int64 i; // x27
  __int64 v12; // x20
  int v13; // w26
  int v14; // w24
  __int64 v15; // x0
  int v16; // w22
  int v17; // w21
  int v18; // w0
  float v19; // s0
  float v20; // s0
  float v21; // s1
  float v22; // s9
  float v23; // s8
  int v24; // w24
  int v25; // w23
  int v26; // w21
  int v27; // w0
  int v28; // w23
  float v29; // s12
  float v30; // s13
  float v31; // s14
  float v32; // s0
  float v33; // s0
  float *v34; // x20
  float *v35; // x0
  __int64 v36; // x9
  int v37; // w10
  _BYTE *v38; // x8
  float v39; // s0
  int v40; // w10
  __int64 v41; // x8
  void *v42; // [xsp+8h] [xbp-98h] BYREF
  void *v43; // [xsp+10h] [xbp-90h]
  _QWORD *v44; // [xsp+18h] [xbp-88h]

  LogicBattle = GameScreen::getLogicBattle(a1);
  GameObjects = LogicGameObjectManagerClient::getGameObjects(*(LogicBattle + 40));
  v4 = *(GameObjects + 12);
  v5 = GameObjects;
  Instance = BattleMode::getInstance();
  OwnPlayerTeam = LogicBattleModeClient::getOwnPlayerTeam(*(Instance + 48));
  v8 = BattleMode::getInstance();
  OwnPlayerIndex = LogicBattleModeClient::getOwnPlayerIndex(*(v8 + 48));
  if ( v4 >= 1 )
  {
    v10 = OwnPlayerIndex;
    for ( i = 0; v4 != i; ++i )
    {
      v12 = *(*v5 + 8 * i);
      if ( (*(*v12 + 40LL))(v12) )
        break;
      v13 = *(v12 + 280);
      v14 = *(v12 + 284);
      if ( ((*(*v12 + 64LL))(v12) & 1) != 0
        && *(v12 + 232)
        && *(v12 + 64) == OwnPlayerTeam
        && *(v12 + 60) != v10
        && (v13 > 0 || v14 >= 1) )
      {
        v15 = BattleMode::getInstance();
        v16 = LogicBattleModeClient::isUltiReadyForClient(*(v15 + 48), v12) && *(v12 + 240) != 0;
        v43 = 0;
        v44 = 0;
        v42 = 0;
        v17 = LogicGameObjectClient::getX(v12);
        v18 = LogicGameObjectClient::getY(v12);
        v19 = *(a1 + 1764);
        if ( v19 >= 0.0 )
        {
          v20 = (v13 * 0.3) + (v19 * 0.7);
          v21 = (v14 * 0.3) + (*(a1 + 1768) * 0.7);
        }
        else
        {
          v20 = v13;
          v21 = v14;
        }
        *(a1 + 1764) = v20;
        v22 = v18;
        *(a1 + 1768) = v21;
        v23 = v17;
        v24 = v21;
        v25 = v20 - LogicGameObjectClient::getX(v12);
        v26 = v24 - LogicGameObjectClient::getY(v12);
        v27 = LogicMath::sqrt(v25 * v25 + v26 * v26);
        if ( v27 )
        {
          v25 = 500 * v25 / v27;
          v26 = 500 * v26 / v27;
        }
        v28 = LogicGameObjectClient::getX(v12) + v25;
        v29 = (LogicGameObjectClient::getY(v12) + v26);
        v30 = v28 - v23;
        v31 = v29 - v22;
        v32 = (v30 * v30) + (v31 * v31);
        if ( v32 > 0.00001 )
        {
          v33 = 1.0 / Utility::sqrt(v32);
          v30 = v33 * v30;
          v31 = v33 * v31;
        }
        v34 = ___Znwm(0xCu);
        *v34 = v23 + (v30 * 150.0);
        v34[1] = v22 + (v31 * 150.0);
        v34[2] = 0.0;
        v42 = v34;
        v43 = v34 + 3;
        v44 = v34 + 3;
        v35 = ___Znwm(0x18u);
        v36 = *v34;
        v37 = *(v34 + 2);
        v35[3] = v28;
        v35[4] = v29;
        v35[5] = 0.0;
        v42 = v35;
        v43 = v35 + 6;
        *v35 = v36;
        *(v35 + 2) = v37;
        v44 = v35 + 6;
        ___ZdlPv(v34);
        PathSprite::updateShape(*(a1 + 696), &v42, 50.0);
        v38 = *(a1 + 696);
        v39 = 0.5;
        v40 = v16 << 31 >> 31;
        if ( !v16 )
          v39 = 1.0;
        v38[8] = 1;
        v38[13] = v40;
        v38[14] = v40;
        ColorTransform::setAlpha((v38 + 9), v39);
        v41 = *(a1 + 696);
        *(v41 + 9) = -1;
        *(v41 + 11) = -1;
        if ( v42 )
        {
          v43 = v42;
          ___ZdlPv(v42);
        }
        return;
      }
    }
  }
  *(*(a1 + 696) + 8LL) = 0;
  *(a1 + 1764) = -1082130432;
}
// 70D2C4: using guessed type __int64 __fastcall LogicGameObjectManagerClient::getGameObjects(_QWORD);

//----- (00000000008D1238) ----------------------------------------------------
void __fastcall BattleScreen::hideMovementAndAttackTarget(__int64 a1)
{
  MovementIndicator::hide(*(a1 + 624));
  *(a1 + 1716) = -1082130432;
  *(a1 + 1524) = 0;
}

//----- (00000000008F1E78) ----------------------------------------------------
__int64 __fastcall BattleScreen::isAimingIndicatorActive(__int64 a1)
{
  return *(*(a1 + 656) + 8LL);
}

//----- (00000000008F7B30) ----------------------------------------------------
float __fastcall BattleScreen::getCameraY(__int64 a1)
{
  if ( (*(*(BattleMode::getInstance() + 48) + 328LL) - 1) > 1 || *(a1 + 1744) )
    return *(a1 + 780);
  else
    return *(a1 + 780) - *(a1 + 1740);
}

//----- (0000000000907CB0) ----------------------------------------------------
float __fastcall BattleScreen::getMoveStickEditingY(__int64 a1)
{
  return *(a1 + 496) + *(a1 + 464);
}

//----- (000000000091D0B4) ----------------------------------------------------
__int64 __fastcall BattleScreen::ultiSwapped(__int64 result)
{
  *(result + 1712) = -1082130432;
  return result;
}

//----- (0000000000964638) ----------------------------------------------------
void __fastcall BattleScreen::silenceAllSoundEffects(__int64 a1)
{
  __int64 v1; // x0
  __int64 EffectManager; // x0

  v1 = *(a1 + 376);
  if ( v1 )
  {
    EffectManager = RenderSystem::getEffectManager(v1);
    EffectManager::removeAllSoundEffects(EffectManager);
  }
}

//----- (000000000096F2E4) ----------------------------------------------------
__int64 __fastcall BattleScreen::getTrajectoryIndicator3(__int64 result, _QWORD *a2)
{
  *a2 = *(result + 688);
  return result;
}

//----- (0000000000972DBC) ----------------------------------------------------
void __fastcall BattleScreen::sendOfflineVisionUpdate(__int64 a1, int a2, __int64 a3)
{
  __int64 v5; // x19
  int v6; // w8
  int Length; // w1
  __int64 Instance; // x0
  __int64 v9; // x20
  int v10; // [xsp+0h] [xbp-60h]
  _QWORD v11[3]; // [xsp+8h] [xbp-58h] BYREF

  v11[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !BattleScreen::USE_LAG_DEBUG )
  {
    v5 = ___Znwm(0xA8u);
    VisionUpdateMessage::VisionUpdateMessage(v5);
    VisionUpdateMessage::setVisionBitStream(v5, a3);
    v6 = LogicBattleModeServer::ART_TEST;
    *(v5 + 144) = a2;
    if ( v6 )
    {
      if ( !a2 )
      {
        BattleScreen::sendOfflineVisionUpdate(int,BitStream *)::highestSnapshotSize = 0;
        BattleScreen::sendOfflineVisionUpdate(int,BitStream *)::totalSnapshotsSize = 0;
        BattleScreen::sendOfflineVisionUpdate(int,BitStream *)::snapshots = 0;
      }
      Length = BitStream::getLength(a3);
      if ( Length > BattleScreen::sendOfflineVisionUpdate(int,BitStream *)::highestSnapshotSize )
        BattleScreen::sendOfflineVisionUpdate(int,BitStream *)::highestSnapshotSize = Length;
      BattleScreen::sendOfflineVisionUpdate(int,BitStream *)::totalSnapshotsSize += Length;
      ++BattleScreen::sendOfflineVisionUpdate(int,BitStream *)::snapshots;
      String::format(v11, "current snapshot size: %i highest: %i average: %i", v10);
      String::~String(v11);
    }
    Instance = BattleMode::getInstance();
    if ( Instance )
    {
      v9 = Instance;
      BitStream::resetOffset(*(v5 + 136));
      LogicBattleModeClient::addVisionUpdate(*(v9 + 48), v5);
    }
  }
}
// 972E88: variable 'v10' is possibly undefined
// 11F00C0: using guessed type char LogicBattleModeServer::ART_TEST;
// 11F09AC: using guessed type int BattleScreen::sendOfflineVisionUpdate(int,BitStream *)::totalSnapshotsSize;
// 11F303C: using guessed type char BattleScreen::USE_LAG_DEBUG;
// 11F6DE0: using guessed type int BattleScreen::sendOfflineVisionUpdate(int,BitStream *)::snapshots;
// 11FD554: using guessed type int BattleScreen::sendOfflineVisionUpdate(int,BitStream *)::highestSnapshotSize;

//----- (00000000009736FC) ----------------------------------------------------
__int64 __fastcall BattleScreen::shouldUseAutoShootTutorial(__int64 a1)
{
  __int64 result; // x0

  result = *(a1 + 400);
  if ( result )
    return BattleTutorial::shouldUseAutoShoot(result);
  return result;
}

//----- (0000000000A3CCC4) ----------------------------------------------------
long double __fastcall BattleScreen::initializeMembers(__int64 a1)
{
  long double result; // q0

  __asm { FMOV            V3.2S, #1.0 }
  *(a1 + 328) = 0;
  *(a1 + 344) = 0u;
  *(a1 + 360) = _D3;
  *(a1 + 332) = _D3;
  *(a1 + 340) = 0;
  *(a1 + 618) = 0;
  *(a1 + 460) = 0u;
  *(a1 + 476) = 0u;
  *(a1 + 488) = 0u;
  *(a1 + 504) = 0x3E99999A3F333333LL;
  __asm { FMOV            V2.2S, #-1.0 }
  *(a1 + 440) = _D2;
  *(a1 + 448) = 0xC7C3500047C35000LL;
  *(a1 + 512) = 1065353216;
  *(a1 + 1547) = 0;
  *(a1 + 436) = -1;
  *(a1 + 608) = -1;
  *(a1 + 604) = -1;
  *(a1 + 616) = 1;
  *(a1 + 432) = -1;
  *(a1 + 368) = 0u;
  *(a1 + 384) = 0u;
  *(a1 + 400) = 0u;
  *(a1 + 416) = 0u;
  *(a1 + 456) = -1082130432;
  *(a1 + 720) = 0;
  *(a1 + 617) = 0;
  *(a1 + 728) = 0;
  *(a1 + 624) = 0u;
  *(a1 + 640) = 0u;
  *(a1 + 656) = 0u;
  *(a1 + 672) = 0u;
  *(a1 + 688) = 0u;
  *(a1 + 752) = -1;
  *(a1 + 619) = 0;
  *(a1 + 760) = 0u;
  *(a1 + 776) = _D2;
  *(a1 + 1560) = 0;
  *(a1 + 1568) = 0;
  *(a1 + 1576) = 0;
  *(a1 + 1620) = 0;
  *(a1 + 800) = 0;
  *(a1 + 784) = 0u;
  *(a1 + 1539) = 0;
  *(a1 + 1524) = 0u;
  *(a1 + 1556) = 0;
  *(a1 + 1548) = 0;
  *(a1 + 1580) = xmmword_B9A6A0;
  *(a1 + 1600) = 0u;
  *(a1 + 1616) = 0;
  *(a1 + 1645) = 0;
  *(a1 + 1637) = 0;
  *(a1 + 1621) = 0u;
  *(a1 + 1660) = -1;
  *(a1 + 1648) = -1;
  *(a1 + 1656) = 0;
  *(a1 + 1680) = 0;
  *(a1 + 1682) = 0;
  *(a1 + 596) = 0;
  *(a1 + 564) = 0u;
  *(a1 + 580) = 0u;
  *(a1 + 532) = 0u;
  *(a1 + 548) = 0u;
  *(a1 + 516) = 0u;
  *(a1 + 1672) = 0;
  *(a1 + 1664) = 0;
  *(a1 + 1647) = 1;
  *(a1 + 1683) = LogicBattleModeServer::PLAY_INTRO ^ 1;
  *(a1 + 1688) = 0;
  *(a1 + 1684) = 0;
  *(a1 + 1692) = xmmword_B99FE0;
  *(a1 + 1708) = 257;
  *(a1 + 1748) = 0;
  *(a1 + 1756) = 1;
  __asm { FMOV            V2.4S, #-1.0 }
  *(a1 + 1712) = 0u;
  *(a1 + 1728) = 0u;
  *(a1 + 1744) = 0;
  *(a1 + 1760) = 0xBF80000000000000LL;
  *(a1 + 1768) = -1082130432;
  *(a1 + 1772) = 0;
  *(a1 + 1884) = 0;
  *(a1 + 1673) = 0;
  *(a1 + 1792) = 0u;
  *(a1 + 1805) = 0;
  *(a1 + 1776) = 0u;
  *(a1 + 1820) = -1;
  *(a1 + 1836) = 0xFFFFFFFF00000000LL;
  *(a1 + 1816) = 0;
  *(a1 + 1844) = 0;
  *(a1 + 804) = _Q2;
  *(a1 + 1164) = _Q2;
  *(a1 + 1180) = _Q2;
  *(a1 + 820) = _Q2;
  *(a1 + 836) = _Q2;
  *(a1 + 1196) = _Q2;
  *(a1 + 1212) = _Q2;
  *(a1 + 852) = _Q2;
  *(a1 + 868) = _Q2;
  *(a1 + 1228) = _Q2;
  *(a1 + 1244) = _Q2;
  *(a1 + 884) = _Q2;
  *(a1 + 900) = _Q2;
  *(a1 + 1260) = _Q2;
  *(a1 + 1276) = _Q2;
  *(a1 + 916) = _Q2;
  *(a1 + 932) = _Q2;
  *(a1 + 1292) = _Q2;
  *(a1 + 1308) = _Q2;
  *(a1 + 948) = _Q2;
  *(a1 + 964) = _Q2;
  *(a1 + 1324) = _Q2;
  *(a1 + 1340) = _Q2;
  *(a1 + 980) = _Q2;
  *(a1 + 996) = _Q2;
  *(a1 + 1356) = _Q2;
  *(a1 + 1012) = _Q2;
  *(a1 + 1372) = _Q2;
  *(a1 + 1028) = _Q2;
  *(a1 + 1388) = _Q2;
  *(a1 + 1044) = _Q2;
  *(a1 + 1404) = _Q2;
  *(a1 + 1060) = _Q2;
  *(a1 + 1420) = _Q2;
  *(a1 + 1076) = _Q2;
  *(a1 + 1436) = _Q2;
  *(a1 + 1092) = _Q2;
  *(a1 + 1452) = _Q2;
  *(a1 + 1108) = _Q2;
  *(a1 + 1468) = _Q2;
  *(a1 + 1124) = _Q2;
  *(a1 + 1484) = _Q2;
  *(a1 + 1140) = _Q2;
  *(a1 + 1500) = _Q2;
  *(a1 + 1156) = -1082130432;
  *(a1 + 1516) = -1082130432;
  *(a1 + 1160) = -1082130432;
  *(a1 + 1520) = -1082130432;
  *&result = 0u;
  return result;
}
// B99FE0: using guessed type __int128 xmmword_B99FE0;
// B9A6A0: using guessed type __int128 xmmword_B9A6A0;
// 11E3942: using guessed type char LogicBattleModeServer::PLAY_INTRO;
