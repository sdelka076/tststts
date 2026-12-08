//
// Group: HomeBattleReplayDataMessage
// Total functions: 13
//

//----- (0000000000195040) ----------------------------------------------------
// Alternative name is '_ZN27HomeBattleReplayDataMessageC1Ev'
__int64 __fastcall HomeBattleReplayDataMessage::HomeBattleReplayDataMessage(_QWORD *a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *a1 = off_D2FFD0;
  a1[17] = 0;
  a1[18] = 0;
  return result;
}
// D2FFD0: using guessed type void (__fastcall *off_D2FFD0[2])(PiranhaMessage *__hidden this);

//----- (0000000000213D40) ----------------------------------------------------
__int64 HomeBattleReplayDataMessage::getServiceNodeType()
{
  return 9;
}

//----- (0000000000247638) ----------------------------------------------------
void __fastcall HomeBattleReplayDataMessage::setCompressedReplayDataJSON(__int64 a1, __int64 a2, int a3)
{
  void *v4; // x0

  v4 = *(a1 + 136);
  if ( v4 )
    ___ZdaPv(v4);
  *(a1 + 136) = a2;
  *(a1 + 144) = a3;
}

//----- (00000000002D5000) ----------------------------------------------------
__int64 __fastcall HomeBattleReplayDataMessage::setViewCount(__int64 result, int a2)
{
  *(result + 148) = a2;
  return result;
}

//----- (00000000002E81E0) ----------------------------------------------------
__int64 __fastcall HomeBattleReplayDataMessage::removeCompressedReplayDataJSON(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 136);
  *(a1 + 136) = 0;
  *(a1 + 144) = 0;
  return v1;
}

//----- (000000000061EA84) ----------------------------------------------------
__int64 HomeBattleReplayDataMessage::getMessageType()
{
  return 24114;
}

//----- (0000000000632144) ----------------------------------------------------
__int64 __fastcall HomeBattleReplayDataMessage::getCompressedReplayDataJSONLength(__int64 a1)
{
  return *(a1 + 144);
}

//----- (00000000006FFE20) ----------------------------------------------------
// Alternative name is '_ZN27HomeBattleReplayDataMessageC1Ei'
__int64 __fastcall HomeBattleReplayDataMessage::HomeBattleReplayDataMessage(_QWORD *a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *a1 = off_D2FFD0;
  a1[17] = 0;
  a1[18] = 0;
  return result;
}
// D2FFD0: using guessed type void (__fastcall *off_D2FFD0[2])(PiranhaMessage *__hidden this);

//----- (000000000085C764) ----------------------------------------------------
__int64 __fastcall HomeBattleReplayDataMessage::getViewCount(__int64 a1)
{
  return *(a1 + 148);
}

//----- (000000000085EC8C) ----------------------------------------------------
__int64 __fastcall HomeBattleReplayDataMessage::decode(__int64 a1)
{
  int VInt; // w0
  void *v3; // x8
  int BytesLength; // w0
  __int64 result; // x0

  PiranhaMessage::decode(a1);
  VInt = ByteStream::readVInt(a1 + 16);
  v3 = *(a1 + 136);
  *(a1 + 148) = VInt;
  if ( v3 )
    ___ZdaPv(v3);
  *(a1 + 136) = 0;
  BytesLength = ByteStream::readBytesLength(a1 + 16);
  *(a1 + 144) = BytesLength;
  result = ByteStream::readBytes(a1 + 16, BytesLength, 900000);
  *(a1 + 136) = result;
  return result;
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (000000000093E20C) ----------------------------------------------------
void __fastcall HomeBattleReplayDataMessage::encode(__int64 a1)
{
  PiranhaMessage::encode();
  ByteStream::writeVInt(a1 + 16, *(a1 + 148));
  ByteStream::writeBytes(a1 + 16, *(a1 + 136), *(a1 + 144));
}

//----- (0000000000948D44) ----------------------------------------------------
__int64 __fastcall HomeBattleReplayDataMessage::destruct(__int64 a1)
{
  __int64 result; // x0

  result = PiranhaMessage::destruct(a1);
  *(a1 + 136) = 0;
  *(a1 + 144) = 0;
  return result;
}

//----- (00000000009B608C) ----------------------------------------------------
void __fastcall HomeBattleReplayDataMessage::~HomeBattleReplayDataMessage(_QWORD *a1)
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
