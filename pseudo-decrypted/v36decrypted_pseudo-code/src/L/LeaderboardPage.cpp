//
// Group: LeaderboardPage
// Total functions: 9
//

//----- (00000000001CDF8C) ----------------------------------------------------
_DWORD *__fastcall LeaderboardPage::destructItems(_DWORD *result)
{
  int v1; // w9
  __int64 v2; // x21
  int v3; // w22
  _DWORD *v4; // x19
  int v5; // w20
  __int64 v6; // x23
  int i; // w24
  __int64 v8; // x12
  int v9; // w11
  _DWORD **v10; // x10
  int v11; // w8
  unsigned __int64 v12; // x11
  __int64 v13; // x9
  _OWORD *v14; // x12
  __int128 v15; // q1
  _QWORD *v16; // x9

  v1 = result[11];
  if ( v1 >= 1 )
  {
    v2 = v1;
    v3 = ~v1;
    v4 = result;
    v5 = 0;
    v6 = v1 + 1LL;
    for ( i = ~v1; ; ++i )
    {
      v8 = *(v4 + 4);
      v9 = v2--;
      v10 = (v8 + 8 * v2);
      result = *v10;
      v4[11] = v1 - 1;
      if ( v1 > v9 )
      {
        v11 = v1 - 1 - v2;
        if ( v11 >= 1 )
        {
          v12 = (v1 + v5 + v3) + 1LL;
          if ( v12 < 4 )
            goto LABEL_9;
          v11 -= v12 & 0xFFFFFFFC;
          v10 += v12 & 0x1FFFFFFFCLL;
          v13 = ((v1 + i) + 1LL) & 0x1FFFFFFFCLL;
          v14 = (v8 + 8 * v6);
          do
          {
            v15 = *(v14 + 8);
            v13 -= 4;
            *(v14 - 1) = *(v14 - 8);
            *v14 = v15;
            v14 += 2;
          }
          while ( v13 );
          if ( v12 != (v12 & 0x1FFFFFFFCLL) )
          {
LABEL_9:
            v16 = v10 + 1;
            do
            {
              --v11;
              *(v16 - 1) = *v16;
              ++v16;
            }
            while ( v11 > 0 );
          }
        }
      }
      if ( result )
        result = (*(*result + 8LL))(result);
      if ( v2 < 1 )
        break;
      v1 = v4[11];
      ++v5;
      --v6;
    }
  }
  return result;
}

//----- (000000000022A558) ----------------------------------------------------
__int64 __fastcall LeaderboardPage::createEntries(__int64 a1, __int64 a2)
{
  int v2; // w9
  __int64 v5; // x21
  int v6; // w22
  int v7; // w20
  __int64 v8; // x23
  int i; // w24
  __int64 v10; // x12
  int v11; // w11
  __int64 *v12; // x10
  __int64 v13; // x0
  int v14; // w8
  unsigned __int64 v15; // x11
  __int64 v16; // x9
  _OWORD *v17; // x12
  __int128 v18; // q1
  _QWORD *v19; // x9
  __int64 v20; // x23
  int v21; // w22
  __int64 v22; // x24
  __int64 v23; // x0
  unsigned __int64 v24; // x0
  int v25; // w9
  __int64 *v26; // x8
  unsigned __int64 v27; // x21
  __int64 v28; // x10
  __int64 v29; // x11
  _QWORD *v30; // x10
  __int64 v31; // x10
  bool v32; // cc
  __int64 v33; // x10
  _OWORD *v34; // x14
  __int64 *v35; // x13
  __int128 *v36; // x8
  __int64 v37; // x15
  __int128 v38; // q0
  __int128 v39; // q1
  __int64 v40; // t1
  __int64 PlayerAvatar; // x0
  __int64 v42; // x21
  unsigned int *v43; // x20
  __int64 v44; // x25
  __int64 v45; // x28
  float v46; // s9
  float v47; // s11
  __int64 v48; // x27
  _DWORD *v49; // x1
  _DWORD *v50; // x0
  __int64 v51; // x26
  __int64 v52; // x27
  float v53; // s8
  float v54; // s0
  int v55; // w21
  int v56; // w20
  __int64 v57; // x0
  __int64 v58; // x22
  __int64 v59; // x24
  __int64 v60; // x23
  unsigned __int64 v61; // x0
  __int64 *v62; // x8
  __int64 v63; // x9
  unsigned __int64 v64; // x28
  __int64 v65; // x11
  int v66; // w9
  _QWORD *v67; // x10
  __int64 v68; // x9
  __int64 v69; // x10
  _OWORD *v70; // x14
  __int64 *v71; // x13
  __int128 *v72; // x8
  __int64 v73; // x15
  __int128 v74; // q0
  __int128 v75; // q1
  __int64 v76; // t1
  __int64 v77; // x8
  int v78; // w8
  int v79; // w20
  int v80; // w21
  int v81; // w24
  _DWORD *v82; // x22
  int HigherInt; // w23
  int LowerInt; // w0
  __int64 v85; // x22
  __int64 v86; // x0
  __int64 v87; // x24
  __int64 v88; // x23
  __int64 MyAllianceName; // x0
  __int64 v90; // x23
  __int64 MyAllianceData; // x0
  __int64 AllianceBadgeData; // x0
  __int64 v93; // x23
  __int64 v94; // x0
  int v95; // w8
  __int64 v96; // x23
  long double v97; // q0
  int HeroScore; // w0
  __int64 v99; // x24
  int v100; // w8
  _DWORD *v101; // x24
  unsigned int *Id; // x0
  int v103; // w25
  __int64 v104; // x0
  int v105; // w0
  __int64 v106; // x23
  __int64 Instance; // x0
  __int64 OwnDisplayData; // x0
  __int64 v109; // x24
  __int64 v110; // x0
  __int64 v111; // x24
  __int64 v112; // x25
  int v113; // w8
  float *TextFieldByName; // x22
  float v115; // s0
  float v116; // s8
  float v117; // s9
  float v118; // s0
  int v119; // w21
  int v120; // w24
  __int64 v121; // x0
  unsigned __int64 v122; // x0
  __int64 *v123; // x8
  __int64 v124; // x9
  unsigned __int64 v125; // x22
  __int64 v126; // x11
  int v127; // w9
  _QWORD *v128; // x10
  __int64 v129; // x9
  __int64 v130; // x10
  _OWORD *v131; // x14
  __int64 *v132; // x13
  __int128 *v133; // x8
  __int64 v134; // x15
  __int128 v135; // q0
  __int128 v136; // q1
  __int64 v137; // t1
  __int64 v138; // x8
  __int64 *v139; // x0
  __int64 v140; // x19
  __int64 v141; // x8
  float (*v142)(void); // x8
  float v143; // s0
  __int64 v145; // [xsp+0h] [xbp-90h]
  int v146; // [xsp+Ch] [xbp-84h]
  __int64 v147; // [xsp+10h] [xbp-80h]
  unsigned int *MyAllianceId; // [xsp+18h] [xbp-78h]

  v2 = *(a1 + 44);
  if ( v2 >= 1 )
  {
    v5 = v2;
    v6 = ~v2;
    v7 = 0;
    v8 = v2 + 1LL;
    for ( i = ~v2; ; ++i )
    {
      v10 = *(a1 + 32);
      v11 = v5--;
      v12 = (v10 + 8 * v5);
      v13 = *v12;
      *(a1 + 44) = v2 - 1;
      if ( v2 > v11 )
      {
        v14 = v2 - 1 - v5;
        if ( v14 >= 1 )
        {
          v15 = (v2 + v7 + v6) + 1LL;
          if ( v15 < 4 )
            goto LABEL_9;
          v14 -= v15 & 0xFFFFFFFC;
          v12 += v15 & 0x1FFFFFFFCLL;
          v16 = ((v2 + i) + 1LL) & 0x1FFFFFFFCLL;
          v17 = (v10 + 8 * v8);
          do
          {
            v18 = *(v17 + 8);
            v16 -= 4;
            *(v17 - 1) = *(v17 - 8);
            *v17 = v18;
            v17 += 2;
          }
          while ( v16 );
          if ( v15 != (v15 & 0x1FFFFFFFCLL) )
          {
LABEL_9:
            v19 = v12 + 1;
            do
            {
              --v14;
              *(v19 - 1) = *v19;
              ++v19;
            }
            while ( v14 > 0 );
          }
        }
      }
      if ( v13 )
        (*(*v13 + 8LL))(v13);
      if ( v5 < 1 )
        break;
      v2 = *(a1 + 44);
      ++v7;
      --v8;
    }
  }
  v20 = *(a2 + 160);
  v21 = *(a2 + 132);
  v22 = *(v20 + 12);
  if ( *(a1 + 40) >= v22 )
    goto LABEL_32;
  if ( v22 >> 61 )
    v23 = -1;
  else
    v23 = 8LL * v22;
  v24 = ___Znam(v23);
  v25 = *(a1 + 44);
  v26 = *(a1 + 32);
  v27 = v24;
  v28 = (v25 - 1);
  if ( v25 >= 1 )
  {
    v29 = v28 + 1;
    if ( (v28 + 1) >= 4 )
    {
      v31 = 8 * v28 + 8;
      if ( v24 >= v26 + v31 || (v32 = v24 + v31 > v26, v30 = v24, !v32) )
      {
        v33 = v29 & 0x1FFFFFFFCLL;
        v34 = (v24 + 16);
        v25 -= v29 & 0xFFFFFFFC;
        v35 = &v26[v33];
        v30 = (v24 + v33 * 8);
        v36 = (v26 + 2);
        v37 = v29 & 0x1FFFFFFFCLL;
        do
        {
          v38 = *(v36 - 1);
          v39 = *v36;
          v37 -= 4;
          v36 += 2;
          *(v34 - 1) = v38;
          *v34 = v39;
          v34 += 2;
        }
        while ( v37 );
        v26 = v35;
        if ( v29 == (v29 & 0x1FFFFFFFCLL) )
          goto LABEL_28;
      }
    }
    else
    {
      v30 = v24;
    }
    do
    {
      v40 = *v26++;
      --v25;
      *v30++ = v40;
    }
    while ( v25 > 0 );
LABEL_28:
    v26 = *(a1 + 32);
  }
  if ( v26 )
    ___ZdaPv(v26);
  *(a1 + 32) = v27;
  *(a1 + 40) = v22;
LABEL_32:
  HomeMode::getInstance();
  PlayerAvatar = HomeMode::getPlayerAvatar();
  v42 = AllianceManager::sm_pInstance;
  v147 = PlayerAvatar;
  if ( !AllianceManager::sm_pInstance )
  {
    v42 = ___Znwm(0xB0u);
    AllianceManager::AllianceManager(v42);
    AllianceManager::sm_pInstance = v42;
  }
  MyAllianceId = AllianceManager::getMyAllianceId(v42);
  if ( v22 < 1 )
  {
LABEL_73:
    if ( v21 == 3 )
    {
      v45 = ___Znwm(0x28u);
      v97 = RankingEntry::RankingEntry(v45);
      HeroScore = (*(**(a1 + 8) + 8LL))(*(a1 + 8), v97);
    }
    else
    {
      if ( v21 == 2 )
      {
        if ( MyAllianceId )
        {
          v45 = ___Znwm(0x28u);
          RankingEntry::RankingEntry(v45);
          *(v45 + 20) = *(a2 + 168);
          v82 = ___Znwm(8u);
          HigherInt = LogicLong::getHigherInt(MyAllianceId);
          LowerInt = LogicLong::getLowerInt(MyAllianceId);
          LogicLong::LogicLong(v82, HigherInt, LowerInt);
          RankingEntry::setId(v45, v82);
          v85 = ___Znwm(0x28u);
          AllianceRankingData::AllianceRankingData(v85);
          v86 = ___Znwm(0x10u);
          v87 = AllianceManager::sm_pInstance;
          v88 = v86;
          if ( !AllianceManager::sm_pInstance )
          {
            v87 = ___Znwm(0xB0u);
            AllianceManager::AllianceManager(v87);
            AllianceManager::sm_pInstance = v87;
          }
          MyAllianceName = AllianceManager::getMyAllianceName(v87);
          String::String(v88, MyAllianceName);
          AllianceRankingData::setName(v85, v88);
          v90 = AllianceManager::sm_pInstance;
          if ( !AllianceManager::sm_pInstance )
          {
            v90 = ___Znwm(0xB0u);
            AllianceManager::AllianceManager(v90);
            AllianceManager::sm_pInstance = v90;
          }
          MyAllianceData = AllianceManager::getMyAllianceData(v90);
          AllianceBadgeData = AllianceHeaderEntry::getAllianceBadgeData(MyAllianceData);
          v93 = AllianceManager::sm_pInstance;
          *(v85 + 24) = AllianceBadgeData;
          if ( !v93 )
          {
            v93 = ___Znwm(0xB0u);
            AllianceManager::AllianceManager(v93);
            AllianceManager::sm_pInstance = v93;
          }
          v94 = AllianceManager::getMyAllianceData(v93);
          *(v85 + 16) = AllianceHeaderEntry::getNumberOfMembers(v94);
          *(v45 + 32) = v85;
          v95 = *(a2 + 172);
          v79 = 1;
          *(v45 + 16) = v95;
          v81 = v95 - 1;
          goto LABEL_83;
        }
        goto LABEL_120;
      }
      v99 = *(a2 + 144);
      if ( v99 && !LogicClientAvatar::isHeroOrItemUnlocked(v147, *(a2 + 144)) )
        goto LABEL_120;
      v45 = ___Znwm(0x28u);
      RankingEntry::RankingEntry(v45);
      v100 = *(a2 + 168);
      *(v45 + 20) = v100;
      if ( !v99 || (v100 & 0x80000000) == 0 )
      {
LABEL_91:
        v101 = ___Znwm(8u);
        Id = LogicClientAvatar::getId(v147);
        v103 = LogicLong::getHigherInt(Id);
        v104 = LogicClientAvatar::getId(v147);
        v105 = LogicLong::getLowerInt(v104);
        LogicLong::LogicLong(v101, v103, v105);
        RankingEntry::setId(v45, v101);
        v106 = ___Znwm(0x20u);
        PlayerRankingData::PlayerRankingData(v106);
        Instance = HomeMode::getInstance();
        OwnDisplayData = HomeMode::createOwnDisplayData(Instance);
        PlayerRankingData::setDisplayData(v106, OwnDisplayData);
        v109 = AllianceManager::sm_pInstance;
        if ( !AllianceManager::sm_pInstance )
        {
          v109 = ___Znwm(0xB0u);
          AllianceManager::AllianceManager(v109);
          AllianceManager::sm_pInstance = v109;
        }
        v110 = AllianceManager::getMyAllianceName(v109);
        if ( v110 )
        {
          v111 = v110;
          v112 = ___Znwm(0x10u);
          String::String(v112, v111);
          PlayerRankingData::setAllianceName(v106, v112);
        }
        *(v45 + 24) = v106;
        v113 = *(a2 + 172);
        v80 = 1;
        v81 = v113 - 1;
        *(v45 + 16) = v113;
LABEL_96:
        v96 = ___Znwm(0x168u);
        PlayerRankItem::PlayerRankItem(v96, v45, v81, v21, *(a1 + 16));
        v79 = v80;
        goto LABEL_97;
      }
      HeroScore = LogicClientAvatar::getHeroScore(v147, v99);
    }
    *(v45 + 20) = HeroScore;
    goto LABEL_91;
  }
  v43 = MyAllianceId;
  v44 = 0;
  v45 = 0;
  v46 = 5.0;
  v47 = 0.0;
  v145 = a2;
  v146 = v21;
  do
  {
    v51 = *(*v20 + 8 * v44);
    if ( v21 == 2 )
    {
      v52 = ___Znwm(0x160u);
      AllianceRankItem::AllianceRankItem(v52, v51, v44);
      if ( v44 )
        goto LABEL_45;
    }
    else
    {
      v52 = ___Znwm(0x168u);
      PlayerRankItem::PlayerRankItem(v52, v51, v44, v21, *(a1 + 16));
      if ( v44 )
        goto LABEL_45;
    }
    v47 = ceilf((*(*v52 + 96LL))(v52));
LABEL_45:
    v53 = (*(*v52 + 88LL))(v52) * 0.5;
    v54 = (*(*v52 + 96LL))(v52);
    DisplayObject::setPixelSnappedXY(v52, v53, v46 + (v54 * 0.5));
    ScrollArea::addContentDontUpdateBounds(*(a1 + 24), v52);
    v55 = *(a1 + 44);
    if ( v55 != *(a1 + 40) )
      goto LABEL_67;
    if ( 2 * v55 )
      v56 = 2 * v55;
    else
      v56 = 5;
    if ( v55 < v56 )
    {
      if ( v56 >> 61 )
        v57 = -1;
      else
        v57 = 8LL * v56;
      v58 = v22;
      v59 = v20;
      v60 = v45;
      v61 = ___Znam(v57);
      v62 = *(a1 + 32);
      v63 = (v55 - 1);
      v64 = v61;
      if ( v55 >= 1 )
      {
        v65 = v63 + 1;
        if ( (v63 + 1) < 4 )
        {
          v66 = v55;
          v67 = v61;
          goto LABEL_61;
        }
        v68 = v63;
        if ( v61 < &v62[v68 + 1] )
        {
          v32 = v61 + v68 * 8 + 8 > v62;
          v66 = v55;
          v67 = v61;
          if ( v32 )
            goto LABEL_126;
        }
        v69 = v65 & 0x1FFFFFFFCLL;
        v70 = (v61 + 16);
        v66 = v55 - (v65 & 0xFFFFFFFC);
        v71 = &v62[v69];
        v67 = (v61 + v69 * 8);
        v72 = (v62 + 2);
        v73 = v65 & 0x1FFFFFFFCLL;
        do
        {
          v74 = *(v72 - 1);
          v75 = *v72;
          v73 -= 4;
          v72 += 2;
          *(v70 - 1) = v74;
          *v70 = v75;
          v70 += 2;
        }
        while ( v73 );
        v62 = v71;
        if ( v65 != (v65 & 0x1FFFFFFFCLL) )
        {
LABEL_126:
          do
          {
LABEL_61:
            v76 = *v62++;
            --v66;
            *v67++ = v76;
          }
          while ( v66 > 0 );
        }
        v62 = *(a1 + 32);
      }
      if ( v62 )
      {
        ___ZdaPv(v62);
        v55 = *(a1 + 44);
      }
      *(a1 + 32) = v64;
      v45 = v60;
      v20 = v59;
      v22 = v58;
      v21 = v146;
      *(a1 + 40) = v56;
    }
    v43 = MyAllianceId;
LABEL_67:
    v77 = *(a1 + 32);
    *(a1 + 44) = v55 + 1;
    *(v77 + 8LL * v55) = v52;
    if ( v21 == 2 )
    {
      if ( !v43 )
        goto LABEL_39;
      v49 = RankingEntry::getId(v51);
      v50 = v43;
    }
    else
    {
      v48 = LogicClientAvatar::getId(v147);
      v49 = RankingEntry::getId(v51);
      v50 = v48;
    }
    if ( LogicLong::equals(v50, v49) )
      v45 = v51;
LABEL_39:
    ++v44;
    v46 = v47 + v46;
  }
  while ( v44 != v22 );
  a2 = v145;
  if ( !v45 )
    goto LABEL_73;
  v78 = *(v145 + 172);
  v79 = 0;
  v80 = 0;
  v81 = v78 - 1;
  *(v45 + 16) = v78;
  if ( v21 != 2 )
    goto LABEL_96;
LABEL_83:
  v96 = ___Znwm(0x160u);
  AllianceRankItem::AllianceRankItem(v96, v45, v81);
LABEL_97:
  TextFieldByName = MovieClip::getTextFieldByName(*(a1 + 48), "personal_score");
  Sprite::addChild(*(a1 + 48), v96);
  v115 = DisplayObject::getX(TextFieldByName);
  v116 = (v115 + ((*(*TextFieldByName + 88LL))(TextFieldByName) * 0.5)) + TextFieldByName[29];
  v117 = DisplayObject::getY(TextFieldByName);
  v118 = (*(*TextFieldByName + 96LL))(TextFieldByName);
  DisplayObject::setPixelSnappedXY(v96, v116, (v117 + (v118 * 0.5)) + TextFieldByName[30]);
  v119 = *(a1 + 44);
  if ( v119 == *(a1 + 40) )
  {
    v120 = 2 * v119 ? 2 * v119 : 5;
    if ( v119 < v120 )
    {
      if ( v120 >> 61 )
        v121 = -1;
      else
        v121 = 8LL * v120;
      v122 = ___Znam(v121);
      v123 = *(a1 + 32);
      v124 = (v119 - 1);
      v125 = v122;
      if ( v119 >= 1 )
      {
        v126 = v124 + 1;
        if ( (v124 + 1) < 4 )
        {
          v127 = v119;
          v128 = v122;
          goto LABEL_113;
        }
        v129 = 8 * v124 + 8;
        if ( v122 < v123 + v129 )
        {
          v32 = v122 + v129 > v123;
          v127 = v119;
          v128 = v122;
          if ( v32 )
            goto LABEL_127;
        }
        v130 = v126 & 0x1FFFFFFFCLL;
        v131 = (v122 + 16);
        v127 = v119 - (v126 & 0xFFFFFFFC);
        v132 = &v123[v130];
        v128 = (v122 + v130 * 8);
        v133 = (v123 + 2);
        v134 = v126 & 0x1FFFFFFFCLL;
        do
        {
          v135 = *(v133 - 1);
          v136 = *v133;
          v134 -= 4;
          v133 += 2;
          *(v131 - 1) = v135;
          *v131 = v136;
          v131 += 2;
        }
        while ( v134 );
        v123 = v132;
        if ( v126 != (v126 & 0x1FFFFFFFCLL) )
        {
LABEL_127:
          do
          {
LABEL_113:
            v137 = *v123++;
            --v127;
            *v128++ = v137;
          }
          while ( v127 > 0 );
        }
        v123 = *(a1 + 32);
      }
      if ( v123 )
      {
        ___ZdaPv(v123);
        v119 = *(a1 + 44);
      }
      *(a1 + 32) = v125;
      *(a1 + 40) = v120;
    }
  }
  v138 = *(a1 + 32);
  *(a1 + 44) = v119 + 1;
  *(v138 + 8LL * v119) = v96;
  if ( v79 )
  {
    (*(*v45 + 32LL))(v45);
    (*(*v45 + 8LL))(v45);
  }
LABEL_120:
  ScrollArea::updateBounds(*(a1 + 24));
  v139 = *(a1 + 8);
  v140 = *(a1 + 24);
  v141 = *v139;
  if ( *(a2 + 152) )
    v142 = *(v141 + 40);
  else
    v142 = *(v141 + 32);
  v143 = v142();
  return ScrollArea::scrollTo(v140, 0.0, v143, 1.0, 0.0);
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 11F6738: using guessed type __int64 AllianceManager::sm_pInstance;

//----- (0000000000281E50) ----------------------------------------------------
__int64 __fastcall LeaderboardPage::getCurrentScroll(__int64 a1)
{
  __int64 DragHandler; // x0

  DragHandler = ScrollArea::getDragHandler(*(a1 + 24));
  return (*(*DragHandler + 304LL))(DragHandler);
}

//----- (00000000003232A4) ----------------------------------------------------
void __fastcall LeaderboardPage::~LeaderboardPage(_DWORD *a1)
{
  int v1; // w9
  __int64 v3; // x21
  int v4; // w22
  int v5; // w20
  __int64 v6; // x23
  int i; // w24
  __int64 v8; // x12
  int v9; // w11
  __int64 *v10; // x10
  __int64 v11; // x0
  int v12; // w8
  unsigned __int64 v13; // x11
  __int64 v14; // x9
  _OWORD *v15; // x12
  __int128 v16; // q1
  _QWORD *v17; // x9
  __int64 v18; // x0
  void *v19; // x0

  v1 = a1[11];
  *a1 = off_D32190;
  if ( v1 >= 1 )
  {
    v3 = v1;
    v4 = ~v1;
    v5 = 0;
    v6 = v1 + 1LL;
    for ( i = ~v1; ; ++i )
    {
      v8 = *(a1 + 4);
      v9 = v3--;
      v10 = (v8 + 8 * v3);
      v11 = *v10;
      a1[11] = v1 - 1;
      if ( v1 > v9 )
      {
        v12 = v1 - 1 - v3;
        if ( v12 >= 1 )
        {
          v13 = (v1 + v5 + v4) + 1LL;
          if ( v13 < 4 )
            goto LABEL_9;
          v12 -= v13 & 0xFFFFFFFC;
          v10 += v13 & 0x1FFFFFFFCLL;
          v14 = ((v1 + i) + 1LL) & 0x1FFFFFFFCLL;
          v15 = (v8 + 8 * v6);
          do
          {
            v16 = *(v15 + 8);
            v14 -= 4;
            *(v15 - 1) = *(v15 - 8);
            *v15 = v16;
            v15 += 2;
          }
          while ( v14 );
          if ( v13 != (v13 & 0x1FFFFFFFCLL) )
          {
LABEL_9:
            v17 = v10 + 1;
            do
            {
              --v12;
              *(v17 - 1) = *v17;
              ++v17;
            }
            while ( v12 > 0 );
          }
        }
      }
      if ( v11 )
        (*(*v11 + 8LL))(v11);
      if ( v3 < 1 )
        break;
      v1 = a1[11];
      ++v5;
      --v6;
    }
  }
  v18 = *(a1 + 3);
  if ( v18 )
    (*(*v18 + 8LL))(v18);
  v19 = *(a1 + 4);
  a1[11] = 0;
  *(a1 + 6) = 0;
  *(a1 + 2) = 0;
  *(a1 + 3) = 0;
  *(a1 + 1) = 0;
  if ( v19 )
    ___ZdaPv(v19);
  ___ZdlPv(a1);
}
// D32190: using guessed type void (__fastcall *off_D32190[2])(LeaderboardPage *__hidden this);

//----- (00000000003E9380) ----------------------------------------------------
// Alternative name is '_ZN15LeaderboardPageC1EP21ILeaderboardPageOwnerP18LeaderboardMessage'
void __fastcall LeaderboardPage::LeaderboardPage(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // x21
  __int64 TextFieldByName; // x22
  float v7; // s1
  float v8; // s11
  __int64 v9; // x23
  float Width; // s8
  float Height; // s0
  float v12; // s0
  float v13; // s8
  float v14; // s0
  int ChildIndex; // w0
  float v16; // s1
  float v17; // s8
  float32x4_t *MovieClipByName; // x22
  unsigned int v19; // w23
  long double v20; // q0
  __int64 v21; // x0
  __int64 v22; // x21
  float v23; // s0
  long double v24; // [xsp+8h] [xbp-78h] BYREF
  __int64 v25; // [xsp+18h] [xbp-68h]

  v25 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  *(a1 + 16) = 0u;
  *(a1 + 32) = 0u;
  *(a1 + 48) = 0;
  *a1 = off_D32190;
  *(a1 + 8) = a2;
  v5 = (*(*a2 + 16LL))(a2);
  TextFieldByName = MovieClip::getTextFieldByName(v5, "list_container");
  if ( !TextFieldByName )
    Debugger::error(str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7569);
  Rect::Rect(&v24);
  TextField::getTextFieldBounds(TextFieldByName, &v24);
  if ( *(Stage::sm_pInstance + 324) == 0.0 )
    v7 = 0.1;
  else
    v7 = *(Stage::sm_pInstance + 324);
  v8 = (*(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v7));
  v9 = ___Znwm(0x230u);
  Width = Rect::getWidth(&v24);
  Height = Rect::getHeight(&v24);
  ScrollArea::ScrollArea(v9, 100, Width, (Height - 576.0) + v8);
  ScrollArea::enablePinching(v9, 0);
  ScrollArea::enableHorizontalDrag(v9, 0);
  ScrollArea::enableVerticalDrag(v9, 1);
  *(v9 + 552) = 1;
  ScrollArea::setAlignment(v9, 5);
  v12 = DisplayObject::getX(TextFieldByName);
  v13 = *&v24 + v12;
  v14 = DisplayObject::getY(TextFieldByName);
  DisplayObject::setPixelSnappedXY(v9, v13, *(&v24 + 1) + v14);
  Rect::~Rect(&v24);
  *(a1 + 24) = v9;
  ChildIndex = Sprite::getChildIndex(v5, TextFieldByName);
  Sprite::addChildAt(v5, v9, ChildIndex);
  if ( *(Stage::sm_pInstance + 324) == 0.0 )
    v16 = 0.1;
  else
    v16 = *(Stage::sm_pInstance + 324);
  v17 = (*(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v16)) - 576.0;
  MovieClipByName = MovieClip::getMovieClipByName(v5, "list_bg");
  v19 = (*(**(a1 + 8) + 24LL))(*(a1 + 8), *(a1 + 8)) ^ 1;
  if ( MovieClipByName && (v19 & 1) == 0 )
  {
    v20 = DisplayObject::getHeight(MovieClipByName);
    DisplayObject::setHeight(MovieClipByName, *&v20 + v17);
  }
  v21 = MovieClip::getMovieClipByName(v5, "player_position");
  *(a1 + 48) = v21;
  if ( !((v21 == 0) | v19 & 1) )
  {
    v22 = v21;
    v23 = DisplayObject::getY(v21);
    DisplayObject::setY(v22, v23 + v17);
  }
  *(*(a1 + 24) + 8LL) = 1;
  LeaderboardPage::createEntries(a1, a3);
  MovieClipHelper::autoAdjustChildTexts(*(a1 + 24), 1, 0, 1);
}
// BA260C: using guessed type int ZN3GUI15UI_ASSET_HEIGHTE;
// D32190: using guessed type void (__fastcall *off_D32190[2])(LeaderboardPage *__hidden this);
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (00000000005C3430) ----------------------------------------------------
// Alternative name is '_ZN15LeaderboardPageD1Ev'
void __fastcall LeaderboardPage::~LeaderboardPage(__int64 a1)
{
  int v1; // w9
  __int64 v3; // x21
  int v4; // w22
  int v5; // w20
  __int64 v6; // x23
  int i; // w24
  __int64 v8; // x12
  int v9; // w11
  __int64 *v10; // x10
  __int64 v11; // x0
  int v12; // w8
  unsigned __int64 v13; // x11
  __int64 v14; // x9
  _OWORD *v15; // x12
  __int128 v16; // q1
  _QWORD *v17; // x9
  __int64 v18; // x0
  void *v19; // x0
  __int64 v20; // x19
  void *v21; // t1

  v1 = *(a1 + 44);
  *a1 = off_D32190;
  if ( v1 >= 1 )
  {
    v3 = v1;
    v4 = ~v1;
    v5 = 0;
    v6 = v1 + 1LL;
    for ( i = ~v1; ; ++i )
    {
      v8 = *(a1 + 32);
      v9 = v3--;
      v10 = (v8 + 8 * v3);
      v11 = *v10;
      *(a1 + 44) = v1 - 1;
      if ( v1 > v9 )
      {
        v12 = v1 - 1 - v3;
        if ( v12 >= 1 )
        {
          v13 = (v1 + v5 + v4) + 1LL;
          if ( v13 < 4 )
            goto LABEL_9;
          v12 -= v13 & 0xFFFFFFFC;
          v10 += v13 & 0x1FFFFFFFCLL;
          v14 = ((v1 + i) + 1LL) & 0x1FFFFFFFCLL;
          v15 = (v8 + 8 * v6);
          do
          {
            v16 = *(v15 + 8);
            v14 -= 4;
            *(v15 - 1) = *(v15 - 8);
            *v15 = v16;
            v15 += 2;
          }
          while ( v14 );
          if ( v13 != (v13 & 0x1FFFFFFFCLL) )
          {
LABEL_9:
            v17 = v10 + 1;
            do
            {
              --v12;
              *(v17 - 1) = *v17;
              ++v17;
            }
            while ( v12 > 0 );
          }
        }
      }
      if ( v11 )
        (*(*v11 + 8LL))(v11);
      if ( v3 < 1 )
        break;
      v1 = *(a1 + 44);
      ++v5;
      --v6;
    }
  }
  v18 = *(a1 + 24);
  if ( v18 )
    (*(*v18 + 8LL))(v18);
  v21 = *(a1 + 32);
  v20 = a1 + 32;
  v19 = v21;
  *(v20 + 12) = 0;
  *(v20 + 16) = 0;
  *(v20 - 16) = 0;
  *(v20 - 8) = 0;
  *(v20 - 24) = 0;
  if ( v21 )
    ___ZdaPv(v19);
  *v20 = 0;
  *(v20 + 8) = 0;
}
// D32190: using guessed type void (__fastcall *off_D32190[2])(LeaderboardPage *__hidden this);

//----- (00000000006255F0) ----------------------------------------------------
__int64 __fastcall LeaderboardPage::update(__int64 a1)
{
  return (*(**(a1 + 24) + 288LL))(*(a1 + 24));
}

//----- (000000000071E63C) ----------------------------------------------------
__int64 __fastcall LeaderboardPage::isPanning(__int64 a1)
{
  __int64 result; // x0

  result = *(a1 + 24);
  if ( result )
    return ScrollArea::isPanning(result);
  return result;
}

//----- (00000000008CA354) ----------------------------------------------------
__int64 __fastcall LeaderboardPage::createEntry(__int64 a1, __int64 a2, int a3, int a4)
{
  __int64 v6; // x21
  __int64 v9; // x0
  __int64 v10; // x4

  if ( a3 == 2 )
  {
    v6 = ___Znwm(0x160u);
    AllianceRankItem::AllianceRankItem(v6, a2, a4);
  }
  else
  {
    v9 = ___Znwm(0x168u);
    v10 = *(a1 + 16);
    v6 = v9;
    PlayerRankItem::PlayerRankItem(v9, a2, a4, a3, v10);
  }
  return v6;
}
