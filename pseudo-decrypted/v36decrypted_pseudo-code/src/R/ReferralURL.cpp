//
// Group: ReferralURL
// Total functions: 10
//

//----- (00000000001AB230) ----------------------------------------------------
void __usercall ReferralURL::createClanInvite(unsigned int *a1@<X0>, _QWORD *a2@<X8>)
{
  char *v4; // x21
  __int64 Locale; // x0
  void *Name; // x0
  __int64 v7; // [xsp+0h] [xbp-70h] BYREF
  _BYTE v8[4]; // [xsp+10h] [xbp-60h] BYREF
  _BYTE v9[4]; // [xsp+20h] [xbp-50h] BYREF
  void *v10[2]; // [xsp+30h] [xbp-40h] BYREF

  v10[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  HashTagCodeGenerator::HashTagCodeGenerator(v10);
  v4 = HashTagCodeGenerator::toCode(v10, a1);
  String::substring(v4, 1, v9);
  if ( v4 )
  {
    String::~String(v4);
    ___ZdlPv(v4);
  }
  HashTagCodeGenerator::destruct(v10);
  Locale = StringTable::getLocale();
  Name = LogicData::getName(Locale);
  String::toLowerCase(Name, v8);
  `anonymous namespace'::getReferralExtraParams(&v7);
  LogicVersion::isChinaVersion();
  String::getFormatted("%s/invite/band/%s?tag=%s&token=%s%s", a2);
  String::~String(&v7);
  String::~String(v8);
  String::~String(v9);
}

//----- (00000000001D0A18) ----------------------------------------------------
void __usercall ReferralURL::createFriendInvite(_QWORD *a1@<X8>)
{
  __int64 PlayerAvatar; // x0
  unsigned int *Id; // x21
  char *v4; // x21
  __int64 Locale; // x0
  void *Name; // x0
  __int64 v7; // [xsp+0h] [xbp-70h] BYREF
  _BYTE v8[4]; // [xsp+10h] [xbp-60h] BYREF
  _BYTE v9[4]; // [xsp+20h] [xbp-50h] BYREF
  void *v10[2]; // [xsp+30h] [xbp-40h] BYREF

  v10[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  HomeMode::getInstance();
  PlayerAvatar = HomeMode::getPlayerAvatar();
  Id = LogicClientAvatar::getId(PlayerAvatar);
  HashTagCodeGenerator::HashTagCodeGenerator(v10);
  v4 = HashTagCodeGenerator::toCode(v10, Id);
  String::substring(v4, 1, v9);
  if ( v4 )
  {
    String::~String(v4);
    ___ZdlPv(v4);
  }
  HashTagCodeGenerator::destruct(v10);
  Locale = StringTable::getLocale();
  Name = LogicData::getName(Locale);
  String::toLowerCase(Name, v8);
  `anonymous namespace'::getReferralExtraParams(&v7);
  LogicVersion::isChinaVersion();
  String::getFormatted("%s/invite/friend/%s?tag=%s&token=%s%s", a1);
  String::~String(&v7);
  String::~String(v8);
  String::~String(v9);
}

//----- (0000000000214E44) ----------------------------------------------------
bool ReferralURL::canShareThroughLine()
{
  bool canOpenURL; // w19
  __int64 Locale; // x0
  void *Name; // x19
  _BYTE v4[16]; // [xsp+8h] [xbp-28h] BYREF
  __int64 v5; // [xsp+18h] [xbp-18h]

  v5 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v4, "line://msg/text/");
  canOpenURL = Application::canOpenURL(v4);
  String::~String(v4);
  if ( canOpenURL && (Locale = StringTable::getLocale(), Name = LogicData::getName(Locale), !String::equals(Name, "CN")) )
    return !String::equals(Name, "CNT");
  else
    return 0;
}

//----- (00000000002D9070) ----------------------------------------------------
void __usercall ReferralURL::createClanInviteDeeplink(unsigned int *a1@<X0>, _QWORD *a2@<X8>)
{
  char *v4; // x21
  _BYTE v5[4]; // [xsp+0h] [xbp-50h] BYREF
  void *v6[2]; // [xsp+10h] [xbp-40h] BYREF

  v6[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  HashTagCodeGenerator::HashTagCodeGenerator(v6);
  v4 = HashTagCodeGenerator::toCode(v6, a1);
  String::substring(v4, 1, v5);
  if ( v4 )
  {
    String::~String(v4);
    ___ZdlPv(v4);
  }
  HashTagCodeGenerator::destruct(v6);
  DeeplinkManager::getDeepLinkScheme();
  String::getFormatted("%s://%s?tag=%s&token=%s", a2);
  String::~String(v5);
}

//----- (0000000000355FF4) ----------------------------------------------------
bool __fastcall ReferralURL::isReferralURL(__int64 a1)
{
  return String::startsWith(a1, REFERRAL_LINK_ED)
      || String::startsWith(a1, REFERRAL_LINK)
      || String::startsWith(a1, REFERRAL_LINK_CN);
}
// DF1058: using guessed type char *REFERRAL_LINK_CN;
// DF3E58: using guessed type char *REFERRAL_LINK_ED;
// 10628B0: using guessed type char *REFERRAL_LINK;

//----- (00000000003B16B4) ----------------------------------------------------
void __usercall ReferralURL::createGameRoomInviteDeeplink(char a1@<W1>, int *a2@<X8>)
{
  _QWORD v4[3]; // [xsp+8h] [xbp-38h] BYREF

  v4[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::getFormatted("%s?tag=%s", a2);
  if ( (a1 & 1) != 0 )
  {
    DeeplinkManager::getDeepLinkScheme();
    String::getFormatted("%s://%s", v4);
    String::operator=(a2, v4);
    String::~String(v4);
  }
}

//----- (00000000006FD674) ----------------------------------------------------
void __usercall ReferralURL::createFriendInviteDeeplink(_QWORD *a1@<X8>)
{
  __int64 PlayerAvatar; // x0
  unsigned int *Id; // x21
  char *v4; // x21
  _BYTE v5[4]; // [xsp+0h] [xbp-50h] BYREF
  void *v6[2]; // [xsp+10h] [xbp-40h] BYREF

  v6[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  HomeMode::getInstance();
  PlayerAvatar = HomeMode::getPlayerAvatar();
  Id = LogicClientAvatar::getId(PlayerAvatar);
  HashTagCodeGenerator::HashTagCodeGenerator(v6);
  v4 = HashTagCodeGenerator::toCode(v6, Id);
  String::substring(v4, 1, v5);
  if ( v4 )
  {
    String::~String(v4);
    ___ZdlPv(v4);
  }
  HashTagCodeGenerator::destruct(v6);
  DeeplinkManager::getDeepLinkScheme();
  String::getFormatted("%s://%s?tag=%s&token=%s", a1);
  String::~String(v5);
}

//----- (00000000008BA0F8) ----------------------------------------------------
void __usercall ReferralURL::createGameRoomInvite(_QWORD *a1@<X8>)
{
  __int64 Locale; // x0
  void *Name; // x0
  __int64 v4; // [xsp+8h] [xbp-58h] BYREF
  _BYTE v5[4]; // [xsp+18h] [xbp-48h] BYREF
  __int64 v6; // [xsp+28h] [xbp-38h]

  v6 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Locale = StringTable::getLocale();
  Name = LogicData::getName(Locale);
  String::toLowerCase(Name, v5);
  `anonymous namespace'::getReferralExtraParams(&v4);
  LogicVersion::isChinaVersion();
  String::getFormatted("%s/invite/gameroom/%s?tag=%s%s", a1);
  String::~String(&v4);
  String::~String(v5);
}

//----- (00000000008F1538) ----------------------------------------------------
void __usercall ReferralURL::createLineShareURL(__int64 a1@<X0>, _QWORD *a2@<X8>)
{
  _QWORD v3[3]; // [xsp+8h] [xbp-38h] BYREF

  v3[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  UrlBuilder::urlEncode(a1, v3);
  String::getFormatted("line://msg/text/%s", a2);
  String::~String(v3);
}
// 1068E0C: using guessed type _BYTE lzham::CLZDecompBase::m_lzx_position_base[512];

//----- (000000000091FBB0) ----------------------------------------------------
char *__usercall ReferralURL::getSharedReferralURL@<X0>(__int64 a1@<X8>)
{
  char isChinaVersion; // w0
  char **v3; // x8

  isChinaVersion = LogicVersion::isChinaVersion();
  v3 = &REFERRAL_LINK_CN;
  if ( (isChinaVersion & 1) == 0 )
    v3 = &REFERRAL_LINK;
  return String::String(a1, *v3);
}
// DF1058: using guessed type char *REFERRAL_LINK_CN;
// 10628B0: using guessed type char *REFERRAL_LINK;
