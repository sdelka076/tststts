//
// Group: EsportTournamentsPopup
// Total functions: 19
//

//----- (00000000001B6B08) ----------------------------------------------------
void __fastcall EsportTournamentsPopup::~EsportTournamentsPopup(_QWORD *a1)
{
  __int64 v2; // x0

  v2 = a1[43];
  *a1 = off_D302D0;
  a1[12] = &off_D30538;
  a1[42] = &off_D30558;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  a1[43] = 0;
  PopupBase::~PopupBase(a1);
  ___ZdlPv(a1);
}
// D302D0: using guessed type void (__fastcall *off_D302D0[2])(EsportTournamentsPopup *__hidden this);
// D30538: using guessed type __int64 (__fastcall *off_D30538)(GUIContainer *__hidden this);
// D30558: using guessed type __int64 (__fastcall *off_D30558)(EsportTournamentsPopup *__hidden this, const String *);

//----- (00000000001CD408) ----------------------------------------------------
__int64 EsportTournamentsPopup::getRedNotificationCount()
{
  __int64 Locale; // x0
  __int64 result; // x0
  bool v2; // zf
  __int64 PlayerData; // x0
  int v4; // w19
  __int64 Instance; // x0

  Locale = StringTable::getLocale();
  if ( Locale )
  {
    if ( *LogicLocaleData::getLaserboxEsportsHubUrl(Locale) )
      goto LABEL_3;
    return 0;
  }
  if ( !EsportTournamentsPopup::EMPTY_STRING )
    return 0;
LABEL_3:
  result = HomeMode::getConfData();
  if ( !result )
    return result;
  if ( LogicConfData::getIntValue(result, 10042) != 1 )
    return 0;
  result = HomeMode::getPlayerData();
  if ( result )
  {
    v2 = LogicDailyData::getIntValue(result, 18, 0) == 1;
    result = 0;
    if ( v2 )
    {
      result = HomeMode::getInstance();
      if ( result )
      {
        if ( *(HomeMode::getInstance() + 48) )
        {
          PlayerData = HomeMode::getPlayerData();
          if ( PlayerData )
          {
            v4 = *(PlayerData + 408);
            Instance = HomeMode::getInstance();
            if ( LogicHomeMode::getServerTimeInSecondsSinceEpoch(*(Instance + 48), 0) < v4 )
              return 0xFFFFFFFFLL;
          }
        }
        return 0;
      }
    }
  }
  return result;
}
// 11F6A70: using guessed type int EsportTournamentsPopup::EMPTY_STRING;

//----- (000000000023F904) ----------------------------------------------------
__int64 __fastcall EsportTournamentsPopup::systemTeamInviteAccepted(__int64 a1)
{
  return (*(*a1 + 392LL))(a1);
}

//----- (00000000002C6634) ----------------------------------------------------
void __fastcall EsportTournamentsPopup::goToCustomPage(__int64 a1, _DWORD *a2)
{
  __int64 Locale; // x0
  int *LaserboxEsportsHubUrl; // x1
  int IndexOf; // w0
  int v7; // w22
  int *v8; // x21
  __int64 v9; // x21
  _QWORD v10[2]; // [xsp+8h] [xbp-78h] BYREF
  _QWORD v11[2]; // [xsp+18h] [xbp-68h] BYREF
  _BYTE v12[16]; // [xsp+28h] [xbp-58h] BYREF
  signed int v13[4]; // [xsp+38h] [xbp-48h] BYREF
  __int64 v14; // [xsp+48h] [xbp-38h]

  v14 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Locale = StringTable::getLocale();
  if ( Locale )
    LaserboxEsportsHubUrl = LogicLocaleData::getLaserboxEsportsHubUrl(Locale);
  else
    LaserboxEsportsHubUrl = &EsportTournamentsPopup::EMPTY_STRING;
  String::String(v13, LaserboxEsportsHubUrl);
  if ( !String::endsWith(v13, "/") )
  {
    IndexOf = String::lastIndexOf(v13, "/");
    if ( (IndexOf & 0x80000000) == 0
      && ((v7 = IndexOf, String::endsWith(v13, ".html")) || String::endsWith(v13, ".htm")) )
    {
      v8 = v12;
      String::substring(v13, 0, v7 + 1, v12);
    }
    else
    {
      v8 = v11;
      operator+(v13, "/", v11);
    }
    String::operator=(v13, v8);
    String::~String(v8);
  }
  v9 = *(a1 + 344);
  operator+(v13, a2, v10);
  EsportTournamentsWebView::goTo(v9, v10);
  String::~String(v10);
  EsportTournamentsWebView::show(*(a1 + 344));
  String::~String(v13);
}
// 11F6A70: using guessed type int EsportTournamentsPopup::EMPTY_STRING;

//----- (0000000000329AAC) ----------------------------------------------------
__int64 EsportTournamentsPopup::clearNotification()
{
  __int64 result; // x0
  __int64 Instance; // x19
  _QWORD *v2; // x20

  result = HomeMode::getInstance();
  if ( result )
  {
    Instance = HomeMode::getInstance();
    v2 = ___Znwm(0x20u);
    LogicClearESportsHubNotificationCommand::LogicClearESportsHubNotificationCommand(v2);
    return HomeMode::addCommand(Instance, v2);
  }
  return result;
}

//----- (00000000003AE96C) ----------------------------------------------------
// Alternative name is '_ZN22EsportTournamentsPopupD1Ev'
double __fastcall EsportTournamentsPopup::~EsportTournamentsPopup(_QWORD *a1)
{
  __int64 v2; // x0

  v2 = a1[43];
  *a1 = off_D302D0;
  a1[12] = &off_D30538;
  a1[42] = &off_D30558;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  a1[43] = 0;
  return PopupBase::~PopupBase(a1);
}
// D302D0: using guessed type void (__fastcall *off_D302D0[2])(EsportTournamentsPopup *__hidden this);
// D30538: using guessed type __int64 (__fastcall *off_D30538)(GUIContainer *__hidden this);
// D30558: using guessed type __int64 (__fastcall *off_D30558)(EsportTournamentsPopup *__hidden this, const String *);

//----- (0000000000469D84) ----------------------------------------------------
void __fastcall EsportTournamentsPopup::backButtonPressed(__int64 *a1)
{
  __int64 v2; // x0

  v2 = a1[43];
  if ( v2 && EsportTournamentsWebView::canGoBack(v2) )
    EsportTournamentsWebView::goBack(a1[43]);
  else
    (*(*a1 + 392))(a1);
}

//----- (00000000005E2FCC) ----------------------------------------------------
__int64 __fastcall EsportTournamentsPopup::touchPressed(__int64 a1, __int64 a2)
{
  __int64 Instance; // x0

  if ( HomeMode::getInstance() )
  {
    Instance = HomeMode::getInstance();
    HomeMode::closeCustomPopovers(Instance, 0);
  }
  return PopupBase::touchPressed(a1, a2);
}

//----- (0000000000613F10) ----------------------------------------------------
void *EsportTournamentsPopup::getDefaultTitle()
{
  return StringTable::getString("TID_ESPORT_TOURNAMENTS_POPUP_TITLE");
}

//----- (0000000000631F74) ----------------------------------------------------
void __fastcall EsportTournamentsPopup::setCustomTitleFromWebview(__int64 a1, _DWORD *String)
{
  __int64 v2; // x0
  __int64 TextFieldByName; // x0
  __int64 v5; // x20
  __int64 Font; // x0
  __int64 v7; // x21
  char v8; // w0

  v2 = *(a1 + 208);
  if ( v2 )
  {
    TextFieldByName = MovieClip::getTextFieldByName(v2, "title_txt");
    if ( TextFieldByName )
    {
      v5 = TextFieldByName;
      Font = TextField::getFont(TextFieldByName);
      if ( (*String - 1) > 0x27
        || (v7 = Font, (String::contains(String, "\\") & 1) != 0)
        || (String::contains(String, "\n") & 1) != 0
        || (v8 = String::contains(String, "\t"), !v7)
        || (v8 & 1) != 0
        || ((*(*v7 + 24LL))(v7, String) & 1) == 0 )
      {
        String = StringTable::getString("TID_ESPORT_TOURNAMENTS_POPUP_TITLE");
      }
      TextField::setText(v5, String);
    }
  }
}

//----- (00000000006960FC) ----------------------------------------------------
__int64 EsportTournamentsPopup::isEsportsHubAvailable()
{
  __int64 Locale; // x0
  __int64 result; // x0

  Locale = StringTable::getLocale();
  if ( Locale )
  {
    if ( !*LogicLocaleData::getLaserboxEsportsHubUrl(Locale) )
      return 0;
  }
  else if ( !EsportTournamentsPopup::EMPTY_STRING )
  {
    return 0;
  }
  result = HomeMode::getConfData();
  if ( !result )
    return result;
  if ( LogicConfData::getIntValue(result, 10042) != 1 )
    return 0;
  result = HomeMode::getPlayerData();
  if ( result )
    return LogicDailyData::getIntValue(result, 18, 0) == 1;
  return result;
}
// 11F6A70: using guessed type int EsportTournamentsPopup::EMPTY_STRING;

//----- (0000000000897EA8) ----------------------------------------------------
void __fastcall EsportTournamentsPopup::refreshJWT(__int64 a1)
{
  __int64 v1; // x0

  v1 = *(a1 + 344);
  if ( v1 )
    EsportTournamentsWebView::handleSendJWTParam(v1);
}

//----- (0000000000899848) ----------------------------------------------------
__int64 EsportTournamentsPopup::getGreenNotificationCount()
{
  __int64 Locale; // x0
  __int64 ConfData; // x0
  __int64 PlayerData; // x0

  Locale = StringTable::getLocale();
  if ( Locale )
  {
    if ( !*LogicLocaleData::getLaserboxEsportsHubUrl(Locale) )
      return 0;
  }
  else if ( !EsportTournamentsPopup::EMPTY_STRING )
  {
    return 0;
  }
  ConfData = HomeMode::getConfData();
  if ( ConfData )
  {
    if ( LogicConfData::getIntValue(ConfData, 10042) == 1 )
    {
      PlayerData = HomeMode::getPlayerData();
      if ( PlayerData )
        LogicDailyData::getIntValue(PlayerData, 18, 0);
    }
  }
  return 0;
}
// 11F6A70: using guessed type int EsportTournamentsPopup::EMPTY_STRING;

//----- (00000000008A48E4) ----------------------------------------------------
__int64 __fastcall EsportTournamentsPopup::getTitleTextField(__int64 a1)
{
  __int64 result; // x0

  result = *(a1 + 208);
  if ( result )
    return MovieClip::getTextFieldByName(result, "title_txt");
  return result;
}

//----- (0000000000928AF0) ----------------------------------------------------
int *EsportTournamentsPopup::getLandingPage()
{
  __int64 Locale; // x0

  Locale = StringTable::getLocale();
  if ( Locale )
    return LogicLocaleData::getLaserboxEsportsHubUrl(Locale);
  else
    return &EsportTournamentsPopup::EMPTY_STRING;
}
// 11F6A70: using guessed type int EsportTournamentsPopup::EMPTY_STRING;

//----- (000000000092B71C) ----------------------------------------------------
__int64 __fastcall EsportTournamentsPopup::update(__int64 a1, long double a2)
{
  __int64 result; // x0

  PopupBase::update(a1, *&a2);
  result = (*(**(a1 + 344) + 288LL))(*(a1 + 344), a2);
  *(*(a1 + 344) + 8LL) = 1;
  return result;
}

//----- (000000000093C8E4) ----------------------------------------------------
_QWORD *__fastcall EsportTournamentsPopup::buttonClicked(_QWORD *result, __int64 a2)
{
  if ( result[23] == a2 )
    return (*(*result + 392LL))(result);
  if ( result[24] == a2 )
    return (*(*result + 456LL))(result);
  if ( result[25] == a2 )
    return (*(*result + 464LL))(result);
  return result;
}

//----- (00000000009C99F4) ----------------------------------------------------
__int64 EsportTournamentsPopup::getPopupType()
{
  return 111;
}

//----- (00000000009F72F8) ----------------------------------------------------
__int64 EsportTournamentsPopup::showOnlinePlayers()
{
  return 0;
}
