//
// Group: LogicAreaEffectServer
// Total functions: 16
//

//----- (00000000001A4414) ----------------------------------------------------
__int64 __fastcall LogicAreaEffectServer::setSummonedMinion(__int64 result, __int64 a2, int a3, int a4)
{
  *(result + 160) = a2;
  *(result + 168) = a3;
  *(result + 172) = a4;
  return result;
}

//----- (00000000001C9C80) ----------------------------------------------------
__int64 __fastcall LogicAreaEffectServer::getDamage(__int64 a1, int a2)
{
  int v3; // w8
  __int64 result; // x0
  __int64 v5; // x8
  int v6; // w21
  int v8; // w9
  __int64 v9; // x0
  int v10; // w19

  v3 = *(a1 + 188);
  result = *(a1 + 92);
  if ( v3 )
  {
    v5 = *(a1 + 128);
    if ( v5 )
    {
      v6 = *(v5 + 340);
      v8 = LogicCharacterServer::getDamageBuffTemporary(*(a1 + 128)) + v6;
      v9 = *(a1 + 128);
      v10 = (*(a1 + 92) + a2) * v8 / 100 + *(a1 + 92) + a2;
      return (v10 - (v10 * LogicCharacterServer::getCripplePercent(v9)) / 100);
    }
  }
  return result;
}
// 6A7E6C: using guessed type __int64 __fastcall LogicCharacterServer::getCripplePercent(_QWORD);
// 909CA8: using guessed type __int64 __fastcall LogicCharacterServer::getDamageBuffTemporary(_QWORD);

//----- (0000000000224920) ----------------------------------------------------
__int64 __fastcall LogicAreaEffectServer::destroy(__int64 result)
{
  *(result + 104) = 1;
  return result;
}

//----- (0000000000288D84) ----------------------------------------------------
__int64 __fastcall LogicAreaEffectServer::getCustomValue(__int64 a1)
{
  unsigned int v1; // w8
  __int64 Data; // x0

  v1 = *(a1 + 256);
  if ( v1 )
    return v1;
  Data = LogicGameObjectServer::getData(a1);
  return LogicAreaEffectData::getCustomValue(Data);
}

//----- (00000000003634C0) ----------------------------------------------------
__int64 __fastcall LogicAreaEffectServer::getRangeAgainst(__int64 a1, __int64 a2)
{
  int Radius; // w20

  Radius = LogicAreaEffectData::getRadius(a1);
  return Radius + (*(*a2 + 80LL))(a2) - 50;
}

//----- (000000000040C808) ----------------------------------------------------
__int64 __fastcall LogicAreaEffectServer::setSource(__int64 result, __int64 a2, int a3)
{
  *(result + 128) = a2;
  *(result + 108) = a3;
  return result;
}

//----- (000000000049A6A4) ----------------------------------------------------
__int64 __fastcall LogicAreaEffectServer::trigger(__int64 a1)
{
  __int64 LogicBattleModeServer; // x0
  int TicksGone; // w20
  __int64 Data; // x0
  unsigned int v5; // w22
  __int64 v6; // x21
  __int64 result; // x0
  __int64 v8; // x0
  __int64 TileMap; // x0
  __int64 v10; // x8
  __int64 Characters; // x23
  __int64 v12; // x0
  __int64 v13; // x21
  int CardValueForPassive; // w0
  int v15; // w24
  __int64 v16; // x20
  LogicGamePlayUtil *v17; // x25
  LogicCharacterServer *v18; // x1
  __int64 v19; // x0
  int Radius; // w26
  int v21; // w22
  int v22; // w26
  int v23; // w27
  int v24; // w28
  int v25; // w0
  int v26; // w8
  __int64 i; // x28
  int v28; // w20
  int v29; // w0
  LogicCharacterServer *v30; // x20
  LogicCharacterServer *v31; // x24
  int v32; // w8
  bool v33; // zf
  _BOOL4 v34; // w26
  char isTrain; // w25
  __int64 CharacterData; // x0
  char v37; // w0
  __int64 v38; // x0
  int v39; // w25
  int v40; // w22
  int v41; // w25
  unsigned int v42; // w25
  int v43; // w26
  int v44; // w27
  unsigned int v45; // w26
  unsigned int v46; // w25
  unsigned int v47; // w26
  unsigned int v48; // w27
  unsigned int v49; // w0
  int CustomValue; // w0
  __int64 v51; // x0
  __int64 v52; // x8
  unsigned int v53; // w25
  int v54; // w8
  __int64 v55; // x0
  int v56; // w22
  int v57; // w22
  LogicCharacterServer *v58; // x25
  unsigned int v59; // w27
  unsigned int v60; // w26
  bool v61; // w22
  unsigned int v62; // w20
  unsigned int v63; // w0
  unsigned int PushbackStrength; // w25
  LogicBattleModeServer *v65; // x0
  __int64 Player; // x0
  int v67; // w1
  int v68; // w1
  unsigned int v69; // w26
  int v70; // w27
  int v71; // w20
  int v72; // w0
  int v73; // w4
  int DistanceBetween; // w26
  unsigned int v75; // w26
  unsigned int v76; // w0
  int v77; // w20
  unsigned int v78; // w20
  int v79; // w25
  int v80; // w1
  __int64 v81; // x0
  bool v82; // w21
  int v83; // w20
  int v84; // w22
  __int64 v85; // x0
  int v86; // w23
  LogicBattleModeServer *v87; // x0
  int v88; // [xsp+8h] [xbp-B8h]
  int v89; // [xsp+10h] [xbp-B0h]
  int v90; // [xsp+18h] [xbp-A8h]
  int v91; // [xsp+20h] [xbp-A0h]
  int v92; // [xsp+28h] [xbp-98h]
  unsigned int v93; // [xsp+44h] [xbp-7Ch]
  int v94; // [xsp+44h] [xbp-7Ch]
  _DWORD *v95; // [xsp+48h] [xbp-78h]
  unsigned int v96; // [xsp+54h] [xbp-6Ch]
  LogicTileMap *v97; // [xsp+58h] [xbp-68h]
  __int64 v98; // [xsp+60h] [xbp-60h]
  int v99; // [xsp+68h] [xbp-58h]
  int PushbackStrengthSelf; // [xsp+6Ch] [xbp-54h]

  LogicBattleModeServer = LogicGameObjectServer::getLogicBattleModeServer(a1);
  TicksGone = LogicBattleModeServer::getTicksGone(LogicBattleModeServer);
  Data = LogicGameObjectServer::getData(a1);
  v5 = *(Data + 144);
  v6 = Data;
  *(a1 + 72) = TicksGone;
  result = LogicAreaEffectData::getTimeMs(Data);
  *(a1 + 76) = result / 50 + TicksGone;
  if ( v5 <= 0x1A && ((1 << v5) & 0x4814081) != 0 )
  {
    v8 = LogicGameObjectServer::getLogicBattleModeServer(a1);
    TileMap = LogicBattleModeServer::getTileMap(v8);
    v10 = *(a1 + 128);
    v97 = TileMap;
    v98 = v6;
    v96 = v5;
    if ( !v10 || (LogicCharacterServer::getCardValueForPassive(v10, 16, 1) & 0x80000000) != 0 )
      PushbackStrengthSelf = -1;
    else
      PushbackStrengthSelf = LogicAreaEffectData::getPushbackStrengthSelf(v6);
    Characters = LogicGameObjectManagerServer::getCharacters(*(a1 + 24));
    v12 = *(a1 + 128);
    v13 = *(Characters + 12);
    if ( v12 )
    {
      CardValueForPassive = LogicCharacterServer::getCardValueForPassive(v12, 111, 1);
      v95 = (a1 + 108);
      v99 = 0;
      if ( CardValueForPassive >= 1 && *(a1 + 108) == 1 && v13 >= 1 )
      {
        v15 = CardValueForPassive;
        v16 = 0;
        v99 = 0;
        do
        {
          v17 = *(*Characters + 8 * v16);
          if ( ((*(*v17 + 96LL))(v17) & 1) != 0
            && *(v17 + 16) != *(a1 + 64)
            && (LogicGamePlayUtil::isHeroOrCoopNeutral(v17, v18) & 1) != 0 )
          {
            v19 = LogicGameObjectServer::getData(a1);
            Radius = LogicAreaEffectData::getRadius(v19);
            v21 = Radius + (*(*v17 + 80LL))(v17) - 50;
            v22 = LogicGameObjectServer::getX(a1);
            v23 = LogicGameObjectServer::getY(a1);
            v24 = LogicGameObjectServer::getX(v17);
            v25 = LogicGameObjectServer::getY(v17);
            if ( LogicGamePlayUtil::getDistanceSquaredBetween(v22, v23, v24, v25) <= v21 * v21 )
              v26 = v15;
            else
              v26 = 0;
            v99 += v26;
          }
          ++v16;
        }
        while ( v13 != v16 );
      }
    }
    else
    {
      v99 = 0;
      v95 = (a1 + 108);
    }
    if ( v13 >= 1 )
    {
      for ( i = 0; v13 != i; ++i )
      {
        v30 = *(a1 + 136);
        v31 = *(*Characters + 8 * i);
        v32 = *(v31 + 16);
        v33 = v32 != -1 && v32 == *(a1 + 64);
        if ( v33 || *(v31 + 280) || (v34 = 1, v30) && v31 != v30 )
          v34 = PushbackStrengthSelf > 0 && v31 == *(a1 + 128);
        if ( v30 || (LogicCharacterServer::isImmuneAndBulletsGoThrough(*(*Characters + 8 * i)) & 1) == 0 )
        {
          CharacterData = LogicCharacterServer::getCharacterData(v31);
          isTrain = LogicCharacterData::isTrain(CharacterData);
        }
        else
        {
          isTrain = 1;
        }
        v37 = (*(*v31 + 96LL))(v31);
        if ( (isTrain & 1) != 0 )
          continue;
        if ( (v37 & 1) == 0 )
          continue;
        if ( !v34 )
          continue;
        v38 = LogicGameObjectServer::getData(a1);
        v39 = LogicAreaEffectData::getRadius(v38);
        v40 = v39 + (*(*v31 + 80LL))(v31) - 50;
        v41 = LogicGameObjectServer::getX(v31);
        v42 = v41 - LogicGameObjectServer::getX(a1);
        v43 = LogicGameObjectServer::getY(v31);
        v44 = LogicGameObjectServer::getY(a1);
        if ( LogicMath::abs(v42) > v40 )
          continue;
        v45 = v43 - v44;
        if ( LogicMath::abs(v45) > v40 )
          continue;
        if ( v42 * v42 + v45 * v45 > v40 * v40 )
          continue;
        if ( *(v98 + 211) )
        {
          v46 = LogicGameObjectServer::getX(a1);
          v47 = LogicGameObjectServer::getY(a1);
          v48 = LogicGameObjectServer::getX(v31);
          v49 = LogicGameObjectServer::getY(v31);
          if ( (LogicTileMap::isPlayerLineOfSightClearIgnoreDestructibleWithWeapon(v97, v46, v47, v48, v49) & 1) == 0 )
            continue;
        }
        if ( v96 == 14 )
        {
          CustomValue = *(a1 + 256);
          if ( !CustomValue )
          {
            v51 = LogicGameObjectServer::getData(a1);
            CustomValue = LogicAreaEffectData::getCustomValue(v51);
          }
          v52 = 1374389535LL * *(v31 + 46) * CustomValue;
          v53 = (v52 >> 37) + (v52 >> 63);
          if ( (*(v31 + 16) & 0x80000000) != 0 )
LABEL_51:
            v53 = LogicMath::min(v53, 2000);
        }
        else
        {
          v53 = 0;
          if ( (*(v31 + 16) & 0x80000000) != 0 )
            goto LABEL_51;
        }
        v54 = *(a1 + 92);
        if ( *(a1 + 188) )
        {
          v55 = *(a1 + 128);
          if ( v55 )
          {
            v56 = *(v55 + 340);
            v57 = ((*(a1 + 92) + v53) * (LogicCharacterServer::getDamageBuffTemporary() + v56)) / 100 + *(a1 + 92) + v53;
            v54 = v57 - (v57 * LogicCharacterServer::getCripplePercent(*(a1 + 128))) / 100;
          }
        }
        v58 = *(a1 + 128);
        if ( v31 == v58 )
          goto LABEL_63;
        if ( v96 <= 0x17 && ((1 << v96) & 0x804001) != 0 )
        {
          v59 = *(a1 + 96);
          v93 = *(a1 + 60);
          v60 = v54 * v99 / 100 + v54;
          v61 = v30 != 0;
          v62 = LogicGameObjectServer::getX(a1);
          v63 = LogicGameObjectServer::getY(a1);
          LOBYTE(v89) = *(a1 + 108) == 2;
          LOBYTE(v92) = 0;
          LOBYTE(v91) = 1;
          LOBYTE(v90) = 0;
          LOBYTE(v88) = v61;
          LogicCharacterServer::causeDamage(v31, v93, v60, v59, v58, 1, v62, v63, v98, v88, v89, v90, v91, v92);
          v58 = *(a1 + 128);
        }
        if ( v31 == v58 )
        {
LABEL_63:
          PushbackStrength = PushbackStrengthSelf;
          if ( PushbackStrengthSelf > 0 )
            goto LABEL_64;
        }
        else
        {
          PushbackStrength = LogicAreaEffectData::getPushbackStrength(v98);
          if ( PushbackStrength )
            goto LABEL_64;
        }
        if ( *(v31 + 345) )
          continue;
        PushbackStrength = 0;
LABEL_64:
        if ( *(a1 + 60) == -1 || *v95 != 2 )
        {
LABEL_69:
          if ( !*(a1 + 189) )
          {
            if ( LogicAreaEffectData::getPushBackDeadzone(v98) >= 1 )
            {
              v94 = LogicCharacterServer::transformPushBackStrengthToLength(PushbackStrength, v68);
              v69 = LogicGameObjectServer::getX(a1);
              v70 = LogicGameObjectServer::getY(a1);
              v71 = LogicGameObjectServer::getX(v31);
              v72 = LogicGameObjectServer::getY(v31);
              DistanceBetween = LogicGamePlayUtil::getDistanceBetween(v69, v70, v71, v72, v73);
              v75 = DistanceBetween - LogicAreaEffectData::getPushBackDeadzone(v98);
              if ( v75 < v94 )
              {
                v76 = LogicMath::abs(v75);
                v77 = LogicMath::max(150, v76);
                v78 = LogicMath::sign(v75) * v77;
                v79 = LogicMath::sign(PushbackStrength);
                PushbackStrength = LogicCharacterServer::transformPushBackLengthToStrength(v78, v80) * v79;
              }
            }
            v28 = LogicGameObjectServer::getX(a1);
            v29 = LogicGameObjectServer::getY(a1);
            LogicCharacterServer::triggerPushback(
              v31,
              v28,
              v29,
              PushbackStrength,
              PushbackStrength > 0,
              1,
              v31 == *(a1 + 128),
              0,
              0,
              0,
              0,
              0,
              *(v98 + 212),
              0,
              0);
          }
          continue;
        }
        v65 = LogicGameObjectServer::getLogicBattleModeServer(a1);
        Player = LogicBattleModeServer::getPlayer(v65, *(a1 + 60));
        v67 = LogicPlayer::getCardValueForPassive(Player, 46, 1);
        if ( v67 < 0 )
        {
          if ( v67 == -1 )
            goto LABEL_69;
        }
        else
        {
          LogicCharacterServer::triggerStun(v31, v67, 0, 0);
        }
      }
    }
    v81 = LogicGameObjectServer::getData(a1);
    v82 = (LogicAreaEffectData::destroysEnvironment(v81) & 1) == 0 && *(a1 + 250) == 0;
    v83 = LogicGameObjectServer::getX(a1);
    v84 = LogicGameObjectServer::getY(a1);
    v85 = LogicGameObjectServer::getData(a1);
    v86 = LogicAreaEffectData::getRadius(v85);
    v87 = LogicGameObjectServer::getLogicBattleModeServer(a1);
    return LogicTileMap::destroyEnvironment(v97, v83, v84, v86, v82, v87);
  }
  return result;
}
// 49A80C: variable 'v18' is possibly undefined
// 49AC40: variable 'v88' is possibly undefined
// 49AC40: variable 'v89' is possibly undefined
// 49AC40: variable 'v90' is possibly undefined
// 49AC40: variable 'v91' is possibly undefined
// 49AC40: variable 'v92' is possibly undefined
// 49ACF8: variable 'v68' is possibly undefined
// 49AD3C: variable 'v73' is possibly undefined
// 49AD90: variable 'v80' is possibly undefined
// 18F088: using guessed type __int64 __fastcall LogicGameObjectServer::getLogicBattleModeServer(_QWORD);
// 195D08: using guessed type __int64 __fastcall LogicMath::max(_QWORD, _QWORD);
// 1A3068: using guessed type _QWORD LogicGameObjectManagerServer::getCharacters(LogicGameObjectManagerServer *__hidden this);
// 1CD3EC: using guessed type _QWORD LogicCharacterServer::transformPushBackLengthToStrength(LogicCharacterServer *__hidden this, int);
// 224314: using guessed type __int64 __fastcall LogicAreaEffectData::getPushbackStrengthSelf(_QWORD);
// 2357B0: using guessed type __int64 __fastcall LogicTileMap::isPlayerLineOfSightClearIgnoreDestructibleWithWeapon(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD);
// 27FB48: using guessed type __int64 __fastcall LogicGameObjectServer::getData(_QWORD);
// 32A994: using guessed type _QWORD LogicCharacterServer::triggerPushback(LogicCharacterServer *__hidden this, int, int, int, bool, bool, bool, bool, bool, bool, bool, bool, bool, int, int);
// 362550: using guessed type _QWORD LogicCharacterServer::triggerStun(LogicCharacterServer *__hidden this, int, bool, bool);
// 43B9FC: using guessed type __int64 __fastcall LogicAreaEffectData::getPushbackStrength(_QWORD);
// 513160: using guessed type __int64 __fastcall LogicMath::abs(_QWORD);
// 519790: using guessed type __int64 __fastcall LogicBattleModeServer::getTileMap(_QWORD);
// 597CCC: using guessed type __int64 __fastcall LogicCharacterData::isTrain(_QWORD);
// 5EC9BC: using guessed type __int64 __fastcall LogicCharacterServer::getCardValueForPassive(_QWORD, _QWORD, _QWORD);
// 5F0DF0: using guessed type __int64 __fastcall LogicAreaEffectData::destroysEnvironment(_QWORD);
// 628B30: using guessed type __int64 __fastcall LogicGameObjectServer::getX(_QWORD);
// 62FA1C: using guessed type __int64 __fastcall LogicPlayer::getCardValueForPassive(_QWORD, _QWORD, _QWORD);
// 64D16C: using guessed type _QWORD LogicGamePlayUtil::getDistanceBetween(LogicGamePlayUtil *__hidden this, int, int, int, int);
// 698F9C: using guessed type __int64 __fastcall LogicBattleModeServer::getTicksGone(_QWORD);
// 6A7E6C: using guessed type __int64 __fastcall LogicCharacterServer::getCripplePercent(_QWORD);
// 6D9F58: using guessed type __int64 __fastcall LogicAreaEffectData::getCustomValue(_QWORD);
// 705018: using guessed type _QWORD LogicBattleModeServer::getPlayer(LogicBattleModeServer *__hidden this, int);
// 72E950: using guessed type __int64 __fastcall LogicAreaEffectData::getRadius(_QWORD);
// 73CE3C: using guessed type _QWORD LogicCharacterServer::transformPushBackStrengthToLength(LogicCharacterServer *__hidden this, int);
// 75984C: using guessed type __int64 __fastcall LogicAreaEffectData::getTimeMs(_QWORD);
// 7E32DC: using guessed type __int64 __fastcall LogicCharacterServer::getCharacterData(_QWORD);
// 8673EC: using guessed type _QWORD LogicGamePlayUtil::isHeroOrCoopNeutral(LogicGamePlayUtil *__hidden this, LogicCharacterServer *);
// 86AD98: using guessed type __int64 __fastcall LogicMath::sign(_QWORD);
// 8DF8CC: using guessed type __int64 __fastcall LogicCharacterServer::causeDamage(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD);
// 8E2B74: using guessed type __int64 __fastcall LogicAreaEffectData::getPushBackDeadzone(_QWORD);
// 8F9348: using guessed type _QWORD LogicTileMap::destroyEnvironment(LogicTileMap *__hidden this, int, int, int, bool, LogicBattleModeServer *);
// 909CA8: using guessed type __int64 LogicCharacterServer::getDamageBuffTemporary(void);
// 940D98: using guessed type __int64 __fastcall LogicMath::min(_QWORD, _QWORD);
// 956A24: using guessed type __int64 __fastcall LogicGameObjectServer::getY(_QWORD);
// 959434: using guessed type __int64 __fastcall LogicCharacterServer::isImmuneAndBulletsGoThrough(_QWORD);

//----- (000000000053DEE8) ----------------------------------------------------
__int64 __fastcall LogicAreaEffectServer::shouldDestruct(__int64 a1)
{
  return *(a1 + 104);
}

//----- (00000000005536B4) ----------------------------------------------------
_DWORD *__fastcall LogicAreaEffectServer::setLifeTimeConsumedPercent(_DWORD *result, int a2)
{
  int v2; // w8
  int v3; // w9
  int v4; // w10
  int v5; // w10

  v2 = result[19];
  v3 = result[18];
  v4 = (v2 - v3) * (a2 - result[20]);
  if ( (v4 + 99) >= 0xC7 )
  {
    v5 = v4 / 100;
    result[18] = v3 - v5;
    result[19] = v2 - v5;
    result[20] = a2;
  }
  return result;
}

//----- (0000000000618758) ----------------------------------------------------
void __fastcall LogicAreaEffectServer::encode(__int64 a1, BitStream *a2, int a3)
{
  unsigned int v5; // w0
  __int64 v6; // x0
  unsigned int GlobalID; // w0

  v5 = LogicMath::min(*(a1 + 116), a3);
  LogicGameObjectServer::encode(a1, a2, v5);
  if ( *(LogicGameObjectServer::getData(a1) + 144) == 8 )
    BitStream::writeBoolean(a2, *(a1 + 112));
  BitStream::writePositiveIntMax127(a2, *(a1 + 80));
  if ( *(LogicGameObjectServer::getData(a1) + 216) == 4 )
    BitStream::writePositiveIntMax127(a2, *(a1 + 84));
  BitStream::writeBoolean(a2, *(a1 + 144) != 0);
  v6 = *(a1 + 144);
  if ( v6 )
  {
    GlobalID = LogicGameObjectServer::getGlobalID(v6);
    BitStream::writePositiveIntMax134217727(a2, GlobalID);
  }
  BitStream::writePositiveVIntMax65535OftenZero(a2, *(a1 + 272));
}

//----- (000000000068E4CC) ----------------------------------------------------
// Alternative name is '_ZN21LogicAreaEffectServerC1EPK19LogicAreaEffectData'
__int64 __fastcall LogicAreaEffectServer::LogicAreaEffectServer(__int64 a1, __int64 a2)
{
  __int64 Data; // x0
  __int64 result; // x0

  LogicGameObjectServer::LogicGameObjectServer(a1, a2);
  *a1 = off_D2E970;
  LogicAttackSpecialParams::LogicAttackSpecialParams(a1 + 192);
  *(a1 + 88) = 20;
  *(a1 + 152) = -1;
  *(a1 + 72) = 0;
  *(a1 + 80) = 0;
  *(a1 + 92) = 0;
  *(a1 + 97) = 0;
  *(a1 + 176) = 1;
  *(a1 + 136) = 0;
  *(a1 + 144) = 0;
  *(a1 + 128) = 0;
  *(a1 + 108) = 0;
  *(a1 + 112) = 0;
  *(a1 + 164) = 0;
  *(a1 + 156) = 0;
  *(a1 + 172) = 0;
  *(a1 + 272) = 0;
  *(a1 + 188) = 0;
  *(a1 + 116) = 10;
  *(a1 + 180) = 0;
  Data = LogicGameObjectServer::getData(a1);
  result = LogicAreaEffectData::getDamage(Data);
  *(a1 + 92) = result;
  *(a1 + 96) = result;
  return result;
}
// D2E970: using guessed type void (__fastcall *off_D2E970[2])(LogicGameObjectServer *__hidden this);

//----- (00000000006C54C0) ----------------------------------------------------
__int64 __fastcall LogicAreaEffectServer::setPreyOnTheWeak(__int64 result, int a2, int a3)
{
  *(result + 180) = a2;
  *(result + 184) = a3;
  return result;
}

//----- (00000000007C92C4) ----------------------------------------------------
__int64 __fastcall LogicAreaEffectServer::tick(__int64 a1)
{
  __int64 v2; // x0
  int v3; // w20
  int v4; // w0
  __int64 LogicBattleModeServer; // x0
  int TicksGone; // w0
  int v7; // w8
  int v8; // w20
  int v9; // w0
  __int64 result; // x0

  v2 = *(a1 + 144);
  if ( v2 )
  {
    v3 = LogicGameObjectServer::getX(v2);
    v4 = LogicGameObjectServer::getY(*(a1 + 144));
    LogicGameObjectServer::setPosition(a1, v3, v4, 0);
  }
  LogicBattleModeServer = LogicGameObjectServer::getLogicBattleModeServer(a1);
  TicksGone = LogicBattleModeServer::getTicksGone(LogicBattleModeServer);
  v7 = *(a1 + 76);
  v8 = TicksGone;
  if ( v7 - TicksGone < 10 )
  {
    v9 = LogicMath::max(0, v7 - TicksGone);
    v7 = *(a1 + 76);
    *(a1 + 116) = v9;
  }
  *(a1 + 80) = (((v8 - *(a1 + 72)) * 100.0) / (v7 - *(a1 + 72)));
  result = LogicGameObjectServer::getData(a1);
  if ( v8 >= *(a1 + 76) )
    *(a1 + 104) = 1;
  return result;
}

//----- (00000000008F0020) ----------------------------------------------------
__int64 LogicAreaEffectServer::getType()
{
  return 2;
}

//----- (000000000092BB28) ----------------------------------------------------
__int64 __fastcall LogicAreaEffectServer::removeGameObjectReferences(
        LogicGameObjectServer *a1,
        const LogicGameObjectServer *a2,
        int a3)
{
  if ( *(a1 + 16) == a2 )
    *(a1 + 16) = 0;
  if ( *(a1 + 18) == a2 )
    *(a1 + 18) = 0;
  return LogicGameObjectServer::removeGameObjectReferences(a1, a2, a3);
}
// 6DA55C: using guessed type _QWORD LogicGameObjectServer::removeGameObjectReferences(LogicGameObjectServer *__hidden this, const LogicGameObjectServer *, int);

//----- (0000000000976280) ----------------------------------------------------
void __fastcall LogicAreaEffectServer::destruct(__int64 a1)
{
  LogicGameObjectServer::destruct(a1);
  LogicAttackSpecialParams::destruct(a1 + 192);
  *(a1 + 88) = 20;
  *(a1 + 152) = -1;
  *(a1 + 72) = 0;
  *(a1 + 80) = 0;
  *(a1 + 92) = 0;
  *(a1 + 97) = 0;
  *(a1 + 176) = 1;
  *(a1 + 136) = 0;
  *(a1 + 144) = 0;
  *(a1 + 128) = 0;
  *(a1 + 108) = 0;
  *(a1 + 112) = 0;
  *(a1 + 164) = 0;
  *(a1 + 156) = 0;
  *(a1 + 172) = 0;
  *(a1 + 272) = 0;
  *(a1 + 188) = 0;
  *(a1 + 116) = 10;
  *(a1 + 180) = 0;
}
