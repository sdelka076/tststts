//
// Group: FriendsManager
// Total functions: 31
//

//----- (0000000000222F98) ----------------------------------------------------
__int64 __fastcall FriendsManager::findExistingFriend(__int64 a1, _DWORD *a2)
{
  __int64 *v2; // x21
  __int64 *v3; // x22
  __int64 v5; // x20
  __int64 v6; // t1

  v2 = *(a1 + 32);
  v3 = *(a1 + 40);
  if ( v2 == v3 )
    return 0;
  while ( 1 )
  {
    v6 = *v2++;
    v5 = v6;
    if ( LogicLong::equals(a2, *(v6 + 64)) )
      break;
    if ( v3 == v2 )
      return 0;
  }
  return v5;
}

//----- (000000000023D770) ----------------------------------------------------
// Alternative name is '_ZN14FriendsManagerC1Ev'
_QWORD *__fastcall FriendsManager::FriendsManager(__int64 a1)
{
  __int64 v1; // x20
  __int64 v3; // x20
  __int64 v4; // x20
  _QWORD *result; // x0

  v1 = a1 + 16;
  String::String((a1 + 16));
  *(a1 + 60) = 0;
  *(a1 + 64) = 0;
  *a1 = 0;
  *(a1 + 8) = 0;
  *(a1 + 40) = 0;
  *(a1 + 48) = 0;
  *(a1 + 32) = 0;
  *(a1 + 56) = 0;
  String::operator=(v1, &str_8_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1048);
  *(a1 + 68) = 0;
  *(a1 + 72) = 0;
  *(a1 + 96) = 0;
  *(a1 + 104) = 0;
  *(a1 + 112) = 0;
  *(a1 + 120) = 0;
  *(a1 + 84) = 0;
  *(a1 + 76) = 0;
  v3 = ___Znwm(0x38u);
  ImageSet::ImageSet(v3);
  *a1 = v3;
  v4 = ___Znwm(0x40u);
  result = HTTPQueue::HTTPQueue(v4, 2, 0);
  *(a1 + 8) = v4;
  return result;
}

//----- (000000000026BB70) ----------------------------------------------------
__int64 __fastcall FriendsManager::removeSuggestion(__int64 result, _DWORD *a2)
{
  __int64 v2; // x8
  __int64 v3; // x19
  int v5; // w21
  _DWORD *AvatarId; // x0
  __int64 *v7; // x11
  int v8; // w9
  __int64 v9; // x10
  int v10; // w8
  unsigned __int64 v11; // x9
  __int64 v12; // x12
  __int64 v13; // x10
  _OWORD *v14; // x12
  __int64 v15; // x13
  __int128 v16; // q1
  _QWORD *v17; // x9

  v2 = *(result + 96);
  v3 = result;
  if ( *(v2 + 12) >= 1 )
  {
    v5 = 0;
    do
    {
      AvatarId = FriendEntry::getAvatarId(*(*(*v2 + 8LL * v5) + 8LL));
      result = LogicLong::equals(AvatarId, a2);
      if ( (result & 1) != 0 )
      {
        v7 = *(v3 + 96);
        v8 = *(v7 + 3);
        v9 = *v7;
        v10 = v8 - 1 - v5;
        *(v7 + 3) = v8 - 1;
        if ( v8 - 1 <= v5 || v10 < 1 )
          goto LABEL_4;
        v11 = (v8 - v5 - 2) + 1LL;
        v12 = v9 + 8LL * v5;
        if ( v11 >= 4 )
        {
          v10 -= v11 & 0xFFFFFFFC;
          v13 = v12 + 8 * (v11 & 0x1FFFFFFFCLL);
          v14 = (v12 + 16);
          v15 = v11 & 0x1FFFFFFFCLL;
          do
          {
            v16 = *(v14 + 8);
            v15 -= 4;
            *(v14 - 1) = *(v14 - 8);
            *v14 = v16;
            v14 += 2;
          }
          while ( v15 );
          if ( v11 == (v11 & 0x1FFFFFFFCLL) )
            goto LABEL_4;
        }
        else
        {
          v13 = v9 + 8LL * v5;
        }
        v17 = (v13 + 8);
        do
        {
          --v10;
          *(v17 - 1) = *v17;
          ++v17;
        }
        while ( v10 > 0 );
      }
      else
      {
        ++v5;
      }
LABEL_4:
      v2 = *(v3 + 96);
    }
    while ( v5 < *(v2 + 12) );
  }
  ++*(v3 + 104);
  return result;
}

//----- (0000000000272E98) ----------------------------------------------------
bool __fastcall FriendsManager::shouldShowClanInvite(__int64 a1, _DWORD *a2)
{
  __int64 *v4; // x21
  __int64 *v5; // x22
  __int64 v6; // x20
  _DWORD *v7; // x0

  LogicDataTables::getGlobals();
  v4 = *(a1 + 32);
  v5 = *(a1 + 40);
  if ( v4 == v5 )
    return 0;
  while ( 1 )
  {
    v6 = *v4;
    if ( *v4 )
    {
      v7 = *(v6 + 64);
      if ( v7 )
      {
        if ( LogicLong::equals(v7, a2) )
          break;
      }
    }
    if ( v5 == ++v4 )
      return 0;
  }
  return Friend::getFriendState(v6) == 4;
}

//----- (000000000027F47C) ----------------------------------------------------
void __usercall FriendsManager::startProfilePictureDownload(__int64 a1@<X0>, unsigned int *a2@<X1>, __int64 a3@<X8>)
{
  __int64 PlayerAvatar; // x0
  _DWORD *Id; // x0
  _BYTE *v8; // x8
  _BYTE *v9; // x24
  signed __int64 v10; // x23
  char *v11; // x0
  char *v12; // x22
  char *v13; // x26
  char *v14; // x24
  int *v15; // x23
  char *v16; // x27
  __int64 v17; // x28
  __int64 v18; // t1
  __int64 Instance; // x0
  __int64 *v20; // x23
  __int64 *v21; // x24
  int *v22; // x22
  __int64 v23; // x26
  __int64 v24; // t1
  _BYTE *v25; // x8
  _BYTE *v26; // x24
  signed __int64 v27; // x23
  char *v28; // x0
  char *v29; // x22
  char *v30; // x26
  char *v31; // x24
  int *v32; // x23
  char *v33; // x27
  __int64 v34; // x28
  __int64 v35; // t1
  _BYTE *v36; // x8
  _BYTE *v37; // x24
  signed __int64 v38; // x23
  char *v39; // x0
  char *v40; // x22
  char *v41; // x26
  char *v42; // x24
  int *v43; // x23
  char *v44; // x27
  __int64 v45; // x28
  __int64 v46; // t1
  int v47; // [xsp+0h] [xbp-B0h]
  _DWORD v48[4]; // [xsp+8h] [xbp-A8h] BYREF
  _QWORD v49[2]; // [xsp+18h] [xbp-98h] BYREF
  _DWORD v50[4]; // [xsp+28h] [xbp-88h] BYREF
  _QWORD v51[2]; // [xsp+38h] [xbp-78h] BYREF
  _QWORD v52[3]; // [xsp+48h] [xbp-68h] BYREF

  v52[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Path::tempPath(v50);
  LogicLong::getHigherInt(a2);
  LogicLong::getLowerInt(a2);
  String::format(v49, "profile_pic_%d-%d", v47, v48[0]);
  if ( String::endsWith(v50, "/") || String::startsWith(v49, "/") )
  {
    operator+(v50, v49, v51);
  }
  else if ( v50[0] )
  {
    operator+(v50, "/", v52);
    operator+(v52, v49, v51);
    String::~String(v52);
  }
  else
  {
    String::String(v51, v49);
  }
  String::~String(v49);
  String::~String(v50);
  String::String(v48, &str_8_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1048);
  HomeMode::getInstance();
  PlayerAvatar = HomeMode::getPlayerAvatar();
  Id = LogicClientAvatar::getId(PlayerAvatar);
  if ( LogicLong::equals(a2, Id) )
  {
    String::operator=(v48, a1 + 16);
    if ( !v48[0] )
      goto LABEL_62;
    goto LABEL_61;
  }
  v9 = *(FacebookManager::sm_pInstance + 160);
  v8 = *(FacebookManager::sm_pInstance + 168);
  v10 = v8 - v9;
  if ( v8 == v9 )
  {
    v12 = 0;
    v14 = 0;
    v13 = 0;
  }
  else
  {
    if ( (v10 >> 3) >> 61 )
      goto LABEL_64;
    v11 = ___Znwm(v10);
    v12 = v11;
    if ( v10 < 1 )
    {
      v14 = v11;
      v13 = v11;
    }
    else
    {
      __memcpy(v11, v9, v10);
      v13 = &v12[v10];
      v14 = v12;
    }
  }
  v15 = &LogicStringUtil::Empty;
  if ( v14 != v13 )
  {
    v16 = v14;
    while ( 1 )
    {
      v18 = *v16;
      v16 += 8;
      v17 = v18;
      if ( LogicLong::equals(*(v18 + 64), a2) )
        break;
      if ( v13 == v16 )
        goto LABEL_21;
    }
    v15 = (v17 + 32);
  }
LABEL_21:
  String::operator=(v48, v15);
  if ( v14 )
    ___ZdlPv(v12);
  if ( !v48[0] )
  {
    Instance = TencentManager::getInstance();
    v20 = *(Instance + 40);
    v21 = *(Instance + 48);
    v22 = &LogicStringUtil::Empty;
    if ( v20 != v21 )
    {
      while ( 1 )
      {
        v24 = *v20++;
        v23 = v24;
        if ( LogicLong::equals(*(v24 + 64), a2) )
          break;
        if ( v21 == v20 )
          goto LABEL_30;
      }
      v22 = (v23 + 32);
    }
LABEL_30:
    String::operator=(v48, v22);
    if ( !v48[0] )
    {
      v26 = *(LineManager::sm_pInstance + 128);
      v25 = *(LineManager::sm_pInstance + 136);
      v27 = v25 - v26;
      if ( v25 == v26 )
      {
        v29 = 0;
        v31 = 0;
        v30 = 0;
      }
      else
      {
        if ( (v27 >> 3) >> 61 )
          goto LABEL_64;
        v28 = ___Znwm(v27);
        v29 = v28;
        if ( v27 < 1 )
        {
          v31 = v28;
          v30 = v28;
        }
        else
        {
          __memcpy(v28, v26, v27);
          v30 = &v29[v27];
          v31 = v29;
        }
      }
      v32 = &LogicStringUtil::Empty;
      if ( v31 != v30 )
      {
        v33 = v31;
        while ( 1 )
        {
          v35 = *v33;
          v33 += 8;
          v34 = v35;
          if ( LogicLong::equals(*(v35 + 64), a2) )
            break;
          if ( v30 == v33 )
            goto LABEL_43;
        }
        v32 = (v34 + 32);
      }
LABEL_43:
      String::operator=(v48, v32);
      if ( v31 )
        ___ZdlPv(v29);
      if ( !v48[0] )
      {
        v37 = *(KakaoManager::sm_pInstance + 120);
        v36 = *(KakaoManager::sm_pInstance + 128);
        v38 = v36 - v37;
        if ( v36 == v37 )
        {
          v40 = 0;
          v42 = 0;
          v41 = 0;
LABEL_52:
          v43 = &LogicStringUtil::Empty;
          if ( v42 != v41 )
          {
            v44 = v42;
            while ( 1 )
            {
              v46 = *v44;
              v44 += 8;
              v45 = v46;
              if ( LogicLong::equals(*(v46 + 64), a2) )
                break;
              if ( v41 == v44 )
                goto LABEL_58;
            }
            v43 = (v45 + 32);
          }
LABEL_58:
          String::operator=(v48, v43);
          if ( v42 )
            ___ZdlPv(v40);
          goto LABEL_60;
        }
        if ( !((v38 >> 3) >> 61) )
        {
          v39 = ___Znwm(v38);
          v40 = v39;
          if ( v38 < 1 )
          {
            v42 = v39;
            v41 = v39;
          }
          else
          {
            __memcpy(v39, v37, v38);
            v41 = &v40[v38];
            v42 = v40;
          }
          goto LABEL_52;
        }
LABEL_64:
        __abort();
      }
    }
  }
LABEL_60:
  if ( !v48[0] )
  {
LABEL_62:
    String::String(a3, &str_8_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1048);
    goto LABEL_63;
  }
LABEL_61:
  HTTPQueue::downloadFile(*(a1 + 8), v48, v51);
  String::String(a3, v51);
LABEL_63:
  String::~String(v48);
  String::~String(v51);
}
// 27F4E4: variable 'v47' is possibly undefined
// 11F04F0: using guessed type __int64 LineManager::sm_pInstance;
// 11F2D30: using guessed type int LogicStringUtil::Empty;
// 11F7E68: using guessed type __int64 FacebookManager::sm_pInstance;
// 11FBC98: using guessed type __int64 KakaoManager::sm_pInstance;

//----- (0000000000280C14) ----------------------------------------------------
int *__fastcall FriendsManager::findFriendProfileImageId(_DWORD *a1, __int64 **a2)
{
  __int64 *v2; // x21
  __int64 *v3; // x22
  int *v5; // x19
  __int64 v6; // x23
  __int64 v7; // t1

  v2 = *a2;
  v3 = a2[1];
  if ( *a2 == v3 )
    return &LogicStringUtil::Empty;
  v5 = &LogicStringUtil::Empty;
  while ( 1 )
  {
    v7 = *v2++;
    v6 = v7;
    if ( LogicLong::equals(*(v7 + 64), a1) )
      break;
    if ( v3 == v2 )
      return v5;
  }
  return (v6 + 48);
}
// 11F2D30: using guessed type int LogicStringUtil::Empty;

//----- (0000000000281E80) ----------------------------------------------------
_QWORD *__fastcall FriendsManager::getFriendsWithState(__int64 a1, int a2)
{
  _QWORD *v4; // x0
  __int64 *v5; // x24
  __int64 *v6; // x25
  _QWORD *v7; // x21
  unsigned __int64 v8; // x19
  void *v9; // x23
  _QWORD *v10; // x20
  int v11; // w28
  int v12; // w27
  int v13; // w26
  __int64 v14; // x22
  int v15; // w25
  __int64 v16; // x0
  unsigned __int64 v17; // x0
  __int64 v18; // x8
  __int64 v19; // x10
  __int64 v20; // x8
  __int64 *v21; // x8
  _QWORD *v22; // x9
  __int64 v23; // t1
  __int64 v24; // x9
  _OWORD *v25; // x12
  __int128 *v26; // x13
  __int64 v27; // x14
  __int128 v28; // q0
  __int128 v29; // q1
  __int64 *v31; // [xsp+8h] [xbp-68h]
  unsigned __int64 v32; // [xsp+10h] [xbp-60h]
  _QWORD *v33; // [xsp+18h] [xbp-58h]

  v4 = ___Znwm(0x10u);
  *v4 = 0;
  v4[1] = 0;
  v33 = v4;
  v5 = *(a1 + 32);
  v6 = *(a1 + 40);
  if ( v5 != v6 )
  {
    v7 = 0;
    v8 = 0;
    v9 = 0;
    v10 = 0;
    v11 = 0;
    v12 = 0;
    v31 = v6;
    v32 = 0;
    while ( 1 )
    {
      v14 = *v5;
      if ( Friend::getFriendState(*v5) != a2 )
        goto LABEL_5;
      v15 = a2;
      if ( v12 == v11 )
      {
        v13 = 2 * v11 ? 2 * v11 : 5;
        if ( v11 < v13 )
          break;
      }
      v13 = v11;
LABEL_4:
      v11 = v13;
      a2 = v15;
      v6 = v31;
      *(v33 + 3) = v12 + 1;
      v7[v12] = v14;
      v9 = v7;
      v10 = v7;
      ++v12;
      v32 = v8;
LABEL_5:
      if ( ++v5 == v6 )
        return v33;
    }
    if ( v13 >> 61 )
      v16 = -1;
    else
      v16 = 8LL * v13;
    v17 = ___Znam(v16);
    v18 = (v11 - 1);
    v7 = v17;
    if ( v11 < 1 )
    {
LABEL_22:
      if ( v10 )
        ___ZdaPv(v9);
      v8 = v7;
      *v33 = v7;
      *(v33 + 2) = v13;
      goto LABEL_4;
    }
    v19 = v18 + 1;
    if ( (v18 + 1) >= 4 && ((v20 = v18, v17 >= &v10[v20 + 1]) || v32 >= v17 + v20 * 8 + 8) )
    {
      v24 = v19 & 0x1FFFFFFFCLL;
      v25 = (v17 + 16);
      v11 -= v19 & 0xFFFFFFFC;
      v21 = &v10[v24];
      v22 = (v17 + v24 * 8);
      v26 = (v10 + 2);
      v27 = v19 & 0x1FFFFFFFCLL;
      do
      {
        v28 = *(v26 - 1);
        v29 = *v26;
        v27 -= 4;
        v26 += 2;
        *(v25 - 1) = v28;
        *v25 = v29;
        v25 += 2;
      }
      while ( v27 );
      if ( v19 == (v19 & 0x1FFFFFFFCLL) )
        goto LABEL_21;
    }
    else
    {
      v21 = v10;
      v22 = v17;
    }
    do
    {
      v23 = *v21++;
      --v11;
      *v22++ = v23;
    }
    while ( v11 > 0 );
LABEL_21:
    v9 = *v33;
    v10 = *v33;
    goto LABEL_22;
  }
  return v33;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000002DB004) ----------------------------------------------------
_QWORD *FriendsManager::constructInstance()
{
  __int64 v0; // x0
  __int64 v1; // x20
  __int64 v2; // x19
  __int64 v3; // x20
  __int64 v4; // x20
  _QWORD *result; // x0

  v0 = ___Znwm(0x80u);
  v1 = v0 + 16;
  v2 = v0;
  String::String((v0 + 16));
  *(v2 + 60) = 0;
  *(v2 + 64) = 0;
  *v2 = 0;
  *(v2 + 8) = 0;
  *(v2 + 40) = 0;
  *(v2 + 48) = 0;
  *(v2 + 32) = 0;
  *(v2 + 56) = 0;
  String::operator=(v1, &str_8_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1048);
  *(v2 + 68) = 0;
  *(v2 + 72) = 0;
  *(v2 + 96) = 0;
  *(v2 + 104) = 0;
  *(v2 + 112) = 0;
  *(v2 + 120) = 0;
  *(v2 + 84) = 0;
  *(v2 + 76) = 0;
  v3 = ___Znwm(0x38u);
  ImageSet::ImageSet(v3);
  *v2 = v3;
  v4 = ___Znwm(0x40u);
  result = HTTPQueue::HTTPQueue(v4, 2, 0);
  *(v2 + 8) = v4;
  FriendsManager::sm_pInstance = v2;
  return result;
}
// 11F2AE0: using guessed type __int64 FriendsManager::sm_pInstance;

//----- (00000000002E5848) ----------------------------------------------------
__int64 __fastcall FriendsManager::getFriendStatus(__int64 a1, _DWORD *a2)
{
  __int64 *v2; // x21
  __int64 *v3; // x22
  __int64 v5; // x20
  _DWORD *v6; // x0

  v2 = *(a1 + 32);
  v3 = *(a1 + 40);
  if ( v2 != v3 )
  {
    v5 = *v2;
    if ( *v2 )
      goto LABEL_5;
    while ( v3 != ++v2 )
    {
      v5 = *v2;
      if ( *v2 )
      {
LABEL_5:
        v6 = *(v5 + 64);
        if ( v6 && LogicLong::equals(v6, a2) )
          return Friend::getFriendState(v5);
      }
    }
  }
  return 1;
}

//----- (0000000000396710) ----------------------------------------------------
_QWORD *__usercall FriendsManager::getFriends@<X0>(_QWORD *result@<X0>, _QWORD *a2@<X8>)
{
  _BYTE *v3; // x8
  _BYTE *v4; // x21
  signed __int64 v5; // x20
  _QWORD *v6; // x22

  *a2 = 0;
  a2[1] = 0;
  a2[2] = 0;
  v4 = result[4];
  v3 = result[5];
  v5 = v3 - v4;
  if ( v3 != v4 )
  {
    if ( (v5 >> 3) >> 61 )
      __abort();
    result = ___Znwm(v5);
    v6 = result;
    *a2 = result;
    a2[1] = result;
    a2[2] = &result[v5 >> 3];
    if ( v5 >= 1 )
    {
      result = __memcpy(result, v4, v5);
      v6 = (v6 + v5);
    }
    a2[1] = v6;
  }
  return result;
}

//----- (00000000003F0FF0) ----------------------------------------------------
__int64 __fastcall FriendsManager::receiveExternalFriendRequestToken(__int64 a1, __int64 a2)
{
  void *v2; // x21
  __int64 Instance; // x0
  int ServerTimeInSecondsSinceEpoch; // w20
  __int64 result; // x0

  v2 = *(a1 + 80);
  if ( v2 )
  {
    String::~String(*(a1 + 80));
    ___ZdlPv(v2);
  }
  *(a1 + 80) = a2;
  Instance = HomeMode::getInstance();
  ServerTimeInSecondsSinceEpoch = LogicHomeMode::getServerTimeInSecondsSinceEpoch(*(Instance + 48), 0);
  result = LogicDataTables::getClientGlobals();
  *(a1 + 88) = *(result + 1424) + ServerTimeInSecondsSinceEpoch;
  return result;
}

//----- (000000000043CFD8) ----------------------------------------------------
void __fastcall FriendsManager::updateFriend(__int64 a1, char a2, __int64 a3)
{
  __int64 AvatarId; // x0
  __int64 *v6; // x22
  __int64 *v7; // x24
  _DWORD *v8; // x21
  __int64 v9; // x23
  __int64 v10; // t1
  int v11; // w22
  int FriendState; // w21
  _DWORD *v13; // x0
  _QWORD *v14; // x22
  char *v15; // x8
  char *v16; // x9
  _BYTE *v17; // x23
  signed __int64 v18; // x24
  __int64 v19; // x26
  __int64 v20; // x8
  unsigned __int64 v21; // x8
  unsigned __int64 v22; // x27
  char *v23; // x25
  char *v24; // x28
  _QWORD *v25; // x28

  if ( (a2 & 1) == 0 )
    *(a1 + 56) = 1;
  AvatarId = FriendEntry::getAvatarId(a3);
  v6 = *(a1 + 32);
  v7 = *(a1 + 40);
  if ( v6 == v7 )
    goto LABEL_17;
  v8 = AvatarId;
  while ( 1 )
  {
    v10 = *v6++;
    v9 = v10;
    if ( LogicLong::equals(v8, *(v10 + 64)) )
      break;
    if ( v7 == v6 )
      goto LABEL_17;
  }
  if ( !v9 )
  {
LABEL_17:
    FriendState = FriendEntry::getFriendState(a3);
    v14 = ___Znwm(0x120u);
    Friend::Friend(v14);
    Friend::initFromFriendEntry(v14, a3);
    v16 = *(a1 + 40);
    v15 = *(a1 + 48);
    if ( v16 != v15 )
    {
      *v16 = v14;
      *(a1 + 40) = v16 + 8;
      goto LABEL_35;
    }
    v17 = *(a1 + 32);
    v18 = v16 - v17;
    v19 = (v16 - v17) >> 3;
    if ( (v19 + 1) >> 61 )
LABEL_26:
      __abort();
    v20 = v15 - v17;
    if ( (v20 >> 3) > 0xFFFFFFFFFFFFFFELL )
    {
      v22 = 0x1FFFFFFFFFFFFFFFLL;
    }
    else
    {
      v21 = v20 >> 2;
      if ( v21 >= v19 + 1 )
        v22 = v21;
      else
        v22 = v19 + 1;
      if ( !v22 )
      {
        v23 = 0;
        goto LABEL_31;
      }
      if ( v22 >> 61 )
        goto LABEL_26;
    }
    v23 = ___Znwm(8 * v22);
LABEL_31:
    v24 = &v23[8 * v19];
    *v24 = v14;
    v25 = v24 + 8;
    if ( v18 >= 1 )
      __memcpy(v23, v17, v18);
    *(a1 + 32) = v23;
    *(a1 + 40) = v25;
    *(a1 + 48) = &v23[8 * v22];
    if ( v17 )
      ___ZdlPv(v17);
LABEL_35:
    v11 = -1;
    if ( FriendState == -1 )
      goto LABEL_36;
    goto LABEL_10;
  }
  v11 = Friend::getFriendState(v9);
  FriendState = FriendEntry::getFriendState(a3);
  Friend::setFriendState(v9, FriendState);
  *(v9 + 252) = FriendEntry::getFriendReason(a3);
  *(v9 + 256) = FriendEntry::getFriendReasonDetails(a3);
  if ( FriendState == v11 )
    goto LABEL_36;
LABEL_10:
  if ( v11 != 3 )
  {
    if ( v11 == 4 )
      --*(a1 + 64);
    if ( FriendState != 3 )
      goto LABEL_14;
LABEL_28:
    ++*(a1 + 60);
    goto LABEL_36;
  }
  --*(a1 + 60);
  if ( FriendState == 3 )
    goto LABEL_28;
LABEL_14:
  if ( FriendState == 4 )
  {
    ++*(a1 + 64);
    v13 = FriendEntry::getAvatarId(a3);
    if ( LogicLong::equals(v13, *(a1 + 112)) )
      *(a1 + 120) = 1;
  }
LABEL_36:
  ++*(a1 + 68);
}

//----- (0000000000509E74) ----------------------------------------------------
void __fastcall FriendsManager::update(__int64 *a1)
{
  HTTPQueue::update(a1[1]);
  ImageSet::load(*a1);
  ImageSet::clear(*a1);
}

//----- (000000000054DAF8) ----------------------------------------------------
_QWORD *__fastcall FriendsManager::clearfriends(_QWORD *result)
{
  _QWORD **v1; // x20
  _QWORD **v2; // x21
  _QWORD *v3; // x19

  v1 = result[4];
  v2 = result[5];
  v3 = result;
  if ( v1 != v2 )
  {
    do
    {
      result = *v1;
      if ( *v1 )
        result = (*(*result + 8LL))(result);
      ++v1;
    }
    while ( v2 != v1 );
    v1 = v3[4];
  }
  v3[5] = v1;
  *(v3 + 15) = 0;
  *(v3 + 16) = 0;
  return result;
}

//----- (0000000000574810) ----------------------------------------------------
bool __fastcall FriendsManager::isExternalFriendRequestEnabled(__int64 a1, int a2)
{
  return a2 != 1 || ReferralURL::canShareThroughLine();
}

//----- (00000000006076E8) ----------------------------------------------------
int *__fastcall FriendsManager::startSCIDProfileImageLoading(__int64 a1, _DWORD *a2)
{
  __int64 PlayerAvatar; // x0
  _DWORD *Id; // x0
  int *v5; // x20
  __int64 *v6; // x22
  __int64 *v7; // x23
  __int64 v8; // x24
  __int64 v9; // t1

  HomeMode::getInstance();
  PlayerAvatar = HomeMode::getPlayerAvatar();
  Id = LogicClientAvatar::getId(PlayerAvatar);
  if ( LogicLong::equals(a2, Id) )
  {
    v5 = (GameSCIDManager::sm_pInstance + 21);
    if ( !*(GameSCIDManager::sm_pInstance + 42) )
      return v5;
    goto LABEL_8;
  }
  v6 = GameSCIDManager::sm_pInstance[42];
  v7 = GameSCIDManager::sm_pInstance[43];
  v5 = &LogicStringUtil::Empty;
  if ( v6 == v7 )
  {
LABEL_7:
    if ( !LogicStringUtil::Empty )
      return v5;
LABEL_8:
    GameSCIDManager::loadAvatarImageWithId(GameSCIDManager::sm_pInstance, v5);
    return v5;
  }
  while ( 1 )
  {
    v9 = *v6++;
    v8 = v9;
    if ( LogicLong::equals(*(v9 + 64), a2) )
      break;
    if ( v7 == v6 )
      goto LABEL_7;
  }
  v5 = (v8 + 48);
  if ( *(v8 + 48) )
    goto LABEL_8;
  return v5;
}
// 11F2D30: using guessed type int LogicStringUtil::Empty;
// 120AD60: using guessed type _QWORD *GameSCIDManager::sm_pInstance;

//----- (00000000006306AC) ----------------------------------------------------
void __fastcall FriendsManager::~FriendsManager(__int64 a1)
{
  _QWORD *v2; // x20
  _QWORD *v3; // x21
  void *v4; // x0
  void *v5; // x20
  char **v6; // x20
  void *v7; // x20
  void *v8; // x0

  FriendsManager::destroyFriendSuggestions(a1);
  v2 = *(a1 + 32);
  v3 = *(a1 + 40);
  if ( v2 != v3 )
  {
    do
    {
      if ( *v2 )
        (*(**v2 + 8LL))(*v2);
      ++v2;
    }
    while ( v3 != v2 );
    v2 = *(a1 + 32);
  }
  v4 = *(a1 + 112);
  *(a1 + 40) = v2;
  *(a1 + 60) = 0;
  *(a1 + 64) = 0;
  if ( v4 )
    ___ZdlPv(v4);
  v5 = *(a1 + 80);
  *(a1 + 112) = 0;
  if ( v5 )
  {
    String::~String(v5);
    ___ZdlPv(v5);
  }
  v6 = *(a1 + 8);
  *(a1 + 80) = 0;
  if ( v6 )
  {
    HTTPQueue::~HTTPQueue(v6);
    ___ZdlPv(v6);
  }
  v7 = *a1;
  if ( *a1 )
  {
    ImageSet::~ImageSet(*a1);
    ___ZdlPv(v7);
  }
  *(a1 + 56) = 0;
  *(a1 + 60) = 0;
  *(a1 + 64) = 0;
  *a1 = 0;
  *(a1 + 8) = 0;
  String::operator=(a1 + 16, &str_8_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1048);
  v8 = *(a1 + 32);
  *(a1 + 68) = 0;
  *(a1 + 72) = 0;
  *(a1 + 96) = 0;
  *(a1 + 104) = 0;
  *(a1 + 112) = 0;
  *(a1 + 120) = 0;
  *(a1 + 84) = 0;
  *(a1 + 76) = 0;
  if ( v8 )
  {
    *(a1 + 40) = v8;
    ___ZdlPv(v8);
  }
  String::~String(a1 + 16);
}

//----- (000000000065878C) ----------------------------------------------------
int *__fastcall FriendsManager::findFriendProfilePicUrl(_DWORD *a1, __int64 **a2)
{
  __int64 *v2; // x21
  __int64 *v3; // x22
  int *v5; // x19
  __int64 v6; // x23
  __int64 v7; // t1

  v2 = *a2;
  v3 = a2[1];
  if ( *a2 == v3 )
    return &LogicStringUtil::Empty;
  v5 = &LogicStringUtil::Empty;
  while ( 1 )
  {
    v7 = *v2++;
    v6 = v7;
    if ( LogicLong::equals(*(v7 + 64), a1) )
      break;
    if ( v3 == v2 )
      return v5;
  }
  return (v6 + 32);
}
// 11F2D30: using guessed type int LogicStringUtil::Empty;

//----- (000000000068FAC8) ----------------------------------------------------
__int64 __fastcall FriendsManager::consumeDeepLinkFriendId(__int64 a1)
{
  __int64 result; // x0

  if ( !*(a1 + 120) )
    return 0;
  result = *(a1 + 112);
  if ( result )
  {
    *(a1 + 112) = 0;
    *(a1 + 120) = 0;
  }
  return result;
}

//----- (00000000006F958C) ----------------------------------------------------
__int64 __fastcall FriendsManager::acceptFriendWithToken(
        __int64 a1,
        _QWORD *a2,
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
  _QWORD *v42; // x20
  __int64 v43; // x23
  void *v44; // x0
  __int64 v45; // x2
  __int64 v46; // x3
  __int64 v47; // x4
  __int64 v48; // x5
  __int64 v49; // x6
  __int64 v50; // x7

  v42 = ___Znwm(0x98u);
  AcceptTokenFriendMessage::AcceptTokenFriendMessage(v42);
  FriendAvatarBaseMessage::setAvatarId(v42, a2);
  v43 = ___Znwm(0x10u);
  String::String(v43, a3);
  AcceptTokenFriendMessage::setToken(v42, v43);
  v44 = *(a1 + 112);
  if ( v44 )
    ___ZdlPv(v44);
  *(a1 + 112) = 0;
  *(a1 + 112) = LogicLong::clone(a2);
  return MessageManager::sendMessage(
           MessageManager::sm_pInstance,
           v42,
           v45,
           v46,
           v47,
           v48,
           v49,
           v50,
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
// 6F9620: variable 'v45' is possibly undefined
// 6F9620: variable 'v46' is possibly undefined
// 6F9620: variable 'v47' is possibly undefined
// 6F9620: variable 'v48' is possibly undefined
// 6F9620: variable 'v49' is possibly undefined
// 6F9620: variable 'v50' is possibly undefined
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (0000000000704484) ----------------------------------------------------
__int64 __fastcall FriendsManager::cancelPendingExternalFriendRequest(__int64 result)
{
  *(result + 73) = 0;
  return result;
}

//----- (0000000000748ED8) ----------------------------------------------------
__int64 __fastcall FriendsManager::toggleBlockFriendRequests(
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
  char v39; // w21
  __int64 v40; // x19
  __int64 v41; // x20
  __int64 v42; // x2
  __int64 v43; // x3
  __int64 v44; // x4
  __int64 v45; // x5
  __int64 v46; // x6
  __int64 v47; // x7

  v39 = *(a1 + 121) ^ 1;
  *(a1 + 121) = v39;
  v40 = MessageManager::sm_pInstance;
  v41 = ___Znwm(0x88u);
  SetBlockFriendRequestsMessage::SetBlockFriendRequestsMessage(v41, v39);
  return MessageManager::sendMessage(
           v40,
           v41,
           v42,
           v43,
           v44,
           v45,
           v46,
           v47,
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
// 748F24: variable 'v42' is possibly undefined
// 748F24: variable 'v43' is possibly undefined
// 748F24: variable 'v44' is possibly undefined
// 748F24: variable 'v45' is possibly undefined
// 748F24: variable 'v46' is possibly undefined
// 748F24: variable 'v47' is possibly undefined
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (00000000007700E8) ----------------------------------------------------
__int64 __fastcall FriendsManager::getFriend(__int64 a1, _DWORD *a2)
{
  __int64 *v2; // x21
  __int64 *v3; // x22
  __int64 v5; // x20
  _DWORD *v6; // x0

  v2 = *(a1 + 32);
  v3 = *(a1 + 40);
  if ( v2 != v3 )
  {
    v5 = *v2;
    if ( *v2 )
      goto LABEL_5;
    while ( v3 != ++v2 )
    {
      v5 = *v2;
      if ( *v2 )
      {
LABEL_5:
        v6 = *(v5 + 64);
        if ( v6 && LogicLong::equals(v6, a2) )
          return v5;
      }
    }
  }
  return 0;
}

//----- (000000000086A388) ----------------------------------------------------
void __fastcall FriendsManager::inviteToRoomSns(__int64 a1, _DWORD *a2)
{
  __int64 PlayerAvatar; // x0
  __int64 Name; // x19
  __int64 Instance; // x0
  __int64 v6; // x0
  __int64 v7; // x8
  __int64 v8; // x9
  __int64 v9; // x21
  signed __int64 v10; // x0
  char *v11; // x0
  const void *v12; // x1
  __int64 v13; // x8
  char *v14; // x22
  __int64 v15; // x23
  char *v16; // x21
  char *v17; // x22
  __int64 v18; // x27
  char *v19; // x22
  char *v20; // x24
  __int64 *v21; // x23
  __int64 v22; // x28
  __int64 v23; // t1
  bool v24; // zf
  __int64 *v25; // x22
  _QWORD *CurrentTeamCode; // x0
  __int64 v27; // x22
  __int64 v28; // x0
  __int64 Home; // x0
  __int64 ConfData; // x0
  int IntValue; // w24
  __int64 v32; // x0
  __int64 v33; // x0
  __int64 v34; // x0
  int v35; // w23
  __int64 v36; // x0
  int LoggedInPlatform; // w0
  __int64 v38; // x0
  int v39; // w0
  __int64 v40; // x0
  _BYTE *v41; // x8
  _BYTE *v42; // x23
  signed __int64 v43; // x22
  char *v44; // x0
  char *v45; // x21
  __int64 v46; // x23
  __int64 v47; // x22
  char *v48; // x28
  char *v49; // x27
  __int64 v50; // x26
  __int64 v51; // t1
  __int64 *v52; // x20
  _QWORD *v53; // x20
  __int64 v54; // x22
  __int64 v55; // x0
  _DWORD v56[4]; // [xsp+8h] [xbp-88h] BYREF
  _DWORD v57[4]; // [xsp+18h] [xbp-78h] BYREF
  _BYTE v58[16]; // [xsp+28h] [xbp-68h] BYREF
  __int64 v59; // [xsp+38h] [xbp-58h]

  v59 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  HomeMode::getInstance();
  PlayerAvatar = HomeMode::getPlayerAvatar();
  Name = LogicClientAvatar::getName(PlayerAvatar);
  if ( !TencentManager::getInstance() )
    goto LABEL_29;
  Instance = TencentManager::getInstance();
  if ( (TencentManager::isFeatureEnabled(Instance) & 1) == 0 )
    goto LABEL_29;
  v6 = TencentManager::getInstance();
  v7 = *(v6 + 40);
  v8 = *(v6 + 48);
  v9 = v6;
  v10 = v8 - v7;
  if ( v8 == v7 )
  {
    v16 = 0;
    goto LABEL_22;
  }
  if ( (v10 >> 3) >> 61 )
    goto LABEL_56;
  v11 = ___Znwm(v10);
  v12 = *(v9 + 40);
  v13 = *(v9 + 48);
  v14 = v11;
  v15 = v13 - v12;
  if ( v13 - v12 < 1 )
  {
    v16 = v11;
LABEL_22:
    v18 = 0;
    v25 = TeamManager::sm_pInstance;
    if ( TeamManager::sm_pInstance )
      goto LABEL_13;
    goto LABEL_23;
  }
  __memcpy(v11, v12, v13 - v12);
  v16 = v14;
  v17 = &v14[v15];
  if ( v16 == v17 )
    goto LABEL_22;
  v18 = 0;
  v19 = v17 - 8;
  v20 = v16;
  v21 = v16;
  while ( 1 )
  {
    v23 = *v21++;
    v22 = v23;
    if ( LogicLong::equals(*(v23 + 64), a2) )
      break;
    v24 = v19 == v20;
    v20 = v21;
    if ( v24 )
      goto LABEL_12;
  }
  v18 = v22;
LABEL_12:
  v25 = TeamManager::sm_pInstance;
  if ( !TeamManager::sm_pInstance )
  {
LABEL_23:
    v25 = ___Znwm(0xB8u);
    TeamManager::TeamManager(v25);
    TeamManager::sm_pInstance = v25;
  }
LABEL_13:
  CurrentTeamCode = TeamManager::getCurrentTeamCode(v25);
  v27 = CurrentTeamCode;
  if ( v18 )
  {
    v28 = HomeMode::getInstance();
    Home = LogicHomeMode::getHome(*(v28 + 48));
    ConfData = LogicClientHome::getConfData(Home);
    IntValue = LogicConfData::getIntValue(ConfData, 54, 0);
    v32 = HomeMode::getInstance();
    v33 = LogicHomeMode::getHome(*(v32 + 48));
    v34 = LogicClientHome::getConfData(v33);
    v35 = LogicConfData::getIntValue(v34, 55, 0);
    v36 = TencentManager::getInstance();
    LoggedInPlatform = TencentManager::getLoggedInPlatform(v36);
    if ( IntValue && LoggedInPlatform == 2
      || (v38 = TencentManager::getInstance(), v39 = TencentManager::getLoggedInPlatform(v38), v35) && v39 == 1 )
    {
      v40 = TencentManager::getInstance();
      TencentManager::shareInviteToRoom(v40, v27, Name);
      if ( v27 )
        goto LABEL_19;
    }
    else
    {
      v55 = TencentManager::getInstance();
      TencentManager::inviteFriendToRoom(v55, v18 + 136, v27, Name);
      if ( v27 )
      {
LABEL_19:
        String::~String(v27);
        ___ZdlPv(v27);
        LOBYTE(v27) = 1;
        if ( !v16 )
          goto LABEL_28;
LABEL_27:
        ___ZdlPv(v16);
        goto LABEL_28;
      }
    }
    LOBYTE(v27) = 1;
    if ( v16 )
      goto LABEL_27;
  }
  else
  {
    if ( CurrentTeamCode )
    {
      String::~String(CurrentTeamCode);
      ___ZdlPv(v27);
      LOBYTE(v27) = 0;
    }
    if ( v16 )
      goto LABEL_27;
  }
LABEL_28:
  if ( (v27 & 1) != 0 )
    return;
LABEL_29:
  if ( !KakaoManager::sm_pInstance || (KakaoManager::isKakaoEnabled(KakaoManager::sm_pInstance) & 1) == 0 )
    return;
  v42 = *(KakaoManager::sm_pInstance + 120);
  v41 = *(KakaoManager::sm_pInstance + 128);
  v43 = v41 - v42;
  if ( v41 == v42 )
  {
    v45 = 0;
    goto LABEL_49;
  }
  if ( (v43 >> 3) >> 61 )
LABEL_56:
    __abort();
  v44 = ___Znwm(v43);
  v45 = v44;
  if ( v43 >= 1 )
  {
    __memcpy(v44, v42, v43);
    if ( v45 != &v45[v43] )
    {
      v46 = 0;
      v47 = &v45[v43 - 8];
      v48 = v45;
      v49 = v45;
      while ( 1 )
      {
        v51 = *v49;
        v49 += 8;
        v50 = v51;
        if ( LogicLong::equals(*(v51 + 64), a2) )
          break;
        v24 = v47 == v48;
        v48 = v49;
        if ( v24 )
          goto LABEL_40;
      }
      v46 = v50;
LABEL_40:
      v52 = TeamManager::sm_pInstance;
      if ( TeamManager::sm_pInstance )
        goto LABEL_41;
      goto LABEL_50;
    }
  }
LABEL_49:
  v46 = 0;
  v52 = TeamManager::sm_pInstance;
  if ( !TeamManager::sm_pInstance )
  {
LABEL_50:
    v52 = ___Znwm(0xB8u);
    TeamManager::TeamManager(v52);
    TeamManager::sm_pInstance = v52;
  }
LABEL_41:
  v53 = TeamManager::getCurrentTeamCode(v52);
  if ( v46 )
  {
    v54 = KakaoManager::sm_pInstance;
    String::String(v58, v46 + 152);
    String::String(v57, Name);
    String::String(v56, v53);
    KakaoManager::inviteFriendToRoom(v54, v58, v57, v56);
    String::~String(v56);
    String::~String(v57);
    String::~String(v58);
  }
  if ( v53 )
  {
    String::~String(v53);
    ___ZdlPv(v53);
  }
  if ( v45 )
    ___ZdlPv(v45);
}
// 11EE830: using guessed type __int64 TeamManager::sm_pInstance;
// 11FBC98: using guessed type __int64 KakaoManager::sm_pInstance;

//----- (000000000088F52C) ----------------------------------------------------
void __fastcall FriendsManager::updatePendingExternalFriendRequest(__int64 a1)
{
  int v2; // w8
  __int64 v3; // x0
  __int64 v4; // x0
  _QWORD *v5; // x20
  __int64 v6; // x1
  __int64 v7; // x2
  __int64 v8; // x3
  __int64 v9; // x4
  __int64 v10; // x5
  __int64 v11; // x6
  __int64 v12; // x7
  void *v13; // x20
  const String *v14; // x20
  const String *v15; // x21
  const String *v16; // x0
  __int64 *v17; // x0
  __int64 PlayerAvatar; // x0
  __int64 Name; // x0
  __int64 Instance; // x0
  __int64 v21; // x0
  __int64 v22; // x0
  void *String; // x20
  int v24; // [xsp+0h] [xbp-110h]
  __int64 v25; // [xsp+8h] [xbp-108h] BYREF
  int v26; // [xsp+10h] [xbp-100h]
  __int64 v27; // [xsp+18h] [xbp-F8h] BYREF
  int v28; // [xsp+20h] [xbp-F0h]
  pthread_mutex_t *v29; // [xsp+28h] [xbp-E8h] BYREF
  __int16 v30; // [xsp+30h] [xbp-E0h]
  __int64 v31[2]; // [xsp+38h] [xbp-D8h] BYREF
  __int64 v32; // [xsp+48h] [xbp-C8h] BYREF
  __int64 v33; // [xsp+50h] [xbp-C0h]
  int v34[4]; // [xsp+58h] [xbp-B8h] BYREF
  __int64 v35; // [xsp+68h] [xbp-A8h] BYREF
  __int64 v36; // [xsp+70h] [xbp-A0h]
  int v37; // [xsp+78h] [xbp-98h] BYREF
  __int64 v38; // [xsp+80h] [xbp-90h]
  String v39; // [xsp+88h] [xbp-88h] BYREF
  int v40; // [xsp+98h] [xbp-78h] BYREF
  __int64 v41; // [xsp+A0h] [xbp-70h]
  int v42[4]; // [xsp+A8h] [xbp-68h] BYREF
  int v43[4]; // [xsp+B8h] [xbp-58h] BYREF
  String v44; // [xsp+C8h] [xbp-48h] BYREF
  __int64 v45; // [xsp+D8h] [xbp-38h]
  __int64 v46; // [xsp+E0h] [xbp-30h]
  int v47; // [xsp+E8h] [xbp-28h]
  __int64 v48; // [xsp+F0h] [xbp-20h]

  v45 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *(a1 + 73) && *(a1 + 80) )
  {
    v2 = *(a1 + 76);
    if ( v2 == 2 )
    {
      if ( !HomeMode::getInstance() )
        goto LABEL_17;
      HomeMode::getInstance();
      if ( !HomeMode::getPlayerAvatar() )
        goto LABEL_17;
      HomeMode::getInstance();
      PlayerAvatar = HomeMode::getPlayerAvatar();
      Name = LogicClientAvatar::getName(PlayerAvatar);
      String::String(&v25, Name);
      Instance = TencentManager::getInstance();
      TencentManager::shareFriendInvite(Instance, *(a1 + 80), &v25);
      v17 = &v25;
    }
    else if ( v2 == 1 )
    {
      if ( !HomeMode::getInstance() )
        goto LABEL_17;
      HomeMode::getInstance();
      if ( !HomeMode::getPlayerAvatar() )
        goto LABEL_17;
      ReferralURL::createFriendInvite(&v35);
      HomeMode::getInstance();
      v21 = HomeMode::getPlayerAvatar();
      v22 = LogicClientAvatar::getName(v21);
      String::String(v34, v22);
      String = StringTable::getString("TID_FRIEND_INVITE_POST_MESSAGE");
      String::String(v31, "<friend>");
      String::replace(String, v31, v34, &v32);
      String::~String(v31);
      String::getFormatted("%s\n%s", &v29);
      ReferralURL::createLineShareURL(&v29, &v27);
      Application::openURL(&v27);
      String::~String(&v27);
      String::~String(&v29);
      String::~String(&v32);
      String::~String(v34);
      v17 = &v35;
    }
    else
    {
      if ( v2 )
      {
LABEL_17:
        *(a1 + 73) = 0;
        return;
      }
      ReferralURL::createFriendInvite(&v44);
      if ( HomeMode::getInstance() )
      {
        HomeMode::getInstance();
        if ( HomeMode::getPlayerAvatar() )
        {
          HomeMode::getInstance();
          v3 = HomeMode::getPlayerAvatar();
          v4 = LogicClientAvatar::getName(v3);
          String::String(v43, v4);
          v5 = ___Znwm(0x20u);
          String::String(v42, "laser_deeplink_shared");
          AnalyticEvent::AnalyticEvent(v5, v42);
          String::~String(v42);
          String::String(&v40, "link");
          AnalyticEvent::setString(v5, &v40, &v44);
          String::~String(&v40);
          AnalyticEventManager::sendEvent(
            v5,
            v6,
            v7,
            v8,
            v9,
            v10,
            v11,
            v12,
            v24,
            v25,
            v26,
            v27,
            v28,
            v29,
            v30,
            v31[0],
            v31[1],
            v32,
            v33,
            v34[0],
            v34[2],
            v35,
            v36,
            v37,
            v38,
            v39.m_length,
            v39.internal.pHeap,
            v40,
            v41,
            v42[0],
            v42[2],
            v43[0],
            v43[2],
            v44.m_length,
            v44.internal.pHeap,
            v45,
            v46,
            v47,
            v48);
          v13 = StringTable::getString("TID_FRIEND_INVITE_POST_MESSAGE");
          String::String(&v37, "<friend>");
          String::replace(v13, &v37, v43, &v39);
          v14 = StringTable::getString("TID_FRIEND_INVITE_POST_TITLE");
          v15 = StringTable::getString("TID_INVITE_COPIED_TO_CLIPBOARD");
          v16 = StringTable::getString("TID_INVITE_COPIED_TO_CLIPBOARD_CONFIRM");
          nativePostURLDialog(&v39, v14, &v44, v15, v16);
          String::~String(&v39);
          String::~String(&v37);
          String::~String(v43);
        }
      }
      v17 = &v44;
    }
    String::~String(v17);
    goto LABEL_17;
  }
}
// 88F60C: variable 'v6' is possibly undefined
// 88F60C: variable 'v7' is possibly undefined
// 88F60C: variable 'v8' is possibly undefined
// 88F60C: variable 'v9' is possibly undefined
// 88F60C: variable 'v10' is possibly undefined
// 88F60C: variable 'v11' is possibly undefined
// 88F60C: variable 'v12' is possibly undefined
// 88F60C: variable 'v24' is possibly undefined
// 5CFB8C: using guessed type _QWORD nativePostURLDialog(const String *, const String *, const String *, const String *, const String *);

//----- (00000000008A1618) ----------------------------------------------------
void __fastcall FriendsManager::setFriends(__int64 a1, char a2, int *a3)
{
  _QWORD *v3; // x21
  _QWORD *v4; // x22
  __int64 v7; // x27
  _QWORD *v8; // x23
  void *v9; // x22
  char *v10; // x8
  char *v11; // x9
  _BYTE *v12; // x24
  signed __int64 v13; // x25
  __int64 v14; // x21
  __int64 v15; // x8
  unsigned __int64 v16; // x8
  unsigned __int64 v17; // x28
  char *v18; // x26
  char *v19; // x20
  _QWORD *v20; // x20
  _BYTE *v21; // x8
  int *v23; // [xsp+8h] [xbp-58h]

  v3 = *(a1 + 32);
  v4 = *(a1 + 40);
  if ( v3 != v4 )
  {
    do
    {
      if ( *v3 )
        (*(**v3 + 8LL))(*v3);
      ++v3;
    }
    while ( v4 != v3 );
    v3 = *(a1 + 32);
  }
  *(a1 + 40) = v3;
  *(a1 + 60) = 0;
  *(a1 + 64) = 0;
  if ( a3[3] >= 1 )
  {
    v7 = 0;
    v23 = a3;
    do
    {
      v8 = ___Znwm(0x120u);
      Friend::Friend(v8);
      v9 = *(*a3 + 8 * v7);
      Friend::initFromFriendEntry(v8, v9);
      v11 = *(a1 + 40);
      v10 = *(a1 + 48);
      if ( v11 != v10 )
      {
        *v11 = v8;
        *(a1 + 40) = v11 + 8;
        goto LABEL_26;
      }
      v12 = *(a1 + 32);
      v13 = v11 - v12;
      v14 = (v11 - v12) >> 3;
      if ( (v14 + 1) >> 61 )
        goto LABEL_40;
      v15 = v10 - v12;
      if ( (v15 >> 3) > 0xFFFFFFFFFFFFFFELL )
      {
        v17 = 0x1FFFFFFFFFFFFFFFLL;
      }
      else
      {
        v16 = v15 >> 2;
        if ( v16 >= v14 + 1 )
          v17 = v16;
        else
          v17 = v14 + 1;
        if ( !v17 )
        {
          v18 = 0;
          goto LABEL_22;
        }
        if ( v17 >> 61 )
LABEL_40:
          __abort();
      }
      v18 = ___Znwm(8 * v17);
LABEL_22:
      v19 = &v18[8 * v14];
      *v19 = v8;
      v20 = v19 + 8;
      if ( v13 >= 1 )
        __memcpy(v18, v12, v13);
      *(a1 + 32) = v18;
      *(a1 + 40) = v20;
      a3 = v23;
      *(a1 + 48) = &v18[8 * v17];
      if ( v12 )
        ___ZdlPv(v12);
LABEL_26:
      if ( FriendEntry::getFriendState(v9) == 4 )
      {
        ++*(a1 + 64);
        if ( !v9 )
          goto LABEL_9;
      }
      else
      {
        if ( FriendEntry::getFriendState(v9) == 3 )
          ++*(a1 + 60);
        if ( !v9 )
          goto LABEL_9;
      }
      FriendEntry::destruct(v9);
      String::~String(v9 + 128);
      ___ZdlPv(v9);
LABEL_9:
      ++v7;
    }
    while ( v7 < a3[3] );
  }
  if ( *a3 )
    ___ZdaPv(*a3);
  ___ZdlPv(a3);
  if ( (a2 & 1) != 0 )
  {
    ++*(a1 + 68);
    v21 = (a1 + 72);
  }
  else
  {
    v21 = (a1 + 56);
  }
  *v21 = 1;
}

//----- (00000000008B28D8) ----------------------------------------------------
char **__fastcall FriendsManager::getOfflineFriendsList(__int64 a1)
{
  char **v2; // x0
  __int64 *v3; // x24
  __int64 *v4; // x25
  char **v5; // x19
  char *v6; // x26
  unsigned __int64 v7; // x21
  char *v8; // x23
  int v9; // w24
  unsigned int v10; // w20
  char *v11; // x27
  int v12; // w25
  __int64 Table; // x27
  int v14; // w0
  __int64 v15; // x27
  _QWORD *v16; // x28
  __int64 PlayerAvatar; // x0
  _QWORD *Id; // x0
  _QWORD *v19; // x0
  __int64 Instance; // x0
  __int64 OwnDisplayData; // x25
  _DWORD *v22; // x25
  __int64 DefaultDisplayData; // x25
  _QWORD *v24; // x0
  int v25; // w1
  _QWORD *v26; // x25
  _DWORD *v27; // x25
  __int64 v28; // x0
  unsigned __int64 v29; // x0
  __int64 v30; // x8
  __int64 v31; // x10
  __int64 v32; // x8
  char *v33; // x8
  _QWORD *v34; // x9
  __int64 v35; // t1
  __int64 v36; // x9
  _OWORD *v37; // x12
  __int128 *v38; // x13
  __int64 v39; // x14
  __int128 v40; // q0
  __int128 v41; // q1
  __int64 v42; // x25
  char *v43; // x21
  char *v44; // x27
  int v45; // w28
  int v46; // w26
  char *v47; // x22
  int v48; // w23
  __int64 v49; // x22
  _QWORD *v50; // x20
  __int64 v51; // x0
  _QWORD *v52; // x0
  int FriendState; // w0
  __int64 v54; // x23
  _QWORD *v55; // x0
  __int64 v56; // x0
  unsigned __int64 v57; // x0
  __int64 v58; // x8
  __int64 v59; // x10
  __int64 v60; // x8
  char *v61; // x8
  _QWORD *v62; // x9
  __int64 v63; // t1
  __int64 v64; // x9
  _OWORD *v65; // x12
  __int128 *v66; // x13
  __int64 v67; // x14
  __int128 v68; // q0
  __int128 v69; // q1
  unsigned __int64 v71; // [xsp+10h] [xbp-C0h]
  _QWORD v72[2]; // [xsp+18h] [xbp-B8h] BYREF
  _BYTE v73[16]; // [xsp+28h] [xbp-A8h] BYREF
  _BYTE v74[16]; // [xsp+38h] [xbp-98h] BYREF
  _QWORD v75[2]; // [xsp+48h] [xbp-88h] BYREF
  _QWORD v76[2]; // [xsp+58h] [xbp-78h] BYREF
  _QWORD v77[3]; // [xsp+68h] [xbp-68h] BYREF

  v77[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = ___Znwm(0x10u);
  *v2 = 0;
  v2[1] = 0;
  v3 = *(a1 + 32);
  v4 = *(a1 + 40);
  v5 = v2;
  if ( v4 == v3 )
  {
    v6 = 0;
    v7 = 0;
    v8 = 0;
    v9 = 0;
    v10 = 0;
    while ( 1 )
    {
      Table = LogicDataTables::getTable(43);
      v14 = (*(*Table + 32LL))(Table);
      v15 = (*(*Table + 40LL))(Table, (v10 % v14));
      v16 = ___Znwm(0x98u);
      FriendEntry::FriendEntry(v16);
      if ( v10 == 60 )
      {
        HomeMode::getInstance();
        PlayerAvatar = HomeMode::getPlayerAvatar();
        Id = LogicClientAvatar::getId(PlayerAvatar);
        v19 = LogicLong::clone(Id);
        FriendEntry::setAvatarId(v16, v19);
        Instance = HomeMode::getInstance();
        OwnDisplayData = HomeMode::createOwnDisplayData(Instance);
        PlayerDisplayData::setNameColor(OwnDisplayData, v15);
        FriendEntry::setDisplayData(v16, OwnDisplayData);
        FriendEntry::setScore(v16, 5040);
        if ( v9 != 60 )
          goto LABEL_3;
        goto LABEL_22;
      }
      v22 = ___Znwm(8u);
      LogicLong::LogicLong(v22, v10, v10);
      FriendEntry::setAvatarId(v16, v22);
      if ( v10 <= 9 )
        break;
      if ( v10 <= 0x13 )
      {
        String::getFormatted("<c%i>Friend col %i", v76);
        DefaultDisplayData = LogicDataTables::createDefaultDisplayData(v76);
        v24 = v76;
        goto LABEL_18;
      }
      if ( v10 <= 0x1D )
      {
        String::getFormatted("<c%i>", v75);
        DefaultDisplayData = LogicDataTables::createDefaultDisplayData(v75);
        v24 = v75;
        goto LABEL_18;
      }
      if ( v10 <= 0x27 )
      {
        String::String(v74, "<c");
        DefaultDisplayData = LogicDataTables::createDefaultDisplayData(v74);
        v24 = v74;
        goto LABEL_18;
      }
      if ( v10 <= 0x31 )
      {
        String::String(v73, "<c0>    F </c>");
        DefaultDisplayData = LogicDataTables::createDefaultDisplayData(v73);
        v24 = v73;
        goto LABEL_18;
      }
      String::getFormatted("Friend dude %i", v72);
      v42 = LogicDataTables::createDefaultDisplayData(v72);
      String::~String(v72);
      PlayerDisplayData::setNameColor(v42, v15);
      FriendEntry::setDisplayData(v16, v42);
      v25 = v10 + 5000;
LABEL_19:
      FriendEntry::setScore(v16, v25);
      FriendEntry::setFriendState(v16, 4);
      if ( -1431655765 * v10 >= 0x55555556 )
      {
        v26 = ___Znwm(0x10u);
        String::getFormatted("Alliance %i", v26);
        FriendEntry::setAllianceName(v16, v26);
        v27 = ___Znwm(8u);
        LogicLong::LogicLong(v27, v10, v10);
        FriendEntry::setAllianceId(v16, v27);
        FriendEntry::setAllianceExpLevel(v16, v10 % 0xAu);
        FriendEntry::setAllianceBadgeData(v16, 25);
      }
      if ( v10 != v9 )
        goto LABEL_3;
LABEL_22:
      if ( 2 * v9 )
        v12 = 2 * v9;
      else
        v12 = 5;
      if ( v9 < v12 )
      {
        if ( v12 >> 61 )
          v28 = -1;
        else
          v28 = 8LL * v12;
        v29 = ___Znam(v28);
        v30 = (v9 - 1);
        v11 = v29;
        if ( v9 >= 1 )
        {
          v31 = v30 + 1;
          if ( (v30 + 1) < 4 || (v32 = 8 * v30, v29 < &v8[v32 + 8]) && v7 < v29 + v32 + 8 )
          {
            v33 = v8;
            v34 = v29;
            goto LABEL_34;
          }
          v36 = 8 * (v31 & 0x1FFFFFFFCLL);
          v37 = (v29 + 16);
          v9 -= v31 & 0xFFFFFFFC;
          v33 = &v8[v36];
          v34 = (v29 + v36);
          v38 = (v8 + 16);
          v39 = v31 & 0x1FFFFFFFCLL;
          do
          {
            v40 = *(v38 - 1);
            v41 = *v38;
            v39 -= 4;
            v38 += 2;
            *(v37 - 1) = v40;
            *v37 = v41;
            v37 += 2;
          }
          while ( v39 );
          if ( v31 != (v31 & 0x1FFFFFFFCLL) )
          {
            do
            {
LABEL_34:
              v35 = *v33;
              v33 += 8;
              --v9;
              *v34++ = v35;
            }
            while ( v9 > 0 );
          }
          v6 = *v5;
          v8 = *v5;
        }
        if ( v8 )
          ___ZdaPv(v6);
        v7 = v11;
        v8 = v11;
        *v5 = v11;
        *(v5 + 2) = v12;
        goto LABEL_4;
      }
LABEL_3:
      v11 = v6;
      v12 = v9;
LABEL_4:
      *(v5 + 3) = v10 + 1;
      *&v8[8 * v10] = v16;
      v6 = v11;
      v9 = v12;
      if ( ++v10 == 80 )
        return v5;
    }
    String::getFormatted("<c%i>Friend col %i</c>", v77);
    DefaultDisplayData = LogicDataTables::createDefaultDisplayData(v77);
    v24 = v77;
LABEL_18:
    String::~String(v24);
    PlayerDisplayData::setNameColor(DefaultDisplayData, v15);
    FriendEntry::setDisplayData(v16, DefaultDisplayData);
    v25 = 5100 - v10;
    goto LABEL_19;
  }
  v43 = 0;
  v44 = 0;
  v45 = 0;
  v46 = 0;
  v71 = 0;
  do
  {
    v49 = *v3;
    v50 = ___Znwm(0x98u);
    FriendEntry::FriendEntry(v50);
    v51 = PlayerDisplayData::clone(*(v49 + 272));
    FriendEntry::setDisplayData(v50, v51);
    FriendEntry::setScore(v50, *(v49 + 200));
    v52 = LogicLong::clone(*(v49 + 64));
    FriendEntry::setAvatarId(v50, v52);
    FriendState = Friend::getFriendState(v49);
    FriendEntry::setFriendState(v50, FriendState);
    if ( *(v49 + 208) )
    {
      v54 = ___Znwm(0x10u);
      String::String(v54, v49 + 216);
      FriendEntry::setAllianceName(v50, v54);
      v55 = LogicLong::clone(*(v49 + 208));
      FriendEntry::setAllianceId(v50, v55);
      FriendEntry::setAllianceRole(v50, *(v49 + 240));
      FriendEntry::setAllianceExpLevel(v50, *(v49 + 236));
      FriendEntry::setAllianceBadgeData(v50, *(v49 + 232));
    }
    if ( v46 != v45 || (2 * v45 ? (v48 = 2 * v45) : (v48 = 5), v45 >= v48) )
    {
      v47 = v43;
      v48 = v45;
      goto LABEL_46;
    }
    if ( v48 >> 61 )
      v56 = -1;
    else
      v56 = 8LL * v48;
    v57 = ___Znam(v56);
    v58 = (v45 - 1);
    v47 = v57;
    if ( v45 >= 1 )
    {
      v59 = v58 + 1;
      if ( (v58 + 1) >= 4 && ((v60 = 8 * v58, v57 >= &v44[v60 + 8]) || v71 >= v57 + v60 + 8) )
      {
        v64 = 8 * (v59 & 0x1FFFFFFFCLL);
        v65 = (v57 + 16);
        v45 -= v59 & 0xFFFFFFFC;
        v61 = &v44[v64];
        v62 = (v57 + v64);
        v66 = (v44 + 16);
        v67 = v59 & 0x1FFFFFFFCLL;
        do
        {
          v68 = *(v66 - 1);
          v69 = *v66;
          v67 -= 4;
          v66 += 2;
          *(v65 - 1) = v68;
          *v65 = v69;
          v65 += 2;
        }
        while ( v67 );
        if ( v59 == (v59 & 0x1FFFFFFFCLL) )
          goto LABEL_63;
      }
      else
      {
        v61 = v44;
        v62 = v57;
      }
      do
      {
        v63 = *v61;
        v61 += 8;
        --v45;
        *v62++ = v63;
      }
      while ( v45 > 0 );
LABEL_63:
      v43 = *v5;
      v44 = *v5;
    }
    if ( v44 )
      ___ZdaPv(v43);
    v44 = v47;
    *v5 = v47;
    *(v5 + 2) = v48;
    v71 = v47;
LABEL_46:
    ++v3;
    *(v5 + 3) = v46 + 1;
    *&v44[8 * v46] = v50;
    v43 = v47;
    v45 = v48;
    ++v46;
  }
  while ( v3 != v4 );
  return v5;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000008EBA38) ----------------------------------------------------
void __fastcall FriendsManager::destroyFriendSuggestions(__int64 a1)
{
  void ***v1; // x21
  int v2; // w9
  void **v4; // x12
  int v5; // w8
  void *v6; // x20
  unsigned __int64 v7; // x10
  void **v8; // x9
  _OWORD *v9; // x12
  __int64 v10; // x13
  __int128 v11; // q1
  _QWORD *v12; // x9

  v1 = *(a1 + 96);
  if ( !v1 )
    return;
  v2 = *(v1 + 3);
  if ( !v2 )
  {
LABEL_16:
    if ( *v1 )
      ___ZdaPv(*v1);
    ___ZdlPv(v1);
    goto LABEL_19;
  }
  do
  {
    v4 = *v1;
    v5 = v2 - 1;
    v6 = **v1;
    *(v1 + 3) = v2 - 1;
    if ( v2 - 1 < 1 )
      goto LABEL_13;
    v7 = (v2 - 2) + 1LL;
    if ( v7 < 4 )
    {
      v8 = v4;
LABEL_11:
      v12 = v8 + 1;
      do
      {
        --v5;
        *(v12 - 1) = *v12;
        ++v12;
      }
      while ( v5 > 0 );
      goto LABEL_13;
    }
    v5 -= (v2 - 1) & 0xFFFFFFFC;
    v8 = &v4[v7 & 0x1FFFFFFFCLL];
    v9 = v4 + 2;
    v10 = v7 & 0x1FFFFFFFCLL;
    do
    {
      v11 = *(v9 + 8);
      v10 -= 4;
      *(v9 - 1) = *(v9 - 8);
      *v9 = v11;
      v9 += 2;
    }
    while ( v10 );
    if ( v7 != (v7 & 0x1FFFFFFFCLL) )
      goto LABEL_11;
LABEL_13:
    if ( v6 )
    {
      SuggestionEntry::destruct(v6);
      ___ZdlPv(v6);
    }
    v1 = *(a1 + 96);
    v2 = *(v1 + 3);
  }
  while ( v2 );
  if ( v1 )
    goto LABEL_16;
LABEL_19:
  *(a1 + 96) = 0;
}

//----- (00000000008F04D8) ----------------------------------------------------
__int64 __fastcall FriendsManager::triggerExternalFriendRequest(
        __int64 a1,
        int a2,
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
  __int64 Instance; // x0
  __int64 result; // x0
  void *v42; // x20
  __int64 v43; // x19
  _QWORD *v44; // x20
  __int64 v45; // x2
  __int64 v46; // x3
  __int64 v47; // x4
  __int64 v48; // x5
  __int64 v49; // x6
  __int64 v50; // x7

  *(a1 + 73) = 1;
  *(a1 + 76) = a2;
  Instance = HomeMode::getInstance();
  result = LogicHomeMode::getServerTimeInSecondsSinceEpoch(*(Instance + 48), 0);
  v42 = *(a1 + 80);
  if ( result <= *(a1 + 88) )
  {
    if ( v42 )
      return result;
  }
  else
  {
    if ( v42 )
    {
      String::~String(*(a1 + 80));
      ___ZdlPv(v42);
    }
    *(a1 + 80) = 0;
  }
  v43 = MessageManager::sm_pInstance;
  v44 = ___Znwm(0x88u);
  GetTokenFriendMessage::GetTokenFriendMessage(v44);
  return MessageManager::sendMessage(
           v43,
           v44,
           v45,
           v46,
           v47,
           v48,
           v49,
           v50,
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
// 8F0568: variable 'v45' is possibly undefined
// 8F0568: variable 'v46' is possibly undefined
// 8F0568: variable 'v47' is possibly undefined
// 8F0568: variable 'v48' is possibly undefined
// 8F0568: variable 'v49' is possibly undefined
// 8F0568: variable 'v50' is possibly undefined
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (0000000000929990) ----------------------------------------------------
void FriendsManager::destructInstance()
{
  void *v0; // x19

  v0 = FriendsManager::sm_pInstance;
  if ( FriendsManager::sm_pInstance )
  {
    FriendsManager::~FriendsManager(FriendsManager::sm_pInstance);
    ___ZdlPv(v0);
  }
  FriendsManager::sm_pInstance = 0;
}
// 11F2AE0: using guessed type __int64 FriendsManager::sm_pInstance;

//----- (000000000095A290) ----------------------------------------------------
void __fastcall FriendsManager::onFriendSuggestions(__int64 a1, __int64 a2)
{
  __int64 v4; // x8
  int v5; // w9

  FriendsManager::destroyFriendSuggestions(a1);
  v4 = *(a2 + 136);
  *(a2 + 136) = 0;
  v5 = *(a1 + 104);
  *(a1 + 96) = v4;
  *(a1 + 104) = v5 + 1;
}
