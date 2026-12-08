//
// Group: QualifiedPopup
// Total functions: 11
//

//----- (000000000054AE90) ----------------------------------------------------
__int64 __fastcall QualifiedPopup::initParticles(__int64 a1)
{
  __int64 MovieClipByName; // x0
  __int64 v3; // x20
  _QWORD *EffectByName; // x21
  __int64 Instance; // x0
  __int64 HomeScreen; // x0
  __int64 v7; // x0
  __int64 result; // x0
  _BYTE v9[16]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v10; // [xsp+18h] [xbp-28h]

  v10 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  MovieClipByName = GUIContainer::getMovieClipByName(a1, "particle_emitter");
  v3 = MovieClip::getMovieClipByName(MovieClipByName, "emitter_placeholder");
  String::String(v9, "confetti_effect");
  EffectByName = LogicDataTables::getEffectByName(v9, 0);
  String::~String(v9);
  Instance = HomeMode::getInstance();
  HomeScreen = HomeMode::getHomeScreen(Instance);
  v7 = HomeScreen::addEffect(HomeScreen, EffectByName, v3, 1);
  result = Effect::getEffectId(v7);
  *(a1 + 384) = result;
  return result;
}

//----- (000000000063535C) ----------------------------------------------------
// Alternative name is '_ZN14QualifiedPopupC1EP31ChallengeSkinRewardNotification'
void __fastcall QualifiedPopup::QualifiedPopup(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  void *String; // x0
  __int64 ChallengeByType; // x21
  __int64 v7; // x22
  __int64 MovieClip; // x0
  void *CompletionRewardPopupTID; // x0
  void *v10; // x0
  void *NameFromEvent; // x0
  void *TID; // x0
  void *v13; // x0
  __int64 v14; // x0
  __int64 TextFieldByName; // x20
  __int64 MovieClipByName; // x0
  __int64 v17; // x20
  _QWORD *EffectByName; // x21
  __int64 Instance; // x0
  __int64 HomeScreen; // x0
  __int64 v21; // x0
  int v22[4]; // [xsp+8h] [xbp-128h] BYREF
  _BYTE v23[16]; // [xsp+18h] [xbp-118h] BYREF
  int v24[4]; // [xsp+28h] [xbp-108h] BYREF
  int v25[4]; // [xsp+38h] [xbp-F8h] BYREF
  _BYTE v26[16]; // [xsp+48h] [xbp-E8h] BYREF
  int v27[4]; // [xsp+58h] [xbp-D8h] BYREF
  int v28[4]; // [xsp+68h] [xbp-C8h] BYREF
  _BYTE v29[16]; // [xsp+78h] [xbp-B8h] BYREF
  _BYTE v30[16]; // [xsp+88h] [xbp-A8h] BYREF
  _BYTE v31[16]; // [xsp+98h] [xbp-98h] BYREF
  _BYTE v32[16]; // [xsp+A8h] [xbp-88h] BYREF
  _BYTE v33[16]; // [xsp+B8h] [xbp-78h] BYREF
  _BYTE v34[16]; // [xsp+C8h] [xbp-68h] BYREF
  _BYTE v35[16]; // [xsp+D8h] [xbp-58h] BYREF
  _BYTE v36[16]; // [xsp+E8h] [xbp-48h] BYREF
  __int64 v37; // [xsp+F8h] [xbp-38h]

  v37 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v35, "popup_championship_challenge");
  String::String(v34, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4957);
  String::String(v33, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4957);
  String::String(v32, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4957);
  GenericPopup::GenericPopup(a1, v35, 0, 1, v34, v33, v32);
  String::~String(v32);
  String::~String(v33);
  String::~String(v34);
  String::~String(v35);
  *a1 = off_D4DEA8;
  *(a1 + 369) = 0;
  *(a1 + 96) = &off_D4E118;
  *(a1 + 376) = 0u;
  *(a1 + 392) = 0u;
  *(a1 + 388) = 1;
  *(a1 + 364) = *(a2 + 8);
  *(a1 + 368) = *(a2 + 12);
  *(a1 + 392) = ChallengeSkinRewardNotification::getSkin(a2);
  String::String(v31, "TID_CHALLENGE_WON_TITLE");
  GenericPopup::setTitleTid(a1, v31);
  String::~String(v31);
  String::String(v30, "button_ok");
  v4 = GenericPopup::addButton(a1, v30, 0);
  String::~String(v30);
  String = StringTable::getString("TID_CHALLENGE_REWARD_CLAIM");
  (*(*v4 + 368LL))(v4, String, 1);
  ChallengeByType = LogicDataTables::getChallengeByType(*(a2 + 52));
  String::String(v29, "button_close");
  v7 = GenericPopup::addButton(a1, v29, 1);
  String::~String(v29);
  *(v7 + 8) = 0;
  MovieClip = GUIContainer::getMovieClip(a1);
  *(a1 + 376) = ChampionshipChallengePopup::setupLogo(MovieClip, *(a2 + 52), 0);
  CompletionRewardPopupTID = LogicChallengeData::getCompletionRewardPopupTID(ChallengeByType);
  v10 = StringTable::getString(CompletionRewardPopupTID);
  String::String(v28, v10);
  String::String(v26, "<CHALLENGE>");
  NameFromEvent = ChampionshipChallengePopup::getNameFromEvent(ChallengeByType);
  StringTable::stripLineBreaks(NameFromEvent, v25);
  String::replace(v28, v26, v25, v27);
  String::operator=(v28, v27);
  String::~String(v27);
  String::~String(v25);
  String::~String(v26);
  if ( *(ChallengeByType + 104) )
  {
    String::String(v23, "<SKIN>");
    TID = LogicData::getTID(*(ChallengeByType + 104));
    v13 = StringTable::getString(TID);
    StringTable::stripLineBreaks(v13, v22);
    String::replace(v28, v23, v22, v24);
    String::operator=(v28, v24);
    String::~String(v24);
    String::~String(v22);
    String::~String(v23);
  }
  v14 = GUIContainer::getMovieClip(a1);
  TextFieldByName = MovieClip::getTextFieldByName(v14, "txt");
  TextField::setText(TextFieldByName, v28);
  MovieClipHelper::scaleMultilineText(TextFieldByName);
  MovieClipByName = GUIContainer::getMovieClipByName(a1, "particle_emitter");
  v17 = MovieClip::getMovieClipByName(MovieClipByName, "emitter_placeholder");
  String::String(v36, "confetti_effect");
  EffectByName = LogicDataTables::getEffectByName(v36, 0);
  String::~String(v36);
  Instance = HomeMode::getInstance();
  HomeScreen = HomeMode::getHomeScreen(Instance);
  v21 = HomeScreen::addEffect(HomeScreen, EffectByName, v17, 1);
  *(a1 + 384) = Effect::getEffectId(v21);
  String::~String(v28);
}
// D4DEA8: using guessed type void (__fastcall *off_D4DEA8[2])(QualifiedPopup *__hidden this);
// D4E118: using guessed type __int64 (__fastcall *off_D4E118)(GUIContainer *__hidden this);

//----- (0000000000743484) ----------------------------------------------------
void __fastcall QualifiedPopup::customButtonTapped(__int64 a1, __int64 a2, int a3)
{
  __int64 Locale; // x0
  __int64 Instance; // x21
  __int64 v7; // x22

  (*(*a1 + 392LL))(a1);
  if ( *(a1 + 368) )
  {
    if ( a3 )
      return;
  }
  else
  {
    Instance = HomeMode::getInstance();
    v7 = ___Znwm(0x28u);
    LogicViewInboxNotificationCommand::LogicViewInboxNotificationCommand(v7, *(a1 + 364), 16);
    HomeMode::addCommand(Instance, v7);
    if ( a3 )
      return;
  }
  if ( !*(a1 + 388) )
  {
    if ( *(a1 + 369) )
    {
      Locale = StringTable::getLocale();
      Application::openURL(Locale + 272);
    }
  }
}

//----- (000000000074BF24) ----------------------------------------------------
__int64 __fastcall QualifiedPopup::setupRewardItem(__int64 a1, __int64 a2, int a3)
{
  __int64 MovieClipByName; // x0
  __int64 v6; // x20
  __int64 ChallengeByType; // x21
  void *FileName; // x22
  void *RewardUnlockItem; // x0
  __int64 MovieClip; // x21
  float v11; // s8
  float v12; // s0
  float ScaleX; // s8
  long double Width; // q0
  float v15; // s8
  long double v16; // q0
  int ChildIndex; // w0

  MovieClipByName = MovieClip::getMovieClipByName(a2, "logo_ph");
  if ( !MovieClipByName )
    return 0;
  v6 = MovieClipByName;
  *(MovieClipByName + 8) = 0;
  ChallengeByType = LogicDataTables::getChallengeByType(a3);
  FileName = LogicChallengeData::getFileName(ChallengeByType);
  RewardUnlockItem = LogicChallengeData::getRewardUnlockItem(ChallengeByType);
  MovieClip = ResourceManager::getMovieClip(FileName, RewardUnlockItem);
  v11 = DisplayObject::getX(v6);
  v12 = DisplayObject::getY(v6);
  DisplayObject::setXY(MovieClip, v11, v12);
  ScaleX = DisplayObject::getScaleX(MovieClip);
  Width = DisplayObject::getWidth(v6);
  v15 = *&Width * ScaleX;
  v16 = DisplayObject::getWidth(MovieClip);
  DisplayObject::setScale(MovieClip, v15 / *&v16);
  ChildIndex = Sprite::getChildIndex(a2, v6);
  Sprite::addChildAt(a2, MovieClip, ChildIndex);
  return MovieClip;
}

//----- (00000000007599FC) ----------------------------------------------------
// Alternative name is '_ZN14QualifiedPopupC1EP19QualifyNotification'
__int64 __fastcall QualifiedPopup::QualifiedPopup(__int64 a1, __int64 a2)
{
  _OWORD *v4; // x20
  __int64 FirstAnyEvent; // x0
  __int64 Conf; // x0
  bool v7; // w8
  __int64 v8; // x20
  char *v9; // x0
  void *String; // x0
  __int64 MovieClip; // x0
  __int64 v12; // x0
  __int64 TextFieldByName; // x20
  char *v14; // x0
  void *v15; // x21
  __int64 Locale; // x0
  void *v17; // x0
  __int64 MovieClipByName; // x0
  __int64 v19; // x20
  _QWORD *EffectByName; // x21
  __int64 Instance; // x0
  __int64 HomeScreen; // x0
  __int64 v23; // x0
  __int64 result; // x0
  _BYTE v25[16]; // [xsp+8h] [xbp-C8h] BYREF
  _BYTE v26[16]; // [xsp+18h] [xbp-B8h] BYREF
  _BYTE v27[16]; // [xsp+28h] [xbp-A8h] BYREF
  _BYTE v28[16]; // [xsp+38h] [xbp-98h] BYREF
  _BYTE v29[16]; // [xsp+48h] [xbp-88h] BYREF
  _BYTE v30[16]; // [xsp+58h] [xbp-78h] BYREF
  _BYTE v31[16]; // [xsp+68h] [xbp-68h] BYREF
  _BYTE v32[16]; // [xsp+78h] [xbp-58h] BYREF
  _BYTE v33[16]; // [xsp+88h] [xbp-48h] BYREF
  _BYTE v34[16]; // [xsp+98h] [xbp-38h] BYREF
  __int64 v35; // [xsp+A8h] [xbp-28h]

  v35 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v33, "popup_championship_challenge");
  String::String(v32, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4957);
  String::String(v31, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4957);
  String::String(v30, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4957);
  GenericPopup::GenericPopup(a1, v33, 0, 1, v32, v31, v30);
  String::~String(v30);
  String::~String(v31);
  String::~String(v32);
  String::~String(v33);
  *a1 = off_D4DEA8;
  *(a1 + 369) = 0;
  *(a1 + 96) = &off_D4E118;
  *(a1 + 376) = 0u;
  *(a1 + 392) = 0u;
  *(a1 + 364) = *(a2 + 8);
  *(a1 + 368) = *(a2 + 12);
  v4 = ___Znwm(0x20u);
  ChronosResourceHelper::ChronosResourceHelper(v4);
  *(a1 + 400) = v4;
  FirstAnyEvent = ChampionshipChallengePopup::getFirstAnyEvent();
  ChronosResourceHelper::loadSWF(v4, 1, *(FirstAnyEvent + 112));
  Conf = HomePage::getConf();
  if ( Conf )
    v7 = LogicConfData::getIntValue(Conf, 69) == 1;
  else
    v7 = 0;
  *(a1 + 369) = v7;
  String::String(v29, "TID_QUALIFIED_TITLE");
  GenericPopup::setTitleTid(a1, v29);
  String::~String(v29);
  String::String(v28, "button_ok");
  v8 = GenericPopup::addButton(a1, v28, 0);
  String::~String(v28);
  if ( *(a1 + 369) )
    v9 = "TID_QUALIFIED_GO";
  else
    v9 = "TID_BUTTON_OK";
  String = StringTable::getString(v9);
  (*(*v8 + 368LL))(v8, String, 1);
  String::String(v27, "button_close");
  GenericPopup::addButton(a1, v27, 1);
  String::~String(v27);
  MovieClip = GUIContainer::getMovieClip(a1);
  *(a1 + 376) = ChampionshipChallengePopup::setupLogo(MovieClip, 0, 0);
  v12 = GUIContainer::getMovieClip(a1);
  TextFieldByName = MovieClip::getTextFieldByName(v12, "txt");
  if ( *(a1 + 369) )
  {
    if ( StringTable::shouldUseChinaVersionOverrideForCN() )
      v14 = "TID_QUALIFIED_INFO_CN";
    else
      v14 = "TID_QUALIFIED_INFO";
    v15 = StringTable::getString(v14);
    String::String(v25, "<URL>");
    Locale = StringTable::getLocale();
    String::replace(v15, v25, Locale + 272, v26);
    TextField::setText(TextFieldByName, v26);
    String::~String(v26);
    String::~String(v25);
  }
  else
  {
    v17 = StringTable::getString("TID_QUALIFIED_INFO_HUB");
    TextField::setText(TextFieldByName, v17);
  }
  MovieClipHelper::scaleMultilineText(TextFieldByName);
  MovieClipByName = GUIContainer::getMovieClipByName(a1, "particle_emitter");
  v19 = MovieClip::getMovieClipByName(MovieClipByName, "emitter_placeholder");
  String::String(v34, "confetti_effect");
  EffectByName = LogicDataTables::getEffectByName(v34, 0);
  String::~String(v34);
  Instance = HomeMode::getInstance();
  HomeScreen = HomeMode::getHomeScreen(Instance);
  v23 = HomeScreen::addEffect(HomeScreen, EffectByName, v19, 1);
  result = Effect::getEffectId(v23);
  *(a1 + 384) = result;
  return result;
}
// D4DEA8: using guessed type void (__fastcall *off_D4DEA8[2])(QualifiedPopup *__hidden this);
// D4E118: using guessed type __int64 (__fastcall *off_D4E118)(GUIContainer *__hidden this);

//----- (00000000007CB27C) ----------------------------------------------------
void __fastcall QualifiedPopup::~QualifiedPopup(void *a1)
{
  QualifiedPopup::~QualifiedPopup(a1);
  ___ZdlPv(a1);
}

//----- (00000000007CCD2C) ----------------------------------------------------
__int64 QualifiedPopup::getPopupType()
{
  return 84;
}

//----- (000000000088F034) ----------------------------------------------------
// Alternative name is '_ZN14QualifiedPopupD1Ev'
double __fastcall QualifiedPopup::~QualifiedPopup(__int64 a1)
{
  __int64 Instance; // x0
  __int64 HomeScreen; // x0
  void *v4; // x20
  int ***v5; // x20

  *a1 = off_D4DEA8;
  *(a1 + 96) = &off_D4E118;
  Instance = HomeMode::getInstance();
  HomeScreen = HomeMode::getHomeScreen(Instance);
  HomeScreen::removeEffect(HomeScreen, *(a1 + 384));
  v4 = *(a1 + 376);
  if ( v4 )
  {
    MovieClip::~MovieClip(*(a1 + 376));
    ___ZdlPv(v4);
  }
  v5 = *(a1 + 400);
  *(a1 + 376) = 0;
  if ( v5 )
  {
    ChronosResourceHelper::~ChronosResourceHelper(v5);
    ___ZdlPv(v5);
  }
  *(a1 + 364) = 0;
  *(a1 + 368) = 0;
  *(a1 + 376) = 0u;
  *(a1 + 392) = 0u;
  return GenericPopup::~GenericPopup(a1);
}
// D4DEA8: using guessed type void (__fastcall *off_D4DEA8[2])(QualifiedPopup *__hidden this);
// D4E118: using guessed type __int64 (__fastcall *off_D4E118)(GUIContainer *__hidden this);

//----- (00000000008C60D4) ----------------------------------------------------
__int64 __fastcall QualifiedPopup::onCloseButton(__int64 result)
{
  __int64 v1; // x19
  __int64 Instance; // x20
  __int64 v3; // x0
  int v4; // w1
  __int64 v5; // x19

  if ( !*(result + 368) )
  {
    v1 = result;
    Instance = HomeMode::getInstance();
    v3 = ___Znwm(0x28u);
    v4 = *(v1 + 364);
    v5 = v3;
    LogicViewInboxNotificationCommand::LogicViewInboxNotificationCommand(v3, v4, 16);
    return HomeMode::addCommand(Instance, v5);
  }
  return result;
}

//----- (000000000094D0FC) ----------------------------------------------------
// Alternative name is '_ZN14QualifiedPopupC1EP27ChallengeRewardNotification'
void __fastcall QualifiedPopup::QualifiedPopup(__int64 a1, __int64 a2)
{
  _OWORD *v4; // x21
  __int64 FirstAnyEvent; // x0
  __int64 Rewards; // x0
  int v7; // w8
  __int64 v8; // x21
  __int64 i; // x22
  _DWORD *v10; // x0
  void *String; // x21
  _BYTE *v13; // x0
  __int64 v14; // x21
  void *v15; // x0
  __int64 ChallengeByType; // x21
  __int64 v17; // x22
  __int64 MovieClip; // x0
  void *MilestoneRewardPopupTID; // x0
  void *v20; // x0
  int *v21; // x23
  _BYTE *v22; // x22
  int *v23; // x24
  __int64 LocalizedName; // x0
  _BYTE *v25; // x8
  _BYTE *v26; // x1
  int *v27; // x2
  void *TID; // x0
  void *v29; // x0
  __int64 v30; // x22
  void *v31; // x0
  void *v32; // x0
  __int64 v33; // x0
  __int64 TextFieldByName; // x21
  __int64 MovieClipByName; // x0
  __int64 v36; // x20
  _QWORD *EffectByName; // x21
  __int64 Instance; // x0
  __int64 HomeScreen; // x0
  __int64 v40; // x0
  int v41[4]; // [xsp+8h] [xbp-1F8h] BYREF
  _BYTE v42[16]; // [xsp+18h] [xbp-1E8h] BYREF
  int v43[4]; // [xsp+28h] [xbp-1D8h] BYREF
  int v44[4]; // [xsp+38h] [xbp-1C8h] BYREF
  _BYTE v45[16]; // [xsp+48h] [xbp-1B8h] BYREF
  int v46[4]; // [xsp+58h] [xbp-1A8h] BYREF
  _QWORD v47[2]; // [xsp+68h] [xbp-198h] BYREF
  _BYTE v48[16]; // [xsp+78h] [xbp-188h] BYREF
  int v49[4]; // [xsp+88h] [xbp-178h] BYREF
  int v50[4]; // [xsp+98h] [xbp-168h] BYREF
  _BYTE v51[16]; // [xsp+A8h] [xbp-158h] BYREF
  _BYTE v52[16]; // [xsp+B8h] [xbp-148h] BYREF
  int v53[4]; // [xsp+C8h] [xbp-138h] BYREF
  _BYTE v54[16]; // [xsp+D8h] [xbp-128h] BYREF
  _BYTE v55[16]; // [xsp+E8h] [xbp-118h] BYREF
  int v56[4]; // [xsp+F8h] [xbp-108h] BYREF
  _BYTE v57[16]; // [xsp+108h] [xbp-F8h] BYREF
  _BYTE v58[16]; // [xsp+118h] [xbp-E8h] BYREF
  _QWORD v59[2]; // [xsp+128h] [xbp-D8h] BYREF
  _BYTE v60[16]; // [xsp+138h] [xbp-C8h] BYREF
  _BYTE v61[16]; // [xsp+148h] [xbp-B8h] BYREF
  _BYTE v62[16]; // [xsp+158h] [xbp-A8h] BYREF
  _BYTE v63[16]; // [xsp+168h] [xbp-98h] BYREF
  _BYTE v64[16]; // [xsp+178h] [xbp-88h] BYREF
  _BYTE v65[16]; // [xsp+188h] [xbp-78h] BYREF
  _BYTE v66[16]; // [xsp+198h] [xbp-68h] BYREF
  _BYTE v67[16]; // [xsp+1A8h] [xbp-58h] BYREF
  __int64 v68; // [xsp+1B8h] [xbp-48h]

  v68 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v66, "popup_championship_challenge");
  String::String(v65, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4957);
  String::String(v64, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4957);
  String::String(v63, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4957);
  GenericPopup::GenericPopup(a1, v66, 0, 1, v65, v64, v63);
  String::~String(v63);
  String::~String(v64);
  String::~String(v65);
  String::~String(v66);
  *a1 = off_D4DEA8;
  *(a1 + 369) = 0;
  *(a1 + 96) = &off_D4E118;
  *(a1 + 376) = 0u;
  *(a1 + 392) = 0u;
  *(a1 + 388) = 1;
  *(a1 + 364) = *(a2 + 8);
  *(a1 + 368) = *(a2 + 12);
  v4 = ___Znwm(0x20u);
  ChronosResourceHelper::ChronosResourceHelper(v4);
  *(a1 + 400) = v4;
  FirstAnyEvent = ChampionshipChallengePopup::getFirstAnyEvent();
  ChronosResourceHelper::loadSWF(v4, 1, *(FirstAnyEvent + 112));
  Rewards = ChallengeRewardNotification::getRewards(a2);
  v7 = *(Rewards + 20);
  if ( v7 >= 1 )
  {
    v8 = Rewards;
    for ( i = 0; i < v7; ++i )
    {
      v10 = *(*(v8 + 8) + 8 * i);
      if ( *v10 == 24 || *v10 == 4 )
      {
        *(a1 + 392) = LogicGemOffer::getSkin(v10);
        v7 = *(v8 + 20);
      }
    }
  }
  if ( *(a2 + 64) )
  {
    String = StringTable::getString("TID_BATTLE_END_CC_WIN_LABEL");
    String::String(v60, "<AMOUNT>");
    String::valueOf(*(a2 + 64), v59);
    String::replace(String, v60, v59, v61);
    GenericPopup::setTitle(a1, v61);
    String::~String(v61);
    String::~String(v59);
    v13 = v60;
  }
  else
  {
    String::String(v62, "TID_CHALLENGE_WON_TITLE");
    GenericPopup::setTitleTid(a1, v62);
    v13 = v62;
  }
  String::~String(v13);
  String::String(v58, "button_ok");
  v14 = GenericPopup::addButton(a1, v58, 0);
  String::~String(v58);
  v15 = StringTable::getString("TID_CHALLENGE_REWARD_CLAIM");
  (*(*v14 + 368LL))(v14, v15, 1);
  ChallengeByType = LogicDataTables::getChallengeByType(*(a2 + 48));
  String::String(v57, "button_close");
  v17 = GenericPopup::addButton(a1, v57, 1);
  String::~String(v57);
  *(v17 + 8) = 0;
  MovieClip = GUIContainer::getMovieClip(a1);
  *(a1 + 376) = ChampionshipChallengePopup::setupLogo(MovieClip, *(a2 + 48), 0);
  if ( *(a2 + 64) )
    MilestoneRewardPopupTID = LogicChallengeData::getMilestoneRewardPopupTID(ChallengeByType);
  else
    MilestoneRewardPopupTID = LogicChallengeData::getCompletionRewardPopupTID(ChallengeByType);
  v20 = StringTable::getString(MilestoneRewardPopupTID);
  String::String(v56, v20);
  if ( ChallengeRewardNotification::getLocalizedName(a2) )
  {
    v21 = v55;
    v22 = v54;
    String::String(v54, "<CHALLENGE>");
    v23 = v53;
    LocalizedName = ChallengeRewardNotification::getLocalizedName(a2);
    StringTable::stripLineBreaks(LocalizedName, v53);
    v25 = v55;
    v26 = v54;
    v27 = v53;
  }
  else
  {
    v21 = v52;
    v22 = v51;
    String::String(v51, "<CHALLENGE>");
    v23 = v50;
    TID = LogicData::getTID(ChallengeByType);
    v29 = StringTable::getString(TID);
    StringTable::stripLineBreaks(v29, v50);
    v25 = v52;
    v26 = v51;
    v27 = v50;
  }
  String::replace(v56, v26, v27, v25);
  String::operator=(v56, v21);
  String::~String(v21);
  String::~String(v23);
  String::~String(v22);
  String::String(v48, "<WIN>");
  String::valueOf(*(a2 + 64), v47);
  String::replace(v56, v48, v47, v49);
  String::operator=(v56, v49);
  String::~String(v49);
  String::~String(v47);
  String::~String(v48);
  v30 = **(ChallengeRewardNotification::getRewards(a2) + 8);
  String::String(v45, "<REWARD>");
  GemOfferItem::getItemName(v30, v44);
  String::replace(v56, v45, v44, v46);
  String::operator=(v56, v46);
  String::~String(v46);
  String::~String(v44);
  String::~String(v45);
  if ( *(ChallengeByType + 104) )
  {
    String::String(v42, "<SKIN>");
    v31 = LogicData::getTID(*(ChallengeByType + 104));
    v32 = StringTable::getString(v31);
    StringTable::stripLineBreaks(v32, v41);
    String::replace(v56, v42, v41, v43);
    String::operator=(v56, v43);
    String::~String(v43);
    String::~String(v41);
    String::~String(v42);
  }
  v33 = GUIContainer::getMovieClip(a1);
  TextFieldByName = MovieClip::getTextFieldByName(v33, "txt");
  TextField::setText(TextFieldByName, v56);
  MovieClipHelper::scaleMultilineText(TextFieldByName);
  if ( !*(a2 + 64) )
  {
    MovieClipByName = GUIContainer::getMovieClipByName(a1, "particle_emitter");
    v36 = MovieClip::getMovieClipByName(MovieClipByName, "emitter_placeholder");
    String::String(v67, "confetti_effect");
    EffectByName = LogicDataTables::getEffectByName(v67, 0);
    String::~String(v67);
    Instance = HomeMode::getInstance();
    HomeScreen = HomeMode::getHomeScreen(Instance);
    v40 = HomeScreen::addEffect(HomeScreen, EffectByName, v36, 1);
    *(a1 + 384) = Effect::getEffectId(v40);
  }
  String::~String(v56);
}
// D4DEA8: using guessed type void (__fastcall *off_D4DEA8[2])(QualifiedPopup *__hidden this);
// D4E118: using guessed type __int64 (__fastcall *off_D4E118)(GUIContainer *__hidden this);

//----- (0000000000997838) ----------------------------------------------------
__int64 QualifiedPopup::allowClosingFromModalTapping()
{
  return 0;
}
