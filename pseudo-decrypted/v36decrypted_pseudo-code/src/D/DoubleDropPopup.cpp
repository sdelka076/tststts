//
// Group: DoubleDropPopup
// Total functions: 11
//

//----- (000000000024B1BC) ----------------------------------------------------
__int64 __fastcall DoubleDropPopup::findDoubledItem(__int64 a1, __int64 a2)
{
  __int64 v2; // x8
  __int64 v3; // x9
  __int64 v4; // x11
  __int64 result; // x0

  v2 = *(a1 + 396);
  if ( v2 < 1 )
    return 0;
  v3 = *(a1 + 384);
  v4 = 0;
  while ( 1 )
  {
    result = *(v3 + 8 * v4);
    if ( *(*(result + 352) + 8LL) == *(a2 + 8) && *(result + 372) == *a2 )
      break;
    if ( ++v4 >= v2 )
      return 0;
  }
  return result;
}

//----- (0000000000328260) ----------------------------------------------------
__int64 __fastcall DoubleDropPopup::touchReleased(__int64 a1, __int64 a2)
{
  __int64 v4; // x22
  float v5; // s1
  float v6; // s9
  __int64 v7; // x21
  float v8; // s8
  float v9; // s0
  int v10; // w8
  __int64 v11; // x22
  __int64 v12; // x0
  __int64 v13; // x22
  __int64 Instance; // x0

  if ( *(a1 + 396) >= 1 )
  {
    v4 = 0;
    v5 = 0.1;
    if ( *(Stage::sm_pInstance + 324) != 0.0 )
      v5 = *(Stage::sm_pInstance + 324);
    v6 = -(*(a2 + 52)
         - ((*(Stage::sm_pInstance + 484) - ((*(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60)) / v5)) * 0.5));
    while ( 1 )
    {
      v7 = *(*(a1 + 384) + 8 * v4);
      v8 = DisplayObject::getX(v7);
      v9 = DisplayObject::getY(v7);
      if ( fabsf(v6 + v8) < 90.0 && vabds_f32(v9, *(a2 + 56)) < 90.0 )
        break;
      if ( ++v4 >= *(a1 + 396) )
        return PopupBase::touchReleased(a1, a2);
    }
    if ( !*(a1 + 408) )
    {
      v10 = *(a1 + 396);
      *(a1 + 408) = 1;
      if ( v10 >= 1 )
      {
        v11 = 0;
        do
        {
          v12 = *(*(a1 + 384) + 8 * v11);
          (*(*v12 + 104LL))(v12, 0);
          ++v11;
        }
        while ( v11 < *(a1 + 396) );
      }
      v13 = ___Znwm(0x28u);
      LogicClaimAdRewardCommand::LogicClaimAdRewardCommand(v13, 0);
      *(v13 + 32) = *(v7 + 368);
      Instance = HomeMode::getInstance();
      HomeMode::addCommand(Instance, v13);
    }
  }
  return PopupBase::touchReleased(a1, a2);
}
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (000000000038D570) ----------------------------------------------------
// Alternative name is '_ZN15DoubleDropPopupD1Ev'
double __fastcall DoubleDropPopup::~DoubleDropPopup(__int64 a1)
{
  __int64 v2; // x0
  _OWORD ***v3; // x21
  int v4; // w9
  char *v5; // x12
  int v6; // w8
  _OWORD *v7; // x20
  unsigned __int64 v8; // x10
  char *v9; // x9
  _OWORD *v10; // x12
  __int64 v11; // x13
  __int128 v12; // q1
  _QWORD *v13; // x9
  int v14; // w9
  _QWORD *v15; // x12
  int v16; // w8
  __int64 v17; // x0
  unsigned __int64 v18; // x10
  int v19; // w9
  _QWORD *v20; // x11
  _OWORD *v21; // x12
  __int64 v22; // x14
  __int128 v23; // q1
  _QWORD *v24; // x10
  void *v25; // x0

  v2 = *(a1 + 400);
  *a1 = off_D41538;
  *(a1 + 96) = &off_D417B0;
  *(a1 + 368) = &off_D417D0;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = *(a1 + 376);
  *(a1 + 400) = 0;
  if ( !v3 )
    goto LABEL_22;
  v4 = *(v3 + 3);
  if ( !v4 )
  {
LABEL_18:
    if ( *v3 )
      ___ZdaPv(*v3);
    ___ZdlPv(v3);
    goto LABEL_21;
  }
  do
  {
    v5 = *v3;
    v6 = v4 - 1;
    v7 = **v3;
    *(v3 + 3) = v4 - 1;
    if ( v4 - 1 < 1 )
      goto LABEL_15;
    v8 = (v4 - 2) + 1LL;
    if ( v8 < 4 )
    {
      v9 = v5;
LABEL_13:
      v13 = v9 + 8;
      do
      {
        --v6;
        *(v13 - 1) = *v13;
        ++v13;
      }
      while ( v6 > 0 );
      goto LABEL_15;
    }
    v6 -= (v4 - 1) & 0xFFFFFFFC;
    v9 = &v5[8 * (v8 & 0x1FFFFFFFCLL)];
    v10 = v5 + 16;
    v11 = v8 & 0x1FFFFFFFCLL;
    do
    {
      v12 = *(v10 + 8);
      v11 -= 4;
      *(v10 - 1) = *(v10 - 8);
      *v10 = v12;
      v10 += 2;
    }
    while ( v11 );
    if ( v8 != (v8 & 0x1FFFFFFFCLL) )
      goto LABEL_13;
LABEL_15:
    if ( v7 )
    {
      GatchaDrop::destruct(v7);
      ___ZdlPv(v7);
    }
    v3 = *(a1 + 376);
    v4 = *(v3 + 3);
  }
  while ( v4 );
  if ( v3 )
    goto LABEL_18;
LABEL_21:
  *(a1 + 376) = 0;
LABEL_22:
  v14 = *(a1 + 396);
  if ( v14 )
  {
    do
    {
      v15 = *(a1 + 384);
      v16 = v14 - 1;
      v17 = *v15;
      *(a1 + 396) = v14 - 1;
      if ( v14 - 1 >= 1 )
      {
        v18 = (v14 - 2) + 1LL;
        v19 = v14 - 1;
        v20 = v15;
        if ( v18 < 4 )
          goto LABEL_30;
        v19 = v16 - (v18 & 0xFFFFFFFC);
        v20 = &v15[v18 & 0x1FFFFFFFCLL];
        v21 = v15 + 2;
        v22 = v18 & 0x1FFFFFFFCLL;
        do
        {
          v23 = *(v21 + 8);
          v22 -= 4;
          *(v21 - 1) = *(v21 - 8);
          *v21 = v23;
          v21 += 2;
        }
        while ( v22 );
        if ( v18 != (v18 & 0x1FFFFFFFCLL) )
        {
LABEL_30:
          v24 = v20 + 1;
          do
          {
            --v19;
            *(v24 - 1) = *v24;
            ++v24;
          }
          while ( v19 > 0 );
        }
      }
      if ( v17 )
      {
        (*(*v17 + 8LL))(v17);
        v16 = *(a1 + 396);
      }
      v14 = v16;
    }
    while ( v16 );
  }
  SoundManager::fadeMusic(SoundManager::sm_pInstance, *(SoundManager::sm_pInstance + 48), 1.0, 1.0);
  v25 = *(a1 + 384);
  *(a1 + 376) = 0;
  *(a1 + 400) = 0;
  *(a1 + 408) = 0;
  if ( v25 )
    ___ZdaPv(v25);
  *(a1 + 384) = 0;
  *(a1 + 392) = 0;
  return GenericPopup::~GenericPopup(a1);
}
// D41538: using guessed type void (__fastcall *off_D41538[2])(DoubleDropPopup *__hidden this);
// D417B0: using guessed type __int64 (__fastcall *off_D417B0)(GUIContainer *__hidden this);
// D417D0: using guessed type __int64 (__fastcall *off_D417D0)(DoubleDropPopup *__hidden this, const LogicMilestone *);
// 11FD630: using guessed type __int64 SoundManager::sm_pInstance;

//----- (0000000000410614) ----------------------------------------------------
void __fastcall DoubleDropPopup::dropDoubled(__int64 a1, __int64 **a2)
{
  __int64 v3; // x26
  __int64 *i; // x8
  __int64 v5; // x27
  __int64 v6; // x20
  _QWORD *v7; // x21
  __int64 v8; // x22
  int v9; // w8
  __int64 j; // x25
  __int64 v11; // x20
  __int64 v12; // x0
  __int64 v13; // x20
  __int64 v14; // x22
  float ScaleX; // s0
  __int64 v16; // x20
  __int64 v17; // x21
  char *v18; // x1
  _QWORD *SoundByName; // x0
  __int64 v20; // x21
  __int64 MovieClipByName; // x0
  __int64 v22; // x21
  __int64 v23; // x0
  float v24; // s8
  __int64 v25; // x21
  __int64 v26; // x22
  _QWORD *v27; // x0
  __int64 v28; // x0
  __int64 v29; // x0
  int v30; // w23
  __int64 v31; // x22
  __int64 v32; // x21
  __int64 PlayerAvatar; // x23
  __int64 Instance; // x0
  __int64 GoalByIndex; // x25
  int v36; // w23
  __int64 v37; // x0
  __int64 v38; // x28
  __int64 v39; // x0
  int v40; // w24
  __int64 v41; // x22
  __int64 v42; // x0
  __int64 v43; // x0
  __int64 v44; // x21
  char *v45; // x1
  __int64 v46; // x21
  __int64 v47; // x22
  void *String; // x0
  __int64 v49; // x0
  __int64 v50; // x0
  __int64 v51; // x0
  __int64 v52; // x21
  _QWORD *v53; // x0
  __int64 v54; // x21
  __int64 ButtonById; // x0
  __int64 v56; // [xsp+38h] [xbp-168h]
  int Progress; // [xsp+40h] [xbp-160h]
  int v58; // [xsp+44h] [xbp-15Ch]
  signed int v59; // [xsp+48h] [xbp-158h]
  int HeroLevel; // [xsp+4Ch] [xbp-154h]
  __int64 TextFieldByName; // [xsp+50h] [xbp-150h]
  __int64 v62; // [xsp+58h] [xbp-148h]
  __int64 v63; // [xsp+60h] [xbp-140h]
  _BYTE v64[16]; // [xsp+70h] [xbp-130h] BYREF
  _BYTE v65[16]; // [xsp+80h] [xbp-120h] BYREF
  _BYTE v66[16]; // [xsp+90h] [xbp-110h] BYREF
  _BYTE v67[16]; // [xsp+A0h] [xbp-100h] BYREF
  _BYTE v68[16]; // [xsp+B0h] [xbp-F0h] BYREF
  _BYTE v69[16]; // [xsp+C0h] [xbp-E0h] BYREF
  _BYTE v70[16]; // [xsp+D0h] [xbp-D0h] BYREF
  _BYTE v71[16]; // [xsp+E0h] [xbp-C0h] BYREF
  _BYTE v72[16]; // [xsp+F0h] [xbp-B0h] BYREF
  _BYTE v73[16]; // [xsp+100h] [xbp-A0h] BYREF
  _BYTE v74[16]; // [xsp+110h] [xbp-90h] BYREF
  _BYTE v75[16]; // [xsp+120h] [xbp-80h] BYREF
  __int64 v76; // [xsp+130h] [xbp-70h]

  v76 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  *(a1 + 376) = a2;
  v3 = **a2;
  for ( i = *(a1 + 384); ; ++i )
  {
    v5 = *i;
    if ( *(*(*i + 352) + 8LL) == *(v3 + 8) && *(v5 + 372) == *v3 )
      break;
  }
  v6 = *(v5 + 96);
  v7 = ___Znwm(0x10u);
  ParallelExecution::ParallelExecution(v7);
  v8 = ___Znwm(0x30u);
  *(v8 + 24) = DisplayObject::getScaleX(v6);
  *(v8 + 32) = 0;
  *v8 = off_D70708;
  *(v8 + 8) = 0x3E4CCCCD00000003LL;
  *(v8 + 16) = v6;
  *(v8 + 28) = 1067030938;
  *(v8 + 36) = 0x300000005LL;
  *(v8 + 44) = 0;
  ParallelExecution::add(v7, v8);
  v9 = *(a1 + 396);
  if ( v9 >= 1 )
  {
    for ( j = 0; j < v9; ++j )
    {
      v11 = *(*(a1 + 384) + 8 * j);
      if ( v11 != v5 )
      {
        v12 = ___Znwm(0x30u);
        v13 = *(v11 + 96);
        v14 = v12;
        ScaleX = DisplayObject::getScaleX(v13);
        *(v14 + 8) = 0x3E4CCCCD00000003LL;
        *(v14 + 16) = v13;
        *v14 = off_D70708;
        *(v14 + 24) = ScaleX;
        *(v14 + 28) = 1061997773;
        *(v14 + 32) = 0;
        *(v14 + 36) = 0x300000005LL;
        *(v14 + 44) = 0;
        ParallelExecution::add(v7, v14);
        v9 = *(a1 + 396);
      }
    }
  }
  v16 = ___Znwm(0x18u);
  SequencedExecution::SequencedExecution(v16);
  SequencedExecution::add(v16, v7);
  v17 = ___Znwm(0x18u);
  if ( *v3 == 6 )
    v18 = "Get_powerpoints_small";
  else
    v18 = "Coins_gatcha";
  String::String(v75, v18);
  SoundByName = LogicDataTables::getSoundByName(v75, 0);
  *v17 = off_D460E8;
  *(v17 + 8) = SoundByName;
  *(v17 + 16) = 257;
  SequencedExecution::add(v16, v17);
  String::~String(v75);
  v20 = ___Znwm(0x30u);
  MovieClipByName = MovieClip::getMovieClipByName(*(*(v5 + 344) + 24LL), "double_anim");
  *v20 = off_D3E3C0;
  *(v20 + 8) = MovieClipByName;
  *(v20 + 16) = 0;
  *(v20 + 18) = 0;
  *(v20 + 40) = 0;
  *(v20 + 20) = 0xFFFFFFFFLL;
  *(v20 + 36) = -1;
  *(v20 + 28) = 3212836864LL;
  SequencedExecution::add(v16, v20);
  v22 = ___Znwm(0x18u);
  v23 = MovieClip::getMovieClipByName(*(*(v5 + 344) + 24LL), "double_anim");
  *v22 = off_D52200;
  *(v22 + 8) = 0;
  *(v22 + 16) = 0;
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  *(v22 + 8) = v23;
  *(v22 + 16) = 1;
  SequencedExecution::add(v16, v22);
  v24 = fminf(*(v3 + 4) * 0.07, 1.0);
  if ( *v3 == 6 )
  {
    v32 = *(v5 + 360);
    MovieClip::gotoAndStopFrameIndex(v32, 0);
    v62 = MovieClip::getMovieClipByName(v32, "progress_bar");
    v56 = v32;
    TextFieldByName = MovieClip::getTextFieldByName(v32, "value_txt");
    v63 = *(HomeMode::getInstance() + 48);
    PlayerAvatar = LogicHomeMode::getPlayerAvatar(v63);
    HeroLevel = LogicClientAvatar::getHeroLevel(PlayerAvatar, *(v3 + 8));
    LODWORD(PlayerAvatar) = LogicClientAvatar::getHeroPower(PlayerAvatar, *(v3 + 8));
    Instance = HomeMode::getInstance();
    GoalByIndex = LogicGoals::getGoalByIndex(*(*(Instance + 48) + 88LL), 7, 0, HeroLevel);
    v58 = PlayerAvatar - LogicMilestone::getProgressStart(GoalByIndex);
    v36 = v58 - *(v3 + 40);
    Progress = LogicMilestone::getProgress(GoalByIndex);
    v59 = LogicMilestone::getProgressStart(GoalByIndex) + v36;
    v37 = ___Znwm(0x10u);
    *v37 = off_D49330;
    *(v37 + 8) = 1069547520;
    SequencedExecution::add(v16, v37);
    v38 = ___Znwm(0x70u);
    v39 = MovieClip::getTextFieldByName(*(*(v5 + 344) + 24LL), "amount_txt");
    v40 = *(v3 + 40);
    v41 = v39;
    LODWORD(v32) = *(v3 + 4) + v40;
    String::String(v74, "%i");
    String::String(v73, &str_9_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4001);
    String::String(v72, &str_9_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4001);
    v42 = MovieClip::getMovieClipByName(*(*(v5 + 344) + 24LL), "icon");
    TextTween::TextTween(v38, v41, v40, v32, v74, v73, v72, v42, v24);
    SequencedExecution::add(v16, v38);
    String::~String(v72);
    String::~String(v73);
    String::~String(v74);
    v43 = ___Znwm(0x10u);
    *v43 = off_D49330;
    *(v43 + 8) = 1045220557;
    SequencedExecution::add(v16, v43);
    v44 = ___Znwm(0x98u);
    String::String(v71, &str_9_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4001);
    String::String(v70, "Count_powerpoints");
    if ( v36 >= Progress )
      v45 = &str_9_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4001;
    else
      v45 = "Upgrade_unlocked";
    String::String(v69, v45);
    ProgressBarTween::ProgressBarTween(
      v44,
      v62,
      TextFieldByName,
      v36,
      v58,
      Progress,
      v71,
      v70,
      v24,
      0,
      0,
      0,
      1,
      1,
      0,
      v69);
    SequencedExecution::add(v16, v44);
    String::~String(v69);
    String::~String(v70);
    String::~String(v71);
    if ( LogicLevelUpCommand::getUnlockStatus(v63, v36, v58, HeroLevel, v59) == 2 )
    {
      v46 = MovieClip::getMovieClipByName(v56, "levelup_txt_clip");
      v47 = MovieClip::getTextFieldByName(v46, "levelup_txt");
      String = StringTable::getString("TID_GATCHA_SCREEN_HERO_POWER_LEVEL_UP_UNLOCKED");
      TextField::setText(v47, String);
      *(v46 + 8) = 0;
      v49 = ___Znwm(0x18u);
      *v49 = off_D52200;
      *(v49 + 8) = v46;
      *(v49 + 16) = 1;
      SequencedExecution::add(v16, v49);
      v50 = ___Znwm(0x30u);
      *(v50 + 36) = -1;
      *(v50 + 16) = 0;
      *(v50 + 18) = 0;
      *(v50 + 28) = 3212836864LL;
      *(v50 + 40) = 0;
      *(v50 + 20) = 0xFFFFFFFFLL;
      *v50 = off_D3E3C0;
      *(v50 + 8) = v56;
      SequencedExecution::add(v16, v50);
    }
  }
  else if ( *v3 == 7 )
  {
    v25 = MovieClip::getTextFieldByName(*(*(v5 + 344) + 24LL), "amount_txt");
    v26 = ___Znwm(0x18u);
    String::String(v68, "Safe_open_elixir");
    v27 = LogicDataTables::getSoundByName(v68, 0);
    *v26 = off_D460E8;
    *(v26 + 8) = v27;
    *(v26 + 16) = 257;
    SequencedExecution::add(v16, v26);
    String::~String(v68);
    v28 = ___Znwm(0x10u);
    *v28 = off_D49330;
    *(v28 + 8) = 1069547520;
    SequencedExecution::add(v16, v28);
    v29 = ___Znwm(0x70u);
    v30 = *(v3 + 4);
    v31 = v29;
    String::String(v67, "%i");
    String::String(v66, "ui_firstcoin");
    String::String(v65, "ui_coin_gain");
    TextTween::TextTween(v31, v25, v30, 2 * v30, v67, v66, v65, 0, v24);
    SequencedExecution::add(v16, v31);
    String::~String(v65);
    String::~String(v66);
    String::~String(v67);
  }
  v51 = ___Znwm(0x10u);
  *v51 = off_D49330;
  *(v51 + 8) = 1056964608;
  SequencedExecution::add(v16, v51);
  v52 = ___Znwm(0x18u);
  String::String(v64, "Gatcha_end_screen");
  v53 = LogicDataTables::getSoundByName(v64, 0);
  *v52 = off_D460E8;
  *(v52 + 8) = v53;
  *(v52 + 16) = 257;
  SequencedExecution::add(v16, v52);
  String::~String(v64);
  v54 = ___Znwm(0x18u);
  ButtonById = GenericPopup::findButtonById(a1, 1);
  *v54 = off_D52200;
  *(v54 + 8) = ButtonById;
  *(v54 + 16) = 1;
  SequencedExecution::add(v16, v54);
  *(a1 + 400) = v16;
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// D3E3C0: using guessed type void (__fastcall *off_D3E3C0[2])(PlayAnimation *__hidden this);
// D460E8: using guessed type void (__fastcall *off_D460E8[2])(PlaySoundExecution *__hidden this);
// D49330: using guessed type void (__fastcall *off_D49330[2])(Wait *__hidden this);
// D52200: using guessed type void (__fastcall *off_D52200[2])(SetVisible *__hidden this);
// D70708: using guessed type void (__fastcall *off_D70708[2])(TweenClip *__hidden this);

//----- (000000000041C470) ----------------------------------------------------
bool __fastcall DoubleDropPopup::areWithin(float a1, float a2, float a3)
{
  return vabds_f32(a1, a2) < a3;
}

//----- (0000000000510FBC) ----------------------------------------------------
__int64 __fastcall DoubleDropPopup::customButtonTapped(__int64 a1)
{
  return (*(*a1 + 392LL))(a1);
}

//----- (00000000005C21C8) ----------------------------------------------------
void __fastcall DoubleDropPopup::~DoubleDropPopup(void *a1)
{
  DoubleDropPopup::~DoubleDropPopup(a1);
  ___ZdlPv(a1);
}

//----- (000000000068FF4C) ----------------------------------------------------
// Alternative name is '_ZN15DoubleDropPopupC1Ev'
void __fastcall DoubleDropPopup::DoubleDropPopup(__int64 a1)
{
  __int64 v2; // x20
  float v3; // s1
  float v4; // s10
  float v5; // s0
  __int64 MovieClip; // x0
  float v7; // s1
  __int64 v8; // x0
  __int64 MovieClipByName; // x0
  __int64 TextFieldByName; // x20
  void *String; // x0
  __int64 v12; // x0
  __int64 v13; // x20
  __int64 Instance; // x0
  __int64 v15; // x25
  __int64 v16; // x21
  __int64 v17; // x8
  __int64 v18; // x0
  __int64 *v19; // x22
  int v20; // w27
  int v21; // w28
  __int64 v22; // x0
  unsigned __int64 v23; // x0
  __int64 *v24; // x8
  __int64 v25; // x9
  unsigned __int64 v26; // x23
  __int64 v27; // x11
  int v28; // w9
  _QWORD *v29; // x10
  __int64 v30; // x9
  bool v31; // cc
  __int64 v32; // x10
  _OWORD *v33; // x14
  __int64 *v34; // x13
  __int128 *v35; // x8
  __int64 v36; // x15
  __int128 v37; // q0
  __int128 v38; // q1
  __int64 v39; // t1
  float v40; // s0
  int v41; // w8
  __int64 v42; // x22
  float v43; // s8
  __int64 v44; // x21
  float v45; // s0
  __int64 v46; // x0
  _BYTE v47[16]; // [xsp+8h] [xbp-D8h] BYREF
  _BYTE v48[16]; // [xsp+18h] [xbp-C8h] BYREF
  _BYTE v49[16]; // [xsp+28h] [xbp-B8h] BYREF
  _BYTE v50[16]; // [xsp+38h] [xbp-A8h] BYREF
  _BYTE v51[16]; // [xsp+48h] [xbp-98h] BYREF
  _BYTE v52[16]; // [xsp+58h] [xbp-88h] BYREF
  __int64 v53; // [xsp+68h] [xbp-78h]

  v53 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v52, "popup_gatcha_ad");
  String::String(v51, &str_9_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4001);
  String::String(v50, &str_9_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4001);
  String::String(v49, &str_9_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4001);
  GenericPopup::GenericPopup(a1, v52, 1, 0, v51, v50, v49);
  String::~String(v49);
  String::~String(v50);
  String::~String(v51);
  String::~String(v52);
  *a1 = off_D41538;
  *(a1 + 96) = &off_D417B0;
  *(a1 + 368) = &off_D417D0;
  *(a1 + 376) = 0u;
  *(a1 + 392) = 0u;
  *(a1 + 408) = 0;
  String::String(v48, "continue_button");
  String::String(v47, "TID_AD_DOUBLER_CONTINUE");
  v2 = GenericPopup::addButton(a1, v48, 1, v47);
  String::~String(v47);
  String::~String(v48);
  if ( *(Stage::sm_pInstance + 324) == 0.0 )
    v3 = 0.1;
  else
    v3 = *(Stage::sm_pInstance + 324);
  v4 = (*(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v3));
  v5 = (*(*v2 + 96LL))(v2);
  DisplayObject::setY(v2, ((v5 * -0.5) + -16.0) + v4);
  *(GenericPopup::findButtonById(a1, 1) + 8) = 0;
  MovieClip = GUIContainer::getMovieClip(a1);
  if ( *(Stage::sm_pInstance + 324) == 0.0 )
    v7 = 0.1;
  else
    v7 = *(Stage::sm_pInstance + 324);
  DisplayObject::setX(
    MovieClip,
    (*(Stage::sm_pInstance + 484) - ((*(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60)) / v7)) * 0.5);
  v8 = GUIContainer::getMovieClip(a1);
  MovieClipByName = MovieClip::getMovieClipByName(v8, "description_txt");
  TextFieldByName = MovieClip::getTextFieldByName(MovieClipByName, "txt");
  String = StringTable::getString("TID_AD_DOUBLER_TITLE");
  TextField::setText(TextFieldByName, String);
  v12 = GUIContainer::getMovieClip(a1);
  v13 = MovieClip::getMovieClipByName(v12, "item_0");
  *(v13 + 8) = 0;
  Instance = HomeMode::getInstance();
  v15 = *(LogicHomeMode::getHome(*(Instance + 48)) + 64);
  if ( *(v15 + 12) >= 1 )
  {
    v16 = 0;
    while ( 1 )
    {
      v19 = ___Znwm(0x180u);
      DoubleItem::DoubleItem(v19, a1, *(*v15 + 8 * v16), v16);
      v20 = *(a1 + 396);
      if ( v20 == *(a1 + 392) )
      {
        v21 = 2 * v20 ? 2 * v20 : 5;
        if ( v20 < v21 )
          break;
      }
LABEL_10:
      v17 = *(a1 + 384);
      *(a1 + 396) = v20 + 1;
      *(v17 + 8LL * v20) = v19;
      v18 = GUIContainer::getMovieClip(a1);
      Sprite::addChild(v18, v19);
      if ( ++v16 >= *(v15 + 12) )
        goto LABEL_31;
    }
    if ( v21 >> 61 )
      v22 = -1;
    else
      v22 = 8LL * v21;
    v23 = ___Znam(v22);
    v24 = *(a1 + 384);
    v25 = (v20 - 1);
    v26 = v23;
    if ( v20 < 1 )
    {
LABEL_29:
      if ( v24 )
      {
        ___ZdaPv(v24);
        v20 = *(a1 + 396);
      }
      *(a1 + 384) = v26;
      *(a1 + 392) = v21;
      goto LABEL_10;
    }
    v27 = v25 + 1;
    if ( (v25 + 1) >= 4 )
    {
      v30 = v25;
      if ( v23 >= &v24[v30 + 1] || (v31 = v23 + v30 * 8 + 8 > v24, v28 = v20, v29 = v23, !v31) )
      {
        v32 = v27 & 0x1FFFFFFFCLL;
        v33 = (v23 + 16);
        v28 = v20 - (v27 & 0xFFFFFFFC);
        v34 = &v24[v32];
        v29 = (v23 + v32 * 8);
        v35 = (v24 + 2);
        v36 = v27 & 0x1FFFFFFFCLL;
        do
        {
          v37 = *(v35 - 1);
          v38 = *v35;
          v36 -= 4;
          v35 += 2;
          *(v33 - 1) = v37;
          *v33 = v38;
          v33 += 2;
        }
        while ( v36 );
        v24 = v34;
        if ( v27 == (v27 & 0x1FFFFFFFCLL) )
          goto LABEL_28;
      }
    }
    else
    {
      v28 = v20;
      v29 = v23;
    }
    do
    {
      v39 = *v24++;
      --v28;
      *v29++ = v39;
    }
    while ( v28 > 0 );
LABEL_28:
    v24 = *(a1 + 384);
    goto LABEL_29;
  }
LABEL_31:
  (*(***(a1 + 384) + 88LL))(**(a1 + 384));
  v41 = *(a1 + 396);
  if ( v41 >= 1 )
  {
    v42 = 0;
    v43 = (v40 * 0.5) + (v41 * (v40 * -0.5));
    do
    {
      v44 = *(*(a1 + 384) + 8 * v42);
      v45 = DisplayObject::getY(v13);
      DisplayObject::setXY(v44, v43, v45);
      v46 = *(*(a1 + 384) + 8 * v42++);
      v43 = (*(*v46 + 88LL))(v46) + v43;
    }
    while ( v42 < *(a1 + 396) );
  }
}
// 690328: variable 'v40' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// D41538: using guessed type void (__fastcall *off_D41538[2])(DoubleDropPopup *__hidden this);
// D417B0: using guessed type __int64 (__fastcall *off_D417B0)(GUIContainer *__hidden this);
// D417D0: using guessed type __int64 (__fastcall *off_D417D0)(DoubleDropPopup *__hidden this, const LogicMilestone *);
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (00000000008D75A4) ----------------------------------------------------
__int64 __fastcall DoubleDropPopup::itemSelected(__int64 result, __int64 a2)
{
  int v2; // w8
  __int64 v3; // x20
  __int64 v5; // x21
  __int64 v6; // x0
  __int64 v7; // x20
  __int64 Instance; // x0

  if ( !*(result + 408) )
  {
    v2 = *(result + 396);
    v3 = result;
    *(result + 408) = 1;
    if ( v2 >= 1 )
    {
      v5 = 0;
      do
      {
        v6 = *(*(v3 + 384) + 8 * v5);
        (*(*v6 + 104LL))(v6, 0);
        ++v5;
      }
      while ( v5 < *(v3 + 396) );
    }
    v7 = ___Znwm(0x28u);
    LogicClaimAdRewardCommand::LogicClaimAdRewardCommand(v7, 0);
    *(v7 + 32) = *(a2 + 368);
    Instance = HomeMode::getInstance();
    return HomeMode::addCommand(Instance, v7);
  }
  return result;
}

//----- (00000000008F2F78) ----------------------------------------------------
__int64 __fastcall DoubleDropPopup::update(__int64 a1, long double a2)
{
  __int64 v3; // x0
  __int64 v5; // x0
  __int64 v6; // x20
  __int64 v7; // x0
  __int64 result; // x0

  v3 = *(a1 + 400);
  if ( v3 && ((*(*v3 + 16LL))(v3, *&a2 + *&a2) & 1) != 0 )
  {
    v5 = *(a1 + 400);
    if ( v5 )
      (*(*v5 + 8LL))(v5);
    *(a1 + 400) = 0;
  }
  if ( *(a1 + 396) >= 1 )
  {
    v6 = 0;
    do
    {
      v7 = *(*(a1 + 384) + 8 * v6);
      (*(*v7 + 376LL))(v7, a2);
      ++v6;
    }
    while ( v6 < *(a1 + 396) );
  }
  result = MessageManager::sm_pInstance;
  if ( MessageManager::sm_pInstance )
    return MessageManager::resetBadConnectionForHome(MessageManager::sm_pInstance);
  return result;
}
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (000000000096EE64) ----------------------------------------------------
__int64 DoubleDropPopup::getPopupType()
{
  return 50;
}
