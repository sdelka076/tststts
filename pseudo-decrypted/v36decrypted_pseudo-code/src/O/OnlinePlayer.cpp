//
// Group: OnlinePlayer
// Total functions: 9
//

//----- (00000000001BACEC) ----------------------------------------------------
void __fastcall OnlinePlayer::setDisplayData(__int64 a1, __int64 a2)
{
  __int64 v3; // x0
  void *v5; // x21

  v3 = *(a1 + 56);
  if ( v3 )
  {
    PlayerDisplayData::destruct(v3);
    v5 = *(a1 + 56);
    if ( v5 )
    {
      String::~String(*(a1 + 56));
      ___ZdlPv(v5);
    }
    *(a1 + 56) = 0;
  }
  *(a1 + 56) = a2;
}

//----- (000000000022DCE4) ----------------------------------------------------
__int64 __fastcall OnlinePlayer::isReadyToPlay(__int64 a1)
{
  unsigned int v1; // w8

  if ( *(a1 + 33) )
    return 0;
  v1 = *(a1 + 28) - 2;
  if ( v1 > 0xB )
    return 0;
  else
    return (0xB83u >> v1) & 1;
}

//----- (000000000026E250) ----------------------------------------------------
void __fastcall OnlinePlayer::setDataFromAllianceMember(__int64 a1, __int64 a2)
{
  _DWORD *v2; // x8
  void *v5; // x0
  char v6; // w8
  __int64 v7; // x20
  void *v8; // x21

  v2 = *(a1 + 8);
  if ( v2 )
  {
    if ( !LogicLong::equals(*(a2 + 32), v2) )
      return;
    v5 = *(a1 + 8);
    if ( v5 )
      ___ZdlPv(v5);
  }
  *(a1 + 8) = 0;
  *(a1 + 8) = LogicLong::clone(*(a2 + 32));
  *(a1 + 16) = *(a2 + 44);
  *(a1 + 20) = *(a2 + 68);
  *(a1 + 28) = *(a2 + 60);
  v6 = *(a2 + 72);
  *(a1 + 25) = 1;
  *(a1 + 32) = v6;
  v7 = PlayerDisplayData::clone(*(a2 + 48));
  if ( *(a1 + 56) )
  {
    PlayerDisplayData::destruct(*(a1 + 56));
    v8 = *(a1 + 56);
    if ( v8 )
    {
      String::~String(*(a1 + 56));
      ___ZdlPv(v8);
    }
    *(a1 + 56) = 0;
  }
  *(a1 + 56) = v7;
}

//----- (000000000038B1F8) ----------------------------------------------------
// Alternative name is '_ZN12OnlinePlayerC1Ev'
__int64 __fastcall OnlinePlayer::OnlinePlayer(__int64 a1)
{
  __int64 v1; // x20
  __int64 result; // x0

  v1 = a1 + 40;
  *a1 = off_D5C890;
  String::String((a1 + 40));
  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
  *(a1 + 24) = 0;
  *(a1 + 28) = -1;
  *(a1 + 32) = 0;
  result = String::operator=(v1, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1136);
  *(a1 + 33) = 0;
  *(a1 + 56) = 0;
  *(a1 + 61) = 0;
  return result;
}
// D5C890: using guessed type void (__fastcall *off_D5C890[2])(OnlinePlayer *__hidden this);

//----- (00000000005532F8) ----------------------------------------------------
void __fastcall OnlinePlayer::~OnlinePlayer(void *a1)
{
  OnlinePlayer::~OnlinePlayer(a1);
  ___ZdlPv(a1);
}

//----- (00000000005CD084) ----------------------------------------------------
void __fastcall OnlinePlayer::~OnlinePlayer(__int64 a1)
{
  void *v2; // x0
  __int64 v3; // x22
  __int64 v4; // x0
  __int64 *v5; // x21
  void *v6; // x20
  __int64 v7; // x0

  *a1 = off_D5C890;
  v3 = a1 + 8;
  v2 = *(a1 + 8);
  if ( v2 )
    ___ZdlPv(v2);
  v5 = (a1 + 56);
  v4 = *(a1 + 56);
  *(a1 + 8) = 0;
  if ( v4 )
  {
    PlayerDisplayData::destruct(v4);
    v6 = *v5;
    if ( *v5 )
    {
      String::~String(*v5);
      ___ZdlPv(v6);
    }
    *v5 = 0;
  }
  *v3 = 0;
  *(v3 + 8) = 0;
  *(v3 + 16) = 0;
  *(a1 + 32) = 0;
  *(a1 + 28) = -1;
  v7 = String::operator=(a1 + 40, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1136);
  *(a1 + 33) = 0;
  *(a1 + 61) = 0;
  *v5 = 0;
  String::~String(v7);
}
// D5C890: using guessed type void (__fastcall *off_D5C890[2])(OnlinePlayer *__hidden this);

//----- (00000000005D0EA0) ----------------------------------------------------
void __fastcall OnlinePlayer::setDataFromFriend(__int64 a1, __int64 a2)
{
  _DWORD *v2; // x8
  void *v5; // x0
  __int64 v6; // x21
  void *v7; // x22

  v2 = *(a1 + 8);
  if ( v2 )
  {
    if ( !LogicLong::equals(*(a2 + 64), v2) )
      return;
    v5 = *(a1 + 8);
    if ( v5 )
      ___ZdlPv(v5);
  }
  *(a1 + 8) = 0;
  *(a1 + 8) = LogicLong::clone(*(a2 + 64));
  *(a1 + 16) = *(a2 + 200);
  *(a1 + 20) = *(a2 + 264);
  String::operator=(a1 + 40, a2 + 120);
  *(a1 + 24) = 1;
  v6 = PlayerDisplayData::clone(*(a2 + 272));
  if ( *(a1 + 56) )
  {
    PlayerDisplayData::destruct(*(a1 + 56));
    v7 = *(a1 + 56);
    if ( v7 )
    {
      String::~String(*(a1 + 56));
      ___ZdlPv(v7);
    }
    *(a1 + 56) = 0;
  }
  *(a1 + 56) = v6;
  *(a1 + 64) = *(a2 + 25);
  *(a1 + 68) = *(a2 + 24);
  *(a1 + 66) = *(a2 + 28);
  *(a1 + 67) = *(a2 + 29);
  *(a1 + 65) = *(a2 + 27);
}

//----- (0000000000709780) ----------------------------------------------------
void __fastcall OnlinePlayer::setDataFromOnlinePlayer(__int64 a1, __int64 a2)
{
  _DWORD *v2; // x8
  void *v5; // x0
  __int64 v6; // x21
  void *v7; // x22

  v2 = *(a1 + 8);
  if ( v2 )
  {
    if ( !LogicLong::equals(*(a2 + 8), v2) )
      return;
    v5 = *(a1 + 8);
    if ( v5 )
      ___ZdlPv(v5);
  }
  *(a1 + 8) = 0;
  *(a1 + 8) = LogicLong::clone(*(a2 + 8));
  *(a1 + 16) = *(a2 + 16);
  *(a1 + 33) = *(a2 + 33);
  String::operator=(a1 + 40, a2 + 40);
  *(a1 + 25) = *(a2 + 25);
  *(a1 + 24) = *(a2 + 24);
  *(a1 + 32) = *(a2 + 32);
  *(a1 + 28) = *(a2 + 28);
  v6 = PlayerDisplayData::clone(*(a2 + 56));
  if ( *(a1 + 56) )
  {
    PlayerDisplayData::destruct(*(a1 + 56));
    v7 = *(a1 + 56);
    if ( v7 )
    {
      String::~String(*(a1 + 56));
      ___ZdlPv(v7);
    }
    *(a1 + 56) = 0;
  }
  *(a1 + 56) = v6;
  *(a1 + 64) = *(a2 + 64);
  *(a1 + 68) = *(a2 + 68);
  *(a1 + 66) = *(a2 + 66);
  *(a1 + 67) = *(a2 + 67);
  *(a1 + 65) = *(a2 + 65);
}

//----- (00000000009133D0) ----------------------------------------------------
void __fastcall OnlinePlayer::setDataFromFriendEntry(__int64 a1, __int64 a2)
{
  _DWORD *AvatarId; // x0
  void *v5; // x0
  _QWORD *v6; // x0
  int v7; // w8
  __int64 v8; // x20
  void *v9; // x21

  if ( *(a1 + 8) )
  {
    AvatarId = FriendEntry::getAvatarId(a2);
    if ( !LogicLong::equals(AvatarId, *(a1 + 8)) )
      return;
    v5 = *(a1 + 8);
    if ( v5 )
      ___ZdlPv(v5);
  }
  *(a1 + 8) = 0;
  v6 = FriendEntry::getAvatarId(a2);
  *(a1 + 8) = LogicLong::clone(v6);
  *(a1 + 16) = FriendEntry::getScore(a2);
  v7 = *(a2 + 80);
  *(a1 + 24) = 1;
  *(a1 + 20) = v7;
  v8 = PlayerDisplayData::clone(*(a2 + 144));
  if ( *(a1 + 56) )
  {
    PlayerDisplayData::destruct(*(a1 + 56));
    v9 = *(a1 + 56);
    if ( v9 )
    {
      String::~String(*(a1 + 56));
      ___ZdlPv(v9);
    }
    *(a1 + 56) = 0;
  }
  *(a1 + 56) = v8;
}
