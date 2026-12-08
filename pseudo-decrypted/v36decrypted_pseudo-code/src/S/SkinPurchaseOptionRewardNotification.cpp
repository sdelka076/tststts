//
// Group: SkinPurchaseOptionRewardNotification
// Total functions: 5
//

//----- (000000000043CBFC) ----------------------------------------------------
__int64 __fastcall SkinPurchaseOptionRewardNotification::encode(__int64 a1, _QWORD *a2)
{
  BaseNotification::encode(a1, a2);
  (*(*a2 + 128LL))(a2, *(a1 + 48));
  ByteStreamHelper::writeDataReference(a2, *(a1 + 56));
  return (*(*a2 + 128LL))(a2, *(a1 + 64));
}

//----- (0000000000461730) ----------------------------------------------------
__int64 __fastcall SkinPurchaseOptionRewardNotification::decode(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  BaseNotification::decode(a1, a2);
  *(a1 + 48) = (*(*a2 + 248LL))(a2);
  *(a1 + 56) = ByteStreamHelper::readDataReference(a2);
  result = (*(*a2 + 248LL))(a2);
  *(a1 + 64) = result;
  return result;
}

//----- (00000000005D42AC) ----------------------------------------------------
// Alternative name is '_ZN36SkinPurchaseOptionRewardNotificationC1EiPK13LogicSkinDatai'
__int64 __fastcall SkinPurchaseOptionRewardNotification::SkinPurchaseOptionRewardNotification(
        __int64 a1,
        int a2,
        __int64 a3,
        int a4)
{
  __int64 result; // x0

  result = BaseNotification::BaseNotification(a1);
  *(a1 + 48) = a2;
  *(a1 + 56) = a3;
  *a1 = off_D3B700;
  *(a1 + 64) = a4;
  return result;
}
// D3B700: using guessed type void (__fastcall *off_D3B700[2])(BaseNotification *__hidden this);

//----- (00000000006A9904) ----------------------------------------------------
void __fastcall SkinPurchaseOptionRewardNotification::destruct(__int64 a1)
{
  BaseNotification::destruct(a1);
  *(a1 + 48) = 0;
  *(a1 + 56) = 0;
  *(a1 + 64) = 0;
}

//----- (0000000000A525E0) ----------------------------------------------------
__int64 SkinPurchaseOptionRewardNotification::getNotificationType()
{
  return 65;
}
