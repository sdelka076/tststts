//
// Group: LocalNotificationManager
// Total functions: 13
//

//----- (00000000002C8A64) ----------------------------------------------------
void __fastcall LocalNotificationManager::refreshNotifications(__int64 a1)
{
  __int64 Instance; // x0
  __int64 *v3; // x23
  __int64 *v4; // x20
  __int64 *v5; // x21
  __int64 Table; // x22
  int i; // w23
  __int64 v8; // x0
  __int64 v9; // x20
  int j; // w21
  __int64 v11; // x0
  __int64 v12; // x0
  __int64 ConfData; // x0
  void *Name; // x0
  void *v15; // x0
  __int64 GameModeVariationData; // x0
  void *v17; // x0
  void *TID; // x0
  void *String; // x0
  void *v20; // x0
  __int64 v21; // x0
  char v22; // w20
  __int64 v23; // x0
  const LogicHomeMode *v24; // x1
  RankPopup *v25; // x0
  __int64 *v26; // x20
  __int64 *v27; // x21
  int v28; // w21
  unsigned __int64 v29; // x20
  unsigned __int64 NativeTime; // x0
  int v31; // w20
  _QWORD *LocalNotificationByName; // x21
  int v33; // w21
  __int64 v34; // x0
  int v35; // w23
  __int64 v36; // x0
  int IntValue; // w21
  __int64 v38; // x0
  int v39; // w22
  int v40; // w24
  int v41; // w23
  int v42; // w26
  unsigned __int64 v43; // x21
  unsigned __int64 v44; // x0
  float PassedTimeMs; // s0
  int v46; // w8
  int v47; // w21
  _QWORD *v48; // x22
  __int64 PlayerData; // x0
  __int64 FirstMiniOfferBundle; // x0
  int v51; // w21
  unsigned __int64 v52; // x20
  unsigned __int64 v53; // x0
  int v54; // w21
  _QWORD *v55; // x20
  int v56; // w22
  int NumTexts; // w0
  int v58; // w24
  int v59; // w0
  int v60; // w24
  int v61; // w0
  int v62; // w24
  int v63; // w0
  int v64; // w22
  int v65; // w0
  int v66; // w21
  unsigned __int64 v67; // x20
  unsigned __int64 v68; // x0
  int v69; // w20
  __int64 HomeMode; // x21
  _QWORD *v71; // x22
  __int64 v72; // x0
  int CurrentBrawlPassSeason; // w0
  int Progress; // w0
  int *v75; // x21
  __int64 v76; // x0
  int v77; // w0
  _QWORD *v78; // x21
  __int64 v79; // x0
  int v80; // w21
  unsigned __int64 v81; // x20
  unsigned __int64 v82; // x0
  int v83; // w20
  _QWORD *v84; // x21
  __int64 v85; // x0
  _DWORD *TimedIntValue; // x0
  int v87; // w21
  unsigned __int64 v88; // x20
  unsigned __int64 v89; // x0
  int v90; // w20
  _QWORD *v91; // x21
  __int64 v92; // x0
  _DWORD *v93; // x0
  int v94; // w21
  unsigned __int64 v95; // x20
  unsigned __int64 v96; // x0
  int v97; // w20
  _QWORD *v98; // x21
  __int64 *v99; // x1
  __int64 *v100; // x8
  __int64 *v101; // x26
  _QWORD *v102; // x21
  _QWORD *v103; // x27
  int v104; // w20
  int v105; // w26
  __int64 *v106; // x8
  int v107; // w0
  int v108; // w8
  _QWORD *v109; // x21
  _QWORD *v110; // x0
  _QWORD *v111; // x20
  bool IsRegularEventRefresh; // w26
  _QWORD *v113; // x20
  _QWORD *v114; // x0
  int Priority; // w26
  int v116; // w26
  _QWORD *v117; // x21
  _QWORD *v118; // x28
  _QWORD *v119; // x20
  _QWORD *v120; // x20
  _QWORD *v121; // x21
  void *v122; // x0
  __int64 PlayerAvatar; // x0
  __int64 Id; // x0
  __int64 *v125; // x8
  __int64 v126; // x20
  __int64 v127; // x26
  unsigned __int64 v128; // x27
  int v129; // w28
  __int64 *v130; // x25
  __int64 *v131; // x25
  __int64 v132; // x0
  int v133; // w25
  int v134; // w8
  __int64 NotificationText; // x0
  void *v136; // x25
  int v137; // [xsp+0h] [xbp-390h]
  __int64 *v138; // [xsp+8h] [xbp-388h]
  __int64 Home; // [xsp+10h] [xbp-380h]
  _BYTE v140[16]; // [xsp+20h] [xbp-370h] BYREF
  _BYTE v141[16]; // [xsp+30h] [xbp-360h] BYREF
  _BYTE v142[16]; // [xsp+40h] [xbp-350h] BYREF
  _BYTE v143[16]; // [xsp+50h] [xbp-340h] BYREF
  int v144[4]; // [xsp+60h] [xbp-330h] BYREF
  __int64 v145; // [xsp+70h] [xbp-320h]
  _BYTE v146[16]; // [xsp+78h] [xbp-318h] BYREF
  __int64 v147; // [xsp+88h] [xbp-308h]
  int v148[4]; // [xsp+90h] [xbp-300h] BYREF
  __int64 v149; // [xsp+A0h] [xbp-2F0h]
  int v150[4]; // [xsp+A8h] [xbp-2E8h] BYREF
  _BYTE v151[16]; // [xsp+B8h] [xbp-2D8h] BYREF
  _BYTE v152[16]; // [xsp+C8h] [xbp-2C8h] BYREF
  __int64 v153; // [xsp+D8h] [xbp-2B8h] BYREF
  _BYTE v154[16]; // [xsp+E0h] [xbp-2B0h] BYREF
  __int64 v155; // [xsp+F0h] [xbp-2A0h]
  _BYTE v156[16]; // [xsp+F8h] [xbp-298h] BYREF
  __int64 v157; // [xsp+108h] [xbp-288h] BYREF
  __int64 v158; // [xsp+110h] [xbp-280h]
  int v159[4]; // [xsp+118h] [xbp-278h] BYREF
  __int64 v160; // [xsp+128h] [xbp-268h]
  _BYTE v161[16]; // [xsp+130h] [xbp-260h] BYREF
  _QWORD *v162; // [xsp+140h] [xbp-250h] BYREF
  void *v163; // [xsp+148h] [xbp-248h] BYREF
  _QWORD *v164; // [xsp+150h] [xbp-240h]
  _QWORD *v165; // [xsp+158h] [xbp-238h]
  _BYTE v166[16]; // [xsp+160h] [xbp-230h] BYREF
  _BYTE v167[16]; // [xsp+170h] [xbp-220h] BYREF
  _BYTE v168[16]; // [xsp+180h] [xbp-210h] BYREF
  _BYTE v169[16]; // [xsp+190h] [xbp-200h] BYREF
  _BYTE v170[16]; // [xsp+1A0h] [xbp-1F0h] BYREF
  _BYTE v171[16]; // [xsp+1B0h] [xbp-1E0h] BYREF
  _BYTE v172[16]; // [xsp+1C0h] [xbp-1D0h] BYREF
  _BYTE v173[16]; // [xsp+1D0h] [xbp-1C0h] BYREF
  _BYTE v174[16]; // [xsp+1E0h] [xbp-1B0h] BYREF
  _BYTE v175[16]; // [xsp+1F0h] [xbp-1A0h] BYREF
  _BYTE v176[16]; // [xsp+200h] [xbp-190h] BYREF
  _BYTE v177[16]; // [xsp+210h] [xbp-180h] BYREF
  _BYTE v178[16]; // [xsp+220h] [xbp-170h] BYREF
  _BYTE v179[16]; // [xsp+230h] [xbp-160h] BYREF
  _BYTE v180[16]; // [xsp+240h] [xbp-150h] BYREF
  _BYTE v181[16]; // [xsp+250h] [xbp-140h] BYREF
  _QWORD v182[2]; // [xsp+260h] [xbp-130h] BYREF
  _BYTE v183[16]; // [xsp+270h] [xbp-120h] BYREF
  _BYTE v184[16]; // [xsp+280h] [xbp-110h] BYREF
  _BYTE v185[16]; // [xsp+290h] [xbp-100h] BYREF
  _BYTE v186[16]; // [xsp+2A0h] [xbp-F0h] BYREF
  _BYTE v187[16]; // [xsp+2B0h] [xbp-E0h] BYREF
  int v188[4]; // [xsp+2C0h] [xbp-D0h] BYREF
  int v189[4]; // [xsp+2D0h] [xbp-C0h] BYREF
  _BYTE v190[16]; // [xsp+2E0h] [xbp-B0h] BYREF
  _BYTE v191[16]; // [xsp+2F0h] [xbp-A0h] BYREF
  _BYTE v192[16]; // [xsp+300h] [xbp-90h] BYREF
  _BYTE v193[16]; // [xsp+310h] [xbp-80h] BYREF
  _BYTE v194[16]; // [xsp+320h] [xbp-70h] BYREF
  __int64 v195; // [xsp+330h] [xbp-60h]

  v195 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Instance = HomeMode::getInstance();
  if ( Instance )
  {
    v3 = Instance;
    if ( LogicDataTables::getClientGlobals() )
    {
      if ( ((*(*v3 + 64))(v3) & 1) != 0 && HomeMode::getPlayerAvatar() )
      {
        v4 = *a1;
        v5 = *(a1 + 8);
        *(a1 + 28) = 0;
        if ( v5 != v4 )
        {
          do
          {
            String::~String((v5 - 3));
            String::~String((v5 - 6));
            v5 -= 7;
          }
          while ( v4 != v5 );
          *(a1 + 8) = v4;
        }
        v138 = v3;
        Home = LogicHomeMode::getHome(v3[6]);
        Table = LogicDataTables::getTable(51);
        if ( (*(*Table + 32LL))(Table) >= 1 )
        {
          for ( i = 0; i < (*(*Table + 32LL))(Table); ++i )
          {
            v8 = (*(*Table + 40LL))(Table, i);
            if ( v8 )
            {
              v9 = v8;
              if ( *(a1 + 24) == 2 )
              {
                if ( LogicLocalNotificationData::getNumTexts(v8) >= 1 )
                {
                  for ( j = 0; j < LogicLocalNotificationData::getNumTexts(v9); ++j )
                  {
                    String::String(v189, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6497);
                    Name = LogicData::getName(v9);
                    if ( String::equals(Name, "KeyBarFull") )
                    {
                      v11 = HomeMode::getInstance();
                      v12 = LogicHomeMode::getHome(*(v11 + 48));
                      ConfData = LogicClientHome::getConfData(v12);
                      LogicConfData::getIntValue(ConfData, 10013);
                      String::format(v188, "%i", v137);
                      String::operator=(v189, v188);
                      String::~String(v188);
                    }
                    else
                    {
                      v15 = LogicData::getName(v9);
                      if ( String::equals(v15, "PPRefresh") )
                      {
                        GameModeVariationData = LogicDataTables::getGameModeVariationData(3);
                      }
                      else
                      {
                        v17 = LogicData::getName(v9);
                        if ( !String::equals(v17, "NewBrawler") )
                        {
                          v20 = LogicData::getName(v9);
                          if ( String::equals(v20, "MultipleModesStart") )
                            String::operator=(v189, "2");
                          goto LABEL_16;
                        }
                        GameModeVariationData = LogicDataTables::getHeroByIndex(5);
                      }
                      TID = LogicData::getTID(GameModeVariationData);
                      String = StringTable::getString(TID);
                      String::operator=(v189, String);
                    }
LABEL_16:
                    String::String(v187, v189);
                    LocalNotificationManager::setupNotifData(a1, v9, 0, v187, j);
                    String::~String(v187);
                    String::~String(v189);
                  }
                }
              }
              else if ( LogicLocalNotificationData::getAutoAdd(v8) )
              {
                String::String(v186, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6497);
                LocalNotificationManager::setupNotifData(a1, v9, 0, v186, 0);
                String::~String(v186);
              }
            }
          }
        }
        if ( *(a1 + 24) != 2 )
        {
          if ( Home )
          {
            if ( LogicClientHome::getConfData(Home) )
            {
              LogicClientHome::getConfData(Home);
              v21 = LogicClientHome::getConfData(Home);
              v22 = 1;
              LocalNotificationManager::setupEventNotifications(a1, v21 + 40, 1);
              LogicClientHome::getConfData(Home);
              v23 = LogicClientHome::getConfData(Home);
              LocalNotificationManager::setupEventNotifications(a1, v23 + 24, 0);
            }
            else
            {
              v22 = 0;
            }
            if ( LogicClientHome::getPlayerData(Home) )
            {
              if ( LogicClientHome::getConfData(Home) )
              {
                v25 = v138[6];
                if ( *(v25 + 11) )
                {
                  if ( (v22 & 1) == 0 )
                  {
                    v26 = *a1;
                    v27 = *(a1 + 8);
                    if ( v27 != *a1 )
                    {
                      do
                      {
                        String::~String((v27 - 3));
                        String::~String((v27 - 6));
                        v27 -= 7;
                      }
                      while ( v26 != v27 );
                      v25 = v138[6];
                      *(a1 + 8) = v26;
                    }
                  }
                  if ( (RankPopup::isDisplaySeasonEndPopup(v25, v24) & 1) != 0 )
                  {
                    v28 = *(LogicClientHome::getPlayerData(Home) + 176);
                    v29 = *(MessageManager::sm_pInstance + 216);
                    NativeTime = xTimer::getNativeTime();
                    v31 = v28 - (xTimer::getPassedTimeMs(v29, NativeTime) * 0.001);
                    if ( v31 >= 1 )
                    {
                      String::String(v185, "SeasonEnd");
                      LocalNotificationByName = LogicDataTables::getLocalNotificationByName(v185, 0);
                      String::~String(v185);
                      String::String(v184, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6497);
                      LocalNotificationManager::setupNotifData(a1, LocalNotificationByName, v31, v184, 0);
                      String::~String(v184);
                    }
                  }
                }
              }
            }
            if ( LogicClientHome::getPlayerData(Home) )
            {
              if ( LogicClientHome::getConfData(Home) )
              {
                v33 = *(LogicClientHome::getPlayerData(Home) + 256);
                v34 = LogicClientHome::getConfData(Home);
                v35 = LogicConfData::getIntValue(v34, 10013) - v33;
                if ( v35 >= 1 )
                {
                  v36 = LogicClientHome::getConfData(Home);
                  IntValue = LogicConfData::getIntValue(v36, 10014);
                  v38 = LogicClientHome::getConfData(Home);
                  v39 = LogicConfData::getIntValue(v38, 10015);
                  v40 = v35 / IntValue;
                  v41 = v35 % IntValue;
                  v42 = *(LogicClientHome::getPlayerData(Home) + 260);
                  v43 = *(MessageManager::sm_pInstance + 224);
                  v44 = xTimer::getNativeTime();
                  PassedTimeMs = xTimer::getPassedTimeMs(v43, v44);
                  if ( v41 )
                    v46 = v40 + 1;
                  else
                    v46 = v40;
                  v47 = v42 + (v46 - 1) * v39 - (PassedTimeMs * 0.001);
                  String::String(v183, "KeyBarFull");
                  v48 = LogicDataTables::getLocalNotificationByName(v183, 0);
                  String::~String(v183);
                  String::format(v182, "%i", v137);
                  LocalNotificationManager::setupNotifData(a1, v48, v47, v182, 0);
                  String::~String(v182);
                }
              }
            }
            if ( LogicClientHome::getPlayerData(Home) )
            {
              PlayerData = LogicClientHome::getPlayerData(Home);
              FirstMiniOfferBundle = LogicDailyData::getFirstMiniOfferBundle(PlayerData);
              if ( FirstMiniOfferBundle )
              {
                v51 = *(FirstMiniOfferBundle + 32);
                v52 = *(MessageManager::sm_pInstance + 248);
                v53 = xTimer::getNativeTime();
                v54 = v51 - (xTimer::getPassedTimeMs(v52, v53) * 0.001);
                String::String(v181, "FreeBox");
                v55 = LogicDataTables::getLocalNotificationByName(v181, 0);
                String::~String(v181);
                if ( v54 >= 1 )
                {
                  String::String(v190, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6497);
                  v56 = __rand();
                  NumTexts = LogicLocalNotificationData::getNumTexts(v55);
                  LocalNotificationManager::setupNotifData(a1, v55, v54, v190, v56 % NumTexts);
                  String::~String(v190);
                }
                String::String(v191, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6497);
                v58 = __rand();
                v59 = LogicLocalNotificationData::getNumTexts(v55);
                LocalNotificationManager::setupNotifData(a1, v55, v54 + 86400, v191, v58 % v59);
                String::~String(v191);
                String::String(v192, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6497);
                v60 = __rand();
                v61 = LogicLocalNotificationData::getNumTexts(v55);
                LocalNotificationManager::setupNotifData(a1, v55, v54 + 172800, v192, v60 % v61);
                String::~String(v192);
                String::String(v193, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6497);
                v62 = __rand();
                v63 = LogicLocalNotificationData::getNumTexts(v55);
                LocalNotificationManager::setupNotifData(a1, v55, v54 + 345600, v193, v62 % v63);
                String::~String(v193);
                String::String(v194, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6497);
                v64 = __rand();
                v65 = LogicLocalNotificationData::getNumTexts(v55);
                LocalNotificationManager::setupNotifData(a1, v55, v54 + 518400, v194, v64 % v65);
                String::~String(v194);
              }
              v66 = *(LogicClientHome::getPlayerData(Home) + 184);
              v67 = *(MessageManager::sm_pInstance + 240);
              v68 = xTimer::getNativeTime();
              v69 = v66 - (xTimer::getPassedTimeMs(v67, v68) * 0.001);
              if ( v69 >= 1 )
              {
                HomeMode = LogicClientHome::getHomeMode(Home);
                String::String(v180, "BPSeasonStart");
                v71 = LogicDataTables::getLocalNotificationByName(v180, 0);
                String::~String(v180);
                String::String(v179, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6497);
                LocalNotificationManager::setupNotifData(a1, v71, v69, v179, 0);
                String::~String(v179);
                v72 = LogicClientHome::getPlayerData(Home);
                CurrentBrawlPassSeason = LogicDailyData::getCurrentBrawlPassSeason(v72);
                Progress = LogicClaimRankUpRewardCommand::getProgress(HomeMode, 10, CurrentBrawlPassSeason);
                v75 = *(HomeMode + 88);
                LODWORD(v71) = Progress;
                v76 = LogicClientHome::getPlayerData(Home);
                v77 = LogicDailyData::getCurrentBrawlPassSeason(v76);
                if ( LogicGoals::getNextGoal(v75, 10, v77, v71, v71) )
                {
                  String::String(v178, "BPSeasonReminder");
                  v78 = LogicDataTables::getLocalNotificationByName(v178, 0);
                  String::~String(v178);
                  String::String(v177, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6497);
                  LocalNotificationManager::setupNotifData(a1, v78, v69, v177, 0);
                  String::~String(v177);
                }
              }
              v79 = LogicClientHome::getConfData(Home);
              v80 = LogicConfData::getIntValue(v79, 47, 0);
              v81 = *(MessageManager::sm_pInstance + 216);
              v82 = xTimer::getNativeTime();
              v83 = v80 - (xTimer::getPassedTimeMs(v81, v82) * 0.001);
              if ( v83 >= 1 )
              {
                String::String(v176, "QuestBatch");
                v84 = LogicDataTables::getLocalNotificationByName(v176, 0);
                String::~String(v176);
                String::String(v175, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6497);
                LocalNotificationManager::setupNotifData(a1, v84, v83, v175, 0);
                String::~String(v175);
                String::String(v174, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6497);
                LocalNotificationManager::setupNotifData(a1, v84, v83 + 86400, v174, 0);
                String::~String(v174);
                String::String(v173, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6497);
                LocalNotificationManager::setupNotifData(a1, v84, v83 + 172800, v173, 0);
                String::~String(v173);
                String::String(v172, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6497);
                LocalNotificationManager::setupNotifData(a1, v84, v83 + 259200, v172, 0);
                String::~String(v172);
                String::String(v171, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6497);
                LocalNotificationManager::setupNotifData(a1, v84, v83 + 432000, v171, 0);
                String::~String(v171);
                String::String(v170, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6497);
                LocalNotificationManager::setupNotifData(a1, v84, v83 + 604800, v170, 0);
                String::~String(v170);
              }
              v85 = LogicClientHome::getConfData(Home);
              TimedIntValue = LogicConfData::getTimedIntValue(v85, 31);
              if ( TimedIntValue )
              {
                v87 = TimedIntValue[2];
                v88 = *(MessageManager::sm_pInstance + 216);
                v89 = xTimer::getNativeTime();
                v90 = v87 - (xTimer::getPassedTimeMs(v88, v89) * 0.001);
                if ( v90 >= 1 )
                {
                  String::String(v169, "DoubleCoins");
                  v91 = LogicDataTables::getLocalNotificationByName(v169, 0);
                  String::~String(v169);
                  String::String(v168, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6497);
                  LocalNotificationManager::setupNotifData(a1, v91, v90, v168, 0);
                  String::~String(v168);
                }
              }
              v92 = LogicClientHome::getConfData(Home);
              v93 = LogicConfData::getTimedIntValue(v92, 14);
              if ( v93 )
              {
                v94 = v93[2];
                v95 = *(MessageManager::sm_pInstance + 216);
                v96 = xTimer::getNativeTime();
                v97 = v94 - (xTimer::getPassedTimeMs(v95, v96) * 0.001);
                if ( v97 >= 1 )
                {
                  String::String(v167, "DoubleTokens");
                  v98 = LogicDataTables::getLocalNotificationByName(v167, 0);
                  String::~String(v167);
                  String::String(v166, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6497);
                  LocalNotificationManager::setupNotifData(a1, v98, v97, v166, 0);
                  String::~String(v166);
                }
              }
            }
          }
          std::__sort<LocalNotificationManager::refreshNotifications(void)::$_0 &,LocalNotificationManager::sNotifData *>(
            *a1,
            *(a1 + 8));
          v164 = 0;
          v165 = 0;
          v163 = 0;
          v99 = *a1;
          v100 = *(a1 + 8);
          if ( v100 != *a1 )
          {
            std::vector<LocalNotificationManager::sNotifData>::__push_back_slow_path<LocalNotificationManager::sNotifData const&>(
              &v163,
              v99);
            v99 = *a1;
            v100 = *(a1 + 8);
          }
          v101 = v99 + 7;
          if ( v99 + 7 != v100 )
          {
            do
            {
              v102 = v164;
              v158 = *(v164 - 7);
              String::String(v159, (v164 - 6));
              v160 = *(v102 - 4);
              String::String(v161, (v102 - 3));
              v162 = *(v102 - 1);
              v153 = *v101;
              String::String(v154, (v101 + 1));
              v103 = v101 + 4;
              v155 = v101[3];
              String::String(v156, (v101 + 4));
              v157 = v101[6];
              if ( HIDWORD(v158) - HIDWORD(v153) >= 0 )
                v104 = HIDWORD(v158) - HIDWORD(v153);
              else
                v104 = HIDWORD(v153) - HIDWORD(v158);
              v105 = LogicLocalNotificationData::getCheckRangeMins(v162);
              if ( v105 <= LogicLocalNotificationData::getCheckRangeMins(v157) )
                v106 = &v157;
              else
                v106 = &v162;
              v107 = LogicLocalNotificationData::getCheckRangeMins(*v106);
              if ( v107 <= 30 )
                v108 = 30;
              else
                v108 = v107;
              if ( v104 >= 60 * v108 )
              {
                v109 = v164;
                if ( v164 != v165 )
                {
                  v110 = v164 + 1;
                  *v164 = v153;
                  String::String(v110, v154);
                  v109[3] = v155;
                  String::String((v109 + 4), v156);
                  v109[6] = v157;
                  v164 = v109 + 7;
                  goto LABEL_70;
                }
              }
              else
              {
                if ( LogicLocalNotificationData::getIsRegularEventRefresh(v162)
                  && LogicLocalNotificationData::getIsRegularEventRefresh(v157) )
                {
                  String::String(v152, "MultipleModesStart");
                  v162 = LogicDataTables::getLocalNotificationByName(v152, 0);
                  String::~String(v152);
                  LODWORD(v160) = 2;
                  String::operator=(v159, "2");
LABEL_90:
                  v113 = v164;
                  v114 = v164 - 6;
                  *(v164 - 7) = v158;
                  String::operator=(v114, v159);
                  *(v113 - 4) = v160;
                  String::operator=((v113 - 3), v161);
                  *(v113 - 1) = v162;
                  goto LABEL_70;
                }
                v111 = v162;
                String::String(v151, "MultipleModesStart");
                if ( v111 == LogicDataTables::getLocalNotificationByName(v151, 0) )
                {
                  IsRegularEventRefresh = LogicLocalNotificationData::getIsRegularEventRefresh(v157);
                  String::~String(v151);
                  if ( IsRegularEventRefresh )
                  {
                    LODWORD(v160) = v160 + 1;
                    String::format(v150, "%i", v137);
                    String::operator=(v159, v150);
                    String::~String(v150);
                    goto LABEL_90;
                  }
                }
                else
                {
                  String::~String(v151);
                }
                Priority = LogicLocalNotificationData::getPriority(v162);
                if ( Priority > LogicLocalNotificationData::getPriority(v157) )
                  goto LABEL_70;
                v116 = LogicLocalNotificationData::getPriority(v162);
                if ( v116 >= LogicLocalNotificationData::getPriority(v157) )
                  goto LABEL_70;
                v117 = v164;
                v118 = v164 - 3;
                v119 = v164 - 7;
                String::~String((v164 - 3));
                String::~String((v117 - 6));
                v164 = v119;
                if ( v119 != v165 )
                {
                  *(v117 - 7) = v153;
                  String::String((v117 - 6), v154);
                  *(v117 - 4) = v155;
                  String::String(v118, v156);
                  *(v117 - 1) = v157;
                  v164 = v117;
                  goto LABEL_70;
                }
              }
              std::vector<LocalNotificationManager::sNotifData>::__push_back_slow_path<LocalNotificationManager::sNotifData const&>(
                &v163,
                &v153);
LABEL_70:
              String::~String(v156);
              String::~String(v154);
              String::~String(v161);
              String::~String(v159);
              v101 = v103 + 3;
            }
            while ( v103 + 3 != *(a1 + 8) );
          }
          if ( a1 != &v163 )
            std::vector<LocalNotificationManager::sNotifData>::assign<LocalNotificationManager::sNotifData*>(
              a1,
              v163,
              v164);
          v120 = v163;
          if ( v163 )
          {
            v121 = v164;
            if ( v164 == v163 )
            {
              v122 = v163;
            }
            else
            {
              do
              {
                String::~String((v121 - 3));
                String::~String((v121 - 6));
                v121 -= 7;
              }
              while ( v120 != v121 );
              v122 = v163;
            }
            v164 = v120;
            ___ZdlPv(v122);
          }
        }
        HomeMode::getInstance();
        PlayerAvatar = HomeMode::getPlayerAvatar();
        Id = LogicClientAvatar::getId(PlayerAvatar);
        v125 = *a1;
        if ( *(a1 + 8) != *a1 )
        {
          v126 = Id;
          v127 = 0;
          v128 = 0;
          v129 = 10;
          do
          {
            v131 = &v125[v127];
            v145 = v125[v127];
            String::String(v146, &v125[v127 + 1]);
            v147 = v131[3];
            String::String(v148, (v131 + 4));
            v132 = v131[6];
            v149 = v132;
            if ( v126 && LogicLocalNotificationData::getMaxRandomTimeOffsetMins(v132) >= 1 )
            {
              v133 = *(v126 + 4);
              v134 = 60 * (v133 % LogicLocalNotificationData::getMaxRandomTimeOffsetMins(v149));
            }
            else
            {
              v134 = 0;
            }
            HIDWORD(v145) += v134;
            *&v145 = SHIDWORD(v145);
            NotificationText = LogicLocalNotificationData::getNotificationText(v149, SHIDWORD(v147));
            v136 = StringTable::getString(NotificationText);
            String::String(v142, "<CHALLENGE>");
            String::String(v141, "<PARAM>");
            String::replace(v136, v142, v141, v143);
            String::String(v140, "<PARAM>");
            String::replace(v143, v140, v146, v144);
            String::operator=(v148, v144);
            String::~String(v144);
            String::~String(v140);
            String::~String(v143);
            String::~String(v141);
            String::~String(v142);
            v149 = 0;
            if ( *(a1 + 24) != -1 )
            {
              HIDWORD(v145) = v129;
              *&v145 = v129;
            }
            v130 = (*a1 + v127 * 8);
            *v130 = v145;
            String::operator=((v130 + 1), v146);
            v130[3] = v147;
            String::operator=((v130 + 4), v148);
            v130[6] = v149;
            String::~String(v148);
            String::~String(v146);
            v125 = *a1;
            ++v128;
            v127 += 7;
            v129 += 5;
          }
          while ( v128 < 0x6DB6DB6DB6DB6DB7LL * ((*(a1 + 8) - *a1) >> 3) );
        }
      }
    }
  }
}
// 2C8BE4: variable 'v137' is possibly undefined
// 2C8DF8: variable 'v24' is possibly undefined
// 48BCDC: using guessed type _QWORD RankPopup::isDisplaySeasonEndPopup(RankPopup *__hidden this, const LogicHomeMode *);
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (000000000040128C) ----------------------------------------------------
void __fastcall LocalNotificationManager::setupEventNotifications(__int64 a1, __int64 a2, char a3)
{
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 ConfData; // x0
  int IntValue; // w23
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x0
  int v18; // w0
  int v19; // w25
  __int64 v20; // x24
  int *v21; // x27
  __int64 Location; // x21
  int GameModeVariation; // w0
  __int64 GameModeVariationData; // x28
  _BOOL4 v25; // w4
  int v26; // w22
  unsigned __int64 v27; // x21
  unsigned __int64 NativeTime; // x0
  float PassedTimeMs; // s0
  int v30; // w26
  float v31; // s8
  unsigned __int64 v32; // x21
  unsigned __int64 v33; // x0
  float v34; // s0
  int v35; // w8
  float v36; // s9
  int Wins; // w21
  __int64 ChallengeByType; // x0
  _QWORD *LocalNotificationByName; // x21
  _QWORD *v40; // x28
  void *NameFromEvent; // x0
  void *TID; // x0
  void *String; // x0
  int v44; // w23
  int v45; // w22
  _DWORD *Name; // x0
  void *v47; // x0
  unsigned __int64 StatusReg; // [xsp+0h] [xbp-130h]
  int v49; // [xsp+Ch] [xbp-124h]
  int v51; // [xsp+18h] [xbp-118h]
  int v52; // [xsp+1Ch] [xbp-114h]
  _QWORD v53[2]; // [xsp+20h] [xbp-110h] BYREF
  _BYTE v54[16]; // [xsp+30h] [xbp-100h] BYREF
  _QWORD v55[2]; // [xsp+40h] [xbp-F0h] BYREF
  _QWORD v56[2]; // [xsp+50h] [xbp-E0h] BYREF
  _BYTE v57[16]; // [xsp+60h] [xbp-D0h] BYREF
  _BYTE v58[16]; // [xsp+70h] [xbp-C0h] BYREF
  _BYTE v59[16]; // [xsp+80h] [xbp-B0h] BYREF
  _BYTE v60[16]; // [xsp+90h] [xbp-A0h] BYREF
  int v61[4]; // [xsp+A0h] [xbp-90h] BYREF
  int v62[4]; // [xsp+B0h] [xbp-80h] BYREF
  __int64 v63; // [xsp+C0h] [xbp-70h]

  StatusReg = _ReadStatusReg(TPIDR_EL0);
  v63 = *(StatusReg + 40);
  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  ConfData = LogicClientHome::getConfData(Home);
  IntValue = LogicConfData::getIntValue(ConfData, 22, 1u);
  v9 = HomeMode::getInstance();
  v10 = LogicHomeMode::getHome(*(v9 + 48));
  v11 = LogicClientHome::getConfData(v10);
  v52 = LogicConfData::getIntValue(v11, 35, 1u);
  v12 = HomeMode::getInstance();
  v13 = LogicHomeMode::getHome(*(v12 + 48));
  v14 = LogicClientHome::getConfData(v13);
  v51 = LogicConfData::getIntValue(v14, 36, 0);
  v15 = HomeMode::getInstance();
  v16 = LogicHomeMode::getHome(*(v15 + 48));
  v17 = LogicClientHome::getConfData(v16);
  v18 = LogicConfData::getIntValue(v17, 73, 0);
  if ( *(a2 + 12) >= 1 )
  {
    v19 = v18;
    v20 = 0;
    v49 = IntValue;
    do
    {
      v21 = *(*a2 + 8 * v20);
      Location = EventData::getLocation(v21);
      GameModeVariation = EventData::getGameModeVariation(v21);
      GameModeVariationData = LogicDataTables::getGameModeVariationData(GameModeVariation);
      String::String(v62, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6497);
      if ( (EventListEntry::isLocked(v21[1]) & 1) == 0 )
      {
        v25 = v19 == 0;
        if ( (a3 & 1) != 0 )
        {
          if ( (SelectLocationPopup::isFutureEventEnabled(v21, IntValue == 1, v51 == 0, v52 == 0, v25, 0) & 1) == 0 )
            goto LABEL_3;
        }
        else if ( (SelectLocationPopup::isEventEnabled(v21, IntValue == 1, v51 == 0, v52 == 0, v25) & 1) == 0 )
        {
          goto LABEL_3;
        }
        if ( Location || (v21[1] | 1) == 0xF )
        {
          v26 = v21[2];
          v27 = *(MessageManager::sm_pInstance + 216);
          NativeTime = xTimer::getNativeTime();
          PassedTimeMs = xTimer::getPassedTimeMs(v27, NativeTime);
          v30 = v21[3];
          v31 = PassedTimeMs;
          v32 = *(MessageManager::sm_pInstance + 216);
          v33 = xTimer::getNativeTime();
          v34 = xTimer::getPassedTimeMs(v32, v33);
          v35 = v21[1];
          v36 = v34;
          if ( (v35 - 20) > 4 )
          {
            if ( v35 == 14 )
            {
              String::String(v59, "RankedSeasonStart");
              LocalNotificationByName = LogicDataTables::getLocalNotificationByName(v59, 0);
              String::~String(v59);
              String::String(v58, "RankedSeasonReminder");
              v40 = LogicDataTables::getLocalNotificationByName(v58, 0);
              String::~String(v58);
            }
            else if ( v35 == 9 )
            {
              String::String(v60, "PPRefresh");
              LocalNotificationByName = LogicDataTables::getLocalNotificationByName(v60, 0);
              String::~String(v60);
              TID = LogicData::getTID(GameModeVariationData);
              String = StringTable::getString(TID);
              String::operator=(v62, String);
              v40 = 0;
            }
            else
            {
              LocalNotificationByName = *(GameModeVariationData + 88);
              v40 = *(GameModeVariationData + 96);
            }
            goto LABEL_21;
          }
          if ( (a3 & 1) != 0
            || ChampionshipChallengePopup::getRemainingLives() >= 1
            && (Wins = ChampionshipChallengePopup::getWins(), Wins < ChampionshipChallengePopup::getMaxWins()) )
          {
            ChallengeByType = LogicDataTables::getChallengeByType(v21[23]);
            LocalNotificationByName = *(ChallengeByType + 88);
            v40 = *(ChallengeByType + 96);
            NameFromEvent = ChampionshipChallengePopup::getNameFromEvent(ChallengeByType);
            StringTable::stripLineBreaks(NameFromEvent, v61);
            String::operator=(v62, v61);
            String::~String(v61);
LABEL_21:
            v44 = v26 - (v31 * 0.001);
            v45 = v30 - (v36 * 0.001);
            if ( v44 >= 1 && LocalNotificationByName )
            {
              String::String(v57, v62);
              LocalNotificationManager::setupNotifData(a1, LocalNotificationByName, v44, v57, 0);
              String::~String(v57);
              String::format(v55, "start: %i ", StatusReg);
              Name = LogicData::getName(LocalNotificationByName);
              operator+(v55, Name, v56);
              String::~String(v56);
              String::~String(v55);
            }
            IntValue = v49;
            if ( v45 >= 1 )
            {
              if ( v40 )
              {
                String::String(v54, v62);
                LocalNotificationManager::setupNotifData(a1, v40, v45, v54, 0);
                String::~String(v54);
                v47 = LogicData::getName(v40);
                operator+("end: ", v47, v53);
                String::~String(v53);
              }
            }
          }
        }
      }
LABEL_3:
      String::~String(v62);
      ++v20;
    }
    while ( v20 < *(a2 + 12) );
  }
}
// 401604: variable 'StatusReg' is possibly undefined
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (0000000000401C70) ----------------------------------------------------
_QWORD *LocalNotificationManager::createInstance()
{
  _QWORD *result; // x0

  result = ___Znwm(0x20u);
  *result = 0;
  result[1] = 0;
  result[2] = 0;
  result[3] = 0xFFFFFFFFLL;
  LocalNotificationManager::sm_pInstance = result;
  return result;
}
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F34E0: using guessed type __int64 LocalNotificationManager::sm_pInstance;

//----- (0000000000408684) ----------------------------------------------------
// Alternative name is '_ZN24LocalNotificationManagerC1Ev'
_QWORD *__fastcall LocalNotificationManager::LocalNotificationManager(_QWORD *result)
{
  *result = 0;
  result[1] = 0;
  result[2] = 0;
  result[3] = 0xFFFFFFFFLL;
  return result;
}

//----- (000000000040CF38) ----------------------------------------------------
// Alternative name is '_ZN24LocalNotificationManagerD1Ev'
void __fastcall LocalNotificationManager::~LocalNotificationManager(char **a1)
{
  char *v1; // x20
  char *v2; // x22
  char *v4; // x21
  char *v5; // x0

  v1 = *a1;
  v2 = a1[1];
  v4 = *a1;
  if ( v2 != *a1 )
  {
    do
    {
      String::~String((v2 - 24));
      String::~String((v2 - 48));
      v2 -= 56;
    }
    while ( v1 != v2 );
    v4 = *a1;
  }
  a1[1] = v1;
  a1[3] = 0xFFFFFFFFLL;
  if ( v4 )
  {
    if ( v1 == v4 )
    {
      v5 = v4;
    }
    else
    {
      do
      {
        String::~String((v1 - 24));
        String::~String((v1 - 48));
        v1 -= 56;
      }
      while ( v4 != v1 );
      v5 = *a1;
    }
    a1[1] = v4;
    ___ZdlPv(v5);
  }
}

//----- (000000000051E484) ----------------------------------------------------
void LocalNotificationManager::destructInstance()
{
  void **v0; // x19
  char *v1; // x21
  char *v2; // x23
  char *v3; // x22
  void *v4; // x0

  v0 = LocalNotificationManager::sm_pInstance;
  if ( LocalNotificationManager::sm_pInstance )
  {
    v1 = *LocalNotificationManager::sm_pInstance;
    v2 = *(LocalNotificationManager::sm_pInstance + 8);
    v3 = *LocalNotificationManager::sm_pInstance;
    if ( v2 != *LocalNotificationManager::sm_pInstance )
    {
      do
      {
        String::~String((v2 - 24));
        String::~String((v2 - 48));
        v2 -= 56;
      }
      while ( v1 != v2 );
      v3 = *v0;
    }
    v0[1] = v1;
    v0[3] = 0xFFFFFFFFLL;
    if ( v3 )
    {
      if ( v1 == v3 )
      {
        v4 = v3;
      }
      else
      {
        do
        {
          String::~String((v1 - 24));
          String::~String((v1 - 48));
          v1 -= 56;
        }
        while ( v3 != v1 );
        v4 = *v0;
      }
      v0[1] = v3;
      ___ZdlPv(v4);
    }
    ___ZdlPv(v0);
  }
  LocalNotificationManager::sm_pInstance = 0;
}
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F34E0: using guessed type __int64 LocalNotificationManager::sm_pInstance;

//----- (000000000058C528) ----------------------------------------------------
void __fastcall LocalNotificationManager::resetNotifications(__int64 a1)
{
  LocalNotification *v2; // x0
  __int64 v3; // x8
  unsigned __int64 v4; // x9
  unsigned int v5; // w23
  int v6; // w20
  __int64 v7; // x21
  void **v8; // x20
  _QWORD v9[3]; // [xsp+8h] [xbp-58h] BYREF

  v9[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  LocalNotificationManager::refreshNotifications(a1);
  LocalNotification::cancelAllNotifications(v2);
  v3 = *a1;
  if ( *(a1 + 8) != *a1 )
  {
    v4 = 0;
    v5 = 1;
    do
    {
      v6 = (*(v3 + 56 * v4) - *(a1 + 28));
      if ( v6 >= 1 )
      {
        v7 = v3 + 56 * v4 + 32;
        String::String(v9);
        v8 = LocalNotification::addNotification(v7, v6, v9);
        String::~String(v9);
        if ( v8 )
        {
          LocalNotification::~LocalNotification(v8);
          ___ZdlPv(v8);
        }
      }
      v3 = *a1;
      v4 = v5++;
    }
    while ( 0x6DB6DB6DB6DB6DB7LL * ((*(a1 + 8) - *a1) >> 3) > v4 );
  }
}
// 58C558: variable 'v2' is possibly undefined
// 2D78C4: using guessed type _QWORD LocalNotification::cancelAllNotifications(LocalNotification *__hidden this);

//----- (00000000005CCFE4) ----------------------------------------------------
void __fastcall LocalNotificationManager::addRandomizedNoti(__int64 a1, __int64 a2, int a3)
{
  int v6; // w22
  int NumTexts; // w0
  _BYTE v8[16]; // [xsp+8h] [xbp-48h] BYREF
  __int64 v9; // [xsp+18h] [xbp-38h]

  v9 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v8, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6497);
  v6 = __rand();
  NumTexts = LogicLocalNotificationData::getNumTexts(a2);
  LocalNotificationManager::setupNotifData(a1, a2, a3, v8, v6 % NumTexts);
  String::~String(v8);
}

//----- (00000000005ECA64) ----------------------------------------------------
void __fastcall LocalNotificationManager::addNotification(__int64 a1, float *a2)
{
  int v2; // w19
  __int64 v3; // x20
  void **v4; // x19
  _QWORD v5[3]; // [xsp+8h] [xbp-38h] BYREF

  v5[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = (*a2 - *(a1 + 28));
  if ( v2 >= 1 )
  {
    v3 = (a2 + 8);
    String::String(v5);
    v4 = LocalNotification::addNotification(v3, v2, v5);
    String::~String(v5);
    if ( v4 )
    {
      LocalNotification::~LocalNotification(v4);
      ___ZdlPv(v4);
    }
  }
}

//----- (0000000000713C78) ----------------------------------------------------
__int64 __fastcall LocalNotificationManager::debugForceNotifications(__int64 result, int a2)
{
  *(result + 24) = a2;
  return result;
}

//----- (00000000008A4BFC) ----------------------------------------------------
void __fastcall LocalNotificationManager::setupNotifData(__int64 a1, __int64 a2, int a3, __int64 a4, int a5)
{
  _QWORD *v10; // x22
  __int64 v11; // [xsp+0h] [xbp-90h] BYREF
  _BYTE v12[16]; // [xsp+8h] [xbp-88h] BYREF
  __int64 v13; // [xsp+18h] [xbp-78h]
  _BYTE v14[16]; // [xsp+20h] [xbp-70h] BYREF
  __int64 v15; // [xsp+30h] [xbp-60h]
  __int64 v16; // [xsp+38h] [xbp-58h]

  v16 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v12, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6497);
  v13 = 0;
  String::String(v14, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6497);
  v15 = 0;
  HIDWORD(v11) = a3 + 60 * LogicLocalNotificationData::getTimeOffsetMins(a2);
  *&v11 = SHIDWORD(v11);
  v15 = a2;
  String::operator=(v12, a4);
  HIDWORD(v13) = a5;
  v10 = *(a1 + 8);
  if ( v10 == *(a1 + 16) )
  {
    std::vector<LocalNotificationManager::sNotifData>::__push_back_slow_path<LocalNotificationManager::sNotifData const&>(
      a1,
      &v11);
  }
  else
  {
    *v10 = v11;
    String::String((v10 + 1), v12);
    v10[3] = v13;
    String::String((v10 + 4), v14);
    v10[6] = v15;
    *(a1 + 8) = v10 + 7;
  }
  String::~String(v14);
  String::~String(v12);
}

//----- (00000000008B8698) ----------------------------------------------------
float __fastcall LocalNotificationManager::update(__int64 a1, float a2)
{
  float result; // s0

  result = *(a1 + 28) + a2;
  *(a1 + 28) = result;
  return result;
}

//----- (00000000008C2274) ----------------------------------------------------
__int64 LocalNotificationManager::getConfData()
{
  __int64 Instance; // x0
  __int64 Home; // x0

  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  return LogicClientHome::getConfData(Home);
}
