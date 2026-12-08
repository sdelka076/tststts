//
// Group: FriendOnlineStatusEntryMessage
// Total functions: 8
//

//----- (0000000000266790) ----------------------------------------------------
// Alternative name is '_ZN30FriendOnlineStatusEntryMessageC1EP9LogicLongP23FriendOnlineStatusEntry'
__int64 __fastcall FriendOnlineStatusEntryMessage::FriendOnlineStatusEntryMessage(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *a1 = off_D482F0;
  a1[17] = a2;
  a1[18] = a3;
  return result;
}
// D482F0: using guessed type void (__fastcall *off_D482F0[2])(PiranhaMessage *__hidden this);

//----- (00000000002D812C) ----------------------------------------------------
__int64 FriendOnlineStatusEntryMessage::getMessageType()
{
  return 24555;
}

//----- (000000000039FAC8) ----------------------------------------------------
// Alternative name is '_ZN30FriendOnlineStatusEntryMessageC1Ev'
__int64 __fastcall FriendOnlineStatusEntryMessage::FriendOnlineStatusEntryMessage(_QWORD *a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *a1 = off_D482F0;
  a1[17] = 0;
  a1[18] = 0;
  return result;
}
// D482F0: using guessed type void (__fastcall *off_D482F0[2])(PiranhaMessage *__hidden this);

//----- (00000000003AA2A4) ----------------------------------------------------
void __fastcall FriendOnlineStatusEntryMessage::decode(PiranhaMessage *a1)
{
  __int64 v2; // x21

  PiranhaMessage::decode(a1);
  *(a1 + 17) = ByteStream::readLong(a1 + 16);
  if ( ByteStream::readBoolean(a1 + 16) )
  {
    v2 = ___Znwm(0x28u);
    FriendOnlineStatusEntry::FriendOnlineStatusEntry(v2);
    *(a1 + 18) = v2;
    FriendOnlineStatusEntry::decode(v2, a1 + 16);
  }
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (00000000003B3630) ----------------------------------------------------
void __fastcall FriendOnlineStatusEntryMessage::destruct(__int64 a1)
{
  __int64 v2; // x0
  void *v3; // x0
  void *v4; // x0
  _QWORD *v5; // x19
  void *v6; // t1

  PiranhaMessage::destruct(a1);
  v2 = *(a1 + 144);
  if ( v2 )
  {
    FriendOnlineStatusEntry::destruct(v2);
    v3 = *(a1 + 144);
    if ( v3 )
      ___ZdlPv(v3);
    *(a1 + 144) = 0;
  }
  v6 = *(a1 + 136);
  v5 = (a1 + 136);
  v4 = v6;
  if ( v6 )
    ___ZdlPv(v4);
  *v5 = 0;
  v5[1] = 0;
}

//----- (000000000065B214) ----------------------------------------------------
__int64 FriendOnlineStatusEntryMessage::getServiceNodeType()
{
  return 11;
}

//----- (00000000008FCB90) ----------------------------------------------------
unsigned int *__fastcall FriendOnlineStatusEntryMessage::encode(__int64 a1)
{
  unsigned int *result; // x0

  PiranhaMessage::encode();
  ChecksumEncoder::writeLong(a1 + 16, *(a1 + 136));
  ByteStream::writeBoolean(a1 + 16, *(a1 + 144) != 0);
  result = *(a1 + 144);
  if ( result )
    return FriendOnlineStatusEntry::encode(result, a1 + 16);
  return result;
}

//----- (00000000009CF934) ----------------------------------------------------
void __fastcall FriendOnlineStatusEntryMessage::~FriendOnlineStatusEntryMessage(_QWORD *a1)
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
