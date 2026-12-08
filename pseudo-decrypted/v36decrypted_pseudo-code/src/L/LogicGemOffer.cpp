//
// Group: LogicGemOffer
// Total functions: 27
//

//----- (00000000001996F8) ----------------------------------------------------
__int64 __fastcall LogicGemOffer::isValid(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 PlayerAvatar; // x0
  char isHeroOrItemUnlocked; // w22
  __int64 v8; // x23
  int v9; // w21
  int HeroCount; // w23
  int TotalHeroCount; // w0
  int v12; // w24
  __int64 v13; // x26
  __int64 v14; // x27
  __int64 Home; // x0
  __int64 PlayerData; // x0
  int CurrentBrawlPassSeason; // w0
  bool v18; // zf
  int v19; // w22
  __int64 UnlockCardFor; // x0
  int v21; // w8
  int v22; // w20
  __int64 v23; // x19
  int v24; // w21
  int v25; // w0
  void *v26; // x0
  int HeroPower; // w0
  __int64 v28; // x8
  int v29; // w20
  int v30; // w24
  bool v31; // w0
  __int64 v32; // x8
  __int64 v33; // x10
  __int64 i; // x11
  __int64 v35; // x12
  int v36; // w14
  int v37; // w20
  __int64 v38; // x19
  unsigned int v39; // w21
  int v40; // w0
  __int64 v41; // x0
  __int64 v42; // x22
  __int64 v43; // x26
  _DWORD *v44; // x27
  __int64 v45; // x0
  __int64 v46; // x24
  __int64 v47; // x0
  __int64 v48; // x21
  __int64 v49; // x19
  __int64 v50; // x0
  int v51; // w22
  __int64 v52; // x0
  __int64 v53; // x19
  __int64 v54; // x1
  __int64 v55; // x0
  __int64 v56; // x8
  __int64 v57; // x11
  __int64 v58; // x12
  __int64 Table; // x0
  __int64 v60; // x0
  __int64 v61; // x20
  __int64 v62; // x1
  __int64 v63; // x0
  __int64 v64; // x0
  __int64 v65; // x0
  __int64 v66; // x23
  __int64 v67; // x27
  __int64 v69; // x0
  __int64 v70; // x20
  __int64 v71; // x0
  __int64 v72; // x0
  __int64 v73; // x20
  __int64 v74; // x0
  __int64 v75; // x0
  __int64 v76; // x0
  __int64 v77; // x21
  __int64 v78; // x0
  __int64 v79; // x0
  __int64 v80; // x22
  __int64 v81; // x0
  __int64 v82; // x0
  __int64 v83; // x0
  __int64 v84; // x21
  __int64 v85; // x26
  __int64 v86; // x22
  __int64 v87; // x23
  __int64 v88; // x0
  char v89; // w23
  __int64 v90; // x27
  __int64 v91; // x24
  unsigned __int8 v92; // w0
  __int64 v93; // x0
  __int64 v94; // x20
  unsigned int v95; // w19
  __int64 v97; // x20
  int v98; // w19
  int v99; // w0
  __int64 v100; // x20
  unsigned int v101; // w19
  __int64 v103; // x20
  int v104; // w19
  int Rarity; // w0
  __int64 v106; // x20
  __int64 Character; // x0
  __int64 v108; // x20
  __int64 v109; // x23
  __int64 v110; // x0
  __int64 v111; // x0
  __int64 v112; // x0
  __int64 Target; // x0
  int HeroLevel; // w0
  __int64 v115; // x19
  int v116; // w20
  int MetaType; // w0
  void *v119; // [xsp+8h] [xbp-B8h] BYREF
  __int64 v120; // [xsp+10h] [xbp-B0h]
  void *v121; // [xsp+18h] [xbp-A8h] BYREF
  __int64 v122; // [xsp+20h] [xbp-A0h]
  _QWORD *v123; // [xsp+28h] [xbp-98h] BYREF
  __int64 v124; // [xsp+30h] [xbp-90h]
  _QWORD *v125; // [xsp+38h] [xbp-88h] BYREF
  __int64 v126; // [xsp+40h] [xbp-80h]
  _QWORD *v127; // [xsp+48h] [xbp-78h] BYREF
  __int64 v128; // [xsp+50h] [xbp-70h]
  void *v129; // [xsp+58h] [xbp-68h] BYREF
  __int64 v130; // [xsp+60h] [xbp-60h]
  __int64 v131; // [xsp+68h] [xbp-58h]

  v131 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  PlayerAvatar = LogicHomeMode::getPlayerAvatar(a2);
  isHeroOrItemUnlocked = 1;
  v8 = PlayerAvatar;
  switch ( *a1 )
  {
    case 2:
      v9 = *(a1 + 16);
      HeroCount = LogicDataTables::getHeroCount(a2, PlayerAvatar, v9, 1);
      TotalHeroCount = LogicDataTables::getTotalHeroCount(a2, v9, 1);
      if ( HeroCount >= TotalHeroCount )
        goto LABEL_102;
      if ( *(a3 + 12) < 1 )
        goto LABEL_164;
      v12 = TotalHeroCount;
      v13 = 0;
      while ( 1 )
      {
        v14 = *(*a3 + 8 * v13);
        Home = LogicHomeMode::getHome(a2);
        PlayerData = LogicClientHome::getPlayerData(Home);
        CurrentBrawlPassSeason = LogicDailyData::getCurrentBrawlPassSeason(PlayerData);
        if ( *v14 == 3 )
          break;
        if ( *v14 == 2 )
        {
          v18 = *(v14 + 16) == v9;
          goto LABEL_9;
        }
        v21 = 0;
LABEL_13:
        HeroCount += v21;
        if ( HeroCount >= v12 )
          goto LABEL_102;
        ++v13;
        isHeroOrItemUnlocked = 1;
        if ( v13 >= *(a3 + 12) )
          return isHeroOrItemUnlocked & 1;
      }
      v19 = CurrentBrawlPassSeason;
      UnlockCardFor = LogicDataTables::getUnlockCardFor(*(v14 + 8));
      v18 = LogicCardData::getRarity(UnlockCardFor, v19) == v9;
LABEL_9:
      v21 = v18;
      goto LABEL_13;
    case 3:
      if ( LogicClientAvatar::isHeroOrItemUnlocked(PlayerAvatar, *(a1 + 8)) )
        goto LABEL_102;
      v56 = *(a3 + 12);
      if ( v56 < 1 )
        goto LABEL_164;
      v57 = 0;
      isHeroOrItemUnlocked = 1;
      do
      {
        v58 = *(*a3 + 8 * v57);
        if ( *v58 == *a1 && *(v58 + 8) == *(a1 + 8) )
          goto LABEL_102;
        ++v57;
      }
      while ( v57 < v56 );
      return isHeroOrItemUnlocked & 1;
    case 4:
      Table = LogicDataTables::getTable(29);
      if ( !*(*((*(*Table + 40LL))(Table, *(a1 + 16)) + 168) + 88LL) )
        goto LABEL_102;
      v60 = LogicHomeMode::getHome(a2);
      v61 = LogicClientHome::getPlayerData(v60);
      v62 = 0;
      if ( *a1 <= 0x1Au && ((1 << *a1) & 0x5000010) != 0 )
      {
        v63 = LogicDataTables::getTable(29);
        v62 = (*(*v63 + 40LL))(v63, *(a1 + 16));
      }
      if ( (LogicDailyData::hasUnlockedSkin(v61, v62) & 1) != 0 )
        goto LABEL_102;
      v64 = 0;
      if ( *a1 <= 0x1Au && ((1 << *a1) & 0x5000010) != 0 )
      {
        v65 = LogicDataTables::getTable(29);
        v64 = (*(*v65 + 40LL))(v65, *(a1 + 16));
      }
      isHeroOrItemUnlocked = LogicClientAvatar::isHeroOrItemUnlocked(v8, *(*(v64 + 168) + 88LL));
      if ( *(a3 + 12) >= 1 )
      {
        v66 = 0;
        do
        {
          v67 = *(*a3 + 8 * v66);
          if ( *v67 > 0x1Au || ((1 << *v67) & 0x5000010) == 0 )
          {
            v70 = 0;
          }
          else
          {
            v69 = LogicDataTables::getTable(29);
            v70 = (*(*v69 + 40LL))(v69, *(v67 + 16));
          }
          v71 = 0;
          if ( *a1 <= 0x1Au && ((1 << *a1) & 0x5000010) != 0 )
          {
            v72 = LogicDataTables::getTable(29);
            v71 = (*(*v72 + 40LL))(v72, *(a1 + 16));
          }
          if ( v70 == v71 )
            goto LABEL_102;
          if ( (isHeroOrItemUnlocked & 1) != 0 )
            goto LABEL_82;
          v73 = *(v67 + 8);
          v74 = 0;
          if ( *a1 <= 0x1Au && ((1 << *a1) & 0x5000010) != 0 )
          {
            v75 = LogicDataTables::getTable(29);
            v74 = (*(*v75 + 40LL))(v75, *(a1 + 16));
          }
          if ( v73 == *(*(v74 + 168) + 88LL) && *v67 == 3 )
LABEL_82:
            isHeroOrItemUnlocked = 1;
          else
            isHeroOrItemUnlocked = 0;
          ++v66;
        }
        while ( v66 < *(a3 + 12) );
      }
      return isHeroOrItemUnlocked & 1;
    case 5:
      v41 = LogicDataTables::getTable(23);
      v42 = (*(*v41 + 40LL))(v41, *(a1 + 16));
      if ( LogicClientAvatar::hasItem(v8, v42) )
        goto LABEL_102;
      if ( *(a3 + 12) >= 1 )
      {
        v43 = 0;
        do
        {
          v44 = *(*a3 + 8 * v43);
          if ( *a1 == 5 )
          {
            v45 = LogicDataTables::getTable(23);
            v46 = (*(*v45 + 40LL))(v45, *(a1 + 16));
          }
          else
          {
            v46 = 0;
          }
          if ( *v44 == 5 )
          {
            v47 = LogicDataTables::getTable(23);
            if ( v46 == (*(*v47 + 40LL))(v47, v44[4]) )
              goto LABEL_102;
          }
          else if ( !v46 )
          {
            goto LABEL_102;
          }
          ++v43;
        }
        while ( v43 < *(a3 + 12) );
      }
      Target = LogicCardData::getTarget(v42);
      HeroLevel = LogicClientAvatar::getHeroLevel(v8, Target);
      v115 = *(a2 + 88);
      v116 = HeroLevel;
      MetaType = LogicCardData::getMetaType(v42);
      isHeroOrItemUnlocked = v116 >= LogicGoals::getItemUnlockPowerLevel(v115, MetaType);
      return isHeroOrItemUnlocked & 1;
    case 8:
      HeroPower = LogicClientAvatar::getHeroPower(PlayerAvatar, *(a1 + 8));
      v28 = *(a2 + 88);
      v29 = HeroPower;
      v30 = *(v28 + 20);
      v31 = LogicClientAvatar::isHeroOrItemUnlocked(v8, *(a1 + 8));
      if ( v29 >= v30 )
        goto LABEL_102;
      v32 = *(a3 + 12);
      isHeroOrItemUnlocked = v31;
      if ( v32 >= 1 )
      {
        v33 = *(a1 + 8);
        for ( i = 0; i < v32; ++i )
        {
          v35 = *(*a3 + 8 * i);
          if ( *v35 == 8 && *(v35 + 8) == v33 )
            v36 = *(v35 + 4);
          else
            v36 = 0;
          v29 += v36;
          if ( isHeroOrItemUnlocked & 1 | (v29 >= v30) )
          {
            if ( v29 >= v30 )
              goto LABEL_102;
            isHeroOrItemUnlocked |= v29 < v30;
          }
          else
          {
            isHeroOrItemUnlocked = *v35 == 3 && *(v35 + 8) == v33;
          }
        }
      }
      return isHeroOrItemUnlocked & 1;
    case 0xC:
      v129 = 0;
      v130 = 0;
      LogicDataTables::getHeroes(&v129, PlayerAvatar, 0);
      if ( SHIDWORD(v130) < 1 )
        goto LABEL_59;
      v48 = 0;
      while ( 1 )
      {
        v49 = *(v129 + v48);
        v50 = LogicHomeMode::getPlayerAvatar(a2);
        v51 = *(*(a2 + 88) + 20LL);
        if ( LogicClientAvatar::getHeroPower(v50, v49) < v51 )
          break;
        if ( ++v48 >= SHIDWORD(v130) )
        {
LABEL_59:
          isHeroOrItemUnlocked = 0;
          v26 = v129;
          if ( v129 )
            goto LABEL_177;
          return isHeroOrItemUnlocked & 1;
        }
      }
      isHeroOrItemUnlocked = 1;
      v26 = v129;
      if ( v129 )
        goto LABEL_177;
      return isHeroOrItemUnlocked & 1;
    case 0x13:
      v76 = LogicDataTables::getTable(52);
      v77 = (*(*v76 + 40LL))(v76, *(a1 + 16));
      v78 = LogicHomeMode::getHome(a2);
      v79 = LogicClientHome::getPlayerData(v78);
      if ( VanityItems::has(*(v79 + 392), v77) )
        goto LABEL_102;
      if ( LogicEmoteData::getCharacter(v77) )
      {
        v106 = LogicHomeMode::getPlayerAvatar(a2);
        Character = LogicEmoteData::getCharacter(v77);
        isHeroOrItemUnlocked = LogicClientAvatar::isHeroOrItemUnlocked(v106, Character);
        if ( *(a3 + 12) >= 1 )
        {
          v108 = 0;
          do
          {
            v109 = *(*a3 + 8 * v108);
            v110 = LogicDataTables::getTable(52);
            v111 = (*(*v110 + 40LL))(v110, *(v109 + 16));
            if ( (isHeroOrItemUnlocked & 1) != 0 || v111 == v77 )
            {
              if ( v111 == v77 )
              {
LABEL_102:
                isHeroOrItemUnlocked = 0;
                return isHeroOrItemUnlocked & 1;
              }
              isHeroOrItemUnlocked |= v111 != v77;
            }
            else
            {
              v112 = LogicEmoteData::getCharacter(v77);
              isHeroOrItemUnlocked = *v109 == 3 && *(v109 + 8) == v112;
            }
            ++v108;
          }
          while ( v108 < *(a3 + 12) );
        }
      }
      else
      {
LABEL_164:
        isHeroOrItemUnlocked = 1;
      }
      return isHeroOrItemUnlocked & 1;
    case 0x14:
      v127 = 0;
      v128 = 0;
      v80 = LogicDataTables::getTable(53);
      if ( (*(*v80 + 32LL))(v80) <= *(a1 + 16) )
        goto LABEL_150;
      v81 = (*(*v80 + 40LL))(v80);
      if ( !v81 )
        goto LABEL_150;
      LogicDataTables::getEmotesForBundle(&v127, v81);
      v82 = LogicHomeMode::getHome(a2);
      v83 = LogicClientHome::getPlayerData(v82);
      if ( SHIDWORD(v128) >= 1 )
      {
        v84 = *(v83 + 392);
        v85 = 0;
        while ( 1 )
        {
          v86 = v127[v85];
          if ( VanityItems::has(v84, v86) )
            break;
          if ( LogicEmoteData::getCharacter(v86) )
          {
            v87 = LogicHomeMode::getPlayerAvatar(a2);
            v88 = LogicEmoteData::getCharacter(v86);
            v89 = LogicClientAvatar::isHeroOrItemUnlocked(v87, v88);
          }
          else
          {
            v89 = 1;
          }
          if ( *(a3 + 12) >= 1 )
          {
            v90 = 0;
            do
            {
              v91 = *(*a3 + 8 * v90);
              v92 = LogicGemOffer::containsEmote(v91, v86);
              if ( (v89 & 1) != 0 || (v92 & 1) != 0 )
              {
                if ( (v92 & 1) != 0 )
                  goto LABEL_150;
                v89 |= v92 ^ 1;
              }
              else
              {
                v93 = LogicEmoteData::getCharacter(v86);
                v89 = *v91 == 3 && *(v91 + 8) == v93;
              }
            }
            while ( ++v90 < *(a3 + 12) );
          }
          if ( (v89 & 1) == 0 )
            break;
          ++v85;
          isHeroOrItemUnlocked = 1;
          if ( v85 >= SHIDWORD(v128) )
            goto LABEL_151;
        }
LABEL_150:
        isHeroOrItemUnlocked = 0;
LABEL_151:
        v26 = v127;
        if ( v127 )
          goto LABEL_177;
        return isHeroOrItemUnlocked & 1;
      }
      isHeroOrItemUnlocked = 1;
      v26 = v127;
      if ( v127 )
        goto LABEL_177;
      return isHeroOrItemUnlocked & 1;
    case 0x15:
      v125 = 0;
      v126 = 0;
      LogicDataTables::getObtainableEmotes(&v125, a2, 0);
      if ( SHIDWORD(v126) < 1 )
      {
        isHeroOrItemUnlocked = 0;
      }
      else
      {
        v100 = 0;
        v101 = 0;
        do
        {
          if ( !LogicEmoteData::getRarity(v125[v100++]) )
            ++v101;
        }
        while ( v100 < SHIDWORD(v126) );
        isHeroOrItemUnlocked = 0;
        if ( SHIDWORD(v126) >= 1 && v101 >= 2 )
        {
          v103 = 0;
          v104 = 0;
          do
          {
            Rarity = LogicEmoteData::getRarity(v125[v103++]);
            if ( Rarity == 1 )
              ++v104;
          }
          while ( v103 < SHIDWORD(v126) );
          isHeroOrItemUnlocked = v104 != 0;
          v26 = v125;
          if ( v125 )
            goto LABEL_177;
          return isHeroOrItemUnlocked & 1;
        }
      }
      v26 = v125;
      if ( v125 )
        goto LABEL_177;
      return isHeroOrItemUnlocked & 1;
    case 0x16:
      v123 = 0;
      v124 = 0;
      LogicDataTables::getObtainableEmotes(&v123, a2, *(a1 + 8));
      if ( SHIDWORD(v124) < 1 )
      {
        isHeroOrItemUnlocked = 0;
        goto LABEL_170;
      }
      v94 = 0;
      v95 = 0;
      do
      {
        if ( !LogicEmoteData::getRarity(v123[v94++]) )
          ++v95;
      }
      while ( v94 < SHIDWORD(v124) );
      isHeroOrItemUnlocked = 0;
      if ( SHIDWORD(v124) < 1 || v95 < 2 )
      {
LABEL_170:
        v26 = v123;
        if ( v123 )
          goto LABEL_177;
        return isHeroOrItemUnlocked & 1;
      }
      v97 = 0;
      v98 = 0;
      do
      {
        v99 = LogicEmoteData::getRarity(v123[v97++]);
        if ( v99 == 1 )
          ++v98;
      }
      while ( v97 < SHIDWORD(v124) );
      isHeroOrItemUnlocked = v98 != 0;
      v26 = v123;
      if ( v123 )
        goto LABEL_177;
      return isHeroOrItemUnlocked & 1;
    case 0x17:
      v121 = 0;
      v122 = 0;
      LogicDataTables::getObtainableEmotes(&v121, a2, *(a1 + 8));
      if ( SHIDWORD(v122) < 1 )
      {
        isHeroOrItemUnlocked = 0;
        v26 = v121;
        if ( v121 )
          goto LABEL_177;
      }
      else
      {
        v22 = *(a1 + 16);
        v23 = 0;
        v24 = 0;
        do
        {
          v25 = LogicEmoteData::getRarity(*(v121 + v23++));
          if ( v25 == v22 )
            ++v24;
        }
        while ( v23 < SHIDWORD(v122) );
        isHeroOrItemUnlocked = v24 != 0;
        v26 = v121;
        if ( v121 )
          goto LABEL_177;
      }
      return isHeroOrItemUnlocked & 1;
    case 0x18:
      v52 = LogicHomeMode::getHome(a2);
      v53 = LogicClientHome::getPlayerData(v52);
      v54 = 0;
      if ( *a1 <= 0x1Au && ((1 << *a1) & 0x5000010) != 0 )
      {
        v55 = LogicDataTables::getTable(29);
        v54 = (*(*v55 + 40LL))(v55, *(a1 + 16));
      }
      isHeroOrItemUnlocked = LogicDailyData::hasUnlockedSkin(v53, v54) ^ 1;
      return isHeroOrItemUnlocked & 1;
    case 0x1B:
      v119 = 0;
      v120 = 0;
      LogicDataTables::getObtainableEmotes(&v119, a2, *(a1 + 8));
      if ( SHIDWORD(v120) < 1 )
      {
        isHeroOrItemUnlocked = 0;
        v26 = v119;
        if ( !v119 )
          return isHeroOrItemUnlocked & 1;
      }
      else
      {
        v37 = *(a1 + 16);
        v38 = 0;
        v39 = 0;
        do
        {
          v40 = LogicEmoteData::getRarity(*(v119 + v38++));
          if ( v40 == v37 )
            ++v39;
        }
        while ( v38 < SHIDWORD(v120) );
        isHeroOrItemUnlocked = v39 > 2;
        v26 = v119;
        if ( !v119 )
          return isHeroOrItemUnlocked & 1;
      }
LABEL_177:
      ___ZdaPv(v26);
      return isHeroOrItemUnlocked & 1;
    default:
      return isHeroOrItemUnlocked & 1;
  }
}

//----- (000000000019E318) ----------------------------------------------------
bool __fastcall LogicGemOffer::isDropForHero(__int64 a1, __int64 a2)
{
  return *a1 == 3 && *(a1 + 8) == a2;
}

//----- (00000000001A4428) ----------------------------------------------------
bool __fastcall LogicGemOffer::isHeroPowerPointsMaxedOut(__int64 a1, __int64 a2)
{
  __int64 v3; // x20
  __int64 PlayerAvatar; // x0

  v3 = a1;
  PlayerAvatar = LogicHomeMode::getPlayerAvatar(a1);
  LODWORD(v3) = *(*(v3 + 88) + 20LL);
  return LogicClientAvatar::getHeroPower(PlayerAvatar, a2) >= v3;
}

//----- (00000000001B8FB0) ----------------------------------------------------
_DWORD *__fastcall LogicGemOffer::setPlayerThumbnail(_DWORD *a1, __int64 a2)
{
  if ( *a1 == 25 )
    a1[4] = LogicData::getInstanceID(a2);
  return a1;
}

//----- (000000000025F9A0) ----------------------------------------------------
bool __fastcall LogicGemOffer::isSame(__int64 a1, __int64 a2)
{
  return *a1 == *a2 && *(a1 + 4) == *(a2 + 4) && *(a1 + 8) == *(a2 + 8) && *(a1 + 16) == *(a2 + 16);
}

//----- (000000000029D1DC) ----------------------------------------------------
bool __fastcall LogicGemOffer::containsHeroOfRarity(__int64 a1, int a2, int a3)
{
  __int64 UnlockCardFor; // x0

  if ( *a1 == 3 )
  {
    UnlockCardFor = LogicDataTables::getUnlockCardFor(*(a1 + 8));
    return LogicCardData::getRarity(UnlockCardFor, a2) == a3;
  }
  else
  {
    if ( *a1 != 2 )
      return 0;
    return *(a1 + 16) == a3;
  }
}

//----- (000000000029EA0C) ----------------------------------------------------
__int64 __fastcall LogicGemOffer::getCountForRarity(__int64 a1, int a2)
{
  __int64 v4; // x22
  unsigned int v5; // w21
  int Rarity; // w0

  if ( *(a1 + 12) < 1 )
  {
    return 0;
  }
  else
  {
    v4 = 0;
    v5 = 0;
    do
    {
      Rarity = LogicEmoteData::getRarity(*(*a1 + 8 * v4++));
      if ( Rarity == a2 )
        ++v5;
    }
    while ( v4 < *(a1 + 12) );
  }
  return v5;
}

//----- (00000000002AA944) ----------------------------------------------------
__int64 __fastcall LogicGemOffer::getItem(_DWORD *a1)
{
  __int64 Table; // x0

  if ( *a1 != 5 )
    return 0;
  Table = LogicDataTables::getTable(23);
  return (*(*Table + 40LL))(Table, a1[4]);
}

//----- (00000000002B2C78) ----------------------------------------------------
__int64 __fastcall LogicGemOffer::getHeroPowerDropCount(__int64 a1, __int64 a2)
{
  if ( *a1 == 8 && *(a1 + 8) == a2 )
    return *(a1 + 4);
  else
    return 0;
}

//----- (000000000035C430) ----------------------------------------------------
__int64 __fastcall LogicGemOffer::getEmoteBundleFromExtraData(__int64 a1)
{
  __int64 Table; // x19

  Table = LogicDataTables::getTable(53);
  if ( (*(*Table + 32LL))(Table) <= *(a1 + 16) )
    return 0;
  else
    return (*(*Table + 40LL))(Table);
}

//----- (0000000000390264) ----------------------------------------------------
_DWORD *__fastcall LogicGemOffer::setEmote(_DWORD *a1, __int64 a2)
{
  if ( *a1 == 19 )
    a1[4] = LogicData::getInstanceID(a2);
  return a1;
}

//----- (000000000039AAC0) ----------------------------------------------------
_DWORD *__fastcall LogicGemOffer::setSkin(_DWORD *result, __int64 a2)
{
  int v2; // w8
  _DWORD *v3; // x19

  v2 = *result;
  v3 = result;
  if ( *result == 26 )
  {
LABEL_4:
    result = LogicData::getInstanceID(a2);
    v3[4] = result;
    return result;
  }
  if ( v2 != 24 )
  {
    if ( v2 != 4 )
      return result;
    goto LABEL_4;
  }
  result = LogicData::getInstanceID(a2);
  v3[4] = result;
  *(v3 + 1) = *(*(a2 + 168) + 88LL);
  return result;
}

//----- (000000000055D6B4) ----------------------------------------------------
__int64 __fastcall LogicGemOffer::copy(__int64 a1)
{
  __int64 result; // x0
  __int64 v3; // x9
  int v4; // w10

  result = ___Znwm(0x18u);
  v3 = *(a1 + 8);
  v4 = *(a1 + 16);
  *result = *a1;
  *(result + 8) = v3;
  *(result + 16) = v4;
  return result;
}

//----- (0000000000563054) ----------------------------------------------------
bool __fastcall LogicGemOffer::canEmotePackDrop(__int64 a1)
{
  __int64 v2; // x21
  unsigned int v3; // w20
  int Rarity; // w0
  __int64 v5; // x8
  _BOOL8 result; // x0
  __int64 v7; // x21
  int v8; // w20
  int v9; // w0

  if ( *(a1 + 12) < 1 )
    return 0;
  v2 = 0;
  v3 = 0;
  do
  {
    Rarity = LogicEmoteData::getRarity(*(*a1 + 8 * v2));
    v5 = *(a1 + 12);
    ++v2;
    if ( !Rarity )
      ++v3;
  }
  while ( v2 < v5 );
  result = 0;
  if ( v3 >= 2 && v5 >= 1 )
  {
    v7 = 0;
    v8 = 0;
    do
    {
      v9 = LogicEmoteData::getRarity(*(*a1 + 8 * v7++));
      if ( v9 == 1 )
        ++v8;
    }
    while ( v7 < *(a1 + 12) );
    return v8 != 0;
  }
  return result;
}

//----- (0000000000585284) ----------------------------------------------------
__int64 __fastcall LogicGemOffer::isValid(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 PlayerAvatar; // x0
  char v7; // w23
  __int64 v8; // x21
  unsigned int v9; // w20
  __int64 Home; // x0
  __int64 PlayerData; // x0
  unsigned int CurrentBrawlPassSeason; // w0
  int v13; // w21
  int v14; // w20
  __int64 v15; // x19
  int v16; // w21
  int v17; // w0
  char isHeroOrItemUnlocked; // w0
  int v19; // w20
  __int64 v20; // x19
  unsigned int v21; // w21
  int v22; // w0
  void *v23; // x0
  __int64 v24; // x0
  __int64 v25; // x20
  __int64 Target; // x0
  int HeroLevel; // w0
  __int64 v28; // x19
  int v29; // w21
  int MetaType; // w0
  __int64 v31; // x21
  __int64 v32; // x20
  __int64 v33; // x0
  int v34; // w22
  __int64 v35; // x0
  __int64 v36; // x19
  __int64 v37; // x1
  __int64 v38; // x0
  __int64 v39; // x0
  __int64 v40; // x19
  __int64 v41; // x23
  __int64 Table; // x0
  char hasUnlockedSkin; // w0
  __int64 v44; // x0
  __int64 v45; // x20
  __int64 v46; // x0
  __int64 v47; // x0
  __int64 v48; // x19
  __int64 Character; // x0
  __int64 v51; // x21
  __int64 v52; // x0
  __int64 v53; // x0
  __int64 v54; // x0
  __int64 v55; // x20
  __int64 v56; // x23
  __int64 v57; // x21
  __int64 v58; // x22
  __int64 v59; // x0
  __int64 v60; // x20
  unsigned int v61; // w19
  __int64 v63; // x20
  int v64; // w19
  int v65; // w0
  __int64 v66; // x20
  unsigned int v67; // w19
  __int64 v69; // x20
  int v70; // w19
  int Rarity; // w0
  char v72; // w20
  void *v73; // [xsp+8h] [xbp-98h] BYREF
  __int64 v74; // [xsp+10h] [xbp-90h]
  _QWORD *v75; // [xsp+18h] [xbp-88h] BYREF
  __int64 v76; // [xsp+20h] [xbp-80h]
  _QWORD *v77; // [xsp+28h] [xbp-78h] BYREF
  __int64 v78; // [xsp+30h] [xbp-70h]
  _QWORD *v79; // [xsp+38h] [xbp-68h] BYREF
  __int64 v80; // [xsp+40h] [xbp-60h]
  _QWORD *v81; // [xsp+48h] [xbp-58h] BYREF
  __int64 v82; // [xsp+50h] [xbp-50h]
  _QWORD *v83; // [xsp+58h] [xbp-48h] BYREF
  __int64 v84; // [xsp+60h] [xbp-40h]
  __int64 v85; // [xsp+68h] [xbp-38h]

  v85 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  PlayerAvatar = LogicHomeMode::getPlayerAvatar(a2);
  v7 = 1;
  v8 = PlayerAvatar;
  switch ( *a1 )
  {
    case 2:
      v9 = *(a1 + 16);
      if ( a3 )
      {
        Home = LogicHomeMode::getHome(a2);
        PlayerData = LogicClientHome::getPlayerData(Home);
        CurrentBrawlPassSeason = LogicDailyData::getCurrentBrawlPassSeason(PlayerData);
        LODWORD(a3) = (*(*a3 + 48LL))(a3, CurrentBrawlPassSeason, v9) - 1;
      }
      v13 = LogicDataTables::getHeroCount(a2, v8, v9, 1) + a3;
      v7 = v13 < LogicDataTables::getTotalHeroCount(a2, v9, 1);
      return v7 & 1;
    case 3:
      v7 = !LogicClientAvatar::isHeroOrItemUnlocked(PlayerAvatar, *(a1 + 8));
      return v7 & 1;
    case 4:
      v39 = LogicHomeMode::getHome(a2);
      v40 = LogicClientHome::getPlayerData(v39);
      v41 = 0;
      if ( *a1 <= 0x1Au && ((1 << *a1) & 0x5000010) != 0 )
      {
        Table = LogicDataTables::getTable(29);
        v41 = (*(*Table + 40LL))(Table, *(a1 + 16));
      }
      if ( LogicClientAvatar::isHeroOrItemUnlocked(v8, *(*(v41 + 168) + 88LL)) )
      {
        hasUnlockedSkin = LogicDailyData::hasUnlockedSkin(v40, v41);
LABEL_81:
        v7 = hasUnlockedSkin ^ 1;
        return v7 & 1;
      }
      if ( a3 )
      {
        v72 = (*(*a3 + 56LL))(a3, *(*(v41 + 168) + 88LL));
        hasUnlockedSkin = LogicDailyData::hasUnlockedSkin(v40, v41);
        if ( (v72 & 1) != 0 )
          goto LABEL_81;
      }
      else
      {
        LogicDailyData::hasUnlockedSkin(v40, v41);
      }
LABEL_98:
      v7 = 0;
      return v7 & 1;
    case 5:
      v24 = LogicDataTables::getTable(23);
      v25 = (*(*v24 + 40LL))(v24, *(a1 + 16));
      if ( LogicClientAvatar::hasItem(v8, v25) )
        goto LABEL_98;
      Target = LogicCardData::getTarget(v25);
      HeroLevel = LogicClientAvatar::getHeroLevel(v8, Target);
      v28 = *(a2 + 88);
      v29 = HeroLevel;
      MetaType = LogicCardData::getMetaType(v25);
      v7 = v29 >= LogicGoals::getItemUnlockPowerLevel(v28, MetaType);
      return v7 & 1;
    case 8:
      if ( LogicClientAvatar::getHeroPower(PlayerAvatar, *(a1 + 8)) >= *(*(a2 + 88) + 20LL) )
        goto LABEL_98;
      if ( LogicClientAvatar::isHeroOrItemUnlocked(v8, *(a1 + 8)) )
        goto LABEL_82;
      if ( !a3 )
        goto LABEL_98;
      isHeroOrItemUnlocked = (*(*a3 + 56LL))(a3, *(a1 + 8));
      return isHeroOrItemUnlocked & 1;
    case 0xC:
      v83 = 0;
      v84 = 0;
      LogicDataTables::getHeroes(&v83, PlayerAvatar, 0);
      if ( SHIDWORD(v84) < 1 )
        goto LABEL_28;
      v31 = 0;
      while ( 1 )
      {
        v32 = v83[v31];
        v33 = LogicHomeMode::getPlayerAvatar(a2);
        v34 = *(*(a2 + 88) + 20LL);
        if ( LogicClientAvatar::getHeroPower(v33, v32) < v34 )
          break;
        if ( ++v31 >= SHIDWORD(v84) )
        {
LABEL_28:
          v7 = 0;
          v23 = v83;
          if ( v83 )
            goto LABEL_95;
          return v7 & 1;
        }
      }
      v7 = 1;
      v23 = v83;
      if ( !v83 )
        return v7 & 1;
      goto LABEL_95;
    case 0x13:
      v44 = LogicDataTables::getTable(52);
      v45 = (*(*v44 + 40LL))(v44, *(a1 + 16));
      v46 = LogicHomeMode::getHome(a2);
      v47 = LogicClientHome::getPlayerData(v46);
      if ( VanityItems::has(*(v47 + 392), v45) )
        goto LABEL_98;
      if ( !LogicEmoteData::getCharacter(v45) )
      {
LABEL_82:
        v7 = 1;
        return v7 & 1;
      }
      v48 = LogicHomeMode::getPlayerAvatar(a2);
      Character = LogicEmoteData::getCharacter(v45);
      isHeroOrItemUnlocked = LogicClientAvatar::isHeroOrItemUnlocked(v48, Character);
      return isHeroOrItemUnlocked & 1;
    case 0x14:
      v81 = 0;
      v82 = 0;
      v51 = LogicDataTables::getTable(53);
      if ( (*(*v51 + 32LL))(v51) <= *(a1 + 16) )
        goto LABEL_52;
      v52 = (*(*v51 + 40LL))(v51);
      if ( !v52 )
        goto LABEL_52;
      LogicDataTables::getEmotesForBundle(&v81, v52);
      v53 = LogicHomeMode::getHome(a2);
      v54 = LogicClientHome::getPlayerData(v53);
      if ( SHIDWORD(v82) < 1 )
        goto LABEL_96;
      v55 = *(v54 + 392);
      v56 = 0;
      do
      {
        v57 = v81[v56];
        if ( VanityItems::has(v55, v57)
          || LogicEmoteData::getCharacter(v57)
          && (v58 = LogicHomeMode::getPlayerAvatar(a2),
              v59 = LogicEmoteData::getCharacter(v57),
              !LogicClientAvatar::isHeroOrItemUnlocked(v58, v59)) )
        {
LABEL_52:
          v7 = 0;
          goto LABEL_53;
        }
        ++v56;
      }
      while ( v56 < SHIDWORD(v82) );
LABEL_96:
      v7 = 1;
LABEL_53:
      v23 = v81;
      if ( v81 )
LABEL_95:
        ___ZdaPv(v23);
      return v7 & 1;
    case 0x15:
      v79 = 0;
      v80 = 0;
      LogicDataTables::getObtainableEmotes(&v79, a2, 0);
      if ( SHIDWORD(v80) < 1 )
      {
        v7 = 0;
      }
      else
      {
        v66 = 0;
        v67 = 0;
        do
        {
          if ( !LogicEmoteData::getRarity(v79[v66++]) )
            ++v67;
        }
        while ( v66 < SHIDWORD(v80) );
        v7 = 0;
        if ( SHIDWORD(v80) >= 1 && v67 >= 2 )
        {
          v69 = 0;
          v70 = 0;
          do
          {
            Rarity = LogicEmoteData::getRarity(v79[v69++]);
            if ( Rarity == 1 )
              ++v70;
          }
          while ( v69 < SHIDWORD(v80) );
          v7 = v70 != 0;
        }
      }
      v23 = v79;
      if ( !v79 )
        return v7 & 1;
      goto LABEL_95;
    case 0x16:
      v77 = 0;
      v78 = 0;
      LogicDataTables::getObtainableEmotes(&v77, a2, *(a1 + 8));
      if ( SHIDWORD(v78) < 1 )
      {
        v7 = 0;
      }
      else
      {
        v60 = 0;
        v61 = 0;
        do
        {
          if ( !LogicEmoteData::getRarity(v77[v60++]) )
            ++v61;
        }
        while ( v60 < SHIDWORD(v78) );
        v7 = 0;
        if ( SHIDWORD(v78) >= 1 && v61 >= 2 )
        {
          v63 = 0;
          v64 = 0;
          do
          {
            v65 = LogicEmoteData::getRarity(v77[v63++]);
            if ( v65 == 1 )
              ++v64;
          }
          while ( v63 < SHIDWORD(v78) );
          v7 = v64 != 0;
        }
      }
      v23 = v77;
      if ( !v77 )
        return v7 & 1;
      goto LABEL_95;
    case 0x17:
      v75 = 0;
      v76 = 0;
      LogicDataTables::getObtainableEmotes(&v75, a2, *(a1 + 8));
      if ( SHIDWORD(v76) < 1 )
      {
        v7 = 0;
      }
      else
      {
        v14 = *(a1 + 16);
        v15 = 0;
        v16 = 0;
        do
        {
          v17 = LogicEmoteData::getRarity(v75[v15++]);
          if ( v17 == v14 )
            ++v16;
        }
        while ( v15 < SHIDWORD(v76) );
        v7 = v16 != 0;
      }
      v23 = v75;
      if ( !v75 )
        return v7 & 1;
      goto LABEL_95;
    case 0x18:
      v35 = LogicHomeMode::getHome(a2);
      v36 = LogicClientHome::getPlayerData(v35);
      v37 = 0;
      if ( *a1 <= 0x1Au && ((1 << *a1) & 0x5000010) != 0 )
      {
        v38 = LogicDataTables::getTable(29);
        v37 = (*(*v38 + 40LL))(v38, *(a1 + 16));
      }
      v7 = LogicDailyData::hasUnlockedSkin(v36, v37) ^ 1;
      return v7 & 1;
    case 0x1B:
      v73 = 0;
      v74 = 0;
      LogicDataTables::getObtainableEmotes(&v73, a2, *(a1 + 8));
      if ( SHIDWORD(v74) < 1 )
      {
        v7 = 0;
        v23 = v73;
        if ( v73 )
          goto LABEL_95;
      }
      else
      {
        v19 = *(a1 + 16);
        v20 = 0;
        v21 = 0;
        do
        {
          v22 = LogicEmoteData::getRarity(*(v73 + v20++));
          if ( v22 == v19 )
            ++v21;
        }
        while ( v20 < SHIDWORD(v74) );
        v7 = v21 > 2;
        v23 = v73;
        if ( v73 )
          goto LABEL_95;
      }
      return v7 & 1;
    default:
      return v7 & 1;
  }
}

//----- (00000000005E5E40) ----------------------------------------------------
__int64 __fastcall LogicGemOffer::isBuyOptionUnlocked(_DWORD *a1, __int64 a2)
{
  __int64 Table; // x0
  __int64 v5; // x20

  if ( *a1 == 4
    && (Table = LogicDataTables::getTable(29),
        v5 = (*(*Table + 40LL))(Table, a1[4]),
        (LogicSkinData::isBuyOptionRewarded(v5) & 1) != 0) )
  {
    return LogicDailyData::hasUnlockedSkinPurchaseOption(a2, v5);
  }
  else
  {
    return 1;
  }
}

//----- (00000000006083D8) ----------------------------------------------------
__int64 __fastcall LogicGemOffer::getSkin(_DWORD *a1)
{
  __int64 Table; // x0

  if ( *a1 > 0x1Au || ((1 << *a1) & 0x5000010) == 0 )
    return 0;
  Table = LogicDataTables::getTable(29);
  return (*(*Table + 40LL))(Table, a1[4]);
}

//----- (00000000006250B8) ----------------------------------------------------
__int64 __fastcall LogicGemOffer::destruct(__int64 result)
{
  *result = 0;
  *(result + 8) = 0;
  *(result + 16) = 0;
  return result;
}

//----- (0000000000638FA8) ----------------------------------------------------
void __usercall LogicGemOffer::toString(__int64 a1@<X0>, _QWORD *a2@<X8>, int a3, int a4, int a5, int a6)
{
  __int64 v6; // x0

  v6 = *(a1 + 8);
  if ( v6 )
    LogicData::getGlobalID(v6);
  String::format(a2, "LogicGemOffer{type=%d, count=%d, hero=%d, extraData=%d}", a3, a4, a5, a6);
}

//----- (0000000000686708) ----------------------------------------------------
// Alternative name is '_ZN13LogicGemOfferC1EP10ByteStream'
__int64 __fastcall LogicGemOffer::LogicGemOffer(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  *a1 = 0;
  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
  *a1 = (*(*a2 + 248LL))(a2);
  *(a1 + 4) = (*(*a2 + 248LL))(a2);
  *(a1 + 8) = ByteStreamHelper::readDataReference(a2);
  result = (*(*a2 + 248LL))(a2);
  *(a1 + 16) = result;
  return result;
}

//----- (0000000000747F78) ----------------------------------------------------
bool __fastcall LogicGemOffer::canEmoteDrop(__int64 a1, __int64 a2, int a3)
{
  __int64 v4; // x22
  int v5; // w21
  int Rarity; // w0
  _BOOL4 v7; // w19
  void *v8; // x0
  void *v10; // [xsp+8h] [xbp-38h] BYREF
  __int64 v11; // [xsp+10h] [xbp-30h]
  __int64 v12; // [xsp+18h] [xbp-28h]

  v12 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v10 = 0;
  v11 = 0;
  LogicDataTables::getObtainableEmotes(&v10, a1, a2);
  if ( SHIDWORD(v11) < 1 )
  {
    v7 = 0;
    v8 = v10;
    if ( !v10 )
      return v7;
    goto LABEL_7;
  }
  v4 = 0;
  v5 = 0;
  do
  {
    Rarity = LogicEmoteData::getRarity(*(v10 + v4++));
    if ( Rarity == a3 )
      ++v5;
  }
  while ( v4 < SHIDWORD(v11) );
  v7 = v5 != 0;
  v8 = v10;
  if ( v10 )
LABEL_7:
    ___ZdaPv(v8);
  return v7;
}

//----- (00000000007B7AF0) ----------------------------------------------------
_DWORD *__fastcall LogicGemOffer::setItem(_DWORD *a1, __int64 a2)
{
  if ( *a1 == 5 )
    a1[4] = LogicData::getInstanceID(a2);
  return a1;
}

//----- (00000000007D9BAC) ----------------------------------------------------
bool __fastcall LogicGemOffer::containsHeroOfRarity(__int64 a1, __int64 a2, int a3)
{
  __int64 Home; // x0
  __int64 PlayerData; // x0
  int CurrentBrawlPassSeason; // w0
  int v9; // w21
  __int64 UnlockCardFor; // x0

  Home = LogicHomeMode::getHome(a2);
  PlayerData = LogicClientHome::getPlayerData(Home);
  CurrentBrawlPassSeason = LogicDailyData::getCurrentBrawlPassSeason(PlayerData);
  if ( *a1 == 3 )
  {
    v9 = CurrentBrawlPassSeason;
    UnlockCardFor = LogicDataTables::getUnlockCardFor(*(a1 + 8));
    return LogicCardData::getRarity(UnlockCardFor, v9) == a3;
  }
  else
  {
    if ( *a1 != 2 )
      return 0;
    return *(a1 + 16) == a3;
  }
}

//----- (000000000086B484) ----------------------------------------------------
__int64 __fastcall LogicGemOffer::getEmoteFromExtraData(__int64 a1)
{
  __int64 Table; // x0

  Table = LogicDataTables::getTable(52);
  return (*(*Table + 40LL))(Table, *(a1 + 16));
}

//----- (00000000008BADC0) ----------------------------------------------------
__int64 __fastcall LogicGemOffer::getPlayerThumbnail(_DWORD *a1)
{
  __int64 Table; // x0

  if ( *a1 != 25 )
    return 0;
  Table = LogicDataTables::getTable(28);
  return (*(*Table + 40LL))(Table, a1[4]);
}

//----- (000000000090FED4) ----------------------------------------------------
void *__fastcall LogicGemOffer::containsEmote(int *a1, __int64 a2)
{
  int v4; // w8
  __int64 v5; // x0
  __int64 Table; // x21
  int v7; // w0
  __int64 v8; // x2
  void *result; // x0
  __int64 v10; // x9
  void *v11; // [xsp+8h] [xbp-38h] BYREF
  __int64 v12; // [xsp+10h] [xbp-30h]
  __int64 v13; // [xsp+18h] [xbp-28h]

  v13 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v4 = *a1;
  if ( *a1 != 19 )
  {
LABEL_4:
    if ( v4 == 20 )
    {
      v11 = 0;
      v12 = 0;
      Table = LogicDataTables::getTable(53);
      v7 = (*(*Table + 32LL))(Table);
      v8 = 0;
      if ( v7 > a1[4] )
        v8 = (*(*Table + 40LL))(Table);
      LogicDataTables::getEmotesForBundle(&v11, v8);
      result = v11;
      if ( SHIDWORD(v12) >= 1 )
      {
        v10 = 0;
        while ( *(v11 + v10) != a2 )
        {
          if ( ++v10 >= SHIDWORD(v12) )
            goto LABEL_13;
        }
        ___ZdaPv(v11);
        return &PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646 + 1;
      }
      if ( !v11 )
        return result;
LABEL_13:
      ___ZdaPv(v11);
    }
    return 0;
  }
  v5 = LogicDataTables::getTable(52);
  if ( (*(*v5 + 40LL))(v5, a1[4]) != a2 )
  {
    v4 = *a1;
    goto LABEL_4;
  }
  return &PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646 + 1;
}
// 0: using guessed type __int64 (__fastcall *PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646)(_QWORD, _QWORD, _QWORD);

//----- (000000000093ED54) ----------------------------------------------------
__int64 __fastcall LogicGemOffer::encode(unsigned int *a1, _QWORD *a2)
{
  (*(*a2 + 128LL))(a2, *a1);
  (*(*a2 + 128LL))(a2, a1[1]);
  ByteStreamHelper::writeDataReference(a2, *(a1 + 1));
  return (*(*a2 + 128LL))(a2, a1[4]);
}
