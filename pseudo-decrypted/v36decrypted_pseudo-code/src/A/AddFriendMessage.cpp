//
// Group: AddFriendMessage
// Total functions: 11
//

//----- (00000000001A8D1C) ----------------------------------------------------
__int64 AddFriendMessage::getMessageType()
{
  return 10502;
}

//----- (0000000000222F64) ----------------------------------------------------
// Alternative name is '_ZN16AddFriendMessageC1Ev'
__int64 __fastcall AddFriendMessage::AddFriendMessage(__int64 a1)
{
  __int64 result; // x0

  result = FriendAvatarBaseMessage::FriendAvatarBaseMessage(a1);
  *a1 = off_D67B50;
  *(a1 + 140) = 0;
  *(a1 + 144) = 0;
  return result;
}
// D67B50: using guessed type void (__fastcall *off_D67B50[2])(PiranhaMessage *__hidden this);

//----- (000000000025AB5C) ----------------------------------------------------
__int64 __fastcall AddFriendMessage::getReasonDetails(__int64 a1)
{
  return *(a1 + 144);
}

//----- (0000000000298348) ----------------------------------------------------
void __fastcall AddFriendMessage::encode(__int64 a1)
{
  FriendAvatarBaseMessage::encode(a1);
  ByteStream::writeInt(a1 + 16, *(a1 + 140));
  ByteStream::writeInt(a1 + 16, *(a1 + 144));
}

//----- (000000000043EA60) ----------------------------------------------------
__int64 __fastcall AddFriendMessage::setReason(__int64 result, int a2)
{
  *(result + 140) = a2;
  return result;
}

//----- (000000000047A3F8) ----------------------------------------------------
__int64 __fastcall AddFriendMessage::setReasonDetails(__int64 result, int a2)
{
  *(result + 144) = a2;
  return result;
}

//----- (0000000000549338) ----------------------------------------------------
// Alternative name is '_ZN16AddFriendMessageC1Ei'
__int64 __fastcall AddFriendMessage::AddFriendMessage(__int64 a1)
{
  __int64 result; // x0

  result = FriendAvatarBaseMessage::FriendAvatarBaseMessage(a1);
  *a1 = off_D67B50;
  *(a1 + 140) = 0;
  *(a1 + 144) = 0;
  return result;
}
// D67B50: using guessed type void (__fastcall *off_D67B50[2])(PiranhaMessage *__hidden this);

//----- (000000000055F5F8) ----------------------------------------------------
__int64 __fastcall AddFriendMessage::getReason(__int64 a1)
{
  return *(a1 + 140);
}

//----- (00000000007C7F00) ----------------------------------------------------
__int64 __fastcall AddFriendMessage::decode(PiranhaMessage *a1)
{
  __int64 result; // x0

  FriendAvatarBaseMessage::decode(a1);
  *(a1 + 35) = ByteStream::readInt(a1 + 16);
  result = ByteStream::readInt(a1 + 16);
  *(a1 + 36) = result;
  return result;
}

//----- (00000000008BAB9C) ----------------------------------------------------
__int64 __fastcall AddFriendMessage::destruct(__int64 a1)
{
  __int64 result; // x0

  result = FriendAvatarBaseMessage::destruct(a1);
  *(a1 + 140) = 0;
  *(a1 + 144) = 0;
  return result;
}

//----- (0000000000A497D4) ----------------------------------------------------
void __fastcall AddFriendMessage::~AddFriendMessage(_QWORD *a1)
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
