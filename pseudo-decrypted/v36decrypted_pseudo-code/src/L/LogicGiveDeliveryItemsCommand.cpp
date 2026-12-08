//
// Group: LogicGiveDeliveryItemsCommand
// Total functions: 10
//

//----- (00000000002482D4) ----------------------------------------------------
void __fastcall LogicGiveDeliveryItemsCommand::setForcedDrops(__int64 a1, __int64 a2)
{
  _QWORD *v3; // x0
  _QWORD *v5; // x21
  void *v6; // x0

  v3 = *(a1 + 56);
  if ( v3 )
  {
    ForcedDrops::destruct(v3);
    v5 = *(a1 + 56);
    if ( v5 )
    {
      v6 = v5[1];
      if ( v6 )
        ___ZdaPv(v6);
      ___ZdlPv(v5);
    }
    *(a1 + 56) = 0;
  }
  *(a1 + 56) = a2;
}

//----- (000000000025A574) ----------------------------------------------------
__int64 __fastcall LogicGiveDeliveryItemsCommand::encode(__int64 a1, _QWORD *a2)
{
  __int64 v4; // x21
  unsigned int *v5; // x0

  (*(*a2 + 128LL))(a2, *(a1 + 32));
  (*(*a2 + 128LL))(a2, *(a1 + 52));
  if ( *(a1 + 52) >= 1 )
  {
    v4 = 0;
    do
      DeliveryUnit::encode(*(*(a1 + 40) + 8 * v4++), a2);
    while ( v4 < *(a1 + 52) );
  }
  (*(*a2 + 64LL))(a2, *(a1 + 56) != 0);
  v5 = *(a1 + 56);
  if ( v5 )
    ForcedDrops::encode(v5, a2);
  (*(*a2 + 128LL))(a2, *(a1 + 64));
  (*(*a2 + 128LL))(a2, *(a1 + 68));
  (*(*a2 + 128LL))(a2, *(a1 + 72));
  (*(*a2 + 64LL))(a2, *(a1 + 76));
  (*(*a2 + 64LL))(a2, *(a1 + 77));
  return LogicServerCommand::encode(a1, a2);
}

//----- (00000000002D4E74) ----------------------------------------------------
__int64 LogicGiveDeliveryItemsCommand::getCommandType()
{
  return 203;
}

//----- (0000000000577930) ----------------------------------------------------
// Alternative name is '_ZN29LogicGiveDeliveryItemsCommandC1Ev'
long double __fastcall LogicGiveDeliveryItemsCommand::LogicGiveDeliveryItemsCommand(__int64 a1)
{
  long double result; // q0

  LogicServerCommand::LogicServerCommand(a1);
  *(a1 + 32) = 0;
  *a1 = &off_D6E990;
  *(a1 + 40) = 0u;
  *(a1 + 56) = 0u;
  *(a1 + 70) = 0;
  *&result = 0u;
  return result;
}
// D6E990: using guessed type __int64 (__fastcall *off_D6E990)(LogicGiveDeliveryItemsCommand *__hidden this);

//----- (0000000000623F6C) ----------------------------------------------------
void __fastcall LogicGiveDeliveryItemsCommand::decode(__int64 a1, __int64 a2)
{
  int v4; // w0
  int v5; // w21
  int v6; // w24
  __int64 v7; // x8
  __int64 v8; // x22
  int v9; // w26
  int v10; // w27
  __int64 v11; // x0
  unsigned __int64 v12; // x0
  __int64 *v13; // x8
  __int64 v14; // x9
  unsigned __int64 v15; // x23
  __int64 v16; // x11
  int v17; // w9
  _QWORD *v18; // x10
  __int64 v19; // x9
  bool v20; // cc
  __int64 v21; // x10
  _OWORD *v22; // x14
  __int64 *v23; // x13
  __int128 *v24; // x8
  __int64 v25; // x15
  __int128 v26; // q0
  __int128 v27; // q1
  __int64 v28; // t1
  __int64 v29; // x21

  *(a1 + 32) = (*(*a2 + 248LL))(a2);
  v4 = (*(*a2 + 248LL))(a2);
  if ( v4 >= 1 )
  {
    v5 = v4;
    v6 = 0;
    while ( 1 )
    {
      v8 = ___Znwm(0x20u);
      DeliveryUnit::DeliveryUnit(v8, a2);
      v9 = *(a1 + 52);
      if ( v9 == *(a1 + 48) )
      {
        v10 = 2 * v9 ? 2 * v9 : 5;
        if ( v9 < v10 )
          break;
      }
LABEL_4:
      v7 = *(a1 + 40);
      ++v6;
      *(a1 + 52) = v9 + 1;
      *(v7 + 8LL * v9) = v8;
      if ( v6 == v5 )
        goto LABEL_25;
    }
    if ( v10 >> 61 )
      v11 = -1;
    else
      v11 = 8LL * v10;
    v12 = ___Znam(v11);
    v13 = *(a1 + 40);
    v14 = (v9 - 1);
    v15 = v12;
    if ( v9 < 1 )
    {
LABEL_23:
      if ( v13 )
      {
        ___ZdaPv(v13);
        v9 = *(a1 + 52);
      }
      *(a1 + 40) = v15;
      *(a1 + 48) = v10;
      goto LABEL_4;
    }
    v16 = v14 + 1;
    if ( (v14 + 1) >= 4 )
    {
      v19 = v14;
      if ( v12 >= &v13[v19 + 1] || (v20 = v12 + v19 * 8 + 8 > v13, v17 = v9, v18 = v12, !v20) )
      {
        v21 = v16 & 0x1FFFFFFFCLL;
        v22 = (v12 + 16);
        v17 = v9 - (v16 & 0xFFFFFFFC);
        v23 = &v13[v21];
        v18 = (v12 + v21 * 8);
        v24 = (v13 + 2);
        v25 = v16 & 0x1FFFFFFFCLL;
        do
        {
          v26 = *(v24 - 1);
          v27 = *v24;
          v25 -= 4;
          v24 += 2;
          *(v22 - 1) = v26;
          *v22 = v27;
          v22 += 2;
        }
        while ( v25 );
        v13 = v23;
        if ( v16 == (v16 & 0x1FFFFFFFCLL) )
          goto LABEL_22;
      }
    }
    else
    {
      v17 = v9;
      v18 = v12;
    }
    do
    {
      v28 = *v13++;
      --v17;
      *v18++ = v28;
    }
    while ( v17 > 0 );
LABEL_22:
    v13 = *(a1 + 40);
    goto LABEL_23;
  }
LABEL_25:
  if ( ((*(*a2 + 208LL))(a2) & 1) != 0 )
  {
    v29 = ___Znwm(0x18u);
    ForcedDrops::ForcedDrops(v29, a2);
    *(a1 + 56) = v29;
  }
  *(a1 + 64) = (*(*a2 + 248LL))(a2);
  *(a1 + 68) = (*(*a2 + 248LL))(a2);
  *(a1 + 72) = (*(*a2 + 248LL))(a2);
  *(a1 + 76) = (*(*a2 + 208LL))(a2) & 1;
  *(a1 + 77) = (*(*a2 + 208LL))(a2) & 1;
  LogicServerCommand::decode(a1, a2);
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000065B2F0) ----------------------------------------------------
// Alternative name is '_ZN29LogicGiveDeliveryItemsCommandC1Ei'
long double __fastcall LogicGiveDeliveryItemsCommand::LogicGiveDeliveryItemsCommand(__int64 a1, int a2)
{
  long double result; // q0

  LogicServerCommand::LogicServerCommand(a1);
  *a1 = &off_D6E990;
  *(a1 + 40) = 0u;
  *(a1 + 56) = 0u;
  *(a1 + 70) = 0;
  *(a1 + 32) = a2;
  *&result = 0u;
  return result;
}
// D6E990: using guessed type __int64 (__fastcall *off_D6E990)(LogicGiveDeliveryItemsCommand *__hidden this);

//----- (00000000006950DC) ----------------------------------------------------
__int64 __fastcall LogicGiveDeliveryItemsCommand::execute(__int64 a1, __int64 a2)
{
  __int64 PlayerAvatar; // x0
  __int64 v5; // x21
  int v6; // w22
  __int64 Home; // x0
  int v8; // w8
  __int64 Milestone; // x0
  __int64 v10; // x22
  int v11; // w3
  __int64 v12; // x0
  __int64 GameListener; // x0
  unsigned int v14; // w21
  __int64 v15; // x23
  unsigned int Index; // w0
  unsigned __int64 *v17; // x0
  unsigned __int64 *v18; // x25
  __int64 v19; // x26
  __int64 v20; // x28
  __int64 v21; // x22
  int v22; // w21
  int v23; // w24
  __int64 v24; // x0
  unsigned __int64 v25; // x0
  __int64 *v26; // x8
  __int64 v27; // x9
  unsigned __int64 v28; // x23
  __int64 v29; // x11
  int v30; // w9
  _QWORD *v31; // x10
  __int64 v32; // x9
  bool v33; // cc
  __int64 v34; // x10
  _OWORD *v35; // x14
  __int64 *v36; // x13
  __int128 *v37; // x8
  __int64 v38; // x15
  __int128 v39; // q0
  __int128 v40; // q1
  __int64 v41; // t1
  _QWORD *v42; // x8
  __int64 v43; // x25
  __int64 v44; // x8
  __int64 v45; // x24
  __int64 v46; // x23
  int v47; // w8
  int v48; // w21
  int v49; // w27
  __int64 v50; // x0
  unsigned __int64 v51; // x0
  __int64 *v52; // x8
  __int64 v53; // x9
  unsigned __int64 v54; // x24
  __int64 v55; // x11
  int v56; // w9
  _QWORD *v57; // x10
  __int64 v58; // x9
  __int64 v59; // x10
  _OWORD *v60; // x14
  __int64 *v61; // x13
  __int128 *v62; // x8
  __int64 v63; // x15
  __int128 v64; // q0
  __int128 v65; // q1
  __int64 v66; // t1
  __int64 v68; // x0
  __int64 v69; // x0
  __int64 v70; // x0
  __int64 v71; // x0
  __int64 v72; // x0
  __int64 v73; // x0
  __int64 v74; // x0
  __int64 v75; // x21
  __int64 v76; // x0
  __int64 PlayerData; // x0
  int v78; // [xsp+0h] [xbp-80h]
  int v79; // [xsp+8h] [xbp-78h]
  int v80; // [xsp+10h] [xbp-70h]
  unsigned __int64 *v81; // [xsp+10h] [xbp-70h]
  _QWORD v82[3]; // [xsp+18h] [xbp-68h] BYREF

  v82[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  PlayerAvatar = LogicHomeMode::getPlayerAvatar(a2);
  if ( !PlayerAvatar )
    return 1;
  v5 = PlayerAvatar;
  if ( !LogicHomeMode::getHome(a2) )
    return 2;
  v6 = *(a1 + 68) - 2 + (*(a1 + 64) << 10);
  String::format(
    v82,
    "LogicGiveDeliveryItemsCommand::execute -> m_rewardTrackType: %d, m_rewardForRank: %d, index: %d, mutexToken: %d",
    v78,
    v79,
    v80);
  String::~String(v82);
  Home = LogicHomeMode::getHome(a2);
  LogicClientHome::finishClaim(Home, v6);
  v8 = *(a1 + 68);
  if ( v8 >= 1 )
  {
    Milestone = LogicClaimRankUpRewardCommand::getMilestone(a2, *(a1 + 64), *(a1 + 72), v8 - 2);
    if ( !Milestone )
      return 3;
    v10 = Milestone;
    v11 = LogicMilestone::getIndex(Milestone) + 2;
    if ( v11 != *(a1 + 68) )
      return 3;
    LogicClaimRankUpRewardCommand::setClaimedIndex(a2, *(a1 + 64), *(a1 + 72), v11);
    v12 = LogicClientAvatar::getChangeListener(v5);
    (*(*v12 + 240LL))(v12, *(a1 + 64), *(a1 + 68), *(a1 + 72));
    GameListener = LogicHomeMode::getGameListener(a2);
    v14 = *(a1 + 64);
    v15 = GameListener;
    Index = LogicMilestone::getIndex(v10);
    (*(*v15 + 352LL))(v15, v14, 0, Index);
  }
  v17 = ___Znwm(0x10u);
  *v17 = 0;
  v17[1] = 0;
  v18 = v17;
  if ( *(a1 + 52) >= 1 )
  {
    v19 = 0;
    v81 = v17;
    while ( 1 )
    {
      v20 = *(*(a1 + 40) + 8 * v19);
      v21 = ___Znwm(0x20u);
      DeliveryUnit::DeliveryUnit(v21, *(v20 + 8));
      v22 = *(v18 + 3);
      if ( v22 != *(v18 + 2) )
        goto LABEL_31;
      v23 = 2 * v22 ? 2 * v22 : 5;
      if ( v22 >= v23 )
        goto LABEL_31;
      v24 = v23 >> 61 ? -1LL : 8LL * v23;
      v25 = ___Znam(v24);
      v26 = *v18;
      v27 = (v22 - 1);
      v28 = v25;
      if ( v22 >= 1 )
        break;
LABEL_28:
      if ( v26 )
      {
        ___ZdaPv(v26);
        v22 = *(v18 + 3);
      }
      *v18 = v28;
      *(v18 + 2) = v23;
LABEL_31:
      v42 = *v18;
      *(v18 + 3) = v22 + 1;
      v42[v22] = v21;
      if ( *(v20 + 28) >= 1 )
      {
        v43 = 0;
        while ( 1 )
        {
          v45 = *(*(v20 + 16) + 8 * v43);
          GatchaDrop::doDrop(v45, a2, *(a1 + 77));
          v46 = ___Znwm(0x30u);
          *v46 = *v45;
          v47 = *(v21 + 24);
          v48 = *(v21 + 28);
          *(v46 + 8) = *(v45 + 8);
          *(v46 + 24) = *(v45 + 24);
          *(v46 + 40) = *(v45 + 40);
          if ( v48 == v47 )
          {
            v49 = 2 * v48 ? 2 * v48 : 5;
            if ( v48 < v49 )
              break;
          }
LABEL_34:
          v44 = *(v21 + 16);
          *(v21 + 28) = v48 + 1;
          ++v43;
          *(v44 + 8LL * v48) = v46;
          if ( v43 >= *(v20 + 28) )
            goto LABEL_9;
        }
        if ( v49 >> 61 )
          v50 = -1;
        else
          v50 = 8LL * v49;
        v51 = ___Znam(v50);
        v52 = *(v21 + 16);
        v53 = (v48 - 1);
        v54 = v51;
        if ( v48 >= 1 )
        {
          v55 = v53 + 1;
          if ( (v53 + 1) < 4 )
          {
            v56 = v48;
            v57 = v51;
            goto LABEL_51;
          }
          v58 = v53;
          if ( v51 < &v52[v58 + 1] )
          {
            v33 = v51 + v58 * 8 + 8 > v52;
            v56 = v48;
            v57 = v51;
            if ( v33 )
              goto LABEL_63;
          }
          v59 = v55 & 0x1FFFFFFFCLL;
          v60 = (v51 + 16);
          v56 = v48 - (v55 & 0xFFFFFFFC);
          v61 = &v52[v59];
          v57 = (v51 + v59 * 8);
          v62 = (v52 + 2);
          v63 = v55 & 0x1FFFFFFFCLL;
          do
          {
            v64 = *(v62 - 1);
            v65 = *v62;
            v63 -= 4;
            v62 += 2;
            *(v60 - 1) = v64;
            *v60 = v65;
            v60 += 2;
          }
          while ( v63 );
          v52 = v61;
          if ( v55 != (v55 & 0x1FFFFFFFCLL) )
          {
LABEL_63:
            do
            {
LABEL_51:
              v66 = *v52++;
              --v56;
              *v57++ = v66;
            }
            while ( v56 > 0 );
          }
          v52 = *(v21 + 16);
        }
        if ( v52 )
        {
          ___ZdaPv(v52);
          v48 = *(v21 + 28);
        }
        *(v21 + 16) = v54;
        *(v21 + 24) = v49;
        goto LABEL_34;
      }
LABEL_9:
      v18 = v81;
      if ( ++v19 >= *(a1 + 52) )
        goto LABEL_57;
    }
    v29 = v27 + 1;
    if ( (v27 + 1) >= 4 )
    {
      v32 = v27;
      if ( v25 >= &v26[v32 + 1] || (v33 = v25 + v32 * 8 + 8 > v26, v30 = v22, v31 = v25, !v33) )
      {
        v34 = v29 & 0x1FFFFFFFCLL;
        v35 = (v25 + 16);
        v30 = v22 - (v29 & 0xFFFFFFFC);
        v36 = &v26[v34];
        v31 = (v25 + v34 * 8);
        v37 = (v26 + 2);
        v38 = v29 & 0x1FFFFFFFCLL;
        do
        {
          v39 = *(v37 - 1);
          v40 = *v37;
          v38 -= 4;
          v37 += 2;
          *(v35 - 1) = v39;
          *v35 = v40;
          v35 += 2;
        }
        while ( v38 );
        v26 = v36;
        if ( v29 == (v29 & 0x1FFFFFFFCLL) )
          goto LABEL_27;
      }
    }
    else
    {
      v30 = v22;
      v31 = v25;
    }
    do
    {
      v41 = *v26++;
      --v30;
      *v31++ = v41;
    }
    while ( v30 > 0 );
LABEL_27:
    v26 = *v18;
    goto LABEL_28;
  }
LABEL_57:
  v68 = LogicHomeMode::getHome(a2);
  *(LogicClientHome::getPlayerData(v68) + 284) = *(a1 + 32);
  v69 = LogicHomeMode::getGameListener(a2);
  (*(*v69 + 368LL))(v69, v18, *(a1 + 76), *(a1 + 72));
  v70 = LogicHomeMode::getGameListener(a2);
  (*(*v70 + 184LL))(v70);
  v71 = LogicHomeMode::getGameListener(a2);
  (*(*v71 + 408LL))(v71);
  v72 = LogicHomeMode::getGameListener(a2);
  (*(*v72 + 176LL))(v72);
  v73 = LogicHomeMode::getHome(a2);
  v74 = LogicClientHome::getChangeListener(v73);
  (*(*v74 + 168LL))(v74, v18);
  v75 = *(a1 + 56);
  *(a1 + 56) = 0;
  if ( v75 )
  {
    v76 = LogicHomeMode::getHome(a2);
    PlayerData = LogicClientHome::getPlayerData(v76);
    LogicDailyData::setForcedDrops(PlayerData, v75);
  }
  return 0;
}
// 695148: variable 'v78' is possibly undefined
// 695148: variable 'v79' is possibly undefined
// 695148: variable 'v80' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000932AC0) ----------------------------------------------------
void __fastcall LogicGiveDeliveryItemsCommand::destruct(__int64 a1)
{
  _QWORD *v2; // x0
  _QWORD **v3; // x21
  _QWORD *v4; // x20
  void *v5; // x0
  int v6; // w9
  _QWORD *v7; // x12
  int v8; // w8
  __int64 v9; // x20
  unsigned __int64 v10; // x10
  int v11; // w9
  _QWORD *v12; // x11
  _OWORD *v13; // x12
  __int64 v14; // x14
  __int128 v15; // q1
  _QWORD *v16; // x10

  LogicServerCommand::destruct(a1);
  v3 = (a1 + 56);
  v2 = *(a1 + 56);
  if ( v2 )
  {
    ForcedDrops::destruct(v2);
    v4 = *v3;
    if ( *v3 )
    {
      v5 = v4[1];
      if ( v5 )
        ___ZdaPv(v5);
      ___ZdlPv(v4);
    }
    *v3 = 0;
  }
  v6 = *(a1 + 52);
  if ( v6 )
  {
    do
    {
      v7 = *(a1 + 40);
      v8 = v6 - 1;
      v9 = *v7;
      *(a1 + 52) = v6 - 1;
      if ( v6 - 1 >= 1 )
      {
        v10 = (v6 - 2) + 1LL;
        v11 = v6 - 1;
        v12 = v7;
        if ( v10 < 4 )
          goto LABEL_15;
        v11 = v8 - (v10 & 0xFFFFFFFC);
        v12 = &v7[v10 & 0x1FFFFFFFCLL];
        v13 = v7 + 2;
        v14 = v10 & 0x1FFFFFFFCLL;
        do
        {
          v15 = *(v13 + 8);
          v14 -= 4;
          *(v13 - 1) = *(v13 - 8);
          *v13 = v15;
          v13 += 2;
        }
        while ( v14 );
        if ( v10 != (v10 & 0x1FFFFFFFCLL) )
        {
LABEL_15:
          v16 = v12 + 1;
          do
          {
            --v11;
            *(v16 - 1) = *v16;
            ++v16;
          }
          while ( v11 > 0 );
        }
      }
      if ( v9 )
      {
        (**v9)(v9);
        (*(*v9 + 16LL))(v9);
        v8 = *(a1 + 52);
      }
      v6 = v8;
    }
    while ( v8 );
  }
  *(a1 + 32) = 0;
  *v3 = 0;
  *(a1 + 64) = 0;
  *(a1 + 70) = 0;
}

//----- (000000000098DDFC) ----------------------------------------------------
void __fastcall LogicGiveDeliveryItemsCommand::~LogicGiveDeliveryItemsCommand(_QWORD *a1)
{
  void *v2; // x0

  v2 = a1[5];
  *a1 = &off_D6E990;
  if ( v2 )
    ___ZdaPv(v2);
  ___ZdlPv(a1);
}
// D6E990: using guessed type __int64 (__fastcall *off_D6E990)(LogicGiveDeliveryItemsCommand *__hidden this);

//----- (00000000009D1C08) ----------------------------------------------------
void __fastcall LogicGiveDeliveryItemsCommand::~LogicGiveDeliveryItemsCommand(__int64 a1)
{
  void *v2; // x0
  _QWORD *v3; // x20

  *a1 = &off_D6E990;
  v3 = (a1 + 40);
  v2 = *(a1 + 40);
  if ( v2 )
    ___ZdaPv(v2);
  *v3 = 0;
  v3[1] = 0;
  *a1 = &off_D42EF8;
  *(a1 + 20) = 0;
  *(a1 + 24) = 0;
}
// D42EF8: using guessed type __int64 (__fastcall *off_D42EF8)(LogicCommand *__hidden this);
// D6E990: using guessed type __int64 (__fastcall *off_D6E990)(LogicGiveDeliveryItemsCommand *__hidden this);
