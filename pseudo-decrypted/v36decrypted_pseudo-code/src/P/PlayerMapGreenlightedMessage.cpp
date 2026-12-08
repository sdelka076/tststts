//
// Group: PlayerMapGreenlightedMessage
// Total functions: 10
//

//----- (00000000001A2810) ----------------------------------------------------
__int64 PlayerMapGreenlightedMessage::getMessageType()
{
  return 22111;
}

//----- (00000000001BBCAC) ----------------------------------------------------
__int64 PlayerMapGreenlightedMessage::getServiceNodeType()
{
  return 9;
}

//----- (000000000025A54C) ----------------------------------------------------
__int64 __fastcall PlayerMapGreenlightedMessage::destruct(__int64 a1)
{
  __int64 result; // x0

  result = PiranhaMessage::destruct(a1);
  *(a1 + 140) = 0;
  *(a1 + 144) = 0;
  return result;
}

//----- (000000000039E3C0) ----------------------------------------------------
__int64 __fastcall PlayerMapGreenlightedMessage::setMapId(__int64 result, _QWORD *a2)
{
  *(result + 132) = *a2;
  return result;
}

//----- (0000000000483CC4) ----------------------------------------------------
__int64 __fastcall PlayerMapGreenlightedMessage::getMapId(__int64 a1)
{
  return a1 + 132;
}

//----- (0000000000704540) ----------------------------------------------------
__int64 __fastcall PlayerMapGreenlightedMessage::decode(PiranhaMessage *a1)
{
  __int64 result; // x0

  PiranhaMessage::decode(a1);
  ByteStreamHelper::decodeLogicLong(a1 + 16, a1 + 33);
  *(a1 + 35) = ByteStream::readVInt(a1 + 16);
  result = ByteStream::readVInt(a1 + 16);
  *(a1 + 36) = result;
  return result;
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (000000000072ABC8) ----------------------------------------------------
void __fastcall PlayerMapGreenlightedMessage::encode(__int64 a1)
{
  PiranhaMessage::encode();
  ByteStreamHelper::encodeLogicLong(a1 + 16, (a1 + 132));
  ByteStream::writeVInt(a1 + 16, *(a1 + 140));
  ByteStream::writeVInt(a1 + 16, *(a1 + 144));
}

//----- (0000000000959678) ----------------------------------------------------
// Alternative name is '_ZN28PlayerMapGreenlightedMessageC1Ev'
_QWORD *__fastcall PlayerMapGreenlightedMessage::PlayerMapGreenlightedMessage(__int64 a1)
{
  _QWORD *result; // x0

  PiranhaMessage::PiranhaMessage();
  *a1 = off_D501B0;
  result = LogicLong::LogicLong((a1 + 132));
  *(a1 + 140) = 0;
  *(a1 + 144) = 0;
  return result;
}
// D501B0: using guessed type void (__fastcall *off_D501B0[2])(PlayerMapGreenlightedMessage *__hidden this);

//----- (0000000000986A30) ----------------------------------------------------
__int64 __fastcall PlayerMapGreenlightedMessage::~PlayerMapGreenlightedMessage(__int64 result)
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
  *(result + 132) = 0;
  *(result + 136) = 0;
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

//----- (0000000000A466B4) ----------------------------------------------------
void __fastcall PlayerMapGreenlightedMessage::~PlayerMapGreenlightedMessage(_QWORD *a1)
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
  *(a1 + 33) = 0;
  *(a1 + 34) = 0;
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
