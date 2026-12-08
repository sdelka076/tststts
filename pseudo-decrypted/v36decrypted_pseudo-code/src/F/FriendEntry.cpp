//
// Group: FriendEntry
// Total functions: 47
//

//----- (000000000018EC40) ----------------------------------------------------
__int64 __fastcall FriendEntry::getFacebookId(__int64 a1)
{
  return *(a1 + 8);
}

//----- (000000000026A3B4) ----------------------------------------------------
__int64 __fastcall FriendEntry::setLineId(__int64 result, __int64 a2)
{
  *(result + 40) = a2;
  return result;
}

//----- (0000000000275C30) ----------------------------------------------------
__int64 __fastcall FriendEntry::setAgeInSeconds(__int64 result, int a2)
{
  *(result + 72) = a2;
  return result;
}

//----- (000000000029FB14) ----------------------------------------------------
__int64 __fastcall FriendEntry::getAllianceName(__int64 a1)
{
  return *(a1 + 104);
}

//----- (00000000002A6DE4) ----------------------------------------------------
__int64 __fastcall FriendEntry::setAllianceExpLevel(__int64 result, int a2)
{
  *(result + 116) = a2;
  return result;
}

//----- (00000000002A873C) ----------------------------------------------------
__int64 __fastcall FriendEntry::getScore(__int64 a1)
{
  return *(a1 + 56);
}

//----- (00000000002BEA80) ----------------------------------------------------
__int64 __fastcall FriendEntry::getFriendReasonDetails(__int64 a1)
{
  return *(a1 + 68);
}

//----- (00000000002DA924) ----------------------------------------------------
__int64 __fastcall FriendEntry::getLineId(__int64 a1)
{
  return *(a1 + 40);
}

//----- (000000000035C218) ----------------------------------------------------
__int64 __fastcall FriendEntry::getAllianceId(__int64 a1)
{
  return *(a1 + 88);
}

//----- (0000000000366844) ----------------------------------------------------
__int64 __fastcall FriendEntry::setAllianceBadgeData(__int64 result, int a2)
{
  *(result + 96) = a2;
  return result;
}

//----- (0000000000397AE8) ----------------------------------------------------
__int64 __fastcall FriendEntry::decode(__int64 a1, __int64 a2)
{
  __int64 result; // x0
  __int64 v5; // x21

  *a1 = (*(*a2 + 272LL))(a2);
  *(a1 + 8) = (*(*a2 + 176LL))(a2, 900000);
  *(a1 + 16) = (*(*a2 + 176LL))(a2, 900000);
  *(a1 + 24) = (*(*a2 + 176LL))(a2, 900000);
  *(a1 + 32) = (*(*a2 + 176LL))(a2, 900000);
  *(a1 + 40) = (*(*a2 + 176LL))(a2, 900000);
  *(a1 + 48) = (*(*a2 + 176LL))(a2, 900000);
  *(a1 + 56) = (*(*a2 + 216LL))(a2);
  *(a1 + 60) = (*(*a2 + 216LL))(a2);
  *(a1 + 64) = (*(*a2 + 216LL))(a2);
  *(a1 + 68) = (*(*a2 + 216LL))(a2);
  *(a1 + 72) = (*(*a2 + 216LL))(a2);
  if ( ((*(*a2 + 208LL))(a2) & 1) != 0 )
  {
    *(a1 + 88) = (*(*a2 + 272LL))(a2);
    *(a1 + 96) = (*(*a2 + 216LL))(a2);
    *(a1 + 104) = (*(*a2 + 176LL))(a2, 900000);
    *(a1 + 112) = (*(*a2 + 216LL))(a2);
    *(a1 + 116) = (*(*a2 + 216LL))(a2);
  }
  *(a1 + 120) = (*(*a2 + 176LL))(a2, 900000);
  *(a1 + 76) = (*(*a2 + 216LL))(a2);
  *(a1 + 80) = (*(*a2 + 216LL))(a2);
  result = (*(*a2 + 208LL))(a2);
  if ( (result & 1) != 0 )
  {
    v5 = ___Znwm(0x20u);
    result = PlayerDisplayData::PlayerDisplayData(v5, a2);
    *(a1 + 144) = v5;
  }
  return result;
}

//----- (00000000003FB864) ----------------------------------------------------
__int64 __fastcall FriendEntry::getFriendState(__int64 a1)
{
  return *(a1 + 60);
}

//----- (00000000004101B4) ----------------------------------------------------
__int64 __fastcall FriendEntry::setGamecenterId(__int64 result, __int64 a2)
{
  *(result + 16) = a2;
  return result;
}

//----- (0000000000411B84) ----------------------------------------------------
void __fastcall FriendEntry::setProfilePictureUrl(__int64 a1, __int64 a2)
{
  void *v2; // x21

  v2 = *(a1 + 120);
  if ( v2 )
  {
    String::~String(*(a1 + 120));
    ___ZdlPv(v2);
  }
  *(a1 + 120) = a2;
}

//----- (0000000000419C64) ----------------------------------------------------
// Alternative name is '_ZN11FriendEntryC1Ev'
__int64 __fastcall FriendEntry::FriendEntry(__int64 a1)
{
  __int64 v1; // x20
  __int64 result; // x0

  v1 = a1 + 128;
  String::String((a1 + 128));
  *(a1 + 88) = 0;
  *(a1 + 112) = 0;
  *(a1 + 120) = 0;
  *(a1 + 104) = 0;
  *(a1 + 64) = 0;
  *(a1 + 72) = 0;
  *a1 = 0u;
  *(a1 + 16) = 0u;
  *(a1 + 32) = 0u;
  *(a1 + 44) = 0u;
  *(a1 + 96) = -1;
  *(a1 + 60) = -1;
  *(a1 + 80) = 0;
  result = String::operator=(v1, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12034);
  *(a1 + 144) = 0;
  return result;
}

//----- (0000000000457018) ----------------------------------------------------
__int64 __fastcall FriendEntry::setScore(__int64 result, int a2)
{
  *(result + 56) = a2;
  return result;
}

//----- (000000000045D4E0) ----------------------------------------------------
__int64 __fastcall FriendEntry::getFriendReason(__int64 a1)
{
  return *(a1 + 64);
}

//----- (000000000048D368) ----------------------------------------------------
__int64 __fastcall FriendEntry::getKakaoId(__int64 a1)
{
  return *(a1 + 32);
}

//----- (000000000053B4DC) ----------------------------------------------------
__int64 __fastcall FriendEntry::setSupercellId(__int64 result, __int64 a2)
{
  *(result + 48) = a2;
  return result;
}

//----- (0000000000589FAC) ----------------------------------------------------
__int64 __fastcall FriendEntry::setFriendReasonDetails(__int64 result, int a2)
{
  *(result + 68) = a2;
  return result;
}

//----- (00000000005C7A7C) ----------------------------------------------------
__int64 __fastcall FriendEntry::setFacebookName(__int64 a1, __int64 a2)
{
  return String::operator=(a1 + 128, a2);
}

//----- (00000000005CBB40) ----------------------------------------------------
__int64 __fastcall FriendEntry::getLegendaryLevel(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 144);
  if ( v1 )
    return *(v1 + 16);
  else
    return 0;
}

//----- (00000000005E78F0) ----------------------------------------------------
__int64 __fastcall FriendEntry::getFacebookName(__int64 a1)
{
  return a1 + 128;
}

//----- (000000000061A624) ----------------------------------------------------
__int64 __fastcall FriendEntry::setFriendState(__int64 result, int a2)
{
  *(result + 60) = a2;
  return result;
}

//----- (000000000061C338) ----------------------------------------------------
__int64 __fastcall FriendEntry::getAllianceExpLevel(__int64 a1)
{
  return *(a1 + 116);
}

//----- (0000000000621814) ----------------------------------------------------
__int64 __fastcall FriendEntry::setKakaoId(__int64 result, __int64 a2)
{
  *(result + 32) = a2;
  return result;
}

//----- (0000000000626F14) ----------------------------------------------------
__int64 __fastcall FriendEntry::setFacebookId(__int64 result, __int64 a2)
{
  *(result + 8) = a2;
  return result;
}

//----- (000000000063572C) ----------------------------------------------------
__int64 __fastcall FriendEntry::getAvatarId(__int64 a1)
{
  return *a1;
}

//----- (00000000006423F0) ----------------------------------------------------
void __fastcall FriendEntry::setDisplayData(__int64 a1, __int64 a2)
{
  __int64 v3; // x0
  void *v5; // x21

  v3 = *(a1 + 144);
  if ( v3 )
  {
    PlayerDisplayData::destruct(v3);
    v5 = *(a1 + 144);
    if ( v5 )
    {
      String::~String(*(a1 + 144));
      ___ZdlPv(v5);
    }
    *(a1 + 144) = 0;
  }
  *(a1 + 144) = a2;
}

//----- (0000000000660D6C) ----------------------------------------------------
__int64 __fastcall FriendEntry::getAllianceBadgeData(__int64 a1)
{
  return *(a1 + 96);
}

//----- (0000000000671CBC) ----------------------------------------------------
__int64 __fastcall FriendEntry::getAllianceRole(__int64 a1)
{
  return *(a1 + 112);
}

//----- (00000000006C4CC8) ----------------------------------------------------
_QWORD *__fastcall FriendEntry::setAvatarId(_QWORD *result, __int64 a2)
{
  *result = a2;
  return result;
}

//----- (00000000006ECFA0) ----------------------------------------------------
__int64 __fastcall FriendEntry::setTencentId(__int64 result, __int64 a2)
{
  *(result + 24) = a2;
  return result;
}

//----- (00000000006FD5F8) ----------------------------------------------------
__int64 __fastcall FriendEntry::getGamecenterId(__int64 a1)
{
  return *(a1 + 16);
}

//----- (000000000070EF08) ----------------------------------------------------
__int64 __fastcall FriendEntry::getPlayerThumbnail(__int64 a1)
{
  __int64 result; // x0

  result = *(a1 + 144);
  if ( result )
    return PlayerDisplayData::getPlayerThumbnail(result);
  return result;
}

//----- (00000000007C4E4C) ----------------------------------------------------
unsigned int *__fastcall FriendEntry::encode(__int64 a1, __int64 a2)
{
  void (__fastcall *v4)(__int64, __int64); // x8
  unsigned int *result; // x0

  (*(*a2 + 152LL))(a2, *a1);
  (*(*a2 + 56LL))(a2, *(a1 + 8));
  (*(*a2 + 56LL))(a2, *(a1 + 16));
  (*(*a2 + 56LL))(a2, *(a1 + 24));
  (*(*a2 + 56LL))(a2, *(a1 + 32));
  (*(*a2 + 56LL))(a2, *(a1 + 40));
  (*(*a2 + 56LL))(a2, *(a1 + 48));
  (*(*a2 + 72LL))(a2, *(a1 + 56));
  (*(*a2 + 72LL))(a2, *(a1 + 60));
  (*(*a2 + 72LL))(a2, *(a1 + 64));
  (*(*a2 + 72LL))(a2, *(a1 + 68));
  (*(*a2 + 72LL))(a2, *(a1 + 72));
  v4 = *(*a2 + 64LL);
  if ( *(a1 + 88) )
  {
    v4(a2, 1);
    (*(*a2 + 152LL))(a2, *(a1 + 88));
    (*(*a2 + 72LL))(a2, *(a1 + 96));
    (*(*a2 + 56LL))(a2, *(a1 + 104));
    (*(*a2 + 72LL))(a2, *(a1 + 112));
    (*(*a2 + 72LL))(a2, *(a1 + 116));
  }
  else
  {
    v4(a2, 0);
  }
  (*(*a2 + 56LL))(a2, *(a1 + 120));
  (*(*a2 + 72LL))(a2, *(a1 + 76));
  (*(*a2 + 72LL))(a2, *(a1 + 80));
  (*(*a2 + 64LL))(a2, *(a1 + 144) != 0);
  result = *(a1 + 144);
  if ( result )
    return PlayerDisplayData::encode(result, a2);
  return result;
}

//----- (00000000007FAC70) ----------------------------------------------------
__int64 __fastcall FriendEntry::getSupercellId(__int64 a1)
{
  return *(a1 + 48);
}

//----- (00000000007FE440) ----------------------------------------------------
void *__fastcall FriendEntry::getName(__int64 a1)
{
  if ( *(a1 + 144) )
    return *(a1 + 144);
  else
    return &FriendEntry::sm_invalidName;
}

//----- (00000000008DC3B4) ----------------------------------------------------
__int64 __fastcall FriendEntry::setAllianceRole(__int64 result, int a2)
{
  *(result + 112) = a2;
  return result;
}

//----- (00000000008EB670) ----------------------------------------------------
__int64 __fastcall FriendEntry::setAllianceId(__int64 result, __int64 a2)
{
  *(result + 88) = a2;
  return result;
}

//----- (00000000008FD608) ----------------------------------------------------
__int64 __fastcall FriendEntry::getAgeSeconds(__int64 a1)
{
  return *(a1 + 72);
}

//----- (0000000000915438) ----------------------------------------------------
__int64 __fastcall FriendEntry::getProfilePictureUrl(__int64 a1)
{
  return *(a1 + 120);
}

//----- (0000000000918020) ----------------------------------------------------
__int64 __fastcall FriendEntry::destruct(__int64 a1)
{
  void *v2; // x0
  void *v3; // x20
  void *v4; // x20
  void *v5; // x20
  void *v6; // x20
  void *v7; // x20
  void *v8; // x20
  void *v9; // x20
  void *v10; // x0
  void *v11; // x20
  __int64 v12; // x0
  void *v13; // x20
  __int64 result; // x0

  v2 = *a1;
  if ( v2 )
    ___ZdlPv(v2);
  v3 = *(a1 + 120);
  *a1 = 0;
  if ( v3 )
  {
    String::~String(v3);
    ___ZdlPv(v3);
  }
  v4 = *(a1 + 8);
  *(a1 + 120) = 0;
  if ( v4 )
  {
    String::~String(v4);
    ___ZdlPv(v4);
  }
  v5 = *(a1 + 16);
  *(a1 + 8) = 0;
  if ( v5 )
  {
    String::~String(v5);
    ___ZdlPv(v5);
  }
  v6 = *(a1 + 24);
  *(a1 + 16) = 0;
  if ( v6 )
  {
    String::~String(v6);
    ___ZdlPv(v6);
  }
  v7 = *(a1 + 32);
  *(a1 + 24) = 0;
  if ( v7 )
  {
    String::~String(v7);
    ___ZdlPv(v7);
  }
  v8 = *(a1 + 40);
  *(a1 + 32) = 0;
  if ( v8 )
  {
    String::~String(v8);
    ___ZdlPv(v8);
  }
  v9 = *(a1 + 48);
  *(a1 + 40) = 0;
  if ( v9 )
  {
    String::~String(v9);
    ___ZdlPv(v9);
  }
  v10 = *(a1 + 88);
  *(a1 + 48) = 0;
  if ( v10 )
    ___ZdlPv(v10);
  v11 = *(a1 + 104);
  *(a1 + 88) = 0;
  if ( v11 )
  {
    String::~String(v11);
    ___ZdlPv(v11);
  }
  v12 = *(a1 + 144);
  *(a1 + 104) = 0;
  if ( v12 )
  {
    PlayerDisplayData::destruct(v12);
    v13 = *(a1 + 144);
    if ( v13 )
    {
      String::~String(*(a1 + 144));
      ___ZdlPv(v13);
    }
    *(a1 + 144) = 0;
  }
  *(a1 + 88) = 0;
  *a1 = 0u;
  *(a1 + 16) = 0u;
  *(a1 + 32) = 0u;
  *(a1 + 44) = 0u;
  *(a1 + 96) = -1;
  *(a1 + 104) = 0;
  *(a1 + 112) = 0;
  *(a1 + 60) = -1;
  *(a1 + 120) = 0;
  *(a1 + 64) = 0;
  *(a1 + 72) = 0;
  *(a1 + 80) = 0;
  result = String::operator=(a1 + 128, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12034);
  *(a1 + 144) = 0;
  return result;
}

//----- (000000000091C380) ----------------------------------------------------
__int64 __fastcall FriendEntry::setAllianceName(__int64 result, __int64 a2)
{
  *(result + 104) = a2;
  return result;
}

//----- (000000000091DE60) ----------------------------------------------------
bool __fastcall FriendEntry::equals(__int64 a1, __int64 a2)
{
  return **a1 == **a2 && *(*a1 + 4LL) == *(*a2 + 4LL);
}

//----- (000000000094C7F0) ----------------------------------------------------
__int64 __fastcall FriendEntry::getTencentId(__int64 a1)
{
  return *(a1 + 24);
}

//----- (0000000000967184) ----------------------------------------------------
__int64 __fastcall FriendEntry::setFriendReason(__int64 result, int a2)
{
  *(result + 64) = a2;
  return result;
}
