//
// Group: BattleTutorialTutorialStep
// Total functions: 7
//

//----- (000000000028995C) ----------------------------------------------------
void __fastcall BattleTutorial::TutorialStep::update(__int64 a1, __int64 a2, float a3, __int64 a4, int a5)
{
  int v8; // w8
  _BYTE *v9; // x0
  float v10; // s0
  float v11; // s0
  int v12; // w8
  int v14; // w22
  int v15; // w0
  int v16; // w23
  int v17; // w22
  int v18; // w0
  __int64 v19; // x22
  int v20; // w8
  __int64 Instance; // x0
  float v22; // s0
  float v23; // s1
  float v24; // s9
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // x22
  _QWORD *SoundByName; // x0
  __int64 v29; // x0
  __int64 v30; // x0
  __int64 RenderSystem; // x0
  __int64 v32; // x0
  __int64 v33; // x0
  __int64 v34; // x0
  __int64 v35; // x22
  unsigned int v36; // w23
  unsigned int v37; // w24
  int v38; // w25
  __int64 v39; // x0
  int v40; // w8
  __int64 v41; // x0
  __int64 v42; // x0
  unsigned int v43; // w21
  __int64 v44; // x0
  __int64 CombatHUD; // x0
  float v46; // s0
  int v47; // w21
  int v48; // w0
  int v49; // w22
  int v50; // w21
  int v51; // w0
  __int64 v52; // x0
  int OwnPlayerTeam; // w20
  __int64 v54; // x0
  __int64 GameObjects; // x0
  __int64 v56; // x23
  _QWORD *v57; // x21
  __int64 v58; // x25
  int v59; // w24
  _DWORD *v60; // x22
  int v61; // w8
  __int64 v62; // x0
  __int64 v63; // x0
  __int64 v64; // x21
  _QWORD *v65; // x20
  __int64 v66; // x23
  int v67; // w22
  int v68; // w0
  int v69; // w8
  __int64 v70; // x0
  _BYTE *v71; // x0
  __int64 v72; // x8
  __int64 v73; // x8
  __int64 v74; // [xsp+48h] [xbp-68h] BYREF
  _QWORD v75[2]; // [xsp+50h] [xbp-60h] BYREF

  v75[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v8 = *(a1 + 180);
  if ( !v8 )
  {
    v11 = *(a1 + 8) - a3;
    *(a1 + 8) = v11;
    if ( v11 > 0.0 )
      goto LABEL_66;
    v12 = *(a1 + 24);
    if ( !v12 )
      goto LABEL_80;
    if ( v12 != 1 )
      goto LABEL_66;
    v14 = *(a1 + 28);
    v15 = LogicGameObjectClient::getX(a2);
    v16 = *(a1 + 32);
    v17 = v14 - v15;
    v18 = LogicGameObjectClient::getY(a2);
    if ( LogicMath::sqrt(v17 * v17 + (v16 - v18) * (v16 - v18)) <= *(a1 + 36) )
    {
LABEL_80:
      if ( *(a1 + 156) )
      {
        v19 = ___Znwm(0x178u);
        SpeechBubbleCharacter::SpeechBubbleCharacter(
          v19,
          a1 + 144,
          *(a1 + 192),
          *(a1 + 195),
          *(a1 + 196),
          a1 + 96,
          a1 + 112,
          *(a1 + 198));
        v20 = *(a1 + 198);
        *(a1 + 184) = v19;
        if ( v20 )
        {
          Instance = BattleScreen::getInstance();
          v22 = -*(BattleScreen::getCombatHUD(Instance) + 1460);
        }
        else
        {
          v23 = 0.1;
          if ( *(Stage::sm_pInstance + 324) != 0.0 )
            v23 = *(Stage::sm_pInstance + 324);
          v24 = (*(Stage::sm_pInstance + 484) - ((*(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60)) / v23));
          v25 = BattleScreen::getInstance();
          v22 = *(BattleScreen::getCombatHUD(v25) + 1464) + v24;
        }
        DisplayObject::setPixelSnappedXY(v19, v22, 0.0);
        v26 = GUI::getInstance();
        GUI::showPopup(v26, *(a1 + 184), 0, 0, 0);
        BattleTutorial::TutorialStep::forceStopPlayer(a1, a2);
      }
      v27 = SoundManager::sm_pInstance;
      SoundByName = LogicDataTables::getSoundByName(a1 + 128, 0);
      SoundManager::playSound(v27, SoundByName, -1, -1, 1.0, 0.0, 1.0);
      if ( *(a1 + 80) )
      {
        v29 = BattleScreen::getInstance();
        Sprite::addChild(*(v29 + 768), *(a1 + 80));
        v75[0] = 0;
        v30 = BattleScreen::getInstance();
        RenderSystem = BattleScreen::getRenderSystem(v30);
        RenderSystem::getRenderCoordinate(
          RenderSystem,
          v75 + 1,
          v75,
          *(a1 + 40) * 0.0033333,
          *(a1 + 44) * 0.0033333,
          0.0);
        DisplayObject::setXY(*(a1 + 80), *(v75 + 1), *v75);
      }
      if ( *(a1 + 88) )
      {
        v32 = BattleScreen::getInstance();
        Sprite::addChild(*(v32 + 768), *(a1 + 88));
        v74 = 0;
        v33 = BattleScreen::getInstance();
        v34 = BattleScreen::getRenderSystem(v33);
        RenderSystem::getRenderCoordinate(v34, &v74 + 1, &v74, *(a1 + 48) * 0.0033333, *(a1 + 52) * 0.0033333, 0.0);
        DisplayObject::setXY(*(a1 + 88), *(&v74 + 1), *&v74);
      }
      v35 = *(a1 + 160);
      if ( v35 )
      {
        v36 = *(a1 + 168);
        v37 = *(a1 + 172);
        v38 = *(a1 + 176);
        v39 = BattleMode::getInstance();
        LogicCharacterServer::summonMinion(v35, v36, v37, 0, v38, 10, 0, 0, *(v39 + 56), -1, 1, 0, 1, 1, 0, 0);
      }
      v40 = *(a1 + 56);
      if ( a5 || v40 != 5 )
      {
        v43 = v40 & 0xFFFFFFFE;
        v44 = BattleScreen::getInstance();
        CombatHUD = BattleScreen::getCombatHUD(v44);
        if ( v43 == 2 )
          CombatHUD::addHintFingerToShootStick(CombatHUD, *(a1 + 197), *(a1 + 56) == 3);
        else
          CombatHUD::removeHintFinger(CombatHUD);
      }
      else
      {
        v41 = BattleScreen::getInstance();
        v42 = BattleScreen::getCombatHUD(v41);
        CombatHUD::addHintFingerToMoveStick(v42);
      }
      *(a1 + 180) = 1;
      v9 = *(a1 + 184);
      if ( !v9 )
        goto LABEL_36;
      goto LABEL_4;
    }
    v8 = *(a1 + 180);
  }
  if ( v8 != 1 )
    goto LABEL_66;
  v9 = *(a1 + 184);
  if ( !v9 )
    goto LABEL_36;
LABEL_4:
  if ( *(a1 + 192) )
  {
    v10 = *(a1 + 16) - a3;
    *(a1 + 16) = v10;
    if ( v10 <= 0.0 && !v9[372] )
    {
      SpeechBubbleCharacter::goAway(v9);
      v9 = *(a1 + 184);
      *(a1 + 16) = 1176255488;
    }
    if ( !v9[372] )
    {
      BattleTutorial::TutorialStep::forceStopPlayer(a1, a2);
      goto LABEL_66;
    }
    (*(*v9 + 392LL))(v9);
    *(a1 + 184) = 0;
  }
LABEL_36:
  switch ( *(a1 + 56) )
  {
    case 0:
      v46 = *(a1 + 12) - a3;
      *(a1 + 12) = v46;
      if ( v46 > 0.0 )
        goto LABEL_66;
      break;
    case 1:
      v47 = *(a1 + 60);
      v48 = LogicGameObjectClient::getX(a2);
      v49 = *(a1 + 64);
      v50 = v47 - v48;
      v51 = LogicGameObjectClient::getY(a2);
      if ( LogicMath::sqrt(v50 * v50 + (v49 - v51) * (v49 - v51)) > *(a1 + 68) )
        goto LABEL_66;
      break;
    case 2:
      v52 = BattleMode::getInstance();
      OwnPlayerTeam = LogicBattleModeClient::getOwnPlayerTeam(*(v52 + 48));
      v54 = BattleMode::getInstance();
      GameObjects = LogicGameObjectManagerServer::getGameObjects(**(v54 + 56));
      v56 = *(GameObjects + 12);
      if ( v56 >= 1 )
      {
        v57 = GameObjects;
        v58 = 0;
        v59 = 0;
        do
        {
          v60 = *(*v57 + 8 * v58);
          if ( !(*(*v60 + 64LL))(v60) )
          {
            v61 = v60[16];
            if ( v61 != OwnPlayerTeam && v61 != -1 )
              ++v59;
          }
          ++v58;
        }
        while ( v56 != v58 );
        if ( v59 )
          goto LABEL_66;
      }
      break;
    case 3:
      if ( !*(*(BattleMode::getInstance() + 56) + 254LL) )
        goto LABEL_66;
      break;
    case 4:
      if ( !*(a2 + 240) )
        goto LABEL_66;
      break;
    case 5:
      v62 = BattleMode::getInstance();
      v63 = LogicGameObjectManagerServer::getGameObjects(**(v62 + 56));
      v64 = *(v63 + 12);
      if ( v64 < 1 )
      {
        v67 = 0;
      }
      else
      {
        v65 = v63;
        v66 = 0;
        v67 = 0;
        do
        {
          v68 = (*(**(*v65 + 8 * v66) + 64LL))(*(*v65 + 8 * v66));
          ++v66;
          if ( v68 == 3 )
            ++v67;
        }
        while ( v64 != v66 );
      }
      if ( v67 > *(a1 + 176) )
        goto LABEL_66;
      break;
    default:
      goto LABEL_66;
  }
  v69 = *(a1 + 192);
  *(a1 + 180) = 2;
  if ( v69 )
    goto LABEL_67;
  v70 = *(a1 + 184);
  if ( v70 )
    SpeechBubbleCharacter::goAway(v70);
LABEL_66:
  if ( *(a1 + 180) != 2 )
    return;
LABEL_67:
  v71 = *(a1 + 184);
  if ( v71 && !*(a1 + 192) )
  {
    if ( !v71[372] )
      return;
    (*(*v71 + 392LL))(v71);
    *(a1 + 184) = 0;
    v72 = *(a1 + 80);
    if ( v72 )
      goto LABEL_70;
  }
  else
  {
    v72 = *(a1 + 80);
    if ( v72 )
LABEL_70:
      *(v72 + 8) = 0;
  }
  v73 = *(a1 + 88);
  if ( v73 )
    *(v73 + 8) = 0;
  *(a1 + 180) = 3;
}
// 471BA0: using guessed type __int64 __fastcall LogicGameObjectManagerServer::getGameObjects(_QWORD);
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;
// 11FD630: using guessed type __int64 SoundManager::sm_pInstance;

//----- (00000000002A761C) ----------------------------------------------------
// Alternative name is '_ZN14BattleTutorial12TutorialStepD1Ev'
void __fastcall BattleTutorial::TutorialStep::~TutorialStep(__int64 a1)
{
  void *v1; // x20
  void *v3; // x20
  __int64 v4; // x0
  __int64 v5; // x8
  __int64 v6; // x9
  void *v7; // x20
  __int64 v8; // x22
  __int64 v9; // x23

  v1 = *(a1 + 80);
  *a1 = off_D40CB0;
  if ( v1 )
  {
    MovieClip::~MovieClip(v1);
    ___ZdlPv(v1);
  }
  v3 = *(a1 + 88);
  *(a1 + 80) = 0;
  if ( v3 )
  {
    MovieClip::~MovieClip(v3);
    ___ZdlPv(v3);
  }
  *(a1 + 191) = 0;
  *(a1 + 160) = 0u;
  *(a1 + 176) = 0u;
  *(a1 + 8) = 0u;
  *(a1 + 24) = 0u;
  *(a1 + 40) = 0u;
  *(a1 + 56) = 0u;
  *(a1 + 72) = 0u;
  *(a1 + 88) = 0;
  String::operator=(a1 + 200, &str_32_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1506);
  v4 = String::operator=(a1 + 216, &str_32_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1506);
  String::~String(v4);
  String::~String(a1 + 200);
  v5 = *(a1 + 144);
  if ( v5 )
  {
    v7 = (v5 - 8);
    v6 = *(v5 - 8);
    if ( v6 )
    {
      v8 = 16 * v6;
      v9 = v5 - 16;
      do
      {
        String::~String(v9 + v8);
        v8 -= 16;
      }
      while ( v8 );
    }
    ___ZdaPv(v7);
  }
  *(a1 + 144) = 0;
  *(a1 + 152) = 0;
  String::~String(a1 + 128);
  String::~String(a1 + 112);
  String::~String(a1 + 96);
}
// D40CB0: using guessed type void (__fastcall *off_D40CB0[2])(BattleTutorial::TutorialStep *__hidden this);

//----- (000000000041C018) ----------------------------------------------------
bool __fastcall BattleTutorial::TutorialStep::speechBubblesEquals(__int64 a1, __int64 a2)
{
  return *(a1 + 156) >= 1 && *(a2 + 156) >= 1 && String::equals(*(a1 + 144), *(a2 + 144));
}

//----- (00000000005D5338) ----------------------------------------------------
void __fastcall BattleTutorial::TutorialStep::~TutorialStep(void *a1)
{
  BattleTutorial::TutorialStep::~TutorialStep(a1);
  ___ZdlPv(a1);
}

//----- (00000000008B31D8) ----------------------------------------------------
void BattleTutorial::TutorialStep::ultiCastedOnForbiddenSpot()
{
  __int64 v0; // x19
  _QWORD *SoundByName; // x0
  __int64 Instance; // x19
  void *String; // x0
  _BYTE v4[16]; // [xsp+8h] [xbp-28h] BYREF
  __int64 v5; // [xsp+18h] [xbp-18h]

  v5 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v0 = SoundManager::sm_pInstance;
  String::String(v4, "Bad_brawler");
  SoundByName = LogicDataTables::getSoundByName(v4, 0);
  SoundManager::playSound(v0, SoundByName, -1, -1, 1.0, 0.0, 1.0);
  String::~String(v4);
  Instance = GUI::getInstance();
  String = StringTable::getString("TID_CANT_DEACTIVATE_ULTI_DURING_TUTORIAL_1");
  GUI::showFloaterTextAtDefaultPos(Instance, String, -1, 0.0);
}
// 11FD630: using guessed type __int64 SoundManager::sm_pInstance;

//----- (00000000008D450C) ----------------------------------------------------
// Alternative name is '_ZN14BattleTutorial12TutorialStepC1EPK21LogicTutorialStepData'
bool __fastcall BattleTutorial::TutorialStep::TutorialStep(__int64 a1, __int64 a2)
{
  __int64 v2; // x26
  __int64 v5; // x28
  void *StartCondition; // x0
  void *v7; // x0
  void *CompleteCondition; // x0
  void *v9; // x0
  void *v10; // x0
  void *v11; // x0
  void *v12; // x0
  void *v13; // x0
  void *AnimationClipSWF; // x27
  void *AnimationMovieClip; // x0
  __int64 MovieClip; // x0
  __int64 TextFieldByName; // x0
  __int64 v18; // x27
  void *String; // x0
  void *AnimationMovieClip2; // x0
  void *SpeechBubbleCharacterSWF; // x0
  void *SpeechBubbleCharacterMovieClip; // x0
  void *StartSound; // x0
  void *StepName; // x0
  void *Name; // x0
  void *SpawnCharacter; // x0
  _QWORD *CharacterByName; // x0
  void *v28; // x0
  bool v29; // w28
  void *AnimationClipSWF2; // x0
  __int64 v31; // x27
  __int64 DefaultSkin; // x0
  _BOOL8 result; // x0
  void *v34; // x0

  v2 = a1 + 96;
  *a1 = off_D40CB0;
  String::String((a1 + 96));
  String::String((a1 + 112));
  v5 = a1 + 128;
  String::String((a1 + 128));
  *(a1 + 152) = 0;
  *(a1 + 144) = 0;
  String::String((a1 + 200));
  String::String((a1 + 216));
  *(a1 + 160) = 0u;
  *(a1 + 88) = 0;
  *(a1 + 72) = 0u;
  *(a1 + 56) = 0u;
  *(a1 + 40) = 0u;
  *(a1 + 24) = 0u;
  *(a1 + 8) = 0u;
  *(a1 + 176) = 0u;
  *(a1 + 191) = 0;
  String::operator=(a1 + 200, &str_32_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1506);
  String::operator=(a1 + 216, &str_32_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1506);
  *(a1 + 8) = LogicTutorialStepData::getStartDelayMS(a2) * 0.001;
  *(a1 + 16) = LogicTutorialStepData::getSpeechBubbleCloseMS(a2) * 0.001;
  *(a1 + 12) = LogicTutorialStepData::getEndDelayMS(a2) * 0.001;
  StartCondition = LogicTutorialStepData::getStartCondition(a2);
  if ( String::equals(StartCondition, "none") )
  {
    *(a1 + 24) = 0;
  }
  else
  {
    v7 = LogicTutorialStepData::getStartCondition(a2);
    if ( String::equals(v7, "location") )
      *(a1 + 24) = 1;
    else
      Debugger::error("wrong start condition in tutorial!");
  }
  *(a1 + 28) = LogicTutorialStepData::getStartLocationX(a2);
  *(a1 + 32) = LogicTutorialStepData::getStartLocationY(a2);
  *(a1 + 36) = LogicTutorialStepData::getStartLocationRadius(a2);
  *(a1 + 40) = LogicTutorialStepData::getAnimationX(a2);
  *(a1 + 44) = LogicTutorialStepData::getAnimationY(a2);
  *(a1 + 48) = LogicTutorialStepData::getAnimationX2(a2);
  *(a1 + 52) = LogicTutorialStepData::getAnimationY2(a2);
  CompleteCondition = LogicTutorialStepData::getCompleteCondition(a2);
  if ( String::equals(CompleteCondition, "none") )
  {
    *(a1 + 56) = 0;
  }
  else
  {
    v9 = LogicTutorialStepData::getCompleteCondition(a2);
    if ( String::equals(v9, "reach_waypoint") )
    {
      *(a1 + 56) = 1;
    }
    else
    {
      v10 = LogicTutorialStepData::getCompleteCondition(a2);
      if ( String::equals(v10, "kill_everything") )
      {
        *(a1 + 56) = 2;
      }
      else
      {
        v11 = LogicTutorialStepData::getCompleteCondition(a2);
        if ( String::equals(v11, "loot") )
        {
          *(a1 + 56) = 5;
        }
        else
        {
          v12 = LogicTutorialStepData::getCompleteCondition(a2);
          if ( String::equals(v12, "use_ulti") )
          {
            *(a1 + 56) = 3;
          }
          else
          {
            v13 = LogicTutorialStepData::getCompleteCondition(a2);
            if ( String::equals(v13, "click_ulti") )
              *(a1 + 56) = 4;
            else
              Debugger::error("wrong end condition in tutorial!");
          }
        }
      }
    }
  }
  *(a1 + 60) = LogicTutorialStepData::getCompleteLocationX(a2);
  *(a1 + 64) = LogicTutorialStepData::getCompleteLocationY(a2);
  *(a1 + 68) = LogicTutorialStepData::getCompleteLocationRadius(a2);
  *(a1 + 72) = LogicTutorialStepData::getUseUltiX(a2);
  *(a1 + 76) = LogicTutorialStepData::getUseUltiY(a2);
  if ( *LogicTutorialStepData::getAnimationClipSWF(a2) )
  {
    AnimationClipSWF = LogicTutorialStepData::getAnimationClipSWF(a2);
    AnimationMovieClip = LogicTutorialStepData::getAnimationMovieClip(a2);
    MovieClip = ResourceManager::getMovieClip(AnimationClipSWF, AnimationMovieClip);
    *(a1 + 80) = MovieClip;
    TextFieldByName = MovieClip::getTextFieldByName(MovieClip, "txt");
    if ( TextFieldByName )
    {
      v18 = TextFieldByName;
      String = StringTable::getString("TID_MOVE_HERE");
      TextField::setText(v18, String);
    }
    if ( ZN6Assert7g_falseE )
    {
      while ( 1 )
        ;
    }
  }
  if ( *LogicTutorialStepData::getAnimationClipSWF2(a2) )
  {
    AnimationMovieClip2 = LogicTutorialStepData::getAnimationMovieClip2(a2);
    if ( !String::equals(AnimationMovieClip2, "finger_tap") )
    {
      v28 = LogicTutorialStepData::getAnimationMovieClip2(a2);
      v29 = String::equals(v28, "finger_swipe");
      AnimationClipSWF2 = LogicTutorialStepData::getAnimationClipSWF2(a2);
      v31 = AnimationClipSWF2;
      if ( v29 )
      {
        *(a1 + 88) = ResourceManager::getMovieClip(AnimationClipSWF2, "finger_tap");
        if ( ZN6Assert7g_falseE )
        {
          while ( 1 )
            ;
        }
        v5 = a1 + 128;
        *(a1 + 48) = vadd_s32(*(a1 + 48), 0xFFFFFC1800000190LL);
      }
      else
      {
        v34 = LogicTutorialStepData::getAnimationMovieClip2(a2);
        v5 = a1 + 128;
        *(a1 + 88) = ResourceManager::getMovieClip(v31, v34);
        if ( ZN6Assert7g_falseE )
        {
          while ( 1 )
            ;
        }
      }
    }
  }
  SpeechBubbleCharacterSWF = LogicTutorialStepData::getSpeechBubbleCharacterSWF(a2);
  String::operator=(v2, SpeechBubbleCharacterSWF);
  SpeechBubbleCharacterMovieClip = LogicTutorialStepData::getSpeechBubbleCharacterMovieClip(a2);
  String::operator=(a1 + 112, SpeechBubbleCharacterMovieClip);
  StartSound = LogicTutorialStepData::getStartSound(a2);
  String::operator=(v5, StartSound);
  StepName = LogicTutorialStepData::getStepName(a2);
  String::operator=(a1 + 200, StepName);
  Name = LogicData::getName(a2);
  String::operator=(a1 + 216, Name);
  LogicTutorialStepData::getSpeechBubbleTIDs(a2, a1 + 144);
  if ( *LogicTutorialStepData::getSpawnCharacter(a2) )
  {
    SpawnCharacter = LogicTutorialStepData::getSpawnCharacter(a2);
    CharacterByName = LogicDataTables::getCharacterByName(SpawnCharacter, 0);
    *(a1 + 160) = CharacterByName;
    if ( ZN6Assert7g_falseE )
    {
      while ( 1 )
        ;
    }
    DefaultSkin = LogicCharacterData::getDefaultSkin(CharacterByName);
    Character3D::preloadModel(0, DefaultSkin, 0);
  }
  *(a1 + 168) = LogicTutorialStepData::getSpawnLocationX(a2);
  *(a1 + 172) = LogicTutorialStepData::getSpawnLocationY(a2);
  *(a1 + 176) = LogicTutorialStepData::getCustomData(a2);
  *(a1 + 192) = LogicTutorialStepData::getBlockingSpeechBubble(a2);
  *(a1 + 193) = LogicTutorialStepData::getShowUlti(a2);
  *(a1 + 194) = LogicTutorialStepData::getShowShootStick(a2);
  *(a1 + 197) = LogicTutorialStepData::shouldUseAutoShoot(a2);
  result = LogicTutorialStepData::isLeftSpeechBubble(a2);
  *(a1 + 198) = result;
  return result;
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// D40CB0: using guessed type void (__fastcall *off_D40CB0[2])(BattleTutorial::TutorialStep *__hidden this);

//----- (000000000092CF10) ----------------------------------------------------
void __fastcall BattleTutorial::TutorialStep::forceStopPlayer(__int64 a1, __int64 a2)
{
  int *v3; // x20
  __int64 Instance; // x0
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x0

  if ( *(a1 + 192) )
  {
    v3 = ___Znwm(0x24u);
    ClientInput::ClientInput(v3, 3);
    Instance = BattleMode::getInstance();
    ClientInputManager::addInput(*(Instance + 80), v3);
    v5 = BattleMode::getInstance();
    LODWORD(v3) = LogicBattleModeClient::getPredictedTick(*(v5 + 48));
    v6 = BattleMode::getInstance();
    LogicCharacterClientOwn::stopMovementWithClientPrediction(a2, v3, 0, 0, 0, *(v6 + 48));
    v7 = BattleScreen::getInstance();
    BattleScreen::hideMovementTarget(v7);
  }
}
