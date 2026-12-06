//
// Group: AcceptTokenFriendMessage
// Total functions: 10
//

//----- (0000000000246BA0) ----------------------------------------------------
void __fastcall AcceptTokenFriendMessage::destruct(__int64 a1)
{
  void *v2; // x20

  FriendAvatarBaseMessage::destruct(a1);
  v2 = *(a1 + 144);
  if ( v2 )
  {
    String::~String(*(a1 + 144));
    ___ZdlPv(v2);
  }
  *(a1 + 144) = 0;
}

//----- (0000000000355090) ----------------------------------------------------
__int64 __fastcall AcceptTokenFriendMessage::decode(PiranhaMessage *a1)
{
  __int64 result; // x0

  FriendAvatarBaseMessage::decode(a1);
  result = ByteStream::readString(a1 + 16, 900000);
  *(a1 + 18) = result;
  return result;
}

//----- (00000000003A3B30) ----------------------------------------------------
// Alternative name is '_ZN24AcceptTokenFriendMessageC1Ei'
__int64 __fastcall AcceptTokenFriendMessage::AcceptTokenFriendMessage(_QWORD *a1)
{
  __int64 result; // x0

  result = FriendAvatarBaseMessage::FriendAvatarBaseMessage(a1);
  *a1 = off_D36E90;
  a1[18] = 0;
  return result;
}
// D36E90: using guessed type void (__fastcall *off_D36E90[2])(PiranhaMessage *__hidden this);

//----- (0000000000400ED8) ----------------------------------------------------
__int64 __fastcall AcceptTokenFriendMessage::removeToken(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 144);
  *(a1 + 144) = 0;
  return v1;
}

//----- (0000000000466A3C) ----------------------------------------------------
// Alternative name is '_ZN24AcceptTokenFriendMessageC1Ev'
__int64 __fastcall AcceptTokenFriendMessage::AcceptTokenFriendMessage(_QWORD *a1)
{
  __int64 result; // x0

  result = FriendAvatarBaseMessage::FriendAvatarBaseMessage(a1);
  *a1 = off_D36E90;
  a1[18] = 0;
  return result;
}
// D36E90: using guessed type void (__fastcall *off_D36E90[2])(PiranhaMessage *__hidden this);

//----- (0000000000888D84) ----------------------------------------------------
__int64 AcceptTokenFriendMessage::getServiceNodeType()
{
  return 26;
}

//----- (00000000008A421C) ----------------------------------------------------
void __fastcall AcceptTokenFriendMessage::setToken(__int64 a1, __int64 a2)
{
  void *v2; // x21

  v2 = *(a1 + 144);
  if ( v2 )
  {
    String::~String(*(a1 + 144));
    ___ZdlPv(v2);
  }
  *(a1 + 144) = a2;
}

//----- (00000000008EF34C) ----------------------------------------------------
void __fastcall AcceptTokenFriendMessage::encode(__int64 a1)
{
  FriendAvatarBaseMessage::encode(a1);
  ByteStream::writeString(a1 + 16, *(a1 + 144));
}

//----- (000000000094C910) ----------------------------------------------------
__int64 AcceptTokenFriendMessage::getMessageType()
{
  return 13922;
}

//----- (0000000000A56A4C) ----------------------------------------------------
void __fastcall AcceptTokenFriendMessage::~AcceptTokenFriendMessage(_QWORD *a1)
{
  std::__shared_weak_count *v1; // x20
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9
  std::__shared_weak_count *v5; // x20
  unsigned __int64 *v6; // x8
  unsigned __int64 v7; // x9

  v1 = a1[13];
  *a1 = off_D22E28;
  a1[2] = off_D5C468;
  a1[9] = off_D78020;
  if ( !v1 )
    goto LABEL_5;
  v3 = (v1 + 8);
  do
    v4 = __ldaxr(v3);
  while ( __stlxr(v4 - 1, v3) );
  if ( !v4 )
  {
    (*(*v1 + 16LL))(v1);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v1);
    v5 = a1[11];
    if ( !v5 )
      goto LABEL_11;
  }
  else
  {
LABEL_5:
    v5 = a1[11];
    if ( !v5 )
      goto LABEL_11;
  }
  v6 = (v5 + 8);
  do
    v7 = __ldaxr(v6);
  while ( __stlxr(v7 - 1, v6) );
  if ( !v7 )
  {
    (*(*v5 + 16LL))(v5);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v5);
  }
LABEL_11:
  ___ZdlPv(a1);
}
// D22E28: using guessed type void (__fastcall *off_D22E28[2])(PiranhaMessage *__hidden this);
// D5C468: using guessed type void (__fastcall *off_D5C468[2])(ByteStream *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);
