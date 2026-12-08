//
// Group: QuestItem
// Total functions: 12
//

//----- (000000000021B220) ----------------------------------------------------
void __fastcall QuestItem::update(__int64 a1)
{
  __int64 v2; // x0
  int v3; // w22
  unsigned __int64 v4; // x20
  unsigned __int64 NativeTime; // x0
  float PassedTimeMs; // s0
  __int64 v7; // x19
  void *String; // x20
  _BYTE v9[16]; // [xsp+8h] [xbp-58h] BYREF
  _BYTE v10[16]; // [xsp+18h] [xbp-48h] BYREF
  int v11[4]; // [xsp+28h] [xbp-38h] BYREF
  __int64 v12; // [xsp+38h] [xbp-28h]

  v12 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = *(a1 + 336);
  if ( v2 )
  {
    if ( QuestData::isChronosQuest(v2) )
    {
      v3 = *(*(a1 + 336) + 36LL);
      v4 = *(MessageManager::sm_pInstance + 216);
      NativeTime = xTimer::getNativeTime();
      PassedTimeMs = xTimer::getPassedTimeMs(v4, NativeTime);
      TimeUtil::getTimeString((v3 - (PassedTimeMs * 0.001)) & ~((v3 - (PassedTimeMs * 0.001)) >> 31), 1, 0, v11);
      v7 = *(a1 + 96);
      String = StringTable::getString("TID_QUESTS_BATCH_EXPIRES_IN");
      String::String(v9, "<time>");
      String::replace(String, v9, v11, v10);
      MovieClip::setText(v7, "timer_txt", v10);
      String::~String(v10);
      String::~String(v9);
      String::~String(v11);
    }
  }
}
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (000000000024336C) ----------------------------------------------------
void __fastcall QuestItem::setupQuestReward(__int64 a1)
{
  __int64 MovieClipByName; // x20
  __int64 v2; // x21
  __int64 TextFieldByName; // x20
  int v4; // [xsp+0h] [xbp-40h]
  _QWORD v5[3]; // [xsp+8h] [xbp-38h] BYREF

  v5[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  MovieClipByName = MovieClip::getMovieClipByName(a1, "reward_element");
  v2 = MovieClip::getMovieClipByName(MovieClipByName, "icon");
  TextFieldByName = MovieClip::getTextFieldByName(MovieClipByName, "value_txt");
  String::format(v5, "%i", v4);
  GUI::setValueWithIcon(v2, TextFieldByName, v5);
  String::~String(v5);
}
// 2433D4: variable 'v4' is possibly undefined

//----- (0000000000414360) ----------------------------------------------------
void __fastcall QuestItem::~QuestItem(_QWORD *a1)
{
  __int64 v2; // x0

  v2 = a1[44];
  *a1 = off_D4F790;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  a1[42] = 0;
  a1[43] = 0;
  a1[44] = 0;
  GameButton::~GameButton(a1);
  ___ZdlPv(a1);
}
// D4F790: using guessed type void (__fastcall *off_D4F790[2])(QuestItem *__hidden this);

//----- (0000000000519CDC) ----------------------------------------------------
__int64 __fastcall QuestItem::refreshHiliteState(__int64 *a1)
{
  __int64 result; // x0
  __int64 v3; // x8
  __int64 v4; // x9
  int v5; // w9
  int v6; // w10
  int v7; // w8

  result = MovieClip::getMovieClipByName(a1[12], "highlight");
  if ( result )
  {
    *(result + 8) = 0;
    v3 = a1[43];
    v4 = *(v3 + 240);
    if ( v4 && v4 == *(a1[42] + 48) )
      *(result + 8) = 1;
    v5 = *(v3 + 248);
    if ( v5 != -1 )
    {
      v6 = *(a1[42] + 56);
      if ( v6 != -1 )
      {
        if ( v5 == v6 || *(v3 + 252) && (v5 != 6 ? (v7 = -1) : (v7 = 9), v7 == v6) )
          *(result + 8) = 1;
      }
    }
  }
  return result;
}

//----- (000000000053D070) ----------------------------------------------------
// Alternative name is '_ZN9QuestItemD1Ev'
double __fastcall QuestItem::~QuestItem(_QWORD *a1)
{
  __int64 v2; // x0

  v2 = a1[44];
  *a1 = off_D4F790;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  a1[42] = 0;
  a1[43] = 0;
  a1[44] = 0;
  return GameButton::~GameButton(a1);
}
// D4F790: using guessed type void (__fastcall *off_D4F790[2])(QuestItem *__hidden this);

//----- (0000000000566E70) ----------------------------------------------------
// Alternative name is '_ZN9QuestItemC1EP11QuestsPopupP9QuestData'
void __fastcall QuestItem::QuestItem(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 MovieClip; // x0
  __int64 v7; // x21
  __int64 MovieClipByName; // x0
  __int64 TextFieldByName; // x23
  void *String; // x0
  __int64 v11; // x24
  __int64 v12; // x25
  __int64 v13; // x24
  __int64 v14; // x24
  __int64 v15; // x0
  int v16; // w22
  __int64 v17; // x26
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x0
  char v21; // w8
  __int64 v22; // x23
  int v23; // w22
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 PlayerData; // x0
  _DWORD *BrawlPassSeasonData; // x0
  __int64 v28; // x0
  char v29; // w8
  __int64 v30; // x22
  int v31; // w24
  __int64 v32; // x0
  __int64 v33; // x0
  __int64 v34; // x0
  _DWORD *v35; // x0
  int v36; // w8
  int v37; // w24
  __int64 v38; // x0
  __int64 v39; // x0
  __int64 v40; // x0
  _DWORD *v41; // x0
  _QWORD *ColorGradientByName; // x24
  __int64 v43; // x23
  void *v44; // x0
  __int64 v45; // x0
  _QWORD *v46; // x23
  void *v47; // x0
  __int64 v48; // x0
  __int64 v49; // x0
  __int64 v50; // x22
  __int64 v51; // x0
  __int64 v52; // x22
  __int64 v53; // x0
  __int64 v54; // x22
  __int64 v55; // x0
  int v56; // [xsp+0h] [xbp-1A0h]
  _BYTE v57[16]; // [xsp+48h] [xbp-158h] BYREF
  _BYTE v58[16]; // [xsp+58h] [xbp-148h] BYREF
  _BYTE v59[16]; // [xsp+68h] [xbp-138h] BYREF
  _BYTE v60[16]; // [xsp+78h] [xbp-128h] BYREF
  _BYTE v61[16]; // [xsp+88h] [xbp-118h] BYREF
  _BYTE v62[152]; // [xsp+98h] [xbp-108h] BYREF
  _QWORD v63[4]; // [xsp+130h] [xbp-70h] BYREF

  v63[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  GameButton::GameButton(a1);
  a1[43] = a2;
  a1[44] = 0;
  *a1 = off_D4F790;
  a1[42] = a3;
  MovieClip = ResourceManager::getMovieClip("sc/ui.sc", "quest_item");
  (*(*a1 + 296))(a1, MovieClip, 1);
  v7 = a1[12];
  MovieClipByName = MovieClip::getMovieClipByName(v7, "new_element");
  *(MovieClipByName + 8) = *(a1[42] + 41) ^ 1;
  TextFieldByName = MovieClip::getTextFieldByName(MovieClipByName, "txt");
  String = StringTable::getString("TID_QUEST_NEW");
  MovieClipHelper::setTextAndScaleIfNecessary(TextFieldByName, String, 0, 0);
  v11 = MovieClip::getMovieClipByName(v7, "reward_element");
  v12 = MovieClip::getMovieClipByName(v11, "icon");
  v13 = MovieClip::getTextFieldByName(v11, "value_txt");
  String::format(v63, "%i", v56);
  GUI::setValueWithIcon(v12, v13, v63);
  String::~String(v63);
  a1[44] = QuestItem::createQuestIcon(v7, a1[42]);
  v14 = MovieClip::getMovieClipByName(v7, "progress_bar");
  v15 = MovieClip::getTextFieldByName(v7, "txt");
  v16 = *(a3 + 12);
  LODWORD(v12) = *(a3 + 16);
  v17 = v15;
  String::String(v61, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7729);
  String::String(v60, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7729);
  String::String(v59, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7729);
  ProgressBarTween::ProgressBarTween(v62, v14, v17, v16, v16, v12, v61, v60, 0.0, 0, 0, 0, 1, 1, 0, v59);
  String::~String(v59);
  String::~String(v60);
  String::~String(v61);
  v18 = MovieClip::getMovieClipByName(v7, "progress_bar");
  v19 = MovieClip::getMovieClipByName(v18, "upgrade_available");
  if ( v19 )
    *(v19 + 8) = 0;
  v20 = MovieClip::getMovieClipByName(v7, "premium_element");
  v21 = *(a3 + 40);
  v22 = v20;
  if ( v21 )
  {
    v23 = *(a1[42] + 4);
    Instance = HomeMode::getInstance();
    Home = LogicHomeMode::getHome(*(Instance + 48));
    PlayerData = LogicClientHome::getPlayerData(Home);
    BrawlPassSeasonData = LogicDailyData::getBrawlPassSeasonData(PlayerData, v23);
    if ( BrawlPassSeasonData )
      v21 = *(BrawlPassSeasonData + 24) ^ 1;
    else
      v21 = 1;
  }
  *(v22 + 8) = v21;
  v28 = MovieClip::getTextFieldByName(v7, "bp_exclusive_txt");
  v29 = *(a3 + 40);
  v30 = v28;
  if ( v29 )
  {
    v31 = *(a1[42] + 4);
    v32 = HomeMode::getInstance();
    v33 = LogicHomeMode::getHome(*(v32 + 48));
    v34 = LogicClientHome::getPlayerData(v33);
    v35 = LogicDailyData::getBrawlPassSeasonData(v34, v31);
    if ( v35 )
      v29 = *(v35 + 24) ^ 1;
    else
      v29 = 1;
  }
  *(v22 + 8) = v29;
  v36 = *(a3 + 40);
  if ( *(a3 + 40) )
  {
    v37 = *(a1[42] + 4);
    v38 = HomeMode::getInstance();
    v39 = LogicHomeMode::getHome(*(v38 + 48));
    v40 = LogicClientHome::getPlayerData(v39);
    v41 = LogicDailyData::getBrawlPassSeasonData(v40, v37);
    if ( v41 )
      v36 = *(v41 + 24);
    else
      v36 = 0;
  }
  *(v30 + 8) = v36;
  if ( *(v22 + 8) )
  {
    String::String(v58, "DoubleTokenGold");
    ColorGradientByName = LogicDataTables::getColorGradientByName(v58, 0);
    String::~String(v58);
    v43 = MovieClip::getTextFieldByName(v22, "txt");
    v44 = StringTable::getString("TID_QUEST_PREMIUM");
    v45 = DecoratedTextField::setupDecoratedText(v43, v44, ColorGradientByName);
    MovieClipHelper::autoAdjustText(v45, 0, 1, 1);
    v36 = *(v30 + 8);
  }
  if ( v36 )
  {
    String::String(v57, "DoubleTokenGold");
    v46 = LogicDataTables::getColorGradientByName(v57, 0);
    String::~String(v57);
    v47 = StringTable::getString("TID_QUEST_PREMIUM");
    v48 = DecoratedTextField::setupDecoratedText(v30, v47, v46);
    MovieClipHelper::autoAdjustText(v48, 0, 1, 1);
  }
  v49 = a1[42];
  v50 = a1[12];
  if ( v49 )
    LOBYTE(v49) = QuestData::isChronosQuest(v49);
  MovieClip::setChildVisible(v50, "timer_txt", v49 & 1);
  v51 = a1[42];
  v52 = a1[12];
  if ( v51 )
    LOBYTE(v51) = QuestData::isChronosQuest(v51);
  MovieClip::setChildVisible(v52, "timer_background", v51 & 1);
  v53 = a1[42];
  v54 = a1[12];
  if ( v53 )
    LOBYTE(v53) = QuestData::isChronosQuest(v53);
  MovieClip::setChildVisible(v54, "timer_icon", v53 & 1);
  if ( *(a3 + 32) < 1 )
  {
    MovieClip::setChildVisible(v7, "quest_stage_bar", 0);
  }
  else
  {
    v55 = MovieClip::getMovieClipByName(v7, "quest_stage_bar");
    MovieClip::gotoAndStopFrameIndex(v55, *(a3 + 28));
  }
  MovieClipHelper::autoAdjustChildTexts(a1[12], 1, 0, 1);
  QuestItem::setupQuestDesc(v7, a1[42], 1);
  ProgressBarTween::~ProgressBarTween(v62);
}
// 566F98: variable 'v56' is possibly undefined
// D4F790: using guessed type void (__fastcall *off_D4F790[2])(QuestItem *__hidden this);

//----- (00000000005C5940) ----------------------------------------------------
_QWORD *__fastcall QuestItem::createQuestIcon(__int64 a1, __int64 a2)
{
  __int64 MovieClipByName; // x0
  __int64 v5; // x21
  _QWORD *v6; // x20
  char *IconExportName; // x0
  __int64 IconClip; // x22
  int ChildIndex; // w0
  __int64 v10; // x19
  float v11; // s8
  float v12; // s0
  __int64 v13; // x19
  float ScaleX; // s0
  _BYTE *v15; // x0
  int v17; // w8
  _BYTE v18[16]; // [xsp+8h] [xbp-E8h] BYREF
  _BYTE v19[16]; // [xsp+18h] [xbp-D8h] BYREF
  _BYTE v20[16]; // [xsp+28h] [xbp-C8h] BYREF
  _BYTE v21[16]; // [xsp+38h] [xbp-B8h] BYREF
  _BYTE v22[16]; // [xsp+48h] [xbp-A8h] BYREF
  _BYTE v23[16]; // [xsp+58h] [xbp-98h] BYREF
  _BYTE v24[16]; // [xsp+68h] [xbp-88h] BYREF
  _BYTE v25[16]; // [xsp+78h] [xbp-78h] BYREF
  _QWORD v26[2]; // [xsp+88h] [xbp-68h] BYREF
  _QWORD v27[2]; // [xsp+98h] [xbp-58h] BYREF
  _BYTE v28[16]; // [xsp+A8h] [xbp-48h] BYREF
  __int64 v29; // [xsp+B8h] [xbp-38h]

  v29 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  *(MovieClip::getMovieClipByName(a1, "icon_ph") + 8) = 0;
  MovieClipByName = MovieClip::getMovieClipByName(a1, "icon_ph_brawler");
  *(MovieClipByName + 8) = 0;
  if ( *(a2 + 48) )
  {
    v5 = MovieClipByName;
    v6 = ___Znwm(0x80u);
    DataIcon::DataIcon(v6, 0);
    String::String(v28, "sc/ui.sc");
    IconExportName = LogicData::getIconExportName(*(a2 + 48));
    String::substring(IconExportName, 10, v25);
    operator+("hero_icon_", v25, v26);
    operator+(v26, "_big", v27);
    DataIcon::setIconClip(v6, v28, v27);
    String::~String(v27);
    String::~String(v26);
    String::~String(v25);
    String::~String(v28);
    IconClip = DataIcon::getIconClip(v6);
    ChildIndex = Sprite::getChildIndex(a1, v5);
    Sprite::addChildAt(a1, IconClip, ChildIndex);
    v10 = DataIcon::getIconClip(v6);
    v11 = DisplayObject::getX(v5);
    v12 = DisplayObject::getY(v5);
    DisplayObject::setXY(v10, v11, v12);
    v13 = DataIcon::getIconClip(v6);
    ScaleX = DisplayObject::getScaleX(v5);
    DisplayObject::setScale(v13, ScaleX);
    return v6;
  }
  if ( *(a2 + 56) != -1 )
  {
    v6 = ___Znwm(0x80u);
    DataIcon::DataIcon(v6, 0);
    EventListEntry::setGameModeIcon(v6, *(a2 + 56));
    String::String(v24, "icon_ph");
    DataIcon::replaceInstanceWithIcon(v6, a1, v24, 3, 1);
    v15 = v24;
LABEL_5:
    String::~String(v15);
    return v6;
  }
  v17 = *(a2 + 8);
  if ( v17 == 5 )
  {
    v6 = ___Znwm(0x80u);
    DataIcon::DataIcon(v6, 0);
    String::String(v20, "sc/ui.sc");
    String::String(v19, "icon_quest_play_again");
    DataIcon::setIconClip(v6, v20, v19);
    String::~String(v19);
    String::~String(v20);
    String::String(v18, "icon_ph");
    DataIcon::replaceInstanceWithIcon(v6, a1, v18, 3, 1);
    v15 = v18;
    goto LABEL_5;
  }
  if ( v17 == 6 )
  {
    v6 = ___Znwm(0x80u);
    DataIcon::DataIcon(v6, 0);
    String::String(v23, "sc/ui.sc");
    String::String(v22, "icon_quest_play_team");
    DataIcon::setIconClip(v6, v23, v22);
    String::~String(v22);
    String::~String(v23);
    String::String(v21, "icon_ph");
    DataIcon::replaceInstanceWithIcon(v6, a1, v21, 3, 1);
    v15 = v21;
    goto LABEL_5;
  }
  return 0;
}

//----- (00000000005F4E34) ----------------------------------------------------
__int64 __fastcall QuestItem::showProgressBar(__int64 a1, char a2)
{
  char v3; // w20

  v3 = a2 & 1;
  MovieClip::setChildVisible(*(a1 + 96), "progress_bar", a2 & 1);
  return MovieClip::setChildVisible(*(a1 + 96), "txt", v3);
}

//----- (00000000006E4180) ----------------------------------------------------
// Alternative name is '_ZN9QuestItemC1EP11QuestsPopupibb'
void __fastcall QuestItem::QuestItem(__int64 a1, __int64 a2, __int64 a3, char a4, int a5)
{
  __int64 MovieClip; // x0
  __int64 MovieClipByName; // x23
  __int64 v11; // x0
  __int64 v12; // x21
  _QWORD *ColorGradientByName; // x22
  __int64 TextFieldByName; // x21
  void *String; // x0
  __int64 v16; // x0
  __int64 v17; // x21
  __int64 v18; // x21
  __int64 v19; // x22
  __int64 v20; // x21
  int v21; // [xsp+0h] [xbp-70h]
  _BYTE v22[16]; // [xsp+8h] [xbp-68h] BYREF
  _BYTE v23[16]; // [xsp+18h] [xbp-58h] BYREF
  _QWORD v24[3]; // [xsp+28h] [xbp-48h] BYREF

  v24[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  GameButton::GameButton(a1);
  *(a1 + 344) = a2;
  *(a1 + 352) = 0;
  *a1 = off_D4F790;
  *(a1 + 336) = 0;
  MovieClip = ResourceManager::getMovieClip("sc/ui.sc", "upcoming_quest_item");
  (*(*a1 + 296LL))(a1, MovieClip, 1);
  MovieClipByName = MovieClip::getMovieClipByName(*(a1 + 96), "premium_element");
  v11 = MovieClip::getMovieClipByName(*(a1 + 96), "premium_element_no_lock");
  *(MovieClipByName + 8) = (a5 ^ 1) & a4 & 1;
  *(v11 + 8) = a4 & a5 & 1;
  if ( (a5 ^ 1) & 1 | ((a4 & 1) == 0) )
    v12 = MovieClipByName;
  else
    v12 = v11;
  if ( *(v12 + 8) )
  {
    String::String(v23, "DoubleTokenGold");
    ColorGradientByName = LogicDataTables::getColorGradientByName(v23, 0);
    String::~String(v23);
    TextFieldByName = MovieClip::getTextFieldByName(v12, "txt");
    String = StringTable::getString("TID_QUEST_PREMIUM");
    v16 = DecoratedTextField::setupDecoratedText(TextFieldByName, String, ColorGradientByName);
    MovieClipHelper::autoAdjustText(v16, 0, 1, 1);
  }
  v17 = *(a1 + 96);
  String::String(v22, "?");
  MovieClip::setText(v17, "txt", v22);
  String::~String(v22);
  v18 = MovieClip::getMovieClipByName(*(a1 + 96), "reward_element");
  v19 = MovieClip::getMovieClipByName(v18, "icon");
  v20 = MovieClip::getTextFieldByName(v18, "value_txt");
  String::format(v24, "%i", v21);
  GUI::setValueWithIcon(v19, v20, v24);
  String::~String(v24);
  *(a1 + 64) = 0;
}
// 6E4334: variable 'v21' is possibly undefined
// D4F790: using guessed type void (__fastcall *off_D4F790[2])(QuestItem *__hidden this);

//----- (00000000007BA5C8) ----------------------------------------------------
void __fastcall QuestItem::setupQuestDesc(__int64 a1, __int64 a2, char a3)
{
  __int64 TextFieldByName; // x19
  int v7; // w0
  char *v8; // x1
  __int64 MovieClipByName; // x0
  __int64 v10; // x23
  __int64 PlayerData; // x24
  __int64 v12; // x0
  int CurrentBrawlPassSeason; // w0
  _DWORD *BrawlPassSeasonData; // x0
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 ConfData; // x0
  int v18; // w24
  __int64 v19; // x25
  __int64 v20; // x0
  __int64 *v21; // x0
  void *String; // x22
  void *TID; // x0
  void *v24; // x0
  void *v25; // x22
  _QWORD *v26; // x0
  void *v27; // x22
  void *v28; // x0
  void *v29; // x22
  __int64 v30; // x0
  int v31; // [xsp+0h] [xbp-1C0h]
  int v32; // [xsp+0h] [xbp-1C0h]
  int v33; // [xsp+0h] [xbp-1C0h]
  _QWORD v34[2]; // [xsp+8h] [xbp-1B8h] BYREF
  _BYTE v35[16]; // [xsp+18h] [xbp-1A8h] BYREF
  _QWORD v36[2]; // [xsp+28h] [xbp-198h] BYREF
  _BYTE v37[16]; // [xsp+38h] [xbp-188h] BYREF
  _QWORD v38[2]; // [xsp+48h] [xbp-178h] BYREF
  _BYTE v39[16]; // [xsp+58h] [xbp-168h] BYREF
  _BYTE v40[16]; // [xsp+68h] [xbp-158h] BYREF
  _QWORD v41[2]; // [xsp+78h] [xbp-148h] BYREF
  _BYTE v42[16]; // [xsp+88h] [xbp-138h] BYREF
  _QWORD v43[2]; // [xsp+98h] [xbp-128h] BYREF
  _BYTE v44[16]; // [xsp+A8h] [xbp-118h] BYREF
  _QWORD v45[2]; // [xsp+B8h] [xbp-108h] BYREF
  _BYTE v46[16]; // [xsp+C8h] [xbp-F8h] BYREF
  _BYTE v47[16]; // [xsp+D8h] [xbp-E8h] BYREF
  _QWORD v48[2]; // [xsp+E8h] [xbp-D8h] BYREF
  _QWORD v49[2]; // [xsp+F8h] [xbp-C8h] BYREF
  _QWORD v50[2]; // [xsp+108h] [xbp-B8h] BYREF
  _BYTE v51[16]; // [xsp+118h] [xbp-A8h] BYREF
  _DWORD v52[4]; // [xsp+128h] [xbp-98h] BYREF
  _BYTE v53[16]; // [xsp+138h] [xbp-88h] BYREF
  _DWORD v54[4]; // [xsp+148h] [xbp-78h] BYREF
  _BYTE v55[4]; // [xsp+158h] [xbp-68h] BYREF
  int v56; // [xsp+15Ch] [xbp-64h]
  char *v57[2]; // [xsp+160h] [xbp-60h] BYREF

  v57[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  TextFieldByName = MovieClip::getTextFieldByName(a1, "info_txt");
  String::String(v55, "TID_QUEST_DESC_%i");
  v7 = *(a2 + 56);
  if ( v7 == 7 )
  {
    if ( *(a2 + 16) <= 1 )
      v8 = "TID_QUEST_DESC_%i_BIG_GAME_SINGLE";
    else
      v8 = "TID_QUEST_DESC_%i_BIG_GAME";
  }
  else
  {
    if ( (LogicGameModeUtil::isTypeOfBossFight(v7) & 1) == 0 && *(a2 + 56) != 8 )
      goto LABEL_9;
    v8 = "TID_QUEST_DESC_%i_LEVELED";
  }
  String::operator=(v55, v8);
LABEL_9:
  MovieClipByName = MovieClip::getMovieClipByName(a1, "quest_item_card_bg_element");
  if ( MovieClipByName )
  {
    v10 = MovieClipByName;
    MovieClip::gotoAndStopFrameIndex(MovieClipByName, 0);
    PlayerData = HomeScreen::getPlayerData();
    v12 = HomeScreen::getPlayerData();
    CurrentBrawlPassSeason = LogicDailyData::getCurrentBrawlPassSeason(v12);
    BrawlPassSeasonData = LogicDailyData::getBrawlPassSeasonData(PlayerData, CurrentBrawlPassSeason);
    if ( (*(a2 + 56) & 0x80000000) == 0 && (*(BrawlPassSeasonData + 24) || !*(a2 + 40)) )
    {
      Instance = HomeMode::getInstance();
      Home = LogicHomeMode::getHome(*(Instance + 48));
      ConfData = LogicClientHome::getConfData(Home);
      v18 = *(a2 + 56);
      v19 = ConfData;
      v20 = HomeMode::getInstance();
      v21 = LogicHomeMode::getHome(*(v20 + 48));
      if ( !LogicConfData::findAvailableEventByGmv(v19, v18, v21) )
        MovieClip::gotoAndStopFrameIndex(v10, 1);
    }
  }
  TextField::setAutoAdjustFontSize(TextFieldByName, 0);
  if ( (a3 & 1) != 0 )
  {
    if ( *(a2 + 48) )
    {
      String = StringTable::getString("TID_QUEST_HERO_CONDITION");
      String::String(v53, "<HERO>");
      TID = LogicData::getTID(*(a2 + 48));
      v24 = StringTable::getString(TID);
      String::replace(String, v53, v24, v54);
      String::~String(v53);
    }
    else
    {
      String::String(v54, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7729);
    }
    if ( *(a2 + 56) == -1 )
    {
      String::String(v52, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7729);
    }
    else
    {
      v27 = StringTable::getString("TID_QUEST_MODE_CONDITION");
      String::String(v51, "<MODE>");
      String::format(v50, "TID_GAME_MODE_%i", v31);
      v28 = StringTable::getString(v50);
      String::replace(v27, v51, v28, v52);
      String::~String(v50);
      String::~String(v51);
    }
    if ( v56 >= 8 )
      String::format(v45, v57[0]);
    else
      String::format(v45, v57);
    v29 = StringTable::getString(v45);
    String::String(v44, "<AMOUNT>");
    String::format(v43, "%i", v31);
    String::replace(v29, v44, v43, v46);
    String::String(v42, "<NUM>");
    String::format(v41, "%i", v33);
    String::replace(v46, v42, v41, v47);
    operator+(v47, v54, v48);
    operator+(v48, v52, v49);
    TextField::setText(TextFieldByName, v49);
    String::~String(v49);
    String::~String(v48);
    String::~String(v47);
    String::~String(v41);
    String::~String(v42);
    String::~String(v46);
    String::~String(v43);
    String::~String(v44);
    String::~String(v45);
    String::~String(v52);
    v26 = v54;
  }
  else
  {
    if ( v56 >= 8 )
      String::format(v38, v57[0]);
    else
      String::format(v38, v57);
    v25 = StringTable::getString(v38);
    String::String(v37, "<AMOUNT>");
    String::format(v36, "%i", v31);
    String::replace(v25, v37, v36, v39);
    String::String(v35, "<NUM>");
    String::format(v34, "%i", v32);
    String::replace(v39, v35, v34, v40);
    TextField::setText(TextFieldByName, v40);
    String::~String(v40);
    String::~String(v34);
    String::~String(v35);
    String::~String(v39);
    String::~String(v36);
    String::~String(v37);
    v26 = v38;
  }
  String::~String(v26);
  if ( *(a2 + 32) < 1 )
  {
    MovieClip::setChildVisible(a1, "quest_stage_bar", 0);
  }
  else
  {
    v30 = MovieClip::getMovieClipByName(a1, "quest_stage_bar");
    MovieClip::gotoAndStopFrameIndex(v30, *(a2 + 28));
  }
  MovieClipHelper::scaleMultilineTextForLongestWord(TextFieldByName, 0);
  MovieClipHelper::scaleMultilineTextForHeight(TextFieldByName, 1);
  String::~String(v55);
}
// 7BA7C0: variable 'v31' is possibly undefined
// 7BA7F4: variable 'v32' is possibly undefined
// 7BA968: variable 'v33' is possibly undefined

//----- (00000000008DD138) ----------------------------------------------------
__int64 __fastcall QuestItem::scrollTo(__int64 a1)
{
  __int64 v1; // x19
  float v2; // s8
  __int64 v3; // x19
  __int64 DragHandler; // x0
  float v5; // s9
  __int64 v6; // x0
  float v7; // s0

  v1 = *(a1 + 344);
  v2 = fmaxf(DisplayObject::getX(a1), 0.0);
  v3 = *(*(v1 + 184) + 8LL);
  DragHandler = ScrollArea::getDragHandler(v3);
  LODWORD(v5) = COERCE_UNSIGNED_INT128((*(*DragHandler + 144LL))(DragHandler));
  v6 = ScrollArea::getDragHandler(v3);
  v7 = (*(*v6 + 152LL))(v6);
  return ScrollArea::scrollTo(v3, v2, v5, v7, 1.0);
}

//----- (00000000008EA278) ----------------------------------------------------
void __fastcall QuestItem::setupQuestRewardWithValue(__int64 a1)
{
  __int64 MovieClipByName; // x20
  __int64 v2; // x21
  __int64 TextFieldByName; // x20
  int v4; // [xsp+0h] [xbp-40h]
  _QWORD v5[3]; // [xsp+8h] [xbp-38h] BYREF

  v5[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  MovieClipByName = MovieClip::getMovieClipByName(a1, "reward_element");
  v2 = MovieClip::getMovieClipByName(MovieClipByName, "icon");
  TextFieldByName = MovieClip::getTextFieldByName(MovieClipByName, "value_txt");
  String::format(v5, "%i", v4);
  GUI::setValueWithIcon(v2, TextFieldByName, v5);
  String::~String(v5);
}
// 8EA2E0: variable 'v4' is possibly undefined
