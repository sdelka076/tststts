//
// Group: LogicCharacterClient
// Total functions: 60
//

//----- (000000000018DFEC) ----------------------------------------------------
float __fastcall LogicCharacterClient::turnAngleTowards(float a1, float a2, __int64 a3, int a4)
{
  float i; // s3
  float v5; // s1
  float result; // s0
  float v7; // w8

  for ( i = a4 - a1; i < -180.0; i = i + 360.0 )
    ;
  for ( ; i > 180.0; i = i + -360.0 )
    ;
  v5 = fminf(fabsf(i), a2);
  if ( a4 <= a1 )
  {
    if ( (a4 + 180) < a1 )
      goto LABEL_7;
  }
  else if ( (a4 - 180) <= a1 )
  {
LABEL_7:
    result = v5 + a1;
    goto LABEL_10;
  }
  result = a1 - v5;
LABEL_10:
  v7 = 360.0;
  if ( result >= 0.0 )
  {
    if ( result <= 360.0 )
      return result;
    v7 = -360.0;
  }
  return result + v7;
}

//----- (0000000000195EEC) ----------------------------------------------------
__int64 __fastcall LogicCharacterClient::hasHealSuppressDebuffClient(__int64 a1)
{
  return *(a1 + 185);
}

//----- (00000000002677E4) ----------------------------------------------------
bool __fastcall LogicCharacterClient::isObject(__int64 a1)
{
  __int64 Data; // x19

  Data = LogicGameObjectClient::getData(a1);
  return !LogicCharacterData::hasAutoAttack(Data) && !LogicCharacterData::getSpeed(Data) && *(Data + 412) != 7;
}

//----- (0000000000273810) ----------------------------------------------------
__int64 __fastcall LogicCharacterClient::getDeathEffect(__int64 a1)
{
  __int64 Data; // x0

  Data = LogicGameObjectClient::getData(a1);
  return LogicCharacterData::getDeathEffect(Data);
}

//----- (000000000028FC34) ----------------------------------------------------
__int64 __fastcall LogicCharacterClient::getSkill(__int64 a1, __int64 a2)
{
  _QWORD *SkillByName; // x0
  _QWORD *v4; // x20
  __int64 v5; // x22
  __int64 v6; // x21

  SkillByName = LogicDataTables::getSkillByName(a2, 0);
  if ( *(a1 + 116) < 1 )
    return 0;
  v4 = SkillByName;
  v5 = 0;
  while ( 1 )
  {
    v6 = *(*(a1 + 104) + 8 * v5);
    if ( LogicSkillClient::getData(v6) == v4 )
      break;
    if ( ++v5 >= *(a1 + 116) )
      return 0;
  }
  return v6;
}

//----- (0000000000290214) ----------------------------------------------------
__int64 __fastcall LogicCharacterClient::getCurrentCastingSkill(__int64 a1)
{
  int v1; // w8
  __int64 v3; // x21
  __int64 v4; // x20
  __int64 Data; // x0

  v1 = *(a1 + 116);
  if ( v1 < 1 )
    return 0;
  v3 = 0;
  while ( 1 )
  {
    v4 = *(*(a1 + 104) + 8 * v3);
    if ( *(v4 + 20) )
      break;
LABEL_3:
    if ( ++v3 >= v1 )
      return 0;
  }
  Data = LogicSkillClient::getData(*(*(a1 + 104) + 8 * v3));
  if ( LogicSkillData::getCastingTime(Data) <= 0 )
  {
    v1 = *(a1 + 116);
    goto LABEL_3;
  }
  return LogicSkillClient::getData(v4);
}

//----- (00000000002B8370) ----------------------------------------------------
__int64 __fastcall LogicCharacterClient::isAreaBuffActive(__int64 a1)
{
  __int64 v2; // x21
  __int64 v3; // x20

  if ( *(a1 + 116) < 1 )
    return 0;
  v2 = 0;
  while ( 1 )
  {
    v3 = *(*(a1 + 104) + 8 * v2);
    if ( *(LogicSkillClient::getData(v3) + 192) == 9 && *(v3 + 8) > 0 )
      break;
    if ( ++v2 >= *(a1 + 116) )
      return 0;
  }
  return 1;
}

//----- (00000000002B8B5C) ----------------------------------------------------
__int64 __fastcall LogicCharacterClient::isImmuneAndBulletsGoThrough(__int64 a1)
{
  if ( *(a1 + 120) )
    return LogicGamePlayUtil::isJumpCharge(*(a1 + 128));
  else
    return 0;
}

//----- (00000000002D1F50) ----------------------------------------------------
__int64 __fastcall LogicCharacterClient::getActiveSkill(__int64 a1)
{
  __int64 v1; // x8
  __int64 v2; // x9
  __int64 v3; // x10
  __int64 v4; // x0

  v1 = *(a1 + 116);
  if ( v1 < 1 )
    return 0;
  v2 = *(a1 + 104);
  v3 = 0;
  while ( 1 )
  {
    v4 = *(v2 + 8 * v3);
    if ( *(v4 + 8) >= 1 )
      break;
    if ( ++v3 >= v1 )
      return 0;
  }
  return LogicSkillClient::getData(v4);
}

//----- (00000000003549B0) ----------------------------------------------------
__int64 __fastcall LogicCharacterClient::hasSpeedBuffClient(__int64 a1)
{
  return *(a1 + 183);
}

//----- (000000000039EE5C) ----------------------------------------------------
__int64 __fastcall LogicCharacterClient::preDecode(__int64 result, __int64 a2)
{
  __int64 v2; // x19

  if ( !*(result + 304) )
  {
    v2 = result;
    result = LogicCharacterClient::calculateChargeUp(result, a2);
    *(v2 + 304) = 1;
  }
  return result;
}

//----- (000000000039F1D4) ----------------------------------------------------
int32x2_t __fastcall LogicCharacterClient::setStartRotation(__int64 a1)
{
  int v1; // w8
  int32x2_t result; // d0

  v1 = *(a1 + 64);
  result.n64_u64[0] = vdup_n_s32(0x10Eu).n64_u64[0];
  *(a1 + 76) = result;
  if ( v1 == 1 )
  {
    *(a1 + 76) = 0x5A0000005ALL;
    return 0x5A0000005ALL;
  }
  return result;
}

//----- (00000000003F0264) ----------------------------------------------------
void __fastcall LogicCharacterClient::decode(__int64 a1, __int64 a2, char a3, int a4, __int64 a5, _QWORD *a6)
{
  int v6; // w25
  __int64 v11; // x8
  __int64 v12; // x1
  __int64 Data; // x23
  __int64 v14; // x24
  bool Boolean; // w0
  bool v16; // w0
  bool v17; // w0
  bool v18; // w0
  int IntMax127; // w0
  int PositiveVIntMax255OftenZero; // w0
  int v21; // w24
  int v22; // w27
  int v23; // w22
  __int64 v24; // x8
  int PositiveIntMax7; // w0
  int v26; // w25
  int v27; // w23
  __int64 v28; // x0
  unsigned __int64 v29; // x0
  __int128 *v30; // x8
  __int64 v31; // x9
  unsigned __int64 v32; // x26
  __int64 v33; // x11
  int *v34; // x9
  _DWORD *v35; // x10
  __int64 v36; // x9
  bool v37; // cc
  __int64 v38; // x10
  _OWORD *v39; // x13
  __int128 *v40; // x14
  __int64 v41; // x15
  __int128 v42; // q0
  __int128 v43; // q1
  int v44; // t1
  int PositiveIntMax2097151; // w0
  __int64 v46; // x0
  bool isBigGameBoss; // w0
  char v48; // w24
  int v49; // w0
  int PositiveIntMax2047; // w0
  bool v51; // w0
  int PositiveVIntMax65535; // w0
  bool v53; // w0
  int v54; // w8
  __int64 v55; // x22
  __int64 v56; // x24
  bool v57; // w0
  int IntMax65535; // w0
  __int64 v59; // x0
  __int64 v60; // x0
  int v61; // w0
  int v62; // w8
  __int64 v63; // x0
  __int64 v64; // x0
  int v65; // w0
  int PositiveIntMax1023; // w0
  int IntMax1023; // w0
  int PositiveIntMax31; // w0
  int v69; // w22
  int v70; // w25
  int v71; // w27
  __int64 v72; // x8
  int IntMax32767; // w0
  int v74; // w23
  int v75; // w28
  __int64 v76; // x0
  unsigned __int64 v77; // x0
  __int128 *v78; // x8
  __int64 v79; // x9
  unsigned __int64 v80; // x24
  __int64 v81; // x11
  int *v82; // x9
  _DWORD *v83; // x10
  __int64 v84; // x9
  __int64 v85; // x10
  _OWORD *v86; // x13
  __int128 *v87; // x14
  __int64 v88; // x15
  __int128 v89; // q0
  __int128 v90; // q1
  int v91; // t1
  __int64 v92; // x22
  __int64 i; // x23
  __int64 v94; // x8
  __int64 v95; // x8
  bool v96; // w0
  __int64 v97; // [xsp+0h] [xbp-60h]
  int v98; // [xsp+Ch] [xbp-54h]

  v6 = a4;
  LogicGameObjectClient::decode(a1, a2, a4);
  v11 = *(a1 + 60);
  if ( (v11 & 0x80000000) != 0 )
  {
    v12 = 0;
    if ( *(a1 + 304) )
      goto LABEL_4;
    goto LABEL_3;
  }
  v12 = *(*a6 + 8 * v11);
  if ( !*(a1 + 304) )
  {
LABEL_3:
    LogicCharacterClient::calculateChargeUp(a1, v12);
    *(a1 + 304) = 1;
  }
LABEL_4:
  Data = LogicGameObjectClient::getData(a1);
  v14 = LogicGameObjectClient::getData(a1);
  if ( LogicCharacterData::hasAutoAttack(v14) || LogicCharacterData::getSpeed(v14) || *(v14 + 412) == 7 )
  {
    if ( (a3 & 1) == 0
      || (*(a1 + 316) = BitStream::readBoolean(a2), Boolean = BitStream::readBoolean(a2), (*(a1 + 328) = Boolean) != 0)
      || *(a1 + 316) )
    {
      *(a1 + 80) = BitStream::readPositiveIntMax511(a2);
      *(a1 + 76) = BitStream::readPositiveIntMax511(a2);
    }
    *(a1 + 72) = BitStream::readPositiveIntMax7(a2);
    *(a1 + 181) = BitStream::readBoolean(a2);
    *(a1 + 96) = BitStream::readIntMax63(a2);
    *(a1 + 121) = BitStream::readBoolean(a2);
    v16 = BitStream::readBoolean(a2);
    *(a1 + 122) = v16;
    v17 = v16 && BitStream::readBoolean(a2);
    *(a1 + 123) = v17;
    *(a1 + 180) = BitStream::readBoolean(a2);
    *(a1 + 268) = BitStream::readBoolean(a2);
  }
  else
  {
    *(a1 + 72) = BitStream::readPositiveIntMax7(a2);
    if ( *(Data + 412) == 13 || *(Data + 477) )
    {
      *(a1 + 80) = BitStream::readPositiveIntMax511(a2);
      *(a1 + 76) = BitStream::readPositiveIntMax511(a2);
    }
    else if ( LogicCharacterData::getAreaEffect(Data) )
    {
      *(a1 + 80) = BitStream::readPositiveIntMax511(a2);
    }
  }
  *(a1 + 252) = BitStream::readPositiveVIntMax65535OftenZero(a2);
  *(a1 + 256) = BitStream::readPositiveVIntMax65535OftenZero(a2);
  *(a1 + 184) = BitStream::readBoolean(a2);
  *(a1 + 183) = BitStream::readBoolean(a2);
  *(a1 + 182) = BitStream::readBoolean(a2);
  *(a1 + 185) = BitStream::readBoolean(a2);
  *(a1 + 186) = BitStream::readBoolean(a2);
  v18 = BitStream::readBoolean(a2);
  *(a1 + 343) = v18;
  if ( v18 )
    *(a1 + 348) = BitStream::readPositiveIntMax3(a2);
  *(a1 + 344) = BitStream::readBoolean(a2);
  if ( BitStream::readBoolean(a2) )
    IntMax127 = BitStream::readIntMax127(a2);
  else
    IntMax127 = 0;
  *(a1 + 336) = IntMax127;
  *(a1 + 188) = BitStream::readPositiveVIntMax255OftenZero(a2);
  PositiveVIntMax255OftenZero = BitStream::readPositiveVIntMax255OftenZero(a2);
  *(a1 + 164) = 0;
  if ( PositiveVIntMax255OftenZero >= 1 )
  {
    v21 = PositiveVIntMax255OftenZero;
    v22 = 0;
    v97 = Data;
    v98 = v6;
    while ( 1 )
    {
      PositiveIntMax7 = BitStream::readPositiveIntMax7(a2);
      v23 = *(a1 + 164);
      v26 = PositiveIntMax7;
      if ( v23 == *(a1 + 160) )
      {
        v27 = 2 * v23 ? 2 * v23 : 5;
        if ( v23 < v27 )
          break;
      }
LABEL_23:
      v24 = *(a1 + 152);
      ++v22;
      *(a1 + 164) = v23 + 1;
      *(v24 + 4LL * v23) = v26;
      if ( v22 == v21 )
      {
        v6 = v98;
        Data = v97;
        *(a1 + 269) = BitStream::readBoolean(a2);
        goto LABEL_44;
      }
    }
    if ( v27 >> 62 )
      v28 = -1;
    else
      v28 = 4LL * v27;
    v29 = ___Znam(v28);
    v30 = *(a1 + 152);
    v31 = (v23 - 1);
    v32 = v29;
    if ( v23 >= 1 )
    {
      v33 = v31 + 1;
      if ( (v31 + 1) >= 8 )
      {
        v36 = 4 * v31;
        if ( v29 >= v30 + v36 + 4 || (v37 = v29 + v36 + 4 > v30, v34 = *(a1 + 152), v35 = v29, !v37) )
        {
          v38 = 4 * (v33 & 0x1FFFFFFF8LL);
          v39 = (v29 + 16);
          v23 -= v33 & 0xFFFFFFF8;
          v34 = (v30 + v38);
          v35 = (v29 + v38);
          v40 = v30 + 1;
          v41 = v33 & 0x1FFFFFFF8LL;
          do
          {
            v42 = *(v40 - 1);
            v43 = *v40;
            v41 -= 8;
            v40 += 2;
            *(v39 - 1) = v42;
            *v39 = v43;
            v39 += 2;
          }
          while ( v41 );
          if ( v33 == (v33 & 0x1FFFFFFF8LL) )
            goto LABEL_41;
        }
      }
      else
      {
        v34 = *(a1 + 152);
        v35 = v29;
      }
      do
      {
        v44 = *v34++;
        --v23;
        *v35++ = v44;
      }
      while ( v23 > 0 );
    }
LABEL_41:
    if ( v30 )
      ___ZdaPv(v30);
    v23 = *(a1 + 164);
    *(a1 + 152) = v32;
    *(a1 + 160) = v27;
    goto LABEL_23;
  }
LABEL_44:
  *(a1 + 168) = BitStream::readPositiveVIntMax255OftenZero(a2);
  if ( (LogicCharacterData::isBoss(Data) & 1) != 0 )
  {
    *(a1 + 88) = BitStream::readPositiveIntMax2097151(a2);
    PositiveIntMax2097151 = BitStream::readPositiveIntMax2097151(a2);
  }
  else
  {
    v46 = LogicGameObjectClient::getData(a1);
    if ( (LogicCharacterData::hasVeryMuchHitpoints(v46) & 1) != 0 )
    {
      *(a1 + 88) = BitStream::readPositiveIntMax524287(a2);
      PositiveIntMax2097151 = BitStream::readPositiveIntMax524287(a2);
    }
    else
    {
      isBigGameBoss = LogicGameModeUtil::isBigGameBoss(v6, a1);
      if ( v6 == 19 || isBigGameBoss )
      {
        *(a1 + 88) = BitStream::readPositiveIntMax262143(a2);
        PositiveIntMax2097151 = BitStream::readPositiveIntMax262143(a2);
      }
      else
      {
        *(a1 + 88) = BitStream::readPositiveVIntMax65535(a2);
        PositiveIntMax2097151 = BitStream::readPositiveVIntMax65535(a2);
      }
    }
  }
  *(a1 + 92) = PositiveIntMax2097151;
  if ( (LogicCharacterData::isDecoy(Data) & 1) != 0 )
    *(a1 + 340) = BitStream::readBoolean(a2);
  if ( LogicCharacterData::isHero(Data) || (LogicCharacterData::isDecoy(Data) & 1) != 0 )
  {
    if ( (LogicGameModeUtil::playersCollectBountyStars(v6) & 1) != 0 )
    {
      *(a1 + 176) = BitStream::readPositiveVIntMax255OftenZero(a2) + 2;
    }
    else
    {
      v48 = LogicGameModeUtil::playersCollectPowerCubes(v6);
      v49 = BitStream::readPositiveVIntMax255OftenZero(a2);
      if ( (v48 & 1) != 0 )
        *(a1 + 244) = v49;
      else
        *(a1 + 176) = v49;
    }
    if ( BitStream::readBoolean(a2) )
    {
      *(a1 + 360) = BitStream::readPositiveIntMax2047(a2);
      PositiveIntMax2047 = BitStream::readPositiveIntMax2047(a2);
    }
    else
    {
      PositiveIntMax2047 = 0;
      *(a1 + 360) = 0;
    }
    *(a1 + 364) = PositiveIntMax2047;
    *(a1 + 341) = BitStream::readBoolean(a2);
  }
  if ( LogicCharacterData::isHero(Data) )
  {
    if ( (LogicGameModeUtil::modeHasCarryables(v6) & 1) != 0 )
    {
      v51 = BitStream::readBoolean(a2);
      *(a1 + 232) = v51;
      if ( v51 )
      {
        *(a1 + 280) = BitStream::readPositiveVIntMax65535OftenZero(a2);
        *(a1 + 284) = BitStream::readPositiveVIntMax65535OftenZero(a2);
        PositiveVIntMax65535 = BitStream::readPositiveVIntMax65535(a2);
      }
      else
      {
        PositiveVIntMax65535 = -1;
      }
      *(a1 + 236) = PositiveVIntMax65535;
    }
    *(a1 + 84) = 50 * BitStream::readPositiveVIntMax255OftenZero(a2);
    v53 = BitStream::readBoolean(a2);
    v54 = *(a1 + 116);
    *(a1 + 228) = v53;
    if ( v54 >= 1 )
    {
      v55 = 0;
      while ( 1 )
      {
        v56 = *(*(a1 + 104) + 8 * v55);
        if ( *(LogicSkillClient::getData(v56) + 192) == 7 && *(v56 + 8) > 0 )
          break;
        if ( ++v55 >= *(a1 + 116) )
          goto LABEL_83;
      }
      ++*(a1 + 228);
    }
LABEL_83:
    *(a1 + 342) = BitStream::readBoolean(a2);
    if ( BitStream::readBoolean(a2) )
    {
      *(a1 + 120) = BitStream::readBoolean(a2);
      *(a1 + 144) = BitStream::readBoolean(a2);
      *(a1 + 242) = BitStream::readBoolean(a2);
      *(a1 + 240) = BitStream::readBoolean(a2);
      *(a1 + 241) = BitStream::readBoolean(a2);
      v57 = BitStream::readBoolean(a2);
    }
    else
    {
      v57 = 0;
      *(a1 + 120) = 0;
      *(a1 + 144) = 0;
      *(a1 + 242) = 0;
      *(a1 + 240) = 0;
    }
    *(a1 + 317) = v57;
    if ( (a3 & 1) != 0 )
    {
      if ( BitStream::readBoolean(a2) )
      {
        *(a1 + 320) = BitStream::readIntMax65535(a2);
        IntMax65535 = BitStream::readIntMax65535(a2);
      }
      else
      {
        IntMax65535 = -1;
        *(a1 + 320) = -1;
      }
      *(a1 + 324) = IntMax65535;
    }
    v59 = *(Data + 432);
    if ( v59 && LogicSkillData::getChargedShotCount(v59) >= 1 )
      *(a1 + 308) = BitStream::readIntMax3(a2);
    v60 = LogicGameObjectClient::getData(a1);
    if ( (LogicCharacterData::shouldEncodePetStatus(v60) & 1) != 0 )
      *(a1 + 305) = BitStream::readBoolean(a2);
    if ( *(LogicGameObjectClient::getData(a1) + 476) )
      *(a1 + 332) = BitStream::readPositiveIntMax3(a2);
    if ( BitStream::readBoolean(a2) )
    {
      *(a1 + 272) = BitStream::readPositiveIntMax15(a2);
      v61 = BitStream::readPositiveIntMax7(a2);
    }
    else
    {
      v61 = 0;
      *(a1 + 272) = 0;
    }
    v62 = *(a1 + 120);
    *(a1 + 276) = v61;
    if ( v62 )
    {
      *(a1 + 248) = 50 * BitStream::readPositiveIntMax255(a2);
      *(a1 + 128) = BitStream::readPositiveIntMax15(a2);
    }
    else
    {
      *(a1 + 248) = 0;
    }
    if ( *(LogicGameObjectClient::getData(a1) + 440) )
    {
      v63 = LogicGameObjectClient::getData(a1);
      if ( LogicSkillData::getProjectile(*(v63 + 440)) )
      {
        v64 = LogicGameObjectClient::getData(a1);
        if ( *(LogicSkillData::getProjectile(*(v64 + 440)) + 396) == 5 )
        {
          if ( BitStream::readBoolean(a2) )
          {
            *(a1 + 352) = BitStream::readPositiveVIntMax65535(a2);
            v65 = BitStream::readPositiveVIntMax65535(a2);
          }
          else
          {
            v65 = -1;
            *(a1 + 352) = -1;
          }
          *(a1 + 356) = v65;
        }
      }
    }
    switch ( *(a1 + 296) )
    {
      case 0:
        goto LABEL_121;
      case 1:
      case 7:
        PositiveIntMax1023 = BitStream::readPositiveVIntMax255OftenZero(a2);
        goto LABEL_118;
      case 5:
        *(a1 + 292) = 4 * BitStream::readPositiveIntMax2047(a2);
        break;
      case 8:
        *(a1 + 292) = BitStream::readPositiveIntMax7(a2);
        break;
      default:
        if ( (a3 & 1) != 0 )
        {
          PositiveIntMax1023 = BitStream::readPositiveIntMax1023(a2);
LABEL_118:
          *(a1 + 292) = 50 * PositiveIntMax1023;
        }
        else
        {
LABEL_121:
          *(a1 + 292) = 0;
        }
        break;
    }
  }
  else if ( *(Data + 412) == 8 )
  {
    *(a1 + 228) = BitStream::readPositiveIntMax31(a2);
  }
  else if ( *(Data + 467) )
  {
    *(a1 + 228) = BitStream::readPositiveIntMax7(a2);
  }
  else if ( LogicCharacterData::isCarryable(Data) )
  {
    *(a1 + 260) = BitStream::readPositiveIntMax7(a2);
    *(a1 + 264) = BitStream::readPositiveIntMax3(a2);
  }
  else
  {
    v94 = *(Data + 432);
    if ( v94 && *(v94 + 192) == 2 || (v95 = *(Data + 440)) != 0 && *(v95 + 192) == 2 )
    {
      v96 = BitStream::readBoolean(a2);
      *(a1 + 120) = v96;
      if ( v96 )
        *(a1 + 128) = BitStream::readPositiveIntMax15(a2);
    }
    else if ( v6 == 11 && *(Data + 412) == 6 )
    {
      *(a1 + 176) = BitStream::readPositiveIntMax127(a2);
    }
  }
  if ( *(Data + 472) >= 1 )
    *(a1 + 312) = BitStream::readPositiveIntMax1023(a2);
  if ( v6 == 14 && (LogicCharacterData::isBoss(Data) & 1) != 0 )
    *(a1 + 144) = BitStream::readBoolean(a2);
  if ( (LogicGameModeUtil::isBossWithDifferentStages(v6, Data) & 1) != 0 )
    *(a1 + 228) = BitStream::readPositiveIntMax7(a2);
  *(a1 + 288) = BitStream::readBoolean(a2);
  *(a1 + 140) = BitStream::readPositiveIntMax3(a2);
  *(a1 + 136) = BitStream::readBoolean(a2);
  *(a1 + 224) = BitStream::readPositiveIntMax511(a2);
  if ( (a3 & 1) != 0 )
  {
    if ( BitStream::readBoolean(a2) )
      IntMax1023 = BitStream::readIntMax1023(a2);
    else
      IntMax1023 = 0;
    *(a1 + 124) = IntMax1023;
    *(a1 + 289) = BitStream::readBoolean(a2);
  }
  *(a1 + 204) = 0;
  PositiveIntMax31 = BitStream::readPositiveIntMax31(a2);
  if ( PositiveIntMax31 >= 1 )
  {
    v69 = PositiveIntMax31;
    v70 = 0;
    while ( 1 )
    {
      IntMax32767 = BitStream::readIntMax32767(a2);
      v71 = *(a1 + 204);
      v74 = IntMax32767;
      if ( v71 == *(a1 + 200) )
      {
        v75 = 2 * v71 ? 2 * v71 : 5;
        if ( v71 < v75 )
          break;
      }
LABEL_139:
      v72 = *(a1 + 192);
      ++v70;
      *(a1 + 204) = v71 + 1;
      *(v72 + 4LL * v71) = v74;
      if ( v70 == v69 )
        goto LABEL_159;
    }
    if ( v75 >> 62 )
      v76 = -1;
    else
      v76 = 4LL * v75;
    v77 = ___Znam(v76);
    v78 = *(a1 + 192);
    v79 = (v71 - 1);
    v80 = v77;
    if ( v71 >= 1 )
    {
      v81 = v79 + 1;
      if ( (v79 + 1) >= 8 )
      {
        v84 = 4 * v79;
        if ( v77 >= v78 + v84 + 4 || (v37 = v77 + v84 + 4 > v78, v82 = *(a1 + 192), v83 = v77, !v37) )
        {
          v85 = 4 * (v81 & 0x1FFFFFFF8LL);
          v86 = (v77 + 16);
          v71 -= v81 & 0xFFFFFFF8;
          v82 = (v78 + v85);
          v83 = (v77 + v85);
          v87 = v78 + 1;
          v88 = v81 & 0x1FFFFFFF8LL;
          do
          {
            v89 = *(v87 - 1);
            v90 = *v87;
            v88 -= 8;
            v87 += 2;
            *(v86 - 1) = v89;
            *v86 = v90;
            v86 += 2;
          }
          while ( v88 );
          if ( v81 == (v81 & 0x1FFFFFFF8LL) )
            goto LABEL_157;
        }
      }
      else
      {
        v82 = *(a1 + 192);
        v83 = v77;
      }
      do
      {
        v91 = *v82++;
        --v71;
        *v83++ = v91;
      }
      while ( v71 > 0 );
    }
LABEL_157:
    if ( v78 )
      ___ZdaPv(v78);
    v71 = *(a1 + 204);
    *(a1 + 192) = v80;
    *(a1 + 200) = v75;
    goto LABEL_139;
  }
LABEL_159:
  v92 = *(a1 + 116);
  if ( v92 >= 1 )
  {
    for ( i = 0; i != v92; ++i )
      LogicSkillClient::decode(*(*(a1 + 104) + 8 * i), a2);
  }
}
// 3F05EC: conditional instruction was optimized away because w24.4>=1
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000003FD298) ----------------------------------------------------
__int64 __fastcall LogicCharacterClient::getCarryableData(__int64 a1)
{
  __int64 Data; // x0

  Data = LogicGameObjectClient::getData(a1);
  return LogicCharacterData::getCarryableData(Data);
}

//----- (0000000000438C58) ----------------------------------------------------
__int64 __fastcall LogicCharacterClient::hasSlipperyDebuffClient(__int64 a1)
{
  return *(a1 + 184);
}

//----- (000000000047C73C) ----------------------------------------------------
__int64 __fastcall LogicCharacterClient::hasDamageBuffClient(__int64 a1)
{
  return *(a1 + 181);
}

//----- (0000000000483BB0) ----------------------------------------------------
__int64 __fastcall LogicCharacterClient::hasActiveSkill(__int64 a1, int a2)
{
  __int64 v4; // x22
  __int64 v5; // x21

  if ( *(a1 + 116) < 1 )
    return 0;
  v4 = 0;
  while ( 1 )
  {
    v5 = *(*(a1 + 104) + 8 * v4);
    if ( *(LogicSkillClient::getData(v5) + 192) == a2 && *(v5 + 8) > 0 )
      break;
    if ( ++v4 >= *(a1 + 116) )
      return 0;
  }
  return 1;
}

//----- (00000000004FF6EC) ----------------------------------------------------
// Alternative name is '_ZN20LogicCharacterClientC1EPK9LogicData'
void __fastcall LogicCharacterClient::LogicCharacterClient(__int64 a1, __int64 a2)
{
  __int64 **v3; // x22
  __int64 v4; // x20
  __int64 Data; // x0
  int v6; // w23
  int v7; // w24
  __int64 v8; // x0
  unsigned __int64 v9; // x0
  __int64 *v10; // x8
  __int64 v11; // x9
  unsigned __int64 v12; // x21
  __int64 v13; // x11
  int v14; // w9
  _QWORD *v15; // x10
  __int64 v16; // x9
  bool v17; // cc
  __int64 v18; // x10
  _OWORD *v19; // x14
  __int64 *v20; // x13
  __int128 *v21; // x8
  __int64 v22; // x15
  __int128 v23; // q0
  __int128 v24; // q1
  __int64 v25; // t1
  __int64 v26; // x8
  __int64 v27; // x20
  __int64 v28; // x0
  int v29; // w23
  int v30; // w24
  __int64 v31; // x0
  unsigned __int64 v32; // x0
  __int64 *v33; // x8
  __int64 v34; // x9
  unsigned __int64 v35; // x21
  __int64 v36; // x11
  int v37; // w9
  _QWORD *v38; // x10
  __int64 v39; // x9
  __int64 v40; // x10
  _OWORD *v41; // x14
  __int64 *v42; // x13
  __int128 *v43; // x8
  __int64 v44; // x15
  __int128 v45; // q0
  __int128 v46; // q1
  __int64 v47; // t1
  __int64 v48; // x8

  LogicGameObjectClient::LogicGameObjectClient(a1, a2);
  *(a1 + 112) = 0;
  *a1 = off_D726C8;
  *(a1 + 104) = 0;
  v3 = (a1 + 104);
  *(a1 + 152) = 0;
  *(a1 + 160) = 0;
  *(a1 + 192) = 0u;
  *(a1 + 208) = 0u;
  LogicVector2::LogicVector2((a1 + 352));
  *(a1 + 144) = 0;
  *(a1 + 242) = 0;
  *(a1 + 140) = 0;
  *(a1 + 188) = 0;
  *(a1 + 92) = 0;
  *(a1 + 84) = 0;
  *(a1 + 120) = 0;
  *(a1 + 128) = 0;
  *(a1 + 136) = 0;
  *(a1 + 172) = 0;
  *(a1 + 178) = 0;
  *(a1 + 224) = 0;
  *(a1 + 232) = 0;
  *(a1 + 240) = 0;
  *(a1 + 168) = 0;
  *(a1 + 308) = 0;
  *(a1 + 236) = -1;
  *(a1 + 244) = 0;
  *(a1 + 252) = 0;
  *(a1 + 260) = 0;
  *(a1 + 268) = 0;
  *(a1 + 272) = 0;
  *(a1 + 280) = 0;
  *(a1 + 288) = 0;
  *(a1 + 292) = 0;
  *(a1 + 298) = 0;
  *(a1 + 320) = -1;
  *(a1 + 312) = -1;
  *(a1 + 316) = 0;
  *(a1 + 328) = 0;
  *(a1 + 186) = 0;
  *(a1 + 348) = 0;
  *(a1 + 332) = 0;
  *(a1 + 337) = 0;
  *(a1 + 352) = xmmword_B998B0;
  *(a1 + 80) = 90;
  *(a1 + 72) = 0x5A00000004LL;
  if ( *(LogicGameObjectClient::getData(a1) + 432) )
  {
    v4 = ___Znwm(0x18u);
    Data = LogicGameObjectClient::getData(a1);
    LogicSkillClient::LogicSkillClient(v4, *(Data + 432));
    v6 = *(a1 + 116);
    if ( v6 != *(a1 + 112) )
      goto LABEL_23;
    v7 = 2 * v6 ? 2 * v6 : 5;
    if ( v6 >= v7 )
      goto LABEL_23;
    if ( v7 >> 61 )
      v8 = -1;
    else
      v8 = 8LL * v7;
    v9 = ___Znam(v8);
    v10 = *v3;
    v11 = (v6 - 1);
    v12 = v9;
    if ( v6 < 1 )
    {
LABEL_20:
      if ( v10 )
      {
        ___ZdaPv(v10);
        v6 = *(a1 + 116);
      }
      *(a1 + 104) = v12;
      *(a1 + 112) = v7;
LABEL_23:
      v26 = *(a1 + 104);
      *(a1 + 116) = v6 + 1;
      *(v26 + 8LL * v6) = v4;
      v27 = ___Znwm(0x18u);
      v28 = LogicGameObjectClient::getData(a1);
      LogicSkillClient::LogicSkillClient(v27, *(v28 + 440));
      v29 = *(a1 + 116);
      if ( v29 != *(a1 + 112) )
        goto LABEL_44;
      v30 = 2 * v29 ? 2 * v29 : 5;
      if ( v29 >= v30 )
        goto LABEL_44;
      if ( v30 >> 61 )
        v31 = -1;
      else
        v31 = 8LL * v30;
      v32 = ___Znam(v31);
      v33 = *v3;
      v34 = (v29 - 1);
      v35 = v32;
      if ( v29 < 1 )
      {
LABEL_41:
        if ( v33 )
        {
          ___ZdaPv(v33);
          v29 = *(a1 + 116);
        }
        *(a1 + 104) = v35;
        *(a1 + 112) = v30;
LABEL_44:
        v48 = *(a1 + 104);
        *(a1 + 116) = v29 + 1;
        *(v48 + 8LL * v29) = v27;
        return;
      }
      v36 = v34 + 1;
      if ( (v34 + 1) >= 4 )
      {
        v39 = 8 * v34 + 8;
        if ( v32 >= v33 + v39 || (v17 = v32 + v39 > v33, v37 = v29, v38 = v32, !v17) )
        {
          v40 = v36 & 0x1FFFFFFFCLL;
          v41 = (v32 + 16);
          v37 = v29 - (v36 & 0xFFFFFFFC);
          v42 = &v33[v40];
          v38 = (v32 + v40 * 8);
          v43 = (v33 + 2);
          v44 = v36 & 0x1FFFFFFFCLL;
          do
          {
            v45 = *(v43 - 1);
            v46 = *v43;
            v44 -= 4;
            v43 += 2;
            *(v41 - 1) = v45;
            *v41 = v46;
            v41 += 2;
          }
          while ( v44 );
          v33 = v42;
          if ( v36 == (v36 & 0x1FFFFFFFCLL) )
            goto LABEL_40;
        }
      }
      else
      {
        v37 = v29;
        v38 = v32;
      }
      do
      {
        v47 = *v33++;
        --v37;
        *v38++ = v47;
      }
      while ( v37 > 0 );
LABEL_40:
      v33 = *v3;
      goto LABEL_41;
    }
    v13 = v11 + 1;
    if ( (v11 + 1) >= 4 )
    {
      v16 = 8 * v11 + 8;
      if ( v9 >= v10 + v16 || (v17 = v9 + v16 > v10, v14 = v6, v15 = v9, !v17) )
      {
        v18 = v13 & 0x1FFFFFFFCLL;
        v19 = (v9 + 16);
        v14 = v6 - (v13 & 0xFFFFFFFC);
        v20 = &v10[v18];
        v15 = (v9 + v18 * 8);
        v21 = (v10 + 2);
        v22 = v13 & 0x1FFFFFFFCLL;
        do
        {
          v23 = *(v21 - 1);
          v24 = *v21;
          v22 -= 4;
          v21 += 2;
          *(v19 - 1) = v23;
          *v19 = v24;
          v19 += 2;
        }
        while ( v22 );
        v10 = v20;
        if ( v13 == (v13 & 0x1FFFFFFFCLL) )
          goto LABEL_19;
      }
    }
    else
    {
      v14 = v6;
      v15 = v9;
    }
    do
    {
      v25 = *v10++;
      --v14;
      *v15++ = v25;
    }
    while ( v14 > 0 );
LABEL_19:
    v10 = *v3;
    goto LABEL_20;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// B998B0: using guessed type __int128 xmmword_B998B0;
// D726C8: using guessed type void (__fastcall *off_D726C8[2])(LogicCharacterClient *__hidden this);

//----- (00000000004FFC18) ----------------------------------------------------
__int64 __fastcall LogicCharacterClient::getWeaponSkill(__int64 a1)
{
  return *(LogicGameObjectClient::getData(a1) + 432);
}

//----- (000000000050F8B8) ----------------------------------------------------
__int64 __fastcall LogicCharacterClient::getChargedShotCount(__int64 a1)
{
  return *(a1 + 308);
}

//----- (000000000051FD98) ----------------------------------------------------
__int64 __fastcall LogicCharacterClient::getState(__int64 a1)
{
  return *(a1 + 72);
}

//----- (000000000055B14C) ----------------------------------------------------
__int64 __fastcall LogicCharacterClient::isShocked(__int64 a1)
{
  __int64 v1; // x8
  __int64 v2; // x10

  v1 = *(a1 + 164);
  if ( v1 < 1 )
    return 0;
  v2 = 0;
  while ( *(*(a1 + 152) + 4 * v2) != 3 )
  {
    if ( ++v2 >= v1 )
      return 0;
  }
  return 1;
}

//----- (0000000000565578) ----------------------------------------------------
__int64 __fastcall LogicCharacterClient::getSnakeOilStackCount(__int64 a1)
{
  __int64 v1; // x8
  int32x4_t *v2; // x9
  __int64 v3; // x10
  __int64 result; // x0
  int32x4_t *v5; // x11
  int32x4_t v6; // q0
  int32x4_t v7; // q1
  unsigned __int64 v8; // x12
  int32x4_t v9; // q2
  int32x4_t v10; // q3
  int32x4_t v11; // q4
  __int32 v12; // w11

  v1 = *(a1 + 164);
  if ( v1 < 1 )
    return 0;
  v2 = *(a1 + 152);
  if ( v1 > 7 )
  {
    v3 = v1 & 0x7FFFFFF8;
    v5 = v2 + 1;
    v6 = 0u;
    v7.n128_u64[0] = 0x400000004LL;
    v7.n128_u64[1] = 0x400000004LL;
    v8 = v1 & 0xFFFFFFFFFFFFFFF8LL;
    v9 = 0u;
    do
    {
      v10 = v5[-1];
      v11 = *v5;
      v8 -= 8LL;
      v5 += 2;
      v6 = vsubq_s32(v6, vceqq_s32(v10, v7));
      v9 = vsubq_s32(v9, vceqq_s32(v11, v7));
    }
    while ( v8 );
    result = vaddvq_s32(vaddq_s32(v9, v6));
    if ( v3 == v1 )
      return result;
  }
  else
  {
    v3 = 0;
    LODWORD(result) = 0;
  }
  do
  {
    v12 = v2->n128_i32[v3++];
    if ( v12 == 4 )
      result = (result + 1);
    else
      result = result;
  }
  while ( v3 < v1 );
  return result;
}
// 5655A4: mask 0xFFFFFFFFFFFFFFF8 is shortened because x8.8 <= 0x7FFFFFFF

//----- (0000000000593440) ----------------------------------------------------
__int64 __fastcall LogicCharacterClient::getPrimarySkillCoodownMs(__int64 a1)
{
  __int64 v1; // x8

  if ( *(a1 + 116) && (v1 = **(a1 + 104)) != 0 )
    return *(v1 + 12);
  else
    return 0;
}

//----- (0000000000596004) ----------------------------------------------------
__int64 __fastcall LogicCharacterClient::getMoveAngle(__int64 a1)
{
  return *(a1 + 76);
}

//----- (00000000005C3F2C) ----------------------------------------------------
_DWORD *__fastcall LogicCharacterClient::getControlledProjectile(__int64 a1, __int64 a2)
{
  __int64 GameObjects; // x0
  __int64 v4; // x22
  _QWORD *v5; // x20
  __int64 v6; // x23
  _DWORD *v7; // x21
  __int64 ProjectileData; // x0

  GameObjects = LogicGameObjectManagerClient::getGameObjects(*(a2 + 40));
  v4 = *(GameObjects + 12);
  if ( v4 < 1 )
    return 0;
  v5 = GameObjects;
  v6 = 0;
  while ( 1 )
  {
    v7 = *(*v5 + 8 * v6);
    if ( (*(*v7 + 40LL))(v7) == 1 )
    {
      ProjectileData = LogicProjectileClient::getProjectileData(v7);
      if ( LogicProjectileData::getTravelType(ProjectileData) == 5 && v7[15] == *(a1 + 60) )
        break;
    }
    if ( v4 == ++v6 )
      return 0;
  }
  return v7;
}
// 70D2C4: using guessed type __int64 __fastcall LogicGameObjectManagerClient::getGameObjects(_QWORD);

//----- (00000000005D8178) ----------------------------------------------------
__int64 __fastcall LogicCharacterClient::getLinkedCarryable(__int64 a1, __int64 a2)
{
  __int64 GameObjects; // x0
  __int64 v4; // x8
  __int64 *v5; // x21
  __int64 v6; // x22
  __int64 v7; // x20
  __int64 Data; // x0
  int v9; // w23
  int GlobalID; // w0

  GameObjects = LogicGameObjectManagerClient::getGameObjects(*(a2 + 40));
  v4 = *(GameObjects + 12);
  if ( !v4 )
    return 0;
  v5 = *GameObjects;
  v6 = 8 * v4;
  while ( 1 )
  {
    v7 = *v5;
    if ( !(*(**v5 + 40LL))(*v5) )
    {
      Data = LogicGameObjectClient::getData(v7);
      if ( LogicCharacterData::isCarryable(Data) )
      {
        v9 = *(a1 + 236);
        GlobalID = LogicGameObjectClient::getGlobalID(v7);
        if ( v9 == GlobalID::getInstanceID(GlobalID) )
          break;
      }
    }
    v6 -= 8;
    ++v5;
    if ( !v6 )
      return 0;
  }
  return v7;
}
// 70D2C4: using guessed type __int64 __fastcall LogicGameObjectManagerClient::getGameObjects(_QWORD);

//----- (00000000005E8BCC) ----------------------------------------------------
__int64 __fastcall LogicCharacterClient::isWhirlwindActive(__int64 a1)
{
  __int64 v2; // x21
  __int64 v3; // x20

  if ( *(a1 + 116) < 1 )
    return 0;
  v2 = 0;
  while ( 1 )
  {
    v3 = *(*(a1 + 104) + 8 * v2);
    if ( *(LogicSkillClient::getData(v3) + 192) == 8 && *(v3 + 8) > 0 )
      break;
    if ( ++v2 >= *(a1 + 116) )
      return 0;
  }
  return 1;
}

//----- (000000000060070C) ----------------------------------------------------
__int64 __fastcall LogicCharacterClient::isShieldActive(__int64 a1)
{
  __int64 v2; // x21
  __int64 v3; // x20

  if ( *(a1 + 116) < 1 )
    return 0;
  v2 = 0;
  while ( 1 )
  {
    v3 = *(*(a1 + 104) + 8 * v2);
    if ( *(LogicSkillClient::getData(v3) + 192) == 7 && *(v3 + 8) > 0 )
      break;
    if ( ++v2 >= *(a1 + 116) )
      return 0;
  }
  return 1;
}

//----- (00000000006188F8) ----------------------------------------------------
__int64 __fastcall LogicCharacterClient::getSpeedBuff(__int64 a1)
{
  return *(a1 + 124);
}

//----- (0000000000639004) ----------------------------------------------------
__int64 __fastcall LogicCharacterClient::getSkill(__int64 a1, int a2)
{
  __int64 v4; // x22
  __int64 v5; // x21

  if ( *(a1 + 116) < 1 )
    return 0;
  v4 = 0;
  while ( 1 )
  {
    v5 = *(*(a1 + 104) + 8 * v4);
    if ( *(LogicSkillClient::getData(v5) + 192) == a2 )
      break;
    if ( ++v4 >= *(a1 + 116) )
      return 0;
  }
  return v5;
}

//----- (000000000063B19C) ----------------------------------------------------
__int64 __fastcall LogicCharacterClient::getChargeUpTimeMs(__int64 a1)
{
  return *(a1 + 300);
}

//----- (0000000000687078) ----------------------------------------------------
__int64 __fastcall LogicCharacterClient::getTicksSincePreviousSummon(__int64 a1)
{
  return *(a1 + 312);
}

//----- (000000000068FA14) ----------------------------------------------------
__int64 __fastcall LogicCharacterClient::getAttackAngle(__int64 a1)
{
  return *(a1 + 80);
}

//----- (00000000006B9414) ----------------------------------------------------
__int64 __fastcall LogicCharacterClient::hasSlowDebuffClient(__int64 a1)
{
  return *(a1 + 182);
}

//----- (00000000006CABBC) ----------------------------------------------------
__int64 __fastcall LogicCharacterClient::getCurrentChargeUpMs(__int64 a1)
{
  return *(a1 + 292);
}

//----- (00000000006CC898) ----------------------------------------------------
__int64 __fastcall LogicCharacterClient::getSkill(__int64 a1, __int64 a2)
{
  __int64 v4; // x22
  __int64 v5; // x21

  if ( *(a1 + 116) < 1 )
    return 0;
  v4 = 0;
  while ( 1 )
  {
    v5 = *(*(a1 + 104) + 8 * v4);
    if ( LogicSkillClient::getData(v5) == a2 )
      break;
    if ( ++v4 >= *(a1 + 116) )
      return 0;
  }
  return v5;
}

//----- (00000000006F9C9C) ----------------------------------------------------
long double __fastcall LogicCharacterClient::destruct(__int64 a1)
{
  int v2; // w8
  __int64 i; // x21
  __int64 v4; // x9
  void *v5; // x20
  __int64 v7; // x19

  LogicGameObjectClient::destruct(a1);
  v2 = *(a1 + 116);
  if ( v2 >= 1 )
  {
    for ( i = 0; i < v2; ++i )
    {
      v4 = *(a1 + 104);
      v5 = *(v4 + 8 * i);
      if ( v5 )
      {
        LogicSkillClient::destruct(*(v4 + 8 * i));
        ___ZdlPv(v5);
        v2 = *(a1 + 116);
      }
    }
  }
  *(a1 + 80) = 90;
  *(a1 + 72) = 0x5A00000000LL;
  *(a1 + 144) = 0;
  *(a1 + 242) = 0;
  *(a1 + 140) = 0;
  *(a1 + 188) = 0;
  *(a1 + 92) = 0;
  *(a1 + 84) = 0;
  *(a1 + 120) = 0;
  *(a1 + 128) = 0;
  *(a1 + 136) = 0;
  *(a1 + 172) = 0;
  *(a1 + 178) = 0;
  *(a1 + 224) = 0;
  *(a1 + 232) = 0;
  *(a1 + 240) = 0;
  *(a1 + 168) = 0;
  *(a1 + 308) = 0;
  *(a1 + 236) = -1;
  *(a1 + 244) = 0;
  v7 = a1 + 244;
  *(v7 + 88) = 0;
  v7 += 88;
  *(v7 - 40) = 0;
  v7 -= 40;
  *(v7 + 20) = -1;
  *(v7 - 24) = 0;
  *(v7 - 40) = 0;
  *(v7 - 32) = 0;
  *(v7 - 20) = 0;
  *(v7 - 12) = 0;
  *(v7 - 4) = 0;
  *(v7 + 6) = 0;
  *(v7 + 24) = 0;
  *(v7 + 28) = -1;
  *(v7 + 36) = 0;
  *(v7 - 106) = 0;
  *(v7 + 56) = 0;
  *(v7 + 45) = 0;
  *(v7 + 60) = xmmword_B998B0;
  return *&xmmword_B998B0;
}
// B998B0: using guessed type __int128 xmmword_B998B0;

//----- (0000000000705FD0) ----------------------------------------------------
__int64 __fastcall LogicCharacterClient::getDamageEffect(__int64 a1)
{
  __int64 Data; // x0

  Data = LogicGameObjectClient::getData(a1);
  return LogicCharacterData::getDamageEffect(Data);
}

//----- (0000000000709B20) ----------------------------------------------------
__int64 __fastcall LogicCharacterClient::getCarryableCarrier(__int64 a1, __int64 a2)
{
  __int64 GameObjects; // x0
  __int64 v4; // x8
  __int64 *v5; // x21
  __int64 v6; // x22
  __int64 v7; // x20
  __int64 Data; // x0
  int v9; // w23
  int GlobalID; // w0

  GameObjects = LogicGameObjectManagerClient::getGameObjects(*(a2 + 40));
  v4 = *(GameObjects + 12);
  if ( !v4 )
    return 0;
  v5 = *GameObjects;
  v6 = 8 * v4;
  while ( 1 )
  {
    v7 = *v5;
    if ( !(*(**v5 + 40LL))(*v5) )
    {
      Data = LogicGameObjectClient::getData(v7);
      if ( LogicCharacterData::isHero(Data) )
      {
        v9 = *(v7 + 236);
        GlobalID = LogicGameObjectClient::getGlobalID(a1);
        if ( v9 == GlobalID::getInstanceID(GlobalID) )
          break;
      }
    }
    v6 -= 8;
    ++v5;
    if ( !v6 )
      return 0;
  }
  return v7;
}
// 70D2C4: using guessed type __int64 __fastcall LogicGameObjectManagerClient::getGameObjects(_QWORD);

//----- (000000000070CE9C) ----------------------------------------------------
bool __fastcall LogicCharacterClient::isAlive(__int64 a1)
{
  return *(a1 + 88) > 0;
}

//----- (000000000071C3F8) ----------------------------------------------------
bool __fastcall LogicCharacterClient::canMoveAndUseThisSkillSimultaneously(__int64 a1, __int64 a2)
{
  return !a2 || LogicSkillData::canMoveAtSameTime(a2);
}

//----- (0000000000729A6C) ----------------------------------------------------
__int64 __fastcall LogicCharacterClient::isMinionSummoned(__int64 a1)
{
  return *(a1 + 305);
}

//----- (00000000007B4E08) ----------------------------------------------------
bool __fastcall LogicCharacterClient::chargesUpAttack(__int64 a1)
{
  return *(a1 + 296) == 1;
}

//----- (00000000007B6E4C) ----------------------------------------------------
__int64 __fastcall LogicCharacterClient::isPoisoned(__int64 a1)
{
  __int64 v1; // x8
  __int64 v2; // x10

  v1 = *(a1 + 164);
  if ( v1 < 1 )
    return 0;
  v2 = 0;
  while ( *(*(a1 + 152) + 4 * v2) != 1 )
  {
    if ( ++v2 >= v1 )
      return 0;
  }
  return 1;
}

//----- (00000000007BF8E0) ----------------------------------------------------
__int64 __fastcall LogicCharacterClient::getMovementSpeed(__int64 a1, __int64 a2)
{
  __int64 Data; // x0
  unsigned int Speed; // w0
  unsigned int v6; // w21
  bool v7; // zf
  int v8; // w0
  unsigned int v9; // w19

  Data = LogicGameObjectClient::getData(a1);
  Speed = LogicCharacterData::getSpeed(Data);
  if ( *(a1 + 332) <= 0 )
    v6 = Speed;
  else
    v6 = Speed + 170;
  v7 = (LogicBattleModeClient::hasEventModifier(a2, 14) & 1) == 0;
  v8 = *(a2 + 308);
  if ( v7 )
    v9 = v6;
  else
    v9 = v6 + 350;
  if ( LogicGameModeUtil::isBigGameBoss(v8, a1) )
    v9 += *(LogicDataTables::getGlobals() + 184);
  return v9;
}

//----- (0000000000895AB4) ----------------------------------------------------
__int64 __fastcall LogicCharacterClient::calculateChargeUp(_DWORD *a1, __int64 a2)
{
  __int64 result; // x0
  __int64 v5; // x21
  int v6; // w1
  int v7; // w2
  __int64 *v8; // x20

  result = LogicGameObjectClient::getData(a1);
  v5 = *(result + 432);
  if ( v5 )
  {
    result = LogicSkillData::chargesUpAttack(*(result + 432));
    if ( (result & 1) != 0 )
    {
      a1[74] = 1;
      result = LogicSkillData::getChargeUpTimeMs(v5);
LABEL_11:
      a1[75] = result;
      return result;
    }
  }
  if ( !a2 )
    return result;
  if ( (LogicPlayer::getCardValueForPassive(a2, 60, 1) & 0x80000000) == 0 )
  {
    a1[74] = 2;
    v6 = 60;
LABEL_9:
    v7 = 3;
LABEL_10:
    result = LogicPlayer::getCardValueForPassive(a2, v6, v7);
    goto LABEL_11;
  }
  if ( (LogicPlayer::getCardValueForPassive(a2, 64, 1) & 0x80000000) == 0 )
  {
    v6 = 64;
    a1[74] = 1;
    goto LABEL_9;
  }
  if ( (LogicPlayer::getCardValueForPassive(a2, 66, 1) & 0x80000000) == 0 )
  {
    a1[74] = 3;
    v6 = 66;
    v7 = 2;
    goto LABEL_10;
  }
  result = LogicPlayer::getCardValueForPassive(a2, 67, 1);
  if ( (result & 0x80000000) == 0 )
  {
    a1[75] = result;
    a1[74] = 4;
    a1[73] = result;
    return result;
  }
  result = LogicPlayer::getCardValueForPassive(a2, 82, 1);
  if ( (result & 0x80000000) == 0 )
  {
    a1[75] = result;
LABEL_21:
    *(a1 + 73) = 0x600000000LL;
    return result;
  }
  result = LogicPlayer::getCardValueForPassive(a2, 101, 1);
  if ( (result & 0x80000000) == 0 )
  {
    a1[75] = 50 * result;
    goto LABEL_21;
  }
  v8 = *(a2 + 264);
  if ( v8 )
  {
    result = LogicAccessoryData::shouldShowCountdown(*v8);
    if ( (result & 1) != 0 )
    {
      a1[74] = 7;
      result = LogicAccessoryData::getActiveTicks(*v8);
      a1[75] = 50 * result;
      a1[73] = 0;
    }
  }
  return result;
}

//----- (0000000000899FD4) ----------------------------------------------------
bool __fastcall LogicCharacterClient::isAttackChargedUp(_DWORD *a1)
{
  return a1[74] == 1 && a1[73] >= a1[75];
}

//----- (00000000008B581C) ----------------------------------------------------
__int64 __fastcall LogicCharacterClient::isBurning(__int64 a1)
{
  __int64 v1; // x8
  __int64 v2; // x10

  v1 = *(a1 + 164);
  if ( v1 < 1 )
    return 0;
  v2 = 0;
  while ( *(*(a1 + 152) + 4 * v2) != 2 )
  {
    if ( ++v2 >= v1 )
      return 0;
  }
  return 1;
}

//----- (00000000008CDC9C) ----------------------------------------------------
__int64 __fastcall LogicCharacterClient::hasRuffsBuffClient(__int64 a1)
{
  return *(a1 + 341);
}

//----- (00000000008F1EE0) ----------------------------------------------------
__int64 LogicCharacterClient::getSizeSubtilesForPathfinding()
{
  return 1;
}

//----- (00000000008F7978) ----------------------------------------------------
bool __fastcall LogicCharacterClient::hasAmmo(__int64 a1)
{
  return !*(LogicGameObjectClient::getData(a1) + 432) || *(**(a1 + 104) + 16LL) > 999;
}

//----- (0000000000907CE0) ----------------------------------------------------
__int64 LogicCharacterClient::isImmortalityActive()
{
  return 0;
}

//----- (00000000009427AC) ----------------------------------------------------
__int64 __fastcall LogicCharacterClient::getSkillRechargeMs(__int64 a1, __int64 a2)
{
  __int64 *v2; // x8
  __int64 v4; // x22
  int v5; // w23
  __int64 Data; // x0
  int MaxCharge; // w0
  __int64 v9; // x8
  int v10; // w19
  __int64 v11; // x1
  int RechargeTime; // w8
  __int64 result; // x0
  int v14; // w22
  int v15; // w0
  int v16; // w8
  int v17; // w21
  int i; // w9

  if ( !*(a1 + 116) )
    return 0;
  v2 = *(a1 + 104);
  v4 = *v2;
  if ( !*v2 )
    return 0;
  v5 = *(v4 + 16);
  Data = LogicSkillClient::getData(*v2);
  MaxCharge = LogicSkillData::getMaxCharge(Data);
  v9 = *(a1 + 60);
  v10 = MaxCharge;
  if ( (v9 & 0x80000000) != 0 )
    v11 = 0;
  else
    v11 = *(*a2 + 8 * v9);
  RechargeTime = LogicSkillClient::getRechargeTime(v4, v11);
  result = 0;
  if ( v10 >= 1 && RechargeTime >= 1 )
  {
    v14 = 100 * RechargeTime;
    v15 = LogicMath::max(1, *(a1 + 336) + 100);
    v16 = *(a2 + 308);
    v17 = v14 / v15;
    if ( LogicGameModeUtil::isBigGameBoss(v16, a1) )
      v17 = 10 * v17 / *(LogicDataTables::getGlobals() + 188);
    for ( i = 1000; ; i += 1000 )
    {
      if ( v5 >= -200000 / v17 + i )
      {
        result = (i - v5);
        if ( i > v5 )
          break;
      }
      if ( !--v10 )
        return 0;
    }
  }
  return result;
}

//----- (0000000000957B54) ----------------------------------------------------
__int64 __fastcall LogicCharacterClient::getUltiSkill(__int64 a1)
{
  return *(LogicGameObjectClient::getData(a1) + 440);
}

//----- (0000000000958C3C) ----------------------------------------------------
__int64 __fastcall LogicCharacterClient::getCurrentActiveOrCastingSkill(__int64 a1)
{
  __int64 v2; // x21
  __int64 v3; // x20
  __int64 Data; // x0

  if ( *(a1 + 116) < 1 )
    return 0;
  v2 = 0;
  while ( 1 )
  {
    v3 = *(*(a1 + 104) + 8 * v2);
    if ( *(v3 + 20) )
    {
      Data = LogicSkillClient::getData(*(*(a1 + 104) + 8 * v2));
      if ( LogicSkillData::getCastingTime(Data) > 0 )
        break;
    }
    if ( *(v3 + 8) >= 1 )
      break;
    if ( ++v2 >= *(a1 + 116) )
      return 0;
  }
  return LogicSkillClient::getData(v3);
}

//----- (000000000097EB98) ----------------------------------------------------
__int64 __fastcall LogicCharacterClient::isUsingUltiCurrently(__int64 a1)
{
  return *(a1 + 241);
}

//----- (00000000009A1CE4) ----------------------------------------------------
void __fastcall LogicCharacterClient::~LogicCharacterClient(_QWORD *a1)
{
  void *v2; // x0
  _QWORD *v3; // x20
  void *v4; // x0
  void *v5; // x0
  void *v6; // x0

  *a1 = off_D726C8;
  v3 = a1 + 26;
  v2 = a1[26];
  if ( v2 )
    ___ZdaPv(v2);
  *v3 = 0;
  v3[1] = 0;
  v4 = a1[24];
  if ( v4 )
    ___ZdaPv(v4);
  a1[24] = 0;
  a1[25] = 0;
  v5 = a1[19];
  if ( v5 )
    ___ZdaPv(v5);
  a1[19] = 0;
  a1[20] = 0;
  v6 = a1[13];
  if ( v6 )
    ___ZdaPv(v6);
  ___ZdlPv(a1);
}
// D726C8: using guessed type void (__fastcall *off_D726C8[2])(LogicCharacterClient *__hidden this);

//----- (00000000009E2A54) ----------------------------------------------------
__int64 LogicCharacterClient::getType()
{
  return 0;
}

//----- (00000000009E58C4) ----------------------------------------------------
void __fastcall LogicCharacterClient::~LogicCharacterClient(_QWORD *a1)
{
  void *v2; // x0
  _QWORD *v3; // x20
  void *v4; // x0
  void *v5; // x0
  void *v6; // x0
  _QWORD *v7; // x19
  void *v8; // t1

  *a1 = off_D726C8;
  v3 = a1 + 26;
  v2 = a1[26];
  if ( v2 )
    ___ZdaPv(v2);
  *v3 = 0;
  v3[1] = 0;
  v4 = a1[24];
  if ( v4 )
    ___ZdaPv(v4);
  a1[24] = 0;
  a1[25] = 0;
  v5 = a1[19];
  if ( v5 )
    ___ZdaPv(v5);
  a1[19] = 0;
  a1[20] = 0;
  v8 = a1[13];
  v7 = a1 + 13;
  v6 = v8;
  if ( v8 )
    ___ZdaPv(v6);
  *v7 = 0;
  v7[1] = 0;
}
// D726C8: using guessed type void (__fastcall *off_D726C8[2])(LogicCharacterClient *__hidden this);
