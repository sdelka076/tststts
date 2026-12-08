//
// Group: StarPointMigrationNotification
// Total functions: 5
//

//----- (00000000003AEA2C) ----------------------------------------------------
__int64 __fastcall StarPointMigrationNotification::encode(__int64 a1, __int64 a2)
{
  BaseNotification::encode(a1, a2);
  return (*(*a2 + 128LL))(a2, *(a1 + 48));
}

//----- (000000000042B34C) ----------------------------------------------------
// Alternative name is '_ZN30StarPointMigrationNotificationC1Ei'
__int64 __fastcall StarPointMigrationNotification::StarPointMigrationNotification(__int64 a1, int a2)
{
  __int64 result; // x0

  result = BaseNotification::BaseNotification(a1);
  *a1 = off_D58500;
  *(a1 + 48) = a2;
  return result;
}
// D58500: using guessed type void (__fastcall *off_D58500[2])(BaseNotification *__hidden this);

//----- (00000000006F7070) ----------------------------------------------------
__int64 __fastcall StarPointMigrationNotification::decode(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  BaseNotification::decode(a1, a2);
  result = (*(*a2 + 248LL))(a2);
  *(a1 + 48) = result;
  return result;
}

//----- (00000000009346F0) ----------------------------------------------------
void __fastcall StarPointMigrationNotification::destruct(__int64 a1)
{
  BaseNotification::destruct(a1);
  *(a1 + 48) = 0;
}

//----- (00000000009EC744) ----------------------------------------------------
__int64 StarPointMigrationNotification::getNotificationType()
{
  return 80;
}
