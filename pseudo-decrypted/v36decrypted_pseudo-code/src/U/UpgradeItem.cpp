//
// Group: UpgradeItem
// Total functions: 12
//

//----- (000000000021F628) ----------------------------------------------------
void __usercall UpgradeItem::getDesc(__int64 a1@<X0>, int *a2@<X8>)
{
  int Value3; // w0
  int Type; // w21
  int Value; // w0
  int *v7; // x0
  void *TID; // x0
  void *String; // x21
  void *v10; // x21
  __int64 v11; // x0
  __int64 Target; // x0
  __int64 v13; // x0
  _QWORD *ItemByName; // x0
  __int64 v15; // x0
  _QWORD *CharacterByName; // x21
  _QWORD *ProjectileByName; // x22
  _QWORD *AreaEffectByName; // x21
  _QWORD *v19; // x22
  _QWORD *v20; // x0
  _QWORD *v21; // x0
  _QWORD *v22; // x0
  __int64 v23; // x0
  __int64 Projectile; // x0
  __int64 v25; // x0
  int Value2; // w0
  int v27; // w0
  __int64 Accessory; // x21
  int v29; // w27
  int v30; // w0
  int v31; // w0
  __int64 v32; // x0
  int BaseValue3; // w0
  int *v34; // x9
  int *v35; // x23
  __int64 CustomValue1; // x0
  __int64 CustomValue2; // x0
  __int64 CustomValue3; // x0
  __int64 CustomValue4; // x0
  __int64 CustomValue5; // x0
  __int64 CustomValue6; // x0
  void *PetAreaEffect; // x0
  _QWORD *v43; // x0
  __int64 Damage; // x0
  int ActivationDelay; // w0
  int ShieldTicks; // w0
  void *AreaEffect; // x0
  _QWORD *v48; // x0
  __int64 v49; // x0
  void *v50; // x0
  _QWORD *v51; // x0
  int CustomValue; // w0
  int ActiveTicks; // w0
  __int64 v54; // x0
  int SpeedBoostTicks; // w0
  void *CustomObject; // x0
  __int64 ChainAreaEffect; // x24
  __int64 v58; // x0
  int v59; // w0
  int v60; // w0
  void *v61; // x0
  _QWORD *v62; // x0
  int FreezeTicks; // w0
  _QWORD *SkillByName; // x24
  void *v65; // x0
  _QWORD *v66; // x0
  int v67; // w0
  __int64 v68; // x0
  void *v69; // x0
  _QWORD *v70; // x0
  int v71; // w0
  void *v72; // x0
  _QWORD *v73; // x0
  __int64 DeathAreaEffect; // x0
  __int64 v75; // x0
  _QWORD v76[2]; // [xsp+0h] [xbp-500h] BYREF
  _BYTE v77[16]; // [xsp+10h] [xbp-4F0h] BYREF
  _DWORD v78[4]; // [xsp+20h] [xbp-4E0h] BYREF
  _QWORD v79[2]; // [xsp+30h] [xbp-4D0h] BYREF
  int v80[4]; // [xsp+40h] [xbp-4C0h] BYREF
  _BYTE v81[16]; // [xsp+50h] [xbp-4B0h] BYREF
  _BYTE v82[16]; // [xsp+60h] [xbp-4A0h] BYREF
  _BYTE v83[16]; // [xsp+70h] [xbp-490h] BYREF
  _QWORD v84[2]; // [xsp+80h] [xbp-480h] BYREF
  _BYTE v85[16]; // [xsp+90h] [xbp-470h] BYREF
  _BYTE v86[16]; // [xsp+A0h] [xbp-460h] BYREF
  int v87[4]; // [xsp+B0h] [xbp-450h] BYREF
  int v88[4]; // [xsp+C0h] [xbp-440h] BYREF
  int v89[4]; // [xsp+D0h] [xbp-430h] BYREF
  int v90[4]; // [xsp+E0h] [xbp-420h] BYREF
  int v91[4]; // [xsp+F0h] [xbp-410h] BYREF
  int v92[4]; // [xsp+100h] [xbp-400h] BYREF
  int v93[4]; // [xsp+110h] [xbp-3F0h] BYREF
  int v94[4]; // [xsp+120h] [xbp-3E0h] BYREF
  int v95[4]; // [xsp+130h] [xbp-3D0h] BYREF
  _BYTE v96[16]; // [xsp+140h] [xbp-3C0h] BYREF
  int v97[4]; // [xsp+150h] [xbp-3B0h] BYREF
  int v98[4]; // [xsp+160h] [xbp-3A0h] BYREF
  int v99[4]; // [xsp+170h] [xbp-390h] BYREF
  int v100[4]; // [xsp+180h] [xbp-380h] BYREF
  int v101[4]; // [xsp+190h] [xbp-370h] BYREF
  int v102[4]; // [xsp+1A0h] [xbp-360h] BYREF
  int v103[4]; // [xsp+1B0h] [xbp-350h] BYREF
  int v104[4]; // [xsp+1C0h] [xbp-340h] BYREF
  int v105[4]; // [xsp+1D0h] [xbp-330h] BYREF
  int v106[4]; // [xsp+1E0h] [xbp-320h] BYREF
  int v107[4]; // [xsp+1F0h] [xbp-310h] BYREF
  int v108[4]; // [xsp+200h] [xbp-300h] BYREF
  int v109[4]; // [xsp+210h] [xbp-2F0h] BYREF
  int v110[4]; // [xsp+220h] [xbp-2E0h] BYREF
  int v111[4]; // [xsp+230h] [xbp-2D0h] BYREF
  int v112[4]; // [xsp+240h] [xbp-2C0h] BYREF
  int v113[4]; // [xsp+250h] [xbp-2B0h] BYREF
  int v114[4]; // [xsp+260h] [xbp-2A0h] BYREF
  int v115[4]; // [xsp+270h] [xbp-290h] BYREF
  int v116[4]; // [xsp+280h] [xbp-280h] BYREF
  int v117[4]; // [xsp+290h] [xbp-270h] BYREF
  int v118[4]; // [xsp+2A0h] [xbp-260h] BYREF
  int v119[4]; // [xsp+2B0h] [xbp-250h] BYREF
  int v120[4]; // [xsp+2C0h] [xbp-240h] BYREF
  int v121[4]; // [xsp+2D0h] [xbp-230h] BYREF
  int v122[4]; // [xsp+2E0h] [xbp-220h] BYREF
  int v123[4]; // [xsp+2F0h] [xbp-210h] BYREF
  int v124[4]; // [xsp+300h] [xbp-200h] BYREF
  int v125[4]; // [xsp+310h] [xbp-1F0h] BYREF
  int v126[4]; // [xsp+320h] [xbp-1E0h] BYREF
  int v127[4]; // [xsp+330h] [xbp-1D0h] BYREF
  int v128[4]; // [xsp+340h] [xbp-1C0h] BYREF
  _BYTE v129[16]; // [xsp+350h] [xbp-1B0h] BYREF
  _BYTE v130[16]; // [xsp+360h] [xbp-1A0h] BYREF
  int v131[4]; // [xsp+370h] [xbp-190h] BYREF
  _BYTE v132[16]; // [xsp+380h] [xbp-180h] BYREF
  _BYTE v133[16]; // [xsp+390h] [xbp-170h] BYREF
  int v134[4]; // [xsp+3A0h] [xbp-160h] BYREF
  int v135[4]; // [xsp+3B0h] [xbp-150h] BYREF
  int v136[4]; // [xsp+3C0h] [xbp-140h] BYREF
  _BYTE v137[16]; // [xsp+3D0h] [xbp-130h] BYREF
  _BYTE v138[16]; // [xsp+3E0h] [xbp-120h] BYREF
  _BYTE v139[16]; // [xsp+3F0h] [xbp-110h] BYREF
  int v140[4]; // [xsp+400h] [xbp-100h] BYREF
  _BYTE v141[16]; // [xsp+410h] [xbp-F0h] BYREF
  int v142[4]; // [xsp+420h] [xbp-E0h] BYREF
  int v143[4]; // [xsp+430h] [xbp-D0h] BYREF
  int v144[4]; // [xsp+440h] [xbp-C0h] BYREF
  int v145[4]; // [xsp+450h] [xbp-B0h] BYREF
  int v146[4]; // [xsp+460h] [xbp-A0h] BYREF
  int v147[4]; // [xsp+470h] [xbp-90h] BYREF
  int v148[4]; // [xsp+480h] [xbp-80h] BYREF
  _QWORD v149[4]; // [xsp+490h] [xbp-70h] BYREF

  v149[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v149);
  LogicCardData::getValue2(a1);
  String::format(v148, "%i", LODWORD(v76[0]));
  Value3 = LogicCardData::getValue3(a1);
  TimeUtil::getTicksAsSecondsString(Value3 / 50, 1, v147, v76[0]);
  Type = LogicCardData::getType(a1);
  switch ( Type )
  {
    case 22:
    case 23:
    case 34:
    case 46:
    case 54:
    case 71:
    case 88:
    case 89:
    case 101:
    case 113:
      Value = LogicCardData::getValue(a1);
      TimeUtil::getTicksAsSecondsString(Value, 1, v146, v76[0]);
      String::operator=(v149, v146);
      v7 = v146;
LABEL_3:
      String::~String(v7);
      break;
    default:
      switch ( Type )
      {
        case 11:
        case 26:
        case 29:
        case 31:
        case 33:
        case 35:
        case 37:
        case 40:
        case 53:
        case 58:
        case 64:
          switch ( Type )
          {
            case 26:
            case 29:
            case 31:
            case 40:
            case 53:
              Target = LogicCardData::getTarget(a1);
              LogicCharacterData::getSpeed(Target);
              break;
            case 33:
              v23 = LogicCardData::getTarget(a1);
              Projectile = LogicSkillData::getProjectile(*(v23 + 432));
              LogicProjectileData::getSpeed(Projectile);
              break;
            case 35:
              v13 = *(LogicCardData::getTarget(a1) + 440);
              goto LABEL_13;
            case 37:
            case 64:
              v13 = *(LogicCardData::getTarget(a1) + 432);
LABEL_13:
              LogicSkillData::getCastingRangeTiles(v13);
              break;
            case 58:
              v25 = LogicCardData::getTarget(a1);
              LogicSkillData::getRechargeTime(*(v25 + 432));
              break;
            default:
              break;
          }
          LogicCardData::getValue(a1);
          String::format(v145, "%i", LODWORD(v76[0]));
          String::operator=(v149, v145);
          String::~String(v145);
          if ( Type != 40 )
            goto LABEL_4;
          Value2 = LogicCardData::getValue2(a1);
          TimeUtil::getTicksAsSecondsString(Value2, 1, v144, v76[0]);
          String::operator=(v148, v144);
          v7 = v144;
          goto LABEL_3;
        case 15:
          LogicCardData::getValue(a1);
          String::format(v143, "%i", LODWORD(v76[0]));
          String::operator=(v149, v143);
          String::~String(v143);
          String::String(v141, "BoxOfSelfDestructBombs");
          ItemByName = LogicDataTables::getItemByName(v141, 0);
          LogicItemData::getItemValue(ItemByName);
          String::format(v142, "%i", LODWORD(v76[0]));
          String::operator=(v148, v142);
          String::~String(v142);
          v7 = v141;
          goto LABEL_3;
        case 39:
          goto LABEL_15;
        case 47:
          String::String(v130, "MechanicTurret");
          CharacterByName = LogicDataTables::getCharacterByName(v130, 0);
          String::~String(v130);
          String::String(v129, "TurretElecProj");
          ProjectileByName = LogicDataTables::getProjectileByName(v129, 0);
          String::~String(v129);
          LogicCharacterData::getTileRange(CharacterByName);
          LogicProjectileData::getChainTravelDistance(ProjectileByName);
          String::format(v128, "%i", LODWORD(v76[0]));
          String::operator=(v149, v128);
          v7 = v128;
          goto LABEL_3;
        case 50:
          LogicCardData::getValue(a1);
          StringTable::getDecimalString(v131);
          String::operator=(v149, v131);
          v7 = v131;
          goto LABEL_3;
        case 72:
          String::String(v138, "DamageBoost");
          AreaEffectByName = LogicDataTables::getAreaEffectByName(v138, 0);
          String::~String(v138);
          String::String(v137, "DamageBoost_larger");
          v19 = LogicDataTables::getAreaEffectByName(v137, 0);
          String::~String(v137);
          LogicAreaEffectData::getRadius(v19);
          LogicAreaEffectData::getRadius(AreaEffectByName);
          String::format(v136, "%i", LODWORD(v76[0]));
          String::operator=(v149, v136);
          String::~String(v136);
          LogicAreaEffectData::getDamage(v19);
          LogicAreaEffectData::getDamage(AreaEffectByName);
          String::format(v135, "%d", LODWORD(v76[0]));
          String::operator=(v148, v135);
          v7 = v135;
          goto LABEL_3;
        case 102:
          String::String(v139, "EnragerStarPowerDamage");
          v20 = LogicDataTables::getAreaEffectByName(v139, 0);
          LogicAreaEffectData::getDamage(v20);
          String::format(v140, "%i", LODWORD(v76[0]));
          String::operator=(v149, v140);
          String::~String(v140);
          v7 = v139;
          goto LABEL_3;
        case 117:
          String::String(v133, "RopeDudeSuperChargeAreaLarge");
          v21 = LogicDataTables::getAreaEffectByName(v133, 0);
          LogicAreaEffectData::getRadius(v21);
          String::String(v132, "RopeDudeSuperChargeArea");
          v22 = LogicDataTables::getAreaEffectByName(v132, 0);
          LogicAreaEffectData::getRadius(v22);
          String::format(v134, "%i", LODWORD(v76[0]));
          String::operator=(v149, v134);
          String::~String(v134);
          String::~String(v132);
          v7 = v133;
          goto LABEL_3;
        default:
          if ( LogicCardData::getType(a1) == 92 )
          {
LABEL_15:
            v15 = LogicCardData::getValue(a1);
            LogicMath::abs(v15);
            String::format(v127, "%i", LODWORD(v76[0]));
            String::operator=(v149, v127);
            v7 = v127;
            goto LABEL_3;
          }
          switch ( Type )
          {
            case 'Q':
              Accessory = LogicCardData::getAccessory(a1);
              v29 = 1;
              do
              {
                if ( v29 == 1 )
                {
                  BaseValue3 = LogicCardData::getValue(a1);
                }
                else if ( v29 )
                {
                  BaseValue3 = LogicCardData::getBaseValue3(a1);
                }
                else
                {
                  BaseValue3 = LogicCardData::getBaseValue2(a1);
                }
                if ( v29 )
                  v34 = v147;
                else
                  v34 = v148;
                if ( --v29 )
                  v35 = v34;
                else
                  v35 = v149;
                switch ( BaseValue3 )
                {
                  case 1:
                    CustomValue1 = LogicAccessoryData::getCustomValue1(Accessory);
                    LogicMath::abs(CustomValue1);
                    String::format(v119, "%i", LODWORD(v76[0]));
                    String::operator=(v35, v119);
                    String::~String(v119);
                    break;
                  case 2:
                    CustomValue2 = LogicAccessoryData::getCustomValue2(Accessory);
                    LogicMath::abs(CustomValue2);
                    String::format(v118, "%i", LODWORD(v76[0]));
                    String::operator=(v35, v118);
                    String::~String(v118);
                    break;
                  case 3:
                    CustomValue3 = LogicAccessoryData::getCustomValue3(Accessory);
                    LogicMath::abs(CustomValue3);
                    String::format(v117, "%i", LODWORD(v76[0]));
                    String::operator=(v35, v117);
                    String::~String(v117);
                    break;
                  case 4:
                    CustomValue4 = LogicAccessoryData::getCustomValue4(Accessory);
                    LogicMath::abs(CustomValue4);
                    String::format(v116, "%i", LODWORD(v76[0]));
                    String::operator=(v35, v116);
                    String::~String(v116);
                    break;
                  case 5:
                    CustomValue5 = LogicAccessoryData::getCustomValue5(Accessory);
                    LogicMath::abs(CustomValue5);
                    String::format(v115, "%i", LODWORD(v76[0]));
                    String::operator=(v35, v115);
                    String::~String(v115);
                    break;
                  case 6:
                    CustomValue6 = LogicAccessoryData::getCustomValue6(Accessory);
                    LogicMath::abs(CustomValue6);
                    String::format(v114, "%i", LODWORD(v76[0]));
                    String::operator=(v35, v114);
                    String::~String(v114);
                    break;
                  case 10:
                    LogicAccessoryData::getCustomValue6(Accessory);
                    String::format(v113, "%i", LODWORD(v76[0]));
                    String::operator=(v35, v113);
                    String::~String(v113);
                    break;
                  case 11:
                    LogicAccessoryData::getCustomValue1(Accessory);
                    String::format(v112, "%i", LODWORD(v76[0]));
                    String::operator=(v35, v112);
                    String::~String(v112);
                    break;
                  case 12:
                    PetAreaEffect = LogicAccessoryData::getPetAreaEffect(Accessory);
                    v43 = LogicDataTables::getAreaEffectByName(PetAreaEffect, 0);
                    Damage = LogicAreaEffectData::getDamage(v43);
                    LogicMath::abs(Damage);
                    String::format(v111, "%i", LODWORD(v76[0]));
                    String::operator=(v35, v111);
                    String::~String(v111);
                    break;
                  case 13:
                    ActivationDelay = LogicAccessoryData::getActivationDelay(Accessory);
                    TimeUtil::getTicksAsSecondsString(ActivationDelay, 1, v110, v76[0]);
                    String::operator=(v35, v110);
                    String::~String(v110);
                    break;
                  case 14:
                    LogicAccessoryData::getShieldPercent(Accessory);
                    String::format(v109, "%i", LODWORD(v76[0]));
                    String::operator=(v35, v109);
                    String::~String(v109);
                    break;
                  case 15:
                    ShieldTicks = LogicAccessoryData::getShieldTicks(Accessory);
                    TimeUtil::getTicksAsSecondsString(ShieldTicks, 1, v108, v76[0]);
                    String::operator=(v35, v108);
                    String::~String(v108);
                    break;
                  case 16:
                    AreaEffect = LogicAccessoryData::getAreaEffect(Accessory);
                    v48 = LogicDataTables::getAreaEffectByName(AreaEffect, 0);
                    v49 = LogicAreaEffectData::getDamage(v48);
                    LogicMath::abs(v49);
                    String::format(v107, "%i", LODWORD(v76[0]));
                    String::operator=(v35, v107);
                    String::~String(v107);
                    break;
                  case 17:
                    v50 = LogicAccessoryData::getAreaEffect(Accessory);
                    v51 = LogicDataTables::getAreaEffectByName(v50, 0);
                    CustomValue = LogicAreaEffectData::getCustomValue(v51);
                    TimeUtil::getTicksAsSecondsString(CustomValue, 1, v106, v76[0]);
                    String::operator=(v35, v106);
                    String::~String(v106);
                    break;
                  case 18:
                    LogicAccessoryData::getActiveTicks(Accessory);
                    LogicAccessoryData::getCustomValue1(Accessory);
                    String::format(v105, "%i", LODWORD(v76[0]));
                    String::operator=(v35, v105);
                    String::~String(v105);
                    break;
                  case 19:
                    LogicAccessoryData::getActiveTicks(Accessory);
                    LogicAccessoryData::getCustomValue1(Accessory);
                    String::format(v104, "%i", LODWORD(v76[0]));
                    String::operator=(v35, v104);
                    String::~String(v104);
                    break;
                  case 20:
                    ActiveTicks = LogicAccessoryData::getActiveTicks(Accessory);
                    TimeUtil::getTicksAsSecondsString(ActiveTicks, 1, v103, v76[0]);
                    String::operator=(v35, v103);
                    String::~String(v103);
                    break;
                  case 21:
                    v54 = LogicCardData::getTarget(a1);
                    LogicCharacterData::getSpeed(v54);
                    LogicAccessoryData::getSpeedBoost(Accessory);
                    String::format(v102, "%i", LODWORD(v76[0]));
                    String::operator=(v35, v102);
                    String::~String(v102);
                    break;
                  case 22:
                    SpeedBoostTicks = LogicAccessoryData::getSpeedBoostTicks(Accessory);
                    TimeUtil::getTicksAsSecondsString(SpeedBoostTicks, 1, v101, v76[0]);
                    String::operator=(v35, v101);
                    String::~String(v101);
                    break;
                  case 23:
                    CustomObject = LogicAccessoryData::getCustomObject(Accessory);
                    ChainAreaEffect = LogicDataTables::getAreaEffectByName(CustomObject, 0);
                    if ( !LogicAreaEffectData::getDamage(ChainAreaEffect) )
                      ChainAreaEffect = LogicAreaEffectData::getChainAreaEffect(ChainAreaEffect);
                    v58 = LogicAreaEffectData::getDamage(ChainAreaEffect);
                    LogicMath::abs(v58);
                    String::format(v100, "%i", LODWORD(v76[0]));
                    String::operator=(v35, v100);
                    String::~String(v100);
                    break;
                  case 24:
                    v59 = LogicAccessoryData::getCustomValue2(Accessory);
                    TimeUtil::getTicksAsSecondsString(v59, 1, v99, v76[0]);
                    String::operator=(v35, v99);
                    String::~String(v99);
                    break;
                  case 25:
                    v60 = LogicAccessoryData::getCustomValue1(Accessory);
                    TimeUtil::getTicksAsSecondsString(v60, 1, v98, v76[0]);
                    String::operator=(v35, v98);
                    String::~String(v98);
                    break;
                  case 26:
                    v61 = LogicAccessoryData::getAreaEffect(Accessory);
                    v62 = LogicDataTables::getAreaEffectByName(v61, 0);
                    FreezeTicks = LogicAreaEffectData::getFreezeTicks(v62);
                    TimeUtil::getTicksAsSecondsString(FreezeTicks, 1, v97, v76[0]);
                    String::operator=(v35, v97);
                    String::~String(v97);
                    break;
                  case 27:
                    String::String(v96, "ArcadeWeapon");
                    SkillByName = LogicDataTables::getSkillByName(v96, 0);
                    String::~String(v96);
                    LogicAccessoryData::getCustomValue2(Accessory);
                    LogicSkillData::getMsBetweenAttacks(SkillByName);
                    String::format(v95, "%i", LODWORD(v76[0]));
                    String::operator=(v35, v95);
                    String::~String(v95);
                    break;
                  case 28:
                    LogicAccessoryData::getActiveTicks(Accessory);
                    String::format(v94, "%i", LODWORD(v76[0]));
                    String::operator=(v35, v94);
                    String::~String(v94);
                    break;
                  case 29:
                    v65 = LogicAccessoryData::getCustomObject(Accessory);
                    v66 = LogicDataTables::getCharacterByName(v65, 0);
                    LogicCharacterData::getHitpoints(v66);
                    String::format(v93, "%i", LODWORD(v76[0]));
                    String::operator=(v35, v93);
                    String::~String(v93);
                    break;
                  case 30:
                    v67 = LogicAccessoryData::getCustomValue3(Accessory);
                    TimeUtil::getTicksAsSecondsString(v67, 1, v92, v76[0]);
                    String::operator=(v35, v92);
                    String::~String(v92);
                    break;
                  case 31:
                    LogicAccessoryData::getCustomValue1(Accessory);
                    String::format(v91, "%i", LODWORD(v76[0]));
                    String::operator=(v35, v91);
                    String::~String(v91);
                    break;
                  case 32:
                    LogicAccessoryData::getCustomValue3(Accessory);
                    v68 = LogicCardData::getTarget(a1);
                    LogicSkillData::getCastingRangeTiles(*(v68 + 432));
                    String::format(v90, "%i", LODWORD(v76[0]));
                    String::operator=(v35, v90);
                    String::~String(v90);
                    break;
                  case 33:
                    v69 = LogicAccessoryData::getCustomObject(Accessory);
                    v70 = LogicDataTables::getItemByName(v69, 0);
                    v71 = LogicAreaEffectData::getFreezeTicks(v70[12]);
                    TimeUtil::getTicksAsSecondsString(v71, 1, v89, v76[0]);
                    String::operator=(v35, v89);
                    String::~String(v89);
                    break;
                  case 34:
                    v72 = LogicAccessoryData::getCustomObject(Accessory);
                    v73 = LogicDataTables::getCharacterByName(v72, 0);
                    DeathAreaEffect = LogicCharacterData::getDeathAreaEffect(v73);
                    v75 = LogicAreaEffectData::getDamage(DeathAreaEffect);
                    LogicMath::abs(v75);
                    String::format(v88, "%d", LODWORD(v76[0]));
                    String::operator=(v35, v88);
                    String::~String(v88);
                    break;
                  default:
                    String::operator=(v35, "0");
                    break;
                }
              }
              while ( v29 != -2 );
              break;
            case 'R':
              v30 = LogicCardData::getValue(a1);
              TimeUtil::getTicksAsSecondsString(v30 / 50, 1, v126, v76[0]);
              String::operator=(v149, v126);
              v7 = v126;
              goto LABEL_3;
            case '^':
              LogicCardData::getValue(a1);
              String::format(v125, "%i", LODWORD(v76[0]));
              String::operator=(v149, v125);
              String::~String(v125);
              LogicCardData::getValue2(a1);
              String::format(v124, "%i", LODWORD(v76[0]));
              String::operator=(v148, v124);
              String::~String(v124);
              v31 = LogicCardData::getValue3(a1);
              TimeUtil::getTicksAsSecondsString(v31, 1, v123, v76[0]);
              String::operator=(v147, v123);
              v7 = v123;
              goto LABEL_3;
            case 'd':
            case 'n':
            case 'p':
            case 't':
              LogicCardData::getValue(a1);
              String::format(v122, "%i", LODWORD(v76[0]));
              String::operator=(v149, v122);
              String::~String(v122);
              v27 = LogicCardData::getValue2(a1);
              TimeUtil::getTicksAsSecondsString(v27, 1, v121, v76[0]);
              String::operator=(v148, v121);
              v7 = v121;
              goto LABEL_3;
            case 'j':
              v32 = LogicCardData::getTarget(a1);
              LogicSkillData::getCastingRangeTiles(*(v32 + 440));
              LogicCardData::getValue(a1);
              String::format(v120, "%i", LODWORD(v76[0]));
              String::operator=(v149, v120);
              v7 = v120;
              goto LABEL_3;
            default:
              LogicCardData::getValue(a1);
              String::format(v87, "%i", LODWORD(v76[0]));
              String::operator=(v149, v87);
              v7 = v87;
              goto LABEL_3;
          }
          break;
      }
      break;
  }
LABEL_4:
  TID = LogicData::getTID(a1);
  operator+(TID, "_DESC", v84);
  String = StringTable::getString(v84);
  String::String(v83, "<VALUE1>");
  String::replace(String, v83, v149, v85);
  String::String(v82, "<VALUE2>");
  String::replace(v85, v82, v148, v86);
  String::String(v81, "<VALUE3>");
  String::replace(v86, v81, v147, a2);
  String::~String(v81);
  String::~String(v86);
  String::~String(v82);
  String::~String(v85);
  String::~String(v83);
  String::~String(v84);
  if ( LogicCardData::getMetaType(a1) == 5 )
  {
    operator+(a2, "\n", v79);
    v10 = StringTable::getString("TID_ACCESSORY_CHARGES_PER_MATCH");
    String::String(v77, "<NUM>");
    v11 = LogicCardData::getAccessory(a1);
    LogicAccessoryData::getChargeCount(v11);
    String::format(v76, "%i");
    String::replace(v10, v77, v76, v78);
    operator+(v79, v78, v80);
    String::operator=(a2, v80);
    String::~String(v80);
    String::~String(v78);
    String::~String(v76);
    String::~String(v77);
    String::~String(v79);
  }
  String::~String(v147);
  String::~String(v148);
  String::~String(v149);
}

//----- (0000000000228870) ----------------------------------------------------
__int64 __fastcall UpgradeItem::getBasePower(__int64 a1, int a2, int a3)
{
  __int64 CardForMetaType; // x0

  CardForMetaType = LogicDataTables::getCardForMetaType(a1, a2);
  return LogicDataTables::getCardPower(0, CardForMetaType, a3);
}

//----- (00000000002522F0) ----------------------------------------------------
void __fastcall UpgradeItem::displayInfoPopover(__int64 a1, __int64 a2, char a3, int a4, char a5)
{
  __int64 v6; // x0
  char v7; // w22
  int v11; // w21
  char *v12; // x1
  int MetaType; // w0
  int v14; // w8
  int v15; // w9
  int v16; // w26
  void *String; // x24
  void *TID; // x0
  void *v19; // x0
  int v20[4]; // [xsp+8h] [xbp-A8h] BYREF
  _BYTE v21[16]; // [xsp+18h] [xbp-98h] BYREF
  _BYTE v22[16]; // [xsp+28h] [xbp-88h] BYREF
  _BYTE v23[16]; // [xsp+38h] [xbp-78h] BYREF
  _DWORD v24[4]; // [xsp+48h] [xbp-68h] BYREF
  _BYTE v25[16]; // [xsp+58h] [xbp-58h] BYREF
  __int64 v26; // [xsp+68h] [xbp-48h]

  v26 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v6 = *(a1 + 24);
  if ( (a5 & 1) != 0 )
    v7 = 17;
  else
    v7 = 33;
  if ( (a5 & 1) != 0 )
    v11 = 0;
  else
    v11 = 2;
  if ( LogicCardData::getMetaType(v6) == 4 )
    v12 = "TID_STAR_POWER_INFO";
  else
    v12 = "TID_ACCESSORIES_INFO";
  String::String(v25, v12);
  MetaType = LogicCardData::getMetaType(*(a1 + 24));
  if ( (a3 & 1) != 0 )
    v14 = 1035;
  else
    v14 = 1050;
  if ( (a3 & 1) != 0 )
    v15 = 1041;
  else
    v15 = 1060;
  if ( MetaType == 4 )
    v16 = v14;
  else
    v16 = v15;
  String = StringTable::getString(v25);
  String::String(v22, "<NAME>");
  TID = LogicData::getTID(*(a1 + 24));
  v19 = StringTable::getString(TID);
  String::replace(String, v22, v19, v23);
  String::String(v21, "<DESC>");
  UpgradeItem::getDesc(*(a1 + 24), v20);
  String::replace(v23, v21, v20, v24);
  MainHUD::showTextPopover(v24, a2, v7, v16 + a4, v11, 0, 0, -1.0);
  String::~String(v24);
  String::~String(v20);
  String::~String(v21);
  String::~String(v23);
  String::~String(v22);
  String::~String(v25);
}

//----- (000000000040BCA0) ----------------------------------------------------
__int64 __fastcall UpgradeItem::getAbilityPower(__int64 a1, int a2, int a3)
{
  __int64 v5; // x21
  __int64 CardForMetaType; // x0
  int CardPower; // w22
  __int64 v8; // x20
  __int64 Instance; // x0
  __int64 PlayerAvatar; // x0

  v5 = a1;
  CardForMetaType = LogicDataTables::getCardForMetaType(a1, a2);
  CardPower = LogicDataTables::getCardPower(0, CardForMetaType, a3);
  v8 = LogicDataTables::getCardForMetaType(v5, a2);
  Instance = HomeMode::getInstance();
  PlayerAvatar = LogicHomeMode::getPlayerAvatar(*(Instance + 48));
  LODWORD(v5) = LogicClientAvatar::getHeroLevel(PlayerAvatar, v5);
  return CardPower + LogicCardData::getStatIncreasePerLevel(v8, a3) * (v5 - 1);
}

//----- (000000000043E95C) ----------------------------------------------------
__int64 __fastcall UpgradeItem::getPowerFromUpgrades(__int64 a1, int a2, int a3, int a4)
{
  __int64 v6; // x21
  __int64 CardForMetaType; // x22
  __int64 Instance; // x0
  __int64 PlayerAvatar; // x0

  v6 = a1;
  CardForMetaType = LogicDataTables::getCardForMetaType(a1, a2);
  Instance = HomeMode::getInstance();
  PlayerAvatar = LogicHomeMode::getPlayerAvatar(*(Instance + 48));
  LODWORD(v6) = LogicClientAvatar::getHeroLevel(PlayerAvatar, v6);
  return LogicCardData::getStatIncreasePerLevel(CardForMetaType, a3) * (a4 + v6 - 1);
}

//----- (00000000005824F4) ----------------------------------------------------
void __fastcall UpgradeItem::setLabelInto(__int64 a1, __int64 a2, char a3, char a4)
{
  char *v7; // x1
  void *String; // x22
  _BYTE *v9; // x20
  void *TID; // x0
  void *v11; // x0
  _BYTE *v12; // x0
  void *v13; // x0
  void *v14; // x0
  void *v15; // x0
  void *v16; // x0
  _BYTE v17[16]; // [xsp+8h] [xbp-98h] BYREF
  _BYTE v18[16]; // [xsp+18h] [xbp-88h] BYREF
  _QWORD v19[2]; // [xsp+28h] [xbp-78h] BYREF
  _BYTE v20[16]; // [xsp+38h] [xbp-68h] BYREF
  _BYTE v21[16]; // [xsp+48h] [xbp-58h] BYREF
  _BYTE v22[16]; // [xsp+58h] [xbp-48h] BYREF
  __int64 v23; // [xsp+68h] [xbp-38h]

  v23 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( (a4 & 1) != 0 )
  {
    if ( LogicCardData::getMetaType(*(a1 + 24)) == 4 )
      v7 = "TID_HERO_INFO_STAR_POWER_LABEL";
    else
      v7 = "TID_HERO_INFO_ACCESORIES_LABEL";
    String::String(v22, v7);
    String = StringTable::getString(v22);
    if ( (a3 & 1) != 0 )
    {
      v9 = v20;
      String::String(v20, "<NAME>");
      TID = LogicData::getTID(*(a1 + 24));
      v11 = StringTable::getString(TID);
      operator+("\n", v11, v19);
      String::replace(String, v20, v19, v21);
      TextField::setText(a2, v21);
      String::~String(v21);
      v12 = v19;
    }
    else
    {
      v9 = v17;
      String::String(v17, "<NAME>");
      v15 = LogicData::getTID(*(a1 + 24));
      v16 = StringTable::getString(v15);
      String::replace(String, v17, v16, v18);
      TextField::setText(a2, v18);
      v12 = v18;
    }
    String::~String(v12);
    String::~String(v9);
    String::~String(v22);
  }
  else
  {
    v13 = LogicData::getTID(*(a1 + 24));
    v14 = StringTable::getString(v13);
    TextField::setText(a2, v14);
  }
}

//----- (00000000005EBEE0) ----------------------------------------------------
// Alternative name is '_ZN11UpgradeItemC1EPK13LogicCardData'
_QWORD *__fastcall UpgradeItem::UpgradeItem(_QWORD *result, __int64 a2)
{
  *result = off_D37FE0;
  result[1] = 0;
  result[2] = 0;
  result[3] = a2;
  return result;
}
// D37FE0: using guessed type void (__fastcall *off_D37FE0[2])(UpgradeItem *__hidden this);

//----- (00000000006400AC) ----------------------------------------------------
void __fastcall UpgradeItem::setDescInto(__int64 a1, __int64 a2, char a3)
{
  int v5[4]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v6; // [xsp+18h] [xbp-28h]

  v6 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  *(a2 + 78) = 1;
  UpgradeItem::getDesc(*(a1 + 24), v5);
  if ( (a3 & 1) != 0 )
    MovieClipHelper::setTextAndScaleIfNecessary(a2, v5, 0, 0);
  else
    TextField::setText(a2, v5);
  String::~String(v5);
}

//----- (00000000006A61F4) ----------------------------------------------------
void __fastcall UpgradeItem::setNameInto(__int64 a1, __int64 a2)
{
  char *v3; // x0
  void *String; // x0
  _BYTE v5[16]; // [xsp+8h] [xbp-28h] BYREF
  __int64 v6; // [xsp+18h] [xbp-18h]

  v6 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( LogicCardData::getMetaType(*(a1 + 24)) == 5 )
    v3 = "TID_ACCESSORY";
  else
    v3 = "TID_ITEM_NAME_SPECIAL";
  String = StringTable::getString(v3);
  String::toUpperCase(String, v5);
  MovieClipHelper::setTextAndScaleIfNecessary(a2, v5, 0, 0);
  String::~String(v5);
}

//----- (000000000074E8AC) ----------------------------------------------------
// Alternative name is '_ZN11UpgradeItemD1Ev'
_QWORD *__fastcall UpgradeItem::~UpgradeItem(_QWORD *result)
{
  *result = off_D37FE0;
  result[1] = 0;
  result[2] = 0;
  result[3] = 0;
  return result;
}
// D37FE0: using guessed type void (__fastcall *off_D37FE0[2])(UpgradeItem *__hidden this);

//----- (00000000007CEEA0) ----------------------------------------------------
_QWORD *__fastcall UpgradeItem::createDataIcon(__int64 a1)
{
  _QWORD *v2; // x19
  __int64 IconSWF; // x0
  __int64 v4; // x8
  __int64 v5; // x20
  __int64 IconExportName; // x0
  __int64 Instance; // x0
  __int64 Target; // x0
  __int64 v10; // x0
  const char *v11; // [xsp+0h] [xbp-70h]
  _QWORD v12[2]; // [xsp+8h] [xbp-68h] BYREF
  _BYTE v13[16]; // [xsp+18h] [xbp-58h] BYREF
  _QWORD v14[2]; // [xsp+28h] [xbp-48h] BYREF
  _BYTE v15[16]; // [xsp+38h] [xbp-38h] BYREF
  __int64 v16; // [xsp+48h] [xbp-28h]

  v16 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = ___Znwm(0x80u);
  DataIcon::DataIcon(v2, 0);
  if ( *LogicData::getIconExportName(*(a1 + 24)) || !HomeMode::getInstance() )
  {
    IconSWF = LogicData::getIconSWF(*(a1 + 24));
    v4 = *(a1 + 24);
    v5 = IconSWF;
    IconExportName = LogicData::getIconExportName(v4);
    DataIcon::setIconClip(v2, v5, IconExportName);
  }
  else
  {
    Instance = HomeMode::getInstance();
    LogicDataTables::getItemIndex(*(Instance + 48), *(a1 + 24), 1);
    if ( LogicCardData::getMetaType(*(a1 + 24)) == 4 )
    {
      String::String(v15, "sc/ui.sc");
      Target = LogicCardData::getTarget(*(a1 + 24));
      LogicCharacterData::getItemName(Target);
      String::format(v14, "icon_sp_%s_%i", v11, LODWORD(v12[0]));
      DataIcon::setIconClip(v2, v15, v14);
      String::~String(v14);
      String::~String(v15);
    }
    else
    {
      String::String(v13, "sc/ui.sc");
      v10 = LogicCardData::getTarget(*(a1 + 24));
      LogicCharacterData::getItemName(v10);
      String::format(v12, "icon_item_%s_%i", v11);
      DataIcon::setIconClip(v2, v13, v12);
      String::~String(v12);
      String::~String(v13);
    }
  }
  return v2;
}
// 7CEFA8: variable 'v11' is possibly undefined

//----- (00000000008EBDF8) ----------------------------------------------------
__int64 __fastcall UpgradeItem::getPowerFromUpgradesWhenMaxedOut(__int64 a1, int a2, int a3)
{
  __int64 CardForMetaType; // x20
  int v5; // w21

  CardForMetaType = LogicDataTables::getCardForMetaType(a1, a2);
  v5 = *(*(*(HomeMode::getInstance() + 48) + 88LL) + 16LL);
  return LogicCardData::getStatIncreasePerLevel(CardForMetaType, a3) * (v5 - 1);
}
