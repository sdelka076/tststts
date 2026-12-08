//
// Group: FacebookManager
// Total functions: 23
//

//----- (00000000001A2578) ----------------------------------------------------
__int64 FacebookManager::constructInstance()
{
  __int64 v0; // x19
  __int64 result; // x0

  v0 = ___Znwm(0xB8u);
  result = FacebookManager::FacebookManager(v0);
  FacebookManager::sm_pInstance = v0;
  return result;
}
// 11F7E68: using guessed type __int64 FacebookManager::sm_pInstance;

//----- (00000000001B2370) ----------------------------------------------------
__int64 __fastcall FacebookManager::unbindFacebookID(__int64 a1)
{
  return String::operator=(a1 + 56, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_993);
}

//----- (0000000000217ECC) ----------------------------------------------------
// Alternative name is '_ZN15FacebookManagerD1Ev'
void __fastcall FacebookManager::~FacebookManager(__int64 a1)
{
  __int64 v1; // x21
  __int64 v3; // x8
  __int64 v4; // x22
  void *v5; // x20
  __int64 *v6; // x8
  __int64 v7; // x9
  __int64 v8; // x10
  __int64 v9; // x20
  __int64 v10; // x0
  void *v11; // x0

  v1 = *(a1 + 136);
  *a1 = off_D2CBB8;
  if ( v1 )
  {
    v3 = *(v1 - 8);
    if ( v3 )
    {
      v4 = 72 * v3;
      do
      {
        String::~String(v1 + v4 - 24);
        String::~String(v1 + v4 - 40);
        String::~String(v1 + v4 - 56);
        String::~String(v1 + v4 - 72);
        v4 -= 72;
      }
      while ( v4 );
    }
    ___ZdaPv((v1 - 8));
  }
  v5 = *(a1 + 8);
  if ( v5 )
  {
    FacebookConnection::~FacebookConnection(*(a1 + 8));
    ___ZdlPv(v5);
  }
  v6 = *(a1 + 160);
  v7 = *(a1 + 168);
  v8 = v7 - v6;
  if ( ((v7 - v6) >> 3) >= 1 )
  {
    v9 = 0;
    v10 = *v6;
    if ( *v6 )
      goto LABEL_12;
    while ( 1 )
    {
      v8 = v7 - v6;
      if ( ++v9 >= ((v7 - v6) >> 3) )
        break;
      v10 = v6[v9];
      if ( v10 )
      {
LABEL_12:
        (*(*v10 + 8LL))(v10);
        v6 = *(a1 + 160);
        v7 = *(a1 + 168);
      }
    }
  }
  if ( v8 )
    *(a1 + 168) = v6;
  String::operator=(a1 + 72, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_993);
  String::operator=(a1 + 88, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_993);
  String::operator=(a1 + 104, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_993);
  String::operator=(a1 + 120, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_993);
  *(a1 + 136) = 0;
  *(a1 + 144) = 0;
  *(a1 + 16) = 0;
  *(a1 + 8) = 0;
  String::operator=(a1 + 24, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_993);
  v11 = *(a1 + 160);
  *(a1 + 20) = -1;
  *(a1 + 148) = 0;
  if ( v11 )
  {
    *(a1 + 168) = v11;
    ___ZdlPv(v11);
  }
  String::~String(a1 + 120);
  String::~String(a1 + 104);
  String::~String(a1 + 88);
  String::~String(a1 + 72);
  String::~String(a1 + 56);
  String::~String(a1 + 40);
  String::~String(a1 + 24);
}
// D2CBB8: using guessed type void (__fastcall *off_D2CBB8[2])(FacebookManager *__hidden this);

//----- (000000000021DD48) ----------------------------------------------------
// Alternative name is '_ZN15FacebookManagerC1Ev'
__int64 __fastcall FacebookManager::FacebookManager(__int64 a1)
{
  __int64 v1; // x20
  __int64 result; // x0

  v1 = a1 + 24;
  *a1 = off_D2CBB8;
  String::String((a1 + 24));
  String::String((a1 + 40));
  String::String((a1 + 56));
  String::String((a1 + 72));
  String::String((a1 + 88));
  String::String((a1 + 104));
  String::String((a1 + 120));
  *(a1 + 160) = 0;
  *(a1 + 168) = 0;
  *(a1 + 176) = 0;
  String::operator=(a1 + 72, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_993);
  String::operator=(a1 + 88, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_993);
  String::operator=(a1 + 104, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_993);
  String::operator=(a1 + 120, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_993);
  *(a1 + 136) = 0;
  *(a1 + 144) = 0;
  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
  result = String::operator=(v1, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_993);
  *(a1 + 20) = -1;
  *(a1 + 148) = 0;
  return result;
}
// D2CBB8: using guessed type void (__fastcall *off_D2CBB8[2])(FacebookManager *__hidden this);

//----- (0000000000250AB0) ----------------------------------------------------
void __fastcall FacebookManager::init(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  __int64 v3; // x23
  __int64 v7; // x8
  __int64 v8; // x24
  __int64 *v9; // x8
  __int64 v10; // x9
  __int64 v11; // x10
  __int64 v12; // x22
  __int64 v13; // x0
  _QWORD *v14; // x0
  _QWORD *v15; // x20
  char *v16; // x1

  v3 = *(a1 + 136);
  if ( v3 )
  {
    v7 = *(v3 - 8);
    if ( v7 )
    {
      v8 = 72 * v7;
      do
      {
        String::~String(v3 + v8 - 24);
        String::~String(v3 + v8 - 40);
        String::~String(v3 + v8 - 56);
        String::~String(v3 + v8 - 72);
        v8 -= 72;
      }
      while ( v8 );
    }
    ___ZdaPv((v3 - 8));
  }
  *(a1 + 136) = 0;
  String::operator=(a1 + 72, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_993);
  String::operator=(a1 + 88, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_993);
  *(a1 + 144) = 0;
  String::operator=(a1 + 56, a2);
  String::operator=(a1 + 24, a3);
  v9 = *(a1 + 160);
  v10 = *(a1 + 168);
  *(a1 + 16) = 0;
  v11 = v10 - v9;
  if ( ((v10 - v9) >> 3) >= 1 )
  {
    v12 = 0;
    v13 = *v9;
    if ( *v9 )
      goto LABEL_10;
    while ( 1 )
    {
      v11 = v10 - v9;
      if ( ++v12 >= ((v10 - v9) >> 3) )
        break;
      v13 = v9[v12];
      if ( v13 )
      {
LABEL_10:
        (*(*v13 + 8LL))(v13);
        v9 = *(a1 + 160);
        v10 = *(a1 + 168);
      }
    }
  }
  if ( v11 )
    *(a1 + 168) = v9;
  *(a1 + 18) = 0;
  if ( !*a3 )
    Debugger::warning();
  if ( *a2 && (Application::appTrackingCanTrackUser() & 1) != 0 )
  {
    v14 = ___Znwm(8u);
    v15 = v14;
    v16 = (a1 + 32);
    if ( *(a1 + 28) > 7 )
      v16 = *v16;
    FacebookConnection::FacebookConnection(v14, v16);
    *(a1 + 8) = v15;
  }
}

//----- (00000000002AAD24) ----------------------------------------------------
bool __fastcall FacebookManager::isLoggingInToFacebook(__int64 a1)
{
  return *(a1 + 17) && *(a1 + 16) == 0;
}

//----- (00000000002D5F18) ----------------------------------------------------
void __fastcall FacebookManager::exitGame(__int64 a1)
{
  __int64 v1; // x0

  v1 = *(a1 + 8);
  if ( v1 )
    FacebookConnection::setListener(v1, 0);
}

//----- (000000000044F1A8) ----------------------------------------------------
_QWORD *__fastcall FacebookManager::refreshFriends(_QWORD *result)
{
  _QWORD **v1; // x8
  __int64 v2; // x9
  _QWORD *v3; // x19
  __int64 v4; // x10
  __int64 v5; // x20

  v1 = result[20];
  v2 = result[21];
  v3 = result;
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
        v1 = v3[20];
        v2 = v3[21];
      }
    }
  }
  if ( v4 )
    v3[21] = v1;
  *(v3 + 9) = 0;
  return result;
}

//----- (0000000000483A64) ----------------------------------------------------
void __fastcall FacebookManager::enterGame(__int64 a1)
{
  __int64 v2; // x0

  v2 = *(a1 + 8);
  if ( v2 )
  {
    FacebookConnection::setListener(v2, a1);
    if ( !*(a1 + 17) && *(a1 + 56) >= 1 && (FacebookConnection::isLogged(*(a1 + 8)) & 1) != 0 )
    {
      *(a1 + 17) = 1;
      FacebookConnection::authorizeWithReadPermissions(*(a1 + 8));
    }
  }
}
// 6CE518: using guessed type _QWORD FacebookConnection::authorizeWithReadPermissions(FacebookConnection *__hidden this);
// 8E3040: using guessed type __int64 __fastcall FacebookConnection::isLogged(_QWORD);

//----- (000000000051EEDC) ----------------------------------------------------
void __fastcall FacebookManager::~FacebookManager(void *a1)
{
  FacebookManager::~FacebookManager(a1);
  ___ZdlPv(a1);
}

//----- (000000000055AD7C) ----------------------------------------------------
void __fastcall FacebookManager::bindFacebook(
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
  __int64 v41; // x19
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

  if ( MessageManager::sm_pInstance )
  {
    v41 = ___Znwm(0xA0u);
    BindFacebookAccountMessage::BindFacebookAccountMessage(v41);
    BindFacebookAccountMessage::setForce(v41, a2 & 1);
    v42 = ___Znwm(0x10u);
    v43 = v42;
    v44 = (a1 + 128);
    if ( *(a1 + 124) > 7 )
      v44 = *v44;
    String::String(v42, v44);
    BindFacebookAccountMessage::setAuthenticationToken(v41, v43);
    v45 = ___Znwm(0x10u);
    v46 = v45;
    v47 = (a1 + 48);
    if ( *(a1 + 44) > 7 )
      v47 = *v47;
    String::String(v45, v47);
    BindFacebookAccountMessage::setFacebookId(v41, v46);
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
// 55AE38: variable 'v48' is possibly undefined
// 55AE38: variable 'v49' is possibly undefined
// 55AE38: variable 'v50' is possibly undefined
// 55AE38: variable 'v51' is possibly undefined
// 55AE38: variable 'v52' is possibly undefined
// 55AE38: variable 'v53' is possibly undefined
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (0000000000575CB8) ----------------------------------------------------
void __fastcall FacebookManager::friendListReceived(__int64 a1, int *a2)
{
  __int64 *v4; // x8
  __int64 v5; // x9
  __int64 v6; // x10
  __int64 v7; // x21
  __int64 v8; // x0
  __int64 v9; // x28
  void *v10; // x23
  __int64 FacebookId; // x0
  _QWORD *v12; // x24
  int v13; // w21
  __int64 v14; // x19
  int v15; // w8
  char *v16; // x8
  char *v17; // x9
  _BYTE *v18; // x25
  signed __int64 v19; // x26
  __int64 v20; // x21
  __int64 v21; // x8
  unsigned __int64 v22; // x8
  unsigned __int64 v23; // x19
  char *v24; // x27
  char *v25; // x21
  char *v26; // x19
  _QWORD *v27; // x21
  int v28; // w8
  int *v29; // [xsp+10h] [xbp-70h]
  _BYTE v30[16]; // [xsp+18h] [xbp-68h] BYREF
  __int64 v31; // [xsp+28h] [xbp-58h]

  v31 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v4 = *(a1 + 160);
  v5 = *(a1 + 168);
  v6 = v5 - v4;
  if ( ((v5 - v4) >> 3) >= 1 )
  {
    v7 = 0;
    v8 = *v4;
    if ( *v4 )
      goto LABEL_5;
    while ( 1 )
    {
      v6 = v5 - v4;
      if ( ++v7 >= ((v5 - v4) >> 3) )
        break;
      v8 = v4[v7];
      if ( v8 )
      {
LABEL_5:
        (*(*v8 + 8LL))(v8);
        v4 = *(a1 + 160);
        v5 = *(a1 + 168);
      }
    }
  }
  if ( v6 )
    *(a1 + 168) = v4;
  if ( a2[3] >= 1 )
  {
    v9 = 0;
    v29 = a2;
    while ( 1 )
    {
      v10 = *(*a2 + 8 * v9);
      if ( v10 )
        break;
      Debugger::warning();
LABEL_11:
      if ( ++v9 >= a2[3] )
        goto LABEL_40;
    }
    FacebookId = FriendEntry::getFacebookId(*(*a2 + 8 * v9));
    if ( !FacebookId )
    {
      Debugger::warning();
LABEL_38:
      FriendEntry::destruct(v10);
      String::~String(v10 + 128);
      ___ZdlPv(v10);
      goto LABEL_11;
    }
    String::String(v30, FacebookId);
    v12 = ___Znwm(0x120u);
    Friend::Friend(v12);
    Friend::initFromFriendEntry(v12, v10);
    Friend::setFacebookId(v12, v30);
    Friend::setLoadedFromFacebook(v12, 1);
    if ( *(a1 + 144) >= 1 )
    {
      v13 = 0;
      do
      {
        if ( String::equals(*(a1 + 136) + 72LL * v13, (v12 + 9)) )
        {
          v14 = 72LL * v13;
          Friend::setFirstName(v12, *(a1 + 136) + v14 + 32);
          Friend::setFullName(v12, *(a1 + 136) + v14 + 16);
          Friend::setProfilePictureURL(v12, *(a1 + 136) + v14 + 48);
          v15 = *(a1 + 144);
          v13 = v15;
        }
        else
        {
          v15 = *(a1 + 144);
        }
        ++v13;
      }
      while ( v13 < v15 );
    }
    v17 = *(a1 + 168);
    v16 = *(a1 + 176);
    if ( v17 != v16 )
    {
      *v17 = v12;
      *(a1 + 168) = v17 + 8;
LABEL_37:
      String::~String(v30);
      goto LABEL_38;
    }
    v18 = *(a1 + 160);
    v19 = v17 - v18;
    v20 = (v17 - v18) >> 3;
    if ( (v20 + 1) >> 61 )
      goto LABEL_43;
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
        goto LABEL_33;
      }
      if ( v23 >> 61 )
LABEL_43:
        __abort();
    }
    v24 = ___Znwm(8 * v23);
LABEL_33:
    v25 = &v24[8 * v20];
    v26 = &v24[8 * v23];
    *v25 = v12;
    v27 = v25 + 8;
    if ( v19 >= 1 )
      __memcpy(v24, v18, v19);
    *(a1 + 160) = v24;
    *(a1 + 168) = v27;
    a2 = v29;
    *(a1 + 176) = v26;
    if ( v18 )
      ___ZdlPv(v18);
    goto LABEL_37;
  }
LABEL_40:
  v28 = *(a1 + 20);
  *(a1 + 18) = 1;
  *(a1 + 20) = v28 + 1;
  if ( *a2 )
    ___ZdaPv(*a2);
  ___ZdlPv(a2);
}

//----- (00000000005D009C) ----------------------------------------------------
void __fastcall FacebookManager::authorize(__int64 a1)
{
  _QWORD *v2; // x0
  __int64 v3; // x20
  char *v4; // x1
  __int64 *v5; // x8
  __int64 v6; // x9
  __int64 v7; // x10
  __int64 v8; // x20
  __int64 v9; // x0
  char CanRequest; // w21
  __int64 Instance; // x20
  _QWORD *v12; // x21
  void *String; // x1
  FacebookConnection *v14; // x0

  *(a1 + 152) = 0;
  *(a1 + 148) = 0;
  if ( (Application::appTrackingCanTrackUser() & 1) != 0 )
  {
    if ( !*(a1 + 8) )
    {
      v2 = ___Znwm(8u);
      v3 = v2;
      v4 = (a1 + 32);
      if ( *(a1 + 28) > 7 )
        v4 = *v4;
      FacebookConnection::FacebookConnection(v2, v4);
      *(a1 + 8) = v3;
      FacebookConnection::setListener(v3, a1);
      if ( !*(a1 + 17) && *(a1 + 56) >= 1 && (FacebookConnection::isLogged(*(a1 + 8)) & 1) != 0 )
      {
        v14 = *(a1 + 8);
        *(a1 + 17) = 1;
        FacebookConnection::authorizeWithReadPermissions(v14);
      }
    }
    v5 = *(a1 + 160);
    v6 = *(a1 + 168);
    v7 = v6 - v5;
    if ( ((v6 - v5) >> 3) >= 1 )
    {
      v8 = 0;
      v9 = *v5;
      if ( *v5 )
        goto LABEL_10;
      while ( 1 )
      {
        v7 = v6 - v5;
        if ( ++v8 >= ((v6 - v5) >> 3) )
          break;
        v9 = v5[v8];
        if ( v9 )
        {
LABEL_10:
          (*(*v9 + 8LL))(v9);
          v5 = *(a1 + 160);
          v6 = *(a1 + 168);
        }
      }
    }
    if ( v7 )
      *(a1 + 168) = v5;
    *(a1 + 19) = 0;
    *(a1 + 17) = 1;
    FacebookConnection::authorizeWithReadPermissions(*(a1 + 8));
  }
  else
  {
    CanRequest = Application::appTrackingCanRequest();
    Instance = GUI::getInstance();
    if ( (CanRequest & 1) != 0 )
    {
      v12 = ___Znwm(0x170u);
      FacebookATTPopup::FacebookATTPopup(v12);
      GUI::showPopup(Instance, v12, 1, 0, 1);
      *(a1 + 148) = 1;
      *(a1 + 152) = 0;
    }
    else
    {
      String = StringTable::getString("TID_ATT_NOT_GIVEN_PRINT");
      GUI::showFloaterTextAtDefaultPos(Instance, String, -1, 0.0);
    }
  }
}
// 6CE518: using guessed type _QWORD FacebookConnection::authorizeWithReadPermissions(FacebookConnection *__hidden this);
// 8E3040: using guessed type __int64 __fastcall FacebookConnection::isLogged(_QWORD);

//----- (00000000005E97A0) ----------------------------------------------------
__int64 __fastcall FacebookManager::isFriendListLoaded(__int64 a1)
{
  return *(a1 + 18);
}

//----- (000000000060D1B8) ----------------------------------------------------
bool __fastcall FacebookManager::isFacebookBoundWithGame(__int64 a1)
{
  return *(a1 + 56) > 0;
}

//----- (000000000069F15C) ----------------------------------------------------
bool __fastcall FacebookManager::isLoadingFriends(__int64 a1)
{
  return *(a1 + 144) >= 1 && *(a1 + 168) == *(a1 + 160);
}

//----- (00000000006B9F74) ----------------------------------------------------
_QWORD *__fastcall FacebookManager::facebookFriends(__int64 a1, int a2, __int64 a3)
{
  __int64 v3; // x23
  __int64 v7; // x8
  __int64 v8; // x24
  __int64 ClientGlobals; // x0
  __int64 v10; // x9
  int v11; // w24
  char v12; // w25
  int v13; // w10
  int v14; // w11
  unsigned __int8 *v15; // x12
  __int64 v16; // x13
  int v17; // w14
  int v18; // t1
  __int64 v19; // x8
  unsigned __int8 *v20; // x9
  int v21; // t1
  __int64 v22; // x8
  _BOOL4 v23; // w9
  bool v24; // cf
  __int64 v25; // x8
  int v26; // w10
  __int64 v27; // x0
  _QWORD *result; // x0
  _QWORD *v29; // x22
  _QWORD *v30; // x23
  __int64 v31; // x23
  int v32; // w22
  __int64 v33; // x20
  __int64 v34; // x21
  __int64 v35; // x21
  __int64 i; // x23
  _BYTE *v37; // x22

  v3 = *(a1 + 136);
  if ( v3 )
  {
    v7 = *(v3 - 8);
    if ( v7 )
    {
      v8 = 72 * v7;
      do
      {
        String::~String(v3 + v8 - 24);
        String::~String(v3 + v8 - 40);
        String::~String(v3 + v8 - 56);
        String::~String(v3 + v8 - 72);
        v8 -= 72;
      }
      while ( v8 );
    }
    ___ZdaPv((v3 - 8));
  }
  ClientGlobals = LogicDataTables::getClientGlobals();
  if ( !ClientGlobals || !*(ClientGlobals + 862) )
  {
    v12 = 0;
    v11 = a2;
    goto LABEL_19;
  }
  if ( a2 < 1 )
  {
    v11 = 0;
  }
  else
  {
    if ( a2 == 1 )
    {
      v10 = 0;
      v11 = 0;
    }
    else
    {
      v10 = a2 & 0xFFFFFFFE;
      v13 = 0;
      v14 = 0;
      v15 = (a3 + 136);
      v16 = v10;
      do
      {
        v17 = *(v15 - 72);
        v18 = *v15;
        v15 += 144;
        v16 -= 2;
        v13 += v17;
        v14 += v18;
      }
      while ( v16 );
      v11 = v14 + v13;
      if ( v10 == a2 )
        goto LABEL_18;
    }
    v19 = a2 - v10;
    v20 = (a3 + 72 * v10 + 64);
    do
    {
      v21 = *v20;
      v20 += 72;
      --v19;
      v11 += v21;
    }
    while ( v19 );
  }
LABEL_18:
  v12 = 1;
LABEL_19:
  v22 = 72LL * v11;
  v23 = !is_mul_ok(v11, 0x48u);
  v24 = __CFADD__(v22, 8);
  v25 = v22 + 8;
  v26 = v24;
  if ( v23 | v26 )
    v27 = -1;
  else
    v27 = v25;
  result = ___Znam(v27);
  *result = v11;
  v29 = result + 1;
  if ( v11 )
  {
    v30 = result + 1;
    do
    {
      String::String(v30);
      String::String(v30 + 2);
      String::String(v30 + 4);
      result = String::String(v30 + 6);
      v30 += 9;
    }
    while ( v30 != &v29[9 * v11] );
  }
  *(a1 + 136) = v29;
  *(a1 + 144) = v11;
  if ( a2 >= 1 )
  {
    v31 = a2;
    if ( (v12 & 1) != 0 )
    {
      v32 = 0;
      v33 = a3 + 32;
      if ( *(v33 + 32) )
        goto LABEL_33;
      while ( 1 )
      {
        --v31;
        v33 += 72;
        if ( !v31 )
          break;
        if ( *(v33 + 32) )
        {
LABEL_33:
          v34 = *(a1 + 136) + 72LL * v32;
          String::operator=(v34, v33 - 32);
          String::operator=(v34 + 16, v33 - 16);
          String::operator=(v34 + 32, v33);
          result = String::operator=(v34 + 48, v33 + 16);
          ++v32;
          *(v34 + 64) = *(v33 + 32);
        }
      }
    }
    else
    {
      v35 = a2 - 1LL;
      for ( i = 64; ; i += 72 )
      {
        v37 = &v29[i / 8];
        String::operator=((v37 - 64), a3 + i - 64);
        String::operator=((v37 - 48), a3 + i - 48);
        String::operator=((v37 - 32), a3 + i - 32);
        result = String::operator=((v37 - 16), a3 + i - 16);
        *v37 = *(a3 + i);
        if ( !v35 )
          break;
        v29 = *(a1 + 136);
        --v35;
      }
    }
  }
  return result;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000006EA4D8) ----------------------------------------------------
__int64 FacebookManager::destructInstance()
{
  __int64 result; // x0

  result = FacebookManager::sm_pInstance;
  if ( FacebookManager::sm_pInstance )
    result = (*(*FacebookManager::sm_pInstance + 8LL))(FacebookManager::sm_pInstance);
  FacebookManager::sm_pInstance = 0;
  return result;
}
// 11F7E68: using guessed type __int64 FacebookManager::sm_pInstance;

//----- (00000000006F5AA0) ----------------------------------------------------
FacebookConnection *__fastcall FacebookManager::logout(__int64 a1)
{
  FacebookConnection *result; // x0

  result = *(a1 + 8);
  if ( result )
    return FacebookConnection::logout(result);
  return result;
}
// 2664A0: using guessed type _QWORD FacebookConnection::logout(FacebookConnection *__hidden this);

//----- (00000000007105EC) ----------------------------------------------------
__int64 FacebookManager::isFacebookEnabled()
{
  char v0; // w8

  if ( (LogicVersion::isChinaVersion() & 1) != 0 || (BillingManager::isChina(BillingManager::sm_pInstance) & 1) != 0 )
    v0 = 0;
  else
    v0 = HomeScreen::isPlayerAgeGated() ^ 1;
  return v0 & 1;
}
// 11F0AB8: using guessed type __int64 BillingManager::sm_pInstance;

//----- (00000000007147F0) ----------------------------------------------------
FacebookConnection *__fastcall FacebookManager::bindFacebookID(__int64 a1)
{
  __int64 *v2; // x8
  __int64 v3; // x9
  __int64 v4; // x10
  __int64 v5; // x20
  __int64 v6; // x0
  FacebookConnection *result; // x0

  String::operator=(a1 + 56, a1 + 40);
  v2 = *(a1 + 160);
  v3 = *(a1 + 168);
  v4 = v3 - v2;
  if ( ((v3 - v2) >> 3) >= 1 )
  {
    v5 = 0;
    v6 = *v2;
    if ( *v2 )
      goto LABEL_5;
    while ( 1 )
    {
      v4 = v3 - v2;
      if ( ++v5 >= ((v3 - v2) >> 3) )
        break;
      v6 = v2[v5];
      if ( v6 )
      {
LABEL_5:
        (*(*v6 + 8LL))(v6);
        v2 = *(a1 + 160);
        v3 = *(a1 + 168);
      }
    }
  }
  if ( v4 )
    *(a1 + 168) = v2;
  result = *(a1 + 8);
  *(a1 + 18) = 0;
  if ( result )
    return FacebookConnection::requestFriends(result);
  return result;
}
// 6072C0: using guessed type _QWORD FacebookConnection::requestFriends(FacebookConnection *__hidden this);

//----- (00000000008F5424) ----------------------------------------------------
__int64 __fastcall FacebookManager::isLoggedIn(__int64 a1)
{
  return *(a1 + 16);
}

//----- (000000000093A7E8) ----------------------------------------------------
__int64 __fastcall FacebookManager::facebookLogout(__int64 result)
{
  *(result + 16) = 0;
  return result;
}
