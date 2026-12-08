//
// Group: LogicHeroUpgrades
// Total functions: 7
//

//----- (0000000000246060) ----------------------------------------------------
// Alternative name is '_ZN17LogicHeroUpgradesC1Ev'
__int64 __fastcall LogicHeroUpgrades::LogicHeroUpgrades(__int64 result)
{
  *result = 0;
  *(result + 8) = 0;
  *(result + 16) = 0;
  return result;
}

//----- (000000000027FAEC) ----------------------------------------------------
__int64 __fastcall LogicHeroUpgrades::getCardValueForPassive(__int64 a1, int a2, int a3)
{
  __int64 v4; // x0

  v4 = *(a1 + 8);
  if ( v4 && LogicCardData::getType(v4) == a2 )
    return LogicCardData::getCardValue(*(a1 + 8), a3);
  else
    return 0xFFFFFFFFLL;
}

//----- (00000000002C6268) ----------------------------------------------------
__int64 __fastcall LogicHeroUpgrades::destruct(__int64 result)
{
  *result = 0;
  *(result + 8) = 0;
  *(result + 16) = 0;
  return result;
}

//----- (00000000005D26C8) ----------------------------------------------------
__int64 __fastcall LogicHeroUpgrades::encode(unsigned int *a1, _QWORD *a2)
{
  (*(*a2 + 128LL))(a2, *a1);
  ByteStreamHelper::writeDataReference(a2, *(a1 + 1));
  return ByteStreamHelper::writeDataReference(a2, *(a1 + 2));
}

//----- (0000000000697D20) ----------------------------------------------------
// Alternative name is '_ZN17LogicHeroUpgradesC1EiPK13LogicCardDataS2_'
__int64 __fastcall LogicHeroUpgrades::LogicHeroUpgrades(__int64 result, int a2, __int64 a3, __int64 a4)
{
  *result = a2;
  *(result + 8) = a3;
  *(result + 16) = a4;
  return result;
}

//----- (00000000007BC15C) ----------------------------------------------------
__int64 __fastcall LogicHeroUpgrades::decode(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  *a1 = (*(*a2 + 248LL))(a2);
  *(a1 + 8) = ByteStreamHelper::readDataReference(a2);
  result = ByteStreamHelper::readDataReference(a2);
  *(a1 + 16) = result;
  return result;
}

//----- (00000000007D8424) ----------------------------------------------------
long double __fastcall LogicHeroUpgrades::clone(__int64 a1)
{
  __int64 v2; // x0
  long double result; // q0

  v2 = ___Znwm(0x18u);
  result = *(a1 + 8);
  *v2 = *a1;
  *(v2 + 8) = result;
  return result;
}
