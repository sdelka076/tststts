//
// Group: TeamPremadeChatMessage
// Total functions: 12
//

//----- (00000000001CFF68) ----------------------------------------------------
__int64 TeamPremadeChatMessage::getMessageType()
{
  return 14369;
}

//----- (000000000039EE54) ----------------------------------------------------
__int64 __fastcall TeamPremadeChatMessage::setMessageData(__int64 result, __int64 a2)
{
  *(result + 136) = a2;
  return result;
}

//----- (00000000003A69FC) ----------------------------------------------------
// Alternative name is '_ZN22TeamPremadeChatMessageC1Ei'
__int64 __fastcall TeamPremadeChatMessage::TeamPremadeChatMessage(__int64 a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *(a1 + 144) = 0;
  *(a1 + 152) = 0;
  *(a1 + 136) = 0;
  *a1 = off_D36E40;
  *(a1 + 160) = 0;
  return result;
}
// D36E40: using guessed type void (__fastcall *off_D36E40[2])(PiranhaMessage *__hidden this);

//----- (0000000000457B88) ----------------------------------------------------
void __fastcall TeamPremadeChatMessage::setTargetId(__int64 a1, __int64 a2)
{
  void *v3; // x0

  v3 = *(a1 + 144);
  if ( v3 )
    ___ZdlPv(v3);
  *(a1 + 144) = a2;
}

//----- (0000000000553794) ----------------------------------------------------
void __fastcall TeamPremadeChatMessage::destruct(__int64 a1)
{
  void *v2; // x0

  PiranhaMessage::destruct(a1);
  v2 = *(a1 + 144);
  if ( v2 )
    ___ZdlPv(v2);
  *(a1 + 136) = 0;
  *(a1 + 144) = 0;
  *(a1 + 160) = 0;
  *(a1 + 152) = 0;
}

//----- (0000000000612B34) ----------------------------------------------------
__int64 TeamPremadeChatMessage::getServiceNodeType()
{
  return 23;
}

//----- (00000000006D611C) ----------------------------------------------------
__int64 __fastcall TeamPremadeChatMessage::getMessageData(__int64 a1)
{
  return *(a1 + 136);
}

//----- (00000000006FCE2C) ----------------------------------------------------
// Alternative name is '_ZN22TeamPremadeChatMessageC1Ev'
__int64 __fastcall TeamPremadeChatMessage::TeamPremadeChatMessage(__int64 a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *(a1 + 144) = 0;
  *(a1 + 152) = 0;
  *(a1 + 136) = 0;
  *a1 = off_D36E40;
  *(a1 + 160) = 0;
  return result;
}
// D36E40: using guessed type void (__fastcall *off_D36E40[2])(PiranhaMessage *__hidden this);

//----- (00000000007131E8) ----------------------------------------------------
__int64 __fastcall TeamPremadeChatMessage::decode(__int64 a1)
{
  _QWORD *Long; // x0
  __int64 result; // x0

  PiranhaMessage::decode(a1);
  *(a1 + 136) = ByteStreamHelper::readDataReference(a1 + 16);
  if ( ByteStream::readBoolean(a1 + 16) )
    Long = ByteStream::readLong(a1 + 16);
  else
    Long = 0;
  *(a1 + 144) = Long;
  *(a1 + 156) = ByteStream::readVInt(a1 + 16);
  *(a1 + 152) = ByteStream::readVInt(a1 + 16);
  result = ByteStream::isAtEnd(a1 + 16);
  if ( (result & 1) == 0 )
  {
    result = ByteStream::readVInt(a1 + 16);
    *(a1 + 160) = result;
  }
  return result;
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (000000000073D0C0) ----------------------------------------------------
void __fastcall TeamPremadeChatMessage::encode(__int64 a1)
{
  __int64 v2; // x21

  PiranhaMessage::encode();
  ByteStreamHelper::writeDataReference((a1 + 16), *(a1 + 136));
  v2 = *(a1 + 144);
  ByteStream::writeBoolean(a1 + 16, v2 != 0);
  if ( v2 )
    ChecksumEncoder::writeLong(a1 + 16, *(a1 + 144));
  ByteStream::writeVInt(a1 + 16, *(a1 + 156));
  ByteStream::writeVInt(a1 + 16, *(a1 + 152));
  ByteStream::writeVInt(a1 + 16, *(a1 + 160));
}

//----- (00000000008C0A10) ----------------------------------------------------
__int64 __fastcall TeamPremadeChatMessage::removeTargetId(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 144);
  *(a1 + 144) = 0;
  return v1;
}

//----- (00000000009D23F0) ----------------------------------------------------
void __fastcall TeamPremadeChatMessage::~TeamPremadeChatMessage(_QWORD *a1)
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
