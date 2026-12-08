//
// Group: FriendsScreen
// Total functions: 27
//

//----- (00000000001BE004) ----------------------------------------------------
void __fastcall FriendsScreen::destroyInvites(__int64 a1)
{
  __int64 **v1; // x20
  int v2; // w9
  char *v4; // x12
  int v5; // w8
  __int64 v6; // x0
  unsigned __int64 v7; // x10
  char *v8; // x9
  _OWORD *v9; // x12
  __int64 v10; // x13
  __int128 v11; // q1
  _QWORD *v12; // x9

  v1 = *(a1 + 200);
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
      v12 = v8 + 8;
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
    v8 = &v4[8 * (v7 & 0x1FFFFFFFCLL)];
    v9 = v4 + 16;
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
      (*(*v6 + 8LL))(v6);
    v1 = *(a1 + 200);
    v2 = *(v1 + 3);
  }
  while ( v2 );
  if ( v1 )
    goto LABEL_16;
LABEL_19:
  *(a1 + 200) = 0;
}

//----- (00000000002769F0) ----------------------------------------------------
void __fastcall FriendsScreen::refreshSuggested(__int64 a1)
{
  __int64 v1; // x8
  __int64 v3; // x22
  _QWORD *v4; // x0
  __int64 v5; // x23
  float v6; // s8
  float v7; // s9
  __int64 *v8; // x8
  __int64 v9; // x20
  __int64 v10; // x25
  int v11; // w26
  int v12; // w27
  __int64 v13; // x0
  unsigned __int64 v14; // x0
  __int64 *v15; // x8
  __int64 v16; // x9
  unsigned __int64 v17; // x21
  __int64 v18; // x11
  int v19; // w9
  _QWORD *v20; // x10
  __int64 v21; // x9
  bool v22; // cc
  __int64 v23; // x10
  _OWORD *v24; // x14
  __int64 *v25; // x13
  __int128 *v26; // x8
  __int64 v27; // x15
  __int128 v28; // q0
  __int128 v29; // q1
  __int64 v30; // t1

  v1 = FriendsManager::sm_pInstance;
  *(a1 + 348) = *(FriendsManager::sm_pInstance + 104);
  v3 = *(v1 + 96);
  v4 = ___Znwm(0x10u);
  *v4 = 0;
  v4[1] = 0;
  *(a1 + 208) = v4;
  if ( v3 && *(v3 + 12) >= 1 )
  {
    v5 = 0;
    v6 = 0.0;
    v7 = *(*(a1 + 216) + 92LL) * 0.5;
    while ( 1 )
    {
      v9 = ___Znwm(0xE0u);
      FriendSuggestionItem::FriendSuggestionItem(v9, a1, *(*v3 + 8 * v5));
      v10 = *(a1 + 208);
      v11 = *(v10 + 12);
      if ( v11 != *(v10 + 8) )
        goto LABEL_5;
      v12 = 2 * v11 ? 2 * v11 : 5;
      if ( v11 >= v12 )
        goto LABEL_5;
      v13 = v12 >> 61 ? -1LL : 8LL * v12;
      v14 = ___Znam(v13);
      v15 = *v10;
      v16 = (v11 - 1);
      v17 = v14;
      if ( v11 >= 1 )
        break;
LABEL_24:
      if ( v15 )
      {
        ___ZdaPv(v15);
        v11 = *(v10 + 12);
      }
      *v10 = v17;
      *(v10 + 8) = v12;
LABEL_5:
      v8 = *v10;
      *(v10 + 12) = v11 + 1;
      v8[v11] = v9;
      DisplayObject::setPixelSnappedXY(v9, v7, v6);
      ScrollArea::addContentDontUpdateBounds(*(a1 + 216), v9);
      ++v5;
      v6 = (*(*v9 + 96LL))(v9) + v6;
      if ( v5 >= *(v3 + 12) )
        return;
    }
    v18 = v16 + 1;
    if ( (v16 + 1) >= 4 )
    {
      v21 = v16;
      if ( v14 >= &v15[v21 + 1] || (v22 = v14 + v21 * 8 + 8 > v15, v19 = v11, v20 = v14, !v22) )
      {
        v23 = v18 & 0x1FFFFFFFCLL;
        v24 = (v14 + 16);
        v19 = v11 - (v18 & 0xFFFFFFFC);
        v25 = &v15[v23];
        v20 = (v14 + v23 * 8);
        v26 = (v15 + 2);
        v27 = v18 & 0x1FFFFFFFCLL;
        do
        {
          v28 = *(v26 - 1);
          v29 = *v26;
          v27 -= 4;
          v26 += 2;
          *(v24 - 1) = v28;
          *v24 = v29;
          v24 += 2;
        }
        while ( v27 );
        v15 = v25;
        if ( v18 == (v18 & 0x1FFFFFFFCLL) )
          goto LABEL_23;
      }
    }
    else
    {
      v19 = v11;
      v20 = v14;
    }
    do
    {
      v30 = *v15++;
      --v19;
      *v20++ = v30;
    }
    while ( v19 > 0 );
LABEL_23:
    v15 = *v10;
    goto LABEL_24;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 11F2AE0: using guessed type __int64 FriendsManager::sm_pInstance;

//----- (00000000002C39AC) ----------------------------------------------------
void __fastcall FriendsScreen::destroySuggested(__int64 a1)
{
  __int64 **v1; // x20
  int v2; // w9
  char *v4; // x12
  int v5; // w8
  __int64 v6; // x0
  unsigned __int64 v7; // x10
  char *v8; // x9
  _OWORD *v9; // x12
  __int64 v10; // x13
  __int128 v11; // q1
  _QWORD *v12; // x9

  v1 = *(a1 + 208);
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
      v12 = v8 + 8;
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
    v8 = &v4[8 * (v7 & 0x1FFFFFFFCLL)];
    v9 = v4 + 16;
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
      (*(*v6 + 8LL))(v6);
    v1 = *(a1 + 208);
    v2 = *(v1 + 3);
  }
  while ( v2 );
  if ( v1 )
    goto LABEL_16;
LABEL_19:
  *(a1 + 208) = 0;
}

//----- (00000000003627D4) ----------------------------------------------------
__int64 __fastcall FriendsScreen::isPanning(__int64 a1)
{
  return ScrollArea::isPanning(*(a1 + 216));
}

//----- (0000000000390224) ----------------------------------------------------
__int64 __fastcall FriendsScreen::setFriendIdInputCleared(__int64 a1, char a2)
{
  __int64 v2; // x8
  char v3; // w19
  __int64 result; // x0

  v2 = *(a1 + 328);
  v3 = a2 & 1;
  *(a1 + 336) = a2 & 1;
  *(v2 + 8) = (a2 & 1) == 0;
  result = InputField::getTextField(*(a1 + 320));
  *(result + 8) = v3;
  return result;
}

//----- (000000000043DB58) ----------------------------------------------------
void __fastcall FriendsScreen::destroyAllItems(_QWORD *a1)
{
  __int64 **v1; // x20
  int v3; // w9
  char *v4; // x12
  int v5; // w8
  __int64 v6; // x0
  unsigned __int64 v7; // x10
  char *v8; // x9
  _OWORD *v9; // x12
  __int64 v10; // x13
  __int128 v11; // q1
  _QWORD *v12; // x9
  __int64 **v13; // x20
  int v14; // w9
  char *v15; // x12
  int v16; // w8
  __int64 v17; // x0
  unsigned __int64 v18; // x10
  char *v19; // x9
  _OWORD *v20; // x12
  __int64 v21; // x13
  __int128 v22; // q1
  _QWORD *v23; // x9
  __int64 **v24; // x20
  int v25; // w9
  char *v26; // x12
  int v27; // w8
  __int64 v28; // x0
  unsigned __int64 v29; // x10
  char *v30; // x9
  _OWORD *v31; // x12
  __int64 v32; // x13
  __int128 v33; // q1
  _QWORD *v34; // x9

  v1 = a1[24];
  if ( !v1 )
    goto LABEL_20;
  v3 = *(v1 + 3);
  if ( !v3 )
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
    v5 = v3 - 1;
    v6 = **v1;
    *(v1 + 3) = v3 - 1;
    if ( v3 - 1 < 1 )
      goto LABEL_13;
    v7 = (v3 - 2) + 1LL;
    if ( v7 < 4 )
    {
      v8 = v4;
LABEL_11:
      v12 = v8 + 8;
      do
      {
        --v5;
        *(v12 - 1) = *v12;
        ++v12;
      }
      while ( v5 > 0 );
      goto LABEL_13;
    }
    v5 -= (v3 - 1) & 0xFFFFFFFC;
    v8 = &v4[8 * (v7 & 0x1FFFFFFFCLL)];
    v9 = v4 + 16;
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
      (*(*v6 + 8LL))(v6);
    v1 = a1[24];
    v3 = *(v1 + 3);
  }
  while ( v3 );
  if ( v1 )
    goto LABEL_16;
LABEL_19:
  a1[24] = 0;
LABEL_20:
  v13 = a1[26];
  if ( !v13 )
    goto LABEL_39;
  v14 = *(v13 + 3);
  if ( !v14 )
  {
LABEL_35:
    if ( *v13 )
      ___ZdaPv(*v13);
    ___ZdlPv(v13);
    goto LABEL_38;
  }
  while ( 2 )
  {
    v15 = *v13;
    v16 = v14 - 1;
    v17 = **v13;
    *(v13 + 3) = v14 - 1;
    if ( v14 - 1 >= 1 )
    {
      v18 = (v14 - 2) + 1LL;
      if ( v18 < 4 )
      {
        v19 = v15;
        goto LABEL_30;
      }
      v16 -= (v14 - 1) & 0xFFFFFFFC;
      v19 = &v15[8 * (v18 & 0x1FFFFFFFCLL)];
      v20 = v15 + 16;
      v21 = v18 & 0x1FFFFFFFCLL;
      do
      {
        v22 = *(v20 + 8);
        v21 -= 4;
        *(v20 - 1) = *(v20 - 8);
        *v20 = v22;
        v20 += 2;
      }
      while ( v21 );
      if ( v18 != (v18 & 0x1FFFFFFFCLL) )
      {
LABEL_30:
        v23 = v19 + 8;
        do
        {
          --v16;
          *(v23 - 1) = *v23;
          ++v23;
        }
        while ( v16 > 0 );
      }
    }
    if ( v17 )
      (*(*v17 + 8LL))(v17);
    v13 = a1[26];
    v14 = *(v13 + 3);
    if ( v14 )
      continue;
    break;
  }
  if ( v13 )
    goto LABEL_35;
LABEL_38:
  a1[26] = 0;
LABEL_39:
  v24 = a1[25];
  if ( !v24 )
    return;
  v25 = *(v24 + 3);
  if ( !v25 )
  {
LABEL_54:
    if ( *v24 )
      ___ZdaPv(*v24);
    ___ZdlPv(v24);
    goto LABEL_57;
  }
  while ( 2 )
  {
    v26 = *v24;
    v27 = v25 - 1;
    v28 = **v24;
    *(v24 + 3) = v25 - 1;
    if ( v25 - 1 >= 1 )
    {
      v29 = (v25 - 2) + 1LL;
      if ( v29 < 4 )
      {
        v30 = v26;
        goto LABEL_49;
      }
      v27 -= (v25 - 1) & 0xFFFFFFFC;
      v30 = &v26[8 * (v29 & 0x1FFFFFFFCLL)];
      v31 = v26 + 16;
      v32 = v29 & 0x1FFFFFFFCLL;
      do
      {
        v33 = *(v31 + 8);
        v32 -= 4;
        *(v31 - 1) = *(v31 - 8);
        *v31 = v33;
        v31 += 2;
      }
      while ( v32 );
      if ( v29 != (v29 & 0x1FFFFFFFCLL) )
      {
LABEL_49:
        v34 = v30 + 8;
        do
        {
          --v27;
          *(v34 - 1) = *v34;
          ++v34;
        }
        while ( v27 > 0 );
      }
    }
    if ( v28 )
      (*(*v28 + 8LL))(v28);
    v24 = a1[25];
    v25 = *(v24 + 3);
    if ( v25 )
      continue;
    break;
  }
  if ( v24 )
    goto LABEL_54;
LABEL_57:
  a1[25] = 0;
}

//----- (000000000045647C) ----------------------------------------------------
_DWORD **__fastcall FriendsScreen::friendTapped(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  _DWORD *v5; // x22
  _BYTE v7[16]; // [xsp+18h] [xbp-48h] BYREF
  __int64 v8; // [xsp+28h] [xbp-38h]

  v8 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v4 = *(a1 + 384);
  v5 = *(*(a2 + 344) + 64LL);
  String::String(v7, str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2796);
  ContextMenu::togglePopover(v4, v5, 0, v7, a2, 0, 1, 0, 0.0, 1, 0);
  String::~String(v7);
  return ContextMenu::refreshSpectateStatusBasedOnFriendOnlineState(*(a1 + 384));
}

//----- (000000000048D458) ----------------------------------------------------
_QWORD *FriendsScreen::createOwnEntry()
{
  __int64 PlayerAvatar; // x19
  _QWORD *v1; // x20
  __int64 Instance; // x0
  __int64 OwnDisplayData; // x0
  _QWORD *Id; // x0
  _QWORD *v5; // x0
  int Score; // w0

  HomeMode::getInstance();
  PlayerAvatar = HomeMode::getPlayerAvatar();
  v1 = ___Znwm(0x120u);
  Friend::Friend(v1);
  Instance = HomeMode::getInstance();
  OwnDisplayData = HomeMode::createOwnDisplayData(Instance);
  Friend::setDisplayData(v1, OwnDisplayData);
  Id = LogicClientAvatar::getId(PlayerAvatar);
  v5 = LogicLong::clone(Id);
  Friend::setAvatarId(v1, v5);
  Score = LogicClientAvatar::getScore(PlayerAvatar);
  Friend::setScore(v1, Score);
  return v1;
}

//----- (0000000000519EB8) ----------------------------------------------------
long double __fastcall FriendsScreen::refreshItems(__int64 a1, __int64 *a2, unsigned __int64 *a3, long double a4)
{
  unsigned __int64 *SortedFriendList; // x0
  int v8; // w8
  unsigned __int64 *v9; // x20
  _QWORD *v10; // x0
  __int64 v11; // x23
  float v12; // s9
  unsigned __int64 v13; // x8
  float v14; // s0
  __int64 v15; // x25
  __int64 v16; // x24
  int v17; // w28
  int v18; // w19
  __int64 v19; // x0
  unsigned __int64 v20; // x0
  __int64 *v21; // x8
  __int64 v22; // x9
  unsigned __int64 v23; // x26
  __int64 v24; // x11
  int v25; // w9
  _QWORD *v26; // x10
  __int64 v27; // x9
  bool v28; // cc
  __int64 v29; // x10
  _OWORD *v30; // x14
  __int64 *v31; // x13
  __int128 *v32; // x8
  __int64 v33; // x15
  __int128 v34; // q0
  __int128 v35; // q1
  __int64 v36; // t1

  SortedFriendList = AllianceManager::createSortedFriendList(a2);
  v8 = *(SortedFriendList + 3);
  v9 = SortedFriendList;
  v10 = *SortedFriendList;
  if ( v8 >= 1 )
  {
    v11 = 0;
    v12 = *(*(a1 + 216) + 92LL) * 0.5;
    while ( 1 )
    {
      v15 = v10[v11];
      if ( v11 < *(a3 + 3) )
      {
        v16 = *(*a3 + 8 * v11);
        if ( v16 )
          goto LABEL_5;
      }
      v16 = ___Znwm(0x1B8u);
      FriendItem::FriendItem(v16, a1, v11, 1, 1);
      v17 = *(a3 + 3);
      if ( v17 == *(a3 + 2) )
      {
        v18 = 2 * v17 ? 2 * v17 : 5;
        if ( v17 < v18 )
          break;
      }
LABEL_4:
      v13 = *a3;
      *(a3 + 3) = v17 + 1;
      *(v13 + 8LL * v17) = v16;
LABEL_5:
      FriendItem::setFriend(v16, v15);
      ScrollArea::addContentDontUpdateBounds(*(a1 + 216), v16);
      DisplayObject::setXY(v16, v12, *&a4);
      v14 = (*(*v16 + 96LL))(v16);
      v10 = *v9;
      ++v11;
      *&a4 = v14 + *&a4;
      if ( v11 >= *(v9 + 3) )
        goto LABEL_28;
    }
    if ( v18 >> 61 )
      v19 = -1;
    else
      v19 = 8LL * v18;
    v20 = ___Znam(v19);
    v21 = *a3;
    v22 = (v17 - 1);
    v23 = v20;
    if ( v17 < 1 )
    {
LABEL_26:
      if ( v21 )
      {
        ___ZdaPv(v21);
        v17 = *(a3 + 3);
      }
      *a3 = v23;
      *(a3 + 2) = v18;
      goto LABEL_4;
    }
    v24 = v22 + 1;
    if ( (v22 + 1) >= 4 )
    {
      v27 = v22;
      if ( v20 >= &v21[v27 + 1] || (v28 = v20 + v27 * 8 + 8 > v21, v25 = v17, v26 = v20, !v28) )
      {
        v29 = v24 & 0x1FFFFFFFCLL;
        v30 = (v20 + 16);
        v25 = v17 - (v24 & 0xFFFFFFFC);
        v31 = &v21[v29];
        v26 = (v20 + v29 * 8);
        v32 = (v21 + 2);
        v33 = v24 & 0x1FFFFFFFCLL;
        do
        {
          v34 = *(v32 - 1);
          v35 = *v32;
          v33 -= 4;
          v32 += 2;
          *(v30 - 1) = v34;
          *v30 = v35;
          v30 += 2;
        }
        while ( v33 );
        v21 = v31;
        if ( v24 == (v24 & 0x1FFFFFFFCLL) )
          goto LABEL_25;
      }
    }
    else
    {
      v25 = v17;
      v26 = v20;
    }
    do
    {
      v36 = *v21++;
      --v25;
      *v26++ = v36;
    }
    while ( v25 > 0 );
LABEL_25:
    v21 = *a3;
    goto LABEL_26;
  }
LABEL_28:
  if ( v10 )
    ___ZdaPv(v10);
  ___ZdlPv(v9);
  if ( a2 )
  {
    if ( *a2 )
      ___ZdaPv(*a2);
    ___ZdlPv(a2);
  }
  return a4;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000057383C) ----------------------------------------------------
__int64 __fastcall FriendsScreen::touchReleased(__int64 a1, __int64 a2)
{
  __int64 Instance; // x0

  Instance = HomeMode::getInstance();
  HomeMode::closeCustomPopovers(Instance, 0);
  (*(**(a1 + 320) + 56LL))(*(a1 + 320), 0);
  return Sprite::touchReleased(a1, a2);
}

//----- (000000000058407C) ----------------------------------------------------
// Alternative name is '_ZN13FriendsScreenC1Ev'
_QWORD *__fastcall FriendsScreen::FriendsScreen(__int64 a1)
{
  const char *v2; // x22
  __int64 Instance; // x0
  bool isLoggedInQQorWeChat; // w21
  char *v5; // x1
  DisplayObject *MovieClip; // x0
  __int64 v7; // x22
  float v8; // s1
  float v9; // s9
  __int64 v10; // x0
  __int64 TextFieldByName; // x22
  __int64 v12; // x23
  float Width; // s8
  float Height; // s0
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x23
  float v18; // s0
  float v19; // s8
  float v20; // s0
  float v21; // s0
  __int64 v22; // x0
  __int64 MovieClipByName; // x0
  float32x4_t *v24; // x22
  long double v25; // q0
  __int64 v26; // x0
  __int64 v27; // x0
  __int64 v28; // x0
  bool isPlatformInstalled; // w8
  __int64 v30; // x0
  __int64 v31; // x21
  void *v32; // x0
  __int64 v33; // x0
  __int64 v34; // x0
  __int64 v35; // x0
  __int64 v36; // x21
  void *String; // x0
  __int64 v38; // x0
  __int64 v39; // x0
  __int64 v40; // x0
  bool v41; // w8
  __int64 v42; // x0
  __int64 v43; // x21
  void *v44; // x0
  __int64 v45; // x0
  __int64 v46; // x21
  void *v47; // x0
  __int64 v48; // x21
  void *v49; // x0
  __int64 v50; // x21
  void *v51; // x0
  _QWORD *v52; // x21
  __int64 v53; // x0
  __int64 v54; // x21
  void *v55; // x0
  __int64 v56; // x22
  __int64 v57; // x23
  __int64 v58; // x22
  __int64 *v59; // x22
  __int64 *v60; // x22
  __int64 *v61; // x22
  __int64 TextField; // x0
  __int64 v63; // x8
  __int64 v64; // x22
  __int64 v65; // x0
  __int64 ChildByName; // x0
  __int64 v67; // x0
  __int64 v68; // x21
  void *v69; // x0
  __int64 v70; // x21
  void *v71; // x0
  __int64 PlayerAvatar; // x0
  __int64 *v73; // x21
  unsigned int *Id; // x0
  _QWORD *v75; // x0
  void *v76; // x21
  void *v77; // x22
  __int64 v78; // x0
  __int64 v79; // x21
  __int64 v80; // x21
  __int64 v81; // x0
  __int64 v82; // x0
  _BYTE v84[16]; // [xsp+8h] [xbp-E8h] BYREF
  int v85[4]; // [xsp+18h] [xbp-D8h] BYREF
  _QWORD v86[2]; // [xsp+28h] [xbp-C8h] BYREF
  _BYTE v87[16]; // [xsp+38h] [xbp-B8h] BYREF
  _BYTE v88[16]; // [xsp+48h] [xbp-A8h] BYREF
  _BYTE v89[16]; // [xsp+58h] [xbp-98h] BYREF
  _BYTE v90[16]; // [xsp+68h] [xbp-88h] BYREF
  long double v91; // [xsp+78h] [xbp-78h] BYREF
  _BYTE v92[16]; // [xsp+88h] [xbp-68h] BYREF
  _BYTE v93[16]; // [xsp+98h] [xbp-58h] BYREF
  __int64 v94; // [xsp+A8h] [xbp-48h]

  v94 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  DropGUIContainer::DropGUIContainer(a1);
  *a1 = off_D6AF08;
  *(a1 + 96) = &off_D6B090;
  *(a1 + 236) = 0;
  *(a1 + 240) = 0;
  *(a1 + 178) = 0;
  *(a1 + 181) = 0;
  *(a1 + 192) = 0u;
  *(a1 + 208) = 0u;
  *(a1 + 219) = 0u;
  *(a1 + 256) = 0u;
  *(a1 + 272) = 0u;
  *(a1 + 288) = 0u;
  *(a1 + 304) = 0u;
  *(a1 + 320) = 0u;
  *(a1 + 336) = 0;
  *(a1 + 348) = 0;
  *(a1 + 356) = 0;
  *(a1 + 340) = 0;
  *(a1 + 368) = 0;
  *(a1 + 376) = 0;
  *(a1 + 384) = 0;
  v2 = "friends_info";
  if ( KakaoManager::sm_pInstance && (KakaoManager::isKakaoEnabled(KakaoManager::sm_pInstance) & 1) != 0 )
    v2 = "friends_info_kr";
  if ( TencentManager::getInstance() )
  {
    Instance = TencentManager::getInstance();
    isLoggedInQQorWeChat = TencentManager::isLoggedInQQorWeChat(Instance);
  }
  else
  {
    isLoggedInQQorWeChat = 0;
  }
  String::String(v93, "sc/ui.sc");
  if ( isLoggedInQQorWeChat )
    v5 = "friends_info_cn";
  else
    v5 = v2;
  String::String(v92, v5);
  MovieClip = StringTable::getMovieClip(v93, v92);
  (*(*a1 + 288LL))(a1, MovieClip);
  String::~String(v92);
  String::~String(v93);
  *(a1 + 360) = 1;
  *(a1 + 340) = *(FriendsManager::sm_pInstance + 68);
  v7 = AllianceManager::sm_pInstance;
  if ( !AllianceManager::sm_pInstance )
  {
    v7 = ___Znwm(0xB0u);
    AllianceManager::AllianceManager(v7);
    AllianceManager::sm_pInstance = v7;
  }
  *(a1 + 344) = *(v7 + 100);
  *(a1 + 356) = *(GameSCIDManager::sm_pInstance + 66);
  v8 = 0.1;
  if ( *(Stage::sm_pInstance + 324) != 0.0 )
    v8 = *(Stage::sm_pInstance + 324);
  v9 = (*(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v8)) - 576.0;
  v10 = GUIContainer::getMovieClip(a1);
  TextFieldByName = MovieClip::getTextFieldByName(v10, "scroll_area");
  if ( !TextFieldByName )
    Debugger::error(str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2796);
  Rect::Rect(&v91);
  TextField::getTextFieldBounds(TextFieldByName, &v91);
  v12 = ___Znwm(0x230u);
  Width = Rect::getWidth(&v91);
  Height = Rect::getHeight(&v91);
  ScrollArea::ScrollArea(v12, 100, Width, Height + v9);
  *(a1 + 216) = v12;
  ScrollArea::enablePinching(v12, 0);
  ScrollArea::enableHorizontalDrag(*(a1 + 216), 0);
  ScrollArea::enableVerticalDrag(*(a1 + 216), 1);
  v15 = *(a1 + 216);
  *(v15 + 552) = 1;
  ScrollArea::setAlignment(v15, 5);
  v16 = GUIContainer::getMovieClip(a1);
  MovieClip::changeTimelineChild(v16, TextFieldByName, *(a1 + 216));
  v17 = *(a1 + 216);
  v18 = DisplayObject::getX(v17);
  v19 = *&v91 + v18;
  v20 = DisplayObject::getY(*(a1 + 216));
  v21 = DisplayObject::setPixelSnappedXY(v17, v19, *(&v91 + 1) + v20);
  if ( TextFieldByName )
    (*(*TextFieldByName + 8LL))(TextFieldByName, v21);
  v22 = GUIContainer::getMovieClip(a1);
  MovieClipByName = MovieClip::getMovieClipByName(v22, "list_bg");
  if ( MovieClipByName )
  {
    v24 = MovieClipByName;
    v25 = DisplayObject::getHeight(MovieClipByName);
    DisplayObject::setHeight(v24, *&v25 + v9);
  }
  if ( isLoggedInQQorWeChat )
  {
    v26 = DropGUIContainer::addGameButton(a1, "button_wechat_connect", 1);
    *(a1 + 272) = v26;
    if ( v26 )
    {
      CustomButton::setButtonListener(v26, a1 + 96);
      v27 = TencentManager::getInstance();
      if ( TencentManager::getLoggedInPlatform(v27) == 1 )
      {
        v28 = TencentManager::getInstance();
        isPlatformInstalled = TencentManager::isPlatformInstalled(v28, 1u);
      }
      else
      {
        isPlatformInstalled = 0;
      }
      v35 = *(a1 + 272);
      *(v35 + 8) = isPlatformInstalled;
      CustomButton::setEnabled(v35, 1);
      MovieClip::stop(*(*(a1 + 272) + 96LL));
      v36 = *(a1 + 272);
      String = StringTable::getString("TID_TENCENT_INVITE_WECHAT_FRIENDS");
      (*(*v36 + 368LL))(v36, String, 1);
    }
    v38 = DropGUIContainer::addGameButton(a1, "button_qq_connect", 1);
    *(a1 + 280) = v38;
    if ( v38 )
    {
      CustomButton::setButtonListener(v38, a1 + 96);
      v39 = TencentManager::getInstance();
      if ( TencentManager::getLoggedInPlatform(v39) == 2 )
      {
        v40 = TencentManager::getInstance();
        v41 = TencentManager::isPlatformInstalled(v40, 2u);
      }
      else
      {
        v41 = 0;
      }
      v42 = *(a1 + 280);
      *(v42 + 8) = v41;
      CustomButton::setEnabled(v42, 1);
      MovieClip::stop(*(*(a1 + 280) + 96LL));
      v43 = *(a1 + 280);
      v44 = StringTable::getString("TID_TENCENT_INVITE_QQ_FRIENDS");
      (*(*v43 + 368LL))(v43, v44, 1);
    }
  }
  else
  {
    v30 = DropGUIContainer::addGameButton(a1, "button_fb_connect", 1);
    *(a1 + 224) = v30;
    CustomButton::setButtonListener(v30, a1 + 96);
    if ( (FacebookManager::isFacebookEnabled() & 1) == 0 )
    {
      MovieClip::gotoAndStop(*(*(a1 + 224) + 96LL), "inactive");
      CustomButton::setEnabled(*(a1 + 224), 0);
      v31 = *(a1 + 224);
      v32 = StringTable::getString("TID_LOGIN_WITH_FACEBOOK");
      (*(*v31 + 368LL))(v31, v32, 1);
      GameButton::scaleFirstTextIfNeeded(*(a1 + 224), 0, 0);
    }
    v33 = DropGUIContainer::addGameButton(a1, "button_kakao_connect", 1);
    *(a1 + 256) = v33;
    if ( v33 )
      CustomButton::setButtonListener(v33, a1 + 96);
    v34 = DropGUIContainer::addGameButton(a1, "button_line_connect", 1);
    *(a1 + 264) = v34;
    if ( v34 )
      CustomButton::setButtonListener(v34, a1 + 96);
  }
  FriendsScreen::createTab(a1, 1);
  FriendsScreen::createTab(a1, 2);
  FriendsScreen::createTab(a1, 3);
  v45 = DropGUIContainer::addGameButton(a1, "button_invite_friend", 1);
  *(a1 + 288) = v45;
  CustomButton::setButtonListener(v45, a1 + 96);
  v46 = *(a1 + 288);
  v47 = StringTable::getString("TID_FRIENDS_PAGE_INVITE");
  (*(*v46 + 368LL))(v46, v47, 1);
  if ( !*(LogicDataTables::getClientGlobals() + 1429) )
    *(*(a1 + 288) + 8LL) = 0;
  if ( g_androidAppStore == 34 )
    *(*(a1 + 288) + 8LL) = 0;
  v48 = GUIContainer::getMovieClip(a1);
  v49 = StringTable::getString("TID_PAGE_FRIENDS_ADD_FRIENDS");
  MovieClip::setText(v48, "header_txt", v49);
  v50 = GUIContainer::getMovieClip(a1);
  v51 = StringTable::getString("TID_PAGE_FRIENDS_TITLE2");
  MovieClip::setText(v50, "title2_txt", v51);
  v52 = ___Znwm(8u);
  HashTagCodeGenerator::HashTagCodeGenerator(v52);
  v53 = *(a1 + 112);
  *(a1 + 296) = v52;
  v54 = MovieClip::getTextFieldByName(v53, "txt_input_field_playerid_default");
  *(a1 + 328) = v54;
  v55 = StringTable::getString("TID_FRIEND_ADD_DEFAULT_TEXT");
  TextField::setText(v54, v55);
  v56 = MovieClip::getTextFieldByName(*(a1 + 112), "txt_input_field_playerid");
  TextField::fetchFont(v56);
  v57 = ___Znwm(0xA0u);
  InputField::InputField(v57, v56);
  *(a1 + 320) = v57;
  TextInput::setMaxTextLength(v57, 0xEu);
  v58 = *(a1 + 320);
  String::String(v90, "#1234567890123");
  (*(*v58 + 16LL))(v58, v90);
  String::~String(v90);
  InputField::addEmojiToForbiddenCharacters(*(a1 + 320));
  v59 = *(a1 + 320);
  String::String(v89, " ");
  InputField::addForbiddenCharacter(v59, v89);
  String::~String(v89);
  v60 = *(a1 + 320);
  String::String(v88, "\t");
  InputField::addForbiddenCharacter(v60, v88);
  String::~String(v88);
  v61 = *(a1 + 320);
  String::String(v87, "\n");
  InputField::addForbiddenCharacter(v61, v87);
  String::~String(v87);
  TextField = InputField::getTextField(*(a1 + 320));
  MovieClipHelper::setTextFieldVerticallyCentered(TextField);
  MovieClipHelper::setTextFieldVerticallyCentered(*(a1 + 328));
  v63 = *(a1 + 328);
  *(a1 + 336) = 0;
  *(v63 + 8) = 1;
  *(InputField::getTextField(*(a1 + 320)) + 8) = 0;
  v64 = ___Znwm(0x150u);
  GameButton::GameButton(v64);
  v65 = *(a1 + 112);
  *(a1 + 312) = v64;
  ChildByName = MovieClip::getChildByName(v65, "txt_input_field_playerid");
  (*(**(a1 + 312) + 304LL))(*(a1 + 312), *(a1 + 312), ChildByName, 0);
  CustomButton::setButtonListener(*(a1 + 312), a1 + 96);
  Sprite::addChild(*(a1 + 112), *(a1 + 312));
  v67 = DropGUIContainer::addGameButton(a1, "button_new_friend_id", 1);
  v68 = *(a1 + 112);
  *(a1 + 304) = v67;
  v69 = StringTable::getString("TID_FRIEND_ADD_BUTTON");
  MovieClip::setText(v68, "txt_add_friend_button", v69);
  v70 = *(a1 + 112);
  v71 = StringTable::getString("TID_OPTIONAL_OR");
  MovieClip::setText(v70, "txt_option_or", v71);
  String::String(v86);
  HomeMode::getInstance();
  PlayerAvatar = HomeMode::getPlayerAvatar();
  v73 = *(a1 + 296);
  Id = LogicClientAvatar::getId(PlayerAvatar);
  v75 = HashTagCodeGenerator::toCode(v73, Id);
  if ( v75 )
  {
    v76 = v75;
    v77 = StringTable::getString("TID_FRIEND_ADD_YOUR_ID");
    String::String(v84, "<ID>");
    String::replace(v77, v84, v76, v85);
    String::operator=(v86, v85);
    String::~String(v85);
    String::~String(v84);
    String::~String(v76);
    ___ZdlPv(v76);
  }
  v78 = MovieClip::getTextFieldByName(*(a1 + 112), "txt_playerid_you");
  if ( v78 )
  {
    v79 = v78;
    TextField::setText(v78, v86);
    *(v79 + 8) = LODWORD(v86[0]) != 0;
  }
  String::~String(v86);
  v80 = ___Znwm(0x130u);
  v81 = GUIContainer::getMovieClip(a1);
  ContextMenu::ContextMenu(v80, a1 + 96, v81);
  *(a1 + 384) = v80;
  ContextMenu::addButtonType(v80, 8005, 0);
  ContextMenu::addButtonType(*(a1 + 384), 8000, 0);
  ContextMenu::addButtonType(*(a1 + 384), 8001, 0);
  v82 = GUIContainer::getMovieClip(a1);
  MovieClipHelper::autoAdjustChildTexts(v82, 1, 0, 1);
  return Rect::~Rect(&v91);
}
// 766BB8: using guessed type _QWORD GameButton::scaleFirstTextIfNeeded(GameButton *__hidden this, bool, bool);
// BA260C: using guessed type int ZN3GUI15UI_ASSET_HEIGHTE;
// D6AF08: using guessed type void (__fastcall *off_D6AF08[2])(FriendsScreen *__hidden this);
// D6B090: using guessed type __int64 (__fastcall *off_D6B090)(GUIContainer *__hidden this);
// DEA54C: using guessed type int g_androidAppStore;
// 11F2AE0: using guessed type __int64 FriendsManager::sm_pInstance;
// 11F6738: using guessed type __int64 AllianceManager::sm_pInstance;
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;
// 11F7E68: using guessed type __int64 FacebookManager::sm_pInstance;
// 11FBC98: using guessed type __int64 KakaoManager::sm_pInstance;
// 120AD60: using guessed type _QWORD *GameSCIDManager::sm_pInstance;

//----- (00000000005958E0) ----------------------------------------------------
void __fastcall FriendsScreen::updateInvites(__int64 a1)
{
  int v1; // w8

  if ( FriendsManager::sm_pInstance )
  {
    v1 = *(FriendsManager::sm_pInstance + 68);
    if ( *(a1 + 340) < v1 )
    {
      *(a1 + 340) = v1;
      FriendsScreen::refresh(a1);
    }
  }
}
// 11F2AE0: using guessed type __int64 FriendsManager::sm_pInstance;

//----- (000000000060BCA8) ----------------------------------------------------
void __fastcall FriendsScreen::refreshFriends(__int64 a1)
{
  _QWORD *v2; // x0
  unsigned __int64 *v3; // x20
  _QWORD *OwnEntry; // x0
  int v5; // w23
  _QWORD *v6; // x21
  int v7; // w24
  __int64 v8; // x0
  unsigned __int64 v9; // x0
  __int64 *v10; // x8
  __int64 v11; // x9
  unsigned __int64 v12; // x22
  __int64 v13; // x11
  int v14; // w9
  _QWORD *v15; // x10
  __int64 v16; // x9
  bool v17; // cc
  __int64 v18; // x10
  _OWORD *v19; // x14
  __int64 *v20; // x13
  __int128 *v21; // x8
  __int64 v22; // x15
  __int128 v23; // q0
  __int128 v24; // q1
  __int64 v25; // t1
  unsigned __int64 v26; // x8
  long double v27; // q0
  long double refreshed; // q0

  v2 = ___Znwm(0x10u);
  *v2 = 0;
  v2[1] = 0;
  *(a1 + 192) = v2;
  v3 = AllianceManager::compileListOfAllFriends();
  if ( !*(v3 + 3) )
  {
    v6 = 0;
    goto LABEL_25;
  }
  OwnEntry = FriendsScreen::createOwnEntry();
  v5 = *(v3 + 3);
  v6 = OwnEntry;
  if ( v5 == *(v3 + 2) )
  {
    v7 = 2 * v5 ? 2 * v5 : 5;
    if ( v5 < v7 )
    {
      if ( v7 >> 61 )
        v8 = -1;
      else
        v8 = 8LL * v7;
      v9 = ___Znam(v8);
      v10 = *v3;
      v11 = (v5 - 1);
      v12 = v9;
      if ( v5 < 1 )
        goto LABEL_21;
      v13 = v11 + 1;
      if ( (v11 + 1) >= 4 )
      {
        v16 = 8 * v11 + 8;
        if ( v9 >= v10 + v16 || (v17 = v9 + v16 > v10, v14 = v5, v15 = v9, !v17) )
        {
          v18 = v13 & 0x1FFFFFFFCLL;
          v19 = (v9 + 16);
          v14 = v5 - (v13 & 0xFFFFFFFC);
          v20 = &v10[v18];
          v15 = (v9 + v18 * 8);
          v21 = (v10 + 2);
          v22 = v13 & 0x1FFFFFFFCLL;
          do
          {
            v23 = *(v21 - 1);
            v24 = *v21;
            v22 -= 4;
            v21 += 2;
            *(v19 - 1) = v23;
            *v19 = v24;
            v19 += 2;
          }
          while ( v22 );
          v10 = v20;
          if ( v13 == (v13 & 0x1FFFFFFFCLL) )
            goto LABEL_20;
        }
      }
      else
      {
        v14 = v5;
        v15 = v9;
      }
      do
      {
        v25 = *v10++;
        --v14;
        *v15++ = v25;
      }
      while ( v14 > 0 );
LABEL_20:
      v10 = *v3;
LABEL_21:
      if ( v10 )
      {
        ___ZdaPv(v10);
        v5 = *(v3 + 3);
      }
      *v3 = v12;
      *(v3 + 2) = v7;
    }
  }
  v26 = *v3;
  *(v3 + 3) = v5 + 1;
  *(v26 + 8LL * v5) = v6;
LABEL_25:
  ScrollArea::removeAllContent(*(a1 + 216));
  LODWORD(v27) = 30.0;
  refreshed = FriendsScreen::refreshItems(a1, v3, *(a1 + 192), v27);
  if ( v6 )
    (*(*v6 + 8LL))(v6, refreshed);
}
// 60BE14: variable 'v27' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000061D25C) ----------------------------------------------------
__int64 __fastcall FriendsScreen::getTab(__int64 a1, int a2)
{
  __int64 v2; // x8
  __int64 v3; // x9
  __int64 v4; // x10
  __int64 result; // x0

  v2 = *(a1 + 380);
  if ( v2 < 1 )
    return 0;
  v3 = *(a1 + 368);
  v4 = 0;
  while ( 1 )
  {
    result = *(v3 + 8 * v4);
    if ( *(result + 280) == a2 )
      break;
    if ( ++v4 >= v2 )
      return 0;
  }
  return result;
}

//----- (0000000000696B30) ----------------------------------------------------
void __fastcall FriendsScreen::~FriendsScreen(void *a1)
{
  FriendsScreen::~FriendsScreen(a1);
  ___ZdlPv(a1);
}

//----- (00000000006AEB54) ----------------------------------------------------
void __fastcall FriendsScreen::closeCustomPopovers(__int64 a1)
{
  ContextMenu::close(*(a1 + 384));
}

//----- (00000000006C7BD8) ----------------------------------------------------
void __fastcall FriendsScreen::destroyFriendItems(__int64 a1)
{
  __int64 **v1; // x20
  int v2; // w9
  char *v4; // x12
  int v5; // w8
  __int64 v6; // x0
  unsigned __int64 v7; // x10
  char *v8; // x9
  _OWORD *v9; // x12
  __int64 v10; // x13
  __int128 v11; // q1
  _QWORD *v12; // x9

  v1 = *(a1 + 192);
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
      v12 = v8 + 8;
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
    v8 = &v4[8 * (v7 & 0x1FFFFFFFCLL)];
    v9 = v4 + 16;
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
      (*(*v6 + 8LL))(v6);
    v1 = *(a1 + 192);
    v2 = *(v1 + 3);
  }
  while ( v2 );
  if ( v1 )
    goto LABEL_16;
LABEL_19:
  *(a1 + 192) = 0;
}

//----- (00000000007C3448) ----------------------------------------------------
void __fastcall FriendsScreen::updateTab(__int64 a1, int a2, int a3)
{
  __int64 *v4; // x8
  __int64 v5; // x9
  __int64 v6; // t1
  __int64 MovieClipByName; // x0
  __int64 v8; // x0
  __int64 TextFieldByName; // x20
  int v10; // [xsp+0h] [xbp-40h]
  _QWORD v11[3]; // [xsp+8h] [xbp-38h] BYREF

  v11[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v4 = *(a1 + 368);
  do
  {
    v6 = *v4++;
    v5 = v6;
  }
  while ( *(v6 + 280) != a2 );
  MovieClipByName = MovieClip::getMovieClipByName(*(v5 + 96), "notification");
  *(MovieClipByName + 8) = a3 > 0;
  v8 = MovieClip::getMovieClipByName(MovieClipByName, "num");
  TextFieldByName = MovieClip::getTextFieldByName(v8, "txt");
  String::format(v11, "%i", v10);
  TextField::setText(TextFieldByName, v11);
  String::~String(v11);
}
// 7C34C8: variable 'v10' is possibly undefined

//----- (00000000007ED93C) ----------------------------------------------------
void __fastcall FriendsScreen::refresh(__int64 a1)
{
  int v2; // w8
  float *ContentBounds; // x20
  float *v4; // x0
  float v5; // s0
  float v6; // s1
  float v7; // s2
  float v8; // s3
  float *v9; // x20
  __int64 v10; // x20
  __int64 v11; // x8

  FriendsScreen::destroyAllItems(a1);
  v2 = *(a1 + 360);
  switch ( v2 )
  {
    case 3:
      FriendsScreen::refreshInvites(a1);
      break;
    case 2:
      FriendsScreen::refreshSuggested(a1);
      break;
    case 1:
      FriendsScreen::refreshFriends(a1);
      break;
  }
  ScrollArea::setForcedContentBounds(*(a1 + 216), 0);
  ScrollArea::updateBounds(*(a1 + 216));
  ContentBounds = ScrollArea::getContentBounds(*(a1 + 216));
  v4 = ___Znwm(0x10u);
  v5 = *ContentBounds;
  v6 = ContentBounds[1];
  v7 = ContentBounds[2];
  v8 = ContentBounds[3];
  v9 = v4;
  Rect::Rect(v4, v5, v6, v7, v8);
  v9[3] = v9[3] + 7.0;
  ScrollArea::setForcedContentBounds(*(a1 + 216), v9);
  if ( *(a1 + 380) >= 1 )
  {
    v10 = 0;
    do
    {
      v11 = *(*(a1 + 368) + 8 * v10);
      MovieClip::gotoAndStopFrameIndex(*(v11 + 96), *(a1 + 360) == *(v11 + 280));
      ++v10;
    }
    while ( v10 < *(a1 + 380) );
  }
  FriendsScreen::refreshTexts(a1);
}

//----- (0000000000864384) ----------------------------------------------------
void __fastcall FriendsScreen::refreshTexts(__int64 a1)
{
  int v2; // w8
  int v3; // w19
  __int64 v4; // x8
  __int64 MovieClip; // x0
  __int64 TextFieldByName; // x21
  void *String; // x0
  _QWORD *v8; // x0
  void *v9; // x22
  __int64 v10; // x0
  __int64 v11; // x0
  int v12; // w1
  __int64 v13; // x20
  char *v14; // x0
  void *v15; // x0
  void *v16; // x0
  int v17; // [xsp+0h] [xbp-A0h]
  int v18; // [xsp+0h] [xbp-A0h]
  int v19; // [xsp+0h] [xbp-A0h]
  _QWORD v20[2]; // [xsp+8h] [xbp-98h] BYREF
  _QWORD v21[2]; // [xsp+18h] [xbp-88h] BYREF
  _BYTE v22[16]; // [xsp+28h] [xbp-78h] BYREF
  _QWORD v23[2]; // [xsp+38h] [xbp-68h] BYREF
  _BYTE v24[16]; // [xsp+48h] [xbp-58h] BYREF
  _QWORD v25[3]; // [xsp+58h] [xbp-48h] BYREF

  v25[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = *(a1 + 360);
  switch ( v2 )
  {
    case 3:
      v4 = *(a1 + 200);
      goto LABEL_7;
    case 2:
      v4 = *(a1 + 208);
LABEL_7:
      v3 = *(v4 + 12);
      break;
    case 1:
      v3 = *(*(a1 + 192) + 12LL) - 1;
      break;
    default:
      v3 = 0;
      break;
  }
  MovieClip = GUIContainer::getMovieClip(a1);
  TextFieldByName = MovieClip::getTextFieldByName(MovieClip, "friends_txt");
  if ( v3 <= 0 && *(a1 + 360) == 1 )
  {
    String::format(v25, "TID_FRIENDS_TITLE_%i_NO_COUNT", v17);
    String = StringTable::getString(v25);
    TextField::setText(TextFieldByName, String);
    v8 = v25;
  }
  else
  {
    String::format(v23, "TID_FRIENDS_TITLE_%i", v17);
    v9 = StringTable::getString(v23);
    String::String(v22, "<COUNT>");
    String::format(v21, "%i", v19);
    String::replace(v9, v22, v21, v24);
    TextField::setText(TextFieldByName, v24);
    String::~String(v24);
    String::~String(v21);
    String::~String(v22);
    v8 = v23;
  }
  String::~String(v8);
  v10 = GUIContainer::getMovieClip(a1);
  v11 = MovieClip::getTextFieldByName(v10, "no_friends_txt");
  v12 = *(a1 + 360);
  v13 = v11;
  if ( v12 == 1 )
  {
    if ( (FacebookManager::isLoggedIn(FacebookManager::sm_pInstance) & 1) != 0
      && FacebookManager::isFacebookBoundWithGame(FacebookManager::sm_pInstance) )
    {
      v14 = "TID_PAGE_FRIENDS_NO_FRIENDS";
    }
    else if ( GameCenterManager::isLoggedIn(GameCenterManager::sm_pInstance) )
    {
      v14 = "TID_PAGE_FRIENDS_NO_FRIENDS";
    }
    else
    {
      v14 = "TID_PAGE_FRIENDS_NO_FRIENDS_NO_LOGIN";
    }
    v16 = StringTable::getString(v14);
    TextField::setText(v13, v16);
  }
  else
  {
    String::format(v20, "TID_FRIENDS_NO_ENTRIES_TAB_%i", v18);
    v15 = StringTable::getString(v20);
    TextField::setText(v13, v15);
    String::~String(v20);
  }
  *(v13 + 8) = v3 < 1;
}
// 864428: variable 'v17' is possibly undefined
// 864484: variable 'v19' is possibly undefined
// 864520: variable 'v18' is possibly undefined
// 11F0590: using guessed type __int64 GameCenterManager::sm_pInstance;
// 11F7E68: using guessed type __int64 FacebookManager::sm_pInstance;

//----- (00000000008705A8) ----------------------------------------------------
__int64 __fastcall FriendsScreen::refreshTabs(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x20
  __int64 v3; // x8

  if ( *(result + 380) >= 1 )
  {
    v1 = result;
    v2 = 0;
    do
    {
      v3 = *(*(v1 + 368) + 8 * v2);
      result = MovieClip::gotoAndStopFrameIndex(*(v3 + 96), *(v1 + 360) == *(v3 + 280));
      ++v2;
    }
    while ( v2 < *(v1 + 380) );
  }
  return result;
}

//----- (000000000087E6C4) ----------------------------------------------------
void __fastcall FriendsScreen::updateSuggested(__int64 a1)
{
  int v1; // w8

  if ( FriendsManager::sm_pInstance )
  {
    v1 = *(FriendsManager::sm_pInstance + 104);
    if ( *(a1 + 348) < v1 )
    {
      *(a1 + 348) = v1;
      FriendsScreen::refresh(a1);
    }
  }
}
// 11F2AE0: using guessed type __int64 FriendsManager::sm_pInstance;

//----- (00000000008A4260) ----------------------------------------------------
__int64 __fastcall FriendsScreen::update(__int64 a1, long double a2)
{
  __int64 Instance; // x0
  __int64 InputText; // x20
  __int64 v6; // x8
  char isValidCode; // w20
  __int64 *v8; // x0
  __int64 v9; // x8
  int v10; // w8
  int v11; // w8
  int v12; // w8
  __int64 v13; // x8
  bool v14; // w0
  int v15; // w20
  __int64 v16; // x0
  bool v17; // w0
  __int64 v18; // x8
  int v19; // w20
  __int64 v20; // x0
  bool v21; // w0
  __int64 v22; // x8
  FriendsManager *v23; // x0
  int v24; // w20
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // x8
  _DWORD *v28; // x20
  __int64 i; // x22
  __int64 v30; // x21
  __int64 v31; // x22
  float v32; // s9
  float v33; // s0
  __int64 v34; // x22
  void *String; // x23
  __int64 *v36; // x8
  __int64 v37; // x9
  __int64 v38; // t1
  __int64 MovieClipByName; // x0
  __int64 v40; // x0
  __int64 TextFieldByName; // x20
  __int64 *v42; // x8
  __int64 v43; // x9
  __int64 v44; // t1
  __int64 v45; // x0
  __int64 v46; // x0
  __int64 v47; // x20
  int v48; // w2
  const char *v50; // [xsp+0h] [xbp-C0h]
  int v51; // [xsp+0h] [xbp-C0h]
  _BYTE v52[16]; // [xsp+8h] [xbp-B8h] BYREF
  _BYTE v53[16]; // [xsp+18h] [xbp-A8h] BYREF
  int v54[4]; // [xsp+28h] [xbp-98h] BYREF
  int v55; // [xsp+38h] [xbp-88h] BYREF
  _QWORD v56[2]; // [xsp+48h] [xbp-78h] BYREF
  _QWORD v57[3]; // [xsp+58h] [xbp-68h] BYREF

  v57[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  (*(**(a1 + 216) + 288LL))(*(a1 + 216));
  if ( (ScrollArea::isPanning(*(a1 + 216)) & 1) != 0 )
  {
    Instance = HomeMode::getInstance();
    HomeMode::closeCustomPopovers(Instance, 0);
  }
  (*(**(a1 + 320) + 88LL))(*(a1 + 320), a2);
  if ( *(a1 + 336) )
  {
    InputText = InputField::getInputText(*(a1 + 320));
    String::toUpperCase(InputText, &v55);
    if ( !v55 || v55 == 1 && !String::equals(&v55, "#") )
    {
      String::format(v54, "#%s", v50);
      String::operator=(&v55, v54);
      String::~String(v54);
    }
    if ( !*(*(a1 + 320) + 20LL) && String::equals(&v55, "#") )
    {
      v6 = *(a1 + 328);
      *(a1 + 336) = 0;
      *(v6 + 8) = 1;
      *(InputField::getTextField(*(a1 + 320)) + 8) = 0;
    }
    if ( !String::equals(&v55, InputText) )
      (*(**(a1 + 320) + 16LL))(*(a1 + 320), &v55);
    if ( v55 < 2 )
      isValidCode = 0;
    else
      isValidCode = HashTagCodeGenerator::isValidCode(*(a1 + 296), &v55);
    String::~String(&v55);
  }
  else
  {
    isValidCode = 0;
  }
  v8 = *(a1 + 304);
  v9 = *v8;
  *(v8 + 64) = isValidCode & 1;
  (*(v9 + 192))(v8, (isValidCode & 1) == 0);
  v10 = *(a1 + 360);
  switch ( v10 )
  {
    case 3:
      if ( !FriendsManager::sm_pInstance )
        break;
      v12 = *(FriendsManager::sm_pInstance + 68);
      if ( *(a1 + 340) >= v12 )
        break;
      *(a1 + 340) = v12;
LABEL_28:
      FriendsScreen::refresh(a1);
      break;
    case 2:
      if ( !FriendsManager::sm_pInstance )
        break;
      v11 = *(FriendsManager::sm_pInstance + 104);
      if ( *(a1 + 348) >= v11 )
        break;
      *(a1 + 348) = v11;
      goto LABEL_28;
    case 1:
      FriendsScreen::updateFriends(a1, a2);
      break;
  }
  if ( (FacebookManager::isFacebookEnabled() & 1) != 0 && (LogicDefines::isChineseBuild() & 1) == 0 )
  {
    *(a1 + 236) = *(a1 + 236) - *&a2;
    v14 = (FacebookManager::isLoggedIn(FacebookManager::sm_pInstance) & 1) != 0
       && FacebookManager::isFacebookBoundWithGame(FacebookManager::sm_pInstance);
    v15 = v14;
    SettingsScreen::updateFBConnectButton(*(a1 + 224), v14);
    if ( v15 != *(a1 + 232) || *(a1 + 236) <= 0.0 )
      CustomButton::setEnabled(*(a1 + 224), 1);
    v16 = *(a1 + 224);
    *(a1 + 232) = v15;
    (*(*v16 + 104LL))(v16, v15 ^ 1u);
    *(*(a1 + 224) + 8LL) = 1;
  }
  else
  {
    v13 = *(a1 + 224);
    if ( v13 )
      *(v13 + 8) = 0;
  }
  if ( (KakaoManager::isKakaoEnabled(KakaoManager::sm_pInstance) & 1) != 0 )
  {
    *(a1 + 240) = *(a1 + 240) - *&a2;
    v17 = (KakaoManager::isLoggedIn(KakaoManager::sm_pInstance) & 1) != 0
       && KakaoManager::isBoundWithGame(KakaoManager::sm_pInstance);
    v19 = v17;
    SettingsScreen::updateConnectButton(*(a1 + 256), v17, 1);
    if ( v19 != *(a1 + 233) || *(a1 + 240) <= 0.0 )
      CustomButton::setEnabled(*(a1 + 256), 1);
    v20 = *(a1 + 256);
    *(a1 + 233) = v19;
    (*(*v20 + 104LL))(v20, v19 ^ 1u);
    *(*(a1 + 256) + 8LL) = 1;
  }
  else
  {
    v18 = *(a1 + 256);
    if ( v18 )
      *(v18 + 8) = 0;
  }
  if ( (LineManager::isLineEnabled(LineManager::sm_pInstance) & 1) != 0 )
  {
    *(a1 + 244) = *(a1 + 244) - *&a2;
    v21 = (LineManager::isLoggedIn(LineManager::sm_pInstance) & 1) != 0
       && LineManager::isBoundWithGame(LineManager::sm_pInstance);
    v24 = v21;
    SettingsScreen::updateLineConnectButton(*(a1 + 264), v21, 1);
    if ( v24 != *(a1 + 234)
      || *(a1 + 244) <= 0.0
      || LineManager::hasLineLoginFailed(LineManager::sm_pInstance)
      || *(LineManager::sm_pInstance + 184) == 2 )
    {
      CustomButton::setEnabled(*(a1 + 264), 1);
    }
    v25 = *(a1 + 264);
    *(a1 + 234) = v24;
    (*(*v25 + 104LL))(v25, v24 ^ 1u);
    *(*(a1 + 264) + 8LL) = 1;
LABEL_63:
    v23 = FriendsManager::sm_pInstance;
    if ( !FriendsManager::sm_pInstance )
      goto LABEL_74;
    goto LABEL_64;
  }
  v22 = *(a1 + 264);
  if ( !v22 )
    goto LABEL_63;
  *(v22 + 8) = 0;
  v23 = FriendsManager::sm_pInstance;
  if ( !FriendsManager::sm_pInstance )
    goto LABEL_74;
LABEL_64:
  FriendsManager::requestFriendsdata(v23);
  v26 = FriendsManager::consumeDeepLinkFriendId(FriendsManager::sm_pInstance);
  if ( v26 )
  {
    v27 = *(a1 + 192);
    v28 = v26;
    if ( v27 && *(v27 + 12) >= 1 )
    {
      for ( i = 0; i < *(v27 + 12); ++i )
      {
        v30 = *(*v27 + 8 * i);
        if ( v30 )
        {
          if ( LogicLong::equals(*(*(v30 + 344) + 64LL), v28) )
          {
            v31 = *(a1 + 216);
            v32 = DisplayObject::getX(v30);
            v33 = DisplayObject::getY(v30);
            ScrollArea::scrollTo(v31, v32, v33, 1.0, 0.5);
            v34 = GUI::getInstance();
            String = StringTable::getString("TID_FRIEND_ADDED");
            String::String(v52, "<FRIEND>");
            String::replace(String, v52, *(*(v30 + 344) + 272LL), v53);
            GUI::showFloaterTextAtDefaultPos(v34, v53, -1, 0.0);
            String::~String(v53);
            String::~String(v52);
            break;
          }
          v27 = *(a1 + 192);
        }
      }
    }
    ___ZdlPv(v28);
  }
LABEL_74:
  v36 = *(a1 + 368);
  do
  {
    v38 = *v36++;
    v37 = v38;
  }
  while ( *(v38 + 280) != 1 );
  MovieClipByName = MovieClip::getMovieClipByName(*(v37 + 96), "notification");
  *(MovieClipByName + 8) = 0;
  v40 = MovieClip::getMovieClipByName(MovieClipByName, "num");
  TextFieldByName = MovieClip::getTextFieldByName(v40, "txt");
  String::format(v57, "%i", v50);
  TextField::setText(TextFieldByName, v57);
  String::~String(v57);
  v42 = *(a1 + 368);
  do
  {
    v44 = *v42++;
    v43 = v44;
  }
  while ( *(v44 + 280) != 2 );
  v45 = MovieClip::getMovieClipByName(*(v43 + 96), "notification");
  *(v45 + 8) = 0;
  v46 = MovieClip::getMovieClipByName(v45, "num");
  v47 = MovieClip::getTextFieldByName(v46, "txt");
  String::format(v56, "%i", v51);
  TextField::setText(v47, v56);
  String::~String(v56);
  if ( FriendsManager::sm_pInstance )
    v48 = *(FriendsManager::sm_pInstance + 60);
  else
    v48 = 0;
  FriendsScreen::updateTab(a1, 3, v48);
  ContextMenu::refreshSpectateStatusBasedOnFriendOnlineState(*(a1 + 384));
  return ContextMenu::update(*(a1 + 384), *&a2);
}
// 8A4338: variable 'v50' is possibly undefined
// 8A4864: variable 'v51' is possibly undefined
// 5D0E40: using guessed type _QWORD FriendsManager::requestFriendsdata(FriendsManager *__hidden this);
// 11F04F0: using guessed type __int64 LineManager::sm_pInstance;
// 11F2AE0: using guessed type __int64 FriendsManager::sm_pInstance;
// 11F7E68: using guessed type __int64 FacebookManager::sm_pInstance;
// 11FBC98: using guessed type __int64 KakaoManager::sm_pInstance;

//----- (00000000008DB1F4) ----------------------------------------------------
void __fastcall FriendsScreen::refreshInvites(__int64 a1)
{
  __int64 v1; // x8
  int *FriendsWithState; // x20
  void *v4; // x19
  _DWORD *v5; // x22
  _QWORD *v6; // x0
  __int64 v7; // x24
  float v8; // s8
  int v9; // w8
  float v10; // s9
  __int64 i; // x26
  __int64 *v12; // x8
  float v13; // s0
  __int64 v14; // x22
  __int64 v15; // x27
  int v16; // w28
  int v17; // w25
  __int64 v18; // x0
  unsigned __int64 v19; // x0
  __int64 *v20; // x8
  __int64 v21; // x9
  unsigned __int64 v22; // x23
  __int64 v23; // x11
  int v24; // w9
  _QWORD *v25; // x10
  __int64 v26; // x9
  bool v27; // cc
  __int64 v28; // x10
  _OWORD *v29; // x14
  __int64 *v30; // x13
  __int128 *v31; // x8
  __int64 v32; // x15
  __int128 v33; // q0
  __int128 v34; // q1
  __int64 v35; // t1

  v1 = FriendsManager::sm_pInstance;
  *(a1 + 340) = *(FriendsManager::sm_pInstance + 68);
  FriendsWithState = FriendsManager::getFriendsWithState(v1, 3);
  v4 = ___Znwm(0x10u);
  v5 = ___Znam(20);
  *v4 = v5;
  *v5 = xmmword_B9A700;
  v5[4] = 0;
  *(v4 + 1) = 0x500000005LL;
  v6 = ___Znwm(0x10u);
  *v6 = 0;
  v6[1] = 0;
  *(a1 + 200) = v6;
  if ( !FriendsWithState )
    goto LABEL_34;
  if ( FriendsWithState[3] < 1 )
    goto LABEL_31;
  v7 = 0;
  v8 = 0.0;
  v9 = 5;
  v10 = *(*(a1 + 216) + 92LL) * 0.5;
LABEL_6:
  for ( i = 0; i < v9; ++i )
  {
    if ( *(*(*FriendsWithState + 8 * v7) + 252LL) == *(*v4 + 4 * i) )
    {
      v14 = ___Znwm(0xD8u);
      FriendRequestItem::FriendRequestItem(v14, *(*FriendsWithState + 8 * v7));
      v15 = *(a1 + 200);
      v16 = *(v15 + 12);
      if ( v16 != *(v15 + 8) || (2 * v16 ? (v17 = 2 * v16) : (v17 = 5), v16 >= v17) )
      {
LABEL_8:
        v12 = *v15;
        *(v15 + 12) = v16 + 1;
        v12[v16] = v14;
        DisplayObject::setPixelSnappedXY(v14, v10, v8);
        ScrollArea::addContentDontUpdateBounds(*(a1 + 216), v14);
        v13 = (*(*v14 + 96LL))(v14);
        v9 = *(v4 + 3);
        v8 = v13 + v8;
        continue;
      }
      if ( v17 >> 61 )
        v18 = -1;
      else
        v18 = 8LL * v17;
      v19 = ___Znam(v18);
      v20 = *v15;
      v21 = (v16 - 1);
      v22 = v19;
      if ( v16 < 1 )
      {
LABEL_29:
        if ( v20 )
        {
          ___ZdaPv(v20);
          v16 = *(v15 + 12);
        }
        *v15 = v22;
        *(v15 + 8) = v17;
        goto LABEL_8;
      }
      v23 = v21 + 1;
      if ( (v21 + 1) >= 4 )
      {
        v26 = v21;
        if ( v19 >= &v20[v26 + 1] || (v27 = v19 + v26 * 8 + 8 > v20, v24 = v16, v25 = v19, !v27) )
        {
          v28 = v23 & 0x1FFFFFFFCLL;
          v29 = (v19 + 16);
          v24 = v16 - (v23 & 0xFFFFFFFC);
          v30 = &v20[v28];
          v25 = (v19 + v28 * 8);
          v31 = (v20 + 2);
          v32 = v23 & 0x1FFFFFFFCLL;
          do
          {
            v33 = *(v31 - 1);
            v34 = *v31;
            v32 -= 4;
            v31 += 2;
            *(v29 - 1) = v33;
            *v29 = v34;
            v29 += 2;
          }
          while ( v32 );
          v20 = v30;
          if ( v23 == (v23 & 0x1FFFFFFFCLL) )
            goto LABEL_28;
        }
      }
      else
      {
        v24 = v16;
        v25 = v19;
      }
      do
      {
        v35 = *v20++;
        --v24;
        *v25++ = v35;
      }
      while ( v24 > 0 );
LABEL_28:
      v20 = *v15;
      goto LABEL_29;
    }
  }
  while ( ++v7 < FriendsWithState[3] )
  {
    if ( v9 >= 1 )
      goto LABEL_6;
  }
LABEL_31:
  if ( *FriendsWithState )
    ___ZdaPv(*FriendsWithState);
  ___ZdlPv(FriendsWithState);
  v5 = *v4;
  if ( *v4 )
LABEL_34:
    ___ZdaPv(v5);
  ___ZdlPv(v4);
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// B9A700: using guessed type __int128 xmmword_B9A700;
// 11F2AE0: using guessed type __int64 FriendsManager::sm_pInstance;

//----- (0000000000901B50) ----------------------------------------------------
// Alternative name is '_ZN13FriendsScreenD1Ev'
double __fastcall FriendsScreen::~FriendsScreen(__int64 a1)
{
  void *v2; // x0
  __int64 v3; // x0
  int v4; // w9
  __int64 v5; // x0
  __int64 v6; // x0
  void **v7; // x0
  void *v8; // x0
  void *v9; // x0
  _QWORD *v11; // x12
  int v12; // w8
  __int64 v13; // x0
  unsigned __int64 v14; // x10
  int v15; // w9
  _QWORD *v16; // x11
  _OWORD *v17; // x12
  __int64 v18; // x14
  __int128 v19; // q1
  _QWORD *v20; // x10

  *a1 = off_D6AF08;
  *(a1 + 96) = &off_D6B090;
  if ( FriendsManager::sm_pInstance )
  {
    v2 = FriendsManager::consumeDeepLinkFriendId(FriendsManager::sm_pInstance);
    if ( v2 )
      ___ZdlPv(v2);
  }
  v3 = *(a1 + 384);
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  v4 = *(a1 + 380);
  *(a1 + 384) = 0;
  if ( v4 )
  {
    do
    {
      v11 = *(a1 + 368);
      v12 = v4 - 1;
      v13 = *v11;
      *(a1 + 380) = v4 - 1;
      if ( v4 - 1 >= 1 )
      {
        v14 = (v4 - 2) + 1LL;
        v15 = v4 - 1;
        v16 = v11;
        if ( v14 < 4 )
          goto LABEL_24;
        v15 = v12 - (v14 & 0xFFFFFFFC);
        v16 = &v11[v14 & 0x1FFFFFFFCLL];
        v17 = v11 + 2;
        v18 = v14 & 0x1FFFFFFFCLL;
        do
        {
          v19 = *(v17 + 8);
          v18 -= 4;
          *(v17 - 1) = *(v17 - 8);
          *v17 = v19;
          v17 += 2;
        }
        while ( v18 );
        if ( v14 != (v14 & 0x1FFFFFFFCLL) )
        {
LABEL_24:
          v20 = v16 + 1;
          do
          {
            --v15;
            *(v20 - 1) = *v20;
            ++v20;
          }
          while ( v15 > 0 );
        }
      }
      if ( v13 )
      {
        (*(*v13 + 8LL))(v13);
        v12 = *(a1 + 380);
      }
      v4 = v12;
    }
    while ( v12 );
  }
  v5 = *(a1 + 312);
  if ( v5 )
    (*(*v5 + 8LL))(v5);
  v6 = *(a1 + 320);
  *(a1 + 312) = 0;
  if ( v6 )
    (*(*v6 + 8LL))(v6);
  v7 = *(a1 + 296);
  *(a1 + 320) = 0;
  if ( v7 )
  {
    HashTagCodeGenerator::destruct(v7);
    v8 = *(a1 + 296);
    if ( v8 )
      ___ZdlPv(v8);
    *(a1 + 296) = 0;
  }
  FriendsScreen::destroyAllItems(a1);
  *(a1 + 236) = 0;
  *(a1 + 240) = 0;
  *(a1 + 384) = 0;
  *(a1 + 178) = 0;
  *(a1 + 181) = 0;
  *(a1 + 336) = 0;
  *(a1 + 192) = 0u;
  *(a1 + 208) = 0u;
  *(a1 + 219) = 0u;
  *(a1 + 256) = 0u;
  *(a1 + 272) = 0u;
  *(a1 + 288) = 0u;
  *(a1 + 304) = 0u;
  *(a1 + 320) = 0u;
  *(a1 + 348) = 0;
  *(a1 + 356) = 0;
  *(a1 + 340) = 0;
  v9 = *(a1 + 368);
  if ( v9 )
    ___ZdaPv(v9);
  *(a1 + 368) = 0;
  *(a1 + 376) = 0;
  return DropGUIContainer::~DropGUIContainer(a1);
}
// D6AF08: using guessed type void (__fastcall *off_D6AF08[2])(FriendsScreen *__hidden this);
// D6B090: using guessed type __int64 (__fastcall *off_D6B090)(GUIContainer *__hidden this);
// 11F2AE0: using guessed type __int64 FriendsManager::sm_pInstance;

//----- (000000000092FA10) ----------------------------------------------------
void __fastcall FriendsScreen::createTab(__int64 a1, int a2)
{
  __int64 v4; // x21
  int v5; // w24
  int v6; // w25
  __int64 v7; // x0
  unsigned __int64 v8; // x0
  __int64 *v9; // x8
  __int64 v10; // x9
  unsigned __int64 v11; // x22
  __int64 v12; // x11
  int v13; // w9
  _QWORD *v14; // x10
  __int64 v15; // x9
  bool v16; // cc
  __int64 v17; // x10
  _OWORD *v18; // x14
  __int64 *v19; // x13
  __int128 *v20; // x8
  __int64 v21; // x15
  __int128 v22; // q0
  __int128 v23; // q1
  __int64 v24; // t1
  __int64 v25; // x8
  __int64 TextFieldByName; // x20
  void *String; // x0
  int v28; // [xsp+0h] [xbp-70h]
  int v29; // [xsp+0h] [xbp-70h]
  _QWORD v30[2]; // [xsp+8h] [xbp-68h] BYREF
  _QWORD v31[3]; // [xsp+18h] [xbp-58h] BYREF

  v31[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::format(v31, "tab%i", v28);
  v4 = DropGUIContainer::addGameButton(a1, v31, 1);
  String::~String(v31);
  *(v4 + 280) = a2;
  v5 = *(a1 + 380);
  if ( v5 != *(a1 + 376) )
    goto LABEL_22;
  v6 = 2 * v5 ? 2 * v5 : 5;
  if ( v5 >= v6 )
    goto LABEL_22;
  if ( v6 >> 61 )
    v7 = -1;
  else
    v7 = 8LL * v6;
  v8 = ___Znam(v7);
  v9 = *(a1 + 368);
  v10 = (v5 - 1);
  v11 = v8;
  if ( v5 >= 1 )
  {
    v12 = v10 + 1;
    if ( (v10 + 1) >= 4 )
    {
      v15 = 8 * v10 + 8;
      if ( v8 >= v9 + v15 || (v16 = v8 + v15 > v9, v13 = v5, v14 = v8, !v16) )
      {
        v17 = v12 & 0x1FFFFFFFCLL;
        v18 = (v8 + 16);
        v13 = v5 - (v12 & 0xFFFFFFFC);
        v19 = &v9[v17];
        v14 = (v8 + v17 * 8);
        v20 = (v9 + 2);
        v21 = v12 & 0x1FFFFFFFCLL;
        do
        {
          v22 = *(v20 - 1);
          v23 = *v20;
          v21 -= 4;
          v20 += 2;
          *(v18 - 1) = v22;
          *v18 = v23;
          v18 += 2;
        }
        while ( v21 );
        v9 = v19;
        if ( v12 == (v12 & 0x1FFFFFFFCLL) )
          goto LABEL_18;
      }
    }
    else
    {
      v13 = v5;
      v14 = v8;
    }
    do
    {
      v24 = *v9++;
      --v13;
      *v14++ = v24;
    }
    while ( v13 > 0 );
LABEL_18:
    v9 = *(a1 + 368);
  }
  if ( v9 )
  {
    ___ZdaPv(v9);
    v5 = *(a1 + 380);
  }
  *(a1 + 368) = v11;
  *(a1 + 376) = v6;
LABEL_22:
  v25 = *(a1 + 368);
  *(a1 + 380) = v5 + 1;
  *(v25 + 8LL * v5) = v4;
  TextFieldByName = MovieClip::getTextFieldByName(*(v4 + 96), "txt");
  String::format(v30, "TID_FRIENDS_TAB_%i", v29);
  String = StringTable::getString(v30);
  TextField::setText(TextFieldByName, String);
  String::~String(v30);
}
// 92FA4C: variable 'v28' is possibly undefined
// 92FBA4: variable 'v29' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000966D50) ----------------------------------------------------
void __fastcall FriendsScreen::updateFriends(__int64 a1, long double a2)
{
  __int64 v2; // x8
  __int64 v5; // x20
  int v6; // w21
  int v7; // w8
  __int64 v8; // x20
  int v9; // w22
  int v10; // w8

  v2 = *(a1 + 192);
  if ( v2 && *(v2 + 12) >= 1 )
  {
    v5 = 0;
    do
    {
      (*(**(*v2 + 8 * v5) + 376LL))(*(*v2 + 8 * v5), a2);
      v2 = *(a1 + 192);
      ++v5;
    }
    while ( v5 < *(v2 + 12) );
  }
  if ( !*(a1 + 182)
    && (FacebookManager::isLoggedIn(FacebookManager::sm_pInstance) & 1) != 0
    && FacebookManager::isFacebookBoundWithGame(FacebookManager::sm_pInstance) )
  {
    *(a1 + 182) = 1;
  }
  if ( !*(a1 + 183)
    && (KakaoManager::isLoggedIn(KakaoManager::sm_pInstance) & 1) != 0
    && KakaoManager::isBoundWithGame(KakaoManager::sm_pInstance) )
  {
    *(a1 + 183) = 1;
  }
  if ( !*(a1 + 184)
    && (LineManager::isLoggedIn(LineManager::sm_pInstance) & 1) != 0
    && LineManager::isBoundWithGame(LineManager::sm_pInstance) )
  {
    *(a1 + 184) = 1;
  }
  if ( *(a1 + 182) && !*(a1 + 179) && (FacebookManager::isFriendListLoaded(FacebookManager::sm_pInstance) & 1) != 0 )
  {
    v6 = 1;
    *(a1 + 179) = 1;
    if ( *(a1 + 178) )
      goto LABEL_25;
  }
  else
  {
    v6 = 0;
    if ( *(a1 + 178) )
      goto LABEL_25;
  }
  if ( GameCenterManager::isFriendListLoaded(GameCenterManager::sm_pInstance) )
  {
    v6 = 1;
    *(a1 + 178) = 1;
  }
LABEL_25:
  if ( *(a1 + 183) && !*(a1 + 180) && (KakaoManager::isFriendListLoaded(KakaoManager::sm_pInstance) & 1) != 0 )
  {
    v6 = 1;
    *(a1 + 180) = 1;
  }
  if ( *(a1 + 184) && !*(a1 + 181) && (LineManager::isFriendListLoaded(LineManager::sm_pInstance) & 1) != 0 )
  {
    v6 = 1;
    *(a1 + 181) = 1;
  }
  if ( FriendsManager::sm_pInstance )
  {
    v7 = *(FriendsManager::sm_pInstance + 68);
    if ( *(a1 + 340) < v7 )
    {
      v6 = 1;
      *(a1 + 340) = v7;
    }
  }
  v8 = AllianceManager::sm_pInstance;
  v9 = *(a1 + 344);
  if ( !AllianceManager::sm_pInstance )
  {
    v8 = ___Znwm(0xB0u);
    AllianceManager::AllianceManager(v8);
    AllianceManager::sm_pInstance = v8;
  }
  if ( v9 < *(v8 + 100) )
  {
    v6 = 1;
    *(a1 + 344) = *(v8 + 100);
  }
  v10 = *(GameSCIDManager::sm_pInstance + 66);
  if ( *(a1 + 356) >= v10 )
  {
    if ( !v6 )
      return;
  }
  else
  {
    *(a1 + 356) = v10;
  }
  FriendsScreen::refresh(a1);
}
// 11F04F0: using guessed type __int64 LineManager::sm_pInstance;
// 11F0590: using guessed type __int64 GameCenterManager::sm_pInstance;
// 11F2AE0: using guessed type __int64 FriendsManager::sm_pInstance;
// 11F6738: using guessed type __int64 AllianceManager::sm_pInstance;
// 11F7E68: using guessed type __int64 FacebookManager::sm_pInstance;
// 11FBC98: using guessed type __int64 KakaoManager::sm_pInstance;
// 120AD60: using guessed type _QWORD *GameSCIDManager::sm_pInstance;
