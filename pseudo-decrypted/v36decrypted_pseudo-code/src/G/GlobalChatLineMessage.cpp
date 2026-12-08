//
// Group: GlobalChatLineMessage
// Total functions: 18
//

//----- (0000000000194274) ----------------------------------------------------
__int64 __fastcall GlobalChatLineMessage::setHomeId(__int64 result, __int64 a2)
{
  *(result + 168) = a2;
  return result;
}

//----- (00000000002326A0) ----------------------------------------------------
__int64 __fastcall GlobalChatLineMessage::setAvatarName(__int64 result, __int64 a2)
{
  *(result + 144) = a2;
  return result;
}

//----- (000000000023BF68) ----------------------------------------------------
__int64 __fastcall GlobalChatLineMessage::removeAvatarId(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 160);
  *(a1 + 160) = 0;
  return v1;
}

//----- (00000000002A23CC) ----------------------------------------------------
__int64 __fastcall GlobalChatLineMessage::setAvatarId(__int64 result, __int64 a2)
{
  *(result + 160) = a2;
  return result;
}

//----- (0000000000398030) ----------------------------------------------------
__int64 GlobalChatLineMessage::getServiceNodeType()
{
  return 6;
}

//----- (00000000003A34DC) ----------------------------------------------------
// Alternative name is '_ZN21GlobalChatLineMessageC1Ei'
__int64 __fastcall GlobalChatLineMessage::GlobalChatLineMessage(__int64 a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *(a1 + 136) = 0;
  *(a1 + 144) = 0;
  *(a1 + 152) = 0;
  *a1 = off_D66E28;
  *(a1 + 160) = 0;
  *(a1 + 168) = 0;
  return result;
}
// D66E28: using guessed type void (__fastcall *off_D66E28[2])(PiranhaMessage *__hidden this);

//----- (00000000004287F4) ----------------------------------------------------
__int64 __fastcall GlobalChatLineMessage::removeHomeId(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 168);
  *(a1 + 168) = 0;
  return v1;
}

//----- (00000000005C3914) ----------------------------------------------------
__int64 __fastcall GlobalChatLineMessage::encode(__int64 a1)
{
  PiranhaMessage::encode();
  ByteStream::writeString(a1 + 16, *(a1 + 136));
  ByteStream::writeString(a1 + 16, *(a1 + 144));
  ByteStream::writeVInt(a1 + 16, *(a1 + 152));
  ChecksumEncoder::writeLong(a1 + 16, *(a1 + 160));
  return ChecksumEncoder::writeLong(a1 + 16, *(a1 + 168));
}

//----- (00000000005D74D8) ----------------------------------------------------
void __fastcall GlobalChatLineMessage::destruct(__int64 a1)
{
  void *v2; // x20
  void *v3; // x20
  void *v4; // x0
  void *v5; // x0

  PiranhaMessage::destruct(a1);
  v2 = *(a1 + 136);
  if ( v2 )
  {
    String::~String(*(a1 + 136));
    ___ZdlPv(v2);
  }
  v3 = *(a1 + 144);
  *(a1 + 136) = 0;
  if ( v3 )
  {
    String::~String(v3);
    ___ZdlPv(v3);
  }
  v4 = *(a1 + 160);
  *(a1 + 144) = 0;
  if ( v4 )
    ___ZdlPv(v4);
  v5 = *(a1 + 168);
  *(a1 + 160) = 0;
  if ( v5 )
    ___ZdlPv(v5);
  *(a1 + 136) = 0;
  *(a1 + 144) = 0;
  *(a1 + 152) = 0;
  *(a1 + 160) = 0;
  *(a1 + 168) = 0;
}

//----- (00000000005EDDD4) ----------------------------------------------------
__int64 __fastcall GlobalChatLineMessage::setAvatarExpLevel(__int64 result, int a2)
{
  *(result + 152) = a2;
  return result;
}

//----- (000000000063588C) ----------------------------------------------------
__int64 __fastcall GlobalChatLineMessage::getAvatarExpLevel(__int64 a1)
{
  return *(a1 + 152);
}

//----- (0000000000669EAC) ----------------------------------------------------
// Alternative name is '_ZN21GlobalChatLineMessageC1Ev'
__int64 __fastcall GlobalChatLineMessage::GlobalChatLineMessage(__int64 a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *(a1 + 136) = 0;
  *(a1 + 144) = 0;
  *(a1 + 152) = 0;
  *a1 = off_D66E28;
  *(a1 + 160) = 0;
  *(a1 + 168) = 0;
  return result;
}
// D66E28: using guessed type void (__fastcall *off_D66E28[2])(PiranhaMessage *__hidden this);

//----- (000000000074816C) ----------------------------------------------------
_QWORD *__fastcall GlobalChatLineMessage::decode(__int64 a1)
{
  _QWORD *result; // x0

  PiranhaMessage::decode(a1);
  *(a1 + 136) = ByteStream::readString(a1 + 16, 900000);
  *(a1 + 144) = ByteStream::readString(a1 + 16, 900000);
  *(a1 + 152) = ByteStream::readVInt(a1 + 16);
  *(a1 + 160) = ByteStream::readLong(a1 + 16);
  result = ByteStream::readLong(a1 + 16);
  *(a1 + 168) = result;
  return result;
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (00000000007C3C48) ----------------------------------------------------
__int64 __fastcall GlobalChatLineMessage::removeMessage(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 136);
  *(a1 + 136) = 0;
  return v1;
}

//----- (00000000007FC450) ----------------------------------------------------
__int64 __fastcall GlobalChatLineMessage::setMessage(__int64 result, __int64 a2)
{
  *(result + 136) = a2;
  return result;
}

//----- (00000000008D2AA0) ----------------------------------------------------
__int64 __fastcall GlobalChatLineMessage::removeAvatarName(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 144);
  *(a1 + 144) = 0;
  return v1;
}

//----- (000000000096829C) ----------------------------------------------------
__int64 GlobalChatLineMessage::getMessageType()
{
  return 24715;
}

//----- (00000000009E84EC) ----------------------------------------------------
void __fastcall GlobalChatLineMessage::~GlobalChatLineMessage(_QWORD *a1)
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
