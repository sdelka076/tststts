//
// Group: OnlineFriendsList
// Total functions: 23
//

//----- (00000000001969E0) ----------------------------------------------------
// Alternative name is '_ZN17OnlineFriendsListD1Ev'
long double __fastcall OnlineFriendsList::~OnlineFriendsList(__int64 a1)
{
  __int128 v1; // q0
  __int64 v3; // x0
  void *v4; // x20
  long double result; // q0

  *&v1 = &off_D34DB8;
  *(&v1 + 1) = &off_D34E08;
  *a1 = v1;
  OnlineFriendsList::destructItems(a1);
  v3 = *(a1 + 56);
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  v4 = *(a1 + 64);
  *(a1 + 56) = 0;
  if ( v4 )
  {
    MovieClip::~MovieClip(v4);
    ___ZdlPv(v4);
  }
  *(a1 + 32) = 0u;
  *(a1 + 48) = 0u;
  *(a1 + 16) = 0u;
  *(a1 + 64) = 0;
  *(a1 + 72) = -1;
  *(a1 + 80) = -1;
  *(a1 + 88) = 0;
  *&result = 0u;
  return result;
}
// D34DB8: using guessed type __int64 (__fastcall *off_D34DB8)(OnlineFriendsList *__hidden this);
// D34E08: using guessed type __int64 (__fastcall *off_D34E08)(OnlineFriendsList *__hidden this, OnlineFriendItem *);

//----- (000000000026C914) ----------------------------------------------------
__int64 __fastcall OnlineFriendsList::toggleFriendContextMenu(__int64 a1, __int64 a2)
{
  __int64 v2; // x20
  __int64 result; // x0

  v2 = *(a1 + 344);
  result = ContextMenu::togglePopover(a2, *(v2 + 8), 0, *(v2 + 56), a1, 0, 1, 0, 0.0, 1, 1);
  *(a2 + 300) = *(v2 + 24);
  *(a2 + 301) = *(v2 + 25);
  return result;
}

//----- (000000000027CEAC) ----------------------------------------------------
void __fastcall OnlineFriendsList::buttonClicked(__int64 a1, __int64 a2)
{
  __int64 Button; // x0
  __int64 v5; // x20
  __int64 Instance; // x19
  void *String; // x1
  int32x2_t v8; // d1
  __int64 v9; // x0
  _QWORD *v10; // x8
  __int64 v11; // x20
  _QWORD *v12; // x0
  _QWORD *v13; // x0
  AllianceManager *v14; // x20
  LogicLong *v15; // x0

  Button = ContextMenu::findButton(*(a1 + 56), 8000);
  v5 = *(a1 + 56);
  if ( Button == a2 )
  {
    if ( *(v5 + 240) )
    {
      v9 = ___Znwm(0x188u);
      v10 = *(v5 + 240);
      v11 = v9;
      v12 = LogicLong::clone(v10);
      PlayerInfo::PlayerInfo(v11, v12, 4, 0, 0);
      AllianceManager::showPopup(v11);
      (*(**(a1 + 48) + 32LL))(*(a1 + 48));
    }
LABEL_7:
    ContextMenu::close(*(a1 + 56));
    return;
  }
  if ( ContextMenu::findButton(*(a1 + 56), 8001) != a2 )
    goto LABEL_7;
  if ( ContextMenu::isButtonGrayedOut(*(a1 + 56), 8001) )
  {
    Instance = GUI::getInstance();
    String = StringTable::getString("TID_ERROR_SPECTATE_NOT_POSSIBLE");
    GUI::showCenteredFloaterText(Instance, String, -1, 0.0, v8);
    return;
  }
  v13 = *(*(a1 + 56) + 240LL);
  if ( !v13 )
    goto LABEL_7;
  v14 = AllianceManager::sm_pInstance;
  if ( !AllianceManager::sm_pInstance )
  {
    v14 = ___Znwm(0xB0u);
    AllianceManager::AllianceManager(v14);
    AllianceManager::sm_pInstance = v14;
    v13 = *(*(a1 + 56) + 240LL);
  }
  v15 = LogicLong::clone(v13);
  if ( (AllianceManager::doStartSpectate(v14, v15) & 1) != 0 )
    goto LABEL_7;
}
// 27CF30: variable 'v8' is possibly undefined
// 66282C: using guessed type _QWORD AllianceManager::doStartSpectate(AllianceManager *__hidden this, LogicLong *);
// 11F6738: using guessed type __int64 AllianceManager::sm_pInstance;

//----- (0000000000354328) ----------------------------------------------------
__int64 __fastcall OnlineFriendsList::getFriendItemWithId(__int64 a1, _DWORD *a2)
{
  __int64 v2; // x21
  __int64 v3; // x8
  __int64 v6; // x22

  v2 = 0;
  if ( a2 )
  {
    v3 = *(a1 + 32);
    if ( v3 )
    {
      if ( *(v3 + 12) < 1 )
      {
        return 0;
      }
      else
      {
        v6 = 0;
        while ( 1 )
        {
          v2 = *(*v3 + 8 * v6);
          if ( LogicLong::equals(*(*(v2 + 344) + 8LL), a2) )
            break;
          v3 = *(a1 + 32);
          if ( ++v6 >= *(v3 + 12) )
            return 0;
        }
      }
    }
  }
  return v2;
}

//----- (000000000041034C) ----------------------------------------------------
__int64 __fastcall OnlineFriendsList::update(__int64 a1, long double a2)
{
  _DWORD *v4; // x20
  int v5; // w21
  __int64 *v6; // x0
  __int64 v7; // x9
  __int64 v8; // x8
  __int64 v9; // x20
  __int64 v10; // x8
  __int64 v11; // x20
  __int64 v12; // x0
  _DWORD *v13; // x20
  __int64 v14; // x8
  __int64 v15; // x21
  __int64 v16; // x22

  if ( FriendsManager::sm_pInstance && *(a1 + 72) < *(FriendsManager::sm_pInstance + 68) )
    goto LABEL_8;
  v4 = AllianceManager::sm_pInstance;
  v5 = *(a1 + 76);
  if ( !AllianceManager::sm_pInstance )
  {
    v4 = ___Znwm(0xB0u);
    AllianceManager::AllianceManager(v4);
    AllianceManager::sm_pInstance = v4;
  }
  if ( v5 < v4[25] || *(a1 + 80) < v4[26] || *(a1 + 84) < v4[24] )
LABEL_8:
    OnlineFriendsList::refreshItems(a1);
  v6 = *(a1 + 24);
  if ( v6 )
  {
    v7 = *v6;
    *(v6 + 8) = *(a1 + 88);
    (*(v7 + 288))(a2);
  }
  v8 = *(a1 + 32);
  if ( *(v8 + 12) >= 1 )
  {
    v9 = 0;
    do
    {
      (*(**(*v8 + 8 * v9) + 376LL))(*(*v8 + 8 * v9), a2);
      v8 = *(a1 + 32);
      ++v9;
    }
    while ( v9 < *(v8 + 12) );
  }
  v10 = *(a1 + 40);
  if ( *(v10 + 12) >= 1 )
  {
    v11 = 0;
    do
    {
      (*(**(*v10 + 8 * v11) + 376LL))(*(*v10 + 8 * v11), a2);
      v10 = *(a1 + 40);
      ++v11;
    }
    while ( v11 < *(v10 + 12) );
  }
  v12 = *(a1 + 24);
  if ( v12 && (ScrollArea::isPanning(v12) & 1) != 0 )
    ContextMenu::close(*(a1 + 56));
  v13 = *(*(a1 + 56) + 240LL);
  if ( v13 )
  {
    v14 = *(a1 + 32);
    if ( v14 )
    {
      if ( *(v14 + 12) >= 1 )
      {
        v15 = 0;
        while ( 1 )
        {
          v16 = *(*v14 + 8 * v15);
          if ( LogicLong::equals(*(*(v16 + 344) + 8LL), v13) )
            break;
          v14 = *(a1 + 32);
          if ( ++v15 >= *(v14 + 12) )
            goto LABEL_29;
        }
        if ( v16 )
          ContextMenu::refreshSpectateStatus(*(a1 + 56), *(*(v16 + 344) + 28LL));
      }
    }
  }
LABEL_29:
  ContextMenu::refreshInviteStatus(*(a1 + 56));
  return ContextMenu::update(*(a1 + 56), *&a2);
}
// 2C2BAC: using guessed type _QWORD ContextMenu::refreshInviteStatus(ContextMenu *__hidden this);
// 11F2AE0: using guessed type __int64 FriendsManager::sm_pInstance;
// 11F6738: using guessed type __int64 AllianceManager::sm_pInstance;

//----- (0000000000427514) ----------------------------------------------------
void *OnlineFriendsList::getAnalyticsName()
{
  unsigned __int8 v0; // w8

  v0 = atomic_load(&`guard variable for'OnlineFriendsList::getAnalyticsName(void)::name);
  if ( (v0 & 1) == 0 && ____cxa_guard_acquire(&`guard variable for'OnlineFriendsList::getAnalyticsName(void)::name) )
  {
    String::String(&OnlineFriendsList::getAnalyticsName(void)const::name, "OnlineFriendsList");
    ____cxa_atexit(String::~String, &OnlineFriendsList::getAnalyticsName(void)const::name, &_dso_handle_const);
    ____cxa_guard_release(&`guard variable for'OnlineFriendsList::getAnalyticsName(void)::name);
  }
  return &OnlineFriendsList::getAnalyticsName(void)const::name;
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 11F4F98: using guessed type char `guard variable for'OnlineFriendsList::getAnalyticsName(void)::name;

//----- (00000000004383F0) ----------------------------------------------------
__int64 __fastcall OnlineFriendsList::refreshItems(__int64 a1)
{
  _QWORD *v2; // x0
  _QWORD *v3; // x0
  __int64 v4; // x20
  unsigned __int64 *SortedPlayerList; // x0
  int v6; // w8
  unsigned __int64 *v7; // x21
  _QWORD *v8; // x0
  __int64 v9; // x25
  __int64 *v10; // x8
  __int64 v11; // x24
  __int64 v12; // x23
  __int64 v13; // x27
  int v14; // w28
  int v15; // w20
  __int64 v16; // x0
  unsigned __int64 v17; // x0
  __int64 *v18; // x8
  __int64 v19; // x9
  unsigned __int64 v20; // x24
  __int64 v21; // x11
  int v22; // w9
  _QWORD *v23; // x10
  __int64 v24; // x9
  bool v25; // cc
  __int64 v26; // x10
  _OWORD *v27; // x14
  __int64 *v28; // x13
  __int128 *v29; // x8
  __int64 v30; // x15
  __int128 v31; // q0
  __int128 v32; // q1
  __int64 v33; // t1
  __int64 v34; // x0
  int v35; // w8
  void **v36; // x20
  _QWORD *v37; // x0
  __int64 v38; // x21
  __int64 *v39; // x8
  __int64 v40; // x23
  __int64 v41; // x22
  __int64 v42; // x25
  int v43; // w26
  int v44; // w27
  __int64 v45; // x0
  unsigned __int64 v46; // x0
  __int64 *v47; // x8
  __int64 v48; // x9
  unsigned __int64 v49; // x23
  __int64 v50; // x11
  int v51; // w9
  _QWORD *v52; // x10
  __int64 v53; // x9
  __int64 v54; // x10
  _OWORD *v55; // x14
  __int64 *v56; // x13
  __int128 *v57; // x8
  __int64 v58; // x15
  __int128 v59; // q0
  __int128 v60; // q1
  __int64 v61; // t1
  long double v62; // q0
  __int64 *v64; // [xsp+8h] [xbp-58h]

  OnlineFriendsList::destructItems(a1);
  v2 = ___Znwm(0x10u);
  *v2 = 0;
  v2[1] = 0;
  *(a1 + 32) = v2;
  v3 = ___Znwm(0x10u);
  *v3 = 0;
  v3[1] = 0;
  *(a1 + 40) = v3;
  *(a1 + 72) = *(FriendsManager::sm_pInstance + 68);
  v4 = AllianceManager::sm_pInstance;
  if ( !AllianceManager::sm_pInstance )
  {
    v4 = ___Znwm(0xB0u);
    AllianceManager::AllianceManager(v4);
    AllianceManager::sm_pInstance = v4;
  }
  *(a1 + 76) = *(v4 + 100);
  *(a1 + 84) = *(v4 + 96);
  v64 = AllianceManager::compileListOfOnlinePlayers(0);
  SortedPlayerList = AllianceManager::createSortedPlayerList(v64);
  v6 = *(SortedPlayerList + 3);
  v7 = SortedPlayerList;
  v8 = *SortedPlayerList;
  if ( v6 >= 1 )
  {
    v9 = 0;
    while ( 1 )
    {
      v11 = v8[v9];
      v12 = ___Znwm(0x1C8u);
      OnlineFriendItem::OnlineFriendItem(v12, 1);
      OnlineFriendItem::setPlayer(v12, v11);
      OnlineFriendItem::setOwner(v12, a1 + 8);
      v13 = *(a1 + 32);
      v14 = *(v13 + 12);
      if ( v14 == *(v13 + 8) )
      {
        v15 = 2 * v14 ? 2 * v14 : 5;
        if ( v14 < v15 )
          break;
      }
LABEL_6:
      v10 = *v13;
      *(v13 + 12) = v14 + 1;
      ++v9;
      v10[v14] = v12;
      v8 = *v7;
      if ( v9 >= *(v7 + 3) )
        goto LABEL_27;
    }
    if ( v15 >> 61 )
      v16 = -1;
    else
      v16 = 8LL * v15;
    v17 = ___Znam(v16);
    v18 = *v13;
    v19 = (v14 - 1);
    v20 = v17;
    if ( v14 < 1 )
    {
LABEL_25:
      if ( v18 )
      {
        ___ZdaPv(v18);
        v14 = *(v13 + 12);
      }
      *v13 = v20;
      *(v13 + 8) = v15;
      goto LABEL_6;
    }
    v21 = v19 + 1;
    if ( (v19 + 1) >= 4 )
    {
      v24 = v19;
      if ( v17 >= &v18[v24 + 1] || (v25 = v17 + v24 * 8 + 8 > v18, v22 = v14, v23 = v17, !v25) )
      {
        v26 = v21 & 0x1FFFFFFFCLL;
        v27 = (v17 + 16);
        v22 = v14 - (v21 & 0xFFFFFFFC);
        v28 = &v18[v26];
        v23 = (v17 + v26 * 8);
        v29 = (v18 + 2);
        v30 = v21 & 0x1FFFFFFFCLL;
        do
        {
          v31 = *(v29 - 1);
          v32 = *v29;
          v30 -= 4;
          v29 += 2;
          *(v27 - 1) = v31;
          *v27 = v32;
          v27 += 2;
        }
        while ( v30 );
        v18 = v28;
        if ( v21 == (v21 & 0x1FFFFFFFCLL) )
          goto LABEL_24;
      }
    }
    else
    {
      v22 = v14;
      v23 = v17;
    }
    do
    {
      v33 = *v18++;
      --v22;
      *v23++ = v33;
    }
    while ( v22 > 0 );
LABEL_24:
    v18 = *v13;
    goto LABEL_25;
  }
LABEL_27:
  if ( v8 )
    ___ZdaPv(v8);
  ___ZdlPv(v7);
  if ( v64 )
  {
    if ( *v64 )
      ___ZdaPv(*v64);
    ___ZdlPv(v64);
  }
  v34 = AllianceManager::compileListOfInvitePlayers();
  v35 = *(v34 + 12);
  v36 = v34;
  v37 = *v34;
  if ( v35 >= 1 )
  {
    v38 = 0;
    while ( 1 )
    {
      v40 = v37[v38];
      v41 = ___Znwm(0x1A0u);
      OfflineFriendInviteItem::OfflineFriendInviteItem(v41);
      OfflineFriendInviteItem::setPlayer(v41, v40);
      OfflineFriendInviteItem::setIndex(v41, v38);
      v42 = *(a1 + 40);
      v43 = *(v42 + 12);
      if ( v43 == *(v42 + 8) )
      {
        v44 = 2 * v43 ? 2 * v43 : 5;
        if ( v43 < v44 )
          break;
      }
LABEL_36:
      v39 = *v42;
      *(v42 + 12) = v43 + 1;
      ++v38;
      v39[v43] = v41;
      v37 = *v36;
      if ( v38 >= *(v36 + 3) )
        goto LABEL_57;
    }
    if ( v44 >> 61 )
      v45 = -1;
    else
      v45 = 8LL * v44;
    v46 = ___Znam(v45);
    v47 = *v42;
    v48 = (v43 - 1);
    v49 = v46;
    if ( v43 < 1 )
    {
LABEL_55:
      if ( v47 )
      {
        ___ZdaPv(v47);
        v43 = *(v42 + 12);
      }
      *v42 = v49;
      *(v42 + 8) = v44;
      goto LABEL_36;
    }
    v50 = v48 + 1;
    if ( (v48 + 1) >= 4 )
    {
      v53 = v48;
      if ( v46 >= &v47[v53 + 1] || (v25 = v46 + v53 * 8 + 8 > v47, v51 = v43, v52 = v46, !v25) )
      {
        v54 = v50 & 0x1FFFFFFFCLL;
        v55 = (v46 + 16);
        v51 = v43 - (v50 & 0xFFFFFFFC);
        v56 = &v47[v54];
        v52 = (v46 + v54 * 8);
        v57 = (v47 + 2);
        v58 = v50 & 0x1FFFFFFFCLL;
        do
        {
          v59 = *(v57 - 1);
          v60 = *v57;
          v58 -= 4;
          v57 += 2;
          *(v55 - 1) = v59;
          *v55 = v60;
          v55 += 2;
        }
        while ( v58 );
        v47 = v56;
        if ( v50 == (v50 & 0x1FFFFFFFCLL) )
          goto LABEL_54;
      }
    }
    else
    {
      v51 = v43;
      v52 = v46;
    }
    do
    {
      v61 = *v47++;
      --v51;
      *v52++ = v61;
    }
    while ( v51 > 0 );
LABEL_54:
    v47 = *v42;
    goto LABEL_55;
  }
LABEL_57:
  if ( v37 )
    ___ZdaPv(v37);
  ___ZdlPv(v36);
  LODWORD(v62) = 0;
  return OnlineFriendsList::setItemPositions(a1, v62);
}
// 4387DC: variable 'v62' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 11F2AE0: using guessed type __int64 FriendsManager::sm_pInstance;
// 11F6738: using guessed type __int64 AllianceManager::sm_pInstance;

//----- (0000000000457008) ----------------------------------------------------
__int64 __fastcall OnlineFriendsList::isPanning(__int64 a1)
{
  __int64 result; // x0

  result = *(a1 + 24);
  if ( result )
    return ScrollArea::isPanning(result);
  return result;
}

//----- (0000000000461094) ----------------------------------------------------
__int64 __fastcall OnlineFriendsList::getItemCount(__int64 a1)
{
  __int64 v1; // x8
  __int64 v2; // x9

  v1 = *(a1 + 32);
  if ( v1 )
    LODWORD(v1) = *(v1 + 12);
  v2 = *(a1 + 40);
  if ( v2 )
    LODWORD(v2) = *(v2 + 12);
  return (v2 + v1);
}

//----- (000000000053093C) ----------------------------------------------------
void __fastcall OnlineFriendsList::~OnlineFriendsList(_QWORD *a1)
{
  __int128 v1; // q0
  __int64 v3; // x0
  void *v4; // x20

  *&v1 = &off_D34DB8;
  *(&v1 + 1) = &off_D34E08;
  *a1 = v1;
  OnlineFriendsList::destructItems(a1);
  v3 = a1[7];
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  v4 = a1[8];
  a1[7] = 0;
  if ( v4 )
  {
    MovieClip::~MovieClip(v4);
    ___ZdlPv(v4);
  }
  ___ZdlPv(a1);
}
// D34DB8: using guessed type __int64 (__fastcall *off_D34DB8)(OnlineFriendsList *__hidden this);
// D34E08: using guessed type __int64 (__fastcall *off_D34E08)(OnlineFriendsList *__hidden this, OnlineFriendItem *);

//----- (00000000005FE950) ----------------------------------------------------
__int64 __fastcall OnlineFriendsList::destructItems(_QWORD *a1)
{
  void **v1; // x20
  __int64 v3; // x8
  void *v4; // x0
  __int64 v5; // x21
  __int64 v6; // x0
  void **v7; // x8
  void **v8; // x20
  __int64 v9; // x8
  void *v10; // x0
  __int64 v11; // x21
  __int64 v12; // x0
  void **v13; // x8
  __int64 result; // x0

  v1 = a1[4];
  if ( v1 )
  {
    v3 = *(v1 + 3);
    if ( v3 <= 0 )
    {
      *(v1 + 3) = 0;
      v4 = *v1;
      if ( !*v1 )
        goto LABEL_11;
      goto LABEL_10;
    }
    do
    {
      v5 = v3 - 1;
      v6 = *(*v1 + v3 - 1);
      if ( v6 )
        (*(*v6 + 8LL))(v6);
      v3 = v5;
    }
    while ( v5 > 0 );
    v7 = a1[4];
    *(v1 + 3) = 0;
    v1 = v7;
    if ( v7 )
    {
      v4 = *v7;
      if ( !*v7 )
      {
LABEL_11:
        ___ZdlPv(v1);
        goto LABEL_12;
      }
LABEL_10:
      ___ZdaPv(v4);
      goto LABEL_11;
    }
  }
LABEL_12:
  v8 = a1[5];
  a1[4] = 0;
  if ( !v8 )
    goto LABEL_23;
  v9 = *(v8 + 3);
  if ( v9 <= 0 )
  {
    *(v8 + 3) = 0;
    v10 = *v8;
    if ( !*v8 )
      goto LABEL_22;
    goto LABEL_21;
  }
  do
  {
    v11 = v9 - 1;
    v12 = *(*v8 + v9 - 1);
    if ( v12 )
      (*(*v12 + 8LL))(v12);
    v9 = v11;
  }
  while ( v11 > 0 );
  v13 = a1[5];
  *(v8 + 3) = 0;
  v8 = v13;
  if ( v13 )
  {
    v10 = *v13;
    if ( !*v13 )
    {
LABEL_22:
      ___ZdlPv(v8);
      goto LABEL_23;
    }
LABEL_21:
    ___ZdaPv(v10);
    goto LABEL_22;
  }
LABEL_23:
  result = a1[3];
  a1[5] = 0;
  if ( result )
    return ScrollArea::removeAllContent(result);
  return result;
}

//----- (00000000006125F0) ----------------------------------------------------
__int64 __fastcall OnlineFriendsList::onFriendTapped(__int64 a1, __int64 a2)
{
  __int64 v2; // x22
  __int64 v3; // x21

  v2 = *(a2 + 344);
  v3 = *(a1 + 56);
  ContextMenu::togglePopover(v3, *(v2 + 8), 0, *(v2 + 56), a2, 0, 1, 0, 0.0, 1, 1);
  *(v3 + 300) = *(v2 + 24);
  *(v3 + 301) = *(v2 + 25);
  return (***(a1 + 48))(*(a1 + 48), a2);
}

//----- (0000000000616C8C) ----------------------------------------------------
__int64 __fastcall OnlineFriendsList::setItemPositions(__int64 *a1, long double a2)
{
  __int64 v3; // x0
  float v5; // s12
  __int64 v6; // x8
  __int64 v7; // x21
  float v8; // s11
  __int64 v9; // x20
  float v10; // s0
  float v11; // s0
  float v12; // s0
  __int64 v13; // x20
  long double Height; // q0
  long double v15; // q0
  __int64 v16; // x8
  __int64 v17; // x21
  float v18; // s11
  __int64 v19; // x20
  float v20; // s0
  float v21; // s0
  float v22; // s0
  float *ContentBounds; // x20
  float *v24; // x0
  float v25; // s0
  float v26; // s1
  float v27; // s2
  float v28; // s3
  float *v29; // x20

  v3 = a1[3];
  v5 = *(v3 + 92);
  ScrollArea::removeAllContent(v3);
  v6 = a1[4];
  if ( *(v6 + 12) < 1 )
  {
    v8 = 10.0;
  }
  else
  {
    v7 = 0;
    v8 = 10.0;
    do
    {
      v9 = *(*v6 + 8 * v7);
      ScrollArea::addContentDontUpdateBounds(a1[3], v9);
      (*(*v9 + 376LL))(v9, a2);
      v10 = (*(*v9 + 96LL))(v9);
      v11 = DisplayObject::setPixelSnappedXY(v9, v5 * 0.5, v8 + (v10 * 0.5));
      v12 = (*(*v9 + 96LL))(v9, v11);
      v6 = a1[4];
      ++v7;
      v8 = v12 + v8;
    }
    while ( v7 < *(v6 + 12) );
  }
  if ( *(a1[5] + 12) > 0 )
  {
    ScrollArea::addContentDontUpdateBounds(a1[3], a1[8]);
    v13 = a1[8];
    Height = DisplayObject::getHeight(v13);
    DisplayObject::setPixelSnappedXY(v13, v5 * 0.5, v8 + (*&Height * 0.5));
    v15 = DisplayObject::getHeight(a1[8]);
    v16 = a1[5];
    if ( *(v16 + 12) >= 1 )
    {
      v17 = 0;
      v18 = *&v15 + v8;
      do
      {
        v19 = *(*v16 + 8 * v17);
        ScrollArea::addContentDontUpdateBounds(a1[3], v19);
        (*(*v19 + 376LL))(v19, a2);
        v20 = (*(*v19 + 96LL))(v19);
        v21 = DisplayObject::setPixelSnappedXY(v19, v5 * 0.5, v18 + (v20 * 0.5));
        v22 = (*(*v19 + 96LL))(v19, v21);
        v16 = a1[5];
        ++v17;
        v18 = v22 + v18;
      }
      while ( v17 < *(v16 + 12) );
    }
  }
  ScrollArea::setForcedContentBounds(a1[3], 0);
  ScrollArea::updateBounds(a1[3]);
  ContentBounds = ScrollArea::getContentBounds(a1[3]);
  v24 = ___Znwm(0x10u);
  v25 = *ContentBounds;
  v26 = ContentBounds[1];
  v27 = ContentBounds[2];
  v28 = ContentBounds[3];
  v29 = v24;
  Rect::Rect(v24, v25, v26, v27, v28);
  return ScrollArea::setForcedContentBounds(a1[3], v29);
}

//----- (00000000006D4D58) ----------------------------------------------------
void __fastcall OnlineFriendsList::instantClosePopover(__int64 a1)
{
  ContextMenu::instantClose(*(a1 + 56));
}

//----- (0000000000703090) ----------------------------------------------------
_QWORD *__fastcall OnlineFriendsList::createItemScrollArea(__int64 a1, __int64 a2)
{
  __int64 v3; // x0
  float v4; // s1
  float v5; // s9
  __int64 TextFieldByName; // x19
  __int64 v7; // x21
  float Width; // s8
  float Height; // s0
  __int64 v10; // x0
  __int64 v11; // x20
  float v12; // s0
  float v13; // s8
  float v14; // s0
  float v15; // s0
  long double v17; // [xsp+8h] [xbp-58h] BYREF
  __int64 v18; // [xsp+18h] [xbp-48h]

  v18 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v3 = *(a1 + 16);
  v4 = 0.1;
  if ( *(Stage::sm_pInstance + 324) != 0.0 )
    v4 = *(Stage::sm_pInstance + 324);
  v5 = (*(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v4)) - 576.0;
  TextFieldByName = MovieClip::getTextFieldByName(v3, a2);
  Rect::Rect(&v17);
  TextField::getTextFieldBounds(TextFieldByName, &v17);
  v7 = ___Znwm(0x230u);
  Width = Rect::getWidth(&v17);
  Height = Rect::getHeight(&v17);
  ScrollArea::ScrollArea(v7, 1, Width, v5 + Height);
  *(a1 + 24) = v7;
  ScrollArea::enablePinching(v7, 0);
  ScrollArea::enableHorizontalDrag(*(a1 + 24), 0);
  ScrollArea::enableVerticalDrag(*(a1 + 24), 1);
  v10 = *(a1 + 24);
  *(v10 + 552) = 1;
  ScrollArea::setAlignment(v10, 12);
  MovieClip::changeTimelineChild(*(a1 + 16), TextFieldByName, *(a1 + 24));
  v11 = *(a1 + 24);
  v12 = DisplayObject::getX(TextFieldByName);
  v13 = *&v17 + v12;
  v14 = DisplayObject::getY(TextFieldByName);
  v15 = DisplayObject::setPixelSnappedXY(v11, v13, *(&v17 + 1) + v14);
  if ( TextFieldByName )
    (*(*TextFieldByName + 8LL))(TextFieldByName, v15);
  return Rect::~Rect(&v17);
}
// BA260C: using guessed type int ZN3GUI15UI_ASSET_HEIGHTE;
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (000000000071427C) ----------------------------------------------------
__int64 __fastcall OnlineFriendsList::setContentVisible(__int64 result, char a2)
{
  __int64 v2; // x8

  v2 = *(result + 24);
  *(result + 88) = a2 & 1;
  *(v2 + 8) = a2 & 1;
  return result;
}

//----- (000000000076137C) ----------------------------------------------------
__int64 __fastcall OnlineFriendsList::refreshScrollAreaBounds(__int64 a1)
{
  float *ContentBounds; // x20
  float *v3; // x0
  float v4; // s0
  float v5; // s1
  float v6; // s2
  float v7; // s3
  float *v8; // x20

  ScrollArea::setForcedContentBounds(*(a1 + 24), 0);
  ScrollArea::updateBounds(*(a1 + 24));
  ContentBounds = ScrollArea::getContentBounds(*(a1 + 24));
  v3 = ___Znwm(0x10u);
  v4 = *ContentBounds;
  v5 = ContentBounds[1];
  v6 = ContentBounds[2];
  v7 = ContentBounds[3];
  v8 = v3;
  Rect::Rect(v3, v4, v5, v6, v7);
  return ScrollArea::setForcedContentBounds(*(a1 + 24), v8);
}

//----- (00000000007E0A00) ----------------------------------------------------
// Alternative name is '_ZN17OnlineFriendsListC1EP9MovieClipRK6StringP22IOnlineFriendListOwner'
void __fastcall OnlineFriendsList::OnlineFriendsList(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int128 v4; // q0
  __int64 v6; // x20
  __int64 MovieClip; // x20
  void *String; // x2

  *(a1 + 40) = 0u;
  *(a1 + 24) = 0u;
  *&v4 = &off_D34DB8;
  *(a1 + 16) = a2;
  *(&v4 + 1) = &off_D34E08;
  *(a1 + 56) = 0;
  *(a1 + 64) = 0;
  *(a1 + 88) = 0;
  *(a1 + 72) = -1;
  *(a1 + 80) = -1;
  *a1 = v4;
  *(a1 + 48) = a4;
  OnlineFriendsList::createItemScrollArea(a1, a3);
  v6 = ___Znwm(0x130u);
  ContextMenu::ContextMenu(v6, a1, *(a1 + 16));
  *(a1 + 56) = v6;
  ContextMenu::addButtonType(v6, 8001, 0);
  ContextMenu::addButtonType(*(a1 + 56), 8000, 0);
  MovieClip = ResourceManager::getMovieClip("sc/ui.sc", "friend_offline_divider");
  *(a1 + 64) = MovieClip;
  String = StringTable::getString("TID_OFFLINE_FRIENDS");
  MovieClip::setText(MovieClip, "txt", String);
}
// D34DB8: using guessed type __int64 (__fastcall *off_D34DB8)(OnlineFriendsList *__hidden this);
// D34E08: using guessed type __int64 (__fastcall *off_D34E08)(OnlineFriendsList *__hidden this, OnlineFriendItem *);

//----- (00000000008BD078) ----------------------------------------------------
void __fastcall OnlineFriendsList::closePopover(__int64 a1)
{
  ContextMenu::close(*(a1 + 56));
}

//----- (00000000009044DC) ----------------------------------------------------
__int64 __fastcall OnlineFriendsList::setSNSInviteResult(__int64 a1, _DWORD *a2, char a3)
{
  __int64 Instance; // x0
  __int64 v7; // x8
  __int64 v8; // x24
  int v9; // w22
  __int64 v10; // x23
  __int64 result; // x0
  __int64 v12; // x8
  __int64 v13; // x21
  __int64 v14; // x23
  int v15; // w20
  __int64 v16; // x22

  Instance = TencentManager::getInstance();
  if ( (TencentManager::isFeatureEnabled(Instance) & 1) != 0 && !*a2 )
  {
    v7 = *(a1 + 40);
    if ( *(v7 + 12) >= 1 )
    {
      v8 = 0;
      if ( (a3 & 1) != 0 )
        v9 = 2;
      else
        v9 = 0;
      do
      {
        v10 = *(*v7 + 8 * v8);
        if ( OfflineFriendInviteItem::getInviteState(v10) == 1 )
          OfflineFriendInviteItem::setInviteState(v10, v9);
        v7 = *(a1 + 40);
        ++v8;
      }
      while ( v8 < *(v7 + 12) );
    }
  }
  result = KakaoManager::getFriendByKakaoId(KakaoManager::sm_pInstance, a2);
  if ( result )
  {
    v12 = *(a1 + 40);
    if ( *(v12 + 12) >= 1 )
    {
      v13 = result;
      v14 = 0;
      if ( (a3 & 1) != 0 )
        v15 = 2;
      else
        v15 = 0;
      do
      {
        v16 = *(*v12 + 8 * v14);
        result = LogicLong::equals(*(*(v16 + 344) + 8LL), *(v13 + 64));
        if ( (result & 1) != 0 )
          result = OfflineFriendInviteItem::setInviteState(v16, v15);
        v12 = *(a1 + 40);
        ++v14;
      }
      while ( v14 < *(v12 + 12) );
    }
  }
  return result;
}
// 11FBC98: using guessed type __int64 KakaoManager::sm_pInstance;

//----- (00000000009C95E0) ----------------------------------------------------
__int64 __fastcall OnlineFriendsList::onInviteDone(__int64 a1)
{
  return (*(**(a1 + 48) + 24LL))(*(a1 + 48));
}

//----- (00000000009F20D4) ----------------------------------------------------
__int64 __fastcall OnlineFriendsList::isInFriendlyRoomInviteContext(__int64 a1)
{
  return (*(**(a1 + 48) + 8LL))(*(a1 + 48));
}

//----- (0000000000A3E208) ----------------------------------------------------
__int64 __fastcall OnlineFriendsList::getSide(__int64 a1)
{
  return (*(**(a1 + 48) + 16LL))(*(a1 + 48));
}
