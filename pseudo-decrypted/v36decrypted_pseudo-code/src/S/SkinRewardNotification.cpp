//
// Group: SkinRewardNotification
// Total functions: 5
//

//----- (0000000000270F54) ----------------------------------------------------
void __fastcall SkinRewardNotification::destruct(__int64 a1)
{
  BaseNotification::destruct(a1);
  *(a1 + 48) = 0;
  *(a1 + 52) = 0;
}

//----- (000000000035B588) ----------------------------------------------------
__int64 __fastcall SkinRewardNotification::getSkin(__int64 a1)
{
  return LogicDataTables::getDataById(*(a1 + 48));
}

//----- (00000000004610B4) ----------------------------------------------------
__int64 __fastcall SkinRewardNotification::decode(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  BaseNotification::decode(a1, a2);
  result = (*(*a2 + 248LL))(a2);
  *(a1 + 48) = result;
  return result;
}

//----- (000000000072E720) ----------------------------------------------------
__int64 __fastcall SkinRewardNotification::encode(__int64 a1, __int64 a2)
{
  BaseNotification::encode(a1, a2);
  return (*(*a2 + 128LL))(a2, *(a1 + 48));
}

//----- (00000000009E58BC) ----------------------------------------------------
__int64 SkinRewardNotification::getNotificationType()
{
  return 94;
}
