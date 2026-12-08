//
// Group: ServerConnection
// Total functions: 44
//

//----- (00000000001A666C) ----------------------------------------------------
char *__usercall ServerConnection::getServerTypeString@<X0>(unsigned int a1@<W1>, __int64 a2@<X8>)
{
  char *v2; // x1

  if ( a1 > 4 )
    v2 = "<woot>";
  else
    v2 = switch_table__ZNK16ServerConnection17getEnviromentNameEv_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6469[a1];
  return String::String(a2, v2);
}
// D34D68: using guessed type char *switch_table__ZNK16ServerConnection17getEnviromentNameEv_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6469[5];

//----- (00000000001BCAEC) ----------------------------------------------------
__int64 __fastcall ServerConnection::getCurrentTencentOpenId(__int64 a1)
{
  return a1 + 192;
}

//----- (00000000001BFED0) ----------------------------------------------------
void __fastcall ServerConnection::~ServerConnection(__int64 a1)
{
  void *v1; // x20
  __int64 v3; // x0
  int v4; // w9
  __int64 v5; // x22
  int v6; // w23
  int v7; // w21
  __int64 v8; // x24
  int i; // w25
  __int64 v10; // x12
  int v11; // w11
  __int64 *v12; // x10
  __int64 v13; // x20
  int v14; // w8
  unsigned __int64 v15; // x11
  __int64 v16; // x9
  _OWORD *v17; // x12
  __int128 v18; // q1
  _QWORD *v19; // x9
  __int64 v20; // x0
  void *v21; // x0
  __int64 v22; // x20
  __int64 v23; // x8
  void *v24; // x0
  __int64 v25; // x21

  v1 = *(a1 + 232);
  if ( v1 )
  {
    String::~String(*(a1 + 232));
    ___ZdlPv(v1);
  }
  v3 = *(a1 + 8);
  *(a1 + 232) = 0;
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  v4 = *(a1 + 100);
  *(a1 + 8) = 0;
  if ( v4 >= 1 )
  {
    v5 = v4;
    v6 = ~v4;
    v7 = 0;
    v8 = v4 + 1LL;
    for ( i = ~v4; ; ++i )
    {
      v10 = *(a1 + 88);
      v11 = v5--;
      v12 = (v10 + 8 * v5);
      v13 = *v12;
      *(a1 + 100) = v4 - 1;
      if ( v4 > v11 )
      {
        v14 = v4 - 1 - v5;
        if ( v14 >= 1 )
        {
          v15 = (v4 + v7 + v6) + 1LL;
          if ( v15 < 4 )
            goto LABEL_13;
          v14 -= v15 & 0xFFFFFFFC;
          v12 += v15 & 0x1FFFFFFFCLL;
          v16 = ((v4 + i) + 1LL) & 0x1FFFFFFFCLL;
          v17 = (v10 + 8 * v8);
          do
          {
            v18 = *(v17 + 8);
            v16 -= 4;
            *(v17 - 1) = *(v17 - 8);
            *v17 = v18;
            v17 += 2;
          }
          while ( v16 );
          if ( v15 != (v15 & 0x1FFFFFFFCLL) )
          {
LABEL_13:
            v19 = v12 + 1;
            do
            {
              --v14;
              *(v19 - 1) = *v19;
              ++v19;
            }
            while ( v14 > 0 );
          }
        }
      }
      if ( v13 )
      {
        (*(*v13 + 56LL))(v13);
        (*(*v13 + 8LL))(v13);
      }
      if ( v5 < 1 )
        break;
      v4 = *(a1 + 100);
      ++v7;
      --v8;
    }
  }
  MessageManager::destructInstance();
  *(a1 + 100) = 0;
  *(a1 + 16) = 0;
  *a1 = 0;
  *(a1 + 8) = 0;
  *(a1 + 24) = 0;
  String::operator=(a1 + 72, &str_17_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6468);
  *(a1 + 104) = 0;
  String::operator=(a1 + 112, &str_17_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6468);
  String::operator=(a1 + 128, &str_17_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6468);
  String::operator=(a1 + 144, &str_17_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6468);
  String::operator=(a1 + 160, &str_17_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6468);
  String::operator=(a1 + 176, &str_17_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6468);
  String::operator=(a1 + 192, &str_17_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6468);
  v20 = String::operator=(a1 + 208, &str_17_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6468);
  *(a1 + 224) = 0;
  *(a1 + 228) = 0;
  *(a1 + 232) = 0;
  *(a1 + 20) = 0;
  String::~String(v20);
  String::~String(a1 + 192);
  String::~String(a1 + 176);
  String::~String(a1 + 160);
  String::~String(a1 + 144);
  String::~String(a1 + 128);
  String::~String(a1 + 112);
  v21 = *(a1 + 88);
  if ( v21 )
    ___ZdaPv(v21);
  *(a1 + 88) = 0;
  *(a1 + 96) = 0;
  String::~String(a1 + 72);
  String::~String(a1 + 56);
  v22 = *(a1 + 32);
  if ( v22 )
  {
    v23 = *(a1 + 40);
    v24 = *(a1 + 32);
    if ( v23 != v22 )
    {
      do
      {
        v25 = v23 - 32;
        String::~String(v23 - 16);
        v23 = v25;
      }
      while ( v22 != v25 );
      v24 = *(a1 + 32);
    }
    *(a1 + 40) = v22;
    ___ZdlPv(v24);
  }
}

//----- (0000000000216CB0) ----------------------------------------------------
void __fastcall ServerConnection::init(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x21
  __int64 *v4; // x20
  __int64 *v5; // x20
  __int64 *v6; // x20
  __int64 *v7; // x20
  __int64 *v8; // x20
  const char *v9; // x0
  int v10; // w20
  _DWORD v11[4]; // [xsp+8h] [xbp-C8h] BYREF
  _DWORD v12[4]; // [xsp+18h] [xbp-B8h] BYREF
  __int64 v13; // [xsp+28h] [xbp-A8h] BYREF
  const char *v14; // [xsp+30h] [xbp-A0h] BYREF
  _BYTE v15[16]; // [xsp+38h] [xbp-98h] BYREF
  _BYTE v16[16]; // [xsp+48h] [xbp-88h] BYREF
  _BYTE v17[16]; // [xsp+58h] [xbp-78h] BYREF
  _BYTE v18[16]; // [xsp+68h] [xbp-68h] BYREF
  _BYTE v19[16]; // [xsp+78h] [xbp-58h] BYREF
  _QWORD v20[2]; // [xsp+88h] [xbp-48h] BYREF
  _QWORD v21[3]; // [xsp+98h] [xbp-38h] BYREF

  v21[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = ___Znwm(0x260u);
  Messaging::Messaging(v2, 80);
  *(a1 + 8) = v2;
  v3 = ___Znwm(0x10u);
  LogicLaserMessageFactory::LogicLaserMessageFactory(v3, 0);
  Messaging::setFactory(v2, v3);
  v4 = *(a1 + 8);
  String::String(v19, "9339");
  Messaging::addPort(v4, v19);
  String::~String(v19);
  v5 = *(a1 + 8);
  String::String(v18, "1863");
  Messaging::addPort(v5, v18);
  String::~String(v18);
  v6 = *(a1 + 8);
  String::String(v17, "3724");
  Messaging::addPort(v6, v17);
  String::~String(v17);
  v7 = *(a1 + 8);
  String::String(v16, "30000");
  Messaging::addPort(v7, v16);
  String::~String(v16);
  v8 = *(a1 + 8);
  String::String(v15, "843");
  Messaging::addPort(v8, v15);
  String::~String(v15);
  String::String(v12, "safetynet_failed_time");
  operator+(&ServerConnection::sm_altUserPrefix, v12, v20);
  Application::getKeyValue(v20, &v13);
  String::~String(v20);
  String::~String(v12);
  if ( v13 )
  {
    if ( SHIDWORD(v13) >= 8 )
      v9 = v14;
    else
      v9 = &v14;
    v10 = __atoi(v9);
    if ( __time(0) - v10 < 28801 )
    {
      *(a1 + 20) = 1;
    }
    else
    {
      String::String(v11, "safetynet_failed_time");
      operator+(&ServerConnection::sm_altUserPrefix, v11, v21);
      Application::removeKeyValue(v21);
      String::~String(v21);
      String::~String(v11);
    }
  }
  MessageManager::constructInstance(*(a1 + 8));
  String::~String(&v13);
}

//----- (0000000000233A3C) ----------------------------------------------------
void __fastcall ServerConnection::removeGuestAccount(__int64 a1, int a2)
{
  _DWORD *v2; // x19
  _QWORD v3[2]; // [xsp+8h] [xbp-88h] BYREF
  _QWORD v4[2]; // [xsp+18h] [xbp-78h] BYREF
  _QWORD v5[2]; // [xsp+28h] [xbp-68h] BYREF
  _QWORD v6[2]; // [xsp+38h] [xbp-58h] BYREF
  _QWORD v7[2]; // [xsp+48h] [xbp-48h] BYREF
  _QWORD v8[3]; // [xsp+58h] [xbp-38h] BYREF

  v2 = &ServerConnection::ACCOUNT_POSTFIX[4 * a2];
  v8[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  operator+(&GUEST_ACCOUNT_PASSWORD, v2, v5);
  operator+(&ServerConnection::sm_altUserPrefix, v5, v6);
  Application::removeKeyValue(v6);
  String::~String(v6);
  String::~String(v5);
  operator+(&GUEST_ACCOUNT_HIGH, v2, v4);
  operator+(&ServerConnection::sm_altUserPrefix, v4, v7);
  Application::removeKeyValue(v7);
  String::~String(v7);
  String::~String(v4);
  operator+(&GUEST_ACCOUNT_LOW, v2, v3);
  operator+(&ServerConnection::sm_altUserPrefix, v3, v8);
  Application::removeKeyValue(v8);
  String::~String(v8);
  String::~String(v3);
}
// 11FBEC8: using guessed type _DWORD ServerConnection::ACCOUNT_POSTFIX[4];

//----- (00000000002556B0) ----------------------------------------------------
__int64 __fastcall ServerConnection::setForceOpenIdBind(__int64 result, char a2)
{
  *(result + 228) = a2 & 1;
  return result;
}

//----- (000000000026EDBC) ----------------------------------------------------
void __fastcall ServerConnection::resetAccount(__int64 a1, unsigned int a2)
{
  __int64 v3; // x20
  __int64 Instance; // x0
  _QWORD v5[2]; // [xsp+8h] [xbp-88h] BYREF
  _QWORD v6[2]; // [xsp+18h] [xbp-78h] BYREF
  _QWORD v7[2]; // [xsp+28h] [xbp-68h] BYREF
  _QWORD v8[2]; // [xsp+38h] [xbp-58h] BYREF
  _QWORD v9[2]; // [xsp+48h] [xbp-48h] BYREF
  _QWORD v10[3]; // [xsp+58h] [xbp-38h] BYREF

  v10[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v3 = *(a1 + 32) + 32LL * a2;
  *v3 = 0;
  String::operator=(v3 + 16, &str_17_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6468);
  *(v3 + 4) = 0;
  *(v3 + 8) = 0;
  operator+(&ServerConnection::ACCOUNT_PASSWORD, &ServerConnection::ACCOUNT_POSTFIX[4 * a2], v7);
  operator+(&ServerConnection::sm_altUserPrefix, v7, v9);
  Application::removeKeyValue(v9);
  String::~String(v9);
  String::~String(v7);
  operator+(&ServerConnection::ACCOUNT_HIGH, &ServerConnection::ACCOUNT_POSTFIX[4 * a2], v6);
  operator+(&ServerConnection::sm_altUserPrefix, v6, v10);
  Application::removeKeyValue(v10);
  String::~String(v10);
  String::~String(v6);
  operator+(&ServerConnection::ACCOUNT_LOW, &ServerConnection::ACCOUNT_POSTFIX[4 * a2], v5);
  operator+(&ServerConnection::sm_altUserPrefix, v5, v8);
  Application::removeKeyValue(v8);
  String::~String(v8);
  String::~String(v5);
  Instance = GameMain::getInstance();
  GameMain::setAgeGateStatus(Instance, -1);
  Settings::clearSettingsByType(a2);
}
// 11FBEC8: using guessed type _DWORD ServerConnection::ACCOUNT_POSTFIX[4];

//----- (000000000027B694) ----------------------------------------------------
_QWORD *ServerConnection::getSelectedLocale()
{
  __int64 v0; // x19
  _QWORD *LocaleByName; // x19
  _QWORD v3[2]; // [xsp+8h] [xbp-68h] BYREF
  _BYTE v4[16]; // [xsp+18h] [xbp-58h] BYREF
  int v5[4]; // [xsp+28h] [xbp-48h] BYREF
  _BYTE v6[16]; // [xsp+38h] [xbp-38h] BYREF
  _QWORD v7[3]; // [xsp+48h] [xbp-28h] BYREF

  v7[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !LogicDataTables::getTable(1) )
    return 0;
  v0 = Settings::sm_pInstance;
  Settings::getSelectedLanguage(v7);
  if ( LODWORD(v7[0]) )
  {
    String::String(v5, v7);
  }
  else
  {
    Application::getPreferredLanguage(v6);
    Application::convertDeviceLanguageToGameLanguageCode(v6, v5);
    String::~String(v6);
  }
  String::~String(v7);
  if ( LogicDataTables::getLocaleByName(v5, 0) )
  {
    Settings::setSelectedLanguage(v0, v5);
  }
  else
  {
    InitState::getDefaultLanguageCode(v4);
    Settings::setSelectedLanguage(v0, v4);
    String::~String(v4);
  }
  Settings::getSelectedLanguage(v3);
  LocaleByName = LogicDataTables::getLocaleByName(v3, 0);
  String::~String(v3);
  String::~String(v5);
  return LocaleByName;
}
// 11F4C30: using guessed type __int64 Settings::sm_pInstance;

//----- (00000000002DF20C) ----------------------------------------------------
__int64 __fastcall ServerConnection::getAccount(__int64 a1, unsigned int a2)
{
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  return *(a1 + 32) + 32LL * a2;
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (00000000003553A8) ----------------------------------------------------
void __fastcall ServerConnection::disconnect(__int64 a1, char a2)
{
  __int64 v3; // x0
  __int64 v5; // x0

  v3 = *(a1 + 8);
  *a1 = 9;
  Messaging::disconnect(v3);
  if ( (a2 & 1) != 0 )
  {
    v5 = *(a1 + 8);
    if ( v5 )
      (*(*v5 + 8LL))(v5);
    MessageManager::destructInstance();
    ServerConnection::init(a1);
  }
}

//----- (0000000000363DC0) ----------------------------------------------------
void __usercall ServerConnection::getSelectedLanguageName(int *a1@<X8>)
{
  _BYTE v2[16]; // [xsp+8h] [xbp-38h] BYREF
  _QWORD v3[3]; // [xsp+18h] [xbp-28h] BYREF

  v3[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Settings::getSelectedLanguage(v3);
  if ( LODWORD(v3[0]) )
  {
    String::String(a1, v3);
  }
  else
  {
    Application::getPreferredLanguage(v2);
    Application::convertDeviceLanguageToGameLanguageCode(v2, a1);
    String::~String(v2);
  }
  String::~String(v3);
}
// 11F4C30: using guessed type __int64 Settings::sm_pInstance;

//----- (0000000000390704) ----------------------------------------------------
void __fastcall ServerConnection::saveSCIDGuestAccount(__int64 a1, int a2, __int64 a3, int a4, int a5)
{
  _DWORD *v5; // x21
  _QWORD v9[2]; // [xsp+8h] [xbp-B8h] BYREF
  _QWORD v10[2]; // [xsp+18h] [xbp-A8h] BYREF
  _QWORD v11[2]; // [xsp+28h] [xbp-98h] BYREF
  _QWORD v12[2]; // [xsp+38h] [xbp-88h] BYREF
  _QWORD v13[2]; // [xsp+48h] [xbp-78h] BYREF
  _QWORD v14[2]; // [xsp+58h] [xbp-68h] BYREF
  _QWORD v15[2]; // [xsp+68h] [xbp-58h] BYREF
  _QWORD v16[3]; // [xsp+78h] [xbp-48h] BYREF

  v16[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  v5 = &ServerConnection::ACCOUNT_POSTFIX[4 * a2];
  operator+(&SCID_GUEST_ACCOUNT_PASSWORD, v5, v13);
  operator+(&ServerConnection::sm_altUserPrefix, v13, v14);
  Application::storeKeyValue(v14, a3);
  String::~String(v14);
  String::~String(v13);
  operator+(&SCID_GUEST_ACCOUNT_HIGH, v5, v12);
  String::valueOf(a4, v11);
  operator+(&ServerConnection::sm_altUserPrefix, v12, v15);
  Application::storeKeyValue(v15, v11);
  String::~String(v15);
  String::~String(v11);
  String::~String(v12);
  operator+(&SCID_GUEST_ACCOUNT_LOW, v5, v10);
  String::valueOf(a5, v9);
  operator+(&ServerConnection::sm_altUserPrefix, v10, v16);
  Application::storeKeyValue(v16, v9);
  String::~String(v16);
  String::~String(v9);
  String::~String(v10);
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// 11FBEC8: using guessed type _DWORD ServerConnection::ACCOUNT_POSTFIX[4];

//----- (0000000000391820) ----------------------------------------------------
void ServerConnection::removeSocialNetworkUserIds()
{
  _QWORD v0[2]; // [xsp+8h] [xbp-48h] BYREF
  _QWORD v1[2]; // [xsp+18h] [xbp-38h] BYREF
  _QWORD v2[3]; // [xsp+28h] [xbp-28h] BYREF

  v2[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  operator+(&ServerConnection::sm_altUserPrefix, TENCENT_OPEN_ID_KEY, v0);
  Application::removeKeyValue(v0);
  String::~String(v0);
  operator+(&ServerConnection::sm_altUserPrefix, KUNLUN_UID_KEY, v1);
  Application::removeKeyValue(v1);
  String::~String(v1);
  operator+(&ServerConnection::sm_altUserPrefix, LAST_YOOZOO_UID_KEY, v2);
  Application::removeKeyValue(v2);
  String::~String(v2);
}
// 11EE8C8: using guessed type _DWORD TENCENT_OPEN_ID_KEY[4];
// 11F7300: using guessed type _DWORD KUNLUN_UID_KEY[4];
// 11F8048: using guessed type _DWORD LAST_YOOZOO_UID_KEY[4];

//----- (00000000003F3CAC) ----------------------------------------------------
__int64 __fastcall ServerConnection::getMessaging(__int64 a1)
{
  return *(a1 + 8);
}

//----- (00000000003F529C) ----------------------------------------------------
void __fastcall ServerConnection::storeKeyValue(_DWORD *a1, __int64 a2)
{
  _QWORD v3[3]; // [xsp+8h] [xbp-28h] BYREF

  v3[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  operator+(&ServerConnection::sm_altUserPrefix, a1, v3);
  Application::storeKeyValue(v3, a2);
  String::~String(v3);
}

//----- (0000000000400564) ----------------------------------------------------
bool __fastcall ServerConnection::existsKeyValue(_DWORD *a1)
{
  bool exists; // w19
  _QWORD v3[3]; // [xsp+8h] [xbp-28h] BYREF

  v3[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  operator+(&ServerConnection::sm_altUserPrefix, a1, v3);
  exists = Application::existsKeyValue(v3);
  String::~String(v3);
  return exists;
}

//----- (0000000000411BC8) ----------------------------------------------------
void __fastcall ServerConnection::loadAccounts(__int64 a1, char a2, char a3)
{
  __int64 v5; // x9
  __int64 *v6; // x20
  __int64 v8; // x8
  unsigned __int64 v9; // x10
  __int64 v10; // x23
  __int64 v11; // x24
  __int64 v12; // x25
  _BOOL4 v13; // w25
  __int64 Instance; // x23
  __int64 v15; // x27
  _DWORD *v16; // x21
  __int64 v17; // x22
  bool v18; // w24
  __int64 v19; // x24
  bool exists; // w24
  __int64 v21; // x24
  _QWORD v22[2]; // [xsp+10h] [xbp-260h] BYREF
  _QWORD v23[2]; // [xsp+20h] [xbp-250h] BYREF
  _QWORD v24[2]; // [xsp+30h] [xbp-240h] BYREF
  _QWORD v25[2]; // [xsp+40h] [xbp-230h] BYREF
  _QWORD v26[2]; // [xsp+50h] [xbp-220h] BYREF
  int v27[4]; // [xsp+60h] [xbp-210h] BYREF
  _QWORD v28[2]; // [xsp+70h] [xbp-200h] BYREF
  _QWORD v29[2]; // [xsp+80h] [xbp-1F0h] BYREF
  _QWORD v30[2]; // [xsp+90h] [xbp-1E0h] BYREF
  _QWORD v31[2]; // [xsp+A0h] [xbp-1D0h] BYREF
  _QWORD v32[2]; // [xsp+B0h] [xbp-1C0h] BYREF
  _QWORD v33[2]; // [xsp+C0h] [xbp-1B0h] BYREF
  int v34[4]; // [xsp+D0h] [xbp-1A0h] BYREF
  _QWORD v35[2]; // [xsp+E0h] [xbp-190h] BYREF
  _QWORD v36[2]; // [xsp+F0h] [xbp-180h] BYREF
  int v37[4]; // [xsp+100h] [xbp-170h] BYREF
  int v38[4]; // [xsp+110h] [xbp-160h] BYREF
  _QWORD v39[2]; // [xsp+120h] [xbp-150h] BYREF
  int v40[4]; // [xsp+130h] [xbp-140h] BYREF
  int v41[4]; // [xsp+140h] [xbp-130h] BYREF
  _QWORD v42[2]; // [xsp+150h] [xbp-120h] BYREF
  _QWORD v43[2]; // [xsp+160h] [xbp-110h] BYREF
  _QWORD v44[2]; // [xsp+170h] [xbp-100h] BYREF
  _QWORD v45[2]; // [xsp+180h] [xbp-F0h] BYREF
  _QWORD v46[2]; // [xsp+190h] [xbp-E0h] BYREF
  _QWORD v47[2]; // [xsp+1A0h] [xbp-D0h] BYREF
  _QWORD v48[2]; // [xsp+1B0h] [xbp-C0h] BYREF
  _QWORD v49[2]; // [xsp+1C0h] [xbp-B0h] BYREF
  _QWORD v50[2]; // [xsp+1D0h] [xbp-A0h] BYREF
  _QWORD v51[2]; // [xsp+1E0h] [xbp-90h] BYREF
  _QWORD v52[2]; // [xsp+1F0h] [xbp-80h] BYREF
  _QWORD v53[4]; // [xsp+200h] [xbp-70h] BYREF

  v53[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v6 = (a1 + 32);
  v5 = *(a1 + 32);
  v8 = *(a1 + 40);
  v9 = (v8 - v5) >> 5;
  if ( v9 > 4 )
  {
    if ( v8 - v5 != 160 )
    {
      v10 = v5 + 160;
      if ( v5 + 160 != v8 )
      {
        do
        {
          v11 = v8 - 32;
          String::~String(v8 - 16);
          v8 = v11;
        }
        while ( v10 != v11 );
      }
      *(a1 + 40) = v10;
    }
  }
  else
  {
    std::vector<ServerConnection::Account>::__append((a1 + 32), 5 - v9);
  }
  if ( (g_androidAppStore - 41) < 0x1F || g_androidAppStore == 37 )
  {
    v12 = YoozooManager::sm_pInstance;
    String::operator=(a1 + 160, YoozooManager::sm_pInstance + 8);
    String::operator=(a1 + 144, v12 + 24);
    String::operator=(a1 + 176, v12 + 40);
    operator+(&ServerConnection::sm_altUserPrefix, LAST_YOOZOO_UID_KEY, v45);
    Application::getKeyValue(v45, v42);
    String::~String(v45);
    v13 = !String::equals(a1 + 144, v42);
    String::~String(v42);
  }
  else
  {
    LOBYTE(v13) = 0;
  }
  Instance = TencentManager::getInstance();
  if ( (TencentManager::isFeatureEnabled(Instance) & 1) != 0 && (a2 & 1) == 0 )
  {
    TencentManager::getOpenId(v41, Instance);
    String::operator=((a1 + 192), v41);
    String::~String(v41);
    TencentManager::getToken(v40, Instance);
    String::operator=((a1 + 208), v40);
    String::~String(v40);
    *(a1 + 224) = TencentManager::getLoggedInPlatform(Instance);
    operator+(&ServerConnection::sm_altUserPrefix, TENCENT_OPEN_ID_KEY, v46);
    Application::getKeyValue(v46, v39);
    String::~String(v46);
    if ( (a3 & 1) != 0 )
    {
      LOBYTE(v13) = 1;
    }
    else if ( !String::equals(a1 + 192, v39) && LODWORD(v39[0]) )
    {
      LOBYTE(v13) = v13 || *(a1 + 192) != 0;
    }
    String::~String(v39);
  }
  if ( (g_androidAppStore - 3) < 0x18
    || g_androidAppStore <= 0x28 && ((1LL << g_androidAppStore) & 0x1D3C0000000LL) != 0 )
  {
    Application::getKunlunUID(v38);
    String::operator=((a1 + 112), v38);
    String::~String(v38);
    Application::getKunlunSSO(v37);
    String::operator=((a1 + 128), v37);
    String::~String(v37);
    operator+(&ServerConnection::sm_altUserPrefix, KUNLUN_UID_KEY, v47);
    Application::getKeyValue(v47, v36);
    String::~String(v47);
    LOBYTE(v13) = v13 | !String::equals(a1 + 112, v36);
    String::~String(v36);
  }
  v15 = 0;
  v16 = ServerConnection::ACCOUNT_POSTFIX;
  v17 = *v6;
  if ( v13 )
    goto LABEL_26;
LABEL_29:
  operator+(&ServerConnection::ACCOUNT_PASSWORD, v16, v28);
  operator+(&ServerConnection::sm_altUserPrefix, v28, v52);
  exists = Application::existsKeyValue(v52);
  String::~String(v52);
  String::~String(v28);
  if ( exists )
  {
    v21 = v17 + v15;
    *(v17 + v15) = 1;
    operator+(&ServerConnection::ACCOUNT_PASSWORD, v16, v26);
    operator+(&ServerConnection::sm_altUserPrefix, v26, v53);
    Application::getKeyValue(v53, v27);
    String::~String(v53);
    String::operator=((v17 + v15 + 16), v27);
    String::~String(v27);
    String::~String(v26);
    operator+(&ServerConnection::ACCOUNT_HIGH, v16, v24);
    operator+(&ServerConnection::sm_altUserPrefix, v24, v44);
    Application::getKeyValue(v44, v25);
    String::~String(v44);
    *(v21 + 4) = LogicStringUtil::convertToInt(v25);
    String::~String(v25);
    String::~String(v24);
    operator+(&ServerConnection::ACCOUNT_LOW, v16, v22);
    operator+(&ServerConnection::sm_altUserPrefix, v22, v43);
    Application::getKeyValue(v43, v23);
    String::~String(v43);
    *(v21 + 8) = LogicStringUtil::convertToInt(v23);
    String::~String(v23);
    String::~String(v22);
    goto LABEL_24;
  }
LABEL_23:
  *(v17 + v15) = 0;
LABEL_24:
  while ( 1 )
  {
    v15 += 32;
    v16 += 4;
    if ( v15 == 160 )
      break;
    v17 = *v6;
    if ( !v13 )
      goto LABEL_29;
LABEL_26:
    if ( (a3 & 1) == 0 )
      goto LABEL_23;
    operator+(&GUEST_ACCOUNT_PASSWORD, v16, v35);
    operator+(&ServerConnection::sm_altUserPrefix, v35, v48);
    v18 = Application::existsKeyValue(v48);
    String::~String(v48);
    String::~String(v35);
    if ( !v18 )
      goto LABEL_23;
    v19 = v17 + v15;
    *(v17 + v15) = 1;
    operator+(&GUEST_ACCOUNT_PASSWORD, v16, v33);
    operator+(&ServerConnection::sm_altUserPrefix, v33, v49);
    Application::getKeyValue(v49, v34);
    String::~String(v49);
    String::operator=((v17 + v15 + 16), v34);
    String::~String(v34);
    String::~String(v33);
    operator+(&GUEST_ACCOUNT_HIGH, v16, v31);
    operator+(&ServerConnection::sm_altUserPrefix, v31, v50);
    Application::getKeyValue(v50, v32);
    String::~String(v50);
    *(v19 + 4) = LogicStringUtil::convertToInt(v32);
    String::~String(v32);
    String::~String(v31);
    operator+(&GUEST_ACCOUNT_LOW, v16, v29);
    operator+(&ServerConnection::sm_altUserPrefix, v29, v51);
    Application::getKeyValue(v51, v30);
    String::~String(v51);
    *(v19 + 8) = LogicStringUtil::convertToInt(v30);
    String::~String(v30);
    String::~String(v29);
  }
}
// DEA54C: using guessed type int g_androidAppStore;
// 11EE8C8: using guessed type _DWORD TENCENT_OPEN_ID_KEY[4];
// 11F7300: using guessed type _DWORD KUNLUN_UID_KEY[4];
// 11F8048: using guessed type _DWORD LAST_YOOZOO_UID_KEY[4];
// 11F81D8: using guessed type __int64 YoozooManager::sm_pInstance;
// 11FBEC8: using guessed type _DWORD ServerConnection::ACCOUNT_POSTFIX[4];

//----- (0000000000438B04) ----------------------------------------------------
bool __fastcall ServerConnection::isGuestAccountLoaded(__int64 a1)
{
  __int64 v1; // x8
  __int64 v2; // x9
  __int64 v3; // x21
  int v4; // w23
  __int64 v6; // x8
  int v7; // w19
  _BOOL4 v8; // w19
  _QWORD v10[2]; // [xsp+8h] [xbp-98h] BYREF
  _QWORD v11[2]; // [xsp+18h] [xbp-88h] BYREF
  _QWORD v12[2]; // [xsp+28h] [xbp-78h] BYREF
  _QWORD v13[2]; // [xsp+38h] [xbp-68h] BYREF
  _QWORD v14[2]; // [xsp+48h] [xbp-58h] BYREF
  _QWORD v15[3]; // [xsp+58h] [xbp-48h] BYREF

  v15[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v1 = *(a1 + 24);
  v2 = *(a1 + 32);
  if ( *(v2 + 32 * v1) )
  {
    v3 = v2 + 32 * v1;
    v4 = *(v3 + 4);
    operator+(&GUEST_ACCOUNT_HIGH, &ServerConnection::ACCOUNT_POSTFIX[4 * v1], v12);
    operator+(&ServerConnection::sm_altUserPrefix, v12, v15);
    Application::getKeyValue(v15, v13);
    String::~String(v15);
    if ( v4 == LogicStringUtil::convertToInt(v13) )
    {
      v6 = *(a1 + 24);
      v7 = *(v3 + 8);
      operator+(&GUEST_ACCOUNT_LOW, &ServerConnection::ACCOUNT_POSTFIX[4 * v6], v10);
      operator+(&ServerConnection::sm_altUserPrefix, v10, v14);
      Application::getKeyValue(v14, v11);
      String::~String(v14);
      v8 = v7 == LogicStringUtil::convertToInt(v11);
      String::~String(v11);
      String::~String(v10);
    }
    else
    {
      v8 = 0;
    }
    String::~String(v13);
    String::~String(v12);
  }
  else
  {
    return 0;
  }
  return v8;
}
// 11FBEC8: using guessed type _DWORD ServerConnection::ACCOUNT_POSTFIX[4];

//----- (000000000043EA18) ----------------------------------------------------
char *__usercall ServerConnection::getEnviromentName@<X0>(__int64 a1@<X0>, __int64 a2@<X8>)
{
  __int64 v2; // x9
  char *v3; // x1

  v2 = *(a1 + 24);
  if ( v2 > 4 )
    v3 = "<woot>";
  else
    v3 = switch_table__ZNK16ServerConnection17getEnviromentNameEv_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6469[v2];
  return String::String(a2, v3);
}
// D34D68: using guessed type char *switch_table__ZNK16ServerConnection17getEnviromentNameEv_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6469[5];

//----- (0000000000462ED8) ----------------------------------------------------
_DWORD *__fastcall ServerConnection::reconnect(_DWORD *result)
{
  *result = 10;
  return result;
}

//----- (000000000047A170) ----------------------------------------------------
__int64 __fastcall ServerConnection::isSCIDGuestAccountLoaded(__int64 a1)
{
  __int64 v1; // x22
  __int64 v2; // x23
  __int64 v3; // x19
  int OptionalIntKeyValue; // w20
  _QWORD v6[2]; // [xsp+8h] [xbp-58h] BYREF
  _QWORD v7[3]; // [xsp+18h] [xbp-48h] BYREF

  v7[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v1 = *(a1 + 24);
  v2 = *(a1 + 32);
  if ( !*(v2 + 32 * v1) )
    return 0;
  v3 = a1;
  operator+(&SCID_GUEST_ACCOUNT_HIGH, &ServerConnection::ACCOUNT_POSTFIX[4 * v1], v7);
  OptionalIntKeyValue = ServerConnection::getOptionalIntKeyValue(v7);
  String::~String(v7);
  operator+(&SCID_GUEST_ACCOUNT_LOW, &ServerConnection::ACCOUNT_POSTFIX[4 * *(v3 + 24)], v6);
  LODWORD(v3) = ServerConnection::getOptionalIntKeyValue(v6);
  String::~String(v6);
  return (*(v2 + 32 * v1 + 4) == OptionalIntKeyValue) & (*(v2 + 32 * v1 + 8) == v3);
}
// 11FBEC8: using guessed type _DWORD ServerConnection::ACCOUNT_POSTFIX[4];

//----- (000000000049C900) ----------------------------------------------------
void __usercall ServerConnection::getKeyValue(_DWORD *a1@<X0>, _QWORD *a2@<X8>)
{
  _QWORD v3[3]; // [xsp+8h] [xbp-28h] BYREF

  v3[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  operator+(&ServerConnection::sm_altUserPrefix, a1, v3);
  Application::getKeyValue(v3, a2);
  String::~String(v3);
}

//----- (000000000051CD00) ----------------------------------------------------
void __fastcall ServerConnection::debugResetAllAccountData(__int64 a1)
{
  ServerConnection::debugResetAccountData(a1, 0);
  ServerConnection::debugResetAccountData(a1, 1u);
  ServerConnection::debugResetAccountData(a1, 2u);
  ServerConnection::debugResetAccountData(a1, 3u);
  ServerConnection::debugResetAccountData(a1, 4u);
}

//----- (000000000051EA68) ----------------------------------------------------
void __fastcall ServerConnection::saveAccount(__int64 a1, unsigned int a2, __int64 a3, int a4, int a5)
{
  __int64 v7; // x22
  _DWORD *v11; // x22
  __int64 Instance; // x0
  __int64 v13; // x20
  _QWORD *v14; // x19
  _QWORD *v15; // x0
  _QWORD v16[2]; // [xsp+8h] [xbp-F8h] BYREF
  _QWORD v17[2]; // [xsp+18h] [xbp-E8h] BYREF
  _QWORD v18[2]; // [xsp+28h] [xbp-D8h] BYREF
  _QWORD v19[2]; // [xsp+38h] [xbp-C8h] BYREF
  _QWORD v20[2]; // [xsp+48h] [xbp-B8h] BYREF
  _QWORD v21[2]; // [xsp+58h] [xbp-A8h] BYREF
  _QWORD v22[2]; // [xsp+68h] [xbp-98h] BYREF
  _QWORD v23[2]; // [xsp+78h] [xbp-88h] BYREF
  _QWORD v24[2]; // [xsp+88h] [xbp-78h] BYREF
  _QWORD v25[2]; // [xsp+98h] [xbp-68h] BYREF
  _QWORD v26[3]; // [xsp+A8h] [xbp-58h] BYREF

  v26[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  v7 = *(a1 + 32) + 32LL * a2;
  String::operator=(v7 + 16, a3);
  *(v7 + 4) = a4;
  *(v7 + 8) = a5;
  *v7 = 1;
  v11 = &ServerConnection::ACCOUNT_POSTFIX[4 * a2];
  operator+(&ServerConnection::ACCOUNT_PASSWORD, v11, v20);
  operator+(&ServerConnection::sm_altUserPrefix, v20, v22);
  Application::storeKeyValue(v22, a3);
  String::~String(v22);
  String::~String(v20);
  operator+(&ServerConnection::ACCOUNT_HIGH, v11, v19);
  LogicStringUtil::intToString(a4, 0, v18);
  operator+(&ServerConnection::sm_altUserPrefix, v19, v23);
  Application::storeKeyValue(v23, v18);
  String::~String(v23);
  String::~String(v18);
  String::~String(v19);
  operator+(&ServerConnection::ACCOUNT_LOW, v11, v17);
  LogicStringUtil::intToString(a5, 0, v16);
  operator+(&ServerConnection::sm_altUserPrefix, v17, v24);
  Application::storeKeyValue(v24, v16);
  String::~String(v24);
  String::~String(v16);
  String::~String(v17);
  Instance = TencentManager::getInstance();
  if ( (TencentManager::isFeatureEnabled(Instance) & 1) != 0 )
  {
    v13 = a1 + 192;
    v14 = v25;
    operator+(&ServerConnection::sm_altUserPrefix, TENCENT_OPEN_ID_KEY, v25);
    v15 = v25;
LABEL_8:
    Application::storeKeyValue(v15, v13);
    String::~String(v14);
  }
  else
  {
    switch ( g_androidAppStore )
    {
      case 3:
      case 4:
      case 5:
      case 6:
      case 7:
      case 8:
      case 9:
      case 10:
      case 11:
      case 12:
      case 13:
      case 14:
      case 15:
      case 16:
      case 17:
      case 18:
      case 19:
      case 20:
      case 21:
      case 22:
      case 23:
      case 24:
      case 25:
      case 26:
      case 30:
      case 31:
      case 32:
      case 33:
      case 36:
      case 38:
      case 39:
      case 40:
        v13 = a1 + 112;
        v14 = v26;
        operator+(&ServerConnection::sm_altUserPrefix, KUNLUN_UID_KEY, v26);
        v15 = v26;
        goto LABEL_8;
      case 37:
      case 41:
      case 42:
      case 43:
      case 44:
      case 45:
      case 46:
      case 47:
      case 48:
      case 49:
      case 50:
      case 51:
      case 52:
      case 53:
      case 54:
      case 55:
      case 56:
      case 57:
      case 58:
      case 59:
      case 60:
      case 61:
      case 62:
      case 63:
      case 64:
      case 65:
      case 66:
      case 67:
      case 68:
      case 69:
      case 70:
      case 71:
        v13 = a1 + 144;
        v14 = v21;
        operator+(&ServerConnection::sm_altUserPrefix, LAST_YOOZOO_UID_KEY, v21);
        v15 = v21;
        goto LABEL_8;
      default:
        return;
    }
  }
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// DEA54C: using guessed type int g_androidAppStore;
// 11EE8C8: using guessed type _DWORD TENCENT_OPEN_ID_KEY[4];
// 11F7300: using guessed type _DWORD KUNLUN_UID_KEY[4];
// 11F8048: using guessed type _DWORD LAST_YOOZOO_UID_KEY[4];
// 11FBEC8: using guessed type _DWORD ServerConnection::ACCOUNT_POSTFIX[4];

//----- (0000000000520780) ----------------------------------------------------
__int64 __fastcall ServerConnection::isAnyAccountSaved(__int64 a1)
{
  _BYTE *v1; // x8

  v1 = *(a1 + 32);
  if ( *v1 || v1[32] || v1[64] || v1[96] )
    return 1;
  else
    return v1[128];
}

//----- (000000000052D500) ----------------------------------------------------
bool __fastcall ServerConnection::isScidLoginPromptEnabled(__int64 a1)
{
  bool exists; // w19
  _QWORD v3[2]; // [xsp+8h] [xbp-38h] BYREF
  _QWORD v4[3]; // [xsp+18h] [xbp-28h] BYREF

  v4[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  operator+(&SCID_GUEST_ACCOUNT_LOGIN_PROMPT_DISABLED, &ServerConnection::ACCOUNT_POSTFIX[4 * *(a1 + 24)], v3);
  operator+(&ServerConnection::sm_altUserPrefix, v3, v4);
  exists = Application::existsKeyValue(v4);
  String::~String(v4);
  String::~String(v3);
  return !exists;
}
// 11FBEC8: using guessed type _DWORD ServerConnection::ACCOUNT_POSTFIX[4];

//----- (0000000000538730) ----------------------------------------------------
void __fastcall ServerConnection::removeSCIDGuestAccount(__int64 a1, int a2)
{
  _DWORD *v2; // x19
  _QWORD v3[2]; // [xsp+8h] [xbp-A8h] BYREF
  _QWORD v4[2]; // [xsp+18h] [xbp-98h] BYREF
  _QWORD v5[2]; // [xsp+28h] [xbp-88h] BYREF
  _QWORD v6[2]; // [xsp+38h] [xbp-78h] BYREF
  _QWORD v7[2]; // [xsp+48h] [xbp-68h] BYREF
  _QWORD v8[2]; // [xsp+58h] [xbp-58h] BYREF
  _QWORD v9[2]; // [xsp+68h] [xbp-48h] BYREF
  _QWORD v10[3]; // [xsp+78h] [xbp-38h] BYREF

  v10[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  v2 = &ServerConnection::ACCOUNT_POSTFIX[4 * a2];
  operator+(&SCID_GUEST_ACCOUNT_PASSWORD, v2, v6);
  operator+(&ServerConnection::sm_altUserPrefix, v6, v7);
  Application::removeKeyValue(v7);
  String::~String(v7);
  String::~String(v6);
  operator+(&SCID_GUEST_ACCOUNT_HIGH, v2, v5);
  operator+(&ServerConnection::sm_altUserPrefix, v5, v8);
  Application::removeKeyValue(v8);
  String::~String(v8);
  String::~String(v5);
  operator+(&SCID_GUEST_ACCOUNT_LOW, v2, v4);
  operator+(&ServerConnection::sm_altUserPrefix, v4, v9);
  Application::removeKeyValue(v9);
  String::~String(v9);
  String::~String(v4);
  operator+(&SCID_GUEST_ACCOUNT_LOGIN_PROMPT_DISABLED, v2, v3);
  operator+(&ServerConnection::sm_altUserPrefix, v3, v10);
  Application::removeKeyValue(v10);
  String::~String(v10);
  String::~String(v3);
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// 11FBEC8: using guessed type _DWORD ServerConnection::ACCOUNT_POSTFIX[4];

//----- (000000000055AE54) ----------------------------------------------------
void __fastcall ServerConnection::debugResetAccountData(__int64 a1, unsigned int a2)
{
  __int64 v3; // x0
  char *v4; // x19
  _QWORD *v5; // x20
  _BYTE v6[16]; // [xsp+8h] [xbp-78h] BYREF
  _BYTE v7[16]; // [xsp+18h] [xbp-68h] BYREF
  _QWORD v8[2]; // [xsp+28h] [xbp-58h] BYREF
  _QWORD v9[2]; // [xsp+38h] [xbp-48h] BYREF
  _QWORD v10[3]; // [xsp+48h] [xbp-38h] BYREF

  v10[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  ServerConnection::resetAccount(a1, a2);
  ServerConnection::removeGuestAccount(v3, a2);
  operator+(&ServerConnection::sm_altUserPrefix, TENCENT_OPEN_ID_KEY, v8);
  Application::removeKeyValue(v8);
  String::~String(v8);
  operator+(&ServerConnection::sm_altUserPrefix, KUNLUN_UID_KEY, v9);
  Application::removeKeyValue(v9);
  String::~String(v9);
  operator+(&ServerConnection::sm_altUserPrefix, LAST_YOOZOO_UID_KEY, v10);
  Application::removeKeyValue(v10);
  String::~String(v10);
  if ( a2 > 4 )
    v4 = "<woot>";
  else
    v4 = switch_table__ZNK16ServerConnection17getEnviromentNameEv_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6469[a2];
  String::String(v7, v4);
  v5 = GameSCIDManager::sm_pInstance;
  String::String(v6, v4);
  (*(*v5 + 248LL))(v5, v6);
  String::~String(v6);
  String::~String(v7);
}
// 55AE80: variable 'v3' is possibly undefined
// D34D68: using guessed type char *switch_table__ZNK16ServerConnection17getEnviromentNameEv_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6469[5];
// 11EE8C8: using guessed type _DWORD TENCENT_OPEN_ID_KEY[4];
// 11F7300: using guessed type _DWORD KUNLUN_UID_KEY[4];
// 11F8048: using guessed type _DWORD LAST_YOOZOO_UID_KEY[4];
// 120AD60: using guessed type _QWORD *GameSCIDManager::sm_pInstance;

//----- (00000000005D5310) ----------------------------------------------------
void __fastcall ServerConnection::setSelectedLocale(__int64 a1, __int64 a2)
{
  void *Name; // x0

  Name = LogicData::getName(a2);
  Settings::setSelectedLanguage(Settings::sm_pInstance, Name);
}
// 11F4C30: using guessed type __int64 Settings::sm_pInstance;

//----- (00000000006015A0) ----------------------------------------------------
__int64 ServerConnection::getServerTypeBasedOnLogicVersion()
{
  unsigned int v0; // w8

  v0 = LogicVersion::getEnvironment() - 1;
  if ( v0 > 4 )
    return 4;
  else
    return switch_table__ZN16ServerConnection32getServerTypeBasedOnLogicVersionEv_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6476[v0];
}
// D8F8B0: using guessed type unsigned int switch_table__ZN16ServerConnection32getServerTypeBasedOnLogicVersionEv_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6476[5];

//----- (0000000000615F10) ----------------------------------------------------
void ServerConnection::destructInstance()
{
  void *v0; // x19

  v0 = ServerConnection::sm_pInstance;
  if ( ServerConnection::sm_pInstance )
  {
    ServerConnection::~ServerConnection(ServerConnection::sm_pInstance);
    ___ZdlPv(v0);
  }
  ServerConnection::sm_pInstance = 0;
}
// 11EEED8: using guessed type __int64 ServerConnection::sm_pInstance;

//----- (0000000000648B80) ----------------------------------------------------
// Alternative name is '_ZN16ServerConnectionC1ERK6String'
__int64 __fastcall ServerConnection::ServerConnection(__int64 a1, __int64 a2)
{
  __int64 result; // x0
  unsigned int v4; // w8
  __int64 v5; // [xsp+0h] [xbp-60h]

  *(a1 + 32) = 0;
  *(a1 + 40) = 0;
  *(a1 + 48) = 0;
  v5 = a1 + 56;
  String::String((a1 + 56));
  String::String((a1 + 72));
  *(a1 + 88) = 0;
  *(a1 + 96) = 0;
  String::String((a1 + 112));
  String::String((a1 + 128));
  String::String((a1 + 144));
  String::String((a1 + 160));
  String::String((a1 + 176));
  String::String((a1 + 192));
  String::String((a1 + 208));
  *(a1 + 100) = 0;
  *(a1 + 16) = 0;
  *a1 = 0;
  *(a1 + 8) = 0;
  *(a1 + 24) = 0;
  String::operator=(a1 + 72, &str_17_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6468);
  *(a1 + 104) = 0;
  String::operator=(a1 + 112, &str_17_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6468);
  String::operator=(a1 + 128, &str_17_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6468);
  String::operator=(a1 + 144, &str_17_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6468);
  String::operator=(a1 + 160, &str_17_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6468);
  String::operator=(a1 + 176, &str_17_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6468);
  String::operator=(a1 + 192, &str_17_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6468);
  String::operator=(a1 + 208, &str_17_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6468);
  *(a1 + 224) = 0;
  *(a1 + 228) = 0;
  *(a1 + 232) = 0;
  *(a1 + 20) = 0;
  String::operator=(v5, a2);
  ServerConnection::init(a1);
  ServerConnection::loadAccounts(a1, 1, 0);
  result = LogicVersion::getEnvironment();
  if ( (result - 1) > 4 )
    v4 = 4;
  else
    v4 = switch_table__ZN16ServerConnection32getServerTypeBasedOnLogicVersionEv_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6476[result - 1];
  *(a1 + 24) = v4;
  return result;
}
// D8F8B0: using guessed type unsigned int switch_table__ZN16ServerConnection32getServerTypeBasedOnLogicVersionEv_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6476[5];

//----- (000000000065C808) ----------------------------------------------------
void __usercall ServerConnection::getDefaultLanguageCode(int *a1@<X8>)
{
  int v2[4]; // [xsp+8h] [xbp-28h] BYREF
  __int64 v3; // [xsp+18h] [xbp-18h]

  v3 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Application::getPreferredLanguage(a1);
  Application::convertDeviceLanguageToGameLanguageCode(a1, v2);
  String::operator=(a1, v2);
  String::~String(v2);
}

//----- (000000000066A560) ----------------------------------------------------
__int64 __fastcall ServerConnection::constructInstance(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0

  v2 = ___Znwm(0xF0u);
  result = ServerConnection::ServerConnection(v2, a1);
  ServerConnection::sm_pInstance = v2;
  return result;
}
// 11EEED8: using guessed type __int64 ServerConnection::sm_pInstance;

//----- (00000000006BBA34) ----------------------------------------------------
void __fastcall ServerConnection::update(__int64 a1, float a2)
{
  __int64 v4; // x20
  int v5; // w1
  __int64 Instance; // x0
  __int64 v7; // x0
  __int64 v8; // x19
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x19
  __int64 v13; // x0
  __int64 v14; // x19
  __int64 v15; // x19
  void *CurrentResourceDescriptorHash; // x0
  int v17; // w2
  int v18; // w3
  int v19; // w4
  int v20; // w5
  int v21; // w6
  int v22; // w7
  __int64 v23; // x0
  __int64 Message; // x0
  __int64 v25; // x20
  __int64 v26; // x8
  int v27; // w25
  int v28; // w26
  __int64 v29; // x0
  unsigned __int64 v30; // x0
  __int64 *v31; // x8
  __int64 v32; // x9
  unsigned __int64 v33; // x21
  __int64 v34; // x11
  int v35; // w9
  _QWORD *v36; // x10
  __int64 v37; // x0
  __int64 v38; // x9
  bool v39; // cc
  __int64 v40; // x10
  _OWORD *v41; // x14
  __int64 *v42; // x13
  __int128 *v43; // x8
  __int64 v44; // x15
  __int128 v45; // q0
  __int128 v46; // q1
  __int64 v47; // t1
  int v48; // w9
  float v49; // s0
  __int64 *v50; // x12
  int v51; // w8
  __int64 v52; // x20
  unsigned __int64 v53; // x10
  __int64 *v54; // x9
  _QWORD *v55; // x21
  __int64 v56; // x22
  void *v57; // x0
  _QWORD *SelectedLocale; // x0
  _QWORD *v59; // x22
  Application *v60; // x0
  bool AdvertiserTrackingEnabled; // w0
  _QWORD *v62; // x22
  _QWORD *v63; // x22
  int PathMtu; // w0
  __int64 v65; // x23
  __int64 v66; // x26
  int v67; // w27
  _DWORD *v68; // x0
  _DWORD *v69; // x22
  __int64 v70; // x23
  __int64 v71; // x22
  void *DeviceVerificationResult; // x0
  void *AppLicensingSignature; // x0
  void *AppLicensingSignedData; // x0
  __int64 v75; // x0
  void *SupercellIDToken; // x0
  __int64 v77; // x22
  __int64 CurrentState; // x0
  char v79; // w1
  __int64 v80; // x3
  __int64 v81; // x4
  __int64 v82; // x5
  __int64 v83; // x6
  __int64 v84; // x7
  _OWORD *v85; // x12
  __int64 v86; // x13
  __int128 v87; // q1
  _QWORD *v88; // x9
  char v89; // w0
  float v90; // s2
  __int64 v91; // x19
  int v92; // [xsp+0h] [xbp-1C0h] BYREF
  __int64 v93; // [xsp+8h] [xbp-1B8h]
  int v94; // [xsp+10h] [xbp-1B0h] BYREF
  int v95; // [xsp+18h] [xbp-1A8h]
  int v96; // [xsp+20h] [xbp-1A0h] BYREF
  pthread_mutex_t *v97; // [xsp+28h] [xbp-198h]
  __int64 v98; // [xsp+30h] [xbp-190h] BYREF
  __int64 v99; // [xsp+38h] [xbp-188h]
  __int64 v100; // [xsp+40h] [xbp-180h] BYREF
  __int64 v101; // [xsp+48h] [xbp-178h]
  int v102; // [xsp+50h] [xbp-170h] BYREF
  int v103; // [xsp+58h] [xbp-168h]
  __int64 v104; // [xsp+60h] [xbp-160h] BYREF
  int v105; // [xsp+68h] [xbp-158h]
  int v106; // [xsp+70h] [xbp-150h] BYREF
  int v107; // [xsp+78h] [xbp-148h]
  __int64 v108; // [xsp+80h] [xbp-140h] BYREF
  int v109; // [xsp+88h] [xbp-138h]
  __int64 v110; // [xsp+90h] [xbp-130h] BYREF
  int v111; // [xsp+98h] [xbp-128h]
  __int64 v112; // [xsp+A0h] [xbp-120h] BYREF
  int v113; // [xsp+A8h] [xbp-118h]
  int v114; // [xsp+B0h] [xbp-110h] BYREF
  int v115; // [xsp+B8h] [xbp-108h]
  int v116; // [xsp+C0h] [xbp-100h] BYREF
  int v117; // [xsp+C8h] [xbp-F8h]
  int v118; // [xsp+D0h] [xbp-F0h] BYREF
  int v119; // [xsp+D8h] [xbp-E8h]
  int v120; // [xsp+E0h] [xbp-E0h] BYREF
  int v121; // [xsp+E8h] [xbp-D8h]
  int v122[4]; // [xsp+F0h] [xbp-D0h] BYREF
  _BYTE v123[16]; // [xsp+100h] [xbp-C0h] BYREF
  int v124[4]; // [xsp+110h] [xbp-B0h] BYREF
  _DWORD v125[4]; // [xsp+120h] [xbp-A0h] BYREF
  _BYTE v126[16]; // [xsp+130h] [xbp-90h] BYREF
  int v127[4]; // [xsp+140h] [xbp-80h] BYREF
  __int64 v128; // [xsp+150h] [xbp-70h]

  v128 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  switch ( *a1 )
  {
    case 0:
      if ( GameStateManager::getInstance() )
      {
        Instance = GameStateManager::getInstance();
        if ( GameStateManager::isInitialLoadingDone(Instance) )
        {
          if ( !*(a1 + 20) )
            goto LABEL_20;
          if ( ZN6Assert7g_falseE )
          {
            while ( 1 )
              ;
          }
          if ( *(*(a1 + 32) + 32LL * *(a1 + 24)) )
            goto LABEL_20;
          if ( (LogicDataTables::isLoaded() & 1) != 0 && (ServerConnection::update(float)::showError & 1) == 0 )
          {
            v15 = GameMain::getInstance();
            String::String(v124, &str_17_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6468);
            String::String(v123, &str_17_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6468);
            String::String(v122, &str_17_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6468);
            GameMain::showNativeDialog(v15, 0x1Cu, 0, v124, v123, v122);
            String::~String(v122);
            String::~String(v123);
            String::~String(v124);
            ServerConnection::update(float)::showError = 1;
          }
        }
      }
      return;
    case 9:
      MessageManager::disconnected(MessageManager::sm_pInstance);
      v7 = GameMain::getInstance();
      if ( (GameMain::isReloadRequested(v7) & 1) == 0 )
      {
        v8 = GameMain::getInstance();
        String::String(v127, &str_17_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6468);
        String::String(v126, &str_17_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6468);
        String::String(v125, &str_17_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6468);
        GameMain::showNativeDialog(v8, 2u, 0, v127, v126, v125);
        String::~String(v125);
        String::~String(v126);
        String::~String(v127);
      }
      return;
    case 0xA:
      if ( GameStateManager::getInstance() )
      {
        v9 = GameStateManager::getInstance();
        if ( GameStateManager::isInitialLoadingDone(v9) )
        {
          v10 = *(a1 + 8);
          *a1 = 9;
          Messaging::disconnect(v10);
LABEL_20:
          ServerConnection::connect(a1);
        }
      }
      return;
    case 0xC:
    case 0xD:
      return;
    default:
      if ( Messaging::isConnected(*(a1 + 8)) )
      {
        if ( *a1 == 1 )
        {
          *a1 = 3;
          v4 = ___Znwm(0xB0u);
          ClientHelloMessage::ClientHelloMessage(v4);
          ClientHelloMessage::setMajorVersion(v4, 36);
          ClientHelloMessage::setMinorVersion(v4, 0);
          ClientHelloMessage::setProtocol(v4, 2);
          if ( (g_androidAppStore - 3) < 0x26 && ((0x3A78FFFFFFuLL >> (g_androidAppStore - 3)) & 1) != 0 )
          {
            v5 = 3;
          }
          else if ( g_androidAppStore == 34 )
          {
            v5 = 4;
          }
          else
          {
            v5 = 2;
          }
          ClientHelloMessage::setDeviceType(v4, v5);
          CurrentResourceDescriptorHash = ResourceManager::getCurrentResourceDescriptorHash();
          ClientHelloMessage::setContentHash(v4, CurrentResourceDescriptorHash);
          ClientHelloMessage::setBuild(v4, 218);
          ClientHelloMessage::setAppStore(v4, g_androidAppStore);
          ClientHelloMessage::setKeyVersion(v4, PepperKey::VERSION);
          if ( (Application::isDeviceVerificationNeeded() & 1) != 0 )
            Messaging::sendHello(
              *(a1 + 8),
              v4,
              v17,
              v18,
              v19,
              v20,
              v21,
              v22,
              v92,
              v93,
              v94,
              v95,
              v96,
              v97,
              v98,
              v99,
              v100,
              v101,
              v102,
              v103,
              v104,
              v105,
              v106,
              v107,
              v108,
              v109,
              v110,
              v111,
              v112,
              v113,
              v114,
              v115,
              v116,
              v117,
              v118,
              v119,
              v120,
              v121,
              v122[0]);
          if ( *a1 != 3 )
            goto LABEL_38;
        }
        else
        {
          LODWORD(v4) = 0;
          if ( *a1 != 3 )
            goto LABEL_38;
        }
        if ( (Application::isDeviceVerificationNeeded() & 1) == 0 )
        {
LABEL_79:
          *a1 = 4;
          *(a1 + 229) = 1;
          *(a1 + 16) = 0;
          Application::getPreferredLanguage(&v108);
          v55 = ___Znwm(0x1A0u);
          LoginMessage::LoginMessage(v55);
          if ( ServerConnection::sm_testContentUpdate && (LogicVersion::isProd() & 1) == 0 )
          {
            v56 = ___Znwm(0x10u);
            String::String(v56, "testing_content_update");
          }
          else
          {
            v56 = ___Znwm(0x10u);
            v57 = ResourceManager::getCurrentResourceDescriptorHash();
            String::String(v56, v57);
          }
          LoginMessage::setResourceSha(v55, v56);
          LoginMessage::setClientMajorVersion(v55, 36);
          LoginMessage::setClientBuild(v55, 218);
          Application::getAppVersion(&v106);
          if ( v106 )
          {
            LoginMessage::setClientVersion(v55, &v106);
          }
          else
          {
            String::format(&v104, "%d.%d", v92, v93);
            LoginMessage::setClientVersion(v55, &v104);
            String::~String(&v104);
          }
          LoginMessage::setPreferredDeviceLanguage(v55, &v108);
          SelectedLocale = ServerConnection::getSelectedLocale();
          LoginMessage::setPreferredLanguage(v55, SelectedLocale);
          v59 = ___Znwm(0x10u);
          Application::getSystemVersion(v59);
          LoginMessage::setOSVersion(v55, v59);
          v60 = (*(*v55 + 112LL))(v55, 1);
          Application::getAndroidID(v60);
          LoginMessage::setAndroidID(v55, &v102);
          String::~String(&v102);
          Application::getIMEI(&v100);
          LoginMessage::setIMEI(v55, &v100);
          String::~String(&v100);
          AdvertiserTrackingEnabled = Application::getAdvertiserTrackingEnabled();
          LoginMessage::setAdvertisingEnabled(v55, AdvertiserTrackingEnabled);
          v62 = ___Znwm(0x10u);
          Application::getIdentifierForVendor(v62);
          LoginMessage::setAppleIFV(v55, v62);
          v63 = ___Znwm(0x10u);
          Application::getDeviceType(v63);
          LoginMessage::setDevice(v55, v63);
          PathMtu = Messaging::getPathMtu(*(a1 + 8));
          LoginMessage::setRndKey(v55, PathMtu);
          if ( ZN6Assert7g_falseE )
          {
            while ( 1 )
              ;
          }
          v65 = *(a1 + 24);
          v66 = *(a1 + 32);
          v67 = *(v66 + 32 * v65);
          v68 = ___Znwm(8u);
          v69 = v68;
          if ( v67 )
          {
            v70 = v66 + 32 * v65;
            LogicLong::LogicLong(v68, *(v70 + 4), *(v70 + 8));
            (*(*v55 + 72LL))(v55, v69);
            v71 = ___Znwm(0x10u);
            String::String(v71, v70 + 16);
            (*(*v55 + 88LL))(v55, v71);
          }
          else
          {
            LogicLong::LogicLong(v68, 0, 0);
            (*(*v55 + 72LL))(v55, v69);
            (*(*v55 + 88LL))(v55, 0);
            DeviceVerificationResult = Application::getDeviceVerificationResult();
            LoginMessage::setDeviceVerifierResponse(v55, DeviceVerificationResult);
            AppLicensingSignature = Application::getAppLicensingSignature();
            LoginMessage::setAppLicensingSignature(v55, AppLicensingSignature);
            AppLicensingSignedData = Application::getAppLicensingSignedData();
            LoginMessage::setAppLicensingSignedData(v55, AppLicensingSignedData);
          }
          (*(*v55 + 104LL))(v55, g_androidAppStore);
          v75 = TencentManager::getInstance();
          if ( (TencentManager::isFeatureEnabled(v75) & 1) != 0 )
          {
            LoginMessage::setTencentOpenId(v55, a1 + 192);
            LoginMessage::setTencentToken(v55, a1 + 208);
            LoginMessage::setTencentPlatform(v55, *(a1 + 224));
            LoginMessage::setForceOpenIdBinding(v55, *(a1 + 228));
          }
          LoginMessage::setYoozooOsdkTicket(v55, a1 + 160);
          LoginMessage::setYoozooDeviceId(v55, a1 + 176);
          if ( *(GameSCIDManager::sm_pInstance + 64) )
          {
            SupercellIDToken = SCIDManager::getSupercellIDToken(GameSCIDManager::sm_pInstance);
            LoginMessage::setSupercellIdToken(v55, SupercellIDToken);
          }
          v77 = GameStateManager::getInstance();
          v79 = GameStateManager::isState(v77, 2)
             && (CurrentState = GameStateManager::getCurrentState(v77)) != 0
             && *(CurrentState + 128) != 0;
          LoginMessage::setUpdateMaintenanceMode(v55, v79);
          if ( (Application::isDeviceVerificationNeeded() & 1) != 0 )
            Messaging::sendPepperAuthentication();
          else
            Messaging::sendPepperAuthentication(
              *(a1 + 8),
              v4,
              v55,
              v80,
              v81,
              v82,
              v83,
              v84,
              v92,
              v93,
              v94,
              v95,
              v96,
              v97,
              v98,
              v99,
              v100,
              v101,
              v102,
              v103,
              v104,
              v105,
              v106,
              v107,
              v108,
              v109,
              v110,
              v111,
              v112,
              v113,
              v114,
              v115,
              v116,
              v117,
              v118,
              v119,
              v120,
              v121,
              v122[0]);
          String::~String(&v106);
          String::~String(&v108);
          return;
        }
        if ( Messaging::serverHelloReceived(*(a1 + 8)) )
        {
          if ( ZN6Assert7g_falseE )
          {
            while ( 1 )
              ;
          }
          if ( *(*(a1 + 32) + 32LL * *(a1 + 24)) || *Application::getDeviceVerificationResult() )
            goto LABEL_79;
          Application::verifyDeviceIntegrity();
        }
LABEL_38:
        v23 = GameStateManager::getInstance();
        if ( GameStateManager::isChangingMode(v23) )
          goto LABEL_71;
        if ( (LogicDataTables::isLoaded() & 1) == 0 )
          goto LABEL_71;
        Message = Messaging::nextMessage(*(a1 + 8));
        if ( !Message )
          goto LABEL_71;
        v25 = Message;
        if ( (LogicVersion::isDev() & 1) != 0 )
          goto LABEL_47;
LABEL_58:
        if ( (MessageManager::receiveMessage(MessageManager::sm_pInstance, v25) & 1) != 0 )
        {
          (*(*v25 + 56LL))(v25);
          (*(*v25 + 8LL))(v25);
        }
        v37 = GameStateManager::getInstance();
        if ( GameStateManager::isChangingMode(v37) )
        {
LABEL_71:
          if ( (LogicVersion::isDev() & 1) == 0
            || (v48 = *(a1 + 100)) == 0
            || (v49 = *(a1 + 104) - a2, *(a1 + 104) = v49, v49 > 0.0) )
          {
LABEL_112:
            if ( *a1 == 4 )
            {
              v90 = *(a1 + 16);
              *(a1 + 16) = v90 + a2;
              if ( v90 <= 30.0 && (v90 + a2) > 30.0 )
              {
                String::format(&v98, "Server didn't reply to to the LoginMessage in %d seconds!", v92);
                Debugger::warning();
                String::~String(&v98);
                v91 = GameMain::getInstance();
                String::String(&v96, &str_17_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6468);
                String::String(&v94, &str_17_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6468);
                String::String(&v92, &str_17_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6468);
                GameMain::showNativeDialog(v91, 8u, 0, &v96, &v94, &v92);
                String::~String(&v92);
                String::~String(&v94);
                String::~String(&v96);
              }
            }
            else
            {
              *(a1 + 16) = 0;
            }
            MessageManager::update(MessageManager::sm_pInstance, a2);
            return;
          }
          v50 = *(a1 + 88);
          v51 = v48 - 1;
          v52 = *v50;
          *(a1 + 100) = v48 - 1;
          if ( v48 - 1 >= 1 )
          {
            v53 = (v48 - 2) + 1LL;
            if ( v53 >= 4 )
            {
              v51 -= (v48 - 1) & 0xFFFFFFFC;
              v54 = &v50[v53 & 0x1FFFFFFFCLL];
              v85 = v50 + 2;
              v86 = v53 & 0x1FFFFFFFCLL;
              do
              {
                v87 = *(v85 + 8);
                v86 -= 4;
                *(v85 - 1) = *(v85 - 8);
                *v85 = v87;
                v85 += 2;
              }
              while ( v86 );
              if ( v53 == (v53 & 0x1FFFFFFFCLL) )
                goto LABEL_108;
            }
            else
            {
              v54 = v50;
            }
            v88 = v54 + 1;
            do
            {
              --v51;
              *(v88 - 1) = *v88;
              ++v88;
            }
            while ( v51 > 0 );
          }
LABEL_108:
          v89 = MessageManager::receiveMessage(MessageManager::sm_pInstance, v52);
          if ( v52 && (v89 & 1) != 0 )
          {
            (*(*v52 + 56LL))(v52);
            (*(*v52 + 8LL))(v52);
          }
          *(a1 + 104) = GameMain::getRand(0) * 0.001;
          goto LABEL_112;
        }
        while ( 1 )
        {
          v25 = Messaging::nextMessage(*(a1 + 8));
          if ( !v25 )
            goto LABEL_71;
          if ( (LogicVersion::isDev() & 1) == 0 )
            goto LABEL_58;
LABEL_47:
          v27 = *(a1 + 100);
          if ( v27 == *(a1 + 96) )
          {
            v28 = 2 * v27 ? 2 * v27 : 5;
            if ( v27 < v28 )
              break;
          }
LABEL_44:
          v26 = *(a1 + 88);
          *(a1 + 100) = v27 + 1;
          *(v26 + 8LL * v27) = v25;
        }
        if ( v28 >> 61 )
          v29 = -1;
        else
          v29 = 8LL * v28;
        v30 = ___Znam(v29);
        v31 = *(a1 + 88);
        v32 = (v27 - 1);
        v33 = v30;
        if ( v27 < 1 )
        {
LABEL_69:
          if ( v31 )
          {
            ___ZdaPv(v31);
            v27 = *(a1 + 100);
          }
          *(a1 + 88) = v33;
          *(a1 + 96) = v28;
          goto LABEL_44;
        }
        v34 = v32 + 1;
        if ( (v32 + 1) >= 4 )
        {
          v38 = v32;
          if ( v30 >= &v31[v38 + 1] || (v39 = v30 + v38 * 8 + 8 > v31, v35 = v27, v36 = v30, !v39) )
          {
            v40 = v34 & 0x1FFFFFFFCLL;
            v41 = (v30 + 16);
            v35 = v27 - (v34 & 0xFFFFFFFC);
            v42 = &v31[v40];
            v36 = (v30 + v40 * 8);
            v43 = (v31 + 2);
            v44 = v34 & 0x1FFFFFFFCLL;
            do
            {
              v45 = *(v43 - 1);
              v46 = *v43;
              v44 -= 4;
              v43 += 2;
              *(v41 - 1) = v45;
              *v41 = v46;
              v41 += 2;
            }
            while ( v44 );
            v31 = v42;
            if ( v34 == (v34 & 0x1FFFFFFFCLL) )
              goto LABEL_68;
          }
        }
        else
        {
          v35 = v27;
          v36 = v30;
        }
        do
        {
          v47 = *v31++;
          --v35;
          *v36++ = v47;
        }
        while ( v35 > 0 );
LABEL_68:
        v31 = *(a1 + 88);
        goto LABEL_69;
      }
      if ( (Messaging::hasConnectFailed(*(a1 + 8)) & 1) != 0 )
      {
        v11 = *(a1 + 8);
        *a1 = 9;
        Messaging::disconnect(v11);
        v12 = GameMain::getInstance();
        String::String(&v120, &str_17_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6468);
        String::String(&v118, &str_17_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6468);
        String::String(&v116, &str_17_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6468);
        GameMain::showNativeDialog(v12, 3u, 0, &v120, &v118, &v116);
        String::~String(&v116);
        String::~String(&v118);
        String::~String(&v120);
      }
      else if ( *a1 != 1 )
      {
        v13 = *(a1 + 8);
        *a1 = 9;
        Messaging::disconnect(v13);
        v14 = GameMain::getInstance();
        String::String(&v114, &str_17_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6468);
        String::String(&v112, &str_17_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6468);
        String::String(&v110, &str_17_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6468);
        GameMain::showNativeDialog(v14, 4u, 0, &v114, &v112, &v110);
        String::~String(&v110);
        String::~String(&v112);
        String::~String(&v114);
      }
      return;
  }
}
// 6BBE68: variable 'v17' is possibly undefined
// 6BBE68: variable 'v18' is possibly undefined
// 6BBE68: variable 'v19' is possibly undefined
// 6BBE68: variable 'v20' is possibly undefined
// 6BBE68: variable 'v21' is possibly undefined
// 6BBE68: variable 'v22' is possibly undefined
// 6BC43C: variable 'v80' is possibly undefined
// 6BC43C: variable 'v81' is possibly undefined
// 6BC43C: variable 'v82' is possibly undefined
// 6BC43C: variable 'v83' is possibly undefined
// 6BC43C: variable 'v84' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 51054C: using guessed type _QWORD Application::getAndroidID(Application *__hidden this);
// 6E5F54: using guessed type _QWORD MessageManager::update(MessageManager *__hidden this, float);
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// DA2694: using guessed type int PepperKey::VERSION;
// DEA54C: using guessed type int g_androidAppStore;
// 11EF078: using guessed type char ServerConnection::update(float)::showError;
// 11F75A0: using guessed type char ServerConnection::sm_testContentUpdate;
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;
// 120AD60: using guessed type _QWORD *GameSCIDManager::sm_pInstance;

//----- (00000000006CAB58) ----------------------------------------------------
void __fastcall ServerConnection::removeKeyValue(_DWORD *a1)
{
  _QWORD v1[3]; // [xsp+8h] [xbp-28h] BYREF

  v1[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  operator+(&ServerConnection::sm_altUserPrefix, a1, v1);
  Application::removeKeyValue(v1);
  String::~String(v1);
}

//----- (0000000000723B10) ----------------------------------------------------
void __fastcall ServerConnection::loadSCIDGuestAccount(__int64 a1, unsigned int a2)
{
  _DWORD *v3; // x21
  bool exists; // w22
  int v6; // w23
  int v7; // w21
  _QWORD v8[2]; // [xsp+8h] [xbp-E8h] BYREF
  _QWORD v9[2]; // [xsp+18h] [xbp-D8h] BYREF
  _QWORD v10[2]; // [xsp+28h] [xbp-C8h] BYREF
  _QWORD v11[2]; // [xsp+38h] [xbp-B8h] BYREF
  _QWORD v12[2]; // [xsp+48h] [xbp-A8h] BYREF
  _QWORD v13[2]; // [xsp+58h] [xbp-98h] BYREF
  _QWORD v14[2]; // [xsp+68h] [xbp-88h] BYREF
  _QWORD v15[2]; // [xsp+78h] [xbp-78h] BYREF
  _QWORD v16[2]; // [xsp+88h] [xbp-68h] BYREF
  _QWORD v17[2]; // [xsp+98h] [xbp-58h] BYREF
  _QWORD v18[3]; // [xsp+A8h] [xbp-48h] BYREF

  v18[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  v3 = &ServerConnection::ACCOUNT_POSTFIX[4 * a2];
  operator+(&SCID_GUEST_ACCOUNT_PASSWORD, v3, v14);
  operator+(&ServerConnection::sm_altUserPrefix, v14, v15);
  exists = Application::existsKeyValue(v15);
  String::~String(v15);
  String::~String(v14);
  if ( exists )
  {
    operator+(&SCID_GUEST_ACCOUNT_PASSWORD, v3, v12);
    operator+(&ServerConnection::sm_altUserPrefix, v12, v16);
    Application::getKeyValue(v16, v13);
    String::~String(v16);
    String::~String(v12);
    operator+(&SCID_GUEST_ACCOUNT_HIGH, v3, v10);
    operator+(&ServerConnection::sm_altUserPrefix, v10, v17);
    Application::getKeyValue(v17, v11);
    String::~String(v17);
    v6 = LogicStringUtil::convertToInt(v11);
    String::~String(v11);
    String::~String(v10);
    operator+(&SCID_GUEST_ACCOUNT_LOW, v3, v8);
    operator+(&ServerConnection::sm_altUserPrefix, v8, v18);
    Application::getKeyValue(v18, v9);
    String::~String(v18);
    v7 = LogicStringUtil::convertToInt(v9);
    String::~String(v9);
    String::~String(v8);
    ServerConnection::saveAccount(a1, a2, v13, v6, v7);
    String::~String(v13);
  }
  else
  {
    ServerConnection::resetAccount(a1, a2);
  }
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// 11FBEC8: using guessed type _DWORD ServerConnection::ACCOUNT_POSTFIX[4];

//----- (000000000072FFFC) ----------------------------------------------------
void __fastcall ServerConnection::connectTo(__int64 a1, __int64 a2)
{
  int v4; // w8
  __int64 v5; // x8
  _QWORD *v6; // x22
  _QWORD *v7; // x20
  _DWORD v8[4]; // [xsp+8h] [xbp-48h] BYREF
  __int64 v9; // [xsp+18h] [xbp-38h]

  v9 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( String::startsWith(a2, "stage") )
  {
    v4 = 0;
  }
  else
  {
    if ( !String::startsWith(a2, "content-stage") )
      goto LABEL_6;
    v4 = 3;
  }
  *(a1 + 24) = v4;
LABEL_6:
  Messaging::setEncrypters(*(a1 + 8), 0, 0, 0);
  v5 = *(a1 + 232);
  *(a1 + 229) = 0;
  if ( !v5 )
  {
    v6 = ___Znwm(0x10u);
    String::format(v6, "%s:%s");
    *(a1 + 232) = v6;
  }
  *a1 = 1;
  Messaging::connect();
  String::operator=(a1 + 72, a2);
  v7 = GameSCIDManager::sm_pInstance;
  ServerConnection::getEnviromentName(a1, v8);
  SCIDManager::setEnvironment(v7, v8);
  String::~String(v8);
}
// 120AD60: using guessed type _QWORD *GameSCIDManager::sm_pInstance;

//----- (0000000000741AC8) ----------------------------------------------------
__int64 __fastcall ServerConnection::getOptionalIntKeyValue(_DWORD *a1)
{
  bool exists; // w20
  unsigned int v3; // w19
  _QWORD v5[2]; // [xsp+8h] [xbp-58h] BYREF
  _QWORD v6[2]; // [xsp+18h] [xbp-48h] BYREF
  _QWORD v7[3]; // [xsp+28h] [xbp-38h] BYREF

  v7[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  operator+(&ServerConnection::sm_altUserPrefix, a1, v6);
  exists = Application::existsKeyValue(v6);
  String::~String(v6);
  if ( exists )
  {
    operator+(&ServerConnection::sm_altUserPrefix, a1, v7);
    Application::getKeyValue(v7, v5);
    String::~String(v7);
    v3 = LogicStringUtil::convertToInt(v5);
    String::~String(v5);
  }
  else
  {
    return 0;
  }
  return v3;
}

//----- (0000000000743CE4) ----------------------------------------------------
__int64 __fastcall ServerConnection::initializeEncryption(__int64 a1)
{
  __int64 result; // x0

  result = Messaging::setEncrypters(*(a1 + 8), 0, 0, 0);
  *(a1 + 229) = 0;
  return result;
}

//----- (0000000000762214) ----------------------------------------------------
void __fastcall ServerConnection::saveGuestAccount(__int64 a1, int a2, __int64 a3, int a4, int a5)
{
  _DWORD *v5; // x21
  _QWORD v9[2]; // [xsp+8h] [xbp-B8h] BYREF
  _QWORD v10[2]; // [xsp+18h] [xbp-A8h] BYREF
  _QWORD v11[2]; // [xsp+28h] [xbp-98h] BYREF
  _QWORD v12[2]; // [xsp+38h] [xbp-88h] BYREF
  _QWORD v13[2]; // [xsp+48h] [xbp-78h] BYREF
  _QWORD v14[2]; // [xsp+58h] [xbp-68h] BYREF
  _QWORD v15[2]; // [xsp+68h] [xbp-58h] BYREF
  _QWORD v16[3]; // [xsp+78h] [xbp-48h] BYREF

  v16[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  v5 = &ServerConnection::ACCOUNT_POSTFIX[4 * a2];
  operator+(&GUEST_ACCOUNT_PASSWORD, v5, v13);
  operator+(&ServerConnection::sm_altUserPrefix, v13, v14);
  Application::storeKeyValue(v14, a3);
  String::~String(v14);
  String::~String(v13);
  operator+(&GUEST_ACCOUNT_HIGH, v5, v12);
  String::valueOf(a4, v11);
  operator+(&ServerConnection::sm_altUserPrefix, v12, v15);
  Application::storeKeyValue(v15, v11);
  String::~String(v15);
  String::~String(v11);
  String::~String(v12);
  operator+(&GUEST_ACCOUNT_LOW, v5, v10);
  String::valueOf(a5, v9);
  operator+(&ServerConnection::sm_altUserPrefix, v10, v16);
  Application::storeKeyValue(v16, v9);
  String::~String(v16);
  String::~String(v9);
  String::~String(v10);
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// 11FBEC8: using guessed type _DWORD ServerConnection::ACCOUNT_POSTFIX[4];

//----- (00000000008C5ADC) ----------------------------------------------------
void __fastcall ServerConnection::connect(__int64 a1)
{
  __int64 Instance; // x20
  __int64 v3; // x0
  __int64 v4; // x20
  int v5; // t1
  _BYTE *v6; // x0
  _BYTE v7[16]; // [xsp+8h] [xbp-C8h] BYREF
  _BYTE v8[16]; // [xsp+18h] [xbp-B8h] BYREF
  _BYTE v9[16]; // [xsp+28h] [xbp-A8h] BYREF
  _BYTE v10[16]; // [xsp+38h] [xbp-98h] BYREF
  _BYTE v11[16]; // [xsp+48h] [xbp-88h] BYREF
  _BYTE v12[16]; // [xsp+58h] [xbp-78h] BYREF
  _BYTE v13[16]; // [xsp+68h] [xbp-68h] BYREF
  _BYTE v14[16]; // [xsp+78h] [xbp-58h] BYREF
  _BYTE v15[16]; // [xsp+88h] [xbp-48h] BYREF
  _BYTE v16[16]; // [xsp+98h] [xbp-38h] BYREF
  __int64 v17; // [xsp+A8h] [xbp-28h]

  v17 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  ServerConnection::loadAccounts(a1, 0, 0);
  if ( (LogicVersion::isDev() & 1) != 0 )
  {
    *(a1 + 24) = 4;
    Instance = GameMain::getInstance();
    v3 = GameMain::getInstance();
    v5 = *(Instance + 232);
    v4 = Instance + 232;
    if ( v5 && *(v3 + 248) )
    {
      ServerConnection::connectTo(a1, v4);
      return;
    }
    String::String(v16, "99.80.67.85");
    String::String(v15, "9339");
    ServerConnection::connectTo(a1, v16);
    String::~String(v15);
    v6 = v16;
  }
  else if ( (LogicVersion::isIntegration() & 1) != 0 )
  {
    *(a1 + 24) = 2;
    String::String(v14, "99.80.67.85");
    String::String(v13, "9339");
    ServerConnection::connectTo(a1, v14);
    String::~String(v13);
    v6 = v14;
  }
  else if ( (LogicVersion::isStage() & 1) != 0 )
  {
    *(a1 + 24) = 0;
    String::String(v12, "game.brawlstarsgame.com");
    String::String(v11, "9339");
    ServerConnection::connectTo(a1, v12);
    String::~String(v11);
    v6 = v12;
  }
  else if ( (LogicVersion::isProd() & 1) != 0 )
  {
    *(a1 + 24) = 1;
    String::String(v10, "game.brawlstarsgame.com");
    String::String(v9, "9339");
    ServerConnection::connectTo(a1, v10);
    String::~String(v9);
    v6 = v10;
  }
  else
  {
    *(a1 + 24) = 4;
    String::String(v8, "ec2-54-147-16-212.compute-1.amazonaws.com");
    String::String(v7, "9339");
    ServerConnection::connectTo(a1, v8);
    String::~String(v7);
    v6 = v8;
  }
  String::~String(v6);
}

//----- (00000000008EDB70) ----------------------------------------------------
void __fastcall ServerConnection::disableScidLoginPrompt(__int64 a1)
{
  _BYTE v2[16]; // [xsp+8h] [xbp-48h] BYREF
  _QWORD v3[2]; // [xsp+18h] [xbp-38h] BYREF
  _QWORD v4[3]; // [xsp+28h] [xbp-28h] BYREF

  v4[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( (ServerConnection::isSCIDGuestAccountLoaded(a1) & 1) != 0 )
  {
    operator+(&SCID_GUEST_ACCOUNT_LOGIN_PROMPT_DISABLED, &ServerConnection::ACCOUNT_POSTFIX[4 * *(a1 + 24)], v3);
    String::String(v2, "yes");
    operator+(&ServerConnection::sm_altUserPrefix, v3, v4);
    Application::storeKeyValue(v4, v2);
    String::~String(v4);
    String::~String(v2);
    String::~String(v3);
  }
}
// 11FBEC8: using guessed type _DWORD ServerConnection::ACCOUNT_POSTFIX[4];

//----- (000000000090628C) ----------------------------------------------------
char *__usercall ServerConnection::getAccountPostFix@<X0>(__int64 a1@<X0>, __int64 a2@<X8>)
{
  return String::String(a2, &ServerConnection::ACCOUNT_POSTFIX[4 * *(a1 + 24)]);
}
// 11FBEC8: using guessed type _DWORD ServerConnection::ACCOUNT_POSTFIX[4];
