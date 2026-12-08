//
// Group: HomeBattleReplayViewedMessage
// Total functions: 12
//

//----- (00000000001B6DD4) ----------------------------------------------------
_QWORD *__fastcall HomeBattleReplayViewedMessage::decode(__int64 a1)
{
  int VInt; // w0
  void *v3; // x8
  _QWORD *result; // x0

  PiranhaMessage::decode(a1);
  VInt = ByteStream::readVInt(a1 + 16);
  v3 = *(a1 + 136);
  *(a1 + 144) = VInt;
  if ( v3 )
    ___ZdlPv(v3);
  *(a1 + 136) = 0;
  result = ByteStream::readLong(a1 + 16);
  *(a1 + 136) = result;
  return result;
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (000000000047C1B0) ----------------------------------------------------
void __fastcall HomeBattleReplayViewedMessage::destruct(__int64 a1)
{
  void *v2; // x0

  PiranhaMessage::destruct(a1);
  v2 = *(a1 + 136);
  if ( v2 )
    ___ZdlPv(v2);
  *(a1 + 136) = 0;
  *(a1 + 144) = 0;
}

//----- (0000000000537DB4) ----------------------------------------------------
void __fastcall HomeBattleReplayViewedMessage::setReplayId(__int64 a1, __int64 a2)
{
  void *v3; // x0

  v3 = *(a1 + 136);
  if ( v3 )
    ___ZdlPv(v3);
  *(a1 + 136) = a2;
}

//----- (000000000056B0BC) ----------------------------------------------------
// Alternative name is '_ZN29HomeBattleReplayViewedMessageC1Ev'
__int64 __fastcall HomeBattleReplayViewedMessage::HomeBattleReplayViewedMessage(__int64 a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *(a1 + 136) = 0;
  *a1 = off_D38CA0;
  *(a1 + 144) = 0;
  return result;
}
// D38CA0: using guessed type void (__fastcall *off_D38CA0[2])(PiranhaMessage *__hidden this);

//----- (00000000005C5774) ----------------------------------------------------
__int64 __fastcall HomeBattleReplayViewedMessage::setReplayShardId(__int64 result, int a2)
{
  *(result + 144) = a2;
  return result;
}

//----- (00000000006BD2BC) ----------------------------------------------------
__int64 HomeBattleReplayViewedMessage::getServiceNodeType()
{
  return 9;
}

//----- (00000000006E1CB4) ----------------------------------------------------
__int64 HomeBattleReplayViewedMessage::getMessageType()
{
  return 24117;
}

//----- (00000000007599EC) ----------------------------------------------------
__int64 __fastcall HomeBattleReplayViewedMessage::removeReplayId(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 136);
  *(a1 + 136) = 0;
  return v1;
}

//----- (0000000000904A9C) ----------------------------------------------------
// Alternative name is '_ZN29HomeBattleReplayViewedMessageC1Ei'
__int64 __fastcall HomeBattleReplayViewedMessage::HomeBattleReplayViewedMessage(__int64 a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *(a1 + 136) = 0;
  *a1 = off_D38CA0;
  *(a1 + 144) = 0;
  return result;
}
// D38CA0: using guessed type void (__fastcall *off_D38CA0[2])(PiranhaMessage *__hidden this);

//----- (000000000093E37C) ----------------------------------------------------
__int64 __fastcall HomeBattleReplayViewedMessage::getReplayShardId(__int64 a1)
{
  return *(a1 + 144);
}

//----- (00000000009563CC) ----------------------------------------------------
__int64 __fastcall HomeBattleReplayViewedMessage::encode(__int64 a1)
{
  PiranhaMessage::encode();
  ByteStream::writeVInt(a1 + 16, *(a1 + 144));
  return ChecksumEncoder::writeLong(a1 + 16, *(a1 + 136));
}

//----- (0000000000A3F50C) ----------------------------------------------------
void __fastcall HomeBattleReplayViewedMessage::~HomeBattleReplayViewedMessage(_QWORD *a1)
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
