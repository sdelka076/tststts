//
// Group: UpdatePlayerMapResponseMessage
// Total functions: 12
//

//----- (0000000000233A34) ----------------------------------------------------
__int64 UpdatePlayerMapResponseMessage::getMessageType()
{
  return 22103;
}

//----- (000000000025B4D4) ----------------------------------------------------
__int64 __fastcall UpdatePlayerMapResponseMessage::setErrorCode(__int64 result, int a2)
{
  *(result + 132) = a2;
  return result;
}

//----- (000000000026C138) ----------------------------------------------------
__int64 __fastcall UpdatePlayerMapResponseMessage::destruct(__int64 a1)
{
  __int64 result; // x0

  result = PiranhaMessage::destruct(a1);
  *(a1 + 132) = 0;
  return result;
}

//----- (000000000031937C) ----------------------------------------------------
__int64 __fastcall UpdatePlayerMapResponseMessage::getMapId(__int64 a1)
{
  return a1 + 136;
}

//----- (000000000050F3A8) ----------------------------------------------------
// Alternative name is '_ZN30UpdatePlayerMapResponseMessageC1Ev'
_QWORD *__fastcall UpdatePlayerMapResponseMessage::UpdatePlayerMapResponseMessage(__int64 a1)
{
  _QWORD *result; // x0

  PiranhaMessage::PiranhaMessage();
  *a1 = off_D421B8;
  result = LogicLong::LogicLong((a1 + 136));
  *(a1 + 132) = 0;
  return result;
}
// D421B8: using guessed type void (__fastcall *off_D421B8[2])(UpdatePlayerMapResponseMessage *__hidden this);

//----- (00000000005C8878) ----------------------------------------------------
__int64 UpdatePlayerMapResponseMessage::getServiceNodeType()
{
  return 9;
}

//----- (0000000000619580) ----------------------------------------------------
__int64 __fastcall UpdatePlayerMapResponseMessage::setMapId(__int64 result, _QWORD *a2)
{
  *(result + 136) = *a2;
  return result;
}

//----- (000000000067F998) ----------------------------------------------------
__int64 __fastcall UpdatePlayerMapResponseMessage::encode(__int64 a1)
{
  PiranhaMessage::encode();
  ByteStream::writeVInt(a1 + 16, *(a1 + 132));
  return ByteStreamHelper::encodeLogicLong(a1 + 16, (a1 + 136));
}

//----- (00000000008B6CC8) ----------------------------------------------------
__int64 __fastcall UpdatePlayerMapResponseMessage::decode(PiranhaMessage *a1)
{
  PiranhaMessage::decode(a1);
  *(a1 + 33) = ByteStream::readVInt(a1 + 16);
  return ByteStreamHelper::decodeLogicLong(a1 + 16, a1 + 34);
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (000000000093CDF8) ----------------------------------------------------
__int64 __fastcall UpdatePlayerMapResponseMessage::getErrorCode(__int64 a1)
{
  return *(a1 + 132);
}

//----- (00000000009C42F4) ----------------------------------------------------
_QWORD *__fastcall UpdatePlayerMapResponseMessage::~UpdatePlayerMapResponseMessage(_QWORD *result)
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

//----- (0000000000A5C72C) ----------------------------------------------------
void __fastcall UpdatePlayerMapResponseMessage::~UpdatePlayerMapResponseMessage(_QWORD *a1)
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
