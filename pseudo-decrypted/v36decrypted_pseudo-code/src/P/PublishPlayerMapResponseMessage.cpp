//
// Group: PublishPlayerMapResponseMessage
// Total functions: 14
//

//----- (00000000001A784C) ----------------------------------------------------
__int64 __fastcall PublishPlayerMapResponseMessage::getErrorCode(__int64 a1)
{
  return *(a1 + 132);
}

//----- (000000000025D878) ----------------------------------------------------
__int64 PublishPlayerMapResponseMessage::getMessageType()
{
  return 22105;
}

//----- (0000000000322F7C) ----------------------------------------------------
__int64 __fastcall PublishPlayerMapResponseMessage::getMapId(__int64 a1)
{
  return a1 + 136;
}

//----- (00000000003FD5C8) ----------------------------------------------------
__int64 __fastcall PublishPlayerMapResponseMessage::setErrorCode(__int64 result, int a2)
{
  *(result + 132) = a2;
  return result;
}

//----- (00000000005978DC) ----------------------------------------------------
__int64 __fastcall PublishPlayerMapResponseMessage::setMapId(__int64 result, _QWORD *a2)
{
  *(result + 136) = *a2;
  return result;
}

//----- (000000000059C9EC) ----------------------------------------------------
// Alternative name is '_ZN31PublishPlayerMapResponseMessageC1Ev'
_QWORD *__fastcall PublishPlayerMapResponseMessage::PublishPlayerMapResponseMessage(__int64 a1)
{
  _QWORD *result; // x0

  PiranhaMessage::PiranhaMessage();
  *a1 = off_D57B70;
  result = LogicLong::LogicLong((a1 + 136));
  *(a1 + 132) = 0;
  *(a1 + 144) = 0;
  return result;
}
// D57B70: using guessed type void (__fastcall *off_D57B70[2])(PublishPlayerMapResponseMessage *__hidden this);

//----- (0000000000604560) ----------------------------------------------------
__int64 PublishPlayerMapResponseMessage::getServiceNodeType()
{
  return 9;
}

//----- (0000000000646F10) ----------------------------------------------------
__int64 __fastcall PublishPlayerMapResponseMessage::setMapState(__int64 result, int a2)
{
  *(result + 144) = a2;
  return result;
}

//----- (00000000006C9C88) ----------------------------------------------------
__int64 __fastcall PublishPlayerMapResponseMessage::decode(PiranhaMessage *a1)
{
  __int64 result; // x0

  PiranhaMessage::decode(a1);
  *(a1 + 33) = ByteStream::readVInt(a1 + 16);
  ByteStreamHelper::decodeLogicLong(a1 + 16, a1 + 34);
  result = ByteStream::readVInt(a1 + 16);
  *(a1 + 36) = result;
  return result;
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (00000000006F8158) ----------------------------------------------------
__int64 __fastcall PublishPlayerMapResponseMessage::destruct(__int64 a1)
{
  __int64 result; // x0

  result = PiranhaMessage::destruct(a1);
  *(a1 + 132) = 0;
  *(a1 + 144) = 0;
  return result;
}

//----- (00000000007FF560) ----------------------------------------------------
void __fastcall PublishPlayerMapResponseMessage::encode(__int64 a1)
{
  PiranhaMessage::encode();
  ByteStream::writeVInt(a1 + 16, *(a1 + 132));
  ByteStreamHelper::encodeLogicLong(a1 + 16, (a1 + 136));
  ByteStream::writeVInt(a1 + 16, *(a1 + 144));
}

//----- (00000000008FCE4C) ----------------------------------------------------
__int64 __fastcall PublishPlayerMapResponseMessage::getMapState(__int64 a1)
{
  return *(a1 + 144);
}

//----- (00000000009F67D0) ----------------------------------------------------
_QWORD *__fastcall PublishPlayerMapResponseMessage::~PublishPlayerMapResponseMessage(_QWORD *result)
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

//----- (0000000000A0CF30) ----------------------------------------------------
void __fastcall PublishPlayerMapResponseMessage::~PublishPlayerMapResponseMessage(_QWORD *a1)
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
