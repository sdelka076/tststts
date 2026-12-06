//
// Group: BattleEndPopup
// Total functions: 116
//

//----- (000000000018F174) ----------------------------------------------------
void __fastcall BattleEndPopup::displayBattleEndHackFriendlyDeathmatch(int a1, int a2)
{
  __int64 DummyFriendlyDeathmatchMessage; // x19
  __int64 Instance; // x20
  __int64 v4; // x21

  DummyFriendlyDeathmatchMessage = BattleEndMessage::createDummyFriendlyDeathmatchMessage(a1, a2);
  Instance = GUI::getInstance();
  v4 = ___Znwm(0x358u);
  BattleEndPopup::BattleEndPopup(v4, DummyFriendlyDeathmatchMessage, 0);
  GUI::showPopup(Instance, v4, 1, 0, 0);
}

//----- (0000000000193B00) ----------------------------------------------------
__int64 __fastcall BattleEndPopup::getLevelUpCont(_QWORD *a1)
{
  __int64 ChildClip; // x19
  _BYTE v4[16]; // [xsp+8h] [xbp-28h] BYREF
  __int64 v5; // [xsp+18h] [xbp-18h]

  v5 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v4, "xp_rewards_container");
  ChildClip = BattleEndPopup::getChildClip(a1, v4);
  String::~String(v4);
  return MovieClip::getMovieClipByName(ChildClip, "level_up_container");
}

//----- (0000000000195A9C) ----------------------------------------------------
void __fastcall BattleEndPopup::setGainedCoinsElement(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        __int64 a7,
        char a8)
{
  __int64 MovieClipByName; // x0
  __int64 v14; // x21
  int v15; // w27
  int v16; // w28
  __int64 v17; // x0
  unsigned __int64 v18; // x0
  __int64 *v19; // x8
  __int64 v20; // x9
  unsigned __int64 v21; // x25
  __int64 v22; // x11
  int v23; // w9
  _QWORD *v24; // x10
  __int64 v25; // x9
  bool v26; // cc
  __int64 v27; // x10
  _OWORD *v28; // x14
  __int64 *v29; // x13
  __int128 *v30; // x8
  __int64 v31; // x15
  __int128 v32; // q0
  __int128 v33; // q1
  __int64 v34; // t1
  __int64 *v35; // x8
  __int64 TextFieldByName; // x24
  void *String; // x1
  __int64 v38; // x0
  __int64 v39; // x20
  int v40; // [xsp+0h] [xbp-70h]
  _QWORD v41[3]; // [xsp+8h] [xbp-68h] BYREF

  v41[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  MovieClipByName = MovieClip::getMovieClipByName(a4, a6);
  v14 = MovieClipByName;
  if ( a5 <= 0 )
  {
    *(MovieClipByName + 8) = 0;
    return;
  }
  if ( a3 )
  {
    v15 = *(a3 + 12);
    if ( v15 != *(a3 + 8) )
      goto LABEL_25;
    v16 = 2 * v15 ? 2 * v15 : 5;
    if ( v15 >= v16 )
      goto LABEL_25;
    if ( v16 >> 61 )
      v17 = -1;
    else
      v17 = 8LL * v16;
    v18 = ___Znam(v17);
    v19 = *a3;
    v20 = (v15 - 1);
    v21 = v18;
    if ( v15 < 1 )
    {
LABEL_22:
      if ( v19 )
      {
        ___ZdaPv(v19);
        v15 = *(a3 + 12);
      }
      *a3 = v21;
      *(a3 + 8) = v16;
LABEL_25:
      v35 = *a3;
      *(a3 + 12) = v15 + 1;
      v35[v15] = v14;
      goto LABEL_26;
    }
    v22 = v20 + 1;
    if ( (v20 + 1) >= 4 )
    {
      v25 = 8 * v20 + 8;
      if ( v18 >= v19 + v25 || (v26 = v18 + v25 > v19, v23 = v15, v24 = v18, !v26) )
      {
        v27 = v22 & 0x1FFFFFFFCLL;
        v28 = (v18 + 16);
        v23 = v15 - (v22 & 0xFFFFFFFC);
        v29 = &v19[v27];
        v24 = (v18 + v27 * 8);
        v30 = (v19 + 2);
        v31 = v22 & 0x1FFFFFFFCLL;
        do
        {
          v32 = *(v30 - 1);
          v33 = *v30;
          v31 -= 4;
          v30 += 2;
          *(v28 - 1) = v32;
          *v28 = v33;
          v28 += 2;
        }
        while ( v31 );
        v19 = v29;
        if ( v22 == (v22 & 0x1FFFFFFFCLL) )
          goto LABEL_21;
      }
    }
    else
    {
      v23 = v15;
      v24 = v18;
    }
    do
    {
      v34 = *v19++;
      --v23;
      *v24++ = v34;
    }
    while ( v23 > 0 );
LABEL_21:
    v19 = *a3;
    goto LABEL_22;
  }
LABEL_26:
  TextFieldByName = MovieClip::getTextFieldByName(v14, "label_txt");
  String = StringTable::getString(a7);
  if ( (a8 & 1) != 0 )
  {
    TextField::setText(TextFieldByName, String);
    MovieClipHelper::scaleMultilineText(TextFieldByName);
    if ( !a2 )
      goto LABEL_31;
    goto LABEL_30;
  }
  MovieClipHelper::setTextAndScaleIfNecessary(TextFieldByName, String, 0, 0);
  if ( a2 )
  {
LABEL_30:
    *(v14 + 8) = 0;
    v38 = ___Znwm(0x20u);
    *(v38 + 24) = 0;
    *(v38 + 16) = v14;
    *v38 = off_D53C90;
    *(v38 + 8) = 1041865114;
    SequencedExecution::add(a2, v38);
  }
LABEL_31:
  v39 = MovieClip::getTextFieldByName(v14, "txt");
  String::format(v41, "%i", v40);
  TextField::setText(v39, v41);
  String::~String(v41);
}
// 195CB8: variable 'v40' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// D53C90: using guessed type void (__fastcall *off_D53C90[2])(FadeIn *__hidden this);

//----- (000000000019CAA4) ----------------------------------------------------
void __fastcall BattleEndPopup::refreshPlayAgainTimer(__int64 a1)
{
  _DWORD *v2; // x8
  __int64 TextFieldByName; // x0
  __int64 v4; // x8
  __int64 v5; // x19
  void *String; // x21
  int v7[4]; // [xsp+8h] [xbp-58h] BYREF
  _BYTE v8[16]; // [xsp+18h] [xbp-48h] BYREF
  _BYTE v9[16]; // [xsp+28h] [xbp-38h] BYREF
  __int64 v10; // [xsp+38h] [xbp-28h]

  v10 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = *(a1 + 520);
  if ( !v2 || *v2 != 3 )
  {
    TextFieldByName = MovieClip::getTextFieldByName(*(*(a1 + 344) + 96LL), "timer_txt");
    if ( TextFieldByName )
    {
      *(TextFieldByName + 8) = 0;
      v4 = *(a1 + 520);
      v5 = TextFieldByName;
      if ( v4 )
      {
        if ( *(v4 + 28) >= 1 && *(a1 + 528) > 0.0 )
        {
          String = StringTable::getString("TID_BATTLE_END_PLAY_AGAIN_TIMER");
          String::String(v8, "<TIME>");
          TimeUtil::getTimeString(*(a1 + 528), 1, 0, v7);
          String::replace(String, v8, v7, v9);
          TextField::setText(v5, v9);
          String::~String(v9);
          String::~String(v7);
          String::~String(v8);
          *(v5 + 8) = 1;
        }
      }
    }
  }
}

//----- (000000000019F110) ----------------------------------------------------
__int64 __fastcall BattleEndPopup::getButtonByName(__int64 a1, __int64 a2)
{
  __int64 v2; // x8
  __int64 v5; // x22
  __int64 v6; // x21

  v2 = *(a1 + 672);
  if ( *(a1 + 680) == v2 )
    return 0;
  v5 = 0;
  while ( 1 )
  {
    v6 = *(v2 + 8 * v5);
    if ( String::equals(v6 + 304, a2) )
      break;
    v2 = *(a1 + 672);
    if ( ++v5 >= ((*(a1 + 680) - v2) >> 3) )
      return 0;
  }
  return v6;
}

//----- (00000000001A011C) ----------------------------------------------------
// Alternative name is '_ZN14BattleEndPopupD1Ev'
double __fastcall BattleEndPopup::~BattleEndPopup(__int64 a1)
{
  void *v2; // x20
  __int64 v3; // x20
  __int64 v4; // x21
  __int64 i; // x22
  __int64 v6; // x0
  int v7; // w9
  int v8; // w9
  void **v9; // x13
  int v10; // w8
  void *v11; // x20
  unsigned __int64 v12; // x10
  int v13; // w9
  void **v14; // x11
  _OWORD *v15; // x13
  __int64 v16; // x14
  __int128 v17; // q1
  _QWORD *v18; // x10
  _QWORD *v19; // x12
  int v20; // w8
  __int64 v21; // x0
  unsigned __int64 v22; // x10
  int v23; // w9
  _QWORD *v24; // x11
  _OWORD *v25; // x12
  __int64 v26; // x14
  __int128 v27; // q1
  _QWORD *v28; // x10
  unsigned __int64 v29; // x21
  __int64 v30; // x10
  __int64 v31; // x8
  unsigned __int64 v32; // x9
  __int64 v33; // x0
  __int64 v34; // x20
  __int64 EmoteClip; // x0
  __int64 v36; // x8
  __int64 v37; // x0
  __int64 v38; // x8
  __int64 v39; // x0
  void *v40; // x20
  __int64 v41; // x8
  unsigned __int64 v42; // x9
  void *v43; // x20
  __int64 v44; // x8
  unsigned __int64 v45; // x9
  void *v46; // x20
  __int64 v47; // x8
  __int64 v48; // x8
  __int64 v49; // x8
  __int64 v50; // x0
  void **v51; // x22
  __int64 v52; // x0
  void *v53; // x0
  __int64 v54; // x0
  __int64 v55; // x0
  __int64 v56; // x0
  __int64 v57; // x0
  __int64 v58; // x0
  __int64 v59; // x0
  __int64 v60; // x0
  __int64 v61; // x0
  __int64 v62; // x0
  __int64 v63; // x0
  __int64 v64; // x0
  __int64 v65; // x0
  __int64 v66; // x0
  _QWORD *v67; // x20
  void **v68; // x21
  __int64 v69; // x8
  void *v70; // x0
  __int64 v71; // x23
  __int64 v72; // x0
  void **v73; // x8
  __int64 v74; // x0
  void *v75; // x20
  int ***v76; // x20
  __int64 v77; // x8
  __int64 v78; // x10
  __int64 v79; // x8
  __int64 v80; // x21
  void *v81; // x20
  __int64 v83; // x9
  __int64 v84; // x8
  __int64 v85; // x11
  unsigned __int64 v86; // x12
  unsigned __int64 v87; // x21
  void *v88; // x20
  __int64 v89; // x9
  __int64 v90; // x8
  __int64 v91; // x10
  unsigned __int64 v92; // x11
  unsigned __int64 v93; // x21
  void *v94; // x20
  __int64 v95; // x11
  void *v101; // x0
  void *v102; // x0
  void *v103; // x0
  void *v104; // x0
  void *v105; // x0
  void *v106; // x0
  void *v107; // x0
  void *v108; // x0
  void **v109; // x20
  void *v110; // x0

  *a1 = off_D504B0;
  *(a1 + 96) = &off_D50710;
  if ( BattleMode::getInstance() && *(BattleMode::getInstance() + 80) )
    *(*(BattleMode::getInstance() + 80) + 24LL) = 0;
  v2 = *(a1 + 848);
  if ( v2 )
  {
    MovieClip::~MovieClip(*(a1 + 848));
    ___ZdlPv(v2);
  }
  v3 = *(a1 + 432);
  *(a1 + 848) = 0;
  if ( v3 )
  {
    v4 = *(v3 + 12);
    if ( v4 < 1 )
      goto LABEL_171;
    for ( i = 0; i != v4; ++i )
    {
      v6 = *(*v3 + 8 * i);
      if ( v6 )
      {
        (*(*v6 + 8LL))(v6);
        v3 = *(a1 + 432);
      }
    }
    if ( v3 )
    {
LABEL_171:
      if ( *v3 )
        ___ZdaPv(*v3);
      ___ZdlPv(v3);
    }
    *(a1 + 432) = 0;
  }
  v7 = *(a1 + 588);
  if ( v7 )
  {
    do
    {
      v9 = *(a1 + 576);
      v10 = v7 - 1;
      v11 = *v9;
      *(a1 + 588) = v7 - 1;
      if ( v7 - 1 >= 1 )
      {
        v12 = (v7 - 2) + 1LL;
        v13 = v7 - 1;
        v14 = v9;
        if ( v12 < 4 )
          goto LABEL_26;
        v13 = v10 - (v12 & 0xFFFFFFFC);
        v14 = &v9[v12 & 0x1FFFFFFFCLL];
        v15 = v9 + 2;
        v16 = v12 & 0x1FFFFFFFCLL;
        do
        {
          v17 = *(v15 + 8);
          v16 -= 4;
          *(v15 - 1) = *(v15 - 8);
          *v15 = v17;
          v15 += 2;
        }
        while ( v16 );
        if ( v12 != (v12 & 0x1FFFFFFFCLL) )
        {
LABEL_26:
          v18 = v14 + 1;
          do
          {
            --v13;
            *(v18 - 1) = *v18;
            ++v18;
          }
          while ( v13 > 0 );
        }
      }
      if ( v11 )
      {
        MovieClip::~MovieClip(v11);
        ___ZdlPv(v11);
        v10 = *(a1 + 588);
      }
      v7 = v10;
    }
    while ( v10 );
  }
  v8 = *(a1 + 620);
  if ( v8 )
  {
    do
    {
      v19 = *(a1 + 608);
      v20 = v8 - 1;
      v21 = *v19;
      *(a1 + 620) = v8 - 1;
      if ( v8 - 1 >= 1 )
      {
        v22 = (v8 - 2) + 1LL;
        v23 = v8 - 1;
        v24 = v19;
        if ( v22 < 4 )
          goto LABEL_36;
        v23 = v20 - (v22 & 0xFFFFFFFC);
        v24 = &v19[v22 & 0x1FFFFFFFCLL];
        v25 = v19 + 2;
        v26 = v22 & 0x1FFFFFFFCLL;
        do
        {
          v27 = *(v25 + 8);
          v26 -= 4;
          *(v25 - 1) = *(v25 - 8);
          *v25 = v27;
          v25 += 2;
        }
        while ( v26 );
        if ( v22 != (v22 & 0x1FFFFFFFCLL) )
        {
LABEL_36:
          v28 = v24 + 1;
          do
          {
            --v23;
            *(v28 - 1) = *v28;
            ++v28;
          }
          while ( v23 > 0 );
        }
      }
      if ( v21 )
      {
        (*(*v21 + 8LL))(v21);
        v20 = *(a1 + 620);
      }
      v8 = v20;
    }
    while ( v20 );
  }
  if ( *(a1 + 532) >= 1 )
  {
    v29 = 0;
    while ( 1 )
    {
      v30 = *(a1 + 392);
      if ( v29 >= (*(a1 + 400) - v30) >> 3 )
        break;
      v31 = *(a1 + 744);
      v32 = (*(a1 + 752) - v31) >> 3;
      if ( v32 <= v29 )
        break;
      v33 = *(v31 + 8 * v29);
      if ( v33 )
      {
        v34 = *(v30 + 8 * v29);
        EmoteClip = EmoteIcon::getEmoteClip(v33);
        MovieClip::removeTimelineChild(v34, EmoteClip);
        v36 = *(a1 + 792);
        if ( v29 >= (*(a1 + 800) - v36) >> 3 )
          break;
        v37 = EmoteIcon::getEmoteClip(*(v36 + 8 * v29));
        MovieClip::removeTimelineChild(v34, v37);
        v38 = *(a1 + 768);
        if ( v29 >= (*(a1 + 776) - v38) >> 3 )
          break;
        v39 = EmoteIcon::getEmoteClip(*(v38 + 8 * v29));
        MovieClip::removeTimelineChild(v34, v39);
        v31 = *(a1 + 744);
        v32 = (*(a1 + 752) - v31) >> 3;
      }
      if ( v32 <= v29 )
        break;
      v40 = *(v31 + 8 * v29);
      if ( v40 )
      {
        EmoteIcon::~EmoteIcon(*(v31 + 8 * v29));
        ___ZdlPv(v40);
        v31 = *(a1 + 744);
        v32 = (*(a1 + 752) - v31) >> 3;
      }
      if ( v32 <= v29 )
        break;
      *(v31 + 8 * v29) = 0;
      v41 = *(a1 + 792);
      v42 = (*(a1 + 800) - v41) >> 3;
      if ( v42 <= v29 )
        break;
      v43 = *(v41 + 8 * v29);
      if ( v43 )
      {
        EmoteIcon::~EmoteIcon(*(v41 + 8 * v29));
        ___ZdlPv(v43);
        v41 = *(a1 + 792);
        v42 = (*(a1 + 800) - v41) >> 3;
      }
      if ( v42 <= v29 )
        break;
      *(v41 + 8 * v29) = 0;
      v44 = *(a1 + 768);
      v45 = (*(a1 + 776) - v44) >> 3;
      if ( v45 <= v29 )
        break;
      v46 = *(v44 + 8 * v29);
      if ( v46 )
      {
        EmoteIcon::~EmoteIcon(*(v44 + 8 * v29));
        ___ZdlPv(v46);
        v44 = *(a1 + 768);
        v45 = (*(a1 + 776) - v44) >> 3;
      }
      if ( v45 <= v29 )
        break;
      *(v44 + 8 * v29++) = 0;
      if ( v29 >= *(a1 + 532) )
        goto LABEL_61;
    }
LABEL_168:
    __abort();
  }
LABEL_61:
  v47 = *(a1 + 744);
  if ( *(a1 + 752) != v47 )
    *(a1 + 752) = v47;
  v48 = *(a1 + 792);
  if ( *(a1 + 800) != v48 )
    *(a1 + 800) = v48;
  v49 = *(a1 + 768);
  if ( *(a1 + 776) != v49 )
    *(a1 + 776) = v49;
  v50 = *(a1 + 520);
  v51 = (a1 + 520);
  if ( v50 )
  {
    PlayAgainStatus::destruct(v50);
    if ( *v51 )
      ___ZdlPv(*v51);
    *v51 = 0;
  }
  v52 = *(a1 + 448);
  if ( v52 )
  {
    LogicBattlePlayerMap::destruct(v52);
    v53 = *(a1 + 448);
    if ( v53 )
      ___ZdlPv(v53);
    *(a1 + 448) = 0;
  }
  v54 = *(a1 + 456);
  if ( v54 )
    (*(*v54 + 8LL))(v54);
  v55 = *(a1 + 464);
  *(a1 + 456) = 0;
  if ( v55 )
    (*(*v55 + 8LL))(v55);
  v56 = *(a1 + 344);
  *(a1 + 464) = 0;
  if ( v56 )
    (*(*v56 + 8LL))(v56);
  v57 = *(a1 + 336);
  *(a1 + 344) = 0;
  if ( v57 )
    (*(*v57 + 8LL))(v57);
  v58 = *(a1 + 352);
  *(a1 + 336) = 0;
  if ( v58 )
    (*(*v58 + 8LL))(v58);
  v59 = *(a1 + 360);
  *(a1 + 352) = 0;
  if ( v59 )
    (*(*v59 + 8LL))(v59);
  v60 = *(a1 + 368);
  *(a1 + 360) = 0;
  if ( v60 )
    (*(*v60 + 8LL))(v60);
  v61 = *(a1 + 376);
  *(a1 + 368) = 0;
  if ( v61 )
    (*(*v61 + 8LL))(v61);
  v62 = *(a1 + 424);
  *(a1 + 376) = 0;
  if ( v62 )
    (*(*v62 + 8LL))(v62);
  v63 = *(a1 + 592);
  *(a1 + 424) = 0;
  if ( v63 )
    (*(*v63 + 8LL))(v63);
  v64 = *(a1 + 416);
  *(a1 + 592) = 0;
  if ( v64 )
    (*(*v64 + 8LL))(v64);
  v65 = *(a1 + 648);
  *(a1 + 416) = 0;
  if ( v65 )
    (*(*v65 + 8LL))(v65);
  v66 = *(a1 + 656);
  *(a1 + 648) = 0;
  if ( v66 )
    (*(*v66 + 8LL))(v66);
  v67 = *(a1 + 664);
  *(a1 + 656) = 0;
  if ( v67 )
  {
    v68 = v67[1];
    if ( !v68 )
    {
LABEL_113:
      ___ZdlPv(v67);
      goto LABEL_114;
    }
    v69 = *(v68 + 3);
    if ( v69 > 0 )
    {
      do
      {
        v71 = v69 - 1;
        v72 = *(*v68 + v69 - 1);
        if ( v72 )
          (*(*v72 + 8LL))(v72);
        v69 = v71;
      }
      while ( v71 > 0 );
      v73 = v67[1];
      *(v68 + 3) = 0;
      v68 = v73;
      if ( !v73 )
        goto LABEL_113;
      v70 = *v73;
      if ( !*v73 )
        goto LABEL_112;
    }
    else
    {
      *(v68 + 3) = 0;
      v70 = *v68;
      if ( !*v68 )
        goto LABEL_112;
    }
    ___ZdaPv(v70);
LABEL_112:
    ___ZdlPv(v68);
    goto LABEL_113;
  }
LABEL_114:
  v74 = *(a1 + 480);
  *(a1 + 664) = 0;
  if ( v74 )
    (*(*v74 + 8LL))(v74);
  v75 = *(a1 + 488);
  *(a1 + 480) = 0;
  if ( v75 )
  {
    MovieClip::~MovieClip(v75);
    ___ZdlPv(v75);
  }
  v76 = *(a1 + 496);
  *(a1 + 488) = 0;
  if ( v76 )
  {
    ChronosResourceHelper::~ChronosResourceHelper(v76);
    ___ZdlPv(v76);
  }
  v77 = *(a1 + 824);
  v78 = *(a1 + 816);
  *(a1 + 496) = 0;
  v79 = v77 - v78;
  if ( (v79 >> 3) >= 1 )
  {
    v80 = (v79 >> 3) - 1LL;
    v81 = *(v78 + 8 * v80);
    if ( !v81 )
      goto LABEL_123;
LABEL_122:
    MovieClip::~MovieClip(v81);
    ___ZdlPv(v81);
LABEL_123:
    while ( v80-- >= 1 )
    {
      v81 = *(*(a1 + 816) + 8 * v80);
      if ( v81 )
        goto LABEL_122;
    }
    v78 = *(a1 + 816);
  }
  v83 = *(a1 + 704);
  v84 = *(a1 + 696);
  *(a1 + 824) = v78;
  v85 = v83 - v84;
  v86 = (v83 - v84) >> 3;
  if ( v86 >= 1 )
  {
    v87 = 0;
    while ( v86 > v87 )
    {
      v88 = *(v84 + 8 * v87);
      if ( v88 )
      {
        MovieClip::~MovieClip(*(v84 + 8 * v87));
        ___ZdlPv(v88);
        v83 = *(a1 + 704);
        v84 = *(a1 + 696);
      }
      if ( v87 >= (v83 - v84) >> 3 )
        break;
      *(v84 + 8 * v87) = 0;
      v83 = *(a1 + 704);
      v84 = *(a1 + 696);
      ++v87;
      v85 = v83 - v84;
      v86 = (v83 - v84) >> 3;
      if ( v87 >= ((v83 - v84) >> 3) )
        goto LABEL_134;
    }
    goto LABEL_168;
  }
LABEL_134:
  if ( v85 )
    *(a1 + 704) = v84;
  v89 = *(a1 + 728);
  v90 = *(a1 + 720);
  v91 = v89 - v90;
  v92 = (v89 - v90) >> 3;
  if ( v92 >= 1 )
  {
    v93 = 0;
    while ( v92 > v93 )
    {
      v94 = *(v90 + 8 * v93);
      if ( v94 )
      {
        MovieClip::~MovieClip(*(v90 + 8 * v93));
        ___ZdlPv(v94);
        v89 = *(a1 + 728);
        v90 = *(a1 + 720);
      }
      if ( v93 >= (v89 - v90) >> 3 )
        break;
      *(v90 + 8 * v93) = 0;
      v89 = *(a1 + 728);
      v90 = *(a1 + 720);
      ++v93;
      v91 = v89 - v90;
      v92 = (v89 - v90) >> 3;
      if ( v93 >= ((v89 - v90) >> 3) )
        goto LABEL_143;
    }
    goto LABEL_168;
  }
LABEL_143:
  if ( v91 )
    *(a1 + 728) = v90;
  v95 = *(a1 + 672);
  if ( *(a1 + 680) != v95 )
    *(a1 + 680) = v95;
  *(a1 + 384) = 0;
  *(a1 + 352) = 0u;
  *(a1 + 368) = 0u;
  *(a1 + 336) = 0u;
  *(a1 + 440) = 0u;
  *(a1 + 456) = 0u;
  *(a1 + 424) = 0u;
  *(a1 + 504) = -1;
  *(a1 + 472) = 1045220557;
  *(a1 + 512) = 0;
  *v51 = 0;
  *(a1 + 528) = 0;
  *(a1 + 534) = 0;
  *(a1 + 552) = 0x3F00000000000000LL;
  __asm { FMOV            V1.2S, #-1.0 }
  *(a1 + 544) = -1077936128;
  *(a1 + 548) = 0;
  *(a1 + 550) = 0;
  *(a1 + 560) = 0;
  *(a1 + 572) = 0;
  *(a1 + 564) = _D1;
  *(a1 + 592) = 0;
  *(a1 + 600) = 0;
  *(a1 + 416) = 0;
  *(a1 + 624) = 0;
  *(a1 + 840) = 0;
  *(a1 + 842) = 0;
  *(a1 + 848) = 0;
  *(a1 + 480) = 0;
  *(a1 + 488) = 0;
  *(a1 + 496) = 0;
  *(a1 + 664) = 0;
  *(a1 + 632) = 0u;
  *(a1 + 648) = 0u;
  v101 = *(a1 + 816);
  if ( v101 )
  {
    *(a1 + 824) = v101;
    ___ZdlPv(v101);
  }
  v102 = *(a1 + 792);
  if ( v102 )
  {
    *(a1 + 800) = v102;
    ___ZdlPv(v102);
  }
  v103 = *(a1 + 768);
  if ( v103 )
  {
    *(a1 + 776) = v103;
    ___ZdlPv(v103);
  }
  v104 = *(a1 + 744);
  if ( v104 )
  {
    *(a1 + 752) = v104;
    ___ZdlPv(v104);
  }
  v105 = *(a1 + 720);
  if ( v105 )
  {
    *(a1 + 728) = v105;
    ___ZdlPv(v105);
  }
  v106 = *(a1 + 696);
  if ( v106 )
  {
    *(a1 + 704) = v106;
    ___ZdlPv(v106);
  }
  v107 = *(a1 + 672);
  if ( v107 )
  {
    *(a1 + 680) = v107;
    ___ZdlPv(v107);
  }
  v108 = *(a1 + 608);
  v109 = (a1 + 576);
  if ( v108 )
    ___ZdaPv(v108);
  *(a1 + 608) = 0;
  *(a1 + 616) = 0;
  if ( *v109 )
    ___ZdaPv(*v109);
  *v109 = 0;
  *(a1 + 584) = 0;
  v110 = *(a1 + 392);
  if ( v110 )
  {
    *(a1 + 400) = v110;
    ___ZdlPv(v110);
  }
  return PopupBase::~PopupBase(a1);
}
// D504B0: using guessed type void (__fastcall *off_D504B0[2])(BattleEndPopup *__hidden this);
// D50710: using guessed type __int64 (__fastcall *off_D50710)(GUIContainer *__hidden this);

//----- (00000000001A25A8) ----------------------------------------------------
bool __fastcall BattleEndPopup::isTeamVsTeam(__int64 a1)
{
  return *(*(a1 + 440) + 152LL) == 1;
}

//----- (00000000001A434C) ----------------------------------------------------
bool BattleEndPopup::shouldShowExitButton()
{
  __int64 v0; // x19
  __int64 v1; // x19
  __int64 v3; // x19

  v0 = BrawlTvManager::sm_pInstance;
  if ( !BrawlTvManager::sm_pInstance )
  {
    v0 = ___Znwm(0x14u);
    BrawlTvManager::BrawlTvManager(v0);
    BrawlTvManager::sm_pInstance = v0;
  }
  if ( (BrawlTvManager::isBrawlTvOn(v0) & 1) == 0 )
    return 1;
  v1 = BrawlTvManager::sm_pInstance;
  if ( !BrawlTvManager::sm_pInstance )
  {
    v1 = ___Znwm(0x14u);
    BrawlTvManager::BrawlTvManager(v1);
    BrawlTvManager::sm_pInstance = v1;
  }
  if ( (BrawlTvManager::isBrawlTvOn(v1) & 1) != 0 && *(v1 + 16) == 3 )
    return 0;
  v3 = BrawlTvManager::sm_pInstance;
  if ( !BrawlTvManager::sm_pInstance )
  {
    v3 = ___Znwm(0x14u);
    BrawlTvManager::BrawlTvManager(v3);
    BrawlTvManager::sm_pInstance = v3;
  }
  return (BrawlTvManager::isBrawlTvOn(v3) & 1) == 0 || *(v3 + 16) != 0;
}
// 11F76C8: using guessed type __int64 BrawlTvManager::sm_pInstance;

//----- (00000000001BC1F4) ----------------------------------------------------
void __fastcall BattleEndPopup::refreshDisplayedQuests(__int64 a1)
{
  int v1; // w9
  _QWORD *v3; // x12
  int v4; // w8
  __int64 v5; // x0
  unsigned __int64 v6; // x10
  int v7; // w9
  _QWORD *v8; // x11
  _OWORD *v9; // x12
  __int64 v10; // x14
  __int128 v11; // q1
  _QWORD *v12; // x10
  __int64 v13; // x8
  unsigned int v14; // w9
  int v15; // w8
  int v16; // w20

  v1 = *(a1 + 620);
  if ( v1 )
  {
    do
    {
      v3 = *(a1 + 608);
      v4 = v1 - 1;
      v5 = *v3;
      *(a1 + 620) = v1 - 1;
      if ( v1 - 1 >= 1 )
      {
        v6 = (v1 - 2) + 1LL;
        v7 = v1 - 1;
        v8 = v3;
        if ( v6 < 4 )
          goto LABEL_9;
        v7 = v4 - (v6 & 0xFFFFFFFC);
        v8 = &v3[v6 & 0x1FFFFFFFCLL];
        v9 = v3 + 2;
        v10 = v6 & 0x1FFFFFFFCLL;
        do
        {
          v11 = *(v9 + 8);
          v10 -= 4;
          *(v9 - 1) = *(v9 - 8);
          *v9 = v11;
          v9 += 2;
        }
        while ( v10 );
        if ( v6 != (v6 & 0x1FFFFFFFCLL) )
        {
LABEL_9:
          v12 = v8 + 1;
          do
          {
            --v7;
            *(v12 - 1) = *v12;
            ++v12;
          }
          while ( v7 > 0 );
        }
      }
      if ( v5 )
      {
        (*(*v5 + 8LL))(v5);
        v4 = *(a1 + 620);
      }
      v1 = v4;
    }
    while ( v4 );
  }
  v13 = *(a1 + 440);
  v14 = *(v13 + 152);
  if ( v14 <= 6 && ((1 << v14) & 0x58) != 0 || *(v13 + 232) == -1 )
  {
    v15 = 3;
  }
  else if ( *(v13 + 236) )
  {
    v15 = 1;
  }
  else
  {
    v15 = 2;
  }
  v16 = *(a1 + 600) * v15;
  BattleEndPopup::refreshDisplayedQuest(a1, 1, v16 - 2);
  BattleEndPopup::refreshDisplayedQuest(a1, 2, v16 - 1);
  BattleEndPopup::refreshDisplayedQuest(a1, 3, v16);
  BattleEndPopup::refreshQuestPageCounter(a1);
}

//----- (00000000001C84B0) ----------------------------------------------------
__int64 __fastcall BattleEndPopup::getSlideIn(float a1, float a2, __int64 a3, __int64 a4)
{
  __int64 v7; // x20
  float v8; // s9
  float v9; // s0

  v7 = ___Znwm(0x30u);
  v8 = DisplayObject::getX(a4) + a1;
  v9 = DisplayObject::getX(a4);
  *v7 = off_D70708;
  *(v7 + 16) = a4;
  *(v7 + 12) = a2;
  *(v7 + 24) = v8;
  *(v7 + 28) = v9;
  *(v7 + 44) = 0;
  *(v7 + 8) = 1;
  *(v7 + 32) = 1;
  *(v7 + 36) = 0x300000005LL;
  *(a4 + 8) = 0;
  return v7;
}
// D70708: using guessed type void (__fastcall *off_D70708[2])(TweenClip *__hidden this);

//----- (00000000001CFD78) ----------------------------------------------------
__int64 __fastcall BattleEndPopup::getOutcomeCont(_QWORD *a1, __int64 a2)
{
  _BYTE *v3; // x19
  _BYTE *v4; // x1
  __int64 v5; // x8
  __int64 ChildClip; // x20
  _BYTE v8[16]; // [xsp+8h] [xbp-78h] BYREF
  _BYTE v9[16]; // [xsp+18h] [xbp-68h] BYREF
  _BYTE v10[16]; // [xsp+28h] [xbp-58h] BYREF
  _BYTE v11[16]; // [xsp+38h] [xbp-48h] BYREF
  _BYTE v12[16]; // [xsp+48h] [xbp-38h] BYREF
  __int64 v13; // [xsp+58h] [xbp-28h]

  v13 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *(a2 + 230) )
  {
    v3 = v12;
    String::String(v12, "result_container_pro_league");
    v4 = v12;
  }
  else if ( *(a2 + 232) == -1 )
  {
    v5 = a1[55];
    if ( *(v5 + 296) )
    {
      v3 = v10;
      String::String(v10, "result_container_ranked");
      v4 = v10;
    }
    else if ( a1[56] && *(v5 + 304) == 12 )
    {
      v3 = v9;
      String::String(v9, "result_container_player_map");
      v4 = v9;
    }
    else
    {
      v3 = v8;
      String::String(v8, "result_container");
      v4 = v8;
    }
  }
  else
  {
    v3 = v11;
    String::String(v11, "result_container_challenge");
    v4 = v11;
  }
  ChildClip = BattleEndPopup::getChildClip(a1, v4);
  String::~String(v3);
  return ChildClip;
}

//----- (00000000001D0B78) ----------------------------------------------------
__int64 __fastcall BattleEndPopup::getOutcomeBg(__int64 a1, int a2)
{
  __int64 v3; // x8
  unsigned int v4; // w9
  _BYTE *v5; // x20
  _BYTE *v6; // x1
  __int64 ChildClip; // x19
  int v9; // w8
  bool v10; // zf
  const char *v11; // x8
  const char *v12; // x10
  char *v13; // x1
  __int64 *v14; // x9
  __int64 v15; // x8
  __int64 v16; // x9
  _BYTE v17[16]; // [xsp+8h] [xbp-88h] BYREF
  _BYTE v18[16]; // [xsp+18h] [xbp-78h] BYREF
  _BYTE v19[16]; // [xsp+28h] [xbp-68h] BYREF
  _BYTE v20[16]; // [xsp+38h] [xbp-58h] BYREF
  _BYTE v21[16]; // [xsp+48h] [xbp-48h] BYREF
  _BYTE v22[16]; // [xsp+58h] [xbp-38h] BYREF
  __int64 v23; // [xsp+68h] [xbp-28h]

  v23 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v3 = *(a1 + 440);
  v4 = *(v3 + 152);
  if ( v4 <= 5 && ((1 << v4) & 0x2C) != 0 )
  {
    v5 = v22;
    String::String(v22, "bg_default");
    v6 = v22;
LABEL_4:
    ChildClip = BattleEndPopup::getChildClip(a1, v6);
    String::~String(v5);
    return ChildClip;
  }
  if ( a2 == 2 )
  {
    v5 = v21;
    String::String(v21, "bg_draw");
    v6 = v21;
    goto LABEL_4;
  }
  if ( v4 == 4 )
  {
    v9 = *(v3 + 156);
    v10 = v9 == 0;
    if ( v9 )
      v11 = "bg_1v5_defeat";
    else
      v11 = "bg_1v5_victory";
    if ( v10 )
      v12 = "bg_5v1_victory";
    else
      v12 = "bg_5v1_defeat";
    if ( *(a1 + 512) )
      v13 = v11;
    else
      v13 = v12;
    v5 = v20;
    String::String(v20, v13);
    v6 = v20;
    goto LABEL_4;
  }
  v14 = *(v3 + 240);
  v15 = *(v14 + 3);
  if ( v15 <= 3 )
  {
    if ( v15 < 1 )
    {
LABEL_24:
      v5 = v19;
      String::String(v19, "bg_default");
      v6 = v19;
      goto LABEL_4;
    }
    v16 = *v14;
    while ( !*(*v16 + 1LL) )
    {
      --v15;
      v16 += 8;
      if ( !v15 )
        goto LABEL_24;
    }
  }
  if ( a2 == 1 )
  {
    v5 = v17;
    String::String(v17, "bg_defeat");
    v6 = v17;
    goto LABEL_4;
  }
  if ( !a2 )
  {
    v5 = v18;
    String::String(v18, "bg_victory");
    v6 = v18;
    goto LABEL_4;
  }
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  return 0;
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (000000000021F4F8) ----------------------------------------------------
__int64 __fastcall BattleEndPopup::getQuestPageCount(__int64 a1)
{
  __int64 v1; // x9
  unsigned int v2; // w10
  int v3; // w8
  int v4; // w9
  __int64 result; // x0

  v1 = *(a1 + 440);
  v2 = *(v1 + 152);
  v3 = *(*(*(a1 + 664) + 8LL) + 12LL);
  if ( v2 <= 6 && ((1 << v2) & 0x58) != 0 || *(v1 + 232) == -1 )
  {
    v4 = 3;
  }
  else if ( *(v1 + 236) )
  {
    v4 = 1;
  }
  else
  {
    v4 = 2;
  }
  for ( result = 1; v3 > v4; result = (result + 1) )
    v3 -= v4;
  return result;
}

//----- (0000000000222FF8) ----------------------------------------------------
void __fastcall BattleEndPopup::displayBattleEndHackChampionshipChallenge(
        int a1,
        char a2,
        int a3,
        char a4,
        int a5,
        char a6)
{
  __int64 DummyChampionshipChallengeMessage; // x19
  __int64 Instance; // x20
  __int64 v8; // x21

  DummyChampionshipChallengeMessage = BattleEndMessage::createDummyChampionshipChallengeMessage(
                                        a1,
                                        a2 & 1,
                                        a5,
                                        a3,
                                        a4 & 1,
                                        a6 & 1);
  Instance = GUI::getInstance();
  v8 = ___Znwm(0x358u);
  BattleEndPopup::BattleEndPopup(v8, DummyChampionshipChallengeMessage, 0);
  GUI::showPopup(Instance, v8, 1, 0, 0);
}

//----- (0000000000227C30) ----------------------------------------------------
__int64 BattleEndPopup::allowClosingFromModalTapping()
{
  return 0;
}

//----- (000000000022E2D4) ----------------------------------------------------
void __fastcall BattleEndPopup::~BattleEndPopup(void *a1)
{
  BattleEndPopup::~BattleEndPopup(a1);
  ___ZdlPv(a1);
}

//----- (00000000002345EC) ----------------------------------------------------
__int64 __fastcall BattleEndPopup::isExitAfterTeamState(__int64 a1)
{
  __int64 v1; // x8
  __int64 result; // x0

  v1 = *(a1 + 440);
  if ( *(v1 + 227) || *(v1 + 229) )
    return 1;
  result = BattleMode::getInstance();
  if ( result )
    return (*(*(BattleMode::getInstance() + 48) + 328LL) - 1) < 2;
  return result;
}

//----- (0000000000239700) ----------------------------------------------------
__int64 __fastcall BattleEndPopup::getCoopSurvivalExecution(__int64 a1)
{
  __int64 v2; // x1
  int v3; // w20
  __int64 OutcomeCont; // x21
  void *String; // x23
  _BYTE *v6; // x20
  _QWORD *v7; // x0
  void *v8; // x23
  void *v9; // x0
  __int64 v10; // x23
  __int64 v11; // x21
  __int64 v12; // x20
  __int64 i; // x22
  __int64 v14; // x0
  _QWORD *v15; // x0
  __int64 v16; // x8
  int v17; // w9
  int v18; // w10
  char *v19; // x1
  __int64 v20; // x8
  int v21; // w9
  int v22; // w9
  char *v23; // x1
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v26; // x28
  __int64 v27; // x8
  __int64 v28; // x20
  unsigned int v29; // w27
  __int64 v30; // x25
  float v31; // s0
  __int64 v32; // x25
  float v33; // s0
  __int64 v34; // x24
  float v35; // s0
  float v36; // s1
  bool v37; // zf
  _BYTE *v38; // x23
  __int64 *v39; // x0
  int v40; // w9
  __int64 v41; // x26
  __int64 v42; // x25
  __int64 *v43; // x24
  unsigned int v44; // w22
  int v45; // w8
  char v46; // w28
  __int64 v47; // x26
  int v48; // w27
  int v49; // w28
  __int64 v50; // x0
  unsigned __int64 v51; // x0
  __int64 *v52; // x8
  __int64 v53; // x9
  unsigned __int64 v54; // x25
  __int64 v55; // x11
  int v56; // w9
  _QWORD *v57; // x10
  __int64 v58; // x9
  bool v59; // cc
  __int64 v60; // x10
  _OWORD *v61; // x14
  __int64 *v62; // x13
  __int128 *v63; // x8
  __int64 v64; // x15
  __int128 v65; // q0
  __int128 v66; // q1
  __int64 v67; // t1
  __int64 *v68; // x8
  _QWORD *v69; // x21
  __int64 v70; // x22
  _QWORD *SoundByName; // x0
  __int64 v72; // x0
  _QWORD *v73; // x21
  __int64 v74; // x9
  int v75; // w8
  int v76; // w9
  char *v77; // x1
  _BOOL4 v78; // w8
  _BOOL4 v79; // w10
  _BOOL4 v80; // w9
  __int64 v81; // x22
  _QWORD *v82; // x0
  int *v83; // x8
  __int64 v84; // x23
  __int64 v85; // x25
  int v86; // w24
  __int64 v87; // x22
  __int64 v88; // x0
  __int64 v89; // x8
  int v90; // w9
  int v91; // w10
  __int64 v92; // x9
  __int64 v93; // x10
  int v94; // w21
  int v95; // w8
  __int64 v96; // x20
  __int64 v97; // x22
  __int64 v98; // x0
  __int64 v99; // x20
  __int64 v100; // x0
  int v101; // w8
  unsigned __int64 StatusReg; // [xsp+0h] [xbp-150h]
  const char *v104; // [xsp+0h] [xbp-150h]
  __int64 v105; // [xsp+8h] [xbp-148h]
  _BYTE v106[16]; // [xsp+10h] [xbp-140h] BYREF
  _BYTE v107[16]; // [xsp+20h] [xbp-130h] BYREF
  _BYTE v108[16]; // [xsp+30h] [xbp-120h] BYREF
  _BYTE v109[16]; // [xsp+40h] [xbp-110h] BYREF
  _BYTE v110[16]; // [xsp+50h] [xbp-100h] BYREF
  _QWORD v111[2]; // [xsp+60h] [xbp-F0h] BYREF
  _BYTE v112[16]; // [xsp+70h] [xbp-E0h] BYREF
  _BYTE v113[16]; // [xsp+80h] [xbp-D0h] BYREF
  _QWORD v114[2]; // [xsp+90h] [xbp-C0h] BYREF
  _BYTE v115[4]; // [xsp+A0h] [xbp-B0h] BYREF
  _QWORD v116[2]; // [xsp+B0h] [xbp-A0h] BYREF
  _BYTE v117[16]; // [xsp+C0h] [xbp-90h] BYREF
  _BYTE v118[16]; // [xsp+D0h] [xbp-80h] BYREF
  __int64 v119; // [xsp+E0h] [xbp-70h]

  StatusReg = _ReadStatusReg(TPIDR_EL0);
  v119 = *(StatusReg + 40);
  v2 = *(a1 + 440);
  v3 = *(v2 + 156);
  OutcomeCont = BattleEndPopup::getOutcomeCont(a1, v2);
  if ( v3 )
  {
    String = StringTable::getString("TID_BATTLE_END_TITLE_RAID_BOSS_DEFEAT");
    v6 = v112;
    String::String(v112, "<LEVEL>");
    String::format(v111, "%i", StatusReg);
    String::replace(String, v112, v111, v113);
    BattleEndPopup::setupOutcomeHeader(a1, OutcomeCont, v113);
    String::~String(v113);
    v7 = v111;
  }
  else
  {
    v8 = StringTable::getString("TID_BATTLE_END_TITLE_RAID_BOSS_VICTORY");
    v6 = v117;
    String::String(v117, "<LEVEL>");
    String::format(v114, "TID_RAID_BOSS_DIFFICULTY_%i", StatusReg);
    v9 = StringTable::getString(v114);
    String::toUpperCase(v9, v115);
    String::format(v116, "%s", v104);
    String::replace(v8, v117, v116, v118);
    BattleEndPopup::setupOutcomeHeader(a1, OutcomeCont, v118);
    String::~String(v118);
    String::~String(v116);
    String::~String(v115);
    v7 = v114;
  }
  String::~String(v7);
  String::~String(v6);
  v10 = ___Znwm(0x18u);
  SequencedExecution::SequencedExecution(v10);
  v11 = *(a1 + 432);
  if ( v11 )
  {
    v12 = *(v11 + 12);
    if ( v12 < 1 )
      goto LABEL_93;
    for ( i = 0; i != v12; ++i )
    {
      v14 = *(*v11 + 8 * i);
      if ( v14 )
      {
        (*(*v14 + 8LL))(v14);
        v11 = *(a1 + 432);
      }
    }
    if ( v11 )
    {
LABEL_93:
      if ( *v11 )
        ___ZdaPv(*v11);
      ___ZdlPv(v11);
    }
    *(a1 + 432) = 0;
  }
  v15 = ___Znwm(0x10u);
  *v15 = 0;
  v15[1] = 0;
  v16 = *(a1 + 440);
  *(a1 + 432) = v15;
  v17 = 1;
  v18 = *(v16 + 152);
  if ( v18 != 2 )
    v17 = v18 == 5;
  if ( *(v16 + 156) == v17 )
    v19 = "containers_3pve_victory";
  else
    v19 = "containers_3pve_defeat";
  v105 = v10;
  String::String(v110, v19);
  *(a1 + 632) = BattleEndPopup::getChildClip(a1, v110);
  String::~String(v110);
  v20 = *(a1 + 440);
  v21 = *(v20 + 152);
  v22 = v21 == 2 || v21 == 5;
  if ( *(v20 + 156) == v22 )
    v23 = "info_cards_3pve_victory";
  else
    v23 = "info_cards_3pve_defeat";
  String::String(v109, v23);
  *(a1 + 640) = BattleEndPopup::getChildClip(a1, v109);
  String::~String(v109);
  v24 = *(a1 + 632);
  *(v24 + 8) = 1;
  *(*(a1 + 640) + 8LL) = 1;
  MovieClip::gotoAndPlay(v24, "start", "team");
  v25 = MovieClip::gotoAndPlay(*(a1 + 640), "start", "team");
  BattleEndPopup::hideAllHeroes(v25, *(a1 + 632), *(a1 + 640));
  v26 = *(a1 + 440);
  v27 = *(v26 + 240);
  if ( *(v27 + 12) >= 1 )
  {
    v28 = 0;
    v29 = 1;
    while ( 1 )
    {
      v38 = *(*v27 + 8 * v28);
      v39 = ___Znwm(0x30u);
      v40 = *(v26 + 152);
      v41 = *(a1 + 632);
      v42 = *(a1 + 640);
      v43 = v39;
      if ( *v38 )
        v44 = v29;
      else
        v44 = v29 + 1;
      if ( *v38 )
        v29 = 3;
      v45 = 1;
      if ( v40 != 2 )
        v45 = v40 == 5;
      v46 = *(v26 + 156) != v45;
      String::String(v108, "member_%i");
      BattleEndTeamMember::BattleEndTeamMember(v43, a1, v41, v42, v29, v38, v46, v108);
      String::~String(v108);
      v47 = *(a1 + 432);
      v48 = *(v47 + 12);
      if ( v48 != *(v47 + 8) )
        goto LABEL_62;
      v49 = 2 * v48 ? 2 * v48 : 5;
      if ( v48 >= v49 )
        goto LABEL_62;
      v50 = v49 >> 61 ? -1LL : 8LL * v49;
      v51 = ___Znam(v50);
      v52 = *v47;
      v53 = (v48 - 1);
      v54 = v51;
      if ( v48 >= 1 )
        break;
LABEL_59:
      if ( v52 )
      {
        ___ZdaPv(v52);
        v48 = *(v47 + 12);
      }
      *v47 = v54;
      *(v47 + 8) = v49;
LABEL_62:
      v68 = *v47;
      *(v47 + 12) = v48 + 1;
      v68[v48] = v43;
      *(MovieClip::getMovieClipByName(v43[2], "mvp_container") + 8) = 0;
      if ( *v38 )
        *(a1 + 476) = DisplayObject::getScaleX(v43[1]);
      v30 = v43[1];
      v31 = DisplayObject::getX(v30);
      DisplayObject::setX(v30, v31 + 250.0);
      v32 = v43[3];
      v33 = (*(*v32 + 64LL))(v32);
      (*(*v32 + 40LL))(v32, v33 * 1.2);
      v34 = v43[1];
      v35 = DisplayObject::getX(v34);
      v36 = -0.0;
      if ( *v38 )
        v37 = 0;
      else
        v37 = v44 == 2;
      if ( !v37 )
        v36 = 0.0;
      DisplayObject::setX(v34, v36 + v35);
      v26 = *(a1 + 440);
      ++v28;
      v29 = v44;
      v27 = *(v26 + 240);
      if ( v28 >= *(v27 + 12) )
        goto LABEL_64;
    }
    v55 = v53 + 1;
    if ( (v53 + 1) >= 4 )
    {
      v58 = v53;
      if ( v51 >= &v52[v58 + 1] || (v59 = v51 + v58 * 8 + 8 > v52, v56 = v48, v57 = v51, !v59) )
      {
        v60 = v55 & 0x1FFFFFFFCLL;
        v61 = (v51 + 16);
        v56 = v48 - (v55 & 0xFFFFFFFC);
        v62 = &v52[v60];
        v57 = (v51 + v60 * 8);
        v63 = (v52 + 2);
        v64 = v55 & 0x1FFFFFFFCLL;
        do
        {
          v65 = *(v63 - 1);
          v66 = *v63;
          v64 -= 4;
          v63 += 2;
          *(v61 - 1) = v65;
          *v61 = v66;
          v61 += 2;
        }
        while ( v64 );
        v52 = v62;
        if ( v55 == (v55 & 0x1FFFFFFFCLL) )
          goto LABEL_58;
      }
    }
    else
    {
      v56 = v48;
      v57 = v51;
    }
    do
    {
      v67 = *v52++;
      --v56;
      *v57++ = v67;
    }
    while ( v56 > 0 );
LABEL_58:
    v52 = *v47;
    goto LABEL_59;
  }
LABEL_64:
  v69 = ___Znwm(0x10u);
  ParallelExecution::ParallelExecution(v69);
  String::String(v107, "ui_battle_end_element_slide");
  v70 = ___Znwm(0x18u);
  SoundByName = LogicDataTables::getSoundByName(v107, 0);
  *v70 = off_D460E8;
  *(v70 + 8) = SoundByName;
  *(v70 + 16) = 257;
  ParallelExecution::add(v69, v70);
  String::~String(v107);
  SequencedExecution::add(v105, v69);
  v72 = ___Znwm(0x10u);
  *v72 = off_D49330;
  *(v72 + 8) = 1067869798;
  SequencedExecution::add(v105, v72);
  v73 = ___Znwm(0x10u);
  ParallelExecution::ParallelExecution(v73);
  v74 = *(a1 + 440);
  v75 = *(v74 + 152);
  if ( v75 == 5 || v75 == 2 )
  {
    v76 = *(v74 + 156);
    if ( v76 == 1 )
    {
LABEL_67:
      v77 = "ui_battle_end_victory";
      goto LABEL_77;
    }
  }
  else
  {
    v76 = *(v74 + 156);
    if ( !v76 )
      goto LABEL_67;
  }
  if ( v75 == 2 )
  {
    v78 = v76 > 5;
  }
  else
  {
    v79 = v76 > 3;
    v80 = v76 == 1;
    if ( v75 == 5 )
      v78 = v79;
    else
      v78 = v80;
  }
  if ( v78 )
    v77 = "ui_battle_end_defeat";
  else
    v77 = "ui_battle_end_draw";
LABEL_77:
  String::String(v106, v77);
  v81 = ___Znwm(0x18u);
  v82 = LogicDataTables::getSoundByName(v106, 0);
  *v81 = off_D460E8;
  *(v81 + 8) = v82;
  *(v81 + 16) = 257;
  ParallelExecution::add(v73, v81);
  String::~String(v106);
  v83 = *(a1 + 432);
  if ( v83[3] >= 1 )
  {
    v84 = 0;
    v85 = v73;
    do
    {
      v92 = *(a1 + 440);
      v93 = *v83;
      v94 = 1;
      v95 = *(v92 + 152);
      v96 = *(v93 + 8 * v84);
      if ( v95 != 2 )
        v94 = v95 == 5;
      v86 = *(v92 + 156);
      v87 = ___Znwm(0x18u);
      SequencedExecution::SequencedExecution(v87);
      v88 = ___Znwm(0x18u);
      v89 = *(v96 + 24);
      if ( v86 == v94 )
        v90 = 2;
      else
        v90 = 4;
      if ( v86 == v94 )
        v91 = 3;
      else
        v91 = 5;
      *v88 = off_D29098;
      *(v88 + 8) = v89;
      *(v88 + 16) = v90;
      *(v88 + 20) = v91;
      SequencedExecution::add(v87, v88);
      v73 = v85;
      ParallelExecution::add(v85, v87);
      v83 = *(a1 + 432);
      ++v84;
    }
    while ( v84 < v83[3] );
  }
  v97 = ___Znwm(0x18u);
  SequencedExecution::SequencedExecution(v97);
  v98 = ___Znwm(0x10u);
  *v98 = off_D49330;
  *(v98 + 8) = 1045220557;
  SequencedExecution::add(v97, v98);
  ParallelExecution::add(v73, v97);
  if ( BattleEndPopup::shouldShowExitButton() )
  {
    v99 = *(a1 + 336);
    *(v99 + 8) = 0;
    v100 = ___Znwm(0x20u);
    v101 = *(a1 + 472);
    *v100 = off_D53C90;
    *(v100 + 24) = 0;
    *(v100 + 16) = v99;
    *(v100 + 8) = v101;
    ParallelExecution::add(v73, v100);
  }
  SequencedExecution::add(v105, v73);
  return v105;
}
// 239828: variable 'v104' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// D29098: using guessed type void (__fastcall *off_D29098[2])(PlayHeroAnimation *__hidden this);
// D460E8: using guessed type void (__fastcall *off_D460E8[2])(PlaySoundExecution *__hidden this);
// D49330: using guessed type void (__fastcall *off_D49330[2])(Wait *__hidden this);
// D53C90: using guessed type void (__fastcall *off_D53C90[2])(FadeIn *__hidden this);

//----- (000000000025CD18) ----------------------------------------------------
_QWORD *__fastcall BattleEndPopup::stack(float a1, __int64 a2, __int64 a3)
{
  __int64 v5; // x22
  __int64 *v6; // x20
  float v7; // s0
  _QWORD *result; // x0
  _QWORD v9[3]; // [xsp+8h] [xbp-48h] BYREF

  v9[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *(a3 + 12) >= 1 )
  {
    v5 = 0;
    do
    {
      v6 = *(*a3 + 8 * v5);
      Rect::Rect(v9);
      DisplayObject::getBounds(v6, v6[6], v9, 0);
      v7 = DisplayObject::getY(v6);
      DisplayObject::setY(v6, (v7 + a1) - *(v9 + 1));
      a1 = (*(*v6 + 96))(v6) + a1;
      result = Rect::~Rect(v9);
      ++v5;
    }
    while ( v5 < *(a3 + 12) );
  }
  return result;
}

//----- (000000000026618C) ----------------------------------------------------
__int64 __fastcall BattleEndPopup::getSoundExDontUseMaxRepeatMS(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  result = ___Znwm(0x18u);
  *(result + 16) = 1;
  *result = off_D460E8;
  *(result + 8) = a2;
  return result;
}
// D460E8: using guessed type void (__fastcall *off_D460E8[2])(PlaySoundExecution *__hidden this);

//----- (0000000000268918) ----------------------------------------------------
__int64 __fastcall BattleEndPopup::getChildTF(_QWORD *a1, __int64 a2)
{
  __int64 *v2; // x8
  __int64 *v3; // x9
  __int64 v6; // x21
  __int64 v7; // x0
  __int64 result; // x0
  __int64 *v9; // x8
  __int64 *v10; // x9
  __int64 v11; // x21
  __int64 v12; // x0
  __int64 MovieClip; // x0

  v2 = a1[88];
  v3 = a1[87];
  if ( v2 != v3 )
  {
    v6 = 0;
    v7 = *v3;
    if ( *v3 )
      goto LABEL_7;
    while ( ++v6 < (v2 - v3) )
    {
      v7 = v3[v6];
      if ( v7 )
      {
LABEL_7:
        result = MovieClip::getTextFieldByName(v7, a2);
        if ( result )
          return result;
        v2 = a1[88];
        v3 = a1[87];
      }
    }
  }
  v9 = a1[91];
  v10 = a1[90];
  if ( v9 != v10 )
  {
    v11 = 0;
    v12 = *v10;
    if ( *v10 )
      goto LABEL_13;
    while ( ++v11 < (v9 - v10) )
    {
      v12 = v10[v11];
      if ( v12 )
      {
LABEL_13:
        result = MovieClip::getTextFieldByName(v12, a2);
        if ( result )
          return result;
        v9 = a1[91];
        v10 = a1[90];
      }
    }
  }
  MovieClip = GUIContainer::getMovieClip(a1);
  return MovieClip::getTextFieldByName(MovieClip, a2);
}

//----- (000000000026A368) ----------------------------------------------------
__int64 __fastcall BattleEndPopup::getQuestPageSize(__int64 a1)
{
  __int64 v1; // x8
  unsigned int v2; // w9

  v1 = *(a1 + 440);
  v2 = *(v1 + 152);
  if ( v2 <= 6 && ((1 << v2) & 0x58) != 0 || *(v1 + 232) == -1 )
    return 3;
  if ( *(v1 + 236) )
    return 1;
  return 2;
}

//----- (000000000027AFFC) ----------------------------------------------------
bool __fastcall BattleEndPopup::hasMapVoting(__int64 a1)
{
  __int64 v1; // x20

  v1 = BrawlTvManager::sm_pInstance;
  if ( !BrawlTvManager::sm_pInstance )
  {
    v1 = ___Znwm(0x14u);
    BrawlTvManager::BrawlTvManager(v1);
    BrawlTvManager::sm_pInstance = v1;
  }
  return (BrawlTvManager::isBrawlTvOn(v1) & 1) == 0
      && (!BattleMode::getInstance() || (*(*(BattleMode::getInstance() + 48) + 328LL) - 1) >= 2)
      && *(a1 + 448)
      && *(*(a1 + 440) + 304LL) == 12;
}
// 11F76C8: using guessed type __int64 BrawlTvManager::sm_pInstance;

//----- (000000000027D94C) ----------------------------------------------------
__int64 __fastcall BattleEndPopup::setupOutcomeHeader(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 MovieClipByName; // x0
  _DWORD *v7; // x8
  __int64 v8; // x20
  int v9; // w9
  int v10; // w8
  int v11; // w10
  char *v12; // x23
  __int64 v13; // x0
  __int64 v14; // x23
  _QWORD *v15; // x23
  _OWORD *v16; // x24
  _DWORD *v17; // x8
  int v18; // w1
  __int64 v19; // x0
  int v20; // w9
  int v21; // w10
  int v22; // w8
  const char *v23; // x1
  __int64 TextFieldByName; // x0
  __int64 v25; // x8
  __int64 v26; // x8
  _DWORD *v27; // x28
  __int64 v28; // x0
  __int64 v29; // x22
  const char *v30; // x23
  char *v31; // x24
  void *String; // x0
  __int64 v33; // x22
  __int64 v34; // x23
  __int64 v35; // x24
  __int64 v36; // x0
  int v37; // w26
  int v38; // w27
  __int64 v39; // x25
  int v40; // w28
  __int64 RankedRankDataByRank; // x0
  int v42; // w8
  int v43; // w1
  __int64 v44; // x0
  __int64 v45; // x22
  void *v46; // x0
  __int64 v47; // x0
  void *v48; // x22
  __int64 AvatarName; // x0
  _BYTE *v50; // x0
  __int64 v51; // x22
  unsigned int *MapId; // x0
  __int64 v53; // x0
  __int64 v54; // x23
  __int64 MapName; // x0
  float v56; // s8
  float v57; // s8
  float v58; // s0
  __int64 v59; // x24
  float v60; // s9
  float v61; // s8
  __int64 v62; // x22
  int v64; // [xsp+0h] [xbp-160h]
  __int64 v65; // [xsp+10h] [xbp-150h] BYREF
  float v66; // [xsp+18h] [xbp-148h]
  _BYTE v67[16]; // [xsp+20h] [xbp-140h] BYREF
  _BYTE v68[16]; // [xsp+30h] [xbp-130h] BYREF
  _BYTE v69[16]; // [xsp+40h] [xbp-120h] BYREF
  _BYTE v70[16]; // [xsp+50h] [xbp-110h] BYREF
  _BYTE v71[16]; // [xsp+60h] [xbp-100h] BYREF
  _BYTE v72[16]; // [xsp+70h] [xbp-F0h] BYREF
  _QWORD v73[2]; // [xsp+80h] [xbp-E0h] BYREF
  _QWORD v74[2]; // [xsp+90h] [xbp-D0h] BYREF
  _QWORD v75[2]; // [xsp+A0h] [xbp-C0h] BYREF
  _BYTE v76[16]; // [xsp+B0h] [xbp-B0h] BYREF
  _BYTE v77[16]; // [xsp+C0h] [xbp-A0h] BYREF
  _DWORD v78[4]; // [xsp+D0h] [xbp-90h] BYREF
  _DWORD v79[4]; // [xsp+E0h] [xbp-80h] BYREF
  __int64 v80; // [xsp+F0h] [xbp-70h]

  v80 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  MovieClipByName = MovieClip::getMovieClipByName(a2, "result");
  v7 = *(a1 + 440);
  v8 = MovieClipByName;
  v9 = v7[38];
  if ( v7[58] == -1 )
  {
    if ( v9 == 5 )
    {
      if ( v7[39] < 3 || v7[41] > 0 )
        goto LABEL_22;
      goto LABEL_24;
    }
    if ( v9 == 2 )
    {
      if ( v7[39] < 5 || v7[41] > 0 )
        goto LABEL_22;
      if ( v7[41] < 1 )
        goto LABEL_24;
LABEL_21:
      v12 = "draw";
      goto LABEL_25;
    }
    v11 = v7[39];
    if ( v11 )
    {
      if ( v11 == 1 )
        goto LABEL_24;
      goto LABEL_21;
    }
LABEL_22:
    v12 = "victory";
    goto LABEL_25;
  }
  if ( v9 == 5 )
  {
    if ( v7[39] >= 3 )
      goto LABEL_24;
    goto LABEL_22;
  }
  if ( v9 != 2 )
  {
    v10 = v7[39];
    if ( v10 )
    {
      if ( v10 != 2 )
        goto LABEL_24;
      goto LABEL_21;
    }
    goto LABEL_22;
  }
  if ( v7[39] < 5 )
    goto LABEL_22;
LABEL_24:
  v12 = "defeat";
LABEL_25:
  v13 = MovieClip::getMovieClipByName(a2, "result_bg");
  MovieClip::gotoAndStop(v13, v12);
  MovieClip::gotoAndStop(v8, v12);
  String::String(v79, SessionStatics::sm_pInstance + 40);
  if ( v79[0] )
  {
    v14 = ChronosResourceManager::sm_pInstance;
    String::String(v78, SessionStatics::sm_pInstance + 40);
    LOBYTE(v14) = ChronosResourceManager::exists(v14, 1, v78);
    String::~String(v78);
    String::~String(v79);
    if ( (v14 & 1) != 0 )
    {
      v15 = ___Znwm(0x20u);
      String::String(v77, SessionStatics::sm_pInstance + 40);
      String::String(v76, &str_12_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3104);
      ChronosFileEntry::ChronosFileEntry(v15, v77, v76);
      String::~String(v76);
      String::~String(v77);
      v16 = *(a1 + 496);
      if ( !v16 )
      {
        v16 = ___Znwm(0x20u);
        ChronosResourceHelper::ChronosResourceHelper(v16);
        *(a1 + 496) = v16;
      }
      ChronosResourceHelper::loadSWF(v16, 1, v15);
      ChronosFileEntry::destruct(v15);
      String::~String((v15 + 2));
      String::~String(v15);
      ___ZdlPv(v15);
    }
  }
  else
  {
    String::~String(v79);
  }
  v17 = *(a1 + 440);
  v18 = v17[58];
  if ( v18 == -1 )
  {
    v20 = v17[38];
  }
  else
  {
    v19 = ChampionshipChallengePopup::setupLogo(v8, v18, 0);
    v17 = *(a1 + 440);
    *(a1 + 488) = v19;
    v20 = v17[38];
    if ( v17[58] != -1 )
    {
      if ( v20 == 5 )
      {
        if ( v17[39] >= 3 )
          goto LABEL_55;
        goto LABEL_53;
      }
      if ( v20 == 2 )
      {
        if ( v17[39] >= 5 )
          goto LABEL_55;
LABEL_53:
        v23 = "victory_txt";
        goto LABEL_58;
      }
      v22 = v17[39];
      if ( !v22 )
        goto LABEL_53;
      if ( v22 == 2 )
        goto LABEL_57;
LABEL_55:
      v23 = "defeat_txt";
      goto LABEL_58;
    }
  }
  if ( v20 == 5 )
  {
    if ( v17[39] >= 3 && v17[41] <= 0 )
      goto LABEL_55;
    goto LABEL_53;
  }
  if ( v20 == 2 )
  {
    if ( v17[39] < 5 || v17[41] > 0 )
      goto LABEL_53;
    if ( v17[41] < 1 )
      goto LABEL_55;
    goto LABEL_57;
  }
  v21 = v17[39];
  if ( !v21 )
    goto LABEL_53;
  if ( v21 == 1 )
    goto LABEL_55;
LABEL_57:
  v23 = "draw_txt";
LABEL_58:
  TextFieldByName = MovieClip::getTextFieldByName(v8, v23);
  MovieClipHelper::setTextAndScaleIfNecessary(TextFieldByName, a3, 0, 0);
  v25 = *(a1 + 440);
  if ( !*(v25 + 228) || *(a1 + 448) && *(v25 + 304) == 12 || *(v25 + 296) )
  {
    MovieClip::setChildVisible(v8, "icon_trophy", 0);
  }
  else
  {
    if ( *(v25 + 164) - *(v25 + 220) <= 0 )
      String::format(v75, "%i");
    else
      String::format(v75, "+%i");
    MovieClip::setText(v8, "progress_txt", v75);
    String::~String(v75);
  }
  v26 = *(a1 + 440);
  if ( *(v26 + 230) )
  {
    if ( *(v26 + 168) <= 0 )
      String::format(v74, "%i");
    else
      String::format(v74, "+%i");
    MovieClip::setText(v8, "progress_txt", v74);
    String::~String(v74);
    v26 = *(a1 + 440);
  }
  v27 = *(v26 + 296);
  if ( v27 )
  {
    v28 = MovieClip::getMovieClipByName(v8, "rank_mode_label");
    if ( v28 )
    {
      v29 = v28;
      if ( v27[3] )
        v30 = "rank_team_txt";
      else
        v30 = "rank_solo_txt";
      if ( v27[3] )
        v31 = "TID_RANKED_TEAM_MODE";
      else
        v31 = "TID_RANKED_SOLO_MODE";
      MovieClip::gotoAndStopFrameIndex(v28, v27[3] != 0);
      String = StringTable::getString(v31);
      MovieClip::setText(v29, v30, String);
    }
    else
    {
      Debugger::warning();
    }
    v33 = MovieClip::getMovieClipByName(v8, "rank_icon_1");
    v34 = MovieClip::getMovieClipByName(v8, "rank_icon_2");
    v35 = MovieClip::getMovieClipByName(v8, "ranked_progress_bar");
    v36 = MovieClip::getMovieClipByName(v8, "ranked_bar_arrows_anim");
    v37 = v27[5];
    v38 = v27[7];
    v39 = v36;
    if ( v37 == v38 )
    {
      v38 = v27[5];
      ++v37;
      if ( (v27[6] & ~(v27[6] >> 31)) >= 1000 )
        v40 = 1000;
      else
        v40 = v27[6] & ~(v27[6] >> 31);
    }
    else if ( v37 <= v38 )
    {
      if ( v38 <= v37 )
        Debugger::error(&str_12_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3104);
      v40 = 0;
      v37 = v38 + 1;
    }
    else
    {
      v40 = 1000;
    }
    PlayerInfo::setupRankIcon(v33, v38);
    RankedRankDataByRank = LogicDataTables::getRankedRankDataByRank(v37);
    *(a1 + 841) = RankedRankDataByRank != 0;
    if ( RankedRankDataByRank )
    {
      PlayerInfo::setupRankIcon(v34, v37);
      v42 = MovieClip::getTotalFrames(v35) - 1;
      if ( ((v42 * v40 / 1000) & ~((v42 * v40 / 1000) >> 31)) <= v42 )
        v43 = (v42 * v40 / 1000) & ~((v42 * v40 / 1000) >> 31);
      else
        v43 = v42;
      MovieClip::gotoAndStopFrameIndex(v35, v43);
    }
    *(v33 + 8) = 0;
    *(v35 + 8) = 0;
    *(v39 + 8) = 0;
    *(v34 + 8) = 0;
    v44 = MovieClip::getMovieClipByName(v8, "masters_leaderboard_info");
    if ( v44 )
    {
      v45 = v44;
      *(a1 + 842) = 0;
      MovieClip::gotoAndStop(v44, "delta_equal");
      if ( *(a1 + 842) )
      {
        String::format(v73, "#%d", v64);
        MovieClip::setText(v45, "rank_leaderboard_txt", v73);
        String::~String(v73);
        String::String(v72, &str_12_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3104);
        MovieClip::setText(v45, "rank_delta_txt", v72);
        String::~String(v72);
      }
      *(v45 + 8) = 0;
    }
  }
  if ( *(a1 + 448) && *(*(a1 + 440) + 304LL) == 12 )
  {
    v46 = StringTable::getString("TID_BATTLE_END_MAP_TEST_COMPLETE");
    String::String(v71, v46);
    MovieClip::setText(v8, "info_txt", v71);
    String::~String(v71);
    v47 = *(a1 + 448);
    if ( v47 )
    {
      if ( LogicBattlePlayerMap::getAvatarName(v47) )
      {
        v48 = StringTable::getString("TID_BATTLE_END_MAP_TEST_CREATOR_DESC");
        String::String(v69, "<NAME>");
        AvatarName = LogicBattlePlayerMap::getAvatarName(*(a1 + 448));
        String::replace(v48, v69, AvatarName, v70);
        MovieClip::setText(v8, "player_name_txt", v70);
        String::~String(v70);
        v50 = v69;
      }
      else
      {
        String::String(v70, &str_12_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3104);
        MovieClip::setText(v8, "player_name_txt", v70);
        v50 = v70;
      }
      String::~String(v50);
      v51 = MovieClip::getTextFieldByName(v8, "map_tag_txt");
      if ( v51 )
      {
        MapId = LogicBattlePlayerMap::getMapId(*(a1 + 448));
        HashTagCodeGenerator::convertSingleIdToCode(MapId, v68);
        TextField::setText(v51, v68);
        String::~String(v68);
      }
      v53 = MovieClip::getTextFieldByName(v8, "map_name_txt");
      if ( v53 )
      {
        v54 = v53;
        if ( LogicBattlePlayerMap::getMapName(*(a1 + 448)) )
        {
          MapName = LogicBattlePlayerMap::getMapName(*(a1 + 448));
          String::String(v67, MapName);
        }
        else
        {
          String::String(v67, &str_12_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3104);
        }
        TextField::setText(v54, v67);
        v56 = COERCE_FLOAT(COERCE_UNSIGNED_INT128(TextField::getTextWidth(v54)));
        v57 = v56 - TextField::getTextFieldWidth(v54);
        if ( v51 )
        {
          v58 = DisplayObject::getX(v51);
          DisplayObject::setX(v51, v58 + v57);
        }
        if ( *(a1 + 448) && *(*(a1 + 440) + 304LL) == 12 && *(LogicDataTables::getClientGlobals() + 1470) )
        {
          v59 = ___Znwm(0x10u);
          Rect::Rect(v59);
          DisplayObject::getBounds(v54, v8, v59, 0);
          *(v59 + 8) = *(v59 + 8) + v57;
          if ( v51 )
          {
            Rect::Rect(&v65);
            DisplayObject::getBounds(v51, v8, &v65, 0);
            v60 = v66;
            v61 = COERCE_FLOAT(COERCE_UNSIGNED_INT128(TextField::getTextWidth(v51)));
            *(v59 + 8) = (v61 + v60) - TextField::getTextFieldWidth(v51);
            Rect::~Rect(&v65);
          }
          v62 = ___Znwm(0x150u);
          GameButton::GameButton(v62);
          *(a1 + 456) = v62;
          Sprite::setHitArea(v62, v59);
          GUIContainer::addButtonManually(a1, *(a1 + 456));
          CustomButton::setButtonListener(*(a1 + 456), a1 + 96);
          Sprite::addChild(v8, *(a1 + 456));
        }
        String::~String(v67);
      }
    }
    MovieClip::setChildVisible(v8, "player_map_icon", 0);
    MovieClip::setChildVisible(v8, "info_txt", 0);
    MovieClip::setChildVisible(v8, "player_name_txt", 0);
    MovieClip::setChildVisible(v8, "map_name_txt", 0);
    MovieClip::setChildVisible(v8, "map_tag_txt", 0);
  }
  *(a2 + 8) = 1;
  return MovieClip::gotoAndPlay(a2, "start", "result_appear");
}
// 27DA18: conditional instruction was optimized away because w9.4 is in (<2u|3..4|>=6u)
// 27DA50: conditional instruction was optimized away because w9.4 is in (<2u|3..4|>=6u)
// 27DC60: conditional instruction was optimized away because w9.4 is in (<2u|3..4|>=6u)
// 27DC98: conditional instruction was optimized away because w9.4 is in (<2u|3..4|>=6u)
// 27DFB0: variable 'v64' is possibly undefined
// 6D6714: using guessed type __int64 __fastcall LogicBattlePlayerMap::getMapId(_QWORD);
// 11F69E0: using guessed type __int64 SessionStatics::sm_pInstance;
// 11FBF20: using guessed type __int64 ChronosResourceManager::sm_pInstance;

//----- (00000000002883BC) ----------------------------------------------------
void __fastcall BattleEndPopup::center(__int64 a1, __int64 *a2, float a3)
{
  int v5; // w22
  float v6; // s0
  float v7; // s9
  double v8; // [xsp+0h] [xbp-60h]
  _QWORD v9[3]; // [xsp+8h] [xbp-58h] BYREF

  v5 = 0;
  v9[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  do
  {
    BattleEndPopup::centerAndGetFullWidth(v5, a3, a1, a2);
    v7 = v6;
    String::format(v9, "Width: %f", v8);
    String::~String(v9);
    if ( v7 < 520.0 )
      break;
    --v5;
  }
  while ( v5 > -50 );
}
// 288408: variable 'a1' is possibly undefined
// 28840C: variable 'v6' is possibly undefined
// 28841C: variable 'v8' is possibly undefined

//----- (0000000000288470) ----------------------------------------------------
__int64 __fastcall BattleEndPopup::hideAllHeroes(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 MovieClipByName; // x21
  __int64 v6; // x21
  __int64 v7; // x21
  __int64 v8; // x21
  __int64 v9; // x21
  __int64 v10; // x21
  __int64 v11; // x21
  __int64 v12; // x21
  __int64 v13; // x21
  __int64 v14; // x21
  __int64 v15; // x21
  __int64 v16; // x21
  __int64 v17; // x21
  __int64 v18; // x21
  __int64 v19; // x21
  __int64 v20; // x21
  __int64 v21; // x21
  __int64 v22; // x21
  __int64 v23; // x21
  __int64 v24; // x21
  __int64 v26; // x21
  __int64 v27; // x21
  __int64 v28; // x21
  __int64 v29; // x21
  __int64 v30; // x21
  __int64 v31; // x21
  __int64 v32; // x21
  __int64 v33; // x21
  int v34; // [xsp+0h] [xbp-50h]
  int v35; // [xsp+0h] [xbp-50h]
  int v36; // [xsp+0h] [xbp-50h]
  int v37; // [xsp+0h] [xbp-50h]
  int v38; // [xsp+0h] [xbp-50h]
  int v39; // [xsp+0h] [xbp-50h]
  int v40; // [xsp+0h] [xbp-50h]
  int v41; // [xsp+0h] [xbp-50h]
  int v42; // [xsp+0h] [xbp-50h]
  int v43; // [xsp+0h] [xbp-50h]
  int v44; // [xsp+0h] [xbp-50h]
  int v45; // [xsp+0h] [xbp-50h]
  int v46; // [xsp+0h] [xbp-50h]
  int v47; // [xsp+0h] [xbp-50h]
  int v48; // [xsp+0h] [xbp-50h]
  int v49; // [xsp+0h] [xbp-50h]
  int v50; // [xsp+0h] [xbp-50h]
  int v51; // [xsp+0h] [xbp-50h]
  int v52; // [xsp+0h] [xbp-50h]
  int v53; // [xsp+0h] [xbp-50h]
  int v54; // [xsp+0h] [xbp-50h]
  int v55; // [xsp+0h] [xbp-50h]
  int v56; // [xsp+0h] [xbp-50h]
  int v57; // [xsp+0h] [xbp-50h]
  int v58; // [xsp+0h] [xbp-50h]
  int v59; // [xsp+0h] [xbp-50h]
  int v60; // [xsp+0h] [xbp-50h]
  int v61; // [xsp+0h] [xbp-50h]
  _QWORD v62[2]; // [xsp+8h] [xbp-48h] BYREF
  _QWORD v63[3]; // [xsp+18h] [xbp-38h] BYREF

  v63[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::format(v63, "enemy_%i", v34);
  MovieClipByName = MovieClip::getMovieClipByName(a2, v63);
  String::~String(v63);
  if ( a3 )
  {
    if ( MovieClipByName )
      *(MovieClipByName + 8) = 0;
    String::format(v62, "enemy_%i", v35);
    v6 = MovieClip::getMovieClipByName(a3, v62);
    String::~String(v62);
    if ( v6 )
      *(v6 + 8) = 0;
    String::format(v63, "enemy_%i", v36);
    v7 = MovieClip::getMovieClipByName(a2, v63);
    String::~String(v63);
    if ( v7 )
      *(v7 + 8) = 0;
    String::format(v62, "enemy_%i", v37);
    v8 = MovieClip::getMovieClipByName(a3, v62);
    String::~String(v62);
    if ( v8 )
      *(v8 + 8) = 0;
    String::format(v63, "enemy_%i", v38);
    v9 = MovieClip::getMovieClipByName(a2, v63);
    String::~String(v63);
    if ( v9 )
      *(v9 + 8) = 0;
    String::format(v62, "enemy_%i", v39);
    v10 = MovieClip::getMovieClipByName(a3, v62);
    String::~String(v62);
    if ( v10 )
      *(v10 + 8) = 0;
    String::format(v63, "enemy_%i", v40);
    v11 = MovieClip::getMovieClipByName(a2, v63);
    String::~String(v63);
    if ( v11 )
      *(v11 + 8) = 0;
    String::format(v62, "enemy_%i", v41);
    v12 = MovieClip::getMovieClipByName(a3, v62);
    String::~String(v62);
    if ( v12 )
      *(v12 + 8) = 0;
    String::format(v63, "enemy_%i", v42);
    v13 = MovieClip::getMovieClipByName(a2, v63);
    String::~String(v63);
    if ( v13 )
      *(v13 + 8) = 0;
    String::format(v62, "enemy_%i", v43);
    v14 = MovieClip::getMovieClipByName(a3, v62);
    String::~String(v62);
    if ( v14 )
      *(v14 + 8) = 0;
    String::format(v63, "member_%i", v44);
    v15 = MovieClip::getMovieClipByName(a2, v63);
    String::~String(v63);
    if ( v15 )
      *(v15 + 8) = 0;
    String::format(v62, "member_%i", v45);
    v16 = MovieClip::getMovieClipByName(a3, v62);
    String::~String(v62);
    if ( v16 )
      *(v16 + 8) = 0;
    String::format(v63, "member_%i", v46);
    v17 = MovieClip::getMovieClipByName(a2, v63);
    String::~String(v63);
    if ( v17 )
      *(v17 + 8) = 0;
    String::format(v62, "member_%i", v47);
    v18 = MovieClip::getMovieClipByName(a3, v62);
    String::~String(v62);
    if ( v18 )
      *(v18 + 8) = 0;
    String::format(v63, "member_%i", v48);
    v19 = MovieClip::getMovieClipByName(a2, v63);
    String::~String(v63);
    if ( v19 )
      *(v19 + 8) = 0;
    String::format(v62, "member_%i", v49);
    v20 = MovieClip::getMovieClipByName(a3, v62);
    String::~String(v62);
    if ( v20 )
      *(v20 + 8) = 0;
    String::format(v63, "member_%i", v50);
    v21 = MovieClip::getMovieClipByName(a2, v63);
    String::~String(v63);
    if ( v21 )
      *(v21 + 8) = 0;
    String::format(v62, "member_%i", v51);
    v22 = MovieClip::getMovieClipByName(a3, v62);
    String::~String(v62);
    if ( v22 )
      *(v22 + 8) = 0;
    String::format(v63, "member_%i", v52);
    v23 = MovieClip::getMovieClipByName(a2, v63);
    String::~String(v63);
    if ( v23 )
      *(v23 + 8) = 0;
    String::format(v62, "member_%i", v53);
    v24 = MovieClip::getMovieClipByName(a3, v62);
    String::~String(v62);
    if ( v24 )
LABEL_41:
      *(v24 + 8) = 0;
  }
  else
  {
    if ( MovieClipByName )
      *(MovieClipByName + 8) = 0;
    String::format(v63, "enemy_%i", v35);
    v26 = MovieClip::getMovieClipByName(a2, v63);
    String::~String(v63);
    if ( v26 )
      *(v26 + 8) = 0;
    String::format(v63, "enemy_%i", v54);
    v27 = MovieClip::getMovieClipByName(a2, v63);
    String::~String(v63);
    if ( v27 )
      *(v27 + 8) = 0;
    String::format(v63, "enemy_%i", v55);
    v28 = MovieClip::getMovieClipByName(a2, v63);
    String::~String(v63);
    if ( v28 )
      *(v28 + 8) = 0;
    String::format(v63, "enemy_%i", v56);
    v29 = MovieClip::getMovieClipByName(a2, v63);
    String::~String(v63);
    if ( v29 )
      *(v29 + 8) = 0;
    String::format(v63, "member_%i", v57);
    v30 = MovieClip::getMovieClipByName(a2, v63);
    String::~String(v63);
    if ( v30 )
      *(v30 + 8) = 0;
    String::format(v63, "member_%i", v58);
    v31 = MovieClip::getMovieClipByName(a2, v63);
    String::~String(v63);
    if ( v31 )
      *(v31 + 8) = 0;
    String::format(v63, "member_%i", v59);
    v32 = MovieClip::getMovieClipByName(a2, v63);
    String::~String(v63);
    if ( v32 )
      *(v32 + 8) = 0;
    String::format(v63, "member_%i", v60);
    v33 = MovieClip::getMovieClipByName(a2, v63);
    String::~String(v63);
    if ( v33 )
      *(v33 + 8) = 0;
    String::format(v63, "member_%i", v61);
    v24 = MovieClip::getMovieClipByName(a2, v63);
    String::~String(v63);
    if ( v24 )
      goto LABEL_41;
  }
  MovieClip::setChildVisible(a2, "big_brawler", 0);
  return MovieClip::setChildVisible(a3, "big_brawler", 0);
}
// 2884A8: variable 'v34' is possibly undefined
// 2884E0: variable 'v35' is possibly undefined
// 288514: variable 'v36' is possibly undefined
// 288548: variable 'v37' is possibly undefined
// 28857C: variable 'v38' is possibly undefined
// 2885B0: variable 'v39' is possibly undefined
// 2885E4: variable 'v40' is possibly undefined
// 288618: variable 'v41' is possibly undefined
// 28864C: variable 'v42' is possibly undefined
// 288680: variable 'v43' is possibly undefined
// 2886B4: variable 'v44' is possibly undefined
// 2886E8: variable 'v45' is possibly undefined
// 28871C: variable 'v46' is possibly undefined
// 288750: variable 'v47' is possibly undefined
// 288784: variable 'v48' is possibly undefined
// 2887B8: variable 'v49' is possibly undefined
// 2887EC: variable 'v50' is possibly undefined
// 288820: variable 'v51' is possibly undefined
// 288854: variable 'v52' is possibly undefined
// 288888: variable 'v53' is possibly undefined
// 288944: variable 'v54' is possibly undefined
// 288978: variable 'v55' is possibly undefined
// 2889AC: variable 'v56' is possibly undefined
// 2889E0: variable 'v57' is possibly undefined
// 288A14: variable 'v58' is possibly undefined
// 288A48: variable 'v59' is possibly undefined
// 288A7C: variable 'v60' is possibly undefined
// 288AB0: variable 'v61' is possibly undefined

//----- (000000000029843C) ----------------------------------------------------
__int64 __fastcall BattleEndPopup::getCoinRewardsCont(_QWORD *a1)
{
  __int64 ChildClip; // x19
  _BYTE v4[16]; // [xsp+8h] [xbp-28h] BYREF
  __int64 v5; // [xsp+18h] [xbp-18h]

  v5 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v4, "token_rewards_container");
  ChildClip = BattleEndPopup::getChildClip(a1, v4);
  String::~String(v4);
  return ChildClip;
}

//----- (00000000002ACA14) ----------------------------------------------------
__int64 __fastcall BattleEndPopup::getEndExecution(__int64 a1)
{
  __int64 *v2; // x25
  __int64 v3; // x9
  int v4; // w8
  int v5; // w9
  char *v6; // x1
  _BOOL4 v7; // w8
  _BOOL4 v8; // w10
  _BOOL4 v9; // w9
  __int64 v10; // x8
  int v11; // w9
  __int64 OutcomeBg; // x0
  _DWORD *v13; // x8
  _BOOL4 v14; // w23
  __int64 v15; // x27
  _QWORD *v16; // x21
  __int64 v17; // x0
  __int64 v18; // x8
  __int64 v19; // x22
  __int64 v20; // x24
  __int64 v21; // x22
  __int64 OutcomeCont; // x0
  __int64 v23; // x28
  __int64 MovieClipByName; // x23
  _QWORD *v25; // x22
  __int64 v26; // x0
  __int64 v27; // x24
  __int64 v28; // x0
  int v29; // w8
  __int64 TextFieldByName; // x0
  __int64 v31; // x24
  __int64 v32; // x0
  int v33; // w8
  __int64 v34; // x0
  __int64 v35; // x24
  __int64 v36; // x0
  int v37; // w8
  __int64 v38; // x0
  __int64 v39; // x24
  __int64 v40; // x0
  int v41; // w8
  __int64 v42; // x0
  __int64 v43; // x23
  __int64 v44; // x0
  int v45; // w8
  _QWORD *v46; // x22
  __int64 v47; // x23
  _QWORD *SoundByName; // x0
  __int64 *v49; // x9
  __int64 v50; // x8
  __int64 v51; // x9
  __int64 v52; // x10
  __int64 v53; // x20
  _QWORD *v54; // x0
  __int64 v55; // x8
  __int64 v56; // x23
  __int64 v57; // x8
  float v58; // s8
  int v59; // w9
  _QWORD *v60; // x0
  __int64 v61; // x8
  __int64 v62; // x22
  __int64 v63; // x0
  __int64 v64; // x0
  _DWORD *v65; // x20
  _QWORD *v66; // x22
  __int64 v67; // x24
  __int64 v68; // x27
  __int64 v69; // x23
  __int64 v70; // x21
  __int64 v71; // x0
  int v72; // w8
  int v73; // w9
  __int64 v74; // x25
  int v75; // w8
  int v76; // w9
  int v77; // w21
  __int64 v78; // x0
  __int64 v79; // x0
  __int64 v80; // x0
  __int64 v81; // x0
  __int64 v82; // x0
  __int64 v83; // x24
  __int64 v84; // x0
  __int64 v85; // x0
  __int64 v86; // x22
  int v87; // w8
  int v88; // w1
  int v89; // w23
  __int64 v90; // x22
  __int64 v91; // x0
  __int64 v92; // x23
  __int64 *v93; // x28
  __int64 v94; // x8
  unsigned int v95; // w9
  __int64 v96; // x23
  __int64 v97; // x21
  __int64 v98; // x0
  __int64 v99; // x24
  void *v100; // x0
  __int64 v101; // x0
  __int64 v102; // x24
  __int64 v103; // x8
  int v104; // w9
  int v105; // w10
  char *v106; // x1
  __int64 v107; // x24
  _QWORD *v108; // x0
  int v109; // w24
  __int64 v110; // x25
  void *v111; // x0
  __int64 v112; // x25
  __int64 v113; // x0
  __int64 v114; // x25
  _QWORD *v115; // x0
  __int64 v116; // x0
  __int64 ChildClip; // x21
  char *v118; // x1
  __int64 v119; // x26
  __int64 v120; // x24
  _QWORD *v121; // x0
  __int64 v122; // x0
  __int64 v123; // x0
  __int64 v124; // x24
  void *String; // x0
  __int64 v126; // x0
  __int64 v127; // x24
  __int64 v128; // x21
  __int64 v129; // x0
  int *ProgressedMilestone; // x0
  int *v131; // x21
  int v132; // w23
  __int64 v133; // x24
  __int64 v134; // x25
  int v135; // w9
  int v136; // w10
  __int64 v137; // x24
  __int64 ChallengeByType; // x23
  __int64 v139; // x21
  __int64 v140; // x22
  __int64 v141; // x26
  __int64 v142; // x25
  __int64 v143; // x0
  __int64 v144; // x20
  __int64 v145; // x24
  int v146; // w8
  __int64 v147; // x0
  __int64 v148; // x25
  __int64 v149; // x0
  int v150; // w20
  __int64 v151; // x25
  __int64 v152; // x23
  __int64 v153; // x0
  __int64 v154; // x0
  __int64 v155; // x21
  __int64 v156; // x0
  __int64 v157; // x1
  int v158; // w9
  void *v159; // x0
  __int64 v160; // x21
  __int64 v161; // x25
  __int64 v162; // x21
  void *v163; // x26
  __int64 v164; // x0
  int v165; // w20
  __int64 v166; // x24
  __int64 v167; // x25
  int v168; // w8
  __int64 v169; // x21
  void *BattleEndWinLabelTID; // x0
  void *v171; // x0
  __int64 v172; // x21
  void *BattleEndWinTID; // x0
  void *v174; // x0
  __int64 v175; // x0
  __int64 v176; // x21
  _QWORD *v177; // x0
  __int64 v178; // x0
  int v179; // w8
  int v180; // w20
  int v181; // w26
  int v182; // w22
  char *v183; // x1
  const char *v184; // x1
  __int64 v185; // x23
  const char *v186; // x1
  __int64 v187; // x25
  void *v188; // x0
  __int64 v189; // x8
  int v190; // w26
  int v191; // w21
  __int64 v192; // x0
  __int64 v193; // x28
  __int64 v194; // x28
  __int64 v195; // x22
  _QWORD *v196; // x0
  __int64 v197; // x2
  __int64 v198; // x0
  __int64 v199; // x0
  __int64 v200; // x22
  __int64 v201; // x22
  __int64 v202; // x23
  _QWORD *v203; // x0
  __int64 v204; // x0
  __int64 v205; // x0
  void *v206; // x0
  __int64 v207; // x0
  __int64 v208; // x21
  __int64 v209; // x0
  __int64 v210; // x23
  __int64 v211; // x22
  _QWORD *v212; // x0
  __int64 v213; // x0
  __int64 v214; // x0
  __int64 v215; // x0
  _QWORD *v216; // x0
  __int64 v217; // x20
  float32x4_t *v218; // x22
  long double Height; // q0
  float v220; // s8
  __int64 v221; // x0
  int GameResultXp; // w23
  int MvpXp; // w0
  __int64 v224; // x8
  int v225; // w24
  __int64 v226; // x25
  void *v227; // x0
  long double TextHeight; // q0
  int v229; // w25
  char *v230; // x0
  __int64 v231; // x1
  int v232; // w25
  char *v233; // x0
  __int64 v234; // x1
  int *v235; // x0
  int *v236; // x25
  __int64 v237; // x26
  __int64 v238; // x27
  __int64 v239; // x0
  __int64 v240; // x27
  __int64 v241; // x0
  int v242; // w21
  __int64 v243; // x23
  __int64 v244; // x25
  int v245; // w26
  __int64 v246; // x0
  unsigned __int64 v247; // x0
  void *v248; // x8
  __int64 v249; // x9
  void *v250; // x24
  __int64 v251; // x12
  int v252; // w9
  __int64 *v253; // x10
  _QWORD *v254; // x11
  __int64 v255; // x21
  __int64 v256; // x9
  bool v257; // cc
  __int64 v258; // x11
  _OWORD *v259; // x14
  __int128 *v260; // x15
  __int64 v261; // x16
  __int128 v262; // q0
  __int128 v263; // q1
  __int64 v264; // t1
  __int64 v265; // x23
  float v266; // s9
  long double v267; // q0
  __int64 *v268; // x20
  float v269; // s9
  __int64 *v270; // x23
  __int64 v271; // t1
  float v272; // s0
  long double v273; // q0
  float v274; // s13
  long double v275; // q0
  __int64 v276; // x22
  float v277; // s8
  float v278; // s0
  __int64 v279; // x23
  void *v280; // x0
  int v281; // w24
  __int64 v282; // x0
  int v283; // w20
  __int64 v284; // x25
  float v285; // s14
  __int64 v286; // x23
  void *v287; // x0
  int v288; // w21
  int v289; // w23
  __int64 v290; // x0
  unsigned __int64 v291; // x0
  void *v292; // x8
  __int64 v293; // x13
  void *v294; // x26
  __int64 v295; // x12
  int v296; // w9
  __int64 *v297; // x10
  _QWORD *v298; // x11
  __int64 v299; // x9
  __int64 v300; // x11
  _OWORD *v301; // x14
  __int128 *v302; // x15
  __int64 v303; // x16
  __int128 v304; // q0
  __int128 v305; // q1
  __int64 v306; // t1
  __int64 v307; // x0
  __int64 v308; // x23
  __int64 KeyRewardForCompletedGoals; // x0
  char *v310; // x0
  __int64 v311; // x0
  char *v312; // x0
  __int64 v313; // x0
  int v314; // w25
  char *v315; // x0
  __int64 v316; // x0
  int v317; // w24
  int v318; // w25
  char *v319; // x0
  __int64 v320; // x0
  __int64 v321; // x0
  int v322; // w23
  __int64 v323; // x26
  int v324; // w21
  __int64 v325; // x0
  unsigned __int64 v326; // x0
  void *v327; // x8
  __int64 v328; // x13
  void *v329; // x27
  __int64 v330; // x12
  int v331; // w9
  __int64 *v332; // x10
  _QWORD *v333; // x11
  __int64 v334; // x9
  __int64 v335; // x11
  _OWORD *v336; // x14
  __int128 *v337; // x15
  __int64 v338; // x16
  __int128 v339; // q0
  __int128 v340; // q1
  __int64 v341; // t1
  __int64 v342; // x0
  float v343; // s9
  __int64 v344; // x23
  _QWORD *ColorGradientByName; // x26
  __int64 v346; // x23
  void *v347; // x0
  __int64 v348; // x8
  int v349; // w28
  char *v350; // x0
  __int64 v351; // x0
  __int64 v352; // x0
  __int64 v353; // x23
  __int64 v354; // x0
  int v355; // w25
  __int64 v356; // x0
  __int64 v357; // x0
  _QWORD *v358; // x24
  __int64 v359; // x0
  __int64 v360; // x0
  __int64 v361; // x23
  __int64 v362; // x25
  float v363; // s10
  __int64 v364; // x28
  __int64 v365; // x0
  __int64 v366; // x0
  __int64 *v367; // x26
  int v368; // w20
  __int64 v369; // x24
  __int64 v370; // x23
  void *v371; // x0
  __int64 v372; // x0
  __int64 v373; // x25
  __int64 v374; // x23
  __int64 v375; // x26
  int v376; // w8
  int v377; // w21
  int v378; // w23
  __int64 v379; // x0
  unsigned __int64 v380; // x0
  void *v381; // x8
  __int64 v382; // x13
  void *v383; // x25
  __int64 v384; // x12
  int v385; // w9
  __int64 *v386; // x10
  _QWORD *v387; // x11
  __int64 v388; // x9
  __int64 v389; // x11
  _OWORD *v390; // x14
  __int128 *v391; // x15
  __int64 v392; // x16
  __int128 v393; // q0
  __int128 v394; // q1
  __int64 v395; // t1
  __int64 v396; // x20
  __int64 *v397; // x21
  float v398; // s0
  __int64 v399; // x0
  float v400; // s10
  __int64 v401; // x23
  __int64 v402; // x0
  float v403; // s0
  float v404; // s9
  __int64 v405; // x23
  __int64 v406; // x0
  float v407; // s0
  long double v408; // q0
  float v409; // s8
  long double v410; // q0
  float v411; // s0
  float v412; // s0
  __int64 v413; // x21
  _QWORD *v414; // x22
  __int64 v415; // x0
  __int64 v416; // x8
  int v417; // w9
  __int64 v418; // x20
  __int64 v419; // x0
  int v420; // w8
  _QWORD *v421; // x21
  __int64 v422; // x22
  __int64 v423; // x0
  int v424; // w8
  __int64 v425; // x20
  __int64 v426; // x0
  int v427; // w8
  __int64 v428; // x20
  __int64 v429; // x22
  __int64 v430; // x24
  __int64 v431; // x0
  __int64 v432; // x8
  int v433; // w9
  __int64 v434; // x0
  __int64 v435; // x21
  __int64 v436; // x19
  char *v437; // x0
  void *v438; // x0
  __int64 v440; // x22
  __int64 v441; // x22
  __int64 v442; // x23
  _QWORD *v443; // x0
  __int64 v444; // x0
  int v445; // [xsp+0h] [xbp-5B0h]
  int v446; // [xsp+0h] [xbp-5B0h]
  int v447; // [xsp+20h] [xbp-590h]
  int v448; // [xsp+24h] [xbp-58Ch]
  int v449; // [xsp+24h] [xbp-58Ch]
  __int64 v450; // [xsp+28h] [xbp-588h]
  float32x4_t *v451; // [xsp+28h] [xbp-588h]
  int v452; // [xsp+38h] [xbp-578h]
  __int64 v453; // [xsp+38h] [xbp-578h]
  __int64 v454; // [xsp+38h] [xbp-578h]
  __int64 v455; // [xsp+38h] [xbp-578h]
  __int64 *v456; // [xsp+40h] [xbp-570h]
  __int64 v457; // [xsp+48h] [xbp-568h]
  void *v458; // [xsp+50h] [xbp-560h] BYREF
  __int64 v459; // [xsp+58h] [xbp-558h]
  _BYTE v460[16]; // [xsp+60h] [xbp-550h] BYREF
  _BYTE v461[16]; // [xsp+70h] [xbp-540h] BYREF
  _BYTE v462[16]; // [xsp+80h] [xbp-530h] BYREF
  _BYTE v463[16]; // [xsp+90h] [xbp-520h] BYREF
  _BYTE v464[16]; // [xsp+A0h] [xbp-510h] BYREF
  _BYTE v465[16]; // [xsp+B0h] [xbp-500h] BYREF
  _BYTE v466[16]; // [xsp+C0h] [xbp-4F0h] BYREF
  _BYTE v467[16]; // [xsp+D0h] [xbp-4E0h] BYREF
  _BYTE v468[16]; // [xsp+E0h] [xbp-4D0h] BYREF
  _BYTE v469[16]; // [xsp+F0h] [xbp-4C0h] BYREF
  _BYTE v470[16]; // [xsp+100h] [xbp-4B0h] BYREF
  _BYTE v471[16]; // [xsp+110h] [xbp-4A0h] BYREF
  _BYTE v472[16]; // [xsp+120h] [xbp-490h] BYREF
  _BYTE v473[16]; // [xsp+130h] [xbp-480h] BYREF
  _BYTE v474[16]; // [xsp+140h] [xbp-470h] BYREF
  _BYTE v475[16]; // [xsp+150h] [xbp-460h] BYREF
  _BYTE v476[16]; // [xsp+160h] [xbp-450h] BYREF
  void *v477[2]; // [xsp+170h] [xbp-440h] BYREF
  void *v478; // [xsp+180h] [xbp-430h] BYREF
  __int64 v479; // [xsp+188h] [xbp-428h]
  void *v480[4]; // [xsp+190h] [xbp-420h] BYREF
  _BYTE v481[16]; // [xsp+1B0h] [xbp-400h] BYREF
  _BYTE v482[16]; // [xsp+1C0h] [xbp-3F0h] BYREF
  _BYTE v483[16]; // [xsp+1D0h] [xbp-3E0h] BYREF
  _BYTE v484[16]; // [xsp+1E0h] [xbp-3D0h] BYREF
  _QWORD v485[2]; // [xsp+1F0h] [xbp-3C0h] BYREF
  _BYTE v486[16]; // [xsp+200h] [xbp-3B0h] BYREF
  _QWORD v487[2]; // [xsp+210h] [xbp-3A0h] BYREF
  _BYTE v488[16]; // [xsp+220h] [xbp-390h] BYREF
  _QWORD v489[2]; // [xsp+230h] [xbp-380h] BYREF
  _QWORD v490[2]; // [xsp+240h] [xbp-370h] BYREF
  _BYTE v491[16]; // [xsp+250h] [xbp-360h] BYREF
  _QWORD v492[2]; // [xsp+260h] [xbp-350h] BYREF
  _QWORD v493[2]; // [xsp+270h] [xbp-340h] BYREF
  _BYTE v494[16]; // [xsp+280h] [xbp-330h] BYREF
  _BYTE v495[16]; // [xsp+290h] [xbp-320h] BYREF
  _BYTE v496[16]; // [xsp+2A0h] [xbp-310h] BYREF
  _BYTE v497[16]; // [xsp+2B0h] [xbp-300h] BYREF
  _BYTE v498[16]; // [xsp+2C0h] [xbp-2F0h] BYREF
  _QWORD v499[2]; // [xsp+2D0h] [xbp-2E0h] BYREF
  _BYTE v500[16]; // [xsp+2E0h] [xbp-2D0h] BYREF
  _BYTE v501[16]; // [xsp+2F0h] [xbp-2C0h] BYREF
  _BYTE v502[16]; // [xsp+300h] [xbp-2B0h] BYREF
  _BYTE v503[16]; // [xsp+310h] [xbp-2A0h] BYREF
  _BYTE v504[16]; // [xsp+320h] [xbp-290h] BYREF
  _BYTE v505[16]; // [xsp+330h] [xbp-280h] BYREF
  _BYTE v506[16]; // [xsp+340h] [xbp-270h] BYREF
  _BYTE v507[16]; // [xsp+350h] [xbp-260h] BYREF
  _BYTE v508[16]; // [xsp+360h] [xbp-250h] BYREF
  _BYTE v509[16]; // [xsp+370h] [xbp-240h] BYREF
  _QWORD v510[2]; // [xsp+380h] [xbp-230h] BYREF
  _BYTE v511[16]; // [xsp+390h] [xbp-220h] BYREF
  _QWORD v512[2]; // [xsp+3A0h] [xbp-210h] BYREF
  _BYTE v513[16]; // [xsp+3B0h] [xbp-200h] BYREF
  void *v514[4]; // [xsp+3C0h] [xbp-1F0h] BYREF
  _QWORD v515[2]; // [xsp+3E0h] [xbp-1D0h] BYREF
  _BYTE v516[16]; // [xsp+3F0h] [xbp-1C0h] BYREF
  _BYTE v517[16]; // [xsp+400h] [xbp-1B0h] BYREF
  _BYTE v518[16]; // [xsp+410h] [xbp-1A0h] BYREF
  _BYTE v519[16]; // [xsp+420h] [xbp-190h] BYREF
  _BYTE v520[16]; // [xsp+430h] [xbp-180h] BYREF
  _BYTE v521[16]; // [xsp+440h] [xbp-170h] BYREF
  _BYTE v522[16]; // [xsp+450h] [xbp-160h] BYREF
  _BYTE v523[16]; // [xsp+460h] [xbp-150h] BYREF
  _BYTE v524[16]; // [xsp+470h] [xbp-140h] BYREF
  _QWORD v525[2]; // [xsp+480h] [xbp-130h] BYREF
  _BYTE v526[16]; // [xsp+490h] [xbp-120h] BYREF
  _BYTE v527[16]; // [xsp+4A0h] [xbp-110h] BYREF
  _BYTE v528[16]; // [xsp+4B0h] [xbp-100h] BYREF
  _BYTE v529[16]; // [xsp+4C0h] [xbp-F0h] BYREF
  _BYTE v530[16]; // [xsp+4D0h] [xbp-E0h] BYREF
  _QWORD v531[2]; // [xsp+4E0h] [xbp-D0h] BYREF
  _BYTE v532[16]; // [xsp+4F0h] [xbp-C0h] BYREF
  _BYTE v533[16]; // [xsp+500h] [xbp-B0h] BYREF
  __int64 v534; // [xsp+510h] [xbp-A0h]

  v2 = (a1 + 440);
  v534 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v3 = *(a1 + 440);
  v4 = *(v3 + 152);
  if ( v4 == 5 || v4 == 2 )
  {
    v5 = *(v3 + 156);
    if ( v5 == 1 )
    {
LABEL_4:
      v6 = "TID_BATTLE_END_GAIN_LABEL_VICTORY";
      goto LABEL_14;
    }
  }
  else
  {
    v5 = *(v3 + 156);
    if ( !v5 )
      goto LABEL_4;
  }
  if ( v4 == 2 )
  {
    v7 = v5 > 5;
  }
  else
  {
    v8 = v5 > 3;
    v9 = v5 == 1;
    if ( v4 == 5 )
      v7 = v8;
    else
      v7 = v9;
  }
  if ( v7 )
    v6 = "TID_BATTLE_END_GAIN_LABEL_DEFEAT";
  else
    v6 = "TID_BATTLE_END_GAIN_LABEL_DRAW";
LABEL_14:
  String::String(v524, v6);
  v10 = *v2;
  v11 = *(*v2 + 152);
  if ( v11 == 5 || v11 == 2 )
  {
    String::operator=(v524, "TID_BATTLE_END_GAIN_LABEL_SURVIVAL");
    v10 = *v2;
  }
  OutcomeBg = BattleEndPopup::getOutcomeBg(a1, *(v10 + 156));
  if ( OutcomeBg )
    MovieClip::gotoAndPlay(OutcomeBg, "team", "player");
  v13 = *(*v2 + 296);
  if ( v13 && v13[11] <= 0 )
  {
    v76 = v13[7];
    v14 = v76 > v13[4] || v76 > v13[5];
  }
  else
  {
    v14 = 0;
  }
  v15 = ___Znwm(0x18u);
  SequencedExecution::SequencedExecution(v15);
  v16 = ___Znwm(0x10u);
  ParallelExecution::ParallelExecution(v16);
  v17 = ___Znwm(0x30u);
  v18 = *(a1 + 632);
  v19 = v17;
  *(v17 + 16) = 0;
  *(v17 + 18) = 0;
  *(v17 + 40) = 0;
  *(v17 + 20) = 0xFFFFFFFFLL;
  *(v17 + 36) = -1;
  *v17 = off_D3E3C0;
  *(v17 + 8) = v18;
  *(v17 + 28) = 3212836864LL;
  *(v17 + 17) = v14;
  String::String(v523, "team");
  PlayAnimation::setStartFrame(v19, v523);
  String::~String(v523);
  String::String(v522, "player");
  PlayAnimation::setEndFrame(v19, v522);
  String::~String(v522);
  ParallelExecution::add(v16, v19);
  v20 = *(a1 + 640);
  if ( v20 )
  {
    v21 = ___Znwm(0x30u);
    *(v21 + 16) = 0;
    *(v21 + 18) = 0;
    *(v21 + 20) = 0xFFFFFFFFLL;
    *(v21 + 28) = 3212836864LL;
    *(v21 + 36) = -1;
    *(v21 + 40) = 0;
    *v21 = off_D3E3C0;
    *(v21 + 8) = v20;
    String::String(v521, "team");
    PlayAnimation::setStartFrame(v21, v521);
    String::~String(v521);
    String::String(v520, "player");
    PlayAnimation::setEndFrame(v21, v520);
    String::~String(v520);
    ParallelExecution::add(v16, v21);
  }
  SequencedExecution::add(v15, v16);
  if ( v14 )
    (*(**(a1 + 656) + 16LL))(*(a1 + 656), v15);
  OutcomeCont = BattleEndPopup::getOutcomeCont(a1, *(a1 + 440));
  v23 = OutcomeCont;
  if ( *(a1 + 448) && *(*v2 + 304) == 12 )
  {
    MovieClipByName = MovieClip::getMovieClipByName(OutcomeCont, "result");
    v25 = ___Znwm(0x10u);
    ParallelExecution::ParallelExecution(v25);
    if ( *(a1 + 448) && *(*v2 + 304) == 12 )
    {
      v26 = MovieClip::getMovieClipByName(MovieClipByName, "player_map_icon");
      if ( v26 )
      {
        v27 = v26;
        v28 = ___Znwm(0x20u);
        v29 = *(a1 + 472);
        *v28 = off_D53C90;
        *(v28 + 24) = 0;
        *(v28 + 16) = v27;
        *(v28 + 8) = v29;
        ParallelExecution::add(v25, v28);
      }
      TextFieldByName = MovieClip::getTextFieldByName(MovieClipByName, "info_txt");
      if ( TextFieldByName )
      {
        v31 = TextFieldByName;
        v32 = ___Znwm(0x20u);
        v33 = *(a1 + 472);
        *v32 = off_D53C90;
        *(v32 + 24) = 0;
        *(v32 + 16) = v31;
        *(v32 + 8) = v33;
        ParallelExecution::add(v25, v32);
      }
    }
    v34 = MovieClip::getTextFieldByName(MovieClipByName, "player_name_txt");
    if ( v34 )
    {
      v35 = v34;
      v36 = ___Znwm(0x20u);
      v37 = *(a1 + 472);
      *v36 = off_D53C90;
      *(v36 + 24) = 0;
      *(v36 + 16) = v35;
      *(v36 + 8) = v37;
      ParallelExecution::add(v25, v36);
    }
    v38 = MovieClip::getTextFieldByName(MovieClipByName, "map_name_txt");
    if ( v38 )
    {
      v39 = v38;
      v40 = ___Znwm(0x20u);
      v41 = *(a1 + 472);
      *v40 = off_D53C90;
      *(v40 + 24) = 0;
      *(v40 + 16) = v39;
      *(v40 + 8) = v41;
      ParallelExecution::add(v25, v40);
    }
    v42 = MovieClip::getTextFieldByName(MovieClipByName, "map_tag_txt");
    if ( v42 )
    {
      v43 = v42;
      v44 = ___Znwm(0x20u);
      v45 = *(a1 + 472);
      *v44 = off_D53C90;
      *(v44 + 24) = 0;
      *(v44 + 16) = v43;
      *(v44 + 8) = v45;
      ParallelExecution::add(v25, v44);
    }
    SequencedExecution::add(v15, v25);
  }
  v46 = ___Znwm(0x10u);
  ParallelExecution::ParallelExecution(v46);
  String::String(v519, "ui_battle_end_transition");
  v47 = ___Znwm(0x18u);
  SoundByName = LogicDataTables::getSoundByName(v519, 0);
  *v47 = off_D460E8;
  *(v47 + 8) = SoundByName;
  *(v47 + 16) = 257;
  ParallelExecution::add(v46, v47);
  String::~String(v519);
  v49 = *(a1 + 432);
  v50 = *(v49 + 3);
  if ( v50 < 1 )
  {
LABEL_45:
    v53 = 0;
  }
  else
  {
    v51 = *v49;
    v52 = 0;
    while ( 1 )
    {
      v53 = *(v51 + 8 * v52);
      if ( **(v53 + 32) )
        break;
      if ( ++v52 >= v50 )
        goto LABEL_45;
    }
    v54 = ___Znwm(0x18u);
    v55 = *(v53 + 24);
    *v54 = off_D29098;
    v54[1] = v55;
    v54[2] = 0xFFFFFFFF00000001LL;
    ParallelExecution::add(v46, v54);
    v56 = ___Znwm(0x20u);
    RotateHero::RotateHero(v56, *(v53 + 24), 0.0, 0.3);
    ParallelExecution::add(v46, v56);
  }
  SequencedExecution::add(v15, v46);
  v57 = *v2;
  v58 = 1.0;
  v59 = *(*v2 + 152);
  if ( v59 == 5 || v59 == 2 )
  {
    if ( *(v57 + 156) != 1 )
      goto LABEL_51;
    goto LABEL_50;
  }
  if ( !*(v57 + 156) )
  {
LABEL_50:
    v60 = ___Znwm(0x18u);
    v61 = *(v53 + 24);
    *v60 = off_D29098;
    v60[1] = v61;
    v60[2] = 0x30000000BLL;
    SequencedExecution::add(v15, v60);
    v62 = LogicCharacterData::getInLeadCelebrationSound(*(*(v53 + 32) + 8LL), *(*(v53 + 32) + 16LL));
    v63 = ___Znwm(0x18u);
    *(v63 + 16) = 1;
    *v63 = off_D460E8;
    *(v63 + 8) = v62;
    SequencedExecution::add(v15, v63);
    v58 = 2.0;
  }
LABEL_51:
  v64 = ___Znwm(0x10u);
  *v64 = off_D49330;
  *(v64 + 8) = v58;
  SequencedExecution::add(v15, v64);
  v456 = v2;
  v457 = v15;
  v65 = *(*v2 + 296);
  if ( v65 )
  {
    v66 = ___Znwm(0x10u);
    ParallelExecution::ParallelExecution(v66);
    v67 = MovieClip::getMovieClipByName(v23, "result");
    v68 = MovieClip::getMovieClipByName(v67, "rank_icon_1");
    v69 = MovieClip::getMovieClipByName(v67, "ranked_progress_bar");
    v70 = MovieClip::getMovieClipByName(v67, "ranked_bar_arrows_anim");
    v71 = MovieClip::getMovieClipByName(v67, "rank_icon_2");
    v72 = v65[5];
    v73 = v65[7];
    v74 = v71;
    v450 = v70;
    if ( v72 == v73 )
    {
      v75 = v65[6] & ~(v65[6] >> 31);
      if ( v75 >= 1000 )
        v75 = 1000;
      v452 = v75;
    }
    else if ( v72 <= v73 )
    {
      if ( v73 <= v72 )
        Debugger::error(&str_12_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3104);
      v452 = 0;
    }
    else
    {
      v452 = 1000;
    }
    if ( (v65[8] & ~(v65[8] >> 31)) >= 1000 )
      v77 = 1000;
    else
      v77 = v65[8] & ~(v65[8] >> 31);
    v78 = ___Znwm(0x20u);
    *v78 = off_D53C90;
    *(v78 + 24) = 0;
    *(v78 + 16) = v68;
    *(v78 + 8) = 1056964608;
    ParallelExecution::add(v66, v78);
    v15 = v457;
    if ( *(a1 + 841) )
    {
      v79 = ___Znwm(0x20u);
      *v79 = off_D53C90;
      *(v79 + 24) = 0;
      *(v79 + 16) = v69;
      *(v79 + 8) = 1056964608;
      ParallelExecution::add(v66, v79);
      if ( v452 < v77 )
      {
        v80 = ___Znwm(0x20u);
        *v80 = off_D53C90;
        *(v80 + 24) = 0;
        *(v80 + 16) = v450;
        *(v80 + 8) = 1056964608;
        ParallelExecution::add(v66, v80);
      }
      v81 = ___Znwm(0x20u);
      *v81 = off_D53C90;
      *(v81 + 24) = 0;
      *(v81 + 16) = v74;
      *(v81 + 8) = 1056964608;
      ParallelExecution::add(v66, v81);
    }
    if ( *(a1 + 842) )
    {
      v82 = MovieClip::getMovieClipByName(v67, "masters_leaderboard_info");
      if ( v82 )
      {
        v83 = v82;
        v84 = ___Znwm(0x20u);
        *v84 = off_D53C90;
        *(v84 + 24) = 0;
        *(v84 + 16) = v83;
        *(v84 + 8) = 1056964608;
        ParallelExecution::add(v66, v84);
      }
    }
    SequencedExecution::add(v457, v66);
    if ( *(a1 + 841) )
    {
      v85 = ___Znwm(0x30u);
      *(v85 + 36) = -1;
      v86 = v85;
      *(v85 + 16) = 0;
      *(v85 + 18) = 0;
      *(v85 + 28) = 3212836864LL;
      *(v85 + 40) = 0;
      *(v85 + 20) = 0xFFFFFFFFLL;
      *v85 = off_D3E3C0;
      *(v85 + 8) = v69;
      v87 = MovieClip::getTotalFrames(v69) - 1;
      if ( ((v87 * v452 / 1000) & ~((v87 * v452 / 1000) >> 31)) <= v87 )
        v88 = (v87 * v452 / 1000) & ~((v87 * v452 / 1000) >> 31);
      else
        v88 = v87;
      if ( ((v87 * v77 / 1000) & ~((v87 * v77 / 1000) >> 31)) <= v87 )
        v89 = (v87 * v77 / 1000) & ~((v87 * v77 / 1000) >> 31);
      else
        v89 = v87;
      PlayAnimation::setStartFrame(v86, v88);
      PlayAnimation::setEndFrame(v86, v89);
      *(v86 + 18) = 1;
      SequencedExecution::add(v457, v86);
    }
  }
  v90 = v23;
  v91 = MovieClip::getMovieClipByName(v23, "underdog");
  v92 = v91;
  if ( v91 )
    *(v91 + 8) = 0;
  v93 = v456;
  v94 = *v456;
  if ( *(*v456 + 228) && (!*(a1 + 448) || *(v94 + 304) != 12) && !*(v94 + 296) )
  {
    String::String(v527, "rank_trophies");
    ChildClip = BattleEndPopup::getChildClip(a1, v527);
    String::~String(v527);
    if ( *(*(a1 + 440) + 164LL) <= 0 )
      v118 = "ui_battle_end_score_decrease_appear";
    else
      v118 = "ui_battle_end_score_increase_appear";
    v119 = ChildClip;
    String::String(v518, v118);
    v120 = ___Znwm(0x18u);
    v121 = LogicDataTables::getSoundByName(v518, 0);
    *(v120 + 16) = 257;
    *v120 = off_D460E8;
    *(v120 + 8) = v121;
    SequencedExecution::add(v15, v120);
    String::~String(v518);
    BattleEndPopup::addElementAppearEx(v122, v15, ChildClip, 0);
    v123 = *(a1 + 440);
    if ( v92 && *(v123 + 220) )
    {
      v124 = MovieClip::getTextFieldByName(v92, "label_txt");
      String = StringTable::getString("TID_UNDERDOG");
      MovieClipHelper::setTextAndScaleIfNecessary(v124, String, 0, 0);
      *(v92 + 8) = 1;
      v126 = ___Znwm(0x30u);
      *(v126 + 36) = -1;
      v127 = v126;
      *(v126 + 16) = 0;
      *(v126 + 18) = 0;
      *(v126 + 28) = 3212836864LL;
      *(v126 + 40) = 0;
      *(v126 + 20) = 0xFFFFFFFFLL;
      *v126 = off_D3E3C0;
      *(v126 + 8) = v90;
      SequencedExecution::add(v15, v126);
      String::String(v517, "result_appear");
      PlayAnimation::setStartFrame(v127, v517);
      String::~String(v517);
      String::String(v516, "underdog_appea");
      PlayAnimation::setEndFrame(v127, v516);
      String::~String(v516);
      v128 = MovieClip::getTextFieldByName(v92, "value_txt");
      String::format(v515, "+%i", v445);
      TextField::setText(v128, v515);
      String::~String(v515);
      v129 = ___Znwm(0x10u);
      *v129 = off_D49330;
      *(v129 + 8) = 0x40000000;
      SequencedExecution::add(v15, v129);
      v123 = *v456;
    }
    ProgressedMilestone = BattleEndMessage::getProgressedMilestone(v123, 1);
    if ( ProgressedMilestone )
    {
      v131 = ProgressedMilestone;
      LogicGoals::LogicGoals(v514);
      v132 = *(*(a1 + 440) + 164LL);
      String::String(v528, "rank_up_container");
      v133 = BattleEndPopup::getChildClip(a1, v528);
      String::~String(v528);
      String::String(v529, "hero_levelup");
      v134 = BattleEndPopup::getChildClip(a1, v529);
      String::~String(v529);
      GoalList::addGoalEx(v514, v15, v119, v131, v132, v133, v134, 1, 0, -1, 0);
      if ( v514[0] )
        ___ZdaPv(v514[0]);
    }
    v135 = 1;
    v136 = *(*v456 + 152);
    if ( v136 != 2 )
      v135 = v136 == 5;
    BattleEndPopup::sm_lastPvpGameVictory = *(*v456 + 156) == v135;
    goto LABEL_161;
  }
  v95 = *(v94 + 152);
  if ( v95 <= 6 && ((1 << v95) & 0x58) != 0 )
    goto LABEL_161;
  if ( !*(v94 + 230) )
  {
    if ( *(v94 + 232) == -1 )
      goto LABEL_161;
    String::String(v502, "challenge_container");
    v137 = BattleEndPopup::getChildClip(a1, v502);
    String::~String(v502);
    ChallengeByType = LogicDataTables::getChallengeByType(*(*(a1 + 440) + 232LL));
    BattleEndPopup::addElementAppearEx(ChallengeByType, v15, v137, 0);
    v139 = MovieClip::getTextFieldByName(v137, "defeat_txt");
    v140 = MovieClip::getMovieClipByName(v137, "qualify_element");
    v141 = MovieClip::getMovieClipByName(v137, "life_ph");
    v142 = MovieClip::getMovieClipByName(v137, "panel_life");
    v143 = MovieClip::getMovieClipByName(v137, "challenge_rewards");
    *(v143 + 8) = 0;
    *(v140 + 8) = 0;
    *(v141 + 8) = 0;
    *(v142 + 8) = 0;
    v144 = *(a1 + 440);
    v145 = v143;
    v146 = *(v144 + 152);
    if ( v146 == 5 )
    {
      if ( *(v144 + 156) >= 3 )
        goto LABEL_131;
    }
    else if ( v146 == 2 )
    {
      if ( *(v144 + 156) >= 5 )
        goto LABEL_131;
    }
    else
    {
      v158 = *(v144 + 156);
      if ( v158 )
      {
        if ( v158 == 2 )
        {
          v159 = StringTable::getString("TID_BATTLE_END_CC_DRAW_DESC");
          TextField::setText(v139, v159);
          MovieClipHelper::scaleMultilineText(v139);
          goto LABEL_161;
        }
LABEL_131:
        v179 = *(v144 + 204);
        v181 = *(v144 + 196);
        v180 = *(v144 + 200);
        if ( v179 )
          v182 = 0;
        else
          v182 = v181;
        if ( v180 == 4 )
          v183 = "4_lives";
        else
          v183 = "3_lives";
        *(v142 + 8) = 1;
        MovieClip::gotoAndStop(v142, v183);
        if ( *(*v456 + 200) == 4 )
          v184 = "life_container_4";
        else
          v184 = "life_container_3";
        v185 = MovieClip::getMovieClipByName(v142, v184);
        if ( *(*v456 + 200) == 4 )
          v186 = "extra_lives_4";
        else
          v186 = "extra_lives_3";
        v187 = MovieClip::getMovieClipByName(v142, v186);
        *(v187 + 8) = *(*v456 + 204);
        v188 = StringTable::getString("TID_CC_POPUP_LOSSES");
        MovieClip::setText(v185, "life_txt", v188);
        v189 = *v456;
        if ( *(*v456 + 200) >= 1 )
        {
          v448 = v181;
          v190 = v180 - v182;
          v454 = v139;
          v191 = 0;
          if ( v180 - v182 >= 0 )
            goto LABEL_148;
LABEL_145:
          String::format(v493, "life_%i", v445);
          v192 = MovieClip::getMovieClipByName(v185, v493);
          MovieClip::setChildVisible(v192, "check", 0);
          String::~String(v493);
          while ( 1 )
          {
            v189 = *v93;
            if ( ++v191 >= *(*v93 + 200) )
              break;
            if ( v191 > v190 )
              goto LABEL_145;
LABEL_148:
            if ( v190 == v191 )
            {
              String::format(v492, "life_%i", v445);
              v193 = MovieClip::getMovieClipByName(v185, v492);
              String::~String(v492);
              v194 = MovieClip::getMovieClipByName(v193, "check");
              *(v194 + 8) = 0;
              String::String(v491, "Championship_challenge_strike");
              v195 = ___Znwm(0x18u);
              v196 = LogicDataTables::getSoundByName(v491, 0);
              *(v195 + 16) = 257;
              *v195 = off_D460E8;
              *(v195 + 8) = v196;
              SequencedExecution::add(v457, v195);
              String::~String(v491);
              v197 = v194;
              v93 = v456;
              BattleEndPopup::addElementAppearEx(v198, v457, v197, 0);
            }
          }
          v15 = v457;
          v139 = v454;
          v181 = v448;
        }
        if ( !*(v189 + 204) )
          goto LABEL_158;
        if ( v181 <= 2 )
        {
          if ( 2 == v181 )
          {
            String::format(v489, "life_%i", v445);
            v200 = MovieClip::getMovieClipByName(v187, v489);
            String::~String(v489);
            v201 = MovieClip::getMovieClipByName(v200, "check");
            *(v201 + 8) = 0;
            String::String(v488, "Championship_challenge_strike");
            v202 = ___Znwm(0x18u);
            v203 = LogicDataTables::getSoundByName(v488, 0);
            *(v202 + 16) = 257;
            *v202 = off_D460E8;
            *(v202 + 8) = v203;
            SequencedExecution::add(v15, v202);
            String::~String(v488);
            BattleEndPopup::addElementAppearEx(v204, v15, v201, 0);
          }
          if ( v181 <= 1 )
          {
            if ( v181 == 1 )
            {
              String::format(v489, "life_%i", v445);
              v440 = MovieClip::getMovieClipByName(v187, v489);
              String::~String(v489);
              v441 = MovieClip::getMovieClipByName(v440, "check");
              *(v441 + 8) = 0;
              String::String(v488, "Championship_challenge_strike");
              v442 = ___Znwm(0x18u);
              v443 = LogicDataTables::getSoundByName(v488, 0);
              *(v442 + 16) = 257;
              *v442 = off_D460E8;
              *(v442 + 8) = v443;
              SequencedExecution::add(v15, v442);
              String::~String(v488);
              BattleEndPopup::addElementAppearEx(v444, v15, v441, 0);
            }
            goto LABEL_158;
          }
        }
        else
        {
          String::format(v490, "life_%i", v445);
          v199 = MovieClip::getMovieClipByName(v187, v490);
          MovieClip::setChildVisible(v199, "check", 0);
          String::~String(v490);
        }
        String::format(v490, "life_%i", v445);
        v205 = MovieClip::getMovieClipByName(v187, v490);
        MovieClip::setChildVisible(v205, "check", 0);
        String::~String(v490);
LABEL_158:
        String::format(v487, "TID_BATTLE_END_CC_DEFEAT_%i");
        v206 = StringTable::getString(v487);
        TextField::setText(v139, v206);
        String::~String(v487);
        MovieClipHelper::scaleMultilineText(v139);
        v207 = ___Znwm(0x30u);
        *v207 = off_D70708;
        *(v207 + 36) = 0x300000003LL;
        v157 = v207;
        *(v207 + 8) = 0x3F00000000000003LL;
        *(v207 + 16) = v139;
        *(v207 + 44) = 0;
        *(v207 + 32) = 1;
        *(v207 + 24) = 0x3F8000003DCCCCCDLL;
        *(v139 + 8) = 0;
        goto LABEL_159;
      }
    }
    if ( *(v144 + 208) )
    {
      *(v143 + 8) = 1;
      v160 = ___Znwm(0x60u);
      GemOfferItem::GemOfferItem(v160, *(v144 + 208), 27, v145);
      *(a1 + 480) = v160;
      v161 = MovieClip::getTextFieldByName(v145, "label_txt");
      v162 = MovieClip::getTextFieldByName(v145, "amount_txt");
      v163 = StringTable::getString("TID_BATTLE_END_CC_WIN_LABEL");
      String::String(v500, "<AMOUNT>");
      String::format(v499, "%i", v445);
      String::replace(v163, v500, v499, v501);
      MovieClipHelper::setTextAndScaleIfNecessary(v161, v501, 0, 0);
      String::~String(v501);
      String::~String(v499);
      String::~String(v500);
      v164 = MovieClip::getMovieClipByName(v145, "tier_reward_icon");
      *(v164 + 8) = 1;
      v165 = *(*(*(a1 + 440) + 208LL) + 4LL);
      if ( v165 >= 2 )
      {
        v166 = v164;
        String::String(v498, &str_12_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3104);
        TextField::setText(v162, v498);
        String::~String(v498);
        v167 = ___Znwm(0x70u);
        String::String(v497, "%i");
        String::String(v496, "ui_firstcoin");
        String::String(v495, "ui_coin_gain");
        *v167 = off_D4D808;
        String::String((v167 + 40));
        String::String((v167 + 56));
        String::String((v167 + 72));
        *(v167 + 88) = 0;
        *(v167 + 96) = 0;
        *(v167 + 104) = 0;
        *(v167 + 108) = 0;
        *(v167 + 24) = 0;
        *(v167 + 32) = 0;
        *(v167 + 8) = v162;
        *(v167 + 16) = 0;
        *(v167 + 24) = 1;
        *(v167 + 28) = v165;
        *(v167 + 32) = fminf(v165 * 0.1, 0.5);
        String::operator=(v167 + 40, v497);
        v15 = v457;
        String::operator=(v167 + 56, v496);
        v93 = v456;
        String::operator=(v167 + 72, v495);
        v168 = *(v167 + 24);
        *(v167 + 16) = v166;
        *(v167 + 88) = v168;
        SequencedExecution::add(v457, v167);
        String::~String(v495);
        String::~String(v496);
        String::~String(v497);
      }
    }
    v169 = MovieClip::getTextFieldByName(v140, "hdr_txt");
    BattleEndWinLabelTID = LogicChallengeData::getBattleEndWinLabelTID(ChallengeByType);
    v171 = StringTable::getString(BattleEndWinLabelTID);
    MovieClipHelper::setTextAndScaleIfNecessary(v169, v171, 0, 0);
    v172 = MovieClip::getTextFieldByName(v140, "info_txt");
    BattleEndWinTID = LogicChallengeData::getBattleEndWinTID(ChallengeByType);
    v174 = StringTable::getString(BattleEndWinTID);
    TextField::setText(v172, v174);
    MovieClipHelper::scaleMultilineText(v172);
    if ( !*(*v93 + 236) )
      goto LABEL_161;
    v175 = ___Znwm(0x10u);
    *v175 = off_D49330;
    *(v175 + 8) = 1077936128;
    SequencedExecution::add(v15, v175);
    String::String(v494, "Championship_challenge_qualified");
    v176 = ___Znwm(0x18u);
    v177 = LogicDataTables::getSoundByName(v494, 0);
    *(v176 + 16) = 257;
    *v176 = off_D460E8;
    *(v176 + 8) = v177;
    SequencedExecution::add(v15, v176);
    String::~String(v494);
    BattleEndPopup::addElementAppearEx(v178, v15, v140, 0);
    v157 = ___Znwm(0x10u);
    *v157 = off_D49330;
    *(v157 + 8) = 1086324736;
LABEL_159:
    v156 = v15;
    goto LABEL_160;
  }
  String::String(v513, "power_play_container");
  v96 = BattleEndPopup::getChildClip(a1, v513);
  String::~String(v513);
  v97 = MovieClip::getMovieClipByName(v90, "epic_win");
  *(v97 + 8) = 0;
  v98 = MovieClip::getMovieClipByName(v97, "label");
  v99 = MovieClip::getTextFieldByName(v98, "label_txt");
  v100 = StringTable::getString("TID_BATTLE_END_OVERWHELMING_VICTORY");
  TextField::setText(v99, v100);
  v453 = v97;
  v101 = MovieClip::getMovieClipByName(v97, "points");
  v102 = MovieClip::getTextFieldByName(v101, "points_txt");
  String::format(v512, "+%i", v445);
  TextField::setText(v102, v512);
  String::~String(v512);
  v103 = *(a1 + 440);
  v104 = 1;
  v105 = *(v103 + 152);
  if ( v105 != 2 )
    v104 = v105 == 5;
  if ( *(v103 + 156) == v104 )
    v106 = "ui_battle_end_score_increase_appear";
  else
    v106 = "ui_battle_end_score_decrease_appear";
  String::String(v511, v106);
  v107 = ___Znwm(0x18u);
  v108 = LogicDataTables::getSoundByName(v511, 0);
  *v107 = off_D460E8;
  *(v107 + 8) = v108;
  *(v107 + 16) = 257;
  SequencedExecution::add(v15, v107);
  String::~String(v511);
  v109 = *(BattleEndMessage::getOwnPlayer(*v456) + 7);
  v110 = MovieClip::getTextFieldByName(v96, "label_txt");
  v111 = StringTable::getString("TID_BATTLE_END_PRO_LEAGUE_POINTS_LABEL");
  TextField::setText(v110, v111);
  v112 = MovieClip::getTextFieldByName(v96, "points_txt");
  String::format(v510, "%i", v446);
  TextField::setText(v112, v510);
  String::~String(v510);
  if ( *(*v456 + 188) >= 1 )
  {
    String::String(v509, "Get_star_points");
    v114 = ___Znwm(0x18u);
    v115 = LogicDataTables::getSoundByName(v509, 0);
    *v114 = off_D460E8;
    *(v114 + 8) = v115;
    *(v114 + 16) = 257;
    SequencedExecution::add(v15, v114);
    String::~String(v509);
    v116 = ___Znwm(0x18u);
    *v116 = off_D52200;
    *(v116 + 8) = 0;
    *(v116 + 16) = 0;
    if ( ZN6Assert7g_falseE )
    {
      while ( 1 )
        ;
    }
    *(v116 + 8) = v97;
    *(v116 + 16) = 1;
    SequencedExecution::add(v15, v116);
    v147 = ___Znwm(0x30u);
    *(v147 + 36) = -1;
    v148 = v147;
    *(v147 + 16) = 0;
    *(v147 + 18) = 0;
    *(v147 + 28) = 3212836864LL;
    *(v147 + 40) = 0;
    *(v147 + 20) = 0xFFFFFFFFLL;
    *v147 = off_D3E3C0;
    *(v147 + 8) = v90;
    String::String(v508, "result_appear");
    PlayAnimation::setStartFrame(v148, v508);
    String::~String(v508);
    String::String(v507, "epic_win_appear");
    PlayAnimation::setEndFrame(v148, v507);
    String::~String(v507);
    SequencedExecution::add(v15, v148);
    v149 = ___Znwm(0x10u);
    *v149 = off_D49330;
    *(v149 + 8) = 0x40000000;
    SequencedExecution::add(v15, v149);
  }
  BattleEndPopup::addElementAppearEx(v113, v15, v96, 0);
  v150 = *(*v456 + 188) + *(*v456 + 168);
  v151 = ___Znwm(0x70u);
  v152 = MovieClip::getTextFieldByName(v96, "points_txt");
  String::String(v506, "%i");
  String::String(v505, &str_12_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3104);
  String::String(v504, "ui_battle_end_trophy_gain");
  v153 = MovieClip::getMovieClipByName(v90, "icon");
  TextTween::TextTween(v151, v152, v109, v150 + v109, v506, v505, v504, v153, fminf(v150 * 0.1, 0.5));
  SequencedExecution::add(v15, v151);
  String::~String(v504);
  String::~String(v505);
  String::~String(v506);
  if ( *(*v456 + 188) >= 1 )
  {
    v154 = ___Znwm(0x30u);
    *(v154 + 36) = -1;
    *v154 = off_D3E3C0;
    v155 = v154;
    *(v154 + 16) = 0;
    *(v154 + 18) = 0;
    *(v154 + 28) = 3212836864LL;
    *(v154 + 40) = 0;
    *(v154 + 20) = 0xFFFFFFFFLL;
    *(v154 + 8) = v453;
    String::String(v503, "add_start");
    PlayAnimation::setStartFrame(v155, v503);
    String::~String(v503);
    v156 = v15;
    v157 = v155;
LABEL_160:
    SequencedExecution::add(v156, v157);
  }
LABEL_161:
  String::String(v486, "legendary_trophies_element");
  v208 = BattleEndPopup::getChildClip(a1, v486);
  String::~String(v486);
  if ( BattleEndMessage::getStarPointRewardForCompletedGoals(*(a1 + 440), 1) >= 1 )
  {
    v209 = ___Znwm(0x10u);
    *v209 = off_D49330;
    *(v209 + 8) = 1053609165;
    SequencedExecution::add(v15, v209);
    v210 = MovieClip::getTextFieldByName(v208, "txt");
    String::format(v485, "+%i", v445);
    TextField::setText(v210, v485);
    String::~String(v485);
    String::String(v484, "Get_star_points");
    v211 = ___Znwm(0x18u);
    v212 = LogicDataTables::getSoundByName(v484, 0);
    *(v211 + 16) = 257;
    *v211 = off_D460E8;
    *(v211 + 8) = v212;
    SequencedExecution::add(v15, v211);
    String::~String(v484);
    v213 = ___Znwm(0x18u);
    *v213 = off_D52200;
    *(v213 + 8) = 0;
    *(v213 + 16) = 0;
    if ( ZN6Assert7g_falseE )
    {
      while ( 1 )
        ;
    }
    *(v213 + 8) = v208;
    *(v213 + 16) = 1;
    SequencedExecution::add(v15, v213);
    v214 = ___Znwm(0x30u);
    *(v214 + 36) = -1;
    *(v214 + 16) = 0;
    *(v214 + 18) = 0;
    *(v214 + 28) = 3212836864LL;
    *(v214 + 40) = 0;
    *(v214 + 20) = 0xFFFFFFFFLL;
    *v214 = off_D3E3C0;
    *(v214 + 8) = v208;
    SequencedExecution::add(v15, v214);
    v215 = ___Znwm(0x10u);
    *v215 = off_D49330;
    *(v215 + 8) = 1074580685;
    SequencedExecution::add(v15, v215);
  }
  if ( *(*(*(a1 + 664) + 8LL) + 12LL) )
  {
    BattleEndPopup::addQuestAnimation(a1, v15, 1, -2);
    BattleEndPopup::addQuestAnimation(a1, v15, 2, -1);
    BattleEndPopup::addQuestAnimation(a1, v15, 3, 0);
    v216 = ___Znwm(0x10u);
    *v216 = off_D627B0;
    v216[1] = a1;
    SequencedExecution::add(v15, v216);
  }
  String::String(v533, "xp_rewards_container");
  v217 = BattleEndPopup::getChildClip(a1, v533);
  String::~String(v533);
  v218 = MovieClip::getMovieClipByName(v217, "bg");
  v218->n128_u8[8] = 0;
  Height = DisplayObject::getHeight(v217);
  v220 = *&Height;
  BattleEndPopup::addElementAppearEx(v221, v15, v217, 0);
  v458 = 0;
  v459 = 0;
  GameResultXp = BattleEndMessage::getGameResultXp(*(a1 + 440));
  MvpXp = BattleEndMessage::getMvpXp(*(a1 + 440));
  v224 = *(a1 + 440);
  v225 = MvpXp;
  if ( *(v224 + 225) )
  {
    v226 = MovieClip::getTextFieldByName(v217, "xp_cap_txt");
    v227 = StringTable::getString("TID_BATTLE_END_XP_CAPPED");
    TextField::setText(v226, v227);
    TextHeight = TextField::getTextHeight(v226);
    TextField::setTextFieldHeight(v226, *&TextHeight);
    v458 = ___Znam(40);
    *v458 = v226;
    v459 = 0x100000005LL;
    v224 = *v93;
  }
  v229 = BattleEndMessage::getGameResultXp(v224);
  v230 = String::String(v483, "outcome_container");
  BattleEndPopup::setGainedXpElement(v230, v231, &v458, v217, v229, v483, v524);
  String::~String(v483);
  v232 = BattleEndMessage::getMvpXp(*v93);
  String::String(v482, "mvp_container");
  v233 = String::String(v481, "TID_BATTLE_END_GAIN_LABEL_MVP");
  BattleEndPopup::setGainedXpElement(v233, v234, &v458, v217, v232, v482, v481);
  String::~String(v481);
  String::~String(v482);
  v235 = BattleEndMessage::getProgressedMilestone(*v93, 5);
  if ( !v235 )
  {
    LODWORD(v255) = HIDWORD(v459);
    v240 = v457;
    goto LABEL_193;
  }
  v236 = v235;
  LogicGoals::LogicGoals(v480);
  v237 = MovieClip::getMovieClipByName(v217, "progress_bar");
  String::String(v532, "xp_rewards_container");
  v238 = BattleEndPopup::getChildClip(a1, v532);
  String::~String(v532);
  v239 = MovieClip::getMovieClipByName(v238, "level_up_container");
  v240 = v457;
  GoalList::addGoalEx(v480, v457, v237, v236, v225 + GameResultXp, v239, 0, 1, 0, -1, 0);
  v241 = MovieClip::getMovieClipByName(v217, "progress_bar");
  v242 = HIDWORD(v459);
  v243 = v241;
  v244 = SHIDWORD(v459);
  if ( HIDWORD(v459) == v459 )
  {
    v245 = 2 * HIDWORD(v459) ? 2 * HIDWORD(v459) : 5;
    if ( SHIDWORD(v459) < v245 )
    {
      if ( v245 >> 61 )
        v246 = -1;
      else
        v246 = 8LL * v245;
      v247 = ___Znam(v246);
      v248 = v458;
      v249 = (v242 - 1);
      v250 = v247;
      if ( v242 < 1 )
        goto LABEL_188;
      v251 = v249 + 1;
      if ( (v249 + 1) >= 4 )
      {
        v256 = 8 * v249 + 8;
        if ( v247 >= v458 + v256 || (v257 = v247 + v256 > v458, v252 = v242, v253 = v458, v254 = v247, !v257) )
        {
          v258 = 8 * (v251 & 0x1FFFFFFFCLL);
          v259 = (v247 + 16);
          v252 = v242 - (v251 & 0xFFFFFFFC);
          v253 = (v458 + v258);
          v254 = (v247 + v258);
          v260 = (v458 + 16);
          v261 = v251 & 0x1FFFFFFFCLL;
          do
          {
            v262 = *(v260 - 1);
            v263 = *v260;
            v261 -= 4;
            v260 += 2;
            *(v259 - 1) = v262;
            *v259 = v263;
            v259 += 2;
          }
          while ( v261 );
          if ( v251 == (v251 & 0x1FFFFFFFCLL) )
            goto LABEL_188;
        }
      }
      else
      {
        v252 = v242;
        v253 = v458;
        v254 = v247;
      }
      do
      {
        v264 = *v253++;
        --v252;
        *v254++ = v264;
      }
      while ( v252 > 0 );
LABEL_188:
      if ( v248 )
        ___ZdaPv(v248);
      v458 = v250;
      LODWORD(v459) = v245;
    }
  }
  LODWORD(v255) = v242 + 1;
  HIDWORD(v459) = v255;
  *(v458 + v244) = v243;
  if ( v480[0] )
    ___ZdaPv(v480[0]);
LABEL_193:
  v455 = v217;
  v265 = MovieClip::getMovieClipByName(v217, "outcome_container");
  v266 = DisplayObject::getY(v265);
  v267 = DisplayObject::getHeight(v265);
  if ( v255 >= 1 )
  {
    v268 = v458;
    v269 = v266 + (*&v267 * -0.5);
    v255 = v255;
    do
    {
      v271 = *v268++;
      v270 = v271;
      Rect::Rect(v531);
      DisplayObject::getBounds(v270, v270[6], v531, 0);
      v272 = DisplayObject::getY(v271);
      DisplayObject::setY(v271, (v272 + v269) - *(v531 + 1));
      v269 = (*(*v270 + 96))(v270) + v269;
      Rect::~Rect(v531);
      --v255;
    }
    while ( v255 );
  }
  v273 = DisplayObject::getHeight(v455);
  v274 = v220 - *&v273;
  v218->n128_u8[8] = 1;
  v275 = DisplayObject::getHeight(v218);
  DisplayObject::setHeight(v218, *&v275 - v274);
  String::String(v530, "token_rewards_container");
  v276 = BattleEndPopup::getChildClip(a1, v530);
  String::~String(v530);
  v451 = MovieClip::getMovieClipByName(v276, "bg");
  v451->n128_u8[8] = 0;
  *(MovieClip::getMovieClipByName(v276, "totaldouble_container") + 8) = 0;
  *(MovieClip::getMovieClipByName(v276, "doubler_container") + 8) = 0;
  *(MovieClip::getMovieClipByName(v276, "coin_shower_element") + 8) = 0;
  LODWORD(v277) = COERCE_UNSIGNED_INT128(DisplayObject::getHeight(v276));
  v278 = DisplayObject::getY(v276);
  DisplayObject::setY(v276, v278 - v274);
  v279 = MovieClip::getTextFieldByName(v276, "title_txt");
  v280 = StringTable::getString("TID_BATTLE_END_COIN_REWARDS");
  TextField::setText(v279, v280);
  v478 = 0;
  v479 = 0;
  v281 = *(*(a1 + 440) + 160LL);
  BattleEndPopup::addElementAppearEx(v282, v240, v276, 0);
  v283 = *(*(a1 + 440) + 226LL);
  v284 = MovieClip::getMovieClipByName(v276, "planet_exhausted_container");
  Rect::Rect(v477);
  DisplayObject::getBounds(v284, v276, v477, 0);
  v285 = *(v477 + 1);
  if ( v284 )
  {
    *(v284 + 8) = v283;
    if ( v283 )
    {
      v286 = MovieClip::getTextFieldByName(v284, "txt");
      v287 = StringTable::getString("TID_DAILY_COINS_COLLECTED_END_SCREEN");
      TextField::setText(v286, v287);
      v288 = HIDWORD(v479);
      if ( HIDWORD(v479) == v479 )
      {
        v289 = 2 * HIDWORD(v479) ? 2 * HIDWORD(v479) : 5;
        if ( SHIDWORD(v479) < v289 )
        {
          if ( v289 >> 61 )
            v290 = -1;
          else
            v290 = 8LL * v289;
          v291 = ___Znam(v290);
          v292 = v478;
          v293 = (v288 - 1);
          v294 = v291;
          if ( v288 >= 1 )
          {
            v295 = v293 + 1;
            v296 = v288;
            v297 = v478;
            v298 = v291;
            if ( (v293 + 1) < 4 )
              goto LABEL_302;
            v299 = 8 * v293 + 8;
            if ( v291 < v478 + v299 )
            {
              v257 = v291 + v299 > v478;
              v296 = v288;
              v297 = v478;
              v298 = v291;
              if ( v257 )
                goto LABEL_302;
            }
            v300 = 8 * (v295 & 0x1FFFFFFFCLL);
            v301 = (v291 + 16);
            v296 = v288 - (v295 & 0xFFFFFFFC);
            v297 = (v478 + v300);
            v298 = (v291 + v300);
            v302 = (v478 + 16);
            v303 = v295 & 0x1FFFFFFFCLL;
            do
            {
              v304 = *(v302 - 1);
              v305 = *v302;
              v303 -= 4;
              v302 += 2;
              *(v301 - 1) = v304;
              *v301 = v305;
              v301 += 2;
            }
            while ( v303 );
            if ( v295 != (v295 & 0x1FFFFFFFCLL) )
            {
LABEL_302:
              do
              {
                v306 = *v297++;
                --v296;
                *v298++ = v306;
              }
              while ( v296 > 0 );
            }
          }
          if ( v292 )
          {
            ___ZdaPv(v292);
            v288 = HIDWORD(v479);
          }
          v478 = v294;
          LODWORD(v479) = v289;
        }
      }
      HIDWORD(v479) = v288 + 1;
      *(v478 + v288) = v284;
    }
  }
  v307 = ___Znwm(0x10u);
  *v307 = off_D49330;
  *(v307 + 8) = 1050253722;
  SequencedExecution::add(v240, v307);
  v308 = MovieClip::getMovieClipByName(v276, "total_container");
  BattleEndMessage::getKeyRewardForCompletedGoals(*v93, 1);
  KeyRewardForCompletedGoals = BattleEndMessage::getKeyRewardForCompletedGoals(*v93, 5);
  BattleEndPopup::setTotalCoinsElement(KeyRewardForCompletedGoals, v308);
  v310 = String::String(v476, "outcome_container");
  BattleEndPopup::setGainedCoinsElement(v310, v240, &v478, v276, v281, v476, v524, 0);
  String::~String(v476);
  v311 = MovieClip::getMovieClipByName(v276, "total_container");
  BattleEndPopup::updateTotalCoinsElement(v311, v240, 0, v311, 0, v281);
  LODWORD(v308) = BattleEndMessage::getKeyRewardForCompletedGoals(*v93, 1);
  String::String(v475, "rank_up_container");
  v312 = String::String(v474, "TID_BATTLE_END_GAIN_LABEL_RANK_UP");
  BattleEndPopup::setGainedCoinsElement(v312, v240, &v478, v276, v308, v475, v474, 0);
  String::~String(v474);
  String::~String(v475);
  v313 = MovieClip::getMovieClipByName(v276, "total_container");
  BattleEndPopup::updateTotalCoinsElement(v313, v240, 0, v313, v281, v308);
  LODWORD(v308) = v308 + v281;
  v314 = BattleEndMessage::getKeyRewardForCompletedGoals(*v93, 5);
  String::String(v473, "level_up_container");
  v315 = String::String(v472, "TID_BATTLE_END_GAIN_LABEL_LEVEL_UP");
  BattleEndPopup::setGainedCoinsElement(v315, v240, &v478, v276, v314, v473, v472, 0);
  String::~String(v472);
  String::~String(v473);
  v316 = MovieClip::getMovieClipByName(v276, "total_container");
  BattleEndPopup::updateTotalCoinsElement(v316, v240, 0, v316, v308, v314);
  v317 = *(*v93 + 176);
  v318 = v314 + v308;
  String::String(v471, "double_container");
  v319 = String::String(v470, "TID_DOUBLE_TOKEN_WEEKEND");
  BattleEndPopup::setGainedCoinsElement(v319, v240, &v478, v276, v317, v471, v470, 1);
  String::~String(v470);
  String::~String(v471);
  v320 = MovieClip::getMovieClipByName(v276, "total_container");
  BattleEndPopup::updateTotalCoinsElement(v320, v240, 0, v320, v318, v317);
  v321 = MovieClip::getMovieClipByName(v276, "total_container");
  v322 = HIDWORD(v479);
  v323 = v321;
  if ( HIDWORD(v479) == v479 )
  {
    v324 = 2 * HIDWORD(v479) ? 2 * HIDWORD(v479) : 5;
    if ( SHIDWORD(v479) < v324 )
    {
      if ( v324 >> 61 )
        v325 = -1;
      else
        v325 = 8LL * v324;
      v326 = ___Znam(v325);
      v327 = v478;
      v328 = (v322 - 1);
      v329 = v326;
      if ( v322 >= 1 )
      {
        v330 = v328 + 1;
        v331 = v322;
        v332 = v478;
        v333 = v326;
        if ( (v328 + 1) < 4 )
          goto LABEL_303;
        v334 = 8 * v328 + 8;
        if ( v326 < v478 + v334 )
        {
          v257 = v326 + v334 > v478;
          v331 = v322;
          v332 = v478;
          v333 = v326;
          if ( v257 )
            goto LABEL_303;
        }
        v335 = 8 * (v330 & 0x1FFFFFFFCLL);
        v336 = (v326 + 16);
        v331 = v322 - (v330 & 0xFFFFFFFC);
        v332 = (v478 + v335);
        v333 = (v326 + v335);
        v337 = (v478 + 16);
        v338 = v330 & 0x1FFFFFFFCLL;
        do
        {
          v339 = *(v337 - 1);
          v340 = *v337;
          v338 -= 4;
          v337 += 2;
          *(v336 - 1) = v339;
          *v336 = v340;
          v336 += 2;
        }
        while ( v338 );
        if ( v330 != (v330 & 0x1FFFFFFFCLL) )
        {
LABEL_303:
          do
          {
            v341 = *v332++;
            --v331;
            *v333++ = v341;
          }
          while ( v331 > 0 );
        }
      }
      if ( v327 )
      {
        ___ZdaPv(v327);
        v322 = HIDWORD(v479);
      }
      v478 = v329;
      v240 = v457;
      LODWORD(v479) = v324;
    }
  }
  HIDWORD(v479) = v322 + 1;
  *(v478 + v322) = v323;
  v342 = MovieClip::getMovieClipByName(v276, "total_container");
  v343 = DisplayObject::getY(v342);
  v344 = MovieClip::getMovieClipByName(v276, "double_container");
  String::String(v469, "DoubleTokenGold");
  ColorGradientByName = LogicDataTables::getColorGradientByName(v469, 0);
  String::~String(v469);
  v346 = MovieClip::getTextFieldByName(v344, "label_txt");
  v347 = StringTable::getString("TID_DOUBLE_TOKEN_WEEKEND");
  DecoratedTextField::setupDecoratedText(v346, v347, ColorGradientByName);
  v348 = *v93;
  v349 = *(*v93 + 172);
  if ( v349 >= 1 )
  {
    v449 = *(v348 + 180);
    String::String(v468, "doubler_container");
    v350 = String::String(v467, "TID_BATTLE_END_GAIN_LABEL_COIN_DOUBLER");
    v447 = v449 + v349;
    BattleEndPopup::setGainedCoinsElement(v350, 0, 0, v276, v449 + v349, v468, v467, 0);
    String::~String(v467);
    String::~String(v468);
    v351 = MovieClip::getMovieClipByName(v276, "doubler_container");
    BattleEndPopup::addElementAppearEx(v351, v240, v351, 1);
    v352 = ___Znwm(0x10u);
    *v352 = off_D49330;
    *(v352 + 8) = 1045220557;
    SequencedExecution::add(v240, v352);
    v353 = ___Znwm(0x18u);
    v354 = MovieClip::getMovieClipByName(v276, "totaldouble_container");
    *v353 = off_D52200;
    *(v353 + 8) = 0;
    *(v353 + 16) = 0;
    if ( ZN6Assert7g_falseE )
    {
      while ( 1 )
        ;
    }
    *(v353 + 8) = v354;
    v355 = v317 + v318;
    *(v353 + 16) = 1;
    SequencedExecution::add(v240, v353);
    v356 = ___Znwm(0x10u);
    *v356 = off_D49330;
    *(v356 + 8) = 1045220557;
    SequencedExecution::add(v240, v356);
    v357 = MovieClip::getMovieClipByName(v276, "totaldouble_container");
    BattleEndPopup::setTotalCoinsElement(v357, v357);
    v358 = ___Znwm(0x10u);
    ParallelExecution::ParallelExecution(v358);
    v359 = MovieClip::getMovieClipByName(v276, "totaldouble_container");
    BattleEndPopup::updateTotalCoinsElement(v359, 0, v358, v359, v355, v349);
    v360 = MovieClip::getMovieClipByName(v276, "doubler_container");
    v361 = MovieClip::getTextFieldByName(v360, "txt");
    v362 = ___Znwm(0x70u);
    v363 = fminf(v349 * 0.09, 2.0);
    String::String(v466, "%i");
    String::String(v465, &str_12_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3104);
    String::String(v464, &str_12_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3104);
    String::String(v526, "token_rewards_container");
    v364 = BattleEndPopup::getChildClip(a1, v526);
    String::~String(v526);
    v365 = MovieClip::getMovieClipByName(v364, "coin_icon");
    TextTween::TextTween(v362, v361, v447, v449, v466, v465, v464, v365, v363);
    ParallelExecution::add(v358, v362);
    String::~String(v464);
    String::~String(v465);
    String::~String(v466);
    SequencedExecution::add(v240, v358);
  }
  v366 = MovieClip::getMovieClipByName(v276, "coin_shower_element");
  v367 = v456;
  v368 = *(*v456 + 216);
  if ( v368 >= 1 )
  {
    v369 = v366;
    v370 = MovieClip::getTextFieldByName(v366, "label_txt");
    v371 = StringTable::getString("TID_BATTLE_END_COIN_SHOWER");
    TextField::setText(v370, v371);
    MovieClipHelper::scaleMultilineText(v370);
    BattleEndPopup::addElementAppearEx(v372, v240, v369, 0);
    v373 = ___Znwm(0x70u);
    v374 = MovieClip::getTextFieldByName(v369, "txt");
    String::String(v463, "%i");
    String::String(v462, "ui_firstcoin");
    String::String(v461, "ui_coin_gain");
    v375 = MovieClip::getMovieClipByName(v369, "coin_icon");
    *v373 = off_D4D808;
    String::String((v373 + 40));
    String::String((v373 + 56));
    String::String((v373 + 72));
    v240 = v457;
    *(v373 + 88) = 0;
    *(v373 + 96) = 0;
    *(v373 + 104) = 0;
    *(v373 + 108) = 0;
    *(v373 + 24) = 0;
    *(v373 + 32) = 0;
    *(v373 + 8) = v374;
    *(v373 + 16) = 0;
    *(v373 + 24) = 1;
    *(v373 + 28) = v368;
    *(v373 + 32) = fminf(v368 * 0.09, 2.0);
    String::operator=(v373 + 40, v463);
    String::operator=(v373 + 56, v462);
    String::operator=(v373 + 72, v461);
    v376 = *(v373 + 24);
    *(v373 + 16) = v375;
    *(v373 + 88) = v376;
    SequencedExecution::add(v457, v373);
    String::~String(v461);
    String::~String(v462);
    String::~String(v463);
    v377 = HIDWORD(v479);
    if ( HIDWORD(v479) == v479 && (2 * HIDWORD(v479) ? (v378 = 2 * HIDWORD(v479)) : (v378 = 5), SHIDWORD(v479) < v378) )
    {
      if ( v378 >> 61 )
        v379 = -1;
      else
        v379 = 8LL * v378;
      v380 = ___Znam(v379);
      v381 = v478;
      v367 = v456;
      v382 = (v377 - 1);
      v383 = v380;
      if ( v377 >= 1 )
      {
        v384 = v382 + 1;
        v385 = v377;
        v386 = v478;
        v387 = v380;
        if ( (v382 + 1) < 4 )
          goto LABEL_304;
        v388 = 8 * v382 + 8;
        if ( v380 < v478 + v388 )
        {
          v257 = v380 + v388 > v478;
          v385 = v377;
          v386 = v478;
          v387 = v380;
          if ( v257 )
            goto LABEL_304;
        }
        v389 = 8 * (v384 & 0x1FFFFFFFCLL);
        v390 = (v380 + 16);
        v385 = v377 - (v384 & 0xFFFFFFFC);
        v386 = (v478 + v389);
        v387 = (v380 + v389);
        v391 = (v478 + 16);
        v392 = v384 & 0x1FFFFFFFCLL;
        do
        {
          v393 = *(v391 - 1);
          v394 = *v391;
          v392 -= 4;
          v391 += 2;
          *(v390 - 1) = v393;
          *v390 = v394;
          v390 += 2;
        }
        while ( v392 );
        if ( v384 != (v384 & 0x1FFFFFFFCLL) )
        {
LABEL_304:
          do
          {
            v395 = *v386++;
            --v385;
            *v387++ = v395;
          }
          while ( v385 > 0 );
        }
      }
      if ( v381 )
      {
        ___ZdaPv(v381);
        v377 = HIDWORD(v479);
      }
      v478 = v383;
      LODWORD(v479) = v378;
    }
    else
    {
      v367 = v456;
    }
    HIDWORD(v479) = v377 + 1;
    *(v478 + v377) = v369;
  }
  MovieClip::getMovieClipByName(v276, "outcome_container");
  if ( SHIDWORD(v479) >= 1 )
  {
    v396 = 0;
    do
    {
      v397 = *(v478 + v396);
      Rect::Rect(v525);
      DisplayObject::getBounds(v397, v397[6], v525, 0);
      v398 = DisplayObject::getY(v397);
      DisplayObject::setY(v397, (v398 + v285) - *(v525 + 1));
      v285 = (*(*v397 + 96))(v397) + v285;
      Rect::~Rect(v525);
      ++v396;
    }
    while ( v396 < SHIDWORD(v479) );
  }
  v399 = MovieClip::getMovieClipByName(v276, "total_container");
  v400 = DisplayObject::getY(v399);
  v401 = MovieClip::getMovieClipByName(v276, "totaldouble_container");
  v402 = MovieClip::getMovieClipByName(v276, "totaldouble_container");
  v403 = DisplayObject::getY(v402);
  v404 = v343 - v400;
  DisplayObject::setY(v401, v403 - v404);
  v405 = MovieClip::getMovieClipByName(v276, "doubler_container");
  v406 = MovieClip::getMovieClipByName(v276, "doubler_container");
  v407 = DisplayObject::getY(v406);
  DisplayObject::setY(v405, v407 - v404);
  v408 = DisplayObject::getHeight(v276);
  v409 = v277 - *&v408;
  v451->n128_u8[8] = 1;
  v410 = DisplayObject::getHeight(v451);
  DisplayObject::setHeight(v451, *&v410 - v409);
  v411 = DisplayObject::getY(v276);
  DisplayObject::setY(v276, v411 + ((v409 + v274) * 0.5));
  v412 = DisplayObject::getY(v455);
  DisplayObject::setY(v455, v412 + ((v409 + v274) * 0.5));
  v413 = BrawlTvManager::sm_pInstance;
  if ( !BrawlTvManager::sm_pInstance )
  {
    v413 = ___Znwm(0x14u);
    BrawlTvManager::BrawlTvManager(v413);
    BrawlTvManager::sm_pInstance = v413;
  }
  if ( (BrawlTvManager::isBrawlTvOn(v413) & 1) != 0
    || BattleMode::getInstance() && (*(*(BattleMode::getInstance() + 48) + 328LL) - 1) < 2
    || !*(a1 + 448)
    || *(*v367 + 304) != 12 )
  {
    if ( BattleEndPopup::shouldShowExitButton() )
    {
      v418 = *(a1 + 336);
      *(v418 + 8) = 0;
      v419 = ___Znwm(0x20u);
      v420 = *(a1 + 472);
      v414 = v419;
      *v419 = off_D53C90;
      *(v419 + 24) = 0;
      *(v419 + 16) = v418;
      *(v419 + 8) = v420;
      if ( !*(a1 + 520) )
        goto LABEL_286;
    }
    else
    {
      v414 = 0;
      if ( !*(a1 + 520) )
        goto LABEL_286;
    }
  }
  else
  {
    *(*(a1 + 336) + 8LL) = 0;
    v414 = ___Znwm(0x10u);
    ParallelExecution::ParallelExecution(v414);
    v415 = ___Znwm(0x20u);
    v416 = *(a1 + 384);
    v417 = *(a1 + 472);
    *v415 = off_D53C90;
    *(v415 + 24) = 0;
    *(v415 + 16) = v416;
    *(v415 + 8) = v417;
    ParallelExecution::add(v414, v415);
    if ( !*(a1 + 520) )
    {
LABEL_286:
      if ( !v414 )
        goto LABEL_288;
      goto LABEL_287;
    }
  }
  v421 = ___Znwm(0x10u);
  ParallelExecution::ParallelExecution(v421);
  if ( v414 )
    ParallelExecution::add(v421, v414);
  if ( *(a1 + 536) > 1 )
  {
    String::String(v460, "play_again_container");
    v422 = BattleEndPopup::getChildClip(a1, v460);
    String::~String(v460);
    *(v422 + 8) = 0;
    v423 = ___Znwm(0x20u);
    v424 = *(a1 + 472);
    *v423 = off_D53C90;
    *(v423 + 24) = 0;
    *(v423 + 16) = v422;
    *(v423 + 8) = v424;
    ParallelExecution::add(v421, v423);
  }
  v425 = *(a1 + 344);
  *(v425 + 8) = 0;
  v426 = ___Znwm(0x20u);
  v427 = *(a1 + 472);
  *v426 = off_D53C90;
  *(v426 + 24) = 0;
  *(v426 + 16) = v425;
  *(v426 + 8) = v427;
  ParallelExecution::add(v421, v426);
  if ( *(a1 + 536) >= 1 )
  {
    v428 = 0;
    v429 = 0;
    do
    {
      v430 = *(a1 + 392);
      *(*(v430 + v428) + 8LL) = 0;
      v431 = ___Znwm(0x20u);
      v432 = *(v430 + v428);
      v433 = *(a1 + 472);
      *v431 = off_D53C90;
      *(v431 + 24) = 0;
      *(v431 + 16) = v432;
      *(v431 + 8) = v433;
      ParallelExecution::add(v421, v431);
      ++v429;
      v428 += 8;
    }
    while ( v429 < *(a1 + 536) );
  }
  v414 = v421;
LABEL_287:
  SequencedExecution::add(v240, v414);
LABEL_288:
  v434 = MovieClip::getTextFieldByName(*(*(a1 + 336) + 96LL), "txt");
  v435 = BrawlTvManager::sm_pInstance;
  v436 = v434;
  if ( !BrawlTvManager::sm_pInstance )
  {
    v435 = ___Znwm(0x14u);
    BrawlTvManager::BrawlTvManager(v435);
    BrawlTvManager::sm_pInstance = v435;
  }
  if ( (BrawlTvManager::isBrawlTvOn(v435) & 1) != 0 )
    v437 = "TID_BRAWL_TV_OFF_RETURN_HOME";
  else
    v437 = "TID_BATTLE_END_RETURN_HOME";
  v438 = StringTable::getString(v437);
  TextField::setText(v436, v438);
  Rect::~Rect(v477);
  if ( v478 )
    ___ZdaPv(v478);
  if ( v458 )
    ___ZdaPv(v458);
  String::~String(v524);
  return v240;
}
// 2ADBFC: conditional instruction was optimized away because w8.4 is in (<2u|3..4|>=6u)
// 2AD44C: variable 'v445' is possibly undefined
// 2AD538: variable 'v446' is possibly undefined
// 2AD65C: variable 'v122' is possibly undefined
// 2ADA78: variable 'v113' is possibly undefined
// 2ADF64: variable 'v178' is possibly undefined
// 2AE184: variable 'v198' is possibly undefined
// 2AE2A8: variable 'v204' is possibly undefined
// 2AE5E0: variable 'v221' is possibly undefined
// 2AE69C: variable 'v231' is possibly undefined
// 2AE6E8: variable 'v234' is possibly undefined
// 2AEA80: variable 'v282' is possibly undefined
// 2AF304: variable 'v372' is possibly undefined
// 2AFA64: variable 'v444' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// D29098: using guessed type void (__fastcall *off_D29098[2])(PlayHeroAnimation *__hidden this);
// D3E3C0: using guessed type void (__fastcall *off_D3E3C0[2])(PlayAnimation *__hidden this);
// D460E8: using guessed type void (__fastcall *off_D460E8[2])(PlaySoundExecution *__hidden this);
// D49330: using guessed type void (__fastcall *off_D49330[2])(Wait *__hidden this);
// D4D808: using guessed type void (__fastcall *off_D4D808[2])(TextTween *__hidden this);
// D52200: using guessed type void (__fastcall *off_D52200[2])(SetVisible *__hidden this);
// D53C90: using guessed type void (__fastcall *off_D53C90[2])(FadeIn *__hidden this);
// D627B0: using guessed type void (__fastcall *off_D627B0[2])(SetupQuestCounter *__hidden this);
// D70708: using guessed type void (__fastcall *off_D70708[2])(TweenClip *__hidden this);
// 11F2DC8: using guessed type char BattleEndPopup::sm_lastPvpGameVictory;
// 11F76C8: using guessed type __int64 BrawlTvManager::sm_pInstance;

//----- (00000000002B8528) ----------------------------------------------------
bool __fastcall BattleEndPopup::isDefeat(__int64 a1)
{
  __int64 v1; // x9
  int v2; // w8
  int v4; // w9
  _BOOL4 v5; // w10
  _BOOL4 v6; // w9

  v1 = *(a1 + 440);
  v2 = *(v1 + 152);
  if ( v2 == 2 )
    return *(v1 + 156) > 5;
  v4 = *(v1 + 156);
  v5 = v4 > 3;
  v6 = v4 == 1;
  if ( v2 == 5 )
    return v5;
  else
    return v6;
}

//----- (00000000002C0E70) ----------------------------------------------------
void __fastcall BattleEndPopup::displayBattleEndHackCoopSurvival(char a1, int a2)
{
  __int64 DummyCoopSurvivalMessage; // x19
  __int64 Instance; // x20
  __int64 v4; // x21

  DummyCoopSurvivalMessage = BattleEndMessage::createDummyCoopSurvivalMessage(a1 & 1, a2);
  Instance = GUI::getInstance();
  v4 = ___Znwm(0x358u);
  BattleEndPopup::BattleEndPopup(v4, DummyCoopSurvivalMessage, 0);
  GUI::showPopup(Instance, v4, 1, 0, 0);
}

//----- (00000000002D2650) ----------------------------------------------------
// Alternative name is '_ZN14BattleEndPopupC1EP16BattleEndMessagePK20LogicBattlePlayerMap'
void __fastcall BattleEndPopup::BattleEndPopup(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // x0
  __int64 v7; // x8
  __int64 **v8; // x23
  __int64 MovieClip; // x0
  __int64 v10; // x21
  float v11; // s1
  int v12; // w28
  char *v13; // x9
  unsigned __int64 v14; // x8
  __int64 *v15; // x25
  signed __int64 v16; // x26
  unsigned __int64 v17; // x9
  __int64 v18; // x8
  unsigned __int64 v19; // x8
  unsigned __int64 v20; // x22
  char *v21; // x27
  char *v22; // x24
  _QWORD *v23; // x24
  __int64 v24; // x24
  _DWORD *v25; // x8
  int v26; // w9
  __int64 v27; // x24
  __int64 v28; // x0
  __int64 v29; // x0
  __int64 v30; // x0
  __int64 v31; // x0
  __int64 v32; // x0
  __int64 v33; // x0
  __int64 v34; // x0
  __int64 v35; // x0
  __int64 v36; // x0
  __int64 v37; // x0
  __int64 v38; // x0
  __int64 v39; // x0
  __int64 v40; // x0
  __int64 v41; // x0
  __int64 v42; // x0
  __int64 v43; // x0
  __int64 v44; // x0
  __int64 v45; // x0
  __int64 v46; // x0
  __int64 v47; // x0
  __int64 *v48; // x8
  __int64 *v49; // x9
  __int64 v50; // x20
  __int64 v51; // x0
  __int64 v52; // x21
  __int64 v53; // x0
  __int64 v54; // x8
  __int64 v55; // x21
  __int64 v56; // x20
  __int64 v57; // x8
  __int64 v58; // x0
  __int64 TextFieldByName; // x21
  void *String; // x0
  __int64 v61; // x22
  __int64 v62; // x0
  __int64 v63; // x0
  __int64 v64; // x8
  __int64 v65; // x20
  __int64 v66; // x21
  __int64 v67; // x8
  __int64 v68; // x0
  __int64 MovieClipByName; // x0
  __int64 v70; // x21
  void *v71; // x0
  __int64 v72; // x0
  __int64 v73; // x20
  void *v74; // x0
  __int64 v75; // x8
  __int64 v76; // x9
  __int64 ChildClip; // x20
  int v78; // w21
  __int64 v79; // x23
  __int64 *v80; // x8
  __int64 *v81; // x9
  _BYTE *v82; // x24
  signed __int64 v83; // x25
  __int64 v84; // x28
  __int64 v85; // x8
  unsigned __int64 v86; // x8
  unsigned __int64 v87; // x22
  char *v88; // x26
  __int64 *v89; // x28
  char *v90; // x22
  _QWORD *v91; // x28
  char *v92; // x9
  unsigned __int64 v93; // x8
  _BYTE *v94; // x24
  signed __int64 v95; // x25
  __int64 v96; // x28
  __int64 v97; // x8
  unsigned __int64 v98; // x8
  unsigned __int64 v99; // x22
  char *v100; // x26
  char *v101; // x28
  char *v102; // x22
  _QWORD *v103; // x28
  char *v104; // x9
  unsigned __int64 v105; // x8
  _BYTE *v106; // x24
  signed __int64 v107; // x25
  __int64 v108; // x28
  __int64 v109; // x8
  unsigned __int64 v110; // x8
  unsigned __int64 v111; // x22
  char *v112; // x26
  char *v113; // x28
  char *v114; // x22
  _QWORD *v115; // x28
  char *v116; // x9
  unsigned __int64 v117; // x8
  _BYTE *v118; // x24
  signed __int64 v119; // x25
  __int64 v120; // x28
  __int64 v121; // x8
  unsigned __int64 v122; // x8
  unsigned __int64 v123; // x22
  char *v124; // x26
  char *v125; // x28
  char *v126; // x22
  _QWORD *v127; // x28
  __int64 v128; // x8
  __int64 v129; // x22
  int v130; // w21
  int v131; // w8
  _BYTE *v132; // x2
  __int64 v133; // x21
  float v134; // s8
  long double Width; // q0
  __int64 *v136; // x8
  __int64 v137; // x20
  float v138; // s0
  __int64 v139; // x20
  float v140; // s8
  long double v141; // q0
  __int64 v142; // x20
  float v143; // s8
  long double v144; // q0
  __int64 v145; // x20
  float v146; // s8
  long double v147; // q0
  __int64 v148; // x8
  __int64 v149; // x20
  __int64 v150; // x21
  __int64 v151; // x8
  __int64 v152; // x20
  __int64 v153; // x21
  __int64 v154; // x20
  void *v155; // x0
  int v156; // w20
  __int64 v157; // x0
  __int64 v158; // x21
  void *v159; // x0
  __int64 v160; // x0
  __int64 v161; // x20
  float v162; // s0
  __int64 v163; // x20
  __int64 v164; // x21
  __int64 v165; // x21
  __int64 v166; // x21
  __int64 v167; // x20
  __int64 v168; // x20
  __int64 v169; // x20
  __int64 v170; // x21
  __int64 v171; // x20
  __int64 RankedQuestElement; // x20
  __int64 v173; // x21
  _QWORD *v174; // x20
  __int64 v175; // x20
  __int64 v176; // x20
  __int64 v177; // x20
  void *v178; // x0
  __int64 OutcomeBg; // x0
  __int64 v180; // x9
  __int64 v181; // x8
  __int64 v182; // x20
  _BYTE *v183; // x21
  char *v184; // x1
  _BYTE *v185; // x0
  int v186; // w8
  int v187; // w9
  _BOOL4 v188; // w8
  _BOOL4 v189; // w10
  _BOOL4 v190; // w9
  _QWORD *MusicByName; // x0
  __int64 v192; // x20
  __int64 v193; // x20
  __int64 v194; // x0
  int v195; // [xsp+0h] [xbp-550h]
  int v196; // [xsp+0h] [xbp-550h]
  double v197; // [xsp+0h] [xbp-550h]
  int v198; // [xsp+0h] [xbp-550h]
  __int64 **v199; // [xsp+10h] [xbp-540h]
  __int64 v200; // [xsp+20h] [xbp-530h]
  __int64 *v201; // [xsp+28h] [xbp-528h]
  __int64 v202; // [xsp+38h] [xbp-518h]
  _BYTE v203[16]; // [xsp+40h] [xbp-510h] BYREF
  _BYTE v204[16]; // [xsp+50h] [xbp-500h] BYREF
  _BYTE v205[16]; // [xsp+60h] [xbp-4F0h] BYREF
  _BYTE v206[16]; // [xsp+70h] [xbp-4E0h] BYREF
  _BYTE v207[16]; // [xsp+80h] [xbp-4D0h] BYREF
  _BYTE v208[16]; // [xsp+90h] [xbp-4C0h] BYREF
  _BYTE v209[16]; // [xsp+A0h] [xbp-4B0h] BYREF
  _BYTE v210[16]; // [xsp+B0h] [xbp-4A0h] BYREF
  _BYTE v211[16]; // [xsp+C0h] [xbp-490h] BYREF
  _BYTE v212[16]; // [xsp+D0h] [xbp-480h] BYREF
  _BYTE v213[16]; // [xsp+E0h] [xbp-470h] BYREF
  _BYTE v214[16]; // [xsp+F0h] [xbp-460h] BYREF
  _BYTE v215[16]; // [xsp+100h] [xbp-450h] BYREF
  _BYTE v216[16]; // [xsp+110h] [xbp-440h] BYREF
  _BYTE v217[16]; // [xsp+120h] [xbp-430h] BYREF
  _BYTE v218[16]; // [xsp+130h] [xbp-420h] BYREF
  _BYTE v219[16]; // [xsp+140h] [xbp-410h] BYREF
  _BYTE v220[16]; // [xsp+150h] [xbp-400h] BYREF
  _BYTE v221[16]; // [xsp+160h] [xbp-3F0h] BYREF
  _BYTE v222[16]; // [xsp+170h] [xbp-3E0h] BYREF
  _BYTE v223[16]; // [xsp+180h] [xbp-3D0h] BYREF
  _BYTE v224[16]; // [xsp+190h] [xbp-3C0h] BYREF
  _BYTE v225[16]; // [xsp+1A0h] [xbp-3B0h] BYREF
  _BYTE v226[16]; // [xsp+1B0h] [xbp-3A0h] BYREF
  _BYTE v227[16]; // [xsp+1C0h] [xbp-390h] BYREF
  _BYTE v228[16]; // [xsp+1D0h] [xbp-380h] BYREF
  _BYTE v229[16]; // [xsp+1E0h] [xbp-370h] BYREF
  _BYTE v230[16]; // [xsp+1F0h] [xbp-360h] BYREF
  _BYTE v231[16]; // [xsp+200h] [xbp-350h] BYREF
  _BYTE v232[16]; // [xsp+210h] [xbp-340h] BYREF
  _BYTE v233[16]; // [xsp+220h] [xbp-330h] BYREF
  _BYTE v234[16]; // [xsp+230h] [xbp-320h] BYREF
  _BYTE v235[16]; // [xsp+240h] [xbp-310h] BYREF
  _BYTE v236[16]; // [xsp+250h] [xbp-300h] BYREF
  _BYTE v237[16]; // [xsp+260h] [xbp-2F0h] BYREF
  _QWORD v238[2]; // [xsp+270h] [xbp-2E0h] BYREF
  _BYTE v239[16]; // [xsp+280h] [xbp-2D0h] BYREF
  _BYTE v240[16]; // [xsp+290h] [xbp-2C0h] BYREF
  _BYTE v241[16]; // [xsp+2A0h] [xbp-2B0h] BYREF
  _BYTE v242[16]; // [xsp+2B0h] [xbp-2A0h] BYREF
  _BYTE v243[16]; // [xsp+2C0h] [xbp-290h] BYREF
  _BYTE v244[16]; // [xsp+2D0h] [xbp-280h] BYREF
  _BYTE v245[16]; // [xsp+2E0h] [xbp-270h] BYREF
  _BYTE v246[16]; // [xsp+2F0h] [xbp-260h] BYREF
  _QWORD v247[2]; // [xsp+300h] [xbp-250h] BYREF
  _BYTE v248[16]; // [xsp+310h] [xbp-240h] BYREF
  _BYTE v249[16]; // [xsp+320h] [xbp-230h] BYREF
  _BYTE v250[16]; // [xsp+330h] [xbp-220h] BYREF
  _QWORD v251[2]; // [xsp+340h] [xbp-210h] BYREF
  _BYTE v252[16]; // [xsp+350h] [xbp-200h] BYREF
  _BYTE v253[16]; // [xsp+360h] [xbp-1F0h] BYREF
  _BYTE v254[16]; // [xsp+370h] [xbp-1E0h] BYREF
  _BYTE v255[16]; // [xsp+380h] [xbp-1D0h] BYREF
  _BYTE v256[16]; // [xsp+390h] [xbp-1C0h] BYREF
  _BYTE v257[16]; // [xsp+3A0h] [xbp-1B0h] BYREF
  _BYTE v258[16]; // [xsp+3B0h] [xbp-1A0h] BYREF
  _BYTE v259[16]; // [xsp+3C0h] [xbp-190h] BYREF
  _BYTE v260[16]; // [xsp+3D0h] [xbp-180h] BYREF
  _BYTE v261[16]; // [xsp+3E0h] [xbp-170h] BYREF
  _BYTE v262[16]; // [xsp+3F0h] [xbp-160h] BYREF
  _DWORD v263[4]; // [xsp+400h] [xbp-150h] BYREF
  _BYTE v264[16]; // [xsp+410h] [xbp-140h] BYREF
  _BYTE v265[16]; // [xsp+420h] [xbp-130h] BYREF
  _BYTE v266[16]; // [xsp+430h] [xbp-120h] BYREF
  _BYTE v267[16]; // [xsp+440h] [xbp-110h] BYREF
  _BYTE v268[16]; // [xsp+450h] [xbp-100h] BYREF
  _BYTE v269[16]; // [xsp+460h] [xbp-F0h] BYREF
  _BYTE v270[16]; // [xsp+470h] [xbp-E0h] BYREF
  _BYTE v271[16]; // [xsp+480h] [xbp-D0h] BYREF
  _BYTE v272[16]; // [xsp+490h] [xbp-C0h] BYREF
  _BYTE v273[16]; // [xsp+4A0h] [xbp-B0h] BYREF
  _BYTE v274[16]; // [xsp+4B0h] [xbp-A0h] BYREF
  _QWORD v275[2]; // [xsp+4C0h] [xbp-90h] BYREF
  _BYTE v276[16]; // [xsp+4D0h] [xbp-80h] BYREF
  __int64 v277; // [xsp+4E0h] [xbp-70h]

  v277 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v267, "sc/ui.sc");
  String::String(v266, "screen_area");
  String::String(v265, &str_12_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3104);
  String::String(v264, &str_12_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3104);
  String::String(v263, &str_12_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3104);
  PopupBase::PopupBase(a1, v267, v266, 0, 0, v265, v264, v263);
  String::~String(v263);
  String::~String(v264);
  String::~String(v265);
  String::~String(v266);
  String::~String(v267);
  *a1 = off_D504B0;
  *(a1 + 96) = &off_D50710;
  *(a1 + 576) = 0u;
  *(a1 + 608) = 0u;
  *(a1 + 424) = 0u;
  *(a1 + 440) = 0u;
  *(a1 + 456) = 0u;
  *(a1 + 504) = -1;
  *(a1 + 472) = 1045220557;
  *(a1 + 336) = 0u;
  *(a1 + 352) = 0u;
  *(a1 + 368) = 0u;
  *(a1 + 384) = 0u;
  *(a1 + 400) = 0u;
  *(a1 + 672) = 0u;
  *(a1 + 688) = 0u;
  *(a1 + 704) = 0u;
  *(a1 + 720) = 0u;
  *(a1 + 736) = 0u;
  *(a1 + 752) = 0u;
  *(a1 + 768) = 0u;
  *(a1 + 784) = 0u;
  *(a1 + 800) = 0u;
  *(a1 + 816) = 0u;
  *(a1 + 832) = 0;
  *(a1 + 512) = 0;
  *(a1 + 534) = 0;
  *(a1 + 520) = 0u;
  *(a1 + 544) = -1077936128;
  *(a1 + 548) = 0;
  *(a1 + 550) = 0;
  *(a1 + 552) = 0x3F00000000000000LL;
  *(a1 + 560) = 0;
  *(a1 + 564) = 0xBF800000BF800000LL;
  v201 = (a1 + 520);
  *(a1 + 572) = 0;
  *(a1 + 592) = 0;
  *(a1 + 600) = 0;
  *(a1 + 416) = 0;
  *(a1 + 624) = 0;
  *(a1 + 840) = 0;
  *(a1 + 842) = 0;
  *(a1 + 848) = 0;
  *(a1 + 480) = 0;
  *(a1 + 488) = 0;
  *(a1 + 496) = 0;
  *(a1 + 664) = 0;
  *(a1 + 632) = 0u;
  *(a1 + 648) = 0u;
  *(a1 + 440) = a2;
  v200 = a1 + 96;
  if ( a3 )
  {
    v6 = LogicBattlePlayerMap::clone(a3);
    a2 = *(a1 + 440);
  }
  else
  {
    v6 = 0;
  }
  *(a1 + 448) = v6;
  v7 = *(a2 + 296);
  v8 = (a1 + 720);
  v202 = v7;
  MovieClip = GUIContainer::getMovieClip(a1);
  v10 = MovieClip;
  v11 = *(Stage::sm_pInstance + 324);
  if ( v11 == 0.0 )
    v11 = 0.1;
  DisplayObject::setXY(
    MovieClip,
    (*(Stage::sm_pInstance + 484) - ((*(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60)) / v11)) * -0.5,
    (*(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v11)) * -0.5);
  String::String(v262, "battle_end_");
  MovieClipHelper::initScreenContainers(v10, v262, (a1 + 696));
  String::~String(v262);
  String::String(v261, "battle_end_top_left");
  MovieClipHelper::addScreenContainer(v10, v261, 7, (a1 + 696));
  String::~String(v261);
  String::String(v260, "battle_end_bottom_right");
  v199 = (a1 + 696);
  MovieClipHelper::addScreenContainer(v10, v260, 4, (a1 + 696));
  String::~String(v260);
  v12 = 10;
  do
  {
    while ( 1 )
    {
      v13 = *(a1 + 728);
      v14 = *(a1 + 736);
      if ( v13 >= v14 )
        break;
      *v13 = 0;
      *(a1 + 728) = v13 + 8;
LABEL_8:
      if ( !--v12 )
        goto LABEL_26;
    }
    v15 = *v8;
    v16 = v13 - *v8;
    v17 = (v16 >> 3) + 1;
    if ( v17 >> 61 )
      goto LABEL_229;
    v18 = v14 - v15;
    if ( (v18 >> 3) > 0xFFFFFFFFFFFFFFELL )
    {
      v20 = 0x1FFFFFFFFFFFFFFFLL;
LABEL_19:
      v21 = ___Znwm(8 * v20);
      goto LABEL_20;
    }
    v19 = v18 >> 2;
    if ( v19 >= v17 )
      v20 = v19;
    else
      v20 = (v16 >> 3) + 1;
    if ( v20 )
    {
      if ( v20 >> 61 )
LABEL_229:
        __abort();
      goto LABEL_19;
    }
    v21 = 0;
LABEL_20:
    v22 = &v21[8 * (v16 >> 3)];
    *v22 = 0;
    v23 = v22 + 8;
    if ( v16 >= 1 )
      __memcpy(v21, v15, v16);
    *(a1 + 720) = v21;
    *(a1 + 728) = v23;
    *(a1 + 736) = &v21[8 * v20];
    if ( !v15 )
      goto LABEL_8;
    ___ZdlPv(v15);
    --v12;
  }
  while ( v12 );
LABEL_26:
  String::String(v259, "battle_end_player_top_left");
  MovieClipHelper::addScreenContainer(v10, v259, 7, (a1 + 720));
  String::~String(v259);
  String::String(v258, "battle_end_player_right");
  MovieClipHelper::addScreenContainer(v10, v258, 6, (a1 + 720));
  String::~String(v258);
  String::String(v257, "battle_end_player_left");
  MovieClipHelper::addScreenContainer(v10, v257, 5, (a1 + 720));
  String::~String(v257);
  if ( v202 )
  {
    v24 = ___Znwm(0x48u);
    BattleEndRankedRoundsScreen::BattleEndRankedRoundsScreen(v24, a1);
    *(a1 + 648) = v24;
  }
  v25 = *(*(a1 + 440) + 296LL);
  if ( v25 )
  {
    if ( v25[11] <= 0 )
    {
      v26 = v25[7];
      if ( v26 > v25[4] || v26 > v25[5] )
      {
        v27 = ___Znwm(0x70u);
        BattleEndRankedRankUpScreen::BattleEndRankedRankUpScreen(v27, a1);
        *(a1 + 656) = v27;
      }
    }
  }
  v28 = **v199;
  if ( v28 )
    MovieClip::stop(v28);
  v29 = **v8;
  if ( v29 )
    MovieClip::stop(v29);
  v30 = (*v199)[1];
  if ( v30 )
    MovieClip::stop(v30);
  v31 = (*v8)[1];
  if ( v31 )
    MovieClip::stop(v31);
  v32 = (*v199)[2];
  if ( v32 )
    MovieClip::stop(v32);
  v33 = (*v8)[2];
  if ( v33 )
    MovieClip::stop(v33);
  v34 = (*v199)[3];
  if ( v34 )
    MovieClip::stop(v34);
  v35 = (*v8)[3];
  if ( v35 )
    MovieClip::stop(v35);
  v36 = (*v199)[4];
  if ( v36 )
    MovieClip::stop(v36);
  v37 = (*v8)[4];
  if ( v37 )
    MovieClip::stop(v37);
  v38 = (*v199)[5];
  if ( v38 )
    MovieClip::stop(v38);
  v39 = (*v8)[5];
  if ( v39 )
    MovieClip::stop(v39);
  v40 = (*v199)[6];
  if ( v40 )
    MovieClip::stop(v40);
  v41 = (*v8)[6];
  if ( v41 )
    MovieClip::stop(v41);
  v42 = (*v199)[7];
  if ( v42 )
    MovieClip::stop(v42);
  v43 = (*v8)[7];
  if ( v43 )
    MovieClip::stop(v43);
  v44 = (*v199)[8];
  if ( v44 )
    MovieClip::stop(v44);
  v45 = (*v8)[8];
  if ( v45 )
    MovieClip::stop(v45);
  v46 = (*v199)[9];
  if ( v46 )
    MovieClip::stop(v46);
  v47 = (*v8)[9];
  if ( v47 )
    MovieClip::stop(v47);
  v48 = *(a1 + 704);
  v49 = *(a1 + 696);
  if ( v48 != v49 )
  {
    v50 = 0;
    v51 = *v49;
    if ( *v49 )
      goto LABEL_77;
    while ( ++v50 < (v48 - v49) )
    {
      v51 = v49[v50];
      if ( v51 )
      {
LABEL_77:
        MovieClipHelper::autoCreateButtons(v51, v200, a1 + 672);
        v48 = *(a1 + 704);
        v49 = *(a1 + 696);
      }
    }
  }
  BattleEndPopup::sm_lastPvpGameVictory = 0;
  v52 = ___Znwm(0x130u);
  v53 = GUIContainer::getMovieClip(a1);
  ContextMenu::ContextMenu(v52, v200, v53);
  *(a1 + 464) = v52;
  ContextMenu::addButtonType(v52, 8021, 0);
  String::String(v256, "ok_button");
  v54 = *(a1 + 672);
  v55 = 0;
  if ( *(a1 + 680) != v54 )
  {
    v56 = 0;
    while ( 1 )
    {
      v55 = *(v54 + 8 * v56);
      if ( String::equals(v55 + 304, v256) )
        break;
      v54 = *(a1 + 672);
      if ( ++v56 >= ((*(a1 + 680) - v54) >> 3) )
      {
        v55 = 0;
        break;
      }
    }
  }
  *(a1 + 336) = v55;
  String::~String(v256);
  MovieClip::gotoAndStopFrameIndex(*(*(a1 + 336) + 96LL), 0);
  v57 = *(a1 + 336);
  v58 = *(v57 + 96);
  *(v57 + 8) = 0;
  TextFieldByName = MovieClip::getTextFieldByName(v58, "txt");
  String = StringTable::getString("TID_BATTLE_END_PROCEED");
  TextField::setText(TextFieldByName, String);
  String::String(v255, "quests_extra");
  v61 = *(BattleEndPopup::getChildClip(a1, v255) + 48);
  String::String(v254, "quests_extra");
  *(a1 + 416) = DropGUIContainer::createContainer(v61, v254);
  String::~String(v254);
  String::~String(v255);
  v62 = DropGUIContainer::addGameButton(*(a1 + 416), "next_quest_page", 1);
  *(a1 + 352) = v62;
  CustomButton::setButtonListener(v62, v200);
  v63 = DropGUIContainer::addGameButton(*(a1 + 416), "prev_quest_page", 1);
  *(a1 + 360) = v63;
  CustomButton::setButtonListener(v63, v200);
  *(*(a1 + 416) + 8LL) = 0;
  String::String(v253, "play_again_button");
  v64 = *(a1 + 672);
  if ( *(a1 + 680) == v64 )
  {
LABEL_87:
    v66 = 0;
  }
  else
  {
    v65 = 0;
    while ( 1 )
    {
      v66 = *(v64 + 8 * v65);
      if ( String::equals(v66 + 304, v253) )
        break;
      v64 = *(a1 + 672);
      if ( ++v65 >= ((*(a1 + 680) - v64) >> 3) )
        goto LABEL_87;
    }
  }
  *(a1 + 344) = v66;
  String::~String(v253);
  MovieClip::gotoAndStopFrameIndex(*(*(a1 + 344) + 96LL), 0);
  v67 = *(a1 + 344);
  v68 = *(v67 + 96);
  *(v67 + 8) = 0;
  MovieClipByName = MovieClip::getMovieClipByName(v68, "button_playagain");
  v70 = MovieClip::getTextFieldByName(MovieClipByName, "txt");
  v71 = StringTable::getString("TID_BATTLE_END_PLAY_AGAIN");
  TextField::setText(v70, v71);
  v72 = MovieClip::getMovieClipByName(*(*(a1 + 344) + 96LL), "button_waiting");
  v73 = MovieClip::getTextFieldByName(v72, "txt");
  v74 = StringTable::getString("TID_BATTLE_END_WAITING");
  MovieClipHelper::setTextAndScaleIfNecessary(v73, v74, 0, 0);
  v75 = *(a1 + 440);
  v76 = *(v75 + 280);
  *(v75 + 280) = 0;
  *(a1 + 532) = 3;
  *(a1 + 520) = v76;
  String::String(v252, "play_again_container");
  ChildClip = BattleEndPopup::getChildClip(a1, v252);
  String::~String(v252);
  *(ChildClip + 8) = 0;
  if ( *(a1 + 532) >= 1 )
  {
    v78 = 0;
    do
    {
      ++v78;
      String::format(v251, "player%i", v195);
      v79 = MovieClip::getMovieClipByName(ChildClip, v251);
      String::~String(v251);
      v81 = *(a1 + 400);
      v80 = *(a1 + 408);
      if ( v81 != v80 )
      {
        *v81 = v79;
        *(a1 + 400) = v81 + 1;
        goto LABEL_108;
      }
      v82 = *(a1 + 392);
      v83 = v81 - v82;
      v84 = (v81 - v82) >> 3;
      if ( (v84 + 1) >> 61 )
        goto LABEL_229;
      v85 = v80 - v82;
      if ( (v85 >> 3) > 0xFFFFFFFFFFFFFFELL )
      {
        v87 = 0x1FFFFFFFFFFFFFFFLL;
      }
      else
      {
        v86 = v85 >> 2;
        if ( v86 >= v84 + 1 )
          v87 = v86;
        else
          v87 = v84 + 1;
        if ( !v87 )
        {
          v88 = 0;
          goto LABEL_104;
        }
        if ( v87 >> 61 )
          goto LABEL_229;
      }
      v88 = ___Znwm(8 * v87);
LABEL_104:
      v89 = &v88[8 * v84];
      v90 = &v88[8 * v87];
      *v89 = v79;
      v91 = v89 + 1;
      if ( v83 >= 1 )
        __memcpy(v88, v82, v83);
      *(a1 + 392) = v88;
      *(a1 + 400) = v91;
      *(a1 + 408) = v90;
      if ( v82 )
        ___ZdlPv(v82);
LABEL_108:
      v92 = *(a1 + 752);
      v93 = *(a1 + 760);
      if ( v92 < v93 )
      {
        *v92 = 0;
        *(a1 + 752) = v92 + 8;
        goto LABEL_124;
      }
      v94 = *(a1 + 744);
      v95 = v92 - v94;
      v96 = (v92 - v94) >> 3;
      if ( (v96 + 1) >> 61 )
        goto LABEL_229;
      v97 = v93 - v94;
      if ( (v97 >> 3) > 0xFFFFFFFFFFFFFFELL )
      {
        v99 = 0x1FFFFFFFFFFFFFFFLL;
      }
      else
      {
        v98 = v97 >> 2;
        if ( v98 >= v96 + 1 )
          v99 = v98;
        else
          v99 = v96 + 1;
        if ( !v99 )
        {
          v100 = 0;
          goto LABEL_120;
        }
        if ( v99 >> 61 )
          goto LABEL_229;
      }
      v100 = ___Znwm(8 * v99);
LABEL_120:
      v101 = &v100[8 * v96];
      v102 = &v100[8 * v99];
      *v101 = 0;
      v103 = v101 + 8;
      if ( v95 >= 1 )
        __memcpy(v100, v94, v95);
      *(a1 + 744) = v100;
      *(a1 + 752) = v103;
      *(a1 + 760) = v102;
      if ( v94 )
        ___ZdlPv(v94);
LABEL_124:
      v104 = *(a1 + 776);
      v105 = *(a1 + 784);
      if ( v104 < v105 )
      {
        *v104 = 0;
        *(a1 + 776) = v104 + 8;
        goto LABEL_140;
      }
      v106 = *(a1 + 768);
      v107 = v104 - v106;
      v108 = (v104 - v106) >> 3;
      if ( (v108 + 1) >> 61 )
        goto LABEL_229;
      v109 = v105 - v106;
      if ( (v109 >> 3) > 0xFFFFFFFFFFFFFFELL )
      {
        v111 = 0x1FFFFFFFFFFFFFFFLL;
      }
      else
      {
        v110 = v109 >> 2;
        if ( v110 >= v108 + 1 )
          v111 = v110;
        else
          v111 = v108 + 1;
        if ( !v111 )
        {
          v112 = 0;
          goto LABEL_136;
        }
        if ( v111 >> 61 )
          goto LABEL_229;
      }
      v112 = ___Znwm(8 * v111);
LABEL_136:
      v113 = &v112[8 * v108];
      v114 = &v112[8 * v111];
      *v113 = 0;
      v115 = v113 + 8;
      if ( v107 >= 1 )
        __memcpy(v112, v106, v107);
      *(a1 + 768) = v112;
      *(a1 + 776) = v115;
      *(a1 + 784) = v114;
      if ( v106 )
        ___ZdlPv(v106);
LABEL_140:
      v116 = *(a1 + 800);
      v117 = *(a1 + 808);
      if ( v116 >= v117 )
      {
        v118 = *(a1 + 792);
        v119 = v116 - v118;
        v120 = (v116 - v118) >> 3;
        if ( (v120 + 1) >> 61 )
          goto LABEL_229;
        v121 = v117 - v118;
        if ( (v121 >> 3) <= 0xFFFFFFFFFFFFFFELL )
        {
          v122 = v121 >> 2;
          if ( v122 >= v120 + 1 )
            v123 = v122;
          else
            v123 = v120 + 1;
          if ( v123 )
          {
            if ( v123 >> 61 )
              goto LABEL_229;
LABEL_150:
            v124 = ___Znwm(8 * v123);
          }
          else
          {
            v124 = 0;
          }
          v125 = &v124[8 * v120];
          v126 = &v124[8 * v123];
          *v125 = 0;
          v127 = v125 + 8;
          if ( v119 >= 1 )
            __memcpy(v124, v118, v119);
          *(a1 + 792) = v124;
          *(a1 + 800) = v127;
          *(a1 + 808) = v126;
          if ( v118 )
            ___ZdlPv(v118);
          goto LABEL_91;
        }
        v123 = 0x1FFFFFFFFFFFFFFFLL;
        goto LABEL_150;
      }
      *v116 = 0;
      *(a1 + 800) = v116 + 8;
LABEL_91:
      *(v79 + 8) = 0;
    }
    while ( v78 < *(a1 + 532) );
  }
  if ( *v201 )
  {
    v128 = *(*(a1 + 440) + 240LL);
    if ( *(v128 + 12) >= 1 )
    {
      v129 = 0;
      v130 = 0;
      do
      {
        v132 = *(*v128 + 8 * v129);
        if ( *v132 )
        {
          BattleEndPopup::initPlayAgainPlayerStatus(a1, *(*(a1 + 392) + 8LL), v132, 1);
          v131 = *(a1 + 536);
        }
        else
        {
          if ( v130 < 0 || v132[1] || v130 >= *(a1 + 532) )
            goto LABEL_164;
          if ( v130 == 1 )
            v130 = 2;
          BattleEndPopup::initPlayAgainPlayerStatus(a1, *(*(a1 + 392) + 8LL * v130), v132, v130);
          v131 = *(a1 + 536);
          ++v130;
        }
        *(a1 + 536) = v131 + 1;
LABEL_164:
        ++v129;
        v128 = *(*(a1 + 440) + 240LL);
      }
      while ( v129 < *(v128 + 12) );
    }
  }
  if ( *(a1 + 536) == 2 )
  {
    v133 = MovieClip::getMovieClipByName(ChildClip, "player1");
    v134 = DisplayObject::getX(ChildClip);
    Width = DisplayObject::getWidth(v133);
    DisplayObject::setX(ChildClip, *&Width + v134);
    v136 = *(a1 + 392);
    v137 = *v136;
    v138 = DisplayObject::getX(v136[2]);
    DisplayObject::setX(v137, v138);
    v139 = **(a1 + 392);
    v140 = DisplayObject::getX(v139);
    v141 = DisplayObject::getWidth(v133);
    DisplayObject::setX(v139, v140 - *&v141);
    v142 = *(*(a1 + 392) + 8LL);
    v143 = DisplayObject::getX(v142);
    v144 = DisplayObject::getWidth(v133);
    DisplayObject::setX(v142, v143 - *&v144);
    v145 = *(*(a1 + 392) + 16LL);
    v146 = DisplayObject::getX(v145);
    v147 = DisplayObject::getWidth(v133);
    DisplayObject::setX(v145, v146 - *&v147);
  }
  String::String(v250, "vote_up_button");
  v148 = *(a1 + 672);
  if ( *(a1 + 680) == v148 )
  {
LABEL_178:
    v150 = 0;
  }
  else
  {
    v149 = 0;
    while ( 1 )
    {
      v150 = *(v148 + 8 * v149);
      if ( String::equals(v150 + 304, v250) )
        break;
      v148 = *(a1 + 672);
      if ( ++v149 >= ((*(a1 + 680) - v148) >> 3) )
        goto LABEL_178;
    }
  }
  *(a1 + 368) = v150;
  String::~String(v250);
  String::String(v249, "vote_down_button");
  v151 = *(a1 + 672);
  if ( *(a1 + 680) == v151 )
  {
LABEL_183:
    v153 = 0;
  }
  else
  {
    v152 = 0;
    while ( 1 )
    {
      v153 = *(v151 + 8 * v152);
      if ( String::equals(v153 + 304, v249) )
        break;
      v151 = *(a1 + 672);
      if ( ++v152 >= ((*(a1 + 680) - v151) >> 3) )
        goto LABEL_183;
    }
  }
  *(a1 + 376) = v153;
  String::~String(v249);
  String::String(v248, "map_vote_container");
  *(a1 + 384) = BattleEndPopup::getChildClip(a1, v248);
  String::~String(v248);
  v154 = *(a1 + 384);
  *(v154 + 8) = 0;
  v155 = StringTable::getString("TID_VOTE_MAP_TO_CONTINUE");
  MovieClip::setText(v154, "txt", v155);
  v156 = *(*(a1 + 440) + 308LL);
  v157 = MovieClip::getMovieClipByName(*(a1 + 384), "vote_reward_container");
  if ( v157 )
  {
    v158 = v157;
    *(v157 + 8) = v156 > 0;
    String::format(v247, "+%d", v195);
    MovieClip::setText(v158, "txt", v247);
    String::~String(v247);
    v159 = StringTable::getString("TID_VOTE_MAP_REWARD_LABEL");
    MovieClip::setText(v158, "label_txt", v159);
  }
  if ( v156 <= 0 )
  {
    v160 = MovieClip::getTextFieldByName(*(a1 + 384), "txt");
    if ( v160 )
    {
      v161 = v160;
      v162 = DisplayObject::getY(v160);
      DisplayObject::setY(v161, v162 + 16.0);
    }
  }
  String::String(v269, "token_rewards_container");
  v163 = BattleEndPopup::getChildClip(a1, v269);
  String::~String(v269);
  *(v163 + 8) = 0;
  String::String(v270, "xp_rewards_container");
  v164 = BattleEndPopup::getChildClip(a1, v270);
  String::~String(v270);
  *(v164 + 8) = 0;
  String::String(v271, "rank_trophies");
  v165 = BattleEndPopup::getChildClip(a1, v271);
  String::~String(v271);
  *(v165 + 8) = 0;
  String::String(v246, "result_container_pro_league");
  *(BattleEndPopup::getChildClip(a1, v246) + 8) = 0;
  String::~String(v246);
  String::String(v245, "result_container_challenge");
  *(BattleEndPopup::getChildClip(a1, v245) + 8) = 0;
  String::~String(v245);
  String::String(v244, "result_container_ranked");
  *(BattleEndPopup::getChildClip(a1, v244) + 8) = 0;
  String::~String(v244);
  String::String(v243, "result_container_player_map");
  *(BattleEndPopup::getChildClip(a1, v243) + 8) = 0;
  String::~String(v243);
  String::String(v242, "result_container");
  *(BattleEndPopup::getChildClip(a1, v242) + 8) = 0;
  String::~String(v242);
  String::String(v241, "legendary_trophies_element");
  *(BattleEndPopup::getChildClip(a1, v241) + 8) = 0;
  String::~String(v241);
  String::String(v240, "challenge_container");
  *(BattleEndPopup::getChildClip(a1, v240) + 8) = 0;
  String::~String(v240);
  String::String(v239, "power_play_container");
  *(BattleEndPopup::getChildClip(a1, v239) + 8) = 0;
  String::~String(v239);
  String::String(v272, "rank_up_container");
  v166 = BattleEndPopup::getChildClip(a1, v272);
  String::~String(v272);
  *(v166 + 8) = 0;
  String::String(v273, "xp_rewards_container");
  v167 = BattleEndPopup::getChildClip(a1, v273);
  String::~String(v273);
  *(MovieClip::getMovieClipByName(v167, "level_up_container") + 8) = 0;
  String::String(v274, "hero_levelup");
  v168 = BattleEndPopup::getChildClip(a1, v274);
  String::~String(v274);
  *(v168 + 8) = 0;
  String::String(v276, "quest_element");
  v169 = BattleEndPopup::getChildClip(a1, v276);
  String::~String(v276);
  *(v169 + 8) = 0;
  if ( v202 )
  {
    *(BattleEndPopup::createRankedQuestElement(a1, 1) + 8) = 0;
    String::format(v275, "quest_element_%i", v195);
    v170 = BattleEndPopup::getChildClip(a1, v275);
    String::~String(v275);
    *(v170 + 8) = 0;
    *(BattleEndPopup::createRankedQuestElement(a1, 2) + 8) = 0;
    String::format(v275, "quest_element_%i", v196);
    v171 = BattleEndPopup::getChildClip(a1, v275);
    String::~String(v275);
    *(v171 + 8) = 0;
    RankedQuestElement = BattleEndPopup::createRankedQuestElement(a1, 3);
  }
  else
  {
    String::format(v275, "quest_element_%i", v195);
    v173 = BattleEndPopup::getChildClip(a1, v275);
    String::~String(v275);
    *(v173 + 8) = 0;
    String::format(v275, "quest_element_%i", v198);
    RankedQuestElement = BattleEndPopup::getChildClip(a1, v275);
    String::~String(v275);
  }
  *(RankedQuestElement + 8) = 0;
  v174 = ___Znwm(0x10u);
  QuestListHandler::QuestListHandler(v174, a1);
  *(a1 + 664) = v174;
  v175 = BrawlTvManager::sm_pInstance;
  if ( !BrawlTvManager::sm_pInstance )
  {
    v175 = ___Znwm(0x14u);
    BrawlTvManager::BrawlTvManager(v175);
    BrawlTvManager::sm_pInstance = v175;
  }
  if ( (BrawlTvManager::isBrawlTvOn(v175) & 1) != 0 )
  {
    *(a1 + 564) = 1084227584;
    *(a1 + 572) = 0;
    String::format(v238, "BrawlTvMode - starting auto-button-press count-down from %3.1f secs", v197);
    String::~String(v238);
  }
  String::String(v237, "containers_victory");
  *(BattleEndPopup::getChildClip(a1, v237) + 8) = 0;
  String::~String(v237);
  String::String(v236, "containers_defeat");
  *(BattleEndPopup::getChildClip(a1, v236) + 8) = 0;
  String::~String(v236);
  String::String(v235, "containers_draw");
  *(BattleEndPopup::getChildClip(a1, v235) + 8) = 0;
  String::~String(v235);
  String::String(v234, "containers_1v5_victory");
  *(BattleEndPopup::getChildClip(a1, v234) + 8) = 0;
  String::~String(v234);
  String::String(v233, "containers_1v5_defeat");
  *(BattleEndPopup::getChildClip(a1, v233) + 8) = 0;
  String::~String(v233);
  String::String(v232, "containers_solo_victory");
  *(BattleEndPopup::getChildClip(a1, v232) + 8) = 0;
  String::~String(v232);
  String::String(v231, "containers_solo_defeat");
  *(BattleEndPopup::getChildClip(a1, v231) + 8) = 0;
  String::~String(v231);
  String::String(v230, "containers_duo_victory");
  *(BattleEndPopup::getChildClip(a1, v230) + 8) = 0;
  String::~String(v230);
  String::String(v229, "containers_duo_defeat");
  *(BattleEndPopup::getChildClip(a1, v229) + 8) = 0;
  String::~String(v229);
  String::String(v228, "containers_3pve_victory");
  *(BattleEndPopup::getChildClip(a1, v228) + 8) = 0;
  String::~String(v228);
  String::String(v227, "containers_3pve_defeat");
  *(BattleEndPopup::getChildClip(a1, v227) + 8) = 0;
  String::~String(v227);
  String::String(v226, "containers_5v1_victory");
  *(BattleEndPopup::getChildClip(a1, v226) + 8) = 0;
  String::~String(v226);
  String::String(v225, "containers_5v1_defeat");
  *(BattleEndPopup::getChildClip(a1, v225) + 8) = 0;
  String::~String(v225);
  String::String(v224, "info_cards_victory");
  *(BattleEndPopup::getChildClip(a1, v224) + 8) = 0;
  String::~String(v224);
  String::String(v223, "info_cards_defeat");
  *(BattleEndPopup::getChildClip(a1, v223) + 8) = 0;
  String::~String(v223);
  String::String(v222, "info_cards_draw");
  *(BattleEndPopup::getChildClip(a1, v222) + 8) = 0;
  String::~String(v222);
  String::String(v221, "info_cards_1v5_victory");
  *(BattleEndPopup::getChildClip(a1, v221) + 8) = 0;
  String::~String(v221);
  String::String(v220, "info_cards_1v5_defeat");
  *(BattleEndPopup::getChildClip(a1, v220) + 8) = 0;
  String::~String(v220);
  String::String(v219, "info_cards_solo_victory");
  *(BattleEndPopup::getChildClip(a1, v219) + 8) = 0;
  String::~String(v219);
  String::String(v218, "info_cards_solo_defeat");
  *(BattleEndPopup::getChildClip(a1, v218) + 8) = 0;
  String::~String(v218);
  String::String(v217, "info_cards_duo_victory");
  *(BattleEndPopup::getChildClip(a1, v217) + 8) = 0;
  String::~String(v217);
  String::String(v216, "info_cards_duo_defeat");
  *(BattleEndPopup::getChildClip(a1, v216) + 8) = 0;
  String::~String(v216);
  String::String(v215, "info_cards_3pve_victory");
  *(BattleEndPopup::getChildClip(a1, v215) + 8) = 0;
  String::~String(v215);
  String::String(v214, "info_cards_3pve_defeat");
  *(BattleEndPopup::getChildClip(a1, v214) + 8) = 0;
  String::~String(v214);
  String::String(v213, "info_cards_5v1_victory");
  *(BattleEndPopup::getChildClip(a1, v213) + 8) = 0;
  String::~String(v213);
  String::String(v212, "info_cards_5v1_defeat");
  *(BattleEndPopup::getChildClip(a1, v212) + 8) = 0;
  String::~String(v212);
  String::String(v211, "bg_victory");
  *(BattleEndPopup::getChildClip(a1, v211) + 8) = 0;
  String::~String(v211);
  String::String(v210, "bg_defeat");
  *(BattleEndPopup::getChildClip(a1, v210) + 8) = 0;
  String::~String(v210);
  String::String(v209, "bg_draw");
  *(BattleEndPopup::getChildClip(a1, v209) + 8) = 0;
  String::~String(v209);
  String::String(v208, "bg_1v5_victory");
  *(BattleEndPopup::getChildClip(a1, v208) + 8) = 0;
  String::~String(v208);
  String::String(v207, "bg_1v5_defeat");
  *(BattleEndPopup::getChildClip(a1, v207) + 8) = 0;
  String::~String(v207);
  String::String(v206, "bg_5v1_victory");
  *(BattleEndPopup::getChildClip(a1, v206) + 8) = 0;
  String::~String(v206);
  String::String(v205, "bg_5v1_defeat");
  *(BattleEndPopup::getChildClip(a1, v205) + 8) = 0;
  String::~String(v205);
  String::String(v268, "xp_rewards_container");
  v176 = BattleEndPopup::getChildClip(a1, v268);
  String::~String(v268);
  v177 = MovieClip::getTextFieldByName(v176, "player_name");
  v178 = StringTable::getString("TID_EXPERIENCE");
  TextField::setText(v177, v178);
  OutcomeBg = BattleEndPopup::getOutcomeBg(a1, *(*(a1 + 440) + 156LL));
  if ( OutcomeBg )
  {
    *(OutcomeBg + 8) = 1;
    MovieClip::gotoAndStop(OutcomeBg, "start");
  }
  v180 = *(a1 + 440);
  v181 = *(v180 + 296);
  if ( v181 && *(v181 + 44) >= 1 )
  {
    v182 = SoundManager::sm_pInstance;
    v183 = v204;
    v184 = "Ranked_pick";
    v185 = v204;
    goto LABEL_215;
  }
  v186 = *(v180 + 152);
  v182 = SoundManager::sm_pInstance;
  if ( v186 == 5 || v186 == 2 )
  {
    v187 = *(v180 + 156);
    if ( v187 == 1 )
      goto LABEL_204;
LABEL_206:
    if ( v186 == 2 )
    {
      v188 = v187 > 5;
    }
    else
    {
      v189 = v187 > 3;
      v190 = v187 == 1;
      if ( v186 == 5 )
        v188 = v189;
      else
        v188 = v190;
    }
    if ( v188 )
      v184 = "Lose_loop";
    else
      v184 = "Draw_loop";
  }
  else
  {
    v187 = *(v180 + 156);
    if ( v187 )
      goto LABEL_206;
LABEL_204:
    v184 = "Win_loop";
  }
  v183 = v203;
  v185 = v203;
LABEL_215:
  String::String(v185, v184);
  MusicByName = LogicDataTables::getMusicByName(v183, 0);
  SoundManager::playMusic(v182, MusicByName);
  String::~String(v183);
  v192 = BrawlTvManager::sm_pInstance;
  if ( !BrawlTvManager::sm_pInstance )
  {
    v192 = ___Znwm(0x14u);
    BrawlTvManager::BrawlTvManager(v192);
    BrawlTvManager::sm_pInstance = v192;
  }
  if ( (BrawlTvManager::isBrawlTvOn(v192) & 1) == 0
    && (!BattleMode::getInstance() || (*(*(BattleMode::getInstance() + 48) + 328LL) - 1) >= 2)
    && *(a1 + 448)
    && *(*(a1 + 440) + 304LL) == 12
    && *v201 )
  {
    PlayAgainStatus::destruct(*v201);
    if ( *v201 )
      ___ZdlPv(*v201);
    *v201 = 0;
  }
  v193 = BrawlTvManager::sm_pInstance;
  if ( !BrawlTvManager::sm_pInstance )
  {
    v193 = ___Znwm(0x14u);
    BrawlTvManager::BrawlTvManager(v193);
    BrawlTvManager::sm_pInstance = v193;
  }
  *(a1 + 573) = BrawlTvManager::isBrawlTvOn(v193) & 1;
  BattleEndPopup::goToState(a1, v202 == 0);
  Application::setKeepScreenOn(0);
  GameMain::setSlowMode(0);
  v194 = GUIContainer::getMovieClip(a1);
  MovieClipHelper::autoAdjustChildTexts(v194, 1, 0, 1);
}
// 2D2F88: variable 'v195' is possibly undefined
// 2D3884: variable 'v196' is possibly undefined
// 2D38F8: variable 'v198' is possibly undefined
// 2D3978: variable 'v197' is possibly undefined
// D504B0: using guessed type void (__fastcall *off_D504B0[2])(BattleEndPopup *__hidden this);
// D50710: using guessed type __int64 (__fastcall *off_D50710)(GUIContainer *__hidden this);
// 11F2DC8: using guessed type char BattleEndPopup::sm_lastPvpGameVictory;
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;
// 11F76C8: using guessed type __int64 BrawlTvManager::sm_pInstance;
// 11FD630: using guessed type __int64 SoundManager::sm_pInstance;

//----- (00000000002D9ABC) ----------------------------------------------------
__int64 __fastcall BattleEndPopup::getRankedQuestElement(__int64 a1, int a2)
{
  __int64 v2; // x9

  if ( a2 >= 1 && (v2 = *(a1 + 816), ((*(a1 + 824) - v2) >> 3) >= a2) )
    return *(v2 + 8LL * (a2 - 1));
  else
    return 0;
}

//----- (000000000032A388) ----------------------------------------------------
bool __fastcall BattleEndPopup::canDisplayTeamInvitation(__int64 a1)
{
  return *(a1 + 504) == 3 && *(a1 + 424) == 0;
}

//----- (000000000038AB0C) ----------------------------------------------------
void __fastcall BattleEndPopup::displayBattleEndHackTeamDeatchmatch(int a1, int a2)
{
  __int64 DummyTeamDeathmatchMessage; // x19
  __int64 Instance; // x20
  __int64 v4; // x21

  DummyTeamDeathmatchMessage = BattleEndMessage::createDummyTeamDeathmatchMessage(a1, 0, 0, 0, a2);
  Instance = GUI::getInstance();
  v4 = ___Znwm(0x358u);
  BattleEndPopup::BattleEndPopup(v4, DummyTeamDeathmatchMessage, 0);
  GUI::showPopup(Instance, v4, 1, 0, 0);
}

//----- (000000000038AD3C) ----------------------------------------------------
__int64 __fastcall BattleEndPopup::touchReleased(__int64 a1, __int64 a2)
{
  if ( *(a1 + 424) )
    *(a1 + 840) = 1;
  ContextMenu::close(*(a1 + 464));
  return PopupBase::touchReleased(a1, a2);
}

//----- (00000000003B3098) ----------------------------------------------------
__int64 __fastcall BattleEndPopup::createQuestProgressTween(__int64 a1, __int64 a2, int a3, int a4, float a5)
{
  __int64 v8; // x8
  __int64 v11; // x0
  __int64 Condition; // x0
  char *ExistingTidOrDefault; // x23
  __int64 v14; // x21
  __int64 MovieClipByName; // x22
  __int64 TextFieldByName; // x0
  __int64 v17; // x8
  __int64 v18; // x24
  int v19; // w25
  __int64 v20; // x8
  __int64 v21; // x0
  __int64 v22; // x0
  _BYTE v24[16]; // [xsp+38h] [xbp-88h] BYREF
  _BYTE v25[16]; // [xsp+48h] [xbp-78h] BYREF
  _BYTE v26[16]; // [xsp+58h] [xbp-68h] BYREF
  __int64 v27; // [xsp+68h] [xbp-58h]

  v27 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v8 = *(a2 + 16);
  if ( v8 && (v11 = *(v8 + 8)) != 0 && (Condition = LogicRewardConfig::getCondition(v11)) != 0 && *(Condition + 8) == 2 )
    ExistingTidOrDefault = StringTable::getExistingTidOrDefault(
                             "TID_RANKED_QUEST_PROGRESS",
                             &str_12_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3104);
  else
    ExistingTidOrDefault = &str_12_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3104;
  v14 = ___Znwm(0x98u);
  MovieClipByName = MovieClip::getMovieClipByName(a1, "progress_bar");
  TextFieldByName = MovieClip::getTextFieldByName(a1, "txt");
  v17 = *(a2 + 8);
  v18 = TextFieldByName;
  if ( v17 )
  {
    v19 = *(v17 + 16);
  }
  else
  {
    v20 = *(a2 + 16);
    if ( v20 && (v21 = *(v20 + 8)) != 0 && (v22 = LogicRewardConfig::getCondition(v21)) != 0 )
      v19 = *(v22 + 12);
    else
      v19 = 0;
  }
  String::String(v26, ExistingTidOrDefault);
  String::String(v25, &str_12_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3104);
  String::String(v24, &str_12_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3104);
  ProgressBarTween::ProgressBarTween(v14, MovieClipByName, v18, a3, a4, v19, v26, v25, a5, 0, 0, 0, 1, 1, 0, v24);
  String::~String(v24);
  String::~String(v25);
  String::~String(v26);
  return v14;
}

//----- (00000000003F4E70) ----------------------------------------------------
void __fastcall BattleEndPopup::setGainedXpElement(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        __int64 a7)
{
  __int64 MovieClipByName; // x0
  __int64 v11; // x21
  int v12; // w25
  int v13; // w26
  __int64 v14; // x0
  unsigned __int64 v15; // x0
  __int64 *v16; // x8
  __int64 v17; // x9
  unsigned __int64 v18; // x23
  __int64 v19; // x11
  int v20; // w9
  _QWORD *v21; // x10
  __int64 v22; // x9
  bool v23; // cc
  __int64 v24; // x10
  _OWORD *v25; // x14
  __int64 *v26; // x13
  __int128 *v27; // x8
  __int64 v28; // x15
  __int128 v29; // q0
  __int128 v30; // q1
  __int64 v31; // t1
  __int64 *v32; // x8
  __int64 TextFieldByName; // x22
  void *String; // x0
  __int64 v35; // x20
  int v36; // [xsp+0h] [xbp-60h]
  _QWORD v37[3]; // [xsp+8h] [xbp-58h] BYREF

  v37[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  MovieClipByName = MovieClip::getMovieClipByName(a4, a6);
  v11 = MovieClipByName;
  if ( a5 <= 0 )
  {
    *(MovieClipByName + 8) = 0;
    return;
  }
  v12 = *(a3 + 12);
  if ( v12 == *(a3 + 8) )
  {
    v13 = 2 * v12 ? 2 * v12 : 5;
    if ( v12 < v13 )
    {
      if ( v13 >> 61 )
        v14 = -1;
      else
        v14 = 8LL * v13;
      v15 = ___Znam(v14);
      v16 = *a3;
      v17 = (v12 - 1);
      v18 = v15;
      if ( v12 < 1 )
        goto LABEL_21;
      v19 = v17 + 1;
      if ( (v17 + 1) >= 4 )
      {
        v22 = 8 * v17 + 8;
        if ( v15 >= v16 + v22 || (v23 = v15 + v22 > v16, v20 = v12, v21 = v15, !v23) )
        {
          v24 = v19 & 0x1FFFFFFFCLL;
          v25 = (v15 + 16);
          v20 = v12 - (v19 & 0xFFFFFFFC);
          v26 = &v16[v24];
          v21 = (v15 + v24 * 8);
          v27 = (v16 + 2);
          v28 = v19 & 0x1FFFFFFFCLL;
          do
          {
            v29 = *(v27 - 1);
            v30 = *v27;
            v28 -= 4;
            v27 += 2;
            *(v25 - 1) = v29;
            *v25 = v30;
            v25 += 2;
          }
          while ( v28 );
          v16 = v26;
          if ( v19 == (v19 & 0x1FFFFFFFCLL) )
            goto LABEL_20;
        }
      }
      else
      {
        v20 = v12;
        v21 = v15;
      }
      do
      {
        v31 = *v16++;
        --v20;
        *v21++ = v31;
      }
      while ( v20 > 0 );
LABEL_20:
      v16 = *a3;
LABEL_21:
      if ( v16 )
      {
        ___ZdaPv(v16);
        v12 = *(a3 + 12);
      }
      *a3 = v18;
      *(a3 + 8) = v13;
    }
  }
  v32 = *a3;
  *(a3 + 12) = v12 + 1;
  v32[v12] = v11;
  TextFieldByName = MovieClip::getTextFieldByName(v11, "label_txt");
  String = StringTable::getString(a7);
  TextField::setText(TextFieldByName, String);
  v35 = MovieClip::getTextFieldByName(v11, "txt");
  String::format(v37, "%i", v36);
  TextField::setText(v35, v37);
  String::~String(v37);
}
// 3F501C: variable 'v36' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000040D000) ----------------------------------------------------
__int64 __fastcall BattleEndPopup::getTeamDeathmatchExecution(__int64 a1)
{
  __int64 v2; // x1
  __int64 OutcomeCont; // x0
  __int64 v4; // x8
  __int64 v5; // x20
  int v6; // w9
  void *String; // x0
  _BYTE *v8; // x0
  void *v9; // x22
  __int64 v10; // x24
  __int64 v11; // x22
  __int64 v12; // x20
  __int64 i; // x21
  __int64 v14; // x0
  _QWORD *v15; // x0
  _DWORD *v16; // x8
  int v17; // w9
  char *v18; // x1
  _DWORD *v19; // x8
  int v20; // w9
  char *v21; // x1
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x8
  __int64 v25; // x9
  __int64 v26; // x28
  __int64 *v27; // x8
  _BYTE *v28; // x24
  __int64 v29; // x0
  __int64 v30; // x26
  __int64 v31; // x27
  __int64 v32; // x23
  char *v33; // x1
  __int64 v34; // x25
  int v35; // w26
  int v36; // w27
  __int64 v37; // x0
  unsigned __int64 v38; // x0
  __int64 *v39; // x8
  __int64 v40; // x9
  unsigned __int64 v41; // x24
  __int64 v42; // x11
  int v43; // w9
  _QWORD *v44; // x10
  __int64 v45; // x9
  bool v46; // cc
  __int64 v47; // x10
  _OWORD *v48; // x14
  __int64 *v49; // x13
  __int128 *v50; // x8
  __int64 v51; // x15
  __int128 v52; // q0
  __int128 v53; // q1
  __int64 v54; // t1
  _QWORD *v55; // x21
  __int64 v56; // x22
  _QWORD *SoundByName; // x0
  __int64 v58; // x0
  _DWORD *v59; // x8
  int v60; // w9
  _BOOL4 v61; // w23
  _QWORD *v62; // x21
  char *v63; // x1
  __int64 v64; // x22
  _QWORD *v65; // x0
  _DWORD *v66; // x8
  int v67; // w9
  __int64 v68; // x9
  bool v69; // zf
  __int64 v70; // x20
  int v71; // w23
  int v72; // w25
  __int64 v73; // x27
  __int64 v74; // x22
  __int64 v75; // x0
  __int64 v76; // x8
  int v77; // w10
  int v78; // w9
  __int64 v79; // x22
  __int64 ChildClip; // x23
  __int64 v81; // x22
  __int64 v82; // x23
  __int64 v83; // x22
  __int64 v84; // x0
  __int64 v85; // x20
  __int64 v86; // x0
  int v87; // w8
  int v89; // [xsp+0h] [xbp-120h]
  __int64 v90; // [xsp+10h] [xbp-110h]
  int v91; // [xsp+1Ch] [xbp-104h]
  _BYTE v92[16]; // [xsp+20h] [xbp-100h] BYREF
  _BYTE v93[16]; // [xsp+30h] [xbp-F0h] BYREF
  _BYTE v94[16]; // [xsp+40h] [xbp-E0h] BYREF
  _BYTE v95[16]; // [xsp+50h] [xbp-D0h] BYREF
  _BYTE v96[16]; // [xsp+60h] [xbp-C0h] BYREF
  _QWORD v97[2]; // [xsp+70h] [xbp-B0h] BYREF
  _BYTE v98[16]; // [xsp+80h] [xbp-A0h] BYREF
  _BYTE v99[16]; // [xsp+90h] [xbp-90h] BYREF
  _BYTE v100[16]; // [xsp+A0h] [xbp-80h] BYREF
  _BYTE v101[16]; // [xsp+B0h] [xbp-70h] BYREF
  __int64 v102; // [xsp+C0h] [xbp-60h]

  v102 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = *(a1 + 440);
  v91 = *(v2 + 156);
  OutcomeCont = BattleEndPopup::getOutcomeCont(a1, v2);
  v4 = *(a1 + 440);
  v5 = OutcomeCont;
  v6 = *(v4 + 152);
  if ( v6 == 5 || v6 == 2 )
  {
    if ( *(v4 + 156) == 1 )
    {
LABEL_4:
      String = StringTable::getString("TID_BATTLE_END_TEAM_DEATHMATCH_VICTORY");
      String::String(v99, String);
      BattleEndPopup::setupOutcomeHeader(a1, v5, v99);
      v8 = v99;
      goto LABEL_7;
    }
  }
  else if ( !*(v4 + 156) )
  {
    goto LABEL_4;
  }
  v9 = StringTable::getString("TID_BATTLE_END_DEATHMATCH_DEFEAT");
  String::String(v98, "<RANK>");
  String::format(v97, "%i", v89);
  String::replace(v9, v98, v97, v99);
  BattleEndPopup::setupOutcomeHeader(a1, v5, v99);
  String::~String(v99);
  String::~String(v97);
  v8 = v98;
LABEL_7:
  String::~String(v8);
  v10 = ___Znwm(0x18u);
  SequencedExecution::SequencedExecution(v10);
  v11 = *(a1 + 432);
  if ( v11 )
  {
    v12 = *(v11 + 12);
    if ( v12 < 1 )
      goto LABEL_129;
    for ( i = 0; i != v12; ++i )
    {
      v14 = *(*v11 + 8 * i);
      if ( v14 )
      {
        (*(*v14 + 8LL))(v14);
        v11 = *(a1 + 432);
      }
    }
    if ( v11 )
    {
LABEL_129:
      if ( *v11 )
        ___ZdaPv(*v11);
      ___ZdlPv(v11);
    }
    *(a1 + 432) = 0;
  }
  v15 = ___Znwm(0x10u);
  *v15 = 0;
  v15[1] = 0;
  v16 = *(a1 + 440);
  *(a1 + 432) = v15;
  v17 = v16[38];
  if ( v16[58] != -1 )
  {
    if ( v17 == 5 )
    {
      if ( v16[39] < 3 )
        goto LABEL_33;
      goto LABEL_34;
    }
    if ( v17 == 2 )
    {
      if ( v16[39] >= 5 )
        goto LABEL_34;
LABEL_33:
      v18 = "containers_duo_victory";
      goto LABEL_35;
    }
    goto LABEL_27;
  }
  if ( v17 == 5 )
  {
    if ( v16[39] < 3 )
      goto LABEL_33;
  }
  else
  {
    if ( v17 != 2 )
    {
LABEL_27:
      if ( !v16[39] )
        goto LABEL_33;
      goto LABEL_34;
    }
    if ( v16[39] < 5 )
      goto LABEL_33;
  }
  if ( v16[41] > 0 )
    goto LABEL_33;
LABEL_34:
  v18 = "containers_duo_defeat";
LABEL_35:
  String::String(v96, v18);
  *(a1 + 632) = BattleEndPopup::getChildClip(a1, v96);
  String::~String(v96);
  v19 = *(a1 + 440);
  v20 = v19[38];
  v90 = v10;
  if ( v19[58] != -1 )
  {
    if ( v20 == 5 )
    {
      if ( v19[39] < 3 )
        goto LABEL_50;
      goto LABEL_51;
    }
    if ( v20 == 2 )
    {
      if ( v19[39] >= 5 )
        goto LABEL_51;
LABEL_50:
      v21 = "info_cards_duo_victory";
      goto LABEL_52;
    }
    goto LABEL_44;
  }
  if ( v20 == 5 )
  {
    if ( v19[39] < 3 )
      goto LABEL_50;
  }
  else
  {
    if ( v20 != 2 )
    {
LABEL_44:
      if ( !v19[39] )
        goto LABEL_50;
      goto LABEL_51;
    }
    if ( v19[39] < 5 )
      goto LABEL_50;
  }
  if ( v19[41] > 0 )
    goto LABEL_50;
LABEL_51:
  v21 = "info_cards_duo_defeat";
LABEL_52:
  String::String(v95, v21);
  *(a1 + 640) = BattleEndPopup::getChildClip(a1, v95);
  String::~String(v95);
  v22 = *(a1 + 632);
  *(v22 + 8) = 1;
  *(*(a1 + 640) + 8LL) = 1;
  MovieClip::gotoAndPlay(v22, "start", "team");
  v23 = MovieClip::gotoAndPlay(*(a1 + 640), "start", "team");
  BattleEndPopup::hideAllHeroes(v23, *(a1 + 632), *(a1 + 640));
  v24 = *(a1 + 440);
  v25 = *(v24 + 240);
  if ( *(v25 + 12) >= 1 )
  {
    v26 = 0;
    while ( 1 )
    {
      v28 = *(*v25 + 8 * v26);
      if ( v28[1] )
        goto LABEL_56;
      v29 = ___Znwm(0x30u);
      v30 = *(a1 + 632);
      v31 = *(a1 + 640);
      v32 = v29;
      v33 = (*v28 ? "member_3" : "member_1");
      String::String(v94, v33);
      BattleEndTeamMember::BattleEndTeamMember(v32, a1, v30, v31, 0, v28, v91 > 2, v94);
      String::~String(v94);
      v34 = *(a1 + 432);
      v35 = *(v34 + 12);
      if ( v35 == *(v34 + 8) )
      {
        v36 = 2 * v35 ? 2 * v35 : 5;
        if ( v35 < v36 )
          break;
      }
LABEL_55:
      v27 = *v34;
      *(v34 + 12) = v35 + 1;
      v27[v35] = v32;
      *(MovieClip::getMovieClipByName(*(v32 + 16), "mvp_container") + 8) = 0;
      v24 = *(a1 + 440);
LABEL_56:
      v25 = *(v24 + 240);
      if ( ++v26 >= *(v25 + 12) )
        goto LABEL_81;
    }
    if ( v36 >> 61 )
      v37 = -1;
    else
      v37 = 8LL * v36;
    v38 = ___Znam(v37);
    v39 = *v34;
    v40 = (v35 - 1);
    v41 = v38;
    if ( v35 < 1 )
    {
LABEL_79:
      if ( v39 )
      {
        ___ZdaPv(v39);
        v35 = *(v34 + 12);
      }
      *v34 = v41;
      *(v34 + 8) = v36;
      goto LABEL_55;
    }
    v42 = v40 + 1;
    if ( (v40 + 1) >= 4 )
    {
      v45 = v40;
      if ( v38 >= &v39[v45 + 1] || (v46 = v38 + v45 * 8 + 8 > v39, v43 = v35, v44 = v38, !v46) )
      {
        v47 = v42 & 0x1FFFFFFFCLL;
        v48 = (v38 + 16);
        v43 = v35 - (v42 & 0xFFFFFFFC);
        v49 = &v39[v47];
        v44 = (v38 + v47 * 8);
        v50 = (v39 + 2);
        v51 = v42 & 0x1FFFFFFFCLL;
        do
        {
          v52 = *(v50 - 1);
          v53 = *v50;
          v51 -= 4;
          v50 += 2;
          *(v48 - 1) = v52;
          *v48 = v53;
          v48 += 2;
        }
        while ( v51 );
        v39 = v49;
        if ( v42 == (v42 & 0x1FFFFFFFCLL) )
          goto LABEL_78;
      }
    }
    else
    {
      v43 = v35;
      v44 = v38;
    }
    do
    {
      v54 = *v39++;
      --v43;
      *v44++ = v54;
    }
    while ( v43 > 0 );
LABEL_78:
    v39 = *v34;
    goto LABEL_79;
  }
LABEL_81:
  v55 = ___Znwm(0x10u);
  ParallelExecution::ParallelExecution(v55);
  String::String(v93, "ui_battle_end_element_slide");
  v56 = ___Znwm(0x18u);
  SoundByName = LogicDataTables::getSoundByName(v93, 0);
  *v56 = off_D460E8;
  *(v56 + 8) = SoundByName;
  *(v56 + 16) = 257;
  ParallelExecution::add(v55, v56);
  String::~String(v93);
  SequencedExecution::add(v90, v55);
  v58 = ___Znwm(0x10u);
  *v58 = off_D49330;
  *(v58 + 8) = 1067869798;
  SequencedExecution::add(v90, v58);
  v59 = *(a1 + 440);
  v60 = v59[38];
  if ( v59[58] == -1 )
  {
    if ( v60 == 5 )
    {
      if ( v59[39] < 3 )
        goto LABEL_88;
    }
    else
    {
      if ( v60 != 2 )
      {
LABEL_89:
        v61 = v59[39] == 0;
        goto LABEL_93;
      }
      if ( v59[39] < 5 )
      {
LABEL_88:
        v61 = 1;
        goto LABEL_93;
      }
    }
    v61 = v59[41] > 0;
    goto LABEL_93;
  }
  if ( v60 != 5 )
  {
    if ( v60 == 2 )
    {
      v61 = v59[39] < 5;
      goto LABEL_93;
    }
    goto LABEL_89;
  }
  v61 = v59[39] < 3;
LABEL_93:
  v62 = ___Znwm(0x10u);
  ParallelExecution::ParallelExecution(v62);
  if ( v61 )
    v63 = "ui_battle_end_victory";
  else
    v63 = "ui_battle_end_defeat";
  String::String(v92, v63);
  v64 = ___Znwm(0x18u);
  v65 = LogicDataTables::getSoundByName(v92, 0);
  *v64 = off_D460E8;
  *(v64 + 8) = v65;
  *(v64 + 16) = 257;
  ParallelExecution::add(v62, v64);
  String::~String(v92);
  v66 = *(a1 + 440);
  v67 = v66[39];
  if ( v67 >= 3 )
  {
    v77 = v66[38];
    if ( v66[58] == -1 )
    {
      if ( v77 == 5 )
      {
        if ( v66[41] > 0 )
          goto LABEL_116;
      }
      else if ( v77 != 2 || v67 < 5 || v66[41] >= 1 )
      {
        goto LABEL_116;
      }
    }
    else if ( v67 <= 4 && v77 == 2 )
    {
      goto LABEL_116;
    }
  }
  v68 = *(a1 + 432);
  if ( *(v68 + 12) >= 1 )
  {
    v69 = !v61;
    v70 = 0;
    if ( v61 )
      v71 = 2;
    else
      v71 = 4;
    if ( v69 )
      v72 = 5;
    else
      v72 = 3;
    do
    {
      v73 = *(*v68 + 8 * v70);
      v74 = ___Znwm(0x18u);
      SequencedExecution::SequencedExecution(v74);
      v75 = ___Znwm(0x18u);
      v76 = *(v73 + 24);
      *(v75 + 16) = v71;
      *(v75 + 20) = v72;
      *v75 = off_D29098;
      *(v75 + 8) = v76;
      SequencedExecution::add(v74, v75);
      ParallelExecution::add(v62, v74);
      v68 = *(a1 + 432);
      ++v70;
    }
    while ( v70 < *(v68 + 12) );
    v66 = *(a1 + 440);
  }
LABEL_116:
  v78 = v66[38];
  if ( v78 == 5 || v78 == 2 )
  {
    if ( v66[39] != 1 )
      goto LABEL_124;
  }
  else if ( v66[39] )
  {
    goto LABEL_124;
  }
  v79 = ___Znwm(0x18u);
  String::String(v101, "hero_levelup");
  ChildClip = BattleEndPopup::getChildClip(a1, v101);
  String::~String(v101);
  *v79 = off_D52200;
  *(v79 + 8) = 0;
  *(v79 + 16) = 0;
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  *(v79 + 8) = ChildClip;
  *(v79 + 16) = 1;
  ParallelExecution::add(v62, v79);
  v81 = ___Znwm(0x30u);
  String::String(v100, "hero_levelup");
  v82 = BattleEndPopup::getChildClip(a1, v100);
  String::~String(v100);
  *(v81 + 18) = 0;
  *(v81 + 40) = 0;
  *(v81 + 16) = 256;
  *(v81 + 20) = 0xFFFFFFFFLL;
  *(v81 + 36) = -1;
  *(v81 + 28) = 3212836864LL;
  *v81 = off_D3E3C0;
  *(v81 + 8) = v82;
  ParallelExecution::add(v62, v81);
LABEL_124:
  v83 = ___Znwm(0x18u);
  SequencedExecution::SequencedExecution(v83);
  v84 = ___Znwm(0x10u);
  *v84 = off_D49330;
  *(v84 + 8) = 1045220557;
  SequencedExecution::add(v83, v84);
  ParallelExecution::add(v62, v83);
  if ( BattleEndPopup::shouldShowExitButton() )
  {
    v85 = *(a1 + 336);
    *(v85 + 8) = 0;
    v86 = ___Znwm(0x20u);
    v87 = *(a1 + 472);
    *v86 = off_D53C90;
    *(v86 + 24) = 0;
    *(v86 + 16) = v85;
    *(v86 + 8) = v87;
    ParallelExecution::add(v62, v86);
  }
  SequencedExecution::add(v90, v62);
  return v90;
}
// 40D0D0: variable 'v89' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// D29098: using guessed type void (__fastcall *off_D29098[2])(PlayHeroAnimation *__hidden this);
// D3E3C0: using guessed type void (__fastcall *off_D3E3C0[2])(PlayAnimation *__hidden this);
// D460E8: using guessed type void (__fastcall *off_D460E8[2])(PlaySoundExecution *__hidden this);
// D49330: using guessed type void (__fastcall *off_D49330[2])(Wait *__hidden this);
// D52200: using guessed type void (__fastcall *off_D52200[2])(SetVisible *__hidden this);
// D53C90: using guessed type void (__fastcall *off_D53C90[2])(FadeIn *__hidden this);

//----- (0000000000414C80) ----------------------------------------------------
void __fastcall BattleEndPopup::updateTotalCoinsElement(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, int a6)
{
  __int64 TextFieldByName; // x24
  int v12; // w25
  float v13; // s8
  __int64 v14; // x22
  __int64 MovieClipByName; // x0
  _BYTE v16[16]; // [xsp+8h] [xbp-88h] BYREF
  _BYTE v17[16]; // [xsp+18h] [xbp-78h] BYREF
  _BYTE v18[16]; // [xsp+28h] [xbp-68h] BYREF
  __int64 v19; // [xsp+38h] [xbp-58h]

  v19 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( a6 )
  {
    TextFieldByName = MovieClip::getTextFieldByName(a4, "txt");
    v12 = a6 + a5;
    v13 = a6 * 0.09;
    v14 = ___Znwm(0x70u);
    String::String(v18, "%i");
    String::String(v17, "ui_firstcoin");
    String::String(v16, "ui_coin_gain");
    MovieClipByName = MovieClip::getMovieClipByName(a4, "coin_icon");
    TextTween::TextTween(v14, TextFieldByName, a5, v12, v18, v17, v16, MovieClipByName, fminf(v13, 2.0));
    String::~String(v16);
    String::~String(v17);
    String::~String(v18);
    if ( a2 )
      SequencedExecution::add(a2, v14);
    else
      ParallelExecution::add(a3, v14);
  }
}

//----- (0000000000419538) ----------------------------------------------------
__int64 BattleEndPopup::isSpectateOrReplay()
{
  __int64 result; // x0

  result = BattleMode::getInstance();
  if ( result )
    return (*(*(BattleMode::getInstance() + 48) + 328LL) - 1) < 2;
  return result;
}

//----- (0000000000454B9C) ----------------------------------------------------
void __fastcall BattleEndPopup::refreshQuestPageCounter(__int64 a1)
{
  __int64 v2; // x8
  unsigned int v3; // w9
  int v4; // w10
  int v5; // w11
  int v6; // w20
  int v7; // w12
  int v8; // w11
  bool v9; // w12
  int v10; // w13
  int v11; // w11
  bool v12; // w10
  int v13; // w12
  int v14; // w22
  __int64 ChildClip; // x21
  _BYTE *v16; // x23
  __int64 v17; // x22
  __int64 v18; // x23
  float v19; // s8
  float v20; // s0
  __int64 MovieClip; // x21
  __int64 TextFieldByName; // x22
  __int64 v23; // x22
  __int64 v24; // x8
  __int64 v25; // x23
  int v26; // w20
  __int64 v27; // x9
  _DWORD *v28; // x8
  __int64 v29; // x0
  __int64 v30; // x22
  __int64 v31; // x8
  __int64 v32; // x23
  int v33; // w19
  __int64 v34; // x9
  _DWORD *v35; // x8
  __int64 v36; // x0
  __int64 v37; // x22
  void *String; // x23
  __int64 v39; // x20
  void *v40; // x21
  int v41; // [xsp+0h] [xbp-100h]
  int v42; // [xsp+0h] [xbp-100h]
  int v43; // [xsp+0h] [xbp-100h]
  int v44; // [xsp+0h] [xbp-100h]
  _QWORD v45[2]; // [xsp+8h] [xbp-F8h] BYREF
  _BYTE v46[16]; // [xsp+18h] [xbp-E8h] BYREF
  _BYTE v47[16]; // [xsp+28h] [xbp-D8h] BYREF
  _QWORD v48[2]; // [xsp+38h] [xbp-C8h] BYREF
  _BYTE v49[16]; // [xsp+48h] [xbp-B8h] BYREF
  _BYTE v50[16]; // [xsp+58h] [xbp-A8h] BYREF
  _QWORD v51[2]; // [xsp+68h] [xbp-98h] BYREF
  _QWORD v52[2]; // [xsp+78h] [xbp-88h] BYREF
  _BYTE v53[16]; // [xsp+88h] [xbp-78h] BYREF
  _QWORD v54[3]; // [xsp+98h] [xbp-68h] BYREF

  v54[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = *(a1 + 440);
  v3 = *(v2 + 152);
  v4 = *(*(*(a1 + 664) + 8LL) + 12LL);
  if ( v3 <= 6 && ((1 << v3) & 0x58) != 0 || *(v2 + 232) == -1 )
  {
    v5 = 3;
  }
  else if ( *(v2 + 236) )
  {
    v5 = 1;
  }
  else
  {
    v5 = 2;
  }
  v6 = 1;
  if ( v4 > v5 )
  {
    v7 = *(*(*(a1 + 664) + 8LL) + 12LL);
    do
    {
      v7 -= v5;
      ++v6;
    }
    while ( v7 > v5 );
  }
  v8 = *(a1 + 600);
  if ( v8 < 0 )
  {
    if ( v3 <= 6 && ((1 << v3) & 0x58) != 0 || *(v2 + 232) == -1 )
    {
      v10 = 3;
    }
    else if ( *(v2 + 236) )
    {
      v10 = 1;
    }
    else
    {
      v10 = 2;
    }
    v9 = v4 + v10 * (v8 + 1) - 1 >= 0;
  }
  else
  {
    v9 = 0;
  }
  v11 = v8 - 1;
  *(*(a1 + 352) + 8LL) = v9;
  if ( v11 < 1 )
  {
    if ( v3 <= 6 && ((1 << v3) & 0x58) != 0 || *(v2 + 232) == -1 )
    {
      v13 = 3;
    }
    else if ( *(v2 + 236) )
    {
      v13 = 1;
    }
    else
    {
      v13 = 2;
    }
    v12 = v4 + v13 * v11 - 1 >= 0;
  }
  else
  {
    v12 = 0;
  }
  *(*(a1 + 360) + 8LL) = v12;
  if ( v6 <= 1 )
    return;
  *(*(a1 + 416) + 8LL) = 1;
  if ( v3 <= 6 && ((1 << v3) & 0x58) != 0 || *(v2 + 232) == -1 )
  {
    v14 = 3;
  }
  else if ( *(v2 + 236) )
  {
    v14 = 1;
  }
  else
  {
    v14 = 2;
  }
  String::format(v54, "quest_element_%i", v41);
  ChildClip = BattleEndPopup::getChildClip(a1, v54);
  String::~String(v54);
  if ( v14 == 1 )
  {
    v16 = v53;
    String::String(v53, "quest_element");
  }
  else
  {
    v16 = v52;
    String::format(v52, "quest_element_%i", v42);
  }
  v17 = BattleEndPopup::getChildClip(a1, v16);
  String::~String(v16);
  v18 = *(a1 + 416);
  v19 = DisplayObject::getY(ChildClip);
  v20 = DisplayObject::getY(v17);
  DisplayObject::setY(v18, v19 - v20);
  MovieClip = GUIContainer::getMovieClip(*(a1 + 416));
  TextFieldByName = MovieClip::getTextFieldByName(MovieClip, "quest_page_counter_txt");
  String::format(v51, "%i / %i", v42, LODWORD(v45[0]));
  TextField::setText(TextFieldByName, v51);
  String::~String(v51);
  v23 = *(a1 + 664);
  v24 = *(v23 + 8);
  if ( *(v24 + 12) < 1 )
    goto LABEL_50;
  v25 = 0;
  v26 = 0;
  do
  {
    v27 = *(*v24 + 8 * v25);
    v28 = *(v27 + 8);
    if ( v28 )
    {
      if ( v28[15] + v28[3] >= v28[4] )
        goto LABEL_28;
    }
    else
    {
      v29 = *(v27 + 16);
      if ( v29 && (LogicPlayerRewardData::hasMetCondition(v29) & 1) != 0 )
LABEL_28:
        ++v26;
    }
    v24 = *(v23 + 8);
    ++v25;
  }
  while ( v25 < *(v24 + 12) );
  v30 = *(a1 + 664);
  v31 = *(v30 + 8);
  if ( *(v31 + 12) >= 1 )
  {
    v32 = 0;
    v33 = 0;
    do
    {
      v34 = *(*v31 + 8 * v32);
      v35 = *(v34 + 8);
      if ( v35 )
      {
        if ( v35[15] + v35[3] >= v35[4] )
          goto LABEL_39;
      }
      else
      {
        v36 = *(v34 + 16);
        if ( v36 && (LogicPlayerRewardData::hasMetCondition(v36) & 1) != 0 )
          goto LABEL_39;
      }
      ++v33;
LABEL_39:
      v31 = *(v30 + 8);
      ++v32;
    }
    while ( v32 < *(v31 + 12) );
  }
LABEL_50:
  v37 = MovieClip::getTextFieldByName(MovieClip, "completed_quests_txt");
  String = StringTable::getString("TID_BATTLE_END_QUESTS_COMPLETED");
  String::String(v49, "<NUM>");
  String::format(v48, "%i", v43);
  String::replace(String, v49, v48, v50);
  MovieClipHelper::setTextAndScaleIfNecessary(v37, v50, 0, 0);
  String::~String(v50);
  String::~String(v48);
  String::~String(v49);
  v39 = MovieClip::getTextFieldByName(MovieClip, "progressed_quests_txt");
  v40 = StringTable::getString("TID_BATTLE_END_QUESTS_PROGRESSED");
  String::String(v46, "<NUM>");
  String::format(v45, "%i", v44);
  String::replace(v40, v46, v45, v47);
  MovieClipHelper::setTextAndScaleIfNecessary(v39, v47, 0, 0);
  String::~String(v47);
  String::~String(v45);
  String::~String(v46);
}
// 454CFC: variable 'v41' is possibly undefined
// 454D4C: variable 'v42' is possibly undefined
// 454F34: variable 'v43' is possibly undefined
// 454FB4: variable 'v44' is possibly undefined

//----- (000000000045845C) ----------------------------------------------------
void __fastcall BattleEndPopup::setVisible(__int64 a1, __int64 a2, __int64 a3, char a4, char a5)
{
  __int64 v8; // x0

  if ( (a4 & 1) != 0 )
  {
    *(a3 + 8) = a5 & 1;
  }
  else
  {
    if ( (a5 & 1) != 0 )
      *(a3 + 8) = 0;
    v8 = ___Znwm(0x18u);
    *v8 = off_D52200;
    *(v8 + 8) = 0;
    *(v8 + 16) = 0;
    if ( ZN6Assert7g_falseE )
    {
      while ( 1 )
        ;
    }
    *(v8 + 8) = a3;
    *(v8 + 16) = a5 & 1;
    SequencedExecution::add(a2, v8);
  }
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// D52200: using guessed type void (__fastcall *off_D52200[2])(SetVisible *__hidden this);

//----- (000000000045AB00) ----------------------------------------------------
float __fastcall BattleEndPopup::onPlayAgainStatus(__int64 a1, __int64 a2)
{
  __int64 v3; // x0
  void *v5; // x0
  __int64 v6; // x21
  float result; // s0

  v3 = *(a1 + 520);
  if ( v3 )
  {
    PlayAgainStatus::destruct(v3);
    v5 = *(a1 + 520);
    if ( v5 )
      ___ZdlPv(v5);
    *(a1 + 520) = 0;
  }
  v6 = BrawlTvManager::sm_pInstance;
  if ( !BrawlTvManager::sm_pInstance )
  {
    v6 = ___Znwm(0x14u);
    BrawlTvManager::BrawlTvManager(v6);
    BrawlTvManager::sm_pInstance = v6;
  }
  if ( (BrawlTvManager::isBrawlTvOn(v6) & 1) != 0
    || BattleMode::getInstance() && (*(*(BattleMode::getInstance() + 48) + 328LL) - 1) < 2
    || !*(a1 + 448)
    || *(*(a1 + 440) + 304LL) != 12 )
  {
    *(a1 + 520) = a2;
    BattleEndPopup::refreshPlayAgainStatus(a1);
    result = *(a2 + 28) * 0.001;
    *(a1 + 528) = result;
  }
  return result;
}
// 11F76C8: using guessed type __int64 BrawlTvManager::sm_pInstance;

//----- (000000000045DB40) ----------------------------------------------------
void __fastcall BattleEndPopup::addElementAppearEx(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  __int64 v7; // x0
  __int64 v8; // x22
  _QWORD *SoundByName; // x0
  __int64 v10; // x22
  float v11; // s8
  float v12; // s0
  int v13; // w9
  int v14; // w8
  __int64 v15; // x0
  _BYTE v16[16]; // [xsp+8h] [xbp-58h] BYREF
  __int64 v17; // [xsp+18h] [xbp-48h]

  v17 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v7 = ___Znwm(0x10u);
  *v7 = off_D49330;
  *(v7 + 8) = 1045220557;
  SequencedExecution::add(a2, v7);
  String::String(v16, "ui_battle_end_element_slide");
  v8 = ___Znwm(0x18u);
  SoundByName = LogicDataTables::getSoundByName(v16, 0);
  *v8 = off_D460E8;
  *(v8 + 8) = SoundByName;
  *(v8 + 16) = 257;
  SequencedExecution::add(a2, v8);
  String::~String(v16);
  v10 = ___Znwm(0x30u);
  if ( (a4 & 1) != 0 )
  {
    v11 = DisplayObject::getX(a3) + 200.0;
    v12 = DisplayObject::getX(a3);
    v13 = 5;
    v14 = 1;
  }
  else
  {
    v12 = 1.0;
    v14 = 3;
    v11 = 0.1;
    v13 = 3;
  }
  *(v10 + 36) = v13;
  *(v10 + 16) = a3;
  *(v10 + 24) = v11;
  *(v10 + 28) = v12;
  *v10 = off_D70708;
  *(v10 + 8) = v14;
  *(v10 + 12) = 1056964608;
  *(v10 + 32) = 1;
  *(v10 + 40) = 3;
  *(a3 + 8) = 0;
  SequencedExecution::add(a2, v10);
  v15 = ___Znwm(0x10u);
  *v15 = off_D49330;
  *(v15 + 8) = 1045220557;
  SequencedExecution::add(a2, v15);
}
// D460E8: using guessed type void (__fastcall *off_D460E8[2])(PlaySoundExecution *__hidden this);
// D49330: using guessed type void (__fastcall *off_D49330[2])(Wait *__hidden this);
// D70708: using guessed type void (__fastcall *off_D70708[2])(TweenClip *__hidden this);

//----- (000000000045DE90) ----------------------------------------------------
__int64 __fastcall BattleEndPopup::getWinnerTeamExecution(_QWORD *a1)
{
  __int64 v1; // x19
  __int64 OutcomeCont; // x0
  __int64 v3; // x9
  __int64 v4; // x20
  int v5; // w8
  int v6; // w9
  char *v7; // x0
  _BOOL4 v8; // w8
  _BOOL4 v9; // w10
  _BOOL4 v10; // w9
  void *String; // x0
  __int64 v12; // x21
  __int64 v13; // x20
  __int64 i; // x22
  __int64 v15; // x0
  _QWORD *v16; // x0
  __int64 v17; // x8
  __int64 *v18; // x12
  __int64 v19; // x9
  __int64 v20; // x12
  __int64 v21; // x10
  int v22; // w11
  char v23; // w20
  unsigned __int8 *v24; // x13
  int v25; // w14
  int v26; // w13
  int v27; // w10
  int v28; // w9
  char *v29; // x1
  __int64 v30; // x8
  int v31; // w9
  int v32; // w10
  _BYTE *v33; // x21
  char *v34; // x1
  _BYTE *v35; // x0
  int v36; // w9
  int v37; // w8
  char *v38; // x1
  _BOOL4 v39; // w8
  int v40; // w10
  int v41; // w9
  char *v42; // x1
  __int64 v43; // x8
  int v44; // w9
  int v45; // w10
  int v46; // w10
  int v47; // w9
  char *v48; // x1
  __int64 v49; // x8
  int v50; // w9
  int v51; // w10
  _BOOL4 v52; // w10
  __int64 v53; // x9
  int v54; // w8
  int v55; // w9
  _BOOL4 v56; // w8
  _BOOL4 v57; // w10
  _BOOL4 v58; // w9
  __int64 v59; // x0
  __int64 v60; // x0
  __int64 v61; // x23
  __int64 v62; // x8
  __int64 v63; // x21
  __int64 *v64; // x8
  _BYTE *v65; // x24
  __int64 v66; // x22
  __int64 v67; // x0
  int v68; // w9
  __int64 v69; // x27
  __int64 v70; // x26
  int v71; // w8
  char v72; // w28
  int v73; // w26
  int v74; // w27
  __int64 v75; // x0
  unsigned __int64 v76; // x0
  __int64 *v77; // x8
  __int64 v78; // x9
  unsigned __int64 v79; // x24
  __int64 v80; // x11
  int v81; // w9
  _QWORD *v82; // x10
  __int64 v83; // x0
  __int64 v84; // x26
  __int64 v85; // x27
  __int64 v86; // x25
  unsigned int v87; // w28
  int v88; // w9
  int v89; // w8
  char v90; // w20
  __int64 v91; // x20
  int v92; // w22
  int v93; // w23
  __int64 v94; // x0
  unsigned __int64 v95; // x0
  __int64 *v96; // x8
  __int64 v97; // x9
  unsigned __int64 v98; // x26
  __int64 v99; // x11
  int v100; // w9
  _QWORD *v101; // x10
  __int64 v102; // x9
  bool v103; // cc
  __int64 v104; // x10
  _OWORD *v105; // x14
  __int64 *v106; // x13
  __int128 *v107; // x8
  __int64 v108; // x15
  __int128 v109; // q0
  __int128 v110; // q1
  __int64 v111; // t1
  __int64 v112; // x9
  __int64 v113; // x10
  _OWORD *v114; // x14
  __int64 *v115; // x13
  __int128 *v116; // x8
  __int64 v117; // x15
  __int128 v118; // q0
  __int128 v119; // q1
  __int64 v120; // t1
  __int64 *v121; // x8
  _QWORD *v122; // x21
  __int64 v123; // x22
  _QWORD *SoundByName; // x0
  __int64 v125; // x8
  __int64 v126; // x20
  __int64 v127; // x0
  float v128; // s0
  __int64 v129; // x0
  _QWORD *v130; // x27
  __int64 v131; // x9
  int v132; // w8
  int v133; // w9
  char *v134; // x1
  _BOOL4 v135; // w8
  _BOOL4 v136; // w10
  _BOOL4 v137; // w9
  __int64 v138; // x20
  _QWORD *v139; // x0
  __int64 v140; // x8
  __int64 v141; // x23
  __int64 v142; // x9
  __int64 v143; // x24
  _QWORD *v144; // x19
  __int64 v145; // x22
  int v146; // w25
  int v147; // w27
  __int64 v148; // x20
  __int64 v149; // x0
  __int64 v150; // x8
  int v151; // w9
  int v152; // w10
  __int64 v153; // x20
  __int64 v154; // x0
  __int64 v155; // x8
  __int64 v156; // x20
  __int64 v157; // x21
  __int64 MovieClipByName; // x0
  __int64 v159; // x28
  __int64 *v160; // x24
  __int64 v161; // x0
  __int64 v162; // x26
  __int64 v163; // x20
  void *v164; // x0
  __int64 v165; // x0
  _QWORD *v166; // x0
  __int64 v167; // x8
  __int64 v168; // x20
  __int64 v169; // x0
  __int64 v170; // x20
  __int64 v171; // x0
  int v172; // w8
  __int64 TextFieldByName; // x19
  void *v175; // x0
  __int64 v176; // [xsp+8h] [xbp-148h]
  int v177; // [xsp+10h] [xbp-140h]
  unsigned int v178; // [xsp+14h] [xbp-13Ch]
  __int64 v179; // [xsp+18h] [xbp-138h]
  _BYTE v180[16]; // [xsp+20h] [xbp-130h] BYREF
  _BYTE v181[16]; // [xsp+30h] [xbp-120h] BYREF
  _BYTE v182[16]; // [xsp+40h] [xbp-110h] BYREF
  _BYTE v183[16]; // [xsp+50h] [xbp-100h] BYREF
  _BYTE v184[16]; // [xsp+60h] [xbp-F0h] BYREF
  _BYTE v185[16]; // [xsp+70h] [xbp-E0h] BYREF
  _BYTE v186[16]; // [xsp+80h] [xbp-D0h] BYREF
  _BYTE v187[16]; // [xsp+90h] [xbp-C0h] BYREF
  _BYTE v188[16]; // [xsp+A0h] [xbp-B0h] BYREF
  _BYTE v189[16]; // [xsp+B0h] [xbp-A0h] BYREF
  _BYTE v190[16]; // [xsp+C0h] [xbp-90h] BYREF
  _BYTE v191[16]; // [xsp+D0h] [xbp-80h] BYREF
  __int64 v192; // [xsp+E0h] [xbp-70h]

  v1 = a1;
  v192 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  OutcomeCont = BattleEndPopup::getOutcomeCont(a1, a1[55]);
  v3 = *(v1 + 440);
  v4 = OutcomeCont;
  v5 = *(v3 + 152);
  if ( v5 == 5 || v5 == 2 )
  {
    v6 = *(v3 + 156);
    if ( v6 == 1 )
    {
LABEL_4:
      v7 = "TID_BATTLE_END_TITLE_VICTORY";
      goto LABEL_14;
    }
  }
  else
  {
    v6 = *(v3 + 156);
    if ( !v6 )
      goto LABEL_4;
  }
  if ( v5 == 2 )
  {
    v8 = v6 > 5;
  }
  else
  {
    v9 = v6 > 3;
    v10 = v6 == 1;
    if ( v5 == 5 )
      v8 = v9;
    else
      v8 = v10;
  }
  if ( v8 )
    v7 = "TID_BATTLE_END_TITLE_DEFEAT";
  else
    v7 = "TID_BATTLE_END_TITLE_DRAW";
LABEL_14:
  String = StringTable::getString(v7);
  BattleEndPopup::setupOutcomeHeader(v1, v4, String);
  v176 = ___Znwm(0x18u);
  SequencedExecution::SequencedExecution(v176);
  v12 = *(v1 + 432);
  if ( v12 )
  {
    v13 = *(v12 + 12);
    if ( v13 < 1 )
      goto LABEL_198;
    for ( i = 0; i != v13; ++i )
    {
      v15 = *(*v12 + 8 * i);
      if ( v15 )
      {
        (*(*v15 + 8LL))(v15);
        v12 = *(v1 + 432);
      }
    }
    if ( v12 )
    {
LABEL_198:
      if ( *v12 )
        ___ZdaPv(*v12);
      ___ZdlPv(v12);
    }
    *(v1 + 432) = 0;
  }
  v16 = ___Znwm(0x10u);
  *v16 = 0;
  v16[1] = 0;
  v17 = *(v1 + 440);
  *(v1 + 432) = v16;
  v18 = *(v17 + 240);
  v19 = *(v18 + 3);
  if ( v19 < 1 )
  {
    v23 = 0;
    goto LABEL_45;
  }
  v20 = *v18;
  v21 = 0;
  v22 = 0;
  v23 = 0;
  do
  {
    v24 = *(v20 + 8 * v21++);
    v25 = v24[1];
    v26 = *v24;
    if ( v25 )
      v22 = -1;
    v23 |= v26 != 0;
    v22 += v22 >= 0;
  }
  while ( v21 < v19 );
  switch ( v22 )
  {
    case 1:
      v46 = *(v17 + 152);
      v47 = 1;
      if ( v46 != 2 )
        v47 = v46 == 5;
      if ( *(v17 + 156) == v47 )
        v48 = "containers_solo_victory";
      else
        v48 = "containers_solo_defeat";
      String::String(v187, v48);
      *(v1 + 632) = BattleEndPopup::getChildClip(v1, v187);
      String::~String(v187);
      v49 = *(v1 + 440);
      v50 = 1;
      v51 = *(v49 + 152);
      if ( v51 != 2 )
        v50 = v51 == 5;
      v33 = v186;
      if ( *(v49 + 156) == v50 )
        v34 = "info_cards_solo_victory";
      else
        v34 = "info_cards_solo_defeat";
      v35 = v186;
      break;
    case 2:
      v40 = *(v17 + 152);
      v41 = 1;
      if ( v40 != 2 )
        v41 = v40 == 5;
      if ( *(v17 + 156) == v41 )
        v42 = "containers_duo_victory";
      else
        v42 = "containers_duo_defeat";
      String::String(v189, v42);
      *(v1 + 632) = BattleEndPopup::getChildClip(v1, v189);
      String::~String(v189);
      v43 = *(v1 + 440);
      v44 = 1;
      v45 = *(v43 + 152);
      if ( v45 != 2 )
        v44 = v45 == 5;
      v33 = v188;
      if ( *(v43 + 156) == v44 )
        v34 = "info_cards_duo_victory";
      else
        v34 = "info_cards_duo_defeat";
      v35 = v188;
      break;
    case 3:
      v27 = *(v17 + 152);
      v28 = 1;
      if ( v27 != 2 )
        v28 = v27 == 5;
      if ( *(v17 + 156) == v28 )
        v29 = "containers_3pve_victory";
      else
        v29 = "containers_3pve_defeat";
      String::String(v191, v29);
      *(v1 + 632) = BattleEndPopup::getChildClip(v1, v191);
      String::~String(v191);
      v30 = *(v1 + 440);
      v31 = 1;
      v32 = *(v30 + 152);
      if ( v32 != 2 )
        v31 = v32 == 5;
      v33 = v190;
      if ( *(v30 + 156) == v31 )
        v34 = "info_cards_3pve_victory";
      else
        v34 = "info_cards_3pve_defeat";
      v35 = v190;
      break;
    default:
LABEL_45:
      v36 = *(v17 + 152);
      if ( v36 == 5 || v36 == 2 )
      {
        v37 = *(v17 + 156);
        if ( v37 == 1 )
        {
LABEL_48:
          v38 = "containers_victory";
          goto LABEL_79;
        }
      }
      else
      {
        v37 = *(v17 + 156);
        if ( !v37 )
          goto LABEL_48;
      }
      if ( v36 == 2 )
      {
        v39 = v37 > 5;
      }
      else
      {
        v52 = v37 > 3;
        v39 = v37 == 1;
        if ( v36 == 5 )
          v39 = v52;
      }
      if ( v39 )
        v38 = "containers_defeat";
      else
        v38 = "containers_draw";
LABEL_79:
      String::String(v185, v38);
      *(v1 + 632) = BattleEndPopup::getChildClip(v1, v185);
      String::~String(v185);
      v53 = *(v1 + 440);
      v54 = *(v53 + 152);
      if ( v54 == 5 || v54 == 2 )
      {
        v55 = *(v53 + 156);
        if ( v55 == 1 )
        {
LABEL_82:
          v34 = "info_cards_victory";
LABEL_92:
          v33 = v184;
          v35 = v184;
          break;
        }
      }
      else
      {
        v55 = *(v53 + 156);
        if ( !v55 )
          goto LABEL_82;
      }
      if ( v54 == 2 )
      {
        v56 = v55 > 5;
      }
      else
      {
        v57 = v55 > 3;
        v58 = v55 == 1;
        if ( v54 == 5 )
          v56 = v57;
        else
          v56 = v58;
      }
      if ( v56 )
        v34 = "info_cards_defeat";
      else
        v34 = "info_cards_draw";
      goto LABEL_92;
  }
  String::String(v35, v34);
  *(v1 + 640) = BattleEndPopup::getChildClip(v1, v33);
  String::~String(v33);
  v59 = *(v1 + 632);
  *(v59 + 8) = 1;
  *(*(v1 + 640) + 8LL) = 1;
  MovieClip::gotoAndPlay(v59, "start", "team");
  v60 = MovieClip::gotoAndPlay(*(v1 + 640), "start", "team");
  BattleEndPopup::hideAllHeroes(v60, *(v1 + 632), *(v1 + 640));
  v61 = *(v1 + 440);
  v62 = *(v61 + 240);
  if ( *(v62 + 12) >= 1 )
  {
    v63 = 0;
    v178 = 1;
    v177 = 1;
    while ( 1 )
    {
      v65 = *(*v62 + 8 * v63);
      if ( !v65[1] )
      {
        v83 = ___Znwm(0x30u);
        v84 = *(v1 + 632);
        v85 = *(v1 + 640);
        v86 = v83;
        if ( *v65 )
        {
          v87 = 3;
        }
        else
        {
          if ( (v23 & 1) != 0 )
            v87 = v177;
          else
            v87 = 3;
          v177 += v23 & 1;
        }
        v88 = *(v61 + 152);
        v89 = 1;
        if ( v88 != 2 )
          v89 = v88 == 5;
        v90 = *(v61 + 156) != v89;
        String::String(v182, "member_%i");
        BattleEndTeamMember::BattleEndTeamMember(v86, v1, v84, v85, v87, v65, v90, v182);
        String::~String(v182);
        v91 = *(v1 + 432);
        v92 = *(v91 + 12);
        if ( v92 == *(v91 + 8) )
        {
          v93 = 2 * v92 ? 2 * v92 : 5;
          if ( v92 < v93 )
          {
            if ( v93 >> 61 )
              v94 = -1;
            else
              v94 = 8LL * v93;
            v95 = ___Znam(v94);
            v96 = *v91;
            v97 = (v92 - 1);
            v98 = v95;
            if ( v92 >= 1 )
            {
              v99 = v97 + 1;
              if ( (v97 + 1) < 4 )
              {
                v100 = v92;
                v101 = v95;
                goto LABEL_145;
              }
              v112 = v97;
              if ( v95 < &v96[v112 + 1] )
              {
                v103 = v95 + v112 * 8 + 8 > v96;
                v100 = v92;
                v101 = v95;
                if ( v103 )
                  goto LABEL_199;
              }
              v113 = v99 & 0x1FFFFFFFCLL;
              v114 = (v95 + 16);
              v100 = v92 - (v99 & 0xFFFFFFFC);
              v115 = &v96[v113];
              v101 = (v95 + v113 * 8);
              v116 = (v96 + 2);
              v117 = v99 & 0x1FFFFFFFCLL;
              do
              {
                v118 = *(v116 - 1);
                v119 = *v116;
                v117 -= 4;
                v116 += 2;
                *(v114 - 1) = v118;
                *v114 = v119;
                v114 += 2;
              }
              while ( v117 );
              v96 = v115;
              if ( v99 != (v99 & 0x1FFFFFFFCLL) )
              {
LABEL_199:
                do
                {
LABEL_145:
                  v120 = *v96++;
                  --v100;
                  *v101++ = v120;
                }
                while ( v100 > 0 );
              }
              v96 = *v91;
            }
            if ( v96 )
            {
              ___ZdaPv(v96);
              v92 = *(v91 + 12);
            }
            *v91 = v98;
            *(v91 + 8) = v93;
          }
        }
        v121 = *v91;
        *(v91 + 12) = v92 + 1;
        v121[v92] = v86;
        if ( *v65 )
          *(v1 + 476) = DisplayObject::getScaleX(*(v86 + 8));
        v23 = 1;
        goto LABEL_97;
      }
      v66 = *(v1 + 432);
      v67 = ___Znwm(0x30u);
      v68 = *(v61 + 152);
      v69 = *(v1 + 632);
      v70 = *(v1 + 640);
      v71 = 1;
      v179 = v67;
      if ( v68 != 2 )
        v71 = v68 == 5;
      v72 = *(v61 + 156) != v71;
      String::String(v183, "enemy_%i");
      BattleEndTeamMember::BattleEndTeamMember(v179, v1, v69, v70, v178, v65, v72, v183);
      v73 = *(v66 + 12);
      if ( v73 == *(v66 + 8) )
      {
        v74 = 2 * v73 ? 2 * v73 : 5;
        if ( v73 < v74 )
          break;
      }
LABEL_96:
      v64 = *v66;
      *(v66 + 12) = v73 + 1;
      v64[v73] = v179;
      String::~String(v183);
      ++v178;
LABEL_97:
      v61 = *(v1 + 440);
      ++v63;
      v62 = *(v61 + 240);
      if ( v63 >= *(v62 + 12) )
        goto LABEL_153;
    }
    if ( v74 >> 61 )
      v75 = -1;
    else
      v75 = 8LL * v74;
    v76 = ___Znam(v75);
    v77 = *v66;
    v78 = (v73 - 1);
    v79 = v76;
    if ( v73 < 1 )
    {
LABEL_138:
      if ( v77 )
      {
        ___ZdaPv(v77);
        v73 = *(v66 + 12);
      }
      *v66 = v79;
      *(v66 + 8) = v74;
      goto LABEL_96;
    }
    v80 = v78 + 1;
    if ( (v78 + 1) >= 4 )
    {
      v102 = v78;
      if ( v76 >= &v77[v102 + 1] || (v103 = v76 + v102 * 8 + 8 > v77, v81 = v73, v82 = v76, !v103) )
      {
        v104 = v80 & 0x1FFFFFFFCLL;
        v105 = (v76 + 16);
        v81 = v73 - (v80 & 0xFFFFFFFC);
        v106 = &v77[v104];
        v82 = (v76 + v104 * 8);
        v107 = (v77 + 2);
        v108 = v80 & 0x1FFFFFFFCLL;
        do
        {
          v109 = *(v107 - 1);
          v110 = *v107;
          v108 -= 4;
          v107 += 2;
          *(v105 - 1) = v109;
          *v105 = v110;
          v105 += 2;
        }
        while ( v108 );
        v77 = v106;
        if ( v80 == (v80 & 0x1FFFFFFFCLL) )
          goto LABEL_137;
      }
    }
    else
    {
      v81 = v73;
      v82 = v76;
    }
    do
    {
      v111 = *v77++;
      --v81;
      *v82++ = v111;
    }
    while ( v81 > 0 );
LABEL_137:
    v77 = *v66;
    goto LABEL_138;
  }
LABEL_153:
  v122 = ___Znwm(0x10u);
  ParallelExecution::ParallelExecution(v122);
  String::String(v181, "ui_battle_end_element_slide");
  v123 = ___Znwm(0x18u);
  SoundByName = LogicDataTables::getSoundByName(v181, 0);
  *v123 = off_D460E8;
  *(v123 + 8) = SoundByName;
  *(v123 + 16) = 257;
  ParallelExecution::add(v122, v123);
  String::~String(v181);
  v125 = *(v1 + 432);
  if ( *(v125 + 12) >= 1 )
  {
    v126 = 0;
    do
    {
      v127 = *(*v125 + 8 * v126);
      if ( *(*(v127 + 32) + 1LL) )
        v128 = -10.0;
      else
        v128 = 10.0;
      BattleEndTeamMember::setAngle(v127, v128);
      v125 = *(v1 + 432);
      ++v126;
    }
    while ( v126 < *(v125 + 12) );
  }
  SequencedExecution::add(v176, v122);
  v129 = ___Znwm(0x10u);
  *v129 = off_D49330;
  *(v129 + 8) = 1067869798;
  SequencedExecution::add(v176, v129);
  v130 = ___Znwm(0x10u);
  ParallelExecution::ParallelExecution(v130);
  v131 = *(v1 + 440);
  v132 = *(v131 + 152);
  if ( v132 == 5 || v132 == 2 )
  {
    v133 = *(v131 + 156);
    if ( v133 == 1 )
    {
LABEL_162:
      v134 = "ui_battle_end_victory";
      goto LABEL_172;
    }
  }
  else
  {
    v133 = *(v131 + 156);
    if ( !v133 )
      goto LABEL_162;
  }
  if ( v132 == 2 )
  {
    v135 = v133 > 5;
  }
  else
  {
    v136 = v133 > 3;
    v137 = v133 == 1;
    if ( v132 == 5 )
      v135 = v136;
    else
      v135 = v137;
  }
  if ( v135 )
    v134 = "ui_battle_end_defeat";
  else
    v134 = "ui_battle_end_draw";
LABEL_172:
  String::String(v180, v134);
  v138 = ___Znwm(0x18u);
  v139 = LogicDataTables::getSoundByName(v180, 0);
  *v138 = off_D460E8;
  *(v138 + 8) = v139;
  *(v138 + 16) = 257;
  ParallelExecution::add(v130, v138);
  String::~String(v180);
  v140 = *(v1 + 432);
  if ( *(v140 + 12) >= 1 )
  {
    v141 = 0;
    do
    {
      v142 = *(v1 + 440);
      v143 = v1;
      v144 = v130;
      v145 = *(*v140 + 8 * v141);
      v146 = *(v142 + 156);
      v147 = *(*(v145 + 32) + 1LL);
      v148 = ___Znwm(0x18u);
      SequencedExecution::SequencedExecution(v148);
      v149 = ___Znwm(0x18u);
      v150 = *(v145 + 24);
      if ( v146 == v147 )
        v151 = 2;
      else
        v151 = 4;
      if ( v146 == v147 )
        v152 = 3;
      else
        v152 = 5;
      *v149 = off_D29098;
      *(v149 + 8) = v150;
      *(v149 + 16) = v151;
      *(v149 + 20) = v152;
      v130 = v144;
      v1 = v143;
      SequencedExecution::add(v148, v149);
      ParallelExecution::add(v130, v148);
      v140 = *(v143 + 432);
      ++v141;
    }
    while ( v141 < *(v140 + 12) );
  }
  v153 = ___Znwm(0x18u);
  SequencedExecution::SequencedExecution(v153);
  v154 = ___Znwm(0x10u);
  *v154 = off_D49330;
  *(v154 + 8) = 1045220557;
  SequencedExecution::add(v153, v154);
  ParallelExecution::add(v130, v153);
  v155 = *(v1 + 432);
  if ( *(v155 + 12) >= 1 )
  {
    if ( ZN6Assert7g_falseE )
    {
      v156 = 0;
      do
      {
        v157 = *(*v155 + 8 * v156);
        MovieClipByName = MovieClip::getMovieClipByName(*(v157 + 16), "mvp_container");
        *(MovieClipByName + 8) = 0;
        if ( *(*(v157 + 32) + 2LL) )
        {
          TextFieldByName = MovieClip::getTextFieldByName(MovieClipByName, "txt");
          v175 = StringTable::getString("TID_BATTLE_END_MVP");
          TextField::setText(TextFieldByName, v175);
          while ( 1 )
            ;
        }
        v155 = *(v1 + 432);
        ++v156;
      }
      while ( v156 < *(v155 + 12) );
    }
    else
    {
      v159 = 0;
      do
      {
        v160 = *(*v155 + 8 * v159);
        v161 = MovieClip::getMovieClipByName(v160[2], "mvp_container");
        *(v161 + 8) = 0;
        if ( *(v160[4] + 2) )
        {
          v162 = v161;
          v163 = MovieClip::getTextFieldByName(v161, "txt");
          v164 = StringTable::getString("TID_BATTLE_END_MVP");
          TextField::setText(v163, v164);
          v165 = ___Znwm(0x18u);
          *v165 = off_D52200;
          *(v165 + 8) = v162;
          *(v165 + 16) = 1;
          ParallelExecution::add(v130, v165);
          v166 = ___Znwm(0x18u);
          v167 = v160[3];
          v166[2] = 0x300000002LL;
          *v166 = off_D29098;
          v166[1] = v167;
          ParallelExecution::add(v130, v166);
          v168 = ___Znwm(0x18u);
          v169 = MovieClip::getTextFieldByName(v160[2], "player_name");
          *v168 = off_D52200;
          *(v168 + 8) = v169;
          *(v168 + 16) = 0;
          ParallelExecution::add(v130, v168);
        }
        v155 = *(v1 + 432);
        ++v159;
      }
      while ( v159 < *(v155 + 12) );
    }
  }
  if ( BattleEndPopup::shouldShowExitButton() )
  {
    v170 = *(v1 + 336);
    *(v170 + 8) = 0;
    v171 = ___Znwm(0x20u);
    v172 = *(v1 + 472);
    *v171 = off_D53C90;
    *(v171 + 24) = 0;
    *(v171 + 16) = v170;
    *(v171 + 8) = v172;
    ParallelExecution::add(v130, v171);
  }
  SequencedExecution::add(v176, v130);
  return v176;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// D29098: using guessed type void (__fastcall *off_D29098[2])(PlayHeroAnimation *__hidden this);
// D460E8: using guessed type void (__fastcall *off_D460E8[2])(PlaySoundExecution *__hidden this);
// D49330: using guessed type void (__fastcall *off_D49330[2])(Wait *__hidden this);
// D52200: using guessed type void (__fastcall *off_D52200[2])(SetVisible *__hidden this);
// D53C90: using guessed type void (__fastcall *off_D53C90[2])(FadeIn *__hidden this);

//----- (000000000047E2D4) ----------------------------------------------------
void __fastcall BattleEndPopup::displayBattleEndHackRanked(char a1, int a2, int a3, int a4)
{
  __int64 DummyRankedMessage; // x19
  __int64 Instance; // x20
  __int64 v6; // x21

  DummyRankedMessage = BattleEndMessage::createDummyRankedMessage(
                         a1 & 1,
                         a2,
                         a3,
                         a4,
                         BattleEndPopup::displayBattleEndHackRanked(bool,int,int,int)::subVariation);
  Instance = GUI::getInstance();
  v6 = ___Znwm(0x358u);
  BattleEndPopup::BattleEndPopup(v6, DummyRankedMessage, 0);
  GUI::showPopup(Instance, v6, 1, 0, 0);
  ++BattleEndPopup::displayBattleEndHackRanked(bool,int,int,int)::subVariation;
}
// E21438: using guessed type int BattleEndPopup::displayBattleEndHackRanked(bool,int,int,int)::subVariation;

//----- (00000000004925BC) ----------------------------------------------------
bool __fastcall BattleEndPopup::isTeamSurvival(__int64 a1)
{
  return *(*(a1 + 440) + 152LL) == 5;
}

//----- (0000000000492CC8) ----------------------------------------------------
void __fastcall BattleEndPopup::displayHack(int a1, char a2)
{
  __int64 DummyMessage; // x19
  __int64 Instance; // x20
  __int64 v4; // x21
  _QWORD *v5; // x19
  __int64 v6; // x19
  __int64 v7; // x20
  __int64 v8; // x21
  __int64 DummyRankedMessage; // x19
  __int64 v10; // x20
  __int64 v11; // x21
  __int64 v12; // x19
  __int64 v13; // x20
  __int64 v14; // x21
  __int64 v15; // x19
  __int64 v16; // x20
  __int64 v17; // x21
  __int64 DummyChampionshipChallengeMessage; // x19
  __int64 v19; // x20
  __int64 v20; // x21
  __int64 v21; // x19
  __int64 v22; // x20
  __int64 v23; // x21
  __int64 v24; // x19
  __int64 v25; // x20
  __int64 v26; // x21
  __int64 v27; // x19
  __int64 v28; // x20
  __int64 v29; // x21
  __int64 v30; // x19
  __int64 v31; // x20
  __int64 v32; // x21
  __int64 v33; // x19
  __int64 v34; // x20
  __int64 v35; // x21
  __int64 v36; // x19
  __int64 v37; // x20
  __int64 v38; // x21
  __int64 v39; // x19
  __int64 v40; // x20
  __int64 v41; // x21
  __int64 v42; // x19
  __int64 v43; // x20
  __int64 v44; // x21
  __int64 v45; // x19
  __int64 v46; // x20
  __int64 v47; // x21
  __int64 DummyFriendlyDeathmatchMessage; // x19
  __int64 v49; // x20
  __int64 v50; // x21
  __int64 v51; // x19
  __int64 v52; // x20
  __int64 v53; // x21
  __int64 v54; // x19
  __int64 v55; // x20
  __int64 v56; // x21
  __int64 v57; // x19
  __int64 v58; // x20
  __int64 v59; // x21
  char *v60; // x0
  _BYTE *v61; // x8
  __int64 DummyFriendlyTvstMessage; // x19
  __int64 v63; // x20
  __int64 v64; // x21
  __int64 v65; // x19
  __int64 v66; // x20
  __int64 v67; // x21
  __int64 DummyCoopSurvivalMessage; // x19
  __int64 v69; // x20
  __int64 v70; // x21
  __int64 DummyBossFightMessage; // x19
  __int64 v72; // x20
  __int64 v73; // x21
  __int64 v74; // x19
  __int64 v75; // x20
  __int64 v76; // x21
  __int64 v77; // x19
  __int64 v78; // x20
  __int64 v79; // x21
  __int64 v80; // x19
  __int64 v81; // x20
  __int64 v82; // x21
  __int64 v83; // x19
  __int64 v84; // x20
  __int64 v85; // x21
  __int64 v86; // x19
  __int64 v87; // x20
  __int64 v88; // x21
  __int64 DummyProLeagueMessage; // x19
  __int64 v90; // x20
  __int64 v91; // x21
  __int64 v92; // x19
  __int64 v93; // x20
  __int64 v94; // x21
  __int64 v95; // x19
  __int64 v96; // x20
  __int64 v97; // x21
  __int64 v98; // x19
  __int64 v99; // x20
  __int64 v100; // x21
  __int64 DummyTeamDeathmatchMessage; // x19
  __int64 v102; // x20
  __int64 v103; // x21
  __int64 v104; // x19
  __int64 v105; // x20
  __int64 v106; // x21
  __int64 v107; // x19
  __int64 v108; // x20
  __int64 v109; // x21
  __int64 v110; // x19
  __int64 v111; // x20
  __int64 v112; // x21
  __int64 v113; // x19
  __int64 v114; // x20
  __int64 v115; // x21
  __int64 DummyRaidBossMessage; // x19
  __int64 v117; // x20
  __int64 v118; // x21
  __int64 v119; // x19
  __int64 v120; // x20
  __int64 v121; // x21
  __int64 v122; // x19
  __int64 v123; // x20
  __int64 v124; // x21
  __int64 v125; // x19
  __int64 v126; // x20
  __int64 v127; // x21
  __int64 v128; // x19
  __int64 v129; // x20
  __int64 v130; // x21
  __int64 DummyDeathmatchMessage; // x19
  __int64 v132; // x20
  __int64 v133; // x21
  __int64 v134; // x19
  __int64 v135; // x20
  __int64 v136; // x21
  __int64 v137; // x19
  __int64 v138; // x20
  __int64 v139; // x21
  __int64 v140; // x19
  __int64 v141; // x20
  __int64 v142; // x21
  _QWORD v143[2]; // [xsp+8h] [xbp-318h] BYREF
  _QWORD v144[2]; // [xsp+18h] [xbp-308h] BYREF
  _QWORD v145[2]; // [xsp+28h] [xbp-2F8h] BYREF
  _QWORD v146[2]; // [xsp+38h] [xbp-2E8h] BYREF
  _QWORD v147[2]; // [xsp+48h] [xbp-2D8h] BYREF
  _QWORD v148[2]; // [xsp+58h] [xbp-2C8h] BYREF
  _QWORD v149[2]; // [xsp+68h] [xbp-2B8h] BYREF
  _QWORD v150[2]; // [xsp+78h] [xbp-2A8h] BYREF
  _QWORD v151[2]; // [xsp+88h] [xbp-298h] BYREF
  _QWORD v152[2]; // [xsp+98h] [xbp-288h] BYREF
  _QWORD v153[2]; // [xsp+A8h] [xbp-278h] BYREF
  _QWORD v154[2]; // [xsp+B8h] [xbp-268h] BYREF
  _QWORD v155[2]; // [xsp+C8h] [xbp-258h] BYREF
  _QWORD v156[2]; // [xsp+D8h] [xbp-248h] BYREF
  _QWORD v157[2]; // [xsp+E8h] [xbp-238h] BYREF
  _QWORD v158[2]; // [xsp+F8h] [xbp-228h] BYREF
  _QWORD v159[2]; // [xsp+108h] [xbp-218h] BYREF
  _QWORD v160[2]; // [xsp+118h] [xbp-208h] BYREF
  _QWORD v161[2]; // [xsp+128h] [xbp-1F8h] BYREF
  _QWORD v162[2]; // [xsp+138h] [xbp-1E8h] BYREF
  _QWORD v163[2]; // [xsp+148h] [xbp-1D8h] BYREF
  _QWORD v164[2]; // [xsp+158h] [xbp-1C8h] BYREF
  _QWORD v165[2]; // [xsp+168h] [xbp-1B8h] BYREF
  _QWORD v166[2]; // [xsp+178h] [xbp-1A8h] BYREF
  _QWORD v167[2]; // [xsp+188h] [xbp-198h] BYREF
  _QWORD v168[2]; // [xsp+198h] [xbp-188h] BYREF
  _QWORD v169[2]; // [xsp+1A8h] [xbp-178h] BYREF
  _QWORD v170[2]; // [xsp+1B8h] [xbp-168h] BYREF
  _QWORD v171[2]; // [xsp+1C8h] [xbp-158h] BYREF
  _QWORD v172[2]; // [xsp+1D8h] [xbp-148h] BYREF
  _QWORD v173[2]; // [xsp+1E8h] [xbp-138h] BYREF
  _QWORD v174[2]; // [xsp+1F8h] [xbp-128h] BYREF
  _BYTE v175[16]; // [xsp+208h] [xbp-118h] BYREF
  _BYTE v176[16]; // [xsp+218h] [xbp-108h] BYREF
  _QWORD v177[2]; // [xsp+228h] [xbp-F8h] BYREF
  _QWORD v178[2]; // [xsp+238h] [xbp-E8h] BYREF
  _QWORD v179[2]; // [xsp+248h] [xbp-D8h] BYREF
  _QWORD v180[2]; // [xsp+258h] [xbp-C8h] BYREF
  _QWORD v181[2]; // [xsp+268h] [xbp-B8h] BYREF
  _QWORD v182[2]; // [xsp+278h] [xbp-A8h] BYREF
  _QWORD v183[2]; // [xsp+288h] [xbp-98h] BYREF
  _QWORD v184[2]; // [xsp+298h] [xbp-88h] BYREF
  _QWORD v185[2]; // [xsp+2A8h] [xbp-78h] BYREF
  _QWORD v186[2]; // [xsp+2B8h] [xbp-68h] BYREF
  _QWORD v187[2]; // [xsp+2C8h] [xbp-58h] BYREF
  _QWORD v188[3]; // [xsp+2D8h] [xbp-48h] BYREF

  v188[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  switch ( a1 )
  {
    case 0:
      DummyMessage = BattleEndMessage::createDummyMessage(0, 0, 0, 0, 0, a2 & 1, 0);
      Instance = GUI::getInstance();
      v4 = ___Znwm(0x358u);
      BattleEndPopup::BattleEndPopup(v4, DummyMessage, 0);
      GUI::showPopup(Instance, v4, 1, 0, 0);
      v5 = v188;
      String::getFormatted("battle end %i: 3v3 victory", v188);
      goto LABEL_53;
    case 1:
      v33 = BattleEndMessage::createDummyMessage(0, 1, 0, 0, 0, a2 & 1, 1);
      v34 = GUI::getInstance();
      v35 = ___Znwm(0x358u);
      BattleEndPopup::BattleEndPopup(v35, v33, 0);
      GUI::showPopup(v34, v35, 1, 0, 0);
      v5 = v187;
      String::getFormatted("battle end %i: 3v3 defeat", v187);
      goto LABEL_53;
    case 2:
      v36 = BattleEndMessage::createDummyMessage(0, 2, 0, 0, 0, a2 & 1, 2);
      v37 = GUI::getInstance();
      v38 = ___Znwm(0x358u);
      BattleEndPopup::BattleEndPopup(v38, v36, 0);
      GUI::showPopup(v37, v38, 1, 0, 0);
      v5 = v186;
      String::getFormatted("battle end %i: 3v3 draw %d", v186);
      goto LABEL_53;
    case 3:
      v39 = BattleEndMessage::createDummyMessage(1, 0, 0, 0, 0, a2 & 1, 3);
      v40 = GUI::getInstance();
      v41 = ___Znwm(0x358u);
      BattleEndPopup::BattleEndPopup(v41, v39, 0);
      GUI::showPopup(v40, v41, 1, 0, 0);
      v5 = v185;
      String::getFormatted("battle end %i: 3v3 victory tutorial", v185);
      goto LABEL_53;
    case 4:
      v42 = BattleEndMessage::createDummyMessage(1, 1, 0, 0, 0, a2 & 1, 4);
      v43 = GUI::getInstance();
      v44 = ___Znwm(0x358u);
      BattleEndPopup::BattleEndPopup(v44, v42, 0);
      GUI::showPopup(v43, v44, 1, 0, 0);
      v5 = v184;
      String::getFormatted("battle end %i: 3v3 defeat tutorial", v184);
      goto LABEL_53;
    case 5:
      v45 = BattleEndMessage::createDummyMessage(1, 2, 0, 0, 0, a2 & 1, 5);
      v46 = GUI::getInstance();
      v47 = ___Znwm(0x358u);
      BattleEndPopup::BattleEndPopup(v47, v45, 0);
      GUI::showPopup(v46, v47, 1, 0, 0);
      v5 = v183;
      String::getFormatted("battle end %i: 3v3 draw tutorial", v183);
      goto LABEL_53;
    case 6:
      if ( (a2 & 1) != 0 )
      {
        DummyFriendlyDeathmatchMessage = BattleEndMessage::createDummyFriendlyDeathmatchMessage(1, 6);
        v49 = GUI::getInstance();
        v50 = ___Znwm(0x358u);
        BattleEndPopup::BattleEndPopup(v50, DummyFriendlyDeathmatchMessage, 0);
        GUI::showPopup(v49, v50, 1, 0, 0);
        v5 = v182;
        String::getFormatted("battle end %i: solo 1st friendly", v182);
      }
      else
      {
        DummyDeathmatchMessage = BattleEndMessage::createDummyDeathmatchMessage(1, 0, 0, 0, 6);
        v132 = GUI::getInstance();
        v133 = ___Znwm(0x358u);
        BattleEndPopup::BattleEndPopup(v133, DummyDeathmatchMessage, 0);
        GUI::showPopup(v132, v133, 1, 0, 0);
        v5 = v181;
        String::getFormatted("battle end %i: solo 1st", v181);
      }
      goto LABEL_53;
    case 7:
      if ( (a2 & 1) != 0 )
      {
        v51 = BattleEndMessage::createDummyFriendlyDeathmatchMessage(2, 7);
        v52 = GUI::getInstance();
        v53 = ___Znwm(0x358u);
        BattleEndPopup::BattleEndPopup(v53, v51, 0);
        GUI::showPopup(v52, v53, 1, 0, 0);
        v5 = v180;
        String::getFormatted("battle end %i: solo 2 friendly", v180);
      }
      else
      {
        v134 = BattleEndMessage::createDummyDeathmatchMessage(2, 0, 0, 0, 7);
        v135 = GUI::getInstance();
        v136 = ___Znwm(0x358u);
        BattleEndPopup::BattleEndPopup(v136, v134, 0);
        GUI::showPopup(v135, v136, 1, 0, 0);
        v5 = v179;
        String::getFormatted("battle end %i: solo 2", v179);
      }
      goto LABEL_53;
    case 8:
      if ( (a2 & 1) != 0 )
      {
        v54 = BattleEndMessage::createDummyFriendlyDeathmatchMessage(5, 8);
        v55 = GUI::getInstance();
        v56 = ___Znwm(0x358u);
        BattleEndPopup::BattleEndPopup(v56, v54, 0);
        GUI::showPopup(v55, v56, 1, 0, 0);
        v5 = v178;
        String::getFormatted("battle end %i: solo 5th friendly", v178);
      }
      else
      {
        v137 = BattleEndMessage::createDummyDeathmatchMessage(5, 0, 0, 0, 8);
        v138 = GUI::getInstance();
        v139 = ___Znwm(0x358u);
        BattleEndPopup::BattleEndPopup(v139, v137, 0);
        GUI::showPopup(v138, v139, 1, 0, 0);
        v5 = v177;
        String::getFormatted("battle end %i: solo 5th", v177);
      }
      goto LABEL_53;
    case 9:
      if ( (a2 & 1) != 0 )
      {
        v57 = BattleEndMessage::createDummyFriendlyDeathmatchMessage(9, 9);
        v58 = GUI::getInstance();
        v59 = ___Znwm(0x358u);
        BattleEndPopup::BattleEndPopup(v59, v57, 0);
        GUI::showPopup(v58, v59, 1, 0, 0);
        v5 = v176;
        v60 = "battle end %i: solo 9th friendly";
        v61 = v176;
      }
      else
      {
        v140 = BattleEndMessage::createDummyDeathmatchMessage(9, 0, 0, 0, 9);
        v141 = GUI::getInstance();
        v142 = ___Znwm(0x358u);
        BattleEndPopup::BattleEndPopup(v142, v140, 0);
        GUI::showPopup(v141, v142, 1, 0, 0);
        v5 = v175;
        v60 = "battle end %i: solo 9th";
        v61 = v175;
      }
      String::getFormatted(v60, v61);
      goto LABEL_53;
    case 10:
      DummyFriendlyTvstMessage = BattleEndMessage::createDummyFriendlyTvstMessage(0, 10);
      v63 = GUI::getInstance();
      v64 = ___Znwm(0x358u);
      BattleEndPopup::BattleEndPopup(v64, DummyFriendlyTvstMessage, 0);
      GUI::showPopup(v63, v64, 1, 0, 0);
      v5 = v174;
      String::getFormatted("battle end %i: 3v3 win friendly", v174);
      goto LABEL_53;
    case 11:
      v24 = BattleEndMessage::createDummyFriendlyTvstMessage(2, 11);
      v25 = GUI::getInstance();
      v26 = ___Znwm(0x358u);
      BattleEndPopup::BattleEndPopup(v26, v24, 0);
      GUI::showPopup(v25, v26, 1, 0, 0);
      v5 = v173;
      String::getFormatted("battle end %i: 3v3 draw friendly", v173);
      goto LABEL_53;
    case 12:
      v65 = BattleEndMessage::createDummyFriendlyTvstMessage(1, 12);
      v66 = GUI::getInstance();
      v67 = ___Znwm(0x358u);
      BattleEndPopup::BattleEndPopup(v67, v65, 0);
      GUI::showPopup(v66, v67, 1, 0, 0);
      v5 = v172;
      String::getFormatted("battle end %i: 3v3 defeat friendly", v172);
      goto LABEL_53;
    case 13:
      DummyCoopSurvivalMessage = BattleEndMessage::createDummyCoopSurvivalMessage(1, 13);
      v69 = GUI::getInstance();
      v70 = ___Znwm(0x358u);
      BattleEndPopup::BattleEndPopup(v70, DummyCoopSurvivalMessage, 0);
      GUI::showPopup(v69, v70, 1, 0, 0);
      v5 = v171;
      String::getFormatted("battle end %i: boss fight win", v171);
      goto LABEL_53;
    case 14:
      v27 = BattleEndMessage::createDummyCoopSurvivalMessage(0, 14);
      v28 = GUI::getInstance();
      v29 = ___Znwm(0x358u);
      BattleEndPopup::BattleEndPopup(v29, v27, 0);
      GUI::showPopup(v28, v29, 1, 0, 0);
      v5 = v170;
      String::getFormatted("battle end %i: boss fight defeat", v170);
      goto LABEL_53;
    case 15:
      DummyBossFightMessage = BattleEndMessage::createDummyBossFightMessage(1, 1, 15);
      v72 = GUI::getInstance();
      v73 = ___Znwm(0x358u);
      BattleEndPopup::BattleEndPopup(v73, DummyBossFightMessage, 0);
      GUI::showPopup(v72, v73, 1, 0, 0);
      v5 = v169;
      String::getFormatted("battle end %i: big game boss win", v169);
      goto LABEL_53;
    case 16:
      v15 = BattleEndMessage::createDummyBossFightMessage(1, 0, 16);
      v16 = GUI::getInstance();
      v17 = ___Znwm(0x358u);
      BattleEndPopup::BattleEndPopup(v17, v15, 0);
      GUI::showPopup(v16, v17, 1, 0, 0);
      v5 = v168;
      String::getFormatted("battle end %i: big game boss lose", v168);
      goto LABEL_53;
    case 17:
      v74 = BattleEndMessage::createDummyBossFightMessage(0, 1, 17);
      v75 = GUI::getInstance();
      v76 = ___Znwm(0x358u);
      BattleEndPopup::BattleEndPopup(v76, v74, 0);
      GUI::showPopup(v75, v76, 1, 0, 0);
      v5 = v167;
      String::getFormatted("battle end %i: big game not-boss win", v167);
      goto LABEL_53;
    case 18:
      v77 = BattleEndMessage::createDummyBossFightMessage(0, 0, 18);
      v78 = GUI::getInstance();
      v79 = ___Znwm(0x358u);
      BattleEndPopup::BattleEndPopup(v79, v77, 0);
      GUI::showPopup(v78, v79, 1, 0, 0);
      v5 = v166;
      String::getFormatted("battle end %i: big game not-boss lose", v166);
      goto LABEL_53;
    case 19:
      DummyTeamDeathmatchMessage = BattleEndMessage::createDummyTeamDeathmatchMessage(1, 0, 0, 0, 19);
      v102 = GUI::getInstance();
      v103 = ___Znwm(0x358u);
      BattleEndPopup::BattleEndPopup(v103, DummyTeamDeathmatchMessage, 0);
      GUI::showPopup(v102, v103, 1, 0, 0);
      v5 = v165;
      String::getFormatted("battle end %i: duo 1", v165);
      goto LABEL_53;
    case 20:
      v80 = BattleEndMessage::createDummyTeamDeathmatchMessage(2, 0, 0, 0, 20);
      v81 = GUI::getInstance();
      v82 = ___Znwm(0x358u);
      BattleEndPopup::BattleEndPopup(v82, v80, 0);
      GUI::showPopup(v81, v82, 1, 0, 0);
      v5 = v164;
      String::getFormatted("battle end %i: duo 2", v164);
      goto LABEL_53;
    case 21:
      v83 = BattleEndMessage::createDummyTeamDeathmatchMessage(3, 0, 0, 0, 21);
      v84 = GUI::getInstance();
      v85 = ___Znwm(0x358u);
      BattleEndPopup::BattleEndPopup(v85, v83, 0);
      GUI::showPopup(v84, v85, 1, 0, 0);
      v5 = v163;
      String::getFormatted("battle end %i: duo 3", v163);
      goto LABEL_53;
    case 22:
      v104 = BattleEndMessage::createDummyTeamDeathmatchMessage(5, 0, 0, 0, 22);
      v105 = GUI::getInstance();
      v106 = ___Znwm(0x358u);
      BattleEndPopup::BattleEndPopup(v106, v104, 0);
      GUI::showPopup(v105, v106, 1, 0, 0);
      v5 = v162;
      String::getFormatted("battle end %i: duo 5", v162);
      goto LABEL_53;
    case 23:
      DummyRaidBossMessage = BattleEndMessage::createDummyRaidBossMessage(0, 23);
      v117 = GUI::getInstance();
      v118 = ___Znwm(0x358u);
      BattleEndPopup::BattleEndPopup(v118, DummyRaidBossMessage, 0);
      GUI::showPopup(v117, v118, 1, 0, 0);
      v5 = v161;
      String::getFormatted("battle end %i: raid boss win", v161);
      goto LABEL_53;
    case 24:
      v86 = BattleEndMessage::createDummyRaidBossMessage(1, 24);
      v87 = GUI::getInstance();
      v88 = ___Znwm(0x358u);
      BattleEndPopup::BattleEndPopup(v88, v86, 0);
      GUI::showPopup(v87, v88, 1, 0, 0);
      v5 = v160;
      String::getFormatted("battle end %i: raid boss lose", v160);
      goto LABEL_53;
    case 25:
      DummyProLeagueMessage = BattleEndMessage::createDummyProLeagueMessage(0, a2 & 1, 1);
      v90 = GUI::getInstance();
      v91 = ___Znwm(0x358u);
      BattleEndPopup::BattleEndPopup(v91, DummyProLeagueMessage, 0);
      GUI::showPopup(v90, v91, 1, 0, 0);
      v5 = v159;
      String::getFormatted("battle end %i: PP win", v159);
      goto LABEL_53;
    case 26:
      v119 = BattleEndMessage::createDummyProLeagueMessage(1, a2 & 1, 1);
      v120 = GUI::getInstance();
      v121 = ___Znwm(0x358u);
      BattleEndPopup::BattleEndPopup(v121, v119, 0);
      GUI::showPopup(v120, v121, 1, 0, 0);
      v5 = v158;
      String::getFormatted("battle end %i: PP lose", v158);
      goto LABEL_53;
    case 27:
      DummyChampionshipChallengeMessage = BattleEndMessage::createDummyChampionshipChallengeMessage(
                                            0,
                                            0,
                                            27,
                                            -1,
                                            0,
                                            a2 & 1);
      v19 = GUI::getInstance();
      v20 = ___Znwm(0x358u);
      BattleEndPopup::BattleEndPopup(v20, DummyChampionshipChallengeMessage, 0);
      GUI::showPopup(v19, v20, 1, 0, 0);
      v5 = v157;
      String::getFormatted("battle end %i: CC lose", v157);
      goto LABEL_53;
    case 28:
      v122 = BattleEndMessage::createDummyChampionshipChallengeMessage(0, 1, 28, 17, 0, a2 & 1);
      v123 = GUI::getInstance();
      v124 = ___Znwm(0x358u);
      BattleEndPopup::BattleEndPopup(v124, v122, 0);
      GUI::showPopup(v123, v124, 1, 0, 0);
      v5 = v156;
      String::getFormatted("battle end %i: CC win", v156);
      goto LABEL_53;
    case 29:
      v125 = BattleEndMessage::createDummyChampionshipChallengeMessage(0, 1, 29, 28, 1, a2 & 1);
      v126 = GUI::getInstance();
      v127 = ___Znwm(0x358u);
      BattleEndPopup::BattleEndPopup(v127, v125, 0);
      GUI::showPopup(v126, v127, 1, 0, 0);
      v5 = v155;
      String::getFormatted("battle end %i: CC win, qualify", v155);
      goto LABEL_53;
    case 30:
      v107 = BattleEndMessage::createDummyChampionshipChallengeMessage(1, 0, 30, -1, 0, a2 & 1);
      v108 = GUI::getInstance();
      v109 = ___Znwm(0x358u);
      BattleEndPopup::BattleEndPopup(v109, v107, 0);
      GUI::showPopup(v108, v109, 1, 0, 0);
      v5 = v154;
      String::getFormatted("battle end %i: PSG lose", v154);
      goto LABEL_53;
    case 31:
      v92 = BattleEndMessage::createDummyChampionshipChallengeMessage(1, 1, 31, 17, 0, a2 & 1);
      v93 = GUI::getInstance();
      v94 = ___Znwm(0x358u);
      BattleEndPopup::BattleEndPopup(v94, v92, 0);
      GUI::showPopup(v93, v94, 1, 0, 0);
      v5 = v153;
      String::getFormatted("battle end %i: PSG win", v153);
      goto LABEL_53;
    case 32:
      v110 = BattleEndMessage::createDummyChampionshipChallengeMessage(2, 1, 32, 17, 1, a2 & 1);
      v111 = GUI::getInstance();
      v112 = ___Znwm(0x358u);
      BattleEndPopup::BattleEndPopup(v112, v110, 0);
      GUI::showPopup(v111, v112, 1, 0, 0);
      v5 = v152;
      String::getFormatted("battle end %i: BOW win, qualify", v152);
      goto LABEL_53;
    case 33:
      v30 = BattleEndMessage::createDummyChampionshipChallengeMessage(2, 0, 33, -1, 0, a2 & 1);
      v31 = GUI::getInstance();
      v32 = ___Znwm(0x358u);
      BattleEndPopup::BattleEndPopup(v32, v30, 0);
      GUI::showPopup(v31, v32, 1, 0, 0);
      v5 = v151;
      String::getFormatted("battle end %i: BOW lose", v151);
      goto LABEL_53;
    case 34:
      v21 = BattleEndMessage::createDummyChampionshipChallengeMessage(2, 1, 34, 17, 0, a2 & 1);
      v22 = GUI::getInstance();
      v23 = ___Znwm(0x358u);
      BattleEndPopup::BattleEndPopup(v23, v21, 0);
      GUI::showPopup(v22, v23, 1, 0, 0);
      v5 = v150;
      String::getFormatted("battle end %i: BOW win", v150);
      goto LABEL_53;
    case 35:
      v6 = BattleEndMessage::createDummyChampionshipChallengeMessage(2, 1, 35, 17, 1, a2 & 1);
      v7 = GUI::getInstance();
      v8 = ___Znwm(0x358u);
      BattleEndPopup::BattleEndPopup(v8, v6, 0);
      GUI::showPopup(v7, v8, 1, 0, 0);
      v5 = v149;
      String::getFormatted("battle end %i: BOW win, qualify", v149);
      goto LABEL_53;
    case 36:
      DummyRankedMessage = BattleEndMessage::createDummyRankedMessage(
                             1,
                             36,
                             1,
                             0,
                             BattleEndPopup::displayBattleEndHackRanked(bool,int,int,int)::subVariation);
      v10 = GUI::getInstance();
      v11 = ___Znwm(0x358u);
      BattleEndPopup::BattleEndPopup(v11, DummyRankedMessage, 0);
      GUI::showPopup(v10, v11, 1, 0, 0);
      v5 = v148;
      ++BattleEndPopup::displayBattleEndHackRanked(bool,int,int,int)::subVariation;
      String::getFormatted("battle end %i: RANKED win 1-0", v148);
      goto LABEL_53;
    case 37:
      v12 = BattleEndMessage::createDummyRankedMessage(
              0,
              37,
              0,
              1,
              BattleEndPopup::displayBattleEndHackRanked(bool,int,int,int)::subVariation);
      v13 = GUI::getInstance();
      v14 = ___Znwm(0x358u);
      BattleEndPopup::BattleEndPopup(v14, v12, 0);
      GUI::showPopup(v13, v14, 1, 0, 0);
      v5 = v147;
      ++BattleEndPopup::displayBattleEndHackRanked(bool,int,int,int)::subVariation;
      String::getFormatted("battle end %i: RANKED lose 0-1", v147);
      goto LABEL_53;
    case 38:
      v128 = BattleEndMessage::createDummyRankedMessage(
               1,
               38,
               1,
               1,
               BattleEndPopup::displayBattleEndHackRanked(bool,int,int,int)::subVariation);
      v129 = GUI::getInstance();
      v130 = ___Znwm(0x358u);
      BattleEndPopup::BattleEndPopup(v130, v128, 0);
      GUI::showPopup(v129, v130, 1, 0, 0);
      v5 = v146;
      ++BattleEndPopup::displayBattleEndHackRanked(bool,int,int,int)::subVariation;
      String::getFormatted("battle end %i: RANKED win 1-1", v146);
      goto LABEL_53;
    case 39:
      v113 = BattleEndMessage::createDummyRankedMessage(
               0,
               39,
               1,
               1,
               BattleEndPopup::displayBattleEndHackRanked(bool,int,int,int)::subVariation);
      v114 = GUI::getInstance();
      v115 = ___Znwm(0x358u);
      BattleEndPopup::BattleEndPopup(v115, v113, 0);
      GUI::showPopup(v114, v115, 1, 0, 0);
      v5 = v145;
      ++BattleEndPopup::displayBattleEndHackRanked(bool,int,int,int)::subVariation;
      String::getFormatted("battle end %i: RANKED lose 1-1", v145);
      goto LABEL_53;
    case 40:
      v95 = BattleEndMessage::createDummyRankedMessage(
              1,
              40,
              2,
              1,
              BattleEndPopup::displayBattleEndHackRanked(bool,int,int,int)::subVariation);
      v96 = GUI::getInstance();
      v97 = ___Znwm(0x358u);
      BattleEndPopup::BattleEndPopup(v97, v95, 0);
      GUI::showPopup(v96, v97, 1, 0, 0);
      v5 = v144;
      ++BattleEndPopup::displayBattleEndHackRanked(bool,int,int,int)::subVariation;
      String::getFormatted("battle end %i: RANKED win 2-1", v144);
      goto LABEL_53;
    case 41:
      v98 = BattleEndMessage::createDummyRankedMessage(
              0,
              41,
              1,
              2,
              BattleEndPopup::displayBattleEndHackRanked(bool,int,int,int)::subVariation);
      v99 = GUI::getInstance();
      v100 = ___Znwm(0x358u);
      BattleEndPopup::BattleEndPopup(v100, v98, 0);
      GUI::showPopup(v99, v100, 1, 0, 0);
      v5 = v143;
      ++BattleEndPopup::displayBattleEndHackRanked(bool,int,int,int)::subVariation;
      String::getFormatted("battle end %i: RANKED lose 1-2", v143);
LABEL_53:
      String::~String(v5);
      break;
    default:
      return;
  }
}
// E21438: using guessed type int BattleEndPopup::displayBattleEndHackRanked(bool,int,int,int)::subVariation;

//----- (000000000049F3C0) ----------------------------------------------------
bool __fastcall BattleEndPopup::isChallengeWin(__int64 a1)
{
  __int64 v1; // x8
  int v2; // w9

  v1 = *(a1 + 440);
  v2 = *(v1 + 152);
  if ( v2 == 5 )
    return *(v1 + 156) < 3;
  if ( v2 == 2 )
    return *(v1 + 156) < 5;
  return *(v1 + 156) == 0;
}

//----- (00000000005229C4) ----------------------------------------------------
__int64 __fastcall BattleEndPopup::isChallengeDefeat(__int64 a1)
{
  __int64 v1; // x8
  int v2; // w9
  int v4; // w8

  v1 = *(a1 + 440);
  v2 = *(v1 + 152);
  if ( v2 == 5 )
  {
    if ( *(v1 + 156) >= 3 )
      return 1;
  }
  else if ( v2 == 2 )
  {
    if ( *(v1 + 156) >= 5 )
      return 1;
  }
  else
  {
    v4 = *(v1 + 156);
    if ( v4 )
      return (v2 == 2) | (v4 != 2);
  }
  return 0;
}

//----- (00000000005327B4) ----------------------------------------------------
_DWORD *__fastcall BattleEndPopup::deleteQuestIcons(_DWORD *result)
{
  int v1; // w9
  _DWORD *v2; // x19
  _DWORD **v3; // x12
  int v4; // w8
  unsigned __int64 v5; // x10
  int v6; // w9
  _DWORD **v7; // x11
  _OWORD *v8; // x12
  __int64 v9; // x14
  __int128 v10; // q1
  _QWORD *v11; // x10

  v1 = result[155];
  if ( v1 )
  {
    v2 = result;
    do
    {
      v3 = *(v2 + 76);
      v4 = v1 - 1;
      result = *v3;
      v2[155] = v1 - 1;
      if ( v1 - 1 >= 1 )
      {
        v5 = (v1 - 2) + 1LL;
        v6 = v1 - 1;
        v7 = v3;
        if ( v5 < 4 )
          goto LABEL_9;
        v6 = v4 - (v5 & 0xFFFFFFFC);
        v7 = &v3[v5 & 0x1FFFFFFFCLL];
        v8 = v3 + 2;
        v9 = v5 & 0x1FFFFFFFCLL;
        do
        {
          v10 = *(v8 + 8);
          v9 -= 4;
          *(v8 - 1) = *(v8 - 8);
          *v8 = v10;
          v8 += 2;
        }
        while ( v9 );
        if ( v5 != (v5 & 0x1FFFFFFFCLL) )
        {
LABEL_9:
          v11 = v7 + 1;
          do
          {
            --v6;
            *(v11 - 1) = *v11;
            ++v11;
          }
          while ( v6 > 0 );
        }
      }
      if ( result )
      {
        result = (*(*result + 8LL))(result);
        v4 = v2[155];
      }
      v1 = v4;
    }
    while ( v4 );
  }
  return result;
}

//----- (000000000053A170) ----------------------------------------------------
void __fastcall BattleEndPopup::update(__int64 a1, long double a2)
{
  long double v2; // q9
  int v3; // w8
  float v5; // s1
  __int64 v6; // x0
  __int64 v8; // x0
  int v9; // w1
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x20
  __int64 v13; // x8
  __int64 v14; // x21
  __int64 v15; // x22
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x8
  __int64 v19; // x20
  int v20; // w8
  float v21; // s0
  __int64 v22; // x21
  float Alpha; // s0
  __int64 v24; // x8
  __int64 v25; // x20
  int *v26; // x21
  float v27; // s0
  __int64 v28; // x8
  __int64 v29; // x8
  int v30; // w19
  __int64 v31; // x20
  __int64 v32; // x20
  float v33; // s0
  float v34; // s1
  float v35; // s1
  BrawlTvManager *v36; // x20
  __int64 Instance; // x20
  __int64 v38; // x0
  int v39; // w4
  __int64 v40; // x21

  v3 = *(a1 + 840);
  v5 = 10.0;
  v6 = *(a1 + 424);
  if ( !v3 )
    v5 = 1.0;
  *&v2 = *&a2 * (2.5 * v5);
  if ( v6 && ((*(*v6 + 16LL))(v6, v2) & 1) != 0 )
  {
    v8 = *(a1 + 424);
    if ( v8 )
      (*(*v8 + 8LL))(v8);
    *(a1 + 424) = 0;
  }
  v9 = *(a1 + 508);
  if ( v9 != -1 )
  {
    *(a1 + 508) = -1;
    BattleEndPopup::goToState(a1, v9);
  }
  v10 = *(a1 + 648);
  if ( v10 )
    (*(*v10 + 24LL))(v10, a2, v2);
  v11 = *(a1 + 656);
  if ( v11 )
    (*(*v11 + 24LL))(v11, a2, v2);
  v12 = *(a1 + 664);
  if ( v12 )
  {
    v13 = *(v12 + 8);
    if ( *(v13 + 12) >= 1 )
    {
      v14 = 0;
      do
      {
        v15 = *(*v13 + 8 * v14);
        v16 = *(v15 + 32);
        if ( v16 )
          SceneRenderer::update(v16, a2);
        v17 = *(v15 + 40);
        if ( v17 )
          GemOfferItem::update(v17, a2);
        v13 = *(v12 + 8);
        ++v14;
      }
      while ( v14 < *(v13 + 12) );
    }
  }
  v18 = *(a1 + 432);
  if ( v18 && *(v18 + 12) >= 1 )
  {
    v19 = 0;
    do
    {
      (*(**(*v18 + 8 * v19) + 16LL))(*(*v18 + 8 * v19), a2);
      v18 = *(a1 + 432);
      ++v19;
    }
    while ( v19 < *(v18 + 12) );
  }
  ContextMenu::update(*(a1 + 464), *&a2);
  *(a1 + 528) = *(a1 + 528) - *&a2;
  BattleEndPopup::refreshPlayAgainTimer(a1);
  BattleEndPopup::fadeOutPlayAgain(a1, *&a2);
  if ( *(a1 + 550) )
  {
    v20 = *(a1 + 536);
    v21 = *(a1 + 552) + (*&a2 * 2.0);
    *(a1 + 552) = v21;
    if ( v20 <= 0 )
    {
      v26 = (a1 + 536);
      if ( !*(a1 + 560) )
        goto LABEL_41;
      goto LABEL_37;
    }
    v22 = 0;
    do
    {
      v25 = *(*(a1 + 392) + 8 * v22);
      if ( *(v25 + 8) )
        Alpha = DisplayObject::getAlpha(*(*(a1 + 392) + 8 * v22), v21);
      else
        Alpha = 0.0;
      v21 = DisplayObject::setAlpha(v25, fmaxf(Alpha, fminf(*(a1 + 552) / *(a1 + 472), 1.0)));
      *(v25 + 8) = 1;
      v24 = *(a1 + 536);
      ++v22;
    }
    while ( v22 < v24 );
  }
  else
  {
    LODWORD(v24) = *(a1 + 536);
  }
  v26 = (a1 + 536);
  if ( v24 == 1 )
    *(*(*(a1 + 392) + 8LL) + 8LL) = 0;
  if ( !*(a1 + 560) )
    goto LABEL_41;
LABEL_37:
  v27 = *(a1 + 556) - *&a2;
  *(a1 + 556) = v27;
  if ( v27 <= 0.0 )
  {
    v28 = *a1;
    *(a1 + 560) = 0;
    *(a1 + 556) = 1148829696;
    (*(v28 + 392))(a1);
    v29 = *(*(a1 + 520) + 8LL);
    if ( v29 )
      v30 = *(v29 + 12);
    else
      v30 = 0;
    Instance = GUI::getInstance();
    v38 = ___Znwm(0x188u);
    v39 = *v26;
    v40 = v38;
    WaitingPopup::WaitingPopup(v38, 1, 1, v30, v39, 0);
    GUI::showPopup(Instance, v40, 1, 0, 0);
    return;
  }
LABEL_41:
  if ( *(a1 + 504) == 3 && !*(a1 + 424) )
  {
    v31 = TeamManager::sm_pInstance;
    if ( !TeamManager::sm_pInstance )
    {
      v31 = ___Znwm(0xB8u);
      TeamManager::TeamManager(v31);
      TeamManager::sm_pInstance = v31;
    }
    TeamManager::promptForNewTeamMembers(v31, *&a2);
  }
  v32 = BrawlTvManager::sm_pInstance;
  if ( !BrawlTvManager::sm_pInstance )
  {
    v32 = ___Znwm(0x14u);
    BrawlTvManager::BrawlTvManager(v32);
    BrawlTvManager::sm_pInstance = v32;
  }
  if ( (BrawlTvManager::isBrawlTvOn(v32) & 1) != 0 )
  {
    v33 = *(a1 + 564);
    if ( v33 >= 0.0 )
    {
      v33 = v33 - *&a2;
      *(a1 + 564) = v33;
    }
    v34 = *(a1 + 568);
    if ( v34 >= 0.0 )
    {
      v35 = v34 - *&a2;
      *(a1 + 568) = v35;
      if ( v35 < 0.0 )
        *(*(a1 + 336) + 8LL) = 1;
    }
    if ( v33 < 0.0 && !*(a1 + 572) )
    {
      v36 = BrawlTvManager::sm_pInstance;
      if ( !BrawlTvManager::sm_pInstance )
      {
        v36 = ___Znwm(0x14u);
        BrawlTvManager::BrawlTvManager(v36);
        BrawlTvManager::sm_pInstance = v36;
      }
      BrawlTvManager::requestChannelList(v36, 0);
      *(a1 + 572) = 1;
      *(a1 + 568) = 1084227584;
    }
  }
  else if ( *(a1 + 573) )
  {
    *(*(a1 + 336) + 8LL) = 1;
  }
}
// 53A1C4: variable 'v2' is possibly undefined
// 8E49CC: using guessed type _QWORD BrawlTvManager::requestChannelList(BrawlTvManager *__hidden this, bool);
// 11EE830: using guessed type __int64 TeamManager::sm_pInstance;
// 11F76C8: using guessed type __int64 BrawlTvManager::sm_pInstance;

//----- (0000000000540664) ----------------------------------------------------
bool __fastcall BattleEndPopup::isRankedRound(__int64 a1)
{
  return *(*(a1 + 440) + 296LL) != 0;
}

//----- (000000000056564C) ----------------------------------------------------
__int64 __fastcall BattleEndPopup::getDefaultExitButtonExecution(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  int v4; // w8

  if ( !BattleEndPopup::shouldShowExitButton() )
    return 0;
  v2 = *(a1 + 336);
  *(v2 + 8) = 0;
  result = ___Znwm(0x20u);
  v4 = *(a1 + 472);
  *result = off_D53C90;
  *(result + 24) = 0;
  *(result + 16) = v2;
  *(result + 8) = v4;
  return result;
}
// D53C90: using guessed type void (__fastcall *off_D53C90[2])(FadeIn *__hidden this);

//----- (0000000000568D48) ----------------------------------------------------
__int64 __fastcall BattleEndPopup::getDeathmatchExecution(__int64 a1)
{
  __int64 v2; // x1
  int v3; // w21
  __int64 OutcomeCont; // x0
  __int64 v5; // x8
  __int64 v6; // x20
  int v7; // w9
  void *String; // x0
  _BYTE *v9; // x0
  void *v10; // x22
  __int64 v11; // x22
  __int64 v12; // x20
  __int64 i; // x23
  __int64 v14; // x0
  _DWORD *v15; // x8
  int v16; // w9
  int v17; // w10
  bool v18; // zf
  int v19; // w11
  int v20; // w11
  _BOOL4 v21; // w20
  _QWORD *v22; // x0
  char *v23; // x1
  char *v24; // x22
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // x8
  __int64 v28; // x9
  __int64 v29; // x20
  __int64 *v30; // x8
  _BYTE *v31; // x25
  __int64 v32; // x0
  __int64 v33; // x27
  __int64 v34; // x28
  __int64 v35; // x24
  __int64 v36; // x26
  int v37; // w27
  int v38; // w28
  __int64 v39; // x0
  unsigned __int64 v40; // x0
  __int64 *v41; // x8
  __int64 v42; // x9
  unsigned __int64 v43; // x25
  __int64 v44; // x11
  int v45; // w9
  _QWORD *v46; // x10
  __int64 v47; // x9
  bool v48; // cc
  __int64 v49; // x10
  _OWORD *v50; // x14
  __int64 *v51; // x13
  __int128 *v52; // x8
  __int64 v53; // x15
  __int128 v54; // q0
  __int128 v55; // q1
  __int64 v56; // t1
  _QWORD *v57; // x21
  __int64 v58; // x22
  _QWORD *SoundByName; // x0
  __int64 v60; // x0
  _QWORD *v61; // x21
  __int64 v62; // x8
  int v63; // w9
  int v64; // w10
  int v65; // w8
  const char *v66; // x10
  char *v67; // x1
  __int64 v68; // x22
  _QWORD *v69; // x0
  long double v70; // q0
  __int64 v71; // x8
  int v72; // w9
  __int64 v73; // x20
  int v74; // w23
  int v75; // w25
  __int64 v76; // x27
  __int64 v77; // x22
  __int64 v78; // x0
  __int64 v79; // x8
  __int64 v80; // x20
  __int64 v81; // x8
  int v82; // w9
  __int64 v83; // x22
  __int64 ChildClip; // x23
  __int64 v85; // x22
  __int64 v86; // x23
  __int64 v87; // x22
  __int64 v88; // x0
  __int64 v89; // x20
  __int64 v90; // x0
  int v91; // w8
  int v93; // [xsp+0h] [xbp-120h]
  _BOOL4 v94; // [xsp+10h] [xbp-110h]
  int v95; // [xsp+14h] [xbp-10Ch]
  __int64 v96; // [xsp+18h] [xbp-108h]
  _BYTE v97[16]; // [xsp+20h] [xbp-100h] BYREF
  _BYTE v98[16]; // [xsp+30h] [xbp-F0h] BYREF
  _BYTE v99[16]; // [xsp+40h] [xbp-E0h] BYREF
  _BYTE v100[16]; // [xsp+50h] [xbp-D0h] BYREF
  _BYTE v101[16]; // [xsp+60h] [xbp-C0h] BYREF
  _QWORD v102[2]; // [xsp+70h] [xbp-B0h] BYREF
  _BYTE v103[16]; // [xsp+80h] [xbp-A0h] BYREF
  _BYTE v104[16]; // [xsp+90h] [xbp-90h] BYREF
  _BYTE v105[16]; // [xsp+A0h] [xbp-80h] BYREF
  _BYTE v106[16]; // [xsp+B0h] [xbp-70h] BYREF
  __int64 v107; // [xsp+C0h] [xbp-60h]

  v107 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = *(a1 + 440);
  v3 = *(v2 + 156);
  OutcomeCont = BattleEndPopup::getOutcomeCont(a1, v2);
  v5 = *(a1 + 440);
  v6 = OutcomeCont;
  v7 = *(v5 + 152);
  if ( v7 == 5 || v7 == 2 )
  {
    if ( *(v5 + 156) == 1 )
    {
LABEL_4:
      String = StringTable::getString("TID_BATTLE_END_DEATHMATCH_VICTORY");
      String::String(v104, String);
      BattleEndPopup::setupOutcomeHeader(a1, v6, v104);
      v9 = v104;
      goto LABEL_7;
    }
  }
  else if ( !*(v5 + 156) )
  {
    goto LABEL_4;
  }
  v10 = StringTable::getString("TID_BATTLE_END_DEATHMATCH_DEFEAT");
  String::String(v103, "<RANK>");
  String::format(v102, "%i", v93);
  String::replace(v10, v103, v102, v104);
  BattleEndPopup::setupOutcomeHeader(a1, v6, v104);
  String::~String(v104);
  String::~String(v102);
  v9 = v103;
LABEL_7:
  String::~String(v9);
  v96 = ___Znwm(0x18u);
  SequencedExecution::SequencedExecution(v96);
  v11 = *(a1 + 432);
  if ( v11 )
  {
    v12 = *(v11 + 12);
    if ( v12 < 1 )
      goto LABEL_99;
    for ( i = 0; i != v12; ++i )
    {
      v14 = *(*v11 + 8 * i);
      if ( v14 )
      {
        (*(*v14 + 8LL))(v14);
        v11 = *(a1 + 432);
      }
    }
    if ( v11 )
    {
LABEL_99:
      if ( *v11 )
        ___ZdaPv(*v11);
      ___ZdlPv(v11);
    }
    *(a1 + 432) = 0;
  }
  v15 = *(a1 + 440);
  v16 = v15[38];
  if ( v16 == 5 || v16 == 2 )
  {
    v17 = v15[39];
    v18 = v17 == 1;
  }
  else
  {
    v17 = v15[39];
    v18 = v17 == 0;
  }
  v19 = v18;
  v20 = (v3 < 5) | v19;
  v95 = v20;
  if ( v15[58] == -1 )
  {
    v21 = (v20 & 1) != 0 || v15[41] > 0;
  }
  else if ( v16 == 5 )
  {
    v21 = v17 < 3;
  }
  else if ( v16 == 2 )
  {
    v21 = v17 < 5;
  }
  else
  {
    v21 = v17 == 0;
  }
  v22 = ___Znwm(0x10u);
  if ( v21 )
    v23 = "containers_solo_victory";
  else
    v23 = "containers_solo_defeat";
  *v22 = 0;
  v22[1] = 0;
  *(a1 + 432) = v22;
  v94 = v21;
  if ( v21 )
    v24 = "info_cards_solo_victory";
  else
    v24 = "info_cards_solo_defeat";
  String::String(v101, v23);
  *(a1 + 632) = BattleEndPopup::getChildClip(a1, v101);
  String::~String(v101);
  String::String(v100, v24);
  *(a1 + 640) = BattleEndPopup::getChildClip(a1, v100);
  String::~String(v100);
  v25 = *(a1 + 632);
  *(v25 + 8) = 1;
  *(*(a1 + 640) + 8LL) = 1;
  MovieClip::gotoAndPlay(v25, "start", "team");
  v26 = MovieClip::gotoAndPlay(*(a1 + 640), "start", "team");
  BattleEndPopup::hideAllHeroes(v26, *(a1 + 632), *(a1 + 640));
  *(*(a1 + 640) + 8LL) = 0;
  v27 = *(a1 + 440);
  v28 = *(v27 + 240);
  if ( *(v28 + 12) >= 1 )
  {
    v29 = 0;
    while ( 1 )
    {
      v31 = *(*v28 + 8 * v29);
      if ( !*v31 )
        goto LABEL_44;
      v32 = ___Znwm(0x30u);
      v33 = *(a1 + 632);
      v34 = *(a1 + 640);
      v35 = v32;
      String::String(v99, "member_3");
      BattleEndTeamMember::BattleEndTeamMember(v35, a1, v33, v34, 3, v31, v3 > 4, v99);
      String::~String(v99);
      v36 = *(a1 + 432);
      v37 = *(v36 + 12);
      if ( v37 == *(v36 + 8) )
      {
        v38 = 2 * v37 ? 2 * v37 : 5;
        if ( v37 < v38 )
          break;
      }
LABEL_43:
      v30 = *v36;
      *(v36 + 12) = v37 + 1;
      v30[v37] = v35;
      *(a1 + 476) = DisplayObject::getScaleX(*(v35 + 8));
      *(MovieClip::getMovieClipByName(*(v35 + 16), "mvp_container") + 8) = 0;
      v27 = *(a1 + 440);
LABEL_44:
      v28 = *(v27 + 240);
      if ( ++v29 >= *(v28 + 12) )
        goto LABEL_66;
    }
    if ( v38 >> 61 )
      v39 = -1;
    else
      v39 = 8LL * v38;
    v40 = ___Znam(v39);
    v41 = *v36;
    v42 = (v37 - 1);
    v43 = v40;
    if ( v37 < 1 )
    {
LABEL_64:
      if ( v41 )
      {
        ___ZdaPv(v41);
        v37 = *(v36 + 12);
      }
      *v36 = v43;
      *(v36 + 8) = v38;
      goto LABEL_43;
    }
    v44 = v42 + 1;
    if ( (v42 + 1) >= 4 )
    {
      v47 = v42;
      if ( v40 >= &v41[v47 + 1] || (v48 = v40 + v47 * 8 + 8 > v41, v45 = v37, v46 = v40, !v48) )
      {
        v49 = v44 & 0x1FFFFFFFCLL;
        v50 = (v40 + 16);
        v45 = v37 - (v44 & 0xFFFFFFFC);
        v51 = &v41[v49];
        v46 = (v40 + v49 * 8);
        v52 = (v41 + 2);
        v53 = v44 & 0x1FFFFFFFCLL;
        do
        {
          v54 = *(v52 - 1);
          v55 = *v52;
          v53 -= 4;
          v52 += 2;
          *(v50 - 1) = v54;
          *v50 = v55;
          v50 += 2;
        }
        while ( v53 );
        v41 = v51;
        if ( v44 == (v44 & 0x1FFFFFFFCLL) )
          goto LABEL_63;
      }
    }
    else
    {
      v45 = v37;
      v46 = v40;
    }
    do
    {
      v56 = *v41++;
      --v45;
      *v46++ = v56;
    }
    while ( v45 > 0 );
LABEL_63:
    v41 = *v36;
    goto LABEL_64;
  }
LABEL_66:
  v57 = ___Znwm(0x10u);
  ParallelExecution::ParallelExecution(v57);
  String::String(v98, "ui_battle_end_element_slide");
  v58 = ___Znwm(0x18u);
  SoundByName = LogicDataTables::getSoundByName(v98, 0);
  *v58 = off_D460E8;
  *(v58 + 8) = SoundByName;
  *(v58 + 16) = 257;
  ParallelExecution::add(v57, v58);
  String::~String(v98);
  SequencedExecution::add(v96, v57);
  v60 = ___Znwm(0x10u);
  *v60 = off_D49330;
  *(v60 + 8) = 1067869798;
  SequencedExecution::add(v96, v60);
  v61 = ___Znwm(0x10u);
  ParallelExecution::ParallelExecution(v61);
  v62 = *(a1 + 440);
  v63 = 1;
  v64 = *(v62 + 152);
  if ( v64 != 2 )
    v63 = v64 == 5;
  v65 = *(v62 + 156);
  v66 = "ui_battle_end_defeat";
  if ( v94 )
    v66 = "ui_battle_end_draw";
  if ( v65 == v63 )
    v67 = "ui_battle_end_victory";
  else
    v67 = v66;
  String::String(v97, v67);
  v68 = ___Znwm(0x18u);
  v69 = LogicDataTables::getSoundByName(v97, 0);
  *v68 = off_D460E8;
  *(v68 + 8) = v69;
  *(v68 + 16) = 257;
  ParallelExecution::add(v61, v68);
  String::~String(v97);
  v71 = *(a1 + 432);
  v72 = *(v71 + 12);
  if ( ((v95 | !v94) & 1) != 0 )
  {
    if ( v72 >= 1 )
    {
      v73 = 0;
      if ( v95 )
        v74 = 2;
      else
        v74 = 4;
      if ( v95 )
        v75 = 3;
      else
        v75 = 5;
      do
      {
        v76 = *(*v71 + 8 * v73);
        v77 = ___Znwm(0x18u);
        SequencedExecution::SequencedExecution(v77);
        v78 = ___Znwm(0x18u);
        v79 = *(v76 + 24);
        *(v78 + 16) = v74;
        *(v78 + 20) = v75;
        *v78 = off_D29098;
        *(v78 + 8) = v79;
        SequencedExecution::add(v77, v78);
        ParallelExecution::add(v61, v77);
        v71 = *(a1 + 432);
        ++v73;
      }
      while ( v73 < *(v71 + 12) );
    }
  }
  else if ( v72 >= 1 )
  {
    v80 = 0;
    do
    {
      LODWORD(v70) = 0;
      SceneRenderer::setDefaultAnimation(*(*(*v71 + 8 * v80) + 24LL), 1, v70);
      v71 = *(a1 + 432);
      ++v80;
    }
    while ( v80 < *(v71 + 12) );
  }
  v81 = *(a1 + 440);
  v82 = *(v81 + 152);
  if ( v82 == 5 || v82 == 2 )
  {
    if ( *(v81 + 156) != 1 )
      goto LABEL_94;
  }
  else if ( *(v81 + 156) )
  {
    goto LABEL_94;
  }
  v83 = ___Znwm(0x18u);
  String::String(v106, "hero_levelup");
  ChildClip = BattleEndPopup::getChildClip(a1, v106);
  String::~String(v106);
  *v83 = off_D52200;
  *(v83 + 8) = 0;
  *(v83 + 16) = 0;
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  *(v83 + 8) = ChildClip;
  *(v83 + 16) = 1;
  ParallelExecution::add(v61, v83);
  v85 = ___Znwm(0x30u);
  String::String(v105, "hero_levelup");
  v86 = BattleEndPopup::getChildClip(a1, v105);
  String::~String(v105);
  *(v85 + 18) = 0;
  *(v85 + 40) = 0;
  *(v85 + 16) = 256;
  *(v85 + 20) = 0xFFFFFFFFLL;
  *(v85 + 36) = -1;
  *(v85 + 28) = 3212836864LL;
  *v85 = off_D3E3C0;
  *(v85 + 8) = v86;
  ParallelExecution::add(v61, v85);
LABEL_94:
  v87 = ___Znwm(0x18u);
  SequencedExecution::SequencedExecution(v87);
  v88 = ___Znwm(0x10u);
  *v88 = off_D49330;
  *(v88 + 8) = 1045220557;
  SequencedExecution::add(v87, v88);
  ParallelExecution::add(v61, v87);
  if ( BattleEndPopup::shouldShowExitButton() )
  {
    v89 = *(a1 + 336);
    *(v89 + 8) = 0;
    v90 = ___Znwm(0x20u);
    v91 = *(a1 + 472);
    *v90 = off_D53C90;
    *(v90 + 24) = 0;
    *(v90 + 16) = v89;
    *(v90 + 8) = v91;
    ParallelExecution::add(v61, v90);
  }
  SequencedExecution::add(v96, v61);
  return v96;
}
// 568E18: variable 'v93' is possibly undefined
// 569410: variable 'v70' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// D29098: using guessed type void (__fastcall *off_D29098[2])(PlayHeroAnimation *__hidden this);
// D3E3C0: using guessed type void (__fastcall *off_D3E3C0[2])(PlayAnimation *__hidden this);
// D460E8: using guessed type void (__fastcall *off_D460E8[2])(PlaySoundExecution *__hidden this);
// D49330: using guessed type void (__fastcall *off_D49330[2])(Wait *__hidden this);
// D52200: using guessed type void (__fastcall *off_D52200[2])(SetVisible *__hidden this);
// D53C90: using guessed type void (__fastcall *off_D53C90[2])(FadeIn *__hidden this);

//----- (0000000000581EEC) ----------------------------------------------------
__int64 __fastcall BattleEndPopup::getStateExecution(_QWORD *a1, int a2)
{
  int v3; // [xsp+0h] [xbp-30h]
  _QWORD v4[3]; // [xsp+8h] [xbp-28h] BYREF

  v4[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  switch ( a2 )
  {
    case 3:
      return BattleEndPopup::getEndExecution(a1);
    case 1:
      return BattleEndPopup::getWinnerTeamResultExecution(a1);
    case 0:
      return BattleEndPopup::getRankedRoundExecution(a1);
  }
  String::format(v4, "getStateExecution(%d) NULL", v3);
  Debugger::error(v4);
  String::~String(v4);
  return 0;
}
// 581F50: variable 'v3' is possibly undefined

//----- (0000000000584034) ----------------------------------------------------
bool __fastcall BattleEndPopup::hasPlayerMapContextMenu(__int64 a1)
{
  return *(a1 + 448) && *(*(a1 + 440) + 304LL) == 12 && *(LogicDataTables::getClientGlobals() + 1470) != 0;
}

//----- (00000000005909DC) ----------------------------------------------------
__int64 __fastcall BattleEndPopup::isDeathmatchWin(__int64 a1)
{
  _DWORD *v1; // x8
  int v2; // w9

  v1 = *(a1 + 440);
  v2 = v1[38];
  if ( v1[58] == -1 )
  {
    if ( v2 == 5 )
    {
      if ( v1[39] < 3 )
        return 1;
    }
    else
    {
      if ( v2 != 2 )
        return v1[39] == 0;
      if ( v1[39] < 5 )
        return 1;
    }
    return v1[41] > 0;
  }
  else
  {
    if ( v2 != 5 )
    {
      if ( v2 == 2 )
        return v1[39] < 5;
      return v1[39] == 0;
    }
    return v1[39] < 3;
  }
}

//----- (00000000005CBBF4) ----------------------------------------------------
__int64 __fastcall BattleEndPopup::isExitFromRankedRoundsState(__int64 a1)
{
  __int64 v1; // x8
  __int64 result; // x0

  v1 = *(*(a1 + 440) + 296LL);
  if ( !v1 || *(v1 + 44) < 1 )
    return 0;
  result = BattleMode::getInstance();
  if ( result )
    return (*(*(BattleMode::getInstance() + 48) + 328LL) - 1) < 2;
  return result;
}

//----- (00000000005CF878) ----------------------------------------------------
bool __fastcall BattleEndPopup::isRaidBoss(__int64 a1)
{
  return *(*(a1 + 440) + 152LL) == 6;
}

//----- (00000000005DAC28) ----------------------------------------------------
__int64 __fastcall BattleEndPopup::getChildClip(_QWORD *a1, __int64 a2)
{
  __int64 *v2; // x8
  __int64 *v3; // x9
  __int64 v6; // x21
  __int64 v7; // x0
  __int64 result; // x0
  __int64 *v9; // x8
  __int64 *v10; // x9
  __int64 v11; // x21
  __int64 v12; // x0
  __int64 MovieClip; // x0

  v2 = a1[88];
  v3 = a1[87];
  if ( v2 != v3 )
  {
    v6 = 0;
    v7 = *v3;
    if ( *v3 )
      goto LABEL_7;
    while ( ++v6 < (v2 - v3) )
    {
      v7 = v3[v6];
      if ( v7 )
      {
LABEL_7:
        result = MovieClip::getMovieClipByName(v7, a2);
        if ( result )
          return result;
        v2 = a1[88];
        v3 = a1[87];
      }
    }
  }
  v9 = a1[91];
  v10 = a1[90];
  if ( v9 != v10 )
  {
    v11 = 0;
    v12 = *v10;
    if ( *v10 )
      goto LABEL_13;
    while ( ++v11 < (v9 - v10) )
    {
      v12 = v10[v11];
      if ( v12 )
      {
LABEL_13:
        result = MovieClip::getMovieClipByName(v12, a2);
        if ( result )
          return result;
        v9 = a1[91];
        v10 = a1[90];
      }
    }
  }
  MovieClip = GUIContainer::getMovieClip(a1);
  return MovieClip::getMovieClipByName(MovieClip, a2);
}

//----- (00000000005F1C50) ----------------------------------------------------
__int64 __fastcall BattleEndPopup::getHighlight(_QWORD *a1)
{
  __int64 ChildClip; // x19
  _BYTE v4[16]; // [xsp+8h] [xbp-28h] BYREF
  __int64 v5; // [xsp+18h] [xbp-18h]

  v5 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v4, "hero_levelup");
  ChildClip = BattleEndPopup::getChildClip(a1, v4);
  String::~String(v4);
  return ChildClip;
}

//----- (00000000005F9358) ----------------------------------------------------
__int64 BattleEndPopup::useModal()
{
  return 0;
}

//----- (00000000005FF82C) ----------------------------------------------------
__int64 __fastcall BattleEndPopup::getXpRewardsCont(_QWORD *a1)
{
  __int64 ChildClip; // x19
  _BYTE v4[16]; // [xsp+8h] [xbp-28h] BYREF
  __int64 v5; // [xsp+18h] [xbp-18h]

  v5 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v4, "xp_rewards_container");
  ChildClip = BattleEndPopup::getChildClip(a1, v4);
  String::~String(v4);
  return ChildClip;
}

//----- (0000000000601818) ----------------------------------------------------
void __fastcall BattleEndPopup::displayBattleEndHackDeatchmatch(int a1, int a2)
{
  __int64 DummyDeathmatchMessage; // x19
  __int64 Instance; // x20
  __int64 v4; // x21

  DummyDeathmatchMessage = BattleEndMessage::createDummyDeathmatchMessage(a1, 0, 0, 0, a2);
  Instance = GUI::getInstance();
  v4 = ___Znwm(0x358u);
  BattleEndPopup::BattleEndPopup(v4, DummyDeathmatchMessage, 0);
  GUI::showPopup(Instance, v4, 1, 0, 0);
}

//----- (0000000000605C30) ----------------------------------------------------
void __fastcall BattleEndPopup::setTotalCoinsElement(__int64 a1, __int64 a2)
{
  __int64 TextFieldByName; // x22
  void *String; // x0
  __int64 v5; // x22
  __int64 MovieClipByName; // x21
  int v7; // [xsp+0h] [xbp-60h]
  int v8; // [xsp+0h] [xbp-60h]
  _QWORD v9[2]; // [xsp+8h] [xbp-58h] BYREF
  _QWORD v10[3]; // [xsp+18h] [xbp-48h] BYREF

  v10[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  TextFieldByName = MovieClip::getTextFieldByName(a2, "label_txt");
  String = StringTable::getString("TID_TOTAL");
  TextField::setText(TextFieldByName, String);
  v5 = MovieClip::getTextFieldByName(a2, "txt");
  MovieClipByName = MovieClip::getMovieClipByName(a2, "coin_icon");
  String::format(v10, "%i", v7);
  GUI::setValueWithIcon(MovieClipByName, v5, v10);
  String::~String(v10);
  String::format(v9, "%i", v8);
  TextField::setText(v5, v9);
  String::~String(v9);
}
// 605CC8: variable 'v7' is possibly undefined
// 605CF0: variable 'v8' is possibly undefined

//----- (000000000060CFEC) ----------------------------------------------------
__int64 __fastcall BattleEndPopup::getGoalReward(__int64 a1, int a2)
{
  return BattleEndMessage::getKeyRewardForCompletedGoals(*(a1 + 440), a2);
}

//----- (000000000060FAD4) ----------------------------------------------------
__int64 __fastcall BattleEndPopup::getRankedRankUpExecution(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0

  v2 = ___Znwm(0x18u);
  SequencedExecution::SequencedExecution(v2);
  (*(**(a1 + 656) + 16LL))(*(a1 + 656), v2);
  v3 = ___Znwm(0x18u);
  *(v3 + 20) = 0;
  *v3 = off_D77980;
  *(v3 + 8) = a1;
  *(v3 + 16) = 3;
  SequencedExecution::add(v2, v3);
  return v2;
}
// D77980: using guessed type void (__fastcall *off_D77980[2])(GoToBattleEndState *__hidden this);

//----- (00000000006192B0) ----------------------------------------------------
__int64 __fastcall BattleEndPopup::getRankedRoundExecution(__int64 a1)
{
  __int64 v2; // x19
  __int64 v3; // x8
  __int64 TextFieldByName; // x0
  __int64 v5; // x22
  __int64 v6; // x21
  char *v7; // x0
  void *String; // x0
  __int64 v9; // x21
  __int64 v10; // x0
  int v11; // w8
  __int64 v12; // x8
  __int64 v13; // x9
  __int64 v14; // x8
  __int64 v15; // x21
  __int64 v16; // x22
  __int64 DefaultSkin; // x1
  __int64 v18; // x0
  __int64 v19; // x0

  v2 = ___Znwm(0x18u);
  SequencedExecution::SequencedExecution(v2);
  (*(**(a1 + 648) + 16LL))(*(a1 + 648), v2);
  v3 = *(*(a1 + 440) + 296LL);
  if ( v3 && *(v3 + 44) >= 1 && BattleMode::getInstance() && (*(*(BattleMode::getInstance() + 48) + 328LL) - 1) <= 1 )
  {
    TextFieldByName = MovieClip::getTextFieldByName(*(*(a1 + 336) + 96LL), "txt");
    v5 = BrawlTvManager::sm_pInstance;
    v6 = TextFieldByName;
    if ( !BrawlTvManager::sm_pInstance )
    {
      v5 = ___Znwm(0x14u);
      BrawlTvManager::BrawlTvManager(v5);
      BrawlTvManager::sm_pInstance = v5;
    }
    if ( (BrawlTvManager::isBrawlTvOn(v5) & 1) != 0 )
      v7 = "TID_BRAWL_TV_OFF_RETURN_HOME";
    else
      v7 = "TID_BATTLE_END_RETURN_HOME";
    String = StringTable::getString(v7);
    TextField::setText(v6, String);
    if ( BattleEndPopup::shouldShowExitButton() )
    {
      v9 = *(a1 + 336);
      *(v9 + 8) = 0;
      v10 = ___Znwm(0x20u);
      v11 = *(a1 + 472);
      *v10 = off_D53C90;
      *(v10 + 24) = 0;
      *(v10 + 16) = v9;
      *(v10 + 8) = v11;
      SequencedExecution::add(v2, v10);
    }
  }
  v12 = *(a1 + 440);
  v13 = *(v12 + 296);
  if ( !v13 || *(v13 + 44) <= 0 )
  {
    v14 = *(v12 + 240);
    if ( *(v14 + 12) >= 1 )
    {
      v15 = 0;
      do
      {
        v16 = *(*v14 + 8 * v15);
        if ( v16 )
        {
          DefaultSkin = *(v16 + 16);
          if ( DefaultSkin || (v18 = *(v16 + 8)) != 0 && (DefaultSkin = LogicCharacterData::getDefaultSkin(v18)) != 0 )
            Character3D::preloadModel(0, DefaultSkin, *(v16 + 1));
        }
        ++v15;
        v14 = *(*(a1 + 440) + 240LL);
      }
      while ( v15 < *(v14 + 12) );
    }
    v19 = ___Znwm(0x18u);
    *(v19 + 20) = 0;
    *v19 = off_D77980;
    *(v19 + 8) = a1;
    *(v19 + 16) = 1;
    SequencedExecution::add(v2, v19);
  }
  return v2;
}
// D53C90: using guessed type void (__fastcall *off_D53C90[2])(FadeIn *__hidden this);
// D77980: using guessed type void (__fastcall *off_D77980[2])(GoToBattleEndState *__hidden this);
// 11F76C8: using guessed type __int64 BrawlTvManager::sm_pInstance;

//----- (000000000061E5EC) ----------------------------------------------------
void __fastcall BattleEndPopup::proceedToNextState(__int64 a1, char a2)
{
  __int64 v4; // x0
  int v5; // w21
  __int64 v6; // x8
  __int64 v7; // x8
  __int64 v8; // x0
  __int64 EndExecution; // x0
  int v10; // w8
  __int64 v11; // x0
  int v12; // [xsp+0h] [xbp-70h]
  _QWORD v13[2]; // [xsp+8h] [xbp-68h] BYREF
  _QWORD v14[2]; // [xsp+18h] [xbp-58h] BYREF
  _QWORD v15[2]; // [xsp+28h] [xbp-48h] BYREF
  _QWORD v16[3]; // [xsp+38h] [xbp-38h] BYREF

  v16[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v4 = *(a1 + 424);
  if ( v4 )
  {
    (*(*v4 + 32LL))(v4);
    while ( *(a1 + 424) )
      (*(*a1 + 360LL))(a1, 0.1);
  }
  v5 = *(a1 + 504);
  if ( v5 != 3 )
  {
    if ( v5 == 1 )
    {
      v7 = *(a1 + 440);
      if ( !*(v7 + 227)
        && !*(v7 + 229)
        && (!BattleMode::getInstance() || (*(*(BattleMode::getInstance() + 48) + 328LL) - 1) >= 2) )
      {
        if ( *(a1 + 504) == 3 )
        {
          String::format(v16, "goToState(%d) - already in same state", v12);
          Debugger::warning();
          String::~String(v16);
          return;
        }
        v11 = *(a1 + 424);
        if ( v11 )
        {
          (*(*v11 + 32LL))(v11);
          while ( *(a1 + 424) )
            (*(*a1 + 360LL))(a1, 0.1);
        }
        EndExecution = BattleEndPopup::getEndExecution(a1);
        v10 = 3;
        goto LABEL_23;
      }
    }
    else
    {
      if ( v5 )
      {
        String::format(v14, "Unknown state %d", v12);
        Debugger::error(v14);
        String::~String(v14);
        return;
      }
      v6 = *(*(a1 + 440) + 296LL);
      if ( !v6
        || *(v6 + 44) < 1
        || !BattleMode::getInstance()
        || (*(*(BattleMode::getInstance() + 48) + 328LL) - 1) >= 2 )
      {
        if ( *(a1 + 504) == 1 )
        {
          String::format(v15, "goToState(%d) - already in same state", v12);
          Debugger::warning();
          String::~String(v15);
          return;
        }
        v8 = *(a1 + 424);
        if ( v8 )
        {
          (*(*v8 + 32LL))(v8);
          while ( *(a1 + 424) )
            (*(*a1 + 360LL))(a1, 0.1);
        }
        EndExecution = BattleEndPopup::getWinnerTeamResultExecution(a1);
        v10 = 1;
LABEL_23:
        *(a1 + 424) = EndExecution;
        *(a1 + 504) = v10;
        return;
      }
    }
  }
  if ( (a2 & 1) != 0 )
  {
    BattleEndPopup::goHome(a1, 0);
  }
  else
  {
    String::format(v13, "Trying exit from battle end state %d, but not allowed", v12);
    Debugger::warning();
    String::~String(v13);
  }
}
// 61E6C0: variable 'v12' is possibly undefined
// 96EEE8: using guessed type _QWORD BattleEndPopup::goHome(BattleEndPopup *__hidden this, const bool *);

//----- (000000000061FD8C) ----------------------------------------------------
bool __fastcall BattleEndPopup::shouldDisplayRank(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 440);
  return *(v1 + 228) && (!*(a1 + 448) || *(v1 + 304) != 12) && *(v1 + 296) == 0;
}

//----- (000000000063020C) ----------------------------------------------------
void __fastcall BattleEndPopup::centerAndGetFullWidth(float a1, float a2, __int64 a3, __int64 *a4)
{
  __int64 v4; // x8
  __int64 v8; // x20
  float v9; // s10
  long double Width; // q0
  __int64 v11; // x21
  float v12; // s10
  __int64 v13; // x20
  long double v14; // q0
  long double v15; // q0
  __int64 v16; // x9
  __int64 v17; // x19
  __int64 v18; // x20

  LODWORD(v4) = *(a4 + 3);
  if ( v4 >= 1 )
  {
    v8 = 0;
    v9 = 0.0;
    do
    {
      Width = DisplayObject::getWidth(*(*a4 + 8 * v8));
      v4 = *(a4 + 3);
      ++v8;
      v9 = *&Width + v9;
    }
    while ( v8 < v4 );
    if ( v4 >= 1 )
    {
      v11 = 0;
      v12 = (v9 + ((v4 - 1) * a1)) * -0.5;
      do
      {
        v13 = *(*a4 + 8 * v11);
        v14 = DisplayObject::getWidth(v13);
        DisplayObject::setX(v13, (v12 + a2) + (*&v14 * 0.5));
        v15 = DisplayObject::getWidth(v13);
        v4 = *(a4 + 3);
        ++v11;
        v12 = (v12 + a1) + *&v15;
      }
      while ( v11 < v4 );
    }
  }
  if ( v4 )
  {
    v16 = *a4;
    v17 = **a4;
    v18 = *(v16 + 8LL * (v4 - 1));
    DisplayObject::getX(v17);
    DisplayObject::getWidth(v17);
    DisplayObject::getX(v18);
    DisplayObject::getWidth(v18);
  }
}

//----- (000000000063B108) ----------------------------------------------------
void __fastcall BattleEndPopup::addQuestAnimations(_QWORD *a1, __int64 a2)
{
  _QWORD *v4; // x0

  if ( *(*(a1[83] + 8LL) + 12LL) )
  {
    BattleEndPopup::addQuestAnimation(a1, a2, 1, -2);
    BattleEndPopup::addQuestAnimation(a1, a2, 2, -1);
    BattleEndPopup::addQuestAnimation(a1, a2, 3, 0);
    v4 = ___Znwm(0x10u);
    *v4 = off_D627B0;
    v4[1] = a1;
    SequencedExecution::add(a2, v4);
  }
}
// D627B0: using guessed type void (__fastcall *off_D627B0[2])(SetupQuestCounter *__hidden this);

//----- (0000000000658ED8) ----------------------------------------------------
__int64 __fastcall BattleEndPopup::getResultCont(_QWORD *a1)
{
  __int64 ChildClip; // x19
  _BYTE v4[16]; // [xsp+8h] [xbp-28h] BYREF
  __int64 v5; // [xsp+18h] [xbp-18h]

  v5 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v4, "result_cont");
  ChildClip = BattleEndPopup::getChildClip(a1, v4);
  String::~String(v4);
  return ChildClip;
}

//----- (0000000000663C9C) ----------------------------------------------------
void __fastcall BattleEndPopup::displayBattleEndHackRaidBoss(char a1, int a2)
{
  __int64 DummyRaidBossMessage; // x19
  __int64 Instance; // x20
  __int64 v4; // x21

  DummyRaidBossMessage = BattleEndMessage::createDummyRaidBossMessage((a1 & 1) == 0, a2);
  Instance = GUI::getInstance();
  v4 = ___Znwm(0x358u);
  BattleEndPopup::BattleEndPopup(v4, DummyRaidBossMessage, 0);
  GUI::showPopup(Instance, v4, 1, 0, 0);
}

//----- (000000000066CE38) ----------------------------------------------------
bool __fastcall BattleEndPopup::isPlayAgainDisabledOnClient(__int64 a1)
{
  __int64 v1; // x20

  v1 = BrawlTvManager::sm_pInstance;
  if ( !BrawlTvManager::sm_pInstance )
  {
    v1 = ___Znwm(0x14u);
    BrawlTvManager::BrawlTvManager(v1);
    BrawlTvManager::sm_pInstance = v1;
  }
  return (BrawlTvManager::isBrawlTvOn(v1) & 1) == 0
      && (!BattleMode::getInstance() || (*(*(BattleMode::getInstance() + 48) + 328LL) - 1) >= 2)
      && *(a1 + 448)
      && *(*(a1 + 440) + 304LL) == 12;
}
// 11F76C8: using guessed type __int64 BrawlTvManager::sm_pInstance;

//----- (000000000066F2B4) ----------------------------------------------------
__int64 __fastcall BattleEndPopup::max(__int64 result, int a2)
{
  if ( result <= a2 )
    return a2;
  else
    return result;
}

//----- (0000000000691594) ----------------------------------------------------
bool __fastcall BattleEndPopup::hasPlayerMapHeader(__int64 a1)
{
  return *(a1 + 448) && *(*(a1 + 440) + 304LL) == 12;
}

//----- (0000000000694CD4) ----------------------------------------------------
void __fastcall BattleEndPopup::displayBattleEndHackDebugGarbageCollected(__int64 a1, __int64 a2)
{
  __int64 Instance; // x21
  __int64 v5; // x22

  Instance = GUI::getInstance();
  v5 = ___Znwm(0x358u);
  BattleEndPopup::BattleEndPopup(v5, a1, a2);
  GUI::showPopup(Instance, v5, 1, 0, 0);
}

//----- (000000000069F054) ----------------------------------------------------
bool __fastcall BattleEndPopup::isChallengeDraw(__int64 a1)
{
  __int64 v1; // x8
  int v2; // w9

  v1 = *(a1 + 440);
  v2 = *(v1 + 152);
  return v2 != 2 && v2 != 5 && *(v1 + 156) == 2;
}

//----- (00000000006A69A4) ----------------------------------------------------
__int64 __fastcall BattleEndPopup::getOutcomeEx(__int64 a1, __int64 a2, char a3)
{
  __int64 v5; // x21
  __int64 v6; // x0
  __int64 v7; // x8
  int v8; // w9
  int v9; // w10

  v5 = ___Znwm(0x18u);
  SequencedExecution::SequencedExecution(v5);
  v6 = ___Znwm(0x18u);
  v7 = *(a2 + 24);
  if ( (a3 & 1) != 0 )
    v8 = 2;
  else
    v8 = 4;
  if ( (a3 & 1) != 0 )
    v9 = 3;
  else
    v9 = 5;
  *v6 = off_D29098;
  *(v6 + 8) = v7;
  *(v6 + 16) = v8;
  *(v6 + 20) = v9;
  SequencedExecution::add(v5, v6);
  return v5;
}
// D29098: using guessed type void (__fastcall *off_D29098[2])(PlayHeroAnimation *__hidden this);

//----- (00000000006C9610) ----------------------------------------------------
void __fastcall BattleEndPopup::deleteHeroes(__int64 a1)
{
  __int64 v1; // x20
  __int64 v2; // x21
  __int64 i; // x22
  __int64 v5; // x0

  v1 = *(a1 + 432);
  if ( v1 )
  {
    v2 = *(v1 + 12);
    if ( v2 < 1 )
      goto LABEL_14;
    for ( i = 0; i != v2; ++i )
    {
      v5 = *(*v1 + 8 * i);
      if ( v5 )
      {
        (*(*v5 + 8LL))(v5);
        v1 = *(a1 + 432);
      }
    }
    if ( v1 )
    {
LABEL_14:
      if ( *v1 )
        ___ZdaPv(*v1);
      ___ZdlPv(v1);
    }
    *(a1 + 432) = 0;
  }
}

//----- (00000000006CB33C) ----------------------------------------------------
void __fastcall BattleEndPopup::addQuestAnimation(_QWORD *a1, __int64 a2, int a3, int a4)
{
  __int64 v6; // x8
  unsigned int v7; // w9
  int v8; // w10
  int v9; // w10
  __int64 v10; // x11
  int v11; // w13
  int v12; // w12
  __int64 *v13; // x20
  int v14; // w21
  __int64 v15; // x23
  _QWORD *SoundByName; // x0
  _BYTE *v17; // x24
  int v18; // w8
  __int64 ChildClip; // x23
  __int64 v20; // x9
  __int64 v21; // x8
  __int64 v22; // x21
  _QWORD *v23; // x0
  __int64 v24; // x0
  __int64 MovieClipByName; // x0
  _DWORD *v26; // x8
  __int64 v27; // x22
  __int64 v28; // x23
  _QWORD *v29; // x0
  int TotalFrames; // w0
  _DWORD *v31; // x23
  __int64 v32; // x22
  __int64 v33; // x22
  int v34; // w0
  __int64 v35; // x8
  __int64 v36; // x0
  char hasMetCondition; // w0
  int v38; // w2
  int v39; // w3
  __int64 v40; // x0
  __int64 v41; // x8
  __int64 v42; // x9
  __int64 QuestProgressTween; // x0
  int v44; // [xsp+0h] [xbp-A0h]
  _QWORD v45[2]; // [xsp+8h] [xbp-98h] BYREF
  _BYTE v46[16]; // [xsp+18h] [xbp-88h] BYREF
  _BYTE v47[16]; // [xsp+28h] [xbp-78h] BYREF
  _QWORD v48[2]; // [xsp+38h] [xbp-68h] BYREF
  _BYTE v49[16]; // [xsp+48h] [xbp-58h] BYREF
  __int64 v50; // [xsp+58h] [xbp-48h]

  v50 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v6 = a1[55];
  v7 = *(v6 + 152);
  if ( v7 <= 6 && ((1 << v7) & 0x58) != 0 || *(v6 + 232) == -1 )
  {
    v8 = 3;
  }
  else if ( *(v6 + 236) )
  {
    v8 = 1;
  }
  else
  {
    v8 = 2;
  }
  v9 = v8 ^ 3;
  v10 = *(a1[83] + 8LL);
  v11 = *(v10 + 12);
  v12 = a4 + v9 + v11 - 1;
  if ( v12 >= 0 && v11 > v12 )
  {
    v13 = *(*v10 + 8LL * v12);
    if ( v13 )
    {
      if ( v7 <= 6 && ((1 << v7) & 0x58) != 0 || *(v6 + 232) == -1 )
      {
        if ( a3 > 3 )
          return;
      }
      else
      {
        if ( *(v6 + 236) )
          v18 = 1;
        else
          v18 = 2;
        if ( v18 < a3 )
          return;
      }
      v14 = v9 + a3;
      String::String(v47, "ui_battle_end_quest_appear");
      v15 = ___Znwm(0x18u);
      SoundByName = LogicDataTables::getSoundByName(v47, 0);
      *v15 = off_D460E8;
      *(v15 + 8) = SoundByName;
      *(v15 + 16) = 257;
      SequencedExecution::add(a2, v15);
      String::~String(v47);
      if ( v14 == 1 )
      {
        v17 = v49;
        String::String(v49, "quest_element");
      }
      else
      {
        v17 = v48;
        String::format(v48, "quest_element_%i", v44);
      }
      ChildClip = BattleEndPopup::getChildClip(a1, v17);
      String::~String(v17);
      if ( ChildClip )
        *(ChildClip + 8) = 0;
      if ( v14 >= 1 && (v20 = a1[102], v14 <= ((a1[103] - v20) >> 3)) )
      {
        v21 = *(v20 + 8LL * (v14 - 1));
        if ( v21 )
          *(v21 + 8) = 0;
      }
      else
      {
        v21 = 0;
      }
      if ( v13[2] )
        v22 = v21;
      else
        v22 = ChildClip;
      v23 = ___Znwm(0x20u);
      *v23 = off_D6D1F8;
      v23[1] = a1;
      v23[2] = v22;
      v23[3] = v13;
      SequencedExecution::add(a2, v23);
      *(v22 + 8) = 0;
      v24 = ___Znwm(0x20u);
      *(v24 + 24) = 0;
      *(v24 + 16) = v22;
      *v24 = off_D53C90;
      *(v24 + 8) = 1045891646;
      SequencedExecution::add(a2, v24);
      MovieClipByName = MovieClip::getMovieClipByName(v22, "quest_completed");
      v26 = v13[1];
      v27 = MovieClipByName;
      if ( v26 )
      {
        *(MovieClipByName + 8) = v26[15] + v26[3] >= v26[4];
        goto LABEL_35;
      }
      v36 = v13[2];
      if ( v36 )
      {
        hasMetCondition = LogicPlayerRewardData::hasMetCondition(v36);
        v26 = v13[1];
        *(v27 + 8) = hasMetCondition & 1;
        if ( v26 )
        {
LABEL_35:
          if ( v26[15] + v26[3] >= v26[4] )
          {
LABEL_36:
            String::String(v46, "ui_battle_end_quest_completed");
            v28 = ___Znwm(0x18u);
            v29 = LogicDataTables::getSoundByName(v46, 0);
            *v28 = off_D460E8;
            *(v28 + 8) = v29;
            *(v28 + 16) = 257;
            SequencedExecution::add(a2, v28);
            String::~String(v46);
            TotalFrames = MovieClip::getTotalFrames(v27);
            MovieClip::gotoAndPlayToFrameIndexAnyDirection(v27, 0, TotalFrames - 1);
          }
LABEL_37:
          v31 = v13[1];
          if ( v31 )
          {
            MovieClip::setChildVisible(v22, "new_element", 0);
            MovieClip::setChildVisible(v22, "timer_icon", 0);
            if ( v31[8] >= 1 )
            {
              v32 = MovieClip::getMovieClipByName(v22, "quest_stage_bar");
              MovieClip::gotoAndStopFrameIndex(v32, v31[7]);
              String::format(v45, "pve_bar_%i", v44);
              v33 = MovieClip::getMovieClipByName(v32, v45);
              String::~String(v45);
              if ( v33 )
              {
                if ( v31[15] + v31[3] >= v31[4] )
                {
                  MovieClip::playOnce(v33);
                  v35 = v13[1];
                  if ( !v35 )
                    goto LABEL_55;
                }
                else
                {
                  v34 = MovieClip::getTotalFrames(v33);
                  MovieClip::gotoAndStopFrameIndex(v33, v34 - 1);
                  v35 = v13[1];
                  if ( !v35 )
                  {
LABEL_55:
                    v41 = v13[2];
                    if ( v41 )
                    {
                      v42 = v13[3];
                      if ( v42 )
                        v38 = *(v42 + 16);
                      else
                        v38 = 0;
                      v39 = *(v41 + 16);
                      goto LABEL_61;
                    }
                    goto LABEL_58;
                  }
                }
LABEL_49:
                v38 = *(v35 + 12);
                v39 = *(v35 + 60) + v38;
LABEL_61:
                QuestProgressTween = BattleEndPopup::createQuestProgressTween(v22, v13, v38, v39, 0.35);
                SequencedExecution::add(a2, QuestProgressTween);
                return;
              }
            }
LABEL_48:
            v35 = v13[1];
            if ( !v35 )
              goto LABEL_55;
            goto LABEL_49;
          }
          if ( v13[2] )
          {
            QuestListItem::setupRankedQuestClip(v13, v22);
            goto LABEL_48;
          }
LABEL_58:
          v38 = 0;
          v39 = 0;
          goto LABEL_61;
        }
      }
      else
      {
        *(v27 + 8) = 0;
      }
      v40 = v13[2];
      if ( !v40 )
        goto LABEL_58;
      if ( (LogicPlayerRewardData::hasMetCondition(v40) & 1) != 0 )
        goto LABEL_36;
      goto LABEL_37;
    }
  }
}
// 6CB4C0: variable 'v44' is possibly undefined
// D460E8: using guessed type void (__fastcall *off_D460E8[2])(PlaySoundExecution *__hidden this);
// D53C90: using guessed type void (__fastcall *off_D53C90[2])(FadeIn *__hidden this);
// D6D1F8: using guessed type void (__fastcall *off_D6D1F8[2])(SetupQuest *__hidden this);

//----- (00000000006FD8CC) ----------------------------------------------------
void __fastcall BattleEndPopup::displayBattleEndHackProLeague(char a1, char a2, int a3)
{
  __int64 DummyProLeagueMessage; // x19
  __int64 Instance; // x20
  __int64 v5; // x21

  DummyProLeagueMessage = BattleEndMessage::createDummyProLeagueMessage((a1 & 1) == 0, a2 & 1, a3 != 0);
  Instance = GUI::getInstance();
  v5 = ___Znwm(0x358u);
  BattleEndPopup::BattleEndPopup(v5, DummyProLeagueMessage, 0);
  GUI::showPopup(Instance, v5, 1, 0, 0);
}

//----- (0000000000703314) ----------------------------------------------------
__int64 __fastcall BattleEndPopup::getHeroRankCont(_QWORD *a1)
{
  __int64 ChildClip; // x19
  _BYTE v4[16]; // [xsp+8h] [xbp-28h] BYREF
  __int64 v5; // [xsp+18h] [xbp-18h]

  v5 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v4, "rank_trophies");
  ChildClip = BattleEndPopup::getChildClip(a1, v4);
  String::~String(v4);
  return ChildClip;
}

//----- (00000000007132C8) ----------------------------------------------------
bool __fastcall BattleEndPopup::isVictory(__int64 a1)
{
  __int64 v1; // x8
  int v2; // w8
  int v3; // w9
  int v5; // w9

  v1 = *(a1 + 440);
  v3 = *(v1 + 152);
  v2 = *(v1 + 156);
  v5 = v3 == 2 || v3 == 5;
  return v2 == v5;
}

//----- (00000000007196E0) ----------------------------------------------------
__int64 __fastcall BattleEndPopup::fastForward(_QWORD *a1)
{
  __int64 result; // x0

  result = a1[53];
  if ( result )
  {
    for ( result = (*(*result + 32LL))(result); a1[53]; result = (*(*a1 + 360LL))(a1, 0.1) )
      ;
  }
  return result;
}

//----- (0000000000764724) ----------------------------------------------------
void __fastcall BattleEndPopup::updatePlayAgainPlayerStatus(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  _DWORD *v4; // x21
  __int64 v7; // x8
  __int64 v8; // x23
  __int64 v10; // x24
  __int64 v11; // x22
  __int64 v12; // x23
  __int64 v13; // x8

  v4 = *(a3 + 40);
  if ( !v4 )
    goto LABEL_13;
  v7 = *(a1 + 520);
  v8 = *(v7 + 8);
  if ( !v8 || *(v8 + 12) < 1 )
  {
LABEL_8:
    v11 = *(v7 + 16);
    if ( v11 && *(v11 + 12) >= 1 )
    {
      v12 = 0;
      while ( !LogicLong::equals(v4, *(*v11 + 8 * v12)) )
      {
        if ( ++v12 >= *(v11 + 12) )
          goto LABEL_13;
      }
      MovieClip::gotoAndStop(a2, "waiting");
      return;
    }
LABEL_13:
    MovieClip::gotoAndStop(a2, "decline");
    *(a1 + 550) = 1;
    return;
  }
  v10 = 0;
  while ( !LogicLong::equals(v4, *(*v8 + 8 * v10)) )
  {
    if ( ++v10 >= *(v8 + 12) )
    {
      v7 = *(a1 + 520);
      goto LABEL_8;
    }
  }
  MovieClip::gotoAndStop(a2, "accept");
  v13 = *(a1 + 768);
  if ( a4 >= ((*(a1 + 776) - v13) >> 3) )
    __abort();
  EmoteIcon::playAnim(*(v13 + 8LL * a4), 2, 1, 0.0);
  *(a1 + 550) = 1;
}

//----- (0000000000766B6C) ----------------------------------------------------
__int64 __fastcall BattleEndPopup::getSoundEx(__int64 a1)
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

//----- (00000000007B4B28) ----------------------------------------------------
__int64 __fastcall BattleEndPopup::createRankedQuestElement(_QWORD *a1, int a2)
{
  unsigned __int64 StatusReg; // x10
  __int64 v4; // x9
  unsigned __int64 v5; // x8
  _QWORD *v7; // x21
  unsigned __int64 v8; // x8
  _BYTE *v9; // x25
  __int64 ChildClip; // x26
  __int64 MovieClip; // x25
  float v12; // s8
  float v13; // s0
  __int64 *v14; // x21
  __int64 *v15; // x8
  _BYTE *v16; // x26
  signed __int64 v17; // x27
  __int64 v18; // x21
  __int64 v19; // x8
  unsigned __int64 v20; // x8
  unsigned __int64 v21; // x24
  char *v22; // x28
  __int64 *v23; // x21
  char *v24; // x24
  int v26; // [xsp+0h] [xbp-90h]
  _QWORD v27[2]; // [xsp+8h] [xbp-88h] BYREF
  _BYTE v28[16]; // [xsp+18h] [xbp-78h] BYREF
  __int64 v29; // [xsp+28h] [xbp-68h]

  StatusReg = _ReadStatusReg(TPIDR_EL0);
  v29 = *(StatusReg + 40);
  v4 = a1[102];
  v5 = (a1[103] - v4) >> 3;
  if ( v5 < a2 )
  {
    v26 = StatusReg;
    if ( v5 )
      goto LABEL_7;
LABEL_8:
    v9 = v28;
    String::String(v28, "quest_element");
    while ( 1 )
    {
      ChildClip = BattleEndPopup::getChildClip(a1, v9);
      String::~String(v9);
      if ( !ChildClip )
        return 0;
      MovieClip = ResourceManager::getMovieClip("sc/ui.sc", "ranked_midseason_reward_progress_item");
      Sprite::addChildAt(*(ChildClip + 48), MovieClip, *(ChildClip + 56) + 1);
      v12 = DisplayObject::getX(ChildClip);
      v13 = DisplayObject::getY(ChildClip);
      DisplayObject::setXY(MovieClip, v12, v13);
      v14 = a1[103];
      v15 = a1[104];
      if ( v14 != v15 )
      {
        *v14 = MovieClip;
        v7 = v14 + 1;
        a1[103] = v7;
        goto LABEL_5;
      }
      v16 = a1[102];
      v17 = v14 - v16;
      v18 = (v14 - v16) >> 3;
      if ( (v18 + 1) >> 61 )
        goto LABEL_28;
      v19 = v15 - v16;
      if ( (v19 >> 3) > 0xFFFFFFFFFFFFFFELL )
      {
        v21 = 0x1FFFFFFFFFFFFFFFLL;
      }
      else
      {
        v20 = v19 >> 2;
        if ( v20 >= v18 + 1 )
          v21 = v20;
        else
          v21 = v18 + 1;
        if ( !v21 )
        {
          v22 = 0;
          goto LABEL_21;
        }
        if ( v21 >> 61 )
LABEL_28:
          __abort();
      }
      v22 = ___Znwm(8 * v21);
LABEL_21:
      v23 = &v22[8 * v18];
      v24 = &v22[8 * v21];
      *v23 = MovieClip;
      v7 = v23 + 1;
      if ( v17 >= 1 )
        __memcpy(v22, v16, v17);
      a1[102] = v22;
      a1[103] = v7;
      a1[104] = v24;
      if ( v16 )
      {
        ___ZdlPv(v16);
        v7 = a1[103];
      }
LABEL_5:
      v4 = a1[102];
      v8 = (v7 - v4) >> 3;
      if ( v8 >= a2 )
        return *(v4 + 8LL * (a2 - 1));
      if ( !v8 )
        goto LABEL_8;
LABEL_7:
      v9 = v27;
      String::format(v27, "quest_element_%i", v26);
    }
  }
  return *(v4 + 8LL * (a2 - 1));
}
// 7B4BC8: variable 'v26' is possibly undefined

//----- (00000000007B8BC8) ----------------------------------------------------
void *BattleEndPopup::getTextForBattleEndReturnHome()
{
  __int64 v0; // x19
  char *v1; // x0

  v0 = BrawlTvManager::sm_pInstance;
  if ( !BrawlTvManager::sm_pInstance )
  {
    v0 = ___Znwm(0x14u);
    BrawlTvManager::BrawlTvManager(v0);
    BrawlTvManager::sm_pInstance = v0;
  }
  if ( (BrawlTvManager::isBrawlTvOn(v0) & 1) != 0 )
    v1 = "TID_BRAWL_TV_OFF_RETURN_HOME";
  else
    v1 = "TID_BATTLE_END_RETURN_HOME";
  return StringTable::getString(v1);
}
// 11F76C8: using guessed type __int64 BrawlTvManager::sm_pInstance;

//----- (00000000007BB56C) ----------------------------------------------------
__int64 __fastcall BattleEndPopup::initPlayAgainPlayerStatus(_QWORD *a1, __int64 a2, __int64 a3, int a4)
{
  __int64 FirstEmoteForCharacterByEmoteType; // x0
  __int64 v9; // x1
  __int64 v10; // x22
  __int64 v11; // x23
  __int64 v12; // x24
  __int64 v13; // x25
  __int64 v14; // x21
  __int64 v15; // x23
  __int64 EmoteClip; // x0
  __int64 v17; // x0
  __int64 v18; // x0

  FirstEmoteForCharacterByEmoteType = LogicDataTables::getFirstEmoteForCharacterByEmoteType(0, *(a3 + 8));
  v9 = *(a3 + 8);
  v10 = FirstEmoteForCharacterByEmoteType;
  v11 = LogicDataTables::getFirstEmoteForCharacterByEmoteType(5, v9);
  v12 = ___Znwm(0x38u);
  EmoteIcon::EmoteIcon(v12, v10);
  EmoteIcon::playAnim(v12, 0, 0, 0.0);
  v13 = 8LL * a4;
  *(a1[93] + v13) = v12;
  v14 = ___Znwm(0x38u);
  EmoteIcon::EmoteIcon(v14, v11);
  EmoteIcon::playAnim(v14, 0, 0, 0.0);
  *(a1[96] + v13) = v14;
  v15 = ___Znwm(0x38u);
  EmoteIcon::EmoteIcon(v15, v10);
  EmoteIcon::playAnim(v15, 0, 0, 0.0);
  *(a1[99] + v13) = v15;
  EmoteClip = EmoteIcon::getEmoteClip(v12);
  MovieClip::changeTimelineChild(a2, "emote_ph", EmoteClip);
  v17 = EmoteIcon::getEmoteClip(v14);
  MovieClip::changeTimelineChild(a2, "emote_gg_ph", v17);
  v18 = EmoteIcon::getEmoteClip(v15);
  MovieClip::changeTimelineChild(a2, "emote_2_ph", v18);
  return MovieClip::gotoAndStop(a2, "pending");
}

//----- (00000000007BE508) ----------------------------------------------------
bool __fastcall BattleEndPopup::isSurvival(__int64 a1)
{
  return *(*(a1 + 440) + 152LL) == 2;
}

//----- (00000000007CCB04) ----------------------------------------------------
__int64 __fastcall BattleEndPopup::isDeathmatchNegative(__int64 a1)
{
  _DWORD *v1; // x8
  int v2; // w9
  int v4; // w8

  v1 = *(a1 + 440);
  v2 = v1[38];
  if ( v1[58] != -1 )
  {
    if ( v2 == 5 )
    {
      if ( v1[39] >= 3 )
        return 1;
    }
    else if ( v2 == 2 )
    {
      if ( v1[39] >= 5 )
        return 1;
    }
    else
    {
      v4 = v1[39];
      if ( v4 )
        return (v2 == 2) | (v4 != 2);
    }
    return 0;
  }
  if ( v2 == 5 )
  {
    if ( v1[39] >= 3 )
      return v1[41] < 1;
    return 0;
  }
  if ( v2 == 2 )
  {
    if ( v1[39] >= 5 )
      return v1[41] < 1;
    return 0;
  }
  return v1[39] == 1;
}

//----- (00000000007FFAD0) ----------------------------------------------------
__int64 __fastcall BattleEndPopup::shouldSetPlayerMapSignoffPending(__int64 a1)
{
  char v1; // w8
  __int64 v2; // x20
  __int64 Instance; // x0
  __int64 PlayerAvatar; // x0
  __int64 v6; // x20
  __int64 v7; // x0
  _DWORD *AccountId; // x21
  _DWORD *Id; // x0
  __int64 v10; // x19
  _DWORD *v11; // x0

  v1 = *(*(a1 + 440) + 229LL);
  if ( v1 )
  {
    v2 = BrawlTvManager::sm_pInstance;
    if ( !BrawlTvManager::sm_pInstance )
    {
      v2 = ___Znwm(0x14u);
      BrawlTvManager::BrawlTvManager(v2);
      BrawlTvManager::sm_pInstance = v2;
    }
    if ( (BrawlTvManager::isBrawlTvOn(v2) & 1) != 0
      || BattleMode::getInstance() && (*(*(BattleMode::getInstance() + 48) + 328LL) - 1) < 2 )
    {
      goto LABEL_12;
    }
    Instance = GameStateManager::getInstance();
    PlayerAvatar = GameStateManager::getPlayerAvatar(Instance);
    v1 = 0;
    if ( PlayerAvatar )
    {
      v6 = PlayerAvatar;
      v7 = *(a1 + 448);
      if ( v7 )
      {
        AccountId = LogicBattlePlayerMap::getAccountId(v7);
        Id = LogicClientAvatar::getId(v6);
        if ( !LogicLong::equals(AccountId, Id) && LogicBattlePlayerMap::getState(*(a1 + 448)) == 2 )
        {
          v10 = *(a1 + 448);
          v11 = LogicClientAvatar::getId(v6);
          v1 = LogicBattlePlayerMap::hasPlayerSignedOff(v10, v11) ^ 1;
          return v1 & 1;
        }
LABEL_12:
        v1 = 0;
      }
    }
  }
  return v1 & 1;
}
// 11F76C8: using guessed type __int64 BrawlTvManager::sm_pInstance;

//----- (000000000087E1B4) ----------------------------------------------------
void __fastcall BattleEndPopup::setupRankedModeLabel(__int64 a1, char a2)
{
  char *v4; // x0
  const char *v5; // x20
  void *String; // x2

  if ( a1 )
  {
    MovieClip::gotoAndStopFrameIndex(a1, (a2 & 1) == 0);
    if ( (a2 & 1) != 0 )
      v4 = "TID_RANKED_SOLO_MODE";
    else
      v4 = "TID_RANKED_TEAM_MODE";
    if ( (a2 & 1) != 0 )
      v5 = "rank_solo_txt";
    else
      v5 = "rank_team_txt";
    String = StringTable::getString(v4);
    MovieClip::setText(a1, v5, String);
  }
  else
  {
    Debugger::warning();
  }
}

//----- (000000000088A870) ----------------------------------------------------
bool __fastcall BattleEndPopup::hasQuestPage(__int64 a1, int a2)
{
  __int64 v3; // x8
  unsigned int v4; // w9
  int v5; // w8

  if ( a2 > 0 )
    return 0;
  v3 = *(a1 + 440);
  v4 = *(v3 + 152);
  if ( v4 <= 6 && ((1 << v4) & 0x58) != 0 || *(v3 + 232) == -1 )
  {
    v5 = 3;
  }
  else if ( *(v3 + 236) )
  {
    v5 = 1;
  }
  else
  {
    v5 = 2;
  }
  return *(*(*(a1 + 664) + 8LL) + 12LL) + v5 * a2 - 1 >= 0;
}

//----- (000000000088BE68) ----------------------------------------------------
void __fastcall BattleEndPopup::displayBattleEndHackBossFight(char a1, char a2, int a3)
{
  __int64 DummyBossFightMessage; // x19
  __int64 Instance; // x20
  __int64 v5; // x21

  DummyBossFightMessage = BattleEndMessage::createDummyBossFightMessage(a1 & 1, a2 & 1, a3);
  Instance = GUI::getInstance();
  v5 = ___Znwm(0x358u);
  BattleEndPopup::BattleEndPopup(v5, DummyBossFightMessage, 0);
  GUI::showPopup(Instance, v5, 1, 0, 0);
}

//----- (000000000088E4F0) ----------------------------------------------------
void __fastcall BattleEndPopup::refreshPlayAgainStatus(__int64 a1)
{
  int *v1; // x8
  int v2; // w8
  __int64 v4; // x8
  int v5; // w20
  _DWORD *v6; // x0
  __int64 v7; // x8
  __int64 v8; // x10
  __int64 v9; // x21
  int v10; // w9
  _BYTE *v11; // x2
  int v12; // w20
  __int64 Instance; // x21
  __int64 v14; // x0
  int v15; // w4
  __int64 v16; // x19

  v1 = *(a1 + 520);
  if ( !v1 )
    return;
  v2 = *v1;
  if ( v2 == 3 )
  {
    v6 = *(a1 + 344);
    *(a1 + 541) = 1;
    CustomButton::setEnabled(v6, 0);
    CustomButton::setEnabled(*(a1 + 336), 1);
  }
  else if ( v2 == 2 )
  {
    if ( *(a1 + 536) == 1 )
    {
      (*(*a1 + 392LL))(a1);
      v4 = *(*(a1 + 520) + 8LL);
      if ( v4 )
        v5 = *(v4 + 12);
      else
        v5 = 0;
      Instance = GUI::getInstance();
      v14 = ___Znwm(0x188u);
      v15 = *(a1 + 536);
      v16 = v14;
      WaitingPopup::WaitingPopup(v14, 1, 1, v5, v15, 0);
      GUI::showPopup(Instance, v16, 1, 0, 0);
      return;
    }
    *(a1 + 560) = 1;
  }
  v7 = *(a1 + 440);
  v8 = *(v7 + 240);
  if ( *(v8 + 12) >= 1 )
  {
    v9 = 0;
    v10 = 0;
    do
    {
      v11 = *(*v8 + 8 * v9);
      if ( !v11[1] && (v10 & 0x80000000) == 0 && !*v11 )
      {
        if ( v10 == 1 )
          v12 = 2;
        else
          v12 = v10;
        BattleEndPopup::updatePlayAgainPlayerStatus(a1, *(*(a1 + 392) + 8LL * v12), v11, v12);
        v7 = *(a1 + 440);
        v10 = v12 + 1;
      }
      v8 = *(v7 + 240);
      ++v9;
    }
    while ( v9 < *(v8 + 12) );
  }
  BattleEndPopup::refreshPlayAgainTimer(a1);
}

//----- (00000000008A0D88) ----------------------------------------------------
bool __fastcall BattleEndPopup::hasRankedRankUpScreen(__int64 a1)
{
  _DWORD *v1; // x8
  int v3; // w9

  v1 = *(*(a1 + 440) + 296LL);
  if ( !v1 || v1[11] > 0 )
    return 0;
  v3 = v1[7];
  return v3 > v1[4] || v3 > v1[5];
}

//----- (00000000008B7160) ----------------------------------------------------
__int64 __fastcall BattleEndPopup::get1Vs5Execution(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x21
  __int64 i; // x22
  __int64 v5; // x0
  _QWORD *v6; // x0
  __int64 v7; // x8
  __int64 *v8; // x10
  signed __int64 v9; // x9
  __int64 v10; // x10
  signed __int64 v11; // x11
  unsigned int v12; // w12
  int v13; // w12
  int v14; // w13
  __int64 *v15; // x14
  unsigned __int64 v16; // x15
  __int64 v17; // x16
  __int64 v18; // x17
  __int64 v19; // x13
  int v20; // w10
  int v21; // w9
  int v22; // w11
  int v23; // w8
  bool v24; // zf
  const char *v25; // x8
  const char *v26; // x9
  char *v27; // x1
  __int64 v28; // x9
  int v29; // w10
  int v30; // w10
  int v31; // w9
  bool v32; // zf
  const char *v33; // x9
  const char *v34; // x10
  char *v35; // x1
  __int64 v36; // x0
  __int64 v37; // x0
  __int64 v38; // x22
  __int64 v39; // x8
  __int64 v40; // x27
  int v41; // w26
  unsigned __int8 *v42; // x20
  int v43; // w28
  __int64 v44; // x0
  __int64 v45; // x23
  __int64 v46; // x24
  __int64 v47; // x21
  unsigned int v48; // w25
  bool v49; // zf
  int v50; // w9
  int v51; // w28
  int v52; // w8
  char v53; // w22
  const char *v54; // x8
  char *v55; // x1
  float v56; // s0
  float v57; // s1
  __int64 v58; // x23
  int v59; // w24
  int v60; // w25
  __int64 v61; // x0
  unsigned __int64 v62; // x0
  __int64 *v63; // x8
  __int64 v64; // x9
  unsigned __int64 v65; // x22
  __int64 v66; // x11
  int v67; // w9
  _QWORD *v68; // x10
  __int64 v69; // x9
  bool v70; // cc
  __int64 v71; // x10
  _OWORD *v72; // x14
  __int64 *v73; // x13
  __int128 *v74; // x8
  __int64 v75; // x15
  __int128 v76; // q0
  __int128 v77; // q1
  __int64 v78; // t1
  __int64 *v79; // x8
  __int64 OutcomeCont; // x0
  __int64 v81; // x8
  __int64 v82; // x20
  int v83; // w9
  char *v84; // x0
  void *String; // x0
  __int64 v86; // x20
  _QWORD *v87; // x21
  __int64 v88; // x22
  _QWORD *SoundByName; // x0
  __int64 v90; // x0
  _QWORD *v91; // x28
  __int64 v92; // x9
  int v93; // w8
  int v94; // w9
  char *v95; // x1
  _BOOL4 v96; // w8
  _BOOL4 v97; // w10
  _BOOL4 v98; // w9
  __int64 v99; // x22
  _QWORD *v100; // x0
  __int64 v101; // x8
  void (__fastcall **v102)(PlayHeroAnimation *__hidden); // x21
  __int64 v103; // x20
  __int64 v104; // x24
  void (__fastcall **v105)(PlayHeroAnimation *__hidden); // x25
  __int64 v106; // x23
  int v107; // w21
  int v108; // w28
  __int64 v109; // x22
  __int64 v110; // x0
  __int64 v111; // x8
  int v112; // w9
  int v113; // w10
  __int64 v114; // x22
  __int64 v115; // x0
  __int64 v116; // x8
  __int64 v117; // x20
  __int64 v118; // x21
  __int64 MovieClipByName; // x0
  __int64 v120; // x20
  __int64 *v121; // x24
  __int64 v122; // x0
  __int64 v123; // x26
  __int64 v124; // x27
  void *v125; // x0
  __int64 v126; // x0
  __int64 v127; // x26
  __int64 ChildByName; // x0
  void (__fastcall ***v129)(PlayHeroAnimation *__hidden); // x0
  __int64 v130; // x8
  __int64 v131; // x20
  __int64 v132; // x0
  int v133; // w8
  __int64 TextFieldByName; // x19
  void *v136; // x0
  unsigned int v137; // [xsp+10h] [xbp-C0h]
  __int64 v138; // [xsp+10h] [xbp-C0h]
  _BYTE v139[16]; // [xsp+18h] [xbp-B8h] BYREF
  _BYTE v140[16]; // [xsp+28h] [xbp-A8h] BYREF
  _BYTE v141[16]; // [xsp+38h] [xbp-98h] BYREF
  _BYTE v142[16]; // [xsp+48h] [xbp-88h] BYREF
  _BYTE v143[16]; // [xsp+58h] [xbp-78h] BYREF
  __int64 v144; // [xsp+68h] [xbp-68h]

  v144 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = *(a1 + 432);
  if ( v2 )
  {
    v3 = *(v2 + 12);
    if ( v3 < 1 )
      goto LABEL_141;
    for ( i = 0; i != v3; ++i )
    {
      v5 = *(*v2 + 8 * i);
      if ( v5 )
      {
        (*(*v5 + 8LL))(v5);
        v2 = *(a1 + 432);
      }
    }
    if ( v2 )
    {
LABEL_141:
      if ( *v2 )
        ___ZdaPv(*v2);
      ___ZdlPv(v2);
    }
    *(a1 + 432) = 0;
  }
  v6 = ___Znwm(0x10u);
  *v6 = 0;
  v6[1] = 0;
  v7 = *(a1 + 440);
  *(a1 + 432) = v6;
  v8 = *(v7 + 240);
  v9 = *(v8 + 3);
  if ( v9 < 1 )
  {
    v12 = 0;
  }
  else
  {
    v10 = *v8;
    if ( v9 == 1 )
    {
      v11 = 0;
      v12 = 0;
    }
    else
    {
      v11 = v9 & 0xFFFFFFFFFFFFFFFELL;
      v13 = 0;
      v14 = 0;
      v15 = (v10 + 8);
      v16 = v9 & 0xFFFFFFFFFFFFFFFELL;
      do
      {
        v17 = *(v15 - 1);
        v18 = *v15;
        v16 -= 2LL;
        v15 += 2;
        v13 += *(v17 + 1);
        v14 += *(v18 + 1);
      }
      while ( v16 );
      v12 = v14 + v13;
      if ( v11 == v9 )
        goto LABEL_20;
    }
    do
    {
      v19 = *(v10 + 8 * v11++);
      v12 += *(v19 + 1);
    }
    while ( v11 < v9 );
  }
LABEL_20:
  *(a1 + 512) = v12 > 1;
  v20 = *(v7 + 152);
  v21 = 1;
  if ( v12 > 1 )
    v22 = 1;
  else
    v22 = 2;
  v137 = v22;
  if ( v20 != 2 && v20 != 5 )
    v21 = 0;
  v23 = *(v7 + 156);
  v24 = v23 == v21;
  if ( v23 == v21 )
    v25 = "containers_1v5_victory";
  else
    v25 = "containers_1v5_defeat";
  if ( v24 )
    v26 = "containers_5v1_victory";
  else
    v26 = "containers_5v1_defeat";
  if ( v12 <= 1 )
    v27 = v26;
  else
    v27 = v25;
  String::String(v143, v27);
  *(a1 + 632) = BattleEndPopup::getChildClip(a1, v143);
  String::~String(v143);
  v28 = *(a1 + 440);
  v29 = *(v28 + 152);
  v30 = v29 == 2 || v29 == 5;
  v31 = *(v28 + 156);
  v32 = v31 == v30;
  if ( v31 == v30 )
    v33 = "info_cards_1v5_victory";
  else
    v33 = "info_cards_1v5_defeat";
  if ( v32 )
    v34 = "info_cards_5v1_victory";
  else
    v34 = "info_cards_5v1_defeat";
  if ( *(a1 + 512) )
    v35 = v33;
  else
    v35 = v34;
  String::String(v142, v35);
  *(a1 + 640) = BattleEndPopup::getChildClip(a1, v142);
  String::~String(v142);
  v36 = *(a1 + 632);
  *(v36 + 8) = 1;
  *(*(a1 + 640) + 8LL) = 1;
  MovieClip::gotoAndPlay(v36, "start", "team");
  v37 = MovieClip::gotoAndPlay(*(a1 + 640), "start", "team");
  BattleEndPopup::hideAllHeroes(v37, *(a1 + 632), *(a1 + 640));
  v38 = *(a1 + 440);
  v39 = *(v38 + 240);
  if ( *(v39 + 12) >= 1 )
  {
    v40 = 0;
    while ( 1 )
    {
      v41 = *(a1 + 512);
      v42 = *(*v39 + 8 * v40);
      v43 = (*(a1 + 512) == 0) ^ (v42[1] != 0);
      v44 = ___Znwm(0x30u);
      v45 = *(a1 + 632);
      v46 = *(a1 + 640);
      v47 = v44;
      if ( *v42 )
      {
        v48 = 3;
      }
      else
      {
        if ( v41 )
          v49 = 0;
        else
          v49 = v137 == 3;
        if ( v49 )
          v48 = 1;
        else
          v48 = v137;
      }
      v50 = *(v38 + 152);
      v51 = v43 ^ 1;
      v52 = 1;
      if ( v50 != 2 )
        v52 = v50 == 5;
      v53 = *(v38 + 156) != v52;
      v54 = "enemy_%i";
      if ( !v41 )
        v54 = "member_%i";
      if ( v51 )
        v55 = "big_brawler";
      else
        v55 = v54;
      String::String(v141, v55);
      BattleEndTeamMember::BattleEndTeamMember(v47, a1, v45, v46, v48, v42, v53, v141);
      String::~String(v141);
      if ( *(a1 + 512) )
        v56 = 10.0;
      else
        v56 = -10.0;
      if ( *(a1 + 512) )
        v57 = -10.0;
      else
        v57 = 10.0;
      if ( !v51 )
        v56 = v57;
      BattleEndTeamMember::setAngle(v47, v56);
      v58 = *(a1 + 432);
      v59 = *(v58 + 12);
      if ( v59 != *(v58 + 8) )
        goto LABEL_94;
      v60 = 2 * v59 ? 2 * v59 : 5;
      if ( v59 >= v60 )
        goto LABEL_94;
      v61 = v60 >> 61 ? -1LL : 8LL * v60;
      v62 = ___Znam(v61);
      v63 = *v58;
      v64 = (v59 - 1);
      v65 = v62;
      if ( v59 >= 1 )
        break;
LABEL_91:
      if ( v63 )
      {
        ___ZdaPv(v63);
        v59 = *(v58 + 12);
      }
      *v58 = v65;
      *(v58 + 8) = v60;
LABEL_94:
      v79 = *v58;
      *(v58 + 12) = v59 + 1;
      v79[v59] = v47;
      if ( (v51 & 1) == 0 )
        v137 += *v42 ^ 1;
      v38 = *(a1 + 440);
      ++v40;
      v39 = *(v38 + 240);
      if ( v40 >= *(v39 + 12) )
        goto LABEL_96;
    }
    v66 = v64 + 1;
    if ( (v64 + 1) >= 4 )
    {
      v69 = v64;
      if ( v62 >= &v63[v69 + 1] || (v70 = v62 + v69 * 8 + 8 > v63, v67 = v59, v68 = v62, !v70) )
      {
        v71 = v66 & 0x1FFFFFFFCLL;
        v72 = (v62 + 16);
        v67 = v59 - (v66 & 0xFFFFFFFC);
        v73 = &v63[v71];
        v68 = (v62 + v71 * 8);
        v74 = (v63 + 2);
        v75 = v66 & 0x1FFFFFFFCLL;
        do
        {
          v76 = *(v74 - 1);
          v77 = *v74;
          v75 -= 4;
          v74 += 2;
          *(v72 - 1) = v76;
          *v72 = v77;
          v72 += 2;
        }
        while ( v75 );
        v63 = v73;
        if ( v66 == (v66 & 0x1FFFFFFFCLL) )
          goto LABEL_90;
      }
    }
    else
    {
      v67 = v59;
      v68 = v62;
    }
    do
    {
      v78 = *v63++;
      --v67;
      *v68++ = v78;
    }
    while ( v67 > 0 );
LABEL_90:
    v63 = *v58;
    goto LABEL_91;
  }
LABEL_96:
  OutcomeCont = BattleEndPopup::getOutcomeCont(a1, v38);
  v81 = *(a1 + 440);
  v82 = OutcomeCont;
  v83 = *(v81 + 152);
  if ( v83 != 5 && v83 != 2 )
  {
    if ( !*(v81 + 156) )
      goto LABEL_99;
LABEL_101:
    v84 = "TID_BATTLE_END_TITLE_DEFEAT";
    goto LABEL_102;
  }
  if ( *(v81 + 156) != 1 )
    goto LABEL_101;
LABEL_99:
  v84 = "TID_BATTLE_END_TITLE_VICTORY";
LABEL_102:
  String = StringTable::getString(v84);
  BattleEndPopup::setupOutcomeHeader(a1, v82, String);
  v86 = ___Znwm(0x18u);
  SequencedExecution::SequencedExecution(v86);
  v87 = ___Znwm(0x10u);
  ParallelExecution::ParallelExecution(v87);
  String::String(v140, "ui_battle_end_element_slide");
  v88 = ___Znwm(0x18u);
  SoundByName = LogicDataTables::getSoundByName(v140, 0);
  *v88 = off_D460E8;
  *(v88 + 8) = SoundByName;
  *(v88 + 16) = 257;
  ParallelExecution::add(v87, v88);
  String::~String(v140);
  SequencedExecution::add(v86, v87);
  v90 = ___Znwm(0x10u);
  *v90 = off_D49330;
  *(v90 + 8) = 1067869798;
  SequencedExecution::add(v86, v90);
  v91 = ___Znwm(0x10u);
  ParallelExecution::ParallelExecution(v91);
  v92 = *(a1 + 440);
  v138 = v86;
  v93 = *(v92 + 152);
  if ( v93 == 5 || v93 == 2 )
  {
    v94 = *(v92 + 156);
    if ( v94 == 1 )
    {
LABEL_105:
      v95 = "ui_battle_end_victory";
      goto LABEL_115;
    }
  }
  else
  {
    v94 = *(v92 + 156);
    if ( !v94 )
      goto LABEL_105;
  }
  if ( v93 == 2 )
  {
    v96 = v94 > 5;
  }
  else
  {
    v97 = v94 > 3;
    v98 = v94 == 1;
    if ( v93 == 5 )
      v96 = v97;
    else
      v96 = v98;
  }
  if ( v96 )
    v95 = "ui_battle_end_defeat";
  else
    v95 = "ui_battle_end_draw";
LABEL_115:
  String::String(v139, v95);
  v99 = ___Znwm(0x18u);
  v100 = LogicDataTables::getSoundByName(v139, 0);
  *v99 = off_D460E8;
  *(v99 + 8) = v100;
  *(v99 + 16) = 257;
  ParallelExecution::add(v91, v99);
  String::~String(v139);
  v101 = *(a1 + 432);
  v102 = off_D29098;
  if ( *(v101 + 12) >= 1 )
  {
    v103 = 0;
    do
    {
      v104 = v91;
      v105 = v102;
      v106 = *(*v101 + 8 * v103);
      v107 = *(*(a1 + 440) + 156LL);
      v108 = *(*(v106 + 32) + 1LL);
      v109 = ___Znwm(0x18u);
      SequencedExecution::SequencedExecution(v109);
      v110 = ___Znwm(0x18u);
      v111 = *(v106 + 24);
      if ( v107 == v108 )
        v112 = 2;
      else
        v112 = 4;
      if ( v107 == v108 )
        v113 = 3;
      else
        v113 = 5;
      *v110 = v105;
      *(v110 + 8) = v111;
      *(v110 + 16) = v112;
      *(v110 + 20) = v113;
      v102 = v105;
      v91 = v104;
      SequencedExecution::add(v109, v110);
      ParallelExecution::add(v104, v109);
      v101 = *(a1 + 432);
      ++v103;
    }
    while ( v103 < *(v101 + 12) );
  }
  v114 = ___Znwm(0x18u);
  SequencedExecution::SequencedExecution(v114);
  v115 = ___Znwm(0x10u);
  *v115 = off_D49330;
  *(v115 + 8) = 1045220557;
  SequencedExecution::add(v114, v115);
  ParallelExecution::add(v91, v114);
  v116 = *(a1 + 432);
  if ( *(v116 + 12) >= 1 )
  {
    if ( ZN6Assert7g_falseE )
    {
      v117 = 0;
      do
      {
        v118 = *(*v116 + 8 * v117);
        MovieClipByName = MovieClip::getMovieClipByName(*(v118 + 16), "mvp_container");
        *(MovieClipByName + 8) = 0;
        if ( *(*(v118 + 32) + 2LL) )
        {
          TextFieldByName = MovieClip::getTextFieldByName(MovieClipByName, "txt");
          v136 = StringTable::getString("TID_BATTLE_END_MVP");
          TextField::setText(TextFieldByName, v136);
          while ( 1 )
            ;
        }
        v116 = *(a1 + 432);
        ++v117;
      }
      while ( v117 < *(v116 + 12) );
    }
    else
    {
      v120 = 0;
      do
      {
        v121 = *(*v116 + 8 * v120);
        v122 = MovieClip::getMovieClipByName(v121[2], "mvp_container");
        *(v122 + 8) = 0;
        if ( *(v121[4] + 2) )
        {
          v123 = v122;
          v124 = MovieClip::getTextFieldByName(v122, "txt");
          v125 = StringTable::getString("TID_BATTLE_END_MVP");
          TextField::setText(v124, v125);
          v126 = ___Znwm(0x18u);
          *v126 = off_D52200;
          *(v126 + 8) = v123;
          *(v126 + 16) = 1;
          ParallelExecution::add(v91, v126);
          v127 = ___Znwm(0x18u);
          ChildByName = MovieClip::getChildByName(v121[2], "player_name");
          *v127 = off_D52200;
          *(v127 + 8) = ChildByName;
          *(v127 + 16) = 0;
          ParallelExecution::add(v91, v127);
          v129 = ___Znwm(0x18u);
          v130 = v121[3];
          v129[2] = 0x300000002LL;
          *v129 = v102;
          v129[1] = v130;
          ParallelExecution::add(v91, v129);
        }
        v116 = *(a1 + 432);
        ++v120;
      }
      while ( v120 < *(v116 + 12) );
    }
  }
  if ( BattleEndPopup::shouldShowExitButton() )
  {
    v131 = *(a1 + 336);
    *(v131 + 8) = 0;
    v132 = ___Znwm(0x20u);
    v133 = *(a1 + 472);
    *v132 = off_D53C90;
    *(v132 + 24) = 0;
    *(v132 + 16) = v131;
    *(v132 + 8) = v133;
    ParallelExecution::add(v91, v132);
  }
  SequencedExecution::add(v138, v91);
  return v138;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// D29098: using guessed type void (__fastcall *off_D29098[2])(PlayHeroAnimation *__hidden this);
// D460E8: using guessed type void (__fastcall *off_D460E8[2])(PlaySoundExecution *__hidden this);
// D49330: using guessed type void (__fastcall *off_D49330[2])(Wait *__hidden this);
// D52200: using guessed type void (__fastcall *off_D52200[2])(SetVisible *__hidden this);
// D53C90: using guessed type void (__fastcall *off_D53C90[2])(FadeIn *__hidden this);
// 1068E0C: using guessed type _BYTE lzham::CLZDecompBase::m_lzx_position_base[512];

//----- (00000000008C5664) ----------------------------------------------------
void __fastcall BattleEndPopup::goToState(_QWORD *a1, int a2)
{
  __int64 v4; // x0
  __int64 EndExecution; // x0
  int v6; // [xsp+0h] [xbp-50h]
  _QWORD v7[2]; // [xsp+8h] [xbp-48h] BYREF
  _QWORD v8[3]; // [xsp+18h] [xbp-38h] BYREF

  v8[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *(a1 + 126) == a2 )
  {
    String::format(v7, "goToState(%d) - already in same state", v6);
    Debugger::warning();
    String::~String(v7);
  }
  else
  {
    v4 = a1[53];
    if ( v4 )
    {
      (*(*v4 + 32LL))(v4);
      while ( a1[53] )
        (*(*a1 + 360LL))(a1, 0.1);
    }
    if ( a2 == 3 )
    {
      EndExecution = BattleEndPopup::getEndExecution(a1);
    }
    else if ( a2 == 1 )
    {
      EndExecution = BattleEndPopup::getWinnerTeamResultExecution(a1);
    }
    else if ( a2 )
    {
      String::format(v8, "getStateExecution(%d) NULL", v6);
      Debugger::error(v8);
      String::~String(v8);
      EndExecution = 0;
    }
    else
    {
      EndExecution = BattleEndPopup::getRankedRoundExecution(a1);
    }
    a1[53] = EndExecution;
    *(a1 + 126) = a2;
  }
}
// 8C56A4: variable 'v6' is possibly undefined

//----- (00000000008D0598) ----------------------------------------------------
void __fastcall BattleEndPopup::displayBattleEndHack(char a1, int a2, char a3, int a4)
{
  __int64 DummyMessage; // x19
  __int64 Instance; // x20
  __int64 v6; // x21

  DummyMessage = BattleEndMessage::createDummyMessage(a1 & 1, a2, 0, 0, 0, a3 & 1, a4);
  Instance = GUI::getInstance();
  v6 = ___Znwm(0x358u);
  BattleEndPopup::BattleEndPopup(v6, DummyMessage, 0);
  GUI::showPopup(Instance, v6, 1, 0, 0);
}

//----- (00000000008D7674) ----------------------------------------------------
__int64 __fastcall BattleEndPopup::getQuestElement(_QWORD *a1, int a2)
{
  _BYTE *v3; // x20
  __int64 ChildClip; // x19
  int v6; // [xsp+0h] [xbp-50h]
  _QWORD v7[2]; // [xsp+8h] [xbp-48h] BYREF
  _BYTE v8[16]; // [xsp+18h] [xbp-38h] BYREF
  __int64 v9; // [xsp+28h] [xbp-28h]

  v9 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( a2 == 1 )
  {
    v3 = v8;
    String::String(v8, "quest_element");
  }
  else
  {
    v3 = v7;
    String::format(v7, "quest_element_%i", v6);
  }
  ChildClip = BattleEndPopup::getChildClip(a1, v3);
  String::~String(v3);
  return ChildClip;
}
// 8D76C8: variable 'v6' is possibly undefined

//----- (00000000008F8A84) ----------------------------------------------------
void __fastcall BattleEndPopup::refreshDisplayedQuest(__int64 a1, int a2, int a3)
{
  __int64 v5; // x8
  unsigned int v6; // w9
  int v7; // w8
  int v8; // w8
  int v9; // w21
  int v10; // w22
  _BYTE *v11; // x23
  int v12; // w25
  __int64 ChildClip; // x22
  __int64 v14; // x9
  __int64 v15; // x8
  __int64 v16; // x9
  __int64 *v17; // x21
  __int64 v18; // x9
  unsigned int v19; // w10
  __int64 v20; // x20
  __int64 MovieClipByName; // x0
  __int64 v22; // x8
  __int64 v23; // x22
  int v24; // w2
  int v25; // w9
  __int64 v26; // x8
  __int64 QuestProgressTween; // x0
  _DWORD *v28; // x8
  __int64 v29; // x0
  int TotalFrames; // w0
  __int64 v31; // x22
  _QWORD *QuestIcon; // x0
  int v33; // w25
  _QWORD *v34; // x22
  int v35; // w26
  __int64 v36; // x0
  unsigned __int64 v37; // x0
  __int64 *v38; // x8
  __int64 v39; // x9
  unsigned __int64 v40; // x23
  __int64 v41; // x11
  int v42; // w9
  _QWORD *v43; // x10
  __int64 v44; // x9
  bool v45; // cc
  __int64 v46; // x10
  _OWORD *v47; // x14
  __int64 *v48; // x13
  __int128 *v49; // x8
  __int64 v50; // x15
  __int128 v51; // q0
  __int128 v52; // q1
  __int64 v53; // t1
  __int64 v54; // x8
  __int64 TextFieldByName; // x0
  _DWORD *v56; // x8
  __int64 v57; // x19
  __int64 v58; // x9
  __int64 v59; // x0
  int v60; // [xsp+0h] [xbp-80h]
  _QWORD v61[2]; // [xsp+8h] [xbp-78h] BYREF
  _QWORD v62[2]; // [xsp+18h] [xbp-68h] BYREF
  _BYTE v63[16]; // [xsp+28h] [xbp-58h] BYREF
  __int64 v64; // [xsp+38h] [xbp-48h]

  v64 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v5 = *(a1 + 440);
  v6 = *(v5 + 152);
  if ( v6 <= 6 && ((1 << v6) & 0x58) != 0 || *(v5 + 232) == -1 )
  {
    v7 = 3;
  }
  else if ( *(v5 + 236) )
  {
    v7 = 1;
  }
  else
  {
    v7 = 2;
  }
  v8 = v7 ^ 3;
  v9 = v8 + a2;
  v10 = a3 + v8 + *(*(*(a1 + 664) + 8LL) + 12LL);
  if ( v8 + a2 == 1 )
  {
    v11 = v63;
    String::String(v63, "quest_element");
  }
  else
  {
    v11 = v62;
    String::format(v62, "quest_element_%i", v60);
  }
  v12 = v10 - 1;
  ChildClip = BattleEndPopup::getChildClip(a1, v11);
  String::~String(v11);
  if ( ChildClip )
    *(ChildClip + 8) = 0;
  if ( v9 < 1 || (v14 = *(a1 + 816), v9 > ((*(a1 + 824) - v14) >> 3)) )
  {
    v15 = 0;
    if ( v12 < 0 )
      return;
LABEL_16:
    v16 = *(*(a1 + 664) + 8LL);
    if ( *(v16 + 12) <= v12 )
      return;
    v17 = *(*v16 + 8LL * v12);
    if ( !v17 )
      return;
    v18 = *(a1 + 440);
    v19 = *(v18 + 152);
    if ( v19 <= 6 && ((1 << v19) & 0x58) != 0 || *(v18 + 232) == -1 )
    {
      if ( a2 > 3 )
        return;
    }
    else
    {
      if ( *(v18 + 236) )
        v25 = 1;
      else
        v25 = 2;
      if ( v25 < a2 )
        return;
    }
    if ( v17[2] )
      v20 = v15;
    else
      v20 = ChildClip;
    *(v20 + 8) = 1;
    MovieClipByName = MovieClip::getMovieClipByName(v20, "quest_completed");
    v22 = v17[1];
    v23 = MovieClipByName;
    if ( v22 )
    {
      v24 = *(v22 + 60) + *(v22 + 12);
    }
    else
    {
      v26 = v17[2];
      if ( v26 )
        v24 = *(v26 + 16);
      else
        v24 = 0;
    }
    QuestProgressTween = BattleEndPopup::createQuestProgressTween(v20, v17, v24, 0, 0.0);
    (*(*QuestProgressTween + 8LL))(QuestProgressTween);
    v28 = v17[1];
    if ( v28 )
    {
      LOBYTE(v29) = v28[15] + v28[3] >= v28[4];
    }
    else
    {
      v29 = v17[2];
      if ( v29 )
        LOBYTE(v29) = LogicPlayerRewardData::hasMetCondition(v29);
    }
    *(v23 + 8) = v29 & 1;
    TotalFrames = MovieClip::getTotalFrames(v23);
    MovieClip::gotoAndStopFrameIndex(v23, TotalFrames - 1);
    v31 = v17[1];
    if ( !v31 )
    {
      if ( v17[2] )
        QuestListItem::setupRankedQuestClip(v17, v20);
      goto LABEL_77;
    }
    QuestItem::setupQuestDesc(v20, v17[1], 0);
    QuestItem::setupQuestReward(v20);
    QuestIcon = QuestItem::createQuestIcon(v20, v31);
    v33 = *(a1 + 620);
    v34 = QuestIcon;
    if ( v33 != *(a1 + 616) || (2 * v33 ? (v35 = 2 * v33) : (v35 = 5), v33 >= v35) )
    {
LABEL_67:
      v54 = *(a1 + 608);
      *(a1 + 620) = v33 + 1;
      *(v54 + 8LL * v33) = v34;
      MovieClip::setChildVisible(v20, "new_element", 0);
      MovieClip::setChildVisible(v20, "timer_icon", 0);
      TextFieldByName = MovieClip::getTextFieldByName(v20, "progress_txt");
      if ( TextFieldByName )
      {
        v56 = v17[1];
        v57 = TextFieldByName;
        if ( v56 )
        {
          LODWORD(v58) = v56[3];
          LODWORD(v56) = v56[15] + v58;
        }
        else
        {
          v56 = v17[2];
          if ( v56 )
          {
            v58 = v17[3];
            LODWORD(v56) = v56[4];
            if ( v58 )
              LODWORD(v58) = *(v58 + 16);
          }
          else
          {
            LODWORD(v58) = 0;
          }
        }
        if ( v56 - v58 < 1 )
          String::String(v61, &str_12_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3104);
        else
          String::format(v61, "+%i", v60);
        MovieClipHelper::setTextAndScaleIfNecessary(v57, v61, 0, 0);
        String::~String(v61);
      }
LABEL_77:
      v59 = MovieClip::getMovieClipByName(v20, "highlight");
      if ( v59 )
        *(v59 + 8) = 0;
      return;
    }
    if ( v35 >> 61 )
      v36 = -1;
    else
      v36 = 8LL * v35;
    v37 = ___Znam(v36);
    v38 = *(a1 + 608);
    v39 = (v33 - 1);
    v40 = v37;
    if ( v33 < 1 )
    {
LABEL_64:
      if ( v38 )
      {
        ___ZdaPv(v38);
        v33 = *(a1 + 620);
      }
      *(a1 + 608) = v40;
      *(a1 + 616) = v35;
      goto LABEL_67;
    }
    v41 = v39 + 1;
    if ( (v39 + 1) >= 4 )
    {
      v44 = 8 * v39 + 8;
      if ( v37 >= v38 + v44 || (v45 = v37 + v44 > v38, v42 = v33, v43 = v37, !v45) )
      {
        v46 = v41 & 0x1FFFFFFFCLL;
        v47 = (v37 + 16);
        v42 = v33 - (v41 & 0xFFFFFFFC);
        v48 = &v38[v46];
        v43 = (v37 + v46 * 8);
        v49 = (v38 + 2);
        v50 = v41 & 0x1FFFFFFFCLL;
        do
        {
          v51 = *(v49 - 1);
          v52 = *v49;
          v50 -= 4;
          v49 += 2;
          *(v47 - 1) = v51;
          *v47 = v52;
          v47 += 2;
        }
        while ( v50 );
        v38 = v48;
        if ( v41 == (v41 & 0x1FFFFFFFCLL) )
          goto LABEL_63;
      }
    }
    else
    {
      v42 = v33;
      v43 = v37;
    }
    do
    {
      v53 = *v38++;
      --v42;
      *v43++ = v53;
    }
    while ( v42 > 0 );
LABEL_63:
    v38 = *(a1 + 608);
    goto LABEL_64;
  }
  v15 = *(v14 + 8LL * (v9 - 1));
  if ( v15 )
    *(v15 + 8) = 0;
  if ( (v12 & 0x80000000) == 0 )
    goto LABEL_16;
}
// 8F8B2C: variable 'v60' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000090A6A4) ----------------------------------------------------
bool __fastcall BattleEndPopup::isPlayerMapTestEventSlot(__int64 a1)
{
  return *(a1 + 448) && *(*(a1 + 440) + 304LL) == 12;
}

//----- (000000000090AD88) ----------------------------------------------------
__int64 __fastcall BattleEndPopup::fadeOutPlayAgain(__int64 result, float a2)
{
  _QWORD *v2; // x19
  float v3; // s0
  float v4; // s8
  __int64 ChildClip; // x20
  float v6; // s0
  __int64 v7; // x19
  float v8; // s0
  _BYTE v9[16]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v10; // [xsp+18h] [xbp-28h]

  v10 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *(result + 541) )
  {
    v2 = result;
    if ( *(result + 504) == 3 && !*(result + 424) )
    {
      v3 = fminf(*(result + 544) + a2, 2.0);
      *(result + 544) = v3;
      v4 = fmaxf(v3, 0.0) * 20.0;
      String::String(v9, "play_again_container");
      ChildClip = BattleEndPopup::getChildClip(v2, v9);
      String::~String(v9);
      v6 = DisplayObject::getY(ChildClip);
      DisplayObject::setY(ChildClip, v6 + v4);
      v7 = v2[43];
      v8 = DisplayObject::getY(v7);
      return DisplayObject::setY(v7, v8 + v4);
    }
  }
  return result;
}

//----- (000000000090E430) ----------------------------------------------------
void __fastcall BattleEndPopup::showWaitingPopup(__int64 a1)
{
  __int64 v2; // x8
  int v3; // w20
  __int64 Instance; // x21
  __int64 v5; // x0
  int v6; // w4
  __int64 v7; // x19

  (*(*a1 + 392LL))(a1);
  v2 = *(*(a1 + 520) + 8LL);
  if ( v2 )
    v3 = *(v2 + 12);
  else
    v3 = 0;
  Instance = GUI::getInstance();
  v5 = ___Znwm(0x188u);
  v6 = *(a1 + 536);
  v7 = v5;
  WaitingPopup::WaitingPopup(v5, 1, 1, v3, v6, 0);
  GUI::showPopup(Instance, v7, 1, 0, 0);
}

//----- (000000000091CFEC) ----------------------------------------------------
void __fastcall BattleEndPopup::addDefaultExitButtonToExecutionIfNecessary(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  __int64 v5; // x0
  int v6; // w8

  if ( BattleEndPopup::shouldShowExitButton() )
  {
    v4 = *(a1 + 336);
    *(v4 + 8) = 0;
    v5 = ___Znwm(0x20u);
    v6 = *(a1 + 472);
    *v5 = off_D53C90;
    *(v5 + 24) = 0;
    *(v5 + 16) = v4;
    *(v5 + 8) = v6;
    ParallelExecution::add(a2, v5);
  }
}
// D53C90: using guessed type void (__fastcall *off_D53C90[2])(FadeIn *__hidden this);

//----- (000000000091FC5C) ----------------------------------------------------
void __fastcall BattleEndPopup::getVisualRankedRankProgressChange(_DWORD *a1, _DWORD *a2, int *a3, _DWORD *a4, int *a5)
{
  int v5; // w8
  int v6; // w24
  int v12; // w9
  int v13; // w10
  int v14; // w9

  v5 = a1[5];
  v6 = a1[7];
  if ( v5 == v6 )
  {
    v6 = a1[5];
    ++v5;
    v12 = a1[6] & ~(a1[6] >> 31);
    if ( v12 >= 1000 )
      v12 = 1000;
  }
  else if ( v5 <= v6 )
  {
    if ( v6 <= v5 )
      Debugger::error(&str_12_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3104);
    v12 = 0;
    v5 = v6 + 1;
  }
  else
  {
    v12 = 1000;
  }
  v13 = a1[8];
  *a2 = v6;
  *a3 = v12;
  v14 = v13 & ~(v13 >> 31);
  if ( v14 >= 1000 )
    v14 = 1000;
  *a4 = v5;
  *a5 = v14;
}

//----- (00000000009295A8) ----------------------------------------------------
bool __fastcall BattleEndPopup::is1Vs5(__int64 a1)
{
  return *(*(a1 + 440) + 152LL) == 4;
}

//----- (0000000000948CD4) ----------------------------------------------------
__int64 __fastcall BattleEndPopup::getRankUpCont(_QWORD *a1)
{
  __int64 ChildClip; // x19
  _BYTE v4[16]; // [xsp+8h] [xbp-28h] BYREF
  __int64 v5; // [xsp+18h] [xbp-18h]

  v5 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v4, "rank_up_container");
  ChildClip = BattleEndPopup::getChildClip(a1, v4);
  String::~String(v4);
  return ChildClip;
}

//----- (0000000000962454) ----------------------------------------------------
__int64 __fastcall BattleEndPopup::getWinnerTeamResultExecution(_QWORD *a1)
{
  __int64 OutcomeBg; // x0
  __int64 v3; // x8
  __int64 TextFieldByName; // x0
  __int64 v5; // x21
  __int64 v6; // x20
  char *v7; // x0
  void *String; // x0
  __int64 result; // x0

  OutcomeBg = BattleEndPopup::getOutcomeBg(a1, *(a1[55] + 156LL));
  if ( OutcomeBg )
    MovieClip::gotoAndPlay(OutcomeBg, "start", "team");
  v3 = a1[55];
  if ( *(v3 + 227)
    || *(v3 + 229)
    || BattleMode::getInstance() && (*(*(BattleMode::getInstance() + 48) + 328LL) - 1) <= 1 )
  {
    TextFieldByName = MovieClip::getTextFieldByName(*(a1[42] + 96LL), "txt");
    v5 = BrawlTvManager::sm_pInstance;
    v6 = TextFieldByName;
    if ( !BrawlTvManager::sm_pInstance )
    {
      v5 = ___Znwm(0x14u);
      BrawlTvManager::BrawlTvManager(v5);
      BrawlTvManager::sm_pInstance = v5;
    }
    if ( (BrawlTvManager::isBrawlTvOn(v5) & 1) != 0 )
      v7 = "TID_BRAWL_TV_OFF_RETURN_HOME";
    else
      v7 = "TID_BATTLE_END_RETURN_HOME";
    String = StringTable::getString(v7);
    TextField::setText(v6, String);
  }
  switch ( *(a1[55] + 152LL) )
  {
    case 2:
      result = BattleEndPopup::getDeathmatchExecution(a1);
      break;
    case 3:
    case 6:
      result = BattleEndPopup::getCoopSurvivalExecution(a1);
      break;
    case 4:
      result = BattleEndPopup::get1Vs5Execution(a1);
      break;
    case 5:
      result = BattleEndPopup::getTeamDeathmatchExecution(a1);
      break;
    default:
      result = BattleEndPopup::getWinnerTeamExecution(a1);
      break;
  }
  return result;
}
// 11F76C8: using guessed type __int64 BrawlTvManager::sm_pInstance;

//----- (00000000009715B0) ----------------------------------------------------
bool __fastcall BattleEndPopup::isCoopSurvival(__int64 a1)
{
  return *(*(a1 + 440) + 152LL) == 3;
}

//----- (000000000097A704) ----------------------------------------------------
void __fastcall BattleEndPopup::displayBattleEndHackFriendlyTvst(int a1, int a2)
{
  __int64 DummyFriendlyTvstMessage; // x19
  __int64 Instance; // x20
  __int64 v4; // x21

  DummyFriendlyTvstMessage = BattleEndMessage::createDummyFriendlyTvstMessage(a1, a2);
  Instance = GUI::getInstance();
  v4 = ___Znwm(0x358u);
  BattleEndPopup::BattleEndPopup(v4, DummyFriendlyTvstMessage, 0);
  GUI::showPopup(Instance, v4, 1, 0, 0);
}

//----- (0000000000A055EC) ----------------------------------------------------
__int64 BattleEndPopup::getPopupType()
{
  return 40;
}
