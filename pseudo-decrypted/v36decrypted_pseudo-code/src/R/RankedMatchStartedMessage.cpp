//
// Group: RankedMatchStartedMessage
// Total functions: 10
//

//----- (00000000002280D8) ----------------------------------------------------
__int64 __fastcall RankedMatchStartedMessage::decode(PiranhaMessage *a1)
{
  __int64 result; // x0
  __int64 v3; // x21

  PiranhaMessage::decode(a1);
  result = ByteStream::readBoolean(a1 + 16);
  if ( (result & 1) != 0 )
  {
    v3 = ___Znwm(0x40u);
    LogicRankedMatch::LogicRankedMatch(v3);
    *(a1 + 17) = v3;
    return LogicRankedMatch::decode(v3, a1 + 16);
  }
  return result;
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (0000000000236568) ----------------------------------------------------
__int64 __fastcall RankedMatchStartedMessage::encode(__int64 a1)
{
  PiranhaMessage::encode();
  if ( !*(a1 + 136) )
    return ByteStream::writeBoolean(a1 + 16, 0);
  ByteStream::writeBoolean(a1 + 16, 1);
  return LogicRankedMatch::encode(*(a1 + 136), (a1 + 16));
}

//----- (000000000023D2C8) ----------------------------------------------------
__int64 RankedMatchStartedMessage::getServiceNodeType()
{
  return 9;
}

//----- (00000000003EA6B8) ----------------------------------------------------
__int64 __fastcall RankedMatchStartedMessage::removeMatch(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 136);
  *(a1 + 136) = 0;
  return v1;
}

//----- (00000000004267DC) ----------------------------------------------------
// Alternative name is '_ZN25RankedMatchStartedMessageC1Ev'
__int64 __fastcall RankedMatchStartedMessage::RankedMatchStartedMessage(_QWORD *a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *a1 = off_D281E0;
  a1[17] = 0;
  return result;
}
// D281E0: using guessed type void (__fastcall *off_D281E0[2])(PiranhaMessage *__hidden this);

//----- (00000000005F4C1C) ----------------------------------------------------
__int64 RankedMatchStartedMessage::getMessageType()
{
  return 22150;
}

//----- (00000000007BBFEC) ----------------------------------------------------
__int64 __fastcall RankedMatchStartedMessage::destruct(__int64 a1)
{
  __int64 result; // x0

  PiranhaMessage::destruct(a1);
  result = *(a1 + 136);
  if ( result )
  {
    LogicRankedMatch::destruct(result);
    result = *(a1 + 136);
    if ( result )
      result = (*(*result + 8LL))(result);
    *(a1 + 136) = 0;
  }
  *(a1 + 136) = 0;
  return result;
}

//----- (00000000007FF978) ----------------------------------------------------
// Alternative name is '_ZN25RankedMatchStartedMessageC1EP16LogicRankedMatch'
__int64 __fastcall RankedMatchStartedMessage::RankedMatchStartedMessage(_QWORD *a1, __int64 a2)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *a1 = off_D281E0;
  a1[17] = a2;
  return result;
}
// D281E0: using guessed type void (__fastcall *off_D281E0[2])(PiranhaMessage *__hidden this);

//----- (00000000008D2988) ----------------------------------------------------
__int64 __fastcall RankedMatchStartedMessage::setMatch(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  result = *(a1 + 136);
  if ( result )
  {
    LogicRankedMatch::destruct(result);
    result = *(a1 + 136);
    if ( result )
      result = (*(*result + 8LL))(result);
    *(a1 + 136) = 0;
  }
  *(a1 + 136) = a2;
  return result;
}

//----- (0000000000985830) ----------------------------------------------------
void __fastcall RankedMatchStartedMessage::~RankedMatchStartedMessage(_QWORD *a1)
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
