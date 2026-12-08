//
// Group: ClanPopup
// Total functions: 18
//

//----- (00000000001A7B20) ----------------------------------------------------
bool __fastcall ClanPopup::isIntroOpen(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 336);
  return v1 && *(v1 + 8) != 0;
}

//----- (0000000000354B5C) ----------------------------------------------------
void __fastcall ClanPopup::closeCustomPopups(__int64 a1)
{
  __int64 v1; // x0

  v1 = *(a1 + 344);
  if ( v1 )
    AllianceInfo::closeCustomPopovers(v1);
}

//----- (000000000035AEBC) ----------------------------------------------------
__int64 __fastcall ClanPopup::backButtonPressed(__int64 a1)
{
  return (*(*a1 + 392LL))(a1);
}

//----- (0000000000367170) ----------------------------------------------------
__int64 __fastcall ClanPopup::touchPressed(__int64 a1, __int64 a2)
{
  __int64 Instance; // x0

  Instance = HomeMode::getInstance();
  HomeMode::closeCustomPopovers(Instance, 0);
  (*(*a1 + 536LL))(a1);
  PopupBase::touchPressed(a1, a2);
  return 1;
}

//----- (00000000003E97B0) ----------------------------------------------------
void __fastcall ClanPopup::setAllianceFullEntry(__int64 a1, void *a2)
{
  __int64 v3; // x21
  __int64 AllianceHeaderEntry; // x0
  _DWORD *AllianceId; // x0
  std::__shared_weak_count *v7; // x20
  unsigned __int64 *v8; // x8
  unsigned __int64 v9; // x9
  std::__shared_weak_count *v10; // x20
  unsigned __int64 *v11; // x8
  unsigned __int64 v12; // x9
  _QWORD v13[11]; // [xsp+8h] [xbp-B8h] BYREF
  unsigned __int64 *v14; // [xsp+60h] [xbp-60h]
  unsigned __int64 *v15; // [xsp+70h] [xbp-50h]
  __int64 v16; // [xsp+98h] [xbp-28h]

  v16 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v3 = *(a1 + 344);
  if ( v3 )
  {
    AllianceHeaderEntry = AllianceFullEntry::getAllianceHeaderEntry(a2);
    AllianceId = AllianceHeaderEntry::getAllianceId(AllianceHeaderEntry);
    if ( AllianceInfo::isForAllianceId(v3, AllianceId) )
    {
      AllianceDataMessage::AllianceDataMessage(v13);
      AllianceDataMessage::setAllianceFullEntry(v13, a2);
      (*(**(a1 + 344) + 416LL))(*(a1 + 344), v13);
      AllianceDataMessage::removeAllianceFullEntry(v13);
      AllianceDataMessage::destruct(v13);
      v7 = v15;
      v13[0] = off_D22E28;
      v13[9] = off_D78020;
      v13[2] = off_D5C468;
      if ( v15 )
      {
        v8 = v15 + 1;
        do
          v9 = __ldaxr(v8);
        while ( __stlxr(v9 - 1, v8) );
        if ( !v9 )
        {
          (*(*v7 + 16LL))(v7);
          ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v7);
        }
      }
      v10 = v14;
      if ( v14 )
      {
        v11 = v14 + 1;
        do
          v12 = __ldaxr(v11);
        while ( __stlxr(v12 - 1, v11) );
        if ( !v12 )
        {
          (*(*v10 + 16LL))(v10);
          ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v10);
        }
      }
    }
  }
  if ( a2 )
  {
    AllianceFullEntry::destruct(a2);
    ___ZdlPv(a2);
  }
}
// D22E28: using guessed type void (__fastcall *off_D22E28[2])(PiranhaMessage *__hidden this);
// D5C468: using guessed type void (__fastcall *off_D5C468[2])(ByteStream *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

//----- (000000000056B310) ----------------------------------------------------
__int64 __fastcall ClanPopup::onMessage(__int64 a1, __int64 a2)
{
  __int64 Popup; // x0
  __int64 result; // x0

  if ( AllianceManager::getPopup() )
  {
    Popup = AllianceManager::getPopup();
    AlliancePopup::setData(Popup, a2);
  }
  result = *(a1 + 344);
  if ( result )
    return (*(*result + 416LL))(result, a2);
  return result;
}

//----- (00000000005D631C) ----------------------------------------------------
__int64 *__fastcall ClanPopup::setJoinableAlliances(__int64 a1, __int64 a2)
{
  __int64 *result; // x0

  result = *(a1 + 336);
  if ( result )
    return AllianceIntro::setData(result, a2);
  return result;
}

//----- (00000000005D6E88) ----------------------------------------------------
_BYTE *__fastcall ClanPopup::update(__int64 a1, long double a2)
{
  _BYTE *v4; // x0
  _BYTE *result; // x0

  PopupBase::update(a1, *&a2);
  v4 = *(a1 + 336);
  if ( v4 && v4[8] )
    (*(*v4 + 360LL))(v4, a2);
  result = *(a1 + 344);
  if ( result )
  {
    if ( result[8] )
      return (*(*result + 360LL))(result, a2);
  }
  return result;
}

//----- (00000000005E2088) ----------------------------------------------------
__int64 ClanPopup::isStreamOpen()
{
  return 0;
}

//----- (000000000063F2D8) ----------------------------------------------------
// Alternative name is '_ZN9ClanPopupC1Ev'
void __fastcall ClanPopup::ClanPopup(ClanPopup *a1)
{
  float v2; // s1
  void *String; // x0
  __int64 v4; // x0
  _BYTE v5[16]; // [xsp+8h] [xbp-88h] BYREF
  _DWORD v6[4]; // [xsp+18h] [xbp-78h] BYREF
  _BYTE v7[16]; // [xsp+28h] [xbp-68h] BYREF
  _BYTE v8[16]; // [xsp+38h] [xbp-58h] BYREF
  _BYTE v9[16]; // [xsp+48h] [xbp-48h] BYREF
  _BYTE v10[16]; // [xsp+58h] [xbp-38h] BYREF
  __int64 v11; // [xsp+68h] [xbp-28h]

  v11 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v10, "sc/ui.sc");
  String::String(v9, "screen_area");
  String::String(v8, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8308);
  String::String(v7, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8308);
  String::String(v6, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8308);
  PopupBase::PopupBase(a1, v10, v9, 1, 0, v8, v7, v6);
  String::~String(v6);
  String::~String(v7);
  String::~String(v8);
  String::~String(v9);
  String::~String(v10);
  *a1 = off_D240F8;
  *(a1 + 42) = 0;
  *(a1 + 43) = 0;
  *(a1 + 12) = &off_D24358;
  v2 = 0.1;
  if ( *(Stage::sm_pInstance + 324) != 0.0 )
    v2 = *(Stage::sm_pInstance + 324);
  DisplayObject::setX(
    a1,
    (*(Stage::sm_pInstance + 484) - ((*(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60)) / v2)) * 0.5);
  (*(*a1 + 584LL))(a1);
  String = StringTable::getString("TID_CLAN_POPUP_TITLE");
  String::String(v5, String);
  v4 = *(a1 + 26);
  if ( v4 )
    MovieClip::setText(v4, "title_txt", v5);
  ClanPopup::refresh(a1);
  String::~String(v5);
}
// 5E2DFC: using guessed type _QWORD ClanPopup::refresh(ClanPopup *__hidden this);
// D240F8: using guessed type void (__fastcall *off_D240F8[2])(ClanPopup *__hidden this);
// D24358: using guessed type __int64 (__fastcall *off_D24358)(GUIContainer *__hidden this);
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (000000000066C894) ----------------------------------------------------
__int64 __fastcall ClanPopup::buttonClicked(_QWORD *a1, __int64 a2)
{
  __int64 Instance; // x0
  __int64 HomeScreen; // x0
  __int64 v6; // x0
  __int64 result; // x0
  __int64 (__fastcall *v8)(_QWORD *); // x1

  Instance = HomeMode::getInstance();
  HomeScreen = HomeMode::getHomeScreen(Instance);
  HomeScreen::closeCustomPopovers(HomeScreen, 0);
  v6 = GUI::getInstance();
  result = GUI::fadeOutPopover(v6);
  if ( a1[23] == a2 )
  {
    v8 = *(*a1 + 392LL);
    return v8(a1);
  }
  if ( a1[24] == a2 )
  {
    v8 = *(*a1 + 456LL);
    return v8(a1);
  }
  if ( a1[25] == a2 )
  {
    v8 = *(*a1 + 464LL);
    return v8(a1);
  }
  return result;
}

//----- (0000000000766598) ----------------------------------------------------
// Alternative name is '_ZN9ClanPopupD1Ev'
double __fastcall ClanPopup::~ClanPopup(_QWORD *a1)
{
  __int64 v2; // x0
  __int64 v3; // x0

  v2 = a1[42];
  *a1 = off_D240F8;
  a1[12] = &off_D24358;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = a1[43];
  a1[42] = 0;
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  a1[42] = 0;
  a1[43] = 0;
  return PopupBase::~PopupBase(a1);
}
// D240F8: using guessed type void (__fastcall *off_D240F8[2])(ClanPopup *__hidden this);
// D24358: using guessed type __int64 (__fastcall *off_D24358)(GUIContainer *__hidden this);

//----- (00000000007F0DD8) ----------------------------------------------------
__int64 ClanPopup::getGreenNotificationCount()
{
  __int64 result; // x0

  result = AllianceStream::getInstance();
  if ( result )
  {
    if ( *(AllianceStream::getInstance() + 144) )
      return *(*(AllianceStream::getInstance() + 144) + 104LL);
    else
      return 0;
  }
  return result;
}

//----- (00000000008E4298) ----------------------------------------------------
void __fastcall ClanPopup::~ClanPopup(_QWORD *a1)
{
  __int64 v2; // x0
  __int64 v3; // x0

  v2 = a1[42];
  *a1 = off_D240F8;
  a1[12] = &off_D24358;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = a1[43];
  a1[42] = 0;
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  a1[42] = 0;
  a1[43] = 0;
  PopupBase::~PopupBase(a1);
  ___ZdlPv(a1);
}
// D240F8: using guessed type void (__fastcall *off_D240F8[2])(ClanPopup *__hidden this);
// D24358: using guessed type __int64 (__fastcall *off_D24358)(GUIContainer *__hidden this);

//----- (000000000091697C) ----------------------------------------------------
bool __fastcall ClanPopup::isInfoOpen(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 344);
  return v1 && *(v1 + 8) != 0;
}

//----- (0000000000940E2C) ----------------------------------------------------
__int64 __fastcall ClanPopup::touchReleased(__int64 a1, __int64 a2)
{
  PopupBase::touchReleased(a1, a2);
  return 1;
}

//----- (000000000095B968) ----------------------------------------------------
__int64 ClanPopup::getNotificationCount()
{
  return 0;
}

//----- (0000000000A3CFC4) ----------------------------------------------------
__int64 ClanPopup::getPopupType()
{
  return 88;
}
