//
// Group: LogicAccessory
// Total functions: 8
//

//----- (00000000001CFAB8) ----------------------------------------------------
__int64 LogicAccessory::getClosestEnemyForAccessory()
{
  return 0;
}

//----- (000000000045B3C8) ----------------------------------------------------
__int64 __fastcall LogicAccessory::getActivationAngle(__int64 a1, __int64 a2)
{
  int v3; // w0
  int v4; // w8

  v3 = *(a1 + 28);
  v4 = *(a1 + 32);
  if ( v3 | v4 )
    return LogicMath::getAngle(v3, v4);
  else
    return LogicCharacterServer::getMoveAngle(a2);
}

//----- (000000000053E4F4) ----------------------------------------------------
__int64 LogicAccessory::checkCurrentAccessoryAvailability()
{
  return 0;
}

//----- (000000000063F484) ----------------------------------------------------
char *__usercall LogicAccessory::getBlockedMessage@<X0>(__int64 a1@<X0>, int a2@<W1>, int a3@<W2>, __int64 a4@<X8>)
{
  _DWORD *MissingTargetText; // x0
  char *v8; // x1

  if ( a2 != 1 )
  {
    if ( (a2 - 3) > 2 )
    {
      switch ( a2 )
      {
        case 6:
          if ( a3 == 5 )
            v8 = "TID_ACCESSORY_BLOCKED_HOLDING_BRAWL_BALL";
          else
            v8 = "TID_ACCESSORY_BLOCKED_CARRYING_ITEM";
          return String::String(a4, v8);
        case 7:
          MissingTargetText = LogicAccessoryData::getMissingTargetText(*a1);
          if ( *MissingTargetText )
            return String::String(a4, MissingTargetText);
          v8 = "TID_ACCESSORY_BLOCKED_TARGET_MISSING";
          break;
        case 8:
          MissingTargetText = LogicAccessoryData::getTargetTooFarText(*a1);
          if ( *MissingTargetText )
            return String::String(a4, MissingTargetText);
          if ( LogicAccessoryData::requireEnemyInRange(*a1) )
            v8 = "TID_ACCESSORY_BLOCKED_NO_ENEMY_IN_RANGE";
          else
            v8 = "TID_ACCESSORY_BLOCKED_TARGET_TOO_FAR";
          break;
        case 9:
          v8 = "TID_ACCESSORY_BLOCKED_NO_AMMO";
          return String::String(a4, v8);
        case 10:
          v8 = "TID_ACCESSORY_BLOCKED_FULL_HEALTH";
          return String::String(a4, v8);
        case 11:
          MissingTargetText = LogicAccessoryData::getTargetAlreadyActiveText(*a1);
          if ( *MissingTargetText )
            return String::String(a4, MissingTargetText);
          v8 = "TID_ACCESSORY_BLOCKED_TARGET_ALREADY_ACTIVE";
          break;
        case 12:
          v8 = "TID_ACCESSORY_BLOCKED_FULL_AMMO";
          return String::String(a4, v8);
        case 13:
          v8 = "TID_ACCESSORY_BLOCKED_INVALID_SPAWN_POSITION";
          return String::String(a4, v8);
        case 14:
          MissingTargetText = LogicAccessoryData::getRequiresSpecificActionText(*a1);
          if ( !*MissingTargetText )
            goto LABEL_6;
          return String::String(a4, MissingTargetText);
        default:
          goto LABEL_6;
      }
      return String::String(a4, v8);
    }
LABEL_6:
    v8 = &str_33_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11882;
    return String::String(a4, v8);
  }
  if ( *(a1 + 20) != 23 )
    goto LABEL_6;
  MissingTargetText = LogicAccessoryData::getTargetAlreadyActiveText(*a1);
  return String::String(a4, MissingTargetText);
}

//----- (0000000000673D94) ----------------------------------------------------
__int64 __fastcall LogicAccessory::decode(__int64 a1, __int64 a2, char a3, char a4)
{
  int PositiveIntMax7; // w21
  int PositiveVIntMax255OftenZero; // w22
  int v10; // w23
  char v11; // w9
  int PositiveIntMax16383; // w25
  __int64 result; // x0
  bool Boolean; // w8

  PositiveIntMax7 = BitStream::readPositiveIntMax7(a2);
  if ( (a3 & 1) == 0 )
  {
    Boolean = BitStream::readBoolean(a2);
    PositiveVIntMax255OftenZero = 0;
    v11 = 0;
    PositiveIntMax16383 = 0;
    result = 0;
    v10 = 2;
    if ( !Boolean )
      goto LABEL_7;
    goto LABEL_6;
  }
  PositiveVIntMax255OftenZero = BitStream::readPositiveVIntMax255OftenZero(a2);
  v10 = BitStream::readPositiveVIntMax255OftenZero(a2);
  if ( v10 == 1 )
  {
LABEL_6:
    PositiveIntMax16383 = BitStream::readPositiveIntMax16383(a2);
    result = BitStream::readPositiveIntMax511(a2);
    v11 = 1;
LABEL_7:
    if ( (a4 & 1) == 0 )
      return result;
    goto LABEL_8;
  }
  v11 = 0;
  PositiveIntMax16383 = 0;
  result = 0;
  if ( (a4 & 1) != 0 )
  {
LABEL_8:
    *(a1 + 8) = PositiveIntMax7;
    *(a1 + 12) = PositiveVIntMax255OftenZero;
    *(a1 + 16) = v10;
    *(a1 + 40) = v11;
    *(a1 + 52) = PositiveIntMax16383;
    *(a1 + 56) = result;
  }
  return result;
}

//----- (000000000069E0D0) ----------------------------------------------------
// Alternative name is '_ZN14LogicAccessoryC1EPK18LogicAccessoryData'
bool __fastcall LogicAccessory::LogicAccessory(__int64 a1, __int64 a2)
{
  int ChargeCount; // w0
  __int64 v5; // x8
  void *Type; // x20
  _BOOL8 result; // x0
  int v8; // w8

  LogicVector2::LogicVector2((a1 + 44));
  *(a1 + 72) = 0;
  *(a1 + 80) = 0;
  LogicVector2::LogicVector2((a1 + 88));
  *(a1 + 40) = 0;
  *(a1 + 52) = 0;
  *(a1 + 44) = 0;
  *(a1 + 96) = 0;
  *(a1 + 64) = 0;
  *(a1 + 24) = 0u;
  *(a1 + 8) = 0u;
  *(a1 + 60) = -1;
  *a1 = a2;
  ChargeCount = LogicAccessoryData::getChargeCount(a2);
  v5 = *a1;
  *(a1 + 8) = ChargeCount;
  Type = LogicAccessoryData::getType(v5);
  *(a1 + 20) = 0;
  result = String::equals(Type, "jump");
  if ( result )
  {
    v8 = 1;
  }
  else
  {
    result = String::equals(Type, "dash");
    if ( result )
    {
      v8 = 2;
    }
    else
    {
      result = String::equals(Type, "spin_shoot");
      if ( result )
      {
        v8 = 3;
      }
      else
      {
        result = String::equals(Type, "teleport_to_pet");
        if ( result )
        {
          v8 = 4;
        }
        else
        {
          result = String::equals(Type, "cc_immunity");
          if ( result )
          {
            v8 = 5;
          }
          else
          {
            result = String::equals(Type, "trail");
            if ( result )
            {
              v8 = 6;
            }
            else
            {
              result = String::equals(Type, "repeat_area");
              if ( result )
              {
                v8 = 7;
              }
              else
              {
                result = String::equals(Type, "heal");
                if ( result )
                {
                  v8 = 8;
                }
                else
                {
                  result = String::equals(Type, "spawn");
                  if ( result )
                  {
                    v8 = 9;
                  }
                  else
                  {
                    result = String::equals(Type, "throw_opponent");
                    if ( result )
                    {
                      v8 = 10;
                    }
                    else
                    {
                      result = String::equals(Type, "consume_bush");
                      if ( result )
                      {
                        v8 = 11;
                      }
                      else
                      {
                        result = String::equals(Type, "vision");
                        if ( result )
                        {
                          v8 = 12;
                        }
                        else
                        {
                          result = String::equals(Type, "repeat_shot");
                          if ( result )
                          {
                            v8 = 13;
                          }
                          else
                          {
                            result = String::equals(Type, "promote_minion");
                            if ( result )
                            {
                              v8 = 14;
                            }
                            else
                            {
                              result = String::equals(Type, "reload");
                              if ( result )
                              {
                                v8 = 15;
                              }
                              else
                              {
                                result = String::equals(Type, "kill_projectile");
                                if ( result )
                                {
                                  v8 = 16;
                                }
                                else
                                {
                                  result = String::equals(Type, "teleport_forward");
                                  if ( result )
                                  {
                                    v8 = 17;
                                  }
                                  else
                                  {
                                    result = String::equals(Type, "poison_trigger");
                                    if ( result )
                                    {
                                      v8 = 18;
                                    }
                                    else
                                    {
                                      result = String::equals(Type, "turret_barrage");
                                      if ( result )
                                      {
                                        v8 = 19;
                                      }
                                      else
                                      {
                                        result = String::equals(Type, "pet_attack_speed");
                                        if ( result )
                                        {
                                          v8 = 20;
                                        }
                                        else
                                        {
                                          result = String::equals(Type, "mine_trigger");
                                          if ( result )
                                          {
                                            v8 = 21;
                                          }
                                          else
                                          {
                                            result = String::equals(Type, "reload_speed");
                                            if ( result )
                                            {
                                              v8 = 22;
                                            }
                                            else
                                            {
                                              result = String::equals(Type, "next_attack_change");
                                              if ( result )
                                              {
                                                v8 = 23;
                                              }
                                              else
                                              {
                                                result = String::equals(Type, "rewind");
                                                if ( result )
                                                {
                                                  v8 = 24;
                                                }
                                                else
                                                {
                                                  result = String::equals(Type, "shield_pet");
                                                  if ( result )
                                                  {
                                                    v8 = 25;
                                                  }
                                                  else
                                                  {
                                                    result = String::equals(Type, "following_area");
                                                    if ( result )
                                                    {
                                                      v8 = 26;
                                                    }
                                                    else
                                                    {
                                                      result = String::equals(Type, "reposition_wall");
                                                      if ( result )
                                                      {
                                                        v8 = 27;
                                                      }
                                                      else
                                                      {
                                                        result = String::equals(Type, "auto_super_load_boost");
                                                        if ( result )
                                                        {
                                                          v8 = 28;
                                                        }
                                                        else
                                                        {
                                                          result = String::equals(Type, "bush_slow");
                                                          if ( result )
                                                          {
                                                            v8 = 29;
                                                          }
                                                          else
                                                          {
                                                            result = String::equals(Type, "return_damage");
                                                            if ( result )
                                                            {
                                                              v8 = 30;
                                                            }
                                                            else
                                                            {
                                                              result = String::equals(Type, "ulti_change");
                                                              if ( result )
                                                              {
                                                                v8 = 31;
                                                              }
                                                              else
                                                              {
                                                                result = String::equals(Type, "trigger_ulti_area");
                                                                if ( result )
                                                                {
                                                                  v8 = 32;
                                                                }
                                                                else
                                                                {
                                                                  result = String::equals(Type, "consumable_shield");
                                                                  if ( !result )
                                                                    return result;
                                                                  v8 = 33;
                                                                }
                                                              }
                                                            }
                                                          }
                                                        }
                                                      }
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  *(a1 + 20) = v8;
  return result;
}

//----- (000000000093444C) ----------------------------------------------------
__int64 LogicAccessory::canPlaceSpringBoard()
{
  return 1;
}

//----- (0000000000947CF8) ----------------------------------------------------
__int64 LogicAccessory::getClosestBush()
{
  return 0;
}
