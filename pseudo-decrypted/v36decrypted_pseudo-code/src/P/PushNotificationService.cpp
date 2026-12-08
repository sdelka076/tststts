//
// Group: PushNotificationService
// Total functions: 11
//

//----- (000000000024495C) ----------------------------------------------------
__int64 PushNotificationService::getInstance()
{
  __int64 v0; // x19

  v0 = PushNotificationService::m_pInstance;
  if ( !PushNotificationService::m_pInstance )
  {
    v0 = ___Znwm(0x30u);
    *(v0 + 24) = 0;
    *(v0 + 32) = 0;
    *v0 = 0;
    *(v0 + 8) = 0;
    *(v0 + 40) = -1;
    *(v0 + 16) = 0;
    if ( (LogicDefines::isChineseBuild() & 1) != 0 )
    {
      *(v0 + 40) = 0;
      *(v0 + 16) = 0;
      *(v0 + 8) = ___Znam(0);
    }
    PushNotificationService::m_pInstance = v0;
  }
  return v0;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 11F7000: using guessed type __int64 PushNotificationService::m_pInstance;

//----- (00000000005EB0D8) ----------------------------------------------------
void PushNotificationService::deinit()
{
  _QWORD *v0; // x19
  void *v1; // x0
  void *v2; // x0

  v0 = PushNotificationService::m_pInstance;
  if ( PushNotificationService::m_pInstance )
  {
    v1 = *(PushNotificationService::m_pInstance + 8);
    if ( v1 )
      ___ZdaPv(v1);
    v2 = v0[3];
    *(v0 + 36) = 0xFFFFFFFF00000000LL;
    *v0 = 0;
    v0[1] = 0;
    *(v0 + 4) = 0;
    if ( v2 )
      ___ZdaPv(v2);
    ___ZdlPv(v0);
  }
  PushNotificationService::m_pInstance = 0;
}
// 11F7000: using guessed type __int64 PushNotificationService::m_pInstance;

//----- (0000000000668AC0) ----------------------------------------------------
void __fastcall PushNotificationService::setDeviceToken(__int64 a1, const void *a2, int a3)
{
  void *v4; // x0
  void *v7; // x0

  v4 = *(a1 + 8);
  if ( v4 )
    ___ZdaPv(v4);
  *(a1 + 8) = 0;
  *(a1 + 16) = a3;
  if ( a2 )
  {
    v7 = ___Znam(a3);
    *(a1 + 8) = v7;
    __memcpy(v7, a2, a3);
  }
  else
  {
    *(a1 + 8) = 0;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000006EF188) ----------------------------------------------------
// Alternative name is '_ZN23PushNotificationServiceC1Ev'
__int64 __fastcall PushNotificationService::PushNotificationService(__int64 a1)
{
  __int64 result; // x0
  void *v3; // x0

  *(a1 + 24) = 0;
  *(a1 + 32) = 0;
  *a1 = 0;
  *(a1 + 8) = 0;
  *(a1 + 40) = -1;
  *(a1 + 16) = 0;
  result = LogicDefines::isChineseBuild();
  if ( (result & 1) != 0 )
  {
    v3 = *(a1 + 8);
    *(a1 + 40) = 0;
    if ( v3 )
      ___ZdaPv(v3);
    *(a1 + 16) = 0;
    result = ___Znam(0);
    *(a1 + 8) = result;
  }
  return result;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000072F9F4) ----------------------------------------------------
__int64 __fastcall PushNotificationService::getRegistrationErrorCode(__int64 a1)
{
  return *(a1 + 40);
}

//----- (0000000000751BB8) ----------------------------------------------------
__int64 __fastcall PushNotificationService::getDeviceToken(__int64 a1, _DWORD *a2)
{
  *a2 = *(a1 + 16);
  return *(a1 + 8);
}

//----- (00000000007F1424) ----------------------------------------------------
// Alternative name is '_ZN23PushNotificationServiceD1Ev'
void __fastcall PushNotificationService::~PushNotificationService(__int64 a1)
{
  void *v2; // x0
  void *v3; // x0
  _QWORD *v4; // x19
  void *v5; // t1

  v2 = *(a1 + 8);
  if ( v2 )
    ___ZdaPv(v2);
  *a1 = 0;
  *(a1 + 8) = 0;
  *(a1 + 36) = 0xFFFFFFFF00000000LL;
  *(a1 + 16) = 0;
  v5 = *(a1 + 24);
  v4 = (a1 + 24);
  v3 = v5;
  if ( v5 )
    ___ZdaPv(v3);
  *v4 = 0;
  v4[1] = 0;
}

//----- (0000000000876080) ----------------------------------------------------
__int64 PushNotificationService::getNotification()
{
  return 0;
}

//----- (000000000088CE24) ----------------------------------------------------
void __fastcall PushNotificationService::doRegistration(_BYTE *a1)
{
  if ( (LogicDefines::isChineseBuild() & 1) == 0 )
  {
    titan::com::supercell::titan::PushMessageService::_register();
    *a1 = 1;
  }
}

//----- (00000000008D8BB8) ----------------------------------------------------
void __fastcall PushNotificationService::setRegistrationErrorCode(__int64 a1, int a2, char *a3)
{
  char *v4; // x1
  _DWORD v5[4]; // [xsp+0h] [xbp-30h] BYREF
  int v6[4]; // [xsp+10h] [xbp-20h] BYREF

  *(a1 + 40) = a2;
  if ( a2 )
  {
    String::format(v6, "PushNotificationService registration failed. Error code: %d, reason:", v5[0]);
    if ( a3 )
      v4 = a3;
    else
      v4 = "Unknown";
    String::String(v5, v4);
    String::operator+=(v6, v5);
    String::~String(v5);
    Debugger::warning();
    String::~String(v6);
  }
}

//----- (00000000008D9274) ----------------------------------------------------
bool __fastcall PushNotificationService::isRegistered(_BYTE *a1)
{
  return (LogicDefines::isChineseBuild() & 1) != 0 || *a1 != 0;
}
