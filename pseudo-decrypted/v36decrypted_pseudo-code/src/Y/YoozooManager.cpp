//
// Group: YoozooManager
// Total functions: 30
//

//----- (0000000000196E34) ----------------------------------------------------
__int64 __fastcall YoozooManager::update(__int64 result, float a2)
{
  float v2; // s1
  float v3; // s0

  if ( (g_androidAppStore - 41) < 0x1F || g_androidAppStore == 37 )
  {
    v2 = *(result + 88);
    if ( v2 > 0.0 )
    {
      v3 = v2 - a2;
      *(result + 88) = v3;
      if ( v3 <= 0.0 )
        *(result + 93) = 0;
    }
  }
  return result;
}
// DEA54C: using guessed type int g_androidAppStore;

//----- (0000000000225270) ----------------------------------------------------
void __fastcall YoozooManager::onLogin(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  yoozoo::ScYoozoo *v7; // x20
  yoozoo::ScYoozoo *v8; // x20
  yoozoo::ScYoozoo *v9; // x20
  int v10; // w8
  int v11[4]; // [xsp+8h] [xbp-58h] BYREF
  int v12[4]; // [xsp+18h] [xbp-48h] BYREF
  int v13[4]; // [xsp+28h] [xbp-38h] BYREF
  __int64 v14; // [xsp+38h] [xbp-28h]

  v14 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::operator=(a1 + 24, a4);
  String::operator=(a1 + 8, a5);
  v7 = yoozoo::ScYoozoo::s_instance;
  if ( !yoozoo::ScYoozoo::s_instance )
  {
    v7 = ___Znwm(8u);
    ___ZN6yoozoo8ScYoozooC2Ev(v7);
    yoozoo::ScYoozoo::s_instance = v7;
  }
  ___ZN6yoozoo8ScYoozoo11getDeviceIdEv(v7);
  String::operator=((a1 + 40), v13);
  String::~String(v13);
  v8 = yoozoo::ScYoozoo::s_instance;
  if ( !yoozoo::ScYoozoo::s_instance )
  {
    v8 = ___Znwm(8u);
    ___ZN6yoozoo8ScYoozooC2Ev(v8);
    yoozoo::ScYoozoo::s_instance = v8;
  }
  ___ZN6yoozoo8ScYoozoo7getOpIdEv(v8);
  String::operator=((a1 + 56), v12);
  String::~String(v12);
  v9 = yoozoo::ScYoozoo::s_instance;
  if ( !yoozoo::ScYoozoo::s_instance )
  {
    v9 = ___Znwm(8u);
    ___ZN6yoozoo8ScYoozooC2Ev(v9);
    yoozoo::ScYoozoo::s_instance = v9;
  }
  ___ZN6yoozoo8ScYoozoo11getOpGameIdEv(v9);
  String::operator=((a1 + 72), v11);
  String::~String(v11);
  v10 = *(a1 + 8);
  *(a1 + 95) = 0;
  *(a1 + 93) = 0;
  *(a1 + 92) = v10 != 0;
}

//----- (00000000002434C0) ----------------------------------------------------
__int64 __fastcall YoozooManager::clearSignInData(__int64 result)
{
  *(result + 92) = 0;
  return result;
}

//----- (0000000000247614) ----------------------------------------------------
void __fastcall YoozooManager::~YoozooManager(void *a1)
{
  YoozooManager::~YoozooManager(a1);
  ___ZdlPv(a1);
}

//----- (0000000000324734) ----------------------------------------------------
__int64 __fastcall YoozooManager::onLogout(__int64 result, char a2)
{
  __int64 Instance; // x0

  *(result + 94) = 0;
  if ( (a2 & 1) != 0 )
  {
    *(result + 92) = 0;
    Instance = GameMain::getInstance();
    return (*(*Instance + 24LL))(Instance);
  }
  return result;
}

//----- (0000000000329744) ----------------------------------------------------
void YoozooManager::showGuestModeAntiAddictionPrompt()
{
  yoozoo::ScYoozoo *v0; // x19
  _QWORD v1[3]; // [xsp+8h] [xbp-38h] BYREF

  v1[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::format(v1, "YoozooManager::showGuestModeAntiAddictionPrompt");
  String::~String(v1);
  if ( (g_androidAppStore - 41) < 0x1F || g_androidAppStore == 37 )
  {
    v0 = yoozoo::ScYoozoo::s_instance;
    if ( !yoozoo::ScYoozoo::s_instance )
    {
      v0 = ___Znwm(8u);
      ___ZN6yoozoo8ScYoozooC2Ev(v0);
      yoozoo::ScYoozoo::s_instance = v0;
    }
    ___ZN6yoozoo8ScYoozoo32showGuestModeAntiAddictionPromptEv(v0);
  }
}
// DEA54C: using guessed type int g_androidAppStore;

//----- (000000000042E1E0) ----------------------------------------------------
void __fastcall YoozooManager::levelUp(__int64 a1)
{
  yoozoo::ScYoozoo *v2; // x19
  yoozoo::ScYoozoo::EventType eventType; // [xsp+4h] [xbp-3Ch] BYREF
  yoozoo::java::util::HashMap pParams; // [xsp+8h] [xbp-38h] BYREF
  __int64 v5; // [xsp+18h] [xbp-28h]

  v5 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( (g_androidAppStore - 41) < 0x1F || g_androidAppStore == 37 )
  {
    ___ZN6yoozoo4java4util7HashMapC2Ev(&pParams);
    YoozooManager::setDefaultEventParams(a1, &pParams);
    v2 = yoozoo::ScYoozoo::s_instance;
    if ( !yoozoo::ScYoozoo::s_instance )
    {
      v2 = ___Znwm(8u);
      ___ZN6yoozoo8ScYoozooC2Ev(v2);
      yoozoo::ScYoozoo::s_instance = v2;
    }
    eventType = yoozoo::ScYoozoo::EventType::EVENT_LEVEL_UP;
    ___ZN6yoozoo8ScYoozoo10trackEventERKNS0_9EventTypeEPNS_4java4util7HashMapE(v2, &eventType, &pParams);
    pParams._vptr$JavaClass = &off_D77958;
    if ( pParams._instance )
      ___ZN8safe_jni13DeleteJavaRefEP8_jobject(pParams._instance);
  }
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// DEA54C: using guessed type int g_androidAppStore;

//----- (0000000000449108) ----------------------------------------------------
void __fastcall YoozooManager::createRole(__int64 a1)
{
  yoozoo::ScYoozoo *v2; // x19
  yoozoo::ScYoozoo::EventType eventType; // [xsp+4h] [xbp-3Ch] BYREF
  yoozoo::java::util::HashMap pParams; // [xsp+8h] [xbp-38h] BYREF
  __int64 v5; // [xsp+18h] [xbp-28h]

  v5 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( (g_androidAppStore - 41) < 0x1F || g_androidAppStore == 37 )
  {
    ___ZN6yoozoo4java4util7HashMapC2Ev(&pParams);
    YoozooManager::setDefaultEventParams(a1, &pParams);
    v2 = yoozoo::ScYoozoo::s_instance;
    if ( !yoozoo::ScYoozoo::s_instance )
    {
      v2 = ___Znwm(8u);
      ___ZN6yoozoo8ScYoozooC2Ev(v2);
      yoozoo::ScYoozoo::s_instance = v2;
    }
    eventType = yoozoo::ScYoozoo::EventType::EVENT_CREATE_ROLE;
    ___ZN6yoozoo8ScYoozoo10trackEventERKNS0_9EventTypeEPNS_4java4util7HashMapE(v2, &eventType, &pParams);
    pParams._vptr$JavaClass = &off_D77958;
    if ( pParams._instance )
      ___ZN8safe_jni13DeleteJavaRefEP8_jobject(pParams._instance);
  }
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// DEA54C: using guessed type int g_androidAppStore;

//----- (00000000004572DC) ----------------------------------------------------
__int64 __fastcall YoozooManager::refreshPlayerAvatarParams(__int64 result, __int64 a2)
{
  __int64 v2; // x19
  __int64 Name; // x0

  v2 = result;
  if ( *(result + 116) )
    result = String::operator=(result + 96, &str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9702);
  if ( a2 )
  {
    result = LogicClientAvatar::getNameSetByUser(a2);
    if ( (result & 1) != 0 )
    {
      Name = LogicClientAvatar::getName(a2);
      result = String::operator=(v2 + 96, Name);
    }
    *(v2 + 112) = *(a2 + 136);
  }
  return result;
}

//----- (00000000005D78FC) ----------------------------------------------------
__int64 __fastcall YoozooManager::handleLoginOk(__int64 result)
{
  __int64 v1; // x19

  v1 = result;
  if ( (g_androidAppStore - 41) < 0x1F || g_androidAppStore == 37 )
  {
    *(result + 116) = 1;
    result = String::operator=(result + 96, &str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9702);
    *(v1 + 112) = -1;
  }
  return result;
}
// DEA54C: using guessed type int g_androidAppStore;

//----- (00000000005E5EA8) ----------------------------------------------------
unsigned __int64 YoozooManager::isEnabled()
{
  if ( (g_androidAppStore - 37) > 0x22 )
    return 0;
  else
    return (0x7FFFFFFF1uLL >> (g_androidAppStore - 37)) & 1;
}
// DEA54C: using guessed type int g_androidAppStore;

//----- (00000000005E6540) ----------------------------------------------------
void __fastcall YoozooManager::openHomePage(__int64 a1)
{
  yoozoo::ScYoozoo *v1; // x19
  yoozoo::ScYoozoo::EventType eventType; // [xsp+4h] [xbp-2Ch] BYREF
  __int64 v3; // [xsp+8h] [xbp-28h]

  v3 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( ((g_androidAppStore - 41) < 0x1F || g_androidAppStore == 37) && !*(a1 + 117) )
  {
    *(a1 + 117) = 1;
    v1 = yoozoo::ScYoozoo::s_instance;
    if ( !yoozoo::ScYoozoo::s_instance )
    {
      v1 = ___Znwm(8u);
      ___ZN6yoozoo8ScYoozooC2Ev(v1);
      yoozoo::ScYoozoo::s_instance = v1;
    }
    eventType = yoozoo::ScYoozoo::EventType::EVENT_OPEN_HOME_PAGE;
    ___ZN6yoozoo8ScYoozoo10trackEventERKNS0_9EventTypeEPNS_4java4util7HashMapE(v1, &eventType, 0);
  }
}
// DEA54C: using guessed type int g_androidAppStore;

//----- (00000000005F5BC4) ----------------------------------------------------
void YoozooManager::loginPageOpened()
{
  yoozoo::ScYoozoo *v0; // x19
  yoozoo::ScYoozoo::EventType eventType; // [xsp+4h] [xbp-3Ch] BYREF
  _QWORD v2[3]; // [xsp+8h] [xbp-38h] BYREF

  v2[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::format(v2, "YoozooManager::loginPageOpened");
  String::~String(v2);
  if ( (g_androidAppStore - 41) < 0x1F || g_androidAppStore == 37 )
  {
    v0 = yoozoo::ScYoozoo::s_instance;
    if ( !yoozoo::ScYoozoo::s_instance )
    {
      v0 = ___Znwm(8u);
      ___ZN6yoozoo8ScYoozooC2Ev(v0);
      yoozoo::ScYoozoo::s_instance = v0;
    }
    eventType = yoozoo::ScYoozoo::EventType::EVENT_OPEN_LOGIN_PAGE;
    ___ZN6yoozoo8ScYoozoo10trackEventERKNS0_9EventTypeEPNS_4java4util7HashMapE(v0, &eventType, 0);
  }
}
// DEA54C: using guessed type int g_androidAppStore;

//----- (0000000000606640) ----------------------------------------------------
void __fastcall YoozooManager::onInit(__int64 a1, char a2)
{
  __int64 Instance; // x0

  if ( (a2 & 1) == 0 )
  {
    Instance = GameMain::getInstance();
    GameMain::setFinished(Instance);
  }
}

//----- (000000000060ED70) ----------------------------------------------------
void __fastcall YoozooManager::playerCreated(__int64 a1, __int64 a2)
{
  __int64 Name; // x0
  _QWORD v5[3]; // [xsp+8h] [xbp-38h] BYREF

  v5[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::format(v5, "YoozooManager::playerCreated");
  String::~String(v5);
  if ( (g_androidAppStore - 41) < 0x1F || g_androidAppStore == 37 )
  {
    if ( *(a1 + 116) )
      String::operator=(a1 + 96, &str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9702);
    if ( a2 )
    {
      if ( (LogicClientAvatar::getNameSetByUser(a2) & 1) != 0 )
      {
        Name = LogicClientAvatar::getName(a2);
        String::operator=(a1 + 96, Name);
      }
      *(a1 + 112) = *(a2 + 136);
    }
    YoozooManager::enterGame(a1);
    YoozooManager::createRole(a1);
  }
}
// DEA54C: using guessed type int g_androidAppStore;

//----- (0000000000617A24) ----------------------------------------------------
void __fastcall YoozooManager::logOut(__int64 a1)
{
  yoozoo::ScYoozoo *v2; // x20
  _QWORD v3[3]; // [xsp+8h] [xbp-38h] BYREF

  v3[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::format(v3, "YoozooManager::logOut");
  String::~String(v3);
  if ( (g_androidAppStore - 41) < 0x1F || g_androidAppStore == 37 )
  {
    v2 = yoozoo::ScYoozoo::s_instance;
    if ( !yoozoo::ScYoozoo::s_instance )
    {
      v2 = ___Znwm(8u);
      ___ZN6yoozoo8ScYoozooC2Ev(v2);
      yoozoo::ScYoozoo::s_instance = v2;
    }
    ___ZN6yoozoo8ScYoozoo6logoutEv(v2);
    *(a1 + 94) = 1;
  }
}
// DEA54C: using guessed type int g_androidAppStore;

//----- (0000000000646F60) ----------------------------------------------------
void __fastcall YoozooManager::login(__int64 a1)
{
  yoozoo::ScYoozoo *v2; // x20

  if ( (g_androidAppStore - 41) < 0x1F || g_androidAppStore == 37 )
  {
    v2 = yoozoo::ScYoozoo::s_instance;
    if ( !yoozoo::ScYoozoo::s_instance )
    {
      v2 = ___Znwm(8u);
      ___ZN6yoozoo8ScYoozooC2Ev(v2);
      yoozoo::ScYoozoo::s_instance = v2;
    }
    ___ZN6yoozoo8ScYoozoo10startLoginEv(v2);
    *(a1 + 95) = 1;
    *(a1 + 93) = 1;
    *(a1 + 88) = 1092616192;
  }
}
// DEA54C: using guessed type int g_androidAppStore;

//----- (000000000069E4EC) ----------------------------------------------------
void __fastcall YoozooManager::onExitResult(__int64 a1, char a2)
{
  __int64 Instance; // x0

  if ( (a2 & 1) != 0 )
  {
    Instance = GameMain::getInstance();
    GameMain::setFinished(Instance);
  }
}

//----- (00000000006A8FFC) ----------------------------------------------------
// Alternative name is '_ZN13YoozooManagerD1Ev'
void __fastcall YoozooManager::~YoozooManager(__int64 a1)
{
  __int64 v1; // x20
  __int64 v3; // x0

  v1 = a1 + 8;
  *a1 = &off_D75608;
  String::operator=(a1 + 8, &str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9702);
  String::operator=(a1 + 24, &str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9702);
  String::operator=(a1 + 40, &str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9702);
  String::operator=(a1 + 56, &str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9702);
  String::operator=(a1 + 72, &str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9702);
  *(a1 + 88) = 0;
  v3 = String::operator=(a1 + 96, &str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9702);
  *(a1 + 112) = 0;
  *(a1 + 116) = 1;
  String::~String(v3);
  String::~String(a1 + 72);
  String::~String(a1 + 56);
  String::~String(a1 + 40);
  String::~String(a1 + 24);
  String::~String(v1);
}
// D75608: using guessed type __int64 (__fastcall *off_D75608)(YoozooManager *__hidden this, bool, int, String);

//----- (00000000006F594C) ----------------------------------------------------
// Alternative name is '_ZN13YoozooManagerC1Ev'
void __fastcall YoozooManager::YoozooManager(__int64 a1)
{
  __int64 v1; // x20
  yoozoo::ScYoozoo *v3; // x20

  v1 = a1 + 8;
  *a1 = &off_D75608;
  String::String((a1 + 8));
  String::String((a1 + 24));
  String::String((a1 + 40));
  String::String((a1 + 56));
  String::String((a1 + 72));
  String::String((a1 + 96));
  String::operator=(v1, &str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9702);
  String::operator=(a1 + 24, &str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9702);
  String::operator=(a1 + 40, &str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9702);
  String::operator=(a1 + 56, &str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9702);
  String::operator=(a1 + 72, &str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9702);
  *(a1 + 88) = 0;
  String::operator=(a1 + 96, &str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9702);
  *(a1 + 112) = 0;
  *(a1 + 116) = 1;
  if ( (g_androidAppStore - 41) < 0x1F || g_androidAppStore == 37 )
  {
    v3 = yoozoo::ScYoozoo::s_instance;
    if ( !yoozoo::ScYoozoo::s_instance )
    {
      v3 = ___Znwm(8u);
      ___ZN6yoozoo8ScYoozooC2Ev(v3);
      yoozoo::ScYoozoo::s_instance = v3;
    }
    ___ZN6yoozoo8ScYoozoo4initEPNS_16ScYoozooListenerE(v3, a1);
  }
}
// D75608: using guessed type __int64 (__fastcall *off_D75608)(YoozooManager *__hidden this, bool, int, String);
// DEA54C: using guessed type int g_androidAppStore;

//----- (00000000006F845C) ----------------------------------------------------
char *__usercall YoozooManager::getYoozooExtendParam@<X0>(int paramNum@<W1>, __int64 a2@<X8>)
{
  yoozoo::ScYoozoo *v3; // x21

  if ( (g_androidAppStore - 41) >= 0x1F && g_androidAppStore != 37 )
    return String::String(a2, &str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9702);
  v3 = yoozoo::ScYoozoo::s_instance;
  if ( !yoozoo::ScYoozoo::s_instance )
  {
    v3 = ___Znwm(8u);
    ___ZN6yoozoo8ScYoozooC2Ev(v3);
    yoozoo::ScYoozoo::s_instance = v3;
  }
  return *&___ZN6yoozoo8ScYoozoo14getExtendParamEi(v3, paramNum);
}
// DEA54C: using guessed type int g_androidAppStore;

//----- (0000000000759854) ----------------------------------------------------
void YoozooManager::openUserAgreement()
{
  yoozoo::ScYoozoo *v0; // x19

  if ( (g_androidAppStore - 41) < 0x1F || g_androidAppStore == 37 )
  {
    v0 = yoozoo::ScYoozoo::s_instance;
    if ( !yoozoo::ScYoozoo::s_instance )
    {
      v0 = ___Znwm(8u);
      ___ZN6yoozoo8ScYoozooC2Ev(v0);
      yoozoo::ScYoozoo::s_instance = v0;
    }
    ___ZN6yoozoo8ScYoozoo17openUserAgreementEv(v0);
  }
}
// DEA54C: using guessed type int g_androidAppStore;

//----- (0000000000759DDC) ----------------------------------------------------
void YoozooManager::openPrivacyPolicy()
{
  yoozoo::ScYoozoo *v0; // x19

  if ( (g_androidAppStore - 41) < 0x1F || g_androidAppStore == 37 )
  {
    v0 = yoozoo::ScYoozoo::s_instance;
    if ( !yoozoo::ScYoozoo::s_instance )
    {
      v0 = ___Znwm(8u);
      ___ZN6yoozoo8ScYoozooC2Ev(v0);
      yoozoo::ScYoozoo::s_instance = v0;
    }
    ___ZN6yoozoo8ScYoozoo17openPrivacyPolicyEv(v0);
  }
}
// DEA54C: using guessed type int g_androidAppStore;

//----- (0000000000767B10) ----------------------------------------------------
void __fastcall YoozooManager::homePageEntered(__int64 a1, __int64 a2)
{
  int v4; // w22
  __int64 Name; // x0
  yoozoo::ScYoozoo *v6; // x20
  _QWORD v7[2]; // [xsp+0h] [xbp-50h] BYREF
  yoozoo::ScYoozoo::EventType eventType; // [xsp+14h] [xbp-3Ch] BYREF
  __int64 v9; // [xsp+18h] [xbp-38h]

  v9 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::format(v7, "YoozooManager::homePageEntered");
  String::~String(v7);
  if ( (g_androidAppStore - 41) < 0x1F || g_androidAppStore == 37 )
  {
    v4 = *(a1 + 112);
    if ( *(a1 + 116) )
      String::operator=(a1 + 96, &str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9702);
    if ( a2 )
    {
      if ( (LogicClientAvatar::getNameSetByUser(a2) & 1) != 0 )
      {
        Name = LogicClientAvatar::getName(a2);
        String::operator=(a1 + 96, Name);
      }
      *(a1 + 112) = *(a2 + 136);
    }
    if ( *(a1 + 96) )
    {
      YoozooManager::enterGame(a1);
      if ( ((g_androidAppStore - 41) < 0x1F || g_androidAppStore == 37) && !*(a1 + 117) )
      {
        *(a1 + 117) = 1;
        v6 = yoozoo::ScYoozoo::s_instance;
        if ( !yoozoo::ScYoozoo::s_instance )
        {
          v6 = ___Znwm(8u);
          ___ZN6yoozoo8ScYoozooC2Ev(v6);
          yoozoo::ScYoozoo::s_instance = v6;
        }
        eventType = yoozoo::ScYoozoo::EventType::EVENT_OPEN_HOME_PAGE;
        ___ZN6yoozoo8ScYoozoo10trackEventERKNS0_9EventTypeEPNS_4java4util7HashMapE(v6, &eventType, 0);
      }
      if ( v4 != -1 && v4 < *(a1 + 112) )
        YoozooManager::levelUp(a1);
    }
  }
}
// DEA54C: using guessed type int g_androidAppStore;

//----- (0000000000771A48) ----------------------------------------------------
void __fastcall YoozooManager::enterGame(__int64 a1)
{
  yoozoo::ScYoozoo *v2; // x19
  yoozoo::ScYoozoo::EventType eventType; // [xsp+4h] [xbp-3Ch] BYREF
  yoozoo::java::util::HashMap pParams; // [xsp+8h] [xbp-38h] BYREF
  __int64 v5; // [xsp+18h] [xbp-28h]

  v5 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *(a1 + 116) && ((g_androidAppStore - 41) < 0x1F || g_androidAppStore == 37) )
  {
    *(a1 + 116) = 0;
    ___ZN6yoozoo4java4util7HashMapC2Ev(&pParams);
    YoozooManager::setDefaultEventParams(a1, &pParams);
    v2 = yoozoo::ScYoozoo::s_instance;
    if ( !yoozoo::ScYoozoo::s_instance )
    {
      v2 = ___Znwm(8u);
      ___ZN6yoozoo8ScYoozooC2Ev(v2);
      yoozoo::ScYoozoo::s_instance = v2;
    }
    eventType = yoozoo::ScYoozoo::EventType::EVENT_ENTER_GAME;
    ___ZN6yoozoo8ScYoozoo10trackEventERKNS0_9EventTypeEPNS_4java4util7HashMapE(v2, &eventType, &pParams);
    pParams._vptr$JavaClass = &off_D77958;
    if ( pParams._instance )
      ___ZN8safe_jni13DeleteJavaRefEP8_jobject(pParams._instance);
  }
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// DEA54C: using guessed type int g_androidAppStore;

//----- (000000000085C068) ----------------------------------------------------
void YoozooManager::showExitScreen()
{
  yoozoo::ScYoozoo *v0; // x19
  _QWORD v1[3]; // [xsp+8h] [xbp-38h] BYREF

  v1[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::format(v1, "YoozooManager::showExitScreen");
  String::~String(v1);
  if ( (g_androidAppStore - 41) < 0x1F || g_androidAppStore == 37 )
  {
    v0 = yoozoo::ScYoozoo::s_instance;
    if ( !yoozoo::ScYoozoo::s_instance )
    {
      v0 = ___Znwm(8u);
      ___ZN6yoozoo8ScYoozooC2Ev(v0);
      yoozoo::ScYoozoo::s_instance = v0;
    }
    ___ZN6yoozoo8ScYoozoo14showExitScreenEv(v0);
  }
}
// DEA54C: using guessed type int g_androidAppStore;

//----- (000000000091C334) ----------------------------------------------------
__int64 __fastcall YoozooManager::onFcmStatisticsResult(__int64 a1, int a2, int a3, int a4)
{
  return AntiAddiction::handleClientAntiAddictionStatus(a3, a2, a4);
}

//----- (0000000000929C08) ----------------------------------------------------
void __fastcall YoozooManager::init(yoozoo::ScYoozooListener *listener)
{
  yoozoo::ScYoozoo *v2; // x20

  if ( (g_androidAppStore - 41) < 0x1F || g_androidAppStore == 37 )
  {
    v2 = yoozoo::ScYoozoo::s_instance;
    if ( !yoozoo::ScYoozoo::s_instance )
    {
      v2 = ___Znwm(8u);
      ___ZN6yoozoo8ScYoozooC2Ev(v2);
      yoozoo::ScYoozoo::s_instance = v2;
    }
    ___ZN6yoozoo8ScYoozoo4initEPNS_16ScYoozooListenerE(v2, listener);
  }
}
// DEA54C: using guessed type int g_androidAppStore;

//----- (000000000092FE2C) ----------------------------------------------------
__int64 __fastcall YoozooManager::handleAntiAddictionThrowOut(__int64 result)
{
  if ( (g_androidAppStore - 41) < 0x1F || g_androidAppStore == 37 )
    *(result + 92) = 0;
  return result;
}
// DEA54C: using guessed type int g_androidAppStore;

//----- (0000000000931278) ----------------------------------------------------
void __fastcall YoozooManager::setDefaultEventParams(__int64 a1, yoozoo::java::util::HashMap *a2)
{
  __int64 ClientGlobals; // x0
  __int64 v5; // x21
  __int64 YoozooOpSIDFromOpId; // x0
  __int64 Instance; // x0
  __int64 AccountIdString; // x0
  __int64 AccountCreatedDate; // x0
  JNIEnv *JniEnvEv; // x0
  char *v11; // x1
  _jobject *v12; // x0
  JNIEnv *v13; // x0
  char *v14; // x1
  _jobject *v15; // x0
  JNIEnv *v16; // x0
  char *v17; // x1
  _jobject *v18; // x0
  JNIEnv *v19; // x0
  char *v20; // x1
  _jobject *v21; // x0
  JNIEnv *v22; // x0
  char *v23; // x1
  _jobject *v24; // x0
  JNIEnv *v25; // x0
  char *v26; // x1
  _jobject *v27; // x0
  JNIEnv *v28; // x0
  char *v29; // x1
  _jobject *v30; // x0
  JNIEnv *v31; // x0
  char *v32; // x1
  _jobject *v33; // x0
  JNIEnv *v34; // x0
  char *v35; // x1
  _jobject *v36; // x0
  JNIEnv *v37; // x0
  char *v38; // x1
  _jobject *v39; // x0
  JNIEnv *v40; // x0
  char *v41; // x1
  _jobject *v42; // x0
  JNIEnv *v43; // x0
  char *v44; // x1
  _jobject *v45; // x0
  JNIEnv *v46; // x0
  char *v47; // x1
  _jobject *v48; // x0
  JNIEnv *v49; // x0
  char *v50; // x1
  _jobject *v51; // x0
  JNIEnv *v52; // x0
  char *v53; // x1
  _jobject *v54; // x0
  JNIEnv *v55; // x0
  char *v56; // x1
  _jobject *v57; // x0
  _BYTE v58[16]; // [xsp+8h] [xbp-408h] BYREF
  yoozoo::java::lang::Object v59; // [xsp+18h] [xbp-3F8h] BYREF
  _BYTE v60[16]; // [xsp+28h] [xbp-3E8h] BYREF
  yoozoo::java::lang::Object v61; // [xsp+38h] [xbp-3D8h] BYREF
  __int64 (__fastcall **v62)(safe_jni::JavaClass *__hidden); // [xsp+48h] [xbp-3C8h]
  jobject v63; // [xsp+50h] [xbp-3C0h]
  _BYTE v64[16]; // [xsp+58h] [xbp-3B8h] BYREF
  yoozoo::java::lang::Object v65; // [xsp+68h] [xbp-3A8h] BYREF
  _BYTE v66[16]; // [xsp+78h] [xbp-398h] BYREF
  yoozoo::java::lang::Object v67; // [xsp+88h] [xbp-388h] BYREF
  __int64 (__fastcall **v68)(safe_jni::JavaClass *__hidden); // [xsp+98h] [xbp-378h]
  jobject v69; // [xsp+A0h] [xbp-370h]
  _BYTE v70[16]; // [xsp+A8h] [xbp-368h] BYREF
  yoozoo::java::lang::Object v71; // [xsp+B8h] [xbp-358h] BYREF
  _BYTE v72[16]; // [xsp+C8h] [xbp-348h] BYREF
  yoozoo::java::lang::Object v73; // [xsp+D8h] [xbp-338h] BYREF
  __int64 (__fastcall **v74)(safe_jni::JavaClass *__hidden); // [xsp+E8h] [xbp-328h]
  jobject v75; // [xsp+F0h] [xbp-320h]
  _BYTE v76[16]; // [xsp+F8h] [xbp-318h] BYREF
  yoozoo::java::lang::Object v77; // [xsp+108h] [xbp-308h] BYREF
  _BYTE v78[16]; // [xsp+118h] [xbp-2F8h] BYREF
  yoozoo::java::lang::Object v79; // [xsp+128h] [xbp-2E8h] BYREF
  __int64 (__fastcall **v80)(safe_jni::JavaClass *__hidden); // [xsp+138h] [xbp-2D8h]
  jobject v81; // [xsp+140h] [xbp-2D0h]
  _QWORD v82[2]; // [xsp+148h] [xbp-2C8h] BYREF
  yoozoo::java::lang::Object v83; // [xsp+158h] [xbp-2B8h] BYREF
  _BYTE v84[16]; // [xsp+168h] [xbp-2A8h] BYREF
  yoozoo::java::lang::Object v85; // [xsp+178h] [xbp-298h] BYREF
  __int64 (__fastcall **v86)(safe_jni::JavaClass *__hidden); // [xsp+188h] [xbp-288h]
  jobject v87; // [xsp+190h] [xbp-280h]
  _QWORD v88[2]; // [xsp+198h] [xbp-278h] BYREF
  yoozoo::java::lang::Object v89; // [xsp+1A8h] [xbp-268h] BYREF
  _BYTE v90[16]; // [xsp+1B8h] [xbp-258h] BYREF
  yoozoo::java::lang::Object v91; // [xsp+1C8h] [xbp-248h] BYREF
  __int64 (__fastcall **v92)(safe_jni::JavaClass *__hidden); // [xsp+1D8h] [xbp-238h]
  jobject v93; // [xsp+1E0h] [xbp-230h]
  _BYTE v94[16]; // [xsp+1E8h] [xbp-228h] BYREF
  yoozoo::java::lang::Object v95; // [xsp+1F8h] [xbp-218h] BYREF
  _BYTE v96[16]; // [xsp+208h] [xbp-208h] BYREF
  yoozoo::java::lang::Object v97; // [xsp+218h] [xbp-1F8h] BYREF
  __int64 (__fastcall **v98)(safe_jni::JavaClass *__hidden); // [xsp+228h] [xbp-1E8h]
  jobject v99; // [xsp+230h] [xbp-1E0h]
  _BYTE v100[16]; // [xsp+238h] [xbp-1D8h] BYREF
  yoozoo::java::lang::Object p1; // [xsp+248h] [xbp-1C8h] BYREF
  _BYTE v102[16]; // [xsp+258h] [xbp-1B8h] BYREF
  yoozoo::java::lang::Object p0; // [xsp+268h] [xbp-1A8h] BYREF
  __int64 (__fastcall **v104)(safe_jni::JavaClass *__hidden); // [xsp+278h] [xbp-198h]
  jobject jref; // [xsp+280h] [xbp-190h]
  int v106[4]; // [xsp+288h] [xbp-188h] BYREF
  int v107[4]; // [xsp+298h] [xbp-178h] BYREF
  _BYTE v108[16]; // [xsp+2A8h] [xbp-168h] BYREF
  _BYTE v109[16]; // [xsp+2B8h] [xbp-158h] BYREF
  _BYTE v110[16]; // [xsp+2C8h] [xbp-148h] BYREF
  _BYTE v111[4]; // [xsp+2D8h] [xbp-138h] BYREF
  int v112; // [xsp+2DCh] [xbp-134h]
  char *v113; // [xsp+2E0h] [xbp-130h] BYREF
  _BYTE v114[4]; // [xsp+2E8h] [xbp-128h] BYREF
  int v115; // [xsp+2ECh] [xbp-124h]
  char *v116; // [xsp+2F0h] [xbp-120h] BYREF
  _BYTE v117[4]; // [xsp+2F8h] [xbp-118h] BYREF
  int v118; // [xsp+2FCh] [xbp-114h]
  char *v119; // [xsp+300h] [xbp-110h] BYREF
  _BYTE v120[4]; // [xsp+308h] [xbp-108h] BYREF
  int v121; // [xsp+30Ch] [xbp-104h]
  char *v122; // [xsp+310h] [xbp-100h] BYREF
  _BYTE v123[4]; // [xsp+318h] [xbp-F8h] BYREF
  int v124; // [xsp+31Ch] [xbp-F4h]
  char *v125; // [xsp+320h] [xbp-F0h] BYREF
  _BYTE v126[4]; // [xsp+328h] [xbp-E8h] BYREF
  int v127; // [xsp+32Ch] [xbp-E4h]
  char *v128; // [xsp+330h] [xbp-E0h] BYREF
  _BYTE v129[4]; // [xsp+338h] [xbp-D8h] BYREF
  int v130; // [xsp+33Ch] [xbp-D4h]
  char *v131; // [xsp+340h] [xbp-D0h] BYREF
  _BYTE v132[4]; // [xsp+348h] [xbp-C8h] BYREF
  int v133; // [xsp+34Ch] [xbp-C4h]
  char *v134; // [xsp+350h] [xbp-C0h] BYREF
  _BYTE v135[4]; // [xsp+358h] [xbp-B8h] BYREF
  int v136; // [xsp+35Ch] [xbp-B4h]
  char *v137; // [xsp+360h] [xbp-B0h] BYREF
  _BYTE v138[4]; // [xsp+368h] [xbp-A8h] BYREF
  int v139; // [xsp+36Ch] [xbp-A4h]
  char *v140; // [xsp+370h] [xbp-A0h] BYREF
  _BYTE v141[4]; // [xsp+378h] [xbp-98h] BYREF
  int v142; // [xsp+37Ch] [xbp-94h]
  char *v143; // [xsp+380h] [xbp-90h] BYREF
  _BYTE v144[4]; // [xsp+388h] [xbp-88h] BYREF
  int v145; // [xsp+38Ch] [xbp-84h]
  char *v146; // [xsp+390h] [xbp-80h] BYREF
  _BYTE v147[4]; // [xsp+398h] [xbp-78h] BYREF
  int v148; // [xsp+39Ch] [xbp-74h]
  char *v149; // [xsp+3A0h] [xbp-70h] BYREF
  _BYTE v150[4]; // [xsp+3A8h] [xbp-68h] BYREF
  int v151; // [xsp+3ACh] [xbp-64h]
  char *v152; // [xsp+3B0h] [xbp-60h] BYREF
  _BYTE v153[4]; // [xsp+3B8h] [xbp-58h] BYREF
  int v154; // [xsp+3BCh] [xbp-54h]
  char *v155; // [xsp+3C0h] [xbp-50h] BYREF
  _BYTE v156[4]; // [xsp+3C8h] [xbp-48h] BYREF
  int v157; // [xsp+3CCh] [xbp-44h]
  _QWORD v158[2]; // [xsp+3D0h] [xbp-40h] BYREF

  v158[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v110, "5115711");
  ClientGlobals = LogicDataTables::getClientGlobals();
  if ( ClientGlobals )
  {
    v5 = ClientGlobals;
    String::String(v109, "5115711");
    YoozooOpSIDFromOpId = LogicClientGlobals::getYoozooOpSIDFromOpId(v5, a1 + 56, v109);
    String::operator=(v110, YoozooOpSIDFromOpId);
    String::~String(v109);
  }
  else
  {
    Debugger::warning();
    if ( String::equals(a1 + 56, "2402") )
      String::operator=(v110, "2208");
  }
  Instance = GameMain::getInstance();
  AccountIdString = GameMain::getAccountIdString(Instance);
  String::String(v108, AccountIdString);
  AccountCreatedDate = MessageManager::getAccountCreatedDate(MessageManager::sm_pInstance);
  String::String(v107, AccountCreatedDate);
  if ( v107[0] == 13 )
  {
    String::substring(v107, 0, 10, v106);
    String::operator=(v107, v106);
    String::~String(v106);
  }
  safe_jni::static_property<yoozoo::com::youzu::bcore::base::BCoreConst::platform,String>::operator String(
    &yoozoo::com::youzu::bcore::base::BCoreConst::platform::KEY_ROLE_ID.fieldName,
    v102);
  String::String(v111, v102);
  JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
  if ( v112 >= 8 )
    v11 = v113;
  else
    v11 = &v113;
  v12 = JniEnvEv->functions->NewStringUTF(JniEnvEv, v11);
  ___ZN6yoozoo4java4lang6ObjectC2EP8_jobject(&p0, v12);
  String::~String(v111);
  String::String(v100, v108);
  String::String(v114, v100);
  v13 = ___ZN8safe_jni9GetJniEnvEv();
  if ( v115 >= 8 )
    v14 = v116;
  else
    v14 = &v116;
  v15 = v13->functions->NewStringUTF(v13, v14);
  ___ZN6yoozoo4java4lang6ObjectC2EP8_jobject(&p1, v15);
  String::~String(v114);
  ___ZN6yoozoo4java4util7HashMap3putERKNS0_4lang6ObjectES6_(a2, &p0, &p1);
  v104 = &off_D77958;
  if ( jref )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(jref);
  p1._vptr$JavaClass = &off_D77958;
  if ( p1._instance )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(p1._instance);
  String::~String(v100);
  p0._vptr$JavaClass = &off_D77958;
  if ( p0._instance )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(p0._instance);
  String::~String(v102);
  safe_jni::static_property<yoozoo::com::youzu::bcore::base::BCoreConst::platform,String>::operator String(
    &yoozoo::com::youzu::bcore::base::BCoreConst::platform::KEY_ROLE_NAME.fieldName,
    v96);
  String::String(v117, v96);
  v16 = ___ZN8safe_jni9GetJniEnvEv();
  if ( v118 >= 8 )
    v17 = v119;
  else
    v17 = &v119;
  v18 = v16->functions->NewStringUTF(v16, v17);
  ___ZN6yoozoo4java4lang6ObjectC2EP8_jobject(&v97, v18);
  String::~String(v117);
  String::String(v94, a1 + 96);
  String::String(v120, v94);
  v19 = ___ZN8safe_jni9GetJniEnvEv();
  if ( v121 >= 8 )
    v20 = v122;
  else
    v20 = &v122;
  v21 = v19->functions->NewStringUTF(v19, v20);
  ___ZN6yoozoo4java4lang6ObjectC2EP8_jobject(&v95, v21);
  String::~String(v120);
  ___ZN6yoozoo4java4util7HashMap3putERKNS0_4lang6ObjectES6_(a2, &v97, &v95);
  v98 = &off_D77958;
  if ( v99 )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v99);
  v95._vptr$JavaClass = &off_D77958;
  if ( v95._instance )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v95._instance);
  String::~String(v94);
  v97._vptr$JavaClass = &off_D77958;
  if ( v97._instance )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v97._instance);
  String::~String(v96);
  safe_jni::static_property<yoozoo::com::youzu::bcore::base::BCoreConst::platform,String>::operator String(
    &yoozoo::com::youzu::bcore::base::BCoreConst::platform::KEY_ROLE_LEVEL.fieldName,
    v90);
  String::String(v123, v90);
  v22 = ___ZN8safe_jni9GetJniEnvEv();
  if ( v124 >= 8 )
    v23 = v125;
  else
    v23 = &v125;
  v24 = v22->functions->NewStringUTF(v22, v23);
  ___ZN6yoozoo4java4lang6ObjectC2EP8_jobject(&v91, v24);
  String::~String(v123);
  String::valueOf(*(a1 + 112), v88);
  String::String(v126, v88);
  v25 = ___ZN8safe_jni9GetJniEnvEv();
  if ( v127 >= 8 )
    v26 = v128;
  else
    v26 = &v128;
  v27 = v25->functions->NewStringUTF(v25, v26);
  ___ZN6yoozoo4java4lang6ObjectC2EP8_jobject(&v89, v27);
  String::~String(v126);
  ___ZN6yoozoo4java4util7HashMap3putERKNS0_4lang6ObjectES6_(a2, &v91, &v89);
  v92 = &off_D77958;
  if ( v93 )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v93);
  v89._vptr$JavaClass = &off_D77958;
  if ( v89._instance )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v89._instance);
  String::~String(v88);
  v91._vptr$JavaClass = &off_D77958;
  if ( v91._instance )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v91._instance);
  String::~String(v90);
  safe_jni::static_property<yoozoo::com::youzu::bcore::base::BCoreConst::platform,String>::operator String(
    &yoozoo::com::youzu::bcore::base::BCoreConst::platform::KEY_VIP_GRADE.fieldName,
    v84);
  String::String(v129, v84);
  v28 = ___ZN8safe_jni9GetJniEnvEv();
  if ( v130 >= 8 )
    v29 = v131;
  else
    v29 = &v131;
  v30 = v28->functions->NewStringUTF(v28, v29);
  ___ZN6yoozoo4java4lang6ObjectC2EP8_jobject(&v85, v30);
  String::~String(v129);
  String::valueOf(0, v82);
  String::String(v132, v82);
  v31 = ___ZN8safe_jni9GetJniEnvEv();
  if ( v133 >= 8 )
    v32 = v134;
  else
    v32 = &v134;
  v33 = v31->functions->NewStringUTF(v31, v32);
  ___ZN6yoozoo4java4lang6ObjectC2EP8_jobject(&v83, v33);
  String::~String(v132);
  ___ZN6yoozoo4java4util7HashMap3putERKNS0_4lang6ObjectES6_(a2, &v85, &v83);
  v86 = &off_D77958;
  if ( v87 )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v87);
  v83._vptr$JavaClass = &off_D77958;
  if ( v83._instance )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v83._instance);
  String::~String(v82);
  v85._vptr$JavaClass = &off_D77958;
  if ( v85._instance )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v85._instance);
  String::~String(v84);
  safe_jni::static_property<yoozoo::com::youzu::bcore::base::BCoreConst::platform,String>::operator String(
    &yoozoo::com::youzu::bcore::base::BCoreConst::platform::KEY_SERVER_ID.fieldName,
    v78);
  String::String(v135, v78);
  v34 = ___ZN8safe_jni9GetJniEnvEv();
  if ( v136 >= 8 )
    v35 = v137;
  else
    v35 = &v137;
  v36 = v34->functions->NewStringUTF(v34, v35);
  ___ZN6yoozoo4java4lang6ObjectC2EP8_jobject(&v79, v36);
  String::~String(v135);
  String::String(v76, "5115711");
  String::String(v138, v76);
  v37 = ___ZN8safe_jni9GetJniEnvEv();
  if ( v139 >= 8 )
    v38 = v140;
  else
    v38 = &v140;
  v39 = v37->functions->NewStringUTF(v37, v38);
  ___ZN6yoozoo4java4lang6ObjectC2EP8_jobject(&v77, v39);
  String::~String(v138);
  ___ZN6yoozoo4java4util7HashMap3putERKNS0_4lang6ObjectES6_(a2, &v79, &v77);
  v80 = &off_D77958;
  if ( v81 )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v81);
  v77._vptr$JavaClass = &off_D77958;
  if ( v77._instance )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v77._instance);
  String::~String(v76);
  v79._vptr$JavaClass = &off_D77958;
  if ( v79._instance )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v79._instance);
  String::~String(v78);
  safe_jni::static_property<yoozoo::com::youzu::bcore::base::BCoreConst::platform,String>::operator String(
    &yoozoo::com::youzu::bcore::base::BCoreConst::platform::KEY_SERVER_NAME.fieldName,
    v72);
  String::String(v141, v72);
  v40 = ___ZN8safe_jni9GetJniEnvEv();
  if ( v142 >= 8 )
    v41 = v143;
  else
    v41 = &v143;
  v42 = v40->functions->NewStringUTF(v40, v41);
  ___ZN6yoozoo4java4lang6ObjectC2EP8_jobject(&v73, v42);
  String::~String(v141);
  String::String(v70, "BrawlChina");
  String::String(v144, v70);
  v43 = ___ZN8safe_jni9GetJniEnvEv();
  if ( v145 >= 8 )
    v44 = v146;
  else
    v44 = &v146;
  v45 = v43->functions->NewStringUTF(v43, v44);
  ___ZN6yoozoo4java4lang6ObjectC2EP8_jobject(&v71, v45);
  String::~String(v144);
  ___ZN6yoozoo4java4util7HashMap3putERKNS0_4lang6ObjectES6_(a2, &v73, &v71);
  v74 = &off_D77958;
  if ( v75 )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v75);
  v71._vptr$JavaClass = &off_D77958;
  if ( v71._instance )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v71._instance);
  String::~String(v70);
  v73._vptr$JavaClass = &off_D77958;
  if ( v73._instance )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v73._instance);
  String::~String(v72);
  safe_jni::static_property<yoozoo::com::youzu::bcore::base::BCoreConst::platform,String>::operator String(
    &yoozoo::com::youzu::bcore::base::BCoreConst::platform::KEY_OP_SID.fieldName,
    v66);
  String::String(v147, v66);
  v46 = ___ZN8safe_jni9GetJniEnvEv();
  if ( v148 >= 8 )
    v47 = v149;
  else
    v47 = &v149;
  v48 = v46->functions->NewStringUTF(v46, v47);
  ___ZN6yoozoo4java4lang6ObjectC2EP8_jobject(&v67, v48);
  String::~String(v147);
  String::String(v64, v110);
  String::String(v150, v64);
  v49 = ___ZN8safe_jni9GetJniEnvEv();
  if ( v151 >= 8 )
    v50 = v152;
  else
    v50 = &v152;
  v51 = v49->functions->NewStringUTF(v49, v50);
  ___ZN6yoozoo4java4lang6ObjectC2EP8_jobject(&v65, v51);
  String::~String(v150);
  ___ZN6yoozoo4java4util7HashMap3putERKNS0_4lang6ObjectES6_(a2, &v67, &v65);
  v68 = &off_D77958;
  if ( v69 )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v69);
  v65._vptr$JavaClass = &off_D77958;
  if ( v65._instance )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v65._instance);
  String::~String(v64);
  v67._vptr$JavaClass = &off_D77958;
  if ( v67._instance )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v67._instance);
  String::~String(v66);
  safe_jni::static_property<yoozoo::com::youzu::bcore::base::BCoreConst::platform,String>::operator String(
    &yoozoo::com::youzu::bcore::base::BCoreConst::platform::KEY_ROLE_CREATE_TIME.fieldName,
    v60);
  String::String(v153, v60);
  v52 = ___ZN8safe_jni9GetJniEnvEv();
  if ( v154 >= 8 )
    v53 = v155;
  else
    v53 = &v155;
  v54 = v52->functions->NewStringUTF(v52, v53);
  ___ZN6yoozoo4java4lang6ObjectC2EP8_jobject(&v61, v54);
  String::~String(v153);
  String::String(v58, v107);
  String::String(v156, v58);
  v55 = ___ZN8safe_jni9GetJniEnvEv();
  if ( v157 >= 8 )
    v56 = v158[0];
  else
    v56 = v158;
  v57 = v55->functions->NewStringUTF(v55, v56);
  ___ZN6yoozoo4java4lang6ObjectC2EP8_jobject(&v59, v57);
  String::~String(v156);
  ___ZN6yoozoo4java4util7HashMap3putERKNS0_4lang6ObjectES6_(a2, &v61, &v59);
  v62 = &off_D77958;
  if ( v63 )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v63);
  v59._vptr$JavaClass = &off_D77958;
  if ( v59._instance )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v59._instance);
  String::~String(v58);
  v61._vptr$JavaClass = &off_D77958;
  if ( v61._instance )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v61._instance);
  String::~String(v60);
  String::~String(v107);
  String::~String(v108);
  String::~String(v110);
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;
