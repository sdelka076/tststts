//
// Group: CreatePlayerMapResponseMessage
// Total functions: 11
//

//----- (00000000002288F4) ----------------------------------------------------
__int64 __fastcall CreatePlayerMapResponseMessage::decode(__int64 a1)
{
  int VInt; // w0
  __int64 v3; // x8
  void *v4; // x0
  __int64 result; // x0
  __int64 v6; // x21

  PiranhaMessage::decode(a1);
  VInt = ByteStream::readVInt(a1 + 16);
  v3 = *(a1 + 136);
  *(a1 + 132) = VInt;
  if ( v3 )
  {
    LogicPlayerMap::destruct(v3);
    v4 = *(a1 + 136);
    if ( v4 )
      ___ZdlPv(v4);
    *(a1 + 136) = 0;
  }
  result = ByteStream::readBoolean(a1 + 16);
  if ( (result & 1) != 0 )
  {
    v6 = ___Znwm(0x68u);
    LogicPlayerMap::LogicPlayerMap(v6);
    *(a1 + 136) = v6;
    return LogicPlayerMap::decode(v6, a1 + 16);
  }
  return result;
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (00000000002D1FBC) ----------------------------------------------------
void __fastcall CreatePlayerMapResponseMessage::setPlayerMap(__int64 a1, __int64 a2)
{
  __int64 v3; // x0
  void *v5; // x0

  v3 = *(a1 + 136);
  if ( v3 )
  {
    LogicPlayerMap::destruct(v3);
    v5 = *(a1 + 136);
    if ( v5 )
      ___ZdlPv(v5);
    *(a1 + 136) = 0;
  }
  *(a1 + 136) = a2;
}

//----- (0000000000438E9C) ----------------------------------------------------
__int64 CreatePlayerMapResponseMessage::getServiceNodeType()
{
  return 9;
}

//----- (0000000000446380) ----------------------------------------------------
// Alternative name is '_ZN30CreatePlayerMapResponseMessageC1Ev'
__int64 __fastcall CreatePlayerMapResponseMessage::CreatePlayerMapResponseMessage(__int64 a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *(a1 + 132) = 0;
  *a1 = off_D74D38;
  *(a1 + 136) = 0;
  return result;
}
// D74D38: using guessed type void (__fastcall *off_D74D38[2])(PiranhaMessage *__hidden this);

//----- (0000000000464E80) ----------------------------------------------------
__int64 CreatePlayerMapResponseMessage::getMessageType()
{
  return 22100;
}

//----- (000000000061DCD8) ----------------------------------------------------
void __fastcall CreatePlayerMapResponseMessage::destruct(__int64 a1)
{
  __int64 v2; // x0
  void *v3; // x0

  PiranhaMessage::destruct(a1);
  v2 = *(a1 + 136);
  if ( v2 )
  {
    LogicPlayerMap::destruct(v2);
    v3 = *(a1 + 136);
    if ( v3 )
      ___ZdlPv(v3);
    *(a1 + 136) = 0;
  }
  *(a1 + 132) = 0;
  *(a1 + 136) = 0;
}

//----- (000000000062883C) ----------------------------------------------------
__int64 __fastcall CreatePlayerMapResponseMessage::removePlayerMap(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 136);
  *(a1 + 136) = 0;
  return v1;
}

//----- (00000000006DB5D0) ----------------------------------------------------
__int64 __fastcall CreatePlayerMapResponseMessage::setErrorCode(__int64 result, int a2)
{
  *(result + 132) = a2;
  return result;
}

//----- (00000000007CFCA0) ----------------------------------------------------
__int64 __fastcall CreatePlayerMapResponseMessage::getErrorCode(__int64 a1)
{
  return *(a1 + 132);
}

//----- (00000000008BDD3C) ----------------------------------------------------
__int64 __fastcall CreatePlayerMapResponseMessage::encode(__int64 a1)
{
  PiranhaMessage::encode();
  ByteStream::writeVInt(a1 + 16, *(a1 + 132));
  if ( !*(a1 + 136) )
    return ByteStream::writeBoolean(a1 + 16, 0);
  ByteStream::writeBoolean(a1 + 16, 1);
  return LogicPlayerMap::encode(*(a1 + 136), (a1 + 16));
}

//----- (00000000009C3A7C) ----------------------------------------------------
void __fastcall CreatePlayerMapResponseMessage::~CreatePlayerMapResponseMessage(_QWORD *a1)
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
