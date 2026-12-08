//
// Group: LogicViewInboxNotificationCommand
// Total functions: 8
//

//----- (00000000001A12A8) ----------------------------------------------------
__int64 __fastcall LogicViewInboxNotificationCommand::encode(unsigned int *a1, __int64 a2)
{
  LogicCommand::encode(a1, a2);
  (*(*a2 + 128LL))(a2, a1[7]);
  return (*(*a2 + 128LL))(a2, a1[8]);
}

//----- (00000000004750A4) ----------------------------------------------------
// Alternative name is '_ZN33LogicViewInboxNotificationCommandC1Eii'
void __fastcall LogicViewInboxNotificationCommand::LogicViewInboxNotificationCommand(__int64 a1, int a2, int a3)
{
  LogicCommand::LogicCommand(a1);
  *a1 = &off_D48B38;
  *(a1 + 28) = a2;
  *(a1 + 32) = a3;
}
// D48B38: using guessed type __int64 (__fastcall *off_D48B38)(LogicViewInboxNotificationCommand *__hidden this);

//----- (0000000000605284) ----------------------------------------------------
void __fastcall LogicViewInboxNotificationCommand::destruct(__int64 a1)
{
  LogicCommand::destruct(a1);
  *(a1 + 28) = 0;
  *(a1 + 32) = 0;
}

//----- (00000000007598BC) ----------------------------------------------------
__int64 LogicViewInboxNotificationCommand::getCommandType()
{
  return 528;
}

//----- (000000000076F0BC) ----------------------------------------------------
__int64 __fastcall LogicViewInboxNotificationCommand::giveReward(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 Home; // x21
  __int64 v6; // x22
  __int64 v7; // x0
  __int64 GameListener; // x0

  Home = LogicHomeMode::getHome(a2);
  v6 = ___Znwm(0x68u);
  LogicOfferBundle::LogicOfferBundle(v6);
  LogicOfferBundle::addOffer(v6, a3);
  v7 = LogicClientHome::getChangeListener(Home);
  (*(*v7 + 56LL))(v7, v6);
  (*(*v6 + 16LL))(v6);
  (*(*v6 + 8LL))(v6);
  GameListener = LogicHomeMode::getGameListener(a2);
  return (*(*GameListener + 344LL))(GameListener);
}

//----- (000000000085BEC0) ----------------------------------------------------
__int64 __fastcall LogicViewInboxNotificationCommand::decode(_DWORD *a1, __int64 a2)
{
  __int64 result; // x0

  LogicCommand::decode(a1, a2);
  a1[7] = (*(*a2 + 248LL))(a2);
  result = (*(*a2 + 248LL))(a2);
  a1[8] = result;
  return result;
}

//----- (00000000008A10BC) ----------------------------------------------------
// Alternative name is '_ZN33LogicViewInboxNotificationCommandC1Ev'
void __fastcall LogicViewInboxNotificationCommand::LogicViewInboxNotificationCommand(__int64 a1)
{
  LogicCommand::LogicCommand(a1);
  *a1 = &off_D48B38;
  *(a1 + 28) = 0;
  *(a1 + 32) = 0;
}
// D48B38: using guessed type __int64 (__fastcall *off_D48B38)(LogicViewInboxNotificationCommand *__hidden this);

//----- (000000000092D008) ----------------------------------------------------
__int64 __fastcall LogicViewInboxNotificationCommand::execute(__int64 a1, __int64 a2)
{
  __int64 PlayerAvatar; // x21
  __int64 Home; // x22
  __int64 Notification; // x0
  int *v7; // x20
  unsigned int *v8; // x0
  __int64 v9; // x0
  unsigned int *Id; // x0
  __int64 v11; // x0
  __int64 v12; // x0
  __int64 StarPointsData; // x0
  int v14; // w3
  __int64 v15; // x2
  unsigned int v16; // w4
  __int64 v17; // x0
  __int64 GameListener; // x0
  __int64 v19; // x0
  __int64 v21; // x0
  __int64 PlayerData; // x22
  __int64 v23; // x0
  __int64 v24; // x8
  __int64 v25; // x9
  unsigned __int64 v26; // x10
  int v27; // w22
  __int64 v28; // x0
  __int64 GoldData; // x0
  __int64 v30; // x21
  __int64 Skin; // x0
  int v32; // w11
  int v33; // w12
  __int64 *v34; // x13
  unsigned __int64 v35; // x14
  __int64 v36; // x15
  __int64 v37; // x16
  __int64 v38; // x8
  __int64 *v39; // x9
  __int64 v40; // t1
  __int64 v41; // x21
  __int64 Rewards; // x0
  __int64 v43; // x0
  __int64 v44; // x21
  __int64 v45; // x1
  __int64 v46; // x21
  __int64 Hero; // x0
  __int64 Resource; // x22
  __int64 v49; // x22
  int v50; // w0
  __int64 v51; // x0
  __int64 v52; // x21
  __int64 v53; // x22
  unsigned int v54; // w0
  __int64 v55; // x21
  int v56; // w0
  int v57; // w8
  int v58; // w22
  __int64 v59; // x22
  __int64 v60; // x23
  __int64 v61; // x0
  __int64 v62; // x0
  int v63; // w22
  int v64; // w0
  __int64 StarPower; // x0
  __int64 v66; // x21
  __int64 Item; // x0
  __int64 v68; // x0
  __int64 v69; // x0
  _DWORD *BrawlPassSeasonData; // x0
  __int64 v71; // x0
  __int64 v72; // x0
  __int64 v73; // x0
  __int64 v74; // x0
  _DWORD *v75; // x0
  __int64 v76; // x0
  __int64 v77; // x0
  __int64 v78; // x0
  __int64 v79; // x0
  _DWORD *v80; // x21
  __int64 v81; // x0
  __int64 v82; // x0
  __int64 *v83; // x0
  __int64 v84; // x8
  __int64 v85; // x1
  __int64 v86; // x2
  __int64 v87; // x23
  _DWORD *v88; // x0
  __int64 v89; // x23
  __int64 v90; // x0
  __int64 v91; // x8
  __int64 v92; // x0
  __int64 v93; // x0
  __int64 v94; // x0
  unsigned int v95; // w21
  __int64 *v96; // x22
  __int64 Reward; // x0
  int v98; // [xsp+0h] [xbp-60h]
  __int64 v99; // [xsp+8h] [xbp-58h] BYREF
  int v100; // [xsp+10h] [xbp-50h]
  _QWORD v101[3]; // [xsp+18h] [xbp-48h] BYREF

  v101[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  PlayerAvatar = LogicHomeMode::getPlayerAvatar(a2);
  Home = LogicHomeMode::getHome(a2);
  Notification = LogicClientHome::getNotification(Home, *(a1 + 28));
  if ( !Notification )
  {
    Id = LogicClientHome::getId(Home);
    LogicLong::getHigherInt(Id);
    v11 = LogicClientHome::getId(Home);
    LogicLong::getLowerInt(v11);
    String::format(
      v101,
      "Notifications is empty while attempting to view: expectedCommandType: %i, account: (%i,%i)",
      v98,
      v99,
      v100);
    Debugger::warning();
    String::~String(v101);
    return 0;
  }
  v7 = Notification;
  if ( !*(Notification + 12) )
  {
    *(Notification + 12) = 1;
    v12 = LogicClientHome::getChangeListener(Home);
    (*(*v12 + 152LL))(v12, v7);
    if ( (*(*v7 + 16LL))(v7) == 80 )
    {
      StarPointsData = LogicDataTables::getStarPointsData();
      v14 = v7[12];
      v15 = StarPointsData;
      v16 = 24;
LABEL_9:
      v17 = PlayerAvatar;
LABEL_10:
      LogicClientAvatar::commodityCountChangeHelper(v17, 0, v15, v14, v16, 1, 0);
LABEL_11:
      GameListener = LogicHomeMode::getGameListener(a2);
      (*(*GameListener + 464LL))(GameListener);
      v19 = LogicHomeMode::getGameListener(a2);
      (*(*v19 + 480LL))(v19, v7);
      return 0;
    }
    if ( (*(*v7 + 16LL))(v7) == 77 )
    {
      v15 = LogicDataTables::getStarPointsData();
      v16 = 26;
      v14 = v7[16] + v7[14];
      goto LABEL_9;
    }
    if ( (*(*v7 + 16LL))(v7) == 79 )
    {
      v21 = LogicHomeMode::getHome(a2);
      PlayerData = LogicClientHome::getPlayerData(v21);
      v23 = LogicHomeMode::getHome(a2);
      *(PlayerData + 16) = *(LogicClientHome::getPlayerData(v23) + 8);
      v24 = v7[15];
      if ( v24 < 1 )
        goto LABEL_11;
      v25 = *(v7 + 6);
      if ( v24 == 1 )
      {
        v26 = 0;
        v27 = 0;
      }
      else
      {
        v26 = v24 & 0xFFFFFFFFFFFFFFFELL;
        v32 = 0;
        v33 = 0;
        v34 = (v25 + 8);
        v35 = v24 & 0xFFFFFFFFFFFFFFFELL;
        do
        {
          v36 = *(v34 - 1);
          v37 = *v34;
          v35 -= 2LL;
          v34 += 2;
          v32 += *(v36 + 12);
          v33 += *(v37 + 12);
        }
        while ( v35 );
        v27 = v33 + v32;
        if ( v26 == v24 )
          goto LABEL_29;
      }
      v38 = v24 - v26;
      v39 = (v25 + 8 * v26);
      do
      {
        v40 = *v39++;
        --v38;
        v27 += *(v40 + 12);
      }
      while ( v38 );
LABEL_29:
      if ( v27 < 1 )
        goto LABEL_11;
      v15 = LogicDataTables::getStarPointsData();
      v16 = 11;
      v17 = PlayerAvatar;
      v14 = v27;
      goto LABEL_10;
    }
    if ( (*(*v7 + 16LL))(v7) == 78 )
    {
      if ( v7[12] >= 1 )
      {
        v28 = LogicDataTables::getStarPointsData();
        LogicClientAvatar::commodityCountChangeHelper(PlayerAvatar, 0, v28, v7[12], 9u, 1, 0);
      }
      if ( v7[13] < 1 )
        goto LABEL_11;
      GoldData = LogicDataTables::getGoldData();
      v14 = v7[13];
      v15 = GoldData;
      v16 = 9;
      goto LABEL_9;
    }
    if ( (*(*v7 + 16LL))(v7) == 94 )
    {
      v30 = LogicClientHome::getChangeListener(Home);
      Skin = SkinRewardNotification::getSkin(v7);
      (*(*v30 + 176LL))(v30, Skin, *(v7 + 52));
LABEL_34:
      v43 = LogicHomeMode::getGameListener(a2);
      (*(*v43 + 344LL))(v43);
      goto LABEL_11;
    }
    if ( (*(*v7 + 16LL))(v7) == 70 || (*(*v7 + 16LL))(v7) == 63 )
    {
      v41 = LogicClientHome::getChangeListener(Home);
      Rewards = ChallengeRewardNotification::getRewards(v7);
      (*(*v41 + 208LL))(v41, Rewards, v7[12]);
      goto LABEL_34;
    }
    if ( (*(*v7 + 16LL))(v7) == 75 )
    {
      v44 = LogicClientHome::getChangeListener(Home);
      v45 = ChallengeSkinRewardNotification::getSkin(v7);
      (*(*v44 + 176LL))(v44, v45, 0);
      goto LABEL_34;
    }
    if ( (*(*v7 + 16LL))(v7) == 93 )
    {
      v46 = LogicClientHome::getChangeListener(Home);
      Hero = HeroRewardNotification::getHero(v7);
      (*(*v46 + 184LL))(v46, Hero);
      goto LABEL_34;
    }
    if ( (*(*v7 + 16LL))(v7) == 90 )
    {
      Resource = ResourceRewardNotification::getResource(v7);
      if ( Resource != LogicDataTables::getHeroLvlUpMaterialData() )
      {
        v49 = ResourceRewardNotification::getResource(v7);
        v50 = (*(*v7 + 48LL))(v7);
        LogicClientAvatar::commodityCountChangeHelper(PlayerAvatar, 0, v49, v50, v7[12], 1, 0);
        v51 = LogicHomeMode::getGameListener(a2);
        (*(*v51 + 184LL))(v51);
        v52 = LogicHomeMode::getGameListener(a2);
        v53 = ResourceRewardNotification::getResource(v7);
        v54 = (*(*v7 + 48LL))(v7);
        (*(*v52 + 576LL))(v52, v53, v54);
        goto LABEL_11;
      }
      v55 = ___Znwm(0x18u);
      v56 = (*(*v7 + 48LL))(v7);
      v57 = 1;
      goto LABEL_47;
    }
    if ( (*(*v7 + 16LL))(v7) == 91 )
    {
      v55 = ___Znwm(0x18u);
      v56 = (*(*v7 + 48LL))(v7);
      v57 = 7;
LABEL_47:
      *(v55 + 8) = 0;
      *v55 = v57;
      *(v55 + 4) = v56;
      goto LABEL_48;
    }
    if ( (*(*v7 + 16LL))(v7) == 92 )
    {
      v55 = ___Znwm(0x18u);
      v58 = (*(*v7 + 48LL))(v7);
      *(v55 + 8) = HeroPowerRewardNotification::getHero(v7);
      *v55 = 8;
      *(v55 + 4) = v58;
LABEL_48:
      *(v55 + 16) = 0;
LABEL_49:
      v59 = LogicHomeMode::getHome(a2);
      v60 = ___Znwm(0x68u);
      LogicOfferBundle::LogicOfferBundle(v60);
      LogicOfferBundle::addOffer(v60, v55);
      v61 = LogicClientHome::getChangeListener(v59);
      (*(*v61 + 56LL))(v61, v60);
      (*(*v60 + 16LL))(v60);
      (*(*v60 + 8LL))(v60);
      goto LABEL_34;
    }
    if ( (*(*v7 + 16LL))(v7) == 64 )
    {
      v62 = ___Znwm(0x18u);
      v63 = v7[13];
      v55 = v62;
      v64 = (*(*v7 + 48LL))(v7);
      *v55 = v63;
      *(v55 + 4) = v64;
      *(v55 + 8) = 0;
      goto LABEL_48;
    }
    if ( (*(*v7 + 16LL))(v7) == 89 )
    {
      v55 = ___Znwm(0x18u);
      v56 = (*(*v7 + 48LL))(v7);
      v57 = 16;
      goto LABEL_47;
    }
    if ( (*(*v7 + 16LL))(v7) == 88 )
    {
      v55 = ___Znwm(0x18u);
      v56 = (*(*v7 + 48LL))(v7);
      v57 = 9;
      goto LABEL_47;
    }
    if ( (*(*v7 + 16LL))(v7) == 84 )
    {
      v55 = ___Znwm(0x18u);
      *(v55 + 8) = 0;
      *(v55 + 16) = 0;
      *v55 = 0x100000005LL;
      StarPower = StarPowerRewardNotification::getStarPower(v7);
      LogicGemOffer::setItem(v55, StarPower);
      goto LABEL_49;
    }
    if ( (*(*v7 + 16LL))(v7) == 74 )
    {
      LogicClientAvatar::addFreeDiamonds(PlayerAvatar, v7[13], 3u);
      goto LABEL_11;
    }
    if ( (*(*v7 + 16LL))(v7) == 72 )
    {
      v66 = LogicClientHome::getChangeListener(Home);
      Item = VanityItemRewardNotification::getItem(v7);
      (*(*v66 + 192LL))(v66, Item);
      goto LABEL_34;
    }
    if ( (*(*v7 + 16LL))(v7) == 73 )
    {
      v68 = LogicHomeMode::getHome(a2);
      v69 = LogicClientHome::getPlayerData(v68);
      BrawlPassSeasonData = LogicDailyData::getBrawlPassSeasonData(v69, v7[12]);
      if ( BrawlPassSeasonData && !*(BrawlPassSeasonData + 24) )
      {
        *(BrawlPassSeasonData + 24) = 1;
        v71 = LogicClientHome::getChangeListener(Home);
        (*(*v71 + 200LL))(v71, v7[12]);
      }
      v72 = LogicHomeMode::getGameListener(a2);
      (*(*v72 + 616LL))(v72, v7[12]);
      goto LABEL_11;
    }
    if ( (*(*v7 + 16LL))(v7) == 71 )
    {
      v73 = LogicHomeMode::getHome(a2);
      v74 = LogicClientHome::getPlayerData(v73);
      v75 = LogicDailyData::getBrawlPassSeasonData(v74, v7[12]);
      if ( v75 )
      {
        v75[1] += v7[13];
        v76 = LogicClientHome::getChangeListener(Home);
        (*(*v76 + 264LL))(v76, v7[12], v7[13]);
        v77 = LogicHomeMode::getGameListener(a2);
        (*(*v77 + 656LL))(v77, v7[12], v7[13]);
      }
      goto LABEL_11;
    }
    if ( (*(*v7 + 16LL))(v7) == 69 )
    {
      v78 = LogicHomeMode::getHome(a2);
      v79 = LogicClientHome::getPlayerData(v78);
      v80 = LogicDailyData::getBrawlPassSeasonData(v79, v7[12]);
      v81 = LogicHomeMode::getGameListener(a2);
      (*(*v81 + 664LL))(v81, v7[12]);
      v82 = LogicClientHome::getChangeListener(Home);
      (*(*v82 + 272LL))(v82, v7[12]);
      BrawlPassSeasonData::markSeasonCollected(v80, a2);
      goto LABEL_11;
    }
    if ( (*(*v7 + 16LL))(v7) == 68 )
    {
      v83 = LogicClientHome::getChangeListener(Home);
      v84 = *v83;
      v85 = v7[12];
      v86 = *(v7 + 8);
LABEL_74:
      (*(v84 + 216))(v83, v85, v86);
      goto LABEL_34;
    }
    if ( (*(*v7 + 16LL))(v7) == 67 )
    {
      v87 = *(v7 + 7);
      if ( *LogicRewardConfig::getReward(v87) != 26 )
      {
        v94 = LogicClientHome::getChangeListener(Home);
        v95 = v7[12];
        v96 = v94;
        Reward = LogicRewardConfig::getReward(v87);
        v84 = *v96;
        v86 = Reward;
        v83 = v96;
        v85 = v95;
        goto LABEL_74;
      }
      v88 = LogicRewardConfig::getReward(v87);
      v89 = LogicGemOffer::getSkin(v88);
      v90 = LogicClientHome::getPlayerData(Home);
      LogicDailyData::addUnlockedSkinPurchaseOption(v90, v89);
      v91 = *LogicClientAvatar::getChangeListener(PlayerAvatar);
    }
    else
    {
      if ( (*(*v7 + 16LL))(v7) != 65 )
        goto LABEL_11;
      v89 = *(v7 + 7);
      v92 = LogicClientHome::getPlayerData(Home);
      LogicDailyData::addUnlockedSkinPurchaseOption(v92, v89);
      v91 = *LogicClientAvatar::getChangeListener(PlayerAvatar);
    }
    (*(v91 + 184))();
    v93 = LogicHomeMode::getGameListener(a2);
    (*(*v93 + 320LL))(v93, v89);
    goto LABEL_11;
  }
  v8 = LogicClientHome::getId(Home);
  LogicLong::getHigherInt(v8);
  v9 = LogicClientHome::getId(Home);
  LogicLong::getLowerInt(v9);
  String::format(&v99, "Notification already viewed: expectedCommandType: %i, account: (%i,%i)", v98);
  Debugger::warning();
  String::~String(&v99);
  return 0;
}
// 92D09C: variable 'v98' is possibly undefined
