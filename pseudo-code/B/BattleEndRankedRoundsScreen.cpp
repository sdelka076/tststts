//
// Group: BattleEndRankedRoundsScreen
// Total functions: 8
//

//----- (000000000019D874) ----------------------------------------------------
void __fastcall BattleEndRankedRoundsScreen::~BattleEndRankedRoundsScreen(_QWORD *a1)
{
  *a1 = off_D46140;
  a1[6] = 0;
  a1[7] = 0;
  a1[8] = 1065353216;
  BattleEndSubScreenBase::~BattleEndSubScreenBase(a1);
  ___ZdlPv(a1);
}
// D46140: using guessed type void (__fastcall *off_D46140[2])(BattleEndRankedRoundsScreen *__hidden this);

//----- (00000000001B2424) ----------------------------------------------------
// Alternative name is '_ZN27BattleEndRankedRoundsScreenC1EP14BattleEndPopup'
void __fastcall BattleEndRankedRoundsScreen::BattleEndRankedRoundsScreen(__int64 a1, __int64 a2)
{
  __int64 ChildTF; // x20
  __int64 MatchRoundState; // x21
  float v5; // s0
  char v6; // w25
  void *String; // x22
  __int64 v8; // x20
  __int64 v9; // x20
  __int64 v10; // x0
  int TotalFrames; // w0
  int v12; // w8
  __int64 v13; // x19
  _BYTE v14[16]; // [xsp+8h] [xbp-D8h] BYREF
  _BYTE v15[16]; // [xsp+18h] [xbp-C8h] BYREF
  _QWORD v16[2]; // [xsp+28h] [xbp-B8h] BYREF
  _BYTE v17[16]; // [xsp+38h] [xbp-A8h] BYREF
  _BYTE v18[16]; // [xsp+48h] [xbp-98h] BYREF
  _BYTE v19[16]; // [xsp+58h] [xbp-88h] BYREF
  _BYTE v20[16]; // [xsp+68h] [xbp-78h] BYREF
  _BYTE v21[16]; // [xsp+78h] [xbp-68h] BYREF
  _BYTE v22[16]; // [xsp+88h] [xbp-58h] BYREF
  __int64 v23; // [xsp+98h] [xbp-48h]

  v23 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  BattleEndSubScreenBase::BattleEndSubScreenBase(a1, a2);
  *a1 = off_D46140;
  *(a1 + 48) = 0;
  *(a1 + 56) = 0;
  *(a1 + 64) = 1065353216;
  String::String(v22, "ranked_rounds_screen_");
  BattleEndSubScreenBase::initScreenContainers(a1, v22);
  String::~String(v22);
  String::String(v21, "TID_RANKED2_ROUNDS_NEXT_TIMER");
  ChildTF = BattleEndSubScreenBase::getChildTF(a1, v21);
  String::~String(v21);
  String::String(v20, "TID_RANKED2_ROUNDS_NEXT_TIMER_TIME");
  *(a1 + 48) = BattleEndSubScreenBase::getChildTF(a1, v20);
  String::~String(v20);
  String::String(v19, "round_timer_progress_bar");
  *(a1 + 56) = BattleEndSubScreenBase::getChildClip(a1, v19);
  String::~String(v19);
  MatchRoundState = BattleEndSubScreenBase::getMatchRoundState(a1);
  v5 = *(MatchRoundState + 48);
  *(a1 + 64) = v5;
  *(a1 + 68) = v5;
  v6 = BattleEndRankedRoundsScreen::shouldShowNextRoundTimer(a1) & 1;
  *(ChildTF + 8) = v6;
  *(*(a1 + 48) + 8LL) = v6;
  if ( v6 )
  {
    String = StringTable::getString("TID_RANKED2_ROUNDS_NEXT_TIMER");
    String::String(v17, "<NUM>");
    String::valueOf(*(MatchRoundState + 44), v16);
    String::replace(String, v17, v16, v18);
    TextField::setText(ChildTF, v18);
    String::~String(v18);
    String::~String(v16);
    String::~String(v17);
    v8 = *(a1 + 48);
    String::String(v15, str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3431);
    TextField::setText(v8, v15);
    String::~String(v15);
  }
  v9 = *(a1 + 56);
  if ( v9 )
  {
    v10 = *(a1 + 56);
    *(v9 + 8) = v6;
    TotalFrames = MovieClip::getTotalFrames(v10);
    if ( TotalFrames >= 1 )
      v12 = 1;
    else
      v12 = TotalFrames;
    MovieClip::gotoAndStopFrameIndex(v9, v12 - 1);
  }
  String::String(v14, "TID_RANKED2_ROUNDS_INFO");
  v13 = BattleEndSubScreenBase::getChildTF(a1, v14);
  String::~String(v14);
  if ( v13 )
    *(v13 + 8) = v6;
}
// D46140: using guessed type void (__fastcall *off_D46140[2])(BattleEndRankedRoundsScreen *__hidden this);

//----- (00000000002A2308) ----------------------------------------------------
__int64 __fastcall BattleEndRankedRoundsScreen::shouldShowNextRoundTimer(__int64 a1)
{
  __int64 ClientGlobals; // x20
  __int64 result; // x0
  __int64 v4; // x8
  int v5; // w8

  if ( (BattleEndPopup::isExitFromRankedRoundsState(*(a1 + 8)) & 1) != 0 )
  {
    ClientGlobals = LogicDataTables::getClientGlobals();
    result = BattleMode::getInstance();
    if ( !result )
      return result;
    v4 = *(BattleMode::getInstance() + 48);
    if ( !v4 )
      return 0;
    v5 = *(v4 + 328);
    if ( v5 == 1 )
    {
      if ( !*(ClientGlobals + 1472) )
        return 0;
    }
    else if ( v5 != 2 || !*(ClientGlobals + 1473) )
    {
      return 0;
    }
  }
  result = BattleEndSubScreenBase::getMatchRoundState(a1);
  if ( !result )
    return result;
  if ( *(result + 44) >= 1 )
    return *(result + 48) > 0;
  return 0;
}
// 2A2358: conditional instruction was optimized away because w8.4==1

//----- (00000000003A5FE8) ----------------------------------------------------
__int64 __fastcall BattleEndRankedRoundsScreen::getProgressFrameIndex(float a1, __int64 a2, __int64 a3)
{
  int v4; // w8
  int v5; // w9

  v4 = MovieClip::getTotalFrames(a3) - 1;
  v5 = (v4 * a1) & ~((v4 * a1) >> 31);
  if ( v5 <= v4 )
    return v5;
  else
    return v4;
}

//----- (000000000047CB30) ----------------------------------------------------
void __fastcall BattleEndRankedRoundsScreen::addExecutionTo(__int64 *a1, __int64 a2)
{
  __int64 MatchRoundState; // x0
  _DWORD *v5; // x21
  bool isVictory; // w23
  bool isDefeat; // w0
  int v8; // w27
  __int64 v9; // x24
  char *v10; // x1
  _QWORD *SoundByName; // x0
  __int64 ChildClip; // x24
  int v13; // w8
  __int64 v14; // x25
  _QWORD *v15; // x0
  __int64 v16; // x0
  int v17; // w1
  __int64 v18; // x24
  int v19; // w8
  __int64 v20; // x25
  _QWORD *v21; // x0
  __int64 v22; // x0
  int v23; // w1
  __int64 v24; // x24
  int v25; // w8
  __int64 v26; // x23
  _QWORD *v27; // x0
  __int64 v28; // x0
  int v29; // w1
  __int64 v30; // x23
  int v31; // w8
  __int64 v32; // x21
  _QWORD *v33; // x0
  __int64 v34; // x0
  int v35; // w1
  __int64 v36; // x0
  _QWORD *v37; // x21
  __int64 *v38; // x23
  __int64 *v39; // x24
  __int64 v40; // x20
  __int64 v41; // x22
  int v42; // [xsp+0h] [xbp-D0h]
  int v43; // [xsp+0h] [xbp-D0h]
  int v44; // [xsp+0h] [xbp-D0h]
  int v45; // [xsp+0h] [xbp-D0h]
  bool v46; // [xsp+14h] [xbp-BCh]
  _BYTE v47[16]; // [xsp+18h] [xbp-B8h] BYREF
  _QWORD v48[2]; // [xsp+28h] [xbp-A8h] BYREF
  _BYTE v49[16]; // [xsp+38h] [xbp-98h] BYREF
  _QWORD v50[2]; // [xsp+48h] [xbp-88h] BYREF
  _BYTE v51[16]; // [xsp+58h] [xbp-78h] BYREF
  __int64 v52; // [xsp+68h] [xbp-68h]

  v52 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  MatchRoundState = BattleEndSubScreenBase::getMatchRoundState(a1);
  if ( MatchRoundState )
  {
    v5 = MatchRoundState;
    isVictory = BattleEndPopup::isVictory(a1[1]);
    isDefeat = BattleEndPopup::isDefeat(a1[1]);
    v8 = v5[11];
    v46 = isDefeat;
    if ( v8 >= 1 )
    {
      v9 = ___Znwm(0x18u);
      if ( BattleEndPopup::isVictory(a1[1]) )
      {
        v10 = "ui_battle_end_victory";
      }
      else if ( BattleEndPopup::isDefeat(a1[1]) )
      {
        v10 = "ui_battle_end_defeat";
      }
      else
      {
        v10 = "ui_battle_end_draw";
      }
      String::String(v51, v10);
      SoundByName = LogicDataTables::getSoundByName(v51, 0);
      *v9 = off_D460E8;
      *(v9 + 8) = SoundByName;
      *(v9 + 16) = 257;
      SequencedExecution::add(a2, v9);
      String::~String(v51);
    }
    String::format(v50, "blue_team_token_%d", v42);
    ChildClip = BattleEndSubScreenBase::getChildClip(a1, v50);
    String::~String(v50);
    if ( ChildClip )
    {
      v13 = v5[9];
      if ( v13 != 1 || !isVictory )
      {
        if ( v13 < 1 )
          v17 = 0;
        else
          v17 = MovieClip::getTotalFrames(ChildClip) - 1;
        MovieClip::gotoAndStopFrameIndex(ChildClip, v17);
      }
      else
      {
        MovieClip::gotoAndStopFrameIndex(ChildClip, 0);
        v14 = ___Znwm(0x18u);
        String::String(v49, "Brawl_Badgeflyhit_Result");
        v15 = LogicDataTables::getSoundByName(v49, 0);
        *v14 = off_D460E8;
        *(v14 + 8) = v15;
        *(v14 + 16) = 257;
        SequencedExecution::add(a2, v14);
        String::~String(v49);
        v16 = ___Znwm(0x30u);
        *(v16 + 18) = 0;
        *(v16 + 40) = 0;
        *(v16 + 16) = 256;
        *(v16 + 20) = 0xFFFFFFFFLL;
        *(v16 + 36) = -1;
        *(v16 + 28) = 3212836864LL;
        *v16 = off_D3E3C0;
        *(v16 + 8) = ChildClip;
        SequencedExecution::add(a2, v16);
      }
    }
    String::format(v48, "red_team_token_%d", v43);
    v18 = BattleEndSubScreenBase::getChildClip(a1, v48);
    String::~String(v48);
    if ( v18 )
    {
      v19 = v5[10];
      if ( v19 != 1 || !v46 )
      {
        if ( v19 < 1 )
          v23 = 0;
        else
          v23 = MovieClip::getTotalFrames(v18) - 1;
        MovieClip::gotoAndStopFrameIndex(v18, v23);
      }
      else
      {
        MovieClip::gotoAndStopFrameIndex(v18, 0);
        v20 = ___Znwm(0x18u);
        String::String(v47, "Brawl_Badgeflyhit_Result");
        v21 = LogicDataTables::getSoundByName(v47, 0);
        *v20 = off_D460E8;
        *(v20 + 8) = v21;
        *(v20 + 16) = 257;
        SequencedExecution::add(a2, v20);
        String::~String(v47);
        v22 = ___Znwm(0x30u);
        *(v22 + 18) = 0;
        *(v22 + 40) = 0;
        *(v22 + 16) = 256;
        *(v22 + 20) = 0xFFFFFFFFLL;
        *(v22 + 36) = -1;
        *(v22 + 28) = 3212836864LL;
        *v22 = off_D3E3C0;
        *(v22 + 8) = v18;
        SequencedExecution::add(a2, v22);
      }
    }
    String::format(v50, "blue_team_token_%d", v44);
    v24 = BattleEndSubScreenBase::getChildClip(a1, v50);
    String::~String(v50);
    if ( v24 )
    {
      v25 = v5[9];
      if ( isVictory && v25 == 2 )
      {
        MovieClip::gotoAndStopFrameIndex(v24, 0);
        v26 = ___Znwm(0x18u);
        String::String(v49, "Brawl_Badgeflyhit_Result");
        v27 = LogicDataTables::getSoundByName(v49, 0);
        *v26 = off_D460E8;
        *(v26 + 8) = v27;
        *(v26 + 16) = 257;
        SequencedExecution::add(a2, v26);
        String::~String(v49);
        v28 = ___Znwm(0x30u);
        *(v28 + 18) = 0;
        *(v28 + 40) = 0;
        *(v28 + 16) = 256;
        *(v28 + 20) = 0xFFFFFFFFLL;
        *(v28 + 36) = -1;
        *(v28 + 28) = 3212836864LL;
        *v28 = off_D3E3C0;
        *(v28 + 8) = v24;
        SequencedExecution::add(a2, v28);
      }
      else
      {
        if ( v25 >= 2 )
          v29 = MovieClip::getTotalFrames(v24) - 1;
        else
          v29 = 0;
        MovieClip::gotoAndStopFrameIndex(v24, v29);
      }
    }
    String::format(v48, "red_team_token_%d", v45);
    v30 = BattleEndSubScreenBase::getChildClip(a1, v48);
    String::~String(v48);
    if ( v30 )
    {
      v31 = v5[10];
      if ( v46 && v31 == 2 )
      {
        MovieClip::gotoAndStopFrameIndex(v30, 0);
        v32 = ___Znwm(0x18u);
        String::String(v47, "Brawl_Badgeflyhit_Result");
        v33 = LogicDataTables::getSoundByName(v47, 0);
        *v32 = off_D460E8;
        *(v32 + 8) = v33;
        *(v32 + 16) = 257;
        SequencedExecution::add(a2, v32);
        String::~String(v47);
        v34 = ___Znwm(0x30u);
        *(v34 + 18) = 0;
        *(v34 + 40) = 0;
        *(v34 + 16) = 256;
        *(v34 + 20) = 0xFFFFFFFFLL;
        *(v34 + 36) = -1;
        *(v34 + 28) = 3212836864LL;
        *v34 = off_D3E3C0;
        *(v34 + 8) = v30;
        SequencedExecution::add(a2, v34);
      }
      else
      {
        if ( v31 >= 2 )
          v35 = MovieClip::getTotalFrames(v30) - 1;
        else
          v35 = 0;
        MovieClip::gotoAndStopFrameIndex(v30, v35);
      }
    }
    if ( v8 <= 0 )
    {
      v36 = ___Znwm(0x10u);
      *v36 = off_D49330;
      *(v36 + 8) = 1036831949;
      SequencedExecution::add(a2, v36);
      v37 = ___Znwm(0x10u);
      ParallelExecution::ParallelExecution(v37);
      v38 = a1[3];
      v39 = a1[4];
      if ( v38 != v39 )
      {
        v40 = *v38;
        if ( *v38 )
          goto LABEL_43;
        while ( v39 != ++v38 )
        {
          v40 = *v38;
          if ( *v38 )
          {
LABEL_43:
            v41 = ___Znwm(0x20u);
            FadeOut::FadeOut(v41, v40, 0.5);
            ParallelExecution::add(v37, v41);
          }
        }
      }
      SequencedExecution::add(a2, v37);
    }
  }
  else
  {
    Debugger::error("No ranked round match state");
  }
}
// 47CC40: variable 'v42' is possibly undefined
// 47CD6C: variable 'v43' is possibly undefined
// 47CE98: variable 'v44' is possibly undefined
// 47CF9C: variable 'v45' is possibly undefined
// D3E3C0: using guessed type void (__fastcall *off_D3E3C0[2])(PlayAnimation *__hidden this);
// D460E8: using guessed type void (__fastcall *off_D460E8[2])(PlaySoundExecution *__hidden this);
// D49330: using guessed type void (__fastcall *off_D49330[2])(Wait *__hidden this);

//----- (000000000051B19C) ----------------------------------------------------
void __fastcall BattleEndRankedRoundsScreen::update(__int64 a1, float a2)
{
  __int64 v3; // x20
  int v4; // w8
  int v5; // w21
  void *String; // x22
  __int64 v7; // x20
  float v8; // s8
  int v9; // w8
  int v10; // w1
  _QWORD v11[2]; // [xsp+8h] [xbp-68h] BYREF
  _BYTE v12[16]; // [xsp+18h] [xbp-58h] BYREF
  _BYTE v13[16]; // [xsp+28h] [xbp-48h] BYREF
  __int64 v14; // [xsp+38h] [xbp-38h]

  v14 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  *(a1 + 68) = *(a1 + 68) - a2;
  if ( (BattleEndRankedRoundsScreen::shouldShowNextRoundTimer(a1) & 1) != 0 )
  {
    v3 = *(a1 + 48);
    v4 = vcvtps_s32_f32(*(a1 + 68));
    v5 = v4 & ~(v4 >> 31);
    String = StringTable::getString("TID_RANKED2_ROUNDS_NEXT_TIMER_TIME");
    String::String(v12, "<SECONDS>");
    String::valueOf(v5, v11);
    String::replace(String, v12, v11, v13);
    TextField::setText(v3, v13);
    String::~String(v13);
    String::~String(v11);
    String::~String(v12);
    v7 = *(a1 + 56);
    if ( v7 )
    {
      v8 = fminf(fmaxf(*(a1 + 68) / fmaxf(*(a1 + 64), 0.001), 0.0), 1.0);
      v9 = MovieClip::getTotalFrames(*(a1 + 56)) - 1;
      if ( ((v9 - (v8 * v9)) & ~((v9 - (v8 * v9)) >> 31)) <= v9 )
        v10 = (v9 - (v8 * v9)) & ~((v9 - (v8 * v9)) >> 31);
      else
        v10 = v9;
      MovieClip::gotoAndStopFrameIndex(v7, v10);
    }
  }
}

//----- (000000000090AB14) ----------------------------------------------------
// Alternative name is '_ZN27BattleEndRankedRoundsScreenD1Ev'
void __fastcall BattleEndRankedRoundsScreen::~BattleEndRankedRoundsScreen(_QWORD *a1)
{
  *a1 = off_D46140;
  a1[6] = 0;
  a1[7] = 0;
  a1[8] = 1065353216;
  BattleEndSubScreenBase::~BattleEndSubScreenBase(a1);
}
// D46140: using guessed type void (__fastcall *off_D46140[2])(BattleEndRankedRoundsScreen *__hidden this);

//----- (0000000000A486F8) ----------------------------------------------------
__int64 BattleEndRankedRoundsScreen::getSubScreenType()
{
  return 0;
}
