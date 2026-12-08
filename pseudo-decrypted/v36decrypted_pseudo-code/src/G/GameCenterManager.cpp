//
// Group: GameCenterManager
// Total functions: 27
//

//----- (00000000001B42B4) ----------------------------------------------------
__int64 __fastcall GameCenterManager::authorize(__int64 result)
{
  GameCenter *v1; // x8

  if ( !*(result + 93) )
  {
    v1 = *(result + 8);
    *(result + 93) = 1;
    return GameCenter::authenticate(v1);
  }
  return result;
}
// 2C6044: using guessed type _QWORD GameCenter::authenticate(GameCenter *__hidden this);

//----- (000000000029DAE4) ----------------------------------------------------
bool __fastcall GameCenterManager::isLoadingFriends(_QWORD *a1)
{
  return a1[17] != a1[16] && a1[14] == a1[13];
}

//----- (00000000002C2D08) ----------------------------------------------------
void __fastcall GameCenterManager::gameCenterUserDetails(__int64 a1, int a2, __int64 a3)
{
  __int64 v5; // x23
  __int64 v6; // x24
  __int64 v7; // x8
  unsigned __int64 v8; // x26
  unsigned int v9; // w25
  __int64 v10; // x8
  unsigned __int64 v11; // x26
  __int64 v12; // x22
  unsigned int v13; // w25
  __int64 v14; // x26

  if ( a2 >= 1 )
  {
    v5 = 0;
    v6 = a2;
    do
    {
      v7 = *(a1 + 128);
      if ( *(a1 + 136) != v7 )
      {
        v8 = 0;
        v9 = 1;
        do
        {
          if ( String::equals(a3 + 32 * v5, v7 + 32 * v8) )
            String::operator=(*(a1 + 128) + 32 * v8 + 16, a3 + 32 * v5 + 16);
          v7 = *(a1 + 128);
          v8 = v9++;
        }
        while ( v8 < (*(a1 + 136) - v7) >> 5 );
      }
      v10 = *(a1 + 104);
      if ( *(a1 + 112) != v10 )
      {
        v11 = 0;
        v12 = a3 + 32 * v5 + 16;
        v13 = 1;
        do
        {
          if ( String::equals(a3 + 32 * v5, *(v10 + 8 * v11) + 8LL) )
          {
            v14 = 8 * v11;
            Friend::setFirstName(*(*(a1 + 104) + v14), v12);
            Friend::setFullName(*(*(a1 + 104) + v14), v12);
          }
          v10 = *(a1 + 104);
          v11 = v13++;
        }
        while ( v11 < (*(a1 + 112) - v10) >> 3 );
      }
      ++v5;
    }
    while ( v5 != v6 );
  }
  *(a1 + 95) = 1;
}

//----- (00000000002C2F10) ----------------------------------------------------
__int64 __fastcall GameCenterManager::refreshAchievement(__int64 a1, __int64 a2)
{
  __int64 result; // x0
  GameCenter *v5; // x20
  const String *Name; // x1

  result = LogicDataTables::getClientGlobals();
  if ( *(result + 876) )
  {
    if ( *(a1 + 92) )
    {
      result = String::equals(a1 + 16, a1 + 48);
      if ( (result & 1) != 0 && *(a1 + 16) >= 1 )
      {
        result = HomeMode::getInstance();
        if ( result )
        {
          HomeMode::getInstance();
          result = HomeMode::getPlayerAvatar();
          if ( result )
          {
            HomeMode::getInstance();
            HomeMode::getPlayerAvatar();
            result = LogicDataTables::getClientGlobals();
            if ( *(result + 878) )
            {
              v5 = *(a1 + 8);
              Name = LogicData::getName(a2);
              return GameCenter::reportAchievementProgress(v5, Name, 0.0);
            }
          }
        }
      }
    }
  }
  return result;
}
// 95A334: using guessed type _QWORD GameCenter::reportAchievementProgress(GameCenter *__hidden this, const String *, double);

//----- (00000000005087F4) ----------------------------------------------------
_QWORD *__fastcall GameCenterManager::clearInGameFriends(_QWORD *result)
{
  _QWORD **v1; // x8
  __int64 v2; // x9
  _QWORD *v3; // x19
  __int64 v4; // x10
  __int64 v5; // x20

  v1 = result[13];
  v2 = result[14];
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
        v1 = v3[13];
        v2 = v3[14];
      }
    }
  }
  if ( v4 )
    v3[14] = v1;
  return result;
}

//----- (0000000000593EE8) ----------------------------------------------------
void __fastcall GameCenterManager::gameCenterFriends(__int64 a1, int a2, __int64 a3)
{
  __int64 *v5; // x22
  __int64 v6; // x24
  __int64 v8; // x8
  __int64 v9; // x23
  __int64 v10; // x27
  __int64 v11; // x24
  __int64 v12; // x25
  __int64 v13; // x22
  _QWORD v14[2]; // [xsp+8h] [xbp-88h] BYREF
  _QWORD v15[2]; // [xsp+18h] [xbp-78h] BYREF
  _QWORD v16[3]; // [xsp+28h] [xbp-68h] BYREF

  v16[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v5 = (a1 + 128);
  v6 = *(a1 + 128);
  v8 = *(a1 + 136);
  if ( v8 != v6 )
  {
    do
    {
      v9 = v8 - 32;
      String::~String(v8 - 16);
      String::~String(v9);
      v8 = v9;
    }
    while ( v6 != v9 );
    *(a1 + 136) = v6;
  }
  if ( a2 >= 1 )
  {
    v10 = a2;
    v11 = a3;
    do
    {
      String::String(v15);
      String::String(v16);
      String::operator=(v15, v11);
      v12 = *(a1 + 136);
      if ( v12 == *(a1 + 144) )
      {
        std::vector<GameCenterPlayer>::__push_back_slow_path<GameCenterPlayer const&>(v5, v15);
      }
      else
      {
        String::String(*(a1 + 136), v15);
        String::String(v12 + 16, v16);
        *(a1 + 136) = v12 + 32;
      }
      String::~String(v16);
      String::~String(v15);
      --v10;
      v11 += 16;
    }
    while ( v10 );
  }
  v13 = *(a1 + 8);
  String::String(v14);
  GameCenter::requestDetails(v13, a2, a3, 0, v14);
  String::~String(v14);
  *(a1 + 96) = 0;
}
// 87E22C: using guessed type __int64 __fastcall GameCenter::requestDetails(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD);

//----- (00000000005DB2B8) ----------------------------------------------------
// Alternative name is '_ZN17GameCenterManagerC1Ev'
_QWORD *__fastcall GameCenterManager::GameCenterManager(__int64 a1)
{
  __int64 v1; // x20
  _QWORD *v3; // x20
  _QWORD *result; // x0

  v1 = a1 + 16;
  *a1 = off_D444F8;
  String::String((a1 + 16));
  String::String((a1 + 32));
  String::String((a1 + 48));
  String::String((a1 + 64));
  *(a1 + 160) = 0;
  *(a1 + 168) = 0;
  *(a1 + 176) = 0;
  *(a1 + 104) = 0u;
  *(a1 + 120) = 0u;
  *(a1 + 136) = 0u;
  *(a1 + 97) = 1;
  String::operator=(v1, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1137);
  String::operator=(a1 + 32, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1137);
  *(a1 + 8) = 0;
  *(a1 + 80) = 0;
  *(a1 + 88) = 0;
  *(a1 + 96) = 0;
  String::operator=(a1 + 48, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1137);
  String::operator=(a1 + 64, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1137);
  *(a1 + 152) = 0;
  *(a1 + 100) = -1;
  v3 = ___Znwm(0x10u);
  result = GameCenter::GameCenter(v3);
  *(a1 + 8) = v3;
  *v3 = a1;
  *(a1 + 93) = 0;
  return result;
}
// D444F8: using guessed type void (__fastcall *off_D444F8[2])(GameCenterManager *__hidden this);

//----- (00000000005E300C) ----------------------------------------------------
__int64 GameCenterManager::destructInstance()
{
  __int64 result; // x0

  result = GameCenterManager::sm_pInstance;
  if ( GameCenterManager::sm_pInstance )
    result = (*(*GameCenterManager::sm_pInstance + 8LL))(GameCenterManager::sm_pInstance);
  GameCenterManager::sm_pInstance = 0;
  return result;
}
// 11F0590: using guessed type __int64 GameCenterManager::sm_pInstance;

//----- (0000000000669B84) ----------------------------------------------------
__int64 __fastcall GameCenterManager::getBoundGameCenterId(__int64 a1)
{
  return a1 + 16;
}

//----- (000000000066A5A8) ----------------------------------------------------
bool __fastcall GameCenterManager::isLoggedInToGameCenter(__int64 a1)
{
  return *(a1 + 48) != 0;
}

//----- (00000000006B3948) ----------------------------------------------------
__int64 __fastcall GameCenterManager::init(__int64 a1, _DWORD *a2)
{
  __int64 result; // x0

  if ( *a2 && String::equals(a2, a1 + 48) )
  {
    GameCenterManager::boundAccount(a1);
    *(a1 + 95) = 0;
    return GameCenter::requestFriends(*(a1 + 8));
  }
  else
  {
    *(a1 + 80) = 0;
    String::operator=(a1 + 32, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1137);
    *(a1 + 88) = 0;
    String::operator=(a1 + 16, a2);
    *(a1 + 92) = 0;
    result = LogicDataTables::getClientGlobals();
    if ( result )
    {
      if ( *(result + 753) )
        *(a1 + 93) = 0;
    }
  }
  return result;
}
// 6DF880: using guessed type _QWORD GameCenter::requestFriends(GameCenter *__hidden this);

//----- (00000000006BD3E8) ----------------------------------------------------
_QWORD *__fastcall GameCenterManager::refreshFriends(_QWORD *result)
{
  _QWORD **v1; // x8
  __int64 v2; // x9
  _QWORD *v3; // x19
  __int64 v4; // x10
  __int64 v5; // x20

  v1 = result[13];
  v2 = result[14];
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
        v1 = v3[13];
        v2 = v3[14];
      }
    }
  }
  if ( v4 )
    v3[14] = v1;
  *(v3 + 96) = 0;
  *(v3 + 94) = 0;
  return result;
}

//----- (00000000006CC690) ----------------------------------------------------
__int64 __fastcall GameCenterManager::refreshGameCenterAchievements(__int64 result)
{
  *(result + 97) = 1;
  return result;
}

//----- (00000000006DACA4) ----------------------------------------------------
__int64 __fastcall GameCenterManager::update(__int64 result)
{
  __int64 v1; // x19

  v1 = result;
  if ( !*(result + 96) && *(result + 136) != *(result + 128) )
    result = GameCenterManager::askPlayingFriends(result);
  if ( *(v1 + 98) )
  {
    result = GUI::getInstance();
    if ( result )
    {
      GUI::getInstance();
      result = GameCenterManager::sendBindAccountMessage(v1, (v1 + 48), 0);
      *(v1 + 98) = 0;
    }
  }
  return result;
}
// 541FFC: using guessed type _QWORD GameCenterManager::sendBindAccountMessage(GameCenterManager *__hidden this, const String *, bool);
// 5D09B8: using guessed type _QWORD GameCenterManager::askPlayingFriends(GameCenterManager *__hidden this);

//----- (00000000006FB29C) ----------------------------------------------------
bool __fastcall GameCenterManager::isBoundWithGame(__int64 a1)
{
  return *(a1 + 16) > 0;
}

//----- (0000000000702854) ----------------------------------------------------
__int64 __fastcall GameCenterManager::isLoggedInWithWrongAccount(__int64 a1)
{
  int v1; // w8

  v1 = *(a1 + 48);
  if ( v1 )
    LOBYTE(v1) = *(a1 + 16) >= 1 && !String::equals(a1 + 16, a1 + 48);
  return v1 & 1;
}

//----- (000000000073E060) ----------------------------------------------------
void __fastcall GameCenterManager::clearGameCenterSignature(__int64 a1)
{
  __int64 v2; // x0
  void *v3; // x8
  void *v4; // x8

  v2 = *(a1 + 152);
  if ( v2 )
  {
    if ( *v2 )
    {
      ___ZdaPv(*v2);
      v2 = *(a1 + 152);
    }
    v3 = *(v2 + 32);
    *v2 = 0;
    if ( v3 )
    {
      ___ZdaPv(v3);
      v2 = *(a1 + 152);
    }
    v4 = *(v2 + 16);
    *(v2 + 32) = 0;
    if ( v4 )
    {
      ___ZdaPv(v4);
      v2 = *(a1 + 152);
    }
    *(v2 + 16) = 0;
    if ( v2 )
      ___ZdlPv(v2);
  }
  *(a1 + 152) = 0;
}

//----- (00000000007B98C8) ----------------------------------------------------
void __fastcall GameCenterManager::~GameCenterManager(void *a1)
{
  GameCenterManager::~GameCenterManager(a1);
  ___ZdlPv(a1);
}

//----- (00000000007F8F5C) ----------------------------------------------------
void __fastcall GameCenterManager::friendListReceived(__int64 a1, int *a2)
{
  __int64 *v4; // x8
  __int64 v5; // x9
  __int64 v6; // x10
  __int64 v7; // x21
  __int64 v8; // x0
  __int64 v9; // x28
  void *v10; // x22
  __int64 GamecenterId; // x0
  _QWORD *v12; // x23
  __int64 v13; // x8
  unsigned __int64 v14; // x21
  unsigned int v15; // w25
  char *v16; // x8
  char *v17; // x9
  _BYTE *v18; // x24
  signed __int64 v19; // x25
  __int64 v20; // x21
  __int64 v21; // x8
  unsigned __int64 v22; // x8
  unsigned __int64 v23; // x27
  char *v24; // x26
  char *v25; // x19
  char *v26; // x21
  _QWORD *v27; // x19
  int v28; // w8
  int *v29; // [xsp+10h] [xbp-70h]
  _BYTE v30[16]; // [xsp+18h] [xbp-68h] BYREF
  __int64 v31; // [xsp+28h] [xbp-58h]

  v31 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v4 = *(a1 + 104);
  v5 = *(a1 + 112);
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
        v4 = *(a1 + 104);
        v5 = *(a1 + 112);
      }
    }
  }
  if ( v6 )
    *(a1 + 112) = v4;
  if ( a2[3] >= 1 )
  {
    v9 = 0;
    v29 = a2;
    while ( 1 )
    {
      v10 = *(*a2 + 8 * v9);
      GamecenterId = FriendEntry::getGamecenterId(v10);
      if ( GamecenterId )
        String::String(v30, GamecenterId);
      else
        String::String(v30, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1137);
      v12 = ___Znwm(0x120u);
      Friend::Friend(v12);
      Friend::initFromFriendEntry(v12, v10);
      Friend::setGameCenterId(v12, v30);
      Friend::setLoadedFromGamecenter(v12, 1);
      v13 = *(a1 + 128);
      if ( *(a1 + 136) != v13 )
      {
        v14 = 0;
        v15 = 1;
        while ( !String::equals(v13 + 32 * v14, (v12 + 1)) )
        {
          v13 = *(a1 + 128);
          v14 = v15++;
          if ( v14 >= (*(a1 + 136) - v13) >> 5 )
            goto LABEL_20;
        }
        Friend::setFirstName(v12, *(a1 + 128) + 32 * v14 + 16);
        Friend::setFullName(v12, *(a1 + 128) + 32 * v14 + 16);
      }
LABEL_20:
      v17 = *(a1 + 112);
      v16 = *(a1 + 120);
      if ( v17 != v16 )
      {
        *v17 = v12;
        *(a1 + 112) = v17 + 8;
        if ( !v10 )
          goto LABEL_10;
        goto LABEL_38;
      }
      v18 = *(a1 + 104);
      v19 = v17 - v18;
      v20 = (v17 - v18) >> 3;
      if ( (v20 + 1) >> 61 )
        goto LABEL_43;
      v21 = v16 - v18;
      if ( (v21 >> 3) > 0xFFFFFFFFFFFFFFELL )
        break;
      v22 = v21 >> 2;
      if ( v22 >= v20 + 1 )
        v23 = v22;
      else
        v23 = v20 + 1;
      if ( v23 )
      {
        if ( v23 >> 61 )
LABEL_43:
          __abort();
        goto LABEL_32;
      }
      v24 = 0;
LABEL_33:
      v25 = &v24[8 * v20];
      v26 = &v24[8 * v23];
      *v25 = v12;
      v27 = v25 + 8;
      if ( v19 >= 1 )
        __memcpy(v24, v18, v19);
      *(a1 + 104) = v24;
      *(a1 + 112) = v27;
      a2 = v29;
      *(a1 + 120) = v26;
      if ( v18 )
        ___ZdlPv(v18);
      if ( !v10 )
        goto LABEL_10;
LABEL_38:
      FriendEntry::destruct(v10);
      String::~String(v10 + 128);
      ___ZdlPv(v10);
LABEL_10:
      String::~String(v30);
      if ( ++v9 >= a2[3] )
        goto LABEL_40;
    }
    v23 = 0x1FFFFFFFFFFFFFFFLL;
LABEL_32:
    v24 = ___Znwm(8 * v23);
    goto LABEL_33;
  }
LABEL_40:
  v28 = *(a1 + 100);
  *(a1 + 94) = 1;
  *(a1 + 100) = v28 + 1;
  if ( *a2 )
    ___ZdaPv(*a2);
  ___ZdlPv(a2);
}

//----- (00000000008A1B1C) ----------------------------------------------------
bool __fastcall GameCenterManager::isLoggedIn(__int64 a1)
{
  return *(a1 + 92) && String::equals(a1 + 16, a1 + 48);
}

//----- (00000000008A6824) ----------------------------------------------------
_QWORD *GameCenterManager::constructInstance()
{
  __int64 v0; // x19
  _QWORD *result; // x0

  v0 = ___Znwm(0xB8u);
  result = GameCenterManager::GameCenterManager(v0);
  GameCenterManager::sm_pInstance = v0;
  return result;
}
// 11F0590: using guessed type __int64 GameCenterManager::sm_pInstance;

//----- (00000000008A8E88) ----------------------------------------------------
void __fastcall GameCenterManager::boundAccount(__int64 a1)
{
  __int64 v2; // x0
  void *v3; // x8
  void *v4; // x8

  String::operator=(a1 + 16, a1 + 48);
  String::operator=(a1 + 32, a1 + 64);
  String::operator=(a1 + 64, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1137);
  v2 = *(a1 + 152);
  if ( v2 )
  {
    if ( *v2 )
    {
      ___ZdaPv(*v2);
      v2 = *(a1 + 152);
    }
    v3 = *(v2 + 32);
    *v2 = 0;
    if ( v3 )
    {
      ___ZdaPv(v3);
      v2 = *(a1 + 152);
    }
    v4 = *(v2 + 16);
    *(v2 + 32) = 0;
    if ( v4 )
    {
      ___ZdaPv(v4);
      v2 = *(a1 + 152);
    }
    *(v2 + 16) = 0;
    if ( v2 )
      ___ZdlPv(v2);
  }
  *(a1 + 152) = 0;
  *(a1 + 92) = 1;
}

//----- (00000000008EA244) ----------------------------------------------------
__int64 __fastcall GameCenterManager::requestFriendsFromGC(__int64 a1)
{
  GameCenter *v1; // x8

  v1 = *(a1 + 8);
  *(a1 + 95) = 0;
  return GameCenter::requestFriends(v1);
}
// 6DF880: using guessed type _QWORD GameCenter::requestFriends(GameCenter *__hidden this);

//----- (00000000008F0EAC) ----------------------------------------------------
void __fastcall GameCenterManager::gameCenterAuthentication(__int64 a1, char a2, __int64 a3, __int64 a4)
{
  __int64 v7; // x0
  void *v8; // x8
  void *v9; // x8
  __int64 v10; // x0
  size_t v11; // x23
  __int64 v12; // x22
  void *v13; // x0
  void *v14; // x0
  __int64 v15; // x8
  void *v16; // x0
  __int64 v17; // x23

  *(a1 + 98) = 0;
  if ( (a2 & 1) != 0 )
  {
    String::operator=(a1 + 48, a3);
    String::operator=(a1 + 64, a3 + 16);
    v7 = *(a1 + 152);
    if ( v7 )
    {
      if ( *v7 )
      {
        ___ZdaPv(*v7);
        v7 = *(a1 + 152);
      }
      v8 = *(v7 + 32);
      *v7 = 0;
      if ( v8 )
      {
        ___ZdaPv(v8);
        v7 = *(a1 + 152);
      }
      v9 = *(v7 + 16);
      *(v7 + 32) = 0;
      if ( v9 )
      {
        ___ZdaPv(v9);
        v7 = *(a1 + 152);
      }
      *(v7 + 16) = 0;
      if ( v7 )
        ___ZdlPv(v7);
    }
    *(a1 + 152) = 0;
    if ( a4 )
    {
      v10 = ___Znwm(0x38u);
      *(a1 + 152) = v10;
      v11 = *(a4 + 8);
      v12 = v10;
      v13 = ___Znam(v11);
      *v12 = v13;
      *(v12 + 8) = v11;
      __memcpy(v13, *a4, v11);
      LODWORD(v12) = *(a4 + 24);
      v14 = ___Znam(v12);
      v15 = *(a1 + 152);
      *(v15 + 16) = v14;
      *(v15 + 24) = v12;
      __memcpy(v14, *(a4 + 16), *(a4 + 24));
      LODWORD(v12) = *(a4 + 40);
      v16 = ___Znam(v12);
      v17 = *(a1 + 152);
      *(v17 + 32) = v16;
      *(v17 + 40) = v12;
      __memcpy(v16, *(a4 + 32), *(a4 + 40));
      *(v17 + 48) = *(a4 + 48);
    }
    if ( *(a1 + 16) >= 1 && String::equals(a1 + 16, a1 + 48) )
    {
      GameCenterManager::boundAccount(a1);
      *(a1 + 95) = 0;
      GameCenter::requestFriends(*(a1 + 8));
    }
    else
    {
      *(a1 + 98) = 1;
    }
  }
  else
  {
    String::operator=(a1 + 48, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1137);
    *(a1 + 92) = 0;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 6DF880: using guessed type _QWORD GameCenter::requestFriends(GameCenter *__hidden this);

//----- (00000000008FD8C8) ----------------------------------------------------
// Alternative name is '_ZN17GameCenterManagerD1Ev'
void __fastcall GameCenterManager::~GameCenterManager(__int64 a1)
{
  _QWORD *v1; // x20
  __int64 *v3; // x8
  __int64 v4; // x9
  __int64 v5; // x10
  __int64 v6; // x20
  __int64 v7; // x0
  __int64 v8; // x8
  __int64 v9; // x0
  void *v10; // x8
  void *v11; // x8
  void *v12; // x0
  __int64 v13; // x25
  __int64 v14; // x8
  __int64 v15; // x24
  void *v16; // x0
  void *v17; // x0

  v1 = *(a1 + 8);
  *a1 = off_D444F8;
  if ( v1 )
  {
    GameCenter::~GameCenter(v1);
    ___ZdlPv(v1);
  }
  v3 = *(a1 + 104);
  v4 = *(a1 + 112);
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
        v3 = *(a1 + 104);
        v4 = *(a1 + 112);
      }
    }
  }
  if ( v5 )
    *(a1 + 112) = v3;
  v8 = *(a1 + 160);
  if ( *(a1 + 168) != v8 )
    *(a1 + 168) = v8;
  v9 = *(a1 + 152);
  if ( v9 )
  {
    if ( *v9 )
    {
      ___ZdaPv(*v9);
      v9 = *(a1 + 152);
    }
    v10 = *(v9 + 32);
    *v9 = 0;
    if ( v10 )
    {
      ___ZdaPv(v10);
      v9 = *(a1 + 152);
    }
    v11 = *(v9 + 16);
    *(v9 + 32) = 0;
    if ( v11 )
    {
      ___ZdaPv(v11);
      v9 = *(a1 + 152);
    }
    *(v9 + 16) = 0;
    if ( v9 )
      ___ZdlPv(v9);
  }
  *(a1 + 152) = 0;
  *(a1 + 97) = 1;
  String::operator=(a1 + 16, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1137);
  String::operator=(a1 + 32, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1137);
  *(a1 + 8) = 0;
  *(a1 + 80) = 0;
  *(a1 + 88) = 0;
  *(a1 + 96) = 0;
  String::operator=(a1 + 48, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1137);
  String::operator=(a1 + 64, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1137);
  v12 = *(a1 + 160);
  *(a1 + 152) = 0;
  *(a1 + 100) = -1;
  if ( v12 )
  {
    *(a1 + 168) = v12;
    ___ZdlPv(v12);
  }
  v13 = *(a1 + 128);
  if ( v13 )
  {
    v14 = *(a1 + 136);
    if ( v14 == v13 )
    {
      v16 = *(a1 + 128);
    }
    else
    {
      do
      {
        v15 = v14 - 32;
        String::~String(v14 - 16);
        String::~String(v15);
        v14 = v15;
      }
      while ( v13 != v15 );
      v16 = *(a1 + 128);
    }
    *(a1 + 136) = v13;
    ___ZdlPv(v16);
  }
  v17 = *(a1 + 104);
  if ( v17 )
  {
    *(a1 + 112) = v17;
    ___ZdlPv(v17);
  }
  String::~String(a1 + 64);
  String::~String(a1 + 48);
  String::~String(a1 + 32);
  String::~String(a1 + 16);
}
// D444F8: using guessed type void (__fastcall *off_D444F8[2])(GameCenterManager *__hidden this);

//----- (0000000000906B5C) ----------------------------------------------------
bool __fastcall GameCenterManager::isFriendListLoaded(__int64 a1)
{
  return *(a1 + 94) && *(a1 + 95) != 0;
}

//----- (000000000095581C) ----------------------------------------------------
__int64 __fastcall GameCenterManager::sendBindAccountMessageToPendingAccount(String *a1, char a2)
{
  return GameCenterManager::sendBindAccountMessage(a1, a1 + 3, a2 & 1);
}
// 541FFC: using guessed type _QWORD GameCenterManager::sendBindAccountMessage(GameCenterManager *__hidden this, const String *, bool);
