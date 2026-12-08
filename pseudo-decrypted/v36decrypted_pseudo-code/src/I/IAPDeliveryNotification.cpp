//
// Group: IAPDeliveryNotification
// Total functions: 5
//

//----- (00000000002E5F7C) ----------------------------------------------------
__int64 __fastcall IAPDeliveryNotification::decode(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  BaseNotification::decode(a1, a2);
  result = (*(*a2 + 248LL))(a2);
  *(a1 + 48) = result;
  return result;
}

//----- (0000000000476480) ----------------------------------------------------
void __fastcall IAPDeliveryNotification::destruct(__int64 a1)
{
  BaseNotification::destruct(a1);
  *(a1 + 48) = 0;
}

//----- (00000000005FCA18) ----------------------------------------------------
__int64 __fastcall IAPDeliveryNotification::encode(__int64 a1, __int64 a2)
{
  BaseNotification::encode(a1, a2);
  return (*(*a2 + 128LL))(a2, *(a1 + 48));
}

//----- (00000000006E7F38) ----------------------------------------------------
__int64 __fastcall IAPDeliveryNotification::getBillingPackage(__int64 a1)
{
  return LogicDataTables::getDataById(*(a1 + 48));
}

//----- (0000000000A71144) ----------------------------------------------------
__int64 IAPDeliveryNotification::getNotificationType()
{
  return 86;
}
