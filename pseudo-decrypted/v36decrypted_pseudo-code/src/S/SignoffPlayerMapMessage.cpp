//
// Group: SignoffPlayerMapMessage
// Total functions: 11
//

//----- (000000000018B528) ----------------------------------------------------
__int64 __fastcall SignoffPlayerMapMessage::getMapId(__int64 a1)
{
  return a1 + 132;
}

//----- (00000000002445C0) ----------------------------------------------------
__int64 SignoffPlayerMapMessage::getServiceNodeType()
{
  return 9;
}

//----- (000000000025A9D8) ----------------------------------------------------
__int64 __fastcall SignoffPlayerMapMessage::getMapOwnerAccountId(__int64 a1)
{
  return a1 + 140;
}

//----- (00000000002D1A64) ----------------------------------------------------
__int64 __fastcall SignoffPlayerMapMessage::setMapId(__int64 result, _QWORD *a2)
{
  *(result + 132) = *a2;
  return result;
}

//----- (000000000040B150) ----------------------------------------------------
__int64 __fastcall SignoffPlayerMapMessage::encode(__int64 a1)
{
  PiranhaMessage::encode();
  ByteStreamHelper::encodeLogicLong(a1 + 16, (a1 + 132));
  return ByteStreamHelper::encodeLogicLong(a1 + 16, (a1 + 140));
}

//----- (0000000000479E44) ----------------------------------------------------
__int64 __fastcall SignoffPlayerMapMessage::setMapOwnerAccountId(__int64 result, _QWORD *a2)
{
  *(result + 140) = *a2;
  return result;
}

//----- (00000000006BEBDC) ----------------------------------------------------
__int64 __fastcall SignoffPlayerMapMessage::decode(PiranhaMessage *a1)
{
  PiranhaMessage::decode(a1);
  ByteStreamHelper::decodeLogicLong(a1 + 16, a1 + 33);
  return ByteStreamHelper::decodeLogicLong(a1 + 16, a1 + 35);
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (00000000007E25C4) ----------------------------------------------------
// Alternative name is '_ZN23SignoffPlayerMapMessageC1Ev'
_QWORD *__fastcall SignoffPlayerMapMessage::SignoffPlayerMapMessage(_QWORD *a1)
{
  PiranhaMessage::PiranhaMessage();
  *a1 = off_D5B330;
  LogicLong::LogicLong((a1 + 132));
  return LogicLong::LogicLong((a1 + 140));
}
// D5B330: using guessed type void (__fastcall *off_D5B330[2])(SignoffPlayerMapMessage *__hidden this);

//----- (00000000008A4E34) ----------------------------------------------------
__int64 SignoffPlayerMapMessage::getMessageType()
{
  return 12111;
}

//----- (000000000099DEDC) ----------------------------------------------------
_QWORD *__fastcall SignoffPlayerMapMessage::~SignoffPlayerMapMessage(_QWORD *result)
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
  *(result + 140) = 0;
  *(result + 132) = 0;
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

//----- (0000000000A1FA60) ----------------------------------------------------
void __fastcall SignoffPlayerMapMessage::~SignoffPlayerMapMessage(_QWORD *a1)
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
  *(a1 + 140) = 0;
  *(a1 + 132) = 0;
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
