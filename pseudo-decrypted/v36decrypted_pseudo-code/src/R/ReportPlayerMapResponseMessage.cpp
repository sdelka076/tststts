//
// Group: ReportPlayerMapResponseMessage
// Total functions: 14
//

//----- (0000000000218970) ----------------------------------------------------
__int64 __fastcall ReportPlayerMapResponseMessage::getResultCode(__int64 a1)
{
  return *(a1 + 132);
}

//----- (0000000000243E58) ----------------------------------------------------
void __fastcall ReportPlayerMapResponseMessage::encode(__int64 a1)
{
  PiranhaMessage::encode();
  ByteStream::writeVInt(a1 + 16, *(a1 + 132));
  ByteStreamHelper::encodeLogicLong(a1 + 16, (a1 + 136));
  ByteStream::writeString(a1 + 16, *(a1 + 144));
}

//----- (0000000000265158) ----------------------------------------------------
__int64 __fastcall ReportPlayerMapResponseMessage::setResultCode(__int64 result, int a2)
{
  *(result + 132) = a2;
  return result;
}

//----- (00000000002BD5B8) ----------------------------------------------------
void __fastcall ReportPlayerMapResponseMessage::setMapName(__int64 a1, __int64 a2)
{
  void *v2; // x21

  v2 = *(a1 + 144);
  if ( v2 )
  {
    String::~String(*(a1 + 144));
    ___ZdlPv(v2);
  }
  *(a1 + 144) = a2;
}

//----- (00000000003ED40C) ----------------------------------------------------
__int64 ReportPlayerMapResponseMessage::getServiceNodeType()
{
  return 9;
}

//----- (00000000003F1C04) ----------------------------------------------------
__int64 __fastcall ReportPlayerMapResponseMessage::getMapId(__int64 a1)
{
  return a1 + 136;
}

//----- (00000000003F6838) ----------------------------------------------------
__int64 __fastcall ReportPlayerMapResponseMessage::setMapId(__int64 result, _QWORD *a2)
{
  *(result + 136) = *a2;
  return result;
}

//----- (000000000063DCA4) ----------------------------------------------------
__int64 __fastcall ReportPlayerMapResponseMessage::decode(__int64 a1)
{
  __int64 result; // x0

  PiranhaMessage::decode(a1);
  *(a1 + 132) = ByteStream::readVInt(a1 + 16);
  ByteStreamHelper::decodeLogicLong(a1 + 16, (a1 + 136));
  result = ByteStream::readString(a1 + 16, 900000);
  *(a1 + 144) = result;
  return result;
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (0000000000698E38) ----------------------------------------------------
__int64 __fastcall ReportPlayerMapResponseMessage::getMapName(__int64 a1)
{
  return *(a1 + 144);
}

//----- (00000000007F7F2C) ----------------------------------------------------
// Alternative name is '_ZN30ReportPlayerMapResponseMessageC1Ev'
_DWORD *__fastcall ReportPlayerMapResponseMessage::ReportPlayerMapResponseMessage(__int64 a1)
{
  _DWORD *result; // x0

  PiranhaMessage::PiranhaMessage();
  *a1 = off_D73408;
  LogicLong::LogicLong((a1 + 136));
  *(a1 + 132) = 0;
  result = LogicLong::set((a1 + 136), 0);
  *(a1 + 144) = 0;
  return result;
}
// D73408: using guessed type void (__fastcall *off_D73408[2])(ReportPlayerMapResponseMessage *__hidden this);

//----- (00000000008EB668) ----------------------------------------------------
__int64 ReportPlayerMapResponseMessage::getMessageType()
{
  return 22125;
}

//----- (000000000095B104) ----------------------------------------------------
_DWORD *__fastcall ReportPlayerMapResponseMessage::destruct(__int64 a1)
{
  void *v2; // x20
  _DWORD *result; // x0

  PiranhaMessage::destruct(a1);
  v2 = *(a1 + 144);
  if ( v2 )
  {
    String::~String(*(a1 + 144));
    ___ZdlPv(v2);
  }
  *(a1 + 144) = 0;
  *(a1 + 132) = 0;
  result = LogicLong::set((a1 + 136), 0);
  *(a1 + 144) = 0;
  return result;
}

//----- (00000000009A9BEC) ----------------------------------------------------
_QWORD *__fastcall ReportPlayerMapResponseMessage::~ReportPlayerMapResponseMessage(_QWORD *result)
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

//----- (00000000009AAAD4) ----------------------------------------------------
void __fastcall ReportPlayerMapResponseMessage::~ReportPlayerMapResponseMessage(_QWORD *a1)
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
