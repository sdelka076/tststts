//
// Group: BattleEndRankedRankUpScreen
// Total functions: 11
//

//----- (0000000000220B58) ----------------------------------------------------
void __fastcall BattleEndRankedRankUpScreen::addEffect(__int64 a1)
{
  _QWORD *EffectByName; // x20
  __int64 v3; // x0
  _BYTE v4[16]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v5; // [xsp+18h] [xbp-28h]

  v5 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !*(a1 + 108) && *(a1 + 88) && *(a1 + 96) )
  {
    String::String(v4, "confetti_effect");
    EffectByName = LogicDataTables::getEffectByName(v4, 0);
    String::~String(v4);
    if ( EffectByName )
    {
      v3 = EffectManager2D::addEffect(*(a1 + 88), EffectByName, *(a1 + 96));
      *(v3 + 120) = *(a1 + 96);
      *(a1 + 104) = Effect::getEffectId(v3);
      *(a1 + 108) = 1;
    }
  }
}

//----- (00000000002CB3E4) ----------------------------------------------------
void __fastcall BattleEndRankedRankUpScreen::~BattleEndRankedRankUpScreen(void *a1)
{
  BattleEndRankedRankUpScreen::~BattleEndRankedRankUpScreen(a1);
  ___ZdlPv(a1);
}

//----- (00000000003E8820) ----------------------------------------------------
__int64 __fastcall BattleEndRankedRankUpScreen::isVisibleWithParents(__int64 result)
{
  if ( result )
  {
    while ( *(result + 8) )
    {
      result = *(result + 48);
      if ( !result )
        return 1;
    }
    return 0;
  }
  return result;
}

//----- (000000000040F410) ----------------------------------------------------
void __fastcall BattleEndRankedRankUpScreen::update(__int64 a1)
{
  __int64 v2; // x8

  if ( !*(a1 + 110) )
  {
    if ( *(a1 + 109) )
    {
      v2 = *(a1 + 96);
      if ( v2 )
      {
        while ( *(v2 + 8) )
        {
          v2 = *(v2 + 48);
          if ( !v2 )
          {
            BattleEndRankedRankUpScreen::addEffect(a1);
            *(a1 + 110) = 1;
            return;
          }
        }
      }
    }
  }
}

//----- (000000000050C2DC) ----------------------------------------------------
void __fastcall BattleEndRankedRankUpScreen::addExecutionTo(__int64 a1, __int64 a2)
{
  __int64 MatchRoundState; // x0
  __int64 v5; // x26
  _QWORD *v6; // x23
  _QWORD *v7; // x24
  _QWORD *v8; // x25
  void (*v9)(void); // x8
  _QWORD *v10; // x25
  void (*v11)(void); // x8
  _QWORD *v12; // x23
  _QWORD *v13; // x25
  __int64 v14; // x19
  __int64 v15; // x8
  __int64 v16; // x9
  signed __int64 v17; // x0
  __int64 *v18; // x0
  const void *v19; // x1
  __int64 v20; // x8
  __int64 *v21; // x26
  __int64 v22; // x27
  __int64 *v23; // x8
  unsigned __int64 v24; // x8
  unsigned __int64 v25; // x21
  __int64 v26; // x19
  __int64 v27; // x27
  __int64 v28; // x28
  __int64 v29; // x0
  _QWORD *v30; // x20
  __int64 v31; // x19
  __int64 v32; // x20
  __int64 v33; // x27
  __int64 v34; // x28
  __int64 v35; // x0
  __int64 v36; // x8
  __int64 v37; // x9
  signed __int64 v38; // x0
  __int64 *v39; // x0
  const void *v40; // x1
  __int64 v41; // x8
  __int64 *v42; // x27
  __int64 v43; // x28
  __int64 *v44; // x8
  unsigned __int64 v45; // x8
  __int64 v46; // x19
  __int64 v47; // x22
  __int64 v48; // x28
  __int64 v49; // x21
  __int64 v50; // x0
  __int64 v51; // x0
  __int64 v52; // x25
  int FrameIndex; // w0
  int v54; // w8
  _QWORD *v55; // x21
  __int64 v56; // x21
  _QWORD *SoundByName; // x0
  _QWORD *v58; // x25
  __int64 v59; // x21
  int v60; // w0
  int v61; // w0
  int v62; // w8
  float v63; // s9
  __int64 v64; // x26
  __int64 v65; // x27
  __int64 v66; // x0
  int v67; // w19
  int v68; // w8
  int v69; // w1
  int TotalFrames; // w0
  int v71; // w8
  __int64 v72; // x19
  __int64 v73; // x21
  int v74; // w19
  int v75; // w8
  int v76; // w1
  int v77; // w24
  __int64 v78; // x21
  int v79; // w0
  __int64 v80; // x21
  int v81; // w0
  float v82; // s8
  __int64 v83; // x0
  _QWORD *v84; // x21
  __int64 v85; // x20
  __int64 v86; // [xsp+0h] [xbp-150h]
  __int64 v87; // [xsp+8h] [xbp-148h]
  _DWORD *v88; // [xsp+18h] [xbp-138h]
  __int64 v89; // [xsp+20h] [xbp-130h]
  __int64 v90; // [xsp+28h] [xbp-128h]
  _BYTE v91[16]; // [xsp+30h] [xbp-120h] BYREF
  _QWORD v92[4]; // [xsp+40h] [xbp-110h] BYREF
  _QWORD *v93; // [xsp+60h] [xbp-F0h]
  _QWORD v94[4]; // [xsp+70h] [xbp-E0h] BYREF
  _QWORD *v95; // [xsp+90h] [xbp-C0h]
  _QWORD v96[4]; // [xsp+A0h] [xbp-B0h] BYREF
  _QWORD *v97; // [xsp+C0h] [xbp-90h]
  __int64 v98; // [xsp+D0h] [xbp-80h]

  v98 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  MatchRoundState = BattleEndSubScreenBase::getMatchRoundState(a1);
  if ( !MatchRoundState )
  {
    Debugger::error("No ranked round match state");
    return;
  }
  v88 = MatchRoundState;
  v5 = *(*(a1 + 24) + 16LL);
  *(v5 + 8) = 1;
  MovieClip::gotoAndStopFrameIndex(v5, 0);
  v6 = ___Znwm(0x10u);
  ParallelExecution::ParallelExecution(v6);
  v7 = ___Znwm(0x10u);
  ParallelExecution::ParallelExecution(v7);
  v8 = ___Znwm(0x40u);
  v96[0] = off_D51A88;
  v96[1] = a1;
  v97 = v96;
  WaitUntil::WaitUntil(v8, v96);
  ParallelExecution::add(v6, v8);
  if ( v96 == v97 )
  {
    v9 = *(*v97 + 32LL);
  }
  else
  {
    if ( !v97 )
      goto LABEL_8;
    v9 = *(*v97 + 40LL);
  }
  v9();
LABEL_8:
  v10 = ___Znwm(0x40u);
  v94[0] = off_D664D0;
  v94[1] = a1;
  v95 = v94;
  WaitUntil::WaitUntil(v10, v94);
  ParallelExecution::add(v7, v10);
  if ( v94 == v95 )
  {
    v11 = *(*v95 + 32LL);
  }
  else
  {
    if ( !v95 )
      goto LABEL_13;
    v11 = *(*v95 + 40LL);
  }
  v11();
LABEL_13:
  SequencedExecution::add(a2, v6);
  v12 = ___Znwm(0x10u);
  ParallelExecution::ParallelExecution(v12);
  v13 = ___Znwm(0x10u);
  ParallelExecution::ParallelExecution(v13);
  v14 = *(a1 + 8);
  v86 = v7;
  v15 = *(v14 + 704);
  v16 = *(v14 + 696);
  v89 = v5;
  v90 = a1;
  v87 = a2;
  v17 = v15 - v16;
  if ( v15 == v16 )
  {
    v21 = 0;
    v23 = 0;
  }
  else
  {
    if ( (v17 >> 3) >> 61 )
      goto LABEL_69;
    v18 = ___Znwm(v17);
    v19 = *(v14 + 696);
    v20 = *(v14 + 704);
    v21 = v18;
    v22 = v20 - v19;
    if ( v20 - v19 < 1 )
    {
      v23 = v18;
    }
    else
    {
      __memcpy(v18, v19, v20 - v19);
      v23 = (v21 + v22);
    }
  }
  v24 = v23 - v21;
  if ( (v24 >> 3) >= 1 )
  {
    v25 = 0;
    v26 = (v24 >> 3);
    v27 = *v21;
    if ( *v21 )
      goto LABEL_23;
    while ( v26 != ++v25 )
    {
      v27 = v21[v25];
      if ( v27 )
      {
LABEL_23:
        if ( v25 >= 2 )
        {
          if ( *(v27 + 8) )
          {
            v28 = ___Znwm(0x20u);
            FadeOut::FadeOut(v28, v27, 0.5);
            ParallelExecution::add(v13, v28);
            v29 = ___Znwm(0x20u);
            *v29 = off_D53C90;
            *(v29 + 24) = 0;
            *(v29 + 16) = v27;
            *(v29 + 8) = 1056964608;
            ParallelExecution::add(v12, v29);
          }
        }
      }
    }
  }
  v30 = *(a1 + 8);
  v31 = v30[54];
  if ( *(v31 + 12) >= 1 )
  {
    v32 = 0;
    do
    {
      v33 = *(*(*v31 + 8 * v32) + 8LL);
      v34 = ___Znwm(0x20u);
      FadeOut::FadeOut(v34, v33, 0.5);
      ParallelExecution::add(v13, v34);
      v35 = ___Znwm(0x20u);
      *v35 = off_D53C90;
      *(v35 + 24) = 0;
      *(v35 + 16) = v33;
      *(v35 + 8) = 1056964608;
      ParallelExecution::add(v12, v35);
      ++v32;
    }
    while ( v32 < *(v31 + 12) );
    v30 = *(a1 + 8);
  }
  v36 = v30[91];
  v37 = v30[90];
  v38 = v36 - v37;
  if ( v36 != v37 )
  {
    if ( !((v38 >> 3) >> 61) )
    {
      v39 = ___Znwm(v38);
      v40 = v30[90];
      v41 = v30[91];
      v42 = v39;
      v43 = v41 - v40;
      if ( v41 - v40 < 1 )
      {
        v44 = v39;
      }
      else
      {
        __memcpy(v39, v40, v41 - v40);
        v44 = (v42 + v43);
      }
      goto LABEL_36;
    }
LABEL_69:
    __abort();
  }
  v42 = 0;
  v44 = 0;
LABEL_36:
  v45 = v44 - v42;
  if ( (v45 >> 3) >= 1 )
  {
    v46 = 0;
    v47 = (v45 >> 3);
    v48 = *v42;
    if ( *v42 )
      goto LABEL_40;
    while ( v47 != ++v46 )
    {
      v48 = v42[v46];
      if ( v48 )
      {
LABEL_40:
        if ( v46 && *(v48 + 8) )
        {
          v49 = ___Znwm(0x20u);
          FadeOut::FadeOut(v49, v48, 0.5);
          ParallelExecution::add(v13, v49);
          v50 = ___Znwm(0x20u);
          *v50 = off_D53C90;
          *(v50 + 24) = 0;
          *(v50 + 16) = v48;
          *(v50 + 8) = 1056964608;
          ParallelExecution::add(v12, v50);
        }
      }
    }
  }
  SequencedExecution::add(v87, v13);
  if ( v42 )
    ___ZdlPv(v42);
  if ( v21 )
    ___ZdlPv(v21);
  v51 = ___Znwm(0x30u);
  *(v51 + 16) = 256;
  v52 = v51;
  *(v51 + 18) = 0;
  *(v51 + 20) = 0xFFFFFFFFLL;
  *(v51 + 40) = 0;
  *(v51 + 36) = -1;
  *(v51 + 28) = 3212836864LL;
  *v51 = off_D3E3C0;
  *(v51 + 8) = v89;
  PlayAnimation::setStartFrame(v51, 0);
  FrameIndex = MovieClip::getFrameIndex(v89, "league_bar_appear");
  PlayAnimation::setEndFrame(v52, FrameIndex);
  SequencedExecution::add(v87, v52);
  v54 = v88[7];
  if ( v54 <= v88[5] || v54 > v88[4] )
  {
    v55 = ___Znwm(0x40u);
    v92[0] = off_D271F8;
    v92[1] = v90;
    v93 = v92;
    WaitUntil::WaitUntil(v55, v92);
    SequencedExecution::add(v87, v55);
    if ( v92 == v93 )
    {
      (*(*v93 + 32LL))(v93);
    }
    else if ( v93 )
    {
      (*(*v93 + 40LL))(v93);
    }
    v56 = ___Znwm(0x18u);
    String::String(v91, "Brawl_Teammode_Rank_Up");
    SoundByName = LogicDataTables::getSoundByName(v91, 0);
    *v56 = off_D460E8;
    *(v56 + 8) = SoundByName;
    *(v56 + 16) = 257;
    SequencedExecution::add(v87, v56);
    String::~String(v91);
  }
  v58 = ___Znwm(0x10u);
  ParallelExecution::ParallelExecution(v58);
  v59 = ___Znwm(0x30u);
  *(v59 + 18) = 0;
  *(v59 + 28) = 3212836864LL;
  *(v59 + 40) = 0;
  *(v59 + 16) = 256;
  *(v59 + 20) = 0xFFFFFFFFLL;
  *(v59 + 36) = -1;
  *v59 = off_D3E3C0;
  *(v59 + 8) = v89;
  v60 = MovieClip::getFrameIndex(v89, "league_bar_appear");
  PlayAnimation::setStartFrame(v59, v60);
  v61 = MovieClip::getFrameIndex(v89, "league_bar_end");
  PlayAnimation::setEndFrame(v59, v61);
  ParallelExecution::add(v58, v59);
  v62 = *(v59 + 20) - *(v59 + 24);
  v63 = MovieClip::getMSPerFrame(v89) * (v62 & ~(v62 >> 31));
  v64 = ___Znwm(0x18u);
  SequencedExecution::SequencedExecution(v64);
  v65 = ___Znwm(0x30u);
  v66 = *(v90 + 48);
  *(v65 + 16) = 256;
  *(v65 + 18) = 0;
  *(v65 + 20) = 0xFFFFFFFFLL;
  *(v65 + 28) = 3212836864LL;
  *(v65 + 36) = -1;
  *(v65 + 40) = 0;
  *v65 = off_D3E3C0;
  *(v65 + 8) = v66;
  v67 = v88[6];
  v68 = MovieClip::getTotalFrames(v66) - 1;
  if ( ((v68 * v67 / 1000) & ~((v68 * v67 / 1000) >> 31)) <= v68 )
    v69 = (v68 * v67 / 1000) & ~((v68 * v67 / 1000) >> 31);
  else
    v69 = v68;
  PlayAnimation::setStartFrame(v65, v69);
  TotalFrames = MovieClip::getTotalFrames(*(v90 + 48));
  PlayAnimation::setEndFrame(v65, TotalFrames - 1);
  SequencedExecution::add(v64, v65);
  if ( v63 > 0.1 )
  {
    v71 = *(v65 + 20) - *(v65 + 24);
    if ( v71 >= 1 )
      MovieClip::setMSPerFrame(*(v90 + 48), v63 / v71);
  }
  v72 = *(v90 + 56);
  if ( *(v72 + 8) )
  {
    v73 = ___Znwm(0x30u);
    *(v73 + 16) = 0;
    *(v73 + 18) = 0;
    *(v73 + 28) = 3212836864LL;
    *(v73 + 40) = 0;
    *(v73 + 20) = 0xFFFFFFFFLL;
    *(v73 + 36) = -1;
    *v73 = off_D3E3C0;
    *(v73 + 8) = v72;
    PlayAnimation::setStartFrame(v73, 0);
    v74 = v88[8];
    v75 = MovieClip::getTotalFrames(*(v90 + 56)) - 1;
    if ( ((v75 * v74 / 1000) & ~((v75 * v74 / 1000) >> 31)) <= v75 )
      v76 = (v75 * v74 / 1000) & ~((v75 * v74 / 1000) >> 31);
    else
      v76 = v75;
    PlayAnimation::setEndFrame(v73, v76);
    SequencedExecution::add(v64, v73);
  }
  ParallelExecution::add(v58, v64);
  SequencedExecution::add(v87, v58);
  v77 = MovieClip::getFrameIndex(v89, "rewards");
  v78 = ___Znwm(0x30u);
  *(v78 + 18) = 0;
  *(v78 + 28) = 3212836864LL;
  *(v78 + 40) = 0;
  *(v78 + 16) = 256;
  *(v78 + 20) = 0xFFFFFFFFLL;
  *(v78 + 36) = -1;
  *v78 = off_D3E3C0;
  *(v78 + 8) = v89;
  v79 = MovieClip::getFrameIndex(v89, "league_bar_end");
  PlayAnimation::setStartFrame(v78, v79);
  PlayAnimation::setEndFrame(v78, v77 - 1);
  SequencedExecution::add(v87, v78);
  if ( *(v90 + 111) )
  {
    v80 = ___Znwm(0x30u);
    *(v80 + 16) = 256;
    *(v80 + 18) = 0;
    *(v80 + 20) = 0xFFFFFFFFLL;
    *(v80 + 28) = 3212836864LL;
    *(v80 + 36) = -1;
    *(v80 + 40) = 0;
    *v80 = off_D3E3C0;
    *(v80 + 8) = v89;
    PlayAnimation::setStartFrame(v80, v77);
    v81 = MovieClip::getTotalFrames(v89);
    PlayAnimation::setEndFrame(v80, v81 - 1);
    SequencedExecution::add(v87, v80);
    v82 = 1.0;
  }
  else
  {
    v82 = 2.0;
  }
  v83 = ___Znwm(0x10u);
  *v83 = off_D49330;
  *(v83 + 8) = v82;
  SequencedExecution::add(v87, v83);
  v84 = ___Znwm(0x10u);
  ParallelExecution::ParallelExecution(v84);
  v85 = ___Znwm(0x20u);
  FadeOut::FadeOut(v85, *(v90 + 16), 0.5);
  ParallelExecution::add(v84, v85);
  ParallelExecution::add(v84, v12);
  SequencedExecution::add(v87, v84);
  SequencedExecution::add(v87, v86);
}
// D271F8: using guessed type __int64 (__fastcall *off_D271F8[9])();
// D3E3C0: using guessed type void (__fastcall *off_D3E3C0[2])(PlayAnimation *__hidden this);
// D460E8: using guessed type void (__fastcall *off_D460E8[2])(PlaySoundExecution *__hidden this);
// D49330: using guessed type void (__fastcall *off_D49330[2])(Wait *__hidden this);
// D51A88: using guessed type __int64 (__fastcall *off_D51A88[9])();
// D53C90: using guessed type void (__fastcall *off_D53C90[2])(FadeIn *__hidden this);
// D664D0: using guessed type __int64 (__fastcall *off_D664D0[9])();

//----- (0000000000538654) ----------------------------------------------------
// Alternative name is '_ZN27BattleEndRankedRankUpScreenD1Ev'
void __fastcall BattleEndRankedRankUpScreen::~BattleEndRankedRankUpScreen(__int64 a1)
{
  int v1; // w8
  _QWORD *v3; // x0
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x0
  void *v8; // x0

  v1 = *(a1 + 108);
  *a1 = off_D66E78;
  if ( v1 )
  {
    v3 = *(a1 + 88);
    if ( v3 )
    {
      EffectManager2D::removeEffect(v3, *(a1 + 104));
      *(a1 + 108) = 0;
    }
  }
  v4 = *(a1 + 88);
  if ( v4 )
    (*(*v4 + 8LL))(v4);
  v5 = *(a1 + 72);
  *(a1 + 88) = 0;
  if ( v5 )
    (*(*v5 + 8LL))(v5);
  v6 = *(a1 + 80);
  *(a1 + 72) = 0;
  if ( v6 )
    (*(*v6 + 8LL))(v6);
  v7 = *(a1 + 64);
  *(a1 + 80) = 0;
  if ( v7 )
  {
    LogicGemOffer::destruct(v7);
    v8 = *(a1 + 64);
    if ( v8 )
      ___ZdlPv(v8);
    *(a1 + 64) = 0;
  }
  *(a1 + 80) = 0u;
  *(a1 + 96) = 0u;
  *(a1 + 48) = 0u;
  *(a1 + 64) = 0u;
  BattleEndSubScreenBase::~BattleEndSubScreenBase(a1);
}
// D66E78: using guessed type void (__fastcall *off_D66E78[2])(BattleEndRankedRankUpScreen *__hidden this);

//----- (00000000005498A4) ----------------------------------------------------
__int64 __fastcall BattleEndRankedRankUpScreen::setupRankIcon(__int64 a1, __int64 a2, int a3)
{
  __int64 ChildClip; // x20

  ChildClip = BattleEndSubScreenBase::getChildClip(a1, a2);
  PlayerInfo::setupRankIcon(ChildClip, a3);
  return ChildClip;
}

//----- (00000000006B3798) ----------------------------------------------------
_QWORD *__fastcall BattleEndRankedRankUpScreen::removeEffect(_QWORD *result)
{
  _QWORD *v1; // x19

  if ( *(result + 108) )
  {
    v1 = result;
    result = result[11];
    if ( result )
    {
      result = EffectManager2D::removeEffect(result, *(v1 + 26));
      *(v1 + 108) = 0;
    }
  }
  return result;
}

//----- (000000000085B12C) ----------------------------------------------------
__int64 __fastcall BattleEndRankedRankUpScreen::getPermillageProgressFrameIndex(__int64 a1, int a2)
{
  int v3; // w8
  int v4; // w9

  v3 = MovieClip::getTotalFrames(a1) - 1;
  v4 = (v3 * a2 / 1000) & ~((v3 * a2 / 1000) >> 31);
  if ( v4 <= v3 )
    return v4;
  else
    return v3;
}

//----- (0000000000877E4C) ----------------------------------------------------
// Alternative name is '_ZN27BattleEndRankedRankUpScreenC1EP14BattleEndPopup'
void __fastcall BattleEndRankedRankUpScreen::BattleEndRankedRankUpScreen(__int64 a1, __int64 a2)
{
  __int64 v3; // x20
  __int64 v4; // x0
  _DWORD *MatchRoundState; // x0
  int v6; // w8
  _DWORD *v7; // x20
  _BOOL4 v8; // w26
  __int64 ChildClip; // x21
  __int64 TextFieldByName; // x0
  __int64 v11; // x21
  char *v12; // x0
  void *String; // x0
  __int64 v14; // x21
  void *v15; // x0
  __int64 v16; // x0
  int v17; // w21
  __int64 v18; // x0
  int v19; // w21
  __int64 v20; // x0
  bool v21; // w23
  int v22; // w21
  __int64 v23; // x22
  __int64 v24; // x21
  int v25; // w22
  int v26; // w8
  int v27; // w1
  __int64 v28; // x21
  __int64 v29; // x23
  __int64 v30; // x0
  int v31; // w8
  __int64 *v32; // x24
  __int64 v33; // x27
  __int64 v34; // x21
  __int64 v35; // x22
  __int64 Condition; // x0
  char v37; // w8
  __int64 v38; // x22
  int v39; // w8
  __int64 MovieClipByName; // x0
  __int64 v41; // x24
  __int64 v42; // x23
  __int64 v43; // x0
  int v44; // w4
  __int64 v45; // x20
  char *v46; // x1
  __int64 v47; // x0
  __int64 v48; // x20
  __int64 v49; // x22
  __int64 v50; // x20
  __int64 v51; // x0
  _BYTE v52[16]; // [xsp+0h] [xbp-120h] BYREF
  _BYTE v53[16]; // [xsp+10h] [xbp-110h] BYREF
  _BYTE v54[16]; // [xsp+20h] [xbp-100h] BYREF
  _BYTE v55[16]; // [xsp+30h] [xbp-F0h] BYREF
  _BYTE v56[16]; // [xsp+40h] [xbp-E0h] BYREF
  _BYTE v57[16]; // [xsp+50h] [xbp-D0h] BYREF
  _BYTE v58[16]; // [xsp+60h] [xbp-C0h] BYREF
  _BYTE v59[16]; // [xsp+70h] [xbp-B0h] BYREF
  _BYTE v60[16]; // [xsp+80h] [xbp-A0h] BYREF
  _BYTE v61[16]; // [xsp+90h] [xbp-90h] BYREF
  _BYTE v62[16]; // [xsp+A0h] [xbp-80h] BYREF
  _BYTE v63[16]; // [xsp+B0h] [xbp-70h] BYREF
  __int64 v64; // [xsp+C0h] [xbp-60h]

  v64 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  BattleEndSubScreenBase::BattleEndSubScreenBase(a1, a2);
  *a1 = off_D66E78;
  *(a1 + 48) = 0u;
  *(a1 + 64) = 0u;
  *(a1 + 80) = 0u;
  *(a1 + 96) = 0u;
  String::String(v63, "battle_end_rank_up_screen_");
  BattleEndSubScreenBase::initScreenContainers(a1, v63);
  String::~String(v63);
  v3 = ___Znwm(0x88u);
  EffectManager2D::EffectManager2D(v3);
  *(a1 + 88) = v3;
  *(v3 + 64) = 0;
  Sprite::addChild(*(a1 + 16), v3);
  v4 = *(*(a1 + 24) + 16LL);
  *(v4 + 8) = 0;
  MovieClip::gotoAndStopFrameIndex(v4, 0);
  MatchRoundState = BattleEndSubScreenBase::getMatchRoundState(a1);
  v6 = MatchRoundState[7];
  v7 = MatchRoundState;
  v8 = 0;
  if ( v6 > MatchRoundState[5] )
    v8 = v6 <= MatchRoundState[4];
  String::String(v62, "ranked_title");
  ChildClip = BattleEndSubScreenBase::getChildClip(a1, v62);
  String::~String(v62);
  if ( ChildClip )
  {
    TextFieldByName = MovieClip::getTextFieldByName(ChildClip, "ranked_title");
    if ( TextFieldByName )
    {
      v11 = TextFieldByName;
      if ( v7[7] <= v7[2] )
        v12 = "TID_BATTLE_END_RANKED_RANK_UP_TITLE";
      else
        v12 = "TID_BATTLE_END_RANKED_RANK_UP_TITLE_NEW_HIGH";
      String = StringTable::getString(v12);
      TextField::setText(v11, String);
      *(v11 + 78) = 1;
    }
  }
  String::String(v61, "rank_up_text");
  v14 = BattleEndSubScreenBase::getChildClip(a1, v61);
  String::~String(v61);
  if ( v14 )
  {
    if ( v8 )
    {
      String::String(v60, str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3403);
    }
    else
    {
      v15 = StringTable::getString("TID_BATTLE_END_RANKED_RANK_UP");
      String::String(v60, v15);
    }
    MovieClip::setText(v14, "rank_up_text", v60);
    String::~String(v60);
  }
  String::String(v59, "rank_mode_label");
  v16 = BattleEndSubScreenBase::getChildClip(a1, v59);
  BattleEndPopup::setupRankedModeLabel(v16, v7[3] == 0);
  String::~String(v59);
  String::String(v58, "rank_up_progress_bar");
  *(a1 + 48) = BattleEndSubScreenBase::getChildClip(a1, v58);
  String::~String(v58);
  String::String(v57, "rank_up_progress_bar_2");
  *(a1 + 56) = BattleEndSubScreenBase::getChildClip(a1, v57);
  String::~String(v57);
  String::String(v56, "rank_icon_1");
  v17 = v7[5];
  v18 = BattleEndSubScreenBase::getChildClip(a1, v56);
  PlayerInfo::setupRankIcon(v18, v17);
  String::~String(v56);
  String::String(v55, "rank_icon_2");
  v19 = v7[7];
  v20 = BattleEndSubScreenBase::getChildClip(a1, v55);
  PlayerInfo::setupRankIcon(v20, v19);
  String::~String(v55);
  v21 = LogicDataTables::getRankedRankDataByRank(v7[7] + 1) != 0;
  String::String(v54, "rank_icon_3");
  v22 = v7[7] + 1;
  v23 = BattleEndSubScreenBase::getChildClip(a1, v54);
  PlayerInfo::setupRankIcon(v23, v22);
  String::~String(v54);
  *(v23 + 8) = v21;
  v24 = *(a1 + 48);
  v25 = v7[6];
  v26 = MovieClip::getTotalFrames(v24) - 1;
  if ( ((v26 * v25 / 1000) & ~((v26 * v25 / 1000) >> 31)) <= v26 )
    v27 = (v26 * v25 / 1000) & ~((v26 * v25 / 1000) >> 31);
  else
    v27 = v26;
  MovieClip::gotoAndStopFrameIndex(v24, v27);
  MovieClip::gotoAndStopFrameIndex(*(a1 + 56), 0);
  *(*(a1 + 56) + 8LL) = v21;
  v28 = *(v7 + 9);
  if ( v28 && *(v28 + 12) > 0 )
  {
    v29 = *(v7 + 8);
    v30 = ___Znwm(0x18u);
    v31 = *(v28 + 12);
    *(v30 + 8) = 0;
    *(v30 + 16) = 0;
    *v30 = 17;
    *(v30 + 4) = v31;
    *(a1 + 64) = v30;
    v32 = (a1 + 64);
    if ( v29 && *(v29 + 12) >= 1 )
    {
      v33 = 0;
      v34 = 0;
      do
      {
        v35 = *(*v29 + 8 * v33);
        if ( (LogicPlayerRewardData::hasMetCondition(v35) & 1) != 0 )
        {
          Condition = LogicRewardConfig::getCondition(*(v35 + 8));
          if ( *(Condition + 8) == 2 && *(Condition + 12) == v7[7] )
            v34 = v35;
        }
        ++v33;
      }
      while ( v33 < *(v29 + 12) );
    }
    else
    {
      v34 = 0;
    }
    if ( v7[7] <= v7[2] )
      v37 = 0;
    else
      v37 = *(LogicDataTables::getClientGlobals() + 1474) ^ 1;
  }
  else
  {
    v34 = 0;
    v37 = 0;
    *(a1 + 64) = 0;
    v32 = (a1 + 64);
  }
  *(a1 + 111) = v37;
  String::String(v53, "rank_up_rewards");
  v38 = BattleEndSubScreenBase::getChildClip(a1, v53);
  String::~String(v53);
  if ( v38 )
  {
    MovieClip::stopAll(v38);
    v39 = *(a1 + 111);
    *(v38 + 8) = v39;
    if ( v39 )
    {
      MovieClipByName = MovieClip::getMovieClipByName(v38, "rank_reward_sp");
      if ( MovieClipByName )
      {
        v41 = *v32;
        v42 = MovieClipByName;
        if ( v41 )
        {
          v43 = ___Znwm(0x20u);
          v44 = v7[7];
          v45 = v43;
          RankedRewardItem::RankedRewardItem(v43, v41, v42, 3, v44);
          *(a1 + 72) = v45;
        }
        else
        {
          MovieClip::stopAll(MovieClipByName);
          *(v42 + 8) = 0;
        }
      }
      if ( v34 )
        v46 = "season_end_midseason_reward";
      else
        v46 = "season_end_reward";
      MovieClip::gotoAndStop(v38, v46);
      v47 = MovieClip::getMovieClipByName(v38, "midseason_reward");
      if ( v47 )
      {
        v48 = v47;
        *(v47 + 8) = v34 != 0;
        if ( v34 )
        {
          v49 = ___Znwm(0x30u);
          RankedGoalItem::RankedGoalItem(v49, *(v34 + 8), v34, v48, 2);
          *(a1 + 80) = v49;
        }
      }
    }
  }
  else
  {
    *(a1 + 111) = 0;
  }
  String::String(v52, "particle_emitter");
  v50 = BattleEndSubScreenBase::getChildClip(a1, v52);
  String::~String(v52);
  if ( v50 )
  {
    v51 = MovieClip::getMovieClipByName(v50, "emitter_placeholder");
    *(a1 + 96) = v51;
    if ( v51 )
    {
      if ( v8 )
      {
        *(v51 + 8) = 0;
        *(a1 + 96) = 0;
      }
    }
  }
}
// D66E78: using guessed type void (__fastcall *off_D66E78[2])(BattleEndRankedRankUpScreen *__hidden this);

//----- (00000000009DD9F8) ----------------------------------------------------
__int64 BattleEndRankedRankUpScreen::getSubScreenType()
{
  return 1;
}
