//
// Group: GoalList
// Total functions: 12
//

//----- (00000000001AC968) ----------------------------------------------------
void __fastcall GoalList::~GoalList(void *a1)
{
  DropGUIContainer::~DropGUIContainer(a1);
  ___ZdlPv(a1);
}

//----- (0000000000253960) ----------------------------------------------------
float __fastcall GoalList::getProgressBarAnimDuration(int a1, int a2)
{
  int v2; // w8

  v2 = a1 - a2;
  if ( a1 - a2 < 0 )
    v2 = a2 - a1;
  return fminf(v2 * 0.14, 1.0);
}

//----- (00000000003B3040) ----------------------------------------------------
__int64 __fastcall GoalList::getProgressTxt(__int64 a1)
{
  __int64 result; // x0

  result = MovieClip::getTextFieldByName(a1, "total_progress_txt");
  if ( !result )
  {
    result = MovieClip::getTextFieldByName(a1, "value_txt");
    if ( !result )
      return MovieClip::getTextFieldByName(a1, "progress_txt");
  }
  return result;
}

//----- (000000000040584C) ----------------------------------------------------
void __fastcall GoalList::displayTrackInfo(int a1, signed int a2, __int64 a3, __int64 a4, char a5, int a6, int a7)
{
  int *TrackInfo; // x20
  char *v12; // x1
  _DWORD v13[4]; // [xsp+8h] [xbp-48h] BYREF
  __int64 v14; // [xsp+18h] [xbp-38h]

  v14 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  TrackInfo = GoalList::getTrackInfo(a1, a2, a3);
  v12 = (TrackInfo + 2);
  if ( TrackInfo[1] > 7 )
    v12 = *v12;
  String::String(v13, v12);
  MainHUD::showTextPopover(v13, a4, a5, a6, a7, 0, 0, -1.0);
  String::~String(v13);
  String::~String(TrackInfo);
  ___ZdlPv(TrackInfo);
}

//----- (00000000005EB32C) ----------------------------------------------------
__int64 __fastcall GoalList::getProgressBarTween(__int64 a1, __int64 a2, int a3, int a4, char a5, char a6)
{
  int v8; // w21
  __int64 TextFieldByName; // x22
  const char *v12; // x10
  int v13; // w20
  const char *v14; // x1
  const char *v15; // x28
  char *v16; // x19
  __int64 v17; // x28
  int v18; // w19
  int ProgressStart; // w0
  int v20; // w21
  int v21; // w27
  __int64 v22; // x26
  int v23; // w23
  int Progress; // w0
  int v25; // w9
  int v26; // w24
  float v27; // s8
  __int64 v29; // [xsp+38h] [xbp-C8h]
  __int64 MovieClipByName; // [xsp+48h] [xbp-B8h]
  _BYTE v33[16]; // [xsp+60h] [xbp-A0h] BYREF
  _BYTE v34[16]; // [xsp+70h] [xbp-90h] BYREF
  _BYTE v35[16]; // [xsp+80h] [xbp-80h] BYREF
  __int64 v36; // [xsp+90h] [xbp-70h]

  v36 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v8 = *(a1 + 84);
  MovieClipByName = MovieClip::getMovieClipByName(a2, "progress_bar");
  TextFieldByName = MovieClip::getTextFieldByName(a2, "total_progress_txt");
  if ( !TextFieldByName )
  {
    TextFieldByName = MovieClip::getTextFieldByName(a2, "value_txt");
    if ( !TextFieldByName )
      TextFieldByName = MovieClip::getTextFieldByName(a2, "progress_txt");
  }
  v12 = "ui_battle_end_trophy_loss";
  v13 = a4 - a3;
  if ( a4 > a3 )
    v12 = "ui_battle_end_trophy_gain";
  if ( v8 == 5 )
    v14 = "level_icon";
  else
    v14 = "rank_icon";
  if ( v8 == 5 )
    v15 = "bar_icon";
  else
    v15 = "trophy_icon";
  if ( v8 == 5 )
    v16 = "ui_battle_end_xp_gain";
  else
    v16 = v12;
  v29 = MovieClip::getMovieClipByName(a2, v14);
  v17 = MovieClip::getMovieClipByName(a2, v15);
  String::String(v35, v16);
  v18 = v8 | 2;
  ProgressStart = LogicMilestone::getProgressStart(a1);
  if ( (v8 | 2) == 7 )
    v20 = ProgressStart;
  else
    v20 = 0;
  if ( v18 == 7 )
    v21 = 0;
  else
    v21 = ProgressStart;
  v22 = ___Znwm(0x98u);
  v23 = a4 - v20;
  Progress = LogicMilestone::getProgress(a1);
  if ( v13 >= 0 )
    v25 = v13;
  else
    v25 = -v13;
  v26 = Progress + v21;
  v27 = fminf(v25 * 0.14, 1.0);
  String::String(v34, &str_16_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7252);
  String::String(v33, &str_16_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7252);
  ProgressBarTween::ProgressBarTween(
    v22,
    MovieClipByName,
    TextFieldByName,
    a3 - v20,
    v23,
    v26,
    v34,
    v35,
    v27,
    v21,
    v29,
    v17,
    a6 & 1,
    a5 & 1,
    0,
    v33);
  String::~String(v33);
  String::~String(v34);
  String::~String(v35);
  return v22;
}

//----- (0000000000614D34) ----------------------------------------------------
void __fastcall GoalList::setupRankIcon(__int64 *a1, int a2, __int64 a3, int a4)
{
  int v6; // w20
  __int64 GoalByIndex; // x0
  __int64 LastGoal; // x21
  int v10; // w22
  int League; // w0
  int v12; // w8
  int v13; // w20
  int v14; // w1
  int v15; // w8
  int v16; // w1
  __int64 v17; // x0
  __int64 v18; // x21
  __int64 v19; // x0
  __int64 v20; // x20
  void *v21; // x0
  __int64 v22; // x0
  __int64 v23; // x19
  void *v24; // x0
  __int64 MovieClipByName; // x0
  __int64 v26; // x19
  __int64 TextFieldByName; // x22
  void *String; // x0
  int v29; // [xsp+0h] [xbp-60h]
  _QWORD v30[2]; // [xsp+8h] [xbp-58h] BYREF
  _QWORD v31[3]; // [xsp+18h] [xbp-48h] BYREF

  v31[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( a2 == 6 )
  {
    v6 = a4 - 2;
    GoalByIndex = LogicGoals::getGoalByIndex(a1, 6, 0, a4 - 2);
    LastGoal = GoalByIndex;
    if ( (v6 & 0x80000000) == 0 && !GoalByIndex )
      LastGoal = LogicGoals::getLastGoal(a1, 6, 0);
    v10 = MovieClip::getTotalFrames(a3) - 1;
    if ( LastGoal )
    {
      League = LogicMilestone::getLeague(LastGoal);
      if ( League <= v10 )
        v12 = League;
      else
        v12 = v10;
      v13 = League;
      if ( League >= 0 )
        v14 = v12;
      else
        v14 = 0;
    }
    else
    {
      v13 = 0;
      v14 = v10 & (v10 >> 31);
    }
    MovieClip::gotoAndStopFrameIndex(a3, v14);
    MovieClipByName = MovieClip::getMovieClipByName(a3, "tier");
    if ( MovieClipByName )
    {
      v26 = MovieClipByName;
      TextFieldByName = MovieClip::getTextFieldByName(MovieClipByName, "txt");
      if ( LastGoal )
        LogicMilestone::getTier(LastGoal);
      String::format(v31, "TID_PLAYER_RANK_TIER_%i", v29);
      String = StringTable::getString(v31);
      TextField::setText(TextFieldByName, String);
      String::~String(v31);
      *(v26 + 8) = v13 > 0;
    }
  }
  else
  {
    v15 = MovieClip::getTotalFrames(a3) - 1;
    if ( a4 - 1 <= v15 )
      v15 = a4 - 1;
    if ( a4 >= 1 )
      v16 = v15;
    else
      v16 = 0;
    MovieClip::gotoAndStopFrameIndex(a3, v16);
    v17 = MovieClip::getTextFieldByName(a3, "txt");
    if ( v17 )
    {
      v18 = v17;
      String::format(v30, "%i", v29);
      TextField::setText(v18, v30);
      String::~String(v30);
    }
    v19 = MovieClip::getTextFieldByName(a3, "rank_txt");
    if ( v19 )
    {
      v20 = v19;
      v21 = StringTable::getString("TID_HERO_INFO_RANK");
      TextField::setText(v20, v21);
    }
    v22 = MovieClip::getTextFieldByName(a3, "rank_txt_2");
    if ( v22 )
    {
      v23 = v22;
      v24 = StringTable::getString("TID_HERO_INFO_RANK");
      TextField::setText(v23, v24);
    }
  }
}
// 614E1C: variable 'v29' is possibly undefined

//----- (0000000000624FFC) ----------------------------------------------------
__int64 __fastcall GoalList::getSoundEx(__int64 a1)
{
  __int64 v2; // x20
  _QWORD *SoundByName; // x0

  v2 = ___Znwm(0x18u);
  SoundByName = LogicDataTables::getSoundByName(a1, 0);
  *(v2 + 16) = 257;
  *v2 = off_D460E8;
  *(v2 + 8) = SoundByName;
  return v2;
}
// D460E8: using guessed type void (__fastcall *off_D460E8[2])(PlaySoundExecution *__hidden this);

//----- (000000000074EC44) ----------------------------------------------------
__int64 __fastcall GoalList::setGoal(
        __int64 *a1,
        __int64 a2,
        int a3,
        int a4,
        signed int a5,
        char a6,
        int a7,
        __int64 a8,
        __int64 a9,
        int a10)
{
  int HighestCompletedGoalIndex; // w0
  int v17; // w25
  __int64 TextFieldByName; // x21
  __int64 v19; // x26
  int v20; // w28
  __int64 v21; // x0
  __int64 v22; // x19
  void *String; // x0
  __int64 v24; // x0
  __int64 v25; // x19
  void *v26; // x0
  __int64 v27; // x27
  __int64 v28; // x0
  __int64 v29; // x19
  void *v30; // x0
  __int64 v31; // x0
  __int64 v32; // x19
  void *v33; // x0
  __int64 GoalByIndex; // x0
  char v35; // w8
  __int64 MovieClipByName; // x0
  __int64 v37; // x0
  __int64 ProgressBarTween; // x0
  int v40; // [xsp+0h] [xbp-90h]
  int v41; // [xsp+4h] [xbp-8Ch]
  _QWORD v43[2]; // [xsp+18h] [xbp-78h] BYREF
  _QWORD v44[3]; // [xsp+28h] [xbp-68h] BYREF

  v44[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  HighestCompletedGoalIndex = LogicGoals::getHighestCompletedGoalIndex(a1, a3, 0, a5);
  v17 = HighestCompletedGoalIndex;
  if ( a7 >= 1 && HighestCompletedGoalIndex >= a7 )
    v17 = a7 - 1;
  TextFieldByName = MovieClip::getTextFieldByName(a2, "level_txt");
  if ( !TextFieldByName )
  {
    MovieClipByName = MovieClip::getMovieClipByName(a2, "level_icon");
    if ( !MovieClipByName || (TextFieldByName = MovieClip::getTextFieldByName(MovieClipByName, "txt")) == 0 )
    {
      v37 = MovieClip::getMovieClipByName(a2, "rank_icon");
      if ( v37 )
        TextFieldByName = MovieClip::getTextFieldByName(v37, "txt");
      else
        TextFieldByName = 0;
    }
  }
  v19 = a9;
  if ( v17 + 2 > a10 )
  {
    v41 = a4;
    if ( a10 >= 0 )
      v20 = v17 + 1;
    else
      v20 = v17 + 2;
    if ( a8 || (a8 = MovieClip::getMovieClipByName(a2, "rank_icon")) != 0 )
    {
      GoalList::setupRankIcon(a1, a3, a8, v20);
      TextFieldByName = MovieClip::getTextFieldByName(a8, "txt");
      v21 = MovieClip::getTextFieldByName(a8, "rank_txt");
      if ( v21 )
      {
        v22 = v21;
        String = StringTable::getString("TID_HERO_INFO_RANK");
        TextField::setText(v22, String);
      }
      v24 = MovieClip::getTextFieldByName(a8, "rank_txt_2");
      if ( v24 )
      {
        v25 = v24;
        v26 = StringTable::getString("TID_HERO_INFO_RANK");
        TextField::setText(v25, v26);
      }
    }
    if ( TextFieldByName )
    {
      String::format(v44, "%i", v40);
      TextField::setText(TextFieldByName, v44);
      String::~String(v44);
    }
    if ( a9
      || (v19 = MovieClip::getMovieClipByName(a2, "next_rank_icon")) != 0
      || (v19 = MovieClip::getMovieClipByName(a2, "rank_icon_new")) != 0 )
    {
      GoalList::setupRankIcon(a1, a3, v19, v20 + 1);
      v27 = MovieClip::getTextFieldByName(v19, "txt");
      v28 = MovieClip::getTextFieldByName(v19, "rank_txt");
      if ( v28 )
      {
        v29 = v28;
        v30 = StringTable::getString("TID_HERO_INFO_RANK");
        TextField::setText(v29, v30);
      }
      v31 = MovieClip::getTextFieldByName(v19, "rank_txt_2");
      if ( v31 )
      {
        v32 = v31;
        v33 = StringTable::getString("TID_HERO_INFO_RANK");
        TextField::setText(v32, v33);
      }
      a4 = v41;
      if ( v27 )
      {
        String::format(v43, "%i", v40);
        TextField::setText(v27, v43);
        String::~String(v43);
      }
    }
    else
    {
      a4 = v41;
    }
  }
  if ( !MovieClip::getMovieClipByName(a2, "trophy_icon") )
    MovieClip::getMovieClipByName(a2, "bar_icon");
  GoalByIndex = LogicGoals::getGoalByIndex(a1, a3, 0, v17 + 1);
  if ( GoalByIndex )
  {
    v35 = 0;
    if ( !v19 )
      goto LABEL_41;
  }
  else
  {
    GoalByIndex = LogicGoals::getLastGoal(a1, a3, 0);
    if ( !v19 )
    {
      v35 = 1;
      goto LABEL_41;
    }
    v35 = 1;
    *(v19 + 8) = 0;
  }
  *(v19 + 8) = a10 != -1;
LABEL_41:
  ProgressBarTween = GoalList::getProgressBarTween(GoalByIndex, a2, a4, a4, 1, (v35 ^ 1u) & a6);
  (*(*ProgressBarTween + 8LL))(ProgressBarTween);
  return (v17 + 2);
}
// 74EDAC: variable 'v40' is possibly undefined
// 74EE88: variable 'v41' is possibly undefined

//----- (00000000007C951C) ----------------------------------------------------
_QWORD *__fastcall GoalList::createHighlight(__int64 a1)
{
  _QWORD *v2; // x20
  __int64 v3; // x0
  __int64 v4; // x0

  v2 = ___Znwm(0x10u);
  ParallelExecution::ParallelExecution(v2);
  v3 = ___Znwm(0x18u);
  *v3 = off_D52200;
  *(v3 + 8) = 0;
  *(v3 + 16) = 0;
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  *(v3 + 8) = a1;
  *(v3 + 16) = 1;
  ParallelExecution::add(v2, v3);
  v4 = ___Znwm(0x30u);
  *(v4 + 16) = 0;
  *(v4 + 18) = 0;
  *(v4 + 40) = 0;
  *(v4 + 20) = 0xFFFFFFFFLL;
  *(v4 + 36) = -1;
  *(v4 + 28) = 3212836864LL;
  *v4 = off_D3E3C0;
  *(v4 + 8) = a1;
  ParallelExecution::add(v2, v4);
  return v2;
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// D3E3C0: using guessed type void (__fastcall *off_D3E3C0[2])(PlayAnimation *__hidden this);
// D52200: using guessed type void (__fastcall *off_D52200[2])(SetVisible *__hidden this);

//----- (00000000007CBCC4) ----------------------------------------------------
// Alternative name is '_ZN8GoalListC1Ev'
__int64 __fastcall GoalList::GoalList(_QWORD *a1)
{
  __int64 result; // x0

  result = DropGUIContainer::DropGUIContainer(a1);
  *a1 = off_D46700;
  a1[12] = &off_D46888;
  return result;
}
// D46700: using guessed type void (__fastcall *off_D46700[2])(GoalList *__hidden this);
// D46888: using guessed type __int64 (__fastcall *off_D46888)(GUIContainer *__hidden this);

//----- (0000000000897A04) ----------------------------------------------------
_QWORD *__fastcall GoalList::getTrackInfo(int a1, signed int a2, __int64 a3)
{
  __int64 Instance; // x0
  int HighestCompletedGoalIndex; // w23
  __int64 v8; // x0
  __int64 GoalByIndex; // x0
  __int64 v10; // x9
  __int64 v11; // x21
  _DWORD *v12; // x8
  int v13; // w25
  _QWORD *v14; // x20
  const char *v15; // x1
  void *String; // x26
  int *v17; // x0
  __int64 v18; // x0
  __int64 v19; // x20
  __int64 v20; // x0
  __int64 Home; // x0
  __int64 ConfData; // x20
  void *v23; // x22
  void *v24; // x19
  _QWORD v26[2]; // [xsp+0h] [xbp-200h] BYREF
  _BYTE v27[16]; // [xsp+10h] [xbp-1F0h] BYREF
  _QWORD v28[2]; // [xsp+20h] [xbp-1E0h] BYREF
  _BYTE v29[16]; // [xsp+30h] [xbp-1D0h] BYREF
  _QWORD v30[2]; // [xsp+40h] [xbp-1C0h] BYREF
  _BYTE v31[16]; // [xsp+50h] [xbp-1B0h] BYREF
  _QWORD v32[2]; // [xsp+60h] [xbp-1A0h] BYREF
  _BYTE v33[16]; // [xsp+70h] [xbp-190h] BYREF
  _BYTE v34[16]; // [xsp+80h] [xbp-180h] BYREF
  int v35[4]; // [xsp+90h] [xbp-170h] BYREF
  int v36[4]; // [xsp+A0h] [xbp-160h] BYREF
  _QWORD v37[2]; // [xsp+B0h] [xbp-150h] BYREF
  _BYTE v38[16]; // [xsp+C0h] [xbp-140h] BYREF
  _QWORD v39[2]; // [xsp+D0h] [xbp-130h] BYREF
  _BYTE v40[16]; // [xsp+E0h] [xbp-120h] BYREF
  _QWORD v41[2]; // [xsp+F0h] [xbp-110h] BYREF
  _BYTE v42[16]; // [xsp+100h] [xbp-100h] BYREF
  _QWORD v43[2]; // [xsp+110h] [xbp-F0h] BYREF
  _BYTE v44[16]; // [xsp+120h] [xbp-E0h] BYREF
  _QWORD v45[2]; // [xsp+130h] [xbp-D0h] BYREF
  _BYTE v46[16]; // [xsp+140h] [xbp-C0h] BYREF
  _QWORD v47[2]; // [xsp+150h] [xbp-B0h] BYREF
  _BYTE v48[16]; // [xsp+160h] [xbp-A0h] BYREF
  _BYTE v49[16]; // [xsp+170h] [xbp-90h] BYREF
  _BYTE v50[16]; // [xsp+180h] [xbp-80h] BYREF
  _BYTE v51[16]; // [xsp+190h] [xbp-70h] BYREF
  __int64 v52; // [xsp+1A0h] [xbp-60h]

  v52 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Instance = HomeMode::getInstance();
  HighestCompletedGoalIndex = LogicGoals::getHighestCompletedGoalIndex(*(*(Instance + 48) + 88LL), a1, 0, a2);
  v8 = HomeMode::getInstance();
  GoalByIndex = LogicGoals::getGoalByIndex(*(*(v8 + 48) + 88LL), a1, 0, HighestCompletedGoalIndex + 1);
  if ( GoalByIndex )
  {
    v10 = *(GoalByIndex + 96);
    v11 = GoalByIndex;
    if ( *(v10 + 20) >= 2 && (v12 = *(*(v10 + 8) + 8LL), *v12 == 17) )
      v13 = v12[1];
    else
      v13 = 0;
    LogicMilestone::getProgressStart(GoalByIndex);
    LogicMilestone::getProgress(v11);
    LogicMilestone::getIndex(v11);
    v14 = ___Znwm(0x10u);
    if ( v13 <= 0 )
      v15 = &str_16_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7252;
    else
      v15 = "_LEG_TROS";
    operator+(a3, v15, v47);
    String = StringTable::getString(v47);
    String::String(v46, "<LEGTROS>");
    String::format(v45, "%i", LODWORD(v26[0]));
    String::replace(String, v46, v45, v48);
    String::String(v44, "<COINS>");
    String::format(v43, "%i", LODWORD(v26[0]));
    String::replace(v48, v44, v43, v49);
    String::String(v42, "<PROGRESS>");
    String::format(v41, "%i", LODWORD(v26[0]));
    String::replace(v49, v42, v41, v50);
    String::String(v40, "<LEVEL>");
    String::format(v39, "%i", LODWORD(v26[0]));
    String::replace(v50, v40, v39, v51);
    String::String(v38, "<REMPROGRESS>");
    String::format(v37, "%i", LODWORD(v26[0]));
    String::replace(v51, v38, v37, v14);
    String::~String(v37);
    String::~String(v38);
    String::~String(v51);
    String::~String(v39);
    String::~String(v40);
    String::~String(v50);
    String::~String(v41);
    String::~String(v42);
    String::~String(v49);
    String::~String(v43);
    String::~String(v44);
    String::~String(v48);
    String::~String(v45);
    String::~String(v46);
    v17 = v47;
  }
  else
  {
    v18 = HomeMode::getInstance();
    v19 = LogicGoals::getGoalByIndex(*(*(v18 + 48) + 88LL), a1, 0, HighestCompletedGoalIndex);
    LogicMilestone::getProgressStart(v19);
    LogicMilestone::getProgress(v19);
    String::String(v36, &str_16_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7252);
    if ( a1 == 1 )
    {
      v20 = HomeMode::getInstance();
      Home = LogicHomeMode::getHome(*(v20 + 48));
      ConfData = LogicClientHome::getConfData(Home);
      v23 = StringTable::getString("TID_RANK_POPUP_SEASON_END_INFO");
      String::String(v33, "<DECAYSTART>");
      LogicConfData::getIntValue(ConfData, 10008);
      String::format(v32, "%i", LODWORD(v26[0]));
      String::replace(v23, v33, v32, v34);
      String::String(v31, "<DECAYPERCENTAGE>");
      LogicConfData::getIntValue(ConfData, 10009);
      String::format(v30, "%i", LODWORD(v26[0]));
      String::replace(v34, v31, v30, v35);
      String::operator=(v36, v35);
      String::~String(v35);
      String::~String(v30);
      String::~String(v31);
      String::~String(v34);
      String::~String(v32);
      String::~String(v33);
    }
    v14 = ___Znwm(0x10u);
    operator+(a3, "_MAXED", v28);
    v24 = StringTable::getString(v28);
    String::String(v27, "<CAP>");
    String::format(v26, "%i");
    String::replace(v24, v27, v26, v29);
    operator+(v29, v36, v14);
    String::~String(v29);
    String::~String(v26);
    String::~String(v27);
    String::~String(v28);
    v17 = v36;
  }
  String::~String(v17);
  return v14;
}

//----- (00000000008ACDD4) ----------------------------------------------------
void __fastcall GoalList::addGoalEx(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        int *a4,
        int a5,
        __int64 a6,
        __int64 a7,
        char a8,
        __int64 a9,
        int a10,
        char a11)
{
  unsigned __int64 StatusReg; // x20
  const char *v13; // x1
  int *v16; // x23
  __int64 MovieClipByName; // x0
  __int64 TextFieldByName; // x25
  int v20; // w1
  int Level; // w0
  int v23; // w0
  int v24; // w20
  const char *v25; // x1
  __int64 v26; // x0
  __int64 v27; // x19
  int v28; // w28
  int v29; // w22
  char v30; // w25
  int v31; // w20
  int v32; // w19
  signed int v33; // w24
  int v34; // w0
  __int64 NextGoal; // x0
  __int64 v36; // x27
  __int64 ProgressBarTween; // x0
  __int64 v38; // x21
  __int64 v39; // x25
  __int64 v40; // x20
  __int64 v41; // x24
  __int64 v42; // x23
  __int64 v43; // x25
  __int64 v44; // x25
  char *v45; // x1
  __int64 v46; // x20
  _QWORD *SoundByName; // x0
  __int64 v48; // x0
  __int64 v49; // x20
  __int64 v50; // x0
  int v51; // w8
  _QWORD *Highlight; // x0
  __int64 v53; // x0
  __int64 v54; // x20
  double v55; // d0
  float Duration; // s0
  __int64 v57; // x0
  __int64 v58; // x20
  __int64 v59; // x0
  int v60; // w8
  _QWORD *v61; // x0
  __int64 v62; // x0
  signed int v63; // w20
  __int64 LastGoal; // x0
  char v65; // w8
  __int64 v66; // x0
  int v67; // [xsp+0h] [xbp-180h]
  int v68; // [xsp+0h] [xbp-180h]
  int v69; // [xsp+0h] [xbp-180h]
  int v70; // [xsp+8h] [xbp-178h]
  int v71; // [xsp+8h] [xbp-178h]
  char v72; // [xsp+Ch] [xbp-174h]
  __int64 v74; // [xsp+20h] [xbp-160h]
  __int64 v75; // [xsp+28h] [xbp-158h]
  __int64 v76; // [xsp+30h] [xbp-150h]
  __int64 v77; // [xsp+38h] [xbp-148h]
  __int64 v78; // [xsp+40h] [xbp-140h]
  __int64 v79; // [xsp+58h] [xbp-128h]
  int *v80; // [xsp+60h] [xbp-120h]
  char v82; // [xsp+70h] [xbp-110h]
  __int64 *v84; // [xsp+78h] [xbp-108h]
  _QWORD v85[2]; // [xsp+80h] [xbp-100h] BYREF
  _QWORD v86[2]; // [xsp+90h] [xbp-F0h] BYREF
  _BYTE v87[16]; // [xsp+A0h] [xbp-E0h] BYREF
  _QWORD v88[2]; // [xsp+B0h] [xbp-D0h] BYREF
  _QWORD v89[2]; // [xsp+C0h] [xbp-C0h] BYREF
  _QWORD v90[2]; // [xsp+D0h] [xbp-B0h] BYREF
  _QWORD v91[2]; // [xsp+E0h] [xbp-A0h] BYREF
  _QWORD v92[2]; // [xsp+F0h] [xbp-90h] BYREF
  _QWORD v93[4]; // [xsp+100h] [xbp-80h] BYREF

  StatusReg = _ReadStatusReg(TPIDR_EL0);
  v93[2] = *(StatusReg + 40);
  if ( *a4 == 5 )
    v13 = "level_icon";
  else
    v13 = "rank_icon";
  v16 = a4;
  MovieClipByName = MovieClip::getMovieClipByName(a3, v13);
  if ( MovieClipByName )
    TextFieldByName = MovieClip::getTextFieldByName(MovieClipByName, "txt");
  else
    TextFieldByName = 0;
  v20 = *v16;
  v67 = StatusReg;
  if ( *v16 != 6 )
  {
    Level = LogicGoals::getLevel(a1, v20, 0, v16[2]);
    v20 = *v16;
    a10 = Level;
  }
  v23 = LogicGoals::getLevel(a1, v20, 0, v16[1]);
  if ( v23 <= a10 )
    v24 = a10;
  else
    v24 = v23;
  if ( TextFieldByName )
  {
    String::format(v93, "%i", v67);
    TextField::setText(TextFieldByName, v93);
    String::~String(v93);
  }
  if ( *v16 == 5 )
    v25 = "next_level_icon";
  else
    v25 = "next_rank_icon";
  v26 = MovieClip::getMovieClipByName(a3, v25);
  v78 = v26;
  if ( v26 )
    v79 = MovieClip::getTextFieldByName(v26, "txt");
  else
    v79 = 0;
  v27 = MovieClip::getMovieClipByName(a3, "rank_icon");
  if ( v27 )
    GoalList::setupRankIcon(a1, *v16, v27, v24);
  v77 = v27;
  v28 = v16[1];
  String::format(v92, "START: %i => %i", v67, v70);
  String::~String(v92);
  if ( a5 >= 1 )
  {
    v74 = TextFieldByName;
    v75 = a7;
    v29 = 0;
    v30 = 0;
    v31 = v28;
    v76 = a6;
    v84 = a1;
    v80 = v16;
    while ( 1 )
    {
      v33 = v29 + v16[1];
      v28 = v33 + 1;
      v34 = LogicGoals::getLevel(a1, *v16, 0, v33 + 1);
      if ( v34 > a10 )
        break;
      v28 = v31;
      v32 = a10;
LABEL_26:
      a1 = v84;
      ++v29;
      a10 = v32;
      v31 = v28;
      if ( a5 == v29 )
        goto LABEL_58;
    }
    v32 = v34;
    String::format(v91, "Level up: %i %i", v68, v71);
    String::~String(v91);
    NextGoal = LogicGoals::getNextGoal(a1, *v16, 0, v33, v33);
    v36 = NextGoal;
    if ( NextGoal )
    {
      ProgressBarTween = GoalList::getProgressBarTween(NextGoal, a3, v31, v28, 1, a8 & 1);
      v38 = a2;
      SequencedExecution::add(a2, ProgressBarTween);
      String::format(v90, "Progressbar: %i %i", v68, v71);
      String::~String(v90);
      v82 = 0;
      v39 = v76;
      if ( !v76 )
        goto LABEL_37;
    }
    else
    {
      v38 = a2;
      v82 = 1;
      v39 = v76;
      if ( !v76 )
      {
LABEL_37:
        if ( v74 )
        {
          v49 = ___Znwm(0x28u);
          String::format(v86, "%i", v68);
          *v49 = off_D5C5C0;
          String::String((v49 + 16));
          *(v49 + 32) = 0;
          *(v49 + 8) = v74;
          String::operator=(v49 + 16, v86);
          SequencedExecution::add(v38, v49);
          String::~String(v86);
        }
        v16 = v80;
        if ( v77 )
        {
          v50 = ___Znwm(0x28u);
          v51 = *v80;
          *v50 = off_D6ACB0;
          *(v50 + 24) = v77;
          *(v50 + 16) = v51;
          *(v50 + 8) = v84;
          *(v50 + 32) = v32;
          SequencedExecution::add(v38, v50);
        }
        if ( v75 )
        {
          Highlight = GoalList::createHighlight(v75);
          SequencedExecution::add(v38, Highlight);
        }
        if ( v39 )
        {
          v53 = ___Znwm(0x30u);
          *(v53 + 36) = -1;
          *v53 = off_D3E3C0;
          *(v53 + 8) = v39;
          *(v53 + 16) = 0;
          *(v53 + 18) = 0;
          *(v53 + 20) = 0xFFFFFFFFLL;
          *(v53 + 28) = 3212836864LL;
          *(v53 + 40) = 0;
          *(v53 + 17) = v72;
          SequencedExecution::add(v38, v53);
          if ( (a11 & 1) == 0 )
          {
            v54 = ___Znwm(0x10u);
            Duration = MovieClip::getDuration(v39, v55);
            *v54 = off_D49330;
            *(v54 + 8) = Duration;
            SequencedExecution::add(v38, v54);
          }
          v57 = ___Znwm(0x18u);
          *v57 = off_D52200;
          *(v57 + 8) = 0;
          *(v57 + 16) = 0;
          if ( ZN6Assert7g_falseE )
          {
            while ( 1 )
              ;
          }
          *(v57 + 8) = v39;
          *(v57 + 16) = 0;
          SequencedExecution::add(v38, v57);
        }
        if ( !((v79 == 0) | v82 & 1) )
        {
          v58 = ___Znwm(0x28u);
          String::format(v85, "%i", v68);
          *v58 = off_D5C5C0;
          String::String((v58 + 16));
          *(v58 + 32) = 0;
          *(v58 + 8) = v79;
          String::operator=(v58 + 16, v85);
          SequencedExecution::add(v38, v58);
          String::~String(v85);
        }
        if ( !((v78 == 0) | v82 & 1) )
        {
          v59 = ___Znwm(0x28u);
          v60 = *v80;
          *v59 = off_D6ACB0;
          *(v59 + 24) = v78;
          *(v59 + 8) = v84;
          *(v59 + 16) = v60;
          *(v59 + 32) = v32 + 1;
          SequencedExecution::add(v38, v59);
        }
        if ( a9 )
        {
          v61 = ___Znwm(0x18u);
          *v61 = off_D34D10;
          v61[1] = a9;
          v61[2] = v36;
          SequencedExecution::add(v38, v61);
        }
        v30 = 1;
        goto LABEL_26;
      }
    }
    v40 = MovieClip::getMovieClipByName(v39, "old_container");
    v41 = MovieClip::getMovieClipByName(v39, "new_container");
    v42 = v39;
    v43 = MovieClip::getTextFieldByName(v40, "txt");
    String::format(v89, "%i", v68);
    TextField::setText(v43, v89);
    String::~String(v89);
    v44 = MovieClip::getTextFieldByName(v41, "txt");
    String::format(v88, "%i", v69);
    TextField::setText(v44, v88);
    String::~String(v88);
    GoalList::setupRankIcon(v84, *v80, v40, v32 - 1);
    v38 = a2;
    GoalList::setupRankIcon(v84, *v80, v41, v32);
    if ( *v80 == 5 )
      v45 = "ui_battle_end_level_up";
    else
      v45 = "ui_battle_end_rank_up";
    String::String(v87, v45);
    v46 = ___Znwm(0x18u);
    SoundByName = LogicDataTables::getSoundByName(v87, 0);
    *(v46 + 16) = 257;
    *v46 = off_D460E8;
    *(v46 + 8) = SoundByName;
    SequencedExecution::add(a2, v46);
    String::~String(v87);
    v48 = ___Znwm(0x18u);
    *v48 = off_D52200;
    *(v48 + 8) = 0;
    *(v48 + 16) = 0;
    if ( ZN6Assert7g_falseE )
    {
      while ( 1 )
        ;
    }
    *(v48 + 8) = v42;
    *(v48 + 16) = 1;
    SequencedExecution::add(a2, v48);
    v39 = v42;
    goto LABEL_37;
  }
  v30 = 0;
LABEL_58:
  v62 = MovieClip::getMovieClipByName(a3, "capped_container");
  if ( v62 )
    *(v62 + 8) = 0;
  v63 = v16[1] + a5;
  LastGoal = LogicGoals::getNextGoal(a1, *v16, 0, v63, v16[2]);
  if ( LastGoal )
  {
    v65 = 1;
  }
  else
  {
    LastGoal = LogicGoals::getLastGoal(a1, *v16, 0);
    v65 = 0;
    if ( v78 )
      *(v78 + 8) = 0;
  }
  v66 = GoalList::getProgressBarTween(LastGoal, a3, v28, v63, (v30 & 1) == 0, v65 & a8);
  SequencedExecution::add(a2, v66);
}
// 8ACF68: variable 'v67' is possibly undefined
// 8ACF68: variable 'v70' is possibly undefined
// 8AD028: variable 'v68' is possibly undefined
// 8AD028: variable 'v71' is possibly undefined
// 8AD164: variable 'v69' is possibly undefined
// 8AD360: variable 'v72' is possibly undefined
// 8AD384: variable 'v55' is possibly undefined
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// D34D10: using guessed type void (__fastcall *off_D34D10[2])(NotifyLevelUp *__hidden this);
// D3E3C0: using guessed type void (__fastcall *off_D3E3C0[2])(PlayAnimation *__hidden this);
// D460E8: using guessed type void (__fastcall *off_D460E8[2])(PlaySoundExecution *__hidden this);
// D49330: using guessed type void (__fastcall *off_D49330[2])(Wait *__hidden this);
// D52200: using guessed type void (__fastcall *off_D52200[2])(SetVisible *__hidden this);
// D5C5C0: using guessed type void (__fastcall *off_D5C5C0[2])(SetText *__hidden this);
// D6ACB0: using guessed type void (__fastcall *off_D6ACB0[2])(SetRankIcon *__hidden this);
