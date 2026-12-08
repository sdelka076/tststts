//
// Group: Friend
// Total functions: 36
//

//----- (0000000000190534) ----------------------------------------------------
__int64 __fastcall Friend::setAllianceRank(__int64 result, int a2)
{
  *(result + 240) = a2;
  return result;
}

//----- (00000000001B6E28) ----------------------------------------------------
void __fastcall Friend::setAllianceId(__int64 a1, __int64 a2)
{
  void *v3; // x0

  v3 = *(a1 + 208);
  if ( v3 )
    ___ZdlPv(v3);
  *(a1 + 208) = a2;
}

//----- (0000000000229DF4) ----------------------------------------------------
__int64 __fastcall Friend::setSupercellId(__int64 a1, __int64 a2)
{
  return String::operator=(a1 + 184, a2);
}

//----- (000000000022F6DC) ----------------------------------------------------
__int64 __fastcall Friend::setAllianceName(__int64 a1, __int64 a2)
{
  return String::operator=(a1 + 216, a2);
}

//----- (0000000000278464) ----------------------------------------------------
__int64 __fastcall Friend::clone(__int64 a1)
{
  __int64 v2; // x19
  _QWORD *v3; // x21
  _QWORD *v4; // x0
  _QWORD *v5; // x21
  unsigned int *v6; // x0
  __int64 v7; // x20
  void *v8; // x21

  v2 = ___Znwm(0x120u);
  Friend::Friend(v2);
  *(v2 + 24) = *(a1 + 24);
  *(v2 + 25) = *(a1 + 25);
  *(v2 + 26) = *(a1 + 26);
  *(v2 + 29) = *(a1 + 29);
  *(v2 + 28) = *(a1 + 28);
  *(v2 + 27) = *(a1 + 27);
  String::operator=(v2 + 32, a1 + 32);
  String::operator=(v2 + 48, a1 + 48);
  v3 = LogicLong::clone(*(a1 + 64));
  if ( *(v2 + 64) )
    ___ZdlPv(*(v2 + 64));
  *(v2 + 64) = v3;
  String::operator=(v2 + 88, a1 + 88);
  Friend::setFullName(v2, a1 + 104);
  *(v2 + 30) = *(a1 + 30);
  *(v2 + 200) = *(a1 + 200);
  String::operator=(v2 + 8, a1 + 8);
  String::operator=(v2 + 72, a1 + 72);
  String::operator=(v2 + 152, a1 + 152);
  String::operator=(v2 + 168, a1 + 168);
  String::operator=(v2 + 184, a1 + 184);
  *(v2 + 244) = *(a1 + 244);
  String::operator=(v2 + 136, a1 + 136);
  *(v2 + 260) = *(a1 + 260);
  *(v2 + 280) = *(a1 + 280);
  v4 = *(a1 + 208);
  if ( v4 )
  {
    v5 = LogicLong::clone(v4);
    if ( *(v2 + 208) )
      ___ZdlPv(*(v2 + 208));
    *(v2 + 208) = v5;
    *(v2 + 232) = *(a1 + 232);
    *(v2 + 240) = *(a1 + 240);
    String::operator=(v2 + 216, a1 + 216);
    *(v2 + 236) = *(a1 + 236);
  }
  v6 = *(a1 + 272);
  if ( v6 )
  {
    v7 = PlayerDisplayData::clone(v6);
    if ( *(v2 + 272) )
    {
      PlayerDisplayData::destruct(*(v2 + 272));
      v8 = *(v2 + 272);
      if ( v8 )
      {
        String::~String(*(v2 + 272));
        ___ZdlPv(v8);
      }
      *(v2 + 272) = 0;
    }
    *(v2 + 272) = v7;
  }
  return v2;
}

//----- (00000000002C0DF0) ----------------------------------------------------
__int64 __fastcall Friend::setTencentId(__int64 a1, __int64 a2)
{
  return String::operator=(a1 + 136, a2);
}

//----- (000000000042B824) ----------------------------------------------------
__int64 __fastcall Friend::setOwnerIsOnline(__int64 result, char a2)
{
  *(result + 30) = a2 & 1;
  return result;
}

//----- (000000000052DB48) ----------------------------------------------------
// Alternative name is '_ZN6FriendC1Ev'
void __fastcall Friend::Friend(_QWORD *a1)
{
  _BYTE v2[16]; // [xsp+8h] [xbp-28h] BYREF
  __int64 v3; // [xsp+18h] [xbp-18h]

  v3 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  *a1 = off_D72F58;
  String::String(a1 + 1);
  String::String(a1 + 4);
  String::String(a1 + 6);
  String::String(a1 + 9);
  String::String(a1 + 11);
  String::String(a1 + 13);
  String::String(a1 + 15);
  String::String(a1 + 17);
  String::String(a1 + 19);
  String::String(a1 + 21);
  String::String(a1 + 23);
  String::String(a1 + 27);
  Friend::initializeMembers(a1);
  String::String(v2, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1000);
  a1[34] = LogicDataTables::createDefaultDisplayData(v2);
  String::~String(v2);
}
// D72F58: using guessed type void (__fastcall *off_D72F58[2])(Friend *__hidden this);

//----- (0000000000535734) ----------------------------------------------------
void __fastcall Friend::setAvatarId(__int64 a1, __int64 a2)
{
  void *v3; // x0

  v3 = *(a1 + 64);
  if ( v3 )
    ___ZdlPv(v3);
  *(a1 + 64) = a2;
}

//----- (000000000053BCD0) ----------------------------------------------------
void __fastcall Friend::setDisplayData(__int64 a1, __int64 a2)
{
  __int64 v3; // x0
  void *v5; // x21

  v3 = *(a1 + 272);
  if ( v3 )
  {
    PlayerDisplayData::destruct(v3);
    v5 = *(a1 + 272);
    if ( v5 )
    {
      String::~String(*(a1 + 272));
      ___ZdlPv(v5);
    }
    *(a1 + 272) = 0;
  }
  *(a1 + 272) = a2;
}

//----- (0000000000562C64) ----------------------------------------------------
void __fastcall Friend::initFromFriendEntry(__int64 a1, __int64 a2)
{
  _QWORD *AvatarId; // x0
  __int64 GamecenterId; // x0
  __int64 FacebookId; // x0
  __int64 TencentId; // x0
  __int64 KakaoId; // x0
  __int64 LineId; // x0
  __int64 SupercellId; // x0
  _QWORD *AllianceId; // x0
  __int64 AllianceName; // x0
  int FriendReasonDetails; // w0
  int v14; // w9
  int v15; // w8
  unsigned int *v16; // x0
  __int64 v17; // x20
  void *v18; // x21

  *(a1 + 244) = FriendEntry::getFriendState(a2);
  AvatarId = FriendEntry::getAvatarId(a2);
  *(a1 + 64) = LogicLong::clone(AvatarId);
  if ( FriendEntry::getGamecenterId(a2) )
  {
    GamecenterId = FriendEntry::getGamecenterId(a2);
    String::operator=(a1 + 8, GamecenterId);
  }
  if ( FriendEntry::getFacebookId(a2) )
  {
    FacebookId = FriendEntry::getFacebookId(a2);
    String::operator=(a1 + 72, FacebookId);
  }
  if ( FriendEntry::getTencentId(a2) )
  {
    TencentId = FriendEntry::getTencentId(a2);
    String::operator=(a1 + 136, TencentId);
  }
  if ( FriendEntry::getKakaoId(a2) )
  {
    KakaoId = FriendEntry::getKakaoId(a2);
    String::operator=(a1 + 152, KakaoId);
  }
  if ( FriendEntry::getLineId(a2) )
  {
    LineId = FriendEntry::getLineId(a2);
    String::operator=(a1 + 168, LineId);
  }
  if ( FriendEntry::getSupercellId(a2) )
  {
    SupercellId = FriendEntry::getSupercellId(a2);
    String::operator=(a1 + 184, SupercellId);
  }
  *(a1 + 200) = FriendEntry::getScore(a2);
  *(a1 + 248) = FriendEntry::getAgeSeconds(a2);
  if ( FriendEntry::getAllianceId(a2) )
  {
    AllianceId = FriendEntry::getAllianceId(a2);
    *(a1 + 208) = LogicLong::clone(AllianceId);
    if ( FriendEntry::getAllianceName(a2) )
    {
      AllianceName = FriendEntry::getAllianceName(a2);
      String::operator=(a1 + 216, AllianceName);
    }
    *(a1 + 240) = FriendEntry::getAllianceRole(a2);
    *(a1 + 236) = FriendEntry::getAllianceExpLevel(a2);
    *(a1 + 232) = FriendEntry::getAllianceBadgeData(a2);
  }
  *(a1 + 252) = FriendEntry::getFriendReason(a2);
  FriendReasonDetails = FriendEntry::getFriendReasonDetails(a2);
  v14 = *(a1 + 260);
  *(a1 + 256) = FriendReasonDetails;
  v15 = *(a2 + 76);
  if ( v14 == -1 || v15 < v14 )
    *(a1 + 260) = v15;
  *(a1 + 264) = *(a2 + 80);
  v16 = *(a2 + 144);
  if ( v16 )
  {
    v17 = PlayerDisplayData::clone(v16);
    if ( *(a1 + 272) )
    {
      PlayerDisplayData::destruct(*(a1 + 272));
      v18 = *(a1 + 272);
      if ( v18 )
      {
        String::~String(*(a1 + 272));
        ___ZdlPv(v18);
      }
      *(a1 + 272) = 0;
    }
    *(a1 + 272) = v17;
  }
}

//----- (000000000056C3E4) ----------------------------------------------------
__int64 __fastcall Friend::setLoadedFromFacebook(__int64 result, char a2)
{
  *(result + 25) = a2 & 1;
  return result;
}

//----- (0000000000582768) ----------------------------------------------------
__int64 Friend::canAttack()
{
  return 0;
}

//----- (0000000000603450) ----------------------------------------------------
__int64 __fastcall Friend::isNew(__int64 a1)
{
  __int64 result; // x0
  int v3; // w19

  result = HomeMode::getInstance();
  if ( result )
  {
    HomeMode::getInstance();
    result = HomeMode::getPlayerAvatar();
    if ( result )
    {
      v3 = *(a1 + 248);
      HomeMode::getInstance();
      HomeMode::getPlayerAvatar();
      return v3 < LogicClientAvatar::getFriendsListLastOpenedTime();
    }
  }
  return result;
}

//----- (0000000000608F04) ----------------------------------------------------
__int64 __fastcall Friend::setFacebookId(__int64 a1, __int64 a2)
{
  return String::operator=(a1 + 72, a2);
}

//----- (0000000000663230) ----------------------------------------------------
__int64 __fastcall Friend::setLoadedFromScid(__int64 result, char a2)
{
  *(result + 29) = a2 & 1;
  return result;
}

//----- (0000000000672EF8) ----------------------------------------------------
__int64 __fastcall Friend::setLoadedFromGamecenter(__int64 result, char a2)
{
  *(result + 24) = a2 & 1;
  return result;
}

//----- (0000000000693210) ----------------------------------------------------
// Alternative name is '_ZN6FriendD1Ev'
void __fastcall Friend::~Friend(_QWORD *a1)
{
  void *v2; // x0
  void *v3; // x0
  __int64 v4; // x0
  void *v5; // x20

  v2 = a1[26];
  *a1 = off_D72F58;
  if ( v2 )
    ___ZdlPv(v2);
  v3 = a1[8];
  if ( v3 )
    ___ZdlPv(v3);
  v4 = a1[34];
  if ( v4 )
  {
    PlayerDisplayData::destruct(v4);
    v5 = a1[34];
    if ( v5 )
    {
      String::~String(a1[34]);
      ___ZdlPv(v5);
    }
    a1[34] = 0;
  }
  Friend::initializeMembers(a1);
  String::~String((a1 + 27));
  String::~String((a1 + 23));
  String::~String((a1 + 21));
  String::~String((a1 + 19));
  String::~String((a1 + 17));
  String::~String((a1 + 15));
  String::~String((a1 + 13));
  String::~String((a1 + 11));
  String::~String((a1 + 9));
  String::~String((a1 + 6));
  String::~String((a1 + 4));
  String::~String((a1 + 1));
}
// D72F58: using guessed type void (__fastcall *off_D72F58[2])(Friend *__hidden this);

//----- (00000000006D4970) ----------------------------------------------------
void __fastcall Friend::setFullName(__int64 a1, __int64 a2)
{
  char *v2; // x20
  int v4; // w0
  int *v5; // x0
  int v6[4]; // [xsp+8h] [xbp-58h] BYREF
  _BYTE v7[16]; // [xsp+18h] [xbp-48h] BYREF
  _QWORD v8[3]; // [xsp+28h] [xbp-38h] BYREF

  v2 = (a1 + 104);
  v8[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::operator=(a1 + 104, a2);
  if ( *(a1 + 104) )
  {
    v4 = String::indexOf(v2, " ");
    if ( v4 < 1 || *v2 <= v4 + 2 )
    {
      String::trim(v2, v6);
      String::operator=((a1 + 120), v6);
      v5 = v6;
    }
    else
    {
      String::substring(v2, 0, v4 + 2, v7);
      operator+(v7, ".", v8);
      String::operator=((a1 + 120), v8);
      String::~String(v8);
      v5 = v7;
    }
    String::~String(v5);
  }
}

//----- (00000000006DBEF8) ----------------------------------------------------
__int64 __fastcall Friend::setKakaoId(__int64 a1, __int64 a2)
{
  return String::operator=(a1 + 152, a2);
}

//----- (00000000006FF818) ----------------------------------------------------
__int64 __fastcall Friend::setLineId(__int64 a1, __int64 a2)
{
  return String::operator=(a1 + 168, a2);
}

//----- (00000000007128D4) ----------------------------------------------------
__int64 __fastcall Friend::setAllianceExpLevel(__int64 result, int a2)
{
  *(result + 236) = a2;
  return result;
}

//----- (0000000000744674) ----------------------------------------------------
__int64 __fastcall Friend::setProfileImageId(__int64 a1, __int64 a2)
{
  return String::operator=(a1 + 48, a2);
}

//----- (000000000074C46C) ----------------------------------------------------
__int64 __fastcall Friend::setFriendState(__int64 result, int a2)
{
  *(result + 244) = a2;
  return result;
}

//----- (000000000074E940) ----------------------------------------------------
__int64 __fastcall Friend::setProfilePictureURL(__int64 a1, __int64 a2)
{
  return String::operator=(a1 + 32, a2);
}

//----- (0000000000771030) ----------------------------------------------------
__int64 __fastcall Friend::setAgeInSeconds(__int64 result, int a2)
{
  *(result + 248) = a2;
  return result;
}

//----- (00000000007B7248) ----------------------------------------------------
__int64 __fastcall Friend::getFriendState(__int64 a1)
{
  return *(a1 + 244);
}

//----- (000000000085C534) ----------------------------------------------------
void __fastcall Friend::~Friend(_QWORD *a1)
{
  Friend::~Friend(a1);
  ___ZdlPv(a1);
}

//----- (0000000000899458) ----------------------------------------------------
__int64 __fastcall Friend::setLoadedFromLine(__int64 result, char a2)
{
  *(result + 28) = a2 & 1;
  return result;
}

//----- (00000000008A4E4C) ----------------------------------------------------
__int64 __fastcall Friend::setScore(__int64 result, int a2)
{
  *(result + 200) = a2;
  return result;
}

//----- (00000000008D3630) ----------------------------------------------------
__int64 __fastcall Friend::setFirstName(__int64 a1, __int64 a2)
{
  return String::operator=(a1 + 88, a2);
}

//----- (00000000008D789C) ----------------------------------------------------
__int64 __fastcall Friend::setLoadedFromTencent(__int64 result, char a2)
{
  *(result + 26) = a2 & 1;
  return result;
}

//----- (000000000092BB00) ----------------------------------------------------
__int64 __fastcall Friend::setLoadedFromKakao(__int64 result, char a2)
{
  *(result + 27) = a2 & 1;
  return result;
}

//----- (000000000094B1C8) ----------------------------------------------------
__int64 __fastcall Friend::setGameCenterId(__int64 a1, __int64 a2)
{
  return String::operator=(a1 + 8, a2);
}

//----- (000000000095E508) ----------------------------------------------------
__int64 __fastcall Friend::setAllianceBadgeData(__int64 result, int a2)
{
  *(result + 232) = a2;
  return result;
}

//----- (0000000000A071F8) ----------------------------------------------------
long double __fastcall Friend::initializeMembers(__int64 a1)
{
  *(a1 + 200) = 0;
  *(a1 + 24) = 0;
  *(a1 + 28) = 0;
  *(a1 + 64) = 0;
  *(a1 + 208) = 0;
  *(a1 + 30) = 0;
  *(a1 + 248) = 0;
  *(a1 + 232) = 0xFFFFFFFFLL;
  *(a1 + 240) = 0;
  String::operator=(a1 + 32, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1000);
  String::operator=(a1 + 48, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1000);
  String::operator=(a1 + 136, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1000);
  String::operator=(a1 + 88, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1000);
  String::operator=(a1 + 104, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1000);
  String::operator=(a1 + 120, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1000);
  String::operator=(a1 + 72, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1000);
  String::operator=(a1 + 152, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1000);
  String::operator=(a1 + 168, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1000);
  String::operator=(a1 + 184, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1000);
  String::operator=(a1 + 8, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1000);
  *(a1 + 272) = 0;
  *(a1 + 280) = 0;
  *(a1 + 252) = xmmword_B99640;
  return *&xmmword_B99640;
}
// B99640: using guessed type __int128 xmmword_B99640;
