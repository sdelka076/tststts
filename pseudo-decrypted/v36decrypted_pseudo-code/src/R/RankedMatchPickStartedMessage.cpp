//
// Group: RankedMatchPickStartedMessage
// Total functions: 11
//

//----- (0000000000255C18) ----------------------------------------------------
__int64 __fastcall RankedMatchPickStartedMessage::removePlayer(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 136);
  *(a1 + 136) = 0;
  return v1;
}

//----- (000000000039C2AC) ----------------------------------------------------
__int64 __fastcall RankedMatchPickStartedMessage::setNextPlayer(__int64 result, int a2, int a3, _QWORD *a4)
{
  *(result + 148) = a2;
  *(result + 152) = a3;
  *(result + 156) = *a4;
  return result;
}

//----- (000000000041F714) ----------------------------------------------------
__int64 __fastcall RankedMatchPickStartedMessage::setCurrentPlayer(__int64 a1, __int64 a2, int a3)
{
  __int64 result; // x0

  result = *(a1 + 136);
  if ( result )
  {
    LogicRankedMatchPlayer::destruct(result);
    result = *(a1 + 136);
    if ( result )
      result = (*(*result + 8LL))(result);
    *(a1 + 136) = 0;
  }
  *(a1 + 136) = a2;
  *(a1 + 144) = a3;
  return result;
}

//----- (0000000000537CBC) ----------------------------------------------------
// Alternative name is '_ZN29RankedMatchPickStartedMessageC1Ev'
double __fastcall RankedMatchPickStartedMessage::RankedMatchPickStartedMessage(__int64 a1)
{
  PiranhaMessage::PiranhaMessage();
  *a1 = off_D24700;
  LogicLong::LogicLong((a1 + 156));
  *(a1 + 136) = 0;
  *(a1 + 144) = 0xFFFFFFFF00000000LL;
  *(a1 + 152) = -1;
  return NAN;
}
// D24700: using guessed type void (__fastcall *off_D24700[2])(RankedMatchPickStartedMessage *__hidden this);

//----- (0000000000553EA0) ----------------------------------------------------
__int64 RankedMatchPickStartedMessage::getMessageType()
{
  return 22154;
}

//----- (000000000074DDC8) ----------------------------------------------------
__int64 __fastcall RankedMatchPickStartedMessage::encode(__int64 a1)
{
  PiranhaMessage::encode();
  if ( *(a1 + 136) )
  {
    ByteStream::writeBoolean(a1 + 16, 1);
    LogicRankedMatchPlayer::encode(*(a1 + 136), (a1 + 16));
  }
  else
  {
    ByteStream::writeBoolean(a1 + 16, 0);
  }
  ByteStream::writeVInt(a1 + 16, *(a1 + 144));
  ByteStream::writeVInt(a1 + 16, *(a1 + 148));
  ByteStream::writeVInt(a1 + 16, *(a1 + 152));
  return ByteStreamHelper::encodeLogicLong(a1 + 16, (a1 + 156));
}

//----- (0000000000895040) ----------------------------------------------------
__int64 RankedMatchPickStartedMessage::getServiceNodeType()
{
  return 57;
}

//----- (00000000008A826C) ----------------------------------------------------
double __fastcall RankedMatchPickStartedMessage::destruct(__int64 a1)
{
  PiranhaMessage::destruct(a1);
  *(a1 + 136) = 0;
  *(a1 + 144) = 0xFFFFFFFF00000000LL;
  *(a1 + 152) = -1;
  return NAN;
}

//----- (000000000092A9B4) ----------------------------------------------------
__int64 __fastcall RankedMatchPickStartedMessage::decode(__int64 a1)
{
  __int64 v2; // x21

  PiranhaMessage::decode(a1);
  if ( ByteStream::readBoolean(a1 + 16) )
  {
    v2 = ___Znwm(0x58u);
    LogicRankedMatchPlayer::LogicRankedMatchPlayer(v2);
    *(a1 + 136) = v2;
    LogicRankedMatchPlayer::decode(v2, a1 + 16);
  }
  *(a1 + 144) = ByteStream::readVInt(a1 + 16);
  *(a1 + 148) = ByteStream::readVInt(a1 + 16);
  *(a1 + 152) = ByteStream::readVInt(a1 + 16);
  return ByteStreamHelper::decodeLogicLong(a1 + 16, (a1 + 156));
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (0000000000A08518) ----------------------------------------------------
__int64 __fastcall RankedMatchPickStartedMessage::~RankedMatchPickStartedMessage(__int64 result)
{
  std::__shared_weak_count *v1; // x20
  __int64 v2; // x19
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9
  std::__shared_weak_count *v5; // x19
  unsigned __int64 *v6; // x8
  unsigned __int64 v7; // x9

  v1 = *(result + 104);
  *result = off_D22E28;
  *(result + 16) = off_D5C468;
  v2 = result;
  *(result + 156) = 0;
  *(result + 160) = 0;
  *(result + 72) = off_D78020;
  if ( !v1 )
    goto LABEL_5;
  v3 = (v1 + 8);
  do
    v4 = __ldaxr(v3);
  while ( __stlxr(v4 - 1, v3) );
  if ( !v4 )
  {
    (*(*v1 + 16LL))(v1);
    result = ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v1);
    v5 = *(v2 + 88);
    if ( !v5 )
      return result;
  }
  else
  {
LABEL_5:
    v5 = *(result + 88);
    if ( !v5 )
      return result;
  }
  v6 = (v5 + 8);
  do
    v7 = __ldaxr(v6);
  while ( __stlxr(v7 - 1, v6) );
  if ( !v7 )
  {
    (*(*v5 + 16LL))(v5);
    return ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v5);
  }
  return result;
}
// D22E28: using guessed type void (__fastcall *off_D22E28[2])(PiranhaMessage *__hidden this);
// D5C468: using guessed type void (__fastcall *off_D5C468[2])(ByteStream *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

//----- (0000000000A3E7C4) ----------------------------------------------------
void __fastcall RankedMatchPickStartedMessage::~RankedMatchPickStartedMessage(_QWORD *a1)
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
  *(a1 + 39) = 0;
  *(a1 + 40) = 0;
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
