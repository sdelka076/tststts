//
// Group: LogicCardData
// Total functions: 32
//

//----- (00000000001D16C4) ----------------------------------------------------
__int64 __fastcall LogicCardData::getValue2(__int64 a1)
{
  return *(a1 + 140);
}

//----- (0000000000269120) ----------------------------------------------------
// Alternative name is '_ZN13LogicCardDataC1EP6CSVRowP14LogicDataTable'
long double __fastcall LogicCardData::LogicCardData(__int64 a1, __int64 a2, __int64 a3)
{
  long double result; // q0

  LogicData::LogicData(a1, a2, a3);
  *a1 = off_D64620;
  *(a1 + 88) = 0u;
  *(a1 + 104) = 0u;
  *(a1 + 120) = 0u;
  *(a1 + 132) = 0u;
  *&result = 0u;
  return result;
}
// D64620: using guessed type void (__fastcall *off_D64620[2])(LogicData *__hidden this);

//----- (000000000026B4F8) ----------------------------------------------------
void *__fastcall LogicCardData::getPowerNumberTID(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicCardData::sm_columnIndexPowerNumberTID);
}
// DF1B90: using guessed type int LogicCardData::sm_columnIndexPowerNumberTID;

//----- (0000000000273428) ----------------------------------------------------
__int64 __fastcall LogicCardData::getTarget(__int64 a1)
{
  return *(a1 + 88);
}

//----- (0000000000278C28) ----------------------------------------------------
bool __fastcall LogicCardData::dontUpgradeStat(__int64 a1, int a2)
{
  return a2 <= 1 && CSVRow::getBooleanValueAt(*(a1 + 8), LogicCardData::sm_columnIndexDontUpgradeStat);
}
// D91580: using guessed type int LogicCardData::sm_columnIndexDontUpgradeStat;

//----- (00000000002C694C) ----------------------------------------------------
__int64 __fastcall LogicCardData::getRequiredCard(__int64 a1)
{
  return *(a1 + 96);
}

//----- (00000000002D8870) ----------------------------------------------------
void *__fastcall LogicCardData::getPowerIcon2ExportName(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicCardData::sm_columnIndexPowerIcon2ExportName);
}
// 11E2AEC: using guessed type int LogicCardData::sm_columnIndexPowerIcon2ExportName;

//----- (00000000002DC3E8) ----------------------------------------------------
__int64 __fastcall LogicCardData::getBaseValue3(__int64 a1)
{
  __int64 v2; // x0
  __int64 result; // x0
  __int64 SummonedCharacter; // x0
  __int64 v5; // x0
  __int64 SpawnedPet; // x0

  v2 = *(a1 + 104);
  if ( !v2 )
    return *(a1 + 144);
  result = LogicSkillData::getSummonedCharacter(v2);
  if ( result )
  {
    SummonedCharacter = LogicSkillData::getSummonedCharacter(*(a1 + 104));
    result = LogicCharacterData::getSpawnedPet(SummonedCharacter);
    if ( result )
    {
      v5 = LogicSkillData::getSummonedCharacter(*(a1 + 104));
      SpawnedPet = LogicCharacterData::getSpawnedPet(v5);
      return LogicCharacterData::getAutoAttackDamage(SpawnedPet);
    }
  }
  return result;
}

//----- (00000000002E58D8) ----------------------------------------------------
void *__fastcall LogicCardData::getPowerNumber2TID(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicCardData::sm_columnIndexPowerNumber2TID);
}
// 106FD74: using guessed type int LogicCardData::sm_columnIndexPowerNumber2TID;

//----- (00000000003E8850) ----------------------------------------------------
__int64 __fastcall LogicCardData::getBaseValue2(__int64 a1)
{
  __int64 v2; // x0
  __int64 result; // x0
  __int64 SummonedCharacter; // x0

  v2 = *(a1 + 104);
  if ( !v2 )
    return *(a1 + 140);
  result = LogicSkillData::getSummonedCharacter(v2);
  if ( result )
  {
    SummonedCharacter = LogicSkillData::getSummonedCharacter(*(a1 + 104));
    return LogicCharacterData::getHitpoints(SummonedCharacter);
  }
  return result;
}

//----- (00000000003F5ED8) ----------------------------------------------------
__int64 __fastcall LogicCardData::getStatIncreasePerLevel(__int64 a1, int a2)
{
  int CardPower; // w0
  bool v5; // cc
  int v6; // w19

  CardPower = LogicDataTables::getCardPower(0, a1, a2);
  v5 = a2 < 2;
  v6 = CardPower;
  if ( !v5 )
    return (CardPower / 20);
  if ( CSVRow::getBooleanValueAt(*(a1 + 8), LogicCardData::sm_columnIndexDontUpgradeStat) )
    return 0;
  return (v6 / 20);
}
// D91580: using guessed type int LogicCardData::sm_columnIndexDontUpgradeStat;

//----- (0000000000408E68) ----------------------------------------------------
__int64 __fastcall LogicCardData::getSkill(__int64 a1)
{
  return *(a1 + 104);
}

//----- (000000000054ADE0) ----------------------------------------------------
__int64 __fastcall LogicCardData::getCardValue(unsigned int *a1, int a2)
{
  switch ( a2 )
  {
    case 3:
      return a1[36];
    case 2:
      return a1[35];
    case 1:
      return a1[34];
  }
  return 0xFFFFFFFFLL;
}

//----- (0000000000551D8C) ----------------------------------------------------
__int64 __fastcall LogicCardData::getType(__int64 a1)
{
  return *(a1 + 120);
}

//----- (0000000000593C30) ----------------------------------------------------
__int64 __fastcall LogicCardData::getValue(__int64 a1)
{
  return *(a1 + 136);
}

//----- (0000000000597594) ----------------------------------------------------
__int64 __fastcall LogicCardData::getAccessory(__int64 a1)
{
  return *(a1 + 112);
}

//----- (00000000005D8808) ----------------------------------------------------
__int64 __fastcall LogicCardData::useHealIcon(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 SummonedCharacter; // x0
  __int64 Projectile; // x0

  v2 = *(a1 + 104);
  if ( !v2 || !LogicSkillData::getProjectile(v2) )
    return 0;
  if ( LogicSkillData::getSummonedCharacter(*(a1 + 104))
    && (v3 = LogicSkillData::getSummonedCharacter(*(a1 + 104)), LogicCharacterData::getAreaEffect(v3)) )
  {
    SummonedCharacter = LogicSkillData::getSummonedCharacter(*(a1 + 104));
    if ( (*(LogicCharacterData::getAreaEffect(SummonedCharacter) + 144) - 3) > 1 )
      return 0;
  }
  else
  {
    Projectile = LogicSkillData::getProjectile(*(a1 + 104));
    if ( LogicProjectileData::getHealOwnPercent(Projectile) <= 0 )
      return 0;
  }
  return 1;
}

//----- (000000000060CD40) ----------------------------------------------------
__int64 __fastcall LogicCardData::getMetaType(__int64 a1)
{
  return *(a1 + 124);
}

//----- (00000000006D0FC8) ----------------------------------------------------
__int64 __fastcall LogicCardData::getRarity(__int64 a1, __int64 a2)
{
  __int64 Home; // x0
  __int64 PlayerData; // x0
  int CurrentBrawlPassSeason; // w0
  int v6; // w8
  int v7; // w8
  int v8; // w8

  Home = LogicHomeMode::getHome(a2);
  PlayerData = LogicClientHome::getPlayerData(Home);
  CurrentBrawlPassSeason = LogicDailyData::getCurrentBrawlPassSeason(PlayerData);
  v6 = *(a1 + 132);
  if ( !v6 )
    return *(a1 + 128);
  v7 = v6 - CurrentBrawlPassSeason + 4;
  if ( *(a1 + 128) >= v7 )
    v7 = *(a1 + 128);
  v8 = v7 & ~(v7 >> 31);
  if ( v8 >= 5 )
    return 5;
  else
    return v8;
}

//----- (00000000006F03C0) ----------------------------------------------------
bool __fastcall LogicCardData::isLockedForChronos(__int64 a1)
{
  return CSVRow::getBooleanValueAt(*(a1 + 8), LogicCardData::sm_columnIndexLockedForChronos);
}
// DA2994: using guessed type int LogicCardData::sm_columnIndexLockedForChronos;

//----- (0000000000724470) ----------------------------------------------------
__int64 __fastcall LogicCardData::getRarity(__int64 a1, int a2)
{
  int v2; // w8
  int v3; // w8
  int v4; // w8

  v2 = *(a1 + 132);
  if ( !v2 )
    return *(a1 + 128);
  v3 = v2 - a2 + 4;
  if ( *(a1 + 128) >= v3 )
    v3 = *(a1 + 128);
  v4 = v3 & ~(v3 >> 31);
  if ( v4 >= 5 )
    return 5;
  else
    return v4;
}

//----- (000000000075FEA8) ----------------------------------------------------
void *__fastcall LogicCardData::getPowerIcon1ExportName(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicCardData::sm_columnIndexPowerIcon1ExportName);
}
// 1057CE4: using guessed type int LogicCardData::sm_columnIndexPowerIcon1ExportName;

//----- (00000000007C8144) ----------------------------------------------------
void __fastcall LogicCardData::createReferences(__int64 a1)
{
  __int64 Table; // x0
  void *ValueAt; // x0
  void *v4; // x0
  int IntegerValueAt; // w0
  __int64 v6; // x8
  int *v7; // x21
  void *v8; // x0
  void *v9; // x0
  int v10; // w8
  void *v11; // x0
  void *v12; // x0
  const char *v13; // [xsp+0h] [xbp-60h]
  _BYTE v14[16]; // [xsp+8h] [xbp-58h] BYREF
  _BYTE v15[16]; // [xsp+18h] [xbp-48h] BYREF
  _QWORD v16[3]; // [xsp+28h] [xbp-38h] BYREF

  v16[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  LogicData::createReferences(a1);
  if ( !CSVRow::getRowOffset(*(a1 + 8)) )
  {
    Table = CSVRow::getTable(*(a1 + 8));
    LogicCardData::resetStatics(Table);
  }
  ValueAt = CSVRow::getValueAt(*(a1 + 8), LogicCardData::sm_columnIndexTarget);
  *(a1 + 88) = LogicDataTables::getCharacterByName(ValueAt, 0);
  v4 = CSVRow::getValueAt(*(a1 + 8), LogicCardData::sm_columnIndexRequiredCard);
  *(a1 + 96) = LogicDataTables::getCardByName(v4, 0);
  *(a1 + 124) = CSVRow::getIntegerValueAt(*(a1 + 8), LogicCardData::sm_columnIndexMetaType);
  *(a1 + 136) = CSVRow::getIntegerValueAt(*(a1 + 8), LogicCardData::sm_columnIndexValue);
  *(a1 + 140) = CSVRow::getIntegerValueAt(*(a1 + 8), LogicCardData::sm_columnIndexValue2);
  IntegerValueAt = CSVRow::getIntegerValueAt(*(a1 + 8), LogicCardData::sm_columnIndexValue3);
  v6 = *(a1 + 88);
  *(a1 + 144) = IntegerValueAt;
  if ( !v6 )
  {
    LogicData::getName(a1);
    String::format(v16, "Cant find target for card! %s", v13);
    Debugger::error(v16);
    String::~String(v16);
  }
  *(a1 + 120) = 118;
  v7 = (a1 + 120);
  v8 = CSVRow::getValueAt(*(a1 + 8), LogicCardData::sm_columnIndexType);
  String::String(v15, v8);
  if ( String::equals(v15, "hp") )
  {
    *v7 = 1;
LABEL_246:
    v10 = *v7;
    goto LABEL_247;
  }
  if ( String::equals(v15, "unlock") )
  {
    *v7 = 0;
    goto LABEL_246;
  }
  if ( String::equals(v15, "prey_on_the_weak") )
  {
    *v7 = 2;
    goto LABEL_246;
  }
  if ( String::equals(v15, "pet") )
  {
    *v7 = 3;
    goto LABEL_246;
  }
  if ( String::equals(v15, "main_attack_burn") )
  {
    *v7 = 4;
    goto LABEL_246;
  }
  if ( String::equals(v15, "cactus_heal") )
  {
    *v7 = 5;
    goto LABEL_246;
  }
  if ( String::equals(v15, "repair_turret") )
  {
    *v7 = 6;
    goto LABEL_246;
  }
  if ( String::equals(v15, "berserker") )
  {
    *v7 = 7;
    goto LABEL_246;
  }
  if ( String::equals(v15, "ambush") )
  {
    *v7 = 8;
    goto LABEL_246;
  }
  if ( String::equals(v15, "pet_lifesteal") )
  {
    *v7 = 9;
    goto LABEL_246;
  }
  if ( String::equals(v15, "spot_from_air") )
  {
    *v7 = 10;
    goto LABEL_246;
  }
  if ( String::equals(v15, "spot") )
  {
    *v7 = 11;
    goto LABEL_246;
  }
  if ( String::equals(v15, "black_hole_monster") )
  {
    *v7 = 12;
    goto LABEL_246;
  }
  if ( String::equals(v15, "heal_self_main_attack") )
  {
    *v7 = 13;
    goto LABEL_246;
  }
  if ( String::equals(v15, "steal_souls") )
  {
    *v7 = 14;
    goto LABEL_246;
  }
  if ( String::equals(v15, "steal_souls2") )
  {
    *v7 = 25;
    goto LABEL_246;
  }
  if ( String::equals(v15, "speed_full_ammo") )
  {
    *v7 = 26;
    goto LABEL_246;
  }
  if ( String::equals(v15, "heal_forest") )
  {
    *v7 = 27;
    goto LABEL_246;
  }
  if ( String::equals(v15, "self_destruct") )
  {
    *v7 = 15;
    goto LABEL_246;
  }
  if ( String::equals(v15, "pushback_self") )
  {
    *v7 = 16;
    goto LABEL_246;
  }
  if ( String::equals(v15, "heal_others_main_attack") )
  {
    *v7 = 17;
    goto LABEL_246;
  }
  if ( String::equals(v15, "bounced_bullets_stronger") )
  {
    *v7 = 18;
    goto LABEL_246;
  }
  if ( String::equals(v15, "fire_dot_ulti") )
  {
    *v7 = 19;
    goto LABEL_246;
  }
  if ( String::equals(v15, "last_stand") )
  {
    *v7 = 20;
    goto LABEL_246;
  }
  if ( String::equals(v15, "cripple") )
  {
    *v7 = 21;
    goto LABEL_246;
  }
  if ( String::equals(v15, "barrel_defense") )
  {
    *v7 = 22;
    goto LABEL_246;
  }
  if ( String::equals(v15, "freeze") )
  {
    *v7 = 23;
    goto LABEL_246;
  }
  if ( String::equals(v15, "heal_main_attack") )
  {
    *v7 = 24;
    goto LABEL_246;
  }
  if ( String::equals(v15, "speed_invisible") )
  {
    *v7 = 31;
    goto LABEL_246;
  }
  if ( String::equals(v15, "improved_kickback") )
  {
    *v7 = 32;
    goto LABEL_246;
  }
  if ( String::equals(v15, "projectile_speed") )
  {
    *v7 = 33;
    goto LABEL_246;
  }
  if ( String::equals(v15, "repair_self") )
  {
    *v7 = 34;
    goto LABEL_246;
  }
  if ( String::equals(v15, "aoe_regenerate") )
  {
    *v7 = 28;
    goto LABEL_246;
  }
  if ( String::equals(v15, "speed") )
  {
    *v7 = 29;
    goto LABEL_246;
  }
  if ( String::equals(v15, "skill") )
  {
    *v7 = 30;
LABEL_75:
    v9 = CSVRow::getValueAt(*(a1 + 8), LogicCardData::sm_columnIndexSkill);
    *(a1 + 104) = LogicDataTables::getSkillByName(v9, a1);
    goto LABEL_246;
  }
  if ( String::equals(v15, "super_range") )
  {
    *v7 = 35;
    goto LABEL_246;
  }
  if ( String::equals(v15, "pet_attack_speed") )
  {
    *v7 = 36;
    goto LABEL_246;
  }
  if ( String::equals(v15, "attack_range") )
  {
    *v7 = 37;
    goto LABEL_246;
  }
  if ( String::equals(v15, "low_health_shield") )
  {
    *v7 = 38;
    goto LABEL_246;
  }
  if ( String::equals(v15, "aoe_dot") )
  {
    *v7 = 39;
    goto LABEL_246;
  }
  if ( String::equals(v15, "speed_after_ulti") )
  {
    *v7 = 40;
    goto LABEL_246;
  }
  if ( String::equals(v15, "heal_invisible") )
  {
    *v7 = 41;
    goto LABEL_246;
  }
  if ( String::equals(v15, "ulti_burn") )
  {
    *v7 = 42;
    goto LABEL_246;
  }
  if ( String::equals(v15, "damage_super") )
  {
    *v7 = 43;
    goto LABEL_246;
  }
  if ( String::equals(v15, "super_destroy_walls") )
  {
    *v7 = 44;
    goto LABEL_246;
  }
  if ( String::equals(v15, "damage_buff_super") )
  {
    *v7 = 45;
    goto LABEL_246;
  }
  if ( String::equals(v15, "stun_trap") )
  {
    *v7 = 46;
    goto LABEL_246;
  }
  if ( String::equals(v15, "turret_electricity") )
  {
    *v7 = 47;
    goto LABEL_246;
  }
  if ( String::equals(v15, "extra_bullet") )
  {
    *v7 = 48;
    goto LABEL_246;
  }
  if ( String::equals(v15, "spikes_low_health") )
  {
    *v7 = 49;
    goto LABEL_246;
  }
  if ( String::equals(v15, "reload_on_hit") )
  {
    *v7 = 50;
    goto LABEL_246;
  }
  if ( String::equals(v15, "gain_health") )
  {
    *v7 = 51;
    goto LABEL_246;
  }
  if ( String::equals(v15, "gain_damage_super") )
  {
    *v7 = 52;
    goto LABEL_246;
  }
  if ( String::equals(v15, "speed_low_health") )
  {
    *v7 = 53;
    goto LABEL_246;
  }
  if ( String::equals(v15, "super_reload") )
  {
    *v7 = 54;
    goto LABEL_246;
  }
  if ( String::equals(v15, "damage_main_attack") )
  {
    *v7 = 55;
    goto LABEL_246;
  }
  if ( String::equals(v15, "super_heals") )
  {
    *v7 = 56;
    goto LABEL_246;
  }
  if ( String::equals(v15, "black_hole_healer") )
  {
    *v7 = 57;
    goto LABEL_246;
  }
  if ( String::equals(v15, "recharge") )
  {
    *v7 = 58;
    goto LABEL_246;
  }
  if ( String::equals(v15, "curve_ball") )
  {
    *v7 = 59;
    goto LABEL_246;
  }
  if ( String::equals(v15, "medikit") )
  {
    *v7 = 60;
    goto LABEL_246;
  }
  if ( String::equals(v15, "immune_to_cc") )
  {
    *v7 = 61;
    goto LABEL_246;
  }
  if ( String::equals(v15, "cure_debuffs") )
  {
    *v7 = 62;
    goto LABEL_246;
  }
  if ( String::equals(v15, "shield_homerun") )
  {
    *v7 = 63;
    goto LABEL_246;
  }
  if ( String::equals(v15, "longer_dash") )
  {
    *v7 = 64;
    goto LABEL_246;
  }
  if ( String::equals(v15, "resurrect") )
  {
    *v7 = 65;
    goto LABEL_246;
  }
  if ( String::equals(v15, "grow_from_damage") )
  {
    *v7 = 66;
    goto LABEL_246;
  }
  if ( String::equals(v15, "armor") )
  {
    *v7 = 67;
    goto LABEL_246;
  }
  if ( String::equals(v15, "walking_turret") )
  {
    *v7 = 68;
    goto LABEL_246;
  }
  if ( String::equals(v15, "shield_ulti") )
  {
    *v7 = 69;
    goto LABEL_246;
  }
  if ( String::equals(v15, "damage_ulti") )
  {
    *v7 = 70;
    goto LABEL_246;
  }
  if ( String::equals(v15, "ulti_defense") )
  {
    *v7 = 71;
    goto LABEL_246;
  }
  if ( String::equals(v15, "larger_area_ulti") )
  {
    *v7 = 72;
    goto LABEL_246;
  }
  if ( String::equals(v15, "ulti_heals_self") )
  {
    *v7 = 73;
    goto LABEL_246;
  }
  if ( String::equals(v15, "increase_dmg_consecutive_dot") )
  {
    *v7 = 74;
    goto LABEL_246;
  }
  if ( String::equals(v15, "instant_charged_shot") )
  {
    *v7 = 75;
    goto LABEL_246;
  }
  if ( String::equals(v15, "ignore_lethal_damage") )
  {
    *v7 = 76;
    goto LABEL_246;
  }
  if ( String::equals(v15, "running_charges_ulti") )
  {
    *v7 = 77;
    goto LABEL_246;
  }
  if ( String::equals(v15, "running_charges_weapon") )
  {
    *v7 = 78;
    goto LABEL_246;
  }
  if ( String::equals(v15, "always_bounce_shot") )
  {
    *v7 = 79;
    goto LABEL_246;
  }
  if ( String::equals(v15, "pet_health") )
  {
    *v7 = 80;
    goto LABEL_246;
  }
  if ( String::equals(v15, "accessory") )
  {
    *v7 = 81;
    goto LABEL_245;
  }
  if ( String::equals(v15, "reflect_damage_aoe") )
  {
    *v7 = 85;
    goto LABEL_246;
  }
  if ( String::equals(v15, "reduce_all_damage") )
  {
    *v7 = 83;
    goto LABEL_246;
  }
  if ( String::equals(v15, "increased_explosion") )
  {
    *v7 = 82;
    goto LABEL_246;
  }
  if ( String::equals(v15, "bush_shield") )
  {
    *v7 = 84;
    goto LABEL_246;
  }
  if ( String::equals(v15, "increase_missile_dmg_over_distance") )
  {
    *v7 = 86;
    goto LABEL_246;
  }
  if ( String::equals(v15, "shield_while_ulti") )
  {
    *v7 = 87;
    goto LABEL_246;
  }
  if ( String::equals(v15, "stun_wall_push") )
  {
    *v7 = 88;
    goto LABEL_246;
  }
  if ( String::equals(v15, "basic_freeze") )
  {
    *v7 = 89;
    goto LABEL_246;
  }
  if ( String::equals(v15, "split_also_wall_hit") )
  {
    *v7 = 90;
    goto LABEL_246;
  }
  if ( String::equals(v15, "decrease_level_loss") )
  {
    *v7 = 91;
    goto LABEL_246;
  }
  if ( String::equals(v15, "spawn_speed") )
  {
    *v7 = 92;
    goto LABEL_246;
  }
  if ( String::equals(v15, "push_charge") )
  {
    *v7 = 93;
    goto LABEL_246;
  }
  if ( String::equals(v15, "shield_charge") )
  {
    *v7 = 94;
    goto LABEL_246;
  }
  if ( String::equals(v15, "plugged_in") )
  {
    *v7 = 95;
    goto LABEL_246;
  }
  if ( String::equals(v15, "more_petrol") )
  {
    *v7 = 96;
    goto LABEL_246;
  }
  if ( String::equals(v15, "petrol_reload") )
  {
    *v7 = 97;
    goto LABEL_246;
  }
  if ( String::equals(v15, "slippery_to_frost") )
  {
    *v7 = 98;
    goto LABEL_246;
  }
  if ( String::equals(v15, "freeze_reload") )
  {
    *v7 = 99;
    goto LABEL_246;
  }
  if ( String::equals(v15, "suppress_heals") )
  {
    *v7 = 100;
    goto LABEL_246;
  }
  if ( String::equals(v15, "attack_pierce") )
  {
    *v7 = 101;
    goto LABEL_246;
  }
  if ( String::equals(v15, "charge_end_damage") )
  {
    *v7 = 102;
    goto LABEL_246;
  }
  if ( String::equals(v15, "self_heal_increase") )
  {
    *v7 = 103;
    goto LABEL_246;
  }
  if ( String::equals(v15, "supply_bomb") )
  {
    *v7 = 104;
    goto LABEL_246;
  }
  if ( String::equals(v15, "increase_team_health") )
  {
    *v7 = 105;
    goto LABEL_246;
  }
  if ( String::equals(v15, "increase_dodge_length") )
  {
    *v7 = 106;
    goto LABEL_246;
  }
  if ( String::equals(v15, "heal_on_charge") )
  {
    *v7 = 107;
    goto LABEL_246;
  }
  if ( String::equals(v15, "shield_while_charged") )
  {
    *v7 = 108;
    goto LABEL_246;
  }
  if ( String::equals(v15, "electro_shield") )
  {
    *v7 = 109;
    goto LABEL_246;
  }
  if ( String::equals(v15, "ulti_reload_debuff") )
  {
    *v7 = 110;
    goto LABEL_246;
  }
  if ( String::equals(v15, "target_count_damage") )
  {
    *v7 = 111;
    goto LABEL_246;
  }
  if ( String::equals(v15, "ulti_bomb_slow") )
  {
    *v7 = 112;
    goto LABEL_246;
  }
  if ( String::equals(v15, "min_stun") )
  {
    *v7 = 113;
    goto LABEL_246;
  }
  if ( String::equals(v15, "stun_super_charge") )
  {
    *v7 = 114;
    goto LABEL_246;
  }
  if ( String::equals(v15, "decrease_unload_time") )
  {
    *v7 = 115;
    goto LABEL_246;
  }
  if ( String::equals(v15, "heal_continuous") )
  {
    *v7 = 116;
    goto LABEL_246;
  }
  if ( String::equals(v15, "super_charge_area") )
  {
    *v7 = 117;
    goto LABEL_246;
  }
  v10 = *v7;
  if ( *v7 == 81 )
  {
LABEL_245:
    v11 = CSVRow::getValueAt(*(a1 + 8), LogicCardData::sm_columnIndexSkill);
    *(a1 + 112) = LogicDataTables::getAccessoryByName(v11, a1);
    goto LABEL_246;
  }
  if ( v10 == 30 )
    goto LABEL_75;
LABEL_247:
  if ( v10 < 0 )
    Debugger::error("Wrong card type!");
  v12 = CSVRow::getValueAt(*(a1 + 8), LogicCardData::sm_columnIndexRarity);
  String::String(v14, v12);
  if ( String::equals(v14, "common") )
  {
    *(a1 + 128) = 0;
  }
  else if ( String::equals(v14, "rare") )
  {
    *(a1 + 128) = 1;
  }
  else if ( String::equals(v14, "super_rare") )
  {
    *(a1 + 128) = 2;
  }
  else if ( String::equals(v14, "epic") )
  {
    *(a1 + 128) = 3;
  }
  else if ( String::equals(v14, "mega_epic") )
  {
    *(a1 + 128) = 4;
  }
  else if ( String::equals(v14, "legendary") )
  {
    *(a1 + 128) = 5;
  }
  else
  {
    Debugger::error("Wrong card rarity!");
  }
  *(a1 + 132) = CSVRow::getIntegerValueAt(*(a1 + 8), LogicCardData::sm_columnIndexDynamicRarityStartSeason);
  String::~String(v14);
  String::~String(v15);
}
// 7C8238: variable 'v13' is possibly undefined
// D8C68C: using guessed type int LogicCardData::sm_columnIndexRarity;
// DC40B4: using guessed type int LogicCardData::sm_columnIndexMetaType;
// DCB358: using guessed type int LogicCardData::sm_columnIndexTarget;
// DCD70C: using guessed type int LogicCardData::sm_columnIndexValue2;
// DF1AEC: using guessed type int LogicCardData::sm_columnIndexType;
// DFDF58: using guessed type int LogicCardData::sm_columnIndexRequiredCard;
// DFEAEC: using guessed type int LogicCardData::sm_columnIndexSkill;
// E0BC48: using guessed type int LogicCardData::sm_columnIndexValue;
// F7F090: using guessed type int LogicCardData::sm_columnIndexDynamicRarityStartSeason;
// 1070FE4: using guessed type unsigned __int8 lzham::CLZBase::m_slot_tab2[256];
// 1071288: using guessed type int LogicCardData::sm_columnIndexValue3;

//----- (00000000007F950C) ----------------------------------------------------
long double __fastcall LogicCardData::destruct(__int64 a1)
{
  long double result; // q0

  LogicData::destruct(a1);
  *(a1 + 132) = 0u;
  *(a1 + 120) = 0u;
  *(a1 + 104) = 0u;
  *(a1 + 88) = 0u;
  *&result = 0u;
  return result;
}

//----- (00000000007FACF0) ----------------------------------------------------
void __fastcall LogicCardData::resetStatics(__int64 a1)
{
  _BYTE v2[16]; // [xsp+8h] [xbp-168h] BYREF
  _BYTE v3[16]; // [xsp+18h] [xbp-158h] BYREF
  _BYTE v4[16]; // [xsp+28h] [xbp-148h] BYREF
  _BYTE v5[16]; // [xsp+38h] [xbp-138h] BYREF
  _BYTE v6[16]; // [xsp+48h] [xbp-128h] BYREF
  _BYTE v7[16]; // [xsp+58h] [xbp-118h] BYREF
  _BYTE v8[16]; // [xsp+68h] [xbp-108h] BYREF
  _BYTE v9[16]; // [xsp+78h] [xbp-F8h] BYREF
  _BYTE v10[16]; // [xsp+88h] [xbp-E8h] BYREF
  _BYTE v11[16]; // [xsp+98h] [xbp-D8h] BYREF
  _BYTE v12[16]; // [xsp+A8h] [xbp-C8h] BYREF
  _BYTE v13[16]; // [xsp+B8h] [xbp-B8h] BYREF
  _BYTE v14[16]; // [xsp+C8h] [xbp-A8h] BYREF
  _BYTE v15[16]; // [xsp+D8h] [xbp-98h] BYREF
  _BYTE v16[16]; // [xsp+E8h] [xbp-88h] BYREF
  _BYTE v17[16]; // [xsp+F8h] [xbp-78h] BYREF
  _BYTE v18[16]; // [xsp+108h] [xbp-68h] BYREF
  _BYTE v19[16]; // [xsp+118h] [xbp-58h] BYREF
  _BYTE v20[16]; // [xsp+128h] [xbp-48h] BYREF
  _BYTE v21[16]; // [xsp+138h] [xbp-38h] BYREF
  __int64 v22; // [xsp+148h] [xbp-28h]

  v22 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v21, "Target");
  LogicCardData::sm_columnIndexTarget = CSVTable::getColumnIndexByName(a1, v21);
  String::~String(v21);
  if ( CSVTable::getColumnType(a1, LogicCardData::sm_columnIndexTarget) )
    Debugger::error(&str_128_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10127);
  String::String(v20, "RequiresCard");
  LogicCardData::sm_columnIndexRequiredCard = CSVTable::getColumnIndexByName(a1, v20);
  String::~String(v20);
  if ( CSVTable::getColumnType(a1, LogicCardData::sm_columnIndexRequiredCard) )
    Debugger::error(&str_128_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10127);
  String::String(v19, "Type");
  LogicCardData::sm_columnIndexType = CSVTable::getColumnIndexByName(a1, v19);
  String::~String(v19);
  if ( CSVTable::getColumnType(a1, LogicCardData::sm_columnIndexType) )
    Debugger::error(&str_128_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10127);
  String::String(v18, "MetaType");
  LogicCardData::sm_columnIndexMetaType = CSVTable::getColumnIndexByName(a1, v18);
  String::~String(v18);
  if ( CSVTable::getColumnType(a1, LogicCardData::sm_columnIndexMetaType) != 1 )
    Debugger::error(&str_128_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10127);
  String::String(v17, "Rarity");
  LogicCardData::sm_columnIndexRarity = CSVTable::getColumnIndexByName(a1, v17);
  String::~String(v17);
  if ( CSVTable::getColumnType(a1, LogicCardData::sm_columnIndexRarity) )
    Debugger::error(&str_128_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10127);
  String::String(v16, "DynamicRarityStartSeason");
  LogicCardData::sm_columnIndexDynamicRarityStartSeason = CSVTable::getColumnIndexByName(a1, v16);
  String::~String(v16);
  if ( CSVTable::getColumnType(a1, LogicCardData::sm_columnIndexDynamicRarityStartSeason) != 1 )
    Debugger::error(&str_128_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10127);
  String::String(v15, "Value");
  LogicCardData::sm_columnIndexValue = CSVTable::getColumnIndexByName(a1, v15);
  String::~String(v15);
  if ( CSVTable::getColumnType(a1, LogicCardData::sm_columnIndexValue) != 1 )
    Debugger::error(&str_128_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10127);
  String::String(v14, "Value2");
  LogicCardData::sm_columnIndexValue2 = CSVTable::getColumnIndexByName(a1, v14);
  String::~String(v14);
  if ( CSVTable::getColumnType(a1, LogicCardData::sm_columnIndexValue2) != 1 )
    Debugger::error(&str_128_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10127);
  String::String(v13, "Value3");
  LogicCardData::sm_columnIndexValue3 = CSVTable::getColumnIndexByName(a1, v13);
  String::~String(v13);
  if ( CSVTable::getColumnType(a1, LogicCardData::sm_columnIndexValue3) != 1 )
    Debugger::error(&str_128_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10127);
  String::String(v12, "Skill");
  LogicCardData::sm_columnIndexSkill = CSVTable::getColumnIndexByName(a1, v12);
  String::~String(v12);
  if ( CSVTable::getColumnType(a1, LogicCardData::sm_columnIndexSkill) )
    Debugger::error(&str_128_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10127);
  String::String(v11, "PowerNumberTID");
  LogicCardData::sm_columnIndexPowerNumberTID = CSVTable::getColumnIndexByName(a1, v11);
  String::~String(v11);
  if ( CSVTable::getColumnType(a1, LogicCardData::sm_columnIndexPowerNumberTID) )
    Debugger::error(&str_128_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10127);
  String::String(v10, "PowerNumber2TID");
  LogicCardData::sm_columnIndexPowerNumber2TID = CSVTable::getColumnIndexByName(a1, v10);
  String::~String(v10);
  if ( CSVTable::getColumnType(a1, LogicCardData::sm_columnIndexPowerNumber2TID) )
    Debugger::error(&str_128_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10127);
  String::String(v9, "PowerNumber3TID");
  LogicCardData::sm_columnIndexPowerNumber3TID = CSVTable::getColumnIndexByName(a1, v9);
  String::~String(v9);
  if ( CSVTable::getColumnType(a1, LogicCardData::sm_columnIndexPowerNumber3TID) )
    Debugger::error(&str_128_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10127);
  String::String(v8, "PowerIcon1ExportName");
  LogicCardData::sm_columnIndexPowerIcon1ExportName = CSVTable::getColumnIndexByName(a1, v8);
  String::~String(v8);
  if ( CSVTable::getColumnType(a1, LogicCardData::sm_columnIndexPowerIcon1ExportName) )
    Debugger::error(&str_128_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10127);
  String::String(v7, "PowerIcon2ExportName");
  LogicCardData::sm_columnIndexPowerIcon2ExportName = CSVTable::getColumnIndexByName(a1, v7);
  String::~String(v7);
  if ( CSVTable::getColumnType(a1, LogicCardData::sm_columnIndexPowerIcon2ExportName) )
    Debugger::error(&str_128_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10127);
  String::String(v6, "SortOrder");
  LogicCardData::sm_columnIndexSortOrder = CSVTable::getColumnIndexByName(a1, v6);
  String::~String(v6);
  if ( CSVTable::getColumnType(a1, LogicCardData::sm_columnIndexSortOrder) != 1 )
    Debugger::error(&str_128_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10127);
  String::String(v5, "LockedForChronos");
  LogicCardData::sm_columnIndexLockedForChronos = CSVTable::getColumnIndexByName(a1, v5);
  String::~String(v5);
  if ( CSVTable::getColumnType(a1, LogicCardData::sm_columnIndexLockedForChronos) != 2 )
    Debugger::error(&str_128_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10127);
  String::String(v4, "Disabled");
  LogicCardData::sm_columnIndexDisabled = CSVTable::getColumnIndexByName(a1, v4);
  String::~String(v4);
  if ( CSVTable::getColumnType(a1, LogicCardData::sm_columnIndexDisabled) != 2 )
    Debugger::error(&str_128_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10127);
  String::String(v3, "DontUpgradeStat");
  LogicCardData::sm_columnIndexDontUpgradeStat = CSVTable::getColumnIndexByName(a1, v3);
  String::~String(v3);
  if ( CSVTable::getColumnType(a1, LogicCardData::sm_columnIndexDontUpgradeStat) != 2 )
    Debugger::error(&str_128_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10127);
  String::String(v2, "HideDamageStat");
  LogicCardData::sm_columnIndexHideDamageStat = CSVTable::getColumnIndexByName(a1, v2);
  String::~String(v2);
  if ( CSVTable::getColumnType(a1, LogicCardData::sm_columnIndexHideDamageStat) != 2 )
    Debugger::error(&str_128_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10127);
}
// D8C68C: using guessed type int LogicCardData::sm_columnIndexRarity;
// D91580: using guessed type int LogicCardData::sm_columnIndexDontUpgradeStat;
// DA2994: using guessed type int LogicCardData::sm_columnIndexLockedForChronos;
// DC3F38: using guessed type int LogicCardData::sm_columnIndexSortOrder;
// DC40B4: using guessed type int LogicCardData::sm_columnIndexMetaType;
// DCB358: using guessed type int LogicCardData::sm_columnIndexTarget;
// DCC190: using guessed type int LogicCardData::sm_columnIndexDisabled;
// DCD70C: using guessed type int LogicCardData::sm_columnIndexValue2;
// DF1AEC: using guessed type int LogicCardData::sm_columnIndexType;
// DF1B90: using guessed type int LogicCardData::sm_columnIndexPowerNumberTID;
// DFDF58: using guessed type int LogicCardData::sm_columnIndexRequiredCard;
// DFEAEC: using guessed type int LogicCardData::sm_columnIndexSkill;
// E0BC48: using guessed type int LogicCardData::sm_columnIndexValue;
// E0D83C: using guessed type int LogicCardData::sm_columnIndexHideDamageStat;
// F7F090: using guessed type int LogicCardData::sm_columnIndexDynamicRarityStartSeason;
// 1057CE4: using guessed type int LogicCardData::sm_columnIndexPowerIcon1ExportName;
// 106FD74: using guessed type int LogicCardData::sm_columnIndexPowerNumber2TID;
// 1070FE4: using guessed type unsigned __int8 lzham::CLZBase::m_slot_tab2[256];
// 1071288: using guessed type int LogicCardData::sm_columnIndexValue3;
// 1071D68: using guessed type int LogicCardData::sm_columnIndexPowerNumber3TID;
// 11E2AEC: using guessed type int LogicCardData::sm_columnIndexPowerIcon2ExportName;

//----- (0000000000873418) ----------------------------------------------------
__int64 __fastcall LogicCardData::getValue3(__int64 a1)
{
  return *(a1 + 144);
}

//----- (00000000008D15E8) ----------------------------------------------------
__int64 __fastcall LogicCardData::getBaseValue(__int64 a1)
{
  __int64 v2; // x0
  __int64 Projectile; // x20
  __int64 SummonedCharacter; // x0
  __int64 SpawnedPet; // x20
  __int64 v6; // x0
  __int64 v7; // x0
  unsigned int v9; // w19
  __int64 AreaEffectObject; // x20
  __int64 SpawnAreaEffect; // x0
  int Damage; // w21
  int v13; // w20
  __int64 v14; // x8
  __int64 AreaEffect; // x20
  __int64 v16; // x0
  int v17; // w8
  __int64 v18; // x0
  int v19; // w19
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 AreaEffectByName; // x19
  unsigned int v23; // w0
  __int64 v24; // x8
  _BYTE v25[16]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v26; // [xsp+18h] [xbp-28h]

  v26 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = *(a1 + 104);
  if ( !v2 )
    return *(a1 + 136);
  if ( LogicSkillData::getProjectile(v2) )
  {
    Projectile = LogicSkillData::getProjectile(*(a1 + 104));
    if ( !LogicSkillData::getSummonedCharacter(*(a1 + 104)) )
    {
      if ( LogicProjectileData::getSpawnAreaEffect(Projectile) && *(*(a1 + 104) + 192LL) )
      {
        SpawnAreaEffect = LogicProjectileData::getSpawnAreaEffect(Projectile);
        Damage = LogicAreaEffectData::getDamage(SpawnAreaEffect);
        if ( *(LogicProjectileData::getSpawnAreaEffect(Projectile) + 144) == 3 )
          v13 = -1;
        else
          v13 = 1;
        if ( !Damage )
          Damage = LogicSkillData::getDamage(*(a1 + 104));
        return (Damage * v13);
      }
      else if ( LogicProjectileData::getSpawnAreaEffect(Projectile)
             && *(LogicProjectileData::getSpawnAreaEffect(Projectile) + 144) == 20 )
      {
        String::String(v25, str_148_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10147);
        AreaEffectByName = LogicDataTables::getAreaEffectByName(v25, 0);
        String::~String(v25);
        return LogicAreaEffectData::getDamage(AreaEffectByName);
      }
      else
      {
        v23 = LogicSkillData::getDamage(*(a1 + 104));
        v24 = *(a1 + 104);
        v9 = v23;
        if ( *(v24 + 212) )
          return 1000 / LogicSkillData::getMsBetweenAttacks(v24) * v23;
      }
      return v9;
    }
    SummonedCharacter = LogicSkillData::getSummonedCharacter(*(a1 + 104));
    SpawnedPet = LogicCharacterData::getSpawnedPet(SummonedCharacter);
    v6 = LogicSkillData::getSummonedCharacter(*(a1 + 104));
    if ( SpawnedPet )
    {
      v7 = LogicCharacterData::getSpawnedPet(v6);
      return LogicCharacterData::getHitpoints(v7);
    }
    AreaEffect = LogicCharacterData::getAreaEffect(v6);
    v16 = LogicSkillData::getSummonedCharacter(*(a1 + 104));
    if ( AreaEffect )
    {
      v17 = *(LogicCharacterData::getAreaEffect(v16) + 144);
      v18 = *(a1 + 104);
      if ( (v17 - 3) < 2 )
        v19 = -1;
      else
        v19 = 1;
      v20 = LogicSkillData::getSummonedCharacter(v18);
      v21 = LogicCharacterData::getAreaEffect(v20);
      return LogicAreaEffectData::getDamage(v21) * v19;
    }
    return LogicCharacterData::getAutoAttackDamage(v16);
  }
  else if ( LogicSkillData::getAreaEffectObject(*(a1 + 104))
         && (AreaEffectObject = LogicSkillData::getAreaEffectObject(*(a1 + 104)),
             LogicAreaEffectData::getDamage(AreaEffectObject) >= 1) )
  {
    return LogicAreaEffectData::getDamage(AreaEffectObject);
  }
  else
  {
    v14 = *(a1 + 104);
    if ( *(v14 + 192) == 2 )
    {
      LogicSkillData::getChargeType(*(a1 + 104));
      v14 = *(a1 + 104);
    }
    return LogicSkillData::getDamage(v14);
  }
}
// 29FB1C: using guessed type __int64 __fastcall LogicSkillData::getChargeType(_QWORD);
// 317A90: using guessed type __int64 __fastcall String::~String(_QWORD);
// 321A74: using guessed type __int64 __fastcall LogicSkillData::getMsBetweenAttacks(_QWORD);
// 323ECC: using guessed type __int64 __fastcall LogicCharacterData::getSpawnedPet(_QWORD);
// 390584: using guessed type __int64 __fastcall LogicSkillData::getProjectile(_QWORD);
// 437350: using guessed type __int64 __fastcall LogicAreaEffectData::getDamage(_QWORD);
// 469888: using guessed type __int64 __fastcall LogicSkillData::getSummonedCharacter(_QWORD);
// 488440: using guessed type __int64 __fastcall LogicSkillData::getAreaEffectObject(_QWORD);
// 5767A0: using guessed type __int64 __fastcall LogicCharacterData::getAreaEffect(_QWORD);
// 5D5E64: using guessed type __int64 __fastcall LogicProjectileData::getSpawnAreaEffect(_QWORD);
// 62F11C: using guessed type __int64 __fastcall LogicCharacterData::getAutoAttackDamage(_QWORD);
// 69C510: using guessed type __int64 __fastcall String::String(_QWORD, _QWORD);
// 6D6D98: using guessed type __int64 __fastcall LogicSkillData::getDamage(_QWORD);
// 761934: using guessed type __int64 __fastcall LogicCharacterData::getHitpoints(_QWORD);
// 9410A8: using guessed type __int64 __fastcall LogicDataTables::getAreaEffectByName(_QWORD, _QWORD);

//----- (000000000091CFDC) ----------------------------------------------------
bool __fastcall LogicCardData::isDisabled(__int64 a1)
{
  return CSVRow::getBooleanValueAt(*(a1 + 8), LogicCardData::sm_columnIndexDisabled);
}
// DCC190: using guessed type int LogicCardData::sm_columnIndexDisabled;

//----- (000000000092C508) ----------------------------------------------------
bool __fastcall LogicCardData::hideDamageStat(__int64 a1)
{
  return CSVRow::getBooleanValueAt(*(a1 + 8), LogicCardData::sm_columnIndexHideDamageStat);
}
// E0D83C: using guessed type int LogicCardData::sm_columnIndexHideDamageStat;

//----- (000000000095B56C) ----------------------------------------------------
__int64 __fastcall LogicCardData::getSortOrder(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicCardData::sm_columnIndexSortOrder);
}
// DC3F38: using guessed type int LogicCardData::sm_columnIndexSortOrder;

//----- (00000000009671A0) ----------------------------------------------------
void *__fastcall LogicCardData::getPowerNumber3TID(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicCardData::sm_columnIndexPowerNumber3TID);
}
// 1070FE4: using guessed type unsigned __int8 lzham::CLZBase::m_slot_tab2[256];
// 1071D68: using guessed type int LogicCardData::sm_columnIndexPowerNumber3TID;

//----- (0000000000A3650C) ----------------------------------------------------
void __fastcall LogicCardData::~LogicCardData(_QWORD *a1)
{
  *a1 = off_D3EBF0;
  String::~String((a1 + 8));
  String::~String((a1 + 6));
  ___ZdlPv(a1);
}
// D3EBF0: using guessed type void (__fastcall *off_D3EBF0[2])(LogicData *__hidden this);
