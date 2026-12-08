//
// Group: SendAllianceInvitationToFriendMessage
// Total functions: 14
//

//----- (00000000001A36E0) ----------------------------------------------------
void __fastcall SendAllianceInvitationToFriendMessage::encode(__int64 a1)
{
  PiranhaMessage::encode();
  ChecksumEncoder::writeLong(a1 + 16, *(a1 + 136));
  ByteStream::writeString(a1 + 16, *(a1 + 144));
  ByteStream::writeString(a1 + 16, *(a1 + 152));
}

//----- (0000000000243E9C) ----------------------------------------------------
__int64 __fastcall SendAllianceInvitationToFriendMessage::setFacebookId(__int64 result, __int64 a2)
{
  *(result + 144) = a2;
  return result;
}

//----- (0000000000265DAC) ----------------------------------------------------
// Alternative name is '_ZN37SendAllianceInvitationToFriendMessageC1Ei'
__int64 __fastcall SendAllianceInvitationToFriendMessage::SendAllianceInvitationToFriendMessage(_QWORD *a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  a1[18] = 0;
  a1[19] = 0;
  *a1 = off_D24468;
  a1[17] = 0;
  return result;
}
// D24468: using guessed type void (__fastcall *off_D24468[2])(PiranhaMessage *__hidden this);

//----- (000000000043E868) ----------------------------------------------------
__int64 __fastcall SendAllianceInvitationToFriendMessage::removeFacebookId(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 144);
  *(a1 + 144) = 0;
  return v1;
}

//----- (00000000006A0DE0) ----------------------------------------------------
__int64 SendAllianceInvitationToFriendMessage::getMessageType()
{
  return 14326;
}

//----- (00000000007675E8) ----------------------------------------------------
__int64 SendAllianceInvitationToFriendMessage::getServiceNodeType()
{
  return 26;
}

//----- (00000000007689D4) ----------------------------------------------------
// Alternative name is '_ZN37SendAllianceInvitationToFriendMessageC1Ev'
__int64 __fastcall SendAllianceInvitationToFriendMessage::SendAllianceInvitationToFriendMessage(_QWORD *a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  a1[18] = 0;
  a1[19] = 0;
  *a1 = off_D24468;
  a1[17] = 0;
  return result;
}
// D24468: using guessed type void (__fastcall *off_D24468[2])(PiranhaMessage *__hidden this);

//----- (00000000007C5074) ----------------------------------------------------
__int64 __fastcall SendAllianceInvitationToFriendMessage::setGameCenterId(__int64 result, __int64 a2)
{
  *(result + 152) = a2;
  return result;
}

//----- (00000000007CCD34) ----------------------------------------------------
__int64 __fastcall SendAllianceInvitationToFriendMessage::removeGameCenterId(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 152);
  *(a1 + 152) = 0;
  return v1;
}

//----- (00000000008A19F8) ----------------------------------------------------
__int64 __fastcall SendAllianceInvitationToFriendMessage::decode(PiranhaMessage *a1)
{
  __int64 result; // x0

  PiranhaMessage::decode(a1);
  *(a1 + 17) = ByteStream::readLong(a1 + 16);
  *(a1 + 18) = ByteStream::readString(a1 + 16, 900000);
  result = ByteStream::readString(a1 + 16, 900000);
  *(a1 + 19) = result;
  return result;
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (00000000008A8D2C) ----------------------------------------------------
void __fastcall SendAllianceInvitationToFriendMessage::destruct(_QWORD *a1)
{
  void *v2; // x0
  void *v3; // x20
  void *v4; // x20

  PiranhaMessage::destruct(a1);
  v2 = a1[17];
  if ( v2 )
    ___ZdlPv(v2);
  v3 = a1[18];
  a1[17] = 0;
  if ( v3 )
  {
    String::~String(v3);
    ___ZdlPv(v3);
  }
  v4 = a1[19];
  a1[18] = 0;
  if ( v4 )
  {
    String::~String(v4);
    ___ZdlPv(v4);
  }
  a1[17] = 0;
  a1[18] = 0;
  a1[19] = 0;
}

//----- (00000000009070FC) ----------------------------------------------------
__int64 __fastcall SendAllianceInvitationToFriendMessage::setAvatarId(__int64 result, __int64 a2)
{
  *(result + 136) = a2;
  return result;
}

//----- (0000000000957090) ----------------------------------------------------
__int64 __fastcall SendAllianceInvitationToFriendMessage::removeAvatarId(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 136);
  *(a1 + 136) = 0;
  return v1;
}

//----- (000000000098FB48) ----------------------------------------------------
void __fastcall SendAllianceInvitationToFriendMessage::~SendAllianceInvitationToFriendMessage(_QWORD *a1)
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
