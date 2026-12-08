//
// Group: KakaoManager
// Total functions: 32
//

//----- (00000000001ADDD4) ----------------------------------------------------
void __fastcall KakaoManager::showLoginQuestion(__int64 a1)
{
  __int64 Instance; // x19
  __int64 v2; // x20

  *(a1 + 144) = 0;
  Instance = GUI::getInstance();
  v2 = ___Znwm(0x200u);
  QuestionPopUp::QuestionPopUp(v2, 107);
  GUI::showPopup(Instance, v2, 1, 0, 1);
}

//----- (00000000001AEE08) ----------------------------------------------------
void __fastcall KakaoManager::bindKakao(
        __int64 a1,
        char a2,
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
  __int64 v41; // x20
  __int64 v42; // x0
  __int64 v43; // x21
  char *v44; // x1
  __int64 v45; // x0
  __int64 v46; // x21
  char *v47; // x1
  __int64 v48; // x2
  __int64 v49; // x3
  __int64 v50; // x4
  __int64 v51; // x5
  __int64 v52; // x6
  __int64 v53; // x7

  if ( s_isKorea
    && *(a1 + 8)
    && KakaoConnection::s_kakaoEnabled
    && (HomeScreen::isPlayerAgeGated() & 1) == 0
    && (LogicVersion::isChinaVersion() & 1) == 0 )
  {
    if ( MessageManager::sm_pInstance )
    {
      v41 = ___Znwm(0xA0u);
      BindKakaoAccountMessage::BindKakaoAccountMessage(v41);
      BindKakaoAccountMessage::setForce(v41, a2 & 1);
      v42 = ___Znwm(0x10u);
      v43 = v42;
      v44 = (a1 + 96);
      if ( *(a1 + 92) > 7 )
        v44 = *v44;
      String::String(v42, v44);
      BindKakaoAccountMessage::setAuthenticationToken(v41, v43);
      v45 = ___Znwm(0x10u);
      v46 = v45;
      v47 = (a1 + 32);
      if ( *(a1 + 28) > 7 )
        v47 = *v47;
      String::String(v45, v47);
      BindKakaoAccountMessage::setKakaoId(v41, v46);
      MessageManager::sendMessage(
        MessageManager::sm_pInstance,
        v41,
        v48,
        v49,
        v50,
        v51,
        v52,
        v53,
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
    else
    {
      Debugger::warning();
    }
  }
}
// 1AEF04: variable 'v48' is possibly undefined
// 1AEF04: variable 'v49' is possibly undefined
// 1AEF04: variable 'v50' is possibly undefined
// 1AEF04: variable 'v51' is possibly undefined
// 1AEF04: variable 'v52' is possibly undefined
// 1AEF04: variable 'v53' is possibly undefined
// 11EFF90: using guessed type char s_isKorea;
// 11F7DC8: using guessed type char KakaoConnection::s_kakaoEnabled;
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (00000000001BD2F0) ----------------------------------------------------
void __fastcall KakaoManager::authorize(__int64 a1)
{
  __int64 *v2; // x8
  __int64 v3; // x9
  __int64 v4; // x10
  __int64 v5; // x20
  __int64 v6; // x0

  if ( s_isKorea
    && *(a1 + 8)
    && KakaoConnection::s_kakaoEnabled
    && (HomeScreen::isPlayerAgeGated() & 1) == 0
    && (LogicVersion::isChinaVersion() & 1) == 0 )
  {
    if ( s_isKorea
      && *(a1 + 8)
      && KakaoConnection::s_kakaoEnabled
      && (HomeScreen::isPlayerAgeGated() & 1) == 0
      && (LogicVersion::isChinaVersion() & 1) == 0 )
    {
      v2 = *(a1 + 120);
      v3 = *(a1 + 128);
      v4 = v3 - v2;
      if ( ((v3 - v2) >> 3) >= 1 )
      {
        v5 = 0;
        v6 = *v2;
        if ( *v2 )
          goto LABEL_16;
        while ( 1 )
        {
          v4 = v3 - v2;
          if ( ++v5 >= ((v3 - v2) >> 3) )
            break;
          v6 = v2[v5];
          if ( v6 )
          {
LABEL_16:
            (*(*v6 + 8LL))(v6);
            v2 = *(a1 + 120);
            v3 = *(a1 + 128);
          }
        }
      }
      *(a1 + 116) = 0;
      if ( v4 )
        *(a1 + 128) = v2;
      *(a1 + 18) = 0;
    }
    *(a1 + 17) = 1;
    KakaoConnection::login();
  }
}
// 11EFF90: using guessed type char s_isKorea;
// 11F7DC8: using guessed type char KakaoConnection::s_kakaoEnabled;

//----- (00000000001D15C0) ----------------------------------------------------
__int64 __fastcall KakaoManager::kakaoFriends(__int64 result, int a2, __int64 a3)
{
  __int64 v3; // x20
  int v6; // w8
  __int64 i; // x24
  int v8; // w8
  int v9; // w1
  __int64 v10; // x9
  __int64 v11; // x22

  if ( s_isKorea )
  {
    v3 = result;
    if ( *(result + 8) )
    {
      if ( KakaoConnection::s_kakaoEnabled )
      {
        result = HomeScreen::isPlayerAgeGated();
        if ( (result & 1) == 0 )
        {
          result = LogicVersion::isChinaVersion();
          if ( (result & 1) == 0 )
          {
            *(v3 + 116) = 0;
            if ( a2 >= 1 )
            {
              v6 = 0;
              for ( i = a2 - 1LL; ; --i )
              {
                if ( v6 == *(v3 + 112) )
                {
                  v8 = 2 * v6;
                  if ( v8 )
                    v9 = v8;
                  else
                    v9 = 5;
                  LogicArrayList<KakaoUser>::ensureCapacity(v3 + 104, v9);
                  v6 = *(v3 + 116);
                }
                v10 = *(v3 + 104);
                *(v3 + 116) = v6 + 1;
                v11 = v10 + 48LL * v6;
                String::operator=(v11, a3);
                String::operator=(v11 + 16, a3 + 16);
                result = String::operator=(v11 + 32, a3 + 32);
                if ( !i )
                  break;
                v6 = *(v3 + 116);
                a3 += 48;
              }
            }
          }
        }
      }
    }
  }
  return result;
}
// 11EFF90: using guessed type char s_isKorea;
// 11F7DC8: using guessed type char KakaoConnection::s_kakaoEnabled;

//----- (00000000002C26B4) ----------------------------------------------------
void KakaoManager::loginFailedWithError()
{
  _QWORD v0[3]; // [xsp+8h] [xbp-28h] BYREF

  v0[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::format(v0, "Login to kakao failed with error %s ");
  String::~String(v0);
}

//----- (000000000032352C) ----------------------------------------------------
void __fastcall KakaoManager::loginQuestionAnswered(__int64 a1, char a2)
{
  int v2; // w8

  if ( (a2 & 1) != 0 )
    v2 = 1;
  else
    v2 = 2;
  *(a1 + 144) = v2;
  if ( (a2 & 1) != 0 )
    KakaoManager::login(a1);
}

//----- (00000000003F00FC) ----------------------------------------------------
__int64 __fastcall KakaoManager::refreshFriends(__int64 result)
{
  __int64 v1; // x19
  __int64 *v2; // x8
  __int64 v3; // x9
  __int64 v4; // x10
  __int64 v5; // x20

  if ( s_isKorea )
  {
    v1 = result;
    if ( *(result + 8) )
    {
      if ( KakaoConnection::s_kakaoEnabled )
      {
        result = HomeScreen::isPlayerAgeGated();
        if ( (result & 1) == 0 )
        {
          result = LogicVersion::isChinaVersion();
          if ( (result & 1) == 0 )
          {
            v2 = *(v1 + 120);
            v3 = *(v1 + 128);
            v4 = v3 - v2;
            if ( ((v3 - v2) >> 3) >= 1 )
            {
              v5 = 0;
              result = *v2;
              if ( *v2 )
                goto LABEL_10;
              while ( 1 )
              {
                v4 = v3 - v2;
                if ( ++v5 >= ((v3 - v2) >> 3) )
                  break;
                result = v2[v5];
                if ( result )
                {
LABEL_10:
                  result = (*(*result + 8LL))(result);
                  v2 = *(v1 + 120);
                  v3 = *(v1 + 128);
                }
              }
            }
            *(v1 + 116) = 0;
            if ( v4 )
              *(v1 + 128) = v2;
            *(v1 + 18) = 0;
          }
        }
      }
    }
  }
  return result;
}
// 11EFF90: using guessed type char s_isKorea;
// 11F7DC8: using guessed type char KakaoConnection::s_kakaoEnabled;

//----- (0000000000474D7C) ----------------------------------------------------
bool __fastcall KakaoManager::isLoggingInToKakao(__int64 a1)
{
  return *(a1 + 17) && *(a1 + 16) == 0;
}

//----- (000000000049F408) ----------------------------------------------------
// Alternative name is '_ZN12KakaoManagerC1Ev'
__int64 __fastcall KakaoManager::KakaoManager(__int64 a1)
{
  __int64 result; // x0

  *a1 = off_D417E8;
  String::String((a1 + 24));
  String::String((a1 + 40));
  String::String((a1 + 56));
  String::String((a1 + 72));
  String::String((a1 + 88));
  *(a1 + 136) = 0;
  *(a1 + 120) = 0u;
  *(a1 + 104) = 0u;
  String::operator=(a1 + 56, str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5951);
  String::operator=(a1 + 72, str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5951);
  result = String::operator=(a1 + 88, str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5951);
  *(a1 + 144) = 0;
  *(a1 + 148) = 0;
  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
  *(a1 + 152) = -1;
  return result;
}
// D417E8: using guessed type void (__fastcall *off_D417E8[2])(KakaoManager *__hidden this);

//----- (00000000005048F4) ----------------------------------------------------
__int64 __fastcall KakaoManager::addFriend(__int64 result, __int64 a2)
{
  __int64 v2; // x20
  int v4; // w8
  int v5; // w8
  int v6; // w1
  __int64 v7; // x9
  __int64 v8; // x20

  if ( s_isKorea )
  {
    v2 = result;
    if ( *(result + 8) )
    {
      if ( KakaoConnection::s_kakaoEnabled )
      {
        result = HomeScreen::isPlayerAgeGated();
        if ( (result & 1) == 0 )
        {
          result = LogicVersion::isChinaVersion();
          if ( (result & 1) == 0 )
          {
            v4 = *(v2 + 116);
            if ( v4 == *(v2 + 112) )
            {
              v5 = 2 * v4;
              if ( v5 )
                v6 = v5;
              else
                v6 = 5;
              LogicArrayList<KakaoUser>::ensureCapacity(v2 + 104, v6);
              v4 = *(v2 + 116);
            }
            v7 = *(v2 + 104);
            *(v2 + 116) = v4 + 1;
            v8 = v7 + 48LL * v4;
            String::operator=(v8, a2);
            String::operator=(v8 + 16, a2 + 16);
            return String::operator=(v8 + 32, a2 + 32);
          }
        }
      }
    }
  }
  return result;
}
// 11EFF90: using guessed type char s_isKorea;
// 11F7DC8: using guessed type char KakaoConnection::s_kakaoEnabled;

//----- (0000000000534778) ----------------------------------------------------
void __fastcall KakaoManager::hibernate(__int64 a1, char a2)
{
  if ( s_isKorea
    && *(a1 + 8)
    && KakaoConnection::s_kakaoEnabled
    && (HomeScreen::isPlayerAgeGated() & 1) == 0
    && (LogicVersion::isChinaVersion() & 1) == 0 )
  {
    KakaoConnection::hibernate(*(a1 + 8), a2 & 1);
  }
}
// 11EFF90: using guessed type char s_isKorea;
// 11F7DC8: using guessed type char KakaoConnection::s_kakaoEnabled;

//----- (000000000053986C) ----------------------------------------------------
__int64 KakaoManager::constructInstance()
{
  __int64 v0; // x19
  __int64 result; // x0

  v0 = ___Znwm(0xA0u);
  *v0 = off_D417E8;
  String::String((v0 + 24));
  String::String((v0 + 40));
  String::String((v0 + 56));
  String::String((v0 + 72));
  String::String((v0 + 88));
  *(v0 + 136) = 0;
  *(v0 + 120) = 0u;
  *(v0 + 104) = 0u;
  String::operator=(v0 + 56, str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5951);
  String::operator=(v0 + 72, str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5951);
  result = String::operator=(v0 + 88, str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5951);
  *(v0 + 144) = 0;
  *(v0 + 148) = 0;
  *(v0 + 8) = 0;
  *(v0 + 16) = 0;
  *(v0 + 152) = -1;
  KakaoManager::sm_pInstance = v0;
  return result;
}
// D417E8: using guessed type void (__fastcall *off_D417E8[2])(KakaoManager *__hidden this);
// 11FBC98: using guessed type __int64 KakaoManager::sm_pInstance;

//----- (0000000000589D48) ----------------------------------------------------
void __fastcall KakaoManager::login(__int64 a1)
{
  __int64 *v2; // x8
  __int64 v3; // x9
  __int64 v4; // x10
  __int64 v5; // x20
  __int64 v6; // x0

  if ( s_isKorea
    && *(a1 + 8)
    && KakaoConnection::s_kakaoEnabled
    && (HomeScreen::isPlayerAgeGated() & 1) == 0
    && (LogicVersion::isChinaVersion() & 1) == 0 )
  {
    String::operator=(a1 + 56, str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5951);
    *(a1 + 16) = 0;
    if ( s_isKorea
      && *(a1 + 8)
      && KakaoConnection::s_kakaoEnabled
      && (HomeScreen::isPlayerAgeGated() & 1) == 0
      && (LogicVersion::isChinaVersion() & 1) == 0 )
    {
      v2 = *(a1 + 120);
      v3 = *(a1 + 128);
      v4 = v3 - v2;
      if ( ((v3 - v2) >> 3) >= 1 )
      {
        v5 = 0;
        v6 = *v2;
        if ( *v2 )
          goto LABEL_16;
        while ( 1 )
        {
          v4 = v3 - v2;
          if ( ++v5 >= ((v3 - v2) >> 3) )
            break;
          v6 = v2[v5];
          if ( v6 )
          {
LABEL_16:
            (*(*v6 + 8LL))(v6);
            v2 = *(a1 + 120);
            v3 = *(a1 + 128);
          }
        }
      }
      *(a1 + 116) = 0;
      if ( v4 )
        *(a1 + 128) = v2;
      *(a1 + 18) = 0;
    }
    KakaoConnection::login();
  }
}
// 11EFF90: using guessed type char s_isKorea;
// 11F7DC8: using guessed type char KakaoConnection::s_kakaoEnabled;

//----- (00000000005D8DB0) ----------------------------------------------------
void __fastcall KakaoManager::inviteFriendToRoom(__int64 a1, __int64 a2, _DWORD *a3, _DWORD *a4)
{
  __int64 v8; // x8
  __int64 v9; // x22
  __int64 v10; // x23
  _QWORD *v11; // x22
  __int64 v12; // x1
  __int64 v13; // x2
  __int64 v14; // x3
  __int64 v15; // x4
  __int64 v16; // x5
  __int64 v17; // x6
  __int64 v18; // x7
  int v19; // [xsp+0h] [xbp-110h]
  __int64 v20; // [xsp+8h] [xbp-108h] BYREF
  int v21; // [xsp+10h] [xbp-100h]
  int v22[4]; // [xsp+18h] [xbp-F8h] BYREF
  pthread_mutex_t *v23; // [xsp+28h] [xbp-E8h] BYREF
  __int16 v24; // [xsp+30h] [xbp-E0h]
  __int64 v25[2]; // [xsp+38h] [xbp-D8h] BYREF
  __int64 v26; // [xsp+48h] [xbp-C8h] BYREF
  int v27; // [xsp+50h] [xbp-C0h]
  int v28[4]; // [xsp+58h] [xbp-B8h] BYREF
  int v29[4]; // [xsp+68h] [xbp-A8h] BYREF
  _QWORD v30[2]; // [xsp+78h] [xbp-98h] BYREF
  _QWORD v31[2]; // [xsp+88h] [xbp-88h] BYREF
  _QWORD v32[2]; // [xsp+98h] [xbp-78h] BYREF
  __int64 v33; // [xsp+A8h] [xbp-68h] BYREF
  int v34; // [xsp+B0h] [xbp-60h]
  __int64 v35; // [xsp+B8h] [xbp-58h] BYREF
  int v36; // [xsp+C0h] [xbp-50h]
  __int64 v37; // [xsp+C8h] [xbp-48h]
  __int64 v38; // [xsp+D0h] [xbp-40h]
  int v39; // [xsp+D8h] [xbp-38h]
  __int64 v40; // [xsp+E0h] [xbp-30h]
  int v41; // [xsp+E8h] [xbp-28h]
  __int64 v42; // [xsp+F0h] [xbp-20h]

  v37 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  operator+("Kakao invite: ", a2, v30);
  operator+(v30, ", ", v31);
  operator+(v31, a3, v32);
  operator+(v32, ", ", &v33);
  operator+(&v33, a4, &v35);
  String::~String(&v35);
  String::~String(&v33);
  String::~String(v32);
  String::~String(v31);
  String::~String(v30);
  if ( s_isKorea
    && *(a1 + 8)
    && KakaoConnection::s_kakaoEnabled
    && (HomeScreen::isPlayerAgeGated() & 1) == 0
    && (LogicVersion::isChinaVersion() & 1) == 0 )
  {
    if ( *(a1 + 56) )
      String::operator=(a3, a1 + 56);
    ReferralURL::createGameRoomInviteDeeplink(0, v29);
    v8 = *(a1 + 120);
    if ( *(a1 + 128) != v8 )
    {
      v9 = 0;
      while ( 1 )
      {
        v10 = *(v8 + 8 * v9);
        if ( String::equals(v10 + 152, a2) )
          break;
        v8 = *(a1 + 120);
        if ( ++v9 >= ((*(a1 + 128) - v8) >> 3) )
          goto LABEL_14;
      }
      *(v10 + 280) = 1;
    }
LABEL_14:
    v11 = ___Znwm(0x20u);
    AnalyticEvent::AnalyticEvent(v11);
    String::String(v28, "sns_invite");
    String::operator=((v11 + 1), v28);
    String::~String(v28);
    String::String(&v26, "action");
    String::String(v25, "invite");
    AnalyticEvent::setString(v11, &v26, v25);
    String::~String(v25);
    String::~String(&v26);
    String::String(&v23, "source");
    String::String(v22, "kakao");
    AnalyticEvent::setString(v11, &v23, v22);
    String::~String(v22);
    String::~String(&v23);
    String::String(&v20, "target");
    AnalyticEvent::setString(v11, &v20, a2);
    String::~String(&v20);
    AnalyticEventManager::sendEvent(
      v11,
      v12,
      v13,
      v14,
      v15,
      v16,
      v17,
      v18,
      v19,
      v20,
      v21,
      v22[0],
      v22[2],
      v23,
      v24,
      v25[0],
      v25[1],
      v26,
      v27,
      v28[0],
      v28[2],
      v29[0],
      v29[2],
      v30[0],
      v30[1],
      v31[0],
      v31[1],
      v32[0],
      v32[1],
      v33,
      v34,
      v35,
      v36,
      v37,
      v38,
      v39,
      v40,
      v41,
      v42);
    KakaoConnection::inviteFriend(*(a1 + 8), a2, a3, v29, &TEAM_INVITE_TEMPLATE);
    String::~String(v29);
  }
}
// 5D8FE0: variable 'v12' is possibly undefined
// 5D8FE0: variable 'v13' is possibly undefined
// 5D8FE0: variable 'v14' is possibly undefined
// 5D8FE0: variable 'v15' is possibly undefined
// 5D8FE0: variable 'v16' is possibly undefined
// 5D8FE0: variable 'v17' is possibly undefined
// 5D8FE0: variable 'v18' is possibly undefined
// 5D8FE0: variable 'v19' is possibly undefined
// 11EFF90: using guessed type char s_isKorea;
// 11F7DC8: using guessed type char KakaoConnection::s_kakaoEnabled;

//----- (000000000060944C) ----------------------------------------------------
__int64 __fastcall KakaoManager::isFriendListLoaded(__int64 a1)
{
  return *(a1 + 18);
}

//----- (0000000000609AA0) ----------------------------------------------------
__int64 __fastcall KakaoManager::getFriendByKakaoId(__int64 a1, __int64 a2)
{
  __int64 v2; // x8
  __int64 v5; // x22
  __int64 v6; // x21

  v2 = *(a1 + 120);
  if ( *(a1 + 128) == v2 )
    return 0;
  v5 = 0;
  while ( 1 )
  {
    v6 = *(v2 + 8 * v5);
    if ( String::equals(v6 + 152, a2) )
      break;
    v2 = *(a1 + 120);
    if ( ++v5 >= ((*(a1 + 128) - v2) >> 3) )
      return 0;
  }
  return v6;
}

//----- (00000000006614D0) ----------------------------------------------------
bool __fastcall KakaoManager::isBoundWithGame(__int64 a1)
{
  return *(a1 + 40) > 0;
}

//----- (0000000000693CF4) ----------------------------------------------------
__int64 __fastcall KakaoManager::isLoggedIn(__int64 a1)
{
  return *(a1 + 16);
}

//----- (000000000069D708) ----------------------------------------------------
__int64 __fastcall KakaoManager::unbindKakaoID(__int64 a1)
{
  return String::operator=(a1 + 40, str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5951);
}

//----- (00000000006A2ECC) ----------------------------------------------------
__int64 __fastcall KakaoManager::inviteResult(__int64 a1, char a2, int a3, _DWORD *a4)
{
  char *v7; // x23
  __int64 Instance; // x24
  void *String; // x0
  _QWORD *v10; // x23
  char *v11; // x1
  __int64 v12; // x1
  __int64 v13; // x2
  __int64 v14; // x3
  __int64 v15; // x4
  __int64 v16; // x5
  __int64 v17; // x6
  __int64 v18; // x7
  __int64 v19; // x8
  __int64 v20; // x22
  __int64 v21; // x23
  __int64 v22; // x0
  __int64 result; // x0
  int v24; // [xsp+0h] [xbp-F0h]
  __int64 v25; // [xsp+8h] [xbp-E8h] BYREF
  int v26; // [xsp+10h] [xbp-E0h]
  int v27[4]; // [xsp+18h] [xbp-D8h] BYREF
  pthread_mutex_t *v28; // [xsp+28h] [xbp-C8h] BYREF
  __int16 v29; // [xsp+30h] [xbp-C0h]
  __int64 v30[2]; // [xsp+38h] [xbp-B8h] BYREF
  __int64 v31; // [xsp+48h] [xbp-A8h] BYREF
  int v32; // [xsp+50h] [xbp-A0h]
  int v33[4]; // [xsp+58h] [xbp-98h] BYREF
  int v34[4]; // [xsp+68h] [xbp-88h] BYREF
  int v35; // [xsp+78h] [xbp-78h] BYREF
  __int64 v36; // [xsp+80h] [xbp-70h]
  int v37; // [xsp+88h] [xbp-68h] BYREF
  __int64 v38; // [xsp+90h] [xbp-60h]
  int v39; // [xsp+98h] [xbp-58h] BYREF
  __int64 v40; // [xsp+A0h] [xbp-50h]
  __int64 v41; // [xsp+A8h] [xbp-48h]
  __int64 v42; // [xsp+B0h] [xbp-40h]
  int v43; // [xsp+B8h] [xbp-38h]
  __int64 v44; // [xsp+C0h] [xbp-30h]
  int v45; // [xsp+C8h] [xbp-28h]
  __int64 v46; // [xsp+D0h] [xbp-20h]
  int v47; // [xsp+D8h] [xbp-18h]
  __int64 v48; // [xsp+E0h] [xbp-10h]
  int v49; // [xsp+E8h] [xbp-8h]
  __int64 vars0; // [xsp+F0h] [xbp+0h]

  v41 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( (a2 & 1) != 0 )
  {
    v7 = "TID_KAKAO_TEAM_INVITED_SUCCESS";
  }
  else
  {
    switch ( a3 )
    {
      case 7001:
        v7 = "TID_KAKAO_TEAM_INVITED_FAILED_MONTHLY_LIMIT";
        break;
      case 7002:
        v7 = "TID_KAKAO_TEAM_INVITED_FAILED_DAILY_LIMIT";
        break;
      case 7101:
        v7 = "TID_KAKAO_TEAM_INVITED_FAILED_DISABLED";
        break;
      default:
        v7 = "TID_KAKAO_TEAM_INVITED_FAILED_GENERIC";
        break;
    }
  }
  Instance = GUI::getInstance();
  String = StringTable::getString(v7);
  GUI::showFloaterTextAtDefaultPos(Instance, String, -1, 0.0);
  v10 = ___Znwm(0x20u);
  AnalyticEvent::AnalyticEvent(v10);
  String::String(&v39, "sns_invite");
  String::operator=((v10 + 1), &v39);
  String::~String(&v39);
  String::String(&v37, "action");
  String::String(&v35, "result");
  AnalyticEvent::setString(v10, &v37, &v35);
  String::~String(&v35);
  String::~String(&v37);
  String::String(v34, "result");
  if ( (a2 & 1) != 0 )
    v11 = "success";
  else
    v11 = "error";
  String::String(v33, v11);
  AnalyticEvent::setString(v10, v34, v33);
  String::~String(v33);
  String::~String(v34);
  String::String(&v31, "target");
  AnalyticEvent::setString(v10, &v31, a4);
  String::~String(&v31);
  if ( (a2 & 1) == 0 )
  {
    String::String(v30, "error_code");
    String::format(&v28, "%i", v24);
    AnalyticEvent::setString(v10, v30, &v28);
    String::~String(&v28);
    String::~String(v30);
  }
  String::String(v27, "source");
  String::String(&v25, "kakao");
  AnalyticEvent::setString(v10, v27, &v25);
  String::~String(&v25);
  String::~String(v27);
  AnalyticEventManager::sendEvent(
    v10,
    v12,
    v13,
    v14,
    v15,
    v16,
    v17,
    v18,
    v24,
    v25,
    v26,
    v27[0],
    v27[2],
    v28,
    v29,
    v30[0],
    v30[1],
    v31,
    v32,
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
    v42,
    v43,
    v44,
    v45,
    v46,
    v47,
    v48,
    v49,
    vars0);
  v19 = *(a1 + 120);
  if ( *(a1 + 128) != v19 )
  {
    v20 = 0;
    while ( 1 )
    {
      v21 = *(v19 + 8 * v20);
      if ( String::equals(v21 + 152, a4) )
        break;
      v19 = *(a1 + 120);
      if ( ++v20 >= ((*(a1 + 128) - v19) >> 3) )
        goto LABEL_18;
    }
    *(v21 + 280) = 0;
  }
LABEL_18:
  v22 = GUI::getInstance();
  result = GUI::getOnlineTeamupPopup(v22);
  if ( result )
    return OnlineTeamupPopup::setSNSInviteResult(result, a4, a2 & 1);
  return result;
}
// 6A3044: variable 'v24' is possibly undefined
// 6A30AC: variable 'v12' is possibly undefined
// 6A30AC: variable 'v13' is possibly undefined
// 6A30AC: variable 'v14' is possibly undefined
// 6A30AC: variable 'v15' is possibly undefined
// 6A30AC: variable 'v16' is possibly undefined
// 6A30AC: variable 'v17' is possibly undefined
// 6A30AC: variable 'v18' is possibly undefined

//----- (00000000006A6D24) ----------------------------------------------------
// Alternative name is '_ZN12KakaoManagerD1Ev'
void __fastcall KakaoManager::~KakaoManager(__int64 a1)
{
  void *v1; // x20
  __int64 v2; // x24
  __int64 *v4; // x8
  __int64 v5; // x9
  __int64 v6; // x10
  __int64 v7; // x20
  __int64 v8; // x0
  void *v9; // x0
  __int64 v10; // x25
  __int64 v11; // x8
  __int64 v12; // x26

  *a1 = off_D417E8;
  v2 = a1 + 8;
  v1 = *(a1 + 8);
  if ( v1 )
  {
    KakaoConnection::~KakaoConnection(*(a1 + 8));
    ___ZdlPv(v1);
  }
  v4 = *(a1 + 120);
  v5 = *(a1 + 128);
  *(a1 + 8) = 0;
  v6 = v5 - v4;
  if ( ((v5 - v4) >> 3) >= 1 )
  {
    v7 = 0;
    v8 = *v4;
    if ( *v4 )
      goto LABEL_7;
    while ( 1 )
    {
      v6 = v5 - v4;
      if ( ++v7 >= ((v5 - v4) >> 3) )
        break;
      v8 = v4[v7];
      if ( v8 )
      {
LABEL_7:
        (*(*v8 + 8LL))(v8);
        v4 = *(a1 + 120);
        v5 = *(a1 + 128);
      }
    }
  }
  if ( v6 )
    *(a1 + 128) = v4;
  String::operator=(a1 + 56, str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5951);
  String::operator=(a1 + 72, str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5951);
  String::operator=(a1 + 88, str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5951);
  *(a1 + 144) = 0;
  *(a1 + 148) = 0;
  *(v2 + 8) = 0;
  *v2 = 0;
  v9 = *(a1 + 120);
  *(a1 + 152) = -1;
  if ( v9 )
  {
    *(a1 + 128) = v9;
    ___ZdlPv(v9);
  }
  v10 = *(a1 + 104);
  if ( v10 )
  {
    v11 = *(v10 - 8);
    if ( v11 )
    {
      v12 = 48 * v11;
      do
      {
        String::~String(v10 + v12 - 16);
        String::~String(v10 + v12 - 32);
        String::~String(v10 + v12 - 48);
        v12 -= 48;
      }
      while ( v12 );
    }
    ___ZdaPv((v10 - 8));
  }
  *(a1 + 104) = 0;
  *(a1 + 112) = 0;
  String::~String(a1 + 88);
  String::~String(a1 + 72);
  String::~String(a1 + 56);
  String::~String(a1 + 40);
  String::~String(a1 + 24);
}
// D417E8: using guessed type void (__fastcall *off_D417E8[2])(KakaoManager *__hidden this);

//----- (0000000000701EB4) ----------------------------------------------------
void __fastcall KakaoManager::enterGame(__int64 a1)
{
  __int64 Locale; // x0
  void *LanguageCode; // x0
  __int64 Instance; // x0
  _QWORD *v5; // x20
  _BYTE v6[16]; // [xsp+8h] [xbp-68h] BYREF
  _BYTE v7[16]; // [xsp+18h] [xbp-58h] BYREF
  int v8[4]; // [xsp+28h] [xbp-48h] BYREF
  _BYTE v9[16]; // [xsp+38h] [xbp-38h] BYREF
  __int64 v10; // [xsp+48h] [xbp-28h]

  v10 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Application::getPreferredLanguage(v9);
  Application::convertDeviceLanguageToGameLanguageCode(v9, v8);
  Locale = StringTable::getLocale();
  LanguageCode = LogicLocaleData::getLanguageCode(Locale);
  String::String(v7, LanguageCode);
  Instance = GameMain::getInstance();
  String::String(v6, Instance + 504);
  if ( *(LogicDataTables::getClientGlobals() + 1464) )
  {
    if ( *(a1 + 148) || String::equalsIgnoreCase(v8, "KR") || String::equalsIgnoreCase(v7, "KR") )
    {
      s_isKorea = 1;
    }
    else
    {
      s_isKorea = String::equalsIgnoreCase(v6, "KR");
      if ( !s_isKorea )
        goto LABEL_9;
    }
    if ( !*(a1 + 8) )
    {
      v5 = ___Znwm(8u);
      KakaoConnection::KakaoConnection(v5);
      *(a1 + 8) = v5;
      KakaoConnection::setListener(v5, a1);
      KakaoConnection::start();
    }
  }
  else
  {
    s_isKorea = 0;
  }
LABEL_9:
  String::~String(v6);
  String::~String(v7);
  String::~String(v8);
  String::~String(v9);
}
// 11EFF90: using guessed type char s_isKorea;

//----- (0000000000715704) ----------------------------------------------------
void __fastcall KakaoManager::bindKakaoID(__int64 a1)
{
  __int64 *v2; // x8
  __int64 v3; // x9
  __int64 v4; // x10
  __int64 v5; // x20
  __int64 v6; // x0

  if ( s_isKorea
    && *(a1 + 8)
    && KakaoConnection::s_kakaoEnabled
    && (HomeScreen::isPlayerAgeGated() & 1) == 0
    && (LogicVersion::isChinaVersion() & 1) == 0 )
  {
    String::operator=(a1 + 40, a1 + 24);
    if ( s_isKorea
      && *(a1 + 8)
      && KakaoConnection::s_kakaoEnabled
      && (HomeScreen::isPlayerAgeGated() & 1) == 0
      && (LogicVersion::isChinaVersion() & 1) == 0 )
    {
      v2 = *(a1 + 120);
      v3 = *(a1 + 128);
      v4 = v3 - v2;
      if ( ((v3 - v2) >> 3) >= 1 )
      {
        v5 = 0;
        v6 = *v2;
        if ( *v2 )
          goto LABEL_16;
        while ( 1 )
        {
          v4 = v3 - v2;
          if ( ++v5 >= ((v3 - v2) >> 3) )
            break;
          v6 = v2[v5];
          if ( v6 )
          {
LABEL_16:
            (*(*v6 + 8LL))(v6);
            v2 = *(a1 + 120);
            v3 = *(a1 + 128);
          }
        }
      }
      *(a1 + 116) = 0;
      if ( v4 )
        *(a1 + 128) = v2;
      *(a1 + 18) = 0;
    }
    KakaoConnection::requestFriends();
  }
}
// 11EFF90: using guessed type char s_isKorea;
// 11F7DC8: using guessed type char KakaoConnection::s_kakaoEnabled;

//----- (000000000076132C) ----------------------------------------------------
__int64 __fastcall KakaoManager::isKakaoEnabled(__int64 a1)
{
  char v1; // w8

  v1 = s_isKorea;
  if ( s_isKorea )
  {
    v1 = 0;
    if ( *(a1 + 8) )
    {
      if ( KakaoConnection::s_kakaoEnabled )
      {
        if ( (HomeScreen::isPlayerAgeGated() & 1) != 0 )
          v1 = 0;
        else
          v1 = LogicVersion::isChinaVersion() ^ 1;
      }
    }
  }
  return v1 & 1;
}
// 11EFF90: using guessed type char s_isKorea;
// 11F7DC8: using guessed type char KakaoConnection::s_kakaoEnabled;

//----- (0000000000766574) ----------------------------------------------------
bool __fastcall KakaoManager::isLoadingFriends(__int64 a1)
{
  return *(a1 + 116) >= 1 && *(a1 + 128) == *(a1 + 120);
}

//----- (00000000007FE99C) ----------------------------------------------------
__int64 __fastcall KakaoManager::setInvitePending(__int64 result, __int64 a2, char a3)
{
  __int64 v3; // x8
  __int64 v5; // x20
  __int64 v7; // x22
  __int64 v8; // x23

  v3 = *(result + 120);
  if ( *(result + 128) != v3 )
  {
    v5 = result;
    v7 = 0;
    while ( 1 )
    {
      v8 = *(v3 + 8 * v7);
      result = String::equals(v8 + 152, a2);
      if ( (result & 1) != 0 )
        break;
      v3 = *(v5 + 120);
      if ( ++v7 >= ((*(v5 + 128) - v3) >> 3) )
        return result;
    }
    *(v8 + 280) = a3 & 1;
  }
  return result;
}

//----- (000000000087887C) ----------------------------------------------------
void __fastcall KakaoManager::exitGame(__int64 a1)
{
  __int64 v2; // x0

  if ( s_isKorea
    && *(a1 + 8)
    && KakaoConnection::s_kakaoEnabled
    && (HomeScreen::isPlayerAgeGated() & 1) == 0
    && (LogicVersion::isChinaVersion() & 1) == 0 )
  {
    v2 = *(a1 + 8);
    if ( v2 )
      KakaoConnection::setListener(v2, 0);
  }
}
// 11EFF90: using guessed type char s_isKorea;
// 11F7DC8: using guessed type char KakaoConnection::s_kakaoEnabled;

//----- (00000000008A6D48) ----------------------------------------------------
void __fastcall KakaoManager::~KakaoManager(void *a1)
{
  KakaoManager::~KakaoManager(a1);
  ___ZdlPv(a1);
}

//----- (00000000008B34B8) ----------------------------------------------------
__int64 KakaoManager::destructInstance()
{
  __int64 result; // x0

  result = KakaoManager::sm_pInstance;
  if ( KakaoManager::sm_pInstance )
    result = (*(*KakaoManager::sm_pInstance + 8LL))(KakaoManager::sm_pInstance);
  KakaoManager::sm_pInstance = 0;
  return result;
}
// 11FBC98: using guessed type __int64 KakaoManager::sm_pInstance;

//----- (00000000008CE030) ----------------------------------------------------
bool __fastcall KakaoManager::isInvitePendingFor(__int64 a1, _DWORD *a2)
{
  __int64 v2; // x8
  __int64 v5; // x21
  __int64 v6; // x22

  v2 = *(a1 + 120);
  if ( *(a1 + 128) == v2 )
    return 0;
  v5 = 0;
  while ( 1 )
  {
    v6 = *(v2 + 8 * v5);
    if ( LogicLong::equals(*(v6 + 64), a2) )
      break;
    v2 = *(a1 + 120);
    if ( ++v5 >= ((*(a1 + 128) - v2) >> 3) )
      return 0;
  }
  return *(v6 + 280) != 0;
}

//----- (0000000000931BE0) ----------------------------------------------------
void __fastcall KakaoManager::logout(__int64 a1)
{
  if ( s_isKorea
    && *(a1 + 8)
    && KakaoConnection::s_kakaoEnabled
    && (HomeScreen::isPlayerAgeGated() & 1) == 0
    && (LogicVersion::isChinaVersion() & 1) == 0 )
  {
    KakaoConnection::logout();
  }
}
// 11EFF90: using guessed type char s_isKorea;
// 11F7DC8: using guessed type char KakaoConnection::s_kakaoEnabled;

//----- (000000000093C2EC) ----------------------------------------------------
void __fastcall KakaoManager::friendListReceived(__int64 a1, __int64 a2)
{
  __int64 *v4; // x8
  __int64 v5; // x9
  __int64 v6; // x10
  __int64 v7; // x21
  __int64 v8; // x0
  __int64 v9; // x22
  void *v10; // x23
  __int64 KakaoId; // x0
  _QWORD *v12; // x24
  int v13; // w26
  __int64 v14; // x19
  int v15; // w8
  char *v16; // x8
  char *v17; // x9
  _BYTE *v18; // x25
  signed __int64 v19; // x26
  __int64 v20; // x28
  __int64 v21; // x8
  unsigned __int64 v22; // x8
  unsigned __int64 v23; // x19
  char *v24; // x27
  char *v25; // x28
  char *v26; // x19
  _QWORD *v27; // x28
  int v28; // w8
  __int64 v29; // [xsp+10h] [xbp-70h]
  _BYTE v30[16]; // [xsp+18h] [xbp-68h] BYREF
  __int64 v31; // [xsp+28h] [xbp-58h]

  v31 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( s_isKorea
    && *(a1 + 8)
    && KakaoConnection::s_kakaoEnabled
    && (HomeScreen::isPlayerAgeGated() & 1) == 0
    && (LogicVersion::isChinaVersion() & 1) == 0 )
  {
    v4 = *(a1 + 120);
    v5 = *(a1 + 128);
    v6 = v5 - v4;
    if ( ((v5 - v4) >> 3) >= 1 )
    {
      v7 = 0;
      v8 = *v4;
      if ( *v4 )
        goto LABEL_10;
      while ( 1 )
      {
        v6 = v5 - v4;
        if ( ++v7 >= ((v5 - v4) >> 3) )
          break;
        v8 = v4[v7];
        if ( v8 )
        {
LABEL_10:
          (*(*v8 + 8LL))(v8);
          v4 = *(a1 + 120);
          v5 = *(a1 + 128);
        }
      }
    }
    if ( v6 )
      *(a1 + 128) = v4;
    if ( *(a2 + 12) >= 1 )
    {
      v9 = 0;
      v29 = a2;
      while ( 1 )
      {
        v10 = *(*a2 + 8 * v9);
        if ( v10 )
          break;
        Debugger::warning();
LABEL_16:
        if ( ++v9 >= *(a2 + 12) )
          goto LABEL_45;
      }
      KakaoId = FriendEntry::getKakaoId(*(*a2 + 8 * v9));
      if ( !KakaoId )
      {
        Debugger::warning();
LABEL_43:
        FriendEntry::destruct(v10);
        String::~String(v10 + 128);
        ___ZdlPv(v10);
        goto LABEL_16;
      }
      String::String(v30, KakaoId);
      v12 = ___Znwm(0x120u);
      Friend::Friend(v12);
      Friend::initFromFriendEntry(v12, v10);
      Friend::setKakaoId(v12, v30);
      Friend::setLoadedFromKakao(v12, 1);
      if ( *(a1 + 116) >= 1 )
      {
        v13 = 0;
        do
        {
          if ( String::equals(*(a1 + 104) + 48LL * v13, (v12 + 19)) )
          {
            v14 = 48LL * v13;
            Friend::setFirstName(v12, *(a1 + 104) + v14 + 16);
            Friend::setFullName(v12, *(a1 + 104) + v14 + 16);
            Friend::setProfilePictureURL(v12, *(a1 + 104) + v14 + 32);
            v15 = *(a1 + 116);
            v13 = v15;
          }
          else
          {
            v15 = *(a1 + 116);
          }
          ++v13;
        }
        while ( v13 < v15 );
      }
      v17 = *(a1 + 128);
      v16 = *(a1 + 136);
      if ( v17 != v16 )
      {
        *v17 = v12;
        *(a1 + 128) = v17 + 8;
LABEL_42:
        String::~String(v30);
        goto LABEL_43;
      }
      v18 = *(a1 + 120);
      v19 = v17 - v18;
      v20 = (v17 - v18) >> 3;
      if ( (v20 + 1) >> 61 )
        goto LABEL_49;
      v21 = v16 - v18;
      if ( (v21 >> 3) > 0xFFFFFFFFFFFFFFELL )
      {
        v23 = 0x1FFFFFFFFFFFFFFFLL;
      }
      else
      {
        v22 = v21 >> 2;
        if ( v22 >= v20 + 1 )
          v23 = v22;
        else
          v23 = v20 + 1;
        if ( !v23 )
        {
          v24 = 0;
          goto LABEL_38;
        }
        if ( v23 >> 61 )
LABEL_49:
          __abort();
      }
      v24 = ___Znwm(8 * v23);
LABEL_38:
      v25 = &v24[8 * v20];
      v26 = &v24[8 * v23];
      *v25 = v12;
      v27 = v25 + 8;
      if ( v19 >= 1 )
        __memcpy(v24, v18, v19);
      *(a1 + 120) = v24;
      *(a1 + 128) = v27;
      a2 = v29;
      *(a1 + 136) = v26;
      if ( v18 )
        ___ZdlPv(v18);
      goto LABEL_42;
    }
LABEL_45:
    v28 = *(a1 + 152);
    *(a1 + 18) = 1;
    *(a1 + 152) = v28 + 1;
    if ( *a2 )
      ___ZdaPv(*a2);
    ___ZdlPv(a2);
  }
}
// 11EFF90: using guessed type char s_isKorea;
// 11F7DC8: using guessed type char KakaoConnection::s_kakaoEnabled;
