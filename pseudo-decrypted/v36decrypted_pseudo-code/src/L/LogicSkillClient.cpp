//
// Group: LogicSkillClient
// Total functions: 8
//

//----- (0000000000356BF8) ----------------------------------------------------
__int64 __fastcall LogicSkillClient::getRechargeTime(__int64 *a1, __int64 a2)
{
  unsigned int RechargeTime; // w19
  int CardValueForPassive; // w0

  RechargeTime = LogicSkillData::getRechargeTime(*a1);
  if ( a2 )
  {
    CardValueForPassive = LogicPlayer::getCardValueForPassive(a2, 58, 1);
    RechargeTime -= CardValueForPassive & ~(CardValueForPassive >> 31);
  }
  return RechargeTime;
}

//----- (0000000000362D08) ----------------------------------------------------
__int64 __fastcall LogicSkillClient::isCastingOrActive(__int64 a1)
{
  __int64 v2; // x0
  int v3; // w20

  v2 = *a1;
  v3 = *(v2 + 192);
  if ( *(a1 + 20) && LogicSkillData::getCastingTime(v2) > 0 )
    return 1;
  else
    return (v3 == 0) & (*(a1 + 8) > 0);
}

//----- (0000000000420E94) ----------------------------------------------------
__int64 __fastcall LogicSkillClient::getData(__int64 a1)
{
  return *a1;
}

//----- (00000000005290A0) ----------------------------------------------------
void *__fastcall LogicSkillClient::getNameTID(__int64 *a1)
{
  return LogicData::getTID(*a1);
}

//----- (00000000006B0BF0) ----------------------------------------------------
_QWORD *__fastcall LogicSkillClient::destruct(_QWORD *result)
{
  *result = 0;
  result[1] = 0;
  *(result + 13) = 0;
  return result;
}

//----- (00000000006BD35C) ----------------------------------------------------
__int64 __fastcall LogicSkillClient::getMaxCharge(__int64 *a1, __int64 a2)
{
  int MaxCharge; // w20
  int CardValueForPassive; // w0

  MaxCharge = LogicSkillData::getMaxCharge(*a1);
  CardValueForPassive = LogicPlayer::getCardValueForPassive(a2, 48, 1);
  return (CardValueForPassive & ~(CardValueForPassive >> 31)) + MaxCharge;
}

//----- (0000000000888DC8) ----------------------------------------------------
__int64 __fastcall LogicSkillClient::decode(__int64 *a1, __int64 a2)
{
  int PositiveVIntMax255OftenZero; // w0
  __int64 v5; // x8
  int v6; // w21
  __int64 result; // x0
  int PositiveIntMax255; // w0

  *(a1 + 2) = 50 * BitStream::readPositiveVIntMax255OftenZero(a2);
  *(a1 + 20) = BitStream::readBoolean(a2);
  PositiveVIntMax255OftenZero = BitStream::readPositiveVIntMax255OftenZero(a2);
  v5 = *a1;
  *(a1 + 3) = 50 * PositiveVIntMax255OftenZero;
  if ( LogicSkillData::getMaxCharge(v5) >= 1 )
  {
    if ( *(*a1 + 212) )
      v6 = 20;
    else
      v6 = 1;
    *(a1 + 4) = v6 * BitStream::readPositiveIntMax4095(a2);
  }
  result = LogicSkillData::skillCanChange(*a1);
  if ( (result & 1) != 0 )
  {
    PositiveIntMax255 = BitStream::readPositiveIntMax255(a2);
    result = LogicDataTables::getSkillByInstanceID(PositiveIntMax255);
    *a1 = result;
  }
  return result;
}

//----- (00000000009565D4) ----------------------------------------------------
// Alternative name is '_ZN16LogicSkillClientC1EPK14LogicSkillData'
__int64 __fastcall LogicSkillClient::LogicSkillClient(__int64 a1, __int64 a2)
{
  int MaxCharge; // w0
  __int64 result; // x0

  *(a1 + 13) = 0;
  *a1 = a2;
  *(a1 + 8) = 0;
  *(a1 + 12) = 0;
  MaxCharge = LogicSkillData::getMaxCharge(a2);
  result = LogicMath::max(1000, 1000 * MaxCharge);
  *(a1 + 16) = result;
  return result;
}
