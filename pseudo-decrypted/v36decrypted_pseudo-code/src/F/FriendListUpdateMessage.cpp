//
// Group: FriendListUpdateMessage
// Total functions: 10
//

//----- (00000000002D8FAC) ----------------------------------------------------
__int64 __fastcall FriendListUpdateMessage::decode(__int64 a1)
{
  __int64 v1; // x20
  __int64 v3; // x21

  v1 = a1 + 16;
  *(a1 + 132) = ByteStream::readBoolean(a1 + 16);
  v3 = ___Znwm(0x98u);
  FriendEntry::FriendEntry(v3);
  *(a1 + 136) = v3;
  return FriendEntry::decode(v3, v1);
}

//----- (000000000043CF08) ----------------------------------------------------
unsigned int *__fastcall FriendListUpdateMessage::encode(__int64 a1)
{
  PiranhaMessage::encode();
  ByteStream::writeBoolean(a1 + 16, *(a1 + 132));
  return FriendEntry::encode(*(a1 + 136), a1 + 16);
}

//----- (000000000044C158) ----------------------------------------------------
// Alternative name is '_ZN23FriendListUpdateMessageC1Ei'
__int64 __fastcall FriendListUpdateMessage::FriendListUpdateMessage(__int64 a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *a1 = off_D29DA0;
  *(a1 + 132) = 1;
  *(a1 + 136) = 0;
  return result;
}
// D29DA0: using guessed type void (__fastcall *off_D29DA0[2])(PiranhaMessage *__hidden this);

//----- (00000000004863B8) ----------------------------------------------------
__int64 FriendListUpdateMessage::getMessageType()
{
  return 20106;
}

//----- (0000000000668CC8) ----------------------------------------------------
__int64 FriendListUpdateMessage::getServiceNodeType()
{
  return 26;
}

//----- (00000000006E3DC8) ----------------------------------------------------
__int64 __fastcall FriendListUpdateMessage::removeFriendEntry(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 136);
  *(a1 + 136) = 0;
  return v1;
}

//----- (00000000006E3DD8) ----------------------------------------------------
__int64 __fastcall FriendListUpdateMessage::setFriendEntry(__int64 result, __int64 a2)
{
  *(result + 136) = a2;
  return result;
}

//----- (00000000007BFE0C) ----------------------------------------------------
void __fastcall FriendListUpdateMessage::destruct(__int64 a1)
{
  __int64 v2; // x0
  void *v3; // x20

  PiranhaMessage::destruct(a1);
  v2 = *(a1 + 136);
  if ( v2 )
  {
    FriendEntry::destruct(v2);
    v3 = *(a1 + 136);
    if ( v3 )
    {
      String::~String(v3 + 128);
      ___ZdlPv(v3);
    }
    *(a1 + 136) = 0;
  }
  *(a1 + 132) = 1;
  *(a1 + 136) = 0;
}

//----- (00000000009307EC) ----------------------------------------------------
// Alternative name is '_ZN23FriendListUpdateMessageC1Ev'
__int64 __fastcall FriendListUpdateMessage::FriendListUpdateMessage(__int64 a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *a1 = off_D29DA0;
  *(a1 + 132) = 1;
  *(a1 + 136) = 0;
  return result;
}
// D29DA0: using guessed type void (__fastcall *off_D29DA0[2])(PiranhaMessage *__hidden this);

//----- (00000000009FECB8) ----------------------------------------------------
void __fastcall FriendListUpdateMessage::~FriendListUpdateMessage(_QWORD *a1)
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
