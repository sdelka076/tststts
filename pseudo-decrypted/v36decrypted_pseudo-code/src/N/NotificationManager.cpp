//
// Group: NotificationManager
// Total functions: 5
//

//----- (00000000002DCDA8) ----------------------------------------------------
void NotificationManager::destructInstance()
{
  void *v0; // x19

  v0 = NotificationManager::sm_pInstance;
  if ( NotificationManager::sm_pInstance )
  {
    PushNotificationService::deinit();
    ___ZdlPv(v0);
  }
  NotificationManager::sm_pInstance = 0;
}
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F3620: using guessed type __int64 NotificationManager::sm_pInstance;

//----- (00000000003AC50C) ----------------------------------------------------
void __fastcall NotificationManager::~NotificationManager(__int64 a1)
{
  PushNotificationService::deinit();
  *(a1 + 8) = 0;
  *a1 = 0;
}

//----- (000000000044BD54) ----------------------------------------------------
__int64 __fastcall NotificationManager::setDeviceTokenSent(__int64 result, char a2)
{
  *(result + 8) = a2 & 1;
  return result;
}

//----- (000000000050848C) ----------------------------------------------------
void NotificationManager::constructInstance()
{
  __int64 v0; // x19
  _BYTE *Instance; // x0

  v0 = ___Znwm(0xCu);
  *v0 = 0;
  *(v0 + 8) = 0;
  Instance = PushNotificationService::getInstance();
  PushNotificationService::doRegistration(Instance);
  NotificationManager::sm_pInstance = v0;
}
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F3620: using guessed type __int64 NotificationManager::sm_pInstance;

//----- (00000000008A80BC) ----------------------------------------------------
// Alternative name is '_ZN19NotificationManagerC1Ev'
void __fastcall NotificationManager::NotificationManager(__int64 a1)
{
  _BYTE *Instance; // x0

  *(a1 + 8) = 0;
  *a1 = 0;
  Instance = PushNotificationService::getInstance();
  PushNotificationService::doRegistration(Instance);
}
