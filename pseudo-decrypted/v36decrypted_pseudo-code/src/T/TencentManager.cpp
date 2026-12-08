//
// Group: TencentManager
// Total functions: 75
//

//----- (000000000019CEC4) ----------------------------------------------------
void __fastcall TencentManager::tencentFriendsReceived(__int64 a1, int a2, __int64 a3)
{
  __int64 v6; // x25
  __int64 v7; // x26
  __int64 v8; // x25
  __int64 v9; // x23
  int v10; // [xsp+0h] [xbp-70h]
  int v11; // [xsp+0h] [xbp-70h]
  _QWORD v12[2]; // [xsp+8h] [xbp-68h] BYREF
  _QWORD v13[3]; // [xsp+18h] [xbp-58h] BYREF

  v13[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::format(v13, "TencentManager::tencentFriendsReceived %d", v10);
  String::~String(v13);
  if ( *(a1 + 219) )
  {
    v6 = *(a1 + 16);
    v7 = *(a1 + 24);
    if ( v7 != v6 )
    {
      do
      {
        String::~String(v7 - 16);
        String::~String(v7 - 32);
        String::~String(v7 - 48);
        v7 -= 48;
      }
      while ( v6 != v7 );
      *(a1 + 24) = v6;
    }
    std::vector<TencentUser>::reserve((a1 + 16), a2);
    if ( a2 >= 1 )
    {
      v8 = a2;
      do
      {
        v9 = *(a1 + 24);
        if ( v9 == *(a1 + 32) )
        {
          std::vector<TencentUser>::__push_back_slow_path<TencentUser const&>((a1 + 16), a3);
        }
        else
        {
          String::String(*(a1 + 24), a3);
          String::String(v9 + 16, a3 + 16);
          String::String(v9 + 32, a3 + 32);
          *(a1 + 24) = v9 + 48;
        }
        --v8;
        a3 += 48;
      }
      while ( v8 );
    }
    String::format(v12, "TencentManager::tencentFriendsReceived done. Count %d", v11);
    String::~String(v12);
    *(a1 + 222) = 257;
  }
}
// 19CF04: variable 'v10' is possibly undefined
// 19CFE0: variable 'v11' is possibly undefined

//----- (000000000019DBEC) ----------------------------------------------------
void *__fastcall TencentManager::getLaunchParameter(__int64 a1, __int64 a2)
{
  int v3; // w22
  int v5; // w23
  unsigned __int8 v6; // w8
  void *v7; // x19
  _QWORD v9[2]; // [xsp+8h] [xbp-78h] BYREF
  _QWORD v10[2]; // [xsp+18h] [xbp-68h] BYREF
  _QWORD v11[2]; // [xsp+28h] [xbp-58h] BYREF
  _QWORD v12[3]; // [xsp+38h] [xbp-48h] BYREF

  v12[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v3 = *(a1 + 76);
  if ( v3 )
  {
    v5 = 0;
    while ( !String::equalsIgnoreCase(*(a1 + 64) + 16LL * v5, a2) )
    {
      if ( v3 == ++v5 )
        goto LABEL_5;
    }
    operator+("TencentManager::getLaunchParameter found ", a2, v10);
    operator+(v10, ": ", v11);
    operator+(v11, (*(a1 + 80) + 16LL * v5), v12);
    String::~String(v12);
    String::~String(v11);
    String::~String(v10);
    return (*(a1 + 80) + 16LL * v5);
  }
  else
  {
LABEL_5:
    operator+("TencentManager::getLaunchParameter was unable to find ", a2, v9);
    String::~String(v9);
    v6 = atomic_load(&`guard variable for'TencentManager::getLaunchParameter(String const&)::empty);
    if ( (v6 & 1) != 0 )
    {
      return &TencentManager::getLaunchParameter(String const&)const::empty;
    }
    else
    {
      v7 = &TencentManager::getLaunchParameter(String const&)const::empty;
      if ( ____cxa_guard_acquire(&`guard variable for'TencentManager::getLaunchParameter(String const&)::empty) )
      {
        String::String(
          &TencentManager::getLaunchParameter(String const&)const::empty,
          &str_19_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9144);
        ____cxa_atexit(
          String::~String,
          &TencentManager::getLaunchParameter(String const&)const::empty,
          &_dso_handle_const);
        ____cxa_guard_release(&`guard variable for'TencentManager::getLaunchParameter(String const&)::empty);
      }
    }
  }
  return v7;
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 11FD5F0: using guessed type char `guard variable for'TencentManager::getLaunchParameter(String const&)::empty;

//----- (00000000001BF994) ----------------------------------------------------
__int64 __fastcall TencentManager::resetBindMessageResponseTimer(__int64 result)
{
  *(result + 8) = 0;
  return result;
}

//----- (00000000001C56DC) ----------------------------------------------------
bool __fastcall TencentManager::hasPlayerLoggedInEver(__int64 a1)
{
  return *(a1 + 219) && ServerConnection::existsKeyValue(TencentManager::HAS_USED_TENCENT_LOGIN);
}
// 11FC170: using guessed type _DWORD TencentManager::HAS_USED_TENCENT_LOGIN[4];

//----- (00000000001D0890) ----------------------------------------------------
bool TencentManager::wasLastLoginUnknown()
{
  bool v0; // w19
  _QWORD v2[2]; // [xsp+8h] [xbp-38h] BYREF
  _QWORD v3[3]; // [xsp+18h] [xbp-28h] BYREF

  v3[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  ServerConnection::getKeyValue(TencentManager::PREV_LOGIN_TYPE_KEY, v3);
  operator+("TencentManager::wasLastLoginUnknown: ", v3, v2);
  String::~String(v2);
  v0 = String::equalsIgnoreCase(v3, "unknown");
  String::~String(v3);
  return v0;
}
// 11F7BB8: using guessed type _DWORD TencentManager::PREV_LOGIN_TYPE_KEY[4];

//----- (0000000000226EE0) ----------------------------------------------------
void TencentManager::setLastLoginUnknown()
{
  _BYTE v0[16]; // [xsp+8h] [xbp-28h] BYREF
  __int64 v1; // [xsp+18h] [xbp-18h]

  v1 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v0, "unknown");
  ServerConnection::storeKeyValue(TencentManager::PREV_LOGIN_TYPE_KEY, v0);
  String::~String(v0);
}
// 11F7BB8: using guessed type _DWORD TencentManager::PREV_LOGIN_TYPE_KEY[4];

//----- (00000000002474D0) ----------------------------------------------------
char *__usercall TencentManager::getToken@<X0>(__int64 a1@<X8>, __int64 a2@<X0>)
{
  if ( *(a2 + 219) )
    return TencentLogin::getToken(a1);
  else
    return String::String(a1, &str_19_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9144);
}

//----- (000000000026E318) ----------------------------------------------------
void __fastcall TencentManager::loginQQ(__int64 a1, char a2)
{
  if ( *(a1 + 219) )
  {
    TencentManager::clearSignInData(a1);
    *(a1 + 220) = (a2 & 1) == 0;
    TencentLogin::loginQQ();
  }
}

//----- (000000000026FD78) ----------------------------------------------------
void __fastcall TencentManager::shareClubInvite(__int64 a1, unsigned int *a2)
{
  void *String; // x0
  void *v4; // x0
  _BYTE v5[16]; // [xsp+8h] [xbp-48h] BYREF
  _BYTE v6[16]; // [xsp+18h] [xbp-38h] BYREF
  _QWORD v7[3]; // [xsp+28h] [xbp-28h] BYREF

  v7[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  ReferralURL::createClanInviteDeeplink(a2, v7);
  String = StringTable::getString("TID_ALLIANCE_JOIN_POST_MESSAGE");
  String::String(v6, String);
  v4 = StringTable::getString("TID_ALLIANCE_INVITE_TITLE");
  String::String(v5, v4);
  TencentManager::shareMessage(a1, v5, v6, v7, 3);
  String::~String(v5);
  String::~String(v6);
  String::~String(v7);
}

//----- (0000000000273604) ----------------------------------------------------
void __fastcall TencentManager::tencentLoggedIn(__int64 a1, __int64 a2, _DWORD *a3, int a4)
{
  int v7; // w8
  int v8[4]; // [xsp+8h] [xbp-B8h] BYREF
  _BYTE v9[16]; // [xsp+18h] [xbp-A8h] BYREF
  _QWORD v10[2]; // [xsp+28h] [xbp-98h] BYREF
  _QWORD v11[2]; // [xsp+38h] [xbp-88h] BYREF
  _QWORD v12[2]; // [xsp+48h] [xbp-78h] BYREF
  _QWORD v13[2]; // [xsp+58h] [xbp-68h] BYREF
  _QWORD v14[2]; // [xsp+68h] [xbp-58h] BYREF
  _QWORD v15[3]; // [xsp+78h] [xbp-48h] BYREF

  v15[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  operator+("TencentManager::tencentLoggedIn ", a2, v11);
  operator+(v11, ", ", v12);
  operator+(v12, a3, v13);
  operator+(v13, ", ", v14);
  String::valueOf(a4, v10);
  operator+(v14, v10, v15);
  String::~String(v15);
  String::~String(v10);
  String::~String(v14);
  String::~String(v13);
  String::~String(v12);
  String::~String(v11);
  if ( *(a1 + 219) )
  {
    v7 = *(a1 + 220);
    *(a1 + 200) = 0;
    *(a1 + 221) = 0;
    if ( v7 )
    {
      *(a1 + 220) = 0;
      if ( a4 != 5 )
      {
        TencentLogin::getOpenId(v9);
        if ( String::equals(a1 + 96, v9) )
        {
          TencentManager::boundAccount(a1, v9);
        }
        else
        {
          String::operator=(a1 + 112, v9);
          TencentLogin::getToken(v8);
          String::operator=((a1 + 128), v8);
          String::~String(v8);
          *(a1 + 144) = TencentLogin::getLoggedInPlatform();
          *(a1 + 217) = 1;
        }
        String::~String(v9);
      }
    }
  }
}

//----- (0000000000278364) ----------------------------------------------------
char *__usercall TencentManager::getOpenId@<X0>(__int64 a1@<X8>, __int64 a2@<X0>)
{
  if ( *(a2 + 219) )
    return TencentLogin::getOpenId(a1);
  else
    return String::String(a1, &str_19_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9144);
}

//----- (000000000029DD48) ----------------------------------------------------
void __fastcall TencentManager::sendBindAccountMessageToPendingAccount(__int64 a1)
{
  _DWORD *v1; // x19
  _QWORD v2[2]; // [xsp+8h] [xbp-48h] BYREF
  _QWORD v3[2]; // [xsp+18h] [xbp-38h] BYREF
  _QWORD v4[3]; // [xsp+28h] [xbp-28h] BYREF

  v4[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *(a1 + 219) )
  {
    v1 = (a1 + 128);
    operator+("TencentManager::sendBindAccountMessageToPendingAccount ", a1 + 112, v2);
    operator+(v2, ", ", v3);
    operator+(v3, v1, v4);
    String::~String(v4);
    String::~String(v3);
    String::~String(v2);
  }
}

//----- (00000000002A6E60) ----------------------------------------------------
void __fastcall TencentManager::loginWeChat(__int64 a1, char a2)
{
  if ( *(a1 + 219) )
  {
    TencentManager::clearSignInData(a1);
    *(a1 + 220) = (a2 & 1) == 0;
    TencentLogin::loginWeChat();
  }
}

//----- (00000000002C9BE4) ----------------------------------------------------
void __fastcall TencentManager::tencentLogOutSkipped(__int64 a1, int a2)
{
  _QWORD v4[2]; // [xsp+8h] [xbp-48h] BYREF
  _QWORD v5[3]; // [xsp+18h] [xbp-38h] BYREF

  v5[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::valueOf(a2, v4);
  operator+("TencentManager::tencentLogOutSkipped reason ", v4, v5);
  String::~String(v5);
  String::~String(v4);
  if ( *(a1 + 219) )
    *(a1 + 212) = a2;
}

//----- (00000000002DDC20) ----------------------------------------------------
bool __fastcall TencentManager::isWaitingForBindMessageResponse(__int64 a1)
{
  return *(a1 + 219) && *(a1 + 8) > 0.0;
}

//----- (00000000002DE00C) ----------------------------------------------------
__int64 __fastcall TencentManager::isFriends(__int64 a1, _DWORD *a2)
{
  __int64 v2; // x8
  __int64 v5; // x21

  v2 = *(a1 + 40);
  if ( ((*(a1 + 48) - v2) >> 3) < 1 )
    return 0;
  v5 = 0;
  while ( !LogicLong::equals(*(*(v2 + 8 * v5) + 64LL), a2) )
  {
    v2 = *(a1 + 40);
    if ( ++v5 >= ((*(a1 + 48) - v2) >> 3) )
      return 0;
  }
  return 1;
}

//----- (0000000000328418) ----------------------------------------------------
__int64 __fastcall TencentManager::canExecuteNewAntiAddiction(__int64 a1)
{
  __int64 result; // x0
  __int64 v3; // x20
  __int64 v4; // x20

  result = GameStateManager::getInstance();
  if ( result )
  {
    v3 = result;
    if ( GameStateManager::isInitialLoadingDone(result)
      && !GameStateManager::isState(v3, 2)
      && !GameStateManager::isState(v3, 3)
      && GameStateManager::isState(v3, 4)
      && (!LaserBoxManager::getInstance() || !*(LaserBoxManager::getInstance() + 105)) )
    {
      result = GameMain::getInstance();
      if ( !result )
        return result;
      v4 = result;
      if ( !GameMain::isNativeDialogVisible(result) && (GameMain::isNativeDialogPending(v4) & 1) == 0 )
        return *(a1 + 264) == 0;
    }
    return 0;
  }
  return result;
}

//----- (0000000000354C40) ----------------------------------------------------
__int64 TencentManager::removeLaunchPlatform()
{
  return TencentLogin::removeLaunchPlatform();
}

//----- (00000000003555E8) ----------------------------------------------------
void __fastcall TencentManager::shareMessageToFriend(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6)
{
  __int64 ClientGlobals; // x0
  __int64 v13; // x25
  __int64 v14; // x26
  __int64 v15; // x24
  char *v16; // x26
  __int64 v17; // x25
  _QWORD *v18; // x22
  char *v19; // x23
  __int64 v20; // x1
  __int64 v21; // x2
  __int64 v22; // x3
  __int64 v23; // x4
  __int64 v24; // x5
  __int64 v25; // x6
  __int64 v26; // x7
  int v27; // [xsp+0h] [xbp-1B0h]
  __int64 v28; // [xsp+8h] [xbp-1A8h]
  int v29; // [xsp+10h] [xbp-1A0h]
  int v30; // [xsp+18h] [xbp-198h]
  int v31; // [xsp+20h] [xbp-190h]
  int Size; // [xsp+24h] [xbp-18Ch] BYREF
  pthread_mutex_t *v33; // [xsp+28h] [xbp-188h] BYREF
  __int16 v34; // [xsp+30h] [xbp-180h]
  __int64 v35[2]; // [xsp+38h] [xbp-178h] BYREF
  __int64 v36; // [xsp+48h] [xbp-168h] BYREF
  int v37; // [xsp+50h] [xbp-160h]
  int v38[4]; // [xsp+58h] [xbp-158h] BYREF
  int v39[4]; // [xsp+68h] [xbp-148h] BYREF
  int v40; // [xsp+78h] [xbp-138h] BYREF
  __int64 v41; // [xsp+80h] [xbp-130h]
  int v42; // [xsp+88h] [xbp-128h] BYREF
  __int64 v43; // [xsp+90h] [xbp-120h]
  int v44; // [xsp+98h] [xbp-118h] BYREF
  __int64 v45; // [xsp+A0h] [xbp-110h]
  int v46[4]; // [xsp+A8h] [xbp-108h] BYREF
  int v47[4]; // [xsp+B8h] [xbp-F8h] BYREF
  int v48[4]; // [xsp+C8h] [xbp-E8h] BYREF
  __int64 v49; // [xsp+D8h] [xbp-D8h] BYREF
  __int64 v50; // [xsp+E0h] [xbp-D0h] BYREF
  int v51; // [xsp+E8h] [xbp-C8h]
  int v52[4]; // [xsp+F0h] [xbp-C0h] BYREF
  _BYTE v53[16]; // [xsp+100h] [xbp-B0h] BYREF
  int v54[4]; // [xsp+110h] [xbp-A0h] BYREF
  _BYTE v55[16]; // [xsp+120h] [xbp-90h] BYREF
  _BYTE v56[16]; // [xsp+130h] [xbp-80h] BYREF
  int v57[4]; // [xsp+140h] [xbp-70h] BYREF
  __int64 v58; // [xsp+150h] [xbp-60h]

  v58 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *(a1 + 219) )
  {
    ClientGlobals = LogicDataTables::getClientGlobals();
    if ( ClientGlobals )
    {
      v13 = ClientGlobals;
      String::String(v57, ClientGlobals + 1296);
      v14 = a6;
      v15 = v13 + 1312;
      String::String(v56, s_tags[v14]);
      String::String(v55, s_types[v14]);
      String::String(v53, "<tag>");
      String::toLowerCase(v56, v52);
      String::replace(v57, v53, v52, v54);
      String::operator=(v57, v54);
      String::~String(v54);
      String::~String(v52);
      String::~String(v53);
      ResourceManager::getAbsoluteLoadPath((v13 + 1344), &v50);
      TitanInputFile::TitanInputFile(&v49, &v50);
      Size = TitanInputFile::getSize(&v49);
      v16 = ___Znam(Size);
      TitanInputFile::read(&v49);
      TitanInputFile::close(&v49);
      v17 = *(a1 + 176);
      String::String(v48, &str_19_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9144);
      TencentLogin::shareMessageToGameFriend(v17, 1u, a2, a3, a4, v57, v15, v16, &Size, v48, v56, a5);
      String::~String(v48);
      ___ZdaPv(v16);
      v18 = ___Znwm(0x20u);
      AnalyticEvent::AnalyticEvent(v18);
      String::String(v47, "sns_invite");
      String::operator=((v18 + 1), v47);
      String::~String(v47);
      String::String(v46, "action");
      String::String(&v44, "invite");
      AnalyticEvent::setString(v18, v46, &v44);
      String::~String(&v44);
      String::~String(v46);
      String::String(&v42, "tag");
      String::toLowerCase(v56, &v40);
      AnalyticEvent::setString(v18, &v42, &v40);
      String::~String(&v40);
      String::~String(&v42);
      String::String(v39, "type");
      AnalyticEvent::setString(v18, v39, v55);
      String::~String(v39);
      String::String(v38, "source");
      v19 = "wechat";
      if ( *(a1 + 219) )
      {
        if ( TencentLogin::getLoggedInPlatform() == 2 )
          v19 = "qq";
      }
      String::String(&v36, v19);
      AnalyticEvent::setString(v18, v38, &v36);
      String::~String(&v36);
      String::~String(v38);
      String::String(v35, "url");
      AnalyticEvent::setString(v18, v35, a5);
      String::~String(v35);
      String::String(&v33, "target");
      AnalyticEvent::setString(v18, &v33, a2);
      String::~String(&v33);
      AnalyticEventManager::sendEvent(
        v18,
        v20,
        v21,
        v22,
        v23,
        v24,
        v25,
        v26,
        v27,
        v28,
        v29,
        v30,
        v31,
        v33,
        v34,
        v35[0],
        v35[1],
        v36,
        v37,
        v38[0],
        v38[2],
        v39[0],
        v39[2],
        v40,
        v41,
        v42,
        v43,
        v44,
        v45,
        v46[0],
        v46[2],
        v47[0],
        v47[2],
        v48[0],
        v48[2],
        v49,
        v50,
        v51,
        v52[0]);
      TitanInputFile::~TitanInputFile(&v49);
      String::~String(&v50);
      String::~String(v55);
      String::~String(v56);
      String::~String(v57);
    }
  }
}
// 355918: variable 'v20' is possibly undefined
// 355918: variable 'v21' is possibly undefined
// 355918: variable 'v22' is possibly undefined
// 355918: variable 'v23' is possibly undefined
// 355918: variable 'v24' is possibly undefined
// 355918: variable 'v25' is possibly undefined
// 355918: variable 'v26' is possibly undefined
// 355918: variable 'v27' is possibly undefined
// 355918: variable 'v28' is possibly undefined
// 355918: variable 'v29' is possibly undefined
// 355918: variable 'v30' is possibly undefined
// 355918: variable 'v31' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 48B7D0: using guessed type _QWORD TitanInputFile::close(TitanInputFile *__hidden this);
// 1017B40: using guessed type char *s_tags[4];
// 10642A8: using guessed type char *s_types[4];

//----- (00000000003671C0) ----------------------------------------------------
// Alternative name is '_ZN14TencentManagerC1Ev'
void __fastcall TencentManager::TencentManager(__int64 a1)
{
  __int64 v1; // x21
  __int64 v3; // x8
  __int64 isChinaVersion; // x0
  __int64 v5; // x20
  unsigned int LoggedInPlatform; // w0
  _BYTE v7[16]; // [xsp+8h] [xbp-78h] BYREF
  _BYTE v8[16]; // [xsp+18h] [xbp-68h] BYREF
  __int64 v9; // [xsp+28h] [xbp-58h]

  v1 = a1 + 96;
  v9 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  *a1 = off_D2D148;
  *(a1 + 16) = 0u;
  *(a1 + 32) = 0u;
  *(a1 + 48) = 0u;
  *(a1 + 64) = 0u;
  *(a1 + 80) = 0u;
  String::String((a1 + 96));
  String::String((a1 + 112));
  String::String((a1 + 128));
  String::String((a1 + 152));
  String::String((a1 + 184));
  String::String((a1 + 232));
  *(a1 + 248) = 0;
  v3 = *(a1 + 40);
  *(a1 + 256) = 0;
  *(a1 + 219) = 0;
  *(a1 + 176) = 0;
  *(a1 + 216) = 0;
  *(a1 + 48) = v3;
  String::operator=(v1, &str_19_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9144);
  *(a1 + 218) = 0;
  *(a1 + 220) = 0;
  String::operator=(a1 + 112, &str_19_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9144);
  String::operator=(a1 + 128, &str_19_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9144);
  *(a1 + 144) = 0;
  *(a1 + 221) = 0;
  *(a1 + 200) = 0;
  *(a1 + 8) = 0;
  *(a1 + 208) = -1;
  *(a1 + 222) = 0;
  String::operator=(a1 + 184, &str_19_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9144);
  *(a1 + 76) = 0;
  *(a1 + 92) = 0;
  *(a1 + 168) = 0;
  *(a1 + 224) = 0;
  String::operator=(a1 + 232, &str_19_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9144);
  *(a1 + 260) = 0;
  *(a1 + 264) = 0;
  *(a1 + 272) = 0;
  isChinaVersion = String::operator=(a1 + 152, &str_19_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9144);
  if ( g_androidAppStore == 34
    || (isChinaVersion = LogicVersion::isChinaVersion(), (isChinaVersion & 1) != 0)
    && (g_androidAppStore - 41) >= 0x1F
    && g_androidAppStore != 37 )
  {
    *(a1 + 219) = 1;
    Application::appTrackingRequestUserConsent(isChinaVersion);
    v5 = ___Znwm(1u);
    TencentLogin::TencentLogin(v5);
    *(a1 + 176) = v5;
    TencentLogin::setListener(v5, a1);
    if ( TencentLogin::isLoggedIn() )
    {
      TencentLogin::getOpenId(v8);
      TencentLogin::getToken(v7);
      LoggedInPlatform = TencentLogin::getLoggedInPlatform();
      (*(*a1 + 56LL))(a1, v8, v7, LoggedInPlatform);
      String::~String(v7);
      String::~String(v8);
    }
  }
  else
  {
    *(a1 + 219) = 0;
  }
}
// 2DFD10: using guessed type _QWORD Application::appTrackingRequestUserConsent(Application *__hidden this);
// D2D148: using guessed type void (__fastcall *off_D2D148[2])(TencentManager *__hidden this);
// DEA54C: using guessed type int g_androidAppStore;

//----- (00000000003AE9C0) ----------------------------------------------------
__int64 __fastcall TencentManager::isFeatureEnabled(__int64 a1)
{
  return *(a1 + 219);
}

//----- (00000000003B4330) ----------------------------------------------------
__int64 __fastcall TencentManager::handleUrl(__int64 a1, __int64 a2)
{
  const char *v3; // [xsp+0h] [xbp-30h]
  _QWORD v4[3]; // [xsp+8h] [xbp-28h] BYREF

  v4[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( a2 && *(a1 + 219) )
  {
    String::format(v4, "TencentManager::handleUrl %s", v3);
    String::~String(v4);
  }
  return 0;
}
// 3B4364: variable 'v3' is possibly undefined

//----- (0000000000405678) ----------------------------------------------------
void __fastcall TencentManager::inviteFriendToRoom(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  void *String; // x20
  void *v8; // x0
  _BYTE v9[16]; // [xsp+8h] [xbp-98h] BYREF
  _DWORD v10[4]; // [xsp+18h] [xbp-88h] BYREF
  _BYTE v11[16]; // [xsp+28h] [xbp-78h] BYREF
  _BYTE v12[16]; // [xsp+38h] [xbp-68h] BYREF
  _BYTE v13[16]; // [xsp+48h] [xbp-58h] BYREF
  int v14[4]; // [xsp+58h] [xbp-48h] BYREF
  __int64 v15; // [xsp+68h] [xbp-38h]

  v15 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  ReferralURL::createGameRoomInviteDeeplink(1, v14);
  String = StringTable::getString("TID_SHARE_GAME_ROOM_POST_MESSAGE");
  String::String(v12, "<name>");
  if ( *(a1 + 219) && TencentLogin::getLoggedInPlatform() != 5 && TencentLogin::isLoggedIn() )
  {
    String::String(v10, a1 + 152);
    if ( !v10[0] )
    {
LABEL_5:
      String::String(v11, a4);
      goto LABEL_12;
    }
  }
  else
  {
    String::String(v10, &str_19_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9144);
    if ( !v10[0] )
      goto LABEL_5;
  }
  if ( *(a1 + 219) && TencentLogin::getLoggedInPlatform() != 5 && TencentLogin::isLoggedIn() )
    String::String(v11, a1 + 152);
  else
    String::String(v11, &str_19_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9144);
LABEL_12:
  String::replace(String, v12, v11, v13);
  String::~String(v11);
  String::~String(v10);
  String::~String(v12);
  v8 = StringTable::getString("TID_BUTTON_INVITE_SNS");
  String::String(v9, v8);
  TencentManager::shareMessageToFriend(TencentManager::sm_pInstance, a2, v9, v13, v14, 1);
  String::~String(v9);
  String::~String(v13);
  String::~String(v14);
}
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F3298: using guessed type __int64 TencentManager::sm_pInstance;

//----- (0000000000405D7C) ----------------------------------------------------
__int64 __fastcall TencentManager::getOpenIdBoundtoAccount(__int64 a1)
{
  return a1 + 96;
}

//----- (000000000043D2C8) ----------------------------------------------------
void TencentManager::constructInstance()
{
  __int64 v0; // x19

  v0 = ___Znwm(0x118u);
  TencentManager::TencentManager(v0);
  TencentManager::sm_pInstance = v0;
}
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F3298: using guessed type __int64 TencentManager::sm_pInstance;

//----- (00000000004590C4) ----------------------------------------------------
__int64 __fastcall TencentManager::loginGuest(__int64 result)
{
  __int64 v1; // x19

  if ( *(result + 219) )
  {
    v1 = result;
    TencentManager::clearSignInData(result);
    *(v1 + 220) = 0;
    return TencentLogin::loginGuest(*(v1 + 176), 1);
  }
  return result;
}
// 93D4B0: using guessed type _QWORD TencentLogin::loginGuest(TencentLogin *__hidden this, bool);

//----- (0000000000462FD8) ----------------------------------------------------
void __fastcall TencentManager::shareFriendInvite(__int64 a1, __int64 a2, __int64 a3)
{
  void *String; // x20
  void *v6; // x0
  _DWORD v7[4]; // [xsp+8h] [xbp-78h] BYREF
  _BYTE v8[16]; // [xsp+18h] [xbp-68h] BYREF
  _BYTE v9[16]; // [xsp+28h] [xbp-58h] BYREF
  _BYTE v10[16]; // [xsp+38h] [xbp-48h] BYREF
  _QWORD v11[3]; // [xsp+48h] [xbp-38h] BYREF

  v11[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  ReferralURL::createFriendInviteDeeplink(v11);
  String = StringTable::getString("TID_FRIEND_INVITE_POST_MESSAGE");
  String::String(v9, "<friend>");
  if ( *(a1 + 219) && TencentLogin::getLoggedInPlatform() != 5 && TencentLogin::isLoggedIn() )
  {
    String::String(v7, a1 + 152);
    if ( !v7[0] )
    {
LABEL_5:
      String::String(v8, a3);
      goto LABEL_12;
    }
  }
  else
  {
    String::String(v7, &str_19_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9144);
    if ( !v7[0] )
      goto LABEL_5;
  }
  if ( *(a1 + 219) && TencentLogin::getLoggedInPlatform() != 5 && TencentLogin::isLoggedIn() )
    String::String(v8, a1 + 152);
  else
    String::String(v8, &str_19_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9144);
LABEL_12:
  String::replace(String, v9, v8, v10);
  String::~String(v8);
  String::~String(v7);
  String::~String(v9);
  v6 = StringTable::getString("TID_FRIEND_INVITE_POST_SHARE_TITLE");
  TencentManager::shareMessage(a1, v6, v10, v11, 2);
  String::~String(v10);
  String::~String(v11);
}

//----- (0000000000472FE8) ----------------------------------------------------
__int64 __fastcall TencentManager::resumedFromHibernate(__int64 result)
{
  __int64 v1; // x19

  if ( *(result + 219) )
  {
    v1 = result;
    result = *(result + 176);
    if ( result )
    {
      result = TencentLogin::isWaiting();
      if ( (result & 1) != 0 )
        *(v1 + 204) = 1036831949;
    }
  }
  return result;
}

//----- (000000000049AE48) ----------------------------------------------------
void __fastcall TencentManager::boundAccount(__int64 a1, __int64 a2)
{
  _QWORD v4[3]; // [xsp+8h] [xbp-38h] BYREF

  v4[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  operator+("Tencent account bound, ID:", a2, v4);
  String::~String(v4);
  if ( *(a1 + 219) )
  {
    if ( *(a1 + 144) != 5 )
    {
      TencentLogin::queryOwnInfo();
      if ( *(a1 + 219) )
      {
        TencentLogin::queryFriendsInfo();
        *(a1 + 223) = 256;
      }
    }
    String::operator=(a1 + 96, a2);
    String::operator=(a1 + 112, &str_19_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9144);
    String::operator=(a1 + 128, &str_19_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9144);
    *(a1 + 144) = 0;
    TencentManager::saveLoggedInPlatform(a1);
  }
}

//----- (00000000004FF1DC) ----------------------------------------------------
__int64 __fastcall TencentManager::clearInGameFriends(__int64 result)
{
  __int64 *v1; // x8
  __int64 v2; // x9
  __int64 v3; // x19
  __int64 v4; // x10
  __int64 v5; // x20

  v1 = *(result + 40);
  v2 = *(result + 48);
  v3 = result;
  *(result + 222) = 0;
  v4 = v2 - v1;
  if ( ((v2 - v1) >> 3) >= 1 )
  {
    v5 = 0;
    result = *v1;
    if ( *v1 )
      goto LABEL_5;
    while ( 1 )
    {
      v4 = v2 - v1;
      if ( ++v5 >= ((v2 - v1) >> 3) )
        break;
      result = v1[v5];
      if ( result )
      {
LABEL_5:
        result = (*(*result + 8LL))(result);
        v1 = *(v3 + 40);
        v2 = *(v3 + 48);
      }
    }
  }
  if ( v4 )
    *(v3 + 48) = v1;
  *(v3 + 216) = 0;
  return result;
}

//----- (0000000000506850) ----------------------------------------------------
void __fastcall TencentManager::switchUser(__int64 a1, char a2)
{
  if ( *(a1 + 219) )
    TencentLogin::switchUser(*(a1 + 176), a2 & 1);
}

//----- (000000000051A114) ----------------------------------------------------
void __fastcall TencentManager::clearSignInData(__int64 a1)
{
  __int64 *v1; // x8
  __int64 v2; // x9
  __int64 v4; // x10
  __int64 v5; // x20
  __int64 v6; // x0
  __int64 v7; // x21
  __int64 v8; // x22

  v1 = *(a1 + 40);
  v2 = *(a1 + 48);
  *(a1 + 222) = 0;
  v4 = v2 - v1;
  if ( ((v2 - v1) >> 3) >= 1 )
  {
    v5 = 0;
    v6 = *v1;
    if ( *v1 )
      goto LABEL_5;
    while ( 1 )
    {
      v4 = v2 - v1;
      if ( ++v5 >= ((v2 - v1) >> 3) )
        break;
      v6 = v1[v5];
      if ( v6 )
      {
LABEL_5:
        (*(*v6 + 8LL))(v6);
        v1 = *(a1 + 40);
        v2 = *(a1 + 48);
      }
    }
  }
  if ( v4 )
    *(a1 + 48) = v1;
  v7 = *(a1 + 16);
  v8 = *(a1 + 24);
  *(a1 + 216) = 0;
  *(a1 + 8) = 0;
  if ( v8 != v7 )
  {
    do
    {
      String::~String(v8 - 16);
      String::~String(v8 - 32);
      String::~String(v8 - 48);
      v8 -= 48;
    }
    while ( v7 != v8 );
    *(a1 + 24) = v7;
  }
  *(a1 + 217) = 0;
  *(a1 + 200) = 0;
  *(a1 + 220) = 0;
}

//----- (000000000051B434) ----------------------------------------------------
void __fastcall TencentManager::saveLoggedInPlatform(__int64 a1)
{
  int LoggedInPlatform; // w19
  _BYTE *v2; // x19
  char *v3; // x1
  _BYTE *v4; // x0
  _BYTE *v5; // x19
  _DWORD *v6; // x0
  _BYTE *v7; // x1
  _BYTE v8[16]; // [xsp+8h] [xbp-88h] BYREF
  _BYTE v9[16]; // [xsp+18h] [xbp-78h] BYREF
  _BYTE v10[16]; // [xsp+28h] [xbp-68h] BYREF
  _BYTE v11[16]; // [xsp+38h] [xbp-58h] BYREF
  _QWORD v12[2]; // [xsp+48h] [xbp-48h] BYREF
  _QWORD v13[2]; // [xsp+58h] [xbp-38h] BYREF
  _BYTE v14[16]; // [xsp+68h] [xbp-28h] BYREF
  __int64 v15; // [xsp+78h] [xbp-18h]

  v15 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *(a1 + 219) )
  {
    LoggedInPlatform = TencentLogin::getLoggedInPlatform();
    String::valueOf(LoggedInPlatform, v12);
    operator+("TencentManager::saveLoggedInPlatform: ", v12, v13);
    String::~String(v13);
    String::~String(v12);
    switch ( LoggedInPlatform )
    {
      case 1:
        v2 = v10;
        v3 = "wechat";
        v4 = v10;
        break;
      case 5:
        v2 = v9;
        v3 = "guest";
        v4 = v9;
        break;
      case 2:
        v2 = v11;
        v3 = "qq";
        v4 = v11;
        break;
      default:
LABEL_10:
        v5 = v8;
        String::String(v8, "yes");
        v6 = TencentManager::HAS_USED_TENCENT_LOGIN;
        v7 = v8;
        goto LABEL_11;
    }
    String::String(v4, v3);
    ServerConnection::storeKeyValue(TencentManager::PREV_LOGIN_TYPE_KEY, v2);
    String::~String(v2);
    goto LABEL_10;
  }
  v5 = v14;
  String::String(v14, "unknown");
  v6 = TencentManager::PREV_LOGIN_TYPE_KEY;
  v7 = v14;
LABEL_11:
  ServerConnection::storeKeyValue(v6, v7);
  String::~String(v5);
}
// 11F7BB8: using guessed type _DWORD TencentManager::PREV_LOGIN_TYPE_KEY[4];
// 11FC170: using guessed type _DWORD TencentManager::HAS_USED_TENCENT_LOGIN[4];

//----- (0000000000537E88) ----------------------------------------------------
void __fastcall TencentManager::sendAntiAddictionInstructionExecutedMessage(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        int a9,
        __int64 a10,
        int a11,
        int a12,
        int a13,
        pthread_mutex_t *a14,
        __int16 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        int a19,
        int a20,
        int a21,
        int a22,
        int a23,
        int a24,
        __int64 a25,
        int a26,
        __int64 a27,
        int a28,
        __int64 a29,
        int a30,
        int a31,
        int a32,
        int a33,
        int a34,
        int a35,
        int a36,
        int a37,
        int a38,
        int a39)
{
  __int64 v39; // x19
  _QWORD *v42; // x22
  __int64 v43; // x21
  __int64 v44; // x2
  __int64 v45; // x3
  __int64 v46; // x4
  __int64 v47; // x5
  __int64 v48; // x6
  __int64 v49; // x7

  v39 = MessageManager::sm_pInstance;
  if ( MessageManager::sm_pInstance )
  {
    v42 = ___Znwm(0xA0u);
    TencentAntiAddictionInstructionExecutedMessage::TencentAntiAddictionInstructionExecutedMessage(v42);
    String::operator=((v42 + 17), a2);
    v43 = ___Znwm(0x10u);
    String::String(v43, a3);
    TencentAntiAddictionInstructionExecutedMessage::addRuleName(v42, v43);
    MessageManager::sendMessage(
      v39,
      v42,
      v44,
      v45,
      v46,
      v47,
      v48,
      v49,
      a9,
      a10,
      a11,
      a12,
      a13,
      a14,
      a15,
      a16,
      a17,
      a18,
      a19,
      a20,
      a21,
      a22,
      a23,
      a24,
      a25,
      a26,
      a27,
      a28,
      a29,
      a30,
      a31,
      a32,
      a33,
      a34,
      a35,
      a36,
      a37,
      a38,
      a39);
  }
}
// 537EFC: variable 'v44' is possibly undefined
// 537EFC: variable 'v45' is possibly undefined
// 537EFC: variable 'v46' is possibly undefined
// 537EFC: variable 'v47' is possibly undefined
// 537EFC: variable 'v48' is possibly undefined
// 537EFC: variable 'v49' is possibly undefined
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (000000000053A130) ----------------------------------------------------
__int64 TencentManager::destructInstance()
{
  __int64 result; // x0

  result = TencentManager::sm_pInstance;
  if ( TencentManager::sm_pInstance )
    result = (*(*TencentManager::sm_pInstance + 8LL))(TencentManager::sm_pInstance);
  TencentManager::sm_pInstance = 0;
  return result;
}
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F3298: using guessed type __int64 TencentManager::sm_pInstance;

//----- (0000000000549464) ----------------------------------------------------
__int64 __fastcall TencentManager::tencentOwnInfoReceived(__int64 result, __int64 a2)
{
  __int64 v2; // x19

  if ( *(result + 219) )
  {
    v2 = result;
    if ( FriendsManager::sm_pInstance )
      String::operator=(FriendsManager::sm_pInstance + 16, a2 + 32);
    return String::operator=(v2 + 152, a2 + 16);
  }
  return result;
}
// 11F2AE0: using guessed type __int64 FriendsManager::sm_pInstance;

//----- (0000000000552804) ----------------------------------------------------
bool __fastcall TencentManager::isAuthorized(__int64 a1)
{
  bool v2; // w19
  _BYTE v4[16]; // [xsp+8h] [xbp-28h] BYREF
  __int64 v5; // [xsp+18h] [xbp-18h]

  v5 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *(a1 + 219) && *(a1 + 96) && TencentLogin::getLoggedInPlatform() != 5 && TencentLogin::isLoggedIn() )
  {
    if ( *(a1 + 219) )
      TencentLogin::getOpenId(v4);
    else
      String::String(v4, &str_19_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9144);
    v2 = String::equals(v4, a1 + 96);
    String::~String(v4);
  }
  else
  {
    return 0;
  }
  return v2;
}

//----- (0000000000552F00) ----------------------------------------------------
bool __fastcall TencentManager::isLoggedInQQorWeChat(__int64 a1)
{
  return *(a1 + 219) && TencentLogin::getLoggedInPlatform() != 5 && TencentLogin::isLoggedIn();
}

//----- (0000000000565054) ----------------------------------------------------
bool __fastcall TencentManager::canAskForFriends(__int64 a1)
{
  return *(a1 + 219)
      && ServerConnection::sm_pInstance
      && *ServerConnection::sm_pInstance == 8
      && TencentLogin::getLoggedInPlatform() != 5
      && TencentLogin::isLoggedIn()
      && (!LogicDataTables::getClientGlobals() || *(LogicDataTables::getClientGlobals() + 1376));
}
// 11EEED8: using guessed type __int64 ServerConnection::sm_pInstance;

//----- (000000000056B0A8) ----------------------------------------------------
void __fastcall TencentManager::queryOwnInfo(__int64 a1)
{
  if ( *(a1 + 219) )
    TencentLogin::queryOwnInfo();
}

//----- (0000000000584AF8) ----------------------------------------------------
__int64 __fastcall TencentManager::update(__int64 result, long double a2)
{
  __int64 v3; // x19
  float v4; // s0
  float v5; // s10
  float v6; // s0
  int v7; // w8
  float v8; // s0
  float v9; // s0
  int v10; // w8
  float v11; // s0
  int LoggedInPlatform; // w0
  int v13; // w8
  int v14; // w8
  bool v15; // w20
  __int64 v16; // x0
  __int64 v17; // x0
  int v18; // w8
  __int64 Instance; // x20
  __int64 v20; // x0
  int v21; // [xsp+0h] [xbp-E0h]
  _QWORD v22[2]; // [xsp+8h] [xbp-D8h] BYREF
  _BYTE v23[16]; // [xsp+18h] [xbp-C8h] BYREF
  _BYTE v24[16]; // [xsp+28h] [xbp-B8h] BYREF
  _BYTE v25[16]; // [xsp+38h] [xbp-A8h] BYREF
  _QWORD v26[2]; // [xsp+48h] [xbp-98h] BYREF
  _QWORD v27[2]; // [xsp+58h] [xbp-88h] BYREF
  _QWORD v28[2]; // [xsp+68h] [xbp-78h] BYREF
  _QWORD v29[2]; // [xsp+78h] [xbp-68h] BYREF
  _QWORD v30[2]; // [xsp+88h] [xbp-58h] BYREF
  _QWORD v31[3]; // [xsp+98h] [xbp-48h] BYREF

  v31[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !*(result + 219) )
    return result;
  v3 = result;
  v4 = fmaxf(*(result + 8) - *&a2, 0.0);
  ++*(result + 168);
  *(result + 8) = v4;
  v5 = fminf(*&a2, 0.5);
  if ( (TencentLogin::isWaiting() & 1) == 0 )
  {
    if ( *(v3 + 200) > 0.0 )
      *(v3 + 200) = 0;
    goto LABEL_11;
  }
  if ( g_androidAppStore != 34 )
  {
    v6 = *(v3 + 200);
    if ( v6 <= 0.0 )
    {
      v7 = 1;
      *(v3 + 221) = 1;
    }
    else
    {
      v7 = *(v3 + 221);
    }
    v8 = v6 + v5;
    *(v3 + 200) = v8;
    if ( v8 >= 15.0 )
    {
      if ( v7 )
LABEL_11:
        *(v3 + 221) = 0;
    }
  }
  v9 = *(v3 + 204);
  if ( v9 <= 0.0 )
    goto LABEL_28;
  v10 = *(v3 + 219);
  v11 = v9 + v5;
  *(v3 + 204) = v11;
  if ( v10 )
  {
    if ( TencentLogin::getLoggedInPlatform() != 5 && TencentLogin::isLoggedIn() )
    {
      if ( *(v3 + 219) )
        LoggedInPlatform = TencentLogin::getLoggedInPlatform();
      else
        LoggedInPlatform = 0;
      String::valueOf(LoggedInPlatform, v26);
      operator+("TencentManager::update has logged in. Stop login timeout timer. Platform ", v26, v27);
      String::~String(v27);
      String::~String(v26);
      *(v3 + 204) = 0;
      goto LABEL_28;
    }
    v11 = *(v3 + 204);
  }
  if ( v11 <= 15.0
    || (v13 = *(v3 + 219), *(v3 + 204) = 0, !v13)
    || !*(v3 + 221) && (TencentLogin::isWaiting() & 1) == 0
    || (String::format(v28, "TencentManager::logOut %d", v21), String::~String(v28), !*(v3 + 219)) )
  {
LABEL_28:
    if ( *(v3 + 217) )
      goto LABEL_29;
    goto LABEL_33;
  }
  TencentManager::clearSignInData(v3);
  TencentLogin::logOut(*(v3 + 176), 0xFFFFFC18);
  if ( *(v3 + 217) )
  {
LABEL_29:
    if ( TencentLogin::isLoggedIn() )
    {
      if ( HomeMode::getInstance() )
      {
        v14 = *(v3 + 219);
        *(v3 + 217) = 0;
        if ( v14 )
        {
          operator+("TencentManager::sendBindAccountMessageToPendingAccount ", v3 + 112, v29);
          operator+(v29, ", ", v30);
          operator+(v30, (v3 + 128), v31);
          String::~String(v31);
          String::~String(v30);
          String::~String(v29);
        }
      }
    }
  }
LABEL_33:
  if ( *(v3 + 222) )
    TencentManager::askPlayingFriends(v3);
  if ( TencentLogin::hasLaunchParameter() )
  {
    if ( *(v3 + 219) )
      TencentLogin::getOpenId(v25);
    else
      String::String(v25, &str_19_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9144);
    TencentLogin::getLaunchOpenId(v24);
    v15 = String::equals(v25, v24);
    String::~String(v24);
    String::~String(v25);
    if ( v15 )
    {
      TencentLogin::removeLaunchPlatform();
      TencentLogin::removeLaunchParameter(v23);
      operator+("TencentManager::update removed launch parameter: ", v23, v22);
      String::~String(v22);
      TencentManager::handleLaunchParameter(v3, v23);
      String::~String(v23);
    }
  }
  v16 = *(v3 + 264);
  if ( v16 )
  {
    if ( SimpleWebview::wasClosed(v16) )
    {
      DisplayObject::removeFromParent(*(v3 + 264));
      v17 = *(v3 + 264);
      if ( v17 )
        (*(*v17 + 8LL))(v17);
      v18 = *(v3 + 272);
      *(v3 + 264) = 0;
      if ( v18 )
      {
        Instance = GameMain::getInstance();
        v20 = GameMain::getInstance();
        if ( Instance )
          GameMain::setFinished(v20);
        else
          (*(*v20 + 24LL))(v20);
      }
    }
    else
    {
      (*(**(v3 + 264) + 360LL))(*(v3 + 264), *(v3 + 264), a2);
    }
  }
  return TencentManager::tryExecuteAntiAddictionInstruction(v3);
}
// 584C48: variable 'v21' is possibly undefined
// 62ED4C: using guessed type _QWORD TencentManager::tryExecuteAntiAddictionInstruction(TencentManager *__hidden this);
// 8F2A30: using guessed type _QWORD TencentManager::askPlayingFriends(TencentManager *__hidden this);
// DEA54C: using guessed type int g_androidAppStore;

//----- (000000000059BFC8) ----------------------------------------------------
__int64 __fastcall TencentManager::isWaiting(__int64 a1)
{
  if ( !*(a1 + 219) )
    return 0;
  if ( *(a1 + 221) )
    return 1;
  return TencentLogin::isWaiting();
}

//----- (00000000005D7070) ----------------------------------------------------
char *__usercall TencentManager::getOwnNickName@<X0>(__int64 a1@<X0>, __int64 a2@<X8>)
{
  if ( *(a1 + 219) && TencentLogin::getLoggedInPlatform() != 5 && TencentLogin::isLoggedIn() )
    return String::String(a2, a1 + 152);
  else
    return String::String(a2, &str_19_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9144);
}

//----- (00000000005EF824) ----------------------------------------------------
void __usercall TencentManager::getChannelId(int *a1@<X8>, __int64 a2@<X0>)
{
  if ( *(a2 + 219) )
    TencentLogin::getChannelId(a1);
  else
    String::String(a1, &str_19_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9144);
}

//----- (0000000000604894) ----------------------------------------------------
void __fastcall TencentManager::friendListReceived(__int64 a1, __int64 a2)
{
  unsigned __int64 StatusReg; // x8
  __int64 *v5; // x8
  __int64 v6; // x9
  __int64 v7; // x10
  __int64 v8; // x21
  __int64 v9; // x0
  __int64 v10; // x28
  void *v11; // x22
  _QWORD *v12; // x23
  __int64 v13; // x1
  int v14; // w21
  __int64 v15; // x26
  __int64 v16; // x21
  __int64 v17; // x25
  bool v18; // w0
  __int64 v19; // x25
  __int64 v20; // x21
  char *v21; // x8
  char *v22; // x9
  _BYTE *v23; // x24
  signed __int64 v24; // x25
  __int64 v25; // x27
  __int64 v26; // x8
  unsigned __int64 v27; // x8
  unsigned __int64 v28; // x21
  char *v29; // x26
  char *v30; // x27
  char *v31; // x21
  _QWORD *v32; // x27
  int v33; // w8
  const char *v34; // [xsp+0h] [xbp-80h]
  _QWORD v35[2]; // [xsp+8h] [xbp-78h] BYREF
  _QWORD v36[3]; // [xsp+18h] [xbp-68h] BYREF

  StatusReg = _ReadStatusReg(TPIDR_EL0);
  v36[2] = *(StatusReg + 40);
  String::format(v36, "Tencent Friends received from game server (count %d)", StatusReg);
  String::~String(v36);
  v5 = *(a1 + 40);
  v6 = *(a1 + 48);
  *(a1 + 222) = 0;
  v7 = v6 - v5;
  if ( ((v6 - v5) >> 3) >= 1 )
  {
    v8 = 0;
    v9 = *v5;
    if ( *v5 )
      goto LABEL_5;
    while ( 1 )
    {
      v7 = v6 - v5;
      if ( ++v8 >= ((v6 - v5) >> 3) )
        break;
      v9 = v5[v8];
      if ( v9 )
      {
LABEL_5:
        (*(*v9 + 8LL))(v9);
        v5 = *(a1 + 40);
        v6 = *(a1 + 48);
      }
    }
  }
  if ( v7 )
    *(a1 + 48) = v5;
  *(a1 + 216) = 0;
  if ( *(a2 + 12) >= 1 )
  {
    v10 = 0;
    while ( 1 )
    {
      v11 = *(*a2 + 8 * v10);
      v12 = ___Znwm(0x120u);
      Friend::Friend(v12);
      Friend::initFromFriendEntry(v12, v11);
      v13 = *(a1 + 16);
      v14 = -1431655765 * ((*(a1 + 24) - v13) >> 4);
      if ( v14 < 1 )
        goto LABEL_20;
      v15 = 0;
      if ( !String::equals((v12 + 17), v13) )
      {
        v16 = v14 - 1LL;
        v17 = 48;
        while ( v16 != v15 )
        {
          v18 = String::equals((v12 + 17), *(a1 + 16) + v17);
          ++v15;
          v17 += 48;
          if ( v18 )
            goto LABEL_16;
        }
LABEL_20:
        (*(*v12 + 8LL))(v12);
        goto LABEL_21;
      }
LABEL_16:
      v19 = *(a1 + 16);
      if ( !(v19 + 48LL * v15) )
        goto LABEL_20;
      v20 = v19 + 48LL * v15;
      Friend::setProfilePictureURL(v12, v20 + 32);
      Friend::setTencentId(v12, (v12 + 17));
      Friend::setFullName(v12, v20 + 16);
      Friend::setLoadedFromTencent(v12, 1);
      String::format(v35, "Set Tencent friend profile pic URL: %s NAME: %s ID: %s", v34);
      String::~String(v35);
      v22 = *(a1 + 48);
      v21 = *(a1 + 56);
      if ( v22 != v21 )
      {
        *v22 = v12;
        *(a1 + 48) = v22 + 8;
        if ( !v11 )
          goto LABEL_10;
        goto LABEL_22;
      }
      v23 = *(a1 + 40);
      v24 = v22 - v23;
      v25 = (v22 - v23) >> 3;
      if ( (v25 + 1) >> 61 )
        goto LABEL_42;
      v26 = v21 - v23;
      if ( (v26 >> 3) > 0xFFFFFFFFFFFFFFELL )
        break;
      v27 = v26 >> 2;
      if ( v27 >= v25 + 1 )
        v28 = v27;
      else
        v28 = v25 + 1;
      if ( v28 )
      {
        if ( v28 >> 61 )
LABEL_42:
          __abort();
        goto LABEL_32;
      }
      v29 = 0;
LABEL_33:
      v30 = &v29[8 * v25];
      v31 = &v29[8 * v28];
      *v30 = v12;
      v32 = v30 + 8;
      if ( v24 >= 1 )
        __memcpy(v29, v23, v24);
      *(a1 + 40) = v29;
      *(a1 + 48) = v32;
      *(a1 + 56) = v31;
      if ( v23 )
      {
        ___ZdlPv(v23);
        if ( !v11 )
          goto LABEL_10;
LABEL_22:
        FriendEntry::destruct(v11);
        String::~String(v11 + 128);
        ___ZdlPv(v11);
        goto LABEL_10;
      }
LABEL_21:
      if ( v11 )
        goto LABEL_22;
LABEL_10:
      if ( ++v10 >= *(a2 + 12) )
        goto LABEL_39;
    }
    v28 = 0x1FFFFFFFFFFFFFFFLL;
LABEL_32:
    v29 = ___Znwm(8 * v28);
    goto LABEL_33;
  }
LABEL_39:
  v33 = *(a1 + 228);
  *(a1 + 216) = 1;
  *(a1 + 224) = 0;
  *(a1 + 228) = v33 + 1;
  if ( *a2 )
    ___ZdaPv(*a2);
  ___ZdlPv(a2);
}
// 604A90: variable 'v34' is possibly undefined

//----- (0000000000610878) ----------------------------------------------------
void __fastcall TencentManager::tryAutoLogin(__int64 a1)
{
  bool v2; // w20
  TencentLogin *v3; // x0
  _QWORD v4[2]; // [xsp+8h] [xbp-48h] BYREF
  _QWORD v5[3]; // [xsp+18h] [xbp-38h] BYREF

  v5[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *(a1 + 219) )
  {
    if ( (TencentLogin::tryAutoLogin() & 1) == 0 )
    {
      if ( *(a1 + 219) )
      {
        ServerConnection::getKeyValue(TencentManager::PREV_LOGIN_TYPE_KEY, v5);
        operator+("TencentManager::wasLastLoginAsGuest: ", v5, v4);
        String::~String(v4);
        v2 = String::equalsIgnoreCase(v5, "guest");
        String::~String(v5);
        if ( v2 )
        {
          if ( *(a1 + 219) )
          {
            TencentManager::clearSignInData(a1);
            v3 = *(a1 + 176);
            *(a1 + 220) = 0;
            TencentLogin::loginGuest(v3, 1);
          }
        }
      }
    }
  }
}
// 93D4B0: using guessed type _QWORD TencentLogin::loginGuest(TencentLogin *__hidden this, bool);
// 11F7BB8: using guessed type _DWORD TencentManager::PREV_LOGIN_TYPE_KEY[4];

//----- (000000000061B0CC) ----------------------------------------------------
__int64 TencentManager::resetGuestId()
{
  return 0;
}

//----- (0000000000623F4C) ----------------------------------------------------
__int64 __fastcall TencentManager::getLoggedInPlatform(__int64 a1)
{
  if ( *(a1 + 219) )
    return TencentLogin::getLoggedInPlatform();
  else
    return 0;
}

//----- (0000000000634158) ----------------------------------------------------
__int64 TencentManager::isTencentAvailableIOS()
{
  return 0;
}

//----- (00000000006626D0) ----------------------------------------------------
unsigned __int64 TencentManager::hasBuildForcedTencentLogin()
{
  if ( g_androidAppStore == 34 )
    return 1;
  if ( (LogicVersion::isChinaVersion() & 1) == 0 )
    return 0;
  if ( (g_androidAppStore - 37) > 0x22 )
    return 1;
  return (0xEuLL >> (g_androidAppStore - 37)) & 1;
}
// DEA54C: using guessed type int g_androidAppStore;

//----- (000000000066E718) ----------------------------------------------------
void __fastcall TencentManager::shareMessage(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  __int64 ClientGlobals; // x0
  __int64 v11; // x24
  __int64 v12; // x25
  __int64 v13; // x23
  char *v14; // x25
  _QWORD *v15; // x21
  char *v16; // x22
  __int64 v17; // x1
  __int64 v18; // x2
  __int64 v19; // x3
  __int64 v20; // x4
  __int64 v21; // x5
  __int64 v22; // x6
  __int64 v23; // x7
  int v24; // [xsp+0h] [xbp-170h]
  __int64 v25; // [xsp+8h] [xbp-168h]
  int v26[4]; // [xsp+10h] [xbp-160h] BYREF
  int v27; // [xsp+20h] [xbp-150h] BYREF
  pthread_mutex_t *v28; // [xsp+28h] [xbp-148h]
  __int16 v29; // [xsp+30h] [xbp-140h] BYREF
  __int64 v30; // [xsp+38h] [xbp-138h]
  __int64 v31[2]; // [xsp+40h] [xbp-130h] BYREF
  int v32[4]; // [xsp+50h] [xbp-120h] BYREF
  int v33[4]; // [xsp+60h] [xbp-110h] BYREF
  int v34[4]; // [xsp+70h] [xbp-100h] BYREF
  __int64 v35; // [xsp+80h] [xbp-F0h] BYREF
  int v36; // [xsp+88h] [xbp-E8h]
  __int64 v37; // [xsp+90h] [xbp-E0h] BYREF
  int v38; // [xsp+98h] [xbp-D8h]
  __int64 v39; // [xsp+A0h] [xbp-D0h] BYREF
  __int64 v40; // [xsp+A8h] [xbp-C8h] BYREF
  int v41; // [xsp+B0h] [xbp-C0h]
  int v42[4]; // [xsp+B8h] [xbp-B8h] BYREF
  int v43[4]; // [xsp+C8h] [xbp-A8h] BYREF
  int v44[4]; // [xsp+D8h] [xbp-98h] BYREF
  int v45[4]; // [xsp+E8h] [xbp-88h] BYREF
  _BYTE v46[16]; // [xsp+F8h] [xbp-78h] BYREF
  int v47[4]; // [xsp+108h] [xbp-68h] BYREF
  __int64 v48; // [xsp+118h] [xbp-58h]

  v48 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *(a1 + 219) )
  {
    ClientGlobals = LogicDataTables::getClientGlobals();
    if ( ClientGlobals )
    {
      v11 = ClientGlobals;
      String::String(v47, ClientGlobals + 1296);
      v12 = a5;
      v13 = v11 + 1312;
      String::String(v46, s_tags[v12]);
      String::String(v45, s_types[v12]);
      String::String(v43, "<tag>");
      String::toLowerCase(v46, v42);
      String::replace(v47, v43, v42, v44);
      String::operator=(v47, v44);
      String::~String(v44);
      String::~String(v42);
      String::~String(v43);
      ResourceManager::getAbsoluteLoadPath((v11 + 1344), &v40);
      TitanInputFile::TitanInputFile(&v39, &v40);
      LODWORD(v11) = TitanInputFile::getSize(&v39);
      v14 = ___Znam(v11);
      TitanInputFile::read(&v39);
      TitanInputFile::close(&v39);
      TencentLogin::shareMessage(*(a1 + 176), a2, a3, v47, v13, v46, v14, v11, a4);
      ___ZdaPv(v14);
      v15 = ___Znwm(0x20u);
      AnalyticEvent::AnalyticEvent(v15);
      String::String(&v37, "sns_invite");
      String::operator=((v15 + 1), &v37);
      String::~String(&v37);
      String::String(&v35, "action");
      String::String(v34, "invite");
      AnalyticEvent::setString(v15, &v35, v34);
      String::~String(v34);
      String::~String(&v35);
      String::String(v33, "tag");
      String::toLowerCase(v46, v32);
      AnalyticEvent::setString(v15, v33, v32);
      String::~String(v32);
      String::~String(v33);
      String::String(v31, "type");
      AnalyticEvent::setString(v15, v31, v45);
      String::~String(v31);
      String::String(&v29, "source");
      v16 = "wechat";
      if ( *(a1 + 219) )
      {
        if ( TencentLogin::getLoggedInPlatform() == 2 )
          v16 = "qq";
      }
      String::String(&v27, v16);
      AnalyticEvent::setString(v15, &v29, &v27);
      String::~String(&v27);
      String::~String(&v29);
      String::String(v26, "url");
      AnalyticEvent::setString(v15, v26, a4);
      String::~String(v26);
      AnalyticEventManager::sendEvent(
        v15,
        v17,
        v18,
        v19,
        v20,
        v21,
        v22,
        v23,
        v24,
        v25,
        v26[0],
        v26[2],
        v27,
        v28,
        v29,
        v30,
        v31[0],
        v31[1],
        v32[0],
        v32[2],
        v33[0],
        v33[2],
        v34[0],
        v34[2],
        v35,
        v36,
        v37,
        v38,
        v39,
        v40,
        v41,
        v42[0],
        v42[2],
        v43[0],
        v43[2],
        v44[0],
        v44[2],
        v45[0],
        v45[2]);
      TitanInputFile::~TitanInputFile(&v39);
      String::~String(&v40);
      String::~String(v45);
      String::~String(v46);
      String::~String(v47);
    }
  }
}
// 66E9EC: variable 'v17' is possibly undefined
// 66E9EC: variable 'v18' is possibly undefined
// 66E9EC: variable 'v19' is possibly undefined
// 66E9EC: variable 'v20' is possibly undefined
// 66E9EC: variable 'v21' is possibly undefined
// 66E9EC: variable 'v22' is possibly undefined
// 66E9EC: variable 'v23' is possibly undefined
// 66E9EC: variable 'v24' is possibly undefined
// 66E9EC: variable 'v25' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 48B7D0: using guessed type _QWORD TitanInputFile::close(TitanInputFile *__hidden this);
// 1017B40: using guessed type char *s_tags[4];
// 10642A8: using guessed type char *s_types[4];

//----- (0000000000695604) ----------------------------------------------------
__int64 TencentManager::isLoggedInAsGuest()
{
  LogicVersion::isChinaVersion();
  return 0;
}

//----- (00000000006A8064) ----------------------------------------------------
__int64 __fastcall TencentManager::removeSkippedLogOutReason(__int64 a1)
{
  unsigned int v1; // w8

  v1 = *(a1 + 212);
  *(a1 + 212) = 0;
  return v1;
}

//----- (00000000006BE0B0) ----------------------------------------------------
void __fastcall TencentManager::handleLaunchParameter(__int64 a1, __int64 a2)
{
  __int64 v4; // x23
  __int64 v5; // x24
  _DWORD *v6; // x21
  int v7; // w27
  __int64 v8; // x20
  __int64 v9; // x25
  _QWORD *v10; // x0
  _QWORD *v11; // x26
  __int64 v12; // x19
  __int64 v13; // x27
  _QWORD *v14; // x0
  _QWORD *v15; // x25
  _QWORD *v16; // x26
  __int64 v17; // x19
  __int64 v18; // x20
  __int64 v19; // x9
  char *v20; // x27
  int v21; // w0
  int v22; // w28
  int v23; // w8
  int v24; // w8
  int v25; // w1
  __int64 v26; // x9
  int v27; // w8
  int v28; // w8
  int v29; // w1
  _QWORD *v30; // x23
  __int64 v31; // x8
  _QWORD *v32; // x0
  __int64 v33; // x9
  void *v34; // x22
  __int64 v35; // x19
  __int64 v36; // x20
  DeeplinkManager *Instance; // x0
  __int64 v38; // x8
  __int64 v39; // x20
  __int64 v40; // x19
  _QWORD *v41; // [xsp+18h] [xbp-98h]
  char *v42; // [xsp+20h] [xbp-90h]
  _BYTE v43[16]; // [xsp+28h] [xbp-88h] BYREF
  _BYTE v44[16]; // [xsp+38h] [xbp-78h] BYREF
  _BYTE v45[16]; // [xsp+48h] [xbp-68h] BYREF
  __int64 v46; // [xsp+58h] [xbp-58h]

  v4 = a1 + 64;
  v5 = a1 + 80;
  v46 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  *(a1 + 76) = 0;
  *(a1 + 92) = 0;
  String::String(v45, ",");
  v42 = a2;
  v6 = LogicStringUtil::split(a2, v45, 0);
  String::~String(v45);
  v7 = v6[3];
  LogicArrayList<String>::ensureCapacity(v4, v7);
  LogicArrayList<String>::ensureCapacity(v5, v7);
  v8 = v7;
  if ( v7 >> 60 )
    v9 = -1;
  else
    v9 = (16LL * v7) | 8;
  v10 = ___Znam(v9);
  *v10 = v7;
  v11 = v10 + 1;
  v41 = v10;
  if ( v7 )
  {
    v12 = 16LL * v7;
    v13 = v12;
    do
    {
      String::String(v11);
      v13 -= 16;
      v11 += 2;
    }
    while ( v13 );
    v14 = ___Znam(v9);
    *v14 = v8;
    v15 = v14 + 1;
    v16 = v14 + 1;
    do
    {
      String::String(v16);
      v12 -= 16;
      v16 += 2;
    }
    while ( v12 );
    if ( v8 >= 1 )
    {
      v17 = 0;
      v18 = 16LL * v8;
      do
      {
        v20 = (*v6 + v17);
        v21 = String::indexOf(v20, ":");
        if ( (v21 & 0x80000000) == 0 )
        {
          v22 = v21;
          String::substring(v20, 0, v21, v44);
          String::substring(v20, v22 + 1, v43);
          v23 = *(a1 + 76);
          if ( v23 == *(a1 + 72) )
          {
            v24 = 2 * v23;
            if ( v24 )
              v25 = v24;
            else
              v25 = 5;
            LogicArrayList<String>::ensureCapacity(v4, v25);
            v23 = *(a1 + 76);
          }
          v26 = *(a1 + 64);
          *(a1 + 76) = v23 + 1;
          String::operator=(v26 + 16LL * v23, v44);
          v27 = *(a1 + 92);
          if ( v27 == *(a1 + 88) )
          {
            v28 = 2 * v27;
            if ( v28 )
              v29 = v28;
            else
              v29 = 5;
            LogicArrayList<String>::ensureCapacity(v5, v29);
            v27 = *(a1 + 92);
          }
          v19 = *(a1 + 80);
          *(a1 + 92) = v27 + 1;
          String::operator=(v19 + 16LL * v27, v43);
          String::~String(v43);
          String::~String(v44);
        }
        v17 += 16;
      }
      while ( v18 != v17 );
      v30 = v41;
      v31 = *v6;
      if ( !*v6 )
        goto LABEL_33;
      goto LABEL_29;
    }
  }
  else
  {
    v32 = ___Znam(v9);
    *v32 = 0;
    v15 = v32 + 1;
  }
  v30 = v41;
  if ( !v6 )
    goto LABEL_34;
  v31 = *v6;
  if ( *v6 )
  {
LABEL_29:
    v34 = (v31 - 8);
    v33 = *(v31 - 8);
    if ( v33 )
    {
      v35 = 16 * v33;
      v36 = v31 - 16;
      do
      {
        String::~String(v36 + v35);
        v35 -= 16;
      }
      while ( v35 );
    }
    ___ZdaPv(v34);
  }
LABEL_33:
  ___ZdlPv(v6);
LABEL_34:
  Instance = DeeplinkManager::getInstance();
  DeeplinkManager::handleURL(Instance, v42, 1);
  v38 = *(v15 - 1);
  if ( v38 )
  {
    v39 = 2 * v38;
    do
    {
      String::~String(&v15[v39 - 2]);
      v39 -= 2;
    }
    while ( v39 * 8 );
  }
  ___ZdaPv(v15 - 1);
  if ( *v30 )
  {
    v40 = 2LL * *v30;
    do
    {
      String::~String(&v30[v40 - 1]);
      v40 -= 2;
    }
    while ( v40 * 8 );
  }
  ___ZdaPv(v30);
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000006BF06C) ----------------------------------------------------
// Alternative name is '_ZN14TencentManagerD1Ev'
void __fastcall TencentManager::~TencentManager(__int64 a1)
{
  void *v1; // x20
  __int64 v3; // x0
  __int64 *v4; // x8
  __int64 v5; // x9
  __int64 v6; // x10
  __int64 v7; // x20
  __int64 v8; // x0
  int v9; // w8
  __int64 i; // x22
  _QWORD *v11; // x21
  __int64 v12; // x8
  void *v13; // x0
  __int64 v14; // x8
  __int64 v15; // x9
  void *v16; // x20
  __int64 v17; // x22
  __int64 v18; // x23
  __int64 v19; // x8
  __int64 v20; // x9
  void *v21; // x20
  __int64 v22; // x22
  __int64 v23; // x23
  void *v24; // x0
  __int64 v25; // x21
  __int64 v26; // x22
  void *v27; // x0

  v1 = *(a1 + 176);
  *a1 = off_D2D148;
  if ( v1 )
  {
    TencentLogin::~TencentLogin();
    ___ZdlPv(v1);
  }
  v3 = *(a1 + 264);
  *(a1 + 176) = 0;
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  v4 = *(a1 + 40);
  v5 = *(a1 + 48);
  *(a1 + 264) = 0;
  *(a1 + 222) = 0;
  v6 = v5 - v4;
  if ( ((v5 - v4) >> 3) >= 1 )
  {
    v7 = 0;
    v8 = *v4;
    if ( *v4 )
      goto LABEL_9;
    while ( 1 )
    {
      v6 = v5 - v4;
      if ( ++v7 >= ((v5 - v4) >> 3) )
        break;
      v8 = v4[v7];
      if ( v8 )
      {
LABEL_9:
        (*(*v8 + 8LL))(v8);
        v4 = *(a1 + 40);
        v5 = *(a1 + 48);
      }
    }
  }
  if ( v6 )
    *(a1 + 48) = v4;
  *(a1 + 216) = 0;
  String::operator=(a1 + 232, &str_19_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9144);
  v9 = *(a1 + 260);
  if ( v9 >= 1 )
  {
    for ( i = 0; i < v9; ++i )
    {
      v11 = *(*(a1 + 248) + 8 * i);
      if ( v11 )
      {
        if ( *v11 )
        {
          (*(**v11 + 16LL))(*v11);
          if ( *v11 )
            (*(**v11 + 8LL))(*v11);
        }
        ___ZdlPv(v11);
        v9 = *(a1 + 260);
      }
    }
  }
  v12 = *(a1 + 40);
  *(a1 + 260) = 0;
  *(a1 + 219) = 0;
  *(a1 + 176) = 0;
  *(a1 + 216) = 0;
  *(a1 + 48) = v12;
  String::operator=(a1 + 96, &str_19_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9144);
  *(a1 + 218) = 0;
  *(a1 + 220) = 0;
  String::operator=(a1 + 112, &str_19_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9144);
  String::operator=(a1 + 128, &str_19_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9144);
  *(a1 + 144) = 0;
  *(a1 + 221) = 0;
  *(a1 + 200) = 0;
  *(a1 + 8) = 0;
  *(a1 + 222) = 0;
  *(a1 + 208) = -1;
  String::operator=(a1 + 184, &str_19_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9144);
  *(a1 + 76) = 0;
  *(a1 + 92) = 0;
  *(a1 + 168) = 0;
  *(a1 + 224) = 0;
  String::operator=(a1 + 232, &str_19_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9144);
  *(a1 + 260) = 0;
  *(a1 + 264) = 0;
  *(a1 + 272) = 0;
  String::operator=(a1 + 152, &str_19_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9144);
  v13 = *(a1 + 248);
  if ( v13 )
    ___ZdaPv(v13);
  *(a1 + 248) = 0;
  *(a1 + 256) = 0;
  String::~String(a1 + 232);
  String::~String(a1 + 184);
  String::~String(a1 + 152);
  String::~String(a1 + 128);
  String::~String(a1 + 112);
  String::~String(a1 + 96);
  v14 = *(a1 + 80);
  if ( v14 )
  {
    v16 = (v14 - 8);
    v15 = *(v14 - 8);
    if ( v15 )
    {
      v17 = 16 * v15;
      v18 = v14 - 16;
      do
      {
        String::~String(v18 + v17);
        v17 -= 16;
      }
      while ( v17 );
    }
    ___ZdaPv(v16);
  }
  *(a1 + 80) = 0;
  *(a1 + 88) = 0;
  v19 = *(a1 + 64);
  if ( v19 )
  {
    v21 = (v19 - 8);
    v20 = *(v19 - 8);
    if ( v20 )
    {
      v22 = 16 * v20;
      v23 = v19 - 16;
      do
      {
        String::~String(v23 + v22);
        v22 -= 16;
      }
      while ( v22 );
    }
    ___ZdaPv(v21);
  }
  *(a1 + 64) = 0;
  *(a1 + 72) = 0;
  v24 = *(a1 + 40);
  if ( v24 )
  {
    *(a1 + 48) = v24;
    ___ZdlPv(v24);
  }
  v25 = *(a1 + 16);
  if ( v25 )
  {
    v26 = *(a1 + 24);
    if ( v26 == v25 )
    {
      v27 = *(a1 + 16);
    }
    else
    {
      do
      {
        String::~String(v26 - 16);
        String::~String(v26 - 32);
        String::~String(v26 - 48);
        v26 -= 48;
      }
      while ( v25 != v26 );
      v27 = *(a1 + 16);
    }
    *(a1 + 24) = v25;
    ___ZdlPv(v27);
  }
}
// D2D148: using guessed type void (__fastcall *off_D2D148[2])(TencentManager *__hidden this);

//----- (00000000006EEF24) ----------------------------------------------------
void __fastcall TencentManager::tencentShowDiffLogin(__int64 a1)
{
  __int64 v1; // x19
  __int64 Instance; // x0
  __int64 v3; // x19
  _DWORD v4[4]; // [xsp+8h] [xbp-58h] BYREF
  _BYTE v5[16]; // [xsp+18h] [xbp-48h] BYREF
  int v6[4]; // [xsp+28h] [xbp-38h] BYREF
  __int64 v7; // [xsp+38h] [xbp-28h]

  v7 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *(a1 + 219) )
  {
    if ( GUI::getInstance() )
    {
      v1 = ___Znwm(0x200u);
      QuestionPopUp::QuestionPopUp(v1, 88);
      Instance = GUI::getInstance();
      GUI::showPopup(Instance, v1, 1, 0, 0);
    }
    else
    {
      v3 = GameMain::getInstance();
      String::String(v6, &str_19_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9144);
      String::String(v5, &str_19_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9144);
      String::String(v4, &str_19_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9144);
      GameMain::showNativeDialog(v3, 0x14u, 0, v6, v5, v4);
      String::~String(v4);
      String::~String(v5);
      String::~String(v6);
    }
  }
}

//----- (00000000007024CC) ----------------------------------------------------
__int64 __fastcall TencentManager::getPendingOpenId(__int64 a1)
{
  return a1 + 112;
}

//----- (000000000076FFB0) ----------------------------------------------------
void __fastcall TencentManager::tencentLoggedOut(__int64 a1, int a2)
{
  __int64 Instance; // x20
  __int64 v5; // x0
  __int64 v6; // x19
  _DWORD v7[4]; // [xsp+8h] [xbp-78h] BYREF
  _BYTE v8[16]; // [xsp+18h] [xbp-68h] BYREF
  int v9[4]; // [xsp+28h] [xbp-58h] BYREF
  _QWORD v10[2]; // [xsp+38h] [xbp-48h] BYREF
  _QWORD v11[3]; // [xsp+48h] [xbp-38h] BYREF

  v11[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::valueOf(a2, v10);
  operator+("TencentManager::tencentLoggedOut reason ", v10, v11);
  String::~String(v11);
  String::~String(v10);
  if ( *(a1 + 219) )
  {
    TencentManager::clearSignInData(a1);
    *(a1 + 208) = a2;
    if ( (a2 + 1002) >= 3 && a2 != 4 )
    {
      if ( a2 == 2 )
      {
        Instance = GUI::getInstance();
        v5 = GameMain::getInstance();
        v6 = v5;
        if ( Instance )
        {
          String::String(v9, &str_19_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9144);
          String::String(v8, &str_19_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9144);
          String::String(v7, &str_19_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9144);
          GameMain::showNativeDialog(v6, 4u, 0, v9, v8, v7);
          String::~String(v7);
          String::~String(v8);
          String::~String(v9);
          return;
        }
      }
      else
      {
        v5 = GameMain::getInstance();
      }
      GameMain::reloadGameToTencentLogin(v5);
    }
  }
}

//----- (00000000007B61BC) ----------------------------------------------------
void __fastcall TencentManager::handleAntiAddictionInstructions(__int64 a1, __int64 a2, _DWORD *a3, char a4)
{
  int v6; // w13
  __int64 v9; // x9
  int v10; // w10
  int v11; // w8
  __int64 v12; // x11
  int v13; // w12
  __int64 v14; // x17
  int v15; // w15
  _QWORD *v16; // x16
  int v17; // w14
  int v18; // w15
  unsigned __int64 v19; // x0
  __int64 v20; // x13
  _OWORD *v21; // x17
  __int128 v22; // q1
  _QWORD *v23; // x13
  int v24; // w8
  __int64 i; // x25
  _QWORD *v26; // x24
  int v27; // w8
  __int64 *v28; // x0
  __int64 v29; // x21
  __int64 v30; // x20
  int v31; // w23
  __int64 v32; // x24
  __int64 v33; // x22
  __int64 v34; // x8
  bool v35; // w26
  int v36; // w8
  int v37; // w25
  __int64 v38; // x0
  int v39; // w28
  __int64 v40; // x21
  int v41; // w25
  __int64 v42; // x0
  unsigned __int64 v43; // x0
  __int64 *v44; // x8
  __int64 v45; // x9
  unsigned __int64 v46; // x22
  __int64 v47; // x11
  int v48; // w9
  _QWORD *v49; // x10
  __int64 v50; // x9
  bool v51; // cc
  __int64 v52; // x10
  _OWORD *v53; // x14
  __int64 *v54; // x13
  __int128 *v55; // x8
  __int64 v56; // x15
  __int128 v57; // q0
  __int128 v58; // q1
  __int64 v59; // t1
  __int64 v60; // x8
  __int64 v61; // x22
  __int64 v62; // x0
  int v63; // w26
  __int64 v64; // x21
  int v65; // w27
  __int64 v66; // x0
  unsigned __int64 v67; // x0
  __int64 *v68; // x8
  __int64 v69; // x9
  unsigned __int64 v70; // x22
  __int64 v71; // x11
  int v72; // w9
  _QWORD *v73; // x10
  __int64 v74; // x9
  __int64 v75; // x10
  _OWORD *v76; // x14
  __int64 *v77; // x13
  __int128 *v78; // x8
  __int64 v79; // x15
  __int128 v80; // q0
  __int128 v81; // q1
  __int64 v82; // t1

  if ( a3 )
  {
    v6 = a3[3];
    if ( v6 >= 1 )
    {
      v9 = v6;
      v10 = ~v6;
      v11 = 0;
      v12 = v6 + 1LL;
      v13 = ~v6;
      do
      {
        v14 = *a3;
        v15 = v9--;
        v16 = (*a3 + 8 * v9);
        if ( !*v16 )
        {
          v17 = v6 - 1;
          a3[3] = v6 - 1;
          if ( v6 > v15 )
          {
            v18 = v17 - v9;
            if ( v17 - v9 >= 1 )
            {
              v19 = (v6 + v11 + v10) + 1LL;
              if ( v19 < 4 )
                goto LABEL_13;
              v18 -= v19 & 0xFFFFFFFC;
              v16 += v19 & 0x1FFFFFFFCLL;
              v20 = ((v6 + v13) + 1LL) & 0x1FFFFFFFCLL;
              v21 = (v14 + 8 * v12);
              do
              {
                v22 = *(v21 + 8);
                v20 -= 4;
                *(v21 - 1) = *(v21 - 8);
                *v21 = v22;
                v21 += 2;
              }
              while ( v20 );
              if ( v19 != (v19 & 0x1FFFFFFFCLL) )
              {
LABEL_13:
                v23 = v16 + 1;
                do
                {
                  --v18;
                  *(v23 - 1) = *v23;
                  ++v23;
                }
                while ( v18 > 0 );
              }
            }
          }
          v6 = v17;
        }
        ++v11;
        ++v13;
        --v12;
      }
      while ( v9 > 0 );
    }
    if ( v6 && *(a1 + 219) )
    {
      String::operator=(a1 + 232, &str_19_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9144);
      v24 = *(a1 + 260);
      if ( v24 >= 1 )
      {
        for ( i = 0; i < v24; ++i )
        {
          v26 = *(*(a1 + 248) + 8 * i);
          if ( v26 )
          {
            if ( *v26 )
            {
              (*(**v26 + 16LL))(*v26);
              if ( *v26 )
                (*(**v26 + 8LL))(*v26);
            }
            ___ZdlPv(v26);
            v24 = *(a1 + 260);
          }
        }
      }
      *(a1 + 260) = 0;
      String::operator=(a1 + 232, a2);
      v31 = a3[3];
      v28 = *a3;
      if ( v31 >= 1 )
      {
        v32 = 0;
        if ( (a4 & 1) != 0 )
        {
          v33 = *v28;
LABEL_42:
          v35 = *(v33 + 8) != 7;
          if ( *(v33 + 8) == 7 )
            v36 = 3;
          else
            v36 = 2;
          while ( 1 )
          {
            if ( v32 == v31 - 1 )
              v37 = v36;
            else
              v37 = 1;
            v38 = ___Znwm(0x10u);
            *v38 = v33;
            *(v38 + 8) = v37;
            v39 = *(a1 + 260);
            v40 = v38;
            if ( v39 != *(a1 + 256) )
              goto LABEL_40;
            v41 = 2 * v39 ? 2 * v39 : 5;
            if ( v39 >= v41 )
              goto LABEL_40;
            v42 = v41 >> 61 ? -1LL : 8LL * v41;
            v43 = ___Znam(v42);
            v44 = *(a1 + 248);
            v45 = (v39 - 1);
            v46 = v43;
            if ( v39 >= 1 )
              break;
LABEL_67:
            if ( v44 )
            {
              ___ZdaPv(v44);
              v39 = *(a1 + 260);
              v31 = a3[3];
            }
            *(a1 + 248) = v46;
            *(a1 + 256) = v41;
LABEL_40:
            v34 = *(a1 + 248);
            *(a1 + 260) = v39 + 1;
            ++v32;
            *(v34 + 8LL * v39) = v40;
            v28 = *a3;
            if ( v32 >= v31 )
              goto LABEL_92;
            v33 = v28[v32];
            if ( v35 )
              goto LABEL_42;
            v35 = 0;
            v36 = 3;
          }
          v47 = v45 + 1;
          if ( (v45 + 1) >= 4 )
          {
            v50 = v45;
            if ( v43 >= &v44[v50 + 1] || (v51 = v43 + v50 * 8 + 8 > v44, v48 = v39, v49 = v43, !v51) )
            {
              v52 = v47 & 0x1FFFFFFFCLL;
              v53 = (v43 + 16);
              v48 = v39 - (v47 & 0xFFFFFFFC);
              v54 = &v44[v52];
              v49 = (v43 + v52 * 8);
              v55 = (v44 + 2);
              v56 = v47 & 0x1FFFFFFFCLL;
              do
              {
                v57 = *(v55 - 1);
                v58 = *v55;
                v56 -= 4;
                v55 += 2;
                *(v53 - 1) = v57;
                *v53 = v58;
                v53 += 2;
              }
              while ( v56 );
              v44 = v54;
              if ( v47 == (v47 & 0x1FFFFFFFCLL) )
                goto LABEL_66;
            }
          }
          else
          {
            v48 = v39;
            v49 = v43;
          }
          do
          {
            v59 = *v44++;
            --v48;
            *v49++ = v59;
          }
          while ( v48 > 0 );
LABEL_66:
          v44 = *(a1 + 248);
          goto LABEL_67;
        }
        while ( 1 )
        {
          v61 = v28[v32];
          v62 = ___Znwm(0x10u);
          *v62 = v61;
          *(v62 + 8) = 0;
          v63 = *(a1 + 260);
          v64 = v62;
          if ( v63 == *(a1 + 256) )
          {
            v65 = 2 * v63 ? 2 * v63 : 5;
            if ( v63 < v65 )
              break;
          }
LABEL_71:
          v60 = *(a1 + 248);
          *(a1 + 260) = v63 + 1;
          ++v32;
          *(v60 + 8LL * v63) = v64;
          v28 = *a3;
          if ( v32 >= v31 )
            goto LABEL_92;
        }
        if ( v65 >> 61 )
          v66 = -1;
        else
          v66 = 8LL * v65;
        v67 = ___Znam(v66);
        v68 = *(a1 + 248);
        v69 = (v63 - 1);
        v70 = v67;
        if ( v63 < 1 )
        {
LABEL_90:
          if ( v68 )
          {
            ___ZdaPv(v68);
            v63 = *(a1 + 260);
            v31 = a3[3];
          }
          *(a1 + 248) = v70;
          *(a1 + 256) = v65;
          goto LABEL_71;
        }
        v71 = v69 + 1;
        if ( (v69 + 1) >= 4 )
        {
          v74 = v69;
          if ( v67 >= &v68[v74 + 1] || (v51 = v67 + v74 * 8 + 8 > v68, v72 = v63, v73 = v67, !v51) )
          {
            v75 = v71 & 0x1FFFFFFFCLL;
            v76 = (v67 + 16);
            v72 = v63 - (v71 & 0xFFFFFFFC);
            v77 = &v68[v75];
            v73 = (v67 + v75 * 8);
            v78 = (v68 + 2);
            v79 = v71 & 0x1FFFFFFFCLL;
            do
            {
              v80 = *(v78 - 1);
              v81 = *v78;
              v79 -= 4;
              v78 += 2;
              *(v76 - 1) = v80;
              *v76 = v81;
              v76 += 2;
            }
            while ( v79 );
            v68 = v77;
            if ( v71 == (v71 & 0x1FFFFFFFCLL) )
              goto LABEL_89;
          }
        }
        else
        {
          v72 = v63;
          v73 = v67;
        }
        do
        {
          v82 = *v68++;
          --v72;
          *v73++ = v82;
        }
        while ( v72 > 0 );
LABEL_89:
        v68 = *(a1 + 248);
        goto LABEL_90;
      }
      goto LABEL_92;
    }
  }
  if ( (a4 & 1) != 0 && BillingManager::sm_pInstance )
    BillingManager::handleAntiAddictionCheckResponse(BillingManager::sm_pInstance, 1);
  if ( a3 )
  {
    v27 = a3[3];
    v28 = *a3;
    if ( v27 >= 1 )
    {
      v29 = 0;
      v30 = *v28;
      if ( *v28 )
        goto LABEL_34;
      while ( ++v29 < v27 )
      {
        v30 = v28[v29];
        if ( v30 )
        {
LABEL_34:
          (*(*v30 + 16LL))(v30);
          (*(*v30 + 8LL))(v30);
          v27 = a3[3];
          v28 = *a3;
        }
      }
    }
LABEL_92:
    if ( v28 )
      ___ZdaPv(v28);
    ___ZdlPv(a3);
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 11F0AB8: using guessed type __int64 BillingManager::sm_pInstance;

//----- (00000000007B72C0) ----------------------------------------------------
__int64 __fastcall TencentManager::getSharePlatform(int a1)
{
  unsigned int v1; // w19
  __int64 v2; // x20
  unsigned int LoggedInPlatform; // w0

  if ( TencentManager::sm_pInstance && *(TencentManager::sm_pInstance + 219) )
  {
    if ( a1 )
    {
      if ( a1 == 1 && TencentLogin::getLoggedInPlatform() == 1 )
      {
        if ( *(TencentManager::sm_pInstance + 219) )
        {
          v1 = 1;
          if ( TencentLogin::isPlatformInstalled(1u) )
            return v1;
        }
      }
    }
    else if ( TencentLogin::getLoggedInPlatform() != 5 && TencentLogin::isLoggedIn() )
    {
      v2 = TencentManager::sm_pInstance;
      if ( *(TencentManager::sm_pInstance + 219) )
      {
        LoggedInPlatform = TencentLogin::getLoggedInPlatform();
        if ( *(v2 + 219) )
        {
          if ( TencentLogin::isPlatformInstalled(LoggedInPlatform) && *(TencentManager::sm_pInstance + 219) )
            return TencentLogin::getLoggedInPlatform();
        }
      }
    }
  }
  return 0;
}
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F3298: using guessed type __int64 TencentManager::sm_pInstance;

//----- (00000000007BCF78) ----------------------------------------------------
void __fastcall TencentManager::failedToBind(__int64 a1)
{
  __int64 v2; // x0
  unsigned int v3; // w1
  int v4; // [xsp+0h] [xbp-40h]
  _QWORD v5[2]; // [xsp+8h] [xbp-38h] BYREF
  _QWORD v6[3]; // [xsp+18h] [xbp-28h] BYREF

  v6[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( TencentManager::isAuthorized(a1) )
  {
    String::format(v5, "TencentManager::logOut %d", v4);
    String::~String(v5);
    if ( !*(a1 + 219) )
      return;
    TencentManager::clearSignInData(a1);
    v2 = *(a1 + 176);
    v3 = 0;
  }
  else
  {
    String::format(v6, "TencentManager::logOut %d", v4);
    String::~String(v6);
    if ( !*(a1 + 219) )
      return;
    TencentManager::clearSignInData(a1);
    v2 = *(a1 + 176);
    v3 = -1001;
  }
  TencentLogin::logOut(v2, v3);
}
// 7BCFB0: variable 'v4' is possibly undefined

//----- (00000000007CB400) ----------------------------------------------------
__int64 __fastcall TencentManager::removeLoggedOutReason(__int64 a1)
{
  unsigned int v1; // w8

  v1 = *(a1 + 208);
  *(a1 + 208) = 0;
  return v1;
}

//----- (00000000007E1CA0) ----------------------------------------------------
void __fastcall TencentManager::queryFriendsInfo(__int64 a1)
{
  if ( *(a1 + 219) )
  {
    TencentLogin::queryFriendsInfo();
    *(a1 + 223) = 256;
  }
}

//----- (00000000007F8668) ----------------------------------------------------
void __fastcall TencentManager::logOut(__int64 a1, unsigned int a2)
{
  int v4; // [xsp+0h] [xbp-40h]
  _QWORD v5[3]; // [xsp+8h] [xbp-38h] BYREF

  v5[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::format(v5, "TencentManager::logOut %d", v4);
  String::~String(v5);
  if ( *(a1 + 219) )
  {
    TencentManager::clearSignInData(a1);
    if ( a2 == 1 )
    {
      *(a1 + 76) = 0;
      *(a1 + 92) = 0;
    }
    TencentLogin::logOut(*(a1 + 176), a2);
  }
}
// 7F869C: variable 'v4' is possibly undefined

//----- (0000000000862D88) ----------------------------------------------------
void __fastcall TencentManager::loginWeChatIngame(__int64 a1)
{
  __int64 Instance; // x19
  void *String; // x1
  int32x2_t v4; // d0

  if ( *(a1 + 219) )
  {
    if ( TencentLogin::isPlatformInstalled(1u) )
    {
      if ( *(a1 + 219) )
      {
        TencentManager::clearSignInData(a1);
        *(a1 + 220) = 1;
        TencentLogin::loginWeChat();
      }
    }
    else if ( HomeMode::getInstance() && GUI::getInstance() )
    {
      Instance = GUI::getInstance();
      String = StringTable::getString("TID_WECHAT_NOT_INSTALLED");
      GUI::hudPrint(Instance, String, v4);
    }
  }
}
// 862E14: variable 'v4' is possibly undefined

//----- (00000000008672CC) ----------------------------------------------------
bool __fastcall TencentManager::isGameAccountBoundWithSomeOpenId(__int64 a1)
{
  return *(a1 + 96) != 0;
}

//----- (000000000086E824) ----------------------------------------------------
void __fastcall TencentManager::~TencentManager(void *a1)
{
  TencentManager::~TencentManager(a1);
  ___ZdlPv(a1);
}

//----- (00000000008A1224) ----------------------------------------------------
bool __fastcall TencentManager::wasLastLoginAsGuest(__int64 a1)
{
  bool v1; // w19
  _QWORD v3[2]; // [xsp+8h] [xbp-38h] BYREF
  _QWORD v4[3]; // [xsp+18h] [xbp-28h] BYREF

  v4[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *(a1 + 219) )
  {
    ServerConnection::getKeyValue(TencentManager::PREV_LOGIN_TYPE_KEY, v4);
    operator+("TencentManager::wasLastLoginAsGuest: ", v4, v3);
    String::~String(v3);
    v1 = String::equalsIgnoreCase(v4, "guest");
    String::~String(v4);
  }
  else
  {
    return 1;
  }
  return v1;
}
// 11F7BB8: using guessed type _DWORD TencentManager::PREV_LOGIN_TYPE_KEY[4];

//----- (00000000008EC214) ----------------------------------------------------
void __fastcall TencentManager::shareInviteToRoom(__int64 a1, __int64 a2, __int64 a3)
{
  void *String; // x20
  void *v6; // x0
  _BYTE v7[16]; // [xsp+8h] [xbp-88h] BYREF
  _DWORD v8[4]; // [xsp+18h] [xbp-78h] BYREF
  _BYTE v9[16]; // [xsp+28h] [xbp-68h] BYREF
  _BYTE v10[16]; // [xsp+38h] [xbp-58h] BYREF
  _BYTE v11[16]; // [xsp+48h] [xbp-48h] BYREF
  int v12[4]; // [xsp+58h] [xbp-38h] BYREF
  __int64 v13; // [xsp+68h] [xbp-28h]

  v13 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  ReferralURL::createGameRoomInviteDeeplink(1, v12);
  String = StringTable::getString("TID_SHARE_GAME_ROOM_POST_MESSAGE");
  String::String(v10, "<name>");
  if ( *(a1 + 219) && TencentLogin::getLoggedInPlatform() != 5 && TencentLogin::isLoggedIn() )
  {
    String::String(v8, a1 + 152);
    if ( !v8[0] )
    {
LABEL_5:
      String::String(v9, a3);
      goto LABEL_12;
    }
  }
  else
  {
    String::String(v8, &str_19_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9144);
    if ( !v8[0] )
      goto LABEL_5;
  }
  if ( *(a1 + 219) && TencentLogin::getLoggedInPlatform() != 5 && TencentLogin::isLoggedIn() )
    String::String(v9, a1 + 152);
  else
    String::String(v9, &str_19_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9144);
LABEL_12:
  String::replace(String, v10, v9, v11);
  String::~String(v9);
  String::~String(v8);
  String::~String(v10);
  v6 = StringTable::getString("TID_BUTTON_INVITE_SNS");
  String::String(v7, v6);
  TencentManager::shareMessage(a1, v7, v11, v12, 0);
  String::~String(v7);
  String::~String(v11);
  String::~String(v12);
}

//----- (00000000008F1B1C) ----------------------------------------------------
__int64 __fastcall TencentManager::getTencentUserByOpenId(__int64 a1, __int64 a2)
{
  __int64 v2; // x8
  int v3; // w22
  __int64 v6; // x21
  __int64 v7; // x22
  __int64 v8; // x23
  bool v9; // w0

  v2 = *(a1 + 16);
  v3 = -1431655765 * ((*(a1 + 24) - v2) >> 4);
  if ( v3 >= 1 )
  {
    v6 = 0;
    if ( String::equals(a2, v2) )
      return *(a1 + 16) + 48LL * v6;
    v7 = v3 - 1LL;
    v8 = 48;
    while ( v7 != v6 )
    {
      v9 = String::equals(a2, *(a1 + 16) + v8);
      ++v6;
      v8 += 48;
      if ( v9 )
        return *(a1 + 16) + 48LL * v6;
    }
  }
  return 0;
}

//----- (00000000009114EC) ----------------------------------------------------
void __fastcall TencentManager::clearAntiAddictionInstructions(__int64 a1)
{
  int v2; // w8
  __int64 i; // x21
  _QWORD *v4; // x20

  String::operator=(a1 + 232, &str_19_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9144);
  v2 = *(a1 + 260);
  if ( v2 >= 1 )
  {
    for ( i = 0; i < v2; ++i )
    {
      v4 = *(*(a1 + 248) + 8 * i);
      if ( v4 )
      {
        if ( *v4 )
        {
          (*(**v4 + 16LL))(*v4);
          if ( *v4 )
            (*(**v4 + 8LL))(*v4);
        }
        ___ZdlPv(v4);
        v2 = *(a1 + 260);
      }
    }
  }
  *(a1 + 260) = 0;
}

//----- (00000000009287DC) ----------------------------------------------------
__int64 TencentManager::getInstance()
{
  return TencentManager::sm_pInstance;
}
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F3298: using guessed type __int64 TencentManager::sm_pInstance;

//----- (000000000093299C) ----------------------------------------------------
bool __fastcall TencentManager::isPlatformInstalled(__int64 a1, unsigned int a2)
{
  return *(a1 + 219) && TencentLogin::isPlatformInstalled(a2);
}

//----- (0000000000948DA0) ----------------------------------------------------
__int64 __fastcall TencentManager::init(__int64 a1, __int64 a2)
{
  _QWORD v5[3]; // [xsp+8h] [xbp-38h] BYREF

  v5[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  operator+("TencentManager::init existingId: ", a2, v5);
  String::~String(v5);
  return String::operator=(a1 + 96, a2);
}

//----- (000000000095E05C) ----------------------------------------------------
__int64 __fastcall TencentManager::tencentShareFailed(__int64 a1, int a2)
{
  __int64 Instance; // x21
  void *v5; // x0
  void *String; // x0
  __int64 v7; // x0
  __int64 OnlineTeamupPopup; // x0
  __int64 v9; // x21
  _QWORD *v10; // x21
  char *v11; // x20
  __int64 v12; // x1
  __int64 v13; // x2
  __int64 v14; // x3
  __int64 v15; // x4
  __int64 v16; // x5
  __int64 v17; // x6
  __int64 v18; // x7
  int v20; // [xsp+0h] [xbp-F0h]
  int v21; // [xsp+0h] [xbp-F0h]
  __int64 v22; // [xsp+8h] [xbp-E8h] BYREF
  int v23; // [xsp+10h] [xbp-E0h]
  int v24[4]; // [xsp+18h] [xbp-D8h] BYREF
  pthread_mutex_t *v25; // [xsp+28h] [xbp-C8h] BYREF
  __int16 v26; // [xsp+30h] [xbp-C0h]
  __int64 v27[2]; // [xsp+38h] [xbp-B8h] BYREF
  __int64 v28; // [xsp+48h] [xbp-A8h] BYREF
  int v29; // [xsp+50h] [xbp-A0h]
  int v30[4]; // [xsp+58h] [xbp-98h] BYREF
  int v31[4]; // [xsp+68h] [xbp-88h] BYREF
  int v32; // [xsp+78h] [xbp-78h] BYREF
  __int64 v33; // [xsp+80h] [xbp-70h]
  int v34; // [xsp+88h] [xbp-68h] BYREF
  __int64 v35; // [xsp+90h] [xbp-60h]
  int v36; // [xsp+98h] [xbp-58h] BYREF
  __int64 v37; // [xsp+A0h] [xbp-50h]
  __int64 v38; // [xsp+A8h] [xbp-48h] BYREF
  int v39; // [xsp+B0h] [xbp-40h]
  __int64 v40; // [xsp+B8h] [xbp-38h]
  __int64 v41; // [xsp+C0h] [xbp-30h]
  int v42; // [xsp+C8h] [xbp-28h]
  __int64 v43; // [xsp+D0h] [xbp-20h]
  int v44; // [xsp+D8h] [xbp-18h]
  __int64 v45; // [xsp+E0h] [xbp-10h]
  int v46; // [xsp+E8h] [xbp-8h]
  __int64 vars0; // [xsp+F0h] [xbp+0h]

  v40 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( GUI::getInstance() )
  {
    Instance = GUI::getInstance();
    if ( (a2 - 901203) > 2 )
    {
      String = StringTable::getString("TID_KAKAO_TEAM_INVITED_FAILED_GENERIC");
      GUI::showFloaterTextAtDefaultPos(Instance, String, -1, 0.0);
    }
    else
    {
      String::format(&v38, "TID_TENCENT_TEAM_INVITED_FAILED_%i", v20);
      v5 = StringTable::getString(&v38);
      GUI::showFloaterTextAtDefaultPos(Instance, v5, -1, 0.0);
      String::~String(&v38);
    }
    v7 = GUI::getInstance();
    OnlineTeamupPopup = GUI::getOnlineTeamupPopup(v7);
    if ( OnlineTeamupPopup )
    {
      v9 = OnlineTeamupPopup;
      String::String(&v36, &str_19_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9144);
      OnlineTeamupPopup::setSNSInviteResult(v9, &v36, 0);
      String::~String(&v36);
    }
  }
  v10 = ___Znwm(0x20u);
  AnalyticEvent::AnalyticEvent(v10);
  String::String(&v34, "sns_invite");
  String::operator=((v10 + 1), &v34);
  String::~String(&v34);
  String::String(&v32, "action");
  String::String(v31, "result");
  AnalyticEvent::setString(v10, &v32, v31);
  String::~String(v31);
  String::~String(&v32);
  String::String(v30, "result");
  String::String(&v28, "error");
  AnalyticEvent::setString(v10, v30, &v28);
  String::~String(&v28);
  String::~String(v30);
  String::String(v27, "error_code");
  String::format(&v25, "%i", v20);
  AnalyticEvent::setString(v10, v27, &v25);
  String::~String(&v25);
  String::~String(v27);
  String::String(v24, "source");
  v11 = "wechat";
  if ( *(a1 + 219) && TencentLogin::getLoggedInPlatform() == 2 )
    v11 = "qq";
  String::String(&v22, v11);
  AnalyticEvent::setString(v10, v24, &v22);
  String::~String(&v22);
  String::~String(v24);
  return AnalyticEventManager::sendEvent(
           v10,
           v12,
           v13,
           v14,
           v15,
           v16,
           v17,
           v18,
           v21,
           v22,
           v23,
           v24[0],
           v24[2],
           v25,
           v26,
           v27[0],
           v27[1],
           v28,
           v29,
           v30[0],
           v30[2],
           v31[0],
           v31[2],
           v32,
           v33,
           v34,
           v35,
           v36,
           v37,
           v38,
           v39,
           v40,
           v41,
           v42,
           v43,
           v44,
           v45,
           v46,
           vars0);
}
// 95E0BC: variable 'v20' is possibly undefined
// 95E2A0: variable 'v12' is possibly undefined
// 95E2A0: variable 'v13' is possibly undefined
// 95E2A0: variable 'v14' is possibly undefined
// 95E2A0: variable 'v15' is possibly undefined
// 95E2A0: variable 'v16' is possibly undefined
// 95E2A0: variable 'v17' is possibly undefined
// 95E2A0: variable 'v18' is possibly undefined
// 95E2A0: variable 'v21' is possibly undefined
