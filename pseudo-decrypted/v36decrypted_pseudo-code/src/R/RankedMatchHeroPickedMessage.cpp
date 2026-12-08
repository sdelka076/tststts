//
// Group: RankedMatchHeroPickedMessage
// Total functions: 11
//

//----- (0000000000216CA8) ----------------------------------------------------
__int64 RankedMatchHeroPickedMessage::getMessageType()
{
  return 22156;
}

//----- (000000000025CDF4) ----------------------------------------------------
// Alternative name is '_ZN28RankedMatchHeroPickedMessageC1Ev'
__int64 __fastcall RankedMatchHeroPickedMessage::RankedMatchHeroPickedMessage(_QWORD *a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *a1 = off_D45248;
  a1[17] = 0;
  return result;
}
// D45248: using guessed type void (__fastcall *off_D45248[2])(PiranhaMessage *__hidden this);

//----- (00000000003A40DC) ----------------------------------------------------
// Alternative name is '_ZN28RankedMatchHeroPickedMessageC1EP22LogicRankedMatchPlayer'
__int64 __fastcall RankedMatchHeroPickedMessage::RankedMatchHeroPickedMessage(_QWORD *a1, __int64 a2)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *a1 = off_D45248;
  a1[17] = a2;
  return result;
}
// D45248: using guessed type void (__fastcall *off_D45248[2])(PiranhaMessage *__hidden this);

//----- (00000000003F6358) ----------------------------------------------------
__int64 __fastcall RankedMatchHeroPickedMessage::setPlayer(__int64 a1, __int64 a2)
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

//----- (00000000005CDD20) ----------------------------------------------------
__int64 __fastcall RankedMatchHeroPickedMessage::removePlayer(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 136);
  *(a1 + 136) = 0;
  return v1;
}

//----- (00000000005F3170) ----------------------------------------------------
__int64 __fastcall RankedMatchHeroPickedMessage::decode(PiranhaMessage *a1)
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

//----- (0000000000633860) ----------------------------------------------------
__int64 __fastcall RankedMatchHeroPickedMessage::encode(__int64 a1)
{
  PiranhaMessage::encode();
  if ( !*(a1 + 136) )
    return ByteStream::writeBoolean(a1 + 16, 0);
  ByteStream::writeBoolean(a1 + 16, 1);
  return LogicRankedMatchPlayer::encode(*(a1 + 136), (a1 + 16));
}

//----- (000000000087DF2C) ----------------------------------------------------
__int64 RankedMatchHeroPickedMessage::getServiceNodeType()
{
  return 57;
}

//----- (00000000008CDCA4) ----------------------------------------------------
__int64 __fastcall RankedMatchHeroPickedMessage::destruct(__int64 a1)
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

//----- (00000000008F7B10) ----------------------------------------------------
bool __fastcall RankedMatchHeroPickedMessage::isPrePick(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 136);
  return v1 && *(v1 + 80) == 0;
}

//----- (00000000009954B0) ----------------------------------------------------
void __fastcall RankedMatchHeroPickedMessage::~RankedMatchHeroPickedMessage(_QWORD *a1)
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
