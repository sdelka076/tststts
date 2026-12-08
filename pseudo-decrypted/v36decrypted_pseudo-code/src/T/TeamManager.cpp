//
// Group: TeamManager
// Total functions: 47
//

//----- (000000000018A2A0) ----------------------------------------------------
_BYTE *__fastcall TeamManager::isPlayerAllowedToInvite(__int64 *a1)
{
  _BYTE *result; // x0
  __int64 v3; // x20
  _DWORD *Id; // x0

  if ( !*a1 )
    return 0;
  result = HomeMode::getInstance();
  if ( result )
  {
    result = HomeMode::getPlayerAvatar();
    if ( result )
    {
      v3 = *a1;
      Id = LogicClientAvatar::getId(result);
      result = TeamEntry::getMember(v3, Id);
      if ( result )
      {
        if ( *result )
          return (&PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646 + 1);
        if ( *a1 )
          return (**a1 == 0);
        return 0;
      }
    }
  }
  return result;
}
// 0: using guessed type __int64 (__fastcall *PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646)(_QWORD, _QWORD, _QWORD);

//----- (000000000018B700) ----------------------------------------------------
void __fastcall TeamManager::setMmStartTeamMembers(__int64 a1)
{
  int v1; // w9
  __int64 v3; // x8
  __int64 v4; // x22
  void **v5; // x13
  int v6; // w8
  void *v7; // x0
  unsigned __int64 v8; // x10
  int v9; // w9
  void **v10; // x11
  _OWORD *v11; // x13
  __int64 v12; // x14
  __int128 v13; // q1
  _QWORD *v14; // x10
  __int64 v15; // x8
  _QWORD *v16; // x0
  int v17; // w24
  _QWORD *v18; // x20
  int v19; // w25
  __int64 v20; // x0
  unsigned __int64 v21; // x0
  __int64 *v22; // x8
  __int64 v23; // x9
  unsigned __int64 v24; // x21
  __int64 v25; // x11
  int v26; // w9
  _QWORD *v27; // x10
  __int64 v28; // x9
  bool v29; // cc
  __int64 v30; // x10
  _OWORD *v31; // x14
  __int64 *v32; // x13
  __int128 *v33; // x8
  __int64 v34; // x15
  __int128 v35; // q0
  __int128 v36; // q1
  __int64 v37; // t1

  v1 = *(a1 + 124);
  if ( v1 )
  {
    do
    {
      v5 = *(a1 + 112);
      v6 = v1 - 1;
      v7 = *v5;
      *(a1 + 124) = v1 - 1;
      if ( v1 - 1 >= 1 )
      {
        v8 = (v1 - 2) + 1LL;
        v9 = v1 - 1;
        v10 = v5;
        if ( v8 < 4 )
          goto LABEL_11;
        v9 = v6 - (v8 & 0xFFFFFFFC);
        v10 = &v5[v8 & 0x1FFFFFFFCLL];
        v11 = v5 + 2;
        v12 = v8 & 0x1FFFFFFFCLL;
        do
        {
          v13 = *(v11 + 8);
          v12 -= 4;
          *(v11 - 1) = *(v11 - 8);
          *v11 = v13;
          v11 += 2;
        }
        while ( v12 );
        if ( v8 != (v8 & 0x1FFFFFFFCLL) )
        {
LABEL_11:
          v14 = v10 + 1;
          do
          {
            --v9;
            *(v14 - 1) = *v14;
            ++v14;
          }
          while ( v9 > 0 );
        }
      }
      if ( v7 )
      {
        ___ZdlPv(v7);
        v6 = *(a1 + 124);
      }
      v1 = v6;
    }
    while ( v6 );
  }
  if ( *a1 )
  {
    v3 = *(*a1 + 48LL);
    if ( *(v3 + 12) >= 1 )
    {
      v4 = 0;
      while ( 1 )
      {
        v16 = LogicLong::clone(*(*(*v3 + 8 * v4) + 8LL));
        v17 = *(a1 + 124);
        v18 = v16;
        if ( v17 != *(a1 + 120) )
          goto LABEL_16;
        v19 = 2 * v17 ? 2 * v17 : 5;
        if ( v17 >= v19 )
          goto LABEL_16;
        v20 = v19 >> 61 ? -1LL : 8LL * v19;
        v21 = ___Znam(v20);
        v22 = *(a1 + 112);
        v23 = (v17 - 1);
        v24 = v21;
        if ( v17 >= 1 )
          break;
LABEL_35:
        if ( v22 )
        {
          ___ZdaPv(v22);
          v17 = *(a1 + 124);
        }
        *(a1 + 112) = v24;
        *(a1 + 120) = v19;
LABEL_16:
        v15 = *(a1 + 112);
        *(a1 + 124) = v17 + 1;
        ++v4;
        *(v15 + 8LL * v17) = v18;
        v3 = *(*a1 + 48LL);
        if ( v4 >= *(v3 + 12) )
          return;
      }
      v25 = v23 + 1;
      if ( (v23 + 1) >= 4 )
      {
        v28 = v23;
        if ( v21 >= &v22[v28 + 1] || (v29 = v21 + v28 * 8 + 8 > v22, v26 = v17, v27 = v21, !v29) )
        {
          v30 = v25 & 0x1FFFFFFFCLL;
          v31 = (v21 + 16);
          v26 = v17 - (v25 & 0xFFFFFFFC);
          v32 = &v22[v30];
          v27 = (v21 + v30 * 8);
          v33 = (v22 + 2);
          v34 = v25 & 0x1FFFFFFFCLL;
          do
          {
            v35 = *(v33 - 1);
            v36 = *v33;
            v34 -= 4;
            v33 += 2;
            *(v31 - 1) = v35;
            *v31 = v36;
            v31 += 2;
          }
          while ( v34 );
          v22 = v32;
          if ( v25 == (v25 & 0x1FFFFFFFCLL) )
            goto LABEL_34;
        }
      }
      else
      {
        v26 = v17;
        v27 = v21;
      }
      do
      {
        v37 = *v22++;
        --v26;
        *v27++ = v37;
      }
      while ( v26 > 0 );
LABEL_34:
      v22 = *(a1 + 112);
      goto LABEL_35;
    }
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000018F8B0) ----------------------------------------------------
void __fastcall TeamManager::onTeamStreamMessage(_QWORD *a1, __int64 a2)
{
  __int64 v4; // x19
  __int64 v5; // x23
  __int64 v6; // x8
  __int64 *v7; // x9
  __int64 v8; // x25
  _QWORD *v9; // x26
  int v10; // w27
  int v11; // w28
  __int64 v12; // x0
  unsigned __int64 v13; // x0
  __int64 *v14; // x8
  __int64 v15; // x9
  unsigned __int64 v16; // x21
  __int64 v17; // x11
  int v18; // w9
  _QWORD *v19; // x10
  __int64 v20; // x9
  bool v21; // cc
  __int64 v22; // x10
  _OWORD *v23; // x14
  __int64 *v24; // x13
  __int128 *v25; // x8
  __int64 v26; // x15
  __int128 v27; // q0
  __int128 v28; // q1
  __int64 v29; // t1
  __int64 Instance; // x0
  __int64 v31; // x0
  __int64 HomeScreen; // x0
  int v33; // [xsp+0h] [xbp-70h]
  _QWORD v34[3]; // [xsp+8h] [xbp-68h] BYREF

  v34[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *a1
    && LogicLong::getHigherInt(*(*a1 + 16LL)) == *(a2 + 132)
    && LogicLong::getLowerInt(*(*a1 + 16LL)) == *(a2 + 136) )
  {
    v4 = TeamStreamMessage::removeStreamEntries(a2);
    String::format(v34, "Got team stream message %i", v33);
    String::~String(v34);
    if ( *(v4 + 12) >= 1 )
    {
      v5 = 0;
      while ( 1 )
      {
        v8 = a1[1];
        v9 = *v4;
        v10 = *(v8 + 12);
        if ( v10 == *(v8 + 8) )
        {
          v11 = 2 * v10 ? 2 * v10 : 5;
          if ( v10 < v11 )
            break;
        }
LABEL_7:
        v6 = v9[v5];
        v7 = *v8;
        *(v8 + 12) = v10 + 1;
        ++v5;
        v7[v10] = v6;
        if ( v5 >= *(v4 + 12) )
          goto LABEL_28;
      }
      if ( v11 >> 61 )
        v12 = -1;
      else
        v12 = 8LL * v11;
      v13 = ___Znam(v12);
      v14 = *v8;
      v15 = (v10 - 1);
      v16 = v13;
      if ( v10 < 1 )
      {
LABEL_26:
        if ( v14 )
        {
          ___ZdaPv(v14);
          v10 = *(v8 + 12);
        }
        *v8 = v16;
        *(v8 + 8) = v11;
        goto LABEL_7;
      }
      v17 = v15 + 1;
      if ( (v15 + 1) >= 4 )
      {
        v20 = v15;
        if ( v13 >= &v14[v20 + 1] || (v21 = v13 + v20 * 8 + 8 > v14, v18 = v10, v19 = v13, !v21) )
        {
          v22 = v17 & 0x1FFFFFFFCLL;
          v23 = (v13 + 16);
          v18 = v10 - (v17 & 0xFFFFFFFC);
          v24 = &v14[v22];
          v19 = (v13 + v22 * 8);
          v25 = (v14 + 2);
          v26 = v17 & 0x1FFFFFFFCLL;
          do
          {
            v27 = *(v25 - 1);
            v28 = *v25;
            v26 -= 4;
            v25 += 2;
            *(v23 - 1) = v27;
            *v23 = v28;
            v23 += 2;
          }
          while ( v26 );
          v14 = v24;
          if ( v17 == (v17 & 0x1FFFFFFFCLL) )
            goto LABEL_25;
        }
      }
      else
      {
        v18 = v10;
        v19 = v13;
      }
      do
      {
        v29 = *v14++;
        --v18;
        *v19++ = v29;
      }
      while ( v18 > 0 );
LABEL_25:
      v14 = *v8;
      goto LABEL_26;
    }
LABEL_28:
    if ( HomeMode::getInstance() )
    {
      Instance = HomeMode::getInstance();
      if ( HomeMode::getHomeScreen(Instance) )
      {
        v31 = HomeMode::getInstance();
        HomeScreen = HomeMode::getHomeScreen(v31);
        HomeScreen::addTeamStreamEntries(HomeScreen, v4);
      }
    }
    if ( *v4 )
      ___ZdaPv(*v4);
    ___ZdlPv(v4);
  }
}
// 18F934: variable 'v33' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000021BC30) ----------------------------------------------------
__int64 __fastcall TeamManager::hasTeamMemberCountChanged(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v4; // x8
  _BOOL4 v7; // w21
  _BOOL4 v9; // w8

  v4 = *(a2 + 40);
  if ( v4 || *(a2 + 88) )
  {
    if ( *(a3 + 40) || *(a3 + 88) )
    {
      v7 = TeamEntry::getGameModeVariation(a2) == a4;
      return v7 ^ (TeamEntry::getGameModeVariation(a3) == a4);
    }
    if ( v4 )
      v9 = 1;
    else
      v9 = *(a2 + 88) != 0;
  }
  else
  {
    v9 = 0;
    if ( *(a3 + 40) )
      return 1;
  }
  return v9 ^ (*(a3 + 88) != 0);
}

//----- (00000000002251B8) ----------------------------------------------------
_QWORD *__fastcall TeamManager::teamIdToCode(__int64 a1, unsigned int *a2)
{
  return LogicLongToCodeConverterUtil::toCode(*(a1 + 24), a2);
}

//----- (00000000002466A0) ----------------------------------------------------
void __fastcall TeamManager::promptForNewTeamMembers(__int64 a1, float a2)
{
  float v2; // s0
  __int64 v4; // x8
  __int64 v5; // x21
  __int64 v6; // x23
  _DWORD *v7; // x20
  __int64 v8; // x24
  _QWORD *v9; // x0
  int v10; // w24
  _QWORD *v11; // x20
  int v12; // w25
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
  __int64 v31; // x8
  __int64 Instance; // x20
  void *String; // x21
  int32x2_t v34; // d1
  const char *v35; // [xsp+0h] [xbp-80h]
  _QWORD v36[2]; // [xsp+8h] [xbp-78h] BYREF
  _BYTE v37[16]; // [xsp+18h] [xbp-68h] BYREF
  _BYTE v38[16]; // [xsp+28h] [xbp-58h] BYREF
  __int64 v39; // [xsp+38h] [xbp-48h]

  v39 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = *(a1 + 144) - a2;
  *(a1 + 144) = v2;
  if ( v2 <= 0.0 )
  {
    if ( *a1 )
    {
      v4 = *(*a1 + 48LL);
      if ( *(v4 + 12) >= 1 )
      {
        v5 = 0;
        while ( 1 )
        {
          v6 = *(*v4 + 8 * v5);
          if ( *(a1 + 124) < 1 )
            break;
          v7 = *(v6 + 8);
          v8 = 0;
          while ( !LogicLong::equals(*(*(a1 + 112) + 8 * v8), v7) )
          {
            if ( ++v8 >= *(a1 + 124) )
              goto LABEL_12;
          }
          ++v5;
          v4 = *(*a1 + 48LL);
          if ( v5 >= *(v4 + 12) )
            return;
        }
LABEL_12:
        if ( v6 )
        {
          v9 = LogicLong::clone(*(v6 + 8));
          v10 = *(a1 + 124);
          v11 = v9;
          if ( v10 != *(a1 + 120) )
            goto LABEL_34;
          v12 = 2 * v10 ? 2 * v10 : 5;
          if ( v10 >= v12 )
            goto LABEL_34;
          if ( v12 >> 61 )
            v13 = -1;
          else
            v13 = 8LL * v12;
          v14 = ___Znam(v13);
          v15 = *(a1 + 112);
          v16 = (v10 - 1);
          v17 = v14;
          if ( v10 < 1 )
          {
LABEL_31:
            if ( v15 )
            {
              ___ZdaPv(v15);
              v10 = *(a1 + 124);
            }
            *(a1 + 112) = v17;
            *(a1 + 120) = v12;
LABEL_34:
            v31 = *(a1 + 112);
            *(a1 + 124) = v10 + 1;
            *(v31 + 8LL * v10) = v11;
            Instance = GUI::getInstance();
            String = StringTable::getString("TID_BATTLE_END_NEW_MEMBER_TO_GAMEROOM");
            String::String(v37, "<NAME>");
            String::format(v36, "%s", v35);
            String::replace(String, v37, v36, v38);
            GUI::showCenteredFloaterText(Instance, v38, -1, 0.0, v34);
            String::~String(v38);
            String::~String(v36);
            String::~String(v37);
            *(a1 + 144) = 1065353216;
            return;
          }
          v18 = v16 + 1;
          if ( (v16 + 1) >= 4 )
          {
            v21 = 8 * v16 + 8;
            if ( v14 >= v15 + v21 || (v22 = v14 + v21 > v15, v19 = v10, v20 = v14, !v22) )
            {
              v23 = v18 & 0x1FFFFFFFCLL;
              v24 = (v14 + 16);
              v19 = v10 - (v18 & 0xFFFFFFFC);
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
                goto LABEL_30;
            }
          }
          else
          {
            v19 = v10;
            v20 = v14;
          }
          do
          {
            v30 = *v15++;
            --v19;
            *v20++ = v30;
          }
          while ( v19 > 0 );
LABEL_30:
          v15 = *(a1 + 112);
          goto LABEL_31;
        }
      }
    }
  }
}
// 2468C4: variable 'v35' is possibly undefined
// 2468EC: variable 'v34' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000025D9A4) ----------------------------------------------------
void __fastcall TeamManager::onTeamInvitation(__int64 a1, __int64 a2)
{
  int v4; // w8
  __int64 v5; // x21
  int v6; // w22
  int v7; // w24
  __int64 v8; // x0
  unsigned __int64 v9; // x0
  __int64 *v10; // x8
  __int64 v11; // x9
  unsigned __int64 v12; // x20
  __int64 v13; // x11
  int v14; // w9
  _QWORD *v15; // x10
  __int64 Instance; // x0
  __int64 PopupByType; // x0
  __int64 v18; // x21
  __int64 v19; // x21
  void *String; // x22
  _QWORD *Name; // x0
  char *v22; // x0
  char *v23; // x8
  char *v24; // t1
  char *v25; // x1
  int v26; // w21
  int v27; // w8
  int v28; // w10
  __int64 v29; // x11
  int v30; // w9
  unsigned __int64 v31; // x10
  __int64 v32; // x13
  __int64 v33; // x11
  _OWORD *v34; // x13
  __int64 v35; // x14
  __int128 v36; // q1
  _QWORD *v37; // x10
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
  __int64 v48; // x8
  _BYTE v49[16]; // [xsp+8h] [xbp-68h] BYREF
  _BYTE v50[16]; // [xsp+18h] [xbp-58h] BYREF
  _BYTE v51[16]; // [xsp+28h] [xbp-48h] BYREF
  __int64 v52; // [xsp+38h] [xbp-38h]

  v52 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v4 = *(a2 + 132);
  if ( v4 )
  {
    if ( v4 != 1 )
      return;
    v5 = *(a2 + 136);
    *(a2 + 136) = 0;
    v6 = *(a1 + 140);
    if ( v6 != *(a1 + 136) )
      goto LABEL_46;
    v7 = 2 * v6 ? 2 * v6 : 5;
    if ( v6 >= v7 )
      goto LABEL_46;
    if ( v7 >> 61 )
      v8 = -1;
    else
      v8 = 8LL * v7;
    v9 = ___Znam(v8);
    v10 = *(a1 + 128);
    v11 = (v6 - 1);
    v12 = v9;
    if ( v6 < 1 )
    {
LABEL_43:
      if ( v10 )
      {
        ___ZdaPv(v10);
        v6 = *(a1 + 140);
      }
      *(a1 + 128) = v12;
      *(a1 + 136) = v7;
LABEL_46:
      v48 = *(a1 + 128);
      *(a1 + 140) = v6 + 1;
      *(v48 + 8LL * v6) = v5;
      return;
    }
    v13 = v11 + 1;
    if ( (v11 + 1) >= 4 )
    {
      v38 = 8 * v11 + 8;
      if ( v9 >= v10 + v38 || (v39 = v9 + v38 > v10, v14 = v6, v15 = v9, !v39) )
      {
        v40 = v13 & 0x1FFFFFFFCLL;
        v41 = (v9 + 16);
        v14 = v6 - (v13 & 0xFFFFFFFC);
        v42 = &v10[v40];
        v15 = (v9 + v40 * 8);
        v43 = (v10 + 2);
        v44 = v13 & 0x1FFFFFFFCLL;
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
        v10 = v42;
        if ( v13 == (v13 & 0x1FFFFFFFCLL) )
          goto LABEL_42;
      }
    }
    else
    {
      v14 = v6;
      v15 = v9;
    }
    do
    {
      v47 = *v10++;
      --v14;
      *v15++ = v47;
    }
    while ( v14 > 0 );
LABEL_42:
    v10 = *(a1 + 128);
    goto LABEL_43;
  }
  if ( GUI::getInstance() )
  {
    Instance = GUI::getInstance();
    PopupByType = GUI::getPopupByType(Instance, 51);
    if ( PopupByType )
    {
      v18 = PopupByType;
      if ( LogicLong::equals(*(PopupByType + 368), **(a2 + 136)) )
      {
        (*(*v18 + 392LL))(v18);
        v19 = GUI::getInstance();
        String = StringTable::getString("TID_TEAM_INVITE_EXPIRED");
        String::String(v50, "<NAME>");
        Name = FriendEntry::getName(*(*(a2 + 136) + 8LL));
        v24 = Name[1];
        v22 = (Name + 1);
        v23 = v24;
        if ( *(v22 - 1) >= 8 )
          v25 = v23;
        else
          v25 = v22;
        String::String(v49, v25);
        String::replace(String, v50, v49, v51);
        GUI::showFloaterTextAtDefaultPos(v19, v51, -1, 0.0);
        String::~String(v51);
        String::~String(v49);
        String::~String(v50);
      }
    }
  }
  if ( *(a1 + 140) >= 1 )
  {
    v26 = 0;
    do
    {
      if ( LogicLong::equals(**(*(a1 + 128) + 8LL * v26), **(a2 + 136)) )
      {
        v28 = *(a1 + 140);
        v29 = *(a1 + 128);
        v27 = v28 - 1;
        v30 = v28 - 1 - v26;
        *(a1 + 140) = v28 - 1;
        if ( v28 - 1 <= v26 || v30 < 1 )
          continue;
        v31 = (v28 - v26 - 2) + 1LL;
        v32 = v29 + 8LL * v26;
        if ( v31 >= 4 )
        {
          v30 -= v31 & 0xFFFFFFFC;
          v33 = v32 + 8 * (v31 & 0x1FFFFFFFCLL);
          v34 = (v32 + 16);
          v35 = v31 & 0x1FFFFFFFCLL;
          do
          {
            v36 = *(v34 + 8);
            v35 -= 4;
            *(v34 - 1) = *(v34 - 8);
            *v34 = v36;
            v34 += 2;
          }
          while ( v35 );
          if ( v31 == (v31 & 0x1FFFFFFFCLL) )
            continue;
        }
        else
        {
          v33 = v29 + 8LL * v26;
        }
        v37 = (v33 + 8);
        do
        {
          --v30;
          *(v37 - 1) = *v37;
          ++v37;
        }
        while ( v30 > 0 );
      }
      else
      {
        v27 = *(a1 + 140);
        ++v26;
      }
    }
    while ( v26 < v27 );
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000286C94) ----------------------------------------------------
__int64 __fastcall TeamManager::getOwnTeamupState(__int64 a1)
{
  __int64 PlayerAvatar; // x0
  __int64 Id; // x0
  _DWORD *v5; // x1
  __int64 v6; // x0

  if ( !HomeMode::getInstance() )
    return 1;
  PlayerAvatar = HomeMode::getPlayerAvatar();
  Id = LogicClientAvatar::getId(PlayerAvatar);
  if ( *(a1 + 140) )
    return 4;
  if ( *(a1 + 168) )
    return 5;
  v5 = Id;
  v6 = *a1;
  if ( !*a1 )
    return 6;
  if ( *(*(v6 + 48) + 12LL) < *(v6 + 8) )
  {
    if ( TeamEntry::getJoinRequestFor(v6, v5) )
      return 3;
    return 6;
  }
  return 2;
}

//----- (00000000002893B4) ----------------------------------------------------
__int64 __fastcall TeamManager::getOwnMemberEntry(__int64 *a1)
{
  __int64 PlayerAvatar; // x0
  __int64 v3; // x19
  _DWORD *Id; // x1

  if ( !*a1 )
    return 0;
  if ( !HomeMode::getInstance() )
    return 0;
  PlayerAvatar = HomeMode::getPlayerAvatar();
  if ( !PlayerAvatar )
    return 0;
  v3 = *a1;
  Id = LogicClientAvatar::getId(PlayerAvatar);
  return TeamEntry::getMember(v3, Id);
}

//----- (00000000002C60F4) ----------------------------------------------------
__int64 __fastcall TeamManager::inviteSnsFriendAndCreateTeamIfNeeded(__int64 a1, _QWORD *a2)
{
  _QWORD *v4; // x0
  int v5; // w22
  _QWORD *v6; // x20
  int v7; // w23
  __int64 v8; // x0
  unsigned __int64 v9; // x0
  __int64 *v10; // x8
  __int64 v11; // x9
  unsigned __int64 v12; // x21
  __int64 v13; // x11
  int v14; // w9
  _QWORD *v15; // x10
  __int64 v17; // x9
  bool v18; // cc
  __int64 v19; // x10
  _OWORD *v20; // x14
  __int64 *v21; // x13
  __int128 *v22; // x8
  __int64 v23; // x15
  __int128 v24; // q0
  __int128 v25; // q1
  __int64 v26; // t1
  __int64 v27; // x8

  if ( (TeamManager::checkIfCanInviteAndPrint(a1) & 1) == 0 )
    return 0;
  if ( *(a1 + 148) )
  {
    *(a1 + 88) = 1;
    *(a1 + 148) = 0;
  }
  v4 = LogicLong::clone(a2);
  v5 = *(a1 + 84);
  v6 = v4;
  if ( v5 == *(a1 + 80) )
  {
    v7 = 2 * v5 ? 2 * v5 : 5;
    if ( v5 < v7 )
    {
      if ( v7 >> 61 )
        v8 = -1;
      else
        v8 = 8LL * v7;
      v9 = ___Znam(v8);
      v10 = *(a1 + 72);
      v11 = (v5 - 1);
      v12 = v9;
      if ( v5 < 1 )
        goto LABEL_23;
      v13 = v11 + 1;
      if ( (v11 + 1) >= 4 )
      {
        v17 = 8 * v11 + 8;
        if ( v9 >= v10 + v17 || (v18 = v9 + v17 > v10, v14 = v5, v15 = v9, !v18) )
        {
          v19 = v13 & 0x1FFFFFFFCLL;
          v20 = (v9 + 16);
          v14 = v5 - (v13 & 0xFFFFFFFC);
          v21 = &v10[v19];
          v15 = (v9 + v19 * 8);
          v22 = (v10 + 2);
          v23 = v13 & 0x1FFFFFFFCLL;
          do
          {
            v24 = *(v22 - 1);
            v25 = *v22;
            v23 -= 4;
            v22 += 2;
            *(v20 - 1) = v24;
            *v20 = v25;
            v20 += 2;
          }
          while ( v23 );
          v10 = v21;
          if ( v13 == (v13 & 0x1FFFFFFFCLL) )
            goto LABEL_22;
        }
      }
      else
      {
        v14 = v5;
        v15 = v9;
      }
      do
      {
        v26 = *v10++;
        --v14;
        *v15++ = v26;
      }
      while ( v14 > 0 );
LABEL_22:
      v10 = *(a1 + 72);
LABEL_23:
      if ( v10 )
      {
        ___ZdaPv(v10);
        v5 = *(a1 + 84);
      }
      *(a1 + 72) = v12;
      *(a1 + 80) = v7;
    }
  }
  v27 = *(a1 + 72);
  *(a1 + 84) = v5 + 1;
  *(v27 + 8LL * v5) = v6;
  return 1;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000002D16E8) ----------------------------------------------------
_QWORD *__fastcall TeamManager::getCurrentTeamCode(__int64 *a1)
{
  if ( *a1 )
    return LogicLongToCodeConverterUtil::toCode(a1[3], *(*a1 + 16));
  else
    return 0;
}

//----- (00000000002E7944) ----------------------------------------------------
__int64 __fastcall TeamManager::findANewTeamMember(__int64 a1)
{
  __int64 v1; // x8
  __int64 v3; // x22
  __int64 v4; // x20
  _DWORD *v5; // x21
  __int64 v6; // x23

  if ( !*a1 )
    return 0;
  v1 = *(*a1 + 48LL);
  if ( *(v1 + 12) < 1 )
    return 0;
  v3 = 0;
  do
  {
    v4 = *(*v1 + 8 * v3);
    if ( *(a1 + 124) < 1 )
      break;
    v5 = *(v4 + 8);
    v6 = 0;
    while ( !LogicLong::equals(*(*(a1 + 112) + 8 * v6), v5) )
    {
      if ( ++v6 >= *(a1 + 124) )
        return v4;
    }
    ++v3;
    v4 = 0;
    v1 = *(*a1 + 48LL);
  }
  while ( v3 < *(v1 + 12) );
  return v4;
}

//----- (000000000032283C) ----------------------------------------------------
__int64 __fastcall TeamManager::shareInviteAndCreateTeamIfNeeded(_BYTE *a1)
{
  if ( (TeamManager::checkIfCanInviteAndPrint(a1) & 1) == 0 )
    return 0;
  if ( a1[148] )
  {
    a1[88] = 1;
    a1[148] = 0;
  }
  a1[64] = 1;
  return 1;
}

//----- (000000000032304C) ----------------------------------------------------
__int64 TeamManager::resolveStatus()
{
  __int64 Instance; // x0
  __int64 TopPopup; // x0
  _DWORD *v2; // x19
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x0
  _QWORD *v7; // x0
  __int64 v8; // x0
  __int64 v9; // x0
  unsigned int State; // w0

  if ( !GUI::getInstance() )
    return 0xFFFFFFFFLL;
  Instance = GUI::getInstance();
  TopPopup = GUI::getTopPopup(Instance);
  if ( !TopPopup )
    goto LABEL_50;
  v2 = TopPopup;
  if ( !(*(*TopPopup + 376LL))(TopPopup) || (*(*v2 + 376LL))(v2) == 115 )
    return 4;
  if ( (*(*v2 + 376LL))(v2) == 56 )
    return 10;
  if ( (*(*v2 + 376LL))(v2) == 35 )
    return 10;
  v4 = GUI::getInstance();
  if ( GUI::getPopupByType(v4, 35) )
    return 10;
  if ( (*(*v2 + 376LL))(v2) == 34 )
    return 11;
  v5 = GUI::getInstance();
  if ( GUI::getPopupByType(v5, 34) )
    return 11;
  if ( (*(*v2 + 376LL))(v2) == 40 )
    return 5;
  if ( (*(*v2 + 376LL))(v2) == 90 )
    return 12;
  if ( (*(*v2 + 376LL))(v2) == 98 && v2[162] == 1 )
    return 13;
LABEL_50:
  if ( GUI::getInstance() )
  {
    v6 = GUI::getInstance();
    if ( GUI::getPopupByType(v6, 114) )
      return 15;
  }
  if ( HomeMode::getInstance() )
  {
    if ( TeamStream::getInstance()
      && (v7 = TeamStream::getInstance(), (ChatStreamBase::isRootNodeVisible(v7) & 1) != 0)
      && (v8 = TeamStream::getInstance(), TeamStream::isTyping(v8)) )
    {
      return 9;
    }
    else
    {
      return 3;
    }
  }
  else if ( BattleMode::getInstance()
         && *(BattleMode::getInstance() + 48)
         && (*(*(BattleMode::getInstance() + 48) + 328LL) - 1) < 2 )
  {
    return 7;
  }
  else
  {
    if ( BattleMode::getInstance() && BattleMode::sm_offlinePractiseMode )
      return 8;
    if ( (LogicVersion::isChinaVersion() & 1) != 0
      && BattleMode::getInstance()
      && *(BattleMode::getInstance() + 48)
      && (v9 = *(*(BattleMode::getInstance() + 48) + 216LL)) != 0
      && (State = LogicBattlePlayerMap::getState(v9), State < 8)
      && ((0xC7u >> State) & 1) != 0 )
    {
      return 8;
    }
    else if ( BattleMode::getInstance() )
    {
      return 1;
    }
    else if ( MapEditorMode::getInstance() )
    {
      return 14;
    }
    else
    {
      return 0xFFFFFFFFLL;
    }
  }
}
// 11EFDF8: using guessed type int BattleMode::sm_offlinePractiseMode;

//----- (000000000038EF5C) ----------------------------------------------------
__int64 __fastcall TeamManager::hasInvite(__int64 *a1, _DWORD *a2)
{
  __int64 result; // x0

  result = *a1;
  if ( result )
    return TeamEntry::getInviteFor(result, a2) != 0;
  return result;
}

//----- (00000000003EB514) ----------------------------------------------------
_BYTE *__fastcall TeamManager::isPlayerCreator(__int64 *a1)
{
  _BYTE *result; // x0
  __int64 v3; // x19
  _DWORD *Id; // x0

  if ( !*a1 )
    return 0;
  result = HomeMode::getInstance();
  if ( result )
  {
    result = HomeMode::getPlayerAvatar();
    if ( result )
    {
      v3 = *a1;
      Id = LogicClientAvatar::getId(result);
      result = TeamEntry::getMember(v3, Id);
      if ( result )
        return (*result != 0);
    }
  }
  return result;
}

//----- (00000000003F8960) ----------------------------------------------------
__int64 __fastcall TeamManager::hasMmStartTeamMember(__int64 a1, _DWORD *a2)
{
  __int64 v4; // x21

  if ( *(a1 + 124) < 1 )
    return 0;
  v4 = 0;
  while ( !LogicLong::equals(*(*(a1 + 112) + 8 * v4), a2) )
  {
    if ( ++v4 >= *(a1 + 124) )
      return 0;
  }
  return 1;
}

//----- (000000000040455C) ----------------------------------------------------
__int64 __fastcall TeamManager::checkIfCanInviteAndPrint(__int64 a1)
{
  __int64 PlayerAvatar; // x0
  __int64 Id; // x0
  __int64 Instance; // x19
  char *v5; // x0
  void *String; // x0
  _DWORD *v8; // x1
  __int64 v9; // x0

  if ( !HomeMode::getInstance() )
    return 0;
  PlayerAvatar = HomeMode::getPlayerAvatar();
  Id = LogicClientAvatar::getId(PlayerAvatar);
  if ( *(a1 + 140) )
    return 0;
  if ( *(a1 + 168) )
  {
    Instance = GUI::getInstance();
    v5 = "TID_TEAM_REQEST_JOIN_FAIL_PENDING_JOIN_REQUEST";
LABEL_5:
    String = StringTable::getString(v5);
    GUI::showFloaterTextAtDefaultPos(Instance, String, -1, 0.0);
    return 0;
  }
  v8 = Id;
  v9 = *a1;
  if ( *a1 )
  {
    if ( *(*(v9 + 48) + 12LL) >= *(v9 + 8) )
    {
      Instance = GUI::getInstance();
      v5 = "TID_TEAM_REQEST_JOIN_FAIL_TEAM_FULL";
      goto LABEL_5;
    }
    if ( TeamEntry::getJoinRequestFor(v9, v8) )
      return 0;
  }
  return 1;
}

//----- (00000000004062F0) ----------------------------------------------------
__int64 __fastcall TeamManager::onTeamStreamEntryRemovedMessage(__int64 result, __int64 a2)
{
  __int64 v2; // x20
  _DWORD *v4; // x19
  __int64 v5; // x8
  int v6; // w25
  __int64 *v7; // x12
  __int64 v8; // x11
  int v9; // w10
  __int64 *v10; // x9
  __int64 v11; // x27
  int v12; // w8
  unsigned __int64 v13; // x10
  _OWORD *v14; // x11
  __int64 v15; // x13
  __int128 v16; // q1
  _QWORD *v17; // x9
  unsigned __int64 *v18; // x22
  int v19; // w28
  int v20; // w26
  __int64 v21; // x0
  unsigned __int64 v22; // x0
  __int64 *v23; // x8
  __int64 v24; // x9
  unsigned __int64 v25; // x23
  __int64 v26; // x11
  int v27; // w9
  _QWORD *v28; // x10
  __int64 v29; // x9
  bool v30; // cc
  __int64 v31; // x10
  _OWORD *v32; // x14
  __int64 *v33; // x13
  __int128 *v34; // x8
  __int64 v35; // x15
  __int128 v36; // q0
  __int128 v37; // q1
  __int64 v38; // t1
  unsigned __int64 v39; // x8
  __int64 Instance; // x0
  __int64 v41; // x0
  __int64 HomeScreen; // x0
  int v43; // [xsp+0h] [xbp-80h]
  int v44; // [xsp+0h] [xbp-80h]
  _QWORD v45[2]; // [xsp+8h] [xbp-78h] BYREF
  _QWORD v46[3]; // [xsp+18h] [xbp-68h] BYREF

  v46[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *result )
  {
    v2 = result;
    result = LogicLong::equals(*(*result + 16LL), *(a2 + 136));
    if ( (result & 1) != 0 )
    {
      v4 = *(a2 + 144);
      String::format(v46, "Got team stream entry removed message %i,%i", v43, LODWORD(v45[0]));
      String::~String(v46);
      v5 = *(v2 + 8);
      if ( *(v5 + 12) >= 1 )
      {
        v6 = 0;
        while ( !LogicLong::equals(*(*(*v5 + 8LL * v6) + 8LL), v4) )
        {
          ++v6;
LABEL_6:
          v5 = *(v2 + 8);
          if ( v6 >= *(v5 + 12) )
            goto LABEL_40;
        }
        v7 = *(v2 + 8);
        v8 = *v7;
        v9 = *(v7 + 3);
        v10 = (*v7 + 8LL * v6);
        v11 = *v10;
        v12 = v9 - 1 - v6;
        *(v7 + 3) = v9 - 1;
        if ( v9 - 1 > v6 && v12 >= 1 )
        {
          v13 = (v9 - v6 - 2) + 1LL;
          if ( v13 < 4 )
            goto LABEL_14;
          v12 -= v13 & 0xFFFFFFFC;
          v10 += v13 & 0x1FFFFFFFCLL;
          v14 = (v8 + 8LL * v6 + 16);
          v15 = v13 & 0x1FFFFFFFCLL;
          do
          {
            v16 = *(v14 + 8);
            v15 -= 4;
            *(v14 - 1) = *(v14 - 8);
            *v14 = v16;
            v14 += 2;
          }
          while ( v15 );
          if ( v13 != (v13 & 0x1FFFFFFFCLL) )
          {
LABEL_14:
            v17 = v10 + 1;
            do
            {
              --v12;
              *(v17 - 1) = *v17;
              ++v17;
            }
            while ( v12 > 0 );
          }
        }
        String::format(v45, "Removed %i,%i, size after %i", v44);
        String::~String(v45);
        v18 = *(v2 + 16);
        if ( !v18 )
        {
          v18 = ___Znwm(0x10u);
          *v18 = 0;
          v18[1] = 0;
          *(v2 + 16) = v18;
        }
        v19 = *(v18 + 3);
        if ( v19 != *(v18 + 2) || (2 * v19 ? (v20 = 2 * v19) : (v20 = 5), v19 >= v20) )
        {
LABEL_39:
          v39 = *v18;
          *(v18 + 3) = v19 + 1;
          *(v39 + 8LL * v19) = v11;
          goto LABEL_6;
        }
        if ( v20 >> 61 )
          v21 = -1;
        else
          v21 = 8LL * v20;
        v22 = ___Znam(v21);
        v23 = *v18;
        v24 = (v19 - 1);
        v25 = v22;
        if ( v19 < 1 )
        {
LABEL_36:
          if ( v23 )
          {
            ___ZdaPv(v23);
            v19 = *(v18 + 3);
          }
          *v18 = v25;
          *(v18 + 2) = v20;
          goto LABEL_39;
        }
        v26 = v24 + 1;
        if ( (v24 + 1) >= 4 )
        {
          v29 = v24;
          if ( v22 >= &v23[v29 + 1] || (v30 = v22 + v29 * 8 + 8 > v23, v27 = v19, v28 = v22, !v30) )
          {
            v31 = v26 & 0x1FFFFFFFCLL;
            v32 = (v22 + 16);
            v27 = v19 - (v26 & 0xFFFFFFFC);
            v33 = &v23[v31];
            v28 = (v22 + v31 * 8);
            v34 = (v23 + 2);
            v35 = v26 & 0x1FFFFFFFCLL;
            do
            {
              v36 = *(v34 - 1);
              v37 = *v34;
              v35 -= 4;
              v34 += 2;
              *(v32 - 1) = v36;
              *v32 = v37;
              v32 += 2;
            }
            while ( v35 );
            v23 = v33;
            if ( v26 == (v26 & 0x1FFFFFFFCLL) )
              goto LABEL_35;
          }
        }
        else
        {
          v27 = v19;
          v28 = v22;
        }
        do
        {
          v38 = *v23++;
          --v27;
          *v28++ = v38;
        }
        while ( v27 > 0 );
LABEL_35:
        v23 = *v18;
        goto LABEL_36;
      }
LABEL_40:
      result = HomeMode::getInstance();
      if ( result )
      {
        Instance = HomeMode::getInstance();
        result = HomeMode::getHomeScreen(Instance);
        if ( result )
        {
          v41 = HomeMode::getInstance();
          HomeScreen = HomeMode::getHomeScreen(v41);
          return HomeScreen::removeTeamStreamEntry(HomeScreen, v4);
        }
      }
    }
  }
  return result;
}
// 406350: variable 'v43' is possibly undefined
// 406458: variable 'v44' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000043C1FC) ----------------------------------------------------
__int64 __fastcall TeamManager::getTeamupStateWith(__int64 a1, _DWORD *a2, char a3, char a4)
{
  __int64 v4; // x19
  __int64 result; // x0
  __int64 v10; // x23
  __int64 TeamForPlayerId; // x0
  __int64 v12; // x8
  int v13; // w8

  v4 = *a1;
  if ( !*a1 )
    goto LABEL_7;
  if ( TeamEntry::getMember(*a1, a2) )
    return 6;
  if ( *a1 && TeamEntry::getInviteFor(*a1, a2) )
    return 7;
LABEL_7:
  if ( LogicLong::equals(a2, *(a1 + 168)) )
    return 8;
  v10 = AllianceManager::sm_pInstance;
  if ( !AllianceManager::sm_pInstance )
  {
    v10 = ___Znwm(0xB0u);
    AllianceManager::AllianceManager(v10);
    AllianceManager::sm_pInstance = v10;
  }
  TeamForPlayerId = AllianceManager::getTeamForPlayerId(v10, a2, a3 & 1, a4 & 1);
  v12 = TeamForPlayerId;
  if ( TeamForPlayerId && *(*(TeamForPlayerId + 48) + 12LL) == *(TeamForPlayerId + 4) )
    return 3;
  if ( v4 )
  {
    if ( TeamForPlayerId && !*(TeamForPlayerId + 42) )
    {
      v13 = *(*(v4 + 48) + 12LL);
      if ( v13 > 1 || *(*(v4 + 56) + 12LL) || *v4 || *(v4 + 72) )
      {
        if ( v13 > 1 )
          return 4;
        else
          return 5;
      }
      else
      {
        return 2;
      }
    }
    else
    {
      return 1;
    }
  }
  else
  {
    result = 1;
    if ( v12 )
    {
      if ( *(v12 + 42) )
        return 1;
      else
        return 2;
    }
  }
  return result;
}
// 11F6738: using guessed type __int64 AllianceManager::sm_pInstance;

//----- (0000000000453260) ----------------------------------------------------
__int64 __fastcall TeamManager::getOwnMember(__int64 *a1)
{
  __int64 Instance; // x0
  __int64 PlayerAvatar; // x0
  __int64 v4; // x19
  _DWORD *Id; // x1

  if ( !*a1 )
    return 0;
  Instance = HomeMode::getInstance();
  if ( !Instance )
    return 0;
  PlayerAvatar = LogicHomeMode::getPlayerAvatar(*(Instance + 48));
  if ( !PlayerAvatar )
    return 0;
  v4 = *a1;
  Id = LogicClientAvatar::getId(PlayerAvatar);
  return TeamEntry::getMember(v4, Id);
}

//----- (0000000000457E08) ----------------------------------------------------
// Alternative name is '_ZN11TeamManagerD1Ev'
void __fastcall TeamManager::~TeamManager(__int64 a1)
{
  void *v2; // x0
  void *v3; // x20
  void *v4; // x0
  int v5; // w8
  __int64 v6; // x22
  __int64 i; // x20
  void *v8; // x0
  int v9; // w8
  void **v10; // x23
  __int64 j; // x20
  void *v12; // x0
  __int64 Instance; // x0
  __int64 v14; // x20
  __int64 v15; // x24
  __int64 k; // x25
  __int64 v17; // x21
  __int64 v18; // x20
  __int64 v19; // x24
  __int64 m; // x25
  __int64 v21; // x21
  void *v22; // x0
  int v23; // w9
  int v24; // w9
  void **v25; // x13
  int v26; // w8
  void *v27; // x20
  unsigned __int64 v28; // x10
  int v29; // w9
  void **v30; // x11
  _OWORD *v31; // x13
  __int64 v32; // x14
  __int128 v33; // q1
  _QWORD *v34; // x10
  void **v35; // x13
  int v36; // w8
  void *v37; // x0
  unsigned __int64 v38; // x10
  int v39; // w9
  void **v40; // x11
  _OWORD *v41; // x13
  __int64 v42; // x14
  __int128 v43; // q1
  _QWORD *v44; // x10
  void *v45; // x0
  void *v46; // x0
  void *v47; // x0
  _QWORD *v48; // x19
  void *v49; // t1

  v2 = *a1;
  if ( v2 )
  {
    TeamEntry::destruct(v2);
    if ( *a1 )
      ___ZdlPv(*a1);
    *a1 = 0;
  }
  v3 = *(a1 + 24);
  if ( v3 )
  {
    String::~String(v3 + 16);
    String::~String(v3);
    ___ZdlPv(v3);
  }
  v4 = *(a1 + 168);
  *(a1 + 24) = 0;
  if ( v4 )
    ___ZdlPv(v4);
  v5 = *(a1 + 44);
  v6 = a1 + 32;
  *(a1 + 168) = 0;
  if ( v5 >= 1 )
  {
    for ( i = 0; i < v5; ++i )
    {
      v8 = *(*v6 + 8 * i);
      if ( v8 )
      {
        ___ZdlPv(v8);
        v5 = *(a1 + 44);
      }
    }
  }
  v9 = *(a1 + 84);
  v10 = (a1 + 72);
  if ( v9 >= 1 )
  {
    for ( j = 0; j < v9; ++j )
    {
      v12 = *(*v10 + j);
      if ( v12 )
      {
        ___ZdlPv(v12);
        v9 = *(a1 + 84);
      }
    }
  }
  if ( TeamStream::getInstance() )
  {
    Instance = TeamStream::getInstance();
    TeamStream::removeAllStreamEntries(Instance);
  }
  v14 = *(a1 + 8);
  if ( v14 )
  {
    v15 = *(v14 + 12);
    if ( v15 < 1 )
      goto LABEL_81;
    for ( k = 0; k != v15; ++k )
    {
      v17 = *(*v14 + 8 * k);
      if ( v17 )
      {
        (*(*v17 + 56LL))(*(*v14 + 8 * k));
        (*(*v17 + 8LL))(v17);
        v14 = *(a1 + 8);
      }
    }
    if ( v14 )
    {
LABEL_81:
      if ( *v14 )
        ___ZdaPv(*v14);
      ___ZdlPv(v14);
    }
    *(a1 + 8) = 0;
  }
  v18 = *(a1 + 16);
  if ( v18 )
  {
    v19 = *(v18 + 12);
    if ( v19 < 1 )
      goto LABEL_82;
    for ( m = 0; m != v19; ++m )
    {
      v21 = *(*v18 + 8 * m);
      if ( v21 )
      {
        (*(*v21 + 56LL))(*(*v18 + 8 * m));
        (*(*v21 + 8LL))(v21);
        v18 = *(a1 + 16);
      }
    }
    if ( v18 )
    {
LABEL_82:
      if ( *v18 )
        ___ZdaPv(*v18);
      ___ZdlPv(v18);
    }
    *(a1 + 16) = 0;
  }
  v22 = *(a1 + 96);
  if ( v22 )
    ___ZdlPv(v22);
  v23 = *(a1 + 140);
  *(a1 + 96) = 0;
  if ( v23 )
  {
    do
    {
      v25 = *(a1 + 128);
      v26 = v23 - 1;
      v27 = *v25;
      *(a1 + 140) = v23 - 1;
      if ( v23 - 1 >= 1 )
      {
        v28 = (v23 - 2) + 1LL;
        v29 = v23 - 1;
        v30 = v25;
        if ( v28 < 4 )
          goto LABEL_54;
        v29 = v26 - (v28 & 0xFFFFFFFC);
        v30 = &v25[v28 & 0x1FFFFFFFCLL];
        v31 = v25 + 2;
        v32 = v28 & 0x1FFFFFFFCLL;
        do
        {
          v33 = *(v31 + 8);
          v32 -= 4;
          *(v31 - 1) = *(v31 - 8);
          *v31 = v33;
          v31 += 2;
        }
        while ( v32 );
        if ( v28 != (v28 & 0x1FFFFFFFCLL) )
        {
LABEL_54:
          v34 = v30 + 1;
          do
          {
            --v29;
            *(v34 - 1) = *v34;
            ++v34;
          }
          while ( v29 > 0 );
        }
      }
      if ( v27 )
      {
        TeamInvitation::destruct(v27);
        ___ZdlPv(v27);
        v26 = *(a1 + 140);
      }
      v23 = v26;
    }
    while ( v26 );
  }
  v24 = *(a1 + 124);
  if ( v24 )
  {
    do
    {
      v35 = *(a1 + 112);
      v36 = v24 - 1;
      v37 = *v35;
      *(a1 + 124) = v24 - 1;
      if ( v24 - 1 >= 1 )
      {
        v38 = (v24 - 2) + 1LL;
        v39 = v24 - 1;
        v40 = v35;
        if ( v38 < 4 )
          goto LABEL_64;
        v39 = v36 - (v38 & 0xFFFFFFFC);
        v40 = &v35[v38 & 0x1FFFFFFFCLL];
        v41 = v35 + 2;
        v42 = v38 & 0x1FFFFFFFCLL;
        do
        {
          v43 = *(v41 + 8);
          v42 -= 4;
          *(v41 - 1) = *(v41 - 8);
          *v41 = v43;
          v41 += 2;
        }
        while ( v42 );
        if ( v38 != (v38 & 0x1FFFFFFFCLL) )
        {
LABEL_64:
          v44 = v40 + 1;
          do
          {
            --v39;
            *(v44 - 1) = *v44;
            ++v44;
          }
          while ( v39 > 0 );
        }
      }
      if ( v37 )
      {
        ___ZdlPv(v37);
        v36 = *(a1 + 124);
      }
      v24 = v36;
    }
    while ( v36 );
  }
  *(a1 + 96) = 0;
  *(a1 + 104) = 0xFFFFFFFFLL;
  *(a1 + 88) = 0;
  *(a1 + 144) = 0;
  *(a1 + 168) = 0;
  *(a1 + 176) = 0;
  *(a1 + 64) = 0;
  *a1 = 0u;
  *(a1 + 16) = 0u;
  *(a1 + 148) = 1;
  String::~String(a1 + 152);
  v45 = *(a1 + 128);
  if ( v45 )
    ___ZdaPv(v45);
  *(a1 + 128) = 0;
  *(a1 + 136) = 0;
  v46 = *(a1 + 112);
  if ( v46 )
    ___ZdaPv(v46);
  *(a1 + 112) = 0;
  *(a1 + 120) = 0;
  if ( *v10 )
    ___ZdaPv(*v10);
  *v10 = 0;
  *(a1 + 80) = 0;
  v49 = *(a1 + 48);
  v48 = (a1 + 48);
  v47 = v49;
  if ( v49 )
    ___ZdaPv(v47);
  *v48 = 0;
  v48[1] = 0;
  if ( *v6 )
    ___ZdaPv(*v6);
  *v6 = 0;
  *(v6 + 8) = 0;
}

//----- (0000000000494884) ----------------------------------------------------
void TeamManager::destructInstance()
{
  void *v0; // x19

  v0 = TeamManager::sm_pInstance;
  if ( TeamManager::sm_pInstance )
  {
    TeamManager::~TeamManager(TeamManager::sm_pInstance);
    ___ZdlPv(v0);
  }
  TeamManager::sm_pInstance = 0;
}
// 11EE830: using guessed type __int64 TeamManager::sm_pInstance;

//----- (0000000000511564) ----------------------------------------------------
bool __fastcall TeamManager::isPendingRequestJoin(__int64 a1)
{
  return *(a1 + 168) != 0;
}

//----- (0000000000540C20) ----------------------------------------------------
__int64 __fastcall TeamManager::isPlayerReady(__int64 *a1)
{
  __int64 result; // x0
  __int64 v3; // x19
  _DWORD *Id; // x0

  if ( !*a1 )
    return 0;
  result = HomeMode::getInstance();
  if ( result )
  {
    result = HomeMode::getPlayerAvatar();
    if ( result )
    {
      v3 = *a1;
      Id = LogicClientAvatar::getId(result);
      result = TeamEntry::getMember(v3, Id);
      if ( result )
        return *(result + 1) != 0;
    }
  }
  return result;
}

//----- (0000000000559D98) ----------------------------------------------------
__int64 __fastcall TeamManager::getNewStreamItemFromOthersCount(__int64 a1)
{
  __int64 result; // x0
  __int64 v3; // x8

  result = TeamStream::getInstance();
  if ( result )
  {
    if ( *(TeamStream::getInstance() + 120) && *a1 && (v3 = *(*a1 + 48LL)) != 0 && *(v3 + 12) >= 2 )
      return *(*(TeamStream::getInstance() + 120) + 112LL);
    else
      return 0;
  }
  return result;
}

//----- (00000000005602B4) ----------------------------------------------------
void __fastcall TeamManager::clearTeamStream(__int64 a1)
{
  long double v2; // q0
  __int64 Instance; // x0
  __int64 v4; // x0
  __int64 v5; // x20
  __int64 v6; // x23
  __int64 i; // x24
  __int64 v8; // x21
  _QWORD *v9; // x0
  int v10; // [xsp+0h] [xbp-60h]
  int v11; // [xsp+0h] [xbp-60h]
  _QWORD v12[2]; // [xsp+8h] [xbp-58h] BYREF
  _QWORD v13[3]; // [xsp+18h] [xbp-48h] BYREF

  v13[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( TeamStream::getInstance() )
  {
    Instance = TeamStream::getInstance();
    TeamStream::removeAllStreamEntries(Instance);
    if ( *(TeamStream::getInstance() + 120) )
    {
      v4 = TeamStream::getInstance();
      *&v2 = StreamItemList::clearLastSeenItem(*(v4 + 120));
    }
  }
  v5 = *(a1 + 8);
  if ( v5 )
  {
    v6 = *(v5 + 12);
    if ( v6 < 1 )
      goto LABEL_18;
    for ( i = 0; i != v6; ++i )
    {
      v8 = *(*v5 + 8 * i);
      if ( v8 )
      {
        (*(*v8 + 56LL))(*(*v5 + 8 * i), v2);
        (*(*v8 + 8LL))(v8);
        v5 = *(a1 + 8);
      }
    }
    if ( v5 )
    {
LABEL_18:
      if ( *v5 )
        ___ZdaPv(*v5);
      ___ZdlPv(v5);
    }
    *(a1 + 8) = 0;
  }
  v9 = ___Znwm(0x10u);
  *v9 = 0;
  v9[1] = 0;
  *(a1 + 8) = v9;
  String::format(v13, "STREAM_LAST_SEEN_ENTRY_HIGH_%i", v10);
  ServerConnection::removeKeyValue(v13);
  String::~String(v13);
  String::format(v12, "STREAM_LAST_SEEN_ENTRY_LOW_%i", v11);
  ServerConnection::removeKeyValue(v12);
  String::~String(v12);
}
// 560344: variable 'v2' is possibly undefined
// 56039C: variable 'v10' is possibly undefined
// 5603C0: variable 'v11' is possibly undefined

//----- (0000000000587BD0) ----------------------------------------------------
void __fastcall TeamManager::onTeamErrorMessage(__int64 a1, __int64 a2)
{
  int v4; // w21
  __int64 Instance; // x0
  bool v6; // zf
  __int64 v7; // x21
  void *String; // x0
  void *v9; // x22
  int v10; // [xsp+0h] [xbp-90h]
  int v11; // [xsp+0h] [xbp-90h]
  int v12; // [xsp+0h] [xbp-90h]
  _QWORD v13[2]; // [xsp+8h] [xbp-88h] BYREF
  _BYTE v14[16]; // [xsp+18h] [xbp-78h] BYREF
  _QWORD v15[2]; // [xsp+28h] [xbp-68h] BYREF
  _BYTE v16[16]; // [xsp+38h] [xbp-58h] BYREF
  _QWORD v17[3]; // [xsp+48h] [xbp-48h] BYREF

  v17[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  *(a1 + 148) = 1;
  String::format(v17, "Got team error: %i,%i", v10, LODWORD(v13[0]));
  String::~String(v17);
  if ( *(a2 + 136) && GUI::getInstance() )
  {
    v4 = *(a2 + 136);
    Instance = GUI::getInstance();
    v6 = v4 == 35;
    v7 = Instance;
    if ( v6 )
    {
      String = StringTable::getString("TID_HERO_DISABLED_CURRENTLY_START_GAME");
      GUI::showFloaterTextAtDefaultPos(v7, String, -1, 0.0);
    }
    else
    {
      String::format(v15, "TID_TEAM_ERROR_%i", v11);
      v9 = StringTable::getString(v15);
      String::String(v14, "<CODE>");
      String::format(v13, "%i", v12);
      String::replace(v9, v14, v13, v16);
      GUI::showFloaterTextAtDefaultPos(v7, v16, -1, 0.0);
      String::~String(v16);
      String::~String(v13);
      String::~String(v14);
      String::~String(v15);
    }
  }
  if ( (*(a2 + 136) & 0xFFFFFFF8) == 0x28 )
    TeamManager::clearPendingRequestJoinState(a1);
}
// 587C18: variable 'v10' is possibly undefined
// 587C7C: variable 'v11' is possibly undefined
// 587CAC: variable 'v12' is possibly undefined

//----- (00000000005C4FD4) ----------------------------------------------------
__int64 TeamManager::canDisplayInvitation()
{
  __int64 result; // x0
  __int64 Instance; // x19
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 TopPopup; // x0
  unsigned __int8 *v5; // x19
  __int64 v6; // x19
  __int64 v7; // x0
  int v8; // w20
  int v9; // w0

  result = GUI::getInstance();
  if ( !result )
    return result;
  Instance = HomeMode::getInstance();
  v2 = GUI::getInstance();
  if ( !Instance )
  {
    result = GUI::getPopupByType(v2, 40);
    if ( !result )
      return result;
    v6 = result;
    v7 = GUI::getInstance();
    if ( GUI::getTopPopup(v7) == v6 )
      return BattleEndPopup::canDisplayTeamInvitation(v6);
    return 0;
  }
  if ( GUI::getPopupByType(v2, 114) )
    return 0;
  v3 = GUI::getInstance();
  TopPopup = GUI::getTopPopup(v3);
  if ( !TopPopup )
    return 1;
  v5 = TopPopup;
  if ( (*(*TopPopup + 376LL))(TopPopup) == 5 )
    return AlliancePopup::canDisplayTeamInvitation(v5);
  v8 = v5[228];
  v9 = (*(*v5 + 376LL))(v5);
  if ( v8 )
    return v9 != 15;
  return v9 == 58 || (*(*v5 + 376LL))(v5) == 48 || (*(*v5 + 376LL))(v5) == 89;
}

//----- (00000000005D1CD0) ----------------------------------------------------
void __fastcall TeamManager::clearPendingRequestJoinState(__int64 a1)
{
  void *v2; // x0
  __int64 Instance; // x0
  __int64 v4; // x0
  __int64 HomeScreen; // x0
  __int64 HomePage; // x0

  v2 = *(a1 + 168);
  if ( v2 )
    ___ZdlPv(v2);
  *(a1 + 168) = 0;
  String::operator=(a1 + 152, &str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2978);
  if ( HomeMode::getInstance() )
  {
    Instance = HomeMode::getInstance();
    if ( HomeMode::getHomeScreen(Instance) )
    {
      v4 = HomeMode::getInstance();
      HomeScreen = HomeMode::getHomeScreen(v4);
      HomePage = HomeScreen::getHomePage(HomeScreen);
      HomePage::refreshJoinRequest(HomePage);
    }
  }
}

//----- (00000000005D7574) ----------------------------------------------------
void __fastcall TeamManager::claimFreeEventReward(int a1, char a2, int a3)
{
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 ConfData; // x0
  _DWORD *ActiveEventForSlot; // x0
  __int64 v10; // x20
  __int64 v11; // x21
  __int64 v12; // x19
  void *String; // x1
  int32x2_t v14; // d1

  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  ConfData = LogicClientHome::getConfData(Home);
  ActiveEventForSlot = LogicConfData::getActiveEventForSlot(ConfData, a1);
  if ( ActiveEventForSlot
    && ((a2 & 1) == 0 || *ActiveEventForSlot == a3)
    && ActiveEventForSlot[4] >= 1
    && ActiveEventForSlot[9] <= 1 )
  {
    v10 = HomeMode::getInstance();
    v11 = ___Znwm(0x28u);
    LogicClaimDailyRewardCommand::LogicClaimDailyRewardCommand(v11, a1, 2);
    HomeMode::addCommand(v10, v11);
    v12 = GUI::getInstance();
    String = StringTable::getString("TID_TEAM_FREE_EVENT_REWARD_CLAIMED");
    GUI::showCenteredFloaterText(v12, String, -1, 0.0, v14);
  }
}
// 5D7630: variable 'v14' is possibly undefined

//----- (00000000006099DC) ----------------------------------------------------
__int64 __fastcall TeamManager::hasTeamMember(__int64 *a1, _DWORD *a2)
{
  __int64 result; // x0

  result = *a1;
  if ( result )
    return TeamEntry::getMember(result, a2) != 0;
  return result;
}

//----- (0000000000626EB4) ----------------------------------------------------
__int64 __fastcall TeamManager::getNewStreamItemCount(__int64 a1)
{
  __int64 result; // x0
  __int64 v3; // x8

  result = TeamStream::getInstance();
  if ( result )
  {
    if ( *(TeamStream::getInstance() + 120) && *a1 && (v3 = *(*a1 + 48LL)) != 0 && *(v3 + 12) >= 2 )
      return *(*(TeamStream::getInstance() + 120) + 104LL);
    else
      return 0;
  }
  return result;
}

//----- (000000000068BAF8) ----------------------------------------------------
__int64 TeamManager::checkIsReadyAndPrint()
{
  __int64 v0; // x19
  __int64 result; // x0
  __int64 v2; // x19
  _DWORD *Id; // x0
  __int64 Instance; // x19
  void *String; // x0
  _QWORD *v6; // x20
  _BYTE v7[16]; // [xsp+8h] [xbp-48h] BYREF
  _BYTE v8[16]; // [xsp+18h] [xbp-38h] BYREF
  __int64 v9; // [xsp+28h] [xbp-28h]

  v9 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v0 = TeamManager::sm_pInstance;
  if ( !TeamManager::sm_pInstance )
  {
    v0 = ___Znwm(0xB8u);
    *(v0 + 72) = 0;
    *(v0 + 80) = 0;
    *(v0 + 32) = 0u;
    *(v0 + 48) = 0u;
    *(v0 + 112) = 0u;
    *(v0 + 128) = 0u;
    String::String((v0 + 152));
    *v0 = 0u;
    *(v0 + 16) = 0u;
    *(v0 + 88) = 0;
    *(v0 + 144) = 0;
    *(v0 + 168) = 0;
    *(v0 + 176) = 0;
    *(v0 + 96) = 0;
    *(v0 + 104) = 0xFFFFFFFFLL;
    *(v0 + 148) = 1;
    *(v0 + 64) = 0;
    v6 = ___Znwm(0x20u);
    String::String(v8, "X");
    String::String(v7, "QWERTYUPASDFGHJKLZCVBNM23456789");
    LogicLongToCodeConverterUtil::LogicLongToCodeConverterUtil(v6, v8, v7);
    *(v0 + 24) = v6;
    String::~String(v7);
    String::~String(v8);
    TeamManager::sm_pInstance = v0;
    if ( *v0 )
      goto LABEL_3;
    return 0;
  }
  if ( !*TeamManager::sm_pInstance )
    return 0;
LABEL_3:
  result = HomeMode::getInstance();
  if ( result )
  {
    result = HomeMode::getPlayerAvatar();
    if ( result )
    {
      v2 = *v0;
      Id = LogicClientAvatar::getId(result);
      result = TeamEntry::getMember(v2, Id);
      if ( result )
      {
        if ( *(result + 1) )
        {
          Instance = GUI::getInstance();
          String = StringTable::getString("TID_TEAM_FEATURE_BLOCKED_WHILE_READY");
          GUI::showFloaterTextAtDefaultPos(Instance, String, -1, 0.0);
          return 1;
        }
        return 0;
      }
    }
  }
  return result;
}
// 11EE830: using guessed type __int64 TeamManager::sm_pInstance;

//----- (00000000006C8AC0) ----------------------------------------------------
__int64 __fastcall TeamManager::validateDisabledSlots(__int64 a1)
{
  __int64 v1; // x20
  int GameModeVariation; // w0
  __int64 *v4; // x10
  __int64 v5; // x8
  __int64 v6; // x10
  __int64 v7; // x9
  int v8; // w11
  int v9; // w12
  bool v10; // nf
  int v11; // w19
  __int64 v12; // x8
  __int64 v13; // x9
  __int64 v15; // x9
  __int64 v16; // x10
  bool v17; // zf
  __int64 v18; // x10
  __int64 result; // x0
  __int64 v20; // x9
  __int64 v21; // x9
  __int64 v22; // x10
  int PlayerCountWithGameModeVariation; // w0
  unsigned int i; // w9
  __int64 v25; // x10

  if ( a1 )
  {
    v1 = *(a1 + 80);
    if ( v1 )
    {
      GameModeVariation = TeamEntry::getGameModeVariation(a1);
      switch ( GameModeVariation )
      {
        case 6:
          if ( *(v1 + 12) > 8 )
            return 0;
          break;
        case 20:
          v12 = *(v1 + 12);
          v13 = v12;
          while ( v13 > 0 )
          {
            if ( !*(*v1 + 4 * v13-- - 4) )
            {
              v15 = *v1 - 4LL;
              v16 = *(v1 + 12);
              while ( v16 >= 1 )
              {
                v17 = *(v15 + 4 * v16--) == 1;
                if ( v17 )
                {
                  v18 = *(v1 + 12);
                  while ( v18 >= 1 )
                  {
                    result = 0;
                    v17 = *(v15 + 4 * v18--) == 2;
                    if ( v17 )
                      return result;
                  }
                  goto LABEL_33;
                }
              }
              break;
            }
          }
LABEL_33:
          v20 = *(v1 + 12);
          while ( v20 >= 1 )
          {
            v17 = *(*v1 + 4 * v20-- - 4) == 3;
            if ( v17 )
            {
              v21 = *v1 - 4LL;
              v22 = *(v1 + 12);
              while ( v22 >= 1 )
              {
                v17 = *(v21 + 4 * v22--) == 4;
                if ( v17 )
                {
                  while ( v12 >= 1 )
                  {
                    result = 0;
                    v17 = *(v21 + 4 * v12--) == 5;
                    if ( v17 )
                      return result;
                  }
                  return 1;
                }
              }
              return 1;
            }
          }
          return 1;
        case 9:
          v4 = *(a1 + 48);
          v5 = *(v4 + 3);
          if ( v5 >= 1 )
          {
            v6 = *v4;
            v7 = 0;
            v8 = -1;
            while ( 1 )
            {
              v9 = *(*(v6 + 8 * v7) + 48LL);
              v10 = v9 > -1 && v8 < 0;
              v11 = v10 ? *(*(v6 + 8 * v7) + 48LL) : v8;
              if ( (v8 & 0x80000000) == 0 && (v9 & 0x80000000) == 0 )
              {
                v11 = v8;
                if ( v9 != v8 )
                  return 1;
              }
              ++v7;
              v8 = v11;
              if ( v7 >= v5 )
                goto LABEL_46;
            }
          }
          v11 = -1;
LABEL_46:
          PlayerCountWithGameModeVariation = LogicGamePlayUtil::getPlayerCountWithGameModeVariation(9);
          if ( PlayerCountWithGameModeVariation >= 1 )
          {
            for ( i = 0; i != PlayerCountWithGameModeVariation; ++i )
            {
              v25 = *(v1 + 12);
              while ( v25 >= 1 )
              {
                v17 = *(*v1 + 4 * v25-- - 4) == i;
                if ( v17 )
                  goto LABEL_49;
              }
              if ( v11 != i >> 1 )
                return 1;
LABEL_49:
              ;
            }
          }
          return 0;
      }
    }
  }
  return 1;
}

//----- (0000000000702F10) ----------------------------------------------------
void __fastcall TeamManager::updateJoinRequests(__int64 *a1)
{
  __int64 PlayerAvatar; // x0
  _QWORD *Id; // x0
  _QWORD *v4; // x0
  __int64 Instance; // x0
  __int64 PopupByType; // x0
  _BYTE *OwnPlayer; // x0
  _QWORD *v8; // x20
  __int64 JoinRequestFor; // x0
  __int64 v10; // x19
  __int64 v11; // x21
  __int64 v12; // x22

  if ( *a1 && (TeamManager::canDisplayInvitation() & 1) != 0 )
  {
    if ( HomeMode::getInstance() )
    {
      HomeMode::getInstance();
      PlayerAvatar = HomeMode::getPlayerAvatar();
      Id = LogicClientAvatar::getId(PlayerAvatar);
      v4 = LogicLong::clone(Id);
      if ( !v4 )
        return;
    }
    else
    {
      Instance = GUI::getInstance();
      PopupByType = GUI::getPopupByType(Instance, 40);
      if ( !PopupByType )
        return;
      OwnPlayer = BattleEndMessage::getOwnPlayer(*(PopupByType + 440));
      v4 = LogicLong::clone(*(OwnPlayer + 5));
      if ( !v4 )
        return;
    }
    v8 = v4;
    JoinRequestFor = TeamEntry::getJoinRequestFor(*a1, v4);
    if ( JoinRequestFor )
    {
      v10 = JoinRequestFor;
      v11 = GUI::getInstance();
      v12 = ___Znwm(0x190u);
      TeamJoinRequestPopup::TeamJoinRequestPopup(v12, v8, v10);
      GUI::showPopup(v11, v12, 1, 0, 1);
    }
    ___ZdlPv(v8);
  }
}

//----- (0000000000703A54) ----------------------------------------------------
// Alternative name is '_ZN11TeamManagerC1Ev'
void __fastcall TeamManager::TeamManager(__int64 a1)
{
  _QWORD *v2; // x20
  _BYTE v3[16]; // [xsp+8h] [xbp-48h] BYREF
  _BYTE v4[16]; // [xsp+18h] [xbp-38h] BYREF
  __int64 v5; // [xsp+28h] [xbp-28h]

  v5 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  *(a1 + 72) = 0;
  *(a1 + 80) = 0;
  *(a1 + 32) = 0u;
  *(a1 + 48) = 0u;
  *(a1 + 112) = 0u;
  *(a1 + 128) = 0u;
  String::String((a1 + 152));
  *a1 = 0u;
  *(a1 + 16) = 0u;
  *(a1 + 88) = 0;
  *(a1 + 144) = 0;
  *(a1 + 168) = 0;
  *(a1 + 176) = 0;
  *(a1 + 96) = 0;
  *(a1 + 104) = 0xFFFFFFFFLL;
  *(a1 + 148) = 1;
  *(a1 + 64) = 0;
  v2 = ___Znwm(0x20u);
  String::String(v4, "X");
  String::String(v3, "QWERTYUPASDFGHJKLZCVBNM23456789");
  LogicLongToCodeConverterUtil::LogicLongToCodeConverterUtil(v2, v4, v3);
  *(a1 + 24) = v2;
  String::~String(v3);
  String::~String(v4);
}

//----- (000000000072A6A0) ----------------------------------------------------
_DWORD *__fastcall TeamManager::teamCodeToId(__int64 a1, char *a2)
{
  return LogicLongToCodeConverterUtil::toId(*(a1 + 24), a2);
}

//----- (000000000072DF30) ----------------------------------------------------
void __fastcall TeamManager::clearMmStartTeamMembers(__int64 a1)
{
  int v1; // w9
  void **v3; // x13
  int v4; // w8
  void *v5; // x0
  unsigned __int64 v6; // x10
  int v7; // w9
  void **v8; // x11
  _OWORD *v9; // x13
  __int64 v10; // x14
  __int128 v11; // q1
  _QWORD *v12; // x10

  v1 = *(a1 + 124);
  if ( v1 )
  {
    do
    {
      v3 = *(a1 + 112);
      v4 = v1 - 1;
      v5 = *v3;
      *(a1 + 124) = v1 - 1;
      if ( v1 - 1 >= 1 )
      {
        v6 = (v1 - 2) + 1LL;
        v7 = v1 - 1;
        v8 = v3;
        if ( v6 < 4 )
          goto LABEL_9;
        v7 = v4 - (v6 & 0xFFFFFFFC);
        v8 = &v3[v6 & 0x1FFFFFFFCLL];
        v9 = v3 + 2;
        v10 = v6 & 0x1FFFFFFFCLL;
        do
        {
          v11 = *(v9 + 8);
          v10 -= 4;
          *(v9 - 1) = *(v9 - 8);
          *v9 = v11;
          v9 += 2;
        }
        while ( v10 );
        if ( v6 != (v6 & 0x1FFFFFFFCLL) )
        {
LABEL_9:
          v12 = v8 + 1;
          do
          {
            --v7;
            *(v12 - 1) = *v12;
            ++v12;
          }
          while ( v7 > 0 );
        }
      }
      if ( v5 )
      {
        ___ZdlPv(v5);
        v4 = *(a1 + 124);
      }
      v1 = v4;
    }
    while ( v4 );
  }
}

//----- (000000000074A8F0) ----------------------------------------------------
__int64 __fastcall TeamManager::getCurrentTeamSize(__int64 a1)
{
  __int64 v1; // x8

  if ( *a1 && (v1 = *(*a1 + 48LL)) != 0 )
    return *(v1 + 12);
  else
    return 1;
}

//----- (0000000000760160) ----------------------------------------------------
__int64 TeamManager::isFriendlyGameRoomOpen()
{
  __int64 result; // x0
  __int64 Instance; // x0
  __int64 HomeScreen; // x0

  result = HomeMode::getInstance();
  if ( result )
  {
    Instance = HomeMode::getInstance();
    HomeScreen = HomeMode::getHomeScreen(Instance);
    return HomeScreen::isFriendlyGameRoomOpen(HomeScreen);
  }
  return result;
}

//----- (00000000008D3DC4) ----------------------------------------------------
void __fastcall TeamManager::onTeamGameStartingMessage(__int64 a1, __int64 a2)
{
  __int64 Instance; // x0
  __int64 v5; // x0
  __int64 HomeScreen; // x0
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x0

  if ( GUI::getInstance() )
  {
    Instance = GUI::getInstance();
    if ( GUI::getPopupByType(Instance, 11) )
    {
      v5 = HomeMode::getInstance();
      HomeScreen = HomeMode::getHomeScreen(v5);
      HomeScreen::closeTeam(HomeScreen);
    }
  }
  if ( HomeMode::getInstance() )
  {
    v7 = HomeMode::getInstance();
    if ( HomeMode::getHomeScreen(v7) )
    {
      v8 = HomeMode::getInstance();
      v9 = HomeMode::getHomeScreen(v8);
      HomeScreen::startBattleFromTeamScreen(v9, *(a2 + 140), *(a2 + 136));
    }
  }
  if ( TeamStream::getInstance() )
  {
    v10 = TeamStream::getInstance();
    TeamStream::storeLastStreamItemIdBeforeBattle(v10);
  }
  TeamManager::setMmStartTeamMembers(a1);
}

//----- (00000000008DAAF8) ----------------------------------------------------
void __fastcall TeamManager::onTeamLeftMessage(__int64 a1, __int64 a2)
{
  _QWORD *v3; // x0
  _BOOL4 v4; // w22
  __int64 Instance; // x0
  __int64 HomeScreen; // x0
  __int64 v7; // x0
  __int64 TopPopup; // x0
  __int64 v9; // x20
  __int64 v10; // x19
  void *String; // x0
  int v12; // [xsp+0h] [xbp-40h]
  _QWORD v13[3]; // [xsp+8h] [xbp-38h] BYREF

  v13[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  *(a1 + 148) = 1;
  v3 = *a1;
  if ( *(a2 + 132) )
  {
    v4 = 1;
    if ( !v3 )
      goto LABEL_12;
  }
  else
  {
    if ( !v3 )
    {
      v4 = 0;
      goto LABEL_12;
    }
    v4 = *(v3[6] + 12LL) > 1 || *(v3[7] + 12LL) || *v3 || *(v3 + 72) != 0;
  }
  TeamEntry::destruct(v3);
  if ( *a1 )
    ___ZdlPv(*a1);
  *a1 = 0;
LABEL_12:
  TeamManager::clearTeamStream(a1);
  if ( GUI::getInstance() && HomeMode::getInstance() )
  {
    Instance = HomeMode::getInstance();
    HomeScreen = HomeMode::getHomeScreen(Instance);
    HomeScreen::closeTeam(HomeScreen);
  }
  if ( GUI::getInstance() )
  {
    v7 = GUI::getInstance();
    TopPopup = GUI::getTopPopup(v7);
    if ( TopPopup )
    {
      v9 = TopPopup;
      if ( (*(*TopPopup + 376LL))(TopPopup) == 29 )
        (*(*v9 + 392LL))(v9);
    }
    if ( v4 )
    {
      v10 = GUI::getInstance();
      String::format(v13, "TID_TEAM_MEMBER_LEFT_%i", v12);
      String = StringTable::getString(v13);
      GUI::showFloaterTextAtDefaultPos(v10, String, -1, 0.0);
      String::~String(v13);
    }
  }
}
// 8DABFC: variable 'v12' is possibly undefined

//----- (00000000008E4054) ----------------------------------------------------
__int64 __fastcall TeamManager::getPendingRequestPlayerId(__int64 a1)
{
  return *(a1 + 168);
}

//----- (000000000093AD0C) ----------------------------------------------------
__int64 __fastcall TeamManager::getPendingRequestPlayerName(__int64 a1)
{
  return a1 + 152;
}

//----- (000000000094043C) ----------------------------------------------------
__int64 __fastcall TeamManager::onTeamMessage(_BYTE *a1, __int64 a2)
{
  _BOOL4 v2; // w25
  _BOOL4 v5; // w21
  __int64 Instance; // x0
  __int64 PlayerAvatar; // x0
  __int64 v8; // x22
  __int64 v9; // x0
  __int64 v10; // x0
  _DWORD *v11; // x23
  _DWORD *Id; // x0
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 v15; // x22
  int v16; // w8
  __int64 v17; // x8
  bool v18; // zf
  __int64 v19; // x0
  int v20; // w23
  int v21; // w22
  char v22; // w23
  __int64 v23; // x8
  _BOOL4 v24; // w23
  char v25; // w8
  __int64 v26; // x8
  __int64 v27; // x9
  __int64 v28; // x22
  __int64 v29; // x23
  __int64 v30; // x26
  __int64 v31; // x27
  __int64 v32; // x0
  _BOOL4 v33; // w23
  char v34; // w8
  int v35; // w10
  __int64 v36; // x26
  int v37; // w8
  __int64 v38; // x28
  _BOOL4 v39; // w23
  char v40; // w8
  __int64 v41; // x0
  __int64 v42; // x0
  __int64 HomeScreen; // x0
  __int64 v44; // x8
  __int64 v45; // x0
  __int64 v46; // x0
  __int64 v47; // x20
  _DWORD *v48; // x0
  __int64 Member; // x0
  int v50; // w20
  __int64 result; // x0
  int v52; // w20
  __int64 v53; // x0
  __int64 v54; // x0
  __int64 v55; // x0
  __int64 v56; // x0
  __int64 v57; // x0
  __int64 v58; // x0
  __int64 v59; // x0
  void *v60; // x0
  _DWORD *v61; // x20
  int HigherInt; // w21
  int LowerInt; // w0
  __int64 v64; // x8
  int v65; // [xsp+0h] [xbp-70h]
  _QWORD v66[3]; // [xsp+8h] [xbp-68h] BYREF

  v2 = 1;
  v66[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  a1[148] = 1;
  LogicLong::getHigherInt(*(*(a2 + 136) + 16LL));
  LogicLong::getLowerInt(*(*(a2 + 136) + 16LL));
  String::format(v66, "Got team: %i,%i", v65);
  String::~String(v66);
  if ( *a1 )
  {
    v5 = LogicLong::equals(*(*a1 + 16LL), *(*(a2 + 136) + 16LL));
    if ( *a1 )
      v2 = **a1 != **(a2 + 136);
    else
      v2 = 1;
  }
  else
  {
    v5 = 0;
  }
  Instance = GameStateManager::getInstance();
  PlayerAvatar = GameStateManager::getPlayerAvatar(Instance);
  if ( PlayerAvatar )
  {
    v8 = PlayerAvatar;
    v9 = *a1;
    if ( *a1 )
      goto LABEL_17;
    v10 = *(a2 + 136);
    if ( !v10 )
      goto LABEL_101;
    if ( TeamEntry::getOwner(v10) )
    {
      if ( *(TeamEntry::getOwner(*(a2 + 136)) + 1) )
      {
        v11 = *(TeamEntry::getOwner(*(a2 + 136)) + 1);
        Id = LogicClientAvatar::getId(v8);
        if ( !LogicLong::equals(v11, Id) )
        {
          TeamManager::clearPendingRequestJoinState(a1);
          if ( GUI::getInstance() )
          {
            if ( HomeMode::getInstance() )
            {
              v13 = GUI::getInstance();
              if ( !GUI::getPopupByType(v13, 0) )
              {
                v14 = GUI::getInstance();
                GUI::closeAllPopups(v14);
              }
            }
          }
        }
      }
    }
  }
  v9 = *a1;
  if ( !*a1 )
    goto LABEL_101;
LABEL_17:
  v15 = *(a2 + 136);
  v16 = *v9;
  if ( *v9 != *v15 )
    goto LABEL_101;
  if ( v16 != 1 )
  {
    if ( v16 )
      goto LABEL_101;
    v17 = *(v9 + 40);
    if ( v17 || *(v9 + 88) )
    {
      if ( *(v15 + 40) || *(v15 + 88) )
        goto LABEL_24;
      if ( !v17 )
        goto LABEL_49;
      goto LABEL_101;
    }
LABEL_100:
    if ( !*(v15 + 40) )
    {
      v64 = *(v15 + 88);
      v21 = !v5;
      if ( v64 )
        goto LABEL_133;
LABEL_28:
      if ( (v21 & 1) != 0 )
      {
        v22 = 1;
        v21 = 1;
        if ( !HomeMode::getInstance() )
          goto LABEL_104;
        goto LABEL_102;
      }
      v26 = *a1;
      v27 = *(a2 + 136);
      v28 = *(*a1 + 48LL);
      v29 = *(v27 + 48);
      if ( v28 && !v29 )
        goto LABEL_41;
      if ( !v28 && v29 )
        goto LABEL_79;
      v35 = *(v29 + 12);
      if ( v35 != *(v28 + 12) )
        goto LABEL_79;
      if ( v35 < 1 )
      {
LABEL_41:
        v30 = *(v26 + 56);
        v31 = *(v27 + 56);
        if ( v30 && !v31 )
        {
LABEL_43:
          v21 = 0;
          v22 = 1;
          v32 = *a1;
          if ( !*a1 )
            goto LABEL_108;
          goto LABEL_105;
        }
        if ( v30 || !v31 )
        {
          v37 = *(v31 + 12);
          if ( v37 == *(v30 + 12) )
          {
            if ( v37 < 1 )
              goto LABEL_43;
            v38 = 0;
            v22 = 1;
            while ( LogicLong::equals(*(*(*v31 + 8 * v38) + 8LL), *(*(*v30 + 8 * v38) + 8LL)) )
            {
              ++v38;
              v21 = 0;
              if ( v38 >= *(v31 + 12) )
                goto LABEL_104;
            }
          }
        }
      }
      else
      {
        v36 = 0;
        while ( LogicLong::equals(*(*(*v29 + 8 * v36) + 8LL), *(*(*v28 + 8 * v36) + 8LL)) )
        {
          if ( ++v36 >= *(v29 + 12) )
          {
            v26 = *a1;
            v27 = *(a2 + 136);
            goto LABEL_41;
          }
        }
      }
LABEL_79:
      v21 = 0;
      v22 = 1;
      if ( !HomeMode::getInstance() )
        goto LABEL_104;
      goto LABEL_102;
    }
    goto LABEL_101;
  }
  v23 = *(v9 + 40);
  if ( v23 || *(v9 + 88) )
  {
    if ( *(v15 + 40) || *(v15 + 88) )
    {
      v24 = TeamEntry::getGameModeVariation(v9) == 15;
      if ( ((v24 ^ (TeamEntry::getGameModeVariation(v15) == 15)) & 1) != 0 )
        goto LABEL_101;
      v9 = *a1;
      v15 = *(a2 + 136);
      if ( *(*a1 + 40LL) )
      {
        v25 = 0;
        if ( *(v15 + 40) )
          goto LABEL_56;
        goto LABEL_55;
      }
    }
    else if ( v23 || *(v9 + 88) )
    {
      goto LABEL_101;
    }
  }
  else if ( *(v15 + 40) || *(v15 + 88) )
  {
    goto LABEL_101;
  }
  if ( !*(v9 + 88) )
  {
    if ( *(v15 + 40) || *(v15 + 88) )
      goto LABEL_101;
LABEL_83:
    if ( !*(v9 + 88) )
    {
      if ( *(v15 + 40) || *(v15 + 88) )
        goto LABEL_101;
      goto LABEL_95;
    }
    v34 = 1;
    if ( !*(v15 + 40) )
      goto LABEL_85;
    goto LABEL_86;
  }
  v25 = 1;
  if ( *(v15 + 40) )
    goto LABEL_56;
LABEL_55:
  if ( !*(v15 + 88) )
  {
    if ( (v25 & 1) == 0 || *(v9 + 88) )
      goto LABEL_101;
    goto LABEL_83;
  }
LABEL_56:
  v33 = TeamEntry::getGameModeVariation(v9) == 14;
  if ( ((v33 ^ (TeamEntry::getGameModeVariation(v15) == 14)) & 1) != 0 )
    goto LABEL_101;
  v9 = *a1;
  v15 = *(a2 + 136);
  if ( !*(*a1 + 40LL) )
    goto LABEL_83;
  v34 = 0;
  if ( !*(v15 + 40) )
  {
LABEL_85:
    if ( !*(v15 + 88) )
    {
      if ( (v34 & 1) == 0 || *(v9 + 88) )
        goto LABEL_101;
      goto LABEL_95;
    }
  }
LABEL_86:
  v39 = TeamEntry::getGameModeVariation(v9) == 6;
  if ( ((v39 ^ (TeamEntry::getGameModeVariation(v15) == 6)) & 1) != 0 )
    goto LABEL_101;
  v9 = *a1;
  v15 = *(a2 + 136);
  if ( *(*a1 + 40LL) )
  {
    v40 = 0;
    if ( *(v15 + 40) )
      goto LABEL_24;
    goto LABEL_97;
  }
LABEL_95:
  if ( !*(v9 + 88) )
    goto LABEL_100;
  v40 = 1;
  if ( *(v15 + 40) )
  {
LABEL_24:
    v18 = TeamEntry::getGameModeVariation(v9) == 9;
    v19 = v15;
    v20 = v18;
    v21 = !v5;
    if ( ((v20 ^ (TeamEntry::getGameModeVariation(v19) == 9)) & 1) == 0 )
      goto LABEL_28;
LABEL_133:
    v22 = 0;
    if ( !HomeMode::getInstance() )
      goto LABEL_104;
    goto LABEL_102;
  }
LABEL_97:
  if ( *(v15 + 88) )
    goto LABEL_24;
  if ( (v40 & 1) != 0 )
  {
LABEL_49:
    v21 = !v5;
    if ( *(v9 + 88) )
      goto LABEL_133;
    goto LABEL_28;
  }
LABEL_101:
  v22 = 0;
  v21 = !v5;
  if ( !HomeMode::getInstance() )
    goto LABEL_104;
LABEL_102:
  v41 = HomeMode::getInstance();
  if ( HomeMode::getHomeScreen(v41) )
  {
    v42 = HomeMode::getInstance();
    HomeScreen = HomeMode::getHomeScreen(v42);
    HomeScreen::refreshOnlinePlayers(HomeScreen);
  }
LABEL_104:
  v32 = *a1;
  if ( !*a1 )
    goto LABEL_108;
LABEL_105:
  TeamEntry::destruct(v32);
  if ( *a1 )
    ___ZdlPv(*a1);
  *a1 = 0;
LABEL_108:
  if ( ((v2 | v21) & 1) != 0 )
    TeamManager::clearTeamStream(a1);
  v44 = *(a2 + 136);
  *a1 = v44;
  if ( !v5 && v44 != 0 )
  {
    TeamManager::setMmStartTeamMembers(a1);
    v45 = GameStateManager::getInstance();
    v46 = GameStateManager::getPlayerAvatar(v45);
    if ( v46 )
    {
      v47 = *a1;
      v48 = LogicClientAvatar::getId(v46);
      Member = TeamEntry::getMember(v47, v48);
      if ( Member )
      {
        v50 = *(Member + 44);
        if ( v50 != TeamManager::resolveStatus() )
          a1[176] = 1;
      }
    }
  }
  result = GUI::getInstance();
  if ( result )
  {
    result = HomeMode::getInstance();
    if ( result )
    {
      HomeMode::getInstance();
      result = HomeMode::getPlayerAvatar();
      if ( result )
      {
        if ( *a1 )
        {
          v52 = **a1;
          v53 = HomeMode::getInstance();
          if ( v52 == 1 )
          {
            if ( !v53
              || (v54 = HomeMode::getInstance(),
                  v55 = HomeMode::getHomeScreen(v54),
                  (HomeScreen::isFriendlyGameRoomOpen(v55) & 1) == 0) )
            {
LABEL_124:
              v58 = HomeMode::getInstance();
              v59 = HomeMode::getHomeScreen(v58);
              result = HomeScreen::displayFriendlyGameRoom(v59);
              if ( !*a1 )
                return result;
LABEL_128:
              v60 = *(a1 + 12);
              if ( v60 )
              {
                ___ZdlPv(v60);
                *(a1 + 12) = 0;
              }
              v61 = ___Znwm(8u);
              HigherInt = LogicLong::getHigherInt(*(*a1 + 16LL));
              LowerInt = LogicLong::getLowerInt(*(*a1 + 16LL));
              result = LogicLong::LogicLong(v61, HigherInt, LowerInt);
              *(a1 + 12) = v61;
              return result;
            }
            v56 = HomeMode::getInstance();
            v57 = HomeMode::getHomeScreen(v56);
            if ( v21 & 1 | ((v22 & 1) == 0) )
            {
              HomeScreen::closeTeam(v57);
              goto LABEL_124;
            }
          }
          else
          {
            v57 = HomeMode::getHomeScreen(v53);
          }
          result = HomeScreen::refreshTeam(v57, *a1);
          if ( !*a1 )
            return result;
          goto LABEL_128;
        }
      }
    }
  }
  return result;
}
// 9404AC: variable 'v65' is possibly undefined

//----- (0000000000964D0C) ----------------------------------------------------
__int64 __fastcall TeamManager::leaveTeam(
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
  _QWORD *v40; // x20
  __int64 v41; // x2
  __int64 v42; // x3
  __int64 v43; // x4
  __int64 v44; // x5
  __int64 v45; // x6
  __int64 v46; // x7

  v39 = MessageManager::sm_pInstance;
  v40 = ___Znwm(0x88u);
  TeamLeaveMessage::TeamLeaveMessage(v40);
  return MessageManager::sendMessage(
           v39,
           v40,
           v41,
           v42,
           v43,
           v44,
           v45,
           v46,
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
// 964D40: variable 'v41' is possibly undefined
// 964D40: variable 'v42' is possibly undefined
// 964D40: variable 'v43' is possibly undefined
// 964D40: variable 'v44' is possibly undefined
// 964D40: variable 'v45' is possibly undefined
// 964D40: variable 'v46' is possibly undefined
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;
