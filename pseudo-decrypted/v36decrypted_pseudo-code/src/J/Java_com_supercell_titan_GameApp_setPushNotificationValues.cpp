//
// Group: Java_com_supercell_titan_GameApp_setPushNotificationValues
// Total functions: 1
//

//----- (0000000000608094) ----------------------------------------------------
void __fastcall _Java_com_supercell_titan_GameApp_setPushNotificationValues(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        __int64 a5)
{
  _BYTE *Instance; // x0
  __int64 v10; // x20
  const char *v11; // x23
  int v12; // w0
  char *v13; // x2
  _DWORD v14[2]; // [xsp+0h] [xbp-50h] BYREF
  char *v15; // [xsp+8h] [xbp-48h] BYREF
  _BYTE v16[4]; // [xsp+10h] [xbp-40h] BYREF
  int v17; // [xsp+14h] [xbp-3Ch]
  const char *v18; // [xsp+18h] [xbp-38h] BYREF

  Instance = PushNotificationService::getInstance();
  if ( Instance )
  {
    v10 = Instance;
    if ( PushNotificationService::isRegistered(Instance) )
    {
      String::String(v16, a1, a4);
      if ( v17 >= 8 )
        v11 = v18;
      else
        v11 = &v18;
      v12 = __strlen(v11);
      PushNotificationService::setDeviceToken(v10, v11, v12);
      String::String(v14, a1, a5);
      if ( v14[1] >= 8 )
        v13 = v15;
      else
        v13 = &v15;
      PushNotificationService::setRegistrationErrorCode(v10, a3, v13);
      String::~String(v14);
      String::~String(v16);
    }
  }
}
