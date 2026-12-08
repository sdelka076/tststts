//
// Group: NewsPageNewsTab
// Total functions: 6
//

//----- (00000000002AC37C) ----------------------------------------------------
__int64 __fastcall NewsPage::NewsTab::getDefaultPageFileName(unsigned int *a1)
{
  __int64 Instance; // x0
  unsigned int v3; // w1
  __int64 v4; // x19
  int v6; // [xsp+0h] [xbp-30h]
  _QWORD v7[3]; // [xsp+8h] [xbp-28h] BYREF

  v7[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Instance = LaserBoxManager::getInstance();
  v3 = *a1;
  v4 = Instance;
  if ( v3 >= 3 )
  {
    String::format(v7, "No LaserBoxManager site for news tab type %d. Fallback to default news site", v6);
    Debugger::warning();
    String::~String(v7);
    v3 = 0;
  }
  return LaserBoxManager::getDefaultPageFileName(v4, v3);
}
// 2AC3BC: variable 'v6' is possibly undefined

//----- (0000000000594B84) ----------------------------------------------------
void __fastcall NewsPage::NewsTab::setUpNotificationClip(__int64 a1, __int64 a2)
{
  float v3; // s0
  __int64 v4; // x0

  *(a1 + 16) = a2;
  if ( a2 )
  {
    v3 = DisplayObject::getX(a2);
    v4 = *(a1 + 16);
    *(a1 + 24) = v3;
    MovieClip::gotoAndStop(v4, "green");
    *(*(a1 + 16) + 8LL) = 0;
  }
  NewsPage::NewsTab::refreshNotification(a1, 1);
}

//----- (000000000072EE74) ----------------------------------------------------
void *__fastcall NewsPage::NewsTab::getTabButtonText(int *a1)
{
  int v1; // w8
  char *v2; // x0
  __int64 Locale; // x0
  void *Name; // x0
  unsigned __int8 v5; // w8

  v1 = *a1;
  if ( *a1 == 2 )
  {
    v2 = "TID_NEWS_TAB_ESPORTS";
    return StringTable::getString(v2);
  }
  if ( v1 == 1 )
  {
    if ( (LogicVersion::isChinaVersion() & 1) != 0 && StringTable::getLocale() )
    {
      Locale = StringTable::getLocale();
      Name = LogicData::getName(Locale);
      if ( String::equals(Name, "CN") )
        v2 = "TID_NEWS_TAB_VIDEOS_LIVESTREAM_CHINA";
      else
        v2 = "TID_NEWS_TAB_COMMUNITY";
    }
    else
    {
      v2 = "TID_NEWS_TAB_VIDEOS";
    }
    return StringTable::getString(v2);
  }
  if ( !v1 )
  {
    v2 = "TID_NEWS_TAB_NEWS";
    return StringTable::getString(v2);
  }
  v5 = atomic_load(&`guard variable for'NewsPage::NewsTab::getTabButtonText(void)::EMPTY_STRING);
  if ( (v5 & 1) == 0 )
  {
    if ( ____cxa_guard_acquire(&`guard variable for'NewsPage::NewsTab::getTabButtonText(void)::EMPTY_STRING) )
    {
      String::String(
        &NewsPage::NewsTab::getTabButtonText(void)const::EMPTY_STRING,
        &str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7634);
      ____cxa_atexit(String::~String, &NewsPage::NewsTab::getTabButtonText(void)const::EMPTY_STRING, &_dso_handle_const);
      ____cxa_guard_release(&`guard variable for'NewsPage::NewsTab::getTabButtonText(void)::EMPTY_STRING);
    }
  }
  return &NewsPage::NewsTab::getTabButtonText(void)const::EMPTY_STRING;
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 11EF090: using guessed type char `guard variable for'NewsPage::NewsTab::getTabButtonText(void)::EMPTY_STRING;

//----- (00000000007B8240) ----------------------------------------------------
__int64 __fastcall NewsPage::NewsTab::getLaserBoxManagerSite(unsigned int *a1)
{
  int v2; // [xsp+0h] [xbp-30h]
  _QWORD v3[3]; // [xsp+8h] [xbp-28h] BYREF

  v3[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *a1 < 3 )
    return *a1;
  String::format(v3, "No LaserBoxManager site for news tab type %d. Fallback to default news site", v2);
  Debugger::warning();
  String::~String(v3);
  return 0;
}
// 7B828C: variable 'v2' is possibly undefined

//----- (00000000008ACBE8) ----------------------------------------------------
void __fastcall NewsPage::NewsTab::refreshNotification(__int64 a1, char a2)
{
  int v4; // w23
  __int64 Instance; // x0
  int NewItemsCount; // w22
  __int64 v7; // x0
  int NotificationTypeMax; // w21
  __int64 v9; // x0
  int v10; // w8
  __int64 v11; // x0
  __int64 v12; // x20
  void *String; // x0
  bool v14; // w8
  const char *v15; // x8
  char *v16; // x1
  int v17; // [xsp+0h] [xbp-50h]
  _QWORD v18[3]; // [xsp+8h] [xbp-48h] BYREF

  v18[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v4 = *a1;
  if ( *a1 >= 3u )
  {
    String::format(v18, "No LaserBoxManager site for news tab type %d. Fallback to default news site", v17);
    Debugger::warning();
    String::~String(v18);
    v4 = 0;
  }
  Instance = LaserBoxManager::getInstance();
  NewItemsCount = LaserBoxManager::getNewItemsCount(Instance, v4);
  v7 = LaserBoxManager::getInstance();
  NotificationTypeMax = LaserBoxManager::getNotificationTypeMax(v7, v4);
  v9 = LaserBoxManager::getInstance();
  v10 = LaserBoxManager::hasLiveEvent(v9, v4) & 1;
  if ( *(a1 + 4) != NewItemsCount || *(a1 + 8) != NotificationTypeMax || *(a1 + 28) != v10 || (a2 & 1) != 0 )
  {
    v11 = *(a1 + 16);
    *(a1 + 4) = NewItemsCount;
    *(a1 + 8) = NotificationTypeMax;
    *(a1 + 28) = v10;
    if ( v11 )
    {
      if ( v10 )
      {
        MovieClip::gotoAndStop(v11, "new");
        DisplayObject::setX(*(a1 + 16), *(a1 + 24) + -15.0);
        v12 = *(a1 + 16);
        String = StringTable::getString("TID_NEWS_NOTIFICATION_LIVE");
        MovieClip::setText(v12, "txt_new", String);
        if ( *(a1 + 28) )
        {
LABEL_10:
          v14 = 1;
LABEL_18:
          *(*(a1 + 16) + 8LL) = v14;
          return;
        }
      }
      else
      {
        v15 = "green";
        if ( NotificationTypeMax == 2 )
          v15 = "attention";
        if ( NotificationTypeMax == 1 )
          v16 = "red";
        else
          v16 = v15;
        MovieClip::gotoAndStop(v11, v16);
        DisplayObject::setX(*(a1 + 16), *(a1 + 24));
        MovieClip::setNumberText(*(a1 + 16), "count_txt", *(a1 + 4), 0);
        if ( *(a1 + 28) )
          goto LABEL_10;
      }
      v14 = *(a1 + 4) > 0;
      goto LABEL_18;
    }
  }
}
// 8ACC30: variable 'v17' is possibly undefined

//----- (00000000008EFE78) ----------------------------------------------------
__int64 __fastcall NewsPage::NewsTab::getNotificationTabOpenPriority(__int64 a1)
{
  if ( *(a1 + 28) )
    return 9999;
  else
    return *(a1 + 8);
}
