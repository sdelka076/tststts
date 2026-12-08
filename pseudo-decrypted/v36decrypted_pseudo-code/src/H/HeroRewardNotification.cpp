//
// Group: HeroRewardNotification
// Total functions: 5
//

//----- (0000000000455A44) ----------------------------------------------------
void __fastcall HeroRewardNotification::destruct(__int64 a1)
{
  BaseNotification::destruct(a1);
  *(a1 + 48) = 0;
}

//----- (000000000059708C) ----------------------------------------------------
__int64 __fastcall HeroRewardNotification::getHero(__int64 a1)
{
  return LogicDataTables::getDataById(*(a1 + 52));
}

//----- (00000000005C3BFC) ----------------------------------------------------
__int64 __fastcall HeroRewardNotification::decode(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  BaseNotification::decode(a1, a2);
  *(a1 + 48) = (*(*a2 + 248LL))(a2);
  result = (*(*a2 + 248LL))(a2);
  *(a1 + 52) = result;
  return result;
}

//----- (0000000000646F18) ----------------------------------------------------
__int64 __fastcall HeroRewardNotification::encode(__int64 a1, __int64 a2)
{
  BaseNotification::encode(a1, a2);
  (*(*a2 + 128LL))(a2, *(a1 + 48));
  return (*(*a2 + 128LL))(a2, *(a1 + 52));
}

//----- (0000000000A0C950) ----------------------------------------------------
__int64 HeroRewardNotification::getNotificationType()
{
  return 93;
}
