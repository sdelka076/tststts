//
// Group: HomeBattleReplayFailedMessage
// Total functions: 10
//

//----- (0000000000273824) ----------------------------------------------------
__int64 __fastcall HomeBattleReplayFailedMessage::setReason(__int64 result, int a2)
{
  *(result + 132) = a2;
  return result;
}

//----- (0000000000325A90) ----------------------------------------------------
__int64 HomeBattleReplayFailedMessage::getServiceNodeType()
{
  return 9;
}

//----- (0000000000589F7C) ----------------------------------------------------
// Alternative name is '_ZN29HomeBattleReplayFailedMessageC1Ei'
__int64 __fastcall HomeBattleReplayFailedMessage::HomeBattleReplayFailedMessage(__int64 a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *a1 = off_D25A60;
  *(a1 + 132) = 0;
  return result;
}
// D25A60: using guessed type void (__fastcall *off_D25A60[2])(PiranhaMessage *__hidden this);

//----- (000000000059E5C0) ----------------------------------------------------
__int64 HomeBattleReplayFailedMessage::getMessageType()
{
  return 24116;
}

//----- (0000000000672F04) ----------------------------------------------------
__int64 __fastcall HomeBattleReplayFailedMessage::getReason(__int64 a1)
{
  return *(a1 + 132);
}

//----- (00000000007BE1A8) ----------------------------------------------------
void __fastcall HomeBattleReplayFailedMessage::encode(__int64 a1)
{
  PiranhaMessage::encode();
  ByteStream::writeInt(a1 + 16, *(a1 + 132));
}

//----- (00000000008B12AC) ----------------------------------------------------
__int64 __fastcall HomeBattleReplayFailedMessage::destruct(__int64 a1)
{
  __int64 result; // x0

  result = PiranhaMessage::destruct(a1);
  *(a1 + 132) = 0;
  return result;
}

//----- (00000000008F1E94) ----------------------------------------------------
// Alternative name is '_ZN29HomeBattleReplayFailedMessageC1Ev'
__int64 __fastcall HomeBattleReplayFailedMessage::HomeBattleReplayFailedMessage(__int64 a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *a1 = off_D25A60;
  *(a1 + 132) = 0;
  return result;
}
// D25A60: using guessed type void (__fastcall *off_D25A60[2])(PiranhaMessage *__hidden this);

//----- (00000000009742A8) ----------------------------------------------------
__int64 __fastcall HomeBattleReplayFailedMessage::decode(PiranhaMessage *a1)
{
  __int64 result; // x0

  PiranhaMessage::decode(a1);
  result = ByteStream::readInt(a1 + 16);
  *(a1 + 33) = result;
  return result;
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (00000000009C0CF4) ----------------------------------------------------
void __fastcall HomeBattleReplayFailedMessage::~HomeBattleReplayFailedMessage(_QWORD *a1)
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
