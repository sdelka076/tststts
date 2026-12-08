//
// Group: LineManager
// Total functions: 29
//

//----- (00000000001C5AC4) ----------------------------------------------------
__int64 __fastcall LineManager::bindLineID(__int64 result)
{
  __int64 v1; // x19
  __int64 *v2; // x8
  __int64 v3; // x9
  __int64 v4; // x10
  __int64 v5; // x20
  __int64 v6; // x0

  if ( *(result + 16) )
  {
    v1 = result;
    result = HomeScreen::isPlayerAgeGated();
    if ( (result & 1) == 0 )
    {
      result = LogicVersion::isChinaVersion();
      if ( (result & 1) == 0 )
      {
        LineManager::init(v1);
        String::operator=(v1 + 48, v1 + 32);
        if ( *(v1 + 16) && (HomeScreen::isPlayerAgeGated() & 1) == 0 && (LogicVersion::isChinaVersion() & 1) == 0 )
        {
          v2 = *(v1 + 128);
          v3 = *(v1 + 136);
          v4 = v3 - v2;
          if ( ((v3 - v2) >> 3) >= 1 )
          {
            v5 = 0;
            v6 = *v2;
            if ( *v2 )
              goto LABEL_12;
            while ( 1 )
            {
              v4 = v3 - v2;
              if ( ++v5 >= ((v3 - v2) >> 3) )
                break;
              v6 = v2[v5];
              if ( v6 )
              {
LABEL_12:
                (*(*v6 + 8LL))(v6);
                v2 = *(v1 + 128);
                v3 = *(v1 + 136);
              }
            }
          }
          *(v1 + 124) = 0;
          if ( v4 )
            *(v1 + 136) = v2;
          *(v1 + 20) = 0;
        }
        return LineConnection::requestFriends(*(v1 + 8));
      }
    }
  }
  return result;
}

//----- (00000000001CCDE4) ----------------------------------------------------
linecorp::nova::NovaSDK *__fastcall LineManager::login(linecorp::nova::NovaSDK *result)
{
  linecorp::nova::NovaSDK *v1; // x19
  int v2; // w8
  __int64 *v3; // x8
  __int64 v4; // x9
  __int64 v5; // x10
  __int64 v6; // x20
  __int64 v7; // x0

  if ( *(result + 16) )
  {
    v1 = result;
    LineManager::init(result);
    String::operator=(v1 + 64, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6058);
    v2 = *(v1 + 16);
    *(v1 + 9) = 0;
    if ( v2 && (HomeScreen::isPlayerAgeGated() & 1) == 0 && (LogicVersion::isChinaVersion() & 1) == 0 )
    {
      v3 = *(v1 + 16);
      v4 = *(v1 + 17);
      v5 = v4 - v3;
      if ( ((v4 - v3) >> 3) >= 1 )
      {
        v6 = 0;
        v7 = *v3;
        if ( *v3 )
          goto LABEL_9;
        while ( 1 )
        {
          v5 = v4 - v3;
          if ( ++v6 >= ((v4 - v3) >> 3) )
            break;
          v7 = v3[v6];
          if ( v7 )
          {
LABEL_9:
            (*(*v7 + 8LL))(v7);
            v3 = *(v1 + 16);
            v4 = *(v1 + 17);
          }
        }
      }
      *(v1 + 31) = 0;
      if ( v5 )
        *(v1 + 17) = v3;
      *(v1 + 10) = 0;
    }
    return LineConnection::login(*(v1 + 1));
  }
  return result;
}

//----- (0000000000260A48) ----------------------------------------------------
bool __fastcall LineManager::hasLineLoginFailed(__int64 a1)
{
  __int64 v3; // x8

  if ( *(a1 + 18) )
    return 0;
  if ( !*(a1 + 16) )
    return 0;
  if ( (HomeScreen::isPlayerAgeGated() & 1) != 0 )
    return 0;
  if ( (LogicVersion::isChinaVersion() & 1) != 0 )
    return 0;
  v3 = *(a1 + 8);
  return v3 && *(v3 + 8) == 3;
}

//----- (000000000027D57C) ----------------------------------------------------
// Alternative name is '_ZN11LineManagerD1Ev'
void __fastcall LineManager::~LineManager(__int64 a1)
{
  void *v1; // x20
  __int64 *v3; // x8
  __int64 v4; // x9
  __int64 v5; // x10
  __int64 v6; // x20
  __int64 v7; // x0
  __int64 v8; // x20
  __int64 v9; // x21
  __int64 v10; // x22
  __int64 v11; // x23
  __int64 v12; // x24
  __int64 v13; // x8
  void *v14; // x0
  _QWORD *v15; // x19
  __int64 v16; // x26
  __int64 v17; // t1
  __int64 v18; // x8
  __int64 v19; // x27

  v1 = *(a1 + 8);
  *a1 = off_D67E50;
  if ( v1 )
  {
    LineConnection::~LineConnection(v1);
    ___ZdlPv(v1);
  }
  v3 = *(a1 + 128);
  v4 = *(a1 + 136);
  *(a1 + 8) = 0;
  v5 = v4 - v3;
  if ( ((v4 - v3) >> 3) >= 1 )
  {
    v6 = 0;
    v7 = *v3;
    if ( *v3 )
      goto LABEL_7;
    while ( 1 )
    {
      v5 = v4 - v3;
      if ( ++v6 >= ((v4 - v3) >> 3) )
        break;
      v7 = v3[v6];
      if ( v7 )
      {
LABEL_7:
        (*(*v7 + 8LL))(v7);
        v3 = *(a1 + 128);
        v4 = *(a1 + 136);
      }
    }
  }
  if ( v5 )
    *(a1 + 136) = v3;
  *(a1 + 16) = 0;
  String::operator=(a1 + 168, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6058);
  String::operator=(a1 + 152, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6058);
  v8 = a1 + 32;
  String::operator=(a1 + 32, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6058);
  v9 = a1 + 48;
  String::operator=(a1 + 48, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6058);
  v10 = a1 + 64;
  String::operator=(a1 + 64, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6058);
  v11 = a1 + 80;
  String::operator=(a1 + 80, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6058);
  v12 = a1 + 96;
  String::operator=(a1 + 96, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6058);
  v13 = *(a1 + 128);
  *(a1 + 8) = 0;
  *(a1 + 124) = 0;
  *(a1 + 18) = 0;
  *(a1 + 184) = 0;
  *(a1 + 136) = v13;
  *(a1 + 24) = -1;
  String::~String(a1 + 168);
  String::~String(a1 + 152);
  v14 = *(a1 + 128);
  if ( v14 )
  {
    *(a1 + 136) = v14;
    ___ZdlPv(v14);
  }
  v17 = *(a1 + 112);
  v15 = (a1 + 112);
  v16 = v17;
  if ( v17 )
  {
    v18 = *(v16 - 8);
    if ( v18 )
    {
      v19 = 48 * v18;
      do
      {
        String::~String(v16 + v19 - 16);
        String::~String(v16 + v19 - 32);
        String::~String(v16 + v19 - 48);
        v19 -= 48;
      }
      while ( v19 );
    }
    ___ZdaPv((v16 - 8));
  }
  *v15 = 0;
  v15[1] = 0;
  String::~String(v12);
  String::~String(v11);
  String::~String(v10);
  String::~String(v9);
  String::~String(v8);
}
// D67E50: using guessed type void (__fastcall *off_D67E50[2])(LineManager *__hidden this);

//----- (00000000002B55D4) ----------------------------------------------------
__int64 __fastcall LineManager::init(__int64 a1, __int64 a2)
{
  return String::operator=(a1 + 48, a2);
}

//----- (0000000000355228) ----------------------------------------------------
__int64 __fastcall LineManager::unbindLineID(__int64 a1)
{
  return String::operator=(a1 + 48, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6058);
}

//----- (000000000041C10C) ----------------------------------------------------
void __fastcall LineManager::~LineManager(void *a1)
{
  LineManager::~LineManager(a1);
  ___ZdlPv(a1);
}

//----- (0000000000428B4C) ----------------------------------------------------
__int64 __fastcall LineManager::refreshFriends(__int64 result)
{
  __int64 v1; // x19
  __int64 *v2; // x8
  __int64 v3; // x9
  __int64 v4; // x10
  __int64 v5; // x20

  if ( *(result + 16) )
  {
    v1 = result;
    result = HomeScreen::isPlayerAgeGated();
    if ( (result & 1) == 0 )
    {
      result = LogicVersion::isChinaVersion();
      if ( (result & 1) == 0 )
      {
        v2 = *(v1 + 128);
        v3 = *(v1 + 136);
        v4 = v3 - v2;
        if ( ((v3 - v2) >> 3) >= 1 )
        {
          v5 = 0;
          result = *v2;
          if ( *v2 )
            goto LABEL_8;
          while ( 1 )
          {
            v4 = v3 - v2;
            if ( ++v5 >= ((v3 - v2) >> 3) )
              break;
            result = v2[v5];
            if ( result )
            {
LABEL_8:
              result = (*(*result + 8LL))(result);
              v2 = *(v1 + 128);
              v3 = *(v1 + 136);
            }
          }
        }
        *(v1 + 124) = 0;
        if ( v4 )
          *(v1 + 136) = v2;
        *(v1 + 20) = 0;
      }
    }
  }
  return result;
}

//----- (000000000044781C) ----------------------------------------------------
__int64 __fastcall LineManager::constructInstance(__int64 a1, __int64 a2)
{
  __int64 v4; // x21

  v4 = ___Znwm(0xC0u);
  LineManager::LineManager(v4);
  LineManager::sm_pInstance = v4;
  String::operator=(v4 + 152, a1);
  return String::operator=(LineManager::sm_pInstance + 168, a2);
}
// 11F04F0: using guessed type __int64 LineManager::sm_pInstance;

//----- (000000000044CA34) ----------------------------------------------------
__int64 LineManager::destructInstance()
{
  __int64 result; // x0

  result = LineManager::sm_pInstance;
  if ( LineManager::sm_pInstance )
    result = (*(*LineManager::sm_pInstance + 8LL))(LineManager::sm_pInstance);
  LineManager::sm_pInstance = 0;
  return result;
}
// 11F04F0: using guessed type __int64 LineManager::sm_pInstance;

//----- (000000000049EE34) ----------------------------------------------------
__int64 __fastcall LineManager::isFriendListLoaded(__int64 a1)
{
  return *(a1 + 20);
}

//----- (0000000000586F84) ----------------------------------------------------
// Alternative name is '_ZN11LineManagerC1Ev'
__int64 __fastcall LineManager::LineManager(__int64 a1)
{
  __int64 v1; // x20
  __int64 result; // x0
  __int64 v4; // x8

  v1 = a1 + 32;
  *a1 = off_D67E50;
  String::String((a1 + 32));
  String::String((a1 + 48));
  String::String((a1 + 64));
  String::String((a1 + 80));
  String::String((a1 + 96));
  *(a1 + 144) = 0;
  *(a1 + 112) = 0u;
  *(a1 + 128) = 0u;
  String::String((a1 + 152));
  String::String((a1 + 168));
  *(a1 + 16) = 0;
  String::operator=(a1 + 168, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6058);
  String::operator=(a1 + 152, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6058);
  String::operator=(v1, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6058);
  String::operator=(a1 + 48, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6058);
  String::operator=(a1 + 64, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6058);
  String::operator=(a1 + 80, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6058);
  result = String::operator=(a1 + 96, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6058);
  v4 = *(a1 + 128);
  *(a1 + 8) = 0;
  *(a1 + 124) = 0;
  *(a1 + 18) = 0;
  *(a1 + 184) = 0;
  *(a1 + 136) = v4;
  *(a1 + 24) = -1;
  return result;
}
// D67E50: using guessed type void (__fastcall *off_D67E50[2])(LineManager *__hidden this);

//----- (00000000005EB888) ----------------------------------------------------
void __fastcall LineManager::bindLine(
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

  if ( *(a1 + 16) && (HomeScreen::isPlayerAgeGated() & 1) == 0 && (LogicVersion::isChinaVersion() & 1) == 0 )
  {
    if ( MessageManager::sm_pInstance )
    {
      v41 = ___Znwm(0xA0u);
      BindLineAccountMessage::BindLineAccountMessage(v41);
      BindLineAccountMessage::setForce(v41, a2 & 1);
      v42 = ___Znwm(0x10u);
      v43 = v42;
      v44 = (a1 + 104);
      if ( *(a1 + 100) > 7 )
        v44 = *v44;
      String::String(v42, v44);
      BindLineAccountMessage::setAuthenticationToken(v41, v43);
      v45 = ___Znwm(0x10u);
      v46 = v45;
      v47 = (a1 + 40);
      if ( *(a1 + 36) > 7 )
        v47 = *v47;
      String::String(v45, v47);
      BindLineAccountMessage::setLineId(v41, v46);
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
// 5EB96C: variable 'v48' is possibly undefined
// 5EB96C: variable 'v49' is possibly undefined
// 5EB96C: variable 'v50' is possibly undefined
// 5EB96C: variable 'v51' is possibly undefined
// 5EB96C: variable 'v52' is possibly undefined
// 5EB96C: variable 'v53' is possibly undefined
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (00000000006005D8) ----------------------------------------------------
__int64 __fastcall LineManager::getLineLoginState(__int64 a1)
{
  __int64 v2; // x8

  if ( !*(a1 + 16) )
    return 0;
  if ( (HomeScreen::isPlayerAgeGated() & 1) != 0 )
    return 0;
  if ( (LogicVersion::isChinaVersion() & 1) != 0 )
    return 0;
  v2 = *(a1 + 8);
  if ( !v2 )
    return 0;
  else
    return *(v2 + 8);
}

//----- (0000000000640A2C) ----------------------------------------------------
void __fastcall LineManager::enterGame(__int64 a1)
{
  int v2; // w8
  linecorp::nova::NovaSDK *v3; // x0
  int v4[4]; // [xsp+8h] [xbp-38h] BYREF
  _BYTE v5[16]; // [xsp+18h] [xbp-28h] BYREF
  __int64 v6; // [xsp+28h] [xbp-18h]

  v6 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Application::getPreferredLanguage(v5);
  Application::convertDeviceLanguageToGameLanguageCode(v5, v4);
  v2 = *(LogicDataTables::getClientGlobals() + 1465);
  *(a1 + 16) = v2;
  if ( v2 && *(a1 + 48) >= 1 && !*(a1 + 19) )
  {
    LineManager::init(a1);
    v3 = *(a1 + 8);
    *(a1 + 19) = 1;
    LineConnection::autologin(v3);
  }
  String::~String(v4);
  String::~String(v5);
}

//----- (00000000006C8A64) ----------------------------------------------------
bool __fastcall LineManager::isLoadingFriends(__int64 a1)
{
  return *(a1 + 124) >= 1 && *(a1 + 136) == *(a1 + 128);
}

//----- (00000000006CE2F8) ----------------------------------------------------
__int64 __fastcall LineManager::exitGame(__int64 result)
{
  __int64 v1; // x19
  _QWORD *v2; // x8

  if ( *(result + 16) )
  {
    v1 = result;
    result = HomeScreen::isPlayerAgeGated();
    if ( (result & 1) == 0 )
    {
      result = LogicVersion::isChinaVersion();
      if ( (result & 1) == 0 )
      {
        v2 = *(v1 + 8);
        if ( v2 )
          *v2 = 0;
      }
    }
  }
  return result;
}

//----- (00000000006F5AB0) ----------------------------------------------------
__int64 __fastcall LineManager::logout(__int64 result)
{
  __int64 v1; // x19
  __int64 *v2; // x8
  __int64 v3; // x9
  __int64 v4; // x10
  __int64 v5; // x20

  if ( *(result + 16) )
  {
    v1 = result;
    result = HomeScreen::isPlayerAgeGated();
    if ( (result & 1) == 0 )
    {
      result = LogicVersion::isChinaVersion();
      if ( (result & 1) == 0 )
      {
        LineManager::init(v1);
        result = LineConnection::logout(*(v1 + 8));
        if ( *(v1 + 16) )
        {
          result = HomeScreen::isPlayerAgeGated();
          if ( (result & 1) == 0 )
          {
            result = LogicVersion::isChinaVersion();
            if ( (result & 1) == 0 )
            {
              v2 = *(v1 + 128);
              v3 = *(v1 + 136);
              v4 = v3 - v2;
              if ( ((v3 - v2) >> 3) >= 1 )
              {
                v5 = 0;
                result = *v2;
                if ( *v2 )
                  goto LABEL_11;
                while ( 1 )
                {
                  v4 = v3 - v2;
                  if ( ++v5 >= ((v3 - v2) >> 3) )
                    break;
                  result = v2[v5];
                  if ( result )
                  {
LABEL_11:
                    result = (*(*result + 8LL))(result);
                    v2 = *(v1 + 128);
                    v3 = *(v1 + 136);
                  }
                }
              }
              *(v1 + 124) = 0;
              if ( v4 )
                *(v1 + 136) = v2;
              *(v1 + 20) = 0;
            }
          }
        }
        *(v1 + 18) = 0;
      }
    }
  }
  return result;
}

//----- (000000000070615C) ----------------------------------------------------
void LineManager::loginFailedWithError()
{
  _QWORD v0[3]; // [xsp+8h] [xbp-28h] BYREF

  v0[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::format(v0, "Login to line failed with error %s ");
  String::~String(v0);
}

//----- (0000000000729AA8) ----------------------------------------------------
__int64 __fastcall LineManager::lineFriends(__int64 result, int a2, __int64 a3)
{
  __int64 v4; // x20
  int v6; // w8
  __int64 i; // x24
  int v8; // w8
  int v9; // w1
  __int64 v10; // x9
  __int64 v11; // x22

  if ( *(result + 16) )
  {
    v4 = result;
    result = HomeScreen::isPlayerAgeGated();
    if ( (result & 1) == 0 )
    {
      result = LogicVersion::isChinaVersion();
      if ( (result & 1) == 0 )
      {
        *(v4 + 124) = 0;
        if ( a2 >= 1 )
        {
          v6 = 0;
          for ( i = a2 - 1LL; ; --i )
          {
            if ( v6 == *(v4 + 120) )
            {
              v8 = 2 * v6;
              if ( v8 )
                v9 = v8;
              else
                v9 = 5;
              LogicArrayList<LineUser>::ensureCapacity(v4 + 112, v9);
              v6 = *(v4 + 124);
            }
            v10 = *(v4 + 112);
            *(v4 + 124) = v6 + 1;
            v11 = v10 + 48LL * v6;
            String::operator=(v11, a3);
            String::operator=(v11 + 16, a3 + 16);
            result = String::operator=(v11 + 32, a3 + 32);
            if ( !i )
              break;
            v6 = *(v4 + 124);
            a3 += 48;
          }
        }
      }
    }
  }
  return result;
}

//----- (000000000072F8E0) ----------------------------------------------------
bool __fastcall LineManager::isBoundWithGame(__int64 a1)
{
  return *(a1 + 48) > 0;
}

//----- (00000000007BC690) ----------------------------------------------------
__int64 __fastcall LineManager::isLineEnabled(__int64 a1)
{
  char v1; // w8

  v1 = *(a1 + 16);
  if ( v1 )
  {
    if ( (HomeScreen::isPlayerAgeGated() & 1) != 0 )
      v1 = 0;
    else
      v1 = LogicVersion::isChinaVersion() ^ 1;
  }
  return v1 & 1;
}

//----- (000000000085C96C) ----------------------------------------------------
linecorp::nova::NovaSDK *__fastcall LineManager::loginQuestionAnswered(linecorp::nova::NovaSDK *result, char a2)
{
  int v2; // w8

  if ( (a2 & 1) != 0 )
    v2 = 1;
  else
    v2 = 2;
  *(result + 46) = v2;
  if ( (a2 & 1) != 0 )
    return LineManager::login(result);
  return result;
}

//----- (0000000000869820) ----------------------------------------------------
void __fastcall LineManager::showLoginQuestion(__int64 a1)
{
  __int64 Instance; // x19
  __int64 v2; // x20

  *(a1 + 184) = 0;
  Instance = GUI::getInstance();
  v2 = ___Znwm(0x200u);
  QuestionPopUp::QuestionPopUp(v2, 105);
  GUI::showPopup(Instance, v2, 1, 0, 1);
}

//----- (000000000089AE78) ----------------------------------------------------
__int64 __fastcall LineManager::isLoggedIn(__int64 a1)
{
  return *(a1 + 18);
}

//----- (00000000008D8E2C) ----------------------------------------------------
void __fastcall LineManager::init(__int64 a1)
{
  void *v2; // x20
  _QWORD *v3; // x20
  _BYTE v4[16]; // [xsp+8h] [xbp-48h] BYREF
  _BYTE v5[16]; // [xsp+18h] [xbp-38h] BYREF
  __int64 v6; // [xsp+28h] [xbp-28h]

  v6 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !*(a1 + 17) && *(a1 + 16) )
  {
    v2 = *(a1 + 8);
    if ( v2 )
    {
      LineConnection::~LineConnection(*(a1 + 8));
      ___ZdlPv(v2);
    }
    *(a1 + 8) = 0;
    v3 = ___Znwm(0x10u);
    LineConnection::LineConnection(v3);
    *(a1 + 8) = v3;
    *v3 = a1;
    String::String(v5, a1 + 152);
    String::String(v4, a1 + 168);
    LineConnection::initialize();
    String::~String(v4);
    String::~String(v5);
    *(a1 + 17) = 1;
  }
}

//----- (00000000009533BC) ----------------------------------------------------
__int64 __fastcall LineManager::authorize(__int64 result)
{
  __int64 v1; // x19
  __int64 *v2; // x8
  __int64 v3; // x9
  __int64 v4; // x10
  __int64 v5; // x20
  __int64 v6; // x0

  if ( *(result + 16) )
  {
    v1 = result;
    result = HomeScreen::isPlayerAgeGated();
    if ( (result & 1) == 0 )
    {
      result = LogicVersion::isChinaVersion();
      if ( (result & 1) == 0 )
      {
        LineManager::init(v1);
        if ( *(v1 + 16) && (HomeScreen::isPlayerAgeGated() & 1) == 0 && (LogicVersion::isChinaVersion() & 1) == 0 )
        {
          v2 = *(v1 + 128);
          v3 = *(v1 + 136);
          v4 = v3 - v2;
          if ( ((v3 - v2) >> 3) >= 1 )
          {
            v5 = 0;
            v6 = *v2;
            if ( *v2 )
              goto LABEL_12;
            while ( 1 )
            {
              v4 = v3 - v2;
              if ( ++v5 >= ((v3 - v2) >> 3) )
                break;
              v6 = v2[v5];
              if ( v6 )
              {
LABEL_12:
                (*(*v6 + 8LL))(v6);
                v2 = *(v1 + 128);
                v3 = *(v1 + 136);
              }
            }
          }
          *(v1 + 124) = 0;
          if ( v4 )
            *(v1 + 136) = v2;
          *(v1 + 20) = 0;
        }
        *(v1 + 19) = 1;
        return LineConnection::login(*(v1 + 8));
      }
    }
  }
  return result;
}

//----- (000000000095EF88) ----------------------------------------------------
__int64 __fastcall LineManager::addFriend(__int64 result, __int64 a2)
{
  __int64 v2; // x20
  int v4; // w8
  int v5; // w8
  int v6; // w1
  __int64 v7; // x9
  __int64 v8; // x20

  if ( *(result + 16) )
  {
    v2 = result;
    result = HomeScreen::isPlayerAgeGated();
    if ( (result & 1) == 0 )
    {
      result = LogicVersion::isChinaVersion();
      if ( (result & 1) == 0 )
      {
        v4 = *(v2 + 124);
        if ( v4 == *(v2 + 120) )
        {
          v5 = 2 * v4;
          if ( v5 )
            v6 = v5;
          else
            v6 = 5;
          LogicArrayList<LineUser>::ensureCapacity(v2 + 112, v6);
          v4 = *(v2 + 124);
        }
        v7 = *(v2 + 112);
        *(v2 + 124) = v4 + 1;
        v8 = v7 + 48LL * v4;
        String::operator=(v8, a2);
        String::operator=(v8 + 16, a2 + 16);
        return String::operator=(v8 + 32, a2 + 32);
      }
    }
  }
  return result;
}

//----- (00000000009786E0) ----------------------------------------------------
void __fastcall LineManager::friendListReceived(__int64 a1, __int64 a2)
{
  __int64 *v4; // x8
  __int64 v5; // x9
  __int64 v6; // x10
  __int64 v7; // x21
  __int64 v8; // x0
  __int64 v9; // x22
  void *v10; // x23
  __int64 LineId; // x0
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
  if ( *(a1 + 16) && (HomeScreen::isPlayerAgeGated() & 1) == 0 && (LogicVersion::isChinaVersion() & 1) == 0 )
  {
    v4 = *(a1 + 128);
    v5 = *(a1 + 136);
    v6 = v5 - v4;
    if ( ((v5 - v4) >> 3) >= 1 )
    {
      v7 = 0;
      v8 = *v4;
      if ( *v4 )
        goto LABEL_8;
      while ( 1 )
      {
        v6 = v5 - v4;
        if ( ++v7 >= ((v5 - v4) >> 3) )
          break;
        v8 = v4[v7];
        if ( v8 )
        {
LABEL_8:
          (*(*v8 + 8LL))(v8);
          v4 = *(a1 + 128);
          v5 = *(a1 + 136);
        }
      }
    }
    if ( v6 )
      *(a1 + 136) = v4;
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
LABEL_14:
        if ( ++v9 >= *(a2 + 12) )
          goto LABEL_43;
      }
      LineId = FriendEntry::getLineId(*(*a2 + 8 * v9));
      if ( !LineId )
      {
        Debugger::warning();
LABEL_41:
        FriendEntry::destruct(v10);
        String::~String(v10 + 128);
        ___ZdlPv(v10);
        goto LABEL_14;
      }
      String::String(v30, LineId);
      v12 = ___Znwm(0x120u);
      Friend::Friend(v12);
      Friend::initFromFriendEntry(v12, v10);
      Friend::setLineId(v12, v30);
      Friend::setLoadedFromLine(v12, 1);
      if ( *(a1 + 124) >= 1 )
      {
        v13 = 0;
        do
        {
          if ( String::equals(*(a1 + 112) + 48LL * v13, (v12 + 21)) )
          {
            v14 = 48LL * v13;
            Friend::setFirstName(v12, *(a1 + 112) + v14 + 16);
            Friend::setFullName(v12, *(a1 + 112) + v14 + 16);
            Friend::setProfilePictureURL(v12, *(a1 + 112) + v14 + 32);
            v15 = *(a1 + 124);
            v13 = v15;
          }
          else
          {
            v15 = *(a1 + 124);
          }
          ++v13;
        }
        while ( v13 < v15 );
      }
      v17 = *(a1 + 136);
      v16 = *(a1 + 144);
      if ( v17 != v16 )
      {
        *v17 = v12;
        *(a1 + 136) = v17 + 8;
LABEL_40:
        String::~String(v30);
        goto LABEL_41;
      }
      v18 = *(a1 + 128);
      v19 = v17 - v18;
      v20 = (v17 - v18) >> 3;
      if ( (v20 + 1) >> 61 )
        goto LABEL_47;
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
          goto LABEL_36;
        }
        if ( v23 >> 61 )
LABEL_47:
          __abort();
      }
      v24 = ___Znwm(8 * v23);
LABEL_36:
      v25 = &v24[8 * v20];
      v26 = &v24[8 * v23];
      *v25 = v12;
      v27 = v25 + 8;
      if ( v19 >= 1 )
        __memcpy(v24, v18, v19);
      *(a1 + 128) = v24;
      *(a1 + 136) = v27;
      a2 = v29;
      *(a1 + 144) = v26;
      if ( v18 )
        ___ZdlPv(v18);
      goto LABEL_40;
    }
LABEL_43:
    v28 = *(a1 + 24);
    *(a1 + 20) = 1;
    *(a1 + 24) = v28 + 1;
    if ( *a2 )
      ___ZdaPv(*a2);
    ___ZdlPv(a2);
  }
}
