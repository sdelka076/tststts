//
// Group: HomeBattleReplayMessage
// Total functions: 12
//

//----- (0000000000251194) ----------------------------------------------------
// Alternative name is '_ZN23HomeBattleReplayMessageC1Ei'
__int64 __fastcall HomeBattleReplayMessage::HomeBattleReplayMessage(__int64 a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *a1 = off_D73C90;
  *(a1 + 132) = -1;
  *(a1 + 136) = 0;
  return result;
}
// D73C90: using guessed type void (__fastcall *off_D73C90[2])(PiranhaMessage *__hidden this);

//----- (00000000002B26FC) ----------------------------------------------------
__int64 HomeBattleReplayMessage::getMessageType()
{
  return 14114;
}

//----- (00000000003FC22C) ----------------------------------------------------
__int64 __fastcall HomeBattleReplayMessage::getReplayShardId(__int64 a1)
{
  return *(a1 + 132);
}

//----- (0000000000605BF4) ----------------------------------------------------
// Alternative name is '_ZN23HomeBattleReplayMessageC1Ev'
__int64 __fastcall HomeBattleReplayMessage::HomeBattleReplayMessage(__int64 a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *a1 = off_D73C90;
  *(a1 + 132) = -1;
  *(a1 + 136) = 0;
  return result;
}
// D73C90: using guessed type void (__fastcall *off_D73C90[2])(PiranhaMessage *__hidden this);

//----- (00000000006F70A8) ----------------------------------------------------
__int64 __fastcall HomeBattleReplayMessage::removeReplayId(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 136);
  *(a1 + 136) = 0;
  return v1;
}

//----- (00000000006FA3E4) ----------------------------------------------------
__int64 __fastcall HomeBattleReplayMessage::encode(__int64 a1)
{
  PiranhaMessage::encode();
  ByteStream::writeInt(a1 + 16, *(a1 + 132));
  return LogicLong::encode(*(a1 + 136), a1 + 16);
}

//----- (000000000072A6F4) ----------------------------------------------------
__int64 HomeBattleReplayMessage::getServiceNodeType()
{
  return 9;
}

//----- (00000000007BD4C8) ----------------------------------------------------
void __fastcall HomeBattleReplayMessage::destruct(__int64 a1)
{
  void *v2; // x0

  PiranhaMessage::destruct(a1);
  v2 = *(a1 + 136);
  if ( v2 )
    ___ZdlPv(v2);
  *(a1 + 132) = -1;
  *(a1 + 136) = 0;
}

//----- (00000000007C11C8) ----------------------------------------------------
__int64 __fastcall HomeBattleReplayMessage::decode(__int64 a1)
{
  void *v2; // x0
  _QWORD *v3; // x20
  int Int; // w0
  _DWORD *v5; // x8

  PiranhaMessage::decode(a1);
  v2 = *(a1 + 136);
  if ( v2 )
    ___ZdlPv(v2);
  *(a1 + 136) = 0;
  v3 = ___Znwm(8u);
  LogicLong::LogicLong(v3);
  *(a1 + 136) = v3;
  Int = ByteStream::readInt(a1 + 16);
  v5 = *(a1 + 136);
  *(a1 + 132) = Int;
  return LogicLong::decode(v5, a1 + 16);
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (0000000000898D34) ----------------------------------------------------
void __fastcall HomeBattleReplayMessage::setReplayId(__int64 a1, __int64 a2)
{
  void *v3; // x0

  v3 = *(a1 + 136);
  if ( v3 )
    ___ZdlPv(v3);
  *(a1 + 136) = a2;
}

//----- (00000000008BF000) ----------------------------------------------------
__int64 __fastcall HomeBattleReplayMessage::setReplayShardId(__int64 result, int a2)
{
  *(result + 132) = a2;
  return result;
}

//----- (000000000099AB7C) ----------------------------------------------------
void __fastcall HomeBattleReplayMessage::~HomeBattleReplayMessage(_QWORD *a1)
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
