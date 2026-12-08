//
// Group: DeletePlayerMapResponseMessage
// Total functions: 12
//

//----- (00000000001B8B08) ----------------------------------------------------
__int64 __fastcall DeletePlayerMapResponseMessage::setMapId(__int64 result, _QWORD *a2)
{
  *(result + 136) = *a2;
  return result;
}

//----- (000000000023BBA8) ----------------------------------------------------
// Alternative name is '_ZN30DeletePlayerMapResponseMessageC1Ev'
_QWORD *__fastcall DeletePlayerMapResponseMessage::DeletePlayerMapResponseMessage(__int64 a1)
{
  _QWORD *result; // x0

  PiranhaMessage::PiranhaMessage();
  *a1 = off_D3BB00;
  result = LogicLong::LogicLong((a1 + 136));
  *(a1 + 132) = 0;
  return result;
}
// D3BB00: using guessed type void (__fastcall *off_D3BB00[2])(DeletePlayerMapResponseMessage *__hidden this);

//----- (00000000002B5BCC) ----------------------------------------------------
__int64 __fastcall DeletePlayerMapResponseMessage::getErrorCode(__int64 a1)
{
  return *(a1 + 132);
}

//----- (00000000002BF574) ----------------------------------------------------
__int64 __fastcall DeletePlayerMapResponseMessage::decode(PiranhaMessage *a1)
{
  PiranhaMessage::decode(a1);
  *(a1 + 33) = ByteStream::readVInt(a1 + 16);
  return ByteStreamHelper::decodeLogicLong(a1 + 16, a1 + 34);
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (000000000040ACAC) ----------------------------------------------------
__int64 DeletePlayerMapResponseMessage::getServiceNodeType()
{
  return 9;
}

//----- (000000000050992C) ----------------------------------------------------
__int64 __fastcall DeletePlayerMapResponseMessage::encode(__int64 a1)
{
  PiranhaMessage::encode();
  ByteStream::writeVInt(a1 + 16, *(a1 + 132));
  return ByteStreamHelper::encodeLogicLong(a1 + 16, (a1 + 136));
}

//----- (00000000005F5258) ----------------------------------------------------
__int64 __fastcall DeletePlayerMapResponseMessage::destruct(__int64 a1)
{
  __int64 result; // x0

  result = PiranhaMessage::destruct(a1);
  *(a1 + 132) = 0;
  return result;
}

//----- (000000000060E0B8) ----------------------------------------------------
__int64 __fastcall DeletePlayerMapResponseMessage::getMapId(__int64 a1)
{
  return a1 + 136;
}

//----- (00000000008E1E88) ----------------------------------------------------
__int64 DeletePlayerMapResponseMessage::getMessageType()
{
  return 22101;
}

//----- (000000000091B698) ----------------------------------------------------
__int64 __fastcall DeletePlayerMapResponseMessage::setErrorCode(__int64 result, int a2)
{
  *(result + 132) = a2;
  return result;
}

//----- (0000000000A2A070) ----------------------------------------------------
_QWORD *__fastcall DeletePlayerMapResponseMessage::~DeletePlayerMapResponseMessage(_QWORD *result)
{
  std::__shared_weak_count *v1; // x20
  _QWORD *v2; // x19
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9
  std::__shared_weak_count *v5; // x19
  unsigned __int64 *v6; // x8
  unsigned __int64 v7; // x9

  v1 = result[13];
  *result = off_D22E28;
  result[2] = off_D5C468;
  v2 = result;
  result[17] = 0;
  result[9] = off_D78020;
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
    v5 = v2[11];
    if ( !v5 )
      return result;
  }
  else
  {
LABEL_5:
    v5 = result[11];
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

//----- (0000000000A35588) ----------------------------------------------------
void __fastcall DeletePlayerMapResponseMessage::~DeletePlayerMapResponseMessage(_QWORD *a1)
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
  a1[17] = 0;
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
