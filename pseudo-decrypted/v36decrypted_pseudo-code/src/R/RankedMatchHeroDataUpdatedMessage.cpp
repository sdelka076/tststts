//
// Group: RankedMatchHeroDataUpdatedMessage
// Total functions: 9
//

//----- (00000000001933A4) ----------------------------------------------------
// Alternative name is '_ZN33RankedMatchHeroDataUpdatedMessageC1Ev'
__int64 __fastcall RankedMatchHeroDataUpdatedMessage::RankedMatchHeroDataUpdatedMessage(_QWORD *a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *a1 = off_D33890;
  a1[17] = 0;
  return result;
}
// D33890: using guessed type void (__fastcall *off_D33890[2])(PiranhaMessage *__hidden this);

//----- (0000000000196E2C) ----------------------------------------------------
__int64 RankedMatchHeroDataUpdatedMessage::getMessageType()
{
  return 22157;
}

//----- (00000000005619C8) ----------------------------------------------------
__int64 RankedMatchHeroDataUpdatedMessage::getServiceNodeType()
{
  return 57;
}

//----- (000000000058D704) ----------------------------------------------------
__int64 __fastcall RankedMatchHeroDataUpdatedMessage::encode(__int64 a1)
{
  PiranhaMessage::encode();
  if ( !*(a1 + 136) )
    return ByteStream::writeBoolean(a1 + 16, 0);
  ByteStream::writeBoolean(a1 + 16, 1);
  return LogicRankedMatchPlayer::encode(*(a1 + 136), (a1 + 16));
}

//----- (00000000006338C8) ----------------------------------------------------
__int64 __fastcall RankedMatchHeroDataUpdatedMessage::setPlayer(__int64 a1, __int64 a2)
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
  return result;
}

//----- (0000000000664C68) ----------------------------------------------------
__int64 __fastcall RankedMatchHeroDataUpdatedMessage::destruct(__int64 a1)
{
  __int64 result; // x0

  PiranhaMessage::destruct(a1);
  result = *(a1 + 136);
  if ( result )
  {
    LogicRankedMatchPlayer::destruct(result);
    result = *(a1 + 136);
    if ( result )
      result = (*(*result + 8LL))(result);
    *(a1 + 136) = 0;
  }
  *(a1 + 136) = 0;
  return result;
}

//----- (00000000006BE9D0) ----------------------------------------------------
__int64 __fastcall RankedMatchHeroDataUpdatedMessage::decode(PiranhaMessage *a1)
{
  __int64 result; // x0
  __int64 v3; // x21

  PiranhaMessage::decode(a1);
  result = ByteStream::readBoolean(a1 + 16);
  if ( (result & 1) != 0 )
  {
    v3 = ___Znwm(0x58u);
    LogicRankedMatchPlayer::LogicRankedMatchPlayer(v3);
    *(a1 + 17) = v3;
    return LogicRankedMatchPlayer::decode(v3, a1 + 16);
  }
  return result;
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (00000000008B9068) ----------------------------------------------------
__int64 __fastcall RankedMatchHeroDataUpdatedMessage::removePlayer(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 136);
  *(a1 + 136) = 0;
  return v1;
}

//----- (00000000009A4BE0) ----------------------------------------------------
void __fastcall RankedMatchHeroDataUpdatedMessage::~RankedMatchHeroDataUpdatedMessage(_QWORD *a1)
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
